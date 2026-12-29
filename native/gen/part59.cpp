#include "game.hpp"
// stem2 8114
bool f75(Value l_7001, Value sh3_6983, Value all6_6987, Value name_6982, Value kind3_6985) { Globals& G = *now_; 
return (equal(l_7001, get(sh3_6983, NM(195), SITE(598))) || ((((!!truthy(get(sh3_6983, NM(194), SITE(599))) && less(lengthOf(all6_6987, SITE(600)), Value(1.0), 1)) && less(element(({ const Value t802[] = {listed({l_7001})}; call(G.box_269, undefined, t802, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t803 = regex(TX(87), ""); ({ const Value t804[] = {name_6982}; invoke(t803, NM(196), SITE(601), t804, uint32_t(1)); }); }))) && !equal(kind3_6985, TX(86))));
}
// Y 8312
double f94(Value b_7194, double y_7182, double m3_7179) { 
return (y_7182 - (num(b_7194) * m3_7179));
}
Value w94(const Call& c) { (void)c; const double y_7182 = num(c.fn->held_()[0]); const double m3_7179 = num(c.fn->held_()[1]); return Value(f94(c[0], y_7182, m3_7179)); }
// body3 9426
Value f153(double u_7734, Value mixc14_7662, Value L2_7663, Value own8_7693, Value see3_7696, Value far6_7688, double w_7690, Value f3_7668, double el2_7694, Value here3_7672) { 
return ({ const Value t1985[] = {({ const Value t1986[] = {f152(u_7734, w_7690, f3_7668, L2_7663, el2_7694, mixc14_7662, here3_7672), ({ const Value t1987[] = {get(L2_7663, NM(63), SITE(1364)), own8_7693, get(L2_7663, NM(231), SITE(1365))}; call(mixc14_7662, undefined, t1987, uint32_t(3)); }), see3_7696}; call(mixc14_7662, undefined, t1986, uint32_t(3)); }), ({ const Value t1988 = L2_7663; ({ const Value t1989[] = {Value(u_7734)}; invoke(t1988, NM(324), SITE(1366), t1989, uint32_t(1)); }); }), Value((num(far6_7688) * 0.75))}; call(mixc14_7662, undefined, t1985, uint32_t(3)); });
}
// function 17215
Value w308(const Call& c) { (void)c;     Value q2_8969 = c[0]; 
return element(q2_8969, 0.0);
}
// function 16891
Value w334(const Call& c) { (void)c;     Value a2_9066 = c[0]; Value b_9067 = c[1]; 
return add(a2_9066, b_9067);
}
// tops2 17349
Value f375(Value a2_9166, Value b_9167, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value out8_9168 = Value(array());
Value c2_9169 = f368(a2_9166, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694);
{ double n3_9170 = 0.0;
for (; truthy(({ const bool t4910 = (n3_9170 < 9.0); !t4910 ? Value(t4910) : c2_9169; })); (n3_9170 = (n3_9170 + 1.0))) {
{
Value l_9171 = get(c2_9169, NM(443), SITE(3148));
{ double i_9172 = 0.0;
for (; ({ double t4912 = i_9172; less(Value(t4912), lengthOf(l_9171, SITE(3149)), 0); }); (i_9172 = (i_9172 + 1.0))) {
{
Value x02_9173 = ({ Value t4913 = get(c2_9169, NM(78), SITE(3150)); add(t4913, get(element(l_9171, i_9172), NM(0), SITE(3151))); }); Value x12_9174 = (({ double t4915 = (i_9172 + 1.0); less(Value(t4915), lengthOf(l_9171, SITE(3155)), 0); }) ? ({ Value t4914 = get(c2_9169, NM(78), SITE(3152)); add(t4914, get(element(l_9171, (i_9172 + 1.0)), NM(0), SITE(3153))); }) : get(c2_9169, NM(65), SITE(3154)));
if ((less(x12_9174, a2_9166, 2) || less(x02_9173, b_9167, 3))) {
continue;
}
Value made5_9175 = ({ const Value t4916 = get(element(l_9171, i_9172), NM(20), SITE(3156)); truthy(t4916) ? t4916 : (equal(get(element(l_9171, i_9172), NM(18), SITE(3157)), TX(187)) ? TX(187) : TX(6)); }); Value q2_9176 = ({ const Value t4917 = out8_9168; ({ const Value t4918[] = {Value((-1.0))}; invoke(t4917, NM(6), SITE(3158), t4918, uint32_t(1)); }); });
if (truthy(({ const Value t4920 = ({ const Value t4919 = q2_9176; !truthy(t4919) ? t4919 : Value(equal(get(q2_9176, NM(20), SITE(3159)), made5_9175)); }); !truthy(t4920) ? t4920 : Value(!equal(made5_9175, TX(9))); }))) {
(void)({ const Value t4921 = x12_9174; set(q2_9176, NM(76), t4921, SITE(3160)); t4921; });
} else {
(void)({ const Value t4922 = out8_9168; ({ const Value t4923[] = {made(SHAPE(62), {x02_9173, x12_9174, made5_9175, get(element(l_9171, i_9172), NM(18), SITE(3161)), get(element(l_9171, i_9172), NM(19), SITE(3162))})}; invoke(t4922, NM(5), SITE(3163), t4923, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9169, NM(65), SITE(3164)), b_9167, 3)) {
break;
}
(void)(c2_9169 = f368(add(get(c2_9169, NM(65), SITE(3165)), Value(1.0)), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
}
} }
return out8_9168;
}
Value w375(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f375(c[0], c[1], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// each4 17472
Value f397(double a2_9247, Value b_9248, Value f3_9249, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value c2_9250 = f368(Value(a2_9247), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694);
while (true) {
{
(void)({ const Value t5016[] = {c2_9250}; call(f3_9249, undefined, t5016, uint32_t(1)); });
if (less(get(c2_9250, NM(65), SITE(3239)), b_9248, 3)) {
break;
}
(void)(c2_9250 = f368(add(get(c2_9250, NM(65), SITE(3240)), Value(0.01)), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
}
}
return undefined;
}
// mirror3 17744
Value f422(Value c2_9422, Value k_9423, Value T4_9424, Value body3_9425, double w_9426, bool cab3_9427) { Globals& G = *now_; 
Value q2_9428 = (cab3_9427 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_579, k_9423));
if (!truthy(q2_9428)) {
return undefined;
}
const Value t5269 = listOf(q2_9428); Value x_9429 = element(t5269, 0.0); Value y_9430 = element(t5269, 1.0); Value t5270 = element(t5269, 2.0); if (t5270.undef()) t5270 = Value(0.0); Value big3_9431 = t5270;
(void)({ const Value t5272 = (truthy(big3_9431) ? ({ const Value t5271[] = {TX(226)}; call(T4_9424, undefined, t5271, uint32_t(1)); }) : body3_9425); set(c2_9422, NM(49), t5272, SITE(3399)); t5272; });
(void)({ const Value t5274 = ({ const Value t5273[] = {TX(227)}; call(T4_9424, undefined, t5273, uint32_t(1)); }); set(c2_9422, NM(140), t5274, SITE(3400)); t5274; });
(void)({ const double t5275 = (w_9426 * 0.8); set(c2_9422, NM(144), Value(t5275), SITE(3401)); t5275; });
(void)({ const Value t5276 = c2_9422; invoke(t5276, NM(141), SITE(3402), nullptr, uint32_t(0)); });
if (less(big3_9431, Value(1.0), 1)) {
{
(void)({ const Value t5277 = c2_9422; ({ const Value t5278[] = {Value((num(x_9429) - 0.04)), y_9430, Value(0.16), Value(0.5)}; invoke(t5277, NM(235), SITE(3403), t5278, uint32_t(4)); }); });
(void)({ const Value t5279 = c2_9422; ({ const Value t5280[] = {x_9429, add(y_9430, Value(0.56))}; invoke(t5279, NM(148), SITE(3404), t5280, uint32_t(2)); }); });
(void)({ const Value t5281 = c2_9422; ({ const Value t5282[] = {Value((num(x_9429) - 0.22)), add(y_9430, Value(0.6))}; invoke(t5281, NM(147), SITE(3405), t5282, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9431)) {
(void)({ const Value t5283 = c2_9422; ({ const Value t5284[] = {Value((num(x_9429) - 0.1)), y_9430, Value(0.17), Value(0.3)}; invoke(t5283, NM(235), SITE(3406), t5284, uint32_t(4)); }); });
} else {
(void)({ const Value t5285 = c2_9422; ({ const Value t5286[] = {Value((num(x_9429) - 0.02)), add(y_9430, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_560)}; invoke(t5285, NM(142), SITE(3407), t5286, uint32_t(7)); }); });
}
}
(void)({ const Value t5287 = c2_9422; invoke(t5287, NM(143), SITE(3408), nullptr, uint32_t(0)); });
(void)({ const Value t5288 = c2_9422; invoke(t5288, NM(145), SITE(3409), nullptr, uint32_t(0)); });
return undefined;
}
// surf 23185
Value w604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10194 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ const Value t7717 = c2_10194; invoke(t7717, NM(141), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7718 = c2_10194; ({ const Value t7719[] = {add(x_10205, Value(0.02)), add(y_10206, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_707)}; invoke(t7718, NM(142), SITE(5067), t7719, uint32_t(7)); }); });
(void)({ const Value t7720 = it_10207; set(c2_10194, NM(49), t7720, SITE(5068)); t7720; });
(void)({ const Value t7721 = c2_10194; invoke(t7721, NM(143), SITE(5069), nullptr, uint32_t(0)); });
(void)({ const Value t7722 = line8_10198; set(c2_10194, NM(140), t7722, SITE(5070)); t7722; });
(void)({ const double t7723 = (0.8 * num(w_10195)); set(c2_10194, NM(144), Value(t7723), SITE(5071)); t7723; });
(void)({ const Value t7724 = c2_10194; invoke(t7724, NM(145), SITE(5072), nullptr, uint32_t(0)); });
return undefined;
}
// trace3 27351
Value f756(Value z_11568, Value back4_11569, double n3_11557, Value XS_11556, Value c2_11543, Value PX_11548, Value PY_11549, Value world_11544) { 
{ double q2_11570 = 0.0;
for (; (q2_11570 <= n3_11557); (q2_11570 = (q2_11570 + 1.0))) {
{
Value X_11571 = element(XS_11556, (truthy(back4_11569) ? (n3_11557 - q2_11570) : q2_11570)); Value Z6_11572 = ({ const Value t12248[] = {X_11571}; call(z_11568, undefined, t12248, uint32_t(1)); });
(void)({ const Value t12249 = c2_11543; ({ const Value t12250[] = {({ const Value t12251[] = {X_11571, Z6_11572}; call(PX_11548, undefined, t12251, uint32_t(2)); }), ({ const Value t12252[] = {({ const Value t12253 = world_11544; ({ const Value t12254[] = {X_11571}; invoke(t12253, NM(344), SITE(7841), t12254, uint32_t(1)); }); }), Z6_11572}; call(PY_11549, undefined, t12252, uint32_t(2)); })}; invoke(t12249, NM(147), SITE(7842), t12250, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 29061
Value w926(const Call& c) { (void)c;   const Value S37_12199 = c.fn->held_()[0];  Value b_12202 = c[0]; Value i_12203 = c[1]; 
return ({ const Value t14363 = b_12202; ({ const Value t14364[] = {({ Value t14365 = add(get(S37_12199, NM(0), SITE(9117)), Value(1.2)); add(t14365, Value((num(i_12203) * 0.7))); }), get(S37_12199, NM(88), SITE(9118)), made(SHAPE(185), {Value(true)})}; invoke(t14363, NM(898), SITE(9119), t14364, uint32_t(3)); }); });
}
// function 29410
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12320 = c.fn->held_()[0]; const Value s2_12311 = c.fn->held_()[1]; const Value S37_12310 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15083 = c2_12320; ({ const Value t15084[] = {(less(s2_12311, Value(0.0), 1) ? add(element(get(S37_12310, NM(296), SITE(9635)), 1.0), Value(2.0)) : Value((num(element(get(S37_12310, NM(296), SITE(9636)), 0.0)) - 2.0))), get(c2_12320, NM(88), SITE(9637)), made(SHAPE(175), {Value((less(get(get(S37_12310, NM(919), SITE(9638)), NM(927), SITE(9639)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15083, NM(898), SITE(9640), t15084, uint32_t(3)); }); })});
(void)({ const bool t15085 = true; set(c2_12320, NM(908), Value(t15085), SITE(9641)); t15085; });
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29746
static Sleeper g1042(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12439 = c[0]; 
const Value t15876 = listOf(({ const Value t15873[] = {S37_12439, ({ const Value t15874 = S37_12439; ({ const Value t15875[] = {TX(16), TX(876), TX(662)}; invoke(t15874, NM(899), SITE(10160), t15875, uint32_t(3)); }); }), Value(2.0)}; call(G.group_968, undefined, t15873, uint32_t(3)); })); Value a2_12440 = element(t15876, 0.0); Value b_12441 = element(t15876, 1.0);
(void)(co_await Each{({ const Value t15877 = S37_12439; ({ const Value t15878[] = {({ const Value t15879 = a2_12440; ({ const Value t15880[] = {add(get(S37_12439, NM(0), SITE(10161)), Value(0.5)), get(S37_12439, NM(88), SITE(10162))}; invoke(t15879, NM(898), SITE(10163), t15880, uint32_t(2)); }); }), ({ const Value t15881 = b_12441; ({ const Value t15882[] = {Value((num(get(S37_12439, NM(0), SITE(10164))) - 0.5)), get(S37_12439, NM(88), SITE(10165))}; invoke(t15881, NM(898), SITE(10166), t15882, uint32_t(2)); }); })}; invoke(t15877, NM(240), SITE(10167), t15878, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15883 = a2_12440; ({ const Value t15884[] = {TX(459), Value(2.4)}; invoke(t15883, NM(902), SITE(10168), t15884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15885 = S37_12439; ({ const Value t15886[] = {({ const Value t15887 = a2_12440; ({ const Value t15888[] = {TX(610), Value(5.0)}; invoke(t15887, NM(902), SITE(10169), t15888, uint32_t(2)); }); }), ({ const Value t15889 = b_12441; ({ const Value t15890[] = {TX(50), Value(5.0)}; invoke(t15889, NM(902), SITE(10170), t15890, uint32_t(2)); }); })}; invoke(t15885, NM(240), SITE(10171), t15886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15891 = S37_12439; ({ const Value t15892[] = {({ const Value t15893 = a2_12440; ({ const Value t15894[] = {TX(50), Value(2.0)}; invoke(t15893, NM(902), SITE(10172), t15894, uint32_t(2)); }); }), ({ const Value t15895 = b_12441; ({ const Value t15896[] = {TX(898), Value(1.7)}; invoke(t15895, NM(902), SITE(10173), t15896, uint32_t(2)); }); })}; invoke(t15891, NM(240), SITE(10174), t15892, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15897[] = {S37_12439, a2_12440, b_12441, Value(10.0)}; call(G.chat_5579, undefined, t15897, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15898 = S37_12439; ({ const Value t15899[] = {({ const Value t15900 = a2_12440; ({ const Value t15901[] = {Value(1.0)}; invoke(t15900, NM(904), SITE(10175), t15901, uint32_t(1)); }); }), ({ const Value t15902 = b_12441; ({ const Value t15903[] = {Value(1.0)}; invoke(t15902, NM(904), SITE(10176), t15903, uint32_t(1)); }); })}; invoke(t15898, NM(240), SITE(10177), t15899, uint32_t(2)); }); })});
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29968
static Sleeper g1076(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12511 = c[0]; 
Value o_12512 = ({ const Value t16394 = S37_12511; ({ const Value t16395[] = {TX(674), TX(35)}; invoke(t16394, NM(900), SITE(10475), t16395, uint32_t(2)); }); }); Value d_12513 = ({ const Value t16396 = S37_12511; ({ const Value t16397[] = {({ const Value t16398[] = {S37_12511}; call(G.breed_989, undefined, t16398, uint32_t(1)); }), o_12512, made(SHAPE(178), {Value(false)})}; invoke(t16396, NM(901), SITE(10476), t16397, uint32_t(3)); }); });
(void)({ const bool t16399 = true; set(d_12513, NM(450), Value(t16399), SITE(10477)); t16399; });
(void)({ const bool t16400 = true; set(d_12513, NM(903), Value(t16400), SITE(10478)); t16400; });
(void)({ const Value t16401 = add(get(o_12512, NM(0), SITE(10479)), Value(5.0)); set(d_12513, NM(0), t16401, SITE(10480)); t16401; });
(void)({ const double t16402 = 1.0; set(d_12513, NM(96), Value(t16402), SITE(10481)); t16402; });
(void)({ const Value t16403 = TX(459); set(o_12512, NM(438), t16403, SITE(10482)); t16403; });
(void)({ const Value t16404 = S37_12511; ({ const Value t16405[] = {TX(1043), Value((-12.0)), o_12512}; invoke(t16404, NM(882), SITE(10483), t16405, uint32_t(3)); }); });
{ Box* i_12514 = box(Value(0.0));
for (bool t16406 = false;; t16406 = true) { if (t16406) { i_12514 = box(i_12514->v); (i_12514->v = Value((num(i_12514->v) + 1.0)));
 } if (!less(i_12514->v, Value(4.0), 0)) break;
{
Value x_12515 = ({ Value t16410 = ({ Value t16407 = get(S37_12511, NM(0), SITE(10484)); add(t16407, Value((truthy(double(i32(num(i_12514->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16410, ({ const Value t16408 = S37_12511; ({ const Value t16409[] = {Value((-1.0)), Value(1.0)}; invoke(t16408, NM(97), SITE(10485), t16409, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16411 = S37_12511; ({ const Value t16412[] = {({ const Value t16413 = d_12513; ({ const Value t16414[] = {x_12515, Value((num(get(S37_12511, NM(88), SITE(10486))) - 0.1)), made(SHAPE(175), {Value(4.6)})}; invoke(t16413, NM(898), SITE(10487), t16414, uint32_t(3)); }); }), ({ const Value t16415 = Value(function(w1077, "", 0, {S37_12511, o_12512, x_12515, Value(reinterpret_cast<uint64_t>(i_12514), 0)}, 0)); call(t16415, undefined, nullptr, uint32_t(0)); })}; invoke(t16411, NM(240), SITE(10488), t16412, uint32_t(2)); }); })});
(void)({ const Value t16416[] = {S37_12511, d_12513}; call(G.bark_990, undefined, t16416, uint32_t(2)); });
(void)(co_await Each{({ const Value t16417 = o_12512; ({ const Value t16418[] = {TX(1030), Value(1.4)}; invoke(t16417, NM(902), SITE(10489), t16418, uint32_t(2)); }); })});
}
} }
(void)({ const double t16419 = 0.0; set(o_12512, NM(438), Value(t16419), SITE(10490)); t16419; });
(void)(co_await Each{({ const Value t16420 = o_12512; ({ const Value t16421[] = {TX(752), Value(2.0)}; invoke(t16420, NM(902), SITE(10491), t16421, uint32_t(2)); }); })});
(void)({ const double t16423 = (({ Value t16422 = get(d_12513, NM(0), SITE(10492)); less(t16422, get(o_12512, NM(0), SITE(10493)), 1); }) ? 1.0 : (-1.0)); set(o_12512, NM(96), Value(t16423), SITE(10494)); t16423; });
(void)(co_await Each{({ const Value t16424 = o_12512; ({ const Value t16425[] = {TX(779), Value(2.0), made(SHAPE(98), {TX(666)})}; invoke(t16424, NM(902), SITE(10495), t16425, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16426 = d_12513; ({ const Value t16427[] = {({ Value t16428 = get(o_12512, NM(0), SITE(10496)); add(t16428, Value((num(get(o_12512, NM(96), SITE(10497))) * 0.6))); }), Value((num(get(S37_12511, NM(88), SITE(10498))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t16426, NM(898), SITE(10499), t16427, uint32_t(3)); }); })});
(void)({ const double t16429 = 0.3; set(d_12513, NM(738), Value(t16429), SITE(10500)); t16429; });
(void)(co_await Each{({ const Value t16430 = o_12512; ({ const Value t16431[] = {TX(779), Value(3.0)}; invoke(t16430, NM(902), SITE(10501), t16431, uint32_t(2)); }); })});
(void)({ const double t16432 = 0.0; set(d_12513, NM(738), Value(t16432), SITE(10502)); t16432; });
(void)({ const bool t16434 = ({ const bool t16433 = false; set(d_12513, NM(903), Value(t16433), SITE(10503)); t16433; }); set(d_12513, NM(450), Value(t16434), SITE(10504)); t16434; });
(void)({ const bool t16435 = true; set(d_12513, NM(906), Value(t16435), SITE(10505)); t16435; });
(void)(co_await Each{({ const Value t16436 = o_12512; invoke(t16436, NM(904), SITE(10506), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30039
static Sleeper g1080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12526 = c[0]; 
Value a2_12527 = ({ const Value t16533 = S37_12526; ({ const Value t16534[] = {TX(708), TX(35)}; invoke(t16533, NM(900), SITE(10575), t16534, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16535 = a2_12527; ({ const Value t16536[] = {get(S37_12526, NM(0), SITE(10576)), get(S37_12526, NM(88), SITE(10577))}; invoke(t16535, NM(898), SITE(10578), t16536, uint32_t(2)); }); })});
(void)({ const Value t16537 = S37_12526; ({ const Value t16538[] = {({ const Value t16539 = a2_12527; ({ const Value t16540[] = {TX(963), Value(26.0)}; invoke(t16539, NM(902), SITE(10579), t16540, uint32_t(2)); }); })}; invoke(t16537, NM(291), SITE(10580), t16538, uint32_t(1)); }); });
Value l_12528 = Value(array());
{ double i_12529 = 0.0;
for (; (i_12529 < 5.0); (i_12529 = (i_12529 + 1.0))) {
{
Value b_12530 = ({ const Value t16542 = S37_12526; ({ const Value t16543[] = {TX(674), ({ const Value t16544 = S37_12526; ({ const Value t16545[] = {TX(35), TX(32)}; invoke(t16544, NM(899), SITE(10581), t16545, uint32_t(2)); }); })}; invoke(t16542, NM(900), SITE(10582), t16543, uint32_t(2)); }); });
(void)({ const Value t16546 = l_12528; ({ const Value t16547[] = {b_12530}; invoke(t16546, NM(5), SITE(10583), t16547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16548 = b_12530; ({ const Value t16549[] = {({ Value t16551 = get(S37_12526, NM(0), SITE(10584)); add(t16551, Value(({ double t16550 = (truthy(double(i32(i_12529) & i32(1.0))) ? 1.0 : (-1.0)); (t16550 * (0.9 + (double(i32(i_12529) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12526, NM(88), SITE(10585))}; invoke(t16548, NM(898), SITE(10586), t16549, uint32_t(2)); }); })});
(void)({ const double t16552 = 1.0; set(b_12530, NM(96), Value(t16552), SITE(10587)); t16552; });
(void)({ const Value t16553 = S37_12526; ({ const Value t16554[] = {({ const Value t16555 = b_12530; ({ const Value t16556[] = {TX(963), Value((26.0 - (i_12529 * 3.0)))}; invoke(t16555, NM(902), SITE(10588), t16556, uint32_t(2)); }); })}; invoke(t16553, NM(291), SITE(10589), t16554, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16557 = S37_12526; ({ const Value t16558[] = {Value(4.0)}; invoke(t16557, NM(835), SITE(10590), t16558, uint32_t(1)); }); })});
for (Walk t16559(listed({TX(965), TX(964), TX(780)})); t16559.next();) { Value p_12531 = t16559.now();
(void)(co_await Each{({ const Value t16560 = S37_12526; ({ Arr* t16561 = array(1); spread(t16561, ({ const Value t16562 = l_12528; ({ const Value t16563[] = {Value(function(w1081, "", 1, {p_12531}, 2))}; invoke(t16562, NM(41), SITE(10591), t16563, uint32_t(1)); }); })); const Value t16561r = invoke(t16560, NM(240), SITE(10592), t16561->a, uint32_t(t16561->n)); keep(t16561); t16561r; }); })});
}
(void)({ const Value t16564 = S37_12526; ({ const Value t16565[] = {TX(781), Value((-14.0)), a2_12527}; invoke(t16564, NM(882), SITE(10593), t16565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16566 = S37_12526; ({ Arr* t16567 = array(2); t16567->push(({ const Value t16568 = a2_12527; ({ const Value t16569[] = {TX(898), Value(2.0)}; invoke(t16568, NM(902), SITE(10594), t16569, uint32_t(2)); }); })); spread(t16567, ({ const Value t16570 = l_12528; ({ const Value t16571[] = {Value(function(w1082, "", 1, {}, 2))}; invoke(t16570, NM(41), SITE(10595), t16571, uint32_t(1)); }); })); const Value t16567r = invoke(t16566, NM(240), SITE(10596), t16567->a, uint32_t(t16567->n)); keep(t16567); t16567r; }); })});
(void)(co_await Each{({ const Value t16572 = S37_12526; ({ Arr* t16573 = array(2); t16573->push(({ const Value t16574 = a2_12527; ({ const Value t16575[] = {Value(1.0)}; invoke(t16574, NM(904), SITE(10597), t16575, uint32_t(1)); }); })); spread(t16573, ({ const Value t16576 = l_12528; ({ const Value t16577[] = {Value(function(w1083, "", 1, {}, 2))}; invoke(t16576, NM(41), SITE(10598), t16577, uint32_t(1)); }); })); const Value t16573r = invoke(t16572, NM(240), SITE(10599), t16573->a, uint32_t(t16573->n)); keep(t16573); t16573r; }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30714
Value w1146(const Call& c) { (void)c;   const Value f3_12690 = c.fn->held_()[0]; const Value S37_12687 = c.fn->held_()[1];  Value b_12696 = c[0]; 
return ({ const Value t17997 = Value(function(w1147, "", 0, {b_12696, f3_12690, S37_12687}, 0)); call(t17997, undefined, nullptr, uint32_t(0)); });
}
// function 31443
static Sleeper g1240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12911 = c[0]; 
Value o_12912 = ({ const Value t19396 = S37_12911; ({ const Value t19397[] = {TX(674), TX(35)}; invoke(t19396, NM(900), SITE(12514), t19397, uint32_t(2)); }); }); Value d_12913 = ({ const Value t19398 = S37_12911; ({ const Value t19399[] = {({ const Value t19400[] = {S37_12911}; call(G.breed_989, undefined, t19400, uint32_t(1)); }), o_12912, made(SHAPE(178), {Value(false)})}; invoke(t19398, NM(901), SITE(12515), t19399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19401 = o_12912; ({ const Value t19402[] = {Value((num(get(S37_12911, NM(0), SITE(12516))) - 2.0)), get(S37_12911, NM(88), SITE(12517))}; invoke(t19401, NM(898), SITE(12518), t19402, uint32_t(2)); }); })});
(void)({ const bool t19403 = true; set(d_12913, NM(903), Value(t19403), SITE(12519)); t19403; });
(void)({ const Value t19404 = TX(752); set(o_12912, NM(95), t19404, SITE(12520)); t19404; });
{ double i_12914 = 0.0;
for (; (i_12914 < 4.0); (i_12914 = (i_12914 + 1.0))) {
{
(void)(co_await Each{({ const Value t19406 = d_12913; ({ const Value t19407[] = {({ Value t19410 = get(S37_12911, NM(0), SITE(12521)); add(t19410, ({ const Value t19408 = S37_12911; ({ const Value t19409[] = {Value((-3.0)), Value(4.0)}; invoke(t19408, NM(97), SITE(12522), t19409, uint32_t(2)); }); })); }), ({ Value t19413 = get(S37_12911, NM(88), SITE(12523)); add(t19413, ({ const Value t19411 = S37_12911; ({ const Value t19412[] = {Value((-0.3)), Value(0.3)}; invoke(t19411, NM(97), SITE(12524), t19412, uint32_t(2)); }); })); }), made(SHAPE(175), {({ const Value t19414 = S37_12911; ({ const Value t19415[] = {Value(2.5), Value(5.0)}; invoke(t19414, NM(97), SITE(12525), t19415, uint32_t(2)); }); })})}; invoke(t19406, NM(898), SITE(12526), t19407, uint32_t(3)); }); })});
if (truthy(({ const Value t19416 = S37_12911; ({ const Value t19417[] = {Value(0.5)}; invoke(t19416, NM(584), SITE(12527), t19417, uint32_t(1)); }); }))) {
(void)({ const Value t19418[] = {S37_12911, d_12913, Value((-17.0))}; call(G.bark_990, undefined, t19418, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19419[] = {S37_12911, d_12913, Value(1.0)}; call(G.sniff_5573, undefined, t19419, uint32_t(3)); })});
(void)({ const bool t19420 = true; set(d_12913, NM(903), Value(t19420), SITE(12528)); t19420; });
}
} }
(void)({ const Value t19421 = S37_12911; ({ const Value t19422[] = {TX(1210), Value((-20.0)), o_12912}; invoke(t19421, NM(882), SITE(12529), t19422, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19423 = o_12912; ({ const Value t19424[] = {TX(779), Value(1.4)}; invoke(t19423, NM(902), SITE(12530), t19424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19425 = d_12913; ({ const Value t19426[] = {add(get(o_12912, NM(0), SITE(12531)), Value(0.7)), Value((num(get(S37_12911, NM(88), SITE(12532))) - 0.1)), made(SHAPE(175), {Value(5.0)})}; invoke(t19425, NM(898), SITE(12533), t19426, uint32_t(3)); }); })});
(void)({ const bool t19427 = false; set(d_12913, NM(903), Value(t19427), SITE(12534)); t19427; });
(void)(co_await Each{({ const Value t19428 = o_12912; ({ const Value t19429[] = {TX(1106), Value(1.4)}; invoke(t19428, NM(902), SITE(12535), t19429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19430 = o_12912; ({ const Value t19431[] = {Value((-1.0))}; invoke(t19430, NM(904), SITE(12536), t19431, uint32_t(1)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33911
Value w1401(const Call& c) { (void)c;   const Value S37_13416 = c.fn->held_()[0];  Value a2_13420 = c[0]; Value i_13421 = c[1]; 
return ({ const Value t22573 = a2_13420; ({ const Value t22574[] = {Value(({ double t22575 = (num(get(S37_13416, NM(0), SITE(14578))) - 2.0); (t22575 + (num(i_13421) * 1.1)); })), get(S37_13416, NM(88), SITE(14579))}; invoke(t22573, NM(898), SITE(14580), t22574, uint32_t(2)); }); });
}
// function 33915
Value w1402(const Call& c) { (void)c;     Value a2_13422 = c[0]; 
return ({ const Value t22576 = a2_13422; ({ const Value t22577[] = {TX(779), Value(3.0)}; invoke(t22576, NM(902), SITE(14581), t22577, uint32_t(2)); }); });
}
// moveTo 41555
Value w1549(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double c2_14555 = num(c.fn->held_()[1]); const double d_14556 = num(c.fn->held_()[2]);  Value x_14562 = c[0]; Value y_14563 = c[1]; 
return ({ const Value t25077 = o_14560; ({ Arr* t25078 = array(1); spread(t25078, f1548(x_14562, y_14563, c2_14555, d_14556)); const Value t25078r = invoke(t25077, NM(148), SITE(16432), t25078->a, uint32_t(t25078->n)); keep(t25078); t25078r; }); });
}
// seg2 42417
Value f1620(double r0_14968, double r12_14969, double e_14970, Value h4_14971, double v_14972, Value ctx_14749, Value tone3_14767, Value base9_14777) { if (missing(v_14972)) v_14972 = 1.0; 
(void)({ const Value t26467 = ctx_14749; invoke(t26467, NM(141), SITE(17519), nullptr, uint32_t(0)); });
(void)({ const Value t26468 = ctx_14749; ({ const Value t26469[] = {Value(0.0), Value(0.0), Value(r12_14969), Value((-e_14970)), Value(e_14970)}; invoke(t26468, NM(158), SITE(17520), t26469, uint32_t(5)); }); });
(void)({ const Value t26470 = ctx_14749; ({ const Value t26471[] = {Value(0.0), Value(0.0), Value(r0_14968), Value((e_14970 * 0.94)), Value(((-e_14970) * 0.94)), Value(true)}; invoke(t26470, NM(158), SITE(17521), t26471, uint32_t(6)); }); });
(void)({ const Value t26472 = ctx_14749; invoke(t26472, NM(146), SITE(17522), nullptr, uint32_t(0)); });
(void)({ const Value t26474 = ({ const Value t26473[] = {h4_14971}; call(tone3_14767, undefined, t26473, uint32_t(1)); }); set(ctx_14749, NM(49), t26474, SITE(17523)); t26474; });
(void)({ const double t26475 = (num(base9_14777) * v_14972); set(ctx_14749, NM(163), Value(t26475), SITE(17524)); t26475; });
(void)({ const Value t26476 = ctx_14749; invoke(t26476, NM(143), SITE(17525), nullptr, uint32_t(0)); });
return undefined;
}
// light4 50095
Value f1821(Value q2_16918, Value mixc14_16882, Value L2_16883) { 
return ({ const Value t30158[] = {get(L2_16883, NM(204), SITE(19596)), ({ const Value t30159 = L2_16883; ({ const Value t30160[] = {q2_16918}; invoke(t30159, NM(237), SITE(19597), t30160, uint32_t(1)); }); }), Value(0.75)}; call(mixc14_16882, undefined, t30158, uint32_t(3)); });
}
// to 50113
Value f1827(Value X_16944, Value i_16945, Value M7_16890, Value bare6_16903, Value on13_16932, Value Q_16889, Box* pen7_16940, Value z_16928, Value PX_16878, Value PY_16879, Value H6_16895, Value c2_16877, Box* any2_16937) { 
if (truthy(({ const Value t30189 = ({ const bool t30186 = (less(i_16945, Value(0.0), 0) || less(i_16945, M7_16890, 1)); t30186 ? Value(t30186) : element(bare6_16903, i_16945); }); truthy(t30189) ? t30189 : ({ const Value t30188 = on13_16932; !truthy(t30188) ? t30188 : Value(!truthy(({ const Value t30187[] = {element(Q_16889, i_16945), i_16945}; call(on13_16932, undefined, t30187, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_16940->v = Value(false));
return undefined;
}
}
Value Z6_16946 = (equal(Value(kindOf(z_16928)), TX(1736)) ? z_16928 : ({ const Value t30190[] = {i_16945}; call(z_16928, undefined, t30190, uint32_t(1)); })); Value x_16947 = ({ const Value t30191[] = {X_16944, Z6_16946}; call(PX_16878, undefined, t30191, uint32_t(2)); }); Value y_16948 = ({ const Value t30192[] = {({ const Value t30193[] = {X_16944}; call(H6_16895, undefined, t30193, uint32_t(1)); }), Z6_16946}; call(PY_16879, undefined, t30192, uint32_t(2)); });
if (truthy(pen7_16940->v)) { (void)({ const Value t30194 = c2_16877; ({ const Value t30195[] = {x_16947, y_16948}; invoke(t30194, NM(147), SITE(19614), t30195, uint32_t(2)); }); });
 } else { (void)({ const Value t30196 = c2_16877; ({ const Value t30197[] = {x_16947, y_16948}; invoke(t30196, NM(148), SITE(19615), t30197, uint32_t(2)); }); });
 }
(void)(pen7_16940->v = (any2_16937->v = Value(true)));
return undefined;
}
// mist 51145
Value f1910(Value K_17537, double n3_17538, Value z_17539, double a2_17540, Value Y_17541, double n__17542) { Globals& G = *now_; 
if ((!truthy(({ const Value t31239 = G.ROWS3_1528; ({ const Value t31240[] = {Value(n3_17538)}; invoke(t31239, NM(10), SITE(20056), t31240, uint32_t(1)); }); })) || (a2_17540 < 0.02))) {
return undefined;
}
const Value t31241 = K_17537; needObject(t31241); Value c2_17543 = get(t31241, NM(110), SITE(20057)); Value box10_17544 = get(t31241, NM(212), SITE(20058)); Value right_17545 = get(t31241, NM(272), SITE(20059)); Value s2_17546 = get(t31241, NM(64), SITE(20060)); Value f3_17547 = get(t31241, NM(166), SITE(20061)); Value dz_17548 = get(t31241, NM(257), SITE(20062)); Value world_17549 = get(t31241, NM(101), SITE(20063)); Value L2_17550 = get(t31241, NM(154), SITE(20064)); Value css11_17551 = get(t31241, NM(198), SITE(20065)); Value mixc14_17552 = get(t31241, NM(199), SITE(20066)); double m3_17553 = (num(f3_17547) / num(add(z_17539, dz_17548))); double w_17554 = (num(right_17545) - num(get(box10_17544, NM(0), SITE(20067))));
double y02_17555 = 0.0; double lo_17556 = 0.0;
{ double i_17562 = 0.0;
for (; (i_17562 < n__17542); (i_17562 = (i_17562 + 1.0))) {
(void)(y02_17555 = ({ double t31243 = y02_17555; (t31243 + (num(element(Y_17541, i_17562)) / n__17542)); }));
} }
{ double i_17563 = 0.0;
for (; (i_17563 < n__17542); (i_17563 = (i_17563 + 1.0))) {
(void)(lo_17556 = ({ double t31246 = lo_17556; (t31246 + ((Jmax(0.0, ({ Value t31245 = element(Y_17541, i_17563); (num(t31245) - y02_17555); })) * 2.0) / n__17542)); }));
} }
(void)(y02_17555 = ({ double t31247 = y02_17555; (t31247 + lo_17556); }));
double N8_17557 = 16.0; double top2_17558 = (y02_17555 - (23.0 * (0.5 + (0.5 * m3_17553)))); double low9_17559 = (y02_17555 + 30.0); Value col_17560 = ({ const Value t31248[] = {({ const Value t31249[] = {get(L2_17550, NM(246), SITE(20068)), get(L2_17550, NM(312), SITE(20069)), Value((0.55 * (1.0 - num(({ const Value t31250[] = {get(L2_17550, NM(298), SITE(20070)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t31250, uint32_t(3)); })))))}; call(mixc14_17552, undefined, t31249, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_17550, NM(231), SITE(20071))))))}; call(mixc14_17552, undefined, t31248, uint32_t(3)); }); Value g_17561 = ({ const Value t31251 = c2_17543; ({ const Value t31252[] = {Value(0.0), Value(top2_17558), Value(0.0), Value(low9_17559)}; invoke(t31251, NM(233), SITE(20072), t31252, uint32_t(4)); }); });
for (Walk t31253(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31253.next();) { const Value t31254 = listOf(t31253.now()); Value u_17564 = element(t31254, 0.0); Value q2_17565 = element(t31254, 1.0);
(void)({ const Value t31255 = g_17561; ({ const Value t31256[] = {u_17564, ({ const Value t31257[] = {col_17560, Value((((0.5 * num(q2_17565)) * a2_17540) * ((n3_17538 == 4.0) ? 1.0 : ((n3_17538 == 6.0) ? 0.8 : 0.5))))}; call(css11_17551, undefined, t31257, uint32_t(2)); })}; invoke(t31255, NM(234), SITE(20073), t31256, uint32_t(2)); }); });
}
(void)({ const Value t31258 = g_17561; set(c2_17543, NM(49), t31258, SITE(20074)); t31258; });
for (Walk t31259(listed({Value(16.0), Value(10.0), Value(5.0)})); t31259.next();) { Value up6_17566 = t31259.now();
{
(void)({ const Value t31260 = c2_17543; invoke(t31260, NM(141), SITE(20075), nullptr, uint32_t(0)); });
{ double i_17568 = 0.0;
for (; (i_17568 <= N8_17557); (i_17568 = (i_17568 + 1.0))) {
{
Value X_17569 = add(s2_17546, Value(((((i_17568 / N8_17557) - 0.3) * w_17554) / m3_17553)));
(void)({ const Value t31262 = c2_17543; ({ const Value t31263[] = {({ Value t31264 = get(box10_17544, NM(0), SITE(20076)); add(t31264, Value(((w_17554 * i_17568) / N8_17557))); }), Value(({ double t31267 = y02_17555; (t31267 - ({ double t31266 = (num(up6_17566) * (0.5 + (0.5 * m3_17553))); (t31266 * (0.75 + (0.7 * num(({ const Value t31265[] = {get(world_17549, NM(86), SITE(20077)), Value((889.0 + n3_17538)), Value((num(X_17569) / (260.0 + (num(z_17539) * 0.4))))}; call(G.noise_30, undefined, t31265, uint32_t(3)); }))))); })); }))}; invoke(t31262, NM(147), SITE(20078), t31263, uint32_t(2)); }); });
}
} }
double y12_17567 = low9_17559;
(void)({ const Value t31268 = c2_17543; ({ const Value t31269[] = {right_17545, Value(y12_17567)}; invoke(t31268, NM(147), SITE(20079), t31269, uint32_t(2)); }); });
(void)({ const Value t31270 = c2_17543; ({ const Value t31271[] = {get(box10_17544, NM(0), SITE(20080)), Value(y12_17567)}; invoke(t31270, NM(147), SITE(20081), t31271, uint32_t(2)); }); });
(void)({ const Value t31272 = c2_17543; invoke(t31272, NM(143), SITE(20082), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clod 52788
Value f1945(Box* RG_17728, Box* rt_17768, Box* ra_17766, Box* rb_17767, Value world_17716, Box* frost_17801, Box* L2_17771, Box* dry6_17802, Box* now3_17793, Box* bare6_17762, Box* carX_17745, Value rill_17792, Box* ground4_17804, Box* rock3_17805, Box* here3_17742, Box* autumn2_17761, Box* doy_17760, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
Value R3_18172 = element(RG_17728->v, (less(rt_17768->v, Value(0.5), 0) ? ra_17766->v : rb_17767->v)); Value id_18173 = (less(rt_17768->v, Value(0.5), 0) ? ra_17766->v : rb_17767->v); Value so_18174 = ({ const Value t33284[] = {get(get(world_17716, NM(63), SITE(21519)), NM(1), SITE(21520)), id_18173}; call(G.soilOf2_1435, undefined, t33284, uint32_t(2)); }); Value leaf4_18175 = f2170(({ const Value t33285 = L2_17771->v; ({ const Value t33286[] = {f2171(({ const Value t33287 = f2166(get(R3_18172, NM(1389), SITE(21521)), doy_17760); truthy(t33287) ? t33287 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17716, bare6_17762)}; invoke(t33285, NM(237), SITE(21522), t33286, uint32_t(1)); }); }), undefined, snowy7_17800, white2_17765); double warm14_18176 = (1.0 - num(bare6_17762->v));
return made(SHAPE(378), {carX_17745->v, rill_17792, ground4_17804->v, f2170(rock3_17805->v, Value(0.3), snowy7_17800, white2_17765), f2170(({ const Value t33288 = L2_17771->v; ({ const Value t33289[] = {({ const Value t33292 = so_18174; truthy(t33292) ? t33292 : (truthy(({ const Value t33291 = ({ const Value t33290 = get(R3_18172, NM(458), SITE(21524)); truthy(t33290) ? t33290 : get(R3_18172, NM(1390), SITE(21525)); }); truthy(t33291) ? t33291 : get(R3_18172, NM(1391), SITE(21526)); })) ? get(R3_18172, NM(315), SITE(21523)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33288, NM(237), SITE(21527), t33289, uint32_t(1)); }); }), Value(0.4), snowy7_17800, white2_17765), ({ const Value t33293[] = {leaf4_18175, ground4_17804->v, Value(0.3)}; call(G.mixc_1468, undefined, t33293, uint32_t(3)); }), (truthy(({ const Value t33294 = get(R3_18172, NM(458), SITE(21528)); truthy(t33294) ? t33294 : get(R3_18172, NM(1390), SITE(21529)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_18172, NM(458), SITE(21531))) ? 0.55 : (truthy(get(R3_18172, NM(1391), SITE(21530))) ? 0.3 : 0.62))), ({ const Value t33295[] = {Value((num(({ const Value t33296 = get(here3_17742->v, NM(293), SITE(21532)); truthy(t33296) ? t33296 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t33295, uint32_t(3)); }), ((((warm14_18176 > 0.3) && less(autumn2_17761->v, Value(0.7), 0)) && !truthy(get(R3_18172, NM(1391), SITE(21534)))) ? (truthy(get(R3_18172, NM(458), SITE(21533))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// dim10 54251
Value f2045(Value q2_18975, Box* tone3_17811, Value z_18969, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ const Value t35656 = q2_18975; !truthy(t35656) ? t35656 : ({ const Value t35651[] = {({ const Value t35652[] = {f2174(z_18969, ({ const Value t35653 = L2_17771->v; ({ const Value t35654[] = {({ const Value t35655[] = {q2_18975}; call(G.hex3_1466, undefined, t35655, uint32_t(1)); })}; invoke(t35653, NM(237), SITE(22868), t35654, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22869)), Value((0.3 * num(get(L2_17771->v, NM(189), SITE(22870)))))}; call(G.mixc_1468, undefined, t35652, uint32_t(3)); })}; call(G.css_1467, undefined, t35651, uint32_t(1)); }); });
}
// ok2 54643
bool f2065(double X_19127, Box* near13_17854, Box* blocked_17860, Value bridges_17855, Box* stop2_17858, Box* tunnels_17856, Box* stations_17857) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36013 = near13_17854->v; ({ const Value t36014[] = {Value(function(w2066, "", 1, {Value(X_19127)}, 2))}; invoke(t36013, NM(8), SITE(23079), t36014, uint32_t(1)); }); })) && !f2205(Value(X_19127), tunnels_17856, stations_17857)) && !truthy(({ const Value t36015 = bridges_17855; ({ const Value t36016[] = {Value(function(w2067, "", 1, {Value(X_19127)}, 2))}; invoke(t36015, NM(8), SITE(23080), t36016, uint32_t(1)); }); }))) && !truthy(({ const Value t36018 = stop2_17858->v; !truthy(t36018) ? t36018 : Value(({ double t36017 = std::fabs((X_19127 - num(get(stop2_17858->v, NM(64), SITE(23081))))); less(Value(t36017), add(get(G.STOP_553, NM(80), SITE(23082)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36019 = near13_17854->v; ({ const Value t36020[] = {Value(function(w2068, "", 1, {Value(X_19127)}, 2))}; invoke(t36019, NM(8), SITE(23083), t36020, uint32_t(1)); }); })));
}
// beamOf 51945
Value f2165(Value o_19765, Box* L2_17771, Value world_17716, Box* need3_17779) { Globals& G = *now_; 
return (f2164(o_19765) ? Value(0.0) : ({ const Value t37717[] = {L2_17771->v, ({ const Value t37718[] = {get(world_17716, NM(86), SITE(24070)), Value(991.0), Value(double(i32(num(get(o_19765, NM(1), SITE(24071)))) | i32(0.0)))}; call(G.hash_29, undefined, t37718, uint32_t(3)); }), need3_17779->v}; call(G.driver2_1507, undefined, t37717, uint32_t(3)); }));
}
// flood2 55713
Value f2258(Value X_20161, Value z_20162, Value dir_20163, double E2_20164, Value reach6_20165, Value hi_20166, double gap3_20167, Box* dz_17727, Box* f3_17735, Box* PX_17750, Box* PY_17751, Value world_17716, Box* right_17749, Value box10_17715, Value pools4_17973, Box* c2_17714, Box* yh_17747, Box* white2_17765, Box* L2_17771, Box* carX_17745, Box* RG_17728, Box* here3_17742, Value edge5_17924, Value A3_17851, Value back4_17925, Value N__17852, Box* bot_17748, Box* s2_17737, Box* H0_17744, Box* ra_17766, Box* rt_17768, Box* rb_17767, double M7_17848, Box* X02_17846, double dX_17845, Value P14_17849) { Globals& G = *now_; if (missing(hi_20166)) hi_20166 = Value(0.0); if (missing(gap3_20167)) gap3_20167 = 0.55; 
Value Z6_20168 = add(z_20162, dz_17727->v); double m3_20169 = (num(f3_17735->v) / num(Z6_20168)); Value x_20170 = f2154(X_20161, z_20162, carX_17745, s2_17737, f3_17735, dz_17727); double y_20171 = f2155(({ const Value t38129 = world_17716; ({ const Value t38130[] = {X_20161}; invoke(t38129, NM(344), SITE(24317), t38130, uint32_t(1)); }); }), z_20162, yh_17747, H0_17744, f3_17735, dz_17727);
if (((E2_20164 < 0.02) || (less(dir_20163, Value(0.0), 1) ? (less(x_20170, right_17749->v, 1) || less(x_20170, Value(({ Value t38131 = get(box10_17715, NM(0), SITE(24318)); (num(t38131) - ((num(reach6_20165) * m3_20169) * 1.2)); })), 0)) : (less(x_20170, get(box10_17715, NM(0), SITE(24319)), 0) || less(x_20170, add(right_17749->v, Value(((num(reach6_20165) * m3_20169) * 1.2))), 1))))) {
return undefined;
}
Value mid6_20172 = add(X_20161, Value(((num(dir_20163) * num(reach6_20165)) * 0.3))); Value had_20173 = ({ const Value t38132 = pools4_17973; ({ const Value t38133[] = {Value(function(w2259, "", 2, {mid6_20172, reach6_20165}, 2)), Value(0.0)}; invoke(t38132, NM(478), SITE(24320), t38133, uint32_t(2)); }); });
(void)({ const Value t38134 = pools4_17973; ({ const Value t38135[] = {listed({mid6_20172, reach6_20165, Value(E2_20164)})}; invoke(t38134, NM(5), SITE(24321), t38135, uint32_t(1)); }); });
Value dodge_20174 = call(G.dodges_1597, undefined, nullptr, uint32_t(0)); double top2_20175 = 5.0; double steps3_20176 = (truthy(({ const Value t38136 = dodge_20174; !truthy(t38136) ? t38136 : Value(!equal(get(c2_17714->v, NM(286), SITE(24322)), Value(true))); })) ? 0.0 : 3.0); Value near__20177 = f2198(X_20161, world_17716); Value T5_20178 = ({ const Value t38137[] = {made(SHAPE(405), {Z6_20168, Value(Jmax(0.8, ((y_20171 - num(yh_17747->v)) / m3_20169))), f3_17735->v, dir_20163, hi_20166, reach6_20165, Value(gap3_20167), listed({Value((num((less(near__20177, Value(90.0), 0) ? near__20177 : Value((num(z_20162) - 2.0)))) - num(z_20162))), Value((num(f2197(X_20161, world_17716)) - num(z_20162)))}), Value(((less(f2159(TX(1576), RG_17728, ra_17766, rt_17768, rb_17767), Value(0.4), 1) || less(white2_17765->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_20176), get(L2_17771->v, NM(594), SITE(24323)), Value(top2_20175)})}; call(G.patch_5514, undefined, t38137, uint32_t(1)); });
if (!truthy(T5_20178)) {
return undefined;
}
Value k2_20179 = ({ const Value t38138[] = {Value(((E2_20164 / num(add(Value(1.0), had_20173))) / top2_20175))}; call(G.clamp_25, undefined, t38138, uint32_t(1)); }); double up6_20180 = (({ double t38143 = f2155(({ const Value t38139 = world_17716; ({ const Value t38140[] = {add(X_20161, Value((num(dir_20163) * 25.0)))}; invoke(t38139, NM(344), SITE(24324), t38140, uint32_t(1)); }); }), z_20162, yh_17747, H0_17744, f3_17735, dz_17727); (t38143 - f2155(({ const Value t38141 = world_17716; ({ const Value t38142[] = {X_20161}; invoke(t38141, NM(344), SITE(24325), t38142, uint32_t(1)); }); }), z_20162, yh_17747, H0_17744, f3_17735, dz_17727)); }) / (25.0 * m3_20169)); double lean5_20181 = ({ double t38144 = (num(x_20170) - num(carX_17745->v)); (t38144 / Jmax(1.0, (y_20171 - num(yh_17747->v)))); });

(void)({ const Value t38145 = c2_17714->v; invoke(t38145, NM(54), SITE(24326), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17728->v, get(here3_17742->v, NM(355), SITE(24327))), NM(109), SITE(24328)))) {
{
(void)({ const Value t38146 = c2_17714->v; invoke(t38146, NM(141), SITE(24329), nullptr, uint32_t(0)); });
(void)f2232(A3_17851, undefined, M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(N__17852, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t38147 = c2_17714->v; invoke(t38147, NM(262), SITE(24330), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17714->v, NM(286), SITE(24331)), Value(true))) {
{
(void)({ const Value t38148 = TX(1847); set(c2_17714->v, NM(281), t38148, SITE(24332)); t38148; });
(void)({ Value t38150 = c2_17714->v; ({ const double t38149 = ((Jpow((1.0 + (num(k2_20179) * top2_20175)), (1.0 / steps3_20176)) - 1.0) / (Jpow((1.0 + top2_20175), (1.0 / steps3_20176)) - 1.0)); set(t38150, NM(163), Value(t38149), SITE(24333)); t38149; }); });
(void)f2260(c2_17714->v, dir_20163, up6_20180, lean5_20181, x_20170, y_20171);
{ double i_20199 = 0.0;
for (; (i_20199 < steps3_20176); (i_20199 = (i_20199 + 1.0))) {
(void)({ const Value t38152 = c2_17714->v; ({ const Value t38153[] = {get(T5_20178, NM(609), SITE(24334)), get(T5_20178, NM(304), SITE(24335)), get(T5_20178, NM(611), SITE(24336)), Value(({ Value t38154 = get(T5_20178, NM(610), SITE(24337)); (num(t38154) - num(get(T5_20178, NM(304), SITE(24338)))); })), Value(({ Value t38155 = get(T5_20178, NM(612), SITE(24339)); (num(t38155) - num(get(T5_20178, NM(611), SITE(24340)))); }))}; invoke(t38152, NM(164), SITE(24341), t38153, uint32_t(5)); }); });
} }
(void)({ const Value t38156 = c2_17714->v; invoke(t38156, NM(61), SITE(24342), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_20174)) {
{
(void)({ const Value t38157 = TX(1848); set(c2_17714->v, NM(281), t38157, SITE(24343)); t38157; });
(void)({ const Value t38158 = k2_20179; set(c2_17714->v, NM(163), t38158, SITE(24344)); t38158; });
(void)f2260(c2_17714->v, dir_20163, up6_20180, lean5_20181, x_20170, y_20171);
(void)({ const Value t38159 = c2_17714->v; ({ const Value t38160[] = {get(T5_20178, NM(609), SITE(24345)), get(T5_20178, NM(304), SITE(24346)), get(T5_20178, NM(611), SITE(24347)), Value(({ Value t38161 = get(T5_20178, NM(610), SITE(24348)); (num(t38161) - num(get(T5_20178, NM(304), SITE(24349)))); })), Value(({ Value t38162 = get(T5_20178, NM(612), SITE(24350)); (num(t38162) - num(get(T5_20178, NM(611), SITE(24351)))); }))}; invoke(t38159, NM(164), SITE(24352), t38160, uint32_t(5)); }); });
(void)({ const Value t38163 = c2_17714->v; invoke(t38163, NM(61), SITE(24353), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17714->v, NM(1476), SITE(24354))) || !truthy(get(c2_17714->v, NM(1310), SITE(24355))))) {
{
(void)({ const Value t38164 = c2_17714->v; invoke(t38164, NM(61), SITE(24356), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M__20183 = ({ const Value t38165 = c2_17714->v; invoke(t38165, NM(1310), SITE(24357), nullptr, uint32_t(0)); }); Value xs_20184 = ({ const Value t38166 = listed({get(T5_20178, NM(304), SITE(24358)), get(T5_20178, NM(610), SITE(24359))}); ({ const Value t38167[] = {Value(function(w2261, "", 1, {T5_20178, x_20170, dir_20163, Value(lean5_20181)}, 2))}; invoke(t38166, NM(452), SITE(24360), t38167, uint32_t(1)); }); }); Value ys_20185 = ({ const Value t38168 = listed({get(T5_20178, NM(304), SITE(24361)), get(T5_20178, NM(610), SITE(24362))}); ({ const Value t38169[] = {Value(function(w2263, "", 1, {T5_20178, Value(y_20171), Value(up6_20180)}, 2))}; invoke(t38168, NM(452), SITE(24363), t38169, uint32_t(1)); }); }); double x02_20186 = std::floor(num(({ double t38174 = ({ Value t38173 = get(M__20183, NM(75), SITE(24364)); (num(t38173) * ({ Value t38172 = get(box10_17715, NM(0), SITE(24365)); Jmax(num(t38172), num(({ const Value t38170 = global(NM(39), SITE(24366)); ({ Arr* t38171 = array(1); spread(t38171, xs_20184); const Value t38171r = invoke(t38170, NM(259), SITE(24367), t38171->a, uint32_t(t38171->n)); keep(t38171); t38171r; }); }))); })); }); add(Value(t38174), get(M__20183, NM(599), SITE(24368))); }))); double x2_20187 = std::ceil(num(({ double t38178 = ({ Value t38177 = get(M__20183, NM(75), SITE(24369)); (num(t38177) * Jmin(num(right_17749->v), num(({ const Value t38175 = global(NM(39), SITE(24370)); ({ Arr* t38176 = array(1); spread(t38176, xs_20184); const Value t38176r = invoke(t38175, NM(260), SITE(24371), t38176->a, uint32_t(t38176->n)); keep(t38176); t38176r; }); })))); }); add(Value(t38178), get(M__20183, NM(599), SITE(24372))); }))); double y02_20188 = std::floor(num(({ double t38183 = ({ Value t38182 = get(M__20183, NM(766), SITE(24373)); (num(t38182) * ({ Value t38181 = get(box10_17715, NM(33), SITE(24374)); Jmax(num(t38181), num(({ const Value t38179 = global(NM(39), SITE(24375)); ({ Arr* t38180 = array(1); spread(t38180, ys_20185); const Value t38180r = invoke(t38179, NM(259), SITE(24376), t38180->a, uint32_t(t38180->n)); keep(t38180); t38180r; }); }))); })); }); add(Value(t38183), get(M__20183, NM(166), SITE(24377))); }))); double y2_20189 = std::ceil(num(({ double t38187 = ({ Value t38186 = get(M__20183, NM(766), SITE(24378)); (num(t38186) * Jmin(num(bot_17748->v), num(({ const Value t38184 = global(NM(39), SITE(24379)); ({ Arr* t38185 = array(1); spread(t38185, ys_20185); const Value t38185r = invoke(t38184, NM(260), SITE(24380), t38185->a, uint32_t(t38185->n)); keep(t38185); t38185r; }); })))); }); add(Value(t38187), get(M__20183, NM(166), SITE(24381))); }))); double w0_20190 = (x2_20187 - x02_20186); double h0_20191 = (y2_20189 - y02_20188);
if (((w0_20190 < 2.0) || (h0_20191 < 2.0))) {
{
(void)({ const Value t38188 = c2_17714->v; invoke(t38188, NM(61), SITE(24382), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38189 = G.pool__1595; if (t38189.none()) { t38189 = ({ const Value t38190 = global(NM(31), SITE(24383)); ({ const Value t38191[] = {TX(310)}; invoke(t38190, NM(604), SITE(24384), t38191, uint32_t(1)); }); }); G.pool__1595 = t38189; } t38189; });
if ((less(get(G.pool__1595, NM(51), SITE(24385)), Value(w0_20190), 0) || less(get(G.pool__1595, NM(344), SITE(24386)), Value(h0_20191), 0))) {
{
(void)({ Value t38193 = G.pool__1595; ({ const double t38192 = Jmax(num(get(G.pool__1595, NM(51), SITE(24387))), w0_20190); set(t38193, NM(51), Value(t38192), SITE(24388)); t38192; }); });
(void)({ Value t38195 = G.pool__1595; ({ const double t38194 = Jmax(num(get(G.pool__1595, NM(344), SITE(24389))), h0_20191); set(t38195, NM(344), Value(t38194), SITE(24390)); t38194; }); });
}
}
Value p_20192 = ({ const Value t38196 = G.pool__1595; ({ const Value t38197[] = {TX(311)}; invoke(t38196, NM(605), SITE(24391), t38197, uint32_t(1)); }); });
(void)({ const Value t38198 = c2_17714->v; ({ const Value t38199[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t38198, NM(1020), SITE(24392), t38199, uint32_t(6)); }); });
(void)({ const Value t38200 = TX(290); set(c2_17714->v, NM(281), t38200, SITE(24393)); t38200; });
double part__20193 = ((Jpow((1.0 + (num(k2_20179) * top2_20175)), (1.0 / steps3_20176)) - 1.0) / (Jpow((1.0 + top2_20175), (1.0 / steps3_20176)) - 1.0));
{ double i_20204 = 0.0;
for (; (i_20204 < steps3_20176); (i_20204 = (i_20204 + 1.0))) {
{
(void)({ const Value t38202 = p_20192; ({ const Value t38203[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t38202, NM(1020), SITE(24394), t38203, uint32_t(6)); }); });
(void)({ const Value t38204 = TX(99); set(p_20192, NM(281), t38204, SITE(24395)); t38204; });
(void)({ const Value t38205 = p_20192; ({ const Value t38206[] = {get(c2_17714->v, NM(1476), SITE(24396)), Value(x02_20186), Value(y02_20188), Value(w0_20190), Value(h0_20191), Value(0.0), Value(0.0), Value(w0_20190), Value(h0_20191)}; invoke(t38205, NM(164), SITE(24397), t38206, uint32_t(9)); }); });
(void)({ const Value t38207 = TX(1849); set(p_20192, NM(281), t38207, SITE(24398)); t38207; });
(void)({ const Value t38208 = p_20192; ({ const Value t38209[] = {get(M__20183, NM(75), SITE(24399)), get(M__20183, NM(76), SITE(24400)), get(M__20183, NM(110), SITE(24401)), get(M__20183, NM(766), SITE(24402)), Value((num(get(M__20183, NM(599), SITE(24403))) - x02_20186)), Value((num(get(M__20183, NM(166), SITE(24404))) - y02_20188))}; invoke(t38208, NM(1020), SITE(24405), t38209, uint32_t(6)); }); });
(void)f2260(p_20192, dir_20163, up6_20180, lean5_20181, x_20170, y_20171);
(void)({ const Value t38210 = p_20192; ({ const Value t38211[] = {get(T5_20178, NM(609), SITE(24406)), get(T5_20178, NM(304), SITE(24407)), get(T5_20178, NM(611), SITE(24408)), Value(({ Value t38212 = get(T5_20178, NM(610), SITE(24409)); (num(t38212) - num(get(T5_20178, NM(304), SITE(24410)))); })), Value(({ Value t38213 = get(T5_20178, NM(612), SITE(24411)); (num(t38213) - num(get(T5_20178, NM(611), SITE(24412)))); }))}; invoke(t38210, NM(164), SITE(24413), t38211, uint32_t(5)); }); });
(void)({ const Value t38214 = TX(1850); set(p_20192, NM(281), t38214, SITE(24414)); t38214; });
(void)({ const Value t38215 = TX(1347); set(p_20192, NM(49), t38215, SITE(24415)); t38215; });
(void)({ const Value t38216 = p_20192; ({ const Value t38217[] = {add(get(T5_20178, NM(304), SITE(24416)), Value(2.0)), add(get(T5_20178, NM(611), SITE(24417)), Value(2.0)), Value((({ Value t38218 = get(T5_20178, NM(610), SITE(24418)); (num(t38218) - num(get(T5_20178, NM(304), SITE(24419)))); }) - 4.0)), Value((({ Value t38219 = get(T5_20178, NM(612), SITE(24420)); (num(t38219) - num(get(T5_20178, NM(611), SITE(24421)))); }) - 4.0))}; invoke(t38216, NM(243), SITE(24422), t38217, uint32_t(4)); }); });
(void)({ const double t38220 = part__20193; set(c2_17714->v, NM(163), Value(t38220), SITE(24423)); t38220; });
(void)({ const Value t38221 = c2_17714->v; ({ const Value t38222[] = {G.pool__1595, Value(0.0), Value(0.0), Value(w0_20190), Value(h0_20191), Value(x02_20186), Value(y02_20188), Value(w0_20190), Value(h0_20191)}; invoke(t38221, NM(164), SITE(24424), t38222, uint32_t(9)); }); });
}
} }
(void)({ const Value t38223 = c2_17714->v; invoke(t38223, NM(61), SITE(24425), nullptr, uint32_t(0)); });
return undefined;
}
// function 55881
Value w2281(const Call& c) { (void)c;     Value q2_20310 = c[0]; 
return Value(less(get(q2_20310, NM(108), SITE(24667)), Value(4.0), 3));
}
// haze2 59006
Value f2325(Value q2_20561, Value mixc14_20539, Value L2_20537, Value K_20530, Value z_20542) { Globals& G = *now_; 
return ({ const Value t39110[] = {q2_20561, get(L2_20537, NM(246), SITE(25086)), Value(({ double t39114 = (num(({ const Value t39111 = K_20530; ({ const Value t39112[] = {z_20542}; invoke(t39111, NM(264), SITE(25087), t39112, uint32_t(1)); }); })) * 0.8); (t39114 + (0.1 * num(({ const Value t39113[] = {z_20542, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t39113, uint32_t(3)); })))); }))}; call(mixc14_20539, undefined, t39110, uint32_t(3)); });
}
// function 61115
Value w2429(const Call& c) { Globals& G = *now_; (void)c;   const Value x_21320 = c.fn->held_()[0]; const Value y_21321 = c.fn->held_()[1]; const double m3_21311 = num(c.fn->held_()[2]); const Value z_21304 = c.fn->held_()[3]; const Value r_21316 = c.fn->held_()[4];  Value K2_21329 = c[0]; 
return f92(K2_21329, made(SHAPE(31), {x_21320, y_21321, Value(m3_21311), ({ const Value t40508[] = {K2_21329, z_21304}; call(G.near23_1663, undefined, t40508, uint32_t(2)); }), ({ const Value t40509 = K2_21329; ({ const Value t40510[] = {({ const Value t40511 = K2_21329; ({ const Value t40512[] = {get(K2_21329, NM(204), SITE(25925)), get(get(K2_21329, NM(154), SITE(25926)), NM(246), SITE(25927)), ({ const Value t40513 = K2_21329; ({ const Value t40514[] = {z_21304}; invoke(t40513, NM(264), SITE(25928), t40514, uint32_t(1)); }); })}; invoke(t40511, NM(199), SITE(25929), t40512, uint32_t(3)); }); }), Value(0.6)}; invoke(t40509, NM(198), SITE(25930), t40510, uint32_t(2)); }); }), r_21316}), undefined);
}
// bank6 68347
Value f2560(Value X_22173, Value sd_22161, Value world_22159) { Globals& G = *now_; 
double bend3_22174 = (34.0 * num(({ const Value t42550[] = {sd_22161, Value(615.0), Value((num(X_22173) / 1500.0))}; call(G.noise_30, undefined, t42550, uint32_t(3)); }))); Value on13_22175 = ({ const Value t42551[] = {({ const Value t42552 = world_22159; ({ const Value t42553[] = {X_22173, Value(function(w2561, "", 1, {}, 2))}; invoke(t42552, NM(274), SITE(27153), t42553, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t42551, uint32_t(3)); }); double a2_22176 = (84.0 + (bend3_22174 * 0.4));
return listed({Value(a2_22176), ({ const Value t42554[] = {Value(a2_22176), Value((330.0 + (bend3_22174 * 2.4))), on13_22175}; call(G.mix_26, undefined, t42554, uint32_t(3)); })});
}
// pick 68806
Value w2582(const Call& c) { (void)c;   const Value r_22404 = c.fn->held_()[0]; const double i_22397 = num(c.fn->held_()[1]);  Value l_22419 = c[0]; Value n3_22420 = c[1]; 
return element(l_22419, double(i32(({ Value t42983 = f2580(n3_22420, i_22397); (num(t42983) * num(lengthOf(l_22419, SITE(27464)))); })) | i32(0.0)));
}
// function 69336
Value w2606(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value __22592 = c[0]; Value e_22593 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_22557, Value(0.8))) * num(e_22593)) / 17.0))), Value(2.72)}), listed({Value(((num(w_22557) * num(e_22593)) / 17.0)), Value(3.28)})});
}
// tower3 69825
Value f2627(Value K_22705, Value x_22706, Value y_22707, double w_22708, Value h4_22709, Value o_22710) { Globals& G = *now_; 
const Value t43503 = K_22705; needObject(t43503); Value c2_22711 = get(t43503, NM(110), SITE(27777)); Value L2_22712 = get(t43503, NM(154), SITE(27778)); Value css11_22713 = get(t43503, NM(198), SITE(27779)); Value mixc14_22714 = get(t43503, NM(199), SITE(27780)); double air_22716 = ({ double t43507 = (num(({ const Value t43504 = K_22705; ({ const Value t43505[] = {get(o_22710, NM(88), SITE(27781))}; invoke(t43504, NM(264), SITE(27782), t43505, uint32_t(1)); }); })) * 0.82); (t43507 + (0.1 * num(({ const Value t43506[] = {get(o_22710, NM(88), SITE(27783)), Value(1500.0), Value(8000.0)}; call(G.ease_28, undefined, t43506, uint32_t(3)); })))); }); double n3_22718 = (less(h4_22709, Value(26.0), 1) ? 26.0 : 16.0); Value l_22719 = Value(array()); Value sh3_22720 = ({ const Value t43508[] = {Value(2.2), Value(5.0), f2628(1.0, MISSING, o_22710)}; call(G.mix_26, undefined, t43508, uint32_t(3)); }); double lean5_22721 = ((num(f2628(2.0, MISSING, o_22710)) - 0.5) * 0.3); double step4_22722 = (less(f2628(3.0, MISSING, o_22710), Value(0.5), 0) ? (0.3 + (0.3 * num(f2628(4.0, MISSING, o_22710)))) : 0.0);
{ double i_22731 = 0.0;
for (; (i_22731 <= n3_22718); (i_22731 = (i_22731 + 1.0))) {
{
double a2_22732 = ((-1.0) + ((2.0 * i_22731) / n3_22718));
double v_22733 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_22732), num(sh3_22720)))), 0.62);
if (truthy(({ const double t43510 = step4_22722; !truthy(t43510) ? Value(t43510) : Value(((a2_22732 * (less(f2628(5.0, MISSING, o_22710), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_22733 = (v_22733 * (1.0 - step4_22722)));
}
(void)({ const Value t43511 = l_22719; ({ const Value t43512[] = {listed({add(x_22706, Value((((a2_22732 + ((lean5_22721 * v_22733) * 0.5)) * w_22708) / 2.0))), Value(({ double t43514 = (num(y_22707) - ({ double t43513 = (num(h4_22709) * v_22733); (t43513 * (1.0 + (0.07 * (num(f2628(10.0, i_22731, o_22710)) - 0.5)))); })); (t43514 - (truthy(double(i32(i_22731) & i32(1.0))) ? Jmin(1.8, (num(h4_22709) * 0.03)) : 0.0)); }))})}; invoke(t43511, NM(5), SITE(27784), t43512, uint32_t(1)); }); });
}
} }

(void)f2630(c2_22711, l_22719);
Value leaf4_22724 = f2629(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc14_22714, L2_22712, air_22716);
(void)({ const Value t43516 = ({ const Value t43515[] = {leaf4_22724}; call(css11_22713, undefined, t43515, uint32_t(1)); }); set(c2_22711, NM(49), t43516, SITE(27785)); t43516; });
(void)({ const Value t43517 = c2_22711; invoke(t43517, NM(143), SITE(27786), nullptr, uint32_t(0)); });
if (less(h4_22709, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t43518 = c2_22711; invoke(t43518, NM(54), SITE(27787), nullptr, uint32_t(0)); });
(void)f2630(c2_22711, l_22719);
(void)({ const Value t43519 = c2_22711; invoke(t43519, NM(262), SITE(27788), nullptr, uint32_t(0)); });
(void)({ const Value t43520 = c2_22711; invoke(t43520, NM(141), SITE(27789), nullptr, uint32_t(0)); });
Value m3_22725 = ({ const Value t43521[] = {Value(Jround((w_22708 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_25, undefined, t43521, uint32_t(3)); });
{ double i_22736 = 0.0;
for (; less(Value(i_22736), m3_22725, 0); (i_22736 = (i_22736 + 1.0))) {
{
double a2_22737 = ((-0.86) + ((1.72 * ({ double t43523 = (i_22736 + 0.5); (t43523 + (0.5 * (num(f2628(20.0, i_22736, o_22710)) - 0.5))); })) / num(m3_22725))); double top2_22738 = ((0.8 - ((0.34 * a2_22737) * a2_22737)) - (0.22 * num(f2628(21.0, i_22736, o_22710)))); double bot_22739 = (0.1 + (0.3 * num(f2628(22.0, i_22736, o_22710)))); double b_22740 = (w_22708 * (0.045 + (0.05 * num(f2628(23.0, i_22736, o_22710))))); Value X_22741 = add(x_22706, Value((((a2_22737 + (lean5_22721 * 0.3)) * w_22708) / 2.0)));
if (less(f2628(24.0, i_22736, o_22710), Value(0.2), 0)) {
continue;
}
(void)({ const Value t43524 = c2_22711; ({ const Value t43525[] = {Value((num(X_22741) - (b_22740 * 0.7))), Value((num(y_22707) - (num(h4_22709) * top2_22738)))}; invoke(t43524, NM(148), SITE(27790), t43525, uint32_t(2)); }); });
(void)({ const Value t43526 = c2_22711; ({ const Value t43527[] = {add(X_22741, Value((b_22740 * 0.4))), Value((num(y_22707) - (num(h4_22709) * (top2_22738 + 0.06))))}; invoke(t43526, NM(147), SITE(27791), t43527, uint32_t(2)); }); });
(void)({ const Value t43528 = c2_22711; ({ const Value t43529[] = {add(X_22741, Value(b_22740)), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43530[] = {Value(top2_22738), Value(bot_22739), Value(0.35)}; call(G.mix_26, undefined, t43530, uint32_t(3)); })))))}; invoke(t43528, NM(147), SITE(27792), t43529, uint32_t(2)); }); });
(void)({ const Value t43531 = c2_22711; ({ const Value t43532[] = {add(X_22741, Value((b_22740 * 0.7))), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43533[] = {Value(top2_22738), Value(bot_22739), Value(0.6)}; call(G.mix_26, undefined, t43533, uint32_t(3)); })))))}; invoke(t43531, NM(147), SITE(27793), t43532, uint32_t(2)); }); });
(void)({ const Value t43534 = c2_22711; ({ const Value t43535[] = {add(X_22741, Value((b_22740 * 0.9))), Value((num(y_22707) - (num(h4_22709) * bot_22739)))}; invoke(t43534, NM(147), SITE(27794), t43535, uint32_t(2)); }); });
(void)({ const Value t43536 = c2_22711; ({ const Value t43537[] = {Value((num(X_22741) - (b_22740 * 0.5))), Value((num(y_22707) - (num(h4_22709) * (bot_22739 - 0.03))))}; invoke(t43536, NM(147), SITE(27795), t43537, uint32_t(2)); }); });
(void)({ const Value t43538 = c2_22711; ({ const Value t43539[] = {Value((num(X_22741) - (b_22740 * 1.1))), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43540[] = {Value(top2_22738), Value(bot_22739), Value(0.7)}; call(G.mix_26, undefined, t43540, uint32_t(3)); })))))}; invoke(t43538, NM(147), SITE(27796), t43539, uint32_t(2)); }); });
(void)({ const Value t43541 = c2_22711; ({ const Value t43542[] = {Value((num(X_22741) - (b_22740 * 0.5))), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43543[] = {Value(top2_22738), Value(bot_22739), Value(0.3)}; call(G.mix_26, undefined, t43543, uint32_t(3)); })))))}; invoke(t43541, NM(147), SITE(27797), t43542, uint32_t(2)); }); });
(void)({ const Value t43544 = c2_22711; invoke(t43544, NM(146), SITE(27798), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43546 = ({ const Value t43545[] = {f2629(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc14_22714, L2_22712, air_22716), Value(0.92)}; call(css11_22713, undefined, t43545, uint32_t(2)); }); set(c2_22711, NM(49), t43546, SITE(27799)); t43546; });
(void)({ const Value t43547 = c2_22711; invoke(t43547, NM(143), SITE(27800), nullptr, uint32_t(0)); });
if (less(h4_22709, Value(16.0), 1)) {
{
(void)({ const Value t43549 = ({ const Value t43548[] = {f2629(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc14_22714, L2_22712, air_22716), Value(0.5)}; call(css11_22713, undefined, t43548, uint32_t(2)); }); set(c2_22711, NM(140), t43549, SITE(27801)); t43549; });
(void)({ const double t43550 = 0.7; set(c2_22711, NM(144), Value(t43550), SITE(27802)); t43550; });
(void)({ const Value t43551 = c2_22711; invoke(t43551, NM(145), SITE(27803), nullptr, uint32_t(0)); });
}
}
if (less(h4_22709, Value(16.0), 1)) {
{
(void)({ const Value t43552 = c2_22711; invoke(t43552, NM(141), SITE(27804), nullptr, uint32_t(0)); });
{ double i_22742 = 0.0;
for (; ({ double t43554 = i_22742; (t43554 < (num(m3_22725) * 3.0)); }); (i_22742 = (i_22742 + 1.0))) {
{
Value X_22743 = add(x_22706, Value(((((-0.9) + (1.8 * num(f2628(30.0, i_22742, o_22710)))) * w_22708) / 2.0))); double y02_22744 = (num(y_22707) - (num(h4_22709) * (0.2 + (0.55 * num(f2628(31.0, i_22742, o_22710))))));
(void)({ const Value t43555 = c2_22711; ({ const Value t43556[] = {X_22743, Value(y02_22744)}; invoke(t43555, NM(148), SITE(27805), t43556, uint32_t(2)); }); });
(void)({ const Value t43557 = c2_22711; ({ const Value t43558[] = {add(X_22743, Value(((num(f2628(32.0, i_22742, o_22710)) - 0.5) * 2.0))), Value((y02_22744 + (num(h4_22709) * (0.08 + (0.16 * num(f2628(33.0, i_22742, o_22710)))))))}; invoke(t43557, NM(147), SITE(27806), t43558, uint32_t(2)); }); });
}
} }
(void)({ const Value t43560 = ({ const Value t43559[] = {f2629(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc14_22714, L2_22712, air_22716), Value(0.45)}; call(css11_22713, undefined, t43559, uint32_t(2)); }); set(c2_22711, NM(140), t43560, SITE(27807)); t43560; });
(void)({ const double t43561 = 0.8; set(c2_22711, NM(144), Value(t43561), SITE(27808)); t43561; });
(void)({ const Value t43562 = c2_22711; invoke(t43562, NM(145), SITE(27809), nullptr, uint32_t(0)); });
}
}
Value d_22726 = get(o_22710, NM(230), SITE(27810)); double hard_22727 = ({ double t43563 = (0.2 + (0.5 * num(get(L2_22712, NM(230), SITE(27811))))); (t43563 * (0.35 + (0.65 * num(get(L2_22712, NM(231), SITE(27812)))))); });
(void)({ const Value t43564 = c2_22711; invoke(t43564, NM(141), SITE(27813), nullptr, uint32_t(0)); });
(void)({ const Value t43565 = c2_22711; ({ const Value t43566[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.02))), Value((num(y_22707) - (num(h4_22709) * 1.1)))}; invoke(t43565, NM(148), SITE(27814), t43566, uint32_t(2)); }); });
(void)({ const Value t43567 = c2_22711; ({ const Value t43568[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.1))), Value((num(y_22707) - (num(h4_22709) * 0.6)))}; invoke(t43567, NM(147), SITE(27815), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = c2_22711; ({ const Value t43570[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.04))), Value((num(y_22707) - (num(h4_22709) * 0.3)))}; invoke(t43569, NM(147), SITE(27816), t43570, uint32_t(2)); }); });
(void)({ const Value t43571 = c2_22711; ({ const Value t43572[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.12))), add(y_22707, Value(2.0))}; invoke(t43571, NM(147), SITE(27817), t43572, uint32_t(2)); }); });
(void)({ const Value t43573 = c2_22711; ({ const Value t43574[] = {Value((num(x_22706) - (num(d_22726) * w_22708))), add(y_22707, Value(2.0))}; invoke(t43573, NM(147), SITE(27818), t43574, uint32_t(2)); }); });
(void)({ const Value t43575 = c2_22711; ({ const Value t43576[] = {Value((num(x_22706) - (num(d_22726) * w_22708))), Value((num(y_22707) - (num(h4_22709) * 1.1)))}; invoke(t43575, NM(147), SITE(27819), t43576, uint32_t(2)); }); });
(void)({ const Value t43577 = c2_22711; invoke(t43577, NM(146), SITE(27820), nullptr, uint32_t(0)); });
(void)({ const Value t43580 = ({ const Value t43578[] = {({ const Value t43579[] = {f2629(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc14_22714, L2_22712, air_22716), get(L2_22712, NM(63), SITE(27821)), Value(0.2)}; call(mixc14_22714, undefined, t43579, uint32_t(3)); }), Value(hard_22727)}; call(css11_22713, undefined, t43578, uint32_t(2)); }); set(c2_22711, NM(49), t43580, SITE(27822)); t43580; });
(void)({ const Value t43581 = c2_22711; invoke(t43581, NM(143), SITE(27823), nullptr, uint32_t(0)); });
(void)({ const Value t43582 = c2_22711; invoke(t43582, NM(141), SITE(27824), nullptr, uint32_t(0)); });
{ double i_22745 = 0.0;
for (; (i_22745 <= 12.0); (i_22745 = (i_22745 + 1.0))) {
(void)({ const Value t43584 = c2_22711; ({ const Value t43585[] = {Value(({ double t43586 = (num(x_22706) - (w_22708 * 0.6)); (t43586 + (((w_22708 * 1.2) * i_22745) / 12.0)); })), Value((num(y_22707) - (num(h4_22709) * (0.09 + (0.07 * num(f2628(40.0, i_22745, o_22710)))))))}; invoke(t43584, NM(147), SITE(27825), t43585, uint32_t(2)); }); });
} }
(void)({ const Value t43587 = c2_22711; ({ const Value t43588[] = {add(x_22706, Value(w_22708)), add(y_22707, Value(3.0))}; invoke(t43587, NM(147), SITE(27826), t43588, uint32_t(2)); }); });
(void)({ const Value t43589 = c2_22711; ({ const Value t43590[] = {Value((num(x_22706) - w_22708)), add(y_22707, Value(3.0))}; invoke(t43589, NM(147), SITE(27827), t43590, uint32_t(2)); }); });
(void)({ const Value t43591 = c2_22711; invoke(t43591, NM(146), SITE(27828), nullptr, uint32_t(0)); });
(void)({ const Value t43593 = ({ const Value t43592[] = {f2629((truthy(get(o_22710, NM(439), SITE(27829))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc14_22714, L2_22712, air_22716)}; call(css11_22713, undefined, t43592, uint32_t(1)); }); set(c2_22711, NM(49), t43593, SITE(27830)); t43593; });
(void)({ const Value t43594 = c2_22711; invoke(t43594, NM(143), SITE(27831), nullptr, uint32_t(0)); });
(void)({ const Value t43595 = c2_22711; invoke(t43595, NM(61), SITE(27832), nullptr, uint32_t(0)); });
(void)({ const Value t43596 = c2_22711; invoke(t43596, NM(141), SITE(27833), nullptr, uint32_t(0)); });
(void)({ const Value t43597 = l_22719; ({ const Value t43598[] = {Value(function(w2632, "", 2, {c2_22711}, 2))}; invoke(t43597, NM(12), SITE(27834), t43598, uint32_t(1)); }); });
(void)({ const Value t43601 = ({ const Value t43599[] = {({ const Value t43600[] = {get(K_22705, NM(204), SITE(27835)), get(L2_22712, NM(246), SITE(27836)), Value(air_22716)}; call(mixc14_22714, undefined, t43600, uint32_t(3)); }), Value(0.6)}; call(css11_22713, undefined, t43599, uint32_t(2)); }); set(c2_22711, NM(140), t43601, SITE(27837)); t43601; });
(void)({ const double t43602 = 0.9; set(c2_22711, NM(144), Value(t43602), SITE(27838)); t43602; });
(void)({ const Value t43603 = c2_22711; invoke(t43603, NM(145), SITE(27839), nullptr, uint32_t(0)); });
return undefined;
}
// function 70030
Value w2647(const Call& c) { (void)c;     Value q2_22886 = c[0]; 
return element(q2_22886, 1.0);
}
// sodalakes 73884
Value f2751(Value K_23840) { Globals& G = *now_; 
const Value t45993 = K_23840; needObject(t45993); Value c2_23841 = get(t45993, NM(110), SITE(29180)); Value css11_23842 = get(t45993, NM(198), SITE(29181)); Value mixc14_23843 = get(t45993, NM(199), SITE(29182)); Value L2_23844 = get(t45993, NM(154), SITE(29183)); Value PX_23845 = get(t45993, NM(268), SITE(29184)); Value PY_23846 = get(t45993, NM(269), SITE(29185)); Value world_23847 = get(t45993, NM(101), SITE(29186)); Value on13_23848 = ({ const Value t45994 = world_23847; ({ const Value t45995[] = {get(K_23840, NM(64), SITE(29187)), Value(function(w2752, "", 1, {}, 2))}; invoke(t45994, NM(274), SITE(29188), t45995, uint32_t(2)); }); });
if (less(on13_23848, Value(0.1), 0)) {
return undefined;
}
Value H6_23849 = ({ const Value t45996 = get(K_23840, NM(63), SITE(29189)); ({ const Value t45997[] = {get(K_23840, NM(64), SITE(29190)), Value(1300.0)}; invoke(t45996, NM(6), SITE(29191), t45997, uint32_t(2)); }); });
(void)({ const Value t45998 = c2_23841; invoke(t45998, NM(54), SITE(29192), nullptr, uint32_t(0)); });
(void)({ const Value t45999 = c2_23841; const Value t46001 = get(t45999, NM(163), SITE(29193)); const double t46002 = (num(t46001) * num(on13_23848)); set(t45999, NM(163), Value(t46002), SITE(29194)); t46002; });
for (Walk t46003(({ const Value t46005[] = {get(world_23847, NM(86), SITE(29195)), get(K_23840, NM(64), SITE(29196))}; call(G.lakes_2198, undefined, t46005, uint32_t(2)); })); t46003.next();) { const Value t46004 = listOf(t46003.now()); Value cx_23854 = element(t46004, 0.0); Value a2_23855 = element(t46004, 1.0); Value b_23856 = element(t46004, 2.0);
{
Value zc_23857 = add(Value(1000.0), b_23856);
if ((({ Value t46006 = element(f2753(add(cx_23854, Value((num(a2_23855) * 1.2))), zc_23857, PX_23845, PY_23846, H6_23849), 0.0); less(t46006, get(get(K_23840, NM(212), SITE(29197)), NM(0), SITE(29198)), 0); }) || ({ Value t46007 = element(f2753(Value((num(cx_23854) - (num(a2_23855) * 1.2))), zc_23857, PX_23845, PY_23846, H6_23849), 0.0); less(t46007, get(K_23840, NM(272), SITE(29199)), 1); }))) {
continue;
}
(void)f2754(1.07, c2_23841, world_23847, cx_23854, a2_23855, zc_23857, b_23856, PX_23845, PY_23846, H6_23849);
(void)({ const Value t46012 = ({ const Value t46008[] = {({ const Value t46009[] = {({ const Value t46010 = L2_23844; ({ const Value t46011[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46010, NM(237), SITE(29200), t46011, uint32_t(1)); }); }), get(L2_23844, NM(63), SITE(29201)), Value((0.3 * (1.0 - num(get(L2_23844, NM(231), SITE(29202))))))}; call(mixc14_23843, undefined, t46009, uint32_t(3)); })}; call(css11_23842, undefined, t46008, uint32_t(1)); }); set(c2_23841, NM(49), t46012, SITE(29203)); t46012; });
(void)({ const Value t46013 = c2_23841; invoke(t46013, NM(143), SITE(29204), nullptr, uint32_t(0)); });
(void)f2754(1.0, c2_23841, world_23847, cx_23854, a2_23855, zc_23857, b_23856, PX_23845, PY_23846, H6_23849);
Value y02_23859 = element(f2753(cx_23854, add(zc_23857, b_23856), PX_23845, PY_23846, H6_23849), 1.0); Value y12_23860 = element(f2753(cx_23854, Value((num(zc_23857) - num(b_23856))), PX_23845, PY_23846, H6_23849), 1.0); Value g_23861 = ({ const Value t46014 = c2_23841; ({ const Value t46015[] = {Value(0.0), y02_23859, Value(0.0), y12_23860}; invoke(t46014, NM(233), SITE(29205), t46015, uint32_t(4)); }); });
(void)({ const Value t46016 = g_23861; ({ const Value t46017[] = {Value(0.0), ({ const Value t46018[] = {({ const Value t46019[] = {get(L2_23844, NM(246), SITE(29206)), get(L2_23844, NM(38), SITE(29207)), Value(0.3)}; call(mixc14_23843, undefined, t46019, uint32_t(3)); })}; call(css11_23842, undefined, t46018, uint32_t(1)); })}; invoke(t46016, NM(234), SITE(29208), t46017, uint32_t(2)); }); });
(void)({ const Value t46020 = g_23861; ({ const Value t46021[] = {Value(1.0), ({ const Value t46022[] = {({ const Value t46023[] = {({ const Value t46024[] = {get(L2_23844, NM(246), SITE(29209)), get(L2_23844, NM(38), SITE(29210)), Value(0.5)}; call(mixc14_23843, undefined, t46024, uint32_t(3)); }), ({ const Value t46025 = L2_23844; ({ const Value t46026[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t46025, NM(237), SITE(29211), t46026, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_23843, undefined, t46023, uint32_t(3)); })}; call(css11_23842, undefined, t46022, uint32_t(1)); })}; invoke(t46020, NM(234), SITE(29212), t46021, uint32_t(2)); }); });
(void)({ const Value t46027 = g_23861; set(c2_23841, NM(49), t46027, SITE(29213)); t46027; });
(void)({ const Value t46028 = c2_23841; invoke(t46028, NM(143), SITE(29214), nullptr, uint32_t(0)); });
Value pink_23862 = ({ const Value t46029[] = {({ const Value t46030 = L2_23844; ({ const Value t46031[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t46030, NM(237), SITE(29215), t46031, uint32_t(1)); }); }), get(L2_23844, NM(63), SITE(29216)), Value((0.1 + (0.5 * (1.0 - num(get(L2_23844, NM(231), SITE(29217)))))))}; call(mixc14_23843, undefined, t46029, uint32_t(3)); });
{ double j_23869 = 0.0;
for (; (j_23869 < 3.0); (j_23869 = (j_23869 + 1.0))) {
{
(void)({ const Value t46033 = c2_23841; invoke(t46033, NM(141), SITE(29218), nullptr, uint32_t(0)); });
{ double e_23870 = 0.0;
for (; (e_23870 < 190.0); (e_23870 = (e_23870 + 1.0))) {
{
Value u_23871 = ({ const Value t46035[] = {Value(double(i32(num(cx_23854)) | i32(0.0))), Value(j_23869), Value(e_23870)}; call(G.hash_29, undefined, t46035, uint32_t(3)); }); double gz_23872 = ({ double t46037 = (M_PI * ((j_23869 == 2.0) ? (1.12 + (0.76 * num(u_23871))) : (0.1 + (0.8 * num(u_23871))))); (t46037 + (0.004 * std::sin(({ double t46036 = (num(get(K_23840, NM(105), SITE(29219))) * 0.13); (t46036 + e_23870); })))); }); double q2_23873 = ({ Value t46040 = ({ Value t46038 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t46038, j_23869); }); (num(t46040) - (0.06 * num(({ const Value t46039[] = {Value(e_23870), Value(j_23869), Value(3.0)}; call(G.hash_29, undefined, t46039, uint32_t(3)); })))); }); Value dens_23874 = ({ const Value t46041[] = {get(world_23847, NM(86), SITE(29220)), Value(2515.0), Value(({ double t46042 = (num(u_23871) * 9.0); (t46042 + j_23869); }))}; call(G.noise_30, undefined, t46041, uint32_t(3)); });
if (less(dens_23874, Value((-0.25)), 0)) {
continue;
}
const Value t46044 = listOf(({ Value t46043 = add(cx_23854, Value(((num(a2_23855) * q2_23873) * std::cos(gz_23872)))); f2753(t46043, add(zc_23857, Value(((num(b_23856) * q2_23873) * std::sin(gz_23872)))), PX_23845, PY_23846, H6_23849); })); Value x_23875 = element(t46044, 0.0); Value y_23876 = element(t46044, 1.0);
if ((less(x_23875, Value((num(get(get(K_23840, NM(212), SITE(29221)), NM(0), SITE(29222))) - 4.0)), 0) || less(x_23875, add(get(K_23840, NM(272), SITE(29223)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t46045 = c2_23841; ({ const Value t46046[] = {Value((num(x_23875) - 1.7)), Value((num(y_23876) - 1.6)), Value(3.4), Value(1.7)}; invoke(t46045, NM(235), SITE(29224), t46046, uint32_t(4)); }); });
}
} }
(void)({ const Value t46048 = ({ const Value t46047[] = {pink_23862, Value((0.9 - (0.2 * j_23869)))}; call(css11_23842, undefined, t46047, uint32_t(2)); }); set(c2_23841, NM(49), t46048, SITE(29225)); t46048; });
(void)({ const Value t46049 = c2_23841; invoke(t46049, NM(143), SITE(29226), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_23844, NM(299), SITE(29227)), Value(0.05), 1)) {
{
(void)f2754(0.98, c2_23841, world_23847, cx_23854, a2_23855, zc_23857, b_23856, PX_23845, PY_23846, H6_23849);
(void)({ const Value t46051 = ({ const Value t46050[] = {get(L2_23844, NM(204), SITE(29228)), Value((0.06 * num(get(L2_23844, NM(299), SITE(29229)))))}; call(css11_23842, undefined, t46050, uint32_t(2)); }); set(c2_23841, NM(49), t46051, SITE(29230)); t46051; });
(void)({ const Value t46052 = c2_23841; invoke(t46052, NM(143), SITE(29231), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46053 = c2_23841; invoke(t46053, NM(61), SITE(29232), nullptr, uint32_t(0)); });
return undefined;
}
// mudhouse 74053
Value f2766(Value K_24008, Value P14_24009, Value mat5_24010, Value r_24011, Value w_24012, Value h4_24013, Value col_24014, bool big3_24015) { Globals& G = *now_; 
Value c1_24016 = ({ const Value t46260[] = {col_24014}; call(mat5_24010, undefined, t46260, uint32_t(1)); });
(void)({ const Value t46261 = P14_24009; ({ const Value t46262[] = {listed({listed({Value((((-num(w_24012)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_24012)) / 2.0)), h4_24013}), listed({Value((num(w_24012) / 2.0)), h4_24013}), listed({Value(((num(w_24012) / 2.0) + 0.2)), Value(0.0)})}), c1_24016}; invoke(t46261, NM(211), SITE(29353), t46262, uint32_t(2)); }); });
if (big3_24015) {
{
{ double e_24017 = 0.0;
for (; ({ double t46264 = e_24017; (t46264 < (num(w_24012) / 1.1)); }); (e_24017 = (e_24017 + 1.0))) {
(void)({ const Value t46265 = P14_24009; ({ const Value t46266[] = {Value((({ double t46267 = ((-num(w_24012)) / 2.0); (t46267 + (e_24017 * 1.1)); }) + 0.1)), h4_24013, Value(0.55), Value(0.45), c1_24016}; invoke(t46265, NM(212), SITE(29354), t46266, uint32_t(5)); }); });
} }
(void)({ const Value t46268 = P14_24009; ({ const Value t46269[] = {listed({listed({listed({Value(((-num(w_24012)) / 2.0)), Value((num(h4_24013) - 0.3))}), listed({Value((num(w_24012) / 2.0)), Value((num(h4_24013) - 0.3))})})}), ({ const Value t46270[] = {K_24008, Value(0.2)}; call(G.shade6_2188, undefined, t46270, uint32_t(2)); }), Value(0.8)}; invoke(t46268, NM(213), SITE(29355), t46269, uint32_t(3)); }); });
}
}
(void)({ const Value t46271 = P14_24009; ({ const Value t46272[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t46273[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_24010, undefined, t46273, uint32_t(1)); })}; invoke(t46271, NM(461), SITE(29356), t46272, uint32_t(2)); }); });
for (Walk t46274(listed({Value((-1.0)), Value(1.0)})); t46274.next();) { Value d_24018 = t46274.now();
if (less(w_24012, Value(5.0), 1)) {
(void)({ const Value t46275 = P14_24009; ({ const Value t46276[] = {Value((((num(d_24018) * num(w_24012)) * 0.32) - 0.3)), Value((num(h4_24013) * 0.6)), Value(0.6), Value(0.7), ({ const Value t46277[] = {K_24008, ({ const Value t46278[] = {add(Value(30.0), d_24018)}; call(r_24011, undefined, t46278, uint32_t(1)); })}; call(G.pane3_2077, undefined, t46277, uint32_t(2)); })}; invoke(t46275, NM(212), SITE(29357), t46276, uint32_t(5)); }); });
}
}
return undefined;
}
// blanketman 74968
Value f2795(Value K_24218, Value X_24219, Value z_24220, Value i_24221, Value dir_24222, Value walk4_24223) { Globals& G = *now_; if (missing(dir_24222)) dir_24222 = Value(1.0); 
(void)({ const Value t46787 = K_24218; ({ const Value t46788[] = {X_24219, z_24220, ({ Obj* t46789 = object(3); copyInto(t46789, ({ const Value t46790 = K_24218; ({ const Value t46791[] = {i_24221}; invoke(t46790, NM(330), SITE(29600), t46791, uint32_t(1)); }); })); t46789->put(NM(96), dir_24222); t46789->put(NM(93), walk4_24223); Value{t46789}; })}; invoke(t46787, NM(107), SITE(29601), t46788, uint32_t(3)); }); });
Value q2_24224 = ({ Value t46792 = G.WOOL_2213; element(t46792, Jmod(double(i32(num(i_24221)) & i32(255.0)), 5.0)); }); Value P14_24225 = ({ const Value t46793[] = {K_24218, X_24219, z_24220, dir_24222, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_24224}; call(G.cloth_2211, undefined, t46793, uint32_t(6)); });
if (less(get(P14_24225, NM(200), SITE(29602)), Value(4.0), 1)) {
(void)({ const Value t46794 = P14_24225; ({ const Value t46795[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t46796 = K_24218; ({ const Value t46797[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t46796, NM(198), SITE(29603), t46797, uint32_t(2)); }); }), Value(1.0)}; invoke(t46794, NM(213), SITE(29604), t46795, uint32_t(3)); }); });
}
(void)({ const Value t46798[] = {K_24218, P14_24225, Value(0.02), Value(1.7)}; call(G.strawhat_2212, undefined, t46798, uint32_t(4)); });
return undefined;
}
// airboat 79311
Value f2827(Value K_24624, Value P14_24625, Value mat5_24626, Value seed2_24627, Value run9_24628, bool on13_24629) { Globals& G = *now_; 
const Value t47550 = K_24624; needObject(t47550); Value c2_24630 = get(t47550, NM(110), SITE(30094)); Value css11_24631 = get(t47550, NM(198), SITE(30095)); Value time_24632 = get(t47550, NM(105), SITE(30096));
(void)({ const Value t47551 = P14_24625; ({ const Value t47552[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t47553[] = {({ Value t47554 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t47554, Jmod(num(seed2_24627), 3.0)); })}; call(mat5_24626, undefined, t47553, uint32_t(1)); })}; invoke(t47551, NM(461), SITE(30097), t47552, uint32_t(2)); }); });
(void)({ const Value t47555 = P14_24625; ({ const Value t47556[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t47557[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_24626, undefined, t47557, uint32_t(1)); }), Value(1.2)}; invoke(t47555, NM(213), SITE(30098), t47556, uint32_t(3)); }); });
(void)({ const Value t47558 = P14_24625; ({ const Value t47559[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t47560[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_24626, undefined, t47560, uint32_t(1)); })}; invoke(t47558, NM(212), SITE(30099), t47559, uint32_t(5)); }); });
(void)({ const Value t47561 = c2_24630; invoke(t47561, NM(141), SITE(30100), nullptr, uint32_t(0)); });
(void)({ const Value t47562 = c2_24630; ({ const Value t47563[] = {({ const Value t47564 = P14_24625; ({ const Value t47565[] = {Value((-2.3))}; invoke(t47564, NM(90), SITE(30101), t47565, uint32_t(1)); }); }), ({ const Value t47566 = P14_24625; ({ const Value t47567[] = {Value(1.7)}; invoke(t47566, NM(207), SITE(30102), t47567, uint32_t(1)); }); }), Value((0.26 * num(get(P14_24625, NM(200), SITE(30103))))), Value((1.12 * num(get(P14_24625, NM(200), SITE(30104))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47562, NM(142), SITE(30105), t47563, uint32_t(7)); }); });
(void)({ const Value t47568 = get(P14_24625, NM(205), SITE(30106)); set(c2_24630, NM(140), t47568, SITE(30107)); t47568; });
(void)({ const Value t47574 = ({ const Value t47569[] = {({ const Value t47570 = K_24624; ({ const Value t47571[] = {({ const Value t47572 = get(K_24624, NM(154), SITE(30108)); ({ const Value t47573[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t47572, NM(237), SITE(30109), t47573, uint32_t(1)); }); }), get(get(K_24624, NM(154), SITE(30110)), NM(63), SITE(30111)), Value(0.1)}; invoke(t47570, NM(199), SITE(30112), t47571, uint32_t(3)); }); }), Value((on13_24629 ? 0.5 : 0.18))}; call(css11_24631, undefined, t47569, uint32_t(2)); }); set(c2_24630, NM(49), t47574, SITE(30113)); t47574; });
(void)({ const Value t47575 = c2_24630; invoke(t47575, NM(143), SITE(30114), nullptr, uint32_t(0)); });
(void)({ const Value t47576 = c2_24630; invoke(t47576, NM(145), SITE(30115), nullptr, uint32_t(0)); });
if (!on13_24629) {
(void)({ const Value t47577 = P14_24625; ({ const Value t47578[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t47579[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_24626, undefined, t47579, uint32_t(1)); }), Value(1.4)}; invoke(t47577, NM(213), SITE(30116), t47578, uint32_t(3)); }); });
}
(void)({ const Value t47580 = P14_24625; ({ const Value t47581[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t47582[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_24626, undefined, t47582, uint32_t(1)); })}; invoke(t47580, NM(211), SITE(30117), t47581, uint32_t(2)); }); });
if (on13_24629) {
{
(void)({ const Value t47583 = P14_24625; ({ const Value t47584[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t47585[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24626, undefined, t47585, uint32_t(1)); }), Value(false)}; invoke(t47583, NM(215), SITE(30118), t47584, uint32_t(5)); }); });
(void)({ const Value t47586 = P14_24625; ({ const Value t47587[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t47588[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_24626, undefined, t47588, uint32_t(1)); }), Value(false)}; invoke(t47586, NM(212), SITE(30119), t47587, uint32_t(6)); }); });
for (Walk t47589(listed({Value(0.55), Value(0.95)})); t47589.next();) { Value x_24633 = t47589.now();
{
(void)({ const Value t47590 = P14_24625; ({ const Value t47591[] = {x_24633, Value(1.85), Value(0.14), ({ const Value t47592[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24626, undefined, t47592, uint32_t(1)); }), Value(false)}; invoke(t47590, NM(215), SITE(30120), t47591, uint32_t(5)); }); });
(void)({ const Value t47593 = P14_24625; ({ const Value t47594[] = {Value((num(x_24633) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t47595[] = {({ Value t47596 = G.SHADE_2311; element(t47596, Jmod(num(add(seed2_24627, Value((less(x_24633, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_24626, undefined, t47595, uint32_t(1)); }), Value(false)}; invoke(t47593, NM(212), SITE(30121), t47594, uint32_t(6)); }); });
}
}
(void)({ const Value t47597 = P14_24625; ({ const Value t47598[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t47599[] = {({ const Value t47600 = K_24624; ({ const Value t47601[] = {get(get(K_24624, NM(154), SITE(30122)), NM(246), SITE(30123)), G.WHITE15_2304, Value((0.5 * num(get(get(K_24624, NM(154), SITE(30124)), NM(231), SITE(30125)))))}; invoke(t47600, NM(199), SITE(30126), t47601, uint32_t(3)); }); }), Value(0.5)}; call(css11_24631, undefined, t47599, uint32_t(2)); }), Value(false)}; invoke(t47597, NM(211), SITE(30127), t47598, uint32_t(3)); }); });
}
}
(void)({ run9_24628; undefined; });
(void)({ time_24632; undefined; });
return undefined;
}
// function 80722
Value w2879(const Call& c) { (void)c;   const double a2_25080 = num(c.fn->held_()[0]); const double b_25081 = num(c.fn->held_()[1]); Box* v_25089 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __25090 = c[0]; Value e_25091 = c[1]; 
return listed({Value(((a2_25080 + 0.5) + ((num(e_25091) * (b_25081 - 1.0)) / 24.0))), Value(({ double t48563 = (7.0 + (num(v_25089->v) * 3.0)); (t48563 + (1.1 * std::sin(num(({ double t48562 = (num(e_25091) * 0.8); add(Value(t48562), v_25089->v); }))))); }))});
}
// function 80850
Value w2888(const Call& c) { (void)c;   const Value w_25145 = c.fn->held_()[0];  Value __25174 = c[0]; Value e_25175 = c[1]; 
return listed({listed({Value(((num(e_25175) * num(w_25145)) / 16.0)), Value(4.2)}), listed({Value(((num(e_25175) * num(w_25145)) / 16.0)), Value(5.0)})});
}
// lobby 82641
Value f2903(Value K_25316, Value i_25317, Value X_25318, Value m3_25319) { Globals& G = *now_; 
Value mat5_25321 = ({ const Value t49196[] = {K_25316}; call(G.near6_2075, undefined, t49196, uint32_t(1)); }); Value P14_25322 = ({ const Value t49197[] = {K_25316, ({ const Value t49198 = K_25316; ({ const Value t49199[] = {X_25318, Value(60.0)}; invoke(t49198, NM(268), SITE(30905), t49199, uint32_t(2)); }); }), add(({ const Value t49200 = K_25316; ({ const Value t49201[] = {({ const Value t49202 = get(K_25316, NM(101), SITE(30906)); ({ const Value t49203[] = {add(X_25318, Value(24.0))}; invoke(t49202, NM(344), SITE(30907), t49203, uint32_t(1)); }); }), Value(60.0)}; invoke(t49200, NM(269), SITE(30908), t49201, uint32_t(2)); }); }), Value(1.0)), m3_25319, ({ const Value t49204 = K_25316; ({ const Value t49205[] = {get(K_25316, NM(204), SITE(30909)), Value(0.7)}; invoke(t49204, NM(198), SITE(30910), t49205, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t49197, uint32_t(5)); }); const Value t49206 = K_25316; needObject(t49206); Value L2_25323 = get(t49206, NM(154), SITE(30911));
(void)({ const double t49207 = 0.9; set(get(K_25316, NM(110), SITE(30912)), NM(144), Value(t49207), SITE(30913)); t49207; });
double w_25324 = 34.0; Value lit6_25325 = ({ const Value t49208 = L2_25323; ({ const Value t49209[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49208, NM(81), SITE(30914), t49209, uint32_t(4)); }); });
(void)({ const Value t49210 = P14_25322; ({ const Value t49211[] = {Value(4.0), Value(0.0), Value(w_25324), Value(6.4), ({ const Value t49212[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_25321, undefined, t49212, uint32_t(1)); })}; invoke(t49210, NM(212), SITE(30915), t49211, uint32_t(5)); }); });
(void)({ const Value t49213 = P14_25322; ({ const Value t49214[] = {Value(5.4), Value(0.3), Value((w_25324 - 2.8)), Value(4.8), ({ const Value t49215 = K_25316; ({ const Value t49216[] = {({ const Value t49217 = K_25316; ({ const Value t49218[] = {({ const Value t49219 = L2_25323; ({ const Value t49220[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t49219, NM(237), SITE(30916), t49220, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_25325)))}; invoke(t49217, NM(199), SITE(30917), t49218, uint32_t(3)); }); })}; invoke(t49215, NM(198), SITE(30918), t49216, uint32_t(1)); }); })}; invoke(t49213, NM(212), SITE(30919), t49214, uint32_t(5)); }); });
(void)f229(K_25316, P14_25322, Value(5.4), 0.3, (w_25324 - 2.8), 4.8, i_25317, lit6_25325);
(void)({ const Value t49221 = P14_25322; ({ const Value t49222[] = {({ const Value t49223 = global(NM(136), SITE(30920)); ({ const Value t49224[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2905, "", 2, {}, 2))}; invoke(t49223, NM(80), SITE(30921), t49224, uint32_t(2)); }); }), ({ const Value t49225[] = {G.CREAM4_2432}; call(mat5_25321, undefined, t49225, uint32_t(1)); }), Value(1.1)}; invoke(t49221, NM(213), SITE(30922), t49222, uint32_t(3)); }); });
(void)({ const Value t49226 = P14_25322; ({ const Value t49227[] = {Value(2.6), Value(6.2), Value((w_25324 + 2.8)), Value(0.8), ({ const Value t49228[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_25321, undefined, t49228, uint32_t(1)); })}; invoke(t49226, NM(212), SITE(30923), t49227, uint32_t(5)); }); });
(void)({ const Value t49229 = P14_25322; ({ const Value t49230[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t49231[] = {({ Value t49232 = G.SHADE_2311; element(t49232, double(i32((num(f2904(1.0, K_25316, i_25317)) * 6.0)) | i32(0.0))); })}; call(mat5_25321, undefined, t49231, uint32_t(1)); })}; invoke(t49229, NM(211), SITE(30924), t49230, uint32_t(2)); }); });
(void)({ const Value t49233 = P14_25322; ({ const Value t49234[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t49235[] = {G.CREAM4_2432}; call(mat5_25321, undefined, t49235, uint32_t(1)); }), Value(2.0)}; invoke(t49233, NM(213), SITE(30925), t49234, uint32_t(3)); }); });
Value t_25326 = ({ Value t49236 = G.RESORTS_2445; element(t49236, Jmod((double(i32(num(i_25317)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_25330 = ({ Value t49238 = G.NEON3_2073; element(t49238, ({ Value t49237 = listed({TX(2049), TX(2051), TX(1967), TX(2050)}); element(t49237, double(i32((num(f2904(2.0, K_25316, i_25317)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t49239[] = {K_25316, P14_25322, t_25326, Value(21.0), Value(7.4), Value(1.5), ({ const Value t49240 = K_25316; ({ const Value t49241[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_25330, ({ const Value t49242[] = {get(L2_25323, NM(189), SITE(30926)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t49242, uint32_t(3)); })}; invoke(t49240, NM(199), SITE(30927), t49241, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2081, undefined, t49239, uint32_t(8)); });
}
for (Walk t49243(listed({Value(2.0), Value(40.0), Value(43.4)})); t49243.next();) { Value a2_25331 = t49243.now();
(void)({ double t49246 = (9.0 + (4.0 * num(({ const Value t49244[] = {i_25317, Value(double(i32(num(a2_25331)) | i32(0.0)))}; call(G.hash_29, undefined, t49244, uint32_t(2)); })))); double t49247 = double(i32(num(add(Value((num(i_25317) * 3.0)), a2_25331))) & i32(1023.0)); f2823(K_25316, P14_25322, a2_25331, Value(t49246), Value(t49247), ({ const Value t49245[] = {G.LEAF3_2431}; call(mat5_25321, undefined, t49245, uint32_t(1)); }), TX(2033)); });
}
{ double e_25332 = 0.0;
for (; (e_25332 < 5.0); (e_25332 = (e_25332 + 1.0))) {
(void)({ const Value t49249 = P14_25322; ({ const Value t49250[] = {Value((39.6 + (e_25332 * 1.5))), Value(0.5), Value(0.85), ({ const Value t49251[] = {(truthy(double(i32(e_25332) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_25321, undefined, t49251, uint32_t(1)); }), Value(false)}; invoke(t49249, NM(215), SITE(30928), t49250, uint32_t(5)); }); });
} }
for (Walk t49252(listed({listed({Value(7.0), ({ Value t49254 = listed({TX(198), TX(1943), TX(198), TX(2040)}); element(t49254, double(i32((num(f2904(3.0, K_25316, i_25317)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t49255 = listed({TX(2040), TX(198), TX(1943)}); element(t49255, double(i32((num(f2904(4.0, K_25316, i_25317)) * 3.0)) | i32(0.0))); })})})); t49252.next();) { const Value t49253 = listOf(t49252.now()); Value a2_25333 = element(t49253, 0.0); Value k_25334 = element(t49253, 1.0);
(void)({ const Value t49256 = K_25316; ({ const Value t49257[] = {made(SHAPE(430), {k_25334, add(X_25318, a2_25333), Value(1.0), Value(0.0), Value(4.6), ({ Value t49259 = G.COATS4_2320; element(t49259, ({ double t49258 = double(i32(num(add(Value((num(f2904(5.0, K_25316, i_25317)) * 8.0)), a2_25333))) | i32(0.0)); Jmod(t49258, num(lengthOf(G.COATS4_2320, SITE(30929)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_25316, NM(101), SITE(30930)), NM(344), SITE(30931))}; invoke(t49256, NM(1454), SITE(30932), t49257, uint32_t(3)); }); });
}
if (less(get(L2_25323, NM(328), SITE(30933)), Value((-20.0)), 1)) {
{ double e_25335 = 0.0;
for (; (e_25335 < 4.0); (e_25335 = (e_25335 + 1.0))) {
(void)({ const Value t49261 = K_25316; ({ const Value t49262[] = {({ Value t49263 = add(X_25318, Value(15.0)); add(t49263, Value((e_25335 * 4.0))); }), Value(59.0), ({ Obj* t49264 = object(4); copyInto(t49264, ({ const Value t49265 = K_25316; ({ const Value t49266[] = {Value(double(i32(({ double t49267 = (num(i_25317) * 5.0); (t49267 + e_25335); })) & i32(4095.0)))}; invoke(t49265, NM(330), SITE(30934), t49266, uint32_t(1)); }); })); t49264->put(NM(112), (truthy(e_25335) ? ({ 0.0; undefined; }) : TX(2081))); t49264->put(NM(96), Value((truthy(double(i32(e_25335) & i32(1.0))) ? 1.0 : (-1.0)))); t49264->put(NM(10), ((e_25335 == 2.0) ? TX(2082) : ({ 0.0; undefined; }))); Value{t49264}; })}; invoke(t49261, NM(107), SITE(30935), t49262, uint32_t(3)); }); });
} }
}
if (less(get(L2_25323, NM(189), SITE(30936)), Value(0.01), 1)) {
(void)({ const Value t49268[] = {K_25316, ({ const Value t49269 = P14_25322; ({ const Value t49270[] = {Value(21.0)}; invoke(t49269, NM(90), SITE(30937), t49270, uint32_t(1)); }); }), ({ const Value t49271 = P14_25322; ({ const Value t49272[] = {Value(3.0)}; invoke(t49271, NM(207), SITE(30938), t49272, uint32_t(1)); }); }), Value((16.0 * num(get(P14_25322, NM(200), SITE(30939))))), G.WARM16_2430, Value((0.2 * num(lit6_25325)))}; call(G.glow2_2079, undefined, t49268, uint32_t(6)); });
}
return undefined;
}
// lockSounds 83998
Value f2929(Value w_25515, Value s2_25516) { Globals& G = *now_; 
Value q2_25517 = ({ const Value t49734[] = {w_25515, s2_25516}; call(G.lockAt_2484, undefined, t49734, uint32_t(2)); }); Value S37_25518 = ({ const Value t49736 = q2_25517; !truthy(t49736) ? t49736 : ({ const Value t49735[] = {w_25515, q2_25517}; call(G.stateOf_2491, undefined, t49735, uint32_t(2)); }); });
return (truthy(S37_25518) ? ({ const Value t49739 = ({ const Value t49737 = get(S37_25518, NM(904), SITE(31307)); ({ const Value t49738[] = {Value(0.0)}; invoke(t49737, NM(292), SITE(31308), t49738, uint32_t(1)); }); }); ({ const Value t49740[] = {Value(function(w2930, "", 1, {s2_25516}, 2))}; invoke(t49739, NM(41), SITE(31309), t49740, uint32_t(1)); }); }) : Value(array()));
}
Value w2929(const Call& c) { (void)c;  return Value(f2929(c[0], c[1])); }
// function 86068
Value w3011(const Call& c) { (void)c;   const double X_26084 = num(c.fn->held_()[0]); const Value K_25996 = c.fn->held_()[1]; const Value Q_25997 = c.fn->held_()[2]; const double z_26086 = num(c.fn->held_()[3]); const Value r_26083 = c.fn->held_()[4]; const Value busy3_26003 = c.fn->held_()[5];   
{ double e_26094 = 0.0;
for (; (e_26094 < 2.0); (e_26094 = (e_26094 + 1.0))) {
{
double x_26095 = ((X_26084 + (e_26094 * 3.0)) - 1.5);
(void)f3030(K_25996, Q_25997, x_26095, z_26086, less(({ const Value t50989[] = {Value((5.0 + e_26094))}; call(r_26083, undefined, t50989, uint32_t(1)); }), busy3_26003, 0));
}
} }
return undefined;
}
// function 87085
Value w3127(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26789 = c.fn->held_()[1];  Value B12_26805 = c[0]; 
return ({ const Value t52798 = G.TOWER2_2536; ({ const Value t52799[] = {B12_26805, Value(2.0), Value(1.4), Value(f3125(6.0, i_26794, Q_26789))}; invoke(t52798, NM(1600), SITE(33228), t52799, uint32_t(4)); }); });
}
// function 87968
Value w3182(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_27250 = c[0]; 
return ({ const Value t53627[] = {B12_27250, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_27248->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2669, undefined, t53627, uint32_t(4)); });
}
// at14 88116
Value f3197(double z0_27347, double h0_27348, Value z1_27349, double h1_27350, Value col_27351, Value c2_27335, Value PX_27336, double a2_27341, Value PY_27337, double b_27342, Value K_27333) { 
(void)({ const Value t53912 = c2_27335; invoke(t53912, NM(141), SITE(33889), nullptr, uint32_t(0)); });
(void)({ const Value t53913 = c2_27335; ({ const Value t53914[] = {({ const Value t53915[] = {Value(a2_27341), Value(z0_27347)}; call(PX_27336, undefined, t53915, uint32_t(2)); }), ({ const Value t53916[] = {add(f3196(a2_27341, K_27333), Value(h0_27348)), Value(z0_27347)}; call(PY_27337, undefined, t53916, uint32_t(2)); })}; invoke(t53913, NM(148), SITE(33890), t53914, uint32_t(2)); }); });
(void)({ const Value t53917 = c2_27335; ({ const Value t53918[] = {({ const Value t53919[] = {Value(b_27342), Value(z0_27347)}; call(PX_27336, undefined, t53919, uint32_t(2)); }), ({ const Value t53920[] = {add(f3196(b_27342, K_27333), Value(h0_27348)), Value(z0_27347)}; call(PY_27337, undefined, t53920, uint32_t(2)); })}; invoke(t53917, NM(147), SITE(33891), t53918, uint32_t(2)); }); });
(void)({ const Value t53921 = c2_27335; ({ const Value t53922[] = {({ const Value t53923[] = {Value(b_27342), z1_27349}; call(PX_27336, undefined, t53923, uint32_t(2)); }), ({ const Value t53924[] = {add(f3196(b_27342, K_27333), Value(h1_27350)), z1_27349}; call(PY_27337, undefined, t53924, uint32_t(2)); })}; invoke(t53921, NM(147), SITE(33892), t53922, uint32_t(2)); }); });
(void)({ const Value t53925 = c2_27335; ({ const Value t53926[] = {({ const Value t53927[] = {Value(a2_27341), z1_27349}; call(PX_27336, undefined, t53927, uint32_t(2)); }), ({ const Value t53928[] = {add(f3196(a2_27341, K_27333), Value(h1_27350)), z1_27349}; call(PY_27337, undefined, t53928, uint32_t(2)); })}; invoke(t53925, NM(147), SITE(33893), t53926, uint32_t(2)); }); });
(void)({ const Value t53929 = c2_27335; invoke(t53929, NM(146), SITE(33894), nullptr, uint32_t(0)); });
(void)({ const Value t53930 = col_27351; set(c2_27335, NM(49), t53930, SITE(33895)); t53930; });
(void)({ const Value t53931 = c2_27335; invoke(t53931, NM(143), SITE(33896), nullptr, uint32_t(0)); });
return undefined;
}
// function 89901
Value w3266(const Call& c) { (void)c;   const Value x_27865 = c.fn->held_()[0]; const double C4_27877 = num(c.fn->held_()[1]); const double S37_27878 = num(c.fn->held_()[2]); const double R3_27867 = num(c.fn->held_()[3]); const double y_27866 = num(c.fn->held_()[4]);  const Value t55082 = listOf(c[0]); Value u_27880 = element(t55082, 0.0); Value v_27881 = element(t55082, 1.0); 
return listed({add(x_27865, Value((({ double t55083 = (num(u_27880) * C4_27877); (t55083 - (num(v_27881) * S37_27878)); }) * R3_27867))), Value((y_27866 + (({ double t55084 = (num(u_27880) * S37_27878); (t55084 + (num(v_27881) * C4_27877)); }) * R3_27867)))});
}
// mat5 90113
Value f3270(Value q2_27909, Value K_27891, Box* mat5_27908) { 
return ({ const Value t55115 = K_27891; ({ const Value t55116[] = {({ const Value t55117 = mat5_27908->v; ({ const Value t55118[] = {q2_27909}; invoke(t55117, NM(1610), SITE(34666), t55118, uint32_t(1)); }); })}; invoke(t55115, NM(198), SITE(34667), t55116, uint32_t(1)); }); });
}
Value w3270(const Call& c) { (void)c; const Value K_27891 = c.fn->held_()[0]; Box* mat5_27908 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3270(c[0], K_27891, mat5_27908)); }
// door4 90130
Value f3280(double x_27943, double y_27944, Value P14_27919, Value dark4_27930, Value warm14_27932, Value L2_27925, Value K_27918) { Globals& G = *now_; if (missing(y_27944)) y_27944 = 0.0; 
(void)({ const Value t55228 = P14_27919; ({ const Value t55229[] = {Value((x_27943 - 1.2)), Value(y_27944), Value(2.4), Value(2.9), dark4_27930}; invoke(t55228, NM(212), SITE(34716), t55229, uint32_t(5)); }); });
(void)({ const Value t55230 = P14_27919; ({ const Value t55231[] = {Value((x_27943 - 0.8)), Value((y_27944 + 0.1)), Value(1.6), Value(2.4), warm14_27932}; invoke(t55230, NM(212), SITE(34717), t55231, uint32_t(5)); }); });
if (less(get(L2_27925, NM(189), SITE(34718)), Value(0.02), 1)) {
(void)({ const Value t55232[] = {K_27918, ({ const Value t55233 = P14_27919; ({ const Value t55234[] = {Value(x_27943)}; invoke(t55233, NM(90), SITE(34719), t55234, uint32_t(1)); }); }), ({ const Value t55235 = P14_27919; ({ const Value t55236[] = {Value((y_27944 + 1.6))}; invoke(t55235, NM(207), SITE(34720), t55236, uint32_t(1)); }); }), Value((3.4 * num(get(P14_27919, NM(200), SITE(34721))))), G.WARM20_2725, Value((0.5 * num(get(L2_27925, NM(189), SITE(34722)))))}; call(G.glow2_2079, undefined, t55232, uint32_t(6)); });
}
return undefined;
}
// function 91061
Value w3295(const Call& c) { (void)c;     Value q2_28083 = c[0]; 
return Value((truthy(get(q2_28083, NM(1530), SITE(34916))) ? 1.0 : 0.0));
}
// woods3 91191
Value f3307(Value K_28166, Value n3_28167, Value z_28168, Value i0_28169, Value N8_28170, Value x02_28171, Value dx_28172, Value SP_28173, Value Y_28174) { Globals& G = *now_; 
const Value t55654 = K_28166; needObject(t55654); Value c2_28175 = get(t55654, NM(110), SITE(34987)); Value L2_28176 = get(t55654, NM(154), SITE(34988)); Value css11_28177 = get(t55654, NM(198), SITE(34989)); Value mixc14_28178 = get(t55654, NM(199), SITE(34990)); Value world_28179 = get(t55654, NM(101), SITE(34991)); Value land_28180 = get(t55654, NM(63), SITE(34992)); Value PY_28181 = get(t55654, NM(269), SITE(34993)); Value tone3_28182 = get(t55654, NM(256), SITE(34994)); Value G15_28183 = element(G.CROWN_2848, z_28168); double m3_28184 = ({ Value t55655 = get(K_28166, NM(166), SITE(34995)); (num(t55655) / num(add(z_28168, get(K_28166, NM(257), SITE(34996))))); }); Value sd_28185 = get(world_28179, NM(86), SITE(34997)); Value R3_28186 = element(get(land_28180, NM(586), SITE(34998)), n3_28167); double a2_28187 = (std::floor(((num(i0_28169) * num(dx_28172)) / num(G15_28183))) - 13.0); double b_28188 = (std::ceil(((num(add(i0_28169, N8_28170)) * num(dx_28172)) / num(G15_28183))) + 13.0); Value W__28189 = construct(global(NM(375), SITE(34999)), nullptr, uint32_t(0)); Value fall2_28192 = ({ const Value t55656[] = {K_28166}; call(G.seasonHue_2849, undefined, t55656, uint32_t(1)); }); Value top2_28193 = Value(array()); Value kind3_28194 = Value(array()); Value all6_28195 = Value(array()); Value TH2_28196 = Value(array()); Value low9_28197 = (truthy(({ const Value t55660 = get(({ Value t55658 = get(K_28166, NM(351), SITE(35000)); element(t55658, get(K_28166, NM(352), SITE(35001))); }), NM(439), SITE(35002)); truthy(t55660) ? t55660 : get(({ Value t55659 = get(K_28166, NM(351), SITE(35003)); element(t55659, get(K_28166, NM(354), SITE(35004))); }), NM(439), SITE(35005)); })) ? ({ const Value t55657[] = {Value(0.6), z_28168}; call(PY_28181, undefined, t55657, uint32_t(2)); }) : Value(1000000000.0)); Value B12_28198 = get(get(world_28179, NM(63), SITE(35006)), NM(956), SITE(35007)); Value room7_28199 = ({ const Value t55665 = ({ const Value t55663 = ({ const Value t55661 = get(K_28166, NM(183), SITE(35008)); ({ const Value t55662[] = {Value(function(w3312, "", 1, {z_28168, world_28179}, 2))}; invoke(t55661, NM(4), SITE(35009), t55662, uint32_t(1)); }); }); ({ const Value t55664[] = {Value(function(w3313, "", 1, {B12_28198, z_28168}, 2))}; invoke(t55663, NM(41), SITE(35010), t55664, uint32_t(1)); }); }); ({ const Value t55666[] = {({ const Value t55669 = ({ const Value t55667 = get(K_28166, NM(183), SITE(35011)); ({ const Value t55668[] = {Value(function(w3314, "", 1, {}, 2))}; invoke(t55667, NM(4), SITE(35012), t55668, uint32_t(1)); }); }); ({ const Value t55670[] = {Value(function(w3315, "", 1, {z_28168}, 2))}; invoke(t55669, NM(41), SITE(35013), t55670, uint32_t(1)); }); })}; invoke(t55665, NM(366), SITE(35014), t55666, uint32_t(1)); }); });
bool any2_28200 = false; double left_28201 = 16.0;
{ double i_28223 = a2_28187;
for (; (i_28223 <= b_28188); (i_28223 = (i_28223 + 1.0))) {
{
double X_28224 = (i_28223 * num(G15_28183)); Value H6_28225 = f3310(((X_28224 / num(dx_28172)) - num(i0_28169)), R3_28186, land_28180, n3_28167, K_28166, i0_28169); double k0_28226 = std::floor((X_28224 / 160.0)); double up6_28227 = (num(H6_28225) - num(({ const Value t55672 = world_28179; ({ const Value t55673[] = {Value(X_28224)}; invoke(t55672, NM(344), SITE(35015), t55673, uint32_t(1)); }); }))); Value D9_28228 = f3306(world_28179, n3_28167, i_28223, X_28224); Value g_28229 = get(D9_28228, NM(201), SITE(35016)); Value p_28230 = ({ const Value t55674[] = {f3308(k0_28226, W__28189, world_28179), f3308((k0_28226 + 1.0), W__28189, world_28179), Value(((X_28224 / 160.0) - k0_28226))}; call(G.mix_26, undefined, t55674, uint32_t(3)); });
(void)({ double t55679 = (i_28223 - a2_28187); ({ const double t55678 = (less(p_28230, Value(0.05), 0) ? 0.0 : ({ Value t55677 = ({ const Value t55675[] = {Value((up6_28227 + (7.0 * num(g_28229)))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t55675, uint32_t(3)); }); (num(t55677) * num(({ const Value t55676[] = {add(p_28230, Value((num(g_28229) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t55676, uint32_t(3)); }))); })); put(top2_28193, Value(t55679), Value(t55678)); t55678; }); });
for (Walk t55680(room7_28199); t55680.next();) { const Value t55681 = listOf(t55680.now()); Value S37_28231 = element(t55681, 0.0); Value W8_28232 = element(t55681, 1.0);
{
double e_28233 = (std::fabs((X_28224 - num(S37_28231))) - num(W8_28232));
if ((e_28233 < 14.0)) {
(void)({ const Value t55682 = top2_28193; const Value t55683 = Value((i_28223 - a2_28187)); const Value t55684 = element(t55682, t55683); const double t55685 = (num(t55684) * num(({ const Value t55686[] = {Value((e_28233 / 14.0))}; call(G.clamp_25, undefined, t55686, uint32_t(1)); }))); put(t55682, t55683, Value(t55685)); t55685; });
}
}
}
(void)({ double t55688 = (i_28223 - a2_28187); ({ const Value t55687 = get(D9_28228, NM(9), SITE(35017)); put(kind3_28194, Value(t55688), t55687); t55687; }); });
(void)({ const Value t55689 = D9_28228; put(all6_28195, Value((i_28223 - a2_28187)), t55689); t55689; });
if (less(element(top2_28193, (i_28223 - a2_28187)), Value(0.1), 1)) {
(void)(any2_28200 = true);
}
}
} }
if (!any2_28200) {
return undefined;
}
Value z2_28202 = element(made(SHAPE(518), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_28168); double dx2_28203 = ({ double t55690 = (5.0 * num(z2_28202)); (t55690 / num(get(K_28166, NM(166), SITE(35018)))); }); Value n22_28204 = add(n3_28167, Value(1.0)); Value R22_28205 = element(get(land_28180, NM(586), SITE(35019)), n22_28204); Value p0_28206 = ({ const Value t55691 = K_28166; ({ const Value t55692[] = {get(K_28166, NM(64), SITE(35020)), z2_28202}; invoke(t55691, NM(268), SITE(35021), t55692, uint32_t(2)); }); }); double bands_28209 = (less(z_28168, Value(1000.0), 1) ? 6.0 : (less(z_28168, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_28210 = listed({({ const Value t55693[] = {z_28168, ({ const Value t55694 = K_28166; ({ const Value t55695[] = {({ const Value t55696 = L2_28176; ({ const Value t55697[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t55696, NM(237), SITE(35022), t55697, uint32_t(1)); }); }), Value(0.8)}; invoke(t55694, NM(253), SITE(35023), t55695, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55693, uint32_t(2)); }), ({ const Value t55698[] = {z_28168, ({ const Value t55699 = K_28166; ({ const Value t55700[] = {({ const Value t55701 = L2_28176; ({ const Value t55702[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t55701, NM(237), SITE(35024), t55702, uint32_t(1)); }); }), Value(0.8)}; invoke(t55699, NM(253), SITE(35025), t55700, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55698, uint32_t(2)); }), ({ const Value t55703[] = {z_28168, ({ const Value t55704 = K_28166; ({ const Value t55705[] = {({ const Value t55706 = L2_28176; ({ const Value t55707[] = {element(fall2_28192, 0.0)}; invoke(t55706, NM(237), SITE(35026), t55707, uint32_t(1)); }); }), Value(0.9)}; invoke(t55704, NM(253), SITE(35027), t55705, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55703, uint32_t(2)); }), ({ const Value t55708[] = {z_28168, ({ const Value t55709 = K_28166; ({ const Value t55710[] = {({ const Value t55711 = L2_28176; ({ const Value t55712[] = {element(fall2_28192, 1.0)}; invoke(t55711, NM(237), SITE(35028), t55712, uint32_t(1)); }); }), Value(0.9)}; invoke(t55709, NM(253), SITE(35029), t55710, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55708, uint32_t(2)); })});
(void)({ const Value t55713 = c2_28175; invoke(t55713, NM(54), SITE(35030), nullptr, uint32_t(0)); });
(void)({ const double t55714 = 0.7; set(c2_28175, NM(144), Value(t55714), SITE(35031)); t55714; });

{ Box* q2_28242 = box(Value(0.0));
for (bool t55715 = false;; t55715 = true) { if (t55715) { q2_28242 = box(q2_28242->v); (q2_28242->v = Value((num(q2_28242->v) + 1.0)));
 } if (!less(q2_28242->v, Value(bands_28209), 0)) break;
{
Value sets2_28243 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_28244 = box(Value(a2_28187));
for (bool t55716 = false;; t55716 = true) { if (t55716) { i_28244 = box(i_28244->v); (i_28244->v = Value((num(i_28244->v) + 1.0)));
 } if (!less(i_28244->v, Value(b_28188), 2)) break;
{
Value t_28245 = ({ Value t55717 = i_28244->v; f3318(num(t55717), num(q2_28242->v), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); });
if (less(t_28245, Value(0.1), 0)) {
continue;
}
Value H_2_28246 = get(element(all6_28195, (num(i_28244->v) - a2_28187)), NM(167), SITE(35032)); double X_28248 = (num(({ Value t55719 = ({ Value t55718 = i_28244->v; add(t55718, Value((0.5 * double(i32(num(q2_28242->v)) & i32(1.0))))); }); add(t55719, Value((0.5 * (num(f3319(0.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)) - 0.5)))); })) * num(G15_28183)); double u_28249 = ((X_28248 / num(dx_28172)) - num(i0_28169)); double j_28250 = std::floor(u_28249); Value y_28251 = ({ Value t55724 = (((j_28250 >= 0.0) && (j_28250 < (num(N8_28170) - 1.0))) ? ({ const Value t55720[] = {element(Y_28174, j_28250), element(Y_28174, (j_28250 + 1.0)), Value((u_28249 - j_28250))}; call(G.mix_26, undefined, t55720, uint32_t(3)); }) : ({ const Value t55721[] = {f3310(u_28249, R3_28186, land_28180, n3_28167, K_28166, i0_28169), z_28168}; call(PY_28181, undefined, t55721, uint32_t(2)); })); add(t55724, Value(({ double t55723 = (({ double t55722 = (num(q2_28242->v) * num(G15_28183)); (t55722 * (0.8 + (0.28 * num(q2_28242->v)))); }) * m3_28184); (t55723 * (1.0 + (0.35 * (num(f3319(5.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)) - 0.5)))); }))); }); bool leafy_28252 = less(({ Value t55725 = element(kind3_28194, (num(i_28244->v) - a2_28187)); add(t55725, Value((0.5 * (num(f3319(7.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)) - 0.5)))); }), Value((-0.05)), 2); double T4_28253 = ({ double t55726 = (((!leafy_28252 ? (15.0 + (8.0 * num(f3319(1.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)))) : (9.0 + (5.0 * num(f3319(1.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246))))) * m3_28184) * num(t_28245)); (t55726 * (0.8 + (0.07 * num(q2_28242->v)))); });
if (truthy(({ const Value t55737 = ({ const Value t55733 = ({ const Value t55730 = ({ const bool t55729 = ({ double t55727 = (num(y_28251) - T4_28253); less(Value(t55727), get(K_28166, NM(266), SITE(35033)), 1); }); t55729 ? Value(t55729) : ({ const Value t55728 = q2_28242->v; !truthy(t55728) ? t55728 : Value(less(t_28245, Value(0.75), 0)); }); }); truthy(t55730) ? t55730 : Value(less(y_28251, low9_28197, 1)); }); truthy(t55733) ? t55733 : ({ const Value t55732 = q2_28242->v; !truthy(t55732) ? t55732 : Value(({ double t55731 = (num(y_28251) - T4_28253); less(Value(t55731), f3317(X_28248, PY_28181, R22_28205, land_28180, n22_28204, K_28166, dx2_28203, z2_28202, z_28168, p0_28206), 1); })); }); }); truthy(t55737) ? t55737 : Value((less(q2_28242->v, Value(3.0), 1) && less(y_28251, ({ const Value t55734[] = {add(({ const Value t55735 = world_28179; ({ const Value t55736[] = {Value(X_28248)}; invoke(t55735, NM(344), SITE(35034), t55736, uint32_t(1)); }); }), Value(2.0)), z_28168}; call(PY_28181, undefined, t55734, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_28254 = (!leafy_28252 ? (less(f3319(2.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3319(2.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t55738 = element(sets2_28243, k_28254); ({ const Value t55739[] = {({ const Value t55740 = K_28166; ({ const Value t55741[] = {Value(X_28248), z_28168}; invoke(t55740, NM(268), SITE(35035), t55741, uint32_t(2)); }); }), y_28251, Value(T4_28253), f3319(3.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246), Value((((less(add(q2_28242->v, Value(1.0)), Value(bands_28209), 0) && less(add(y_28251, Value(((num(G15_28183) * (0.8 + (0.28 * num(q2_28242->v)))) * m3_28184))), low9_28197, 0)) && (({ Value t55745 = ({ double t55742 = (num(i_28244->v) - 1.0); f3318(t55742, num(add(q2_28242->v, Value(1.0))), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); }); Value t55746 = ({ Value t55743 = i_28244->v; f3318(num(t55743), num(add(q2_28242->v, Value(1.0))), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); }); Jmin(Jmin(num(t55745), num(t55746)), num(({ Value t55744 = add(i_28244->v, Value(1.0)); f3318(num(t55744), num(add(q2_28242->v, Value(1.0))), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_28195, (num(i_28244->v) - a2_28187)), NM(904), SITE(35036))}; invoke(t55738, NM(5), SITE(35037), t55739, uint32_t(6)); }); });
}
} }
{ double k_28256 = 0.0;
for (; (k_28256 < 4.0); (k_28256 = (k_28256 + 1.0))) {
{
Value l_28257 = element(sets2_28243, k_28256);
if (!truthy(lengthOf(l_28257, SITE(35038)))) {
continue;
}
(void)({ const Value t55748 = c2_28175; invoke(t55748, NM(141), SITE(35039), nullptr, uint32_t(0)); });
{ double e_28258 = 0.0;
for (; ({ double t55750 = e_28258; less(Value(t55750), lengthOf(l_28257, SITE(35040)), 0); }); (void)(e_28258 = (e_28258 + 6.0))) {
{
Value x_28259 = element(l_28257, e_28258); Value y_28260 = element(l_28257, (e_28258 + 1.0)); Value T4_28261 = element(l_28257, (e_28258 + 2.0)); Value r_28262 = element(l_28257, (e_28258 + 3.0)); Value foot7_28263 = element(l_28257, (e_28258 + 4.0)); double u_28264 = Jmax(0.35, (num(T4_28261) * 0.035)); double W8_28265 = ({ double t55752 = ({ double t55751 = (num(G15_28183) * m3_28184); (t55751 * ((k_28256 < 2.0) ? 0.56 : 0.78)); }); (t55752 * (0.9 + (0.3 * num(r_28262)))); }); double F6_28266 = Jmin(num(low9_28197), num(add(y_28260, Value(((1.1 * num(G15_28183)) * m3_28184)))));
Value O2_28267 = null;
if (truthy(({ const bool t55753 = equal(get(c2_28175, NM(286), SITE(35041)), Value(true)); !t55753 ? Value(t55753) : get(G.KEPT_255, NM(81), SITE(35042)); }))) {
{
Value out8_28268 = element(l_28257, (e_28258 + 5.0)); Value was_28269 = element(out8_28268, q2_28242->v);
if (truthy(({ const Value t55759 = ({ const Value t55758 = ({ const Value t55757 = ({ const Value t55756 = ({ const Value t55754 = was_28269; !truthy(t55754) ? t55754 : Value(equal(get(was_28269, NM(200), SITE(35043)), Value(m3_28184))); }); !truthy(t55756) ? t55756 : Value(({ Value t55755 = get(was_28269, NM(117), SITE(35044)); equal(t55755, Value(k_28256)); })); }); !truthy(t55757) ? t55757 : Value(equal(get(was_28269, NM(173), SITE(35045)), foot7_28263)); }); !truthy(t55758) ? t55758 : Value((std::fabs((num(get(was_28269, NM(809), SITE(35046))) - num(T4_28261))) < 0.02)); }); !truthy(t55759) ? t55759 : Value((std::fabs(num(add(Value((num(get(was_28269, NM(255), SITE(35047))) - F6_28266)), y_28260))) < 0.02)); }))) {
{
if (truthy(({ const Value t55762 = get(was_28269, NM(186), SITE(35048)); !truthy(t55762) ? t55762 : ({ const Value t55760 = c2_28175; ({ const Value t55761[] = {get(was_28269, NM(186), SITE(35049)), x_28259, y_28260}; invoke(t55760, NM(1616), SITE(35050), t55761, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_28267 = was_28269);
}
} else {
(void)({ Value t55764 = q2_28242->v; ({ const Value t55763 = made(SHAPE(519), {Value(m3_28184), Value(k_28256), foot7_28263, T4_28261, Value((F6_28266 - num(y_28260))), null}); put(out8_28268, t55764, t55763); t55763; }); });
}
}
}
if ((k_28256 < 2.0)) {
{
if (truthy(foot7_28263)) {
{
(void)({ const Value t55765 = c2_28175; ({ const Value t55766[] = {Value((num(x_28259) - u_28264)), y_28260}; invoke(t55765, NM(148), SITE(35051), t55766, uint32_t(2)); }); });
(void)({ const Value t55767 = c2_28175; ({ const Value t55768[] = {Value((num(x_28259) - u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.1)))}; invoke(t55767, NM(147), SITE(35052), t55768, uint32_t(2)); }); });
(void)({ const Value t55769 = c2_28175; ({ const Value t55770[] = {Value((num(x_28259) - (W8_28265 * 0.55))), Value((num(y_28260) - (num(T4_28261) * 0.07)))}; invoke(t55769, NM(147), SITE(35053), t55770, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55771 = c2_28175; ({ const Value t55772[] = {Value((num(x_28259) - W8_28265)), Value(F6_28266)}; invoke(t55771, NM(148), SITE(35054), t55772, uint32_t(2)); }); });
}
(void)({ const Value t55773 = c2_28175; ({ const Value t55774[] = {Value((num(x_28259) - (W8_28265 * 0.96))), Value((num(y_28260) - (num(T4_28261) * (truthy(foot7_28263) ? 0.13 : 0.3))))}; invoke(t55773, NM(147), SITE(35055), t55774, uint32_t(2)); }); });
(void)({ const Value t55775 = c2_28175; ({ const Value t55776[] = {Value((num(x_28259) - (W8_28265 * 0.5))), Value((num(y_28260) - (num(T4_28261) * 0.74)))}; invoke(t55775, NM(147), SITE(35056), t55776, uint32_t(2)); }); });
(void)({ const Value t55777 = c2_28175; ({ const Value t55778[] = {add(x_28259, Value(((W8_28265 * 0.1) * (num(r_28262) - 0.5)))), Value((num(y_28260) - num(T4_28261)))}; invoke(t55777, NM(147), SITE(35057), t55778, uint32_t(2)); }); });
(void)({ const Value t55779 = c2_28175; ({ const Value t55780[] = {add(x_28259, Value((W8_28265 * 0.52))), Value((num(y_28260) - (num(T4_28261) * 0.7)))}; invoke(t55779, NM(147), SITE(35058), t55780, uint32_t(2)); }); });
(void)({ const Value t55781 = c2_28175; ({ const Value t55782[] = {add(x_28259, Value(W8_28265)), Value((num(y_28260) - (num(T4_28261) * (truthy(foot7_28263) ? 0.11 : 0.26))))}; invoke(t55781, NM(147), SITE(35059), t55782, uint32_t(2)); }); });
if (truthy(foot7_28263)) {
{
(void)({ const Value t55783 = c2_28175; ({ const Value t55784[] = {add(x_28259, Value((W8_28265 * 0.5))), Value((num(y_28260) - (num(T4_28261) * 0.06)))}; invoke(t55783, NM(147), SITE(35060), t55784, uint32_t(2)); }); });
(void)({ const Value t55785 = c2_28175; ({ const Value t55786[] = {add(x_28259, Value(u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.1)))}; invoke(t55785, NM(147), SITE(35061), t55786, uint32_t(2)); }); });
(void)({ const Value t55787 = c2_28175; ({ const Value t55788[] = {add(x_28259, Value(u_28264)), y_28260}; invoke(t55787, NM(147), SITE(35062), t55788, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55789 = c2_28175; ({ const Value t55790[] = {add(x_28259, Value(W8_28265)), Value(F6_28266)}; invoke(t55789, NM(147), SITE(35063), t55790, uint32_t(2)); }); });
}
}
} else {
{
double o_28270 = (((num(r_28262) - 0.5) * W8_28265) * 0.7); double H6_28271 = (num(T4_28261) * (0.86 + (0.3 * num(r_28262))));
if (truthy(foot7_28263)) {
{
(void)({ const Value t55791 = c2_28175; ({ const Value t55792[] = {Value((num(x_28259) - u_28264)), y_28260}; invoke(t55791, NM(148), SITE(35064), t55792, uint32_t(2)); }); });
(void)({ const Value t55793 = c2_28175; ({ const Value t55794[] = {Value((num(x_28259) - u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.16)))}; invoke(t55793, NM(147), SITE(35065), t55794, uint32_t(2)); }); });
(void)({ const Value t55795 = c2_28175; ({ const Value t55796[] = {Value((num(x_28259) - (W8_28265 * 0.95))), Value((num(y_28260) - (num(T4_28261) * 0.06))), Value((num(x_28259) - (W8_28265 * 1.02))), Value((num(y_28260) - (H6_28271 * 0.3)))}; invoke(t55795, NM(329), SITE(35066), t55796, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t55797 = c2_28175; ({ const Value t55798[] = {Value((num(x_28259) - (W8_28265 * 0.6))), Value(F6_28266)}; invoke(t55797, NM(148), SITE(35067), t55798, uint32_t(2)); }); });
(void)({ const Value t55799 = c2_28175; ({ const Value t55800[] = {Value((num(x_28259) - (W8_28265 * 1.12))), add(y_28260, Value((num(T4_28261) * 0.1))), Value((num(x_28259) - (W8_28265 * 1.02))), Value((num(y_28260) - (H6_28271 * 0.22)))}; invoke(t55799, NM(329), SITE(35068), t55800, uint32_t(4)); }); });
}
}
(void)({ const Value t55801 = c2_28175; ({ const Value t55802[] = {Value((num(x_28259) - (W8_28265 * 1.04))), Value((num(y_28260) - (H6_28271 * 0.56))), Value(((num(x_28259) - (W8_28265 * 0.62)) + (o_28270 * 0.4))), Value((num(y_28260) - (H6_28271 * 0.6)))}; invoke(t55801, NM(329), SITE(35069), t55802, uint32_t(4)); }); });
(void)({ const Value t55803 = c2_28175; ({ const Value t55804[] = {Value(((num(x_28259) - (W8_28265 * 0.6)) + o_28270)), Value((num(y_28260) - (H6_28271 * 0.96))), Value(((num(x_28259) - (W8_28265 * 0.12)) + o_28270)), Value((num(y_28260) - (H6_28271 * 0.98)))}; invoke(t55803, NM(329), SITE(35070), t55804, uint32_t(4)); }); });
(void)({ const Value t55805 = c2_28175; ({ const Value t55806[] = {add(add(x_28259, Value((W8_28265 * 0.38))), Value(o_28270)), Value((num(y_28260) - (H6_28271 * 1.02))), add(add(x_28259, Value((W8_28265 * 0.48))), Value((o_28270 * 0.5))), Value((num(y_28260) - (H6_28271 * 0.7)))}; invoke(t55805, NM(329), SITE(35071), t55806, uint32_t(4)); }); });
(void)({ const Value t55807 = c2_28175; ({ const Value t55808[] = {add(x_28259, Value((W8_28265 * 0.98))), Value((num(y_28260) - (H6_28271 * 0.68))), add(x_28259, Value((W8_28265 * 1.02))), Value((num(y_28260) - (H6_28271 * 0.26)))}; invoke(t55807, NM(329), SITE(35072), t55808, uint32_t(4)); }); });
if (truthy(foot7_28263)) {
{
(void)({ const Value t55809 = c2_28175; ({ const Value t55810[] = {add(x_28259, Value((W8_28265 * 0.95))), Value((num(y_28260) - (num(T4_28261) * 0.05))), add(x_28259, Value(u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.16)))}; invoke(t55809, NM(329), SITE(35073), t55810, uint32_t(4)); }); });
(void)({ const Value t55811 = c2_28175; ({ const Value t55812[] = {add(x_28259, Value(u_28264)), y_28260}; invoke(t55811, NM(147), SITE(35074), t55812, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55813 = c2_28175; ({ const Value t55814[] = {add(x_28259, Value((W8_28265 * 1.1))), add(y_28260, Value((num(T4_28261) * 0.08))), add(x_28259, Value((W8_28265 * 0.62))), Value(F6_28266)}; invoke(t55813, NM(329), SITE(35075), t55814, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t55815 = O2_28267; !truthy(t55815) ? t55815 : Value((left_28201 > 0.0)); }))) {
{
(left_28201 = (left_28201 - 1.0));
(void)({ Value t55819 = O2_28267; ({ const Value t55818 = ({ const Value t55816 = c2_28175; ({ const Value t55817[] = {x_28259, y_28260}; invoke(t55816, NM(619), SITE(35076), t55817, uint32_t(2)); }); }); set(t55819, NM(186), t55818, SITE(35077)); t55818; }); });
}
}
}
} }
(void)({ const Value t55823 = ({ const Value t55820[] = {({ const Value t55821[] = {element(base9_28210, k_28256), G.BLACK20_2784, Value((0.05 + (0.055 * Jmod(({ double t55822 = (num(q2_28242->v) * 2.0); (t55822 + k_28256); }), 3.0))))}; call(mixc14_28178, undefined, t55821, uint32_t(3)); })}; call(css11_28177, undefined, t55820, uint32_t(1)); }); set(c2_28175, NM(49), t55823, SITE(35078)); t55823; });
(void)({ const Value t55824 = c2_28175; invoke(t55824, NM(143), SITE(35079), nullptr, uint32_t(0)); });
if ((less(z_28168, Value(120.0), 0) && less(get(L2_28176, NM(231), SITE(35080)), Value(0.3), 1))) {
{
(void)({ const Value t55827 = ({ const Value t55825[] = {({ const Value t55826[] = {element(base9_28210, k_28256), G.BLACK20_2784, Value(0.3)}; call(mixc14_28178, undefined, t55826, uint32_t(3)); }), Value(0.5)}; call(css11_28177, undefined, t55825, uint32_t(2)); }); set(c2_28175, NM(140), t55827, SITE(35081)); t55827; });
(void)({ const Value t55828 = c2_28175; invoke(t55828, NM(145), SITE(35082), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t55829 = c2_28175; invoke(t55829, NM(61), SITE(35083), nullptr, uint32_t(0)); });
return undefined;
}
// function 91503
Value w3334(const Call& c) { (void)c;   const Value key7_28344 = c.fn->held_()[0];  Value q2_28399 = c[0]; 
return ({ const Value t56058 = element(q2_28399, key7_28344); truthy(t56058) ? t56058 : Value(0.0); });
}
// function 91704
Value w3348(const Call& c) { (void)c;     Value __28559 = c[0]; Value i_28560 = c[1]; 
return Value(Jmod(num(i_28560), 2.0));
}
// function 98643
Value w3672(const Call& c) { (void)c;   const Value z_30937 = c.fn->held_()[0]; const Value Z6_30921 = c.fn->held_()[1]; Box* i_30936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_30934 = c.fn->held_()[3]; const double c0_30916 = num(c.fn->held_()[4]); const Value sc_30907 = c.fn->held_()[5]; const Value b_30913 = c.fn->held_()[6]; const double turn4_30917 = num(c.fn->held_()[7]); const Value out8_30909 = c.fn->held_()[8];  Value e_30945 = c[0]; 
return ({ Value t61828 = add(f3669(Value((num(add(z_30937, element(Z6_30921, add(i_30936->v, Value(1.0))))) / 2.0)), side7_30934, c0_30916, sc_30907, b_30913, turn4_30917), e_30945); f3670(t61828, Value((num(add(z_30937, element(Z6_30921, add(i_30936->v, Value(1.0))))) / 2.0)), side7_30934, sc_30907, out8_30909); });
}
// find 99843
Value f3718(Value w_31219, Value from3_31220, Value site_31221) { 

Value s2_31223 = from3_31220;
for (Walk t62258(({ const Value t62259 = get(site_31221, NM(355), SITE(38253)); truthy(t62259) ? t62259 : Value(array()); })); t62258.next();) { Value r_31227 = t62258.now();
{
if (!truthy(({ Value t62261; t62261 = ({ const Value t62262 = get(get(w_31219, NM(63), SITE(38254)), NM(371), SITE(38255)); if (t62262.none()) goto L62260; element(t62262, r_31227); }); L62260: t62261; }))) {
continue;
}
bool now3_31228 = (equal(get(({ const Value t62263 = w_31219; ({ const Value t62264[] = {from3_31220, Value(12.0)}; invoke(t62263, NM(6), SITE(38256), t62264, uint32_t(2)); }); }), NM(355), SITE(38257)), r_31227) && equal(get(({ const Value t62265 = w_31219; ({ const Value t62266[] = {add(from3_31220, Value(1500.0)), Value(12.0)}; invoke(t62265, NM(6), SITE(38258), t62266, uint32_t(2)); }); }), NM(355), SITE(38259)), r_31227)); Value q2_31229 = (now3_31228 ? from3_31220 : ({ Value t62268; t62268 = ({ const Value t62269 = w_31219; const Value t62270 = get(t62269, NM(381), SITE(38260)); if (t62270.none()) goto L62267; ({ const Value t62271[] = {r_31227, from3_31220}; call(t62270, t62269, t62271, uint32_t(2)); }); }); L62267: t62268; }));
if (((equal(q2_31229, null) || equal(q2_31229, ({ 0.0; undefined; }))) || ((num(q2_31229) - num(from3_31220)) > 2500000.0))) {
continue;
}
(void)(s2_31223 = (now3_31228 ? from3_31220 : add(q2_31229, Value(2700.0))));
break;
}
}
{ double i_31230 = 0.0;
for (; ((i_31230 < 60.0) && !f3719(s2_31223, w_31219)); (i_31230 = (i_31230 + 1.0))) {
(void)(s2_31223 = add(s2_31223, Value(250.0)));
} }
return s2_31223;
}
// U2 102234
Value f3801(Value x_31773, Value y_31774, Value card3_31754, double W8_31763, double T4_31764) { 
return listed({Value(((num(x_31773) - num(get(card3_31754, NM(304), SITE(39432)))) / W8_31763)), Value(((num(get(card3_31754, NM(612), SITE(39433))) - num(y_31774)) / T4_31764))});
}
Value w3801(const Call& c) { (void)c; const Value card3_31754 = c.fn->held_()[0]; const double W8_31763 = num(c.fn->held_()[1]); const double T4_31764 = num(c.fn->held_()[2]); return Value(f3801(c[0], c[1], card3_31754, W8_31763, T4_31764)); }
// function 102376
Value w3848(const Call& c) { (void)c;     Value a2_32009 = c[0]; Value b_32010 = c[1]; 
return Value((num(a2_32009) - num(b_32010)));
}
// function 104327
Value w4079(const Call& c) { (void)c;     Value v_33440 = c[0]; 
return Value((num(v_33440) * 0.95));
}
// fill 106392
Value f4103(double z0_33552, Value z1_33553, Value y_33554, double i_33555, Value D9_33518, Value high4_33502, Value S37_33501, Value A3_33503) { Globals& G = *now_; 
if (less(element(D9_33518, (i_33555 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_33556 = Jround(num(f4098(Value(z0_33552), A3_33503))); double b_33557 = Jround(num(f4098(z1_33553, A3_33503))); double row7_33558 = (num(({ const Value t66284[] = {Value(Jround(f4099(y_33554, A3_33503))), Value(0.0), Value((num(high4_33502) - 1.0))}; call(G.clamp_25, undefined, t66284, uint32_t(3)); })) * num(S37_33501));
{ double x_33559 = Jmax(0.0, a2_33556);
for (; ({ double t66286 = x_33559; (t66286 <= Jmin((num(S37_33501) - 1.0), b_33557)); }); (x_33559 = (x_33559 + 1.0))) {
{
double q2_33560 = ((row7_33558 + x_33559) * 4.0);
(void)({ const Value t66287 = element(D9_33518, i_33555); put(D9_33518, Value(q2_33560), t66287); t66287; });
(void)({ const Value t66288 = element(D9_33518, (i_33555 + 1.0)); put(D9_33518, Value((q2_33560 + 1.0)), t66288); t66288; });
(void)({ const Value t66289 = element(D9_33518, (i_33555 + 2.0)); put(D9_33518, Value((q2_33560 + 2.0)), t66289); t66289; });
(void)({ const double t66290 = 255.0; put(D9_33518, Value((q2_33560 + 3.0)), Value(t66290)); t66290; });
}
} }
return undefined;
}
// tone 106587
Value w4139(const Call& c) { (void)c;     Value q2_33750 = c[0]; 
return q2_33750;
}
// thin2 106846
double f4181(double z_33987, Value E2_33818) { 
return (truthy(({ const Value t67241 = get(E2_33818, NM(850), SITE(41740)); !truthy(t67241) ? t67241 : Value(less(Value(z_33987), get(E2_33818, NM(850), SITE(41741)), 1)); })) ? 0.5 : 1.0);
}
// X_ 106974
Value f4214(Value y_34161, Value z_34162, Value W8_34040, Value E2_33818, Value len_33829) { Globals& G = *now_; 
return f4193(({ Value t67412 = f4190(y_34161, E2_33818); (num(t67412) * num(({ const Value t67411[] = {get(E2_33818, NM(424), SITE(41806)), Value((num(z_34162) / num(len_33829)))}; call(G.line4_3406, undefined, t67411, uint32_t(2)); }))); }), y_34161, z_34162, E2_33818);
}
Value w4214(const Call& c) { (void)c; const Value W8_34040 = c.fn->held_()[0]; const Value E2_33818 = c.fn->held_()[1]; const Value len_33829 = c.fn->held_()[2]; return Value(f4214(c[0], c[1], W8_34040, E2_33818, len_33829)); }
// function 107077
Value w4241(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value ring5_34050 = c.fn->held_()[1];  const Value t67507 = listOf(c[0]); Value a2_34258 = element(t67507, 0.0); Value b_34259 = element(t67507, 1.0); 
return ({ const Value t67508[] = {element(element(ring5_34050, a2_34258), b_34259)}; call(q2_34251, undefined, t67508, uint32_t(1)); });
}
// Q 107147
Value f4259(Value q2_34379, double k_34380, Value n4_34381, Value put5_33867, Value V3_33866, Value len_33829) { 
for (Walk t67582(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67582.next();) { Value i_34382 = t67582.now();
(void)({ Value t67583 = element(q2_34379, i_34382); f4187(t67583, listed({Value(0.0), Value(0.0)}), Value(k_34380), Value(0.0), n4_34381, V3_33866, len_33829); });
}
return undefined;
}
// function 107243
Value w4269(const Call& c) { (void)c;   const Value a2_34486 = c.fn->held_()[0];  Value v_34494 = c[0]; Value i_34495 = c[1]; 
return Value((num(v_34494) - num(element(a2_34486, i_34495))));
}
// out8 125162
Value f4382(Value l_35046, Value all6_35047, Value span6_35048) { 
return made(SHAPE(645), {l_35046, glue({TX(2513), all6_35047, TX(2514)}), Value(function(w4383, "of", 1, {span6_35048}, 2))});
}
// function 125173
Value w4387(const Call& c) { (void)c;      
return Value(1.0);
}
// function 125484
Value w4402(const Call& c) { (void)c;     Value h4_35115 = c[0]; 
return listed({add(get(h4_35115, NM(75), SITE(42575)), Value(20.0)), Value((num(get(h4_35115, NM(76), SITE(42576))) - 20.0))});
}
// h4 125489
Value f4404(double e_35125, Value w_35106, Value side7_35123, Box* i_35119) { Globals& G = *now_; 
return ({ const Value t69079[] = {get(w_35106, NM(86), SITE(42579)), Value(((7900.0 + e_35125) + (less(side7_35123, Value(0.0), 1) ? 40.0 : 0.0))), i_35119->v}; call(G.hash_29, undefined, t69079, uint32_t(3)); });
}
// edge5 130819
Value f4430(double e_35296, Value L2_35286, Value P14_35235) { 
return ({ const Value t69367 = L2_35286; ({ const Value t69368[] = {Value(function(w4431, "", 1, {P14_35235, Value(e_35296)}, 2))}; invoke(t69367, NM(41), SITE(42743), t69368, uint32_t(1)); }); });
}
// turned2 142630
double f4520(Value beta_35900, Value gamma_35901, Value angle_35902) { Globals& G = *now_; 
double b_35903 = (num(beta_35900) * G.RAD11_4292); double g_35904 = (num(gamma_35901) * G.RAD11_4292); double x_35905 = (std::cos(b_35903) * std::sin(g_35904)); double y_35906 = (-std::sin(b_35903)); double a2_35907 = (num(angle_35902) * G.RAD11_4292);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_35905 * std::cos(a2_35907)) - (y_35906 * std::sin(a2_35907)))))) / G.RAD11_4292);
}
// function 143386
Value w4528(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36025 = c[0]; 
return Value(!equal(get(element(FAULTS2_35932->v, get(x_36025, NM(166), SITE(43515))), NM(1736), SITE(43516)), TX(242)));
}
// function 143491
Value w4608(const Call& c) { (void)c;   const Value eid_36250 = c.fn->held_()[0];  Value x_36254 = c[0]; 
return Value(({ Value t71279 = get(x_36254, NM(1), SITE(44237)); equal(t71279, Value(num(eid_36250))); }));
}
// n3 145914
Value f4788(Value l_36841) { 
return ({ const Value t73260 = ({ Value t73258; t73258 = lengthOf(({ const Value t73259 = l_36841; if (t73259.none()) goto L73257; get(t73259, NM(1937), SITE(46026)); }), SITE(46027)); L73257: t73258; }); truthy(t73260) ? t73260 : Value(0.0); });
}
// function 146593
Value w4850(const Call& c) { (void)c;   const Value s2_37047 = c.fn->held_()[0]; const Value q2_37068 = c.fn->held_()[1];  Value r_37072 = c[0]; 
return f4757(s2_37047, get(q2_37068, NM(179), SITE(47236)), r_37072);
}
// function 146594
Value w4854(const Call& c) { (void)c;     Value x_37076 = c[0]; 
return get(x_37076, NM(833), SITE(47243));
}
// function 146594
Value w4856(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0]; const Value q2_37068 = c.fn->held_()[1];  Value r_37079 = c[0]; 
return ({ const Value t74439[] = {s2_37047, q2_37068, made(SHAPE(494), {r_37079})}; call(G.isThere_4519, undefined, t74439, uint32_t(3)); });
}
// frame3 147634
Value f4943(Value p_37357) { 
(void)({ const Value t75071 = p_37357; ({ const Value t75072[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3601)}; invoke(t75071, NM(108), SITE(47653), t75072, uint32_t(5)); }); });
(void)({ const Value t75073 = p_37357; ({ const Value t75074[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3512)}; invoke(t75073, NM(108), SITE(47654), t75074, uint32_t(5)); }); });
return undefined;
}
// function 149361
Value w5069(const Call& c) { (void)c;     Value p2_37842 = c[0]; 
(void)({ const Value t76154 = p2_37842; ({ const Value t76155[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3819)}; invoke(t76154, NM(108), SITE(48305), t76155, uint32_t(5)); }); });
(void)({ const Value t76156 = p2_37842; ({ const Value t76157[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3820), Value(0.006)}; invoke(t76156, NM(168), SITE(48306), t76157, uint32_t(3)); }); });
(void)({ const Value t76158 = p2_37842; ({ const Value t76159[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3813), Value(0.0)}; invoke(t76158, NM(108), SITE(48307), t76159, uint32_t(6)); }); });
(void)({ const Value t76160 = p2_37842; ({ const Value t76161[] = {TX(3821), Value(0.11), Value(0.02), Value(0.017), TX(3745)}; invoke(t76160, NM(104), SITE(48308), t76161, uint32_t(5)); }); });
return undefined;
}
// swap 149446
Value f5089(Value c2_37895) { Globals& G = *now_; 
const Value t76256 = c2_37895; needObject(t76256); Value G15_37896 = get(t76256, NM(404), SITE(48357)); Value i1_37897 = ({ const Value t76257 = get(c2_37895, NM(2091), SITE(48358)); !t76257.none() ? t76257 : get(G15_37896, NM(92), SITE(48359)); }); Value i2_37898 = ({ const Value t76258 = get(c2_37895, NM(2092), SITE(48360)); !t76258.none() ? t76258 : get(G15_37896, NM(92), SITE(48361)); }); Value H1_37899 = element(({ const Value t76259[] = {i1_37897}; call(G.engineSize_1355, undefined, t76259, uint32_t(1)); }), 1.0); Value H22_37900 = element(({ const Value t76260[] = {i2_37898}; call(G.engineSize_1355, undefined, t76260, uint32_t(1)); }), 1.0); Value d_37901 = ({ const Value t76261[] = {G15_37896}; call(G.side5_4687, undefined, t76261, uint32_t(1)); }); double y02_37902 = (0.24 + G.DECK3_4643); Value clear2_37903 = add(({ Value t76262 = get(G15_37896, NM(2074), SITE(48362)); add(t76262, Value(G.DECK3_4643)); }), Value(0.12)); Value far6_37904 = (less(d_37901, Value(0.0), 1) ? get(G15_37896, NM(512), SITE(48363)) : get(G15_37896, NM(514), SITE(48364))); Value mx_37905 = add(far6_37904, Value((num(d_37901) * 0.62))); Value near13_37906 = listed({({ Value t76263 = get(G15_37896, NM(1842), SITE(48365)); add(t76263, Value((num(d_37901) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_37907 = listed({get(G15_37896, NM(110), SITE(48366)), Value(1.25), Value(1.05)});
return made(SHAPE(827), {TX(2586), listed({Value(3.75), Value(8.7)}), Value(function(w5090, "view", 1, {near13_37906, all6_37907}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2731), TX(2586)}), listed({Value(8.7), TX(2731), TX(2594)}), listed({Value(11.3), TX(2731), TX(3829)})}), ({ Arr* t76264 = array(6); spread(t76264, ({ const Value t76265[] = {Value(0.3), Value(2.1)}; call(G.hauled_4690, undefined, t76265, uint32_t(2)); })); t76264->push(listed({Value(2.36), TX(3684), Value((-5.0)), Value(0.5), Value(3.64)})); t76264->push(listed({Value(3.86), TX(3684), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t76264, ({ const Value t76266[] = {Value(5.4), Value(7.0)}; call(G.hauled_4690, undefined, t76266, uint32_t(2)); })); t76264->push(listed({Value(7.58), TX(3684), Value((-5.0)), Value(0.5), Value(8.53)})); t76264->push(listed({Value(11.4), TX(781)})); Value{t76264}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5091, "at", 1, {Value(y02_37902), clear2_37903, far6_37904, d_37901, mx_37905, G15_37896, i1_37897, i2_37898, H1_37899, H22_37900}, 0))});
}
Value w5089(const Call& c) { (void)c;  return Value(f5089(c[0])); }
// function 149744
Value w5099(const Call& c) { (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const bool sn_37967 = truthy(c.fn->held_()[2]); const Value d_37962 = c.fn->held_()[3]; const Value R3_37960 = c.fn->held_()[4]; const Value hz_37968 = c.fn->held_()[5];  Value p2_37978 = c[0]; 
Value roofs_37979 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3846)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3847)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3848)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3846)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3847)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3848)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3846)})});
for (Walk t76451(roofs_37979); t76451.next();) { const Value t76452 = listOf(t76451.now()); Value a2_37981 = element(t76452, 0.0); Value b_37982 = element(t76452, 1.0); Value z_37983 = element(t76452, 2.0); Value c2_37984 = element(t76452, 3.0);
if (less(a2_37981, Value(L2_37966), 0)) {
{
(void)({ const Value t76453 = p2_37978; ({ const Value t76454[] = {a2_37981, Value(0.0), b_37982, Value((num(z_37983) * 0.62)), ({ const Value t76455[] = {c2_37984}; call(dim10_37963, undefined, t76455, uint32_t(1)); }), Value(0.0)}; invoke(t76453, NM(108), SITE(48478), t76454, uint32_t(6)); }); });
(void)({ const Value t76456 = p2_37978; ({ const Value t76457[] = {listed({listed({Value((num(a2_37981) - 0.1)), Value((num(z_37983) * 0.62))}), listed({add(a2_37981, Value((num(b_37982) * 0.5))), z_37983}), listed({add(add(a2_37981, b_37982), Value(0.1)), Value((num(z_37983) * 0.62))})}), ({ const Value t76458[] = {(sn_37967 ? TX(3849) : TX(3850))}; call(dim10_37963, undefined, t76458, uint32_t(1)); }), Value(0.0)}; invoke(t76456, NM(584), SITE(48479), t76457, uint32_t(3)); }); });
{ double n3_37985 = 0.0;
for (; (n3_37985 < 2.0); (n3_37985 = (n3_37985 + 1.0))) {
(void)({ const Value t76460 = p2_37978; ({ const Value t76461[] = {({ Value t76463 = add(a2_37981, Value(0.2)); add(t76463, Value(({ double t76462 = n3_37985; (t76462 * (num(b_37982) - 0.65)); }))); }), Value((num(z_37983) * 0.3)), Value(0.22), Value(0.26), ((less(d_37962, Value(0.5), 0) && less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3517) : ({ const Value t76464[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim10_37963, undefined, t76464, uint32_t(1)); })), Value(0.0)}; invoke(t76460, NM(108), SITE(48480), t76461, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_37980 = (equal(hz_37968, TX(3807)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_37968, TX(3808)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_37968, TX(3805)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_37986 = 0.0;
for (; (a2_37986 < L2_37966); (void)(a2_37986 = (a2_37986 + 0.16))) {
{
double y_37987 = ({ double t76466 = (0.88 + (0.05 * std::sin((a2_37986 * 9.0)))); (t76466 + (0.04 * num(call(R3_37960, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t76467 = p2_37978; ({ const Value t76468[] = {Value(a2_37986), Value((y_37987 - 0.1)), Value(0.14), ({ const Value t76469[] = {({ const Value t76470 = leaf4_37980; ({ const Value t76471[] = {Value(function(w5100, "", 1, {R3_37960}, 2))}; invoke(t76470, NM(41), SITE(48481), t76471, uint32_t(1)); }); })}; call(dim10_37963, undefined, t76469, uint32_t(1)); }), Value(0.0)}; invoke(t76467, NM(94), SITE(48482), t76468, uint32_t(5)); }); });
}
} }
(void)({ const Value t76472 = p2_37978; ({ const Value t76473[] = {Value(0.0), Value(0.0), Value(L2_37966), Value(0.82), ({ const Value t76474[] = {({ const Value t76475 = leaf4_37980; ({ const Value t76476[] = {Value(function(w5101, "", 1, {}, 2))}; invoke(t76475, NM(41), SITE(48483), t76476, uint32_t(1)); }); })}; call(dim10_37963, undefined, t76474, uint32_t(1)); }), Value(0.0)}; invoke(t76472, NM(108), SITE(48484), t76473, uint32_t(6)); }); });
{ double n3_37990 = 0.0;
for (; (n3_37990 < (L2_37966 * 12.0)); (n3_37990 = (n3_37990 + 1.0))) {
(void)({ const Value t76478 = p2_37978; ({ const Value t76479[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * L2_37966)), Value((0.1 + (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))))), ({ const Value t76480[] = {({ const Value t76481 = leaf4_37980; ({ const Value t76482[] = {Value(function(w5102, "", 1, {R3_37960}, 2))}; invoke(t76481, NM(41), SITE(48485), t76482, uint32_t(1)); }); })}; call(dim10_37963, undefined, t76480, uint32_t(1)); }), Value(0.0)}; invoke(t76478, NM(94), SITE(48486), t76479, uint32_t(5)); }); });
} }
if (sn_37967) {
{ double a2_37992 = 0.0;
for (; (a2_37992 < L2_37966); (void)(a2_37992 = (a2_37992 + 0.16))) {
(void)({ const Value t76484 = p2_37978; ({ const Value t76485[] = {Value(a2_37992), Value((0.86 + (0.05 * std::sin((a2_37992 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t76486[] = {TX(3816)}; call(dim10_37963, undefined, t76486, uint32_t(1)); }), Value(0.0)}; invoke(t76484, NM(599), SITE(48487), t76485, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 149981
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p3_38074 = c[0]; 
return ({ const Value t76906[] = {p3_38074, Value(0.16), ({ const Value t76907[] = {TX(3789)}; call(dim10_37963, undefined, t76907, uint32_t(1)); })}; call(G.spanner_1369, undefined, t76906, uint32_t(3)); });
}
// function 150661
Value w5179(const Call& c) { (void)c;     Value p3_38202 = c[0]; 
(void)({ const Value t77362 = p3_38202; ({ const Value t77363[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3790), Value(1.0), Value(0.008)}; invoke(t77362, NM(108), SITE(48922), t77363, uint32_t(7)); }); });
(void)({ const Value t77364 = p3_38202; ({ const Value t77365[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1607), Value(1.0), Value(0.008)}; invoke(t77364, NM(108), SITE(48923), t77365, uint32_t(7)); }); });
return undefined;
}
// at 151762
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const Value z_38374 = c.fn->held_()[0]; const Value r_38373 = c.fn->held_()[1]; const Value y_38375 = c.fn->held_()[2]; const Value X_38371 = c.fn->held_()[3]; const double y02_38372 = num(c.fn->held_()[4]);  Value t_38377 = c[0]; 
Value u_38378 = ({ const Value t77881[] = {t_38377, Value(2.8), Value(4.0)}; call(G.S19_4773, undefined, t77881, uint32_t(3)); }); Value M7_38379 = listed({({ const Value t77882 = z_38374; ({ const Value t77883[] = {t_38377}; invoke(t77882, NM(6), SITE(49183), t77883, uint32_t(1)); }); }), ({ const Value t77884 = r_38373; ({ const Value t77885[] = {t_38377}; invoke(t77884, NM(6), SITE(49184), t77885, uint32_t(1)); }); }), ({ const Value t77886 = y_38375; ({ const Value t77887[] = {t_38377}; invoke(t77886, NM(6), SITE(49185), t77887, uint32_t(1)); }); })});
if (truthy(({ const Value t77888[] = {t_38377, Value(2.7), Value(4.0)}; call(G.on6_4774, undefined, t77888, uint32_t(3)); }))) {
(void)({ Value t77891 = element(M7_38379, 1.0); Value t77892 = ({ const Value t77889[] = {add(X_38371, Value(0.7)), add(X_38371, Value(0.98)), u_38378}; call(G.mix25_4768, undefined, t77889, uint32_t(3)); }); Value t77893 = ({ const Value t77890[] = {Value(1.1), Value(0.95), u_38378}; call(G.mix25_4768, undefined, t77890, uint32_t(3)); }); f4981(t77891, t77892, t77893, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77894[] = {t_38377, Value(4.0), Value(13.1)}; call(G.on6_4774, undefined, t77894, uint32_t(3)); }))) {
(void)({ Value t77895 = element(M7_38379, 1.0); Value t77896 = add(X_38371, Value(1.0)); f4981(t77895, t77896, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_38377, Value(13.2), 1)) {
(void)({ const Value t77897 = TX(978); set(element(M7_38379, 2.0), NM(95), t77897, SITE(49186)); t77897; });
}
return made(SHAPE(843), {Value(1.0), M7_38379, listed({Value(function(w5244, "", 1, {X_38371, Value(y02_38372)}, 2))}), listed({Value(function(w5246, "", 1, {t_38377, X_38371, u_38378}, 2))})});
}
// function 151947
Value w5280(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38480 = c.fn->held_()[0]; const double t1_38475 = num(c.fn->held_()[1]); const Value G15_38472 = c.fn->held_()[2]; const Value f3_38477 = c.fn->held_()[3];  Value p_38491 = c[0]; 
double j_38492 = (0.012 * std::sin((num(t_38480) * 34.0)));
if (less(t_38480, Value(t1_38475), 1)) {
{
for (Walk t78119(listed({listed({add(get(G15_38472, NM(512), SITE(49333)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G15_38472, NM(512), SITE(49334))) - 0.1)), Value(0.015)}), listed({add(get(f3_38477, NM(0), SITE(49335)), Value(0.5)), Value(0.018)})})); t78119.next();) { const Value t78120 = listOf(t78119.now()); Value q2_38493 = element(t78120, 0.0); Value b_38494 = element(t78120, 1.0);
(void)({ const Value t78121 = p_38491; ({ const Value t78122[] = {listed({listed({q2_38493, Value(0.0)}), listed({add(q2_38493, Value(0.06)), Value(0.0)}), listed({add(q2_38493, Value(0.04)), Value((num(b_38494) * 2.0))})}), TX(1606), G.INK14_4772, Value(0.006)}; invoke(t78121, NM(584), SITE(49336), t78122, uint32_t(4)); }); });
}
(void)({ const Value t78123 = p_38491; ({ const Value t78124[] = {Value((({ Value t78125 = get(f3_38477, NM(0), SITE(49337)); (num(t78125) - num(get(f3_38477, NM(108), SITE(49338)))); }) - 0.1)), Value(0.03), Value(function(w5281, "", 1, {}, 2))}; invoke(t78123, NM(410), SITE(49339), t78124, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t78126[] = {t_38480, Value(1.0), Value(12.4)}; call(G.on6_4774, undefined, t78126, uint32_t(3)); }))) {
(void)({ const Value t78127 = p_38491; ({ const Value t78128[] = {Value((num(get(G15_38472, NM(512), SITE(49340))) - 0.5)), add(get(G15_38472, NM(2074), SITE(49341)), Value(0.02)), Value(function(w5282, "", 1, {Value(j_38492)}, 2))}; invoke(t78127, NM(410), SITE(49342), t78128, uint32_t(3)); }); });
}
return undefined;
}
// at 152381
Value w5409(const Call& c) { Globals& G = *now_; (void)c;   const double B12_38900 = num(c.fn->held_()[0]); const Value way2_38901 = c.fn->held_()[1]; const Value base9_38903 = c.fn->held_()[2]; const double A3_38899 = num(c.fn->held_()[3]); const Value from3_38895 = c.fn->held_()[4]; const Value scene3_38908 = c.fn->held_()[5]; const Value host4_38907 = c.fn->held_()[6]; const Value G15_38897 = c.fn->held_()[7]; const Value col_38898 = c.fn->held_()[8]; const Value lx2_38906 = c.fn->held_()[9];  Value t_38917 = c[0]; 
if (less(t_38917, Value(B12_38900), 0)) {
{
Value q2_38924 = ({ Obj* t78810 = object(2); copyInto(t78810, ({ const Value t78811 = way2_38901; ({ const Value t78812[] = {t_38917}; invoke(t78811, NM(6), SITE(49852), t78812, uint32_t(1)); }); })); t78810->put(NM(104), t_38917); Value{t78810}; }); Value m4_38925 = f5396(TX(1067), q2_38924, t_38917, 0.0, base9_38903); Value go4_38926 = ({ const Value t78815 = ({ const Value t78813[] = {t_38917, Value(0.14), Value((A3_38899 - 0.02))}; call(G.on7_4819, undefined, t78813, uint32_t(3)); }); truthy(t78815) ? t78815 : ({ const Value t78814[] = {t_38917, Value((A3_38899 + 0.06)), Value((B12_38900 - 0.06))}; call(G.on7_4819, undefined, t78814, uint32_t(3)); }); });
return made(SHAPE(915), {made(SHAPE(902), {made(SHAPE(903), {from3_38895, get(q2_38924, NM(817), SITE(49853)), made(SHAPE(916), {Value(2.0)})})}), scene3_38908, listed({host4_38907, m4_38925}), listed({({ const Value t78816[] = {m4_38925, Value((num(get(G15_38897, NM(514), SITE(49854))) - 2.4)), Value(1.1), TX(3720)}; call(G.hose_4826, undefined, t78816, uint32_t(4)); })}), (truthy(go4_38926) ? ({ const Value t78817[] = {q2_38924, col_38898, Value(true)}; call(G.mist4_4825, undefined, t78817, uint32_t(3)); }) : null)});
}
}
double u_38918 = (num(t_38917) - B12_38900); Value r_38919 = ({ const Value t78818[] = {Value(u_38918), Value(0.1), Value(0.85)}; call(G.S20_4818, undefined, t78818, uint32_t(3)); }); Value hot3_38920 = ({ const Value t78819[] = {Value(u_38918), Value(0.95), Value(1.35)}; call(G.S20_4818, undefined, t78819, uint32_t(3)); }); Value X_38921 = ({ const Value t78820[] = {add(lx2_38906, Value(0.5)), lx2_38906, r_38919}; call(G.mix26_4815, undefined, t78820, uint32_t(3)); }); double py2_38922 = (truthy(get(G15_38897, NM(1114), SITE(49857))) ? ((num(get(G15_38897, NM(407), SITE(49855))) * 0.95) + 0.42) : Jmax(num(add(get(G15_38897, NM(2074), SITE(49856)), Value(0.55))), 1.35)); Value m3_38923 = ({ Value t78822 = listed({listed({Value(0.0), add(lx2_38906, Value(1.06)), TX(917)}), listed({Value(0.9), add(lx2_38906, Value(0.56)), TX(917)}), listed({Value(1.05), add(lx2_38906, Value(0.56)), TX(752)})}); f4980(Value(u_38918), TX(1067), t78822, ({ Obj* t78821 = object(3); copyInto(t78821, base9_38903); t78821->put(NM(96), Value((-1.0))); t78821->put(NM(10), null); Value{t78821}; })); });
if ((u_38918 < 1.0)) {
{
(void)({ const double t78823 = (-1.0); set(m3_38923, NM(96), Value(t78823), SITE(49858)); t78823; });
(void)({ Value t78824 = add(X_38921, Value(0.06)); f4981(m3_38923, t78824, Value(1.05), made(SHAPE(813), {Value(1.0)})); });
(void)({ const Value t78825 = ((u_38918 < 0.85) ? Value((num(get(m3_38923, NM(0), SITE(49859))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_38923, NM(93), t78825, SITE(49860)); t78825; });
if (({ Value t78826 = get(m3_38923, NM(93), SITE(49861)); !equal(t78826, ({ 0.0; undefined; })); })) {
(void)({ const double t78827 = 1.0; set(m3_38923, NM(619), Value(t78827), SITE(49862)); t78827; });
}
}
}
return made(SHAPE(915), {made(SHAPE(902), {made(SHAPE(903), {from3_38895, null, made(SHAPE(916), {Value(2.0)})})}), scene3_38908, listed({host4_38907, m3_38923}), listed({Value(function(w5410, "", 1, {X_38921, Value(py2_38922), hot3_38920, G15_38897}, 2))}), (less(hot3_38920, Value(0.02), 1) ? Value(function(w5411, "", 3, {X_38921, Value(py2_38922), hot3_38920}, 2)) : null)});
}
// function 152578
Value w5444(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39068 = c.fn->held_()[0];  Value p3_39078 = c[0]; 
return ({ const Value t79157[] = {p3_39078, made(SHAPE(815), {Value(less(t_39068, Value(1.0), 1))})}; call(G.pan_1392, undefined, t79157, uint32_t(2)); });
}
// keep2 155836
Value f5635(Value store5_39837, Value s2_39838, Value f3_39839) { Globals& G = *now_; 
Value m3_39840 = ({ const Value t80460 = store5_39837; ({ const Value t80461[] = {TX(4367), Value(object())}; invoke(t80460, NM(159), SITE(50965), t80461, uint32_t(2)); }); }); Value l_39841 = ({ const Value t80462 = get(s2_39838, NM(1936), SITE(50966)); ({ const Value t80463[] = {Value((-1.0))}; invoke(t80462, NM(6), SITE(50967), t80463, uint32_t(1)); }); });
if (!truthy(l_39841)) {
return undefined;
}
Value k_39842 = ({ const Value t80464[] = {s2_39838, l_39841}; call(G.line7_4964, undefined, t80464, uint32_t(2)); }); Value q2_39843 = ({ const Value t80466 = m3_39840; const Value t80467 = k_39842; Value t80465 = element(t80466, t80467); if (!truthy(t80465)) { t80465 = Value(array()); put(t80466, t80467, t80465); } t80465; });
if (!truthy(({ const Value t80468 = q2_39843; ({ const Value t80469[] = {Value(function(w5636, "", 1, {f3_39839}, 2))}; invoke(t80468, NM(8), SITE(50968), t80469, uint32_t(1)); }); }))) {
(void)({ const Value t80470 = q2_39843; ({ const Value t80471[] = {f3_39839}; invoke(t80470, NM(5), SITE(50969), t80471, uint32_t(1)); }); });
}
Value all6_39844 = ({ const Value t80472 = global(NM(2), SITE(50970)); ({ const Value t80473[] = {m3_39840}; invoke(t80472, NM(421), SITE(50971), t80473, uint32_t(1)); }); });
while (less(lengthOf(all6_39844, SITE(50972)), Value(60.0), 1)) {
(void)eraseAt(m3_39840, ({ const Value t80474 = all6_39844; invoke(t80474, NM(208), SITE(50973), nullptr, uint32_t(0)); }));
}
(void)({ const Value t80475 = store5_39837; ({ const Value t80476[] = {TX(4367), m3_39840}; invoke(t80475, NM(162), SITE(50974), t80476, uint32_t(2)); }); });
return undefined;
}
// function 161812
Value w5691(const Call& c) { (void)c;   const Value k_40038 = c.fn->held_()[0];  const Value t81235 = listOf(c[0]); Value v_40041 = element(t81235, 0.0); Value n3_40042 = element(t81235, 1.0); 
return glue({TX(4475), v_40041, TX(4476), (equal(v_40041, k_40038) ? TX(2376) : TX(26)), TX(4440), n3_40042, TX(4477)});
}
// getContext 10
Value w5727(const Call& c) { (void)c;      
return null;
}
// mix 412
Value w5797(const Call& c) { (void)c;     Value a2_40305 = c[0]; Value b_40306 = c[1]; Value t_40307 = c[2]; 
return add(a2_40305, Value(((num(b_40306) - num(a2_40305)) * num(t_40307))));
}
// lamp 916
Value w5844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40557 = c[0]; Value x_40558 = c[1]; Value y_40559 = c[2]; Value m3_40560 = c[3]; Value col_40561 = c[4]; Value t83221 = c[5]; if (t83221.undef()) t83221 = Value(1.0); Value a2_40562 = t83221; 
if (!truthy(get(self, NM(1436), SITE(53785)))) {
return undefined;
}
double l_40563 = Jmin(60.0, ((({ double t83222 = std::fabs(num(get(K_40557, NM(1385), SITE(53786)))); (t83222 * num(get(self, NM(1436), SITE(53787)))); }) * num(m3_40560)) * 0.45));
if ((l_40563 > 4.0)) {
for (Walk t83223(listed({Value((-1.0)), Value(1.0)})); t83223.next();) { Value d_40564 = t83223.now();
(void)({ const Value t83224 = self; ({ const Value t83225[] = {get(K_40557, NM(110), SITE(53788)), get(K_40557, NM(198), SITE(53789)), x_40558, y_40559, Value((num(d_40564) * l_40563)), col_40561, Value(({ double t83226 = (0.3 * num(a2_40562)); (t83226 * num(get(get(K_40557, NM(154), SITE(53790)), NM(189), SITE(53791)))); })), Value(1.8)}; invoke(t83224, NM(204), SITE(53792), t83225, uint32_t(8)); }); });
}
}
return undefined;
}
// label 1537
Value w5892(const Call& c) { Globals& G = *now_; (void)c;     Value x_40872 = c[0]; Value t_40873 = c[1]; Value px3_40874 = c[2]; Value py2_40875 = c[3]; Value t83955 = c[4]; if (t83955.undef()) t83955 = Value(11.0); Value size2_40876 = t83955; Value t83956 = c[5]; if (t83956.undef()) t83956 = get(G.C_113, NM(218), SITE(54484)); Value color_40877 = t83956; Value t83957 = c[6]; if (t83957.undef()) t83957 = TX(35); Value align_40878 = t83957; Value t83958 = c[7]; if (t83958.undef()) t83958 = Value(500.0); Value w_40879 = t83958; 
(void)({ const Value t83960 = ({ const Value t83959[] = {size2_40876, w_40879}; call(G.F_114, undefined, t83959, uint32_t(2)); }); set(x_40872, NM(48), t83960, SITE(54485)); t83960; });
(void)({ const Value t83961 = color_40877; set(x_40872, NM(49), t83961, SITE(54486)); t83961; });
(void)({ const Value t83962 = align_40878; set(x_40872, NM(52), t83962, SITE(54487)); t83962; });
(void)({ const Value t83963 = x_40872; ({ const Value t83964[] = {t_40873, px3_40874, py2_40875}; invoke(t83963, NM(53), SITE(54488), t83964, uint32_t(3)); }); });
(void)({ const Value t83965 = TX(35); set(x_40872, NM(52), t83965, SITE(54489)); t83965; });
return undefined;
}
// channels 1572
Value w5897(const Call& c) { Globals& G = *now_; (void)c;     Value car3_40893 = c[0]; 
return ({ const Value t83999 = ({ const Value t83998[] = {car3_40893}; call(G.metric_134, undefined, t83998, uint32_t(1)); }); ({ const Value t84000[] = {Value(function(w5898, "", 1, {}, 2))}; invoke(t83999, NM(41), SITE(54521), t84000, uint32_t(1)); }); });
}
// worry 1692
Value w5918(const Call& c) { Globals& G = *now_; (void)c;     Value k_40969 = c[0]; Value v_40970 = c[1]; Value warn_40971 = c[2]; Value alarm_40972 = c[3]; 
return (equal(k_40969, TX(2887)) ? (less(v_40970, Value(15.0), 2) ? get(G.C_113, NM(1079), SITE(54635)) : (less(v_40970, Value(35.0), 2) ? get(G.C_113, NM(58), SITE(54636)) : get(G.C_113, NM(59), SITE(54637)))) : (truthy(({ const Value t84129 = alarm_40972; !truthy(t84129) ? t84129 : Value(less(v_40970, alarm_40972, 3)); })) ? get(G.C_113, NM(1079), SITE(54638)) : (truthy(({ const Value t84128 = warn_40971; !truthy(t84128) ? t84128 : Value(less(v_40970, warn_40971, 3)); })) ? get(G.C_113, NM(58), SITE(54639)) : get(G.C_113, NM(59), SITE(54640)))));
}
// back 3642
Value w6110(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1];  Value p_42176 = c[0]; Value S37_42177 = c[1]; Value D9_42178 = c[2]; 
Value Y_42179 = TX(5325); Value st4_42180 = made(SHAPE(1042), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t87064 = p_42176; ({ const Value t87065[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4839), TX(5326), Value(1.4)}; invoke(t87064, NM(212), SITE(56496), t87065, uint32_t(8)); }); });
(void)({ const Value t87066 = p_42176; ({ const Value t87067[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t87068 = p_42176; ({ const Value t87069[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5327), TX(5328), TX(5329)}; invoke(t87068, NM(1043), SITE(56497), t87069, uint32_t(7)); }); }), TX(4844), Value(1.6)}; invoke(t87066, NM(212), SITE(56498), t87067, uint32_t(8)); }); });
(void)({ const Value t87070 = p_42176; ({ const Value t87071[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t87072 = p_42176; ({ const Value t87073[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5327), TX(5328), TX(5329)}; invoke(t87072, NM(1043), SITE(56499), t87073, uint32_t(7)); }); }), TX(4844), Value(1.6)}; invoke(t87070, NM(212), SITE(56500), t87071, uint32_t(8)); }); });
for (Walk t87074(listed({Value((-1.0)), Value(1.0)})); t87074.next();) { Value k_42184 = t87074.now();
{
(void)({ const Value t87075 = p_42176; ({ const Value t87076[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(53.0), TX(5292)}; invoke(t87075, NM(215), SITE(56501), t87076, uint32_t(4)); }); });
(void)({ const Value t87077 = p_42176; ({ const Value t87078[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(51.4), TX(5330), TX(5331)}; invoke(t87077, NM(661), SITE(56502), t87078, uint32_t(5)); }); });
(void)({ const Value t87079 = p_42176; ({ const Value t87080[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5332)}; invoke(t87079, NM(313), SITE(56503), t87080, uint32_t(5)); }); });
(void)({ const Value t87081 = p_42176; ({ const Value t87082[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_42179}; invoke(t87081, NM(313), SITE(56504), t87082, uint32_t(5)); }); });
(void)({ const Value t87083 = p_42176; ({ const Value t87084[] = {Value((num(k_42184) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_42179}; invoke(t87083, NM(313), SITE(56505), t87084, uint32_t(5)); }); });
}
}
for (Walk t87085(listed({Value((-1.0)), Value(1.0)})); t87085.next();) { Value k_42185 = t87085.now();
{
(void)({ const Value t87086 = p_42176; ({ const Value t87087[] = {Y_42179, Value(0.8), Value(((num(k_42185) * 74.0) - 27.0)), Value(8.0), Value(((num(k_42185) * 74.0) + 27.0)), Value(8.0)}; invoke(t87086, NM(204), SITE(56506), t87087, uint32_t(6)); }); });
(void)({ const Value t87088 = p_42176; ({ const Value t87089[] = {Y_42179, Value(0.8), Value((num(k_42185) * 74.0)), Value((-19.0)), Value((num(k_42185) * 74.0)), Value(35.0)}; invoke(t87088, NM(204), SITE(56507), t87089, uint32_t(6)); }); });
}
}

{ double i_42194 = 0.0;
for (; (i_42194 <= 36.0); (i_42194 = (i_42194 + 1.0))) {
(void)({ double t87092 = (90.0 + ((270.0 * i_42194) / 36.0)); bool t87093 = ({ double t87091 = (i_42194 * 250.0); less(Value(t87091), get(S37_42177, NM(1079), SITE(56508)), 3); }); f6111(74.0, t87092, Value(t87093), (Jmod(i_42194, 12.0) == 0.0), clk2_41242, p_42176, Y_42179); });
} }
{ double i_42195 = 0.0;
for (; (i_42195 <= 9.0); (i_42195 = (i_42195 + 1.0))) {
{
Value g_42196 = ({ const Value t87095[] = {Value((90.0 + (i_42195 * 30.0)))}; call(clk2_41242, undefined, t87095, uint32_t(1)); });
(void)({ const Value t87096 = p_42176; ({ const Value t87097[] = {Value((i_42195 * 10.0)), Value((74.0 + (std::cos(num(g_42196)) * 35.4))), Value((8.0 + (std::sin(num(g_42196)) * 35.4))), Value((truthy(Jmod(i_42195, 3.0)) ? 7.0 : 8.6)), (({ double t87098 = (i_42195 * 1000.0); less(Value(t87098), get(S37_42177, NM(1079), SITE(56509)), 3); }) ? TX(5093) : Y_42179), ({ Obj* t87099 = object(2); copyInto(t87099, st4_42180); t87099->put(NM(2435), Value(15.0)); Value{t87099}; })}; invoke(t87096, NM(2464), SITE(56510), t87097, uint32_t(6)); }); });
}
} }
(void)({ const Value t87100 = p_42176; ({ const Value t87101[] = {TX(5333), Value(74.0), Value((-5.0)), Value(5.0), Y_42179, made(SHAPE(1071), {Value(34.0)})}; invoke(t87100, NM(570), SITE(56511), t87101, uint32_t(6)); }); });
Value top2_42182 = f5983(Value(240.0), U2_41253); double n3_42183 = (num(top2_42182) / 5.0);
{ double i_42197 = 0.0;
for (; (i_42197 <= n3_42183); (i_42197 = (i_42197 + 1.0))) {
(void)({ double t87103 = ((-90.0) + ((270.0 * i_42197) / n3_42183)); f6111((-74.0), t87103, Value(0.0), ((Jmod(i_42197, (n3_42183 / 3.0)) < 0.01) || (Jmod((i_42197 * 5.0), 40.0) == 0.0)), clk2_41242, p_42176, Y_42179); });
} }
{ double i_42198 = 0.0;
for (; ({ double t87105 = i_42198; (t87105 <= (num(top2_42182) / 40.0)); }); (i_42198 = (i_42198 + 1.0))) {
{
Value g_42199 = ({ const Value t87106[] = {Value(((-90.0) + (((270.0 * i_42198) * 40.0) / num(top2_42182))))}; call(clk2_41242, undefined, t87106, uint32_t(1)); });
(void)({ const Value t87107 = p_42176; ({ const Value t87108[] = {Value((i_42198 * 40.0)), Value(((-74.0) + (std::cos(num(g_42199)) * 34.6))), Value((8.0 + (std::sin(num(g_42199)) * 34.6))), Value(8.0), Y_42179, ({ Obj* t87109 = object(2); copyInto(t87109, st4_42180); t87109->put(NM(2435), Value(18.0)); Value{t87109}; })}; invoke(t87107, NM(2464), SITE(56512), t87108, uint32_t(6)); }); });
}
} }
(void)({ const Value t87110 = p_42176; ({ const Value t87111[] = {get(U2_41253, NM(97), SITE(56513)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_42179, made(SHAPE(1071), {Value(26.0)})}; invoke(t87110, NM(570), SITE(56514), t87111, uint32_t(6)); }); });
(void)({ const Value t87112 = get(self, NM(1135), SITE(56515)); ({ const Value t87113[] = {Value(function(w6112, "", 2, {p_42176, clk2_41242, Y_42179}, 2))}; invoke(t87112, NM(12), SITE(56516), t87113, uint32_t(1)); }); });
return undefined;
}
// function 3786
Value w6122(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42260 = c.fn->held_()[1]; const Value W8_42263 = c.fn->held_()[2];  const Value t87292 = listOf(c[0]); Value X_42269 = element(t87292, 0.0); Value y_42270 = element(t87292, 1.0); Value d_42271 = element(t87292, 2.0); Value a2_42272 = element(t87292, 3.0); Value b_42273 = element(t87292, 4.0); Value i_42274 = c[1]; 
{ double k_42275 = 0.0;
for (; (k_42275 <= 4.0); (k_42275 = (k_42275 + 1.0))) {
{
Value w_42276 = ({ const Value t87294[] = {Value((num(d_42271) * ((-52.0) + (20.0 * k_42275))))}; call(clk2_41242, undefined, t87294, uint32_t(1)); }); double c2_42277 = std::cos(num(w_42276)); double s2_42278 = std::sin(num(w_42276));
(void)({ const Value t87295 = p_42260; ({ const Value t87296[] = {((truthy(i_42274) ? (k_42275 == 4.0) : (k_42275 == 0.0)) ? TX(5138) : W8_42263), Value((truthy(Jmod(k_42275, 2.0)) ? 1.0 : 2.0)), add(X_42269, Value((c2_42277 * 20.5))), add(y_42270, Value((s2_42278 * 20.5))), add(X_42269, Value((c2_42277 * 15.8))), add(y_42270, Value((s2_42278 * 15.8)))}; invoke(t87295, NM(204), SITE(56613), t87296, uint32_t(6)); }); });
}
} }
(void)({ const Value t87297 = p_42260; ({ const Value t87298[] = {a2_42272, Value((num(X_42269) - (num(d_42271) * 11.0))), add(y_42270, Value(6.0)), Value(6.4), W8_42263, made(SHAPE(102), {Value(5.0)})}; invoke(t87297, NM(570), SITE(56614), t87298, uint32_t(6)); }); });
(void)({ const Value t87299 = p_42260; ({ const Value t87300[] = {b_42273, add(X_42269, Value((num(d_42271) * 11.0))), add(y_42270, Value(6.0)), Value(6.4), W8_42263, made(SHAPE(102), {Value(5.0)})}; invoke(t87299, NM(570), SITE(56615), t87300, uint32_t(6)); }); });
return undefined;
}
// lamp 5187
Value w6207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42866 = c[0]; Value py2_42867 = c[1]; Value r_42868 = c[2]; Value c2_42869 = c[3]; Value on13_42870 = c[4]; Value t88398 = c[5]; if (t88398.undef()) t88398 = TX(5436); Value rim4_42871 = t88398; 
if (truthy(on13_42870)) {
{
(void)({ const double t88399 = 0.22; set(get(self, NM(0), SITE(57316)), NM(163), Value(t88399), SITE(57317)); t88399; });
(void)({ const Value t88400 = self; ({ const Value t88401[] = {px3_42866, py2_42867, Value((num(r_42868) * 2.0)), c2_42869}; invoke(t88400, NM(215), SITE(57318), t88401, uint32_t(4)); }); });
(void)({ const double t88402 = 1.0; set(get(self, NM(0), SITE(57319)), NM(163), Value(t88402), SITE(57320)); t88402; });
}
}
(void)({ const Value t88403 = self; ({ const Value t88404[] = {px3_42866, py2_42867, Value((num(r_42868) * 1.18)), rim4_42871}; invoke(t88403, NM(215), SITE(57321), t88404, uint32_t(4)); }); });
(void)({ const Value t88405 = self; ({ const Value t88406[] = {px3_42866, py2_42867, r_42868, (truthy(on13_42870) ? c2_42869 : TX(4945))}; invoke(t88405, NM(215), SITE(57322), t88406, uint32_t(4)); }); });
if (truthy(on13_42870)) {
(void)({ const Value t88407 = self; ({ const Value t88408[] = {Value((num(px3_42866) - (num(r_42868) * 0.25))), Value((num(py2_42867) - (num(r_42868) * 0.3))), Value((num(r_42868) * 0.3)), TX(4250)}; invoke(t88407, NM(215), SITE(57323), t88408, uint32_t(4)); }); });
}
return undefined;
}
// live 5612
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value p_43061 = c[0]; Value S37_43062 = c[1]; Value D9_43063 = c[2]; Value v_43064 = c[3]; 
Value t_43065 = get(v_43064, NM(104), SITE(57719));
for (Walk t89044(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t89046[] = {t_43065}; call(G.oilP_179, undefined, t89046, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t89047[] = {t_43065}; call(G.oilT_180, undefined, t89047, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t89048[] = {t_43065, D9_43063}; call(G.press_183, undefined, t89048, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t89049[] = {t_43065}; call(G.water_181, undefined, t89049, uint32_t(1)); })})})); t89044.next();) { const Value t89045 = listOf(t89044.now()); Value px3_43066 = element(t89045, 0.0); Value py2_43067 = element(t89045, 1.0); Value f3_43068 = element(t89045, 2.0);
{
(void)({ const Value t89050 = p_43061; ({ const Value t89051[] = {px3_43066, py2_43067, ({ const Value t89052[] = {Value(((-116.0) + (232.0 * num(({ const Value t89053[] = {f3_43068}; call(G.clamp3_169, undefined, t89053, uint32_t(1)); })))))}; call(G.clk_170, undefined, t89052, uint32_t(1)); }), TX(4866), Value(18.5), Value(3.2), TX(5544), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89050, NM(527), SITE(57720), t89051, uint32_t(9)); }); });
(void)({ const Value t89054 = p_43061; ({ const Value t89055[] = {px3_43066, py2_43067, Value(5.0), TX(5131)}; invoke(t89054, NM(215), SITE(57721), t89055, uint32_t(4)); }); });
}
}
(void)({ const Value t89056 = p_43061; ({ const Value t89057[] = {get(v_43064, NM(57), SITE(57722)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t89058 = v_43064; ({ const Value t89059[] = {TX(5577), TX(5578)}; invoke(t89058, NM(205), SITE(57723), t89059, uint32_t(2)); }); }), ({ Obj* t89060 = object(2); copyInto(t89060, G.BOLD_195); t89060->put(NM(2435), Value(20.0)); Value{t89060}; })}; invoke(t89056, NM(2464), SITE(57724), t89057, uint32_t(6)); }); });
(void)({ const Value t89061 = p_43061; ({ const Value t89062[] = {get(v_43064, NM(879), SITE(57725)), Value(3.0), Value(84.5), Value(13.0), TX(5577), ({ Obj* t89063 = object(2); copyInto(t89063, G.SANS_191); t89063->put(NM(2435), Value(26.0)); Value{t89063}; })}; invoke(t89061, NM(2464), SITE(57726), t89062, uint32_t(6)); }); });
(void)({ const Value t89064 = p_43061; ({ const Value t89065[] = {get(v_43064, NM(2473), SITE(57727)), Value(30.0), Value(85.0), Value(7.0), TX(5577), made(SHAPE(1117), {Value(22.0), Value(700.0)})}; invoke(t89064, NM(60), SITE(57728), t89065, uint32_t(6)); }); });
(void)({ const Value t89066 = p_43061; ({ const Value t89067[] = {Value(0.0), Value((-8.0)), ({ const Value t89068 = p_43061; ({ const Value t89069[] = {S37_43062, get(v_43064, NM(28), SITE(57729))}; invoke(t89068, NM(1369), SITE(57730), t89069, uint32_t(2)); }); }), TX(4837), Value(74.0), Value(5.6), TX(5579), Value(0.0)}; invoke(t89066, NM(527), SITE(57731), t89067, uint32_t(8)); }); });
(void)({ const Value t89070 = p_43061; ({ const Value t89071[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1692)}; invoke(t89070, NM(215), SITE(57732), t89071, uint32_t(4)); }); });
(void)({ const Value t89072 = p_43061; ({ const Value t89073[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5580)}; invoke(t89072, NM(313), SITE(57733), t89073, uint32_t(5)); }); });
return undefined;
}
// back 5717
Value w6252(const Call& c) { Globals& G = *now_; (void)c;     Value p_43094 = c[0]; Value S37_43095 = c[1]; Value D9_43096 = c[2]; 
(void)({ const Value t89210 = p_43094; ({ const Value t89211[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5080), TX(5183), Value(1.4)}; invoke(t89210, NM(250), SITE(57815), t89211, uint32_t(5)); }); });
(void)({ const Value t89212 = p_43094; ({ const Value t89213[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5613)}; invoke(t89212, NM(250), SITE(57816), t89213, uint32_t(3)); }); });
(void)({ const Value t89214 = p_43094; ({ const Value t89215[] = {Value(50.0), Value(3.0), Value(87.0), TX(5614)}; invoke(t89214, NM(215), SITE(57817), t89215, uint32_t(4)); }); });
(void)({ const Value t89216 = p_43094; ({ const Value t89217[] = {Value(50.0), Value(3.0), Value(85.6), TX(5615), TX(4879)}; invoke(t89216, NM(661), SITE(57818), t89217, uint32_t(5)); }); });
(void)({ const Value t89218 = p_43094; ({ const Value t89219[] = {S37_43095, Value(83.0), made(SHAPE(1067), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5616), TX(5616), TX(5617)}), TX(4889)})}; invoke(t89218, NM(2465), SITE(57819), t89219, uint32_t(3)); }); });
(void)({ const Value t89220 = p_43094; ({ const Value t89221[] = {S37_43095, get(S37_43095, NM(1079), SITE(57820)), get(S37_43095, NM(260), SITE(57821)), Value(84.2), Value(2.6), TX(4889)}; invoke(t89220, NM(881), SITE(57822), t89221, uint32_t(6)); }); });
(void)({ const Value t89222 = p_43094; ({ const Value t89223[] = {S37_43095, Value(60.0), Value(13.5), TX(5616), made(SHAPE(1068), {made(SHAPE(1042), {Value(0.72), Value(0.13), Value(0.5)}), TX(5618)})}; invoke(t89222, NM(2466), SITE(57823), t89223, uint32_t(5)); }); });
(void)({ const Value t89224 = p_43094; ({ const Value t89225[] = {add(TX(5094), get(S37_43095, NM(2467), SITE(57824))), Value(50.0), Value(32.0), Value(8.0), TX(5619)}; invoke(t89224, NM(570), SITE(57825), t89225, uint32_t(5)); }); });
(void)({ const Value t89226 = p_43094; ({ const Value t89227[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5620), TX(5621)}; invoke(t89226, NM(212), SITE(57826), t89227, uint32_t(7)); }); });
for (Walk t89228(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t89230[] = {D9_43096}; call(G.two_185, undefined, t89230, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3581)}), listed({Value((-109.0)), Value(27.0), TX(4792)}), listed({Value((-61.0)), Value(27.0), TX(4791)})})); t89228.next();) { const Value t89229 = listOf(t89228.now()); Value px3_43097 = element(t89229, 0.0); Value py2_43098 = element(t89229, 1.0); Value n3_43099 = element(t89229, 2.0);
(void)({ const Value t89231 = p_43094; ({ const Value t89232[] = {px3_43097, py2_43098, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1119), {Value(4.0), n3_43099, TX(5616), TX(5614), Value(1.2), (equal(n3_43099, TX(4792)) ? TX(4889) : null), Value(8.4), Value(0.56)})}; invoke(t89231, NM(1114), SITE(57827), t89232, uint32_t(6)); }); });
}
return undefined;
}
// back 5868
Value w6262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43153 = c[0]; Value S37_43154 = c[1]; 
Value x_43155 = get(p_43153, NM(0), SITE(57975));
(void)({ const Value t89455 = p_43153; ({ const Value t89456[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t89457 = p_43153; ({ const Value t89458[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5653), TX(5654), TX(5655)}; invoke(t89457, NM(1043), SITE(57976), t89458, uint32_t(7)); }); })}; invoke(t89455, NM(212), SITE(57977), t89456, uint32_t(6)); }); });
for (Walk t89459(listed({Value((-1.0)), Value(1.0)})); t89459.next();) { Value m3_43158 = t89459.now();
{
(void)({ const Value t89460 = p_43153; ({ const Value t89461[] = {Value(((num(m3_43158) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5282), TX(5183)}; invoke(t89460, NM(212), SITE(57978), t89461, uint32_t(7)); }); });
(void)({ const Value t89462 = p_43153; ({ const Value t89463[] = {Value((num(m3_43158) * 74.0)), Value((-84.0)), Value(4.6), m3_43158}; invoke(t89462, NM(2479), SITE(57979), t89463, uint32_t(4)); }); });
}
}
(void)({ const Value t89464 = p_43153; ({ const Value t89465[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5656)}; invoke(t89464, NM(250), SITE(57980), t89465, uint32_t(3)); }); });
(void)({ const Value t89466 = p_43153; ({ const Value t89467[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5657), TX(4817), Value(1.4)}; invoke(t89466, NM(250), SITE(57981), t89467, uint32_t(5)); }); });
(void)({ const Value t89468 = p_43153; ({ const Value t89469[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(3761)}; invoke(t89468, NM(2476), SITE(57982), t89469, uint32_t(5)); }); });
for (Walk t89470(listed({listed({Value((-88.0)), TX(5658)}), listed({Value(88.0), TX(5659)})})); t89470.next();) { const Value t89471 = listOf(t89470.now()); Value px3_43159 = element(t89471, 0.0); Value n4_43160 = element(t89471, 1.0);
{
(void)({ const Value t89472 = p_43153; ({ const Value t89473[] = {px3_43159, Value((-36.0)), Value(11.5), TX(4817)}; invoke(t89472, NM(215), SITE(57983), t89473, uint32_t(4)); }); });
{ double i_43161 = 0.0;
for (; (i_43161 < 14.0); (i_43161 = (i_43161 + 1.0))) {
{
double a2_43162 = (({ double t89475 = i_43161; (t89475 * G.TAU3_168); }) / 14.0);
(void)({ const Value t89476 = p_43153; ({ const Value t89477[] = {TX(4875), Value(1.6), add(px3_43159, Value((std::cos(a2_43162) * 7.0))), Value(((-36.0) + (std::sin(a2_43162) * 7.0))), add(px3_43159, Value((std::cos(a2_43162) * 10.8))), Value(((-36.0) + (std::sin(a2_43162) * 10.8)))}; invoke(t89476, NM(204), SITE(57984), t89477, uint32_t(6)); }); });
}
} }
(void)({ const Value t89478 = p_43153; ({ const Value t89479[] = {px3_43159, Value((-36.0)), Value(7.0), TX(5166)}; invoke(t89478, NM(215), SITE(57985), t89479, uint32_t(4)); }); });
(void)({ const Value t89480 = p_43153; ({ const Value t89481[] = {n4_43160, px3_43159, Value((-15.0)), Value(8.0), TX(5660), made(SHAPE(102), {Value(6.8)})}; invoke(t89480, NM(570), SITE(57986), t89481, uint32_t(6)); }); });
}
}
(void)({ const Value t89482 = p_43153; ({ const Value t89483[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(4852), TX(5147), Value(1.2)}; invoke(t89482, NM(212), SITE(57987), t89483, uint32_t(8)); }); });
(void)({ const Value t89484 = p_43153; ({ const Value t89485[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t89486 = p_43153; ({ const Value t89487[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5661), TX(5662)}; invoke(t89486, NM(1043), SITE(57988), t89487, uint32_t(6)); }); })}; invoke(t89484, NM(212), SITE(57989), t89485, uint32_t(6)); }); });
(void)({ const Value t89488 = p_43153; ({ const Value t89489[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(4852), TX(5147), Value(1.2)}; invoke(t89488, NM(212), SITE(57990), t89489, uint32_t(8)); }); });
(void)({ const Value t89490 = p_43153; ({ const Value t89491[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t89492 = p_43153; ({ const Value t89493[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5661), TX(5662)}; invoke(t89492, NM(1043), SITE(57991), t89493, uint32_t(6)); }); })}; invoke(t89490, NM(212), SITE(57992), t89491, uint32_t(6)); }); });
{ double i_43163 = 0.0;
for (; (i_43163 < 40.0); (i_43163 = (i_43163 + 1.0))) {
(void)({ const Value t89495 = p_43153; ({ const Value t89496[] = {({ const Value t89497 = self; ({ const Value t89498[] = {Value((i_43163 / 40.0))}; invoke(t89497, NM(90), SITE(57993), t89498, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t89499 = self; ({ const Value t89500[] = {Value((i_43163 / 40.0))}; invoke(t89499, NM(616), SITE(57994), t89500, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t89501 = self; ({ const Value t89502[] = {Value((i_43163 / 40.0))}; invoke(t89501, NM(616), SITE(57995), t89502, uint32_t(1)); }); })))), TX(5662)}; invoke(t89495, NM(235), SITE(57996), t89496, uint32_t(5)); }); });
} }
double n3_43156 = ({ Value t89503 = get(S37_43154, NM(260), SITE(57997)); (num(t89503) / num(get(S37_43154, NM(2485), SITE(57998)))); }); Value e_43157 = ({ const Value t89504 = p_43153; ({ const Value t89505[] = {S37_43154, Value((196.0 / n3_43156)), Value(9.6), Value(1.0)}; invoke(t89504, NM(276), SITE(57999), t89505, uint32_t(4)); }); });
{ Value i_43164 = Value(0.0);
for (; less(i_43164, Value(n3_43156), 2); (void)(i_43164 = add(i_43164, e_43157))) {
(void)({ const Value t89507 = p_43153; ({ const Value t89508[] = {Value(toStr(Value(({ double t89510 = ({ Value t89509 = i_43164; (num(t89509) * num(get(S37_43154, NM(2485), SITE(58000)))); }); (t89510 / num(get(S37_43154, NM(2467), SITE(58001)))); })))), ({ const Value t89511[] = {({ const Value t89512 = self; ({ const Value t89513[] = {Value((num(i_43164) / n3_43156))}; invoke(t89512, NM(90), SITE(58002), t89513, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp3_169, undefined, t89511, uint32_t(3)); }), Value(57.0), Value(11.0), TX(5663), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89507, NM(60), SITE(58003), t89508, uint32_t(6)); }); });
} }
{ Value q2_43165 = ({ const Value t89515 = self; ({ const Value t89516[] = {Value(({ Value t89517 = get(S37_43154, NM(1079), SITE(58004)); (num(t89517) / num(get(S37_43154, NM(260), SITE(58005)))); }))}; invoke(t89515, NM(90), SITE(58006), t89516, uint32_t(1)); }); });
for (; less(q2_43165, Value(97.0), 0); (void)(q2_43165 = add(q2_43165, Value(5.0)))) {
(void)({ const Value t89518 = p_43153; ({ const Value t89519[] = {TX(5663), Value(2.2), q2_43165, Value(50.6), add(q2_43165, Value(2.6)), Value(46.6)}; invoke(t89518, NM(204), SITE(58007), t89519, uint32_t(6)); }); });
} }
(void)({ const Value t89520 = p_43153; ({ const Value t89521[] = {add(add(TX(4834), get(S37_43154, NM(2467), SITE(58008))), TX(5574)), Value(0.0), Value(69.6), Value(7.4), TX(5663), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89520, NM(570), SITE(58009), t89521, uint32_t(6)); }); });
(void)({ const Value t89522 = p_43153; ({ const Value t89523[] = {get(G.U_107, NM(97), SITE(58010)), Value(53.0), Value((-21.4)), Value(7.0), TX(5663), made(SHAPE(1126), {TX(32), Value(700.0), Value(21.0)})}; invoke(t89522, NM(60), SITE(58011), t89523, uint32_t(6)); }); });
return undefined;
}
// function 6406
Value w6303(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43378 = c.fn->held_()[0]; const Value S37_43379 = c.fn->held_()[1];  Value i_43382 = c[0]; Value f3_43383 = c[1]; 
return ({ const Value t90236 = self; ({ const Value t90237[] = {p_43378, f3_43383, (({ double t90238 = (num(f3_43383) * num(get(S37_43379, NM(260), SITE(58456)))); less(Value(t90238), get(S37_43379, NM(1079), SITE(58457)), 3); }) ? TX(5804) : TX(5805))}; invoke(t90236, NM(1581), SITE(58458), t90237, uint32_t(3)); }); });
}
// function 7470
Value w6416(const Call& c) { (void)c;     Value i_43905 = c[0]; 
return Value(equal(get(i_43905, NM(9), SITE(59571)), TX(40)));
}
// beginPath 8840
Value w6462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_302 = (G.held2_303 = false));
(void)(G.x0_290 = (G.y0_291 = Value(1000000000.0)));
(void)(G.x1_292 = (G.y1_293 = Value((-1000000000.0))));
(void)({ const Value t91884 = get(G.P_287, NM(141), SITE(59706)); ({ const Value t91885[] = {self}; invoke(t91884, NM(280), SITE(59707), t91885, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 8867
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44079 = c[0]; Value b_44080 = c[1]; Value d_44081 = c[2]; Value e_44082 = c[3]; Value x_44083 = c[4]; Value y_44084 = c[5]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = true);
(void)(G.ax_304 = x_44083);
(void)(G.ay_305 = y_44084);
(void)({ const Value t91894[] = {Value((num(add(a2_44079, d_44081)) / 2.0)), Value((num(add(b_44080, e_44082)) / 2.0))}; call(G.see_300, undefined, t91894, uint32_t(2)); });
(void)({ const Value t91895[] = {x_44083, y_44084}; call(G.see_300, undefined, t91895, uint32_t(2)); });
(void)({ const Value t91896 = get(G.P_287, NM(340), SITE(59712)); ({ const Value t91897[] = {self, a2_44079, b_44080, d_44081, e_44082, x_44083, y_44084}; invoke(t91896, NM(280), SITE(59713), t91897, uint32_t(7)); }); });
return undefined;
}
// rect 8890
Value w6469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44099 = c[0]; Value y_44100 = c[1]; Value w_44101 = c[2]; Value h4_44102 = c[3]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91906[] = {x_44099, y_44100}; call(G.see_300, undefined, t91906, uint32_t(2)); });
(void)({ const Value t91907[] = {add(x_44099, w_44101), add(y_44100, h4_44102)}; call(G.see_300, undefined, t91907, uint32_t(2)); });
(void)({ const Value t91908 = get(G.P_287, NM(235), SITE(59718)); ({ const Value t91909[] = {self, x_44099, y_44100, w_44101, h4_44102}; invoke(t91908, NM(280), SITE(59719), t91909, uint32_t(5)); }); });
return undefined;
}
// function 9164
Value w6497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_44191 = c[0]; 
return ({ const Value t92051[] = {({ const Value t92052 = get(self, NM(30), SITE(59864)); ({ const Value t92053[] = {X_44191}; invoke(t92052, NM(98), SITE(59865), t92053, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t92051, uint32_t(1)); });
}
// function 10227
Value w6583(const Call& c) { (void)c;     Value __44724 = c[0]; Value e_44725 = c[1]; 
return listed({Value((14.0 + (num(e_44725) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// stone 10553
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value k_44864 = c[0]; 
Value q2_44865 = ({ const Value t93769 = G.STONE_392; ({ const Value t93770[] = {Value(function(w6612, "", 1, {k_44864}, 2))}; invoke(t93769, NM(41), SITE(60966), t93770, uint32_t(1)); }); });
(void)({ const double t93771 = 1.0; set(q2_44865, NM(870), Value(t93771), SITE(60967)); t93771; });
return q2_44865;
}
// skirt 13122
Value w6777(const Call& c) { Globals& G = *now_; (void)c;     Value K_45993 = c[0]; Value P14_45994 = c[1]; Value w_45995 = c[2]; Value h4_45996 = c[3]; Value seed2_45997 = c[4]; 
Value wood4_45998 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_45999 = listed({listed({Value((-num(w_45995))), Value((-8.0))})});
{ double e_46000 = 0.0;
for (; (e_46000 <= 22.0); (e_46000 = (e_46000 + 1.0))) {
{
double u_46001 = (e_46000 / 22.0); double a2_46002 = ({ double t97033 = (-num(w_45995)); (t97033 + ((2.0 * num(w_45995)) * u_46001)); }); double b_46003 = ({ double t97035 = (num(h4_45996) * Jpow(std::sin((M_PI * u_46001)), 0.6)); (t97035 * (0.8 + (0.4 * num(({ const Value t97034[] = {seed2_45997, Value(e_46000)}; call(G.hash_29, undefined, t97034, uint32_t(2)); }))))); });
(void)({ const Value t97036 = l_45999; ({ const Value t97037[] = {listed({Value(a2_46002), Value((b_46003 + (5.0 * double(i32(e_46000) & i32(1.0)))))}), listed({Value((a2_46002 + (num(w_45995) / 22.0))), Value(b_46003)})}; invoke(t97036, NM(5), SITE(63344), t97037, uint32_t(2)); }); });
}
} }
(void)({ const Value t97038 = l_45999; ({ const Value t97039[] = {listed({w_45995, Value((-8.0))})}; invoke(t97038, NM(5), SITE(63345), t97039, uint32_t(1)); }); });
(void)({ const Value t97040 = P14_45994; ({ const Value t97041[] = {l_45999, wood4_45998}; invoke(t97040, NM(211), SITE(63346), t97041, uint32_t(2)); }); });
{ double e_46004 = 0.0;
for (; (e_46004 < 9.0); (e_46004 = (e_46004 + 1.0))) {
(void)({ const Value t97043 = P14_45994; ({ const Value t97044[] = {Value(({ double t97048 = ({ double t97046 = ((-num(w_45995)) * 0.86); (t97046 + (({ double t97045 = (num(w_45995) * 1.72); (t97045 * e_46004); }) / 8.0)); }); (t97048 + (6.0 * num(({ const Value t97047[] = {seed2_45997, Value(e_46004), Value(3.0)}; call(G.hash_29, undefined, t97047, uint32_t(3)); })))); })), Value(({ double t97049 = (num(h4_45996) * 0.28); (t97049 * std::sin(((M_PI * (e_46004 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t97050[] = {seed2_45997, Value(e_46004), Value(4.0)}; call(G.hash_29, undefined, t97050, uint32_t(3)); }))))), TX(92), Value(e_46004)}; invoke(t97043, NM(229), SITE(63347), t97044, uint32_t(5)); }); });
} }
return undefined;
}
// furnace 13180
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value K_46033 = c[0]; Value i_46034 = c[1]; Value T4_46035 = c[2]; 
Value P14_46036 = f92(K_46033, T4_46035, made(SHAPE(1187), {Value((less(({ const Value t97121 = T4_46035; ({ const Value t97122[] = {Value(1.0)}; invoke(t97121, NM(108), SITE(63391), t97122, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_46037 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_46038 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t97123(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t97123.next();) { const Value t97124 = listOf(t97123.now()); Value a2_46039 = element(t97124, 0.0); Value h4_46040 = element(t97124, 1.0);
(void)({ const Value t97125 = P14_46036; ({ const Value t97126[] = {a2_46039, Value(0.0), Value(6.4), h4_46040, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t97125, NM(223), SITE(63392), t97126, uint32_t(6)); }); });
}
for (Walk t97127(listed({Value((-44.0)), Value(14.0)})); t97127.next();) { Value a2_46041 = t97127.now();
{
{ double e_46042 = 0.0;
for (; (e_46042 < 3.0); (e_46042 = (e_46042 + 1.0))) {
{
(void)({ const Value t97129 = P14_46036; ({ const Value t97130[] = {Value(({ double t97131 = (num(a2_46041) - 15.0); (t97131 + (e_46042 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_46037}; invoke(t97129, NM(223), SITE(63393), t97130, uint32_t(5)); }); });
(void)({ const Value t97132 = P14_46036; ({ const Value t97133[] = {listed({listed({Value(({ double t97134 = (num(a2_46041) - 15.0); (t97134 + (e_46042 * 8.4)); })), Value(31.0)}), listed({Value(({ double t97135 = (num(a2_46041) - 13.4); (t97135 + (e_46042 * 8.4)); })), Value(34.6)}), listed({Value(({ double t97136 = (num(a2_46041) - 9.4); (t97136 + (e_46042 * 8.4)); })), Value(34.6)}), listed({Value(({ double t97137 = (num(a2_46041) - 7.8); (t97137 + (e_46042 * 8.4)); })), Value(31.0)})}), rust2_46037}; invoke(t97132, NM(211), SITE(63394), t97133, uint32_t(2)); }); });
}
} }
(void)({ const Value t97138 = P14_46036; ({ const Value t97139[] = {listed({listed({add(a2_46041, Value(14.0)), Value(0.0)}), listed({add(a2_46041, Value(12.0)), Value(13.0)}), listed({add(a2_46041, Value(14.4)), Value(34.0)}), listed({add(a2_46041, Value(24.6)), Value(34.0)}), listed({add(a2_46041, Value(27.0)), Value(13.0)}), listed({add(a2_46041, Value(25.0)), Value(0.0)})}), dark4_46038}; invoke(t97138, NM(211), SITE(63395), t97139, uint32_t(2)); }); });
(void)({ const Value t97140 = P14_46036; ({ const Value t97141[] = {listed({listed({add(a2_46041, Value(11.0)), Value(0.0)}), listed({add(a2_46041, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_46041, Value(28.0)), Value(0.0)}), listed({add(a2_46041, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t97140, NM(224), SITE(63396), t97141, uint32_t(5)); }); });
(void)({ const Value t97142 = P14_46036; ({ const Value t97143[] = {listed({listed({listed({add(a2_46041, Value(9.0)), Value(58.0)}), listed({add(a2_46041, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_46041, Value(9.0)), Value(38.0)}), listed({add(a2_46041, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_46041, Value(15.0)), Value(34.0)}), listed({add(a2_46041, Value(15.0)), Value(66.0)}), listed({add(a2_46041, Value(24.0)), Value(66.0)}), listed({add(a2_46041, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_46041, Value(24.0)), Value(66.0)}), listed({Value((num(a2_46041) - 18.0)), Value(38.0)}), listed({Value((num(a2_46041) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_46035, NM(200), SITE(63397))))))}; invoke(t97142, NM(213), SITE(63398), t97143, uint32_t(3)); }); });
(void)({ const Value t97144 = P14_46036; ({ const Value t97145[] = {add(a2_46041, Value(13.0)), Value(48.0), Value((num(a2_46041) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t97144, NM(214), SITE(63399), t97145, uint32_t(6)); }); });
}
}
(void)({ const Value t97146 = P14_46036; ({ const Value t97147[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_277}; invoke(t97146, NM(212), SITE(63400), t97147, uint32_t(5)); }); });
(void)({ const Value t97148 = P14_46036; ({ const Value t97149[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_46034, NM(86), SITE(63401))}; invoke(t97148, NM(222), SITE(63402), t97149, uint32_t(9)); }); });
(void)({ const Value t97150 = P14_46036; ({ const Value t97151[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_277}; invoke(t97150, NM(212), SITE(63403), t97151, uint32_t(5)); }); });
(void)({ const Value t97152 = P14_46036; ({ const Value t97153[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_46035, NM(200), SITE(63404))))))}; invoke(t97152, NM(213), SITE(63405), t97153, uint32_t(3)); }); });
for (Walk t97154(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t97154.next();) { const Value t97155 = listOf(t97154.now()); Value a2_46043 = element(t97155, 0.0); Value b_46044 = element(t97155, 1.0); Value q2_46045 = element(t97155, 2.0);
(void)({ const Value t97156 = P14_46036; ({ const Value t97157[] = {a2_46043, b_46044, Value(34.0), q2_46045, Value(0.5), Value(0.3)}; invoke(t97156, NM(227), SITE(63406), t97157, uint32_t(6)); }); });
}
return undefined;
}
// stacks 14612
Value w6883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46911 = c[0]; Value r_46912 = c[1]; Value s2_46913 = c[2]; 
{ double e_46916 = 0.0;
for (; (e_46916 < 7.0); (e_46916 = (e_46916 + 1.0))) {
{
double a3_46917 = ((-46.0) + (e_46916 * 13.0)); double n3_46918 = (1.0 + double(i32((num(({ const Value t99729[] = {s2_46913, Value(e_46916)}; call(G.hash_29, undefined, t99729, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_46919 = 0.0;
for (; (u_46919 < n3_46918); (u_46919 = (u_46919 + 1.0))) {
(void)({ const Value t99731 = P14_46911; ({ const Value t99732[] = {Value(a3_46917), Value(((u_46919 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t99734 = G.BOXES_478; element(t99734, double(i32((num(({ const Value t99733[] = {s2_46913, Value(e_46916), Value((u_46919 + 1.0))}; call(G.hash_29, undefined, t99733, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t99731, NM(212), SITE(64929), t99732, uint32_t(5)); }); });
} }
}
} }
Value q2_46914 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_46915 = ((-20.0) + (40.0 * num(({ const Value t99735[] = {Value(2.0)}; call(r_46912, undefined, t99735, uint32_t(1)); }))));
(void)({ const Value t99736 = P14_46911; ({ const Value t99737[] = {listed({listed({listed({Value(a2_46915), Value(0.0)}), listed({Value(a2_46915), Value(21.0)})}), listed({listed({Value((a2_46915 + 27.0)), Value(0.0)}), listed({Value((a2_46915 + 27.0)), Value(21.0)})})}), q2_46914, Value(Jmax(1.2, (1.4 * num(get(P14_46911, NM(200), SITE(64930))))))}; invoke(t99736, NM(213), SITE(64931), t99737, uint32_t(3)); }); });
(void)({ Value t99739; t99739 = ({ const Value t99740 = P14_46911; const Value t99741 = get(t99740, NM(214), SITE(64932)); if (t99741.none()) goto L99738; ({ const Value t99742[] = {Value((a2_46915 - 3.0)), Value(22.0), Value((a2_46915 + 30.0)), Value(22.0), Value(2.4), q2_46914}; call(t99741, t99740, t99742, uint32_t(6)); }); }); L99738: t99739; });
(void)({ const Value t99743 = P14_46911; ({ const Value t99744[] = {Value((a2_46915 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t99743, NM(212), SITE(64933), t99744, uint32_t(5)); }); });
(void)({ const Value t99745 = P14_46911; ({ const Value t99746[] = {Value((a2_46915 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t99745, NM(225), SITE(64934), t99746, uint32_t(4)); }); });
return undefined;
}
// species 15434
Value w6951(const Call& c) { (void)c;     Value r_47164 = c[0]; 
return (less(r_47164, Value(0.62), 0) ? listed({TX(92), Value(11.0), Value(21.0)}) : (less(r_47164, Value(0.82), 0) ? listed({TX(94), Value(10.0), Value(17.0)}) : (less(r_47164, Value(0.94), 0) ? listed({TX(72), Value(8.0), Value(14.0)}) : listed({TX(79), Value(1.5), Value(3.0)}))));
}
// row2 17816
Value w7068(const Call& c) { (void)c;     Value a2_47751 = c[0]; Value b_47752 = c[1]; Value n3_47753 = c[2]; Value y_47754 = c[3]; 
return ({ const Value t101659 = global(NM(136), SITE(66146)); ({ const Value t101660[] = {made(SHAPE(10), {n3_47753}), Value(function(w7069, "", 2, {a2_47751, b_47752, n3_47753, y_47754}, 2))}; invoke(t101659, NM(80), SITE(66147), t101660, uint32_t(2)); }); });
}
// function 17960
Value w7075(const Call& c) { (void)c;   const Value n3_47773 = c.fn->held_()[0];  Value i_47774 = c[0]; 
return Value(equal(Value(Jmod(num(i_47774), 3.0)), n3_47773));
}
// useHorns 18638
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value map_47851 = c[0]; 
return ({ const Value t101853 = global(NM(2), SITE(66236)); ({ const Value t101854[] = {G.number_616, map_47851}; invoke(t101853, NM(406), SITE(66237), t101854, uint32_t(2)); }); });
}
// function 19412
Value w7175(const Call& c) { (void)c;     Value q2_48153 = c[0]; 
return get(q2_48153, NM(1), SITE(67227));
}
// tail 19511
Value w7192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_48200 = c[0]; Value half5_48201 = c[1]; Value rel_48202 = c[2]; 
return Value((num(add(add(gap3_48200, Value((2.0 * num(half5_48201)))), Value(3.0))) / Jmax(1.0, num(rel_48202))));
}
// wish 21027
Value w7317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48961 = c[0]; Value p_48962 = c[1]; 
Value v_48963 = (truthy(get(p_48962, NM(1053), SITE(69449))) ? get(o_48961, NM(450), SITE(69445)) : Value(({ double t104893 = ({ Value t104891 = ({ const Value t104889 = self; ({ const Value t104890[] = {p_48962}; invoke(t104889, NM(460), SITE(69446), t104890, uint32_t(1)); }); }); (num(t104891) * num(get(o_48961, NM(166), SITE(69447)))); }); (t104893 * num(({ const Value t104892 = get(o_48961, NM(1022), SITE(69448)); truthy(t104892) ? t104892 : Value(1.0); }))); })));
if (({ Value t104894 = v_48963; less(t104894, get(o_48961, NM(570), SITE(69450)), 1); })) {
(void)(v_48963 = get(o_48961, NM(570), SITE(69451)));
}
if (truthy(get(p_48962, NM(448), SITE(69452)))) {
(void)(v_48963 = Value(({ Value t104896 = v_48963; Jmin(num(t104896), ({ double t104895 = (num(get(p_48962, NM(448), SITE(69453))) / 3.6); (t104895 * num(get(o_48961, NM(459), SITE(69454)))); })); })));
}
if (less(get(p_48962, NM(461), SITE(69455)), Value(0.0001), 1)) {
(void)(v_48963 = Value(({ Value t104898 = v_48963; Jmin(num(t104898), std::sqrt(({ Value t104897 = get(o_48961, NM(91), SITE(69456)); (num(t104897) / num(get(p_48962, NM(461), SITE(69457)))); }))); })));
}
return Value(({ Value t104903 = v_48963; (num(t104903) * (1.0 - num(({ const Value t104902 = ({ Value t104900; t104900 = ({ const Value t104901 = get(get(self, NM(30), SITE(69458)), NM(389), SITE(69459)); if (t104901.none()) goto L104899; get(t104901, NM(460), SITE(69460)); }); L104899: t104900; }); truthy(t104902) ? t104902 : Value(0.0); })))); }));
}
// crouch 22264
Value w7386(const Call& c) { Globals& G = *now_; (void)c;     Value t_49387 = c[0]; 
return made(SHAPE(1288), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t106266[] = {Value((num(t_49387) * 5.0))}; call(G.sin2_708, undefined, t106266, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// function 25558
Value w7526(const Call& c) { Globals& G = *now_; (void)c;     Value X_49708 = c[0]; 
return ({ const Value t106828[] = {G.TOP2_800, X_49708}; call(G.at2_802, undefined, t106828, uint32_t(2)); });
}
// shut 26362
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49821 = c[0]; Value side7_49822 = c[1]; Value t106980 = c[2]; if (t106980.undef()) t106980 = Value(0.0); Value r_49823 = t106980; 
Value w_49824 = get(self, NM(30), SITE(71401)); Value l_49825 = ({ const Value t106981 = w_49824; ({ const Value t106982[] = {Value((({ double t106983 = (num(X_49821) - num(r_49823)); (t106983 - num(get(G.STOP_553, NM(80), SITE(71402)))); }) - 60.0)), add(({ Value t106984 = add(X_49821, r_49823); add(t106984, get(G.STOP_553, NM(80), SITE(71403))); }), Value(60.0))}; invoke(t106981, NM(73), SITE(71404), t106982, uint32_t(2)); }); });
for (Walk t106985(l_49825); t106985.next();) { Value i_49827 = t106985.now();
{
Value k_49828 = get(i_49827, NM(9), SITE(71405));
if (((((equal(k_49828, TX(44)) || equal(k_49828, TX(45))) || equal(k_49828, TX(46))) || equal(k_49828, TX(158))) || equal(k_49828, TX(645)))) {
{
if ((({ Value t106986 = add(X_49821, r_49823); less(t106986, get(i_49827, NM(64), SITE(71406)), 1); }) && ({ double t106987 = (num(X_49821) - num(r_49823)); less(Value(t106987), get(i_49827, NM(65), SITE(71407)), 0); }))) {
return k_49828;
}
}
} else {
if (equal(k_49828, TX(40))) {
{
if ((({ Value t106988 = add(X_49821, r_49823); less(t106988, get(i_49827, NM(64), SITE(71408)), 1); }) && ({ double t106990 = (num(X_49821) - num(r_49823)); less(Value(t106990), ({ const Value t106989 = get(i_49827, NM(65), SITE(71409)); !t106989.none() ? t106989 : get(i_49827, NM(64), SITE(71410)); }), 0); }))) {
return k_49828;
}
}
} else {
if ((equal(k_49828, TX(17)) || equal(k_49828, TX(18)))) {
{
if (truthy((less(side7_49822, Value(0.0), 1) ? Value(({ double t106991 = std::fabs((num(X_49821) - num(get(i_49827, NM(64), SITE(71411))))); less(Value(t106991), add(add(get(G.STOP_553, NM(80), SITE(71412)), Value(45.0)), r_49823), 0); })) : ({ const Value t106993 = get(i_49827, NM(459), SITE(71413)); !truthy(t106993) ? t106993 : Value(({ double t106992 = std::fabs((num(X_49821) - num(get(i_49827, NM(64), SITE(71414))))); less(Value(t106992), add(Value(60.0), r_49823), 0); })); })))) {
return k_49828;
}
}
} else {
if (equal(k_49828, TX(189))) {
{
if (({ double t106994 = std::fabs((num(X_49821) - num(get(i_49827, NM(64), SITE(71415))))); less(Value(t106994), add(Value(30.0), r_49823), 0); })) {
return k_49828;
}
}
}
}
}
}
}
}
Value C4_49826 = get(w_49824, NM(1374), SITE(71416));
if (truthy(({ Value t106996; t106996 = ({ const Value t106997 = C4_49826; if (t106997.none()) goto L106995; get(t106997, NM(805), SITE(71417)); }); L106995: t106996; }))) {
{
double n3_49829 = std::floor((num(X_49821) / 6000.0));
{ double j_49830 = (n3_49829 - 1.0);
for (; (j_49830 <= (n3_49829 + 1.0)); (j_49830 = (j_49830 + 1.0))) {
{
Value q2_49831 = ({ const Value t106999 = C4_49826; ({ const Value t107000[] = {Value(j_49830)}; invoke(t106999, NM(805), SITE(71418), t107000, uint32_t(1)); }); });
if (truthy(({ const Value t107002 = q2_49831; !truthy(t107002) ? t107002 : Value(({ double t107001 = std::fabs((num(get(q2_49831, NM(64), SITE(71419))) - num(X_49821))); less(Value(t107001), add(Value(34.0), r_49823), 0); })); }))) {
return TX(6238);
}
}
} }
}
}
if (truthy(({ const Value t107003 = lengthOf(l_49825, SITE(71420)); !truthy(t107003) ? t107003 : Value(equal(r_49823, Value(0.0))); }))) {
{
for (Walk t107004(l_49825); t107004.next();) { Value i_49832 = t107004.now();
if ((((equal(get(i_49832, NM(9), SITE(71421)), TX(165)) && less(side7_49822, Value(0.0), 0)) && less(get(i_49832, NM(88), SITE(71422)), Value(130.0), 0)) && (std::fabs((num(get(i_49832, NM(64), SITE(71423))) - num(X_49821))) < 26.0))) {
return TX(165);
}
}
}
}
return TX(26);
}
// function 26509
Value w7585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_49953 = c.fn->held_()[0]; const Value side7_49952 = c.fn->held_()[1]; const Value n3_49951 = c.fn->held_()[2];   
Value w_49954 = get(self, NM(30), SITE(71596)); double G15_49955 = (truthy(town2_49953) ? G.TOWN_833 : G.SPOT_839);
{ double i_49959 = 0.0;
for (; ({ double t107261 = i_49959; (t107261 < (truthy(town2_49953) ? 2.0 : 4.0)); }); (i_49959 = (i_49959 + 1.0))) {
{
double X_49960 = Jround((num(({ Value t107262 = add(n3_49951, Value(0.1)); add(t107262, Value((0.8 * num(f7586(1.0, i_49959, w_49954, side7_49952, town2_49953, n3_49951))))); })) * G15_49955));
if (truthy(town2_49953)) {
(void)(X_49960 = ((std::floor((X_49960 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_49953) ? ({ const Value t107263 = self; ({ const Value t107264[] = {Value(X_49960), side7_49952}; invoke(t107263, NM(1442), SITE(71597), t107264, uint32_t(2)); }); }) : ({ const Value t107265 = self; ({ const Value t107266[] = {Value(X_49960), side7_49952}; invoke(t107265, NM(2598), SITE(71598), t107266, uint32_t(2)); }); })))) {
continue;
}
Value R3_49961 = get(({ const Value t107267 = w_49954; ({ const Value t107268[] = {Value(X_49960)}; invoke(t107267, NM(66), SITE(71599), t107268, uint32_t(1)); }); }), NM(69), SITE(71600)); Value r_49962 = (truthy(town2_49953) ? Value(8.0) : ({ Value t107269 = get(G.BAY_832, NM(321), SITE(71601)); add(t107269, get(G.BAY_832, NM(311), SITE(71602))); })); Value o_49963 = made(SHAPE(1326), {Value(X_49960), Value((X_49960 - num(r_49962))), add(Value(X_49960), r_49962), side7_49952, Value(!!truthy(town2_49953)), Value((equal(({ const Value t107270 = w_49954; ({ const Value t107271[] = {Value(X_49960)}; invoke(t107270, NM(20), SITE(71603), t107271, uint32_t(1)); }); }), TX(6)) && ({ Value t107272 = f7586(2.0, MISSING, w_49954, side7_49952, town2_49953, n3_49951); less(t107272, Value((truthy(get(R3_49961, NM(458), SITE(71604))) ? 0.15 : 0.5)), 0); }))), null}); Value l_49964 = ({ const Value t107278 = ({ Arr* t107273 = array(2); spread(t107273, ({ const Value t107274 = get(R3_49961, NM(1114), SITE(71605)); truthy(t107274) ? t107274 : Value(array()); })); spread(t107273, ({ const Value t107276 = ({ const Value t107275 = get(R3_49961, NM(1413), SITE(71606)); truthy(t107275) ? t107275 : Value(array()); }); ({ const Value t107277[] = {Value(function(w7587, "", 1, {}, 2))}; invoke(t107276, NM(41), SITE(71607), t107277, uint32_t(1)); }); })); Value{t107273}; }); ({ const Value t107279[] = {Value(function(w7588, "", 1, {self}, 2))}; invoke(t107278, NM(4), SITE(71608), t107279, uint32_t(1)); }); }); Value sum5_49965 = ({ const Value t107280 = l_49964; ({ const Value t107281[] = {Value(function(w7589, "", 2, {}, 2)), Value(0.0)}; invoke(t107280, NM(478), SITE(71609), t107281, uint32_t(2)); }); });
if ((less(sum5_49965, Value(0.0), 1) && ({ Value t107282 = f7586(3.0, MISSING, w_49954, side7_49952, town2_49953, n3_49951); less(t107282, Value((truthy(town2_49953) ? 0.5 : 0.3)), 0); }))) {
{
double u_49970 = (num(f7586(4.0, MISSING, w_49954, side7_49952, town2_49953, n3_49951)) * num(sum5_49965)); Value p_49971 = element(l_49964, 0.0);
for (Walk t107283(l_49964); t107283.next();) { Value q3_49974 = t107283.now();
if (((u_49970 = ({ double t107285 = u_49970; (t107285 - num(({ const Value t107284[] = {q3_49974}; call(G.much_851, undefined, t107284, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_49971 = q3_49974);
break;
}
}
}
double id_49972 = ({ double t107287 = ({ double t107286 = (700000.0 + (double(i32(num(n3_49951)) & i32(262143.0)) * 4.0)); (t107286 + (less(side7_49952, Value(0.0), 1) ? 1.0 : 0.0)); }); (t107287 + (truthy(town2_49953) ? 2.0 : 0.0)); }); Value q2_49973 = ({ const Value t107288 = w_49954; ({ const Value t107289[] = {Value(X_49960)}; invoke(t107288, NM(98), SITE(71610), t107289, uint32_t(1)); }); });
(void)({ const Value t107294 = made(SHAPE(1327), {Value(X_49960), (less(side7_49952, Value(0.0), 0) ? ({ Value t107293 = ({ Value t107292 = add(({ const Value t107290 = w_49954; ({ const Value t107291[] = {Value(X_49960), Value((-num(get(q2_49973, NM(200), SITE(71611))))), Value((-1.0))}; invoke(t107290, NM(88), SITE(71612), t107291, uint32_t(3)); }); }), Value(1.9)); add(t107292, get(q2_49973, NM(312), SITE(71613))); }); add(t107293, (truthy(town2_49953) ? get(G.BAY_832, NM(1442), SITE(71614)) : get(G.BAY_832, NM(833), SITE(71615)))); }) : Value(37.4)), element(p_49971, 0.0), Value(id_49972), Value(function(w7590, "r", 1, {w_49954, Value(id_49972)}, 2)), element(p_49971, 5.0), side7_49952, (truthy(town2_49953) ? get(G.BAY_832, NM(1442), SITE(71616)) : get(G.BAY_832, NM(833), SITE(71617)))}); set(o_49963, NM(529), t107294, SITE(71618)); t107294; });
}
}
if (truthy(({ const bool t107295 = !truthy(town2_49953); t107295 ? Value(t107295) : get(o_49963, NM(529), SITE(71619)); }))) {
return o_49963;
}
}
} }
return null;
}
// function 26723
Value w7613(const Call& c) { (void)c;   const double mid6_50042 = num(c.fn->held_()[0]);  Value t_50058 = c[0]; 
return ({ Obj* t107486 = object(2); copyInto(t107486, t_50058); t107486->put(NM(212), ({ Obj* t107487 = object(3); copyInto(t107487, get(t_50058, NM(212), SITE(71763))); t107487->put(NM(0), Value(((2.0 * mid6_50042) - num(get(get(t_50058, NM(212), SITE(71764)), NM(0), SITE(71765)))))); t107487->put(NM(64), Value((-num(get(get(t_50058, NM(212), SITE(71766)), NM(64), SITE(71767)))))); Value{t107487}; })); Value{t107486}; });
}
// function 27666
Value w7679(const Call& c) { (void)c;     Value y_50248 = c[0]; 
return listed({listed({Value((-5.2)), y_50248}), listed({Value((-1.8)), y_50248})});
}
// function 33144
static Sleeper g7847(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50802 = c[0]; 
if (!truthy(get(S37_50802, NM(825), SITE(74577)))) {
co_return undefined;
}
Value k_50803 = ({ const Value t110985 = S37_50802; ({ const Value t110986[] = {({ const Value t110987 = S37_50802; ({ const Value t110988[] = {TX(934), TX(711), TX(1111)}; invoke(t110987, NM(899), SITE(74578), t110988, uint32_t(3)); }); }), TX(35)}; invoke(t110985, NM(900), SITE(74579), t110986, uint32_t(2)); }); }); Value m3_50804 = ({ const Value t110989 = S37_50802; ({ const Value t110990[] = {({ const Value t110991 = S37_50802; ({ const Value t110992[] = {TX(876), TX(662), TX(16)}; invoke(t110991, NM(899), SITE(74580), t110992, uint32_t(3)); }); }), TX(35)}; invoke(t110989, NM(900), SITE(74581), t110990, uint32_t(2)); }); });
(void)({ const Value t110993 = m3_50804; const Value t110995 = get(t110993, NM(0), SITE(74582)); const double t110996 = (num(t110995) - 1.4); set(t110993, NM(0), Value(t110996), SITE(74583)); t110996; });
(void)({ const Value t110997 = S37_50802; ({ const Value t110998[] = {({ const Value t110999 = m3_50804; ({ const Value t111000[] = {Value((({ Value t111001 = get(get(S37_50802, NM(825), SITE(74584)), NM(0), SITE(74585)); (num(t111001) - (num(get(get(S37_50802, NM(825), SITE(74586)), NM(11), SITE(74587))) / 2.0)); }) - 1.6)), get(G.Z_986, NM(183), SITE(74588))}; invoke(t110999, NM(898), SITE(74589), t111000, uint32_t(2)); }); })}; invoke(t110997, NM(291), SITE(74590), t110998, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111002 = k_50803; ({ const Value t111003[] = {Value((({ Value t111004 = get(get(S37_50802, NM(825), SITE(74591)), NM(0), SITE(74592)); (num(t111004) - (num(get(get(S37_50802, NM(825), SITE(74593)), NM(11), SITE(74594))) / 2.0)); }) - 0.5)), get(G.Z_986, NM(183), SITE(74595)), made(SHAPE(185), {Value(true)})}; invoke(t111002, NM(898), SITE(74596), t111003, uint32_t(3)); }); })});
(void)({ const double t111005 = 1.0; set(k_50803, NM(96), Value(t111005), SITE(74597)); t111005; });
(void)(co_await Each{({ const Value t111006 = k_50803; ({ const Value t111007[] = {TX(459), Value(2.5)}; invoke(t111006, NM(902), SITE(74598), t111007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111008 = k_50803; ({ const Value t111009[] = {TX(940), Value(3.0)}; invoke(t111008, NM(902), SITE(74599), t111009, uint32_t(2)); }); })});
Value t_50805 = Value(0.0);
while ((less(t_50805, Value(5.0), 0) && less(get(get(S37_50802, NM(919), SITE(74600)), NM(927), SITE(74601)), Value(0.5), 0))) {
(void)(t_50805 = ({ Value t111010 = t_50805; add(t111010, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_50802, NM(919), SITE(74602)), NM(927), SITE(74603)), Value(0.5), 3)) {
{
(void)({ const Value t111011 = S37_50802; ({ const Value t111012[] = {TX(948), Value((-16.0)), k_50803}; invoke(t111011, NM(882), SITE(74604), t111012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111013 = k_50803; ({ const Value t111014[] = {TX(781), Value(3.0)}; invoke(t111013, NM(902), SITE(74605), t111014, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t111015 = k_50803; ({ const Value t111016[] = {TX(949), Value(2.0)}; invoke(t111015, NM(902), SITE(74606), t111016, uint32_t(2)); }); })});
}
(void)({ const double t111017 = 1.0; set(m3_50804, NM(96), Value(t111017), SITE(74607)); t111017; });
(void)(co_await Each{({ const Value t111018 = m3_50804; ({ const Value t111019[] = {TX(949), Value(1.6)}; invoke(t111018, NM(902), SITE(74608), t111019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111020 = S37_50802; ({ const Value t111021[] = {({ const Value t111022 = k_50803; ({ const Value t111023[] = {Value((-1.0))}; invoke(t111022, NM(904), SITE(74609), t111023, uint32_t(1)); }); }), ({ const Value t111024 = m3_50804; ({ const Value t111025[] = {Value((-1.0))}; invoke(t111024, NM(904), SITE(74610), t111025, uint32_t(1)); }); })}; invoke(t111020, NM(240), SITE(74611), t111021, uint32_t(2)); }); })});
co_return undefined;
}
Value w7847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33306
static Sleeper g7868(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50859 = c[0]; 
Value a2_50860 = ({ const Value t111314 = S37_50859; ({ const Value t111315[] = {TX(674), ({ const Value t111316 = S37_50859; ({ const Value t111317[] = {TX(35), TX(32)}; invoke(t111316, NM(899), SITE(74812), t111317, uint32_t(2)); }); })}; invoke(t111314, NM(900), SITE(74813), t111315, uint32_t(2)); }); });
(void)({ const Value t111318 = TX(770); set(a2_50860, NM(438), t111318, SITE(74814)); t111318; });
(void)({ const Value t111319 = TX(770); set(a2_50860, NM(95), t111319, SITE(74815)); t111319; });
(void)({ const Value t111322 = (truthy(({ const Value t111320 = S37_50859; ({ const Value t111321[] = {Value(0.5)}; invoke(t111320, NM(584), SITE(74816), t111321, uint32_t(1)); }); })) ? TX(683) : ({ 0.0; undefined; })); set(a2_50860, NM(10), t111322, SITE(74817)); t111322; });
(void)({ const Value t111323 = S37_50859; ({ const Value t111324[] = {TX(1152), Value((-24.0)), a2_50860}; invoke(t111323, NM(882), SITE(74818), t111324, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111325 = a2_50860; ({ const Value t111326[] = {get(get(S37_50859, NM(909), SITE(74819)), NM(839), SITE(74820)), get(G.Z_986, NM(317), SITE(74821)), made(SHAPE(210), {Value(true), Value(true)})}; invoke(t111325, NM(898), SITE(74822), t111326, uint32_t(3)); }); })});
(void)({ const double t111327 = 0.0; set(a2_50860, NM(438), Value(t111327), SITE(74823)); t111327; });
(void)(co_await Each{({ const Value t111328 = a2_50860; ({ const Value t111329[] = {TX(676), Value(2.6)}; invoke(t111328, NM(902), SITE(74824), t111329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111330 = a2_50860; invoke(t111330, NM(426), SITE(74825), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room_ 35104
Value w8025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51350 = c[0]; Value z_51351 = c[1]; Value w_51352 = c[2]; Value crowd4_51353 = c[3]; 
Value h4_51354 = ({ const Value t113168[] = {Value(0.4), Value(((num(w_51352) / 2.0) - 0.2))}; call(G.max8_1022, undefined, t113168, uint32_t(2)); });
return ({ const bool t113175 = !truthy(({ const Value t113170 = ({ const Value t113169 = self; invoke(t113169, NM(960), SITE(76414), nullptr, uint32_t(0)); }); ({ const Value t113171[] = {Value(function(w8026, "", 1, {x_51350, h4_51354, z_51351}, 2))}; invoke(t113170, NM(8), SITE(76415), t113171, uint32_t(1)); }); })); !t113175 ? Value(t113175) : ({ const Value t113174 = crowd4_51353; truthy(t113174) ? t113174 : Value(!truthy(({ const Value t113172 = f1428(self); ({ const Value t113173[] = {Value(function(w8027, "", 1, {x_51350, h4_51354, z_51351}, 2))}; invoke(t113172, NM(8), SITE(76416), t113173, uint32_t(1)); }); }))); }); });
}
// bin 35508
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value K_51779 = c[0]; Value a2_51780 = c[1]; Value x_51781 = c[2]; Value y_51782 = c[3]; Value m3_51783 = c[4]; Value t_51784 = c[5]; Value line8_51785 = c[6]; 
Value P14_51786 = ({ const Value t113819[] = {K_51779, a2_51780, x_51781, y_51782, m3_51783, line8_51785}; call(G.pen2_1045, undefined, t113819, uint32_t(6)); });
if (truthy(get(a2_51780, NM(925), SITE(76829)))) {
(void)({ const Value t113820 = P14_51786; ({ const Value t113821[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t113822[] = {TX(6340)}; call(t_51784, undefined, t113822, uint32_t(1)); })}; invoke(t113820, NM(212), SITE(76830), t113821, uint32_t(5)); }); });
} else {
{
(void)({ const Value t113823 = P14_51786; ({ const Value t113824[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t113825[] = {TX(6340)}; call(t_51784, undefined, t113825, uint32_t(1)); })}; invoke(t113823, NM(212), SITE(76831), t113824, uint32_t(5)); }); });
(void)({ const Value t113826 = P14_51786; ({ const Value t113827[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t113828[] = {TX(6341)}; call(t_51784, undefined, t113828, uint32_t(1)); })}; invoke(t113826, NM(212), SITE(76832), t113827, uint32_t(5)); }); });
}
}
return undefined;
}
// mug 43266
Value w8359(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1371;
}
// function 43568
Value w8441(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value area5_52919 = c.fn->held_()[3]; const Value j_52909 = c.fn->held_()[4]; const Value D9_52933 = c.fn->held_()[5]; const Value w_52911 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53036 = c[0]; 
double X_53037 = (S03_52913 + ({ Value t116551 = ({ const Value t116550[] = {Value(0.0)}; call(h4_53036, undefined, t116550, uint32_t(1)); }); (num(t116551) * G.CELL7_1181); })); double o_53038 = ({ double t116557 = f8433(Value(X_53037), ({ const Value t116552[] = {Value(1.0)}; call(h4_53036, undefined, t116552, uint32_t(1)); }), w_52911); (t116557 + ({ double t116556 = ({ double t116554 = (less(({ const Value t116553[] = {Value(2.0)}; call(h4_53036, undefined, t116553, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116554 * G.TRACK_60); }); (t116556 * (0.7 + (0.6 * num(({ const Value t116555[] = {Value(3.0)}; call(h4_53036, undefined, t116555, uint32_t(1)); }))))); })); }); double n3_53039 = (less(({ const Value t116558[] = {Value(4.0)}; call(h4_53036, undefined, t116558, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8435(Value((X_53037 - 3.0)), Value((X_53037 + 5.0)), free4_52921, N8_52914))) {
{ double e_53040 = 0.0;
for (; (e_53040 < n3_53039); (e_53040 = (e_53040 + 1.0))) {
(void)({ Value t116574 = ({ const Value t116560 = self; ({ const Value t116561[] = {Value((X_53037 + ({ double t116563 = e_53040; (t116563 * (1.0 + (1.5 * num(({ const Value t116562[] = {Value(5.0)}; call(h4_53036, undefined, t116562, uint32_t(1)); }))))); }))), Value((o_53038 + (({ double t116565 = e_53040; (t116565 * (num(({ const Value t116564[] = {Value(6.0)}; call(h4_53036, undefined, t116564, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t116567 = (0.42 * num(({ const Value t116566[] = {Value(7.0)}; call(h4_53036, undefined, t116566, uint32_t(1)); }))); (t116567 / (1.0 + e_53040)); }))), Value((0.75 + (0.6 * num(({ const Value t116568[] = {Value(8.0)}; call(h4_53036, undefined, t116568, uint32_t(1)); }))))), ({ double t116572 = ({ double t116569 = (num(j_52909) * 7.0); (t116569 + (e_53040 * 3.0)); }); add(Value(t116572), ({ const Value t116570[] = {Value((num(({ const Value t116571[] = {Value(9.0)}; call(h4_53036, undefined, t116571, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116570, uint32_t(1)); })); })}; invoke(t116560, NM(1743), SITE(78621), t116561, uint32_t(5)); }); }); Value t116575 = add(D9_52933, Value((0.14 * num(({ const Value t116573[] = {Value(10.0)}; call(h4_53036, undefined, t116573, uint32_t(1)); }))))); f8423(t116574, t116575, made(SHAPE(1429), {Value(1.0), Value(0.8)}), out8_52910); });
} }
}
return undefined;
}
// function 46711
Value w8660(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_54373 = c.fn->held_()[0]; const double side7_54391 = num(c.fn->held_()[1]); const Value st4_54381 = c.fn->held_()[2]; const Value time_54376 = c.fn->held_()[3]; const Value P14_54378 = c.fn->held_()[4]; const Value snow2_54389 = c.fn->held_()[5];   
(void)({ const Value t119862 = c2_54373; ({ const Value t119863[] = {Value(({ double t119865 = ((side7_54391 * 0.35) * num(({ const Value t119864[] = {st4_54381, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t119864, uint32_t(3)); }))); (t119865 * std::fabs(std::sin((num(time_54376) * 2.2)))); }))}; invoke(t119862, NM(531), SITE(80698), t119863, uint32_t(1)); }); });
(void)({ const Value t119866 = c2_54373; invoke(t119866, NM(141), SITE(80699), nullptr, uint32_t(0)); });
for (Walk t119867(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t119867.next();) { Value X_54415 = t119867.now();
{
(void)({ const Value t119868 = c2_54373; ({ const Value t119869[] = {X_54415, Value(0.0)}; invoke(t119868, NM(148), SITE(80700), t119869, uint32_t(2)); }); });
(void)({ const Value t119870 = c2_54373; ({ const Value t119871[] = {Value((num(X_54415) * 0.95)), Value(0.82)}; invoke(t119870, NM(147), SITE(80701), t119871, uint32_t(2)); }); });
}
}
(void)({ const Value t119872 = c2_54373; invoke(t119872, NM(145), SITE(80702), nullptr, uint32_t(0)); });
(void)({ const Value t119874 = ({ const Value t119873[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_54378, undefined, t119873, uint32_t(1)); }); set(c2_54373, NM(49), t119874, SITE(80703)); t119874; });
(void)({ const Value t119875 = c2_54373; invoke(t119875, NM(141), SITE(80704), nullptr, uint32_t(0)); });
(void)({ const Value t119876 = c2_54373; ({ const Value t119877[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU25_1310)}; invoke(t119876, NM(142), SITE(80705), t119877, uint32_t(7)); }); });
(void)({ const Value t119878 = c2_54373; invoke(t119878, NM(143), SITE(80706), nullptr, uint32_t(0)); });
(void)({ const Value t119879 = snow2_54389; set(c2_54373, NM(49), t119879, SITE(80707)); t119879; });
(void)({ const Value t119880 = c2_54373; invoke(t119880, NM(143), SITE(80708), nullptr, uint32_t(0)); });
(void)({ const Value t119881 = c2_54373; invoke(t119881, NM(145), SITE(80709), nullptr, uint32_t(0)); });
return undefined;
}
// track3 47379
Value f8716(Value z_54828, double w_54829, Value c2_54808, Value R3_54807) { 
(void)({ const Value t120925 = c2_54808; invoke(t120925, NM(141), SITE(81642), nullptr, uint32_t(0)); });
(void)({ const Value t120926 = R3_54807; ({ const Value t120927[] = {({ const Value t120928 = z_54828; ({ const Value t120929[] = {Value(function(w8717, "", 1, {Value(w_54829)}, 2))}; invoke(t120928, NM(41), SITE(81643), t120929, uint32_t(1)); }); })}; invoke(t120926, NM(172), SITE(81644), t120927, uint32_t(1)); }); });
(void)({ const Value t120930 = R3_54807; ({ const Value t120931[] = {({ const Value t120932 = z_54828; ({ const Value t120933[] = {Value(function(w8718, "", 1, {Value(w_54829)}, 2))}; invoke(t120932, NM(41), SITE(81645), t120933, uint32_t(1)); }); })}; invoke(t120930, NM(513), SITE(81646), t120931, uint32_t(1)); }); });
(void)({ const Value t120934 = c2_54808; invoke(t120934, NM(146), SITE(81647), nullptr, uint32_t(0)); });
return undefined;
}
// flood 47538
Value w8732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54959 = c[0]; Value R3_54960 = c[1]; 
const Value t121080 = K_54959; needObject(t121080); Value c2_54961 = get(t121080, NM(110), SITE(81748)); Value css11_54962 = get(t121080, NM(198), SITE(81749)); Value mixc14_54963 = get(t121080, NM(199), SITE(81750)); Value L2_54964 = get(t121080, NM(154), SITE(81751)); Value PX_54965 = get(t121080, NM(268), SITE(81752)); Value PY_54966 = get(t121080, NM(269), SITE(81753)); Value world_54967 = get(t121080, NM(101), SITE(81754)); Value f3_54968 = get(t121080, NM(166), SITE(81755)); Value dz_54969 = get(t121080, NM(257), SITE(81756)); Value WHITE30_54970 = get(t121080, NM(1004), SITE(81757)); Value time_54971 = get(t121080, NM(105), SITE(81758)); Value l_54972 = ({ const Value t121083 = ({ const Value t121081 = get(self, NM(747), SITE(81759)); ({ const Value t121082[] = {Value((num(get(K_54959, NM(99), SITE(81760))) - 90.0)), add(get(K_54959, NM(100), SITE(81761)), Value(90.0))}; invoke(t121081, NM(2732), SITE(81762), t121082, uint32_t(2)); }); }); set(self, NM(2402), t121083, SITE(81763)); t121083; });
if (!truthy(lengthOf(l_54972, SITE(81764)))) {
return undefined;
}
for (Walk t121084(l_54972); t121084.next();) { Value q2_54973 = t121084.now();
{
if ((({ Value t121085 = get(q2_54973, NM(484), SITE(81765)); less(t121085, get(K_54959, NM(99), SITE(81766)), 0); }) || ({ Value t121086 = get(q2_54973, NM(80), SITE(81767)); less(t121086, get(K_54959, NM(100), SITE(81768)), 1); }))) {
continue;
}
Value back4_54974 = add(get(R3_54960, NM(1451), SITE(81769)), Value(9.0)); double low9_54975 = 23.0; Value y02_54976 = ({ const Value t121087[] = {get(q2_54973, NM(38), SITE(81770)), back4_54974}; call(PY_54966, undefined, t121087, uint32_t(2)); }); Value y12_54977 = ({ const Value t121088[] = {get(q2_54973, NM(38), SITE(81771)), Value(low9_54975)}; call(PY_54966, undefined, t121088, uint32_t(2)); }); Value g_54978 = ({ const Value t121089 = c2_54961; ({ const Value t121090[] = {Value(0.0), y02_54976, Value(0.0), y12_54977}; invoke(t121089, NM(233), SITE(81772), t121090, uint32_t(4)); }); }); Value mud_54979 = ({ const Value t121091[] = {({ const Value t121092 = L2_54964; ({ const Value t121093[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t121092, NM(237), SITE(81773), t121093, uint32_t(1)); }); }), get(L2_54964, NM(246), SITE(81774)), Value(0.3)}; call(mixc14_54963, undefined, t121091, uint32_t(3)); });
(void)({ const Value t121094 = g_54978; ({ const Value t121095[] = {Value(0.0), ({ const Value t121096[] = {({ const Value t121097[] = {get(L2_54964, NM(246), SITE(81775)), WHITE30_54970, Value((0.12 * num(get(L2_54964, NM(231), SITE(81776)))))}; call(mixc14_54963, undefined, t121097, uint32_t(3)); }), Value(0.95)}; call(css11_54962, undefined, t121096, uint32_t(2)); })}; invoke(t121094, NM(234), SITE(81777), t121095, uint32_t(2)); }); });
(void)({ const Value t121098 = g_54978; ({ const Value t121099[] = {Value(0.45), ({ const Value t121100[] = {({ const Value t121101[] = {mud_54979, get(L2_54964, NM(246), SITE(81778)), Value(0.45)}; call(mixc14_54963, undefined, t121101, uint32_t(3)); }), Value(0.94)}; call(css11_54962, undefined, t121100, uint32_t(2)); })}; invoke(t121098, NM(234), SITE(81779), t121099, uint32_t(2)); }); });
(void)({ const Value t121102 = g_54978; ({ const Value t121103[] = {Value(0.66), ({ const Value t121104[] = {mud_54979, Value(0.88)}; call(css11_54962, undefined, t121104, uint32_t(2)); })}; invoke(t121102, NM(234), SITE(81780), t121103, uint32_t(2)); }); });
(void)({ const Value t121105 = g_54978; ({ const Value t121106[] = {Value(1.0), ({ const Value t121107[] = {mud_54979, Value(0.0)}; call(css11_54962, undefined, t121107, uint32_t(2)); })}; invoke(t121105, NM(234), SITE(81781), t121106, uint32_t(2)); }); });
Value a2_54980 = get(q2_54973, NM(80), SITE(81782)); Value b_54981 = get(q2_54973, NM(484), SITE(81783)); double e_54982 = 5.0;
(void)({ const Value t121108 = c2_54961; invoke(t121108, NM(141), SITE(81784), nullptr, uint32_t(0)); });
(void)({ const Value t121109 = c2_54961; ({ const Value t121110[] = {({ const Value t121111[] = {a2_54980, Value(32.0)}; call(PX_54965, undefined, t121111, uint32_t(2)); }), ({ const Value t121112[] = {get(q2_54973, NM(38), SITE(81785)), Value(32.0)}; call(PY_54966, undefined, t121112, uint32_t(2)); })}; invoke(t121109, NM(148), SITE(81786), t121110, uint32_t(2)); }); });
(void)({ const Value t121113 = c2_54961; ({ const Value t121114[] = {({ const Value t121115[] = {add(a2_54980, Value(e_54982)), back4_54974}; call(PX_54965, undefined, t121115, uint32_t(2)); }), y02_54976, ({ const Value t121116[] = {add(a2_54980, Value((e_54982 * 3.0))), back4_54974}; call(PX_54965, undefined, t121116, uint32_t(2)); }), y02_54976}; invoke(t121113, NM(329), SITE(81787), t121114, uint32_t(4)); }); });
(void)({ const Value t121117 = c2_54961; ({ const Value t121118[] = {({ const Value t121119[] = {Value((num(b_54981) - (e_54982 * 3.0))), back4_54974}; call(PX_54965, undefined, t121119, uint32_t(2)); }), y02_54976}; invoke(t121117, NM(147), SITE(81788), t121118, uint32_t(2)); }); });
(void)({ const Value t121120 = c2_54961; ({ const Value t121121[] = {({ const Value t121122[] = {Value((num(b_54981) - e_54982)), back4_54974}; call(PX_54965, undefined, t121122, uint32_t(2)); }), y02_54976, ({ const Value t121123[] = {b_54981, Value(32.0)}; call(PX_54965, undefined, t121123, uint32_t(2)); }), ({ const Value t121124[] = {get(q2_54973, NM(38), SITE(81789)), Value(32.0)}; call(PY_54966, undefined, t121124, uint32_t(2)); })}; invoke(t121120, NM(329), SITE(81790), t121121, uint32_t(4)); }); });
(void)({ const Value t121125 = c2_54961; ({ const Value t121126[] = {({ const Value t121127[] = {Value((num(b_54981) - e_54982)), Value(low9_54975)}; call(PX_54965, undefined, t121127, uint32_t(2)); }), y12_54977, ({ const Value t121128[] = {Value((num(b_54981) - (e_54982 * 3.0))), Value(low9_54975)}; call(PX_54965, undefined, t121128, uint32_t(2)); }), y12_54977}; invoke(t121125, NM(329), SITE(81791), t121126, uint32_t(4)); }); });
(void)({ const Value t121129 = c2_54961; ({ const Value t121130[] = {({ const Value t121131[] = {add(a2_54980, Value((e_54982 * 3.0))), Value(low9_54975)}; call(PX_54965, undefined, t121131, uint32_t(2)); }), y12_54977}; invoke(t121129, NM(147), SITE(81792), t121130, uint32_t(2)); }); });
(void)({ const Value t121132 = c2_54961; ({ const Value t121133[] = {({ const Value t121134[] = {add(a2_54980, Value(e_54982)), Value(low9_54975)}; call(PX_54965, undefined, t121134, uint32_t(2)); }), y12_54977, ({ const Value t121135[] = {a2_54980, Value(32.0)}; call(PX_54965, undefined, t121135, uint32_t(2)); }), ({ const Value t121136[] = {get(q2_54973, NM(38), SITE(81793)), Value(32.0)}; call(PY_54966, undefined, t121136, uint32_t(2)); })}; invoke(t121132, NM(329), SITE(81794), t121133, uint32_t(4)); }); });
(void)({ const Value t121137 = g_54978; set(c2_54961, NM(49), t121137, SITE(81795)); t121137; });
(void)({ const Value t121138 = c2_54961; invoke(t121138, NM(143), SITE(81796), nullptr, uint32_t(0)); });
(void)({ const Value t121139 = c2_54961; invoke(t121139, NM(141), SITE(81797), nullptr, uint32_t(0)); });
{ double i_54983 = 0.0;
for (; (i_54983 < 26.0); (i_54983 = (i_54983 + 1.0))) {
{
Value z_54984 = ({ const Value t121141[] = {Value((low9_54975 + 1.0)), Value((num(back4_54974) - 1.0)), ({ const Value t121142[] = {Value(5.0), Value(i_54983)}; call(G.hash_29, undefined, t121142, uint32_t(2)); })}; call(G.mix_26, undefined, t121141, uint32_t(3)); }); Value X_54985 = ({ Value t121146 = ({ const Value t121143[] = {add(a2_54980, Value(6.0)), Value((num(b_54981) - 6.0)), ({ const Value t121144[] = {Value(6.0), Value(i_54983)}; call(G.hash_29, undefined, t121144, uint32_t(2)); })}; call(G.mix_26, undefined, t121143, uint32_t(3)); }); add(t121146, Value((std::sin(({ double t121145 = (num(time_54971) * 0.7); (t121145 + i_54983); })) * 0.8))); }); double w_54986 = ({ double t121148 = ((0.5 + (1.4 * num(({ const Value t121147[] = {Value(7.0), Value(i_54983)}; call(G.hash_29, undefined, t121147, uint32_t(2)); })))) * num(f3_54968)); (t121148 / num(add(z_54984, dz_54969))); }); Value x_54987 = ({ const Value t121149[] = {X_54985, z_54984}; call(PX_54965, undefined, t121149, uint32_t(2)); }); Value y_54988 = ({ const Value t121150[] = {get(q2_54973, NM(38), SITE(81798)), z_54984}; call(PY_54966, undefined, t121150, uint32_t(2)); });
(void)({ const Value t121151 = c2_54961; ({ const Value t121152[] = {Value((num(x_54987) - w_54986)), y_54988}; invoke(t121151, NM(148), SITE(81799), t121152, uint32_t(2)); }); });
(void)({ const Value t121153 = c2_54961; ({ const Value t121154[] = {x_54987, Value((num(y_54988) - 0.9)), add(x_54987, Value(w_54986)), y_54988}; invoke(t121153, NM(329), SITE(81800), t121154, uint32_t(4)); }); });
}
} }
(void)({ const Value t121157 = ({ const Value t121155[] = {({ const Value t121156[] = {get(L2_54964, NM(246), SITE(81801)), WHITE30_54970, Value(0.5)}; call(mixc14_54963, undefined, t121156, uint32_t(3)); }), Value(0.4)}; call(css11_54962, undefined, t121155, uint32_t(2)); }); set(c2_54961, NM(140), t121157, SITE(81802)); t121157; });
(void)({ const double t121158 = 0.8; set(c2_54961, NM(144), Value(t121158), SITE(81803)); t121158; });
(void)({ const Value t121159 = c2_54961; invoke(t121159, NM(145), SITE(81804), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 50880
Value w8985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_56368 = c[0]; Value s2_56369 = c[1]; Value time_56370 = c[2]; 
double dt_56371 = (num(time_56370) - num(get(self, NM(104), SITE(83621))));
if ((((dt_56371 < 0.0) || (dt_56371 > 2.0)) || (std::fabs((num(s2_56369) - num(get(self, NM(64), SITE(83622))))) > 200.0))) {
(void)({ const Value t123901 = bore_56368; set(self, NM(75), t123901, SITE(83623)); t123901; });
}
(void)({ const Value t123902 = time_56370; set(self, NM(104), t123902, SITE(83624)); t123902; });
(void)({ const Value t123903 = s2_56369; set(self, NM(64), t123903, SITE(83625)); t123903; });
(void)({ const Value t123904 = self; const Value t123906 = get(t123904, NM(75), SITE(83626)); const Value t123907 = add(t123906, Value(({ double t123908 = (num(bore_56368) - num(get(self, NM(75), SITE(83627)))); (t123908 * (1.0 - std::exp(((-dt_56371) / (less(bore_56368, get(self, NM(75), SITE(83628)), 0) ? 0.26 : 0.3))))); }))); set(t123904, NM(75), t123907, SITE(83629)); t123907; });
return Value((num(get(self, NM(75), SITE(83630))) - num(bore_56368)));
}
// stage 51522
Value w9022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_56557 = c[0]; Value eye3_56558 = c[1]; 
if (truthy(({ Value t124387; t124387 = ({ const Value t124388 = get(get(get(self, NM(30), SITE(84009)), NM(63), SITE(84010)), NM(336), SITE(84011)); if (t124388.none()) goto L124386; ({ const Value t124389[] = {get(i_56557, NM(149), SITE(84012))}; invoke(t124388, NM(249), SITE(84013), t124389, uint32_t(1)); }); }); L124386: t124387; }))) {
{
Value m4_56561 = ({ const Value t124391 = self; Value t124390 = get(t124391, NM(2787), SITE(84014)); if (!truthy(t124390)) { t124390 = construct(global(NM(375), SITE(84016)), nullptr, uint32_t(0)); set(t124391, NM(2787), t124390, SITE(84015)); } t124390; });
Value g2_56562 = ({ const Value t124392 = m4_56561; ({ const Value t124393[] = {get(i_56557, NM(64), SITE(84017))}; invoke(t124392, NM(159), SITE(84018), t124393, uint32_t(1)); }); });
if (!truthy(g2_56562)) {
{
Value H6_56563 = add(({ const Value t124394 = get(self, NM(30), SITE(84019)); ({ const Value t124395[] = {get(i_56557, NM(64), SITE(84020))}; invoke(t124394, NM(344), SITE(84021), t124395, uint32_t(1)); }); }), eye3_56558); Value tan_56564 = Value(function(w9023, "tan", 1, {i_56557, H6_56563, self}, 2));
Value z_56565 = Value((less(get(i_56557, NM(88), SITE(84022)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_56567 = get(i_56557, NM(88), SITE(84023));
for (; ({ Value t124397 = q2_56567; less(t124397, z_56565, 1); }); (void)(q2_56567 = Value((num(q2_56567) * 0.94)))) {
{
bool ok2_56568 = true;
{ double p_56569 = 53.0;
for (; (({ double t124399 = p_56569; (t124399 < (num(q2_56567) - 1.0)); }) && ok2_56568); (void)(p_56569 = (p_56569 * 1.06))) {
if (({ Value t124402 = ({ const Value t124400[] = {Value(p_56569)}; call(tan_56564, undefined, t124400, uint32_t(1)); }); less(t124402, add(({ const Value t124401[] = {q2_56567}; call(tan_56564, undefined, t124401, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_56568 = false);
}
} }
if (ok2_56568) {
{
(void)(z_56565 = q2_56567);
break;
}
}
}
} }
if (less(get(m4_56561, NM(160), SITE(84024)), Value(300.0), 1)) {
(void)({ const Value t124403 = m4_56561; invoke(t124403, NM(161), SITE(84025), nullptr, uint32_t(0)); });
}
(void)({ const Value t124404 = m4_56561; ({ const Value t124405[] = {get(i_56557, NM(64), SITE(84026)), (g2_56562 = ({ Obj* t124406 = object(2); copyInto(t124406, i_56557); t124406->put(NM(88), z_56565); Value{t124406}; }))}; invoke(t124404, NM(162), SITE(84027), t124405, uint32_t(2)); }); });
}
}
return g2_56562;
}
}
if (((!truthy(get(get(get(self, NM(30), SITE(84028)), NM(63), SITE(84029)), NM(585), SITE(84030))) || equal(get(i_56557, NM(149), SITE(84031)), TX(174))) || less(get(i_56557, NM(88), SITE(84032)), Value(130.0), 0))) {
return i_56557;
}
Value m3_56559 = ({ const Value t124408 = self; Value t124407 = get(t124408, NM(2787), SITE(84033)); if (!truthy(t124407)) { t124407 = construct(global(NM(375), SITE(84035)), nullptr, uint32_t(0)); set(t124408, NM(2787), t124407, SITE(84034)); } t124407; });
Value g_56560 = ({ const Value t124409 = m3_56559; ({ const Value t124410[] = {get(i_56557, NM(64), SITE(84036))}; invoke(t124409, NM(159), SITE(84037), t124410, uint32_t(1)); }); });
if (!truthy(g_56560)) {
{
Value z_56570 = undefined; Value what_56571 = get(i_56557, NM(149), SITE(84038));
Value H6_56572 = add(({ const Value t124411 = get(self, NM(30), SITE(84039)); ({ const Value t124412[] = {get(i_56557, NM(64), SITE(84040))}; invoke(t124411, NM(344), SITE(84041), t124412, uint32_t(1)); }); }), eye3_56558); Value tan_56573 = Value(function(w9024, "tan", 1, {i_56557, H6_56572, self}, 2)); Value tall_56574 = ({ const Value t124418 = ({ const Value t124417 = ({ Value t124414; t124414 = ({ const Value t124415 = get(get(get(self, NM(30), SITE(84042)), NM(63), SITE(84043)), NM(981), SITE(84044)); if (t124415.none()) goto L124413; element(t124415, get(i_56557, NM(149), SITE(84045))); }); L124413: t124414; }); truthy(t124417) ? t124417 : ({ Value t124416 = made(SHAPE(1486), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t124416, get(i_56557, NM(149), SITE(84046))); }); }); truthy(t124418) ? t124418 : Value(60.0); });
{ Value q2_56581 = get(i_56557, NM(88), SITE(84047));
for (; ({ Value t124420 = q2_56581; less(t124420, Value(Jmax(120.0, (num(get(i_56557, NM(88), SITE(84048))) * 0.36))), 3); }); (void)(q2_56581 = Value((num(q2_56581) * 0.93)))) {
if (f9025(q2_56581, tall_56574, tan_56573)) {
{
(void)(z_56570 = q2_56581);
break;
}
}
} }
if (!truthy(z_56570)) {
{
{ double q2_56582 = 140.0;
for (; (q2_56582 >= 60.0); (void)(q2_56582 = (q2_56582 * 0.95))) {
if (f9025(Value(q2_56582), Value(2.0), tan_56573)) {
{
(void)(z_56570 = Value(q2_56582));
(void)(what_56571 = (less(({ const Value t124422[] = {get(get(self, NM(30), SITE(84049)), NM(86), SITE(84050)), Value(990.0), get(i_56557, NM(86), SITE(84051))}; call(G.hash_29, undefined, t124422, uint32_t(3)); }), Value(0.75), 0) ? TX(6749) : TX(1781)));
break;
}
}
} }
}
}
if (less(get(m3_56559, NM(160), SITE(84052)), Value(300.0), 1)) {
(void)({ const Value t124423 = m3_56559; invoke(t124423, NM(161), SITE(84053), nullptr, uint32_t(0)); });
}
(void)({ const Value t124424 = m3_56559; ({ const Value t124425[] = {get(i_56557, NM(64), SITE(84054)), (g_56560 = ({ Obj* t124426 = object(3); copyInto(t124426, i_56557); t124426->put(NM(88), ({ const Value t124427 = z_56570; truthy(t124427) ? t124427 : get(i_56557, NM(88), SITE(84055)); })); t124426->put(NM(149), (truthy(z_56570) ? what_56571 : get(i_56557, NM(149), SITE(84056)))); Value{t124426}; }))}; invoke(t124424, NM(162), SITE(84057), t124425, uint32_t(2)); }); });
}
}
return g_56560;
}
// branches 51735
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56718 = c[0]; Value wide4_56719 = c[1]; 
Value l_56720 = Value(array());
Box* n3_56721 = box(Value(0.0));

(void)f9046(0.0, 0.0, ((num(({ const Value t124632[] = {s2_56718, Value(1.0)}; call(G.hash_29, undefined, t124632, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_56720, wide4_56719, s2_56718, n3_56721);
double top2_56723 = num(({ const Value t124633 = global(NM(39), SITE(84159)); ({ Arr* t124634 = array(1); spread(t124634, ({ const Value t124635 = l_56720; ({ const Value t124636[] = {Value(function(w9047, "", 1, {}, 2))}; invoke(t124635, NM(41), SITE(84160), t124636, uint32_t(1)); }); })); const Value t124634r = invoke(t124633, NM(260), SITE(84161), t124634->a, uint32_t(t124634->n)); keep(t124634); t124634r; }); }));
return ({ const Value t124637 = l_56720; ({ const Value t124638[] = {Value(function(w9048, "", 1, {Value(top2_56723)}, 2))}; invoke(t124637, NM(41), SITE(84162), t124638, uint32_t(1)); }); });
}
// apres 57152
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value K_57587 = c[0]; Value i_57588 = c[1]; Value T4_57589 = c[2]; 
Value P14_57590 = f92(K_57587, T4_57589, undefined); Value sd_57591 = get(i_57588, NM(86), SITE(85559));
(void)({ Value t126976 = ({ const Value t126972 = P14_57590; ({ const Value t126973[] = {Value((-19.0))}; invoke(t126972, NM(90), SITE(85560), t126973, uint32_t(1)); }); }); Value t126977 = ({ const Value t126974 = P14_57590; ({ const Value t126975[] = {Value(0.0)}; invoke(t126974, NM(207), SITE(85561), t126975, uint32_t(1)); }); }); Value t126978 = get(P14_57590, NM(200), SITE(85562)); f197(K_57587, t126976, t126977, t126978, made(SHAPE(411), {Value(15.0), Value(1.0), sd_57591, Value(true)})); });
(void)({ const Value t126979 = P14_57590; ({ const Value t126980[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t126979, NM(212), SITE(85563), t126980, uint32_t(5)); }); });
(void)({ const Value t126981 = P14_57590; ({ const Value t126982[] = {(truthy(({ const Value t126983[] = {K_57587}; call(G.snowy_1628, undefined, t126983, uint32_t(1)); })) ? TX(6754) : TX(6755)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t126981, NM(60), SITE(85564), t126982, uint32_t(5)); }); });
(void)({ const Value t126984 = P14_57590; ({ const Value t126985[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t126984, NM(212), SITE(85565), t126985, uint32_t(5)); }); });
(void)({ const Value t126986 = P14_57590; ({ const Value t126987[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED6_1622}; invoke(t126986, NM(211), SITE(85566), t126987, uint32_t(2)); }); });
(void)({ const Value t126988 = P14_57590; ({ const Value t126989[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_57590, NM(205), SITE(85567)), Value(1.0)}; invoke(t126988, NM(213), SITE(85568), t126989, uint32_t(3)); }); });
(void)({ const Value t126990 = P14_57590; ({ const Value t126991[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t126990, NM(213), SITE(85569), t126991, uint32_t(3)); }); });
(void)({ const Value t126992 = P14_57590; ({ const Value t126993[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t126992, NM(212), SITE(85570), t126993, uint32_t(5)); }); });
(void)({ const Value t126994 = P14_57590; ({ const Value t126995[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t126994, NM(212), SITE(85571), t126995, uint32_t(5)); }); });
{ double e_57592 = 0.0;
for (; (e_57592 <= 12.0); (e_57592 = (e_57592 + 1.0))) {
(void)({ const Value t126997 = P14_57590; ({ const Value t126998[] = {Value((1.8 + (e_57592 * 1.2))), Value(2.45), Value(2.0), ({ Value t126999 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t126999, Jmod(e_57592, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t126997, NM(225), SITE(85572), t126998, uint32_t(6)); }); });
} }
(void)({ const Value t127000 = P14_57590; ({ const Value t127001[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_275, Value(0.42), Value(0.3)}; invoke(t127000, NM(227), SITE(85573), t127001, uint32_t(6)); }); });
(void)({ const Value t127002 = P14_57590; ({ const Value t127003[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_275, Value(0.3), Value(0.3)}; invoke(t127002, NM(227), SITE(85574), t127003, uint32_t(6)); }); });
if ((less(get(get(K_57587, NM(102), SITE(85575)), NM(83), SITE(85576)), Value(0.5), 0) && less(get(K_57587, NM(82), SITE(85577)), Value(9.5), 1))) {
{
double busy3_57593 = (truthy(({ const Value t127004[] = {K_57587}; call(G.snowy_1628, undefined, t127004, uint32_t(1)); })) ? ((less(get(K_57587, NM(82), SITE(85578)), Value(14.5), 1) && less(get(K_57587, NM(82), SITE(85579)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_57594 = 0.0;
for (; (e_57594 < busy3_57593); (e_57594 = (e_57594 + 1.0))) {
(void)({ const Value t127006 = K_57587; ({ const Value t127007[] = {Value(({ double t127010 = ({ double t127008 = (num(get(i_57588, NM(64), SITE(85580))) - 2.0); (t127008 + (e_57594 * 1.45)); }); (t127010 + (0.5 * num(({ const Value t127009[] = {sd_57591, Value(e_57594)}; call(G.hash_29, undefined, t127009, uint32_t(2)); })))); })), Value(({ double t127011 = (num(get(i_57588, NM(88), SITE(85581))) - 1.4); (t127011 - (Jmod(e_57594, 3.0) * 0.7)); })), ({ Obj* t127012 = object(7); copyInto(t127012, ({ const Value t127013 = K_57587; ({ const Value t127014[] = {Value(double(i32(num(add(sd_57591, Value((e_57594 * 5.0))))) & i32(4095.0)))}; invoke(t127013, NM(330), SITE(85582), t127014, uint32_t(1)); }); })); t127012->put(NM(96), Value((truthy(double(i32(e_57594) & i32(1.0))) ? 1.0 : (-1.0)))); t127012->put(NM(95), (truthy(({ const Value t127017 = ({ const Value t127015[] = {K_57587}; call(G.snowy_1628, undefined, t127015, uint32_t(1)); }); !truthy(t127017) ? t127017 : Value((std::sin(({ double t127016 = (num(get(K_57587, NM(105), SITE(85583))) * 3.4); (t127016 + (e_57594 * 1.7)); })) > 0.55)); })) ? TX(949) : ((Jmod(e_57594, 4.0) == 2.0) ? TX(856) : TX(51)))); t127012->put(NM(517), TX(1034)); t127012->put(NM(10), (truthy(double(i32(e_57594) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; }))); t127012->put(NM(125), Value((truthy(({ const Value t127018[] = {K_57587}; call(G.snowy_1628, undefined, t127018, uint32_t(1)); })) ? 3.0 : 0.0))); t127012->put(NM(126), ({ Value t127019 = G.CAPS_1624; element(t127019, Jmod(e_57594, 6.0)); })); Value{t127012}; })}; invoke(t127006, NM(107), SITE(85584), t127007, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t127020[] = {K_57587}; call(G.snowy_1628, undefined, t127020, uint32_t(1)); }))) {
(void)({ const Value t127021 = P14_57590; ({ const Value t127022[] = {({ const Value t127023 = global(NM(136), SITE(85585)); ({ const Value t127024[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w9184, "", 2, {}, 2))}; invoke(t127023, NM(80), SITE(85586), t127024, uint32_t(2)); }); }), ({ Value t127025 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t127025, double(i32(num(sd_57591)) & i32(1.0))); }), Value(1.1)}; invoke(t127021, NM(213), SITE(85587), t127022, uint32_t(3)); }); });
}
return undefined;
}
// species 57805
Value w9258(const Call& c) { (void)c;     Value r_57875 = c[0]; Value d_57876 = c[1]; Value H6_57877 = c[2]; 
return (less(H6_57877, Value(1650.0), 1) ? (less(r_57875, Value(0.2), 0) ? listed({TX(1756), Value(6.0), Value(13.0)}) : (less(r_57875, Value(0.4), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(3.2)}))) : (less(r_57875, Value(0.5), 0) ? listed({TX(92), Value(10.0), Value(22.0)}) : (less(r_57875, Value(0.7), 0) ? listed({TX(1756), Value(10.0), Value(20.0)}) : listed({TX(97), Value(0.8), Value(3.0)}))));
}
// crystals 58174
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58093 = c[0]; Value q2_58094 = c[1]; Value T4_58095 = c[2]; 
Value P14_58096 = f92(K_58093, T4_58095, undefined);
(void)({ const Value t127946[] = {P14_58096, Value((-1.4)), Value(2.8)}; call(G.table4_1699, undefined, t127946, uint32_t(3)); });
{ double e_58097 = 0.0;
for (; (e_58097 < 7.0); (e_58097 = (e_58097 + 1.0))) {
{
double a2_58098 = ((-1.2) + (e_58097 * 0.38)); double h4_58099 = (0.16 + (0.22 * num(({ const Value t127948[] = {get(q2_58094, NM(92), SITE(86172)), Value(e_58097)}; call(G.hash_29, undefined, t127948, uint32_t(2)); }))));
(void)({ const Value t127949 = P14_58096; ({ const Value t127950[] = {listed({listed({Value((a2_58098 - 0.09)), Value(0.8)}), listed({Value((a2_58098 - 0.06)), Value((0.8 + (h4_58099 * 0.7)))}), listed({Value(a2_58098), Value((0.8 + h4_58099))}), listed({Value((a2_58098 + 0.08)), Value((0.8 + (h4_58099 * 0.66)))}), listed({Value((a2_58098 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_58097, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t127949, NM(211), SITE(86173), t127950, uint32_t(2)); }); });
}
} }
(void)({ const Value t127951[] = {P14_58096, TX(6899), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1703, undefined, t127951, uint32_t(7)); });
if (truthy(({ const Value t127952[] = {K_58093}; call(G.out4_1694, undefined, t127952, uint32_t(1)); }))) {
{
(void)({ const Value t127953[] = {K_58093, q2_58094, Value((-2.3)), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(6089)})}; call(G.one3_1697, undefined, t127953, uint32_t(4)); });
(void)({ const Value t127954[] = {K_58093, q2_58094, Value(2.4), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one3_1697, undefined, t127954, uint32_t(5)); });
}
}
return undefined;
}
// function 58844
Value w9370(const Call& c) { (void)c;   const Value f3_58353 = c.fn->held_()[0];  Value __58354 = c[0]; Value i_58355 = c[1]; 
return ({ const Value t128529[] = {add(i_58355, Value(1.0))}; call(f3_58353, undefined, t128529, uint32_t(1)); });
}
// r 65004
Value w9928(const Call& c) { (void)c;   const Value d_61321 = c.fn->held_()[0];   
return Value((less(d_61321, Value(0.0), 1) ? 0.0 : 0.9));
}
// raftcamp 65678
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K_61754 = c[0]; Value i_61755 = c[1]; Value T4_61756 = c[2]; 
Value P14_61757 = ({ const Value t137262[] = {K_61754, ({ const Value t137263[] = {K_61754, i_61755, T4_61756}; call(G.atRoad_1923, undefined, t137263, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137262, uint32_t(2)); });
{
Value G15_61762 = get(({ Value t137266 = get(K_61754, NM(351), SITE(91879)); element(t137266, get(({ const Value t137264 = get(K_61754, NM(101), SITE(91880)); ({ const Value t137265[] = {get(i_61755, NM(64), SITE(91881)), Value(12.0)}; invoke(t137264, NM(6), SITE(91882), t137265, uint32_t(2)); }); }), NM(355), SITE(91883))); }), NM(342), SITE(91884));
(void)({ const Value t137267 = P14_61757; ({ const Value t137268[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t137269 = K_61754; ({ const Value t137270[] = {({ const Value t137271 = K_61754; ({ const Value t137272[] = {Value(0.0), ({ const Value t137273 = get(K_61754, NM(154), SITE(91885)); ({ const Value t137274[] = {(truthy(({ const Value t137275 = global(NM(136), SITE(91886)); ({ const Value t137276[] = {G15_61762}; invoke(t137275, NM(1445), SITE(91887), t137276, uint32_t(1)); }); })) ? G15_61762 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t137273, NM(237), SITE(91888), t137274, uint32_t(1)); }); })}; invoke(t137271, NM(256), SITE(91889), t137272, uint32_t(2)); }); })}; invoke(t137269, NM(198), SITE(91890), t137270, uint32_t(1)); }); }), Value(false)}; invoke(t137267, NM(211), SITE(91891), t137268, uint32_t(3)); }); });
}
(void)f9990((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_61757);
(void)f9990((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_61757);
for (Walk t137277(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t137277.next();) { const Value t137278 = listOf(t137277.now()); Value a2_61763 = element(t137278, 0.0); Value q2_61764 = element(t137278, 1.0);
{
(void)({ const Value t137279 = P14_61757; ({ const Value t137280[] = {listed({listed({Value((num(a2_61763) - 1.7)), Value(0.0)}), listed({Value((num(a2_61763) - 0.3)), Value(1.3)}), listed({add(a2_61763, Value(0.4)), Value(1.3)}), listed({add(a2_61763, Value(1.7)), Value(0.0)})}), q2_61764}; invoke(t137279, NM(211), SITE(91892), t137280, uint32_t(2)); }); });
(void)({ const Value t137281 = P14_61757; ({ const Value t137282[] = {listed({listed({add(a2_61763, Value(0.4)), Value(1.3)}), listed({add(a2_61763, Value(1.7)), Value(0.0)}), listed({add(a2_61763, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t137281, NM(218), SITE(91893), t137282, uint32_t(2)); }); });
if (less(get(get(K_61754, NM(154), SITE(91894)), NM(189), SITE(91895)), Value(0.3), 1)) {
(void)({ const Value t137283 = P14_61757; ({ const Value t137284[] = {a2_61763, Value(0.5), Value(2.0), G.WARM3_275, Value(0.5)}; invoke(t137283, NM(227), SITE(91896), t137284, uint32_t(5)); }); });
}
}
}
(void)({ const Value t137285 = P14_61757; ({ const Value t137286[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t137285, NM(212), SITE(91897), t137286, uint32_t(5)); }); });
(void)({ const Value t137287 = P14_61757; ({ const Value t137288[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_61757, NM(205), SITE(91898)), Value(1.0)}; invoke(t137287, NM(213), SITE(91899), t137288, uint32_t(3)); }); });
(void)({ const Value t137289 = P14_61757; ({ const Value t137290[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t137289, NM(212), SITE(91900), t137290, uint32_t(5)); }); });
(void)({ const Value t137291 = P14_61757; ({ const Value t137292[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t137291, NM(228), SITE(91901), t137292, uint32_t(7)); }); });
if (less(get(get(K_61754, NM(154), SITE(91902)), NM(189), SITE(91903)), Value(0.3), 1)) {
(void)({ const Value t137293 = P14_61757; ({ const Value t137294[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t137293, NM(227), SITE(91904), t137294, uint32_t(5)); }); });
}
if (less(get(get(K_61754, NM(102), SITE(91905)), NM(83), SITE(91906)), Value(0.3), 0)) {
(void)({ const Value t137295 = listed({listed({Value((-8.0)), made(SHAPE(1560), {Value((-1.0)), TX(615), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1208), {Value(1.0), TX(615)})}), listed({Value(4.4), made(SHAPE(1208), {Value((-1.0)), TX(856)})}), listed({Value(5.4), made(SHAPE(1208), {Value((-1.0)), TX(856)})}), listed({Value(9.6), made(SHAPE(181), {Value((-1.0)), TX(613)})})}); ({ const Value t137296[] = {Value(function(w9992, "", 2, {K_61754, i_61755}, 2))}; invoke(t137295, NM(12), SITE(91907), t137296, uint32_t(1)); }); });
}
return undefined;
}
// stick2 66386
Value w10021(const Call& c) { (void)c;     Value x02_61846 = c[0]; Value y02_61847 = c[1]; Value x12_61848 = c[2]; Value y12_61849 = c[3]; Value w0_61850 = c[4]; Value t137408 = c[5]; if (t137408.undef()) t137408 = w0_61850; Value w1_61851 = t137408; 
double d_61852 = ({ const double t137410 = ({ double t137409 = (num(x12_61848) - num(x02_61846)); Jhypot(t137409, (num(y12_61849) - num(y02_61847))); }); truthy(t137410) ? t137410 : 1.0; }); double a2_61853 = ((-(num(y12_61849) - num(y02_61847))) / d_61852); double b_61854 = ((num(x12_61848) - num(x02_61846)) / d_61852);
return listed({listed({add(x02_61846, Value((a2_61853 * num(w0_61850)))), add(y02_61847, Value((b_61854 * num(w0_61850))))}), listed({add(x12_61848, Value((a2_61853 * num(w1_61851)))), add(y12_61849, Value((b_61854 * num(w1_61851))))}), listed({Value((num(x12_61848) - (a2_61853 * num(w1_61851)))), Value((num(y12_61849) - (b_61854 * num(w1_61851))))}), listed({Value((num(x02_61846) - (a2_61853 * num(w0_61850)))), Value((num(y02_61847) - (b_61854 * num(w0_61850))))})});
}
// h4 66476
Value f10035(double n4_61963, Value s2_61958) { Globals& G = *now_; 
return ({ const Value t137553[] = {s2_61958, Value(n4_61963)}; call(G.hash_29, undefined, t137553, uint32_t(2)); });
}
// spot 66638
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value K_62107 = c[0]; Value X_62108 = c[1]; Value z_62109 = c[2]; Value t137736 = c[3]; if (t137736.undef()) t137736 = get(K_62107, NM(205), SITE(92065)); Value ink_62110 = t137736; Value t137737 = c[4]; if (t137737.undef()) t137737 = Value(1.0); Value dir_62111 = t137737; Value y_62112 = c[5]; 
return ({ const Value t137738[] = {K_62107, ({ const Value t137739 = K_62107; ({ const Value t137740[] = {X_62108, z_62109}; invoke(t137739, NM(268), SITE(92066), t137740, uint32_t(2)); }); }), ({ const Value t137742 = y_62112; !t137742.none() ? t137742 : ({ const Value t137741[] = {K_62107, X_62108, z_62109}; call(G.floor5_1991, undefined, t137741, uint32_t(3)); }); }), Value(({ Value t137743 = get(K_62107, NM(166), SITE(92067)); (num(t137743) / num(add(z_62109, get(K_62107, NM(257), SITE(92068))))); })), ink_62110, dir_62111}; call(G.pen4_1730, undefined, t137738, uint32_t(6)); });
}
// flamingos 67088
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_62384 = c[0]; Value q2_62385 = c[1]; Value T4_62386 = c[2]; 
const Value t138167 = K_62384; needObject(t138167); Value c2_62387 = get(t138167, NM(110), SITE(92318)); Value L2_62388 = get(t138167, NM(154), SITE(92319)); Value e_62389 = Value(array());
{ double j_62391 = 0.0;
for (; (j_62391 <= 24.0); (j_62391 = (j_62391 + 1.0))) {
{
double a2_62392 = ({ double t138169 = (j_62391 / 24.0); (t138169 * G.TAU36_1985); }); Value X_62393 = ({ Value t138171 = get(q2_62385, NM(64), SITE(92320)); add(t138171, Value((std::cos(a2_62392) * ({ double t138170 = (21.0 + (3.0 * std::sin(num(add(Value((a2_62392 * 3.0)), get(q2_62385, NM(92), SITE(92321))))))); (t138170 + (2.0 * std::sin(((a2_62392 * 5.0) + (num(get(q2_62385, NM(92), SITE(92322))) * 2.0))))); })))); }); Value z_62394 = ({ Value t138172 = add(get(q2_62385, NM(88), SITE(92323)), Value(1.6)); add(t138172, Value((std::sin(a2_62392) * (4.2 + (0.7 * std::sin(num(add(Value((a2_62392 * 4.0)), get(q2_62385, NM(92), SITE(92324)))))))))); });
(void)({ const Value t138173 = e_62389; ({ const Value t138174[] = {listed({({ const Value t138175 = K_62384; ({ const Value t138176[] = {X_62393, z_62394}; invoke(t138175, NM(268), SITE(92325), t138176, uint32_t(2)); }); }), ({ const Value t138177 = K_62384; ({ const Value t138178[] = {({ const Value t138179 = get(K_62384, NM(63), SITE(92326)); ({ const Value t138180[] = {X_62393, z_62394}; invoke(t138179, NM(6), SITE(92327), t138180, uint32_t(2)); }); }), z_62394}; invoke(t138177, NM(269), SITE(92328), t138178, uint32_t(2)); }); })})}; invoke(t138173, NM(5), SITE(92329), t138174, uint32_t(1)); }); });
}
} }

(void)f10149(({ const Value t138181 = K_62384; ({ const Value t138182[] = {({ const Value t138183 = K_62384; ({ const Value t138184[] = {({ const Value t138185 = K_62384; ({ const Value t138186[] = {get(L2_62388, NM(38), SITE(92330)), get(L2_62388, NM(246), SITE(92331)), Value(0.7)}; invoke(t138185, NM(199), SITE(92332), t138186, uint32_t(3)); }); }), get(L2_62388, NM(63), SITE(92333)), Value(0.3)}; invoke(t138183, NM(199), SITE(92334), t138184, uint32_t(3)); }); }), Value(0.9)}; invoke(t138181, NM(198), SITE(92335), t138182, uint32_t(2)); }); }), c2_62387, e_62389);
(void)({ Value t138188 = ({ const Value t138187[] = {T4_62386, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_1999, undefined, t138187, uint32_t(4)); }); f2527(K_62384, q2_62385, T4_62386, TX(789), t138188, 30.0, made(SHAPE(1626), {Value(1.0), Value(0.1)})); });
return undefined;
}
// on13 67094
Value f10149(Value q3_62395, Value c2_62387, Value e_62389) { 
(void)({ const Value t138189 = c2_62387; invoke(t138189, NM(141), SITE(92336), nullptr, uint32_t(0)); });
(void)({ const Value t138190 = e_62389; ({ const Value t138191[] = {Value(function(w10150, "", 2, {c2_62387}, 2))}; invoke(t138190, NM(12), SITE(92337), t138191, uint32_t(1)); }); });
(void)({ const Value t138192 = c2_62387; invoke(t138192, NM(146), SITE(92338), nullptr, uint32_t(0)); });
(void)({ const Value t138193 = q3_62395; set(c2_62387, NM(49), t138193, SITE(92339)); t138193; });
(void)({ const Value t138194 = c2_62387; invoke(t138194, NM(143), SITE(92340), nullptr, uint32_t(0)); });
return undefined;
}
// fruitstall 67147
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_62442 = c[0]; Value q2_62443 = c[1]; Value T4_62444 = c[2]; 
Value P14_62445 = ({ const Value t138331[] = {K_62442, q2_62443, T4_62444}; call(G.straight2_1998, undefined, t138331, uint32_t(3)); }); Value wood4_62446 = ({ const Value t138332 = T4_62444; ({ const Value t138333[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t138332, NM(143), SITE(92410), t138333, uint32_t(1)); }); }); Value cl_62447 = ({ const Value t138334 = T4_62444; ({ const Value t138335[] = {({ Value t138338 = G.STRONG_1989; element(t138338, double(i32((num(({ const Value t138336 = T4_62444; ({ const Value t138337[] = {Value(2.0)}; invoke(t138336, NM(108), SITE(92411), t138337, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t138334, NM(143), SITE(92412), t138335, uint32_t(1)); }); });
if (less(({ const Value t138339 = T4_62444; ({ const Value t138340[] = {Value(3.0)}; invoke(t138339, NM(108), SITE(92413), t138340, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138341[] = {K_62442, P14_62445, Value(0.0), Value(3.6), Value(2.15), cl_62447}; call(G.shade4_2008, undefined, t138341, uint32_t(6)); });
} else {
(void)({ const Value t138342[] = {K_62442, P14_62445, Value(0.2), cl_62447}; call(G.parasol_2009, undefined, t138342, uint32_t(4)); });
}
(void)({ const Value t138343[] = {K_62442, P14_62445, T4_62444, Value(0.0), Value(3.0), wood4_62446}; call(G.table6_2007, undefined, t138343, uint32_t(6)); });
(void)({ const Value t138344[] = {T4_62444, P14_62445, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2011, undefined, t138344, uint32_t(6)); });
{ double e_62448 = 0.0;
for (; (e_62448 < 3.0); (e_62448 = (e_62448 + 1.0))) {
{
(void)({ const Value t138346 = P14_62445; ({ const Value t138347[] = {Value(((-1.4) + (e_62448 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t138348 = T4_62444; ({ const Value t138349[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t138348, NM(143), SITE(92414), t138349, uint32_t(1)); }); })}; invoke(t138346, NM(212), SITE(92415), t138347, uint32_t(5)); }); });
(void)({ const Value t138350[] = {T4_62444, P14_62445, Value(((-1.38) + (e_62448 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2011, undefined, t138350, uint32_t(7)); });
}
} }
(void)({ Value t138351 = add(get(q2_62443, NM(64), SITE(92416)), Value(0.5)); Value t138352 = add(get(q2_62443, NM(88), SITE(92417)), Value(0.6)); Value t138353 = get(q2_62443, NM(92), SITE(92418)); f2530(K_62442, t138351, t138352, t138353, made(SHAPE(547), {((Jmod(num(get(K_62442, NM(105), SITE(92419))), 9.0) < 2.0) ? TX(949) : TX(51))})); });
if (less(({ const Value t138354 = T4_62444; ({ const Value t138355[] = {Value(5.0)}; invoke(t138354, NM(108), SITE(92420), t138355, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t138356 = K_62442; ({ const Value t138357[] = {Value((num(get(q2_62443, NM(64), SITE(92421))) - 2.6)), get(q2_62443, NM(88), SITE(92422)), ({ Obj* t138358 = object(2); copyInto(t138358, ({ const Value t138359 = K_62442; ({ const Value t138360[] = {add(get(q2_62443, NM(92), SITE(92423)), Value(4.0))}; invoke(t138359, NM(330), SITE(92424), t138360, uint32_t(1)); }); })); t138358->put(NM(96), Value(1.0)); Value{t138358}; })}; invoke(t138356, NM(107), SITE(92425), t138357, uint32_t(3)); }); });
}
}
if (less(({ const Value t138361 = T4_62444; ({ const Value t138362[] = {Value(6.0)}; invoke(t138361, NM(108), SITE(92426), t138362, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t138363[] = {K_62442, q2_62443, made(SHAPE(1643), {TX(1277), add(get(q2_62443, NM(64), SITE(92427)), Value(6.4)), Value(5.0), TX(7484)})}; call(G.van_2012, undefined, t138363, uint32_t(3)); });
}
return undefined;
}
// photo 67385
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_62600 = c[0]; Value q2_62601 = c[1]; Value T4_62602 = c[2]; 
(void)({ const Value t138947[] = {K_62600, q2_62601, made(SHAPE(1643), {({ Value t138950 = listed({TX(2040), TX(1958), TX(1041), TX(1943)}); element(t138950, double(i32((num(({ const Value t138948 = T4_62602; ({ const Value t138949[] = {Value(1.0)}; invoke(t138948, NM(108), SITE(92800), t138949, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_62601, NM(64), SITE(92801))) - 5.0)), Value(5.0), ({ Value t138953 = listed({TX(7503), TX(1959), TX(7494)}); element(t138953, double(i32((num(({ const Value t138951 = T4_62602; ({ const Value t138952[] = {Value(2.0)}; invoke(t138951, NM(108), SITE(92802), t138952, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2012, undefined, t138947, uint32_t(3)); });
{ double j_62603 = 0.0;
for (; ({ double t138957 = j_62603; (t138957 < (2.0 + double(i32((num(({ const Value t138955 = T4_62602; ({ const Value t138956[] = {Value(3.0)}; invoke(t138955, NM(108), SITE(92803), t138956, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_62603 = (j_62603 + 1.0))) {
(void)({ const Value t138958 = K_62600; ({ const Value t138959[] = {({ Value t138960 = get(q2_62601, NM(64), SITE(92804)); add(t138960, Value((j_62603 * 1.4))); }), ({ Value t138961 = get(q2_62601, NM(88), SITE(92805)); add(t138961, Value((0.3 * j_62603))); }), ({ Obj* t138962 = object(6); copyInto(t138962, ({ const Value t138963 = K_62600; ({ const Value t138964[] = {({ Value t138965 = get(q2_62601, NM(92), SITE(92806)); add(t138965, Value(j_62603)); })}; invoke(t138963, NM(330), SITE(92807), t138964, uint32_t(1)); }); })); t138962->put(NM(125), Value((less(({ const Value t138966 = T4_62602; ({ const Value t138967[] = {Value((6.0 + j_62603))}; invoke(t138966, NM(108), SITE(92808), t138967, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t138962->put(NM(126), TX(1961)); t138962->put(NM(95), ((j_62603 == 1.0) ? TX(949) : TX(51))); t138962->put(NM(10), (truthy(j_62603) ? ({ 0.0; undefined; }) : TX(614))); t138962->put(NM(96), Value((truthy(j_62603) ? (-1.0) : 1.0))); Value{t138962}; })}; invoke(t138958, NM(107), SITE(92809), t138959, uint32_t(3)); }); });
} }
return undefined;
}
// function 67830
Value w10244(const Call& c) { (void)c;     Value __62898 = c[0]; Value e_62899 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_62899) * 1.07))), Value((truthy(double(i32(num(e_62899)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_62899) * 1.07))), Value((truthy(double(i32(num(e_62899)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// up6 68774
Value f10314(Value K2_63295, Value X_63296, Value z_63297, Value go4_63298) { 
const Value t141046 = K2_63295; needObject(t141046); Value c2_63299 = get(t141046, NM(110), SITE(94246)); double d_63300 = (less(z_63297, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t141055 = ({ const Value t141047 = K2_63295; ({ const Value t141048[] = {({ const Value t141049 = get(K2_63295, NM(101), SITE(94247)); ({ const Value t141050[] = {X_63296}; invoke(t141049, NM(344), SITE(94248), t141050, uint32_t(1)); }); }), z_63297}; invoke(t141047, NM(269), SITE(94249), t141048, uint32_t(2)); }); }); (num(t141055) - num(({ const Value t141051 = K2_63295; ({ const Value t141052[] = {({ const Value t141053 = get(K2_63295, NM(63), SITE(94250)); ({ const Value t141054[] = {X_63296, z_63297}; invoke(t141053, NM(6), SITE(94251), t141054, uint32_t(2)); }); }), z_63297}; invoke(t141051, NM(269), SITE(94252), t141052, uint32_t(2)); }); }))); })));
if ((d_63300 > (-1.0))) {
return call(go4_63298, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t141056 = c2_63299; invoke(t141056, NM(54), SITE(94253), nullptr, uint32_t(0)); });
(void)({ const Value t141057 = c2_63299; ({ const Value t141058[] = {Value(0.0), Value(d_63300)}; invoke(t141057, NM(165), SITE(94254), t141058, uint32_t(2)); }); });
(void)call(go4_63298, undefined, nullptr, uint32_t(0));
(void)({ const Value t141059 = c2_63299; invoke(t141059, NM(61), SITE(94255), nullptr, uint32_t(0)); });
return undefined;
}
// board5 68845
Value w10325(const Call& c) { (void)c;     Value S37_63326 = c[0]; Value x_63327 = c[1]; Value w_63328 = c[2]; Value t141116 = c[3]; if (t141116.undef()) t141116 = Value(0.68); Value h4_63329 = t141116; Value col_63330 = c[4]; 
const Value t141117 = S37_63326; needObject(t141117); Value P14_63331 = get(t141117, NM(614), SITE(94275));
(void)({ const Value t141118 = P14_63331; ({ const Value t141119[] = {Value((num(x_63327) - (num(w_63328) / 2.0))), Value((num(h4_63329) - 0.09)), w_63328, Value(0.11), (truthy(col_63330) ? ({ const Value t141120 = S37_63326; ({ const Value t141121[] = {col_63330}; invoke(t141120, NM(206), SITE(94276), t141121, uint32_t(1)); }); }) : get(S37_63326, NM(596), SITE(94277)))}; invoke(t141118, NM(212), SITE(94278), t141119, uint32_t(5)); }); });
(void)({ const Value t141122 = P14_63331; ({ const Value t141123[] = {listed({listed({listed({Value(((num(x_63327) - (num(w_63328) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_63327) - (num(w_63328) / 2.0)) + 0.12)), Value((num(h4_63329) - 0.08))})}), listed({listed({Value((num(add(x_63327, Value((num(w_63328) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_63327, Value((num(w_63328) / 2.0)))) - 0.12)), Value((num(h4_63329) - 0.08))})})}), get(S37_63326, NM(596), SITE(94279)), get(S37_63326, NM(792), SITE(94280))}; invoke(t141122, NM(213), SITE(94281), t141123, uint32_t(3)); }); });
return undefined;
}
// function 70384
Value w10457(const Call& c) { (void)c;   const Value G15_63837 = c.fn->held_()[0];  Value g_63842 = c[0]; 
return Value(!equal(g_63842, get(G15_63837, NM(195), SITE(94987))));
}
// netmenders 71594
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_64735 = c[0]; Value q2_64736 = c[1]; Value T4_64737 = c[2]; 
Value P14_64738 = ({ const Value t145055[] = {K_64735, get(T4_64737, NM(0), SITE(96799)), get(T4_64737, NM(33), SITE(96800)), get(T4_64737, NM(200), SITE(96801)), get(T4_64737, NM(205), SITE(96802))}; call(G.pen5_2078, undefined, t145055, uint32_t(5)); });
(void)({ const Value t145056 = P14_64738; ({ const Value t145057[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t145058 = T4_64737; ({ const Value t145059[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t145058, NM(143), SITE(96803), t145059, uint32_t(1)); }); })}; invoke(t145056, NM(461), SITE(96804), t145057, uint32_t(2)); }); });
if (less(get(T4_64737, NM(200), SITE(96805)), Value(3.0), 1)) {
{
Value l_64739 = Value(array());
{ double e_64743 = 1.0;
for (; (e_64743 < 14.0); (e_64743 = (e_64743 + 1.0))) {
{
double a2_64744 = ((-1.6) + (e_64743 * 0.243)); Value b_64745 = ({ const Value t145061[] = {Value((a2_64744 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t145061, uint32_t(3)); }); Value d_64746 = ({ const Value t145062[] = {Value((a2_64744 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t145062, uint32_t(3)); });
(void)({ const Value t145063 = l_64739; ({ const Value t145064[] = {listed({listed({Value(a2_64744), Value(0.1)}), listed({Value((num(add(Value(a2_64744), b_64745)) / 2.0)), Value(Jmin(f10547((num(add(Value(a2_64744), b_64745)) / 2.0)), 0.55))})}), listed({listed({Value(a2_64744), Value(0.1)}), listed({Value((num(add(Value(a2_64744), d_64746)) / 2.0)), Value(Jmin(f10547((num(add(Value(a2_64744), d_64746)) / 2.0)), 0.55))})})}; invoke(t145063, NM(5), SITE(96806), t145064, uint32_t(2)); }); });
}
} }
(void)({ const Value t145065 = P14_64738; ({ const Value t145066[] = {l_64739, ({ const Value t145067 = K_64735; ({ const Value t145068[] = {G.BLACK11_2070, Value(0.22)}; invoke(t145067, NM(198), SITE(96807), t145068, uint32_t(2)); }); }), Value(0.6)}; invoke(t145065, NM(213), SITE(96808), t145066, uint32_t(3)); }); });
}
}
for (Walk t145069(listed({Value((-2.2)), Value(2.3)})); t145069.next();) { Value a2_64747 = t145069.now();
(void)({ const Value t145070[] = {K_64735, add(get(q2_64736, NM(64), SITE(96809)), a2_64747), get(q2_64736, NM(88), SITE(96810)), ({ Value t145071 = get(q2_64736, NM(92), SITE(96811)); add(t145071, Value((less(a2_64747, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(3), {TX(856), Value((less(a2_64747, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2121, undefined, t145070, uint32_t(5)); });
}
return undefined;
}
// berrystall 73556
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65592 = c[0]; Value q2_65593 = c[1]; Value T4_65594 = c[2]; 
Value P14_65595 = ({ const Value t147557[] = {K_65592, get(T4_65594, NM(0), SITE(98287)), get(T4_65594, NM(33), SITE(98288)), get(T4_65594, NM(200), SITE(98289)), get(T4_65594, NM(205), SITE(98290))}; call(G.pen5_2078, undefined, t147557, uint32_t(5)); }); Value f3_65596 = get(T4_65594, NM(143), SITE(98291)); const Value t147558 = K_65592; needObject(t147558); Value L2_65597 = get(t147558, NM(154), SITE(98292));
(void)({ const Value t147559 = T4_65594; ({ const Value t147560[] = {get(T4_65594, NM(0), SITE(98293)), get(T4_65594, NM(33), SITE(98294)), Value(2.4)}; invoke(t147559, NM(289), SITE(98295), t147560, uint32_t(3)); }); });
(void)({ const double t147561 = 0.9; set(get(K_65592, NM(110), SITE(98296)), NM(144), Value(t147561), SITE(98297)); t147561; });
(void)({ const Value t147562 = P14_65595; ({ const Value t147563[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t147564[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_65596, undefined, t147564, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65594, NM(200), SITE(98298))))))}; invoke(t147562, NM(213), SITE(98299), t147563, uint32_t(3)); }); });
{ double e_65598 = 0.0;
for (; (e_65598 < 8.0); (e_65598 = (e_65598 + 1.0))) {
(void)({ const Value t147566 = P14_65595; ({ const Value t147567[] = {listed({listed({Value(((-2.6) + (e_65598 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_65598 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_65598 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_65598 * 0.65))), Value(2.3)})}), ({ const Value t147568[] = {(truthy(double(i32(e_65598) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_65596, undefined, t147568, uint32_t(1)); }), Value(false)}; invoke(t147566, NM(211), SITE(98300), t147567, uint32_t(3)); }); });
} }
(void)({ const Value t147569 = P14_65595; ({ const Value t147570[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t147569, NM(213), SITE(98301), t147570, uint32_t(1)); }); });
(void)({ const Value t147571 = K_65592; ({ const Value t147572[] = {add(get(q2_65593, NM(64), SITE(98302)), Value(0.5)), add(get(q2_65593, NM(88), SITE(98303)), Value(0.4)), ({ Obj* t147573 = object(4); copyInto(t147573, ({ const Value t147574 = K_65592; ({ const Value t147575[] = {get(q2_65593, NM(92), SITE(98304))}; invoke(t147574, NM(330), SITE(98305), t147575, uint32_t(1)); }); })); t147573->put(NM(96), Value((-1.0))); t147573->put(NM(125), Value(3.0)); t147573->put(NM(95), TX(51)); Value{t147573}; })}; invoke(t147571, NM(107), SITE(98306), t147572, uint32_t(3)); }); });
(void)({ const Value t147576 = P14_65595; ({ const Value t147577[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t147578[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_65596, undefined, t147578, uint32_t(1)); })}; invoke(t147576, NM(212), SITE(98307), t147577, uint32_t(5)); }); });
{ double j_65599 = 0.0;
for (; (j_65599 < 4.0); (j_65599 = (j_65599 + 1.0))) {
{
(void)({ const Value t147580 = P14_65595; ({ const Value t147581[] = {Value(((-1.9) + j_65599)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t147582[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_65596, undefined, t147582, uint32_t(1)); })}; invoke(t147580, NM(212), SITE(98308), t147581, uint32_t(5)); }); });
{ double e_65600 = 0.0;
for (; (e_65600 < 5.0); (e_65600 = (e_65600 + 1.0))) {
(void)({ const Value t147584 = P14_65595; ({ const Value t147585[] = {Value(({ double t147586 = ((-1.76) + j_65599); (t147586 + (e_65600 * 0.13)); })), Value((1.02 + (double(i32(e_65600) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t147587[] = {((j_65599 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_65599 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_65596, undefined, t147587, uint32_t(1)); }), Value(false)}; invoke(t147584, NM(215), SITE(98309), t147585, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t147588 = T4_65594; ({ const Value t147589[] = {Value(1.0)}; invoke(t147588, NM(108), SITE(98310), t147589, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147590 = K_65592; ({ const Value t147591[] = {Value((num(get(q2_65593, NM(64), SITE(98311))) - 3.0)), get(q2_65593, NM(88), SITE(98312)), ({ Obj* t147592 = object(3); copyInto(t147592, ({ const Value t147593 = K_65592; ({ const Value t147594[] = {add(get(q2_65593, NM(92), SITE(98313)), Value(2.0))}; invoke(t147593, NM(330), SITE(98314), t147594, uint32_t(1)); }); })); t147592->put(NM(96), Value(1.0)); t147592->put(NM(10), TX(613)); Value{t147592}; })}; invoke(t147590, NM(107), SITE(98315), t147591, uint32_t(3)); }); });
}
if (less(get(L2_65597, NM(189), SITE(98316)), Value(0.01), 1)) {
(void)({ const Value t147595[] = {K_65592, P14_65595, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_2145, Value(1.0), Value(1.8)}; call(G.lampRow_2128, undefined, t147595, uint32_t(6)); });
}
return undefined;
}
// bay 73851
Value w10692(const Call& c) { (void)c;     Value high4_65799 = c[0]; Value far6_65800 = c[1]; 
return Value(function(w10693, "", 5, {far6_65800, high4_65799}, 2));
}
// function 74528
Value w10730(const Call& c) { (void)c;   const Value K_66051 = c.fn->held_()[0]; const Value i_66052 = c.fn->held_()[1];   
{ double e_66064 = 0.0;
for (; (e_66064 < 3.0); (e_66064 = (e_66064 + 1.0))) {
(void)({ Value t148808 = ({ Value t148806 = add(get(i_66052, NM(64), SITE(99031)), Value(27.0)); add(t148806, Value((e_66064 * 1.3))); }); double t148809 = (num(get(i_66052, NM(88), SITE(99032))) - 1.6); Value t148810 = ({ Value t148807 = get(i_66052, NM(86), SITE(99033)); add(t148807, Value(e_66064)); }); f2793(K_66051, t148808, Value(t148809), t148810, (truthy(double(i32(e_66064) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// dhowyard 74751
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_66238 = c[0]; Value i_66239 = c[1]; Value T4_66240 = c[2]; 
Value P14_66241 = ({ const Value t149358[] = {K_66238, T4_66240, ({ const Value t149359[] = {T4_66240}; call(G.flip_2189, undefined, t149359, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t149358, uint32_t(4)); }); Value wood4_66242 = ({ const Value t149360 = T4_66240; ({ const Value t149361[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t149360, NM(206), SITE(99334), t149361, uint32_t(1)); }); }); Value rib_66243 = ({ const Value t149362 = T4_66240; ({ const Value t149363[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t149362, NM(206), SITE(99335), t149363, uint32_t(1)); }); });
(void)({ const Value t149364 = P14_66241; ({ const Value t149365[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_66242}; invoke(t149364, NM(461), SITE(99336), t149365, uint32_t(2)); }); });
(void)({ const Value t149366 = P14_66241; ({ const Value t149367[] = {({ const Value t149368 = global(NM(136), SITE(99337)); ({ const Value t149369[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10753, "", 2, {}, 2))}; invoke(t149368, NM(80), SITE(99338), t149369, uint32_t(2)); }); }), rib_66243, Value(Jmax(1.2, (0.2 * num(get(T4_66240, NM(200), SITE(99339))))))}; invoke(t149366, NM(213), SITE(99340), t149367, uint32_t(3)); }); });
(void)({ const Value t149370 = P14_66241; ({ const Value t149371[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t149372[] = {K_66238, Value(0.24)}; call(G.shade6_2188, undefined, t149372, uint32_t(2)); }), Value(0.8)}; invoke(t149370, NM(213), SITE(99341), t149371, uint32_t(3)); }); });
(void)({ const Value t149373 = P14_66241; ({ const Value t149374[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t149375 = T4_66240; ({ const Value t149376[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t149375, NM(206), SITE(99342), t149376, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_66240, NM(200), SITE(99343))))))}; invoke(t149373, NM(213), SITE(99344), t149374, uint32_t(3)); }); });
(void)({ const Value t149377[] = {K_66238, ({ const Value t149378[] = {K_66238, get(i_66239, NM(86), SITE(99345))}; call(G.day10_1981, undefined, t149378, uint32_t(2)); }), Value(function(w10754, "", 0, {K_66238, i_66239}, 2))}; call(G.show_1983, undefined, t149377, uint32_t(3)); });
(void)({ Value t149379 = add(get(i_66239, NM(64), SITE(99346)), Value(17.0)); Value t149380 = add(get(i_66239, NM(88), SITE(99347)), Value(1.0)); f2526(K_66238, TX(2032), t149379, t149380, Value(11.0), Value(2.0), get(T4_66240, NM(206), SITE(99348)), undefined, undefined); });
(void)({ double t149381 = (num(get(i_66239, NM(64), SITE(99349))) - 15.0); Value t149382 = add(get(i_66239, NM(88), SITE(99350)), Value(1.0)); f2526(K_66238, TX(2032), Value(t149381), t149382, Value(9.0), Value(4.0), get(T4_66240, NM(206), SITE(99351)), undefined, undefined); });
(void)({ const Value t149383 = P14_66241; ({ const Value t149384[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_66243, Value(Jmax(1.4, (0.3 * num(get(T4_66240, NM(200), SITE(99352))))))}; invoke(t149383, NM(213), SITE(99353), t149384, uint32_t(3)); }); });
return undefined;
}
// function 76707
Value w10899(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66823 = c.fn->held_()[0]; const Value P14_66824 = c.fn->held_()[1]; const Value mat5_66825 = c.fn->held_()[2];   
{ double k_66827 = 0.0;
for (; (k_66827 < 3.0); (k_66827 = (k_66827 + 1.0))) {
{ double e_66828 = 0.0;
for (; (e_66828 < 7.0); (e_66828 = (e_66828 + 1.0))) {
{
double x_66829 = ((-1.5) + (e_66828 * 0.5)); double y_66830 = (0.52 + (k_66827 * 0.6)); Value q2_66831 = ({ Value t150832 = G.PLASTIC_2040; element(t150832, Jmod(double(i32(num(({ double t150831 = ({ double t150830 = (e_66828 * 3.0); (t150830 + (k_66827 * 2.0)); }); add(Value(t150831), get(S37_66823, NM(92), SITE(100214))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t150833 = P14_66824; ({ const Value t150834[] = {listed({listed({Value((x_66829 - 0.19)), Value(y_66830)}), listed({Value((x_66829 - 0.2)), Value((y_66830 + 0.16))}), listed({Value((x_66829 - 0.1)), Value((y_66830 + 0.3))}), listed({Value((x_66829 + 0.08)), Value((y_66830 + 0.31))}), listed({Value((x_66829 + 0.19)), Value((y_66830 + 0.18))}), listed({Value((x_66829 + 0.2)), Value((y_66830 + 0.06))})}), ({ const Value t150835[] = {q2_66831}; call(mat5_66825, undefined, t150835, uint32_t(1)); })}; invoke(t150833, NM(211), SITE(100215), t150834, uint32_t(2)); }); });
(void)({ const Value t150836 = P14_66824; ({ const Value t150837[] = {Value((x_66829 + 0.02)), Value((y_66830 + 0.1)), Value(0.17), Value(0.09), ({ const Value t150838 = get(S37_66823, NM(968), SITE(100216)); ({ const Value t150839[] = {G.BLACK10_2039, Value(0.5)}; invoke(t150838, NM(198), SITE(100217), t150839, uint32_t(2)); }); }), Value(false)}; invoke(t150836, NM(212), SITE(100218), t150837, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 76772
Value w10912(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66865 = c.fn->held_()[0]; const Value w_66866 = c.fn->held_()[1];  Value q2_66867 = c[0]; 
return Value(((equal(get(q2_66867, NM(9), SITE(100291)), TX(165)) && less(get(q2_66867, NM(88), SITE(100292)), Value(90.0), 0)) && ({ double t150945 = std::fabs((num(X_66865) - num(get(q2_66867, NM(64), SITE(100293))))); less(Value(t150945), add(({ const Value t150944 = ({ Value t150943 = G.WIDE5_2263; element(t150943, get(q2_66867, NM(149), SITE(100294))); }); truthy(t150944) ? t150944 : Value(9.0); }), w_66866), 0); })));
}
// r 76840
Value f10916(double n3_66889, Value K_66877, Value i_66879) { Globals& G = *now_; 
return ({ const Value t151000[] = {get(get(K_66877, NM(101), SITE(100326)), NM(86), SITE(100327)), Value((3400.0 + n3_66889)), i_66879}; call(G.hash_29, undefined, t151000, uint32_t(3)); });
}
// species 77289
Value w10969(const Call& c) { (void)c;     Value r_67097 = c[0]; 
return (less(r_67097, Value(0.3), 0) ? listed({TX(7672), Value(6.0), Value(12.0)}) : (less(r_67097, Value(0.5), 0) ? listed({TX(1026), Value(2.4), Value(4.4)}) : (less(r_67097, Value(0.9), 0) ? listed({TX(7673), Value(7.0), Value(14.0)}) : listed({TX(7675), Value(1.0), Value(2.0)}))));
}
// slashpine 77965
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67203 = c[0]; 
Value bark2_67204 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_67205 = listed({bark2_67204}); double n3_67206 = 8.0;
{ double i_67208 = 0.0;
for (; (i_67208 < n3_67206); (i_67208 = (i_67208 + 1.0))) {
{
double u_67209 = (i_67208 / (n3_67206 - 1.0)); double y_67210 = (0.58 + (0.38 * u_67209)); double d_67211 = (truthy(double(i32(i_67208) & i32(1.0))) ? 1.0 : (-1.0)); double w_67212 = ((0.17 - (0.11 * u_67209)) * (0.6 + (0.6 * num(({ const Value t151548[] = {s2_67203, Value(i_67208)}; call(G.hash_29, undefined, t151548, uint32_t(2)); })))));
(void)({ const Value t151549 = m3_67205; ({ const Value t151550[] = {({ const Value t151551[] = {Value(0.0), Value((y_67210 - 0.03)), Value(((d_67211 * w_67212) * 0.8)), Value((y_67210 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2089, undefined, t151551, uint32_t(6)); })}; invoke(t151549, NM(5), SITE(100634), t151550, uint32_t(1)); }); });
(void)({ const Value t151552 = m3_67205; ({ const Value t151553[] = {({ const Value t151554[] = {Value(({ double t151555 = (num(s2_67203) * 17.0); (t151555 + i_67208); })), Value((d_67211 * w_67212)), Value((y_67210 + 0.03)), Value((0.085 - (0.03 * u_67209))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t151554, uint32_t(7)); })}; invoke(t151552, NM(5), SITE(100635), t151553, uint32_t(1)); }); });
}
} }
(void)({ const Value t151556 = m3_67205; ({ const Value t151557[] = {({ const Value t151558[] = {Value((num(s2_67203) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t151558, uint32_t(7)); })}; invoke(t151556, NM(5), SITE(100636), t151557, uint32_t(1)); }); });
Value g_67207 = ({ const Value t151559[] = {m3_67205}; call(G.many3_2088, undefined, t151559, uint32_t(1)); });
(void)({ const Value t151560 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_67207, NM(195), t151560, SITE(100637)); t151560; });
(void)({ const double t151561 = 16.0; set(g_67207, NM(1402), Value(t151561), SITE(100638)); t151561; });
(void)({ const Value t151562 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_67207, NM(312), t151562, SITE(100639)); t151562; });
return g_67207;
}
// share3 78118
Value w11028(const Call& c) { (void)c;     Value K_67285 = c[0]; Value X_67286 = c[1]; Value k_67287 = c[2]; 
return ({ const Value t151704 = get(K_67285, NM(101), SITE(100676)); ({ const Value t151705[] = {X_67286, Value(function(w11029, "", 1, {k_67287}, 2))}; invoke(t151704, NM(274), SITE(100677), t151705, uint32_t(2)); }); });
}
// planted2 78383
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value K_67289 = c[0]; Value X_67290 = c[1]; Value z_67291 = c[2]; 
return Value(less(({ const Value t151706[] = {get(get(K_67289, NM(101), SITE(100678)), NM(86), SITE(100679)), Value((1740.0 + (less(z_67291, Value(400.0), 1) ? 3.0 : (less(z_67291, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_67290) / ((num(z_67291) * 0.8) + 150.0)))}; call(G.noise_30, undefined, t151706, uint32_t(3)); }), Value((-0.12)), 1));
}
// bigorange 79010
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value K_67713 = c[0]; Value i_67714 = c[1]; Value T4_67715 = c[2]; 
Value P14_67716 = ({ const Value t153096[] = {K_67713, i_67714, T4_67715}; call(G.begin_2315, undefined, t153096, uint32_t(3)); }); Value mat5_67717 = ({ const Value t153097[] = {K_67713}; call(G.near6_2075, undefined, t153097, uint32_t(1)); }); const Value t153098 = K_67713; needObject(t153098); Value c2_67718 = get(t153098, NM(110), SITE(101507)); Value L2_67719 = get(t153098, NM(154), SITE(101508)); Value q2_67720 = ({ const Value t153099[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_67717, undefined, t153099, uint32_t(1)); });
(void)({ const Value t153100 = P14_67716; ({ const Value t153101[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t153102[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_67717, undefined, t153102, uint32_t(1)); })}; invoke(t153100, NM(212), SITE(101509), t153101, uint32_t(5)); }); });
(void)({ const Value t153103 = P14_67716; ({ const Value t153104[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t153105[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_67717, undefined, t153105, uint32_t(1)); })}; invoke(t153103, NM(211), SITE(101510), t153104, uint32_t(2)); }); });
(void)({ const Value t153106 = P14_67716; ({ const Value t153107[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t153108 = K_67713; ({ const Value t153109[] = {({ const Value t153110 = K_67713; ({ const Value t153111[] = {({ const Value t153112 = L2_67719; ({ const Value t153113[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t153112, NM(237), SITE(101511), t153113, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_67719, NM(189), SITE(101512)))))}; invoke(t153110, NM(199), SITE(101513), t153111, uint32_t(3)); }); })}; invoke(t153108, NM(198), SITE(101514), t153109, uint32_t(1)); }); })}; invoke(t153106, NM(212), SITE(101515), t153107, uint32_t(5)); }); });
{ double e_67721 = 0.0;
for (; (e_67721 < 9.0); (e_67721 = (e_67721 + 1.0))) {
{ double v_67722 = 0.0;
for (; (v_67722 < 2.0); (v_67722 = (v_67722 + 1.0))) {
(void)({ const Value t153116 = P14_67716; ({ const Value t153117[] = {Value(((-15.4) + (e_67721 * 1.3))), Value((1.15 + (v_67722 * 0.5))), Value(0.24), ({ const Value t153118[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_67717, undefined, t153118, uint32_t(1)); }), Value(false)}; invoke(t153116, NM(215), SITE(101516), t153117, uint32_t(5)); }); });
} }
} }
(void)({ const Value t153119 = P14_67716; ({ const Value t153120[] = {TX(7769), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t153121 = K_67713; ({ const Value t153122[] = {G.WHITE15_2304, Value(0.96)}; invoke(t153121, NM(198), SITE(101517), t153122, uint32_t(2)); }); })}; invoke(t153119, NM(60), SITE(101518), t153120, uint32_t(5)); }); });
(void)({ const Value t153123 = c2_67718; invoke(t153123, NM(141), SITE(101519), nullptr, uint32_t(0)); });
(void)({ const Value t153124 = c2_67718; ({ const Value t153125[] = {({ const Value t153126 = P14_67716; ({ const Value t153127[] = {Value(5.0)}; invoke(t153126, NM(90), SITE(101520), t153127, uint32_t(1)); }); }), ({ const Value t153128 = P14_67716; ({ const Value t153129[] = {Value(5.6)}; invoke(t153128, NM(207), SITE(101521), t153129, uint32_t(1)); }); }), Value((6.2 * num(get(P14_67716, NM(200), SITE(101522))))), Value(0.0), Value(G.TAU41_2303)}; invoke(t153124, NM(158), SITE(101523), t153125, uint32_t(5)); }); });
(void)({ const Value t153130 = c2_67718; invoke(t153130, NM(54), SITE(101524), nullptr, uint32_t(0)); });
(void)({ const Value t153131 = c2_67718; invoke(t153131, NM(262), SITE(101525), nullptr, uint32_t(0)); });
(void)({ const Value t153132 = q2_67720; set(c2_67718, NM(49), t153132, SITE(101526)); t153132; });
(void)({ const Value t153133 = c2_67718; invoke(t153133, NM(143), SITE(101527), nullptr, uint32_t(0)); });
(void)({ const Value t153134 = P14_67716; ({ const Value t153135[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t153136 = K_67713; ({ const Value t153137[] = {({ const Value t153138 = K_67713; ({ const Value t153139[] = {({ const Value t153140 = L2_67719; ({ const Value t153141[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t153140, NM(237), SITE(101528), t153141, uint32_t(1)); }); }), get(L2_67719, NM(63), SITE(101529)), Value(0.05)}; invoke(t153138, NM(199), SITE(101530), t153139, uint32_t(3)); }); }), Value(0.55)}; invoke(t153136, NM(198), SITE(101531), t153137, uint32_t(2)); }); })}; invoke(t153134, NM(215), SITE(101532), t153135, uint32_t(4)); }); });
(void)({ const Value t153142 = P14_67716; ({ const Value t153143[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t153144[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_67717, undefined, t153144, uint32_t(1)); })}; invoke(t153142, NM(212), SITE(101533), t153143, uint32_t(5)); }); });
(void)({ const Value t153145 = c2_67718; invoke(t153145, NM(61), SITE(101534), nullptr, uint32_t(0)); });
(void)({ const Value t153146 = c2_67718; invoke(t153146, NM(141), SITE(101535), nullptr, uint32_t(0)); });
(void)({ const Value t153147 = c2_67718; ({ const Value t153148[] = {({ const Value t153149 = P14_67716; ({ const Value t153150[] = {Value(5.0)}; invoke(t153149, NM(90), SITE(101536), t153150, uint32_t(1)); }); }), ({ const Value t153151 = P14_67716; ({ const Value t153152[] = {Value(5.6)}; invoke(t153151, NM(207), SITE(101537), t153152, uint32_t(1)); }); }), Value((6.2 * num(get(P14_67716, NM(200), SITE(101538))))), Value(0.92), Value(((G.TAU41_2303 / 2.0) - 0.92)), Value(true)}; invoke(t153147, NM(158), SITE(101539), t153148, uint32_t(6)); }); });
(void)({ const Value t153153 = c2_67718; invoke(t153153, NM(145), SITE(101540), nullptr, uint32_t(0)); });
if (less(get(P14_67716, NM(200), SITE(101541)), Value(3.0), 1)) {
{ double e_67723 = 0.0;
for (; (e_67723 < 26.0); (e_67723 = (e_67723 + 1.0))) {
(void)({ const Value t153155 = P14_67716; ({ const Value t153156[] = {Value((5.0 + ({ double t153158 = (5.4 * std::sqrt(num(({ const Value t153157[] = {Value(e_67723), Value(1.0)}; call(G.hash_29, undefined, t153157, uint32_t(2)); })))); (t153158 * std::cos((e_67723 * 2.4))); }))), Value((6.0 + ({ double t153160 = (5.0 * std::sqrt(num(({ const Value t153159[] = {Value(e_67723), Value(1.0)}; call(G.hash_29, undefined, t153159, uint32_t(2)); })))); (t153160 * std::sin((e_67723 * 2.4))); }))), Value(0.09), ({ const Value t153161[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_67717, undefined, t153161, uint32_t(1)); }), Value(false)}; invoke(t153155, NM(215), SITE(101542), t153156, uint32_t(5)); }); });
} }
}
(void)({ const Value t153162 = P14_67716; ({ const Value t153163[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t153164[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_67717, undefined, t153164, uint32_t(1)); })}; invoke(t153162, NM(211), SITE(101543), t153163, uint32_t(2)); }); });
(void)({ const Value t153165 = P14_67716; ({ const Value t153166[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t153167 = K_67713; ({ const Value t153168[] = {({ const Value t153169 = K_67713; ({ const Value t153170[] = {({ const Value t153171 = L2_67719; ({ const Value t153172[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t153171, NM(237), SITE(101544), t153172, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L2_67719, NM(189), SITE(101545)))))}; invoke(t153169, NM(199), SITE(101546), t153170, uint32_t(3)); }); })}; invoke(t153167, NM(198), SITE(101547), t153168, uint32_t(1)); }); })}; invoke(t153165, NM(212), SITE(101548), t153166, uint32_t(5)); }); });
(void)({ const Value t153173 = P14_67716; ({ const Value t153174[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t153175[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_67717, undefined, t153175, uint32_t(1)); })}; invoke(t153173, NM(212), SITE(101549), t153174, uint32_t(5)); }); });
(void)({ const Value t153176 = K_67713; ({ const Value t153177[] = {add(get(i_67714, NM(64), SITE(101550)), Value(4.4)), add(get(i_67714, NM(88), SITE(101551)), Value(0.4)), ({ Obj* t153178 = object(2); copyInto(t153178, ({ const Value t153179 = K_67713; ({ const Value t153180[] = {get(i_67714, NM(86), SITE(101552))}; invoke(t153179, NM(330), SITE(101553), t153180, uint32_t(1)); }); })); t153178->put(NM(96), Value((-1.0))); Value{t153178}; })}; invoke(t153176, NM(107), SITE(101554), t153177, uint32_t(3)); }); });
(void)({ const Value t153181 = K_67713; ({ const Value t153182[] = {add(get(i_67714, NM(64), SITE(101555)), Value(0.6)), Value((num(get(i_67714, NM(88), SITE(101556))) - 1.8)), ({ Obj* t153183 = object(3); copyInto(t153183, ({ const Value t153184 = K_67713; ({ const Value t153185[] = {add(get(i_67714, NM(86), SITE(101557)), Value(3.0))}; invoke(t153184, NM(330), SITE(101558), t153185, uint32_t(1)); }); })); t153183->put(NM(96), Value(1.0)); t153183->put(NM(10), TX(613)); Value{t153183}; })}; invoke(t153181, NM(107), SITE(101559), t153182, uint32_t(3)); }); });
(void)({ const Value t153186 = P14_67716; ({ const Value t153187[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t153188[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_67717, undefined, t153188, uint32_t(1)); })}; invoke(t153186, NM(212), SITE(101560), t153187, uint32_t(5)); }); });
(void)({ const Value t153189 = P14_67716; ({ const Value t153190[] = {TX(7770), Value(5.0), Value(5.25), Value(1.02), ({ const Value t153191 = K_67713; ({ const Value t153192[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t153191, NM(198), SITE(101561), t153192, uint32_t(1)); }); })}; invoke(t153189, NM(60), SITE(101562), t153190, uint32_t(5)); }); });
(void)({ const Value t153193[] = {K_67713, P14_67716, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2073, NM(25), SITE(101563)), Value(1.3)}; call(G.tube4_2080, undefined, t153193, uint32_t(5)); });
(void)({ const Value t153194[] = {K_67713, i_67714, Value((num(get(i_67714, NM(88), SITE(101564))) - 5.0)), listed({listed({Value((-13.0)), TX(2042), ({ Value t153195 = G.COATS4_2320; element(t153195, Jmod(num(get(i_67714, NM(86), SITE(101565))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2040), ({ Value t153196 = G.COATS4_2320; element(t153196, Jmod(double(i32(num(get(i_67714, NM(86), SITE(101566)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2318, undefined, t153194, uint32_t(4)); });
(void)({ const Value t153197[] = {K_67713, P14_67716, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t153197, uint32_t(4)); });
return undefined;
}
// function 79401
Value w11108(const Call& c) { (void)c;     Value __67959 = c[0]; Value e_67960 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_67960) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_67960) * 0.18)))})});
}
// low5 80366
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value w_68527 = c[0]; Value X_68528 = c[1]; 
if (!truthy(({ Value t155505; t155505 = ({ const Value t155506 = w_68527; if (t155506.none()) goto L155504; get(t155506, NM(73), SITE(103073)); }); L155504: t155505; }))) {
return Value(0.0);
}
Value m3_68529 = ({ const Value t155507 = G.LOW6_2395; ({ const Value t155508[] = {w_68527}; invoke(t155507, NM(159), SITE(103074), t155508, uint32_t(1)); }); });
if (!truthy(m3_68529)) {
(void)({ const Value t155509 = G.LOW6_2395; ({ const Value t155510[] = {w_68527, (m3_68529 = construct(global(NM(375), SITE(103075)), nullptr, uint32_t(0)))}; invoke(t155509, NM(162), SITE(103076), t155510, uint32_t(2)); }); });
}
double k_68530 = std::floor((num(X_68528) / 2000.0));
Value l_68531 = ({ const Value t155511 = m3_68529; ({ const Value t155512[] = {Value(k_68530)}; invoke(t155511, NM(159), SITE(103077), t155512, uint32_t(1)); }); });
if (!truthy(l_68531)) {
{
if (less(get(m3_68529, NM(160), SITE(103078)), Value(60.0), 1)) {
(void)({ const Value t155513 = m3_68529; invoke(t155513, NM(161), SITE(103079), nullptr, uint32_t(0)); });
}
(void)({ const Value t155514 = m3_68529; ({ const Value t155515[] = {Value(k_68530), (l_68531 = ({ const Value t155520 = ({ const Value t155518 = ({ const Value t155516 = w_68527; ({ const Value t155517[] = {Value(((k_68530 * 2000.0) - 300.0)), Value(((k_68530 * 2000.0) + 2300.0)), TX(165)}; invoke(t155516, NM(73), SITE(103080), t155517, uint32_t(3)); }); }); ({ const Value t155519[] = {Value(function(w11202, "", 1, {}, 2))}; invoke(t155518, NM(4), SITE(103081), t155519, uint32_t(1)); }); }); ({ const Value t155521[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t155520, NM(41), SITE(103082), t155521, uint32_t(1)); }); }))}; invoke(t155514, NM(162), SITE(103083), t155515, uint32_t(2)); }); });
}
}
double o_68532 = 0.0;
for (Walk t155522(l_68531); t155522.next();) { const Value t155523 = listOf(t155522.now()); Value s2_68535 = element(t155523, 0.0); Value W8_68536 = element(t155523, 1.0);
(void)(o_68532 = ({ double t155525 = o_68532; Jmax(t155525, (1.0 - num(({ const Value t155524[] = {Value(std::fabs((num(X_68528) - num(s2_68535)))), W8_68536, add(W8_68536, Value(55.0))}; call(G.ease_28, undefined, t155524, uint32_t(3)); })))); }));
}
return Value(o_68532);
}
// crawler 81913
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_69281 = c[0]; Value i_69282 = c[1]; Value T4_69283 = c[2]; 
const Value t157896 = T4_69283; needObject(t157896); Value mat5_69284 = get(t157896, NM(206), SITE(104287)); Value r_69285 = get(t157896, NM(108), SITE(104288)); Value m3_69286 = get(t157896, NM(200), SITE(104289)); Value u_69287 = element(({ const Value t157897[] = {({ Value t157899 = get(K_69281, NM(105), SITE(104290)); add(t157899, Value((num(({ const Value t157898[] = {Value(1.0)}; call(r_69285, undefined, t157898, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2348, undefined, t157897, uint32_t(3)); }), 0.0); Value P14_69288 = ({ const Value t157900[] = {K_69281, ({ Value t157901 = get(T4_69283, NM(90), SITE(104291)); add(t157901, Value((num(u_69287) * num(m3_69286)))); }), add(get(T4_69283, NM(33), SITE(104292)), Value(1.0)), m3_69286, get(T4_69283, NM(204), SITE(104293))}; call(G.pen5_2078, undefined, t157900, uint32_t(5)); }); Value st4_69289 = ({ const Value t157902[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_69284, undefined, t157902, uint32_t(1)); }); Value or_69290 = ({ const Value t157903[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_69284, undefined, t157903, uint32_t(1)); }); Value w_69291 = ({ const Value t157904[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69284, undefined, t157904, uint32_t(1)); });
for (Walk t157905(listed({Value((-17.0)), Value(9.0)})); t157905.next();) { Value x_69292 = t157905.now();
{
(void)({ const Value t157906 = P14_69288; ({ const Value t157907[] = {x_69292, Value(0.4), Value(9.0), Value(3.0), ({ const Value t157908[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_69284, undefined, t157908, uint32_t(1)); })}; invoke(t157906, NM(212), SITE(104294), t157907, uint32_t(5)); }); });
(void)({ const Value t157909 = P14_69288; ({ const Value t157910[] = {listed({listed({listed({add(x_69292, Value(0.6)), Value(1.9)}), listed({add(x_69292, Value(8.4)), Value(1.9)})})}), ({ const Value t157911[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_69284, undefined, t157911, uint32_t(1)); }), Value(1.4)}; invoke(t157909, NM(213), SITE(104295), t157910, uint32_t(3)); }); });
}
}
(void)({ const Value t157912 = P14_69288; ({ const Value t157913[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_69289}; invoke(t157912, NM(212), SITE(104296), t157913, uint32_t(5)); }); });
(void)({ const Value t157914 = P14_69288; ({ const Value t157915[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_69289}; invoke(t157914, NM(212), SITE(104297), t157915, uint32_t(5)); }); });
if (less(m3_69286, Value(0.7), 1)) {
(void)({ const Value t157916 = P14_69288; ({ const Value t157917[] = {({ const Value t157918[] = {P14_69288, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2419, undefined, t157918, uint32_t(6)); }), ({ const Value t157919[] = {K_69281, Value(0.2)}; call(G.dark2_2381, undefined, t157919, uint32_t(2)); }), Value(0.8)}; invoke(t157916, NM(213), SITE(104298), t157917, uint32_t(3)); }); });
}
(void)({ const Value t157920 = P14_69288; ({ const Value t157921[] = {({ Arr* t157922 = array(4); t157922->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t157922->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t157922, ({ const Value t157923 = global(NM(136), SITE(104299)); ({ const Value t157924[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11306, "", 2, {}, 2))}; invoke(t157923, NM(80), SITE(104300), t157924, uint32_t(2)); }); })); spread(t157922, ({ const Value t157925 = global(NM(136), SITE(104301)); ({ const Value t157926[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w11307, "", 2, {}, 2))}; invoke(t157925, NM(80), SITE(104302), t157926, uint32_t(2)); }); })); Value{t157922}; }), st4_69289, Value(Jmax(1.1, (0.9 * num(m3_69286))))}; invoke(t157920, NM(213), SITE(104303), t157921, uint32_t(3)); }); });
(void)({ const Value t157927 = P14_69288; ({ const Value t157928[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_69289, Value(Jmax(1.1, (1.2 * num(m3_69286))))}; invoke(t157927, NM(213), SITE(104304), t157928, uint32_t(3)); }); });
(void)({ const Value t157929 = P14_69288; ({ const Value t157930[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_69290}; invoke(t157929, NM(211), SITE(104305), t157930, uint32_t(2)); }); });
(void)({ const Value t157931 = P14_69288; ({ const Value t157932[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_69291}; invoke(t157931, NM(211), SITE(104306), t157932, uint32_t(2)); }); });
(void)({ const Value t157933 = P14_69288; ({ const Value t157934[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_69291}; invoke(t157933, NM(211), SITE(104307), t157934, uint32_t(2)); }); });
for (Walk t157935(listed({Value((-2.6)), Value(11.9)})); t157935.next();) { Value x_69297 = t157935.now();
{
(void)({ const Value t157936 = P14_69288; ({ const Value t157937[] = {x_69297, Value(15.0), Value(3.9), Value(50.0), w_69291}; invoke(t157936, NM(212), SITE(104308), t157937, uint32_t(5)); }); });
(void)({ const Value t157938 = P14_69288; ({ const Value t157939[] = {listed({listed({x_69297, Value(65.0)}), listed({add(x_69297, Value(1.95)), Value(71.0)}), listed({add(x_69297, Value(3.9)), Value(65.0)})}), w_69291}; invoke(t157938, NM(211), SITE(104309), t157939, uint32_t(2)); }); });
(void)({ const Value t157940 = P14_69288; ({ const Value t157941[] = {x_69297, Value(40.0), Value(3.9), Value(1.4), ({ const Value t157942[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_69284, undefined, t157942, uint32_t(1)); }), Value(false)}; invoke(t157940, NM(212), SITE(104310), t157941, uint32_t(6)); }); });
}
}
(void)({ const Value t157943 = P14_69288; ({ const Value t157944[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t157945[] = {K_69281, Value(0.1)}; call(G.dark2_2381, undefined, t157945, uint32_t(2)); }), Value(false)}; invoke(t157943, NM(211), SITE(104311), t157944, uint32_t(3)); }); });
(void)({ const Value t157946 = P14_69288; ({ const Value t157947[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t157948[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_69284, undefined, t157948, uint32_t(1)); }), Value(false)}; invoke(t157946, NM(211), SITE(104312), t157947, uint32_t(3)); }); });
if (less(get(get(K_69281, NM(154), SITE(104313)), NM(189), SITE(104314)), Value(0.01), 1)) {
{
(void)({ const Value t157949[] = {K_69281, ({ const Value t157950 = P14_69288; ({ const Value t157951[] = {Value(5.0)}; invoke(t157950, NM(90), SITE(104315), t157951, uint32_t(1)); }); }), ({ const Value t157952 = P14_69288; ({ const Value t157953[] = {Value(50.0)}; invoke(t157952, NM(207), SITE(104316), t157953, uint32_t(1)); }); }), Value((56.0 * num(m3_69286))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_69281, NM(154), SITE(104317)), NM(189), SITE(104318)))))}; call(G.glow2_2079, undefined, t157949, uint32_t(6)); });
(void)({ const Value t157954[] = {K_69281, P14_69288, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157954, uint32_t(4)); });
}
}
return undefined;
}
// function 83418
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value e_69882 = c[0]; 
return ({ const Value t159452 = ({ const Value t159451 = ({ const Value t159450[] = {e_69882}; call(G.night6_2455, undefined, t159450, uint32_t(1)); }); !truthy(t159451) ? t159451 : Value(less(get(e_69882, NM(308), SITE(105201)), Value(80.0), 1)); }); !truthy(t159452) ? t159452 : Value(less(get(e_69882, NM(308), SITE(105202)), Value(170.0), 0)); });
}
// windows 84231
Value w11521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70124 = c[0]; Value x12_70125 = c[1]; Value y02_70126 = c[2]; Value y12_70127 = c[3]; Value dx_70128 = c[4]; Value dy_70129 = c[5]; Value fw_70130 = c[6]; Value fh_70131 = c[7]; Value sd_70132 = c[8]; Value t159845 = c[9]; if (t159845.undef()) t159845 = Value(0.62); Value share6_70133 = t159845; Value t159846 = c[10]; if (t159846.undef()) t159846 = G.WARM17_2519; Value tint4_70134 = t159846; 
const Value t159847 = self; needObject(t159847); Value c2_70135 = get(t159847, NM(110), SITE(105517)); Value px3_70136 = get(t159847, NM(1767), SITE(105518)); double nx_70137 = Jmax(1.0, std::floor(((num(x12_70125) - num(x02_70124)) / num(dx_70128)))); double ny_70138 = Jmax(1.0, std::floor(((num(y12_70127) - num(y02_70126)) / num(dy_70129)))); double gx_70139 = ((num(x12_70125) - num(x02_70124)) / nx_70137); double gy_70140 = ((num(y12_70127) - num(y02_70126)) / ny_70138); double w_70141 = ({ double t159848 = (gx_70139 * num(fw_70130)); Jmax(t159848, (0.9 * num(px3_70136))); }); double h4_70142 = ({ double t159849 = (gy_70140 * num(fh_70131)); Jmax(t159849, (0.8 * num(px3_70136))); }); Value sets2_70143 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_70142; undefined; });
{ double j_70144 = 0.0;
for (; (j_70144 < ny_70138); (j_70144 = (j_70144 + 1.0))) {
{
Value floor9_70145 = ({ const Value t159851[] = {sd_70132, Value(31.0), Value(j_70144)}; call(G.hash_29, undefined, t159851, uint32_t(3)); });
{ double i_70146 = 0.0;
for (; (i_70146 < nx_70137); (i_70146 = (i_70146 + 1.0))) {
{
Value r_70147 = ({ const Value t159853[] = {sd_70132, Value(i_70146), Value(j_70144)}; call(G.hash_29, undefined, t159853, uint32_t(3)); }); bool lit6_70148 = less(r_70147, Value((num(share6_70133) * (less(floor9_70145, Value(0.16), 0) ? 0.2 : (less(floor9_70145, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t159855 = element(sets2_70143, (lit6_70148 ? (less(({ const Value t159854[] = {sd_70132, Value((i_70146 + 90.0)), Value(j_70144)}; call(G.hash_29, undefined, t159854, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t159856[] = {Value(i_70146), Value(j_70144)}; invoke(t159855, NM(5), SITE(105519), t159856, uint32_t(2)); }); });
}
} }
}
} }
{ double k_70149 = 0.0;
for (; (k_70149 < 3.0); (k_70149 = (k_70149 + 1.0))) {
{
Value l_70150 = element(sets2_70143, k_70149);
if (!truthy(lengthOf(l_70150, SITE(105520)))) {
continue;
}
(void)({ const Value t159858 = c2_70135; invoke(t159858, NM(141), SITE(105521), nullptr, uint32_t(0)); });
{ double e_70151 = 0.0;
for (; ({ double t159860 = e_70151; less(Value(t159860), lengthOf(l_70150, SITE(105522)), 0); }); (void)(e_70151 = (e_70151 + 2.0))) {
(void)({ const Value t159861 = c2_70135; ({ const Value t159862[] = {Value((num(add(x02_70124, Value((num(add(element(l_70150, e_70151), Value(0.5))) * gx_70139)))) - (w_70141 / 2.0))), Value((num(add(y02_70126, Value((num(add(element(l_70150, (e_70151 + 1.0)), Value(0.5))) * gy_70140)))) - (h4_70142 / 2.0))), Value(w_70141), Value(h4_70142)}; invoke(t159861, NM(235), SITE(105523), t159862, uint32_t(4)); }); });
} }
(void)({ const Value t159866 = ((k_70149 == 2.0) ? ({ const Value t159863[] = {(truthy(get(self, NM(97), SITE(105524))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2517, undefined, t159863, uint32_t(2)); }) : ({ const Value t159864 = self; ({ const Value t159865[] = {(truthy(k_70149) ? G.COOL_2520 : tint4_70134), Value((truthy(get(self, NM(97), SITE(105525))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t159864, NM(81), SITE(105526), t159865, uint32_t(3)); }); })); set(c2_70135, NM(49), t159866, SITE(105527)); t159866; });
(void)({ const Value t159867 = c2_70135; invoke(t159867, NM(143), SITE(105528), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tiles2 84647
Value w11569(const Call& c) { (void)c;     Value B12_70417 = c[0]; Value l_70418 = c[1]; Value q2_70419 = c[2]; 
(void)({ const Value t160356 = B12_70417; ({ const Value t160357[] = {l_70418, q2_70419, Value(0.5)}; invoke(t160356, NM(211), SITE(105729), t160357, uint32_t(3)); }); });
const Value t160358 = B12_70417; needObject(t160358); Value c2_70420 = get(t160358, NM(110), SITE(105730)); Value xs_70421 = ({ const Value t160359 = l_70418; ({ const Value t160360[] = {Value(function(w11570, "", 1, {}, 2))}; invoke(t160359, NM(41), SITE(105731), t160360, uint32_t(1)); }); }); Value ys_70422 = ({ const Value t160361 = l_70418; ({ const Value t160362[] = {Value(function(w11571, "", 1, {}, 2))}; invoke(t160361, NM(41), SITE(105732), t160362, uint32_t(1)); }); }); double x02_70423 = num(({ const Value t160363 = global(NM(39), SITE(105733)); ({ Arr* t160364 = array(1); spread(t160364, xs_70421); const Value t160364r = invoke(t160363, NM(259), SITE(105734), t160364->a, uint32_t(t160364->n)); keep(t160364); t160364r; }); })); double x12_70424 = num(({ const Value t160365 = global(NM(39), SITE(105735)); ({ Arr* t160366 = array(1); spread(t160366, xs_70421); const Value t160366r = invoke(t160365, NM(260), SITE(105736), t160366->a, uint32_t(t160366->n)); keep(t160366); t160366r; }); })); double y02_70425 = num(({ const Value t160367 = global(NM(39), SITE(105737)); ({ Arr* t160368 = array(1); spread(t160368, ys_70422); const Value t160368r = invoke(t160367, NM(259), SITE(105738), t160368->a, uint32_t(t160368->n)); keep(t160368); t160368r; }); })); double y12_70426 = num(({ const Value t160369 = global(NM(39), SITE(105739)); ({ Arr* t160370 = array(1); spread(t160370, ys_70422); const Value t160370r = invoke(t160369, NM(260), SITE(105740), t160370->a, uint32_t(t160370->n)); keep(t160370); t160370r; }); }));
(void)({ const Value t160371 = c2_70420; invoke(t160371, NM(54), SITE(105741), nullptr, uint32_t(0)); });
(void)({ const Value t160372 = B12_70417; ({ const Value t160373[] = {l_70418}; invoke(t160372, NM(210), SITE(105742), t160373, uint32_t(1)); }); });
(void)({ const Value t160374 = c2_70420; invoke(t160374, NM(146), SITE(105743), nullptr, uint32_t(0)); });
(void)({ const Value t160375 = c2_70420; invoke(t160375, NM(262), SITE(105744), nullptr, uint32_t(0)); });
{ double y_70429 = (y02_70425 + 0.34);
for (; (y_70429 < y12_70426); (void)(y_70429 = (y_70429 + 0.34))) {
(void)({ const Value t160377 = B12_70417; ({ const Value t160378[] = {listed({listed({Value(x02_70423), Value(y_70429)}), listed({Value(x12_70424), Value(y_70429)})}), null, Value(0.0), Value(0.22)}; invoke(t160377, NM(204), SITE(105745), t160378, uint32_t(4)); }); });
} }
(void)({ const Value t160379 = c2_70420; invoke(t160379, NM(61), SITE(105746), nullptr, uint32_t(0)); });
return undefined;
}
// ball2 85035
Value w11615(const Call& c) { (void)c;     Value E2_70657 = c[0]; Value x_70658 = c[1]; Value y_70659 = c[2]; Value t160928 = c[3]; if (t160928.undef()) t160928 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_70660 = t160928; Value t160929 = c[4]; if (t160929.undef()) t160929 = Value(0.11); Value R3_70661 = t160929; 
return ({ const Value t160930 = get(E2_70657, NM(614), SITE(105964)); ({ const Value t160931[] = {x_70658, y_70659, R3_70661, ({ const Value t160932 = E2_70657; ({ const Value t160933[] = {q2_70660}; invoke(t160932, NM(156), SITE(105965), t160933, uint32_t(1)); }); }), Value(true)}; invoke(t160930, NM(215), SITE(105966), t160931, uint32_t(5)); }); });
}
// roof 85492
Value w11670(const Call& c) { (void)c;   const Value h4_70855 = c.fn->held_()[0]; const Value w_70854 = c.fn->held_()[1];  Value X_70860 = c[0]; Value z_70861 = c[1]; 
return Value(f2932(h4_70855, X_70860, z_70861, get(w_70854, NM(86), SITE(106320))));
}
// choose 85505
Value w11680(const Call& c) { (void)c;     Value l_70874 = c[0]; Value r_70875 = c[1]; 
double q2_70876 = (num(r_70875) * num(({ const Value t161429 = l_70874; ({ const Value t161430[] = {Value(function(w11681, "", 2, {}, 2)), Value(0.0)}; invoke(t161429, NM(478), SITE(106339), t161430, uint32_t(2)); }); })));
for (Walk t161431(l_70874); t161431.next();) { Value e_70879 = t161431.now();
if (((q2_70876 = ({ double t161432 = q2_70876; (t161432 - num(element(e_70879, 1.0))); })) < 0.0)) {
return element(e_70879, 0.0);
}
}
return element(element(l_70874, 0.0), 0.0);
}
// office 91906
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value l_72762 = restArgs(c, 0); 
return ({ Arr* t165719 = array(3); t165719->push(TX(8081)); t165719->push(G.office__5991); spread(t165719, l_72762); const Value t165719r = call(G.whole_2859, undefined, t165719->a, uint32_t(t165719->n)); keep(t165719); t165719r; });
}
// storehouse 92815
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_72904 = c[0]; Value P14_72905 = c[1]; Value a2_72906 = c[2]; Value w_72907 = c[3]; Value s2_72908 = c[4]; 
Value f3_72909 = ({ const Value t165900[] = {K_72904}; call(G.near6_2075, undefined, t165900, uint32_t(1)); });
(void)({ const Value t165901 = P14_72905; ({ const Value t165902[] = {a2_72906, Value(0.0), w_72907, Value(5.6), ({ const Value t165903[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_72909, undefined, t165903, uint32_t(1)); })}; invoke(t165901, NM(212), SITE(108804), t165902, uint32_t(5)); }); });
(void)({ const Value t165904 = P14_72905; ({ const Value t165905[] = {a2_72906, Value(0.0), w_72907, Value(1.9), ({ const Value t165906[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_72909, undefined, t165906, uint32_t(1)); })}; invoke(t165904, NM(212), SITE(108805), t165905, uint32_t(5)); }); });
if (less(get(P14_72905, NM(200), SITE(108806)), Value(4.0), 1)) {
{
Value l_72910 = Value(array());
{ double e_72911 = (-3.0);
for (; ({ double t165908 = e_72911; (t165908 < ((num(w_72907) / 0.8) + 1.0)); }); (e_72911 = (e_72911 + 1.0))) {
(void)({ const Value t165909 = l_72910; ({ const Value t165910[] = {listed({listed({({ const Value t165911[] = {add(a2_72906, Value((e_72911 * 0.8))), a2_72906, add(a2_72906, w_72907)}; call(G.clamp_25, undefined, t165911, uint32_t(3)); }), ({ const Value t165912[] = {Value((num(a2_72906) - num(add(a2_72906, Value((e_72911 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165912, uint32_t(3)); })}), listed({({ const Value t165913[] = {add(add(a2_72906, Value((e_72911 * 0.8))), Value(1.9)), a2_72906, add(a2_72906, w_72907)}; call(G.clamp_25, undefined, t165913, uint32_t(3)); }), ({ const Value t165914[] = {Value(({ Value t165915 = add(a2_72906, w_72907); (num(t165915) - num(add(a2_72906, Value((e_72911 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165914, uint32_t(3)); })})}), listed({listed({({ const Value t165916[] = {add(a2_72906, Value((e_72911 * 0.8))), a2_72906, add(a2_72906, w_72907)}; call(G.clamp_25, undefined, t165916, uint32_t(3)); }), ({ const Value t165917[] = {Value((1.9 - Jmax(0.0, ((-e_72911) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165917, uint32_t(3)); })}), listed({({ const Value t165918[] = {add(add(a2_72906, Value((e_72911 * 0.8))), Value(1.9)), a2_72906, add(a2_72906, w_72907)}; call(G.clamp_25, undefined, t165918, uint32_t(3)); }), ({ const Value t165919[] = {Value((1.9 - ({ Value t165920 = add(a2_72906, w_72907); (num(t165920) - num(add(a2_72906, Value((e_72911 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165919, uint32_t(3)); })})})}; invoke(t165909, NM(5), SITE(108807), t165910, uint32_t(2)); }); });
} }
(void)({ const Value t165921 = P14_72905; ({ const Value t165922[] = {l_72910, ({ const Value t165923[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_72909, undefined, t165923, uint32_t(1)); }), Value(1.0)}; invoke(t165921, NM(213), SITE(108808), t165922, uint32_t(3)); }); });
}
}
(void)({ const Value t165924 = P14_72905; ({ const Value t165925[] = {add(a2_72906, Value((num(w_72907) * 0.38))), Value(0.0), Value((num(w_72907) * 0.24)), Value(2.6), ({ const Value t165926[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_72909, undefined, t165926, uint32_t(1)); })}; invoke(t165924, NM(212), SITE(108809), t165925, uint32_t(5)); }); });
(void)({ const Value t165927 = P14_72905; ({ const Value t165928[] = {add(a2_72906, Value((num(w_72907) * 0.42))), Value(3.6), Value((num(w_72907) * 0.16)), Value(0.9), ({ const Value t165929[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_72909, undefined, t165929, uint32_t(1)); })}; invoke(t165927, NM(212), SITE(108810), t165928, uint32_t(5)); }); });
(void)({ const Value t165930 = P14_72905; ({ const Value t165931[] = {add(a2_72906, Value((num(w_72907) * 0.32))), Value(3.5), Value((num(w_72907) * 0.09)), Value(1.1), ({ const Value t165932[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_72909, undefined, t165932, uint32_t(1)); })}; invoke(t165930, NM(212), SITE(108811), t165931, uint32_t(5)); }); });
(void)({ const Value t165933 = P14_72905; ({ const Value t165934[] = {add(a2_72906, Value((num(w_72907) * 0.59))), Value(3.5), Value((num(w_72907) * 0.09)), Value(1.1), ({ const Value t165935[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_72909, undefined, t165935, uint32_t(1)); })}; invoke(t165933, NM(212), SITE(108812), t165934, uint32_t(5)); }); });
(void)({ const Value t165936[] = {K_72904, P14_72905, add(a2_72906, Value((num(w_72907) / 2.0))), w_72907, Value(5.5), Value(2.0), ({ const Value t165937[] = {({ Value t165939 = G.TILE5_2894; element(t165939, ({ const Value t165938[] = {s2_72908, Value(3.0)}; call(G.mod2_2855, undefined, t165938, uint32_t(2)); })); })}; call(f3_72909, undefined, t165937, uint32_t(1)); }), made(SHAPE(1809), {TX(146), Value(0.5)})}; call(G.roof2_2810, undefined, t165936, uint32_t(8)); });
return undefined;
}
// function 94220
Value w12165(const Call& c) { (void)c;   const double w_73513 = num(c.fn->held_()[0]);  Value __73516 = c[0]; Value e_73517 = c[1]; 
return listed({listed({Value((((-w_73513) / 2.0) + ((num(e_73517) * w_73513) / 5.0))), Value(0.4)}), listed({Value((((-w_73513) / 2.0) + ((num(e_73517) * w_73513) / 5.0))), Value(3.8)})});
}
// egrets 94978
Value w12241(const Call& c) { (void)c;     Value K_73978 = c[0]; Value q2_73979 = c[1]; Value T4_73980 = c[2]; 
double n3_73981 = (2.0 + double(i32((num(({ const Value t168951 = T4_73980; ({ const Value t168952[] = {Value(1.0)}; invoke(t168951, NM(108), SITE(110414), t168952, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_73982 = 0.0;
for (; (j_73982 < n3_73981); (j_73982 = (j_73982 + 1.0))) {
(void)({ const Value t168954 = K_73978; ({ const Value t168955[] = {TX(7577), ({ Value t168958 = get(q2_73979, NM(64), SITE(110415)); add(t168958, Value(((num(({ const Value t168956 = T4_73980; ({ const Value t168957[] = {Value((3.0 + j_73982))}; invoke(t168956, NM(108), SITE(110416), t168957, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t168961 = get(q2_73979, NM(88), SITE(110417)); (num(t168961) - (2.0 * num(({ const Value t168959 = T4_73980; ({ const Value t168960[] = {Value((14.0 + j_73982))}; invoke(t168959, NM(108), SITE(110418), t168960, uint32_t(1)); }); })))); })), made(SHAPE(1175), {Value((less(({ const Value t168962 = T4_73980; ({ const Value t168963[] = {Value((20.0 + j_73982))}; invoke(t168962, NM(108), SITE(110419), t168963, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8160), ((std::sin(({ double t168964 = (num(get(K_73978, NM(105), SITE(110421))) * 0.23); (t168964 + (j_73982 * 2.1)); })) > 0.7) ? Value((num(get(K_73978, NM(105), SITE(110420))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t168954, NM(926), SITE(110422), t168955, uint32_t(4)); }); });
} }
return undefined;
}
// drummers 95372
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K_74279 = c[0]; Value q2_74280 = c[1]; Value T4_74281 = c[2]; 
Value f3_74282 = ({ const Value t169870[] = {K_74279}; call(G.near6_2075, undefined, t169870, uint32_t(1)); }); Value P14_74283 = ({ const Value t169871[] = {K_74279, T4_74281}; call(G.at7_2945, undefined, t169871, uint32_t(2)); });
(void)({ const Value t169872 = T4_74281; ({ const Value t169873[] = {get(T4_74281, NM(0), SITE(110967)), get(T4_74281, NM(33), SITE(110968)), Value(4.0)}; invoke(t169872, NM(289), SITE(110969), t169873, uint32_t(3)); }); });
{ double e_74284 = 0.0;
for (; (e_74284 < 3.0); (e_74284 = (e_74284 + 1.0))) {
{
double a2_74285 = ((e_74284 - 1.0) * 2.6); bool big3_74286 = (e_74284 == 1.0); double r_74287 = (big3_74286 ? 0.75 : 0.5); double hit2_74288 = Jpow(Jmax(0.0, std::sin(({ double t169875 = (num(get(K_74279, NM(105), SITE(110970))) * 8.4); (t169875 + (e_74284 * 2.1)); }))), 6.0);
(void)({ const Value t169876 = P14_74283; ({ const Value t169877[] = {listed({listed({listed({Value((a2_74285 - 0.5)), Value(0.0)}), listed({Value(a2_74285), Value((r_74287 + 0.5))})}), listed({listed({Value((a2_74285 + 0.5)), Value(0.0)}), listed({Value(a2_74285), Value((r_74287 + 0.5))})})}), ({ const Value t169878[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_74282, undefined, t169878, uint32_t(1)); }), Value(1.6)}; invoke(t169876, NM(213), SITE(110971), t169877, uint32_t(3)); }); });
(void)({ const Value t169879 = P14_74283; ({ const Value t169880[] = {Value(a2_74285), Value((r_74287 + 0.6)), Value(r_74287), ({ const Value t169881[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_74282, undefined, t169881, uint32_t(1)); })}; invoke(t169879, NM(215), SITE(110972), t169880, uint32_t(4)); }); });
(void)({ const Value t169882 = P14_74283; ({ const Value t169883[] = {Value(a2_74285), Value((r_74287 + 0.6)), Value((r_74287 * 0.86)), ({ const Value t169884[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_74282, undefined, t169884, uint32_t(1)); }), Value(false)}; invoke(t169882, NM(215), SITE(110973), t169883, uint32_t(5)); }); });
(void)({ const Value t169885 = K_74279; ({ const Value t169886[] = {Value(((num(add(get(q2_74280, NM(64), SITE(110974)), Value(a2_74285))) - r_74287) - 0.5)), get(q2_74280, NM(88), SITE(110975)), ({ Obj* t169887 = object(5); copyInto(t169887, ({ const Value t169888 = K_74279; ({ const Value t169889[] = {({ Value t169890 = get(q2_74280, NM(92), SITE(110976)); add(t169890, Value(e_74284)); })}; invoke(t169888, NM(330), SITE(110977), t169889, uint32_t(1)); }); })); t169887->put(NM(112), TX(8162)); t169887->put(NM(113), TX(70)); t169887->put(NM(96), Value(1.0)); t169887->put(NM(95), TX(647)); Value{t169887}; })}; invoke(t169885, NM(107), SITE(110978), t169886, uint32_t(3)); }); });
(void)({ const Value t169891 = P14_74283; ({ const Value t169892[] = {listed({listed({listed({Value(((a2_74285 - r_74287) - 0.1)), Value(1.2)}), listed({Value((a2_74285 - 0.2)), Value(((r_74287 + 0.75) + (0.5 * (1.0 - hit2_74288))))})})}), ({ const Value t169893[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_74282, undefined, t169893, uint32_t(1)); }), Value(1.4)}; invoke(t169891, NM(213), SITE(110979), t169892, uint32_t(3)); }); });
}
} }
(void)({ const Value t169894[] = {K_74279, add(get(q2_74280, NM(64), SITE(110980)), Value(6.0)), get(q2_74280, NM(88), SITE(110981)), Value(5.0), get(q2_74280, NM(92), SITE(110982)), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; call(G.crowd_2908, undefined, t169894, uint32_t(7)); });
return undefined;
}
// with 97194
Value w12419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74881 = c[0]; Value w_74882 = c[1]; Value h4_74883 = c[2]; Value st4_74884 = c[3]; Value f3_74885 = c[4]; 
return ({ Value t171234 = made(SHAPE(1833), {Value(0.0), Value(0.0), w_74882, h4_74883}); Value t171235 = get(self, NM(30), SITE(111711)); f1924(c2_74881, t171234, t171235, ({ Obj* t171232 = object(9); t171232->put(NM(6), Value(0.5)); t171232->put(NM(150), Value(0.0)); t171232->put(NM(560), Value(0.0)); t171232->put(NM(26), Value(0.0)); t171232->put(NM(105), get(self, NM(105), SITE(111712))); t171232->put(NM(104), ({ const Value t171233 = get(self, NM(82), SITE(111713)); !t171233.none() ? t171233 : Value(13.0); })); t171232->put(NM(429), Value(0.8)); copyInto(t171232, st4_74884); t171232->put(NM(1325), f3_74885); Value{t171232}; })); });
}
// car 98955
Value w12547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75564 = c[0]; Value d_75565 = c[1]; Value c2_75566 = c[2]; Value t172166 = c[3]; if (t172166.undef()) t172166 = Value(0.0); Value kind3_75567 = t172166; 
(void)({ const Value t172167 = self; ({ const Value t172168[] = {X_75564, d_75565}; invoke(t172167, NM(6), SITE(112407), t172168, uint32_t(2)); }); });
Value D9_75568 = add(d_75565, Value(1.75)); double L2_75569 = 4.3; double y_75570 = 0.88; double h4_75571 = 1.42; double a2_75572 = (truthy(kind3_75567) ? 0.15 : 0.75); double b_75573 = (truthy(kind3_75567) ? 2.9 : 3.15);
(void)({ const Value t172169 = self; ({ const Value t172170[] = {X_75564, add(X_75564, Value(L2_75569)), d_75565, D9_75568, Value(0.3), Value(y_75570), c2_75566}; invoke(t172169, NM(212), SITE(112408), t172170, uint32_t(7)); }); });
(void)({ const Value t172171 = self; ({ const Value t172172[] = {listed({listed({add(X_75564, Value(a2_75572)), Value(y_75570), add(d_75565, Value(0.08))}), listed({add(X_75564, Value(b_75573)), Value(y_75570), add(d_75565, Value(0.08))}), listed({Value((num(add(X_75564, Value(b_75573))) - 0.75)), Value(h4_75571), add(d_75565, Value(0.2))}), listed({add(add(X_75564, Value(a2_75572)), Value(0.45)), Value(h4_75571), add(d_75565, Value(0.2))})}), get(G.C2_3128, NM(236), SITE(112409))}; invoke(t172171, NM(625), SITE(112410), t172172, uint32_t(2)); }); });
(void)({ const Value t172173 = self; ({ const Value t172174[] = {add(add(X_75564, Value(a2_75572)), Value(0.45)), Value((num(add(X_75564, Value(b_75573))) - 0.75)), add(d_75565, Value(0.2)), Value((num(D9_75568) - 0.2)), Value(h4_75571), Value(h4_75571), c2_75566}; invoke(t172173, NM(397), SITE(112411), t172174, uint32_t(7)); }); });
(void)({ const Value t172175 = self; ({ const Value t172176[] = {listed({listed({add(X_75564, Value(b_75573)), Value(y_75570), add(d_75565, Value(0.08))}), listed({add(X_75564, Value(b_75573)), Value(y_75570), Value((num(D9_75568) - 0.08))}), listed({Value((num(add(X_75564, Value(b_75573))) - 0.75)), Value(h4_75571), Value((num(D9_75568) - 0.2))}), listed({Value((num(add(X_75564, Value(b_75573))) - 0.75)), Value(h4_75571), add(d_75565, Value(0.2))})}), get(G.C2_3128, NM(236), SITE(112412))}; invoke(t172175, NM(625), SITE(112413), t172176, uint32_t(2)); }); });
(void)({ const Value t172177 = self; ({ const Value t172178[] = {listed({listed({add(X_75564, Value(a2_75572)), Value(y_75570), add(d_75565, Value(0.08))}), listed({add(X_75564, Value(a2_75572)), Value(y_75570), Value((num(D9_75568) - 0.08))}), listed({add(add(X_75564, Value(a2_75572)), Value(0.45)), Value(h4_75571), Value((num(D9_75568) - 0.2))}), listed({add(add(X_75564, Value(a2_75572)), Value(0.45)), Value(h4_75571), add(d_75565, Value(0.2))})}), get(G.C2_3128, NM(236), SITE(112414))}; invoke(t172177, NM(625), SITE(112415), t172178, uint32_t(2)); }); });
(void)({ const Value t172179 = self; ({ const Value t172180[] = {listed({add(X_75564, Value(0.85)), Value((num(add(X_75564, Value(L2_75569))) - 0.85))}), Value((num(d_75565) - 0.03)), Value(0.32)}; invoke(t172179, NM(1414), SITE(112416), t172180, uint32_t(3)); }); });
return undefined;
}
// mast 99049
Value w12557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75636 = c[0]; Value d_75637 = c[1]; Value t172340 = c[2]; if (t172340.undef()) t172340 = Value(10.4); Value h4_75638 = t172340; Value o_75639 = c[3]; 
(void)({ const Value t172341 = self; ({ const Value t172342[] = {X_75636, d_75637}; invoke(t172341, NM(6), SITE(112502), t172342, uint32_t(2)); }); });
(void)({ const Value t172343 = self; ({ const Value t172344[] = {Value((num(X_75636) - 0.11)), add(X_75636, Value(0.11)), Value((num(d_75637) - 0.11)), add(d_75637, Value(0.11)), Value(0.0), h4_75638, get(G.C2_3128, NM(1667), SITE(112503))}; invoke(t172343, NM(212), SITE(112504), t172344, uint32_t(7)); }); });
(void)({ const Value t172345 = self; ({ const Value t172346[] = {Value((num(X_75636) - 0.9)), add(X_75636, Value(0.9)), Value((num(d_75637) - 0.55)), Value((num(d_75637) - 0.2)), Value((num(h4_75638) - 0.2)), add(h4_75638, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t172345, NM(212), SITE(112505), t172346, uint32_t(7)); }); });
(void)({ const Value t172347 = self; ({ const Value t172348[] = {X_75636, Value((num(d_75637) - 0.6)), h4_75638, o_75639}; invoke(t172347, NM(225), SITE(112506), t172348, uint32_t(4)); }); });
return undefined;
}
// build 99347
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_75803 = c[0]; Value X_75804 = c[1]; Value near13_75805 = c[2]; Value s2_75806 = c[3]; 
(void)({ const Value t172791 = K_75803; ({ const Value t172792[] = {add(X_75804, Value(12.0)), Value(0.5)}; invoke(t172791, NM(6), SITE(112745), t172792, uint32_t(2)); }); });
(void)({ const Value t172793 = G.FENCE_3133; ({ const Value t172794[] = {K_75803, Value((num(X_75804) - 4.0)), add(X_75804, Value(30.0))}; invoke(t172793, NM(2931), SITE(112746), t172794, uint32_t(3)); }); });
(void)({ const double t172795 = (0.35 + (0.65 * num(near13_75805))); set(K_75803, NM(1656), Value(t172795), SITE(112747)); t172795; });
(void)({ const Value t172796 = K_75803; ({ const Value t172797[] = {Value((num(X_75804) - 4.0)), add(X_75804, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t172796, NM(1657), SITE(112748), t172797, uint32_t(5)); }); });
(void)({ const Value t172798 = K_75803; ({ const Value t172799[] = {Value((num(X_75804) - 4.0)), add(X_75804, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t172798, NM(1657), SITE(112749), t172799, uint32_t(5)); }); });
(void)({ const double t172800 = 1.0; set(K_75803, NM(1656), Value(t172800), SITE(112750)); t172800; });
Value gl_75807 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_75808 = (num(X_75804) - 3.4);
while (({ double t172801 = x_75808; less(Value(t172801), add(X_75804, Value(27.0)), 0); })) {
{
double w_75811 = (2.6 + (1.4 * num(({ const Value t172802 = K_75803; invoke(t172802, NM(108), SITE(112751), nullptr, uint32_t(0)); }))));
(void)({ const Value t172803 = K_75803; ({ const Value t172804[] = {Value(x_75808), Value(3.2), Value(w_75811), ({ const Value t172805 = K_75803; ({ const Value t172806[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t172805, NM(899), SITE(112752), t172806, uint32_t(1)); }); }), made(SHAPE(1850), {gl_75807, ({ const Value t172807 = K_75803; ({ const Value t172808[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3128, NM(596), SITE(112753)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t172807, NM(899), SITE(112754), t172808, uint32_t(1)); }); })})}; invoke(t172803, NM(1659), SITE(112755), t172804, uint32_t(5)); }); });
if (less(({ const Value t172809 = K_75803; invoke(t172809, NM(108), SITE(112756), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_75812 = 0.0;
for (; (i_75812 < 3.0); (i_75812 = (i_75812 + 1.0))) {
(void)({ const Value t172811 = K_75803; ({ const Value t172812[] = {Value(({ double t172813 = (x_75808 + 0.5); (t172813 + (i_75812 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t172811, NM(215), SITE(112757), t172812, uint32_t(6)); }); });
} }
}
(void)(x_75808 = (x_75808 + (w_75811 + 0.5)));
if (less(({ const Value t172814 = K_75803; invoke(t172814, NM(108), SITE(112758), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t172815 = K_75803; ({ const Value t172816[] = {Value(x_75808), Value(4.0)}; invoke(t172815, NM(6), SITE(112759), t172816, uint32_t(2)); }); });
{ double i_75813 = 0.0;
for (; (i_75813 < 3.0); (i_75813 = (i_75813 + 1.0))) {
{
(void)({ const Value t172818 = K_75803; ({ const Value t172819[] = {Value(({ double t172820 = x_75808; (t172820 + (i_75813 * 0.5)); })), Value(({ double t172821 = (x_75808 + 0.3); (t172821 + (i_75813 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t172818, NM(212), SITE(112760), t172819, uint32_t(7)); }); });
if (truthy(double(i32(i_75813) & i32(1.0)))) {
(void)({ const Value t172822 = K_75803; ({ const Value t172823[] = {Value(({ double t172824 = (x_75808 + 0.15); (t172824 + (i_75813 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t172822, NM(1638), SITE(112761), t172823, uint32_t(4)); }); });
}
}
} }
(void)(x_75808 = (x_75808 + 1.7));
}
}
}
}
(void)({ const Value t172825 = K_75803; ({ const Value t172826[] = {add(X_75804, Value(12.0)), Value(10.0)}; invoke(t172825, NM(6), SITE(112762), t172826, uint32_t(2)); }); });
double q2_75809 = (num(X_75804) - 4.0);
double deep4_75810 = 9.5;
while (({ double t172827 = q2_75809; less(Value(t172827), add(X_75804, Value(29.9)), 0); })) {
{
double w_75814 = ({ double t172830 = ({ Value t172828 = add(X_75804, Value(30.0)); (num(t172828) - q2_75809); }); Jmin(t172830, (4.6 + (2.4 * num(({ const Value t172829 = K_75803; invoke(t172829, NM(108), SITE(112763), nullptr, uint32_t(0)); }))))); }); double fl_75815 = (2.0 + double(i32((num(({ const Value t172831 = K_75803; invoke(t172831, NM(108), SITE(112764), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_75816 = ({ const Value t172832 = K_75803; ({ const Value t172833[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t172832, NM(899), SITE(112765), t172833, uint32_t(1)); }); }); double h4_75817 = (3.5 + (fl_75815 * 3.1));
(void)({ const Value t172834 = K_75803; ({ const Value t172835[] = {Value(q2_75809), Value(((q2_75809 + w_75814) - 0.06)), Value(deep4_75810), Value((deep4_75810 + 11.0)), Value(0.0), Value(h4_75817), c2_75816}; invoke(t172834, NM(212), SITE(112766), t172835, uint32_t(7)); }); });
(void)({ const Value t172836 = K_75803; ({ const Value t172837[] = {Value((q2_75809 + 0.35)), Value(((q2_75809 + w_75814) - 0.4)), Value(0.1), Value(2.8), Value((deep4_75810 - 0.04)), (less(({ const Value t172838 = K_75803; invoke(t172838, NM(108), SITE(112767), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t172836, NM(317), SITE(112768), t172837, uint32_t(6)); }); });
if (less(({ const Value t172839 = K_75803; invoke(t172839, NM(108), SITE(112769), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t172840 = K_75803; ({ const Value t172841[] = {Value((q2_75809 + 0.5)), Value(((q2_75809 + w_75814) - 0.55)), Value(0.3), Value(2.6), Value((deep4_75810 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t172840, NM(317), SITE(112770), t172841, uint32_t(7)); }); });
}
(void)({ const Value t172842 = K_75803; ({ const Value t172843[] = {Value(q2_75809), Value(((q2_75809 + w_75814) - 0.06)), Value((deep4_75810 - 1.3)), Value(deep4_75810), Value(3.0), Value(3.4), ({ const Value t172844 = K_75803; ({ const Value t172845[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t172844, NM(899), SITE(112771), t172845, uint32_t(1)); }); })}; invoke(t172842, NM(397), SITE(112772), t172843, uint32_t(7)); }); });
{ double f3_75818 = 0.0;
for (; (f3_75818 < fl_75815); (f3_75818 = (f3_75818 + 1.0))) {
{
double y_75819 = (3.9 + (f3_75818 * 3.1));
(void)({ const Value t172847 = K_75803; ({ const Value t172848[] = {Value((q2_75809 + 0.2)), Value(((q2_75809 + w_75814) - 0.25)), Value((y_75819 - 0.2)), Value((y_75819 - 0.08)), Value((deep4_75810 - 0.5)), ({ const Value t172849[] = {c2_75816, Value(0.8)}; call(G.dim5_3127, undefined, t172849, uint32_t(2)); })}; invoke(t172847, NM(317), SITE(112773), t172848, uint32_t(6)); }); });
{ double i_75820 = 0.0;
for (; (i_75820 < 2.0); (i_75820 = (i_75820 + 1.0))) {
{
double a2_75821 = ({ double t172851 = (q2_75809 + 0.45); (t172851 + ((i_75820 * (w_75814 - 0.7)) / 2.0)); });
(void)({ const Value t172852 = K_75803; ({ Arr* t172853 = array(6); t172853->push(Value(a2_75821)); t172853->push(Value((a2_75821 + ((w_75814 - 1.4) / 2.0)))); t172853->push(Value((y_75819 + 0.5))); t172853->push(Value((y_75819 + 2.1))); t172853->push(Value((deep4_75810 - 0.04))); spread(t172853, (less(({ const Value t172854 = K_75803; invoke(t172854, NM(108), SITE(112775), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3128, NM(236), SITE(112774)), Value(3.0)}))); const Value t172853r = invoke(t172852, NM(317), SITE(112776), t172853->a, uint32_t(t172853->n)); keep(t172853); t172853r; }); });
}
} }
(void)({ const Value t172855 = K_75803; ({ const Value t172856[] = {Value((q2_75809 + 0.2)), Value(((q2_75809 + w_75814) - 0.25)), Value((y_75819 + 0.1)), Value((y_75819 + 0.16)), Value((deep4_75810 - 0.5)), get(G.C2_3128, NM(1667), SITE(112777))}; invoke(t172855, NM(317), SITE(112778), t172856, uint32_t(6)); }); });
if (less(({ const Value t172857 = K_75803; invoke(t172857, NM(108), SITE(112779), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t172858 = K_75803; ({ const Value t172859[] = {Value(((q2_75809 + w_75814) - 1.4)), Value(((q2_75809 + w_75814) - 0.7)), Value((deep4_75810 - 0.4)), Value(deep4_75810), Value((y_75819 + 2.3)), Value((y_75819 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t172858, NM(212), SITE(112780), t172859, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t172860 = K_75803; invoke(t172860, NM(108), SITE(112781), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t172861 = K_75803; ({ const Value t172862[] = {Value((q2_75809 + 1.0)), Value((q2_75809 + 2.2)), Value((deep4_75810 + 3.0)), Value((deep4_75810 + 4.2)), Value(h4_75817), Value((h4_75817 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t172861, NM(212), SITE(112782), t172862, uint32_t(7)); }); });
}
(void)(q2_75809 = (q2_75809 + w_75814));
}
}
(void)({ const Value t172863 = K_75803; ({ const Value t172864[] = {Value((num(X_75804) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3128, NM(2926), SITE(112783))}; invoke(t172863, NM(440), SITE(112784), t172864, uint32_t(6)); }); });
for (Walk t172865(listed({Value(7.4), Value(7.9), Value(8.2)})); t172865.next();) { Value y_75822 = t172865.now();
{
(void)({ const Value t172866 = K_75803; ({ const Value t172867[] = {Value((num(X_75804) - 2.0)), y_75822, Value(2.4), add(X_75804, Value(15.0)), Value((num(y_75822) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3128, NM(189), SITE(112785))}; invoke(t172866, NM(550), SITE(112786), t172867, uint32_t(8)); }); });
(void)({ const Value t172868 = K_75803; ({ const Value t172869[] = {add(X_75804, Value(15.0)), Value((num(y_75822) - 0.7)), Value(2.4), add(X_75804, Value(32.0)), y_75822, Value(2.4), Value(0.03), get(G.C2_3128, NM(189), SITE(112787))}; invoke(t172868, NM(550), SITE(112788), t172869, uint32_t(8)); }); });
}
}
(void)({ const Value t172870 = K_75803; ({ const Value t172871[] = {Value((num(X_75804) - 2.0)), add(X_75804, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t172870, NM(2932), SITE(112789), t172871, uint32_t(6)); }); });
(void)({ const Value t172872 = K_75803; ({ const Value t172873[] = {add(X_75804, Value(15.0)), add(X_75804, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t172872, NM(2932), SITE(112790), t172873, uint32_t(6)); }); });
(void)({ const Value t172874 = K_75803; ({ const Value t172875[] = {Value((num(X_75804) - 2.1)), Value((num(X_75804) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3128, NM(1667), SITE(112791))}; invoke(t172874, NM(212), SITE(112792), t172875, uint32_t(7)); }); });
(void)({ const Value t172876 = K_75803; ({ const Value t172877[] = {Value((num(X_75804) - 2.35)), Value((num(X_75804) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t172876, NM(212), SITE(112793), t172877, uint32_t(7)); }); });
(void)({ const Value t172878 = K_75803; ({ const Value t172879[] = {Value((num(X_75804) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1851), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t172878, NM(225), SITE(112794), t172879, uint32_t(4)); }); });
return undefined;
}
// japan 100284
Value w12624(const Call& c) { (void)c;     Value R3_75986 = c[0]; 
return (truthy(get(R3_75986, NM(1548), SITE(113096))) ? ({ Arr* t173375 = array(4); spread(t173375, (truthy(get(R3_75986, NM(79), SITE(113095))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t173375->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t173375->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t173375->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t173375}; }) : null);
}
// shade 100337
Value w12630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76004 = c[0]; Value t173431 = c[1]; if (t173431.undef()) t173431 = Value(1.0); Value h4_76005 = t173431; 
Value g_76006 = ({ const Value t173432 = c2_76004; ({ const Value t173433[] = {Value(0.0), Value(0.0), Value(0.0), h4_76005}; invoke(t173432, NM(233), SITE(113139), t173433, uint32_t(4)); }); });
(void)({ const Value t173434 = g_76006; ({ const Value t173435[] = {Value(0.0), TX(8245)}; invoke(t173434, NM(234), SITE(113140), t173435, uint32_t(2)); }); });
(void)({ const Value t173436 = g_76006; ({ const Value t173437[] = {Value(0.45), TX(8246)}; invoke(t173436, NM(234), SITE(113141), t173437, uint32_t(2)); }); });
(void)({ const Value t173438 = g_76006; ({ const Value t173439[] = {Value(1.0), TX(1347)}; invoke(t173438, NM(234), SITE(113142), t173439, uint32_t(2)); }); });
return g_76006;
}
// V3 100867
Value f12745(Value o_76539, Value y03_76540, double T4_76541, double u_76542, Value h4_76444, double into2_76536, Value F6_76449, Value s2_76514, Value pt_76450) { Globals& G = *now_; 
Value y_76543 = ({ const Value t174420[] = {y03_76540, Value(T4_76541), Value(u_76542)}; call(G.mix_26, undefined, t174420, uint32_t(3)); }); double e_76544 = (({ double t174424 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t174421[] = {get(h4_76444, NM(86), SITE(113765)), Value(76.0), Value(((num(o_76539) / 11.0) + 50.0)), Value(((num(y_76543) / 9.0) + ((into2_76536 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t174421, uint32_t(4)); }))))) * 5.0); (t174424 * num(({ const Value t174422[] = {Value(({ Value t174423 = add(o_76539, Value(2.3)); Jhypot(num(t174423), (num(y_76543) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t174422, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_76542) * 5.0))); Value g2_76545 = ({ const Value t174425[] = {add(s2_76514, Value((into2_76536 * e_76544)))}; call(F6_76449, undefined, t174425, uint32_t(1)); });
return listed({({ const Value t174426[] = {g2_76545, o_76539, y_76543}; call(pt_76450, undefined, t174426, uint32_t(3)); }), listed({add(o_76539, Value(e_76544)), y_76543}), Value(e_76544)});
}
// o 101228
Value w12852(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_77071 = c.fn->held_()[0]; const Value z_77073 = c.fn->held_()[1]; const Value e_77078 = c.fn->held_()[2];  Value f3_77080 = c[0]; 
return add(({ const Value t175038 = self; ({ const Value t175039[] = {get(Q_77071, NM(91), SITE(114138)), f3_77080, z_77073}; invoke(t175038, NM(373), SITE(114139), t175039, uint32_t(3)); }); }), e_77078);
}
// function 101234
Value w12858(const Call& c) { (void)c;   const Value o_77079 = c.fn->held_()[0]; const Value x_77085 = c.fn->held_()[1];  Value f3_77087 = c[0]; 
return add(add(({ const Value t175045[] = {f3_77087}; call(o_77079, undefined, t175045, uint32_t(1)); }), x_77085), Value(0.06));
}
// work 101320
Value w12878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77233 = c[0]; Value s2_77234 = c[1]; Value budget_77235 = c[2]; 
Value t0_77236 = ({ const Value t175197 = global(NM(1009), SITE(114248)); invoke(t175197, NM(919), SITE(114249), nullptr, uint32_t(0)); });
double n3_77238 = 0.0;
if ((({ Value t175198 = get(self, NM(82), SITE(114250)); equal(t175198, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t175200 = get(self, NM(82), SITE(114251)); (num(t175200) - num(({ const Value t175199 = get(get(self, NM(103), SITE(114252)), NM(82), SITE(114253)); !t175199.none() ? t175199 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t175202 = ({ const Value t175201 = get(get(self, NM(103), SITE(114254)), NM(82), SITE(114255)); !t175201.none() ? t175201 : Value(13.0); }); set(self, NM(82), t175202, SITE(114256)); t175202; });
for (Walk t175203(({ const Value t175204 = get(self, NM(2326), SITE(114257)); invoke(t175204, NM(1277), SITE(114258), nullptr, uint32_t(0)); })); t175203.next();) { Value A3_77240 = t175203.now();
(void)({ const Value t175205 = A3_77240; invoke(t175205, NM(70), SITE(114259), nullptr, uint32_t(0)); });
}
}
}
Value l_77239 = ({ const Value t175208 = ({ Arr* t175206 = array(1); spread(t175206, ({ const Value t175207 = get(self, NM(2326), SITE(114260)); invoke(t175207, NM(1277), SITE(114261), nullptr, uint32_t(0)); })); Value{t175206}; }); ({ const Value t175209[] = {Value(function(w12880, "", 2, {s2_77234}, 2))}; invoke(t175208, NM(21), SITE(114262), t175209, uint32_t(1)); }); });
for (Walk t175210(l_77239); t175210.next();) { Value A3_77243 = t175210.now();
while ((!truthy(get(A3_77243, NM(1802), SITE(114263))) && f12879(t0_77236, budget_77235))) {
{
(void)({ const Value t175211 = A3_77243; invoke(t175211, NM(376), SITE(114264), nullptr, uint32_t(0)); });
(n3_77238 = (n3_77238 + 1.0));
}
}
}
for (Walk t175212(listed({get(sc_77233, NM(183), SITE(114265)), get(sc_77233, NM(271), SITE(114266))})); t175212.next();) { Value map_77244 = t175212.now();
for (Walk t175213(({ const Value t175214 = map_77244; invoke(t175214, NM(1277), SITE(114267), nullptr, uint32_t(0)); })); t175213.next();) { Value q2_77245 = t175213.now();
for (Walk t175215(get(q2_77245, NM(419), SITE(114268))); t175215.next();) { Value i_77246 = t175215.now();
if ((!truthy(get(i_77246, NM(838), SITE(114269))) && f12879(t0_77236, budget_77235))) {
{
if (truthy(({ const bool t175216 = equal(get(i_77246, NM(9), SITE(114270)), TX(8260)); !t175216 ? Value(t175216) : get(get(i_77246, NM(1369), SITE(114271)), NM(1802), SITE(114272)); }))) {
{
(void)({ const bool t175217 = true; set(i_77246, NM(838), Value(t175217), SITE(114273)); t175217; });
Value v_77247 = ({ const Value t175218 = get(i_77246, NM(1369), SITE(114274)); ({ const Value t175219[] = {sc_77233, q2_77245, i_77246}; invoke(t175218, NM(1694), SITE(114275), t175219, uint32_t(3)); }); });
if (truthy(lengthOf(v_77247, SITE(114276)))) {
{
(void)({ const Value t175220 = made(SHAPE(1869), {get(get(i_77246, NM(1369), SITE(114277)), NM(104), SITE(114278)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w12881, "free", 0, {}, 0))}); set(i_77246, NM(1690), t175220, SITE(114279)); t175220; });
(void)({ const Value t175224 = ({ const Value t175221 = get(self, NM(286), SITE(114280)); ({ const Value t175222[] = {TX(8020), ({ const Value t175223[] = {v_77247}; construct(global(NM(490), SITE(114281)), t175223, uint32_t(1)); })}; invoke(t175221, NM(1694), SITE(114282), t175222, uint32_t(2)); }); }); set(i_77246, NM(200), t175224, SITE(114283)); t175224; });
}
}
(n3_77238 = (n3_77238 + 1.0));
}
} else {
if ((equal(get(i_77246, NM(9), SITE(114284)), TX(2573)) && equal(map_77244, get(sc_77233, NM(183), SITE(114285))))) {
{
(void)({ const Value t175225 = self; ({ const Value t175226[] = {sc_77233, q2_77245, i_77246}; invoke(t175225, NM(1479), SITE(114286), t175226, uint32_t(3)); }); });
(n3_77238 = (n3_77238 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t175227(l_77239); t175227.next();) { Value A3_77248 = t175227.now();
while (truthy(({ const Value t175232 = ({ const Value t175231 = get(A3_77248, NM(1802), SITE(114287)); !truthy(t175231) ? t175231 : ({ Value t175229; t175229 = ({ const Value t175230 = get(A3_77248, NM(1616), SITE(114288)); if (t175230.none()) goto L175228; lengthOf(t175230, SITE(114289)); }); L175228: t175229; }); }); !truthy(t175232) ? t175232 : Value(f12879(t0_77236, budget_77235)); }))) {
{
(void)({ const Value t175233 = A3_77248; invoke(t175233, NM(2960), SITE(114290), nullptr, uint32_t(0)); });
(n3_77238 = (n3_77238 + 1.0));
}
}
}
return Value(n3_77238);
}
// look 101410
Value w12890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_77267 = (truthy(get(get(self, NM(529), SITE(114369)), NM(1564), SITE(114370))) ? (less(get(get(self, NM(529), SITE(114359)), NM(91), SITE(114360)), Value(0.0), 1) ? Value((num(get(get(self, NM(529), SITE(114355)), NM(75), SITE(114356))) - 20.0)) : add(get(get(self, NM(529), SITE(114357)), NM(76), SITE(114358)), Value(20.0))) : (({ Value t175290 = get(get(self, NM(529), SITE(114367)), NM(75), SITE(114368)); !equal(t175290, ({ 0.0; undefined; })); }) ? Value((num(({ Value t175289 = get(get(self, NM(529), SITE(114361)), NM(75), SITE(114362)); add(t175289, get(get(self, NM(529), SITE(114363)), NM(76), SITE(114364))); })) / 2.0)) : get(get(self, NM(529), SITE(114365)), NM(1039), SITE(114366)))); Value n3_77268 = ({ const Value t175291 = get(self, NM(1283), SITE(114371)); ({ const Value t175292[] = {s2_77267}; invoke(t175291, NM(2961), SITE(114372), t175292, uint32_t(1)); }); });
if ((std::fabs((num(n3_77268) - num(get(self, NM(97), SITE(114373))))) > 0.04)) {
{
(void)({ const Value t175293 = n3_77268; set(self, NM(97), t175293, SITE(114374)); t175293; });
if (truthy(get(self, NM(1802), SITE(114375)))) {
(void)({ const Value t175296 = ({ const Value t175294 = get(self, NM(73), SITE(114376)); ({ const Value t175295[] = {Value(function(w12891, "", 1, {}, 2))}; invoke(t175294, NM(4), SITE(114377), t175295, uint32_t(1)); }); }); set(self, NM(1616), t175296, SITE(114378)); t175296; });
}
}
}
return undefined;
}
// h4 103203
double f13011(double k_77724, Value n3_77721) { 
double s2_77725 = (std::sin(((num(n3_77721) * 12.9898) + (k_77724 * 78.233))) * 43758.5453);
return (s2_77725 - std::floor(s2_77725));
}
// sheet 104566
Value w13086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78027 = c[0]; Value side7_78028 = c[1]; Value o_78029 = c[2]; Value X_78030 = c[3]; 
Value e_78031 = (less(side7_78028, Value(0.0), 0) ? get(p_78027, NM(1646), SITE(115520)) : get(p_78027, NM(1647), SITE(115521))); double d_78032 = (num(o_78029) - num(e_78031)); Value q2_78033 = (equal(X_78030, get(p_78027, NM(64), SITE(115522))) ? p_78027 : ({ Obj* t176765 = object(2); copyInto(t176765, p_78027); t176765->put(NM(64), X_78030); Value{t176765}; })); Value f3_78034 = Value(function(w13087, "f3", 1, {q2_78033, side7_78028, e_78031, p_78027, self}, 2));
double n3_78035 = (num(lengthOf(G.NEARD_3361, SITE(115523))) - 1.0);
if (((d_78032 < 30.0) || less(Value(d_78032), ({ Value t176766 = G.NEARD_3361; element(t176766, n3_78035); }), 3))) {
return ({ const Value t176767[] = {Value(d_78032)}; call(f3_78034, undefined, t176767, uint32_t(1)); });
}
while (less(({ Value t176768 = G.NEARD_3361; element(t176768, n3_78035); }), Value(d_78032), 1)) {
(n3_78035 = (n3_78035 - 1.0));
}
Value a2_78036 = ({ Value t176769 = G.NEARD_3361; element(t176769, n3_78035); }); Value b_78037 = ({ Value t176770 = G.NEARD_3361; element(t176770, (n3_78035 + 1.0)); }); double A3_78039 = f13088(a2_78036, p_78027, side7_78028, e_78031); double B12_78040 = f13088(b_78037, p_78027, side7_78028, e_78031);
return ({ const Value t176771[] = {({ const Value t176772[] = {a2_78036}; call(f3_78034, undefined, t176772, uint32_t(1)); }), ({ const Value t176773[] = {b_78037}; call(f3_78034, undefined, t176773, uint32_t(1)); }), (((B12_78040 - A3_78039) > 0.01) ? ({ const Value t176774[] = {Value(((f13088(Value(d_78032), p_78027, side7_78028, e_78031) - A3_78039) / (B12_78040 - A3_78039))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t176774, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t176771, uint32_t(3)); });
}
// W8 104793
Value f13141(Value e_78298, Value o_78299) { 
return listed({Value(Jmod(num(get(e_78298, NM(64), SITE(116116))), 4000.0)), o_78299});
}
// function 104848
Value w13158(const Call& c) { (void)c;     Value i_78332 = c[0]; 
return Value((equal(get(i_78332, NM(9), SITE(116148)), TX(17)) || (equal(get(i_78332, NM(9), SITE(116149)), TX(18)) && ({ Value t177399 = get(i_78332, NM(86), SITE(116150)); !equal(t177399, ({ 0.0; undefined; })); }))));
}
// function 104984
Value w13189(const Call& c) { (void)c;   Box* X_78497 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78500 = c[0]; 
return Value((({ Value t177775 = X_78497->v; less(t177775, Value((num(get(i_78500, NM(64), SITE(116418))) - 5.0)), 1); }) && ({ Value t177776 = X_78497->v; less(t177776, add(get(i_78500, NM(65), SITE(116419)), Value(5.0)), 0); })));
}
// things 105218
Value w13235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78805 = c[0]; Value P14_78806 = c[1]; const Value t178192 = c[2]; needObject(t178192); Value tun_78807 = get(t178192, NM(1733), SITE(116800)); Value bri_78808 = get(t178192, NM(2684), SITE(116801)); Value town2_78809 = get(t178192, NM(79), SITE(116802)); Value stops2_78810 = get(t178192, NM(2955), SITE(116803)); 
Value w_78811 = get(self, NM(30), SITE(116804)); Value st4_78812 = get(self, NM(103), SITE(116805)); Value w2_78813 = get(st4_78812, NM(30), SITE(116806)); Value a2_78814 = get(out8_78805, NM(64), SITE(116807)); Value b_78815 = add(a2_78814, get(out8_78805, NM(11), SITE(116808))); Value ch2_78816 = ({ const Value t178193 = w2_78813; ({ const Value t178194[] = {add(a2_78814, Value(50.0))}; invoke(t178193, NM(66), SITE(116809), t178194, uint32_t(1)); }); }); Value free4_78818 = Value(function(w13237, "free4", 2, {w_78811, tun_78807, bri_78808, self}, 2));
for (Walk t178195(get(out8_78805, NM(73), SITE(116810))); t178195.next();) { Value i_78828 = t178195.now();
{
Value sg_78829 = Value(function(w13240, "sg", 1, {a2_78814, b_78815, i_78828, out8_78805, self}, 2));
if ((((equal(get(i_78828, NM(9), SITE(116811)), TX(188)) || equal(get(i_78828, NM(9), SITE(116812)), TX(168))) || equal(get(i_78828, NM(9), SITE(116813)), TX(40))) || equal(get(i_78828, NM(9), SITE(116814)), TX(166)))) {
(void)({ const Value t178196[] = {get(i_78828, NM(64), SITE(116815))}; call(sg_78829, undefined, t178196, uint32_t(1)); });
}
if (equal(get(i_78828, NM(9), SITE(116816)), TX(44))) {
(void)({ const Value t178197[] = {Value((num(get(i_78828, NM(64), SITE(116817))) - 45.0))}; call(sg_78829, undefined, t178197, uint32_t(1)); });
}
if (equal(get(i_78828, NM(9), SITE(116818)), TX(45))) {
(void)({ const Value t178198[] = {Value((num(get(i_78828, NM(64), SITE(116819))) - 130.0))}; call(sg_78829, undefined, t178198, uint32_t(1)); });
}
if ((equal(get(i_78828, NM(9), SITE(116820)), TX(169)) && !truthy(get(get(({ const Value t178199 = w_78811; ({ const Value t178200[] = {get(i_78828, NM(64), SITE(116821))}; invoke(t178199, NM(66), SITE(116822), t178200, uint32_t(1)); }); }), NM(69), SITE(116823)), NM(109), SITE(116824))))) {
(void)({ const Value t178201[] = {Value((num(get(i_78828, NM(64), SITE(116825))) - 20.0))}; call(sg_78829, undefined, t178201, uint32_t(1)); });
}
}
}
if (!truthy(get(w_78811, NM(71), SITE(116826)))) {
{
for (Walk t178202(({ const Value t178203 = w_78811; ({ const Value t178204[] = {Value((num(a2_78814) - 10.0)), add(b_78815, Value(460.0))}; invoke(t178203, NM(384), SITE(116827), t178204, uint32_t(2)); }); })); t178202.next();) { Value e_78831 = t178202.now();
if (less(get(e_78831, NM(96), SITE(116828)), Value(0.0), 1)) {
for (Walk t178205((({ Value t178206 = get(e_78831, NM(484), SITE(116829)); less(t178206, get(e_78831, NM(80), SITE(116830)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t178205.next();) { Value d_78832 = t178205.now();
{
double X_78833 = (num(get(e_78831, NM(64), SITE(116831))) - num(d_78832));
if (((less(Value(X_78833), a2_78814, 3) && less(Value(X_78833), b_78815, 0)) && !truthy(({ const Value t178207 = tun_78807; ({ const Value t178208[] = {Value(function(w13241, "", 1, {Value(X_78833)}, 2))}; invoke(t178207, NM(8), SITE(116832), t178208, uint32_t(1)); }); })))) {
(void)f13236(made(SHAPE(1895), {TX(1219), e_78831, Value(1.0), Value(X_78833), Value(1.0)}), out8_78805);
}
}
}
}
}
}
}
for (Walk t178209(({ const Value t178210 = w_78811; ({ const Value t178211[] = {b_78815, add(b_78815, Value(2400.0))}; invoke(t178210, NM(73), SITE(116833), t178211, uint32_t(2)); }); })); t178209.next();) { Value i_78835 = t178209.now();
if (equal(get(i_78835, NM(9), SITE(116834)), TX(17))) {
{
for (Walk t178212(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t178212.next();) { Value d_78836 = t178212.now();
{
double X_78837 = (({ Value t178213 = get(i_78835, NM(64), SITE(116835)); (num(t178213) - num(get(G.STOP_553, NM(80), SITE(116836)))); }) - num(d_78836));
if (((less(Value(X_78837), a2_78814, 3) && less(Value(X_78837), b_78815, 0)) && !truthy(({ const Value t178216 = get(self, NM(299), SITE(116837)); !truthy(t178216) ? t178216 : ({ const Value t178214 = get(self, NM(299), SITE(116838)); ({ const Value t178215[] = {Value(X_78837)}; invoke(t178214, NM(3001), SITE(116839), t178215, uint32_t(1)); }); }); })))) {
(void)f13236(made(SHAPE(584), {TX(1219), i_78835, Value(X_78837), Value(1.0)}), out8_78805);
}
}
}
}
} else {
if (equal(get(i_78835, NM(9), SITE(116840)), TX(18))) {
for (Walk t178217(listed({Value(1000.0), Value(300.0)})); t178217.next();) { Value d_78838 = t178217.now();
{
double X_78839 = (({ Value t178218 = get(i_78835, NM(64), SITE(116841)); (num(t178218) - num(get(G.STOP_553, NM(80), SITE(116842)))); }) - num(d_78838));
if ((less(Value(X_78839), a2_78814, 3) && less(Value(X_78839), b_78815, 0))) {
(void)f13236(made(SHAPE(584), {TX(1219), i_78835, Value(X_78839), Value(1.0)}), out8_78805);
}
}
}
}
}
}
for (Walk t178219(({ const Value t178220 = w2_78813; ({ const Value t178221[] = {a2_78814, b_78815, TX(165)}; invoke(t178220, NM(73), SITE(116843), t178221, uint32_t(3)); }); })); t178219.next();) { Value i_78840 = t178219.now();
{
Value g_78841 = ({ const Value t178222 = get(self, NM(2917), SITE(116844)); ({ const Value t178223[] = {i_78840, Value(4.6)}; invoke(t178222, NM(1471), SITE(116845), t178223, uint32_t(2)); }); });
if (truthy(({ const Value t178233 = ({ const bool t178229 = (((less(get(g_78841, NM(64), SITE(116846)), a2_78814, 0) || less(get(g_78841, NM(64), SITE(116847)), b_78815, 3)) || ({ Value t178226 = get(g_78841, NM(88), SITE(116848)); less(t178226, Value((truthy(({ const Value t178224 = G.ALONG_3371; ({ const Value t178225[] = {get(g_78841, NM(149), SITE(116849))}; invoke(t178224, NM(10), SITE(116850), t178225, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_78841, NM(149), SITE(116851)), TX(174))); t178229 ? Value(t178229) : ({ const Value t178228 = get(self, NM(1049), SITE(116852)); !truthy(t178228) ? t178228 : ({ const Value t178227[] = {g_78841}; call(G.isTrain_236, undefined, t178227, uint32_t(1)); }); }); }); truthy(t178233) ? t178233 : ({ const Value t178232 = ({ const Value t178230 = get(w_78811, NM(71), SITE(116853)); !truthy(t178230) ? t178230 : Value(less(get(g_78841, NM(88), SITE(116854)), Value(120.0), 0)); }); !truthy(t178232) ? t178232 : ({ const Value t178231[] = {w_78811, get(g_78841, NM(64), SITE(116855))}; call(G.near11_3307, undefined, t178231, uint32_t(2)); }); }); }))) {
continue;
}
(void)f13236(made(SHAPE(1896), {TX(3937), g_78841, get(g_78841, NM(64), SITE(116856)), get(g_78841, NM(88), SITE(116857)), Value((-1.0))}), out8_78805);
}
}
for (Walk t178234(({ const Value t178235 = st4_78812; ({ const Value t178236[] = {a2_78814, b_78815}; invoke(t178235, NM(2997), SITE(116858), t178236, uint32_t(2)); }); })); t178234.next();) { Value q2_78842 = t178234.now();
{
if (truthy(({ const bool t178240 = (less(get(q2_78842, NM(88), SITE(116859)), Value(420.0), 1) || less(get(q2_78842, NM(88), SITE(116860)), Value(30.0), 0)); t178240 ? Value(t178240) : ({ const Value t178239 = ({ const Value t178237 = get(w_78811, NM(71), SITE(116861)); !truthy(t178237) ? t178237 : Value(less(get(q2_78842, NM(88), SITE(116862)), Value(80.0), 0)); }); !truthy(t178239) ? t178239 : ({ const Value t178238[] = {w_78811, get(q2_78842, NM(64), SITE(116863))}; call(G.near11_3307, undefined, t178238, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t178241[] = {get(q2_78842, NM(64), SITE(116864)), Value(12.0)}; call(free4_78818, undefined, t178241, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_78842, NM(1368), SITE(116865)))) {
(void)f13236(made(SHAPE(1896), {TX(8294), q2_78842, get(q2_78842, NM(64), SITE(116866)), get(q2_78842, NM(88), SITE(116867)), Value((-1.0))}), out8_78805);
}
}
}
if (!truthy(get(w_78811, NM(71), SITE(116868)))) {
for (Walk t178242(listed({Value((-1.0)), Value(1.0)})); t178242.next();) { Value side7_78843 = t178242.now();
for (Walk t178243(({ const Value t178244 = st4_78812; ({ const Value t178245[] = {a2_78814, b_78815, side7_78843}; invoke(t178244, NM(1345), SITE(116869), t178245, uint32_t(3)); }); })); t178243.next();) { Value q2_78844 = t178243.now();
{
(void)f13236(made(SHAPE(1896), {TX(8294), q2_78844, get(q2_78844, NM(64), SITE(116870)), get(q2_78844, NM(88), SITE(116871)), side7_78843}), out8_78805);
if (truthy(({ const Value t178246 = G.PROPS_3369; ({ const Value t178247[] = {get(q2_78844, NM(18), SITE(116872))}; invoke(t178246, NM(10), SITE(116873), t178247, uint32_t(1)); }); }))) {
(void)f13236(made(SHAPE(1897), {TX(8294), q2_78844, get(q2_78844, NM(64), SITE(116874)), get(q2_78844, NM(88), SITE(116875)), side7_78843, Value(1.0)}), out8_78805);
}
}
}
}
}
if (truthy(get(w_78811, NM(71), SITE(116876)))) {
for (Walk t178248(({ const Value t178250[] = {get(w_78811, NM(71), SITE(116877)), a2_78814, b_78815}; call(G.boards9_3316, undefined, t178250, uint32_t(3)); })); t178248.next();) { const Value t178249 = listOf(t178248.now()); Value X_78845 = element(t178249, 0.0); Value text2_78846 = element(t178249, 1.0); Value warn_78847 = element(t178249, 2.0);
for (Walk t178251(listed({Value((-1.0)), Value(1.0)})); t178251.next();) { Value side7_78848 = t178251.now();
(void)f13236(made(SHAPE(1898), {TX(651), add(get(get(w_78811, NM(71), SITE(116878)), NM(64), SITE(116879)), X_78845), text2_78846, warn_78847, side7_78848, Value(1.0)}), out8_78805);
}
}
}
double ma_78819 = (num(({ Value t178252 = get(ch2_78816, NM(78), SITE(116880)); add(t178252, get(ch2_78816, NM(65), SITE(116881))); })) - num(b_78815)); double mb_78820 = (num(({ Value t178253 = get(ch2_78816, NM(78), SITE(116882)); add(t178253, get(ch2_78816, NM(65), SITE(116883))); })) - num(a2_78814));
if ((((std::fabs((((ma_78819 + mb_78820) / 2.0) - num(add(a2_78814, Value(50.0))))) > 1600.0) && less(Value(ma_78819), get(ch2_78816, NM(78), SITE(116884)), 1)) && less(Value(mb_78820), get(ch2_78816, NM(65), SITE(116885)), 0))) {
{

for (Walk t178254(({ const Value t178255 = st4_78812; ({ const Value t178256[] = {Value(ma_78819), Value(mb_78820)}; invoke(t178255, NM(2997), SITE(116886), t178256, uint32_t(2)); }); })); t178254.next();) { Value q2_78851 = t178254.now();
if (truthy(({ const Value t178279 = ({ const Value t178276 = ({ const Value t178274 = ({ const Value t178270 = ({ const Value t178269 = ({ const Value t178268 = ({ const bool t178262 = !truthy(get(q2_78851, NM(1368), SITE(116887))); !t178262 ? Value(t178262) : ({ const bool t178261 = !truthy(({ const Value t178257 = get(self, NM(91), SITE(116888)); ({ const Value t178258[] = {get(q2_78851, NM(18), SITE(116889))}; invoke(t178257, NM(1373), SITE(116890), t178258, uint32_t(1)); }); })); t178261 ? Value(t178261) : ({ const Value t178259 = get(self, NM(91), SITE(116891)); ({ const Value t178260[] = {Value(f13242(q2_78851, ch2_78816)), get(q2_78851, NM(88), SITE(116892)), Value(1.0)}; invoke(t178259, NM(1415), SITE(116893), t178260, uint32_t(3)); }); }); }); }); !truthy(t178268) ? t178268 : ({ const bool t178267 = !truthy(({ const Value t178263 = G.ASTRIDE_848; ({ const Value t178264[] = {get(q2_78851, NM(18), SITE(116894))}; invoke(t178263, NM(10), SITE(116895), t178264, uint32_t(1)); }); })); t178267 ? Value(t178267) : ({ const Value t178265 = get(self, NM(91), SITE(116896)); ({ const Value t178266[] = {Value(f13242(q2_78851, ch2_78816)), Value(1.0)}; invoke(t178265, NM(350), SITE(116897), t178266, uint32_t(2)); }); }); }); }); !truthy(t178269) ? t178269 : Value(less(get(q2_78851, NM(88), SITE(116898)), Value(36.0), 1)); }); !truthy(t178270) ? t178270 : Value(less(get(q2_78851, NM(88), SITE(116899)), Value(420.0), 0)); }); !truthy(t178274) ? t178274 : Value(!truthy(({ const Value t178273 = ({ const Value t178271 = get(w_78811, NM(71), SITE(116900)); !truthy(t178271) ? t178271 : Value(less(get(q2_78851, NM(88), SITE(116901)), Value(80.0), 0)); }); !truthy(t178273) ? t178273 : ({ const Value t178272[] = {w_78811, Value(f13242(q2_78851, ch2_78816))}; call(G.near11_3307, undefined, t178272, uint32_t(2)); }); }))); }); !truthy(t178276) ? t178276 : ({ const Value t178275[] = {Value(f13242(q2_78851, ch2_78816)), Value(14.0)}; call(free4_78818, undefined, t178275, uint32_t(2)); }); }); !truthy(t178279) ? t178279 : Value(!truthy(({ const Value t178277 = stops2_78810; ({ const Value t178278[] = {Value(function(w13243, "", 1, {q2_78851, ch2_78816}, 2))}; invoke(t178277, NM(8), SITE(116902), t178278, uint32_t(1)); }); }))); }))) {
(void)f13236(made(SHAPE(1896), {TX(8294), q2_78851, Value(f13242(q2_78851, ch2_78816)), get(q2_78851, NM(88), SITE(116903)), Value(1.0)}), out8_78805);
}
}
for (Walk t178280(({ const Value t178281 = w2_78813; ({ const Value t178282[] = {Value(ma_78819), Value(mb_78820), TX(165)}; invoke(t178281, NM(73), SITE(116904), t178282, uint32_t(3)); }); })); t178280.next();) { Value i_78853 = t178280.now();
{
if (truthy(({ const bool t178286 = !truthy(({ const Value t178283 = G.MANY3_259; ({ const Value t178284[] = {get(i_78853, NM(149), SITE(116905))}; invoke(t178283, NM(10), SITE(116906), t178284, uint32_t(1)); }); })); t178286 ? Value(t178286) : ({ const Value t178285[] = {i_78853}; call(G.isTrain_236, undefined, t178285, uint32_t(1)); }); }))) {
continue;
}
Value g_78854 = ({ const Value t178287 = get(self, NM(2917), SITE(116907)); ({ const Value t178288[] = {i_78853, Value(4.6)}; invoke(t178287, NM(1471), SITE(116908), t178288, uint32_t(2)); }); });
if (truthy(({ const Value t178297 = ({ const Value t178294 = ({ const bool t178292 = (less(get(g_78854, NM(88), SITE(116909)), Value(420.0), 1) || equal(get(g_78854, NM(149), SITE(116910)), TX(174))); t178292 ? Value(t178292) : ({ const Value t178291 = ({ const Value t178289 = get(w_78811, NM(71), SITE(116911)); !truthy(t178289) ? t178289 : Value(less(get(g_78854, NM(88), SITE(116912)), Value(120.0), 0)); }); !truthy(t178291) ? t178291 : ({ const Value t178290[] = {w_78811, Value(f13242(g_78854, ch2_78816))}; call(G.near11_3307, undefined, t178290, uint32_t(2)); }); }); }); truthy(t178294) ? t178294 : Value(!truthy(({ const Value t178293[] = {Value(f13242(g_78854, ch2_78816)), Value(40.0)}; call(free4_78818, undefined, t178293, uint32_t(2)); }))); }); truthy(t178297) ? t178297 : ({ const Value t178295 = stops2_78810; ({ const Value t178296[] = {Value(function(w13244, "", 1, {g_78854, ch2_78816}, 2))}; invoke(t178295, NM(8), SITE(116913), t178296, uint32_t(1)); }); }); }))) {
continue;
}
(void)f13236(made(SHAPE(1896), {TX(3937), g_78854, Value(f13242(g_78854, ch2_78816)), get(g_78854, NM(88), SITE(116914)), Value(1.0)}), out8_78805);
}
}
}
}
Value G15_78821 = get(get(get(get(self, NM(103), SITE(116915)), NM(30), SITE(116916)), NM(63), SITE(116917)), NM(2814), SITE(116918));
if (truthy(G15_78821)) {
{
for (Walk t178298(({ const Value t178299 = w2_78813; ({ const Value t178300[] = {a2_78814, b_78815, TX(40)}; invoke(t178299, NM(73), SITE(116919), t178300, uint32_t(3)); }); })); t178298.next();) { Value t_78856 = t178298.now();
for (Walk t178301(({ const Value t178302[] = {w2_78813, t_78856}; call(G15_78821, undefined, t178302, uint32_t(2)); })); t178301.next();) { Value q2_78857 = t178301.now();
if ((less(get(q2_78857, NM(64), SITE(116920)), a2_78814, 3) && less(get(q2_78857, NM(64), SITE(116921)), b_78815, 0))) {
(void)f13236(made(SHAPE(1896), {TX(3937), q2_78857, get(q2_78857, NM(64), SITE(116922)), get(q2_78857, NM(88), SITE(116923)), Value((-1.0))}), out8_78805);
}
}
}
}
}
Value seen2_78822 = construct(global(NM(433), SITE(116924)), nullptr, uint32_t(0));
for (Walk t178303(listed({a2_78814, Value((num(b_78815) - 0.1)), add(b_78815, Value(100.0)), add(b_78815, Value(200.0)), add(b_78815, Value(400.0))})); t178303.next();) { Value X_78858 = t178303.now();
{
Value c2_78859 = ({ const Value t178304 = w2_78813; ({ const Value t178305[] = {X_78858}; invoke(t178304, NM(66), SITE(116925), t178305, uint32_t(1)); }); });
if (truthy(({ const Value t178306 = seen2_78822; ({ const Value t178307[] = {get(c2_78859, NM(78), SITE(116926))}; invoke(t178306, NM(10), SITE(116927), t178307, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t178308 = seen2_78822; ({ const Value t178309[] = {get(c2_78859, NM(78), SITE(116928))}; invoke(t178308, NM(437), SITE(116929), t178309, uint32_t(1)); }); });
for (Walk t178310(({ const Value t178312[] = {get(w_78811, NM(63), SITE(116930)), ({ const Value t178313 = get(c2_78859, NM(69), SITE(116931)); truthy(t178313) ? t178313 : Value(object()); })}; call(G.backsOf_3179, undefined, t178312, uint32_t(2)); })); t178310.next();) { const Value t178311 = listOf(t178310.now()); Value zr_78860 = element(t178311, 0.0); Value z_78861 = element(t178311, 1.0); Value W8_78862 = element(t178311, 2.0); Value high4_78863 = element(t178311, 3.0); Value only2_78864 = element(t178311, 4.0);
for (Walk t178314(listed({Value((-1.0)), Value(1.0)})); t178314.next();) { Value side7_78865 = t178314.now();
{ Value X2_78866 = Value((std::ceil((num(a2_78814) / num(W8_78862))) * num(W8_78862)));
for (; less(X2_78866, b_78815, 0); (void)(X2_78866 = add(X2_78866, W8_78862))) {
{
Value m3_78867 = ({ Value t178316 = X2_78866; add(t178316, Value((num(W8_78862) / 2.0))); });
if (truthy(({ const bool t178321 = ((less(m3_78867, get(c2_78859, NM(78), SITE(116932)), 0) || less(m3_78867, get(c2_78859, NM(65), SITE(116933)), 3)) || (less(z_78861, Value(240.0), 0) && !truthy(({ const Value t178317[] = {m3_78867, Value((num(W8_78862) / 2.0))}; call(free4_78818, undefined, t178317, uint32_t(2)); })))); t178321 ? Value(t178321) : ({ const bool t178320 = (less(side7_78865, Value(0.0), 1) && less(z_78861, Value(140.0), 0)); !t178320 ? Value(t178320) : ({ const Value t178318 = stops2_78810; ({ const Value t178319[] = {Value(function(w13245, "", 1, {m3_78867, W8_78862}, 2))}; invoke(t178318, NM(8), SITE(116934), t178319, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f13236(made(SHAPE(1899), {TX(652), zr_78860, z_78861, W8_78862, high4_78863, only2_78864, X2_78866, ({ Value t178324 = (less(side7_78865, Value(0.0), 0) ? X2_78866 : Value((({ Value t178323 = ({ Value t178322 = get(c2_78859, NM(78), SITE(116935)); add(t178322, get(c2_78859, NM(65), SITE(116936))); }); (num(t178323) - num(X2_78866)); }) - num(W8_78862)))); add(t178324, Value((num(W8_78862) / 2.0))); }), side7_78865}), out8_78805);
}
} }
}
}
}
}
for (Walk t178325(f23(w_78811, a2_78814, b_78815)); t178325.next();) { Value t_78869 = t178325.now();
for (Walk t178326(listed({Value((-1.0)), Value(1.0)})); t178326.next();) { Value side7_78870 = t178326.now();
{ Box* X_78871 = box(Value((std::ceil((num(a2_78814) / 50.0)) * 50.0)));
for (bool t178327 = false;; t178327 = true) { if (t178327) { X_78871 = box(X_78871->v); (void)(X_78871->v = add(X_78871->v, Value(50.0)));
 } if (!less(X_78871->v, b_78815, 0)) break;
{
double p_78872 = ({ double t178329 = ({ Value t178328 = get(t_78869, NM(75), SITE(116937)); (num(t178328) - (truthy(element(get(t_78869, NM(77), SITE(116938)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t178329, num(X_78871->v)); }); double q2_78873 = ({ Value t178331 = ({ Value t178330 = get(t_78869, NM(76), SITE(116939)); add(t178330, Value((truthy(element(get(t_78869, NM(77), SITE(116940)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t178331), num(add(X_78871->v, Value(50.0)))); });
if (truthy(({ const bool t178336 = (((q2_78873 - p_78872) < 2.0) || !truthy(({ const Value t178332[] = {add(X_78871->v, Value(25.0)), Value(40.0)}; call(free4_78818, undefined, t178332, uint32_t(2)); }))); t178336 ? Value(t178336) : ({ const bool t178335 = less(side7_78870, Value(0.0), 1); !t178335 ? Value(t178335) : ({ const Value t178333 = stops2_78810; ({ const Value t178334[] = {Value(function(w13246, "", 1, {Value(reinterpret_cast<uint64_t>(X_78871), 0)}, 2))}; invoke(t178333, NM(8), SITE(116941), t178334, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_78874 = (less(side7_78870, Value(0.0), 0) ? X_78871->v : ({ const Value t178337[] = {t_78869, X_78871->v, Value(50.0)}; call(G.mirrored_213, undefined, t178337, uint32_t(3)); })); double M7_78875 = num(add(X_78871->v, Value(25.0))); Value e0_78876 = ({ const Value t178339 = element(get(t_78869, NM(77), SITE(116942)), 0.0); !truthy(t178339) ? t178339 : Value(({ Value t178338 = get(t_78869, NM(75), SITE(116943)); less(t178338, X_78871->v, 3); })); }); Value e1_78877 = ({ const Value t178341 = element(get(t_78869, NM(77), SITE(116944)), 1.0); !truthy(t178341) ? t178341 : Value(({ Value t178340 = get(t_78869, NM(76), SITE(116945)); less(t178340, add(X_78871->v, Value(50.0)), 2); })); }); Value cut3_78878 = (truthy(({ const Value t178342 = e0_78876; truthy(t178342) ? t178342 : e1_78877; })) ? (less(side7_78870, Value(0.0), 0) ? listed({Value((p_78872 - M7_78875)), Value((q2_78873 - M7_78875)), e0_78876, e1_78877}) : listed({Value((M7_78875 - q2_78873)), Value((M7_78875 - p_78872)), e1_78877, e0_78876})) : null);
(void)f13236(({ Obj* t178343 = object(7); t178343->put(NM(9), TX(1950)); t178343->put(NM(90), X_78871->v); t178343->put(NM(1729), X2_78874); t178343->put(NM(91), side7_78870); t178343->put(NM(77), cut3_78878); t178343->put(NM(183), Value(1.0)); copyInto(t178343, ((less(side7_78870, Value(0.0), 0) && equal(get(t_78869, NM(70), SITE(116946)), TX(2191))) ? made(SHAPE(746), {Value(G.BEHIND_3340)}) : Value(object()))); Value{t178343}; }), out8_78805);
Value G16_78879 = ({ const Value t178344[] = {w_78811, add(X2_78874, Value(25.0))}; call(G.stalls2_3372, undefined, t178344, uint32_t(2)); });
if (truthy(G16_78879)) {
(void)f13236(made(SHAPE(1900), {TX(3379), X_78871->v, X2_78874, side7_78870, G16_78879, Value(1.0)}), out8_78805);
}
}
} }
}
}
if (truthy(get(get(w_78811, NM(63), SITE(116947)), NM(72), SITE(116948)))) {
{
for (Walk t178345(f23(w_78811, a2_78814, b_78815)); t178345.next();) { Value t_78881 = t178345.now();
if (equal(get(t_78881, NM(70), SITE(116949)), TX(308))) {
{
Value c2_78882 = ({ const Value t178346 = w2_78813; ({ const Value t178347[] = {Value((num(({ Value t178348 = get(t_78881, NM(75), SITE(116950)); add(t178348, get(t_78881, NM(76), SITE(116951))); })) / 2.0))}; invoke(t178346, NM(66), SITE(116952), t178347, uint32_t(1)); }); }); double X_78883 = (num(({ Value t178349 = get(c2_78882, NM(78), SITE(116953)); add(t178349, get(c2_78882, NM(65), SITE(116954))); })) / 2.0);
if ((less(Value(X_78883), a2_78814, 3) && less(Value(X_78883), b_78815, 0))) {
(void)f13236(made(SHAPE(1896), {TX(3937), made(SHAPE(1901), {TX(165), TX(8295), Value(X_78883), Value(62.0), Value(4.0)}), Value(X_78883), Value(62.0), Value((-1.0))}), out8_78805);
}
}
}
}
}
}
return undefined;
}
// constructor 105928
Value w13327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_79405 = c[0]; 
(void)({ const Value t179481 = ask2_79405; set(self, NM(497), t179481, SITE(118319)); t179481; });
(void)({ const Value t179482 = listed({null, null}); set(self, NM(117), t179482, SITE(118320)); t179482; });
(void)({ const double t179483 = 1.0; set(self, NM(104), Value(t179483), SITE(118321)); t179483; });
(void)({ const double t179484 = 0.0; set(self, NM(1117), Value(t179484), SITE(118322)); t179484; });
(void)({ const double t179485 = 0.0; set(self, NM(97), Value(t179485), SITE(118323)); t179485; });
(void)({ const double t179486 = 14.0; set(self, NM(459), Value(t179486), SITE(118324)); t179486; });
(void)({ const bool t179487 = true; set(self, NM(1254), Value(t179487), SITE(118325)); t179487; });
return self;
}
// back 108604
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79986 = c[0]; 
(void)({ const Value t181376 = P14_79986; ({ const Value t181377[] = {TX(8396), Value(0.5), TX(2429), Value(0.6)}; invoke(t181376, NM(1753), SITE(119227), t181377, uint32_t(4)); }); });
(void)({ const Value t181378 = P14_79986; ({ const Value t181379[] = {TX(8397), Value(0.9), TX(2429), Value(0.7)}; invoke(t181378, NM(168), SITE(119228), t181379, uint32_t(4)); }); });
(void)({ const Value t181380 = P14_79986; ({ const Value t181381[] = {({ const Value t181382[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3413, undefined, t181382, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.8)}; invoke(t181380, NM(168), SITE(119229), t181381, uint32_t(4)); }); });
for (Walk t181383(listed({Value(80.0), Value(116.0), Value(160.0)})); t181383.next();) { Value y_79987 = t181383.now();
(void)({ const Value t181384 = P14_79986; ({ const Value t181385[] = {({ const Value t181386[] = {Value((-50.0)), y_79987, Value((-40.0)), add(y_79987, Value(5.0)), Value(1.0)}; call(G.bx_3413, undefined, t181386, uint32_t(5)); }), TX(2434), Value(0.85)}; invoke(t181384, NM(166), SITE(119230), t181385, uint32_t(3)); }); });
}
(void)({ const Value t181387[] = {P14_79986, ({ const Value t181388[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3413, undefined, t181388, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3456, undefined, t181387, uint32_t(5)); });
(void)({ const Value t181389[] = {P14_79986, ({ const Value t181390[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3413, undefined, t181390, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3455, undefined, t181389, uint32_t(5)); });
(void)({ const Value t181391[] = {P14_79986, Value(0.0), Value(108.0), Value(37.0), TX(2448)}; call(G.spare_3459, undefined, t181391, uint32_t(5)); });
(void)({ const Value t181392 = P14_79986; ({ const Value t181393[] = {({ const Value t181394[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3413, undefined, t181394, uint32_t(5)); }), TX(2434)}; invoke(t181392, NM(166), SITE(119231), t181393, uint32_t(2)); }); });
(void)({ const Value t181395[] = {P14_79986, Value(77.0), Value(4.8), listed({listed({TX(1838), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3475, undefined, t181395, uint32_t(4)); });
(void)({ const Value t181396 = P14_79986; ({ const Value t181397[] = {TX(2459), ({ const Value t181398[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3414, undefined, t181398, uint32_t(3)); })}; invoke(t181396, NM(225), SITE(119232), t181397, uint32_t(2)); }); });
(void)({ const Value t181399 = P14_79986; ({ const Value t181400[] = {({ const Value t181401[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t181401, uint32_t(5)); }), TX(2434)}; invoke(t181399, NM(166), SITE(119233), t181400, uint32_t(2)); }); });
(void)({ const Value t181402 = P14_79986; ({ const Value t181403[] = {({ const Value t181404[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t181404, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t181402, NM(201), SITE(119234), t181403, uint32_t(4)); }); });
(void)({ const Value t181405 = P14_79986; ({ const Value t181406[] = {({ const Value t181407[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3413, undefined, t181407, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181405, NM(76), SITE(119235), t181406, uint32_t(2)); }); });
(void)({ const Value t181408 = P14_79986; ({ const Value t181409[] = {({ const Value t181410[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3413, undefined, t181410, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t181408, NM(166), SITE(119236), t181409, uint32_t(3)); }); });
(void)({ const Value t181411[] = {P14_79986, Value(70.0), TX(1812), Value((-56.0))}; call(G.plate4_6160, undefined, t181411, uint32_t(4)); });
(void)({ const Value t181412[] = {P14_79986, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181412, uint32_t(4)); });
return undefined;
}
// face 109209
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80079 = c[0]; 
(void)({ const Value t182134 = P14_80079; ({ const Value t182135[] = {({ const Value t182136[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3413, undefined, t182136, uint32_t(4)); }), TX(2479), Value(0.85)}; invoke(t182134, NM(166), SITE(119439), t182135, uint32_t(3)); }); });
return undefined;
}
// lid 109256
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80087 = c[0]; 
(void)({ const Value t182194 = P14_80087; ({ const Value t182195[] = {({ const Value t182196[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3413, undefined, t182196, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t182194, NM(166), SITE(119455), t182195, uint32_t(3)); }); });
return undefined;
}
// first 109687
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80159 = c[0]; 
(void)({ const Value t182588[] = {P14_80159, Value(118.0), Value(122.0)}; call(G.deck3_3497, undefined, t182588, uint32_t(3)); });
return undefined;
}
// first 111732
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80548 = c[0]; 
(void)({ const Value t184906 = P14_80548; ({ const Value t184907[] = {TX(8611), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t184906, NM(166), SITE(120322), t184907, uint32_t(3)); }); });
(void)({ const Value t184908 = P14_80548; ({ const Value t184909[] = {TX(8612), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t184908, NM(166), SITE(120323), t184909, uint32_t(3)); }); });
(void)({ const Value t184910 = P14_80548; ({ const Value t184911[] = {({ const Value t184912[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3412, undefined, t184912, uint32_t(5)); }), TX(2479)}; invoke(t184910, NM(76), SITE(120324), t184911, uint32_t(2)); }); });
(void)({ const Value t184913 = P14_80548; ({ const Value t184914[] = {({ const Value t184915[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3412, undefined, t184915, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184913, NM(1754), SITE(120325), t184914, uint32_t(4)); }); });
return undefined;
}
// first 112207
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80642 = c[0]; 
(void)({ const Value t185398 = P14_80642; ({ const Value t185399[] = {TX(8634), Value(2.8), TX(2466), Value(1.0)}; invoke(t185398, NM(168), SITE(120460), t185399, uint32_t(4)); }); });
(void)({ const Value t185400 = P14_80642; ({ const Value t185401[] = {({ const Value t185402[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3412, undefined, t185402, uint32_t(4)); }), TX(2434)}; invoke(t185400, NM(76), SITE(120461), t185401, uint32_t(2)); }); });
return undefined;
}
// function 114645
Value w13892(const Call& c) { (void)c;     Value p_81376 = c[0]; 
return element(p_81376, 1.0);
}
// function 115803
Value w13932(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81591 = c.fn->held_()[0];   
Value b_81592 = ({ const Value t192665[] = {G.U60r_3610}; call(G.half2_3567, undefined, t192665, uint32_t(1)); });
(void)({ const Value t192666[] = {P14_81591, b_81592, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3574, undefined, t192666, uint32_t(6)); });
(void)({ const Value t192667[] = {P14_81591, ({ const Value t192668[] = {TX(10040)}; call(G.half2_3567, undefined, t192668, uint32_t(1)); }), ({ const Value t192669[] = {TX(10041)}; call(G.half2_3567, undefined, t192669, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3576, undefined, t192667, uint32_t(5)); });
(void)({ const Value t192670 = P14_81591; ({ const Value t192671[] = {({ const Value t192672[] = {TX(10042)}; call(G.shut_3569, undefined, t192672, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192670, NM(76), SITE(122933), t192671, uint32_t(3)); }); });
for (Walk t192673(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t192673.next();) { Value y_81593 = t192673.now();
(void)({ const Value t192674 = P14_81591; ({ const Value t192675[] = {({ const Value t192676[] = {glue({TX(8913), add(y_81593, Value(0.4)), TX(190), Value((66.0 - ((num(y_81593) - 93.0) * 0.6))), TX(25), y_81593})}; call(G.arch2_3568, undefined, t192676, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t192674, NM(168), SITE(122934), t192675, uint32_t(4)); }); });
}
(void)({ const Value t192677 = P14_81591; ({ const Value t192678[] = {({ const Value t192679[] = {TX(10043)}; call(G.half2_3567, undefined, t192679, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t192677, NM(201), SITE(122935), t192678, uint32_t(4)); }); });
(void)({ const Value t192680 = P14_81591; ({ const Value t192681[] = {({ const Value t192682[] = {TX(10044)}; call(G.arch2_3568, undefined, t192682, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192680, NM(168), SITE(122936), t192681, uint32_t(4)); }); });
(void)({ const Value t192683 = P14_81591; ({ const Value t192684[] = {({ const Value t192685[] = {TX(10045)}; call(G.run4_3570, undefined, t192685, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t192683, NM(1753), SITE(122937), t192684, uint32_t(4)); }); });
(void)({ const Value t192686 = P14_81591; ({ const Value t192687[] = {({ const Value t192688[] = {TX(10046)}; call(G.half2_3567, undefined, t192688, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(0.8), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t192686, NM(201), SITE(122938), t192687, uint32_t(4)); }); });
(void)({ const Value t192689 = P14_81591; ({ const Value t192690[] = {({ const Value t192691[] = {TX(10047)}; call(G.shut_3569, undefined, t192691, uint32_t(1)); }), TX(1414)}; invoke(t192689, NM(76), SITE(122939), t192690, uint32_t(2)); }); });
(void)({ const Value t192692 = P14_81591; ({ const Value t192693[] = {({ const Value t192694[] = {TX(10048)}; call(G.shut_3569, undefined, t192694, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t192692, NM(76), SITE(122940), t192693, uint32_t(2)); }); });
(void)({ const Value t192695 = P14_81591; ({ const Value t192696[] = {TX(23), ({ const Value t192697[] = {TX(10049)}; call(G.shut_3569, undefined, t192697, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t192695, NM(225), SITE(122941), t192696, uint32_t(3)); }); });
(void)({ const Value t192698 = P14_81591; ({ const Value t192699[] = {TX(1838), ({ const Value t192700[] = {TX(10050)}; call(G.shut_3569, undefined, t192700, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t192698, NM(225), SITE(122942), t192699, uint32_t(3)); }); });
(void)({ const Value t192701 = P14_81591; ({ const Value t192702[] = {TX(2459), ({ const Value t192703[] = {TX(10051)}; call(G.shut_3569, undefined, t192703, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t192701, NM(225), SITE(122943), t192702, uint32_t(3)); }); });
for (Walk t192704(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t192704.next();) { Value y_81594 = t192704.now();
(void)({ const Value t192705 = P14_81591; ({ const Value t192706[] = {glue({TX(10052), y_81594, TX(10053)}), Value(0.22), TX(1414), Value(0.45)}; invoke(t192705, NM(1753), SITE(122944), t192706, uint32_t(4)); }); });
}
(void)({ const Value t192707 = P14_81591; ({ const Value t192708[] = {({ const Value t192709[] = {TX(10054)}; call(G.shut_3569, undefined, t192709, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t192707, NM(1754), SITE(122945), t192708, uint32_t(4)); }); });
(void)({ const Value t192710 = P14_81591; ({ const Value t192711[] = {({ const Value t192712[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3571, undefined, t192712, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t192710, NM(166), SITE(122946), t192711, uint32_t(3)); }); });
(void)({ const Value t192713 = P14_81591; ({ const Value t192714[] = {({ const Value t192715[] = {TX(10055)}; call(G.arch2_3568, undefined, t192715, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t192713, NM(168), SITE(122947), t192714, uint32_t(4)); }); });
(void)({ const Value t192716 = P14_81591; ({ const Value t192717[] = {({ const Value t192718[] = {TX(10056)}; call(G.half2_3567, undefined, t192718, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.5), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t192716, NM(201), SITE(122948), t192717, uint32_t(4)); }); });
(void)({ const Value t192719 = P14_81591; ({ const Value t192720[] = {({ const Value t192721[] = {TX(10057)}; call(G.arch2_3568, undefined, t192721, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.85)}; invoke(t192719, NM(168), SITE(122949), t192720, uint32_t(4)); }); });
(void)({ const Value t192722 = P14_81591; ({ const Value t192723[] = {({ const Value t192724[] = {TX(10058)}; call(G.arch2_3568, undefined, t192724, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.45)}; invoke(t192722, NM(168), SITE(122950), t192723, uint32_t(4)); }); });
return undefined;
}
// dash 116730
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81749 = c[0]; 
(void)({ const Value t194500 = P14_81749; ({ const Value t194501[] = {({ const Value t194502[] = {TX(10375)}; call(G.run4_3570, undefined, t194502, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t194500, NM(1753), SITE(123539), t194501, uint32_t(4)); }); });
Value m3_81750 = ({ const Value t194503[] = {TX(10376)}; call(G.half2_3567, undefined, t194503, uint32_t(1)); });
(void)({ const Value t194504 = P14_81749; ({ const Value t194505[] = {m3_81750}; invoke(t194504, NM(166), SITE(123540), t194505, uint32_t(1)); }); });
(void)({ const Value t194506 = P14_81749; ({ const Value t194507[] = {m3_81750, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t194506, NM(201), SITE(123541), t194507, uint32_t(4)); }); });
(void)({ const Value t194508 = P14_81749; ({ const Value t194509[] = {m3_81750, Value(0.45), TX(2429), Value(0.7)}; invoke(t194508, NM(168), SITE(123542), t194509, uint32_t(4)); }); });
Value h4_81751 = ({ const Value t194510[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3572, undefined, t194510, uint32_t(5)); });
(void)({ const Value t194511 = P14_81749; ({ const Value t194512[] = {h4_81751, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194511, NM(166), SITE(123543), t194512, uint32_t(2)); }); });
(void)({ const Value t194513 = P14_81749; ({ const Value t194514[] = {h4_81751, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194513, NM(201), SITE(123544), t194514, uint32_t(4)); }); });
(void)({ const Value t194515 = P14_81749; ({ const Value t194516[] = {h4_81751, Value(0.4), TX(1414), Value(0.8)}; invoke(t194515, NM(168), SITE(123545), t194516, uint32_t(4)); }); });
for (Walk t194517(listed({Value((-7.4)), Value(7.4)})); t194517.next();) { Value x_81754 = t194517.now();
(void)({ const Value t194518 = P14_81749; ({ const Value t194519[] = {({ const Value t194520[] = {x_81754, Value((-36.6)), Value(0.8)}; call(G.ov2_3571, undefined, t194520, uint32_t(3)); }), TX(2447)}; invoke(t194518, NM(166), SITE(123546), t194519, uint32_t(2)); }); });
}
Value y_81752 = ({ const Value t194521[] = {TX(10377)}; call(G.half2_3567, undefined, t194521, uint32_t(1)); });
(void)({ const Value t194522 = P14_81749; ({ const Value t194523[] = {y_81752, TX(2447)}; invoke(t194522, NM(166), SITE(123547), t194523, uint32_t(2)); }); });
(void)({ const Value t194524 = P14_81749; ({ const Value t194525[] = {y_81752, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194524, NM(201), SITE(123548), t194525, uint32_t(4)); }); });
(void)({ const Value t194526 = P14_81749; ({ const Value t194527[] = {y_81752, Value(0.4), TX(1414), Value(0.7)}; invoke(t194526, NM(168), SITE(123549), t194527, uint32_t(4)); }); });
(void)({ const Value t194528 = P14_81749; ({ const Value t194529[] = {({ const Value t194530[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3571, undefined, t194530, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t194528, NM(76), SITE(123550), t194529, uint32_t(2)); }); });
(void)({ const Value t194531 = P14_81749; ({ const Value t194532[] = {({ const Value t194533[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3571, undefined, t194533, uint32_t(3)); }), TX(2466)}; invoke(t194531, NM(76), SITE(123551), t194532, uint32_t(2)); }); });
Value t_81753 = ({ const Value t194534[] = {TX(10378)}; call(G.half2_3567, undefined, t194534, uint32_t(1)); });
(void)({ const Value t194535 = P14_81749; ({ const Value t194536[] = {t_81753}; invoke(t194535, NM(166), SITE(123552), t194536, uint32_t(1)); }); });
(void)({ const Value t194537 = P14_81749; ({ const Value t194538[] = {t_81753, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194537, NM(201), SITE(123553), t194538, uint32_t(4)); }); });
(void)({ const Value t194539 = P14_81749; ({ const Value t194540[] = {t_81753, Value(0.45), TX(2429), Value(0.7)}; invoke(t194539, NM(168), SITE(123554), t194540, uint32_t(4)); }); });
return undefined;
}
// front 117559
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81963 = c[0]; 
Value D9_81964 = ({ const Value t195829[] = {G.F21_3635}; call(G.sym_3618, undefined, t195829, uint32_t(1)); });
(void)({ const Value t195830 = P14_81963; ({ const Value t195831[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t195830, NM(518), SITE(124054), t195831, uint32_t(3)); }); });
(void)({ const Value t195832 = P14_81963; ({ const Value t195833[] = {D9_81964}; invoke(t195832, NM(166), SITE(124055), t195833, uint32_t(1)); }); });
(void)({ const Value t195834[] = {P14_81963, D9_81964, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3622, undefined, t195834, uint32_t(5)); });
Value W8_81965 = TX(10648);
(void)({ const Value t195835[] = {P14_81963, W8_81965, TX(10649), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195835, uint32_t(6)); });
(void)({ const Value t195836 = P14_81963; ({ const Value t195837[] = {({ const Value t195838[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3621, undefined, t195838, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195836, NM(166), SITE(124056), t195837, uint32_t(3)); }); });
(void)({ const Value t195839 = P14_81963; ({ const Value t195840[] = {TX(10650), Value(0.9), TX(1414), Value(1.0)}; invoke(t195839, NM(168), SITE(124057), t195840, uint32_t(4)); }); });
(void)({ const Value t195841 = P14_81963; ({ const Value t195842[] = {TX(10651), Value(0.9), TX(1414), Value(1.0)}; invoke(t195841, NM(168), SITE(124058), t195842, uint32_t(4)); }); });
Value N8_81966 = TX(10652);
(void)({ const Value t195843 = P14_81963; ({ const Value t195844[] = {N8_81966, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t195843, NM(201), SITE(124059), t195844, uint32_t(4)); }); });
(void)({ const Value t195845 = P14_81963; ({ const Value t195846[] = {TX(10653), Value(0.5), TX(2429), Value(0.85)}; invoke(t195845, NM(1753), SITE(124060), t195846, uint32_t(4)); }); });
(void)({ const Value t195847 = P14_81963; ({ const Value t195848[] = {TX(10654), Value(1.6), TX(1406), Value(0.28)}; invoke(t195847, NM(1753), SITE(124061), t195848, uint32_t(4)); }); });
Value G15_81967 = TX(10655);
(void)({ const Value t195849 = P14_81963; ({ const Value t195850[] = {G15_81967, TX(1414)}; invoke(t195849, NM(166), SITE(124062), t195850, uint32_t(2)); }); });
{ double x_81971 = (-36.0);
for (; (x_81971 <= 36.0); (void)(x_81971 = (x_81971 + 4.0))) {
(void)({ const Value t195852 = P14_81963; ({ const Value t195853[] = {glue({TX(1625), Value((x_81971 - 2.0)), TX(10656), Value((x_81971 - 2.0)), TX(10657)}), Value(0.35), TX(2448), Value(0.5)}; invoke(t195852, NM(168), SITE(124063), t195853, uint32_t(4)); }); });
} }
(void)({ const Value t195854 = P14_81963; ({ const Value t195855[] = {TX(10658), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t195854, NM(168), SITE(124064), t195855, uint32_t(4)); }); });
(void)({ const Value t195856 = P14_81963; ({ const Value t195857[] = {G15_81967, Value(0.5), TX(2429), Value(0.8)}; invoke(t195856, NM(168), SITE(124065), t195857, uint32_t(4)); }); });
(void)({ const Value t195858 = P14_81963; ({ const Value t195859[] = {({ const Value t195860[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3620, undefined, t195860, uint32_t(3)); }), TX(1414)}; invoke(t195858, NM(166), SITE(124066), t195859, uint32_t(2)); }); });
(void)({ const Value t195861 = P14_81963; ({ const Value t195862[] = {({ const Value t195863[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3620, undefined, t195863, uint32_t(3)); }), TX(2448), Value(0.9)}; invoke(t195861, NM(166), SITE(124067), t195862, uint32_t(3)); }); });
(void)({ const Value t195864 = P14_81963; ({ const Value t195865[] = {({ const Value t195866[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3620, undefined, t195866, uint32_t(3)); }), TX(1414), Value(0.7)}; invoke(t195864, NM(166), SITE(124068), t195865, uint32_t(3)); }); });
(void)({ const Value t195867 = P14_81963; ({ const Value t195868[] = {({ const Value t195869[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3620, undefined, t195869, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t195867, NM(168), SITE(124069), t195868, uint32_t(4)); }); });
Value L2_81968 = TX(10659);
(void)({ const Value t195870 = P14_81963; ({ const Value t195871[] = {L2_81968, TX(1414)}; invoke(t195870, NM(76), SITE(124070), t195871, uint32_t(2)); }); });
(void)({ const Value t195872 = P14_81963; ({ const Value t195873[] = {TX(10660), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t195872, NM(76), SITE(124071), t195873, uint32_t(2)); }); });
(void)({ const Value t195874 = P14_81963; ({ const Value t195875[] = {TX(1838), TX(10661), TX(1416)}; invoke(t195874, NM(225), SITE(124072), t195875, uint32_t(3)); }); });
(void)({ const Value t195876 = P14_81963; ({ const Value t195877[] = {({ const Value t195878[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3620, undefined, t195878, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t195876, NM(76), SITE(124073), t195877, uint32_t(2)); }); });
(void)({ const Value t195879 = P14_81963; ({ const Value t195880[] = {TX(173), ({ const Value t195881[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3620, undefined, t195881, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t195879, NM(225), SITE(124074), t195880, uint32_t(3)); }); });
(void)({ const Value t195882 = P14_81963; ({ const Value t195883[] = {({ const Value t195884[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3620, undefined, t195884, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t195882, NM(76), SITE(124075), t195883, uint32_t(2)); }); });
(void)({ const Value t195885 = P14_81963; ({ const Value t195886[] = {({ const Value t195887[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3620, undefined, t195887, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t195885, NM(76), SITE(124076), t195886, uint32_t(2)); }); });
(void)({ const Value t195888 = P14_81963; ({ const Value t195889[] = {TX(8301), TX(10662), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t195888, NM(225), SITE(124077), t195889, uint32_t(3)); }); });
(void)({ const Value t195890 = P14_81963; ({ const Value t195891[] = {TX(10663), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t195890, NM(76), SITE(124078), t195891, uint32_t(2)); }); });
(void)({ const Value t195892 = P14_81963; ({ const Value t195893[] = {TX(10664), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t195892, NM(1753), SITE(124079), t195893, uint32_t(4)); }); });
(void)({ const Value t195894 = P14_81963; ({ const Value t195895[] = {L2_81968, Value(0.5), TX(2429), Value(0.8)}; invoke(t195894, NM(1753), SITE(124080), t195895, uint32_t(4)); }); });
Value M7_81969 = TX(10665);
(void)({ const Value t195896 = P14_81963; ({ const Value t195897[] = {M7_81969, TX(1414)}; invoke(t195896, NM(166), SITE(124081), t195897, uint32_t(2)); }); });
{ double r_81972 = 0.0;
for (; (r_81972 < 4.0); (r_81972 = (r_81972 + 1.0))) {
{ double x_81973 = ((-36.0) + (Jmod(r_81972, 2.0) * 2.0));
for (; (x_81973 <= 36.0); (void)(x_81973 = (x_81973 + 4.0))) {
if (({ double t195900 = std::fabs(x_81973); (t195900 < (34.0 + (r_81972 * 1.6))); })) {
(void)({ const Value t195901 = P14_81963; ({ const Value t195902[] = {glue({TX(1625), Value((x_81973 - 1.6)), TX(25), Value((30.4 + (r_81972 * 3.0))), TX(10666)}), Value(0.35), TX(2448), Value(0.5)}; invoke(t195901, NM(168), SITE(124082), t195902, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t195903 = P14_81963; ({ const Value t195904[] = {M7_81969, Value(0.5), TX(2429), Value(0.7)}; invoke(t195903, NM(168), SITE(124083), t195904, uint32_t(4)); }); });
Value F6_81970 = TX(10667);
(void)({ const Value t195905 = P14_81963; ({ const Value t195906[] = {F6_81970, TX(1414)}; invoke(t195905, NM(76), SITE(124084), t195906, uint32_t(2)); }); });
for (Walk t195907(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t195907.next();) { const Value t195908 = listOf(t195907.now()); Value y_81974 = element(t195908, 0.0); Value x_81975 = element(t195908, 1.0); Value q2_81976 = element(t195908, 2.0);
{
(void)({ const Value t195909 = P14_81963; ({ const Value t195910[] = {glue({TX(1625), q2_81976, TX(25), add(y_81974, Value(0.6)), TX(10668), add(y_81974, Value(0.4)), TX(10669), Value((num(y_81974) - 0.4)), TX(190), x_81975, TX(25), Value((num(y_81974) - 1.6)), TX(10670), Value((num(y_81974) - 1.6)), TX(10671), Value((num(y_81974) - 1.8)), TX(190), Value((num(q2_81976) - 0.5)), TX(25), Value((num(y_81974) - 1.4)), TX(2427)}), TX(2434)}; invoke(t195909, NM(76), SITE(124085), t195910, uint32_t(2)); }); });
(void)({ const Value t195911 = P14_81963; ({ const Value t195912[] = {glue({TX(1625), Value((num(q2_81976) - 0.2)), TX(25), add(y_81974, Value(0.5)), TX(10668), add(y_81974, Value(0.3)), TX(10669), Value((num(y_81974) - 0.5)), TX(190), x_81975, TX(25), Value((num(y_81974) - 1.6))}), Value(0.5), TX(2448), Value(0.8)}; invoke(t195911, NM(1753), SITE(124086), t195912, uint32_t(4)); }); });
}
}
(void)({ const Value t195913 = P14_81963; ({ const Value t195914[] = {F6_81970, Value(0.45), TX(2429), Value(0.6)}; invoke(t195913, NM(1753), SITE(124087), t195914, uint32_t(4)); }); });
(void)({ const Value t195915 = P14_81963; ({ const Value t195916[] = {TX(10672), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t195915, NM(201), SITE(124088), t195916, uint32_t(4)); }); });
(void)({ const Value t195917 = P14_81963; ({ const Value t195918[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t195917, NM(547), SITE(124089), t195918, uint32_t(4)); }); });
(void)({ const Value t195919 = P14_81963; ({ const Value t195920[] = {TX(10673), TX(1414)}; invoke(t195919, NM(166), SITE(124090), t195920, uint32_t(2)); }); });
(void)({ const Value t195921 = P14_81963; ({ const Value t195922[] = {TX(10674), Value(0.4), TX(2429), Value(0.5)}; invoke(t195921, NM(1753), SITE(124091), t195922, uint32_t(4)); }); });
(void)({ const Value t195923 = P14_81963; ({ const Value t195924[] = {TX(10675), Value(0.4), TX(2429), Value(0.35)}; invoke(t195923, NM(1753), SITE(124092), t195924, uint32_t(4)); }); });
return undefined;
}
// bonnet 122027
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83151 = c[0]; 
Value d_83152 = ({ const Value t203636[] = {TX(12208)}; call(G.shut_3569, undefined, t203636, uint32_t(1)); });
(void)({ const Value t203637 = P14_83151; ({ const Value t203638[] = {d_83152}; invoke(t203637, NM(166), SITE(127101), t203638, uint32_t(1)); }); });
(void)({ const Value t203639 = P14_83151; ({ const Value t203640[] = {d_83152, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t203639, NM(201), SITE(127102), t203640, uint32_t(4)); }); });
for (Walk t203641(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t203641.next();) { const Value t203642 = listOf(t203641.now()); Value a2_83153 = element(t203642, 0.0); Value b_83154 = element(t203642, 1.0); Value c2_83155 = element(t203642, 2.0); Value e_83156 = element(t203642, 3.0);
{
(void)({ const Value t203643 = P14_83151; ({ const Value t203644[] = {({ const Value t203645[] = {glue({a2_83153, TX(12209), b_83154, TX(12210), e_83156, TX(12211), c2_83155, TX(12212)})}; call(G.shut_3569, undefined, t203645, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t203643, NM(166), SITE(127103), t203644, uint32_t(2)); }); });
(void)({ const Value t203646 = P14_83151; ({ const Value t203647[] = {glue({TX(1625), add(a2_83153, Value(2.0)), TX(12213), Value((num(b_83154) - 1.0)), TX(12214), add(a2_83153, Value(3.0)), TX(12215), Value((num(b_83154) - 2.0)), TX(12216)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203646, NM(168), SITE(127104), t203647, uint32_t(4)); }); });
}
}
(void)({ const Value t203648 = P14_83151; ({ const Value t203649[] = {({ const Value t203650[] = {TX(12217)}; call(G.run4_3570, undefined, t203650, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.5)}; invoke(t203648, NM(168), SITE(127105), t203649, uint32_t(4)); }); });
return undefined;
}
// front 122308
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83196 = c[0]; 
(void)({ const Value t204200 = P14_83196; ({ const Value t204201[] = {({ const Value t204202[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t204202, uint32_t(4)); }), TX(1414)}; invoke(t204200, NM(166), SITE(127289), t204201, uint32_t(2)); }); });
(void)({ const Value t204203 = P14_83196; ({ const Value t204204[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t204203, NM(518), SITE(127290), t204204, uint32_t(3)); }); });
(void)({ const Value t204205 = P14_83196; ({ const Value t204206[] = {({ const Value t204207[] = {G.E55f_3706}; call(G.half2_3567, undefined, t204207, uint32_t(1)); })}; invoke(t204205, NM(166), SITE(127291), t204206, uint32_t(1)); }); });
(void)({ const Value t204208 = P14_83196; ({ const Value t204209[] = {({ const Value t204210[] = {G.E55f_3706}; call(G.half2_3567, undefined, t204210, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(1.0), TX(1748), Value(0.08)})})}; invoke(t204208, NM(201), SITE(127292), t204209, uint32_t(4)); }); });
(void)({ const Value t204211[] = {P14_83196, get(get(P14_83196, NM(94), SITE(127293)), NM(1037), SITE(127294)), Value(function(w14193, "", 0, {P14_83196}, 2))}; call(G.dress5_3577, undefined, t204211, uint32_t(3)); });
if (truthy(({ const Value t204212[] = {P14_83196}; call(G.LIT4_3582, undefined, t204212, uint32_t(1)); }))) {
{
(void)({ const Value t204213 = P14_83196; ({ const Value t204214[] = {({ const Value t204215[] = {TX(12323)}; call(G.shut_3569, undefined, t204215, uint32_t(1)); }), TX(1414)}; invoke(t204213, NM(76), SITE(127295), t204214, uint32_t(2)); }); });
(void)({ const Value t204216[] = {P14_83196, get(get(P14_83196, NM(94), SITE(127296)), NM(1037), SITE(127297)), Value(function(w14194, "", 0, {P14_83196}, 2))}; call(G.dress5_3577, undefined, t204216, uint32_t(3)); });
(void)({ const Value t204217 = P14_83196; ({ const Value t204218[] = {TX(173), ({ const Value t204219[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3572, undefined, t204219, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t204217, NM(225), SITE(127298), t204218, uint32_t(3)); }); });
(void)({ const Value t204220 = P14_83196; ({ const Value t204221[] = {({ const Value t204222[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3572, undefined, t204222, uint32_t(5)); }), Value(0.8), TX(2448), Value(0.9)}; invoke(t204220, NM(1753), SITE(127299), t204221, uint32_t(4)); }); });
}
} else {
(void)({ Value t204224; t204224 = ({ const Value t204225 = get(get(P14_83196, NM(94), SITE(127300)), NM(456), SITE(127301)); if (t204225.none()) goto L204223; ({ const Value t204226[] = {made(SHAPE(1928), {TX(173), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t204225, NM(5), SITE(127302), t204226, uint32_t(1)); }); }); L204223: t204224; });
}
(void)({ const Value t204227 = P14_83196; ({ const Value t204228[] = {({ const Value t204229[] = {TX(12324)}; call(G.half2_3567, undefined, t204229, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204227, NM(166), SITE(127303), t204228, uint32_t(2)); }); });
for (Walk t204230(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t204230.next();) { Value y_83197 = t204230.now();
(void)({ const Value t204231 = P14_83196; ({ const Value t204232[] = {glue({TX(12325), y_83197, TX(12326)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t204231, NM(168), SITE(127304), t204232, uint32_t(4)); }); });
}
(void)({ const Value t204233[] = {P14_83196, get(get(P14_83196, NM(94), SITE(127305)), NM(1037), SITE(127306)), Value(function(w14195, "", 0, {P14_83196}, 2))}; call(G.dress5_3577, undefined, t204233, uint32_t(3)); });
(void)({ const Value t204234 = P14_83196; ({ const Value t204235[] = {TX(1838), ({ const Value t204236[] = {TX(12327)}; call(G.shut_3569, undefined, t204236, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204234, NM(225), SITE(127307), t204235, uint32_t(3)); }); });
(void)({ const Value t204237 = P14_83196; ({ const Value t204238[] = {({ const Value t204239[] = {TX(12327)}; call(G.shut_3569, undefined, t204239, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t204237, NM(1754), SITE(127308), t204238, uint32_t(4)); }); });
(void)({ const Value t204240 = P14_83196; ({ const Value t204241[] = {({ const Value t204242[] = {TX(12328)}; call(G.run4_3570, undefined, t204242, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t204240, NM(1753), SITE(127309), t204241, uint32_t(4)); }); });
(void)({ const Value t204243 = P14_83196; ({ const Value t204244[] = {({ const Value t204245[] = {TX(12329)}; call(G.half2_3567, undefined, t204245, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204243, NM(201), SITE(127310), t204244, uint32_t(4)); }); });
(void)({ const Value t204246[] = {P14_83196, get(get(P14_83196, NM(94), SITE(127311)), NM(1037), SITE(127312)), Value(function(w14196, "", 0, {P14_83196}, 2))}; call(G.dress5_3577, undefined, t204246, uint32_t(3)); });
(void)({ const Value t204247 = P14_83196; ({ const Value t204248[] = {({ const Value t204249[] = {TX(12330)}; call(G.half2_3567, undefined, t204249, uint32_t(1)); }), TX(1414)}; invoke(t204247, NM(166), SITE(127313), t204248, uint32_t(2)); }); });
for (Walk t204250(listed({Value(47.2), Value(49.8), Value(52.4)})); t204250.next();) { Value y_83200 = t204250.now();
(void)({ const Value t204251 = P14_83196; ({ const Value t204252[] = {glue({TX(10591), y_83200, TX(12331)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t204251, NM(168), SITE(127314), t204252, uint32_t(4)); }); });
}
(void)({ const Value t204253 = P14_83196; ({ const Value t204254[] = {TX(1838), ({ const Value t204255[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3572, undefined, t204255, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t204253, NM(225), SITE(127315), t204254, uint32_t(3)); }); });
(void)({ const Value t204256 = P14_83196; ({ const Value t204257[] = {({ const Value t204258[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3572, undefined, t204258, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t204256, NM(1754), SITE(127316), t204257, uint32_t(4)); }); });
(void)({ const Value t204259 = P14_83196; ({ const Value t204260[] = {({ const Value t204261[] = {TX(12330)}; call(G.half2_3567, undefined, t204261, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204259, NM(168), SITE(127317), t204260, uint32_t(4)); }); });
(void)({ const Value t204262 = P14_83196; ({ const Value t204263[] = {({ const Value t204264[] = {TX(12332)}; call(G.half2_3567, undefined, t204264, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.7), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.24)})})}; invoke(t204262, NM(201), SITE(127318), t204263, uint32_t(4)); }); });
(void)({ const Value t204265 = P14_83196; ({ const Value t204266[] = {({ const Value t204267[] = {TX(12333)}; call(G.half2_3567, undefined, t204267, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t204265, NM(166), SITE(127319), t204266, uint32_t(3)); }); });
for (Walk t204268(listed({Value((-43.0)), Value(43.0)})); t204268.next();) { Value x_83201 = t204268.now();
{
(void)({ const Value t204269 = P14_83196; ({ const Value t204270[] = {({ const Value t204271[] = {Value((num(x_83201) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3572, undefined, t204271, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t204269, NM(166), SITE(127320), t204270, uint32_t(2)); }); });
(void)({ const Value t204272 = P14_83196; ({ const Value t204273[] = {({ const Value t204274[] = {Value((num(x_83201) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3572, undefined, t204274, uint32_t(5)); }), Value(0.4), TX(2448), Value(0.5)}; invoke(t204272, NM(168), SITE(127321), t204273, uint32_t(4)); }); });
}
}
(void)({ const Value t204275 = P14_83196; ({ const Value t204276[] = {({ const Value t204277[] = {TX(12334)}; call(G.half2_3567, undefined, t204277, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204275, NM(201), SITE(127322), t204276, uint32_t(4)); }); });
(void)({ const Value t204278 = P14_83196; ({ const Value t204279[] = {({ const Value t204280[] = {TX(12335)}; call(G.arch2_3568, undefined, t204280, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t204278, NM(168), SITE(127323), t204279, uint32_t(4)); }); });
(void)({ const Value t204281 = P14_83196; ({ const Value t204282[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t204281, NM(547), SITE(127324), t204282, uint32_t(4)); }); });
(void)({ const Value t204283 = P14_83196; ({ const Value t204284[] = {({ const Value t204285[] = {TX(12336)}; call(G.run4_3570, undefined, t204285, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t204283, NM(1753), SITE(127325), t204284, uint32_t(4)); }); });
return undefined;
}
// T44 123183
Value w14227(const Call& c) { (void)c;     Value P14_83394 = c[0]; 
return ({ const Value t205977 = get(get(P14_83394, NM(94), SITE(127886)), NM(542), SITE(127887)); truthy(t205977) ? t205977 : (truthy(get(get(P14_83394, NM(94), SITE(127888)), NM(1037), SITE(127889))) ? TX(2479) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 124439
Value w14343(const Call& c) { (void)c;     Value v_84039 = c[0]; 
return Value((num(v_84039) / 2.0));
}
// function 124715
Value w14391(const Call& c) { (void)c;   const Value set7_84240 = c.fn->held_()[0];  Value l_84243 = c[0]; 
return Value(({ Value t208483 = get(l_84243, NM(1), SITE(128701)); equal(t208483, get(set7_84240, NM(63), SITE(128702))); }));
}
// done 125129
Value w14430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84360 = c[0]; Value t208981 = c[1]; if (t208981.undef()) t208981 = Value(260.0); Value far6_84361 = t208981; 
{ double k_84362 = std::floor(((num(s2_84360) - 30.0) / 100.0));
for (; ({ double t208983 = k_84362; (t208983 < std::floor((num(add(s2_84360, far6_84361)) / 100.0))); }); (k_84362 = (k_84362 + 1.0))) {
{
Value q2_84363 = ({ const Value t208984 = get(self, NM(183), SITE(129269)); ({ const Value t208985[] = {Value(k_84362)}; invoke(t208984, NM(159), SITE(129270), t208985, uint32_t(1)); }); });
if (!truthy(q2_84363)) {
return Value(false);
}
double n3_84364 = 0.0;
for (Walk t208986(get(q2_84363, NM(419), SITE(129271))); t208986.next();) { Value i_84365 = t208986.now();
if (!equal(i_84365, ({ 0.0; undefined; }))) {
(n3_84364 = (n3_84364 + 1.0));
}
}
if (({ double t208988 = n3_84364; less(Value(t208988), ({ const Value t208987 = get(q2_84363, NM(97), SITE(129272)); truthy(t208987) ? t208987 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 126439
Value w14539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t210655 = Value(array()); set(self, NM(168), t210655, SITE(130657)); t210655; });
(void)({ const Value t210656 = null; set(self, NM(825), t210656, SITE(130658)); t210656; });
(void)({ const double t210657 = 0.0; set(self, NM(521), Value(t210657), SITE(130659)); t210657; });
(void)({ const double t210658 = 0.0; set(self, NM(578), Value(t210658), SITE(130660)); t210658; });
(void)({ const Value t210659 = null; set(self, NM(150), t210659, SITE(130661)); t210659; });
(void)({ const double t210660 = 0.0; set(self, NM(94), Value(t210660), SITE(130662)); t210660; });
(void)({ const double t210661 = 0.0; set(self, NM(2563), Value(t210661), SITE(130663)); t210661; });
(void)({ const double t210662 = 0.0; set(self, NM(91), Value(t210662), SITE(130664)); t210662; });
(void)({ const double t210663 = 0.0; set(self, NM(2604), Value(t210663), SITE(130665)); t210663; });
(void)({ const double t210665 = ({ const double t210664 = 0.0; set(self, NM(3113), Value(t210664), SITE(130666)); t210664; }); set(self, NM(3114), Value(t210665), SITE(130667)); t210665; });
return self;
}
// function 126647
Value w14564(const Call& c) { (void)c;   Box* s2_85246 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_85246->v = Value(({ Value t211192 = s2_85246->v; double(i32(num(t211192)) ^ i32(double(int32_t(u32(num(s2_85246->v)) << (u32(13.0) & 31))))); })));
(void)(s2_85246->v = Value(({ Value t211193 = s2_85246->v; double(i32(num(t211193)) ^ i32(double(u32(num(s2_85246->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_85246->v = Value(({ Value t211194 = s2_85246->v; double(i32(num(t211194)) ^ i32(double(int32_t(u32(num(s2_85246->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_85246->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// twice 127157
Value f14616(Value f4_85582, bool glowing_85535, Value g_85473) { 
if (!glowing_85535) {
{
(void)({ const Value t212303[] = {Value(0.0)}; call(f4_85582, undefined, t212303, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t212304[] = {Value(1.0)}; call(f4_85582, undefined, t212304, uint32_t(1)); });
(void)({ const Value t212305 = g_85473; ({ const Value t212306[] = {Value(false)}; invoke(t212305, NM(1713), SITE(132166), t212306, uint32_t(1)); }); });
(void)({ const Value t212307[] = {Value(2.0)}; call(f4_85582, undefined, t212307, uint32_t(1)); });
(void)({ const Value t212308 = g_85473; ({ const Value t212309[] = {Value(true)}; invoke(t212308, NM(1713), SITE(132167), t212309, uint32_t(1)); }); });
return undefined;
}
// lights 127411
Value w14640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_85692 = c[0]; Value K_85693 = c[1]; Value L2_85694 = c[2]; Value s2_85695 = c[3]; Value time_85696 = c[4]; 
Value dark4_85697 = get(L2_85694, NM(189), SITE(132450)); Value T4_85698 = get(self, NM(1415), SITE(132451));
for (Walk t212602(near13_85692); t212602.next();) { Value q2_85699 = t212602.now();
{
Value O2_85700 = listed({get(q2_85699, NM(0), SITE(132452)), get(q2_85699, NM(33), SITE(132453)), get(q2_85699, NM(88), SITE(132454))});
Value Q0_85702 = null;
for (Walk t212603(get(q2_85699, NM(226), SITE(132455))); t212603.next();) { Value l_85704 = t212603.now();
{
Value on13_85705 = (truthy(get(l_85704, NM(2957), SITE(132456))) ? Value(1.0) : ({ const Value t212604[] = {dark4_85697, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t212604, uint32_t(3)); }));
if (less(on13_85705, Value(0.02), 0)) {
continue;
}
(void)({ const Value t212605 = self; ({ const Value t212606[] = {f14641(get(l_85704, NM(584), SITE(132457)), O2_85700), get(l_85704, NM(108), SITE(132458)), get(l_85704, NM(110), SITE(132459)), Value((num(get(l_85704, NM(75), SITE(132460))) * num(on13_85705)))}; invoke(t212605, NM(227), SITE(132461), t212606, uint32_t(4)); }); });
if (truthy(get(self, NM(803), SITE(132462)))) {
(void)({ const Value t212607 = self; ({ const Value t212608[] = {f14641(get(l_85704, NM(584), SITE(132463)), O2_85700), Value(Jmin(0.34, (num(get(l_85704, NM(108), SITE(132464))) * 0.3))), get(l_85704, NM(110), SITE(132465)), Value(((num(get(l_85704, NM(75), SITE(132466))) * num(on13_85705)) * 0.75)), get(self, NM(803), SITE(132467))}; invoke(t212607, NM(1436), SITE(132468), t212608, uint32_t(5)); }); });
}
if (truthy(get(l_85704, NM(1649), SITE(132469)))) {
{
Value S37_85706 = ({ Value t212609 = Q0_85702; if (!truthy(t212609)) { t212609 = ({ const Value t212610 = T4_85698; ({ const Value t212611[] = {get(q2_85699, NM(64), SITE(132470)), Value(object())}; invoke(t212610, NM(6), SITE(132471), t212611, uint32_t(2)); }); }); Q0_85702 = t212609; } t212609; }); Value sl_85707 = ({ const Value t212613 = l_85704; Value t212612 = get(t212613, NM(620), SITE(132472)); if (!truthy(t212612)) { t212612 = ({ const Value t212614 = Value(function(w14642, "", 0, {l_85704, S37_85706, T4_85698, q2_85699}, 2)); call(t212614, undefined, nullptr, uint32_t(0)); }); set(t212613, NM(620), t212612, SITE(132473)); } t212612; }); Value y_85708 = f14641(get(l_85704, NM(1649), SITE(132474)), O2_85700);
(void)({ const Value t212615 = y_85708; const Value t212616 = Value(1.0); const Value t212617 = element(t212615, t212616); const Value t212618 = add(t212617, Value(0.05)); put(t212615, t212616, t212618); t212618; });
(void)({ const Value t212619 = self; ({ const Value t212620[] = {y_85708, Value(9.0), get(l_85704, NM(110), SITE(132475)), Value((0.34 * num(on13_85705))), sl_85707}; invoke(t212619, NM(805), SITE(132476), t212620, uint32_t(5)); }); });
}
}
}
}
for (Walk t212621(get(q2_85699, NM(860), SITE(132477))); t212621.next();) { Value p_85712 = t212621.now();
if ((less(get(K_85693, NM(1295), SITE(132478)), Value(0.1), 1) && less(dark4_85697, Value(0.2), 1))) {
{
Value e_85713 = f14641(get(p_85712, NM(584), SITE(132479)), O2_85700); double d_85714 = ({ double t212624 = ({ Value t212622 = element(e_85713, 0.0); (num(t212622) - num(element(get(self, NM(783), SITE(132480)), 0.0))); }); Jhypot(t212624, ({ Value t212623 = element(e_85713, 2.0); (num(t212623) - num(element(get(self, NM(783), SITE(132481)), 2.0))); })); });
if (((d_85714 > 8.0) && (d_85714 < 260.0))) {
{
double a2_85715 = ({ double t212627 = ({ double t212625 = (0.9 * num(dark4_85697)); (t212625 * num(get(K_85693, NM(1295), SITE(132482)))); }); (t212627 * (1.0 - num(({ const Value t212626[] = {Value(d_85714), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t212626, uint32_t(3)); })))); });
(void)({ const Value t212628 = self; ({ const Value t212629[] = {e_85713, Value((0.16 + (d_85714 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_85715)}; invoke(t212628, NM(805), SITE(132483), t212629, uint32_t(4)); }); });
if (truthy(get(self, NM(803), SITE(132484)))) {
(void)({ const Value t212630 = self; ({ const Value t212631[] = {e_85713, Value((0.05 + (d_85714 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_85715 * 0.6)), get(self, NM(803), SITE(132485))}; invoke(t212630, NM(1436), SITE(132486), t212631, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t212632(({ const Value t212633 = get(q2_85699, NM(2996), SITE(132487)); truthy(t212633) ? t212633 : Value(array()); })); t212632.next();) { Value m3_85716 = t212632.now();
{
Value n3_85717 = ({ const Value t212639 = ({ Value t212635; t212635 = ({ const Value t212636 = get(self, NM(30), SITE(132488)); const Value t212637 = get(t212636, NM(1634), SITE(132489)); if (t212637.none()) goto L212634; ({ const Value t212638[] = {get(m3_85716, NM(64), SITE(132490))}; call(t212637, t212636, t212638, uint32_t(1)); }); }); L212634: t212635; }); !t212639.none() ? t212639 : Value(0.0); });
(void)({ const Value t212640 = self; ({ const Value t212641[] = {f14641(element(get(m3_85716, NM(584), SITE(132491)), n3_85717), O2_85700), Value(0.55), ({ Value t212642 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t212642, (equal(n3_85717, Value(2.0)) ? 0.0 : (equal(n3_85717, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t212640, NM(227), SITE(132492), t212641, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_85695; undefined; });
(void)({ time_85696; undefined; });
return undefined;
}
// a2 127979
Value f14709(double f3_86037) { Globals& G = *now_; 
return ({ const Value t213237[] = {({ const Value t213238[] = {Value((-140.0)), Value(140.0), ({ const Value t213239[] = {Value(f3_86037)}; call(G.clamp13_3863, undefined, t213239, uint32_t(1)); })}; call(G.mix10_3864, undefined, t213238, uint32_t(3)); })}; call(G.rad_3865, undefined, t213237, uint32_t(1)); });
}
// scale 128405
Value w14753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86270 = c[0]; Value c2_86271 = c[1]; Value ink_86272 = c[2]; 
const Value t213744 = c2_86271; needObject(t213744); Value r_86273 = get(t213744, NM(108), SITE(133467)); Value n3_86274 = get(t213744, NM(511), SITE(133468)); const Value t213745 = listOf(get(c2_86271, NM(64), SITE(133469))); Value lo_86275 = element(t213745, 0.0); Value hi_86276 = element(t213745, 1.0); Value kc_86277 = get(p_86270, NM(3175), SITE(133470)); Value X_86278 = ({ Value t213746 = get(c2_86271, NM(0), SITE(133471)); add(t213746, element(get(c2_86271, NM(833), SITE(133472)), 0.0)); }); Value Y_86279 = ({ Value t213747 = get(c2_86271, NM(207), SITE(133473)); add(t213747, element(get(c2_86271, NM(833), SITE(133474)), 1.0)); }); double ro_86280 = (num(r_86273) * ((less(get(c2_86271, NM(3190), SITE(133478)), Value(0.9), 1) && !truthy(get(c2_86271, NM(212), SITE(133479)))) ? 0.92 : (truthy(({ const Value t213748 = element(get(c2_86271, NM(833), SITE(133476)), 0.0); truthy(t213748) ? t213748 : element(get(c2_86271, NM(833), SITE(133477)), 1.0); })) ? (truthy(get(c2_86271, NM(212), SITE(133475))) ? 1.0 : 0.8) : 0.9))); Value I2_86281 = get(c2_86271, NM(2462), SITE(133480));
(void)({ const Value t213749 = lo_86275; set(c2_86271, NM(1035), t213749, SITE(133481)); t213749; });
(void)({ const Value t213750 = hi_86276; set(c2_86271, NM(600), t213750, SITE(133482)); t213750; });
if (truthy(get(c2_86271, NM(1147), SITE(133483)))) {
{
}
}
if (truthy(get(c2_86271, NM(1256), SITE(133484)))) {
{
Value a2_86285 = ({ const Value t213751 = self; ({ const Value t213752[] = {c2_86271, element(get(c2_86271, NM(1256), SITE(133485)), 0.0)}; invoke(t213751, NM(3184), SITE(133486), t213752, uint32_t(2)); }); }); Value b_86286 = ({ const Value t213753 = self; ({ const Value t213754[] = {c2_86271, element(get(c2_86271, NM(1256), SITE(133487)), 1.0)}; invoke(t213753, NM(3184), SITE(133488), t213754, uint32_t(2)); }); });
(void)({ const Value t213755 = p_86270; ({ const Value t213756[] = {X_86278, Y_86279, Value((ro_86280 - (num(r_86273) * 0.06))), Value(({ double t213757 = (num(r_86273) * 0.1); Jmax(t213757, (1.0 / num(kc_86277))); })), ({ const Value t213758[] = {TX(13014), TX(13015)}; call(ink_86272, undefined, t213758, uint32_t(2)); }), Value(Jmin(num(a2_86285), num(b_86286))), Value(Jmax(num(a2_86285), num(b_86286)))}; invoke(t213755, NM(313), SITE(133489), t213756, uint32_t(7)); }); });
}
}
double many4_86283 = ((({ double t213760 = ((((std::fabs(({ Value t213759 = element(get(c2_86271, NM(75), SITE(133490)), 1.0); (num(t213759) - num(element(get(c2_86271, NM(75), SITE(133491)), 0.0))); })) * M_PI) / 180.0) * ro_86280) * num(kc_86277)); (t213760 / (num(n3_86274) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_86287 = 0.0;
for (; ({ double t213762 = i_86287; (t213762 <= (num(n3_86274) * many4_86283)); }); (i_86287 = (i_86287 + 1.0))) {
{
Value a2_86288 = ({ const Value t213763 = self; ({ const Value t213764[] = {c2_86271, ({ const Value t213765[] = {lo_86275, hi_86276, Value(((i_86287 / num(n3_86274)) / many4_86283))}; call(G.mix10_3864, undefined, t213765, uint32_t(3)); })}; invoke(t213763, NM(3184), SITE(133492), t213764, uint32_t(2)); }); }); double C4_86289 = std::cos(num(a2_86288)); double s2_86290 = std::sin(num(a2_86288)); double l_86291 = (num(r_86273) * (truthy(Jmod(i_86287, many4_86283)) ? 0.09 : 0.16));
(void)({ const Value t213766 = p_86270; ({ const Value t213767[] = {I2_86281, Value(f14754((truthy(Jmod(i_86287, many4_86283)) ? 0.025 : 0.045), r_86273, kc_86277)), add(X_86278, Value((C4_86289 * ro_86280))), add(Y_86279, Value((s2_86290 * ro_86280))), add(X_86278, Value((C4_86289 * (ro_86280 - l_86291)))), add(Y_86279, Value((s2_86290 * (ro_86280 - l_86291))))}; invoke(t213766, NM(204), SITE(133493), t213767, uint32_t(6)); }); });
}
} }
(void)({ const double t213768 = ro_86280; set(c2_86271, NM(3191), Value(t213768), SITE(133494)); t213768; });
return undefined;
}
// door 129718
Value w14876(const Call& c) { (void)c;     Value D9_86832 = c[0]; 
Value I2_86833 = TX(13175);
(void)({ const Value t215644 = D9_86832; ({ const Value t215645[] = {I2_86833, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t215644, NM(166), SITE(134598), t215645, uint32_t(2)); }); });
(void)({ const Value t215646 = D9_86832; ({ const Value t215647[] = {I2_86833, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t215646, NM(313), SITE(134599), t215647, uint32_t(4)); }); });
(void)({ const Value t215648 = D9_86832; ({ const Value t215649[] = {TX(13176), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t215648, NM(201), SITE(134600), t215649, uint32_t(2)); }); });
(void)({ const Value t215650 = D9_86832; ({ const Value t215651[] = {TX(13177), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t215650, NM(168), SITE(134601), t215651, uint32_t(4)); }); });
(void)({ const Value t215652 = D9_86832; ({ const Value t215653[] = {({ const Value t215654 = D9_86832; ({ const Value t215655[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t215654, NM(40), SITE(134602), t215655, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(3.0)}; invoke(t215652, NM(166), SITE(134603), t215653, uint32_t(4)); }); });
(void)({ const Value t215656 = D9_86832; ({ const Value t215657[] = {({ const Value t215658 = D9_86832; ({ const Value t215659[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t215658, NM(40), SITE(134604), t215659, uint32_t(3)); }); }), Value(0.4), TX(2466), Value(0.7), Value(3.0)}; invoke(t215656, NM(313), SITE(134605), t215657, uint32_t(5)); }); });
(void)({ const Value t215660 = D9_86832; ({ const Value t215661[] = {({ const Value t215662 = D9_86832; ({ const Value t215663[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t215662, NM(212), SITE(134606), t215663, uint32_t(5)); }); }), TX(2447), Value(0.9), Value(1.2)}; invoke(t215660, NM(166), SITE(134607), t215661, uint32_t(4)); }); });
return undefined;
}
// blank2 130332
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value el2_86934 = c[0]; 
Value c2_86935 = ({ const Value t216357 = el2_86934; ({ const Value t216358[] = {TX(311), G.LIVE4_3934}; invoke(t216357, NM(605), SITE(134950), t216358, uint32_t(2)); }); });
(void)({ const Value t216359 = c2_86935; invoke(t216359, NM(54), SITE(134951), nullptr, uint32_t(0)); });
(void)({ const Value t216360 = c2_86935; ({ const Value t216361[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t216360, NM(1020), SITE(134952), t216361, uint32_t(6)); }); });
(void)({ const Value t216362 = c2_86935; ({ const Value t216363[] = {Value(0.0), Value(0.0), get(el2_86934, NM(51), SITE(134953)), get(el2_86934, NM(344), SITE(134954))}; invoke(t216362, NM(1723), SITE(134955), t216363, uint32_t(4)); }); });
return c2_86935;
}
// upright2 130343
Value w14911(const Call& c) { (void)c;     Value box10_86939 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t216372 = get(box10_86939, NM(167), SITE(134960)); less(t216372, get(box10_86939, NM(30), SITE(134961)), 1); }) : ({ Value t216373 = global(NM(35), SITE(134962)); less(t216373, global(NM(34), SITE(134963)), 1); })));
}
// lensOf 130757
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value i_87169 = c[0]; 
return ({ Value t216937; t216937 = ({ const Value t216938 = element(G.BIKES3_3963, i_87169); if (t216938.none()) goto L216936; get(t216938, NM(616), SITE(135501)); }); L216936: t216937; });
}
// sheet 130903
Value w14965(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6214;
}
// function 131006
Value w14975(const Call& c) { (void)c;     Value q2_87194 = c[0]; 
return Value(({ Value t217004 = get(q2_87194, NM(1117), SITE(135552)); less(t217004, get(q2_87194, NM(852), SITE(135553)), 0); }));
}
// crossed 131311
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value o_87347 = c[0]; Value u_87348 = c[1]; 
(void)({ const Value t217217[] = {o_87347, Value(G.STAND2_4002), Value((-3.0)), Value(8.0), TX(931), TX(931)}; call(G.pose2_4018, undefined, t217217, uint32_t(6)); });
(void)({ const Value t217218 = o_87347; const Value t217219 = Value(2.0); const Value t217220 = element(t217218, t217219); const Value t217221 = add(t217220, Value(({ double t217222 = (std::sin((num(u_87348) * 3.0)) * 2.0); (t217222 * G.D5_3978); }))); put(t217218, t217219, t217221); t217221; });
return undefined;
}
// gap 131376
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value o_87377 = c[0]; Value u_87378 = c[1]; 
double s2_87379 = (0.5 + ({ double t217291 = (0.5 * std::cos((num(u_87378) * 2.4))); (t217291 * (less(u_87378, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t217292[] = {o_87377, Value(G.STAND2_4002), Value((-2.0)), Value(0.0), TX(13285), TX(13285)}; call(G.pose2_4018, undefined, t217292, uint32_t(6)); });
(void)({ const double t217293 = 0.3; put(o_87377, Value(9.0), Value(t217293)); t217293; });
(void)({ const double t217294 = 0.32; put(o_87377, Value(11.0), Value(t217294)); t217294; });
(void)({ const double t217296 = (-num(({ const Value t217295[] = {Value(0.05), Value(0.18), Value(s2_87379)}; call(G.mix13_3984, undefined, t217295, uint32_t(3)); }))); put(o_87377, Value(13.0), Value(t217296)); t217296; });
return undefined;
}
// lean 132251
Value w15069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87619 = c[0]; Value y_87620 = c[1]; 
(void)({ const Value t218095 = self; ({ const Value t218096[] = {x_87619, y_87620}; invoke(t218095, NM(909), SITE(136372), t218096, uint32_t(2)); }); });
return listed({get(self, NM(1767), SITE(136373)), get(self, NM(3218), SITE(136374))});
}
// outside 133873
Value w15172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(138622)), TX(13334)) && less(get(get(self, NM(584), SITE(138623)), NM(152), SITE(138624)), Value(0.8), 1)));
}
// P14 134150
Value f15187(double u_88655, double v_88656, double w_88657, Value E12_88658, Value E2_88659, Value E32_88660, double dx_88630, double dy_88631, double dz_88632) { 
return listed({Value(({ double t221263 = ({ double t221262 = (dx_88630 + (num(element(E12_88658, 0.0)) * u_88655)); (t221262 + (num(element(E2_88659, 0.0)) * v_88656)); }); (t221263 + (num(element(E32_88660, 0.0)) * w_88657)); })), Value(({ double t221265 = ({ double t221264 = (dy_88631 + (num(element(E12_88658, 1.0)) * u_88655)); (t221264 + (num(element(E2_88659, 1.0)) * v_88656)); }); (t221265 + (num(element(E32_88660, 1.0)) * w_88657)); })), Value(({ double t221267 = ({ double t221266 = (dz_88632 + (num(element(E12_88658, 2.0)) * u_88655)); (t221266 + (num(element(E2_88659, 2.0)) * v_88656)); }); (t221267 + (num(element(E32_88660, 2.0)) * w_88657)); }))});
}
// function 134199
Value w15191(const Call& c) { (void)c;   const double r_88707 = num(c.fn->held_()[0]);  Value k_88709 = c[0]; 
return Value((num(k_88709) * r_88707));
}
// css7 134308
Value w15201(const Call& c) { (void)c;     Value c2_88807 = c[0]; Value t221544 = c[1]; if (t221544.undef()) t221544 = Value(1.0); Value a2_88808 = t221544; 
return glue({TX(75), ({ const Value t221545 = c2_88807; ({ const Value t221546[] = {Value(function(w15202, "", 1, {}, 2))}; invoke(t221545, NM(41), SITE(139311), t221546, uint32_t(1)); }); }), TX(25), a2_88808, TX(76)});
}
// X 134567
double f15224(double v_88864, Value box10_88857, Value m3_88860, Value k_88859) { 
return ({ double t221690 = (num(get(box10_88857, NM(30), SITE(139470))) / 2.0); (t221690 + ((v_88864 - num(m3_88860)) * num(k_88859))); });
}
// rename 135210
Value w15309(const Call& c) { (void)c; Value self = c.self;    Value name_89192 = c[0]; 
Value n3_89193 = ({ const Value t222783 = ({ const Value t222782 = ({ const Value t222781 = name_89192; truthy(t222781) ? t222781 : TX(26); }); invoke(t222782, NM(1037), SITE(140609), nullptr, uint32_t(0)); }); ({ const Value t222784[] = {Value(0.0), Value(18.0)}; invoke(t222783, NM(197), SITE(140610), t222784, uint32_t(2)); }); });
if (truthy(n3_89193)) {
{
(void)({ const Value t222785 = n3_89193; set(get(self, NM(919), SITE(140611)), NM(18), t222785, SITE(140612)); t222785; });
(void)({ const Value t222786 = self; invoke(t222786, NM(54), SITE(140613), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(919), SITE(140614)), NM(18), SITE(140615));
}
// function 135632
Value w15365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t223303 = self; ({ const Value t223304[] = {get(self, NM(92), SITE(141180)), get(self, NM(104), SITE(141181))}; invoke(t223303, NM(1849), SITE(141182), t223304, uint32_t(2)); }); });
}
// on 135917
Value w15391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_89404 = c[0]; Value t223473 = c[1]; if (t223473.undef()) t223473 = Value(object()); Value d_89405 = t223473; 
Value k_89406 = ({ const Value t223474 = element(G.NAMES9_4136, e_89404); truthy(t223474) ? t223474 : e_89404; });
if (!truthy(({ const Value t223475 = self; invoke(t223475, NM(3400), SITE(141376), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t223476 = self; invoke(t223476, NM(102), SITE(141377), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_89407 = get(self, NM(919), SITE(141378)); Value p_89408 = get(self, NM(3012), SITE(141379)); Value W8_89409 = get(self, NM(1022), SITE(141380)); bool first3_89410 = !truthy(element(get(n3_89407, NM(2234), SITE(141381)), k_89406));
(void)({ const double t223477 = 1.0; put(get(n3_89407, NM(2234), SITE(141382)), k_89406, Value(t223477)); t223477; });
(void)({ const Value t223478 = get(self, NM(104), SITE(141383)); set(self, NM(3403), t223478, SITE(141384)); t223478; });
{ const Value t223479 = k_89406; int t223480 = -1; if (t223480 < 0 && equal(t223479, TX(4387))) t223480 = 0; if (t223480 < 0 && equal(t223479, TX(2594))) t223480 = 1; if (t223480 < 0 && equal(t223479, TX(4640))) t223480 = 2; if (t223480 < 0 && equal(t223479, TX(13511))) t223480 = 3; if (t223480 < 0 && equal(t223479, TX(1416))) t223480 = 4; if (t223480 < 0 && equal(t223479, TX(20))) t223480 = 5; if (t223480 < 0 && equal(t223479, TX(2964))) t223480 = 6; if (t223480 < 0 && equal(t223479, TX(13512))) t223480 = 7; if (t223480 < 0 && equal(t223479, TX(4271))) t223480 = 8; if (t223480 < 0 && equal(t223479, TX(13513))) t223480 = 9; if (t223480 < 0 && equal(t223479, TX(13514))) t223480 = 10; if (t223480 < 0 && equal(t223479, TX(13515))) t223480 = 11; if (t223480 < 0 && equal(t223479, TX(2830))) t223480 = 12; if (t223480 < 0 && equal(t223479, TX(13516))) t223480 = 13; if (t223480 < 0 && equal(t223479, TX(2570))) t223480 = 14; if (t223480 < 0 && equal(t223479, TX(4139))) t223480 = 15; if (t223480 < 0 && equal(t223479, TX(2571))) t223480 = 16; if (t223480 < 0 && equal(t223479, TX(13517))) t223480 = 17; if (t223480 < 0 && equal(t223479, TX(4775))) t223480 = 18; if (t223480 < 0 && equal(t223479, TX(4638))) t223480 = 19; if (t223480 < 0 && equal(t223479, TX(7090))) t223480 = 20; if (t223480 < 0 && equal(t223479, TX(13518))) t223480 = 21; if (t223480 < 0 && equal(t223479, TX(52))) t223480 = 22; if (t223480 < 0 && equal(t223479, TX(4780))) t223480 = 23; if (t223480 < 0 && equal(t223479, TX(4399))) t223480 = 24; if (t223480 < 0 && equal(t223479, TX(7970))) t223480 = 25; if (t223480 < 0 && equal(t223479, TX(2587))) t223480 = 26; if (t223480 < 0 && equal(t223479, TX(13519))) t223480 = 27; switch (t223480) {
case 0: {
{
Value stay_89411 = ({ const Value t223481[] = {({ Arr* t223482 = array(2); spread(t223482, ({ const Value t223483 = get(self, NM(1341), SITE(141385)); ({ const Value t223484[] = {Value(function(w15392, "", 1, {}, 2))}; invoke(t223483, NM(41), SITE(141386), t223484, uint32_t(1)); }); })); spread(t223482, ({ const Value t223485 = get(self, NM(424), SITE(141387)); ({ const Value t223486[] = {Value(function(w15393, "", 1, {}, 2))}; invoke(t223485, NM(41), SITE(141388), t223486, uint32_t(1)); }); })); Value{t223482}; })}; construct(global(NM(433), SITE(141389)), t223481, uint32_t(1)); });
(void)({ const Value t223494 = ({ const Value t223487 = global(NM(2), SITE(141390)); ({ const Value t223488[] = {({ const Value t223492 = ({ const Value t223489 = global(NM(2), SITE(141391)); ({ const Value t223490[] = {({ const Value t223491 = get(self, NM(517), SITE(141392)); truthy(t223491) ? t223491 : Value(object()); })}; invoke(t223489, NM(3), SITE(141393), t223490, uint32_t(1)); }); }); ({ const Value t223493[] = {Value(function(w15394, "", 1, {stay_89411}, 2))}; invoke(t223492, NM(4), SITE(141394), t223493, uint32_t(1)); }); })}; invoke(t223487, NM(1065), SITE(141395), t223488, uint32_t(1)); }); }); set(self, NM(517), t223494, SITE(141396)); t223494; });
}
(void)({ const Value t223495 = self; invoke(t223495, NM(1616), SITE(141397), nullptr, uint32_t(0)); });
(void)({ const Value t223496 = self; invoke(t223496, NM(526), SITE(141398), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_89410 && ({ Value t223497 = get(self, NM(2396), SITE(141399)); equal(t223497, Value(G.READY_4122)); })) && less(get(self, NM(3402), SITE(141400)), Value(0.75), 1))) {
{
(void)({ const Value t223498 = self; ({ const Value t223499[] = {Value(0.12)}; invoke(t223498, NM(3152), SITE(141401), t223499, uint32_t(1)); }); });
(void)({ const Value t223500 = self; ({ const Value t223501[] = {Value(0.3), Value(0.0), listed({TX(1210), TX(13520), TX(964)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223500, NM(3404), SITE(141402), t223501, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_89410 && ({ Value t223502 = get(self, NM(2396), SITE(141403)); equal(t223502, Value(G.RUN3_4124)); }))) {
{
(void)({ const Value t223503 = self; ({ const Value t223504[] = {Value(0.25)}; invoke(t223503, NM(3152), SITE(141404), t223504, uint32_t(1)); }); });
(void)({ const Value t223505 = self; ({ const Value t223506[] = {Value(1.0), listed({TX(13521), TX(781)}), made(SHAPE(2131), {Value(0.5), Value(true)})}; invoke(t223505, NM(2613), SITE(141405), t223506, uint32_t(3)); }); });
(void)({ const Value t223507 = self; ({ const Value t223508[] = {Value(0.7), Value(1.0), TX(13522), made(SHAPE(2132), {Value(0.9)})}; invoke(t223507, NM(3404), SITE(141406), t223508, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t223509 = 1.0; set(self, NM(3391), Value(t223509), SITE(141407)); t223509; });
(void)({ const Value t223510 = self; ({ const Value t223511[] = {Value(3.0), Value(0.9)}; invoke(t223510, NM(2006), SITE(141408), t223511, uint32_t(2)); }); });
if (first3_89410) {
(void)({ const Value t223512 = self; ({ const Value t223513[] = {Value(0.45), Value(0.0), TX(13523), made(SHAPE(2133), {Value(0.5), Value(true)})}; invoke(t223512, NM(3404), SITE(141409), t223513, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t223514 = 1.0; set(self, NM(3391), Value(t223514), SITE(141410)); t223514; });
(void)({ const Value t223515 = self; ({ const Value t223516[] = {Value(1.0), Value(0.5)}; invoke(t223515, NM(2006), SITE(141411), t223516, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t223517 = self; invoke(t223517, NM(2180), SITE(141412), nullptr, uint32_t(0)); });
(void)({ const double t223518 = 0.0; set(self, NM(3391), Value(t223518), SITE(141413)); t223518; });
(void)({ const Value t223519 = self; ({ const Value t223520[] = {Value(0.3)}; invoke(t223519, NM(3152), SITE(141414), t223520, uint32_t(1)); }); });
(void)({ const Value t223521 = get(self, NM(104), SITE(141415)); set(n3_89407, NM(3406), t223521, SITE(141416)); t223521; });
(void)({ const Value t223522 = self; ({ const Value t223523[] = {Value(0.3), Value(1.0), TX(13524), made(SHAPE(2132), {Value(0.25)})}; invoke(t223522, NM(3404), SITE(141417), t223523, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t223524 = self; invoke(t223524, NM(2180), SITE(141418), nullptr, uint32_t(0)); });
(void)({ const double t223525 = 0.0; set(self, NM(3391), Value(t223525), SITE(141419)); t223525; });
({ const Value t223526 = p_89408; const Value t223528 = get(t223526, NM(3393), SITE(141420)); const double t223529 = (num(t223528) + 1.0); set(t223526, NM(3393), Value(t223529), SITE(141421)); t223529; });
(void)({ const Value t223530 = self; ({ const Value t223531[] = {Value(0.2)}; invoke(t223530, NM(3152), SITE(141422), t223531, uint32_t(1)); }); });
(void)({ const Value t223532 = self; ({ const Value t223533[] = {Value(1.0), (less(get(p_89408, NM(3393), SITE(141423)), Value(2.0), 1) ? listed({TX(721), TX(13525)}) : listed({TX(13525), TX(13521), TX(13526)})), made(SHAPE(2130), {Value(0.5)})}; invoke(t223532, NM(2613), SITE(141424), t223533, uint32_t(3)); }); });
(void)({ const Value t223534 = self; ({ const Value t223535[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2132), {add(Value(1.1), ({ const Value t223536 = self; invoke(t223536, NM(1250), SITE(141425), nullptr, uint32_t(0)); }))})}; invoke(t223534, NM(3404), SITE(141426), t223535, uint32_t(4)); }); });
if (less(get(p_89408, NM(3393), SITE(141427)), Value(1.0), 1)) {
(void)({ const Value t223537 = self; ({ const Value t223538[] = {Value((0.4 + (num(W8_89409) * 0.5))), Value(1.0), (less(W8_89409, Value(0.6), 1) ? listed({TX(13527), TX(721)}) : TX(721)), made(SHAPE(2134), {Value(1.6), Value(0.4)})}; invoke(t223537, NM(3404), SITE(141428), t223538, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_89410) {
{
(void)({ const Value t223539 = self; ({ const Value t223540[] = {Value(0.1)}; invoke(t223539, NM(3152), SITE(141429), t223540, uint32_t(1)); }); });
(void)({ const Value t223541 = self; ({ const Value t223542[] = {Value(0.75), Value(1.0), listed({TX(13521), TX(13525)}), made(SHAPE(2130), {Value(0.35)})}; invoke(t223541, NM(3404), SITE(141430), t223542, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_89410) {
(void)({ const Value t223543 = self; ({ const Value t223544[] = {Value(0.3), Value(1.0), listed({TX(13525), TX(13521), TX(721)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t223543, NM(3404), SITE(141431), t223544, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_89410) {
(void)({ const Value t223545 = self; ({ const Value t223546[] = {Value(0.3), Value(1.0), TX(13521), made(SHAPE(2130), {Value(0.3)})}; invoke(t223545, NM(3404), SITE(141432), t223546, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_89410 && ({ Value t223547 = get(self, NM(2396), SITE(141433)); equal(t223547, Value(G.RUN3_4124)); }))) {
(void)({ const Value t223548 = self; ({ const Value t223549[] = {Value(0.3), Value(1.0), listed({TX(13521), TX(781)}), made(SHAPE(2130), {Value(0.4)})}; invoke(t223548, NM(3404), SITE(141434), t223549, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_89410) {
(void)({ const Value t223550 = self; ({ const Value t223551[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3407), SITE(141435))) ? TX(721) : listed({TX(13521), TX(721), TX(781)})), made(SHAPE(2130), {Value(0.3)})}; invoke(t223550, NM(3404), SITE(141436), t223551, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_89410) {
(void)({ const Value t223552 = self; ({ const Value t223553[] = {Value(0.25), Value(1.0), listed({TX(964), TX(1210)}), made(SHAPE(2130), {Value(0.3)})}; invoke(t223552, NM(3404), SITE(141437), t223553, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t223554 = self; ({ const Value t223555[] = {Value(2.0), TX(976), made(SHAPE(2130), {Value(0.8)})}; invoke(t223554, NM(2613), SITE(141438), t223555, uint32_t(3)); }); });
(void)({ const Value t223556 = self; ({ const Value t223557[] = {Value(0.5), Value(2.0), TX(13528), made(SHAPE(2132), {Value(0.9)})}; invoke(t223556, NM(3404), SITE(141439), t223557, uint32_t(4)); }); });
(void)({ const Value t223558 = self; ({ const Value t223559[] = {Value(0.3)}; invoke(t223558, NM(3152), SITE(141440), t223559, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t223560 = self; ({ const Value t223561[] = {Value(0.6), Value(1.0), listed({TX(13525), TX(13526)}), made(SHAPE(2130), {Value(0.4)})}; invoke(t223560, NM(3404), SITE(141441), t223561, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t223562 = self; ({ const Value t223563[] = {Value(2.0), Value(0.3)}; invoke(t223562, NM(2006), SITE(141442), t223563, uint32_t(2)); }); });
(void)({ const Value t223564 = self; ({ const Value t223565[] = {Value(3.0), listed({TX(976), TX(13521)}), made(SHAPE(2131), {Value(0.9), Value(true)})}; invoke(t223564, NM(2613), SITE(141443), t223565, uint32_t(3)); }); });
(void)({ const Value t223566 = self; ({ const Value t223567[] = {Value(0.7), Value(2.0), listed({TX(13525), TX(13526)}), made(SHAPE(2134), {Value(2.2), Value(0.7)})}; invoke(t223566, NM(3404), SITE(141444), t223567, uint32_t(4)); }); });
(void)({ const Value t223568 = self; ({ const Value t223569[] = {Value(0.5), Value(2.0), TX(13529), made(SHAPE(2132), {Value(3.0)})}; invoke(t223568, NM(3404), SITE(141445), t223569, uint32_t(4)); }); });
(void)({ const double t223570 = 0.75; set(self, NM(3390), Value(t223570), SITE(141446)); t223570; });
(void)({ const bool t223571 = true; set(n3_89407, NM(1857), Value(t223571), SITE(141447)); t223571; });
break;
}
case 16: {
(void)({ const Value t223572 = self; ({ const Value t223573[] = {Value(1.0), Value(0.4)}; invoke(t223572, NM(2006), SITE(141448), t223573, uint32_t(2)); }); });
(void)({ const Value t223574 = self; ({ const Value t223575[] = {Value(2.0), listed({TX(13525), TX(13521), TX(13526)}), made(SHAPE(2130), {Value(0.6)})}; invoke(t223574, NM(2613), SITE(141449), t223575, uint32_t(3)); }); });
(void)({ const Value t223576 = self; ({ const Value t223577[] = {Value(0.3), Value(2.0), TX(13529), made(SHAPE(2132), {Value(1.4)})}; invoke(t223576, NM(3404), SITE(141450), t223577, uint32_t(4)); }); });
(void)({ const bool t223578 = true; set(n3_89407, NM(1857), Value(t223578), SITE(141451)); t223578; });
break;
}
case 17: {
(void)({ const Value t223579 = self; ({ const Value t223580[] = {Value(2.0), Value(0.3)}; invoke(t223579, NM(2006), SITE(141452), t223580, uint32_t(2)); }); });
(void)({ const Value t223581 = self; ({ const Value t223582[] = {Value(3.0), TX(976), made(SHAPE(2131), {Value(1.0), Value(true)})}; invoke(t223581, NM(2613), SITE(141453), t223582, uint32_t(3)); }); });
(void)({ const Value t223583 = self; ({ const Value t223584[] = {Value(0.5), Value(2.0), TX(13521), made(SHAPE(2134), {Value(1.3), Value(0.7)})}; invoke(t223583, NM(3404), SITE(141454), t223584, uint32_t(4)); }); });
(void)({ const Value t223585 = self; ({ const Value t223586[] = {Value(0.5), Value(2.0), TX(13528), made(SHAPE(2132), {Value(0.8)})}; invoke(t223585, NM(3404), SITE(141455), t223586, uint32_t(4)); }); });
(void)({ const double t223587 = 0.8; set(self, NM(3390), Value(t223587), SITE(141456)); t223587; });
(void)({ const bool t223588 = true; set(n3_89407, NM(933), Value(t223588), SITE(141457)); t223588; });
break;
}
case 18: {
(void)({ const bool t223589 = true; set(n3_89407, NM(1187), Value(t223589), SITE(141458)); t223589; });
(void)({ const bool t223591 = ({ const bool t223590 = false; set(n3_89407, NM(3408), Value(t223590), SITE(141459)); t223590; }); set(n3_89407, NM(2298), Value(t223591), SITE(141460)); t223591; });
if (truthy(get(get(n3_89407, NM(2234), SITE(141461)), NM(2039), SITE(141462)))) {
{
(void)({ const Value t223592 = self; invoke(t223592, NM(1317), SITE(141463), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t223593 = self; ({ const Value t223594[] = {Value(2.0), Value(0.4)}; invoke(t223593, NM(2006), SITE(141464), t223594, uint32_t(2)); }); });
(void)({ const Value t223595 = self; ({ const Value t223596[] = {Value(3.0), TX(976), made(SHAPE(2130), {Value(0.8)})}; invoke(t223595, NM(2613), SITE(141465), t223596, uint32_t(3)); }); });
(void)({ const Value t223597 = self; ({ const Value t223598[] = {Value(0.8), Value(3.0), TX(13528), made(SHAPE(2132), {Value((1.3 + (0.8 * num(({ const Value t223599 = self; invoke(t223599, NM(1250), SITE(141466), nullptr, uint32_t(0)); })))))})}; invoke(t223597, NM(3404), SITE(141467), t223598, uint32_t(4)); }); });
(void)({ const Value t223600 = self; ({ const Value t223601[] = {Value(0.7), Value(3.0), TX(13530), made(SHAPE(2132), {Value((4.0 + (2.0 * num(({ const Value t223602 = self; invoke(t223602, NM(1250), SITE(141468), nullptr, uint32_t(0)); })))))})}; invoke(t223600, NM(3404), SITE(141469), t223601, uint32_t(4)); }); });
(void)({ const double t223603 = 0.5; set(self, NM(3390), Value(t223603), SITE(141470)); t223603; });
(void)({ const bool t223604 = true; set(n3_89407, NM(933), Value(t223604), SITE(141471)); t223604; });
(void)({ const Value t223605 = self; invoke(t223605, NM(3409), SITE(141472), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t223606 = self; invoke(t223606, NM(2298), SITE(141473), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t223607 = self; invoke(t223607, NM(3410), SITE(141474), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t223608 = p_89408; const Value t223610 = get(t223608, NM(3395), SITE(141475)); const double t223611 = (num(t223610) + 1.0); set(t223608, NM(3395), Value(t223611), SITE(141476)); t223611; });
(void)({ const Value t223612 = self; ({ const Value t223613[] = {Value(1.0), (less(get(p_89408, NM(3395), SITE(141477)), Value(1.0), 1) ? TX(721) : listed({TX(13526), TX(13525), TX(721)})), made(SHAPE(2130), {Value(0.4)})}; invoke(t223612, NM(2613), SITE(141478), t223613, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t223614 = self; invoke(t223614, NM(3411), SITE(141479), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t223615 = get(self, NM(104), SITE(141480)); set(n3_89407, NM(459), t223615, SITE(141481)); t223615; });
(void)({ const Value t223616 = get(d_89405, NM(75), SITE(141482)); set(n3_89407, NM(1954), t223616, SITE(141483)); t223616; });
(void)({ const Value t223617 = get(d_89405, NM(76), SITE(141484)); set(n3_89407, NM(1907), t223617, SITE(141485)); t223617; });
break;
}
case 24: {
(void)({ const Value t223618 = self; ({ const Value t223619[] = {d_89405}; invoke(t223618, NM(3412), SITE(141486), t223619, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t223620 = self; ({ const Value t223621[] = {({ const Value t223623 = ({ const Value t223622 = get(d_89405, NM(75), SITE(141487)); !t223622.none() ? t223622 : get(d_89405, NM(1777), SITE(141488)); }); !t223623.none() ? t223623 : Value(100.0); })}; invoke(t223620, NM(3413), SITE(141489), t223621, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t223624 = self; ({ const Value t223625[] = {d_89405}; invoke(t223624, NM(3414), SITE(141490), t223625, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t223626 = self; ({ const Value t223627[] = {({ const Value t223628 = get(d_89405, NM(76), SITE(141491)); !t223628.none() ? t223628 : Value(99.0); })}; invoke(t223626, NM(3415), SITE(141492), t223627, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 135927
Value w15393(const Call& c) { (void)c;     Value p2_89413 = c[0]; 
return get(get(p2_89413, NM(110), SITE(141496)), NM(889), SITE(141497));
}
// deal 136603
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_89621 = c[0]; 
if (truthy(({ const Value t224538 = ({ const bool t224535 = ((!truthy(({ const Value t224532 = self; invoke(t224532, NM(3438), SITE(142360), nullptr, uint32_t(0)); })) || !truthy(({ const Value t224533 = self; invoke(t224533, NM(102), SITE(142361), nullptr, uint32_t(0)); }))) || ({ Value t224534 = get(self, NM(2396), SITE(142362)); equal(t224534, Value(G.RUN3_4124)); })); t224535 ? Value(t224535) : get(self, NM(3440), SITE(142363)); }); truthy(t224538) ? t224538 : Value(less(({ const Value t224537 = add(({ const Value t224536 = get(self, NM(3441), SITE(142364)); truthy(t224536) ? t224536 : Value(0.0); }), dt_89621); set(self, NM(3441), t224537, SITE(142365)); t224537; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t224539 = 0.0; set(self, NM(3441), Value(t224539), SITE(142366)); t224539; });
Value need3_89622 = Value(object());
for (Walk t224540(G.HAND_4135); t224540.next();) { Value g_89623 = t224540.now();
{
(void)({ const Value t224542 = add(({ const Value t224541 = element(need3_89622, g_89623); truthy(t224541) ? t224541 : Value(0.0); }), Value(1.0)); put(need3_89622, g_89623, t224542); t224542; });
if (((({ Value t224543 = get(self, NM(1022), SITE(142367)); less(t224543, element(element(G.KIND12_4130, g_89623), 2.0), 0); }) || !truthy(element(get(self, NM(1484), SITE(142368)), g_89623))) || ({ Value t224545 = lengthOf(({ const Value t224544 = element(get(self, NM(527), SITE(142369)), g_89623); truthy(t224544) ? t224544 : Value(array()); }), SITE(142370)); less(t224545, element(need3_89622, g_89623), 3); }))) {
continue;
}
Value S37_89624 = get(self, NM(3387), SITE(142371)); double top2_89625 = (0.36 + (0.7 * num(get(self, NM(1022), SITE(142372))))); Value L2_89626 = ({ const Value t224546 = element(get(self, NM(1484), SITE(142373)), g_89623); ({ const Value t224547[] = {Value(function(w15461, "", 1, {Value(top2_89625), g_89623, S37_89624, self}, 2))}; invoke(t224546, NM(4), SITE(142374), t224547, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_89626, SITE(142375)))) {
continue;
}
Value c2_89627 = element(L2_89626, double(i32(({ Value t224549 = ({ const Value t224548 = self; invoke(t224548, NM(1250), SITE(142376), nullptr, uint32_t(0)); }); (num(t224549) * num(lengthOf(L2_89626, SITE(142377)))); })) | i32(0.0)));
(void)({ const Value t224553 = ({ const Value t224551 = get(self, NM(527), SITE(142378)); const Value t224552 = g_89623; Value t224550 = element(t224551, t224552); if (!truthy(t224550)) { t224550 = Value(array()); put(t224551, t224552, t224550); } t224550; }); ({ const Value t224554[] = {get(c2_89627, NM(1), SITE(142379))}; invoke(t224553, NM(5), SITE(142380), t224554, uint32_t(1)); }); });
(void)({ const bool t224555 = true; set(self, NM(3440), Value(t224555), SITE(142381)); t224555; });
(void)({ const Value t224558 = ({ const Value t224556 = self; ({ const Value t224557[] = {get(c2_89627, NM(1), SITE(142382))}; invoke(t224556, NM(1189), SITE(142383), t224557, uint32_t(1)); }); }); ({ const Value t224559[] = {Value(function(w15462, "", 0, {self}, 2))}; invoke(t224558, NM(1200), SITE(142384), t224559, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// decode 136688
Value w15468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_89649 = c[0]; 
return ({ const Value t224653 = ({ const Value t224651 = ({ const Value t224649 = self; ({ const Value t224650[] = {id_89649}; invoke(t224649, NM(1189), SITE(142482), t224650, uint32_t(1)); }); }); ({ const Value t224652[] = {Value(function(w15469, "", 1, {self}, 2))}; invoke(t224651, NM(1200), SITE(142483), t224652, uint32_t(1)); }); }); ({ const Value t224654[] = {Value(function(w15471, "", 0, {}, 2))}; invoke(t224653, NM(2346), SITE(142484), t224654, uint32_t(1)); }); });
}
// function 136890
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value e_89747 = c[0]; 
return Value((({ double t225127 = ({ Value t225124 = ({ Value t225121 = ({ const Value t225119[] = {e_89747, TX(2006), TX(6108)}; call(G.at11_4146, undefined, t225119, uint32_t(3)); }); add(t225121, Value((0.6 * num(({ const Value t225120[] = {e_89747, TX(154), TX(13550)}; call(G.at11_4146, undefined, t225120, uint32_t(3)); }))))); }); (num(t225124) * num(({ const Value t225122 = e_89747; ({ const Value t225123[] = {Value(2.0), Value(8.0)}; invoke(t225122, NM(357), SITE(142849), t225123, uint32_t(2)); }); }))); }); (t225127 * num(({ const Value t225125 = e_89747; ({ const Value t225126[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t225125, NM(374), SITE(142850), t225126, uint32_t(3)); }); }))); }) * 0.5));
}
// function 136937
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value e_89791 = c[0]; 
return Value(({ double t225452 = ({ Value t225449 = ({ const Value t225447[] = {e_89791, TX(7231), TX(13562), TX(13565)}; call(G.at11_4146, undefined, t225447, uint32_t(4)); }); (num(t225449) * ({ double t225448 = (num(get(e_89791, NM(3472), SITE(143007))) * 1.3); (t225448 + (0.4 * num(get(e_89791, NM(231), SITE(143008))))); })); }); (t225452 * num(({ const Value t225450 = e_89791; ({ const Value t225451[] = {Value(58.0), Value(215.0)}; invoke(t225450, NM(374), SITE(143009), t225451, uint32_t(2)); }); }))); }));
}
// function 136939
Value w15559(const Call& c) { (void)c;     Value e_89792 = c[0]; 
return Value((({ double t225463 = ({ double t225460 = ({ Value t225457 = ({ const Value t225453 = e_89792; ({ const Value t225454[] = {TX(79), TX(7512), TX(1781), TX(175), TX(1887)}; invoke(t225453, NM(6), SITE(143010), t225454, uint32_t(5)); }); }); (num(t225457) * (truthy(({ const Value t225455 = e_89792; ({ const Value t225456[] = {TX(192)}; invoke(t225455, NM(6), SITE(143011), t225456, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t225460 * num(({ const Value t225458 = e_89792; ({ const Value t225459[] = {Value((-1.0)), Value(4.0)}; invoke(t225458, NM(357), SITE(143012), t225459, uint32_t(2)); }); }))); }); (t225463 * num(add(Value(0.35), ({ const Value t225461 = e_89792; ({ const Value t225462[] = {Value(205.0), Value(335.0)}; invoke(t225461, NM(374), SITE(143013), t225462, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137232
Value w15783(const Call& c) { (void)c;     Value e_90024 = c[0]; 
return Value((({ double t226883 = ({ double t226882 = ({ Value t226879 = ({ const bool t226877 = equal(get(e_90024, NM(355), SITE(143699)), TX(13573)); t226877 ? Value(t226877) : Value((0.8 * double(equal(get(e_90024, NM(355), SITE(143700)), TX(13592))))); }); (num(t226879) * ({ double t226878 = (num(get(e_90024, NM(3473), SITE(143701))) * 2.2); (t226878 + (0.5 * num(get(e_90024, NM(300), SITE(143702))))); })); }); (t226882 * num(({ const Value t226880 = e_90024; ({ const Value t226881[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t226880, NM(374), SITE(143703), t226881, uint32_t(3)); }); }))); }); (t226883 * double(less(get(e_90024, NM(84), SITE(143704)), Value(14.0), 1))); }) * 1.6));
}
// function 137240
Value w15790(const Call& c) { (void)c;     Value e_90031 = c[0]; 
return Value((({ Value t226925 = ({ const Value t226921 = e_90031; ({ const Value t226922[] = {TX(7673), TX(175), TX(40), TX(3111)}; invoke(t226921, NM(6), SITE(143728), t226922, uint32_t(4)); }); }); (num(t226925) * num(({ const Value t226923 = e_90031; ({ const Value t226924[] = {Value(3.0), Value(9.0)}; invoke(t226923, NM(357), SITE(143729), t226924, uint32_t(2)); }); }))); }) * 1.1));
}
// noise 138133
Value w15961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228909 = c[0]; if (t228909.undef()) t228909 = Value(object()); const Value t228910 = t228909; needObject(t228910); Value what_90494 = get(t228910, NM(149), SITE(145414)); Value t228911 = get(t228910, NM(1320), SITE(145415)); if (t228911.undef()) t228911 = Value(40.0); Value dist_90495 = t228911; Value t228912 = get(t228910, NM(718), SITE(145416)); if (t228912.undef()) t228912 = Value(0.0); Value pan3_90496 = t228912; Value t228913 = get(t228910, NM(401), SITE(145417)); if (t228913.undef()) t228913 = Value(1.0); Value level2_90497 = t228913; 
if (truthy(({ const Value t228917 = ({ const bool t228916 = (!truthy(get(self, NM(1802), SITE(145418))) || !truthy(what_90494)); t228916 ? Value(t228916) : ({ const Value t228914 = G.NOT_MINE_4191; ({ const Value t228915[] = {what_90494}; invoke(t228914, NM(10), SITE(145419), t228915, uint32_t(1)); }); }); }); truthy(t228917) ? t228917 : get(self, NM(897), SITE(145420)); }))) {
return Value(false);
}
if (equal(what_90494, TX(6474))) {
{
(void)({ const Value t228920 = ({ const Value t228918[] = {Value(({ const double t228919 = num(level2_90497); truthy(t228919) ? t228919 : 0.0; }))}; call(G.lim5_4178, undefined, t228918, uint32_t(1)); }); set(self, NM(83), t228920, SITE(145421)); t228920; });
(void)({ const Value t228921 = get(self, NM(104), SITE(145422)); set(self, NM(2757), t228921, SITE(145423)); t228921; });
return Value(true);
}
}
if (truthy(({ const bool t228922 = equal(what_90494, TX(1742)); !t228922 ? Value(t228922) : get(self, NM(1697), SITE(145424)); }))) {
{
(void)({ const Value t228923 = get(self, NM(3521), SITE(145425)); ({ const Value t228924[] = {Value((Jmax(80.0, num(dist_90495)) / G.SOUND_4181))}; invoke(t228923, NM(1145), SITE(145426), t228924, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_90494, TX(1742))) {
{
double d_90503 = Jmax(80.0, num(dist_90495)); Value k2_90504 = ((d_90503 < 900.0) ? TX(13653) : ((d_90503 < 2600.0) ? ({ Value t228926 = listed({TX(13654), TX(13655)}); element(t228926, double(i32((num(({ const Value t228925 = self; invoke(t228925, NM(1250), SITE(145427), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t228928 = listed({TX(13655), TX(13656)}); element(t228928, double(i32((num(({ const Value t228927 = self; invoke(t228927, NM(1250), SITE(145428), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_90503 > 16000.0) || ({ Value t228930 = get(self, NM(104), SITE(145429)); less(t228930, ({ const Value t228929 = get(get(self, NM(438), SITE(145430)), NM(1145), SITE(145431)); !t228929.none() ? t228929 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t228932 = get(self, NM(438), SITE(145433)); ({ const Value t228931 = add(get(self, NM(104), SITE(145432)), Value(3.0)); set(t228932, NM(1145), t228931, SITE(145434)); t228931; }); });
(void)({ const Value t228933 = get(self, NM(3521), SITE(145435)); ({ const Value t228934[] = {Value((d_90503 / G.SOUND_4181))}; invoke(t228933, NM(1145), SITE(145436), t228934, uint32_t(1)); }); });
(void)({ const Value t228935 = self; ({ const Value t228936[] = {k2_90504, Value((d_90503 / G.SOUND_4181)), Value((1.0 - (13.0 * std::log10((d_90503 / 300.0))))), made(SHAPE(2190), {Value((num(pan3_90496) * 0.5)), ({ const Value t228937[] = {Value((d_90503 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4178, undefined, t228937, uint32_t(3)); }), Value(2.0)})}; invoke(t228935, NM(3430), SITE(145437), t228936, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_90498 = element(G.SAYS_4188, what_90494);
if ((!truthy(q2_90498) || ({ Value t228939 = get(self, NM(104), SITE(145438)); less(t228939, ({ const Value t228938 = element(get(self, NM(438), SITE(145439)), what_90494); !t228938.none() ? t228938 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_90499 = ({ const Value t228940[] = {Value((1.15 - Jpow((num(get(self, NM(1777), SITE(145440))) / 95.0), 1.4)))}; call(G.lim5_4178, undefined, t228940, uint32_t(1)); });
if (less(by2_90499, Value(0.08), 0)) {
return Value(false);
}
Value all6_90500 = ({ const Value t228941 = element(q2_90498, 0.0); ({ const Value t228942[] = {Value(function(w15962, "", 1, {self}, 2))}; invoke(t228941, NM(452), SITE(145441), t228942, uint32_t(1)); }); }); Value L2_90501 = ({ const Value t228943 = all6_90500; ({ const Value t228944[] = {Value(function(w15963, "", 1, {all6_90500, what_90494, self}, 2))}; invoke(t228943, NM(4), SITE(145442), t228944, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90501, SITE(145443)))) {
return Value(false);
}
Value k_90502 = element(L2_90501, double(i32(({ Value t228946 = ({ const Value t228945 = self; invoke(t228945, NM(1250), SITE(145444), nullptr, uint32_t(0)); }); (num(t228946) * num(lengthOf(L2_90501, SITE(145445)))); })) | i32(0.0)));
(void)({ const Value t228949 = k_90502; put(({ const Value t228948 = self; Value t228947 = get(t228948, NM(1821), SITE(145446)); if (!truthy(t228947)) { t228947 = Value(object()); set(t228948, NM(1821), t228947, SITE(145447)); } t228947; }), what_90494, t228949); t228949; });
(void)({ Value t228954 = get(self, NM(438), SITE(145450)); ({ const Value t228953 = ({ Value t228952 = get(self, NM(104), SITE(145448)); add(t228952, Value(({ Value t228951 = element(q2_90498, 2.0); (num(t228951) * (0.8 + (0.6 * num(({ const Value t228950 = self; invoke(t228950, NM(1250), SITE(145449), nullptr, uint32_t(0)); }))))); }))); }); put(t228954, what_90494, t228953); t228953; }); });
(void)({ const Value t228955 = self; ({ const Value t228956[] = {k_90502, Value((0.05 + (0.2 * num(({ const Value t228957 = self; invoke(t228957, NM(1250), SITE(145451), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_90498, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_90495)) / 10.0)))) + (20.0 * std::log10(num(by2_90499))))), made(SHAPE(2191), {pan3_90496, dist_90495, Value((equal(what_90494, TX(6476)) ? 1.0 : 0.0)), Value(({ Value t228960 = ({ const Value t228958 = element(q2_90498, 3.0); truthy(t228958) ? t228958 : Value(1.0); }); (num(t228960) * (0.96 + (0.08 * num(({ const Value t228959 = self; invoke(t228959, NM(1250), SITE(145452), nullptr, uint32_t(0)); }))))); }))})}; invoke(t228955, NM(3430), SITE(145453), t228956, uint32_t(4)); }); });
return Value(true);
}
// set 139138
Value w16057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230381 = c[0]; if (t230381.undef()) t230381 = Value(object()); const Value t230382 = t230381; needObject(t230382); Value level2_90922 = get(t230382, NM(401), SITE(146834)); Value volume_90923 = get(t230382, NM(2221), SITE(146835)); Value mic_90924 = get(t230382, NM(703), SITE(146836)); 
if (!looseEqual(level2_90922, null)) {
(void)({ const Value t230384 = ({ const Value t230383[] = {Value(num(level2_90922)), Value(0.0), Value(1.6)}; call(G.lim6_4200, undefined, t230383, uint32_t(3)); }); set(self, NM(401), t230384, SITE(146837)); t230384; });
}
if (!looseEqual(volume_90923, null)) {
(void)({ const Value t230386 = ({ const Value t230385[] = {Value(num(volume_90923)), Value(0.0), Value(1.6)}; call(G.lim6_4200, undefined, t230385, uint32_t(3)); }); set(self, NM(2221), t230386, SITE(146838)); t230386; });
}
if (!looseEqual(mic_90924, null)) {
(void)({ const Value t230388 = ({ const Value t230387[] = {Value(double(i32(num(mic_90924)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4200, undefined, t230387, uint32_t(3)); }); set(self, NM(703), t230388, SITE(146839)); t230388; });
}
(void)({ const Value t230389 = self; invoke(t230389, NM(341), SITE(146840), nullptr, uint32_t(0)); });
return undefined;
}
// drop 139336
Value w16080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230599 = add(({ const Value t230598 = get(self, NM(341), SITE(147074)); truthy(t230598) ? t230598 : Value(0.0); }), Value(1.0)); set(self, NM(341), t230599, SITE(147075)); t230599; });
(void)({ const bool t230601 = ({ const bool t230600 = false; set(self, NM(1802), Value(t230600), SITE(147076)); t230600; }); set(self, NM(2230), Value(t230601), SITE(147077)); t230601; });
(void)({ const double t230602 = 0.0; set(self, NM(908), Value(t230602), SITE(147078)); t230602; });
(void)({ const Value t230603 = Value(object()); set(self, NM(150), t230603, SITE(147079)); t230603; });
(void)({ const Value t230604 = self; invoke(t230604, NM(2274), SITE(147080), nullptr, uint32_t(0)); });
(void)({ const Value t230605 = get(self, NM(167), SITE(147081)); ({ const Value t230606[] = {TX(13670), made(SHAPE(2218), {Value(object()), Value(24000.0), Value(true)})}; invoke(t230605, NM(2207), SITE(147082), t230606, uint32_t(2)); }); });
return undefined;
}
// function 139387
Value w16093(const Call& c) { (void)c;     Value a2_91040 = c[0]; const Value t230703 = listOf(c[1]); Value c2_91041 = element(t230703, 1.0); 
return add(a2_91040, element(c2_91041, 1.0));
}
// function 139448
Value w16114(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_91092 = c.fn->held_()[0];  Value c2_91093 = c[0]; 
return element(element(get(self, NM(150), SITE(147258)), q2_91092), c2_91093);
}
// function 139518
Value w16134(const Call& c) { (void)c;     Value l_91151 = c[0]; 
return ({ const Value t230993 = l_91151; ({ const Value t230994[] = {Value(function(w16135, "", 1, {}, 2))}; invoke(t230993, NM(41), SITE(147363), t230994, uint32_t(1)); }); });
}
// place 141142
Value w16264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot7_91900 = c[0]; Value finish2_91901 = c[1]; Value m3_91902 = c[2]; 
Value K_91903 = get(self, NM(968), SITE(149245)); const Value t233173 = K_91903; needObject(t233173); Value c2_91904 = get(t233173, NM(110), SITE(149246)); Value box10_91905 = get(t233173, NM(212), SITE(149247)); Value right_91906 = get(t233173, NM(272), SITE(149248)); Value L2_91907 = get(t233173, NM(154), SITE(149249)); Value here3_91908 = get(t233173, NM(102), SITE(149250)); Value s2_91909 = get(t233173, NM(64), SITE(149251)); Value lit6_91910 = get(t233173, NM(190), SITE(149252)); Value yh_91911 = get(t233173, NM(587), SITE(149253)); Value S37_91912 = get(t233173, NM(1702), SITE(149254)); Value snow2_91913 = get(t233173, NM(209), SITE(149255)); double lift6_91914 = (num(foot7_91900) - num(yh_91911)); Value x02_91915 = ({ Value t233175 = get(box10_91905, NM(0), SITE(149256)); add(t233175, Value(({ Value t233174 = get(box10_91905, NM(30), SITE(149257)); (num(t233174) * num(get(K_91903, NM(6), SITE(149258)))); }))); }); Value cover3_91920 = get(K_91903, NM(307), SITE(149259)); Value now3_91921 = get(self, NM(105), SITE(149260)); double warm14_91922 = (truthy(get(S37_91912, NM(300), SITE(149261))) ? 0.5 : 0.3);
Value q8_91923 = Value(function(w16269, "q8", 1, {}, 2)); Value key7_91924 = ({ Value t233185 = add(({ Value t233184 = add(({ Value t233183 = add(({ Value t233182 = add(({ const Value t233181 = ({ const Value t233179 = ({ Arr* t233176 = array(2); spread(t233176, ({ const Value t233177 = L2_91907; ({ const Value t233178[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t233177, NM(237), SITE(149262), t233178, uint32_t(1)); }); })); spread(t233176, get(L2_91907, NM(246), SITE(149263))); Value{t233176}; }); ({ const Value t233180[] = {q8_91923}; invoke(t233179, NM(41), SITE(149264), t233180, uint32_t(1)); }); }); invoke(t233181, NM(42), SITE(149265), nullptr, uint32_t(0)); }), TX(477)); add(t233182, Value(Jround((num(lit6_91910) * 12.0)))); }), TX(477)); add(t233183, Value(Jround((num(cover3_91920) * 10.0)))); }), TX(477)); add(t233184, Value(Jround((num(f16268(Value(0.0), here3_91908)) * 30.0)))); }), TX(477)); add(t233185, Value(Jround((num(f16268(Value(60.0), here3_91908)) * 30.0)))); });
if ((!equal(get(self, NM(3585), SITE(149266)), key7_91924) || !equal(get(self, NM(3586), SITE(149267)), S37_91912))) {
{
(void)({ const Value t233186 = key7_91924; set(self, NM(3585), t233186, SITE(149268)); t233186; });
(void)({ const Value t233187 = S37_91912; set(self, NM(3586), t233187, SITE(149269)); t233187; });
(void)({ const Value t233188 = construct(global(NM(375), SITE(149270)), nullptr, uint32_t(0)); set(self, NM(3587), t233188, SITE(149271)); t233188; });
}
}
Value I2_91925 = get(self, NM(3587), SITE(149272));
{
Value wide4_91955 = ({ const Value t233189 = get(S37_91912, NM(271), SITE(149273)); truthy(t233189) ? t233189 : Value(12.1); }); double y12_91956 = f16267(Value(0.0), wide4_91955, foot7_91900, lift6_91914, m3_91902); Value g_91957 = ({ const Value t233190 = c2_91904; ({ const Value t233191[] = {Value(0.0), Value(y12_91956), Value(0.0), foot7_91900}; invoke(t233190, NM(233), SITE(149274), t233191, uint32_t(4)); }); });
(void)({ const Value t233192 = g_91957; ({ const Value t233193[] = {Value(0.0), f16272(wide4_91955, L2_91907, S37_91912, lit6_91910, cover3_91920, snow2_91913, here3_91908)}; invoke(t233192, NM(234), SITE(149275), t233193, uint32_t(2)); }); });
(void)({ const Value t233194 = g_91957; ({ const Value t233195[] = {Value(1.0), f16272(Value(0.0), L2_91907, S37_91912, lit6_91910, cover3_91920, snow2_91913, here3_91908)}; invoke(t233194, NM(234), SITE(149276), t233195, uint32_t(2)); }); });
(void)({ const Value t233196 = g_91957; set(c2_91904, NM(49), t233196, SITE(149277)); t233196; });
(void)({ const Value t233197 = c2_91904; ({ const Value t233198[] = {get(box10_91905, NM(0), SITE(149278)), Value(y12_91956), get(box10_91905, NM(30), SITE(149279)), Value(((num(foot7_91900) - y12_91956) + 1.0))}; invoke(t233197, NM(243), SITE(149280), t233198, uint32_t(4)); }); });
}
double far6_91928 = f16265(Value(60.0), m3_91902); double n0_91929 = (std::floor(({ double t233199 = (num(s2_91909) - ((num(x02_91915) - num(get(box10_91905, NM(0), SITE(149281)))) / far6_91928)); (t233199 / G.G9_3126); })) - 1.0); double n1_91930 = std::ceil(({ Value t233200 = add(s2_91909, Value(((num(right_91906) - num(x02_91915)) / far6_91928))); (num(t233200) / G.G9_3126); })); Value P14_91931 = Value(array());
{ double n3_91961 = n0_91929;
for (; (n3_91961 <= n1_91930); (n3_91961 = (n3_91961 + 1.0))) {
{
Value q2_91962 = ({ const Value t233202 = self; ({ const Value t233203[] = {Value(n3_91961), finish2_91901}; invoke(t233202, NM(1736), SITE(149282), t233203, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_91962, NM(168), SITE(149283)), SITE(149284)))) {
(void)({ const Value t233204 = P14_91931; ({ const Value t233205[] = {q2_91962}; invoke(t233204, NM(5), SITE(149285), t233205, uint32_t(1)); }); });
}
}
} }
Value at14_91932 = ({ const Value t233206 = P14_91931; ({ const Value t233207[] = {Value(function(w16273, "", 0, {}, 2))}; invoke(t233206, NM(41), SITE(149286), t233207, uint32_t(1)); }); }); Value fk_91933 = ({ const Value t233208 = P14_91931; ({ const Value t233209[] = {Value(function(w16274, "", 0, {}, 2))}; invoke(t233208, NM(41), SITE(149287), t233209, uint32_t(1)); }); }); double w_91934 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t233211 = (1.1 * num(m3_91902)); (t233211 * num(({ const Value t233210 = get(global(NM(2077), SITE(149288)), NM(1093), SITE(149289)); truthy(t233210) ? t233210 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__91935 = Value(function(w16275, "q_", 1, {}, 2)); double li_91936 = (Jround((num(lit6_91910) * 10.0)) / 10.0); Value sheet9_91937 = (truthy(({ const Value t233220 = P14_91931; ({ const Value t233221[] = {Value(function(w16276, "", 1, {}, 2))}; invoke(t233220, NM(8), SITE(149296), t233221, uint32_t(1)); }); })) ? ({ Value t233219 = Value(function(w16277, "", 1, {L2_91907, Value(warm14_91922), Value(li_91936), here3_91908}, 2)); f3697(t233219, ({ const Value t233212 = global(NM(2348), SITE(149290)); ({ const Value t233213[] = {listed({Value(w_91934), ({ const Value t233214 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t233215[] = {Value(function(w16278, "", 1, {L2_91907, q__91935}, 2))}; invoke(t233214, NM(41), SITE(149291), t233215, uint32_t(1)); }); }), ({ const Value t233216 = get(L2_91907, NM(246), SITE(149292)); ({ const Value t233217[] = {q__91935}; invoke(t233216, NM(41), SITE(149293), t233217, uint32_t(1)); }); }), Value(li_91936), ({ const Value t233218 = get(S37_91912, NM(300), SITE(149294)); truthy(t233218) ? t233218 : Value(0.0); })})}; invoke(t233212, NM(2349), SITE(149295), t233213, uint32_t(1)); }); }), w_91934); }) : null); Value hop2_91938 = ({ const Value t233222[] = {({ const Value t233223 = get(self, NM(2182), SITE(149297)); truthy(t233223) ? t233223 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t233222, uint32_t(3)); });
for (Walk t233224(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t233224.next();) { Value to_91967 = t233224.now();
{ double j_91968 = 0.0;
for (; ({ double t233226 = j_91968; less(Value(t233226), lengthOf(P14_91931, SITE(149298)), 0); }); (j_91968 = (j_91968 + 1.0))) {
{
Value l_91969 = get(element(P14_91931, j_91968), NM(168), SITE(149299)); Value F6_91970 = get(element(P14_91931, j_91968), NM(107), SITE(149300));
Value i_91971 = element(at14_91932, j_91968); Value e_91972 = element(fk_91933, j_91968); Value col_91973 = null; bool open10_91974 = false;
{ for (; ; ) {
{
Value f3_91975 = element(l_91969, i_91971); Value q2_91976 = element(F6_91970, e_91972); bool a1_91977 = (!equal(f3_91975, ({ 0.0; undefined; })) && less(get(f3_91975, NM(766), SITE(149301)), to_91967, 3)); bool b1_91978 = (!equal(q2_91976, ({ 0.0; undefined; })) && less(element(q2_91976, 1.0), to_91967, 3));
if ((!a1_91977 && !b1_91978)) {
break;
}
if ((a1_91977 && !(b1_91978 && ({ Value t233228 = element(q2_91976, 1.0); less(t233228, get(f3_91975, NM(766), SITE(149302)), 1); })))) {
{
(i_91971 = Value((num(i_91971) + 1.0)));
Value p_91993 = get(f3_91975, NM(584), SITE(149303)); Value a2_91994 = ({ Value t233229 = element(element(p_91993, 0.0), 0.0); f16266(t233229, element(element(p_91993, 0.0), 2.0), x02_91915, s2_91909, m3_91902); }); Value b_91995 = ({ Value t233230 = element(element(p_91993, 1.0), 0.0); f16266(t233230, element(element(p_91993, 1.0), 2.0), x02_91915, s2_91909, m3_91902); }); Value g_91996 = ({ Value t233231 = element(element(p_91993, 2.0), 0.0); f16266(t233231, element(element(p_91993, 2.0), 2.0), x02_91915, s2_91909, m3_91902); }); Value h5_91997 = ({ Value t233232 = element(element(p_91993, 3.0), 0.0); f16266(t233232, element(element(p_91993, 3.0), 2.0), x02_91915, s2_91909, m3_91902); });
if ((((((less(a2_91994, get(box10_91905, NM(0), SITE(149304)), 0) && less(b_91995, get(box10_91905, NM(0), SITE(149305)), 0)) && less(g_91996, get(box10_91905, NM(0), SITE(149306)), 0)) && less(h5_91997, get(box10_91905, NM(0), SITE(149307)), 0)) || (((less(a2_91994, right_91906, 1) && less(b_91995, right_91906, 1)) && less(g_91996, right_91906, 1)) && less(h5_91997, right_91906, 1))) || (({ double t233234 = ({ double t233233 = std::fabs((num(a2_91994) - num(b_91995))); (t233233 + std::fabs((num(b_91995) - num(g_91996)))); }); (t233234 + std::fabs((num(g_91996) - num(h5_91997)))); }) < 0.3))) {
continue;
}
Value k_91998 = ({ Value t233235 = get(f3_91975, NM(110), SITE(149308)); double t233236 = f16271(get(f3_91975, NM(766), SITE(149309))); Value t233237 = get(f3_91975, NM(117), SITE(149310)); f16270(t233235, t233236, t233237, get(f3_91975, NM(104), SITE(149311)), I2_91925, L2_91907, lit6_91910, warm14_91922, cover3_91920, snow2_91913, here3_91908); });
if (!equal(k_91998, col_91973)) {
{
if (open10_91974) {
(void)({ const Value t233238 = c2_91904; invoke(t233238, NM(143), SITE(149312), nullptr, uint32_t(0)); });
}
(void)({ const Value t233239 = (col_91973 = k_91998); set(c2_91904, NM(49), t233239, SITE(149313)); t233239; });
(void)({ const Value t233240 = c2_91904; invoke(t233240, NM(141), SITE(149314), nullptr, uint32_t(0)); });
(void)(open10_91974 = true);
}
}
(void)({ const Value t233241 = c2_91904; ({ const Value t233242[] = {a2_91994, Value(({ Value t233243 = element(element(p_91993, 0.0), 1.0); f16267(t233243, element(element(p_91993, 0.0), 2.0), foot7_91900, lift6_91914, m3_91902); }))}; invoke(t233241, NM(148), SITE(149315), t233242, uint32_t(2)); }); });
(void)({ const Value t233244 = c2_91904; ({ const Value t233245[] = {b_91995, Value(({ Value t233246 = element(element(p_91993, 1.0), 1.0); f16267(t233246, element(element(p_91993, 1.0), 2.0), foot7_91900, lift6_91914, m3_91902); }))}; invoke(t233244, NM(147), SITE(149316), t233245, uint32_t(2)); }); });
(void)({ const Value t233247 = c2_91904; ({ const Value t233248[] = {g_91996, Value(({ Value t233249 = element(element(p_91993, 2.0), 1.0); f16267(t233249, element(element(p_91993, 2.0), 2.0), foot7_91900, lift6_91914, m3_91902); }))}; invoke(t233247, NM(147), SITE(149317), t233248, uint32_t(2)); }); });
(void)({ const Value t233250 = c2_91904; ({ const Value t233251[] = {h5_91997, Value(({ Value t233252 = element(element(p_91993, 3.0), 1.0); f16267(t233252, element(element(p_91993, 3.0), 2.0), foot7_91900, lift6_91914, m3_91902); }))}; invoke(t233250, NM(147), SITE(149318), t233251, uint32_t(2)); }); });
(void)({ const Value t233253 = c2_91904; invoke(t233253, NM(146), SITE(149319), nullptr, uint32_t(0)); });
continue;
}
}
(e_91972 = Value((num(e_91972) + 1.0)));
const Value t233254 = listOf(q2_91976); Value X_91979 = element(t233254, 0.0); Value d_91980 = element(t233254, 1.0); Value y_91981 = element(t233254, 2.0); Value who4_91982 = element(t233254, 3.0); Value die2_91983 = element(t233254, 4.0); Value h4_91984 = element(t233254, 5.0); Value sit2_91985 = element(t233254, 6.0); Value a__91986 = ({ const Value t233255[] = {Value(({ Value t233256 = get(self, NM(2650), SITE(149320)); (num(t233256) - (num(h4_91984) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t233255, uint32_t(3)); }); Value x_91987 = f16266(X_91979, d_91980, x02_91915, s2_91909, m3_91902);
if (((less(a__91986, Value(0.02), 2) || less(x_91987, Value((num(get(box10_91905, NM(0), SITE(149321))) - 20.0)), 0)) || less(x_91987, add(right_91906, Value(20.0)), 1))) {
continue;
}
if (open10_91974) {
{
(void)({ const Value t233257 = c2_91904; invoke(t233257, NM(143), SITE(149322), nullptr, uint32_t(0)); });
(void)(open10_91974 = false);
(void)(col_91973 = null);
}
}
double fr_91988 = f3696(now3_91921, die2_91983, ({ const Value t233258 = get(self, NM(2182), SITE(149323)); truthy(t233258) ? t233258 : Value(0.0); })); double u_91989 = f16265(d_91980, m3_91902); double up6_91990 = (truthy(fr_91988) ? ({ double t233259 = ((std::fabs(std::sin(num(add(Value((num(now3_91921) * (3.0 + (2.0 * num(h4_91984))))), X_91979)))) * 0.1) * num(hop2_91938)); (t233259 - (truthy(sit2_91985) ? 0.0 : (num(y_91981) * 0.8))); }) : 0.0); double W1_91991 = ((1.1 * u_91989) * num(a__91986)); double y12_91992 = f16267(add((truthy(sit2_91985) ? Value((num(y_91981) - 0.46)) : y_91981), Value(up6_91990)), d_91980, foot7_91900, lift6_91914, m3_91902);
(void)({ const Value t233260 = c2_91904; ({ const Value t233261[] = {sheet9_91937, Value((num(who4_91982) * w_91934)), Value(((fr_91988 * 2.0) * w_91934)), Value(w_91934), Value((2.0 * w_91934)), Value((num(x_91987) - (W1_91991 / 2.0))), Value((y12_91992 - (2.0 * W1_91991))), Value(W1_91991), Value((2.0 * W1_91991))}; invoke(t233260, NM(164), SITE(149324), t233261, uint32_t(9)); }); });
}
} }
if (open10_91974) {
(void)({ const Value t233262 = c2_91904; invoke(t233262, NM(143), SITE(149325), nullptr, uint32_t(0)); });
}
(void)({ double t233264 = j_91968; ({ const Value t233263 = i_91971; put(at14_91932, Value(t233264), t233263); t233263; }); });
(void)({ double t233266 = j_91968; ({ const Value t233265 = e_91972; put(fk_91933, Value(t233266), t233265); t233265; }); });
}
} }
}
(void)({ const Value t233267 = Value(array()); set(self, NM(3584), t233267, SITE(149326)); t233267; });
(void)({ const Value t233268 = Value(array()); set(self, NM(488), t233268, SITE(149327)); t233268; });
for (Walk t233269(P14_91931); t233269.next();) { Value q2_91999 = t233269.now();
for (Walk t233270(get(q2_91999, NM(226), SITE(149328))); t233270.next();) { Value e_92000 = t233270.now();
{
Value x_92001 = ({ Value t233271 = get(e_92000, NM(90), SITE(149329)); f16266(t233271, get(e_92000, NM(766), SITE(149330)), x02_91915, s2_91909, m3_91902); });
if ((less(x_92001, Value((num(get(box10_91905, NM(0), SITE(149331))) - 40.0)), 1) && less(x_92001, add(right_91906, Value(40.0)), 0))) {
(void)({ const Value t233272 = (truthy(get(e_92000, NM(1114), SITE(149334))) ? get(self, NM(488), SITE(149332)) : get(self, NM(3584), SITE(149333))); ({ const Value t233273[] = {listed({x_92001, Value(({ Value t233274 = get(e_92000, NM(33), SITE(149335)); f16267(t233274, get(e_92000, NM(766), SITE(149336)), foot7_91900, lift6_91914, m3_91902); })), e_92000})}; invoke(t233272, NM(5), SITE(149337), t233273, uint32_t(1)); }); });
}
}
}
}
if (less(lit6_91910, Value(0.04), 1)) {
for (Walk t233275(get(self, NM(488), SITE(149338))); t233275.next();) { const Value t233276 = listOf(t233275.now()); Value x_92002 = element(t233276, 0.0); Value y_92003 = element(t233276, 1.0); Value e_92004 = element(t233276, 2.0);
(void)({ double t233279 = ((num(get(e_92004, NM(108), SITE(149339))) * num(m3_91902)) * 1.1); double t233280 = ((num(get(e_92004, NM(108), SITE(149340))) * num(m3_91902)) * 0.7); Value t233281 = ({ const Value t233277 = get(e_92004, NM(110), SITE(149341)); ({ const Value t233278[] = {Value(function(w16279, "", 1, {}, 2))}; invoke(t233277, NM(41), SITE(149342), t233278, uint32_t(1)); }); }); f1710(c2_91904, x_92002, y_92003, Value(t233279), Value(t233280), t233281, Value((((0.34 * num(get(e_92004, NM(75), SITE(149343)))) * num(lit6_91910)) * 2.0))); });
}
}
return undefined;
}
// function 141174
Value w16278(const Call& c) { (void)c;   const Value L2_91907 = c.fn->held_()[0]; const Value q__91935 = c.fn->held_()[1];  Value p_91966 = c[0]; 
return ({ const Value t233319 = ({ const Value t233317 = L2_91907; ({ const Value t233318[] = {p_91966}; invoke(t233317, NM(237), SITE(149358), t233318, uint32_t(1)); }); }); ({ const Value t233320[] = {q__91935}; invoke(t233319, NM(41), SITE(149359), t233320, uint32_t(1)); }); });
}
// function 142056
Value w16356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_92318 = c[0]; 
(void)({ const Value t234311 = null; set(self, NM(2541), t234311, SITE(150446)); t234311; });
if (!truthy(({ const Value t234312 = m3_92318; invoke(t234312, NM(3334), SITE(150447), nullptr, uint32_t(0)); }))) {
(void)({ const Value t234313 = G.CANNOT_20; set(self, NM(3333), t234313, SITE(150448)); t234313; });
} else {
if (truthy(get(self, NM(2268), SITE(150449)))) {
(void)({ const Value t234315 = ({ const Value t234314[] = {self}; construct(get(m3_92318, NM(3336), SITE(150450)), t234314, uint32_t(1)); }); set(self, NM(1453), t234315, SITE(150451)); t234315; });
}
}
return undefined;
}
// forNew 144124
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value i_92938 = c[0]; 
return ({ const Value t236123 = ({ const Value t236122 = element(G.CARS4_4344, i_92938); !truthy(t236122) ? t236122 : Value(!truthy(({ const Value t236120 = listed({TX(2819), TX(1149)}); ({ const Value t236121[] = {get(element(G.CARS4_4344, i_92938), NM(9), SITE(152326))}; invoke(t236120, NM(249), SITE(152327), t236121, uint32_t(1)); }); }))); }); !truthy(t236123) ? t236123 : Value(less(get(element(G.CARS4_4344, i_92938), NM(1874), SITE(152328)), Value(3.0), 2)); });
}
// function 144297
Value w16606(const Call& c) { (void)c;     Value q2_93036 = c[0]; 
return get(q2_93036, NM(505), SITE(152472));
}
// ok 144677
Value w16644(const Call& c) { (void)c;     Value s2_93093 = c[0]; 
return Value((less(get(s2_93093, NM(18), SITE(152559)), Value(15.0), 1) && (Jmod(num(get(s2_93093, NM(1826), SITE(152560))), 2.0) == 0.0)));
}
// title 144690
Value w16681(const Call& c) { (void)c;      
return TX(13951);
}
// free2 144807
Value w16711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93138 = c[0]; 
(void)({ const Value t236504[] = {Value(((!truthy(get(s2_93138, NM(1934), SITE(152626))) && !truthy(get(s2_93138, NM(1935), SITE(152627)))) && !truthy(get(s2_93138, NM(459), SITE(152628))))), TX(13962)}; call(G.need2_4493, undefined, t236504, uint32_t(2)); });
return undefined;
}
// order 144915
Value w16738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93199 = c[0]; Value i_93200 = c[1]; Value v_93201 = c[2]; 
(void)({ const Value t236695[] = {s2_93199}; call(G.free2_4494, undefined, t236695, uint32_t(1)); });
(void)(i_93200 = Value(num(i_93200)));
(void)({ const Value t236696[] = {({ const Value t236701 = ({ const Value t236697[] = {i_93200}; call(G.forNew_4416, undefined, t236697, uint32_t(1)); }); !truthy(t236701) ? t236701 : Value(({ Value t236700 = get(({ Value t236698 = G.CARS4_4344; element(t236698, i_93200); }), NM(1874), SITE(152775)); less(t236700, ({ const Value t236699[] = {s2_93199}; call(G.tier_4476, undefined, t236699, uint32_t(1)); }), 2); })); }), TX(13989)}; call(G.need2_4493, undefined, t236696, uint32_t(2)); });
(void)({ const Value t236702[] = {Value(less(lengthOf(get(s2_93199, NM(1375), SITE(152776)), SITE(152777)), Value(4.0), 0)), TX(13972)}; call(G.need2_4493, undefined, t236702, uint32_t(2)); });
(void)({ const Value t236703[] = {element(({ Value t236704 = G.PAINTS_1116; element(t236704, i_93200); }), v_93201), TX(13990)}; call(G.need2_4493, undefined, t236703, uint32_t(2)); });
Value p_93202 = ({ const Value t236705[] = {s2_93199, i_93200}; call(G.newPrice_4415, undefined, t236705, uint32_t(2)); });
(void)({ const Value t236706[] = {s2_93199, p_93202}; call(G.cash_4496, undefined, t236706, uint32_t(2)); });
(void)f4660(s2_93199, Value((-num(p_93202))), TX(3166));
Value car3_93203 = f4662(s2_93199, i_93200, Value(0.0));
(void)({ const Value t236707 = global(NM(2), SITE(152778)); ({ const Value t236708[] = {car3_93203, made(SHAPE(2315), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_93202, Value(num(v_93201)), add(({ const Value t236709[] = {s2_93199}; call(G.stamp2_4429, undefined, t236709, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(714), {get(({ Value t236710 = G.CARS4_4344; element(t236710, i_93200); }), NM(74), SITE(152779)), Value(98.0)}), glue({TX(13991), ({ const Value t236711[] = {i_93200}; call(G.carName_4350, undefined, t236711, uint32_t(1)); }), TX(2701), ({ const Value t236713 = get(element(({ Value t236712 = G.PAINTS_1116; element(t236712, i_93200); }), v_93201), NM(97), SITE(152780)); invoke(t236713, NM(1908), SITE(152781), nullptr, uint32_t(0)); }), TX(13992)})})}; invoke(t236707, NM(406), SITE(152782), t236708, uint32_t(2)); }); });
(void)({ const Value t236714 = get(s2_93199, NM(1375), SITE(152783)); ({ const Value t236715[] = {car3_93203}; invoke(t236714, NM(5), SITE(152784), t236715, uint32_t(1)); }); });
(void)({ Value t236718 = get(s2_93199, NM(1852), SITE(152787)); ({ const Value t236717 = add(({ const Value t236716 = get(get(s2_93199, NM(1852), SITE(152785)), NM(2021), SITE(152786)); truthy(t236716) ? t236716 : Value(0.0); }), Value(1.0)); set(t236718, NM(2021), t236717, SITE(152788)); t236717; }); });
(void)({ const Value t236719[] = {s2_93199, glue({TX(13993), ({ const Value t236720[] = {i_93200}; call(G.carName_4350, undefined, t236720, uint32_t(1)); }), TX(3237), ({ const Value t236722 = get(element(({ Value t236721 = G.PAINTS_1116; element(t236721, i_93200); }), v_93201), NM(97), SITE(152789)); invoke(t236722, NM(1908), SITE(152790), nullptr, uint32_t(0)); }), TX(2606), ({ const Value t236723[] = {p_93202}; call(G.money_4333, undefined, t236723, uint32_t(1)); }), TX(13994)})}; call(G.note_4400, undefined, t236719, uint32_t(2)); });
return undefined;
}
// function 146811
Value w16976(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93742 = c.fn->held_()[0];  Value h4_93753 = c[0]; Value k2_93754 = c[1]; 
return listed({({ const Value t238977[] = {({ const Value t238978[] = {get(h4_93753, NM(92), SITE(154886))}; call(G.carName_4350, undefined, t238978, uint32_t(1)); }), listed({TX(3069), k2_93754, Value(0.0)}), made(SHAPE(684), {get(h4_93753, NM(231), SITE(154887)), glue({TX(2672), ({ const Value t238979[] = {Value((num(element(get(({ Value t238980 = G.T3_4349; element(t238980, get(h4_93753, NM(92), SITE(154888))); }), NM(1811), SITE(154889)), 2.0)) * 1.012))}; call(G.sec4_4335, undefined, t238979, uint32_t(1)); }), TX(14554), ({ const Value t238981[] = {get(h4_93753, NM(1927), SITE(154890))}; call(G.money_4333, undefined, t238981, uint32_t(1)); }), TX(2645), (less(get(({ Value t238982 = G.CARS4_4344; element(t238982, get(h4_93753, NM(92), SITE(154891))); }), NM(1914), SITE(154892)), Value(60000.0), 1) ? TX(14555) : TX(26))}), ((({ Value t238986 = get(get(s2_93742, NM(1852), SITE(154897)), NM(3693), SITE(154898)); less(t238986, ({ const Value t238985[] = {s2_93742}; call(G.stamp2_4429, undefined, t238985, uint32_t(1)); }), 1); }) && less(get(({ Value t238987 = G.CARS4_4344; element(t238987, get(h4_93753, NM(92), SITE(154899))); }), NM(1914), SITE(154900)), Value(20000.0), 3)) ? TX(14131) : ((less(get(({ Value t238983 = G.CARS4_4344; element(t238983, get(h4_93753, NM(92), SITE(154893))); }), NM(1914), SITE(154894)), Value(60000.0), 1) && ({ Value t238984 = get(s2_93742, NM(864), SITE(154895)); less(t238984, add(get(h4_93753, NM(231), SITE(154896)), Value(2500.0)), 0); })) ? TX(14556) : TX(26)))})}; call(G.ch_4550, undefined, t238977, uint32_t(3)); }), ({ const Value t238988[] = {glue({({ const Value t238989[] = {get(h4_93753, NM(92), SITE(154901))}; call(G.carName_4350, undefined, t238989, uint32_t(1)); }), TX(14557)}), listed({TX(3069), k2_93754, Value(1.0)}), made(SHAPE(684), {({ Value t238991 = get(h4_93753, NM(231), SITE(154902)); add(t238991, ({ const Value t238990[] = {Value((num(get(h4_93753, NM(231), SITE(154903))) * 0.45))}; call(G.round52_4334, undefined, t238990, uint32_t(1)); })); }), glue({TX(14558), ({ const Value t238992[] = {({ const Value t238993[] = {Value((num(get(h4_93753, NM(1927), SITE(154904))) * 0.3))}; call(G.round52_4334, undefined, t238993, uint32_t(1)); })}; call(G.money_4333, undefined, t238992, uint32_t(1)); }), TX(2645)}), ((({ Value t238997 = get(get(s2_93742, NM(1852), SITE(154909)), NM(3693), SITE(154910)); less(t238997, ({ const Value t238996[] = {s2_93742}; call(G.stamp2_4429, undefined, t238996, uint32_t(1)); }), 1); }) && less(get(({ Value t238998 = G.CARS4_4344; element(t238998, get(h4_93753, NM(92), SITE(154911))); }), NM(1914), SITE(154912)), Value(20000.0), 3)) ? TX(14131) : ((less(get(({ Value t238994 = G.CARS4_4344; element(t238994, get(h4_93753, NM(92), SITE(154905))); }), NM(1914), SITE(154906)), Value(60000.0), 1) && ({ Value t238995 = get(s2_93742, NM(864), SITE(154907)); less(t238995, Value(((num(get(h4_93753, NM(231), SITE(154908))) * 1.45) + 2500.0)), 0); })) ? TX(14556) : TX(26)))})}; call(G.ch_4550, undefined, t238988, uint32_t(3)); })});
}
// function 149426
Value w17333(const Call& c) { (void)c;     Value q2_94619 = c[0]; 
return listed({q2_94619, TX(4258), Value((-4.0)), Value(0.5), add(q2_94619, Value(0.6))});
}
// function 149493
Value w17340(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94632 = c.fn->held_()[0];  Value p2_94634 = c[0]; 
return ({ const Value t241230[] = {p2_94634, t_94632}; call(G.kettle_4657, undefined, t241230, uint32_t(2)); });
}
// function 149548
Value w17360(const Call& c) { (void)c;   const double x_94669 = num(c.fn->held_()[0]);  Value p_94673 = c[0]; 
return ({ const Value t241363 = p_94673; ({ const Value t241364[] = {listed({listed({Value((x_94669 + 0.18)), Value(1.86)}), listed({Value((x_94669 + 0.34)), Value(3.35)})}), TX(3790), Value(0.026)}; invoke(t241363, NM(223), SITE(157180), t241364, uint32_t(3)); }); });
}
// rest 149650
Value w17409(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4761;
}
// function 150866
Value w17542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95012 = c[0]; 
double u_95013 = Jmod((num(get(c2_95012, NM(104), SITE(157920))) * 0.13), 1.0); Value a2_95014 = ({ const Value t242370[] = {Value((num(get(get(c2_95012, NM(614), SITE(157921)), NM(37), SITE(157922))) - 0.1)), add(get(get(c2_95012, NM(614), SITE(157923)), NM(37), SITE(157924)), Value(0.9)), Value(((u_95013 < 0.7) ? (u_95013 / 0.7) : 1.0))}; call(G.mix24_4721, undefined, t242370, uint32_t(3)); });
if ((!equal(get(get(c2_95012, NM(64), SITE(157925)), NM(1329), SITE(157926)), TX(3805)) && !equal(get(get(c2_95012, NM(64), SITE(157927)), NM(1329), SITE(157928)), TX(3808)))) {
return undefined;
}
(void)({ const Value t242371 = get(c2_95012, NM(584), SITE(157929)); ({ const Value t242372[] = {({ const Value t242373 = c2_95012; ({ const Value t242374[] = {a2_95014}; invoke(t242373, NM(90), SITE(157930), t242374, uint32_t(1)); }); }), Value(({ Value t242376 = get(get(c2_95012, NM(2101), SITE(157931)), NM(33), SITE(157932)); (num(t242376) - ({ double t242375 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_95012, NM(104), SITE(157933))) * 2.0)))) * ((u_95013 < 0.7) ? 1.0 : 0.0))); (t242375 * num(get(get(c2_95012, NM(2101), SITE(157934)), NM(117), SITE(157935)))); })); })), Value(function(w17543, "", 1, {c2_95012, Value(u_95013)}, 2))}; invoke(t242371, NM(6), SITE(157936), t242372, uint32_t(3)); }); });
return undefined;
}
// door3 151018
Value w17559(const Call& c) { (void)c;     Value P14_95057 = c[0]; 
return Value((num(get(P14_95057, NM(37), SITE(158037))) - 0.5));
}
// function 151351
Value w17627(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_95192 = c.fn->held_()[0]; const bool truck3_95204 = truthy(c.fn->held_()[1]);  Value p3_95226 = c[0]; 
(void)({ const Value t243019 = p3_95226; ({ const Value t243020[] = {Value(0.0), Value(0.06), Value(0.012), TX(1679)}; invoke(t243019, NM(94), SITE(158359), t243020, uint32_t(4)); }); });
Value D9_95227 = get(get(shop2_95192, NM(529), SITE(158360)), NM(1855), SITE(158361));
if (truck3_95204) {
{
(void)({ const Value t243021 = p3_95226; ({ const Value t243022[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3567), G.INK14_4772, Value(0.01)}; invoke(t243021, NM(108), SITE(158362), t243022, uint32_t(7)); }); });
(void)({ const Value t243023 = p3_95226; ({ const Value t243024[] = {TX(15022), Value(0.0), Value((-0.07)), Value(0.045), TX(15023)}; invoke(t243023, NM(104), SITE(158363), t243024, uint32_t(5)); }); });
}
} else {
if (equal(D9_95227, TX(2500))) {
{
(void)({ const Value t243025 = p3_95226; ({ const Value t243026[] = {TX(15024), TX(15025), G.INK14_4772, Value(0.008)}; invoke(t243025, NM(766), SITE(158364), t243026, uint32_t(4)); }); });
(void)({ const Value t243027 = p3_95226; ({ const Value t243028[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1706), G.INK14_4772, Value(0.02)}; invoke(t243027, NM(108), SITE(158365), t243028, uint32_t(7)); }); });
(void)({ const Value t243029 = p3_95226; ({ const Value t243030[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1706), G.INK14_4772, Value(0.02)}; invoke(t243029, NM(108), SITE(158366), t243030, uint32_t(7)); }); });
}
} else {
if (equal(D9_95227, TX(4139))) {
{
(void)({ const Value t243031 = p3_95226; ({ const Value t243032[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1643), Value(0.014)}; invoke(t243031, NM(168), SITE(158367), t243032, uint32_t(3)); }); });
(void)({ const Value t243033 = p3_95226; ({ const Value t243034[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(15026), G.INK14_4772, Value(0.012)}; invoke(t243033, NM(108), SITE(158368), t243034, uint32_t(7)); }); });
(void)({ const Value t243035 = p3_95226; ({ const Value t243036[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1716), G.INK14_4772, Value(0.004)}; invoke(t243035, NM(108), SITE(158369), t243036, uint32_t(7)); }); });
(void)({ const Value t243037 = p3_95226; ({ const Value t243038[] = {TX(15027), Value(0.0), Value((-0.238)), Value(0.045), TX(1692)}; invoke(t243037, NM(104), SITE(158370), t243038, uint32_t(5)); }); });
}
} else {
(void)({ const Value t243039[] = {p3_95226}; call(G.shadesOn_4780, undefined, t243039, uint32_t(1)); });
}
}
}
return undefined;
}
// function 151539
Value w17657(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95304 = c[0]; 
return ({ const Value t243282[] = {p2_95304, Value(0.8)}; call(G.shadesOn_4780, undefined, t243282, uint32_t(2)); });
}
// function 151679
Value w17677(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95392 = c.fn->held_()[0];   
Value g_95393 = get(({ Value t243499 = G.ART_1167; element(t243499, get(G15_95392, NM(92), SITE(158643))); }), NM(236), SITE(158644)); Value l_95394 = ({ const Value t243505 = ({ const Value t243504 = ({ const Value t243502 = (truthy(({ const Value t243500 = global(NM(136), SITE(158645)); ({ const Value t243501[] = {g_95393}; invoke(t243500, NM(1445), SITE(158646), t243501, uint32_t(1)); }); })) ? g_95393 : listed({g_95393})); ({ const Value t243503[] = {Value(function(w17678, "", 1, {}, 2))}; invoke(t243502, NM(41), SITE(158647), t243503, uint32_t(1)); }); }); invoke(t243504, NM(618), SITE(158648), nullptr, uint32_t(0)); }); ({ const Value t243506[] = {Value(function(w17681, "", 1, {G15_95392}, 2))}; invoke(t243505, NM(4), SITE(158649), t243506, uint32_t(1)); }); });
if ((!equal(get(G15_95392, NM(9), SITE(158650)), TX(2441)) || !truthy(lengthOf(l_95394, SITE(158651))))) {
return listed({Value((num(get(get(G15_95392, NM(336), SITE(158652)), NM(0), SITE(158653))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_95395 = ({ const Value t243507 = l_95394; ({ const Value t243508[] = {Value(function(w17682, "", 2, {}, 2))}; invoke(t243507, NM(478), SITE(158654), t243508, uint32_t(1)); }); }); double top2_95396 = num(({ const Value t243509 = global(NM(39), SITE(158655)); ({ Arr* t243510 = array(1); spread(t243510, ({ const Value t243511 = l_95394; ({ const Value t243512[] = {Value(function(w17683, "", 1, {}, 2))}; invoke(t243511, NM(41), SITE(158656), t243512, uint32_t(1)); }); })); const Value t243510r = invoke(t243509, NM(260), SITE(158657), t243510->a, uint32_t(t243510->n)); keep(t243510); t243510r; }); })); Value head5_95397 = ({ const Value t243515 = ({ const Value t243513 = l_95394; ({ const Value t243514[] = {Value(function(w17684, "", 1, {Value(top2_95396)}, 2))}; invoke(t243513, NM(4), SITE(158658), t243514, uint32_t(1)); }); }); ({ const Value t243516[] = {Value(function(w17685, "", 2, {}, 2))}; invoke(t243515, NM(478), SITE(158659), t243516, uint32_t(1)); }); }); double a2_95398 = ({ double t243519 = ({ Value t243517 = element(head5_95397, 1.0); (num(t243517) - num(element(foot7_95395, 1.0))); }); std::atan2(t243519, ({ Value t243518 = element(foot7_95395, 0.0); (num(t243518) - num(element(head5_95397, 0.0))); })); });
return listed({Value((num(element(foot7_95395, 0.0)) - 0.06)), add(element(foot7_95395, 1.0), Value(0.13)), Value(a2_95398)});
}
// function 153429
Value w17851(const Call& c) { (void)c;   const double a2_95837 = num(c.fn->held_()[0]); const Value f3_95843 = c.fn->held_()[1]; const double b_95844 = num(c.fn->held_()[2]);  Value p_95845 = c[0]; 
return ({ const Value t244387 = p_95845; ({ const Value t244388[] = {Value((a2_95837 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_95843) * num(f3_95843))))) + b_95844)), Value(function(w17852, "", 1, {f3_95843}, 2))}; invoke(t244387, NM(410), SITE(159290), t244388, uint32_t(3)); }); });
}
// function 153550
Value w17887(const Call& c) { Globals& G = *now_; (void)c;     Value k_95951 = c[0]; 
return Value(equal(element(element(G.STORIES3_4862, k_95951), 0.0), TX(2732)));
}
// at 154418
Value w18000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_96230 = c[0]; 
return made(SHAPE(2425), {made(SHAPE(2497), {TX(2730), get(get(self, NM(424), SITE(160440)), NM(426), SITE(160441)), Value(1.0), TX(3827), t_96230, made(SHAPE(2418), {listed({Value(0.34), Value(0.06)}), Value((less(t_96230, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w18001, "", 1, {self}, 2))})});
}
// function 154740
Value w18056(const Call& c) { (void)c;   const Value G15_96353 = c.fn->held_()[0]; const double up6_96361 = num(c.fn->held_()[1]);  Value p2_96405 = c[0]; 
for (Walk t246438(get(G15_96353, NM(1669), SITE(161222))); t246438.next();) { Value m3_96406 = t246438.now();
(void)({ const Value t246439 = p2_96405; ({ const Value t246440[] = {m3_96406, Value(0.0), Value(function(w18057, "", 1, {Value(up6_96361), G15_96353}, 2))}; invoke(t246439, NM(410), SITE(161223), t246440, uint32_t(3)); }); });
}
return undefined;
}
// function 155262
Value w18161(const Call& c) { (void)c;   const Value c2_96683 = c.fn->held_()[0]; const Value t_96684 = c.fn->held_()[1]; const Value kick_96685 = c.fn->held_()[2];  Value p_96687 = c[0]; 
return ({ const Value t247140 = p_96687; ({ const Value t247141[] = {Value((num(get(get(c2_96683, NM(614), SITE(161922)), NM(110), SITE(161923))) - 0.9)), Value(0.02), Value(function(w18162, "", 1, {t_96684, kick_96685}, 2))}; invoke(t247140, NM(410), SITE(161924), t247141, uint32_t(3)); }); });
}
// X 156167
Value w18292(const Call& c) { (void)c;   const double K_97106 = num(c.fn->held_()[0]);  Value m3_97107 = c[0]; 
return Value((num(m3_97107) * K_97106));
}
// function 156223
Value w18298(const Call& c) { (void)c;   const Value t_97117 = c.fn->held_()[0]; const Value ex_97121 = c.fn->held_()[1]; const Value p_97114 = c.fn->held_()[2];  const Value t248173 = listOf(c[0]); Value b_97147 = element(t248173, 0.0); Value d_97148 = element(t248173, 1.0); Value i_97149 = c[1]; 
{ double n3_97150 = 0.0;
for (; (n3_97150 < 7.0); (n3_97150 = (n3_97150 + 1.0))) {
(void)({ Value t248177 = ({ Value t248175 = add(b_97147, Value(0.12)); add(t248175, Value(((n3_97150 * num(d_97148)) / 7.0))); }); double t248178 = ({ double t248176 = n3_97150; (t248176 + (num(i_97149) * 9.0)); }); f18296(t248177, t248178, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_97117, ex_97121, p_97114); });
} }
return undefined;
}
// lamps 156313
Value w18317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97212 = c[0]; 
Value l_97213 = ({ const Value t248319 = G.lot3_5008; ({ const Value t248320[] = {c2_97212}; invoke(t248319, NM(779), SITE(162645), t248320, uint32_t(1)); }); }); Value P14_97214 = ({ const Value t248321 = G.lot3_5008; ({ const Value t248322[] = {l_97213}; invoke(t248321, NM(860), SITE(162646), t248322, uint32_t(1)); }); }); Value X_97215 = ({ const Value t248323 = G.lot3_5008; ({ const Value t248324[] = {l_97213}; invoke(t248323, NM(359), SITE(162647), t248324, uint32_t(1)); }); }); Value G15_97216 = ({ const Value t248325 = G.lot3_5008; ({ const Value t248326[] = {c2_97212}; invoke(t248325, NM(190), SITE(162648), t248326, uint32_t(1)); }); });
return ({ Arr* t248327 = array(2); spread(t248327, ({ const Value t248328 = P14_97214; ({ const Value t248329[] = {Value(function(w18318, "", 2, {c2_97212}, 2))}; invoke(t248328, NM(452), SITE(162649), t248329, uint32_t(1)); }); })); t248327->push(listed({X_97215, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G15_97216)))})); Value{t248327}; });
}
// over 156532
Value w18342(const Call& c) { Globals& G = *now_; (void)c;     Value p_97325 = c[0]; Value c2_97326 = c[1]; 
(void)({ const Value t248692 = ({ Arr* t248691 = array(1); spread(t248691, TX(15482)); Value{t248691}; }); ({ const Value t248693[] = {Value(function(w18343, "", 2, {c2_97326, p_97325}, 2))}; invoke(t248692, NM(12), SITE(162885), t248693, uint32_t(1)); }); });
Value G15_97327 = ({ const Value t248694 = G.bank5_5017; ({ const Value t248695[] = {c2_97326}; invoke(t248694, NM(240), SITE(162886), t248695, uint32_t(1)); }); });
if (less(G15_97327, Value(0.01), 1)) {
(void)({ const Value t248696 = p_97325; ({ const Value t248697[] = {Value((0.5 * num(G15_97327))), Value(function(w18345, "", 1, {}, 2))}; invoke(t248696, NM(964), SITE(162887), t248697, uint32_t(2)); }); });
}
for (Walk t248698(listed({Value((-5.25)), Value(4.98)})); t248698.next();) { Value a2_97336 = t248698.now();
{
(void)({ const Value t248699 = p_97325; ({ const Value t248700[] = {listed({listed({Value((num(a2_97336) - 0.2)), Value(3.95)}), listed({Value((num(a2_97336) - 0.14)), Value(4.36)}), listed({add(a2_97336, Value(0.14)), Value(4.36)}), listed({add(a2_97336, Value(0.2)), Value(3.95)})}), TX(15483), Value(0.0)}; invoke(t248699, NM(584), SITE(162888), t248700, uint32_t(3)); }); });
(void)({ const Value t248701 = p_97325; ({ const Value t248702[] = {a2_97336, Value(4.15), Value(1.3), G.WARM23_4976, Value(0.5)}; invoke(t248701, NM(288), SITE(162889), t248702, uint32_t(5)); }); });
}
}
Value w_97328 = (({ Value t248705 = get(c2_97326, NM(104), SITE(162891)); less(t248705, Value(G.COME_5010), 1); }) ? ({ const Value t248703 = G.bank5_5017; ({ const Value t248704[] = {c2_97326}; invoke(t248703, NM(1180), SITE(162890), t248704, uint32_t(1)); }); }) : null);
if (truthy(({ Value t248707; t248707 = ({ const Value t248708 = w_97328; if (t248708.none()) goto L248706; get(t248708, NM(1106), SITE(162892)); }); L248706: t248707; }))) {
(void)({ const Value t248709 = p_97325; ({ const Value t248710[] = {get(w_97328, NM(90), SITE(162893)), Value((-0.42)), Value(function(w18346, "", 1, {}, 2))}; invoke(t248709, NM(410), SITE(162894), t248710, uint32_t(3)); }); });
}
return undefined;
}
// function 156618
Value w18356(const Call& c) { (void)c;     Value u_97364 = c[0]; 
return listed({Value(({ double t248761 = ((-0.046) + (num(u_97364) * 0.078)); (t248761 + (0.007 * std::sin((num(u_97364) * 31.0)))); })), Value(({ double t248764 = (0.0025 + ({ double t248763 = ({ double t248762 = (0.011 * (1.0 - (0.55 * num(u_97364)))); (t248762 + (less(u_97364, Value(0.16), 0) ? 0.008 : 0.0)); }); (t248763 * std::sin(((num(u_97364) * 31.0) + 1.2))); })); (t248764 + (0.004 * std::sin((num(u_97364) * 9.0)))); }))});
}
// tap 156682
Value w18366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97385 = c[0]; 
if (!truthy(element(get(self, NM(3799), SITE(163004)), id_97385))) {
return undefined;
}
if (equal(get(self, NM(81), SITE(163005)), id_97385)) {
{
(void)({ const Value t248859 = self; invoke(t248859, NM(2006), SITE(163006), nullptr, uint32_t(0)); });
(void)({ Value t248861; t248861 = ({ const Value t248862 = self; const Value t248863 = get(t248862, NM(83), SITE(163007)); if (t248863.none()) goto L248860; call(t248863, t248862, nullptr, uint32_t(0)); }); L248860: t248861; });
(void)({ const Value t248864 = null; set(self, NM(83), t248864, SITE(163008)); t248864; });
(void)({ const Value t248865 = self; ({ const Value t248866[] = {id_97385}; invoke(t248865, NM(1023), SITE(163009), t248866, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t248867 = self; ({ const Value t248868[] = {id_97385}; invoke(t248867, NM(1439), SITE(163010), t248868, uint32_t(1)); }); });
return undefined;
}
// at14 156905
Value f18388(Value s2_97455, Value fx2_97456, Value fy2_97457, double X_97458, double Y_97459) { 
return made(SHAPE(2551), {s2_97455, Value((X_97458 - (num(fx2_97456) * num(s2_97455)))), Value((Y_97459 - (num(fy2_97457) * num(s2_97455))))});
}
// lamp 157281
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249779 = self; needObject(t249779); Value x_97695 = get(t249779, NM(0), SITE(163912)); Value L2_97696 = get(t249779, NM(154), SITE(163913)); Value T4_97697 = get(t249779, NM(809), SITE(163914)); Value q2_97698 = get(L2_97696, NM(225), SITE(163915)); double y_97699 = ({ Value t249782 = get(q2_97698, NM(33), SITE(163916)); (num(t249782) - ({ Value t249781 = get(get(self, NM(1326), SITE(163917)), NM(832), SITE(163918)); (num(t249781) * num(({ Value t249780 = get(q2_97698, NM(33), SITE(163919)); add(t249780, Value((num(get(q2_97698, NM(108), SITE(163920))) * 2.2))); }))); })); }); double a2_97700 = ({ double t249783 = (0.0042 * std::sin((num(T4_97697) * 0.71))); (t249783 + (0.0028 * std::sin(((num(T4_97697) * 0.43) + 1.3)))); }); Value p_97701 = ({ const Value t249784[] = {x_97695, get(q2_97698, NM(108), SITE(163921))}; construct(G.Pen5_5021, t249784, uint32_t(2)); });
if ((y_97699 < ((-num(get(q2_97698, NM(108), SITE(163922)))) * 1.9))) {
return undefined;
}
(void)({ const Value t249785 = x_97695; invoke(t249785, NM(54), SITE(163923), nullptr, uint32_t(0)); });
(void)({ const Value t249786 = x_97695; ({ const Value t249787[] = {get(q2_97698, NM(0), SITE(163924)), Value((-40.0))}; invoke(t249786, NM(165), SITE(163925), t249787, uint32_t(2)); }); });
(void)({ const Value t249788 = x_97695; ({ const Value t249789[] = {Value(a2_97700)}; invoke(t249788, NM(531), SITE(163926), t249789, uint32_t(1)); }); });
(void)({ const Value t249790 = p_97701; ({ const Value t249791[] = {Value(0.0), Value((y_97699 + 40.0)), Value(function(w18418, "", 1, {Value(y_97699), q2_97698}, 2))}; invoke(t249790, NM(6), SITE(163927), t249791, uint32_t(3)); }); });
(void)({ const Value t249792 = x_97695; invoke(t249792, NM(61), SITE(163928), nullptr, uint32_t(0)); });
return undefined;
}
// sheets 157676
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_97925 = c[0]; Value low9_97926 = c[1]; 
double d_97927 = Jmin(2.0, num(({ const Value t250267 = get(self, NM(2341), SITE(164233)); truthy(t250267) ? t250267 : Value(1.0); }))); Value w_97928 = get(self, NM(30), SITE(164234)); double h4_97929 = Jround((num(w_97928) * num(high4_97925)));
(void)({ Value t250269 = get(self, NM(110), SITE(164235)); ({ const double t250268 = Jround((num(w_97928) * d_97927)); set(t250269, NM(51), Value(t250268), SITE(164236)); t250268; }); });
(void)({ const double t250270 = Jround((h4_97929 * d_97927)); set(get(self, NM(110), SITE(164237)), NM(344), Value(t250270), SITE(164238)); t250270; });
(void)({ const double t250271 = (num(w_97928) * d_97927); set(self, NM(117), Value(t250271), SITE(164239)); t250271; });
(void)({ const double t250273 = ({ Value t250272 = get(get(self, NM(110), SITE(164240)), NM(344), SITE(164241)); (num(t250272) - (num(low9_97926) * num(get(self, NM(117), SITE(164242))))); }); set(self, NM(611), Value(t250273), SITE(164243)); t250273; });
(void)({ const Value t250274 = f18488(w_97928, d_97927, h4_97929); set(self, NM(67), t250274, SITE(164244)); t250274; });
(void)({ const Value t250275 = f18488(w_97928, d_97927, h4_97929); set(self, NM(241), t250275, SITE(164245)); t250275; });
return listed({get(self, NM(67), SITE(164246)), get(self, NM(241), SITE(164247)), Value(d_97927)});
}
// calendar 158097
Value w18540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98113 = c[0]; 
const Value t250855 = listOf(G.CAL_5081); Value a2_98114 = element(t250855, 0.0); Value y_98115 = element(t250855, 1.0); Value w_98116 = element(t250855, 2.0); Value raced_98117 = ({ const Value t250856[] = {get(get(self, NM(766), SITE(164673)), NM(2178), SITE(164674))}; construct(global(NM(433), SITE(164675)), t250856, uint32_t(1)); });
(void)({ const Value t250857 = p_98113; ({ const Value t250858[] = {add(a2_98114, Value(0.005)), Value((num(y_98115) - 0.006)), w_98116, Value((1.42 * num(w_98116))), TX(15542), Value(0.0)}; invoke(t250857, NM(108), SITE(164676), t250858, uint32_t(6)); }); });
(void)({ const Value t250859 = p_98113; ({ const Value t250860[] = {a2_98114, y_98115, Value(function(w18541, "", 1, {raced_98117, self}, 2)), Value(0.0), w_98116}; invoke(t250859, NM(410), SITE(164677), t250860, uint32_t(5)); }); });
{ double n3_98124 = 0.0;
for (; ({ double t250863 = n3_98124; (t250863 < ({ double t250862 = G.WEEKS2_5085; (t250862 - G.LEFT3_5086); })); }); (n3_98124 = (n3_98124 + 1.0))) {
(void)({ const Value t250864 = self; ({ const Value t250865[] = {p_98113, Value(n3_98124), Value(1.0)}; invoke(t250864, NM(447), SITE(164678), t250865, uint32_t(3)); }); });
} }
return undefined;
}
// counter 158457
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value p_98413 = c[0]; Value w_98414 = c[1]; Value y02_98415 = c[2]; Value y12_98416 = c[3]; 
(void)({ const Value t251432 = p_98413; ({ const Value t251433[] = {Value((-0.1)), y02_98415, add(w_98414, Value(0.2)), Value(((num(y12_98416) - num(y02_98415)) + 0.1)), TX(15743), Value(0.0)}; invoke(t251432, NM(108), SITE(164980), t251433, uint32_t(6)); }); });
for (Walk t251434(listed({Value(1.2), Value(1.56)})); t251434.next();) { Value y_98417 = t251434.now();
{
(void)({ const Value t251435 = p_98413; ({ const Value t251436[] = {Value(0.2), y_98417, Value(2.3), Value(0.03), TX(15744)}; invoke(t251435, NM(108), SITE(164981), t251436, uint32_t(5)); }); });
{ double i_98418 = 0.0;
for (; (i_98418 < 15.0); (i_98418 = (i_98418 + 1.0))) {
(void)({ const Value t251438 = p_98413; ({ const Value t251439[] = {Value((0.25 + (i_98418 * 0.15))), add(y_98417, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t251440[] = {Value(double(i32((num(y_98417) * 9.0)) | i32(0.0))), Value(i_98418), Value(2.0)}; call(G.hash_29, undefined, t251440, uint32_t(3)); }))))), ({ Value t251442 = listed({TX(15731), TX(15732), TX(14992), TX(15733), TX(3600), TX(15734)}); element(t251442, double(i32((num(({ const Value t251441[] = {Value(i_98418), Value(double(i32((num(y_98417) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t251441, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5095, Value(0.01)}; invoke(t251438, NM(108), SITE(164982), t251439, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t251443 = p_98413; ({ const Value t251444[] = {Value(3.5), Value(0.99), Value(function(w18593, "", 1, {}, 2))}; invoke(t251443, NM(410), SITE(164983), t251444, uint32_t(3)); }); });
return undefined;
}
// function 159111
Value w18695(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98701 = c.fn->held_()[0]; const bool up6_98703 = truthy(c.fn->held_()[1]);  Value p2_98706 = c[0]; 
(void)({ const Value t252210 = p2_98706; ({ const Value t252211[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t252210, NM(289), SITE(165309), t252211, uint32_t(4)); }); });
bool sits_98707 = (less(t_98701, Value(4.3), 1) && less(t_98701, Value(7.0), 0));
if (sits_98707) {
(void)({ const Value t252212 = p2_98706; ({ const Value t252213[] = {Value(0.62), Value(0.03), Value(function(w18696, "", 1, {t_98701}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t252214[] = {Value(0.62), Value(1.0), Value(({ Value t252217 = ({ const Value t252215[] = {t_98701, Value(4.3), Value(4.6)}; call(G.st3_5052, undefined, t252215, uint32_t(3)); }); (num(t252217) * (1.0 - num(({ const Value t252216[] = {t_98701, Value(6.75), Value(7.0)}; call(G.st3_5052, undefined, t252216, uint32_t(3)); })))); }))}; call(G.mix38_5097, undefined, t252214, uint32_t(3)); }))))}; invoke(t252212, NM(410), SITE(165310), t252213, uint32_t(6)); }); });
} else {
(void)({ const Value t252218[] = {p2_98706, made(SHAPE(2589), {t_98701, (up6_98703 ? TX(780) : Value(0.0)), Value((up6_98703 ? 1.0 : 0.0)), Value(((up6_98703 || (less(t_98701, Value(7.4), 1) && less(t_98701, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_98703 ? 1.0 : 0.0)), Value((less(t_98701, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t252219[] = {Value((num(t_98701) * 2.4))}; call(G.sin9_5100, undefined, t252219, uint32_t(1)); })))) : (up6_98703 ? 0.0 : (0.35 * (1.0 - num(({ const Value t252220[] = {t_98701, Value(8.4), Value(9.2)}; call(G.st3_5052, undefined, t252220, uint32_t(3)); })))))))})}; call(G.dog_1385, undefined, t252218, uint32_t(2)); });
}
return undefined;
}
// function 159396
Value w18743(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98832 = c.fn->held_()[0];  Value p2_98833 = c[0]; 
return ({ const Value t252625[] = {p2_98833, made(SHAPE(568), {c2_98832})}; call(G.mug_1371, undefined, t252625, uint32_t(2)); });
}
// function 159453
Value w18754(const Call& c) { Globals& G = *now_; (void)c;   Box* i_98855 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_98856 = c[0]; 
return ({ const Value t252708[] = {p3_98856, Value((0.18 + (0.034 * num(i_98855->v))))}; call(G.spanner_1369, undefined, t252708, uint32_t(2)); });
}
// constructor 159634
Value w18784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_98929 = c[0]; 
(void)({ const Value t252924[] = {app_98929, TX(15968), Value(array())}; superCall(self, c.fn, t252924, uint32_t(3), fresh); });
(void)({ const Value t252925 = get(self, NM(212), SITE(165555)); ({ const Value t252926[] = {TX(15489), TX(15689)}; invoke(t252925, NM(2249), SITE(165556), t252926, uint32_t(2)); }); });
(void)({ const Value t252927 = self; invoke(t252927, NM(2180), SITE(165557), nullptr, uint32_t(0)); });
return self;
}
// function 159714
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value __98987 = c[0]; Value n3_98988 = c[1]; 
return glue({Value(Jround(({ Value t253054 = ({ const Value t253053[] = {n3_98988}; call(G.num4_5137, undefined, t253053, uint32_t(1)); }); (num(t253054) * num(element(get(get(G.U_107, NM(529), SITE(165710)), NM(879), SITE(165711)), 0.0))); }))), TX(15977)});
}
// function 160148
Value w18875(const Call& c) { (void)c;     Value o_99110 = c[0]; const Value t253695 = listOf(c[1]); Value k_99111 = element(t253695, 0.0); Value v_99112 = element(t253695, 1.0); 
return ({ ({ const Value t253697 = add(({ const Value t253696 = element(o_99110, k_99111); truthy(t253696) ? t253696 : Value(0.0); }), v_99112); put(o_99110, k_99111, t253697); t253697; }); (o_99110); });
}
// hint 160155
Value w18879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_99117 = ({ Arr* t253702 = array(2); t253702->push(get(self, NM(64), SITE(166425))); spread(t253702, get(self, NM(6), SITE(166426))); const Value t253702r = call(G.hint_6299, undefined, t253702->a, uint32_t(t253702->n)); keep(t253702); t253702r; });
return (truthy(t_99117) ? glue({TX(16031), ({ const Value t253703[] = {t_99117}; call(G.h3_5140, undefined, t253703, uint32_t(1)); }), TX(4474)}) : TX(26));
}
// function 160236
Value w18923(const Call& c) { (void)c;     Value c2_99207 = c[0]; 
return Value(equal(({ Value t254047; t254047 = ({ const Value t254048 = get(c2_99207, NM(902), SITE(166755)); if (t254048.none()) goto L254046; element(t254048, 0.0); }); L254046: t254047; }), TX(3112)));
}
// chips 160304
Value w18950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99281 = c[0]; 
return glue({TX(16173), ({ const Value t254189 = ({ const Value t254187 = l_99281; ({ const Value t254188[] = {Value(function(w18951, "", 1, {}, 2))}; invoke(t254187, NM(41), SITE(166906), t254188, uint32_t(1)); }); }); ({ const Value t254190[] = {TX(26)}; invoke(t254189, NM(42), SITE(166907), t254190, uint32_t(1)); }); }), TX(4426)});
}
// function 160328
Value w18967(const Call& c) { Globals& G = *now_; (void)c;     Value t_99313 = c[0]; 
return glue({TX(16046), ({ const Value t254270[] = {get(t_99313, NM(1865), SITE(167008))}; call(G.h3_5140, undefined, t254270, uint32_t(1)); }), TX(16045), (truthy(lengthOf(get(t_99313, NM(586), SITE(167012)), SITE(167013))) ? glue({TX(16202), ({ const Value t254273 = ({ const Value t254271 = get(t_99313, NM(586), SITE(167009)); ({ const Value t254272[] = {Value(function(w18968, "", 1, {}, 2))}; invoke(t254271, NM(41), SITE(167010), t254272, uint32_t(1)); }); }); ({ const Value t254274[] = {TX(26)}; invoke(t254273, NM(42), SITE(167011), t254274, uint32_t(1)); }); }), TX(16203)}) : TX(16204)), TX(4426)});
}
// plain 160331
Value w18970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99316 = c[0]; 
Value s2_99317 = get(self, NM(64), SITE(167015)); Value out8_99318 = listed({({ const Value t254278 = self; invoke(t254278, NM(1976), SITE(167016), nullptr, uint32_t(0)); })}); Value main_99319 = ({ const Value t254281 = ({ const Value t254279 = get(v_99316, NM(1883), SITE(167017)); ({ const Value t254280[] = {Value(function(w18971, "", 1, {}, 2))}; invoke(t254279, NM(452), SITE(167018), t254280, uint32_t(1)); }); }); ({ const Value t254282[] = {Value(function(w18972, "", 1, {}, 2))}; invoke(t254281, NM(332), SITE(167019), t254282, uint32_t(1)); }); });
Value shop2_99320 = ({ const Value t254287 = ({ const Value t254283 = G.ShopView_4911; ({ const Value t254284[] = {v_99316}; invoke(t254283, NM(3840), SITE(167020), t254284, uint32_t(1)); }); }); !truthy(t254287) ? t254287 : ({ const Value t254285 = get(self, NM(337), SITE(167021)); ({ const Value t254286[] = {s2_99317, element(get(self, NM(6), SITE(167022)), 1.0), get(get(get(self, NM(337), SITE(167023)), NM(212), SITE(167024)), NM(1781), SITE(167025))}; invoke(t254285, NM(427), SITE(167026), t254286, uint32_t(3)); }); }); });
if (truthy(shop2_99320)) {
(void)({ const Value t254288 = out8_99318; ({ const Value t254289[] = {({ const Value t254290 = get(self, NM(337), SITE(167027)); invoke(t254290, NM(1565), SITE(167028), nullptr, uint32_t(0)); })}; invoke(t254288, NM(5), SITE(167029), t254289, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_99316, NM(92), SITE(167030)), null)) {
(void)({ const Value t254291 = out8_99318; ({ const Value t254292[] = {glue({TX(16206), ({ const Value t254293[] = {v_99316}; call(G.pic_5133, undefined, t254293, uint32_t(1)); }), TX(4426)})}; invoke(t254291, NM(5), SITE(167031), t254292, uint32_t(1)); }); });
}
}
if (equal(get(v_99316, NM(1881), SITE(167032)), TX(2817))) {
(void)({ const Value t254294 = out8_99318; ({ const Value t254295[] = {({ const Value t254296 = self; ({ const Value t254297[] = {glue({TX(16207), get(s2_99317, NM(864), SITE(167033)), TX(190), ({ Value t254299; t254299 = ({ const Value t254300 = get(s2_99317, NM(1887), SITE(167034)); if (t254300.none()) goto L254298; get(t254300, NM(37), SITE(167035)); }); L254298: t254299; })}), Value(array())}; invoke(t254296, NM(849), SITE(167036), t254297, uint32_t(2)); }); })}; invoke(t254294, NM(5), SITE(167037), t254295, uint32_t(1)); }); });
}
if (truthy(({ const Value t254301 = get(v_99316, NM(60), SITE(167038)); !truthy(t254301) ? t254301 : Value(!equal(get(v_99316, NM(1881), SITE(167039)), TX(2631))); }))) {
(void)({ const Value t254302 = out8_99318; ({ const Value t254303[] = {glue({TX(16087), ({ const Value t254304[] = {get(v_99316, NM(60), SITE(167040))}; call(G.h3_5140, undefined, t254304, uint32_t(1)); }), TX(4474)})}; invoke(t254302, NM(5), SITE(167041), t254303, uint32_t(1)); }); });
}
if (truthy(({ const Value t254305 = get(v_99316, NM(1900), SITE(167042)); !truthy(t254305) ? t254305 : Value(equal(get(v_99316, NM(1881), SITE(167043)), TX(2631))); }))) {
(void)({ const Value t254306 = out8_99318; ({ const Value t254307[] = {({ const Value t254308 = self; ({ const Value t254309[] = {get(v_99316, NM(1900), SITE(167044))}; invoke(t254308, NM(1900), SITE(167045), t254309, uint32_t(1)); }); })}; invoke(t254306, NM(5), SITE(167046), t254307, uint32_t(1)); }); });
}
if (truthy(({ const Value t254313 = ({ Value t254311; t254311 = ({ const Value t254312 = get(v_99316, NM(1882), SITE(167047)); if (t254312.none()) goto L254310; lengthOf(t254312, SITE(167048)); }); L254310: t254311; }); !truthy(t254313) ? t254313 : Value(!truthy(get(v_99316, NM(3695), SITE(167049)))); }))) {
(void)({ const Value t254314 = out8_99318; ({ const Value t254315[] = {({ const Value t254316 = self; ({ const Value t254317[] = {({ const Value t254318 = get(v_99316, NM(1882), SITE(167050)); ({ const Value t254319[] = {Value(function(w18973, "", 1, {}, 2))}; invoke(t254318, NM(4), SITE(167051), t254319, uint32_t(1)); }); })}; invoke(t254316, NM(1882), SITE(167052), t254317, uint32_t(1)); }); })}; invoke(t254314, NM(5), SITE(167053), t254315, uint32_t(1)); }); });
}
if (truthy(({ const Value t254320 = get(v_99316, NM(1892), SITE(167054)); !truthy(t254320) ? t254320 : Value(!looseEqual(get(v_99316, NM(1893), SITE(167055)), null)); }))) {
(void)({ const Value t254321 = out8_99318; ({ const Value t254322[] = {(({ Value t254327 = get(self, NM(81), SITE(167061)); equal(t254327, get(v_99316, NM(1893), SITE(167062))); }) ? glue({TX(16208), ({ const Value t254323 = global(NM(2348), SITE(167056)); ({ const Value t254324[] = {get(self, NM(6), SITE(167057))}; invoke(t254323, NM(2349), SITE(167058), t254324, uint32_t(1)); }); }), TX(16209)}) : glue({TX(16210), get(v_99316, NM(1893), SITE(167059)), TX(16211), ({ const Value t254325[] = {({ const Value t254326 = get(v_99316, NM(1894), SITE(167060)); truthy(t254326) ? t254326 : TX(26); })}; call(G.h3_5140, undefined, t254325, uint32_t(1)); }), TX(16212)}))}; invoke(t254321, NM(5), SITE(167063), t254322, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_99316, NM(1893), SITE(167064)), null) && !equal(({ Value t254329; t254329 = ({ const Value t254330 = get(self, NM(3339), SITE(167065)); const Value t254331 = get(t254330, NM(2262), SITE(167066)); if (t254331.none()) goto L254328; call(t254331, t254330, nullptr, uint32_t(0)); }); L254328: t254329; }), Value(0.0)))) {
(void)({ const Value t254332 = out8_99318; ({ const Value t254333[] = {TX(16213)}; invoke(t254332, NM(5), SITE(167067), t254333, uint32_t(1)); }); });
}
(void)({ const Value t254334 = get(v_99316, NM(1883), SITE(167068)); ({ const Value t254335[] = {Value(function(w18974, "", 2, {out8_99318, main_99319, v_99316, self}, 2))}; invoke(t254334, NM(12), SITE(167069), t254335, uint32_t(1)); }); });
if (truthy(({ const bool t254336 = equal(get(v_99316, NM(1881), SITE(167070)), TX(2631)); !t254336 ? Value(t254336) : lengthOf(get(v_99316, NM(1828), SITE(167071)), SITE(167072)); }))) {
(void)({ const Value t254337 = out8_99318; ({ const Value t254338[] = {glue({TX(16214), ({ const Value t254339 = self; ({ const Value t254340[] = {get(v_99316, NM(1828), SITE(167073))}; invoke(t254339, NM(2334), SITE(167074), t254340, uint32_t(1)); }); })})}; invoke(t254337, NM(5), SITE(167075), t254338, uint32_t(1)); }); });
}
if (equal(get(v_99316, NM(1881), SITE(167076)), TX(2817))) {
(void)({ const Value t254341 = out8_99318; ({ const Value t254342[] = {glue({TX(16215), (equal(get(self, NM(273), SITE(167077)), TX(4567)) ? TX(16036) : TX(26)), TX(16216), (equal(get(self, NM(273), SITE(167078)), TX(4567)) ? TX(16039) : TX(16217)), TX(16218)})}; invoke(t254341, NM(5), SITE(167079), t254342, uint32_t(1)); }); });
}
return made(SHAPE(2627), {get(v_99316, NM(1865), SITE(167080)), get(v_99316, NM(1495), SITE(167081)), get(v_99316, NM(1321), SITE(167082)), ({ const Value t254343 = get(v_99316, NM(513), SITE(167083)); truthy(t254343) ? t254343 : listed({TX(2738)}); }), ({ const Value t254344 = out8_99318; ({ const Value t254345[] = {TX(26)}; invoke(t254344, NM(42), SITE(167084), t254345, uint32_t(1)); }); }), shop2_99320, (truthy(main_99319) ? ({ const Value t254346 = self; ({ const Value t254347[] = {main_99319, get(main_99319, NM(456), SITE(167085))}; invoke(t254346, NM(1889), SITE(167086), t254347, uint32_t(2)); }); }) : TX(26))});
}
// garageCars 160386
Value w18985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t254432 = array(2); spread(t254432, G.cars5_5153); spread(t254432, ({ const Value t254433[] = {({ const Value t254434 = call(G.built2_5154, undefined, nullptr, uint32_t(0)); ({ const Value t254435[] = {Value(function(w18986, "", 1, {}, 2))}; invoke(t254434, NM(41), SITE(167160), t254435, uint32_t(1)); }); })}; construct(global(NM(433), SITE(167161)), t254433, uint32_t(1)); })); Value{t254432}; });
}
// function 160386
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99337 = c[0]; 
return ({ Value t254436 = G.cars5_5153; element(t254436, get(c2_99337, NM(92), SITE(167162))); });
}
// function 162341
Value w19304(const Call& c) { (void)c;     Value e_99679 = c[0]; 
return ({ const Value t256151 = e_99679; ({ const Value t256152[] = {TX(16750)}; invoke(t256151, NM(2255), SITE(168741), t256152, uint32_t(1)); }); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f75, "leafwork.js:17 stem2"},
{(const void*)f94, "germanykit.js:7 Y"}, {(const void*)w94, "germanykit.js:7 Y"},
{(const void*)f153, "waterface.js:40 body3"},
{(const void*)w308, "road.js:138 function"},
{(const void*)w334, "road.js:27 function"},
{(const void*)f375, "road.js:179 tops2"}, {(const void*)w375, "road.js:179 tops2"},
{(const void*)f397, "road.js:207 each4"},
{(const void*)f422, "roadfine.js:35 mirror3"},
{(const void*)w604, "figure.js:200 surf"},
{(const void*)f756, "roadstop.js:16 trace3"},
{(const void*)w926, "stationlocal.js:94 function"},
{(const void*)g985, "stationlocal.js:125 function"}, {(const void*)w985, "stationlocal.js:125 function"},
{(const void*)g1042, "stationlocal.js:166 function"}, {(const void*)w1042, "stationlocal.js:166 function"},
{(const void*)g1076, "stationwild.js:21 function"}, {(const void*)w1076, "stationwild.js:21 function"},
{(const void*)g1080, "stationwild.js:24 function"}, {(const void*)w1080, "stationwild.js:24 function"},
{(const void*)w1146, "stationwild.js:55 function"},
{(const void*)g1240, "stationrest.js:61 function"}, {(const void*)w1240, "stationrest.js:61 function"},
{(const void*)w1401, "stationmoon.js:33 function"},
{(const void*)w1402, "stationmoon.js:33 function"},
{(const void*)w1549, "carart.js:1235 moveTo"},
{(const void*)f1620, "carart.js:1399 seg2"},
{(const void*)f1821, "roadpaint.js:57 light4"},
{(const void*)f1827, "roadpaint.js:61 to"},
{(const void*)f1910, "lightview.js:9 mist"},
{(const void*)f1945, "roadview.js:318 clod"},
{(const void*)f2045, "roadview.js:494 dim10"},
{(const void*)f2065, "roadview.js:565 ok2"},
{(const void*)f2165, "roadview.js:166 beamOf"},
{(const void*)f2258, "roadview.js:725 flood2"},
{(const void*)w2281, "roadview.js:773 function"},
{(const void*)f2325, "nevadaview.js:76 haze2"},
{(const void*)w2429, "nevadaland.js:127 function"},
{(const void*)f2560, "africaview.js:107 bank6"},
{(const void*)w2582, "stalls.js:28 pick"},
{(const void*)w2606, "africamarket.js:67 function"},
{(const void*)f2627, "asiaview.js:95 tower3"},
{(const void*)w2647, "asiaview.js:127 function"},
{(const void*)f2751, "africaplaces.js:34 sodalakes"},
{(const void*)f2766, "africaplaces.js:70 mudhouse"},
{(const void*)f2795, "africaplaces.js:195 blanketman"},
{(const void*)f2827, "floridaview.js:216 airboat"},
{(const void*)w2879, "floridaplaces.js:96 function"},
{(const void*)w2888, "floridaplaces.js:118 function"},
{(const void*)f2903, "floridacity.js:38 lobby"},
{(const void*)f2929, "moonlock.js:77 lockSounds"}, {(const void*)w2929, "moonlock.js:77 lockSounds"},
{(const void*)w3011, "mooncity.js:108 function"},
{(const void*)w3127, "mooncity.js:231 function"},
{(const void*)w3182, "moonlockview.js:67 function"},
{(const void*)f3197, "moonlockview.js:95 at14"},
{(const void*)w3266, "dreamview.js:129 function"},
{(const void*)f3270, "dreamview.js:168 mat5"}, {(const void*)w3270, "dreamview.js:168 mat5"},
{(const void*)f3280, "dreamview.js:173 door4"},
{(const void*)w3295, "japankit.js:143 function"},
{(const void*)f3307, "japankit.js:167 woods3"},
{(const void*)w3334, "japantokyo.js:50 function"},
{(const void*)w3348, "japantokyo.js:84 function"},
{(const void*)w3672, "bridges.js:40 function"},
{(const void*)f3718, "sites.js:172 find"},
{(const void*)f3801, "form3.js:101 U2"}, {(const void*)w3801, "form3.js:101 U2"},
{(const void*)w3848, "form3.js:114 function"},
{(const void*)w4079, "wetland.js:27 function"},
{(const void*)f4103, "skin.js:21 fill"},
{(const void*)w4139, "solid.js:11 tone"},
{(const void*)f4181, "solid.js:49 thin2"},
{(const void*)f4214, "solid.js:67 X_"}, {(const void*)w4214, "solid.js:67 X_"},
{(const void*)w4241, "solid.js:76 function"},
{(const void*)f4259, "solid.js:94 Q"},
{(const void*)w4269, "solid.js:116 function"},
{(const void*)f4382, "rows.js:7 out8"},
{(const void*)w4387, "rows.js:9 function"},
{(const void*)w4402, "moonview.js:38 function"},
{(const void*)f4404, "moonview.js:39 h4"},
{(const void*)f4430, "fork.js:24 edge5"},
{(const void*)f4520, "tilt.js:5 turned2"},
{(const void*)w4528, "builder.js:25 function"},
{(const void*)w4608, "builder.js:45 function"},
{(const void*)f4788, "career.js:709 n3"},
{(const void*)w4850, "career.js:860 function"},
{(const void*)w4854, "career.js:860 function"},
{(const void*)w4856, "career.js:860 function"},
{(const void*)f4943, "shoprudy.js:43 frame3"},
{(const void*)w5069, "shopollie.js:129 function"},
{(const void*)f5089, "shopollie.js:159 swap"}, {(const void*)w5089, "shopollie.js:159 swap"},
{(const void*)w5099, "shopdrive.js:31 function"},
{(const void*)w5135, "shopdrive.js:48 function"},
{(const void*)w5179, "shophome.js:64 function"},
{(const void*)w5243, "shopshed.js:136 at"},
{(const void*)w5280, "shopshed.js:193 function"},
{(const void*)w5409, "shoppaint.js:44 at"},
{(const void*)w5444, "shopacts.js:47 function"},
{(const void*)f5635, "shopfilm.js:59 keep2"},
{(const void*)w5691, "main.js:359 function"},
{(const void*)w5727, "shim.js:2 getContext"},
{(const void*)w5797, "noise.js:2 mix"},
{(const void*)w5844, "motion.js:103 lamp"},
{(const void*)w5892, "draw.js:92 label"},
{(const void*)w5897, "draw.js:106 channels"},
{(const void*)w5918, "draw.js:157 worry"},
{(const void*)w6110, "dials2.js:338 back"},
{(const void*)w6122, "dials2.js:367 function"},
{(const void*)w6207, "dials.js:105 lamp"},
{(const void*)w6247, "dials.js:197 live"},
{(const void*)w6252, "dials.js:215 back"},
{(const void*)w6262, "dials.js:241 back"},
{(const void*)w6303, "dials.js:332 function"},
{(const void*)w6416, "townfolk.js:27 function"},
{(const void*)w6462, "form.js:37 beginPath"},
{(const void*)w6466, "form.js:39 bezierCurveTo"},
{(const void*)w6469, "form.js:40 rect"},
{(const void*)w6497, "water.js:57 function"},
{(const void*)w6583, "germanchurches.js:23 function"},
{(const void*)w6611, "germanydom.js:21 stone"},
{(const void*)w6777, "germanysights.js:14 skirt"},
{(const void*)w6780, "germanysights.js:26 furnace"},
{(const void*)w6883, "germanyland.js:45 stacks"},
{(const void*)w6951, "germanyregions.js:38 species"},
{(const void*)w7068, "roadfine.js:44 row2"},
{(const void*)w7075, "roadcars.js:10 function"},
{(const void*)w7102, "roadhorn.js:7 useHorns"},
{(const void*)w7175, "roadfast.js:77 function"},
{(const void*)w7192, "roadclose.js:16 tail"},
{(const void*)w7317, "traffic.js:21 wish"},
{(const void*)w7386, "figure.js:34 crouch"},
{(const void*)w7526, "wildkin.js:92 function"},
{(const void*)w7560, "roadside.js:33 shut"},
{(const void*)w7585, "roadside.js:84 function"},
{(const void*)w7613, "roadyard.js:64 function"},
{(const void*)w7679, "roadstop.js:97 function"},
{(const void*)g7847, "stationplays.js:100 function"}, {(const void*)w7847, "stationplays.js:100 function"},
{(const void*)g7868, "stationplays.js:109 function"}, {(const void*)w7868, "stationplays.js:109 function"},
{(const void*)w8025, "stationlife.js:187 room_"},
{(const void*)w8105, "stationlife.js:256 bin"},
{(const void*)w8359, "shopthings.js:1 mug"},
{(const void*)w8441, "roadage.js:113 function"},
{(const void*)w8660, "wild.js:95 function"},
{(const void*)f8716, "weatherview.js:77 track3"},
{(const void*)w8732, "weatherview.js:96 flood"},
{(const void*)w8985, "light.js:154 step"},
{(const void*)w9022, "roadview.js:83 stage"},
{(const void*)w9045, "roadview.js:115 branches"},
{(const void*)w9183, "alpsvillage.js:72 apres"},
{(const void*)w9258, "alpsregions.js:40 species"},
{(const void*)w9304, "alpslittles.js:60 crystals"},
{(const void*)w9370, "nevadaview.js:24 function"},
{(const void*)w9928, "nevadalittles.js:181 r"},
{(const void*)w9989, "nevadacity.js:113 raftcamp"},
{(const void*)w10021, "africaplants.js:4 stick2"},
{(const void*)f10035, "africaplants.js:18 h4"},
{(const void*)w10084, "africahouses.js:10 spot"},
{(const void*)w10148, "africalittles.js:56 flamingos"},
{(const void*)f10149, "africalittles.js:56 on13"},
{(const void*)w10158, "africalittles.js:64 fruitstall"},
{(const void*)w10189, "africalittles.js:92 photo"},
{(const void*)w10244, "africaview.js:45 function"},
{(const void*)f10314, "stalls.js:22 up6"},
{(const void*)w10325, "stalls.js:38 board5"},
{(const void*)w10457, "asiaview.js:186 function"},
{(const void*)w10546, "asiaview.js:361 netmenders"},
{(const void*)w10661, "asiaplaces.js:233 berrystall"},
{(const void*)w10692, "africaplaces.js:22 bay"},
{(const void*)w10730, "africaplaces.js:142 function"},
{(const void*)w10752, "africaplaces.js:168 dhowyard"},
{(const void*)w10899, "asiabazaar.js:28 function"},
{(const void*)w10912, "asiabazaar.js:40 function"},
{(const void*)f10916, "asiabazaar.js:52 r"},
{(const void*)w10969, "asia.js:51 species"},
{(const void*)w11004, "floridaview.js:22 slashpine"},
{(const void*)w11028, "floridaview.js:63 share3"},
{(const void*)w11030, "floridaview.js:113 planted2"},
{(const void*)w11080, "floridaview.js:190 bigorange"},
{(const void*)w11108, "floridaview.js:226 function"},
{(const void*)w11201, "floridaplaces.js:29 low5"},
{(const void*)w11305, "floridaplaces.js:231 crawler"},
{(const void*)w11448, "florida.js:89 function"},
{(const void*)w11521, "moonstamp.js:23 windows"},
{(const void*)w11569, "moontown.js:16 tiles2"},
{(const void*)w11615, "moontown.js:74 ball2"},
{(const void*)w11670, "mooncity.js:15 roof"},
{(const void*)w11680, "mooncity.js:24 choose"},
{(const void*)w12054, "japantokyo.js:136 office"},
{(const void*)w12089, "japantowns.js:43 storehouse"},
{(const void*)w12165, "japanplaces.js:73 function"},
{(const void*)w12241, "japanlittles.js:68 egrets"},
{(const void*)w12285, "japanlittles.js:110 drummers"},
{(const void*)w12419, "stamps.js:13 with"},
{(const void*)w12547, "sites.js:34 car"},
{(const void*)w12557, "sites.js:47 mast"},
{(const void*)w12587, "sites.js:101 build"},
{(const void*)w12624, "backs.js:12 japan"},
{(const void*)w12630, "close.js:13 shade"},
{(const void*)f12745, "moon.js:85 V3"},
{(const void*)w12852, "moon.js:149 o"},
{(const void*)w12858, "moon.js:149 function"},
{(const void*)w12878, "moon.js:160 work"},
{(const void*)w12890, "moon.js:178 look"},
{(const void*)f13011, "loose.js:23 h4"},
{(const void*)w13086, "scene.js:55 sheet"},
{(const void*)f13141, "scene.js:94 W8"},
{(const void*)w13158, "scene.js:107 function"},
{(const void*)w13189, "scene.js:133 function"},
{(const void*)w13235, "scene.js:188 things"},
{(const void*)w13327, "sky.js:27 constructor"},
{(const void*)w13493, "traffic.js:227 back"},
{(const void*)w13540, "traffic.js:288 face"},
{(const void*)w13546, "traffic.js:293 lid"},
{(const void*)w13581, "traffic.js:362 first"},
{(const void*)w13724, "traffic.js:618 first"},
{(const void*)w13768, "traffic.js:669 first"},
{(const void*)w13892, "young.js:33 function"},
{(const void*)w13932, "young.js:441 function"},
{(const void*)w13965, "young.js:715 dash"},
{(const void*)w14004, "street.js:230 front"},
{(const void*)w14181, "cars2.js:60 bonnet"},
{(const void*)w14192, "cars2.js:168 front"},
{(const void*)w14227, "groupc.js:9 T44"},
{(const void*)w14343, "out.js:22 function"},
{(const void*)w14391, "maker.js:15 function"},
{(const void*)w14430, "mirror.js:41 done"},
{(const void*)w14539, "others.js:16 constructor"},
{(const void*)w14564, "fall.js:5 function"},
{(const void*)f14616, "view.js:64 twice"},
{(const void*)w14640, "view.js:101 lights"},
{(const void*)f14709, "clocks.js:157 a2"},
{(const void*)w14753, "clocks.js:279 scale"},
{(const void*)w14876, "icons.js:34 door"},
{(const void*)w14908, "cab.js:5 blank2"},
{(const void*)w14911, "cab.js:8 upright2"},
{(const void*)w14961, "fork.js:11 lensOf"},
{(const void*)w14965, "crash.js:1 sheet"},
{(const void*)w14975, "heat.js:12 function"},
{(const void*)w15001, "scene.js:133 crossed"},
{(const void*)w15012, "scene.js:144 gap"},
{(const void*)w15069, "scene.js:351 lean"},
{(const void*)w15172, "crash.js:42 outside"},
{(const void*)f15187, "crash.js:95 P14"},
{(const void*)w15191, "crash.js:104 function"},
{(const void*)w15201, "crash.js:126 css7"},
{(const void*)f15224, "ride.js:44 X"},
{(const void*)w15309, "profile.js:16 rename"},
{(const void*)w15365, "garage.js:79 function"},
{(const void*)w15391, "crowd.js:63 on"},
{(const void*)w15393, "crowd.js:67 function"},
{(const void*)w15460, "crowd.js:262 deal"},
{(const void*)w15468, "crowd.js:278 decode"},
{(const void*)w15514, "surroundlife.js:34 function"},
{(const void*)w15558, "surroundlife.js:80 function"},
{(const void*)w15559, "surroundlife.js:82 function"},
{(const void*)w15783, "surround.js:106 function"},
{(const void*)w15790, "surround.js:114 function"},
{(const void*)w15961, "station.js:72 noise"},
{(const void*)w16057, "radio.js:29 set"},
{(const void*)w16080, "announcer.js:26 drop"},
{(const void*)w16093, "announcer.js:41 function"},
{(const void*)w16114, "announcer.js:62 function"},
{(const void*)w16134, "announcer.js:89 function"},
{(const void*)w16264, "venue.js:91 place"},
{(const void*)w16278, "venue.js:98 function"},
{(const void*)w16356, "tour.js:56 function"},
{(const void*)w16551, "career.js:204 forNew"},
{(const void*)w16606, "career.js:303 function"},
{(const void*)w16644, "career.js:453 ok"},
{(const void*)w16681, "career.js:463 title"},
{(const void*)w16711, "career.js:510 free2"},
{(const void*)w16738, "career.js:525 order"},
{(const void*)w16976, "career.js:964 function"},
{(const void*)w17333, "shopollie.js:150 function"},
{(const void*)w17340, "shopollie.js:177 function"},
{(const void*)w17360, "shopollie.js:182 function"},
{(const void*)w17409, "shophome.js:1 rest"},
{(const void*)w17542, "shophome.js:98 function"},
{(const void*)w17559, "shophome.js:128 door3"},
{(const void*)w17627, "shopshed.js:50 function"},
{(const void*)w17657, "shopshed.js:72 function"},
{(const void*)w17677, "shopshed.js:101 function"},
{(const void*)w17851, "shoplife.js:38 function"},
{(const void*)w17887, "shoplife.js:52 function"},
{(const void*)w18000, "shop.js:33 at"},
{(const void*)w18056, "shop.js:92 function"},
{(const void*)w18161, "shopdeal.js:54 function"},
{(const void*)w18292, "firstplaces.js:80 X"},
{(const void*)w18298, "firstplaces.js:93 function"},
{(const void*)w18317, "firstplaces.js:119 lamps"},
{(const void*)w18342, "firstplaces.js:161 over"},
{(const void*)w18356, "firstevening.js:29 function"},
{(const void*)w18366, "firstevening.js:45 tap"},
{(const void*)f18388, "firstevening.js:87 at14"},
{(const void*)w18417, "firstevening.js:153 lamp"},
{(const void*)w18487, "tin.js:53 sheets"},
{(const void*)w18540, "lastweek.js:40 calendar"},
{(const void*)w18592, "weekcard.js:44 counter"},
{(const void*)w18695, "weekcard.js:131 function"},
{(const void*)w18743, "weekcard.js:166 function"},
{(const void*)w18754, "weekcard.js:171 function"},
{(const void*)w18784, "weekcard.js:192 constructor"},
{(const void*)w18806, "careerview.js:12 function"},
{(const void*)w18875, "careerview.js:144 function"},
{(const void*)w18879, "careerview.js:147 hint"},
{(const void*)w18923, "careerview.js:189 function"},
{(const void*)w18950, "careerview.js:229 chips"},
{(const void*)w18967, "careerview.js:240 function"},
{(const void*)w18970, "careerview.js:242 plain"},
{(const void*)w18985, "main.js:21 garageCars"},
{(const void*)w18986, "main.js:21 function"},
{(const void*)w19304, "main.js:435 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
