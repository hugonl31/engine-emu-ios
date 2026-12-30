#include "game.hpp"
// rise 14977
double f255(double X_9071, double A3_9062, Value g_9029, Value B12_9063, Value sd_9064) { Globals& G = *now_; 
return ({ double t3554 = ({ Value t3550 = ({ const Value t3548[] = {Value(X_9071), Value(A3_9062), add(get(g_9029, NM(77), SITE(2291)), Value(10.0))}; call(G.ease_223, undefined, t3548, uint32_t(3)); }); (num(t3550) * (1.0 - num(({ const Value t3549[] = {Value(X_9071), Value((num(get(g_9029, NM(75), SITE(2292))) - 10.0)), B12_9063}; call(G.ease_223, undefined, t3549, uint32_t(3)); })))); }); (t3554 * ({ double t3553 = (12.0 + (3.4 * num(({ const Value t3551[] = {sd_9064, Value(850.0), Value((X_9071 / 60.0))}; call(G.noise_225, undefined, t3551, uint32_t(3)); })))); (t3553 + (1.1 * num(({ const Value t3552[] = {sd_9064, Value(851.0), Value((X_9071 / 13.0))}; call(G.noise_225, undefined, t3552, uint32_t(3)); })))); })); });
}
// function 19036
Value w388(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9869 = c[0]; 
return f362(c2_9869, TX(175), REG_9423);
}
// lanesEach 19617
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10041 = c[0]; 
return ({ const Value t5323[] = {f411(s2_10041, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), Value(1.0)}; call(G.lanesOf_239, undefined, t5323, uint32_t(2)); });
}
// r 20554
double f489(double q2_10424, double t_10422) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10422 + q2_10424) * G.TAU13_710))), 2.0);
}
// manners 21148
Value f497(Value land_10510) { Globals& G = *now_; 
Value T4_10511 = get(land_10510, NM(583), SITE(4311)); Value D9_10512 = ({ const Value t6454 = ({ Value t6453 = G.PLACES2_762; element(t6453, get(T4_10511, NM(584), SITE(4312))); }); truthy(t6454) ? t6454 : get(G.PLACES2_762, NM(536), SITE(4313)); }); Value out10_10513 = ({ Obj* t6455 = object(2); copyInto(t6455, D9_10512); copyInto(t6455, T4_10511); Value{t6455}; });
for (Walk t6456(listed({TX(306), TX(307), TX(308), TX(309), TX(310), TX(311)})); t6456.next();) { Value k_10514 = t6456.now();
if (truthy(({ const Value t6457 = element(D9_10512, k_10514); !truthy(t6457) ? t6457 : Value(!equal(element(T4_10511, k_10514), null)); }))) {
(void)({ const Value t6459 = ({ Obj* t6458 = object(2); copyInto(t6458, element(D9_10512, k_10514)); copyInto(t6458, element(T4_10511, k_10514)); Value{t6458}; }); put(out10_10513, k_10514, t6459); t6459; });
}
}
if (truthy(({ const Value t6460 = get(out10_10513, NM(585), SITE(4314)); !truthy(t6460) ? t6460 : get(out10_10513, NM(586), SITE(4315)); }))) {
{
Value C5_10515 = get(out10_10513, NM(586), SITE(4316)); Value mix40_10516 = Value(object());
for (Keys t6461(get(out10_10513, NM(585), SITE(4317))); t6461.next();) { Value k_10517 = t6461.now();
{
Value l_10518 = ({ const Value t6462 = element(get(out10_10513, NM(585), SITE(4318)), k_10517); ({ const Value t6463[] = {Value(function(w498, "", 1, {}, 2))}; invoke(t6462, NM(52), SITE(4319), t6463, uint32_t(1)); }); }); Value all6_10519 = ({ const Value t6464 = l_10518; ({ const Value t6465[] = {Value(function(w499, "", 2, {}, 2)), Value(0.0)}; invoke(t6464, NM(498), SITE(4320), t6465, uint32_t(2)); }); }); Value q2_10520 = (equal(k_10517, TX(175)) ? get(C5_10515, NM(417), SITE(4321)) : (equal(k_10517, TX(52)) ? Value((num(get(C5_10515, NM(60), SITE(4322))) * 0.5)) : get(C5_10515, NM(60), SITE(4323))));
(void)({ const Value t6468 = ({ Arr* t6466 = array(2); spread(t6466, l_10518); t6466->push(listed({TX(312), Value(({ double t6467 = (num(all6_10519) * num(q2_10520)); (t6467 / (1.0 - num(q2_10520))); })), Value((equal(k_10517, TX(175)) ? 0.82 : 0.93))})); Value{t6466}; }); put(mix40_10516, k_10517, t6468); t6468; });
}
}
(void)({ const Value t6469 = mix40_10516; set(out10_10513, NM(585), t6469, SITE(4324)); t6469; });
}
}
if (!truthy(get(land_10510, NM(470), SITE(4325)))) {
{
(void)({ const Value t6471 = ({ const Value t6470 = get(T4_10511, NM(587), SITE(4326)); truthy(t6470) ? t6470 : null; }); set(out10_10513, NM(587), t6471, SITE(4327)); t6471; });
(void)({ const Value t6472 = null; set(out10_10513, NM(588), t6472, SITE(4328)); t6472; });
}
}
return out10_10513;
}
// rake 25703
Value w586(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7891 = listed({listed({Value((num(x_10984) - 0.06)), add(y_10985, Value(0.5))}), listed({add(x_10984, Value(0.2)), Value(0.05)})}); f556(t7891, 0.028, ({ const Value t7890[] = {TX(368)}; call(tint4_10976, undefined, t7890, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t7893 = listed({listed({add(x_10984, Value(0.08)), Value(0.04)}), listed({add(x_10984, Value(0.34)), Value(0.04)})}); f556(t7893, 0.04, ({ const Value t7892[] = {TX(81)}; call(tint4_10976, undefined, t7892, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// st5 26377
Value f662(Value l_11228, double w_11229, double w2_11230, bool near13_11081, double m3_11074, Box* c2_11065, bool close3_11082, Value q2_11071, Value rings4_11224) { Globals& G = *now_; if (missing(w2_11230)) w2_11230 = (w_11229 * 0.35); 
double n3_11231 = (near13_11081 ? 7.0 : 4.0); Value pts3_11233 = Value(array()); Value ws_11234 = Value(array());
{ double i_11237 = 0.0;
for (; (i_11237 <= n3_11231); (i_11237 = (i_11237 + 1.0))) {
{
(void)({ const Value t8779 = pts3_11233; ({ const Value t8780[] = {f663((i_11237 / n3_11231), l_11228)}; invoke(t8779, NM(2), SITE(5680), t8780, uint32_t(1)); }); });
(void)({ const Value t8781 = ws_11234; ({ const Value t8782[] = {Value((num(({ const Value t8783[] = {({ const Value t8784[] = {Value(w_11229), Value(w2_11230), Value((i_11237 / n3_11231))}; call(G.mix3_221, undefined, t8784, uint32_t(3)); }), Value((0.9 / m3_11074))}; call(G.max3_869, undefined, t8783, uint32_t(2)); })) / 2.0))}; invoke(t8781, NM(2), SITE(5681), t8782, uint32_t(1)); }); });
}
} }
(void)f652(c2_11065->v, pts3_11233, ws_11234);
if ((((close3_11082 && !truthy(get(q2_11071, NM(755), SITE(5682)))) && !equal(get(q2_11071, NM(784), SITE(5683)), TX(482))) && !equal(get(q2_11071, NM(784), SITE(5684)), TX(451)))) {
{ double i_11238 = 1.0;
for (; (i_11238 < 8.0); (i_11238 = (i_11238 + 1.0))) {
{
double t_11239 = (i_11238 / 9.0); Value p_11240 = f663(t_11239, l_11228); double r_11241 = (num(({ const Value t8786[] = {Value(w_11229), Value(w2_11230), Value(t_11239)}; call(G.mix3_221, undefined, t8786, uint32_t(3)); })) * 0.42);
(void)({ const Value t8787 = rings4_11224; ({ const Value t8788[] = {listed({Value((num(element(p_11240, 0.0)) - r_11241)), Value((num(element(p_11240, 1.0)) - (r_11241 * 0.4))), add(element(p_11240, 0.0), Value(r_11241)), add(element(p_11240, 1.0), Value((r_11241 * 0.4)))})}; invoke(t8787, NM(2), SITE(5685), t8788, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// set7 29376
Value f758(Value q2_12082, Value me_12084, Value mid5_12075) { Globals& G = *now_; 
(void)({ const Value t12006 = get(q2_12082, NM(77), SITE(7709)); set(me_12084, NM(7), t12006, SITE(7710)); t12006; });
(void)({ const Value t12008 = ({ const Value t12007[] = {Value((num(get(q2_12082, NM(77), SITE(7711))) - num(mid5_12075))), get(q2_12082, NM(851), SITE(7712))}; call(G.lat_1005, undefined, t12007, uint32_t(2)); }); set(me_12084, NM(8), t12008, SITE(7713)); t12008; });
Value a2_12091 = ({ Value t12012 = get(q2_12082, NM(599), SITE(7714)); add(t12012, (({ Value t12011 = ({ const Value t12010[] = {Value((num(get(q2_12082, NM(77), SITE(7717))) - num(mid5_12075)))}; call(G.abs4_992, undefined, t12010, uint32_t(1)); }); less(t12011, Value((num(get(G.STOP_672, NM(504), SITE(7718))) - 2.0)), 1); }) ? ({ const Value t12009[] = {Value((num(get(q2_12082, NM(77), SITE(7715))) - num(mid5_12075))), get(q2_12082, NM(851), SITE(7716))}; call(G.slope_1009, undefined, t12009, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12014 = ({ const Value t12013[] = {a2_12091}; call(G.cos5_994, undefined, t12013, uint32_t(1)); }); set(me_12084, NM(128), t12014, SITE(7719)); t12014; });
(void)({ const Value t12016 = ({ const Value t12015[] = {a2_12091}; call(G.sin5_993, undefined, t12015, uint32_t(1)); }); set(me_12084, NM(77), t12016, SITE(7720)); t12016; });
return undefined;
}
// price 30321
Value f833(Value K_12529, Value i_12530, Value B12_12531, Value T4_12532, Value x_12533) { 
(void)({ const Value t13041 = B12_12531; ({ const Value t13042[] = {Value((num(x_12533) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13043 = T4_12532; ({ const Value t13044[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13043, NM(630), SITE(8358), t13044, uint32_t(1)); }); })}; invoke(t13041, NM(214), SITE(8359), t13042, uint32_t(5)); }); });
(void)({ const Value t13045 = B12_12531; ({ const Value t13046[] = {add(x_12533, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13047 = T4_12532; ({ const Value t13048[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13047, NM(630), SITE(8360), t13048, uint32_t(1)); }); })}; invoke(t13045, NM(214), SITE(8361), t13046, uint32_t(5)); }); });
(void)({ const Value t13049 = B12_12531; ({ const Value t13050[] = {Value((num(x_12533) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13051 = T4_12532; ({ const Value t13052[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13051, NM(630), SITE(8362), t13052, uint32_t(1)); }); })}; invoke(t13049, NM(214), SITE(8363), t13050, uint32_t(5)); }); });
(void)({ const Value t13053 = B12_12531; ({ const Value t13054[] = {Value((num(x_12533) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13055 = K_12529; ({ const Value t13056[] = {({ const Value t13057 = T4_12532; ({ const Value t13058[] = {get(T4_12532, NM(865), SITE(8364))}; invoke(t13057, NM(630), SITE(8365), t13058, uint32_t(1)); }); })}; invoke(t13055, NM(233), SITE(8366), t13056, uint32_t(1)); }); }), Value(false)}; invoke(t13053, NM(214), SITE(8367), t13054, uint32_t(6)); }); });
bool m3_12534 = equal(get(get(K_12529, NM(121), SITE(8368)), NM(863), SITE(8369)), TX(659)); Value l_12535 = listed({get(i_12530, NM(477), SITE(8370)), add(get(i_12530, NM(477), SITE(8371)), Value(0.09)), Value((num(get(i_12530, NM(477), SITE(8372))) - 0.08))});
(void)({ const Value t13059 = l_12535; ({ const Value t13060[] = {Value(function(w834, "", 2, {B12_12531, K_12529, Value(m3_12534), x_12533}, 2))}; invoke(t13059, NM(21), SITE(8373), t13060, uint32_t(1)); }); });
return undefined;
}
Value w833(const Call& c) { (void)c;  return Value(f833(c[0], c[1], c[2], c[3], c[4])); }
// function 30990
Value w871(const Call& c) { (void)c;   const Value K_12619 = c.fn->held_()[0];  Value q2_12687 = c[0]; 
return ({ Value t13385 = get(K_12619, NM(275), SITE(8590)); element(t13385, element(q2_12687, 0.0)); });
}
// function 31620
Value w925(const Call& c) { (void)c;   const Value v_12923 = c.fn->held_()[0]; const Value S37_12922 = c.fn->held_()[1];  Value a2_12925 = c[0]; Value i_12926 = c[1]; 
return ({ const Value t14376 = a2_12925; ({ const Value t14377[] = {({ Value t14378 = add(get(v_12923, NM(7), SITE(9129)), Value(1.0)); add(t14378, Value((num(i_12926) * 0.75))); }), Value(({ Value t14379 = get(v_12923, NM(84), SITE(9130)); (num(t14379) - (equal(get(get(S37_12922, NM(927), SITE(9131)), NM(56), SITE(9132)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(191), {Value(less(get(a2_12925, NM(135), SITE(9133)), Value(0.8), 0))})}; invoke(t14376, NM(916), SITE(9134), t14377, uint32_t(3)); }); });
}
// function 31893
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13024 = c[0]; 
Value a2_13025 = ({ const Value t14970 = S37_13024; ({ const Value t14971[] = {TX(684), TX(12)}; invoke(t14970, NM(918), SITE(9524), t14971, uint32_t(2)); }); });
(void)({ const Value t14972 = TX(676); set(a2_13025, NM(57), t14972, SITE(9525)); t14972; });
(void)(co_await Each{({ const Value t14973 = a2_13025; ({ const Value t14974[] = {get(S37_13024, NM(7), SITE(9526)), get(S37_13024, NM(108), SITE(9527))}; invoke(t14973, NM(916), SITE(9528), t14974, uint32_t(2)); }); })});
(void)({ const double t14975 = 1.0; set(a2_13025, NM(114), Value(t14975), SITE(9529)); t14975; });
(void)(co_await Each{({ const Value t14976 = a2_13025; ({ const Value t14977[] = {TX(675), ({ const Value t14978 = S37_13024; ({ const Value t14979[] = {Value(4.0), Value(7.0)}; invoke(t14978, NM(115), SITE(9530), t14979, uint32_t(2)); }); }), made(SHAPE(104), {TX(676)})}; invoke(t14976, NM(920), SITE(9531), t14977, uint32_t(3)); }); })});
Value g_13026 = ({ const Value t14980 = S37_13024; ({ const Value t14981[] = {TX(997), null, made(SHAPE(200), {add(get(S37_13024, NM(7), SITE(9532)), Value(9.0)), Value((num(get(S37_13024, NM(108), SITE(9533))) - 0.1)), Value(5.5), Value((-1.0)), TX(998)})}; invoke(t14980, NM(919), SITE(9534), t14981, uint32_t(3)); }); });
(void)({ const Value t14982 = S37_13024; ({ const Value t14983[] = {(equal(get(get(S37_13024, NM(937), SITE(9535)), NM(78), SITE(9536)), TX(35)) ? TX(999) : TX(1000)), Value((-12.0)), g_13026}; invoke(t14982, NM(900), SITE(9537), t14983, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14984 = g_13026; ({ const Value t14985[] = {add(get(S37_13024, NM(7), SITE(9538)), Value(0.3)), Value(1.4), made(SHAPE(201), {Value(true), Value(false), Value(6.0)})}; invoke(t14984, NM(938), SITE(9539), t14985, uint32_t(3)); }); })});
(void)({ const Value t14986 = ({ 0.0; undefined; }); set(a2_13025, NM(57), t14986, SITE(9540)); t14986; });
(void)({ const Value t14987 = S37_13024; ({ const Value t14988[] = {({ const Value t14989 = a2_13025; ({ const Value t14990[] = {TX(1001), Value(2.2)}; invoke(t14989, NM(920), SITE(9541), t14990, uint32_t(2)); }); })}; invoke(t14987, NM(317), SITE(9542), t14988, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14991 = g_13026; ({ const Value t14992[] = {Value((num(get(S37_13024, NM(7), SITE(9543))) - 11.0)), Value(7.0), made(SHAPE(201), {Value(true), Value(false), Value(6.5)})}; invoke(t14991, NM(938), SITE(9544), t14992, uint32_t(3)); }); })});
(void)({ const bool t14993 = true; set(g_13026, NM(926), Value(t14993), SITE(9545)); t14993; });
(void)(co_await Each{({ const Value t14994 = a2_13025; ({ const Value t14995[] = {TX(926), Value(1.6)}; invoke(t14994, NM(920), SITE(9546), t14995, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14996 = a2_13025; ({ const Value t14997[] = {TX(923), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14996, NM(920), SITE(9547), t14997, uint32_t(3)); }); })});
if (truthy(({ const Value t14998 = S37_13024; ({ const Value t14999[] = {Value(0.5)}; invoke(t14998, NM(221), SITE(9548), t14999, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15000 = a2_13025; ({ const Value t15001[] = {Value(9.0)}; invoke(t15000, NM(360), SITE(9549), t15001, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15002 = a2_13025; ({ const Value t15003[] = {Value(1.0)}; invoke(t15002, NM(922), SITE(9550), t15003, uint32_t(1)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32376
static Sleeper g1064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13193 = c[0]; 
Value v_13194 = (co_await Each{({ const Value t16001 = S37_13193; ({ const Value t16002[] = {made(SHAPE(188), {TX(932), TX(1051), Value((num(({ const Value t16003 = get(get(S37_13193, NM(927), SITE(10262)), NM(859), SITE(10263)); !t16003.none() ? t16003 : Value(0.0); })) - 5.0))})}; invoke(t16001, NM(928), SITE(10264), t16002, uint32_t(1)); }); })});
if (!truthy(v_13194)) {
co_return undefined;
}
(void)({ const Value t16004 = S37_13193; ({ const Value t16005[] = {TX(1052), Value((-14.0)), v_13194}; invoke(t16004, NM(900), SITE(10265), t16005, uint32_t(3)); }); });
Value l_13195 = Value(array());
{ Box* i_13196 = box(Value(0.0));
for (bool t16006 = false;; t16006 = true) { if (t16006) { i_13196 = box(i_13196->v); (i_13196->v = Value((num(i_13196->v) + 1.0)));
 } if (!less(i_13196->v, Value(6.0), 0)) break;
{
(void)({ const Value t16007 = l_13195; ({ const Value t16008[] = {({ const Value t16009 = v_13194; ({ const Value t16010[] = {({ const Value t16011 = S37_13193; ({ const Value t16012[] = {TX(672), TX(886), TX(886), TX(718), TX(39)}; invoke(t16011, NM(917), SITE(10266), t16012, uint32_t(5)); }); }), Value((0.4 + (num(i_13196->v) * 0.15)))}; invoke(t16009, NM(922), SITE(10267), t16010, uint32_t(2)); }); })}; invoke(t16007, NM(2), SITE(10268), t16008, uint32_t(1)); }); });
Value a2_13197 = element(l_13195, i_13196->v);
(void)({ const Value t16013 = S37_13193; ({ const Value t16014[] = {({ const Value t16015 = Value(function(w1065, "", 0, {a2_13197, v_13194, Value(reinterpret_cast<uint64_t>(i_13196), 0), S37_13193}, 0)); call(t16015, undefined, nullptr, uint32_t(0)); })}; invoke(t16013, NM(317), SITE(10269), t16014, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16016 = S37_13193; ({ const Value t16017[] = {Value(0.9)}; invoke(t16016, NM(854), SITE(10270), t16017, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16018 = S37_13193; ({ const Value t16019[] = {Value(24.0)}; invoke(t16018, NM(854), SITE(10271), t16019, uint32_t(1)); }); })});
(void)({ const Value t16020 = S37_13193; ({ const Value t16021[] = {TX(1053), Value((-14.0)), v_13194}; invoke(t16020, NM(900), SITE(10272), t16021, uint32_t(3)); }); });
for (Walk t16022(l_13195); t16022.next();) { Value a2_13198 = t16022.now();
(void)({ const Value t16023 = S37_13193; ({ const Value t16024[] = {({ const Value t16025 = v_13194; ({ const Value t16026[] = {a2_13198, Value(0.6)}; invoke(t16025, NM(929), SITE(10273), t16026, uint32_t(2)); }); })}; invoke(t16023, NM(317), SITE(10274), t16024, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16027 = S37_13193; ({ const Value t16028[] = {Value(function(w1066, "", 0, {l_13195}, 2)), Value(60.0)}; invoke(t16027, NM(933), SITE(10275), t16028, uint32_t(2)); }); })});
(void)({ const Value t16029 = v_13194; invoke(t16029, NM(930), SITE(10276), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16030 = S37_13193; ({ const Value t16031[] = {Value(1.4)}; invoke(t16030, NM(854), SITE(10277), t16031, uint32_t(1)); }); })});
(void)({ const Value t16032 = v_13194; invoke(t16032, NM(931), SITE(10278), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32855
static Sleeper g1131(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13348 = c[0]; 
Value r_13349 = ({ const Value t17104 = S37_13348; ({ const Value t17105[] = {TX(912), TX(12)}; invoke(t17104, NM(918), SITE(10950), t17105, uint32_t(2)); }); }); Value c2_13350 = ({ const Value t17106 = S37_13348; ({ const Value t17107[] = {TX(718), TX(12)}; invoke(t17106, NM(918), SITE(10951), t17107, uint32_t(2)); }); }); Value s2_13351 = ({ const Value t17108 = S37_13348; ({ const Value t17109[] = {TX(886), TX(12)}; invoke(t17108, NM(918), SITE(10952), t17109, uint32_t(2)); }); });
(void)({ const Value t17110 = TX(624); set(c2_13350, NM(57), t17110, SITE(10953)); t17110; });
(void)({ const Value t17111 = c2_13350; const Value t17113 = get(t17111, NM(7), SITE(10954)); const Value t17114 = add(t17113, Value(1.0)); set(t17111, NM(7), t17114, SITE(10955)); t17114; });
(void)(co_await Each{({ const Value t17115 = S37_13348; ({ const Value t17116[] = {({ const Value t17117 = r_13349; ({ const Value t17118[] = {Value((num(get(S37_13348, NM(7), SITE(10956))) - 1.2)), get(S37_13348, NM(108), SITE(10957))}; invoke(t17117, NM(916), SITE(10958), t17118, uint32_t(2)); }); }), ({ const Value t17119 = c2_13350; ({ const Value t17120[] = {add(get(S37_13348, NM(7), SITE(10959)), Value(1.2)), get(S37_13348, NM(108), SITE(10960))}; invoke(t17119, NM(916), SITE(10961), t17120, uint32_t(2)); }); }), ({ const Value t17121 = s2_13351; ({ const Value t17122[] = {add(get(S37_13348, NM(7), SITE(10962)), Value(2.1)), get(S37_13348, NM(108), SITE(10963))}; invoke(t17121, NM(916), SITE(10964), t17122, uint32_t(2)); }); })}; invoke(t17115, NM(270), SITE(10965), t17116, uint32_t(3)); }); })});
(void)({ const double t17123 = 1.0; set(r_13349, NM(114), Value(t17123), SITE(10966)); t17123; });
(void)({ const double t17125 = ({ const double t17124 = (-1.0); set(s2_13351, NM(114), Value(t17124), SITE(10967)); t17124; }); set(c2_13350, NM(114), Value(t17125), SITE(10968)); t17125; });
{ double i_13352 = 0.0;
for (; (i_13352 < 3.0); (i_13352 = (i_13352 + 1.0))) {
{
(void)({ const Value t17127 = S37_13348; ({ const Value t17128[] = {({ const Value t17129 = c2_13350; ({ const Value t17130[] = {TX(620), Value(9.0), made(SHAPE(104), {TX(624)})}; invoke(t17129, NM(920), SITE(10969), t17130, uint32_t(3)); }); })}; invoke(t17127, NM(317), SITE(10970), t17128, uint32_t(1)); }); });
(void)({ const Value t17131 = S37_13348; ({ const Value t17132[] = {({ const Value t17133 = s2_13351; ({ const Value t17134[] = {TX(919), Value(9.0)}; invoke(t17133, NM(920), SITE(10971), t17134, uint32_t(2)); }); })}; invoke(t17131, NM(317), SITE(10972), t17132, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17135 = r_13349; ({ const Value t17136[] = {TX(736), Value(6.0), made(SHAPE(104), {TX(994)})}; invoke(t17135, NM(920), SITE(10973), t17136, uint32_t(3)); }); })});
if ((i_13352 < 2.0)) {
{
Value p_13353 = ({ const Value t17137 = S37_13348; ({ const Value t17138[] = {TX(684), ({ const Value t17139 = S37_13348; ({ const Value t17140[] = {TX(12), TX(9)}; invoke(t17139, NM(917), SITE(10974), t17140, uint32_t(2)); }); })}; invoke(t17137, NM(918), SITE(10975), t17138, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17141 = p_13353; ({ const Value t17142[] = {add(get(S37_13348, NM(7), SITE(10976)), Value(0.1)), get(S37_13348, NM(108), SITE(10977)), made(SHAPE(181), {Value(1.8)})}; invoke(t17141, NM(916), SITE(10978), t17142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17143 = p_13353; ({ const Value t17144[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17143, NM(920), SITE(10979), t17144, uint32_t(3)); }); })});
(void)({ const Value t17145 = S37_13348; ({ const Value t17146[] = {TX(1053), Value((-16.0)), r_13349}; invoke(t17145, NM(900), SITE(10980), t17146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17147 = S37_13348; ({ const Value t17148[] = {({ const Value t17149 = r_13349; ({ const Value t17150[] = {TX(923), Value(2.4)}; invoke(t17149, NM(920), SITE(10981), t17150, uint32_t(2)); }); }), ({ const Value t17151 = c2_13350; ({ const Value t17152[] = {TX(926), Value(2.0)}; invoke(t17151, NM(920), SITE(10982), t17152, uint32_t(2)); }); })}; invoke(t17147, NM(270), SITE(10983), t17148, uint32_t(2)); }); })});
(void)({ const Value t17153 = S37_13348; ({ const Value t17154[] = {({ const Value t17155 = p_13353; invoke(t17155, NM(922), SITE(10984), nullptr, uint32_t(0)); })}; invoke(t17153, NM(317), SITE(10985), t17154, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t17156 = S37_13348; ({ const Value t17157[] = {({ const Value t17158 = r_13349; ({ const Value t17159[] = {TX(816), Value(2.0)}; invoke(t17158, NM(920), SITE(10986), t17159, uint32_t(2)); }); }), ({ const Value t17160 = c2_13350; ({ const Value t17161[] = {TX(816), Value(2.0)}; invoke(t17160, NM(920), SITE(10987), t17161, uint32_t(2)); }); }), ({ const Value t17162 = s2_13351; ({ const Value t17163[] = {TX(974), Value(2.0)}; invoke(t17162, NM(920), SITE(10988), t17163, uint32_t(2)); }); })}; invoke(t17156, NM(270), SITE(10989), t17157, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17164 = S37_13348; ({ const Value t17165[] = {({ const Value t17166 = r_13349; ({ const Value t17167[] = {Value((-1.0))}; invoke(t17166, NM(922), SITE(10990), t17167, uint32_t(1)); }); }), ({ const Value t17168 = c2_13350; ({ const Value t17169[] = {Value(1.0)}; invoke(t17168, NM(922), SITE(10991), t17169, uint32_t(1)); }); }), ({ const Value t17170 = s2_13351; ({ const Value t17171[] = {Value(1.0)}; invoke(t17170, NM(922), SITE(10992), t17171, uint32_t(1)); }); })}; invoke(t17164, NM(270), SITE(10993), t17165, uint32_t(3)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34108
Value w1270(const Call& c) { (void)c;   const Value S37_13665 = c.fn->held_()[0];  Value a2_13674 = c[0]; Value k_13675 = c[1]; 
return ({ const Value t19612 = a2_13674; ({ const Value t19613[] = {({ const Value t19614 = S37_13665; ({ const Value t19615[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t19614, NM(917), SITE(12667), t19615, uint32_t(4)); }); }), ({ const Value t19616 = S37_13665; ({ const Value t19617[] = {Value(3.0), Value(6.0)}; invoke(t19616, NM(115), SITE(12668), t19617, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13675) ? ({ 0.0; undefined; }) : ({ const Value t19618 = S37_13665; ({ const Value t19619[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t19618, NM(917), SITE(12669), t19619, uint32_t(2)); }); }))})}; invoke(t19612, NM(920), SITE(12670), t19613, uint32_t(3)); }); });
}
// oil 35154
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14029 = c[0]; Value a2_14030 = c[1]; Value car3_14031 = c[2]; 
(void)({ const Value t21839 = S37_14029; ({ const Value t21840[] = {TX(1109), Value((-18.0)), a2_14030}; invoke(t21839, NM(900), SITE(14108), t21840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21841 = a2_14030; ({ const Value t21842[] = {TX(1110), ({ const Value t21843 = S37_14029; ({ const Value t21844[] = {Value(4.0), Value(9.0)}; invoke(t21843, NM(115), SITE(14109), t21844, uint32_t(2)); }); }), made(SHAPE(183), {Value((-1.0))})}; invoke(t21841, NM(920), SITE(14110), t21842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21845 = a2_14030; ({ const Value t21846[] = {TX(60), Value(2.0), made(SHAPE(104), {TX(781)})}; invoke(t21845, NM(920), SITE(14111), t21846, uint32_t(3)); }); })});
if (truthy(({ const Value t21847 = S37_14029; ({ const Value t21848[] = {Value(0.4)}; invoke(t21847, NM(221), SITE(14112), t21848, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21849 = a2_14030; ({ const Value t21850[] = {TX(988), Value(2.0)}; invoke(t21849, NM(920), SITE(14113), t21850, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36650
Value w1441(const Call& c) { (void)c;     Value a2_14207 = c[0]; 
return ({ const Value t22967 = a2_14207; ({ const Value t22968[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22967, NM(920), SITE(14846), t22968, uint32_t(3)); }); });
}
// function 36722
Value w1457(const Call& c) { (void)c;     Value a2_14243 = c[0]; 
return ({ const Value t23151 = a2_14243; ({ const Value t23152[] = {TX(815), Value(2.2)}; invoke(t23151, NM(920), SITE(14964), t23152, uint32_t(2)); }); });
}
// limb6 39460
Value f1509(Value i_14576, Value l_14577, bool far7_14578, Value q2_14494, Value C5_14497, Value c2_14488, bool big3_14499) { 
Value f3_14579 = (truthy(get(q2_14494, NM(276), SITE(15643))) ? (far7_14578 ? get(C5_14497, NM(1006), SITE(15639)) : get(C5_14497, NM(276), SITE(15640))) : (far7_14578 ? get(C5_14497, NM(315), SITE(15641)) : get(C5_14497, NM(181), SITE(15642))));
(void)f1498(l_14577, c2_14488);
(void)({ const Value t23918 = f3_14579; set(c2_14488, NM(25), t23918, SITE(15644)); t23918; });
(void)({ const Value t23919 = c2_14488; invoke(t23919, NM(161), SITE(15645), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23921 = ({ const Value t23920 = get(q2_14494, NM(1007), SITE(15646)); truthy(t23920) ? t23920 : get(q2_14494, NM(1008), SITE(15647)); }); truthy(t23921) ? t23921 : get(q2_14494, NM(836), SITE(15648)); }))) {
{
(void)({ const Value t23922 = c2_14488; invoke(t23922, NM(31), SITE(15649), nullptr, uint32_t(0)); });
(void)({ const Value t23923 = c2_14488; invoke(t23923, NM(290), SITE(15650), nullptr, uint32_t(0)); });
Value H6_14580 = element(element(get(q2_14494, NM(131), SITE(15651)), i_14576), 1.0);
if (truthy(get(q2_14494, NM(1007), SITE(15652)))) {
{
(void)({ const Value t23924 = (far7_14578 ? get(C5_14497, NM(1009), SITE(15653)) : element(C5_14497, element(get(q2_14494, NM(1007), SITE(15654)), 0.0))); set(c2_14488, NM(25), t23924, SITE(15655)); t23924; });
(void)({ const Value t23925 = c2_14488; ({ const Value t23926[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_14580) * num(element(get(q2_14494, NM(1007), SITE(15656)), 1.0))) + 0.1))}; invoke(t23925, NM(44), SITE(15657), t23926, uint32_t(4)); }); });
}
}
if (truthy(get(q2_14494, NM(1008), SITE(15658)))) {
{
(void)({ const Value t23927 = get(C5_14497, NM(217), SITE(15659)); set(c2_14488, NM(25), t23927, SITE(15660)); t23927; });
(void)({ const Value t23928 = c2_14488; ({ const Value t23929[] = {Value((-3.0)), Value((num(H6_14580) * 0.42)), Value(6.0), Value((num(H6_14580) * 0.16))}; invoke(t23928, NM(44), SITE(15661), t23929, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23930 = get(q2_14494, NM(836), SITE(15662)); !truthy(t23930) ? t23930 : Value(big3_14499); }))) {
{
(void)({ const Value t23931 = get(C5_14497, NM(217), SITE(15663)); set(c2_14488, NM(158), t23931, SITE(15664)); t23931; });
(void)({ const double t23932 = (num(get(q2_14494, NM(836), SITE(15665))) * 0.5); set(c2_14488, NM(162), Value(t23932), SITE(15666)); t23932; });
(void)({ const Value t23933 = c2_14488; invoke(t23933, NM(159), SITE(15667), nullptr, uint32_t(0)); });
{ Value h4_14581 = Value(0.08);
for (; ({ Value t23936 = h4_14581; less(t23936, Value((num(H6_14580) * 0.95)), 0); }); (void)(h4_14581 = ({ Value t23934 = h4_14581; add(t23934, get(q2_14494, NM(836), SITE(15668))); }))) {
{
(void)({ const Value t23937 = c2_14488; ({ const Value t23938[] = {Value((-3.0)), h4_14581}; invoke(t23937, NM(166), SITE(15669), t23938, uint32_t(2)); }); });
(void)({ const Value t23939 = c2_14488; ({ const Value t23940[] = {Value(3.0), h4_14581}; invoke(t23939, NM(165), SITE(15670), t23940, uint32_t(2)); }); });
}
} }
(void)({ const Value t23941 = c2_14488; invoke(t23941, NM(163), SITE(15671), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23942 = c2_14488; invoke(t23942, NM(38), SITE(15672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41005
Value w1543(const Call& c) { (void)c;     Value a2_14888 = c[0]; Value b_14889 = c[1]; 
return (({ double t24695 = ({ Value t24693 = element(b_14889, 1.0); (num(t24693) - num(element(b_14889, 0.0))); }); (t24695 > ({ Value t24694 = element(a2_14888, 1.0); (num(t24694) - num(element(a2_14888, 0.0))); })); }) ? b_14889 : a2_14888);
}
// sitter 44998
Value f1656(double al_15717, Value o_15561, Value a2_15562, Value i_15557, Value d_15563, Value tone3_15574, Value grey_15595, Value base10_15584, Value ctx_15556, double W8_15581, double u_15582) { Globals& G = *now_; 
if (truthy(({ const Value t26431 = ({ const Value t26430 = ({ const bool t26429 = !truthy(get(o_15561, NM(1100), SITE(17451))); t26429 ? Value(t26429) : get(a2_15562, NM(371), SITE(17452)); }); truthy(t26430) ? t26430 : get(a2_15562, NM(925), SITE(17453)); }); truthy(t26431) ? t26431 : Value((al_15717 <= 0.0)); }))) {
return undefined;
}
Value w_15718 = ({ const Value t26432 = get(o_15561, NM(907), SITE(17454)); truthy(t26432) ? t26432 : G.DRIVES_1335; }); const Value t26433 = listOf(element(G.SEAT2_1292, i_15557)); Value X_15719 = element(t26433, 0.0); Value Y_15720 = element(t26433, 1.0); Value free4_15721 = get(d_15563, NM(1090), SITE(17455)); Value top2_15722 = (truthy(free4_15721) ? add(Y_15720, Value(68.0)) : Value(({ Value t26435 = add(Y_15720, Value(66.0)); Jmin(num(t26435), (num(({ const Value t26434[] = {i_15557}; call(G.browOf_1324, undefined, t26434, uint32_t(1)); })) - 8.0)); }))); double e_15723 = Jmax(0.0, (num(add(Y_15720, Value(68.0))) - num(top2_15722))); double hx7_15724 = ((num(X_15719) - 9.0) - (e_15723 * 0.5)); Value s2_15726 = listed({Value((hx7_15724 - 5.0)), Value((num(top2_15722) - 21.0))}); Value line8_15727 = (truthy(free4_15721) ? grey_15595 : ({ const Value t26436[] = {TX(1465)}; call(tone3_15574, undefined, t26436, uint32_t(1)); }));
(void)({ Value t26437 = f1608(glue({X_15719, TX(1), Value((num(Y_15720) - 4.0)), TX(1500), Value((num(X_15719) - 4.0)), TX(1), add(Y_15720, Value(14.0)), TX(1501), element(s2_15726, 0.0), TX(1), Value((num(element(s2_15726, 1.0)) - 6.0)), TX(1500), add(element(s2_15726, 0.0), Value(2.0)), TX(1), add(element(s2_15726, 1.0), Value(2.0)), TX(1502)})); f1658(t26437, f1657(get(w_15718, NM(161), SITE(17456)), free4_15721, tone3_15574), base10_15584, al_15717, ctx_15556, line8_15727, free4_15721, W8_15581, u_15582); });
(void)({ Value t26438 = f1608(glue({Value((hx7_15724 - 2.0)), TX(1), Value((num(top2_15722) - 18.0)), TX(1503), Value((hx7_15724 - 0.5)), TX(1), Value((num(top2_15722) - 8.0)), TX(1504)})); f1658(t26438, f1657(get(w_15718, NM(133), SITE(17457)), free4_15721, tone3_15574), base10_15584, al_15717, ctx_15556, line8_15727, free4_15721, W8_15581, u_15582); });
(void)({ Value t26440 = f1608(glue({element(s2_15726, 0.0), TX(1), Value((num(element(s2_15726, 1.0)) - 4.0)), TX(1505), add(element(s2_15726, 0.0), Value(14.0)), TX(1), Value((num(element(s2_15726, 1.0)) - 24.0)), TX(1506), add(X_15719, Value(34.0)), TX(1), Value(({ double t26439 = (num(element(s2_15726, 1.0)) - 12.0); Jmin(t26439, num(add(Y_15720, Value(32.0)))); })), TX(1504)})); f1658(t26440, f1657(get(w_15718, NM(161), SITE(17458)), free4_15721, tone3_15574), base10_15584, al_15717, ctx_15556, line8_15727, free4_15721, W8_15581, u_15582); });
(void)({ const Value t26441 = ctx_15556; invoke(t26441, NM(31), SITE(17459), nullptr, uint32_t(0)); });
(void)({ const Value t26442 = ctx_15556; ({ const Value t26443[] = {Value(hx7_15724), top2_15722}; invoke(t26442, NM(180), SITE(17460), t26443, uint32_t(2)); }); });
if (truthy(get(w_15718, NM(143), SITE(17461)))) {
{
(void)({ Value t26444 = call(G.HAT_1307, undefined, nullptr, uint32_t(0)); f1658(t26444, f1657(get(w_15718, NM(143), SITE(17462)), free4_15721, tone3_15574), base10_15584, al_15717, ctx_15556, line8_15727, free4_15721, W8_15581, u_15582); });
(void)({ const double t26445 = (num(base10_15584) * al_15717); set(ctx_15556, NM(45), Value(t26445), SITE(17463)); t26445; });
(void)({ const Value t26446 = G.GLASS2_1287; set(ctx_15556, NM(25), t26446, SITE(17464)); t26446; });
(void)({ const Value t26447 = ctx_15556; ({ const Value t26448[] = {call(G.VISOR_1308, undefined, nullptr, uint32_t(0))}; invoke(t26447, NM(161), SITE(17465), t26448, uint32_t(1)); }); });
}
} else {
{
Value h4_15732 = construct(global(NM(369), SITE(17466)), nullptr, uint32_t(0)); Value t_15733 = construct(global(NM(369), SITE(17467)), nullptr, uint32_t(0));
(void)({ const Value t26449 = h4_15732; ({ const Value t26450[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26449, NM(175), SITE(17468), t26450, uint32_t(5)); }); });
(void)f1658(h4_15732, f1657(get(w_15718, NM(133), SITE(17469)), free4_15721, tone3_15574), base10_15584, al_15717, ctx_15556, line8_15727, free4_15721, W8_15581, u_15582);
(void)({ const Value t26451 = t_15733; ({ const Value t26452[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t26451, NM(175), SITE(17470), t26452, uint32_t(5)); }); });
(void)({ const Value t26453 = t_15733; invoke(t26453, NM(164), SITE(17471), nullptr, uint32_t(0)); });
(void)({ const Value t26454 = f1657(get(w_15718, NM(132), SITE(17472)), free4_15721, tone3_15574); set(ctx_15556, NM(25), t26454, SITE(17473)); t26454; });
(void)({ const Value t26455 = ctx_15556; ({ const Value t26456[] = {t_15733}; invoke(t26455, NM(161), SITE(17474), t26456, uint32_t(1)); }); });
}
}
(void)({ const Value t26457 = ctx_15556; invoke(t26457, NM(38), SITE(17475), nullptr, uint32_t(0)); });
return undefined;
}
// function 45946
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_15573 = c.fn->held_()[0];  Value c2_15939 = c[0]; 
return ({ const Value t27489[] = {c2_15939, get(P14_15573, NM(128), SITE(18232))}; call(G.rubyOf_1318, undefined, t27489, uint32_t(2)); });
}
// grow3 52578
Value f1821(double i_17399, Value sd_17380, double n3_17352, Value G16_17379, Value world_17362, Value RG_17370, Value z_17353, Value z2_17354, Value land_17363, Value seaNow_17377, Value rill_17378) { Globals& G = *now_; 
double X_17400 = (num(add(Value(i_17399), ({ const Value t30107[] = {sd_17380, Value((1200.0 + n3_17352)), Value(i_17399)}; call(G.hash_224, undefined, t30107, uint32_t(3)); }))) * num(G16_17379)); const Value t30110 = listOf(({ const Value t30108 = world_17362; ({ const Value t30109[] = {Value(X_17400)}; invoke(t30108, NM(400), SITE(19527), t30109, uint32_t(1)); }); })); Value ka_17401 = element(t30110, 0.0); Value kb_17402 = element(t30110, 1.0); Value t_17403 = element(t30110, 2.0); Value R3_17404 = element(RG_17370, (less(({ const Value t30111[] = {sd_17380, Value((1220.0 + n3_17352)), Value(i_17399)}; call(G.hash_224, undefined, t30111, uint32_t(3)); }), t_17403, 0) ? kb_17402 : ka_17401));
if (truthy(({ const Value t30112 = get(R3_17404, NM(99), SITE(19528)); truthy(t30112) ? t30112 : get(R3_17404, NM(1288), SITE(19529)); }))) {
return null;
}
double u_17405 = (0.06 + (0.88 * num(({ const Value t30113[] = {sd_17380, Value((1240.0 + n3_17352)), Value(i_17399)}; call(G.hash_224, undefined, t30113, uint32_t(3)); })))); Value zz_17406 = ({ const Value t30114[] = {z_17353, z2_17354, Value(u_17405)}; call(G.mix3_221, undefined, t30114, uint32_t(3)); });
if (truthy(({ const Value t30119 = ({ const Value t30115 = get(land_17363, NM(334), SITE(19530)); ({ const Value t30116[] = {Value(X_17400), zz_17406}; invoke(t30115, NM(488), SITE(19531), t30116, uint32_t(2)); }); }); truthy(t30119) ? t30119 : Value(less(({ const Value t30117 = land_17363; ({ const Value t30118[] = {Value(X_17400), zz_17406}; invoke(t30117, NM(306), SITE(19532), t30118, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_17408 = ({ const Value t30120 = land_17363; ({ const Value t30121[] = {Value(X_17400), z_17353}; invoke(t30120, NM(53), SITE(19533), t30121, uint32_t(2)); }); }); Value h22_17409 = f1822(X_17400, z2_17354, world_17362, land_17363);
if (truthy(({ const Value t30124 = ({ const Value t30122 = seaNow_17377; !truthy(t30122) ? t30122 : Value((Jmin(num(h1_17408), num(h22_17409)) < 2.0)); }); truthy(t30124) ? t30124 : ({ const Value t30123 = rill_17378; !truthy(t30123) ? t30123 : Value(less(Value(Jmin(num(h1_17408), num(h22_17409))), add(rill_17378, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_17410 = ({ const Value t30125[] = {R3_17404}; call(G.bears_1595, undefined, t30125, uint32_t(1)); }); Value r_17411 = ({ const Value t30126[] = {sd_17380, Value((1260.0 + n3_17352)), Value(i_17399)}; call(G.hash_224, undefined, t30126, uint32_t(3)); }); Value k_17412 = (less(r_17411, element(q2_17410, 0.0), 0) ? TX(1742) : (less(r_17411, ({ Value t30132 = element(q2_17410, 0.0); add(t30132, element(q2_17410, 1.0)); }), 0) ? TX(89) : (less(r_17411, ({ Value t30131 = ({ Value t30130 = element(q2_17410, 0.0); add(t30130, element(q2_17410, 1.0)); }); add(t30131, element(q2_17410, 2.0)); }), 0) ? TX(1743) : (less(r_17411, ({ Value t30129 = ({ Value t30128 = ({ Value t30127 = element(q2_17410, 0.0); add(t30127, element(q2_17410, 1.0)); }); add(t30128, element(q2_17410, 2.0)); }); add(t30129, element(q2_17410, 3.0)); }), 0) ? TX(153) : null)))); double W8_17413 = (5.0 + (15.0 * Jpow(num(({ const Value t30133[] = {sd_17380, Value((1280.0 + n3_17352)), Value(i_17399)}; call(G.hash_224, undefined, t30133, uint32_t(3)); })), 2.0))); Value e_17414 = ({ const Value t30134 = land_17363; ({ const Value t30135[] = {Value((X_17400 + W8_17413)), z_17353}; invoke(t30134, NM(53), SITE(19534), t30135, uint32_t(2)); }); }); Value e2_17415 = f1822((X_17400 + W8_17413), z2_17354, world_17362, land_17363);
return made(SHAPE(335), {Value(X_17400), Value(u_17405), zz_17406, listed({h1_17408, h22_17409}), listed({e_17414, e2_17415}), k_17412, Value(W8_17413), Value((less(({ const Value t30136[] = {sd_17380, Value(1300.0), Value(((X_17400 / 60.0) + (n3_17352 * 5.0)))}; call(G.noise_225, undefined, t30136, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t30137[] = {sd_17380, Value((1310.0 + n3_17352)), Value(i_17399)}; call(G.hash_224, undefined, t30137, uint32_t(3)); }), Value(i_17399)});
}
// midOf 53177
Value f1879(Value q2_17788, Value S37_17733) { Globals& G = *now_; 
return (truthy(({ const Value t30755 = get(S37_17733, NM(1302), SITE(19998)); !truthy(t30755) ? t30755 : ({ const Value t30753 = G.TOWN2_1615; ({ const Value t30754[] = {get(q2_17788, NM(49), SITE(19999))}; invoke(t30753, NM(57), SITE(20000), t30754, uint32_t(1)); }); }); })) ? get(S37_17733, NM(1302), SITE(19996)) : get(S37_17733, NM(550), SITE(19997)));
}
// function 53240
Value w1903(const Call& c) { (void)c;     Value q2_17851 = c[0]; 
return Value(less(get(q2_17851, NM(505), SITE(20036)), Value(0.02), 1));
}
// function 55349
Value w1984(const Call& c) { Globals& G = *now_; (void)c;     Value d_18924 = c[0]; 
return Value((num(d_18924) - ({ double t33656 = G.TAU33_1688; (t33656 * Jround((num(d_18924) / G.TAU33_1688))); })));
}
// see3 56521
Value f2047(Value T5_19450) { Globals& G = *now_; 
return ({ const Value t35016[] = {Value(((num(T5_19450) - 28.0) / 22.0))}; call(G.clamp4_220, undefined, t35016, uint32_t(1)); });
}
// on13 56609
Value f2061(double X_19529, Value world_18568, bool pole2_19516, Value st4_18569) { 
Value q2_19530 = ({ const Value t35151 = world_18568; ({ const Value t35152[] = {Value(X_19529)}; invoke(t35151, NM(408), SITE(22606), t35152, uint32_t(1)); }); });
return ({ const Value t35156 = ({ const Value t35153 = q2_19530; !truthy(t35153) ? t35153 : Value(equal(get(q2_19530, NM(460), SITE(22607)), Value(pole2_19516))); }); !truthy(t35156) ? t35156 : Value(!truthy(get(({ const Value t35154 = world_18568; ({ const Value t35155[] = {Value(X_19529), get(st4_18569, NM(122), SITE(22608))}; invoke(t35154, NM(53), SITE(22609), t35155, uint32_t(2)); }); }), NM(453), SITE(22610)))); });
}
// W8 56640
double f2063(double y_19549) { 
return (3.4 - ((2.7 * y_19549) / 30.0));
}
// red 56679
Value f2072(Value x_19588, Value yy_19589, Value a2_19590, Box* L3_18623, double m3_19561, double haze2_19565, Box* c2_18566, Box* X_19562, Box* y_19563) { Globals& G = *now_; if (missing(a2_19590)) a2_19590 = Value(1.0); 
if (less(get(L3_18623->v, NM(203), SITE(22994)), Value(0.02), 0)) {
return undefined;
}
Value q2_19591 = ({ const Value t35812[] = {Value(((1.6 * m3_19561) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_220, undefined, t35812, uint32_t(3)); });
(void)({ Value t35815 = c2_18566->v; ({ const Value t35814 = ({ const Value t35813[] = {G.RED7_1700, Value(((num(get(L3_18623->v, NM(203), SITE(22995))) * num(a2_19590)) * (0.9 - (0.5 * haze2_19565))))}; call(G.css2_1625, undefined, t35813, uint32_t(2)); }); set(t35815, NM(25), t35814, SITE(22996)); t35814; }); });
(void)({ const Value t35816 = c2_18566->v; ({ const Value t35817[] = {Value(({ Value t35819 = ({ Value t35818 = X_19562->v; add(t35818, Value((num(x_19588) * m3_19561))); }); (num(t35819) - (num(q2_19591) / 2.0)); })), Value(({ double t35821 = ({ Value t35820 = y_19563->v; (num(t35820) - (num(yy_19589) * m3_19561)); }); (t35821 - (num(q2_19591) / 2.0)); })), q2_19591, q2_19591}; invoke(t35816, NM(44), SITE(22997), t35817, uint32_t(4)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19561 = num(c.fn->held_()[1]); const double haze2_19565 = num(c.fn->held_()[2]); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_19562 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_19563 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2072(c[0], c[1], c[2], L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563)); }
// base10 57988
double f2153(Value X_20162, Value world_18568, Value a2_20134) { 
return ({ double t37165 = Jround(num(({ const Value t37163 = world_18568; ({ const Value t37164[] = {a2_20134}; invoke(t37163, NM(40), SITE(23767), t37164, uint32_t(1)); }); }))); (t37165 + (0.05 * (num(X_20162) - num(a2_20134)))); });
}
// function 58131
Value w2158(const Call& c) { (void)c;   const double X_20231 = num(c.fn->held_()[0]);  Value i_20246 = c[0]; 
return Value((((equal(get(i_20246, NM(56), SITE(23815)), TX(56)) || equal(get(i_20246, NM(56), SITE(23816)), TX(48))) && less(Value(X_20231), get(i_20246, NM(77), SITE(23817)), 1)) && less(Value(X_20231), get(i_20246, NM(75), SITE(23818)), 0)));
}
// shadow3 58382
Value f2171(Value x_20345, double y_20346, double W8_20347, Value z_20348, Value dir_20349, Box* f3_18587, Box* dz_18579, Value world_18568, Box* L3_18623, Box* bore2_18630, Box* SOFT8_18626, Box* onGround_18629, Box* s2_18589, Box* carX_18597, Box* PX_18602, Box* PY_18603, Box* c2_18566, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; if (missing(dir_20349)) dir_20349 = Value(1.0); 
double m3_20350 = (num(f3_18587->v) / num(add(z_20348, dz_18579->v))); double bareAir_20351 = (truthy(get(get(world_18568, NM(78), SITE(24040)), NM(846), SITE(24041))) ? 1.0 : 0.0); double sun_20352 = ({ double t37616 = ({ Value t37614 = get(L3_18623->v, NM(282), SITE(24042)); (num(t37614) * (1.0 - num(bore2_18630->v))); }); (t37616 * (truthy(bareAir_20351) ? 0.8 : ({ double t37615 = (0.3 + (0.1 * num(get(L3_18623->v, NM(262), SITE(24043))))); (t37615 * (1.0 - (0.3 * num(get(L3_18623->v, NM(1324), SITE(24044)))))); }))); });
if ((sun_20352 > 0.01)) {
{
Value D__20353 = ({ const Value t37617 = f74(get(L3_18623->v, NM(1033), SITE(24045)), Value(6.0)); set(G.drawRoad_6183, NM(1453), t37617, SITE(24046)); t37617; }); double high4_20354 = (((W8_20347 / m3_20350) > 7.0) ? 3.4 : 1.3); double half5_20355 = (num(get(SOFT8_18626->v, NM(187), SITE(24047))) * 0.5); Value cells3_20356 = ({ const Value t37618[] = {Value(({ double t37621 = (truthy(get(get(world_18568, NM(78), SITE(24048)), NM(846), SITE(24049))) ? 1.0 : 4.0); Jmax(t37621, (num(({ Value t37620 = get(SOFT8_18626->v, NM(188), SITE(24050)); add(t37620, Value(({ double t37619 = (num(get(SOFT8_18626->v, NM(187), SITE(24051))) * high4_20354); (t37619 * Jhypot(1.0, num(get(D__20353, NM(183), SITE(24052))))); }))); })) * m3_20350)); }))}; call(G.rings_356, undefined, t37618, uint32_t(1)); });
for (Walk t37622(cells3_20356); t37622.next();) { Value e_20357 = t37622.now();
{
Value p_20358 = f80(({ const Value t37626 = ({ Value t37623 = add(s2_18589->v, Value(((num(x_20345) - num(carX_18597->v)) / m3_20350))); double t37624 = (7.0 - num(dz_18579->v)); double t37625 = (num(e_20357) * half5_20355); f84(D__20353, onGround_18629->v, t37623, z_20348, (W8_20347 / m3_20350), dir_20349, t37624, t37625, (num(e_20357) * num(get(SOFT8_18626->v, NM(188), SITE(24053))))); }); ({ const Value t37627[] = {Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t37626, NM(16), SITE(24054), t37627, uint32_t(1)); }); })); double dy_20359 = (num(({ const Value t37628 = p_20358; ({ const Value t37629[] = {Value(function(w2173, "", 2, {}, 2)), Value(y_20346)}; invoke(t37628, NM(498), SITE(24055), t37629, uint32_t(2)); }); })) - y_20346); Value A4_20360 = ({ const Value t37630[] = {Value(({ double t37634 = (sun_20352 * num(({ const Value t37631[] = {Value(0.6), Value(1.0), Value(({ Value t37633 = get(D__20353, NM(183), SITE(24056)); (num(t37633) / num(({ const Value t37632 = get(get(L3_18623->v, NM(1033), SITE(24057)), NM(58), SITE(24058)); truthy(t37632) ? t37632 : Value(1.0); }))); }))}; call(G.mix3_221, undefined, t37631, uint32_t(3)); }))); (t37634 * num(get(SOFT8_18626->v, NM(32), SITE(24059)))); })), lengthOf(cells3_20356, SITE(24060))}; call(G.each_357, undefined, t37630, uint32_t(2)); }); Value long5_20361 = ({ const Value t37635[] = {Value(dy_20359), Value(4.0), Value(22.0)}; call(G.ease_223, undefined, t37635, uint32_t(3)); }); Value col_20362 = ({ const Value t37636[] = {G.BLACK7_1702, get(L3_18623->v, NM(78), SITE(24061)), Value((0.35 * num(long5_20361)))}; call(G.mixc2_1626, undefined, t37636, uint32_t(3)); });
if (less(long5_20361, Value(0.0), 1)) {
{
Value g_20366 = ({ const Value t37637 = c2_18566->v; ({ const Value t37638[] = {Value(0.0), Value(y_20346), Value(0.0), Value((y_20346 + dy_20359))}; invoke(t37637, NM(265), SITE(24062), t37638, uint32_t(4)); }); });
(void)({ const Value t37639 = g_20366; ({ const Value t37640[] = {Value(0.0), ({ const Value t37641[] = {col_20362, A4_20360}; call(G.css2_1625, undefined, t37641, uint32_t(2)); })}; invoke(t37639, NM(43), SITE(24063), t37640, uint32_t(2)); }); });
(void)({ const Value t37642 = g_20366; ({ const Value t37643[] = {Value(0.55), ({ const Value t37644[] = {col_20362, Value((num(A4_20360) * (1.0 - (0.35 * num(long5_20361)))))}; call(G.css2_1625, undefined, t37644, uint32_t(2)); })}; invoke(t37642, NM(43), SITE(24064), t37643, uint32_t(2)); }); });
(void)({ const Value t37645 = g_20366; ({ const Value t37646[] = {Value(1.0), ({ const Value t37647[] = {col_20362, Value((num(A4_20360) * (1.0 - (0.8 * num(long5_20361)))))}; call(G.css2_1625, undefined, t37647, uint32_t(2)); })}; invoke(t37645, NM(43), SITE(24065), t37646, uint32_t(2)); }); });
(void)({ const Value t37648 = g_20366; set(c2_18566->v, NM(25), t37648, SITE(24066)); t37648; });
}
} else {
(void)({ Value t37651 = c2_18566->v; ({ const Value t37650 = ({ const Value t37649[] = {G.BLACK7_1702, A4_20360}; call(G.css2_1625, undefined, t37649, uint32_t(2)); }); set(t37651, NM(25), t37650, SITE(24067)); t37650; }); });
}
(void)({ const Value t37652 = c2_18566->v; invoke(t37652, NM(159), SITE(24068), nullptr, uint32_t(0)); });
(void)({ const Value t37653 = p_20358; ({ const Value t37654[] = {Value(function(w2174, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t37653, NM(21), SITE(24069), t37654, uint32_t(1)); }); });
(void)({ const Value t37655 = c2_18566->v; invoke(t37655, NM(164), SITE(24070), nullptr, uint32_t(0)); });
(void)({ const Value t37656 = c2_18566->v; invoke(t37656, NM(161), SITE(24071), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37660 = c2_18566->v; ({ const Value t37659 = ({ const Value t37657[] = {G.BLACK7_1702, ({ const Value t37658[] = {Value((0.3 + (0.16 * num(get(L3_18623->v, NM(262), SITE(24072)))))), Value(6.0)}; call(G.each_357, undefined, t37658, uint32_t(2)); })}; call(G.css2_1625, undefined, t37657, uint32_t(2)); }); set(t37660, NM(25), t37659, SITE(24073)); t37659; }); });
{ double e_20369 = 0.0;
for (; (e_20369 < 6.0); (e_20369 = (e_20369 + 1.0))) {
{
double k2_20370 = ({ double t37662 = ((e_20369 - 2.5) / 2.5); (t37662 * (1.0 - ((0.85 * bareAir_20351) * num(get(L3_18623->v, NM(282), SITE(24074)))))); });
(void)({ const Value t37663 = c2_18566->v; invoke(t37663, NM(159), SITE(24075), nullptr, uint32_t(0)); });
(void)({ const Value t37664 = c2_18566->v; ({ const Value t37665[] = {add(x_20345, Value((W8_20347 * 0.02))), Value((y_20346 + 1.0)), Value((W8_20347 * (0.49 + (0.055 * k2_20370)))), Value(((Jmax(1.6, (m3_20350 * 0.2)) * (1.0 + (0.75 * k2_20370))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t37664, NM(160), SITE(24076), t37665, uint32_t(7)); }); });
(void)({ const Value t37666 = c2_18566->v; invoke(t37666, NM(161), SITE(24077), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 59003
Value w2328(const Call& c) { (void)c;   const Value T5_21172 = c.fn->held_()[0]; const Value x_21163 = c.fn->held_()[1]; const Value dir_21156 = c.fn->held_()[2]; const double lean5_21175 = num(c.fn->held_()[3]);  Value a2_21194 = c[0]; 
return ({ const Value t39066 = listed({get(T5_21172, NM(224), SITE(24936)), get(T5_21172, NM(225), SITE(24937))}); ({ const Value t39067[] = {Value(function(w2329, "", 1, {x_21163, dir_21156, a2_21194, Value(lean5_21175)}, 2))}; invoke(t39066, NM(16), SITE(24938), t39067, uint32_t(1)); }); });
}
// feet3 59103
Value f2341(Value v_21285, Value st4_21222) { 
return (equal(get(st4_21222, NM(863), SITE(25164)), TX(659)) ? add(Value(Jround((num(v_21285) * 3.281))), TX(1840)) : add(v_21285, TX(1759)));
}
// function 60256
Value w2366(const Call& c) { (void)c;   const Value R3_21359 = c.fn->held_()[0]; Box* u_21379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_21356 = c.fn->held_()[2]; const Value K_21353 = c.fn->held_()[3];  Value z_21380 = c[0]; Value n3_21381 = c[1]; 
Value X_21382 = ({ Value t39566 = ({ const Value t39561 = R3_21359; ({ const Value t39562[] = {z_21380}; invoke(t39561, NM(83), SITE(25322), t39562, uint32_t(1)); }); }); add(t39566, Value((({ Value t39565 = u_21379->v; (num(t39565) * num(({ const Value t39563 = R3_21359; ({ const Value t39564[] = {z_21380}; invoke(t39563, NM(4), SITE(25323), t39564, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t39567 = c2_21356; const Value t39568 = element(t39567, (truthy(n3_21381) ? TX(102) : TX(103))); ({ const Value t39569[] = {({ const Value t39570 = K_21353; ({ const Value t39571[] = {X_21382, z_21380}; invoke(t39570, NM(296), SITE(25324), t39571, uint32_t(2)); }); }), ({ const Value t39572 = K_21353; ({ const Value t39573[] = {({ const Value t39574 = get(K_21353, NM(78), SITE(25325)); ({ const Value t39575[] = {X_21382, z_21380}; invoke(t39574, NM(53), SITE(25326), t39575, uint32_t(2)); }); }), z_21380}; invoke(t39572, NM(297), SITE(25327), t39573, uint32_t(2)); }); })}; call(t39568, t39567, t39569, uint32_t(2)); }); });
return undefined;
}
// function 64676
Value w2534(const Call& c) { (void)c;     Value b_22502 = c[0]; 
return listed({listed({Value(0.0), b_22502}), listed({Value(21.0), b_22502})});
}
// kind3 75568
double f2793(double X_24527, Value sd_24519) { Globals& G = *now_; 
return (less(({ const Value t46239[] = {sd_24519, Value(2320.0), Value((X_24527 / 1900.0))}; call(G.noise_225, undefined, t46239, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// skyline3 75656
Value w2797(const Call& c) { Globals& G = *now_; (void)c;     Value K_24581 = c[0]; Value z_24582 = c[1]; Value i0_24583 = c[2]; Value N8_24584 = c[3]; Value x02_24585 = c[4]; Value dx_24586 = c[5]; Value SP_24587 = c[6]; Value Y_24588 = c[7]; 
const Value t46256 = K_24581; needObject(t46256); Value c2_24589 = get(t46256, NM(128), SITE(29415)); Value L3_24590 = get(t46256, NM(171), SITE(29416)); Value css12_24591 = get(t46256, NM(233), SITE(29417)); Value mixc16_24592 = get(t46256, NM(234), SITE(29418)); Value tone3_24593 = get(t46256, NM(284), SITE(29419)); Value sd_24594 = get(get(K_24581, NM(119), SITE(29420)), NM(106), SITE(29421)); double G16_24595 = (less(z_24582, Value(1500.0), 1) ? 46.0 : (less(z_24582, Value(600.0), 1) ? 44.0 : 40.0)); double m3_24596 = ({ Value t46257 = get(K_24581, NM(181), SITE(29422)); (num(t46257) / num(add(z_24582, get(K_24581, NM(285), SITE(29423))))); }); Value q0_24597 = ({ const Value t46258 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t46259[] = {Value(function(w2798, "", 1, {css12_24591, mixc16_24592, tone3_24593, z_24582, L3_24590}, 2))}; invoke(t46258, NM(16), SITE(29424), t46259, uint32_t(1)); }); }); Value ink_24598 = ({ const Value t46260[] = {get(K_24581, NM(48), SITE(29425)), Value((0.4 * (1.0 - num(({ const Value t46261 = K_24581; ({ const Value t46262[] = {z_24582}; invoke(t46261, NM(292), SITE(29426), t46262, uint32_t(1)); }); })))))}; call(css12_24591, undefined, t46260, uint32_t(2)); });
(void)({ const double t46263 = 0.7; set(c2_24589, NM(162), Value(t46263), SITE(29427)); t46263; });
{ Box* i_24600 = box(Value((std::floor(((num(i0_24583) * num(dx_24586)) / G16_24595)) - 1.0)));
for (bool t46264 = false;; t46264 = true) { if (t46264) { i_24600 = box(i_24600->v); (i_24600->v = Value((num(i_24600->v) + 1.0)));
 } if (!({ Value t46265 = i_24600->v; less(t46265, Value((std::ceil(((num(add(i0_24583, N8_24584)) * num(dx_24586)) / G16_24595)) + 1.0)), 2); })) break;
{
double X_24602 = (num(i_24600->v) * G16_24595); double on13_24603 = ({ Value t46270 = ({ const Value t46266 = get(K_24581, NM(119), SITE(29428)); ({ const Value t46267[] = {Value(X_24602), Value(function(w2800, "", 1, {}, 2))}; invoke(t46266, NM(302), SITE(29429), t46267, uint32_t(2)); }); }); (num(t46270) * (0.35 + (0.65 * num(({ const Value t46268[] = {({ const Value t46269[] = {sd_24594, add(Value(2341.0), z_24582), Value((X_24602 / 900.0))}; call(G.noise_225, undefined, t46269, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_223, undefined, t46268, uint32_t(3)); }))))); });
if (((on13_24603 < 0.12) || less(f2799(0.0, sd_24594, z_24582, i_24600), Value(0.82), 1))) {
continue;
}
double h4_24604 = (({ double t46272 = (16.0 + (40.0 * num(f2799(1.0, sd_24594, z_24582, i_24600)))); (t46272 + ({ double t46271 = (less(z_24582, Value(600.0), 1) ? 190.0 : 70.0); (t46271 * Jpow(num(f2799(2.0, sd_24594, z_24582, i_24600)), 4.0)); })); }) * on13_24603); double w_24605 = (16.0 + (18.0 * num(f2799(3.0, sd_24594, z_24582, i_24600)))); Value x_24606 = ({ const Value t46273 = K_24581; ({ const Value t46274[] = {Value(X_24602), z_24582}; invoke(t46273, NM(296), SITE(29430), t46274, uint32_t(2)); }); }); Value y_24607 = add(element(Y_24588, ({ const Value t46275[] = {Value(Jround(((num(x_24606) - num(x02_24585)) / num(SP_24587)))), Value(0.0), Value((num(N8_24584) - 1.0))}; call(G.clamp4_220, undefined, t46275, uint32_t(3)); })), Value(2.0));
if ((((less(x_24606, get(K_24581, NM(300), SITE(29431)), 1) || ({ Value t46276 = add(x_24606, Value((w_24605 * m3_24596))); less(t46276, get(get(K_24581, NM(82), SITE(29432)), NM(7), SITE(29433)), 0); })) || ((h4_24604 * m3_24596) < 2.0)) || (less(({ const Value t46277 = get(K_24581, NM(78), SITE(29434)); ({ const Value t46278[] = {Value(X_24602), z_24582}; invoke(t46277, NM(53), SITE(29435), t46278, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t46279 = get(K_24581, NM(119), SITE(29436)); ({ const Value t46280[] = {Value(X_24602)}; invoke(t46279, NM(40), SITE(29437), t46280, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t46281[] = {K_24581, glue({TX(1268), z_24582, TX(115), i_24600->v}), x_24606, y_24607, Value(m3_24596), listed({Value(((-3.0) / m3_24596)), Value((h4_24604 + (3.0 / m3_24596))), Value((w_24605 + (3.0 / m3_24596))), Value((3.0 / m3_24596))}), Value(function(w2801, "", 1, {q0_24597, y_24607, Value(h4_24604), Value(m3_24596), x_24606, Value(w_24605), ink_24598, sd_24594, Value(reinterpret_cast<uint64_t>(i_24600), 0), z_24582, L3_24590, css12_24591}, 2)), Value(function(w2802, "", 0, {}, 2))}; call(G.kept4_1681, undefined, t46281, uint32_t(8)); });
}
} }
return undefined;
}
// function 77649
Value w2876(const Call& c) { (void)c;   const Value r_25283 = c.fn->held_()[0];  Value a2_25293 = c[0]; 
return (equal(a2_25293, Value(1.0)) ? Value(0.5) : ({ const Value t47813[] = {a2_25293}; call(r_25283, undefined, t47813, uint32_t(1)); }));
}
// tree 88790
Value w3033(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26682 = c.fn->held_()[0]; const double X_26684 = num(c.fn->held_()[1]); const double z_26685 = num(c.fn->held_()[2]);  Value x_26715 = c[0]; Value dz_26716 = c[1]; Value w_26717 = c[2]; Value h4_26718 = c[3]; Value sd_26719 = c[4]; 
return ({ const Value t50966 = U2_26682; ({ const Value t50967[] = {TX(256), add(Value(X_26684), x_26715), add(Value(z_26685), dz_26716), w_26717, h4_26718, sd_26719, get(G.TOWER2_2697, NM(261), SITE(32045))}; invoke(t50966, NM(934), SITE(32046), t50967, uint32_t(7)); }); });
}
// function 89372
Value w3088(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27113 = c.fn->held_()[0]; const double z_27140 = num(c.fn->held_()[1]); const Value thing2_27115 = c.fn->held_()[2]; const bool rock3_27112 = truthy(c.fn->held_()[3]); const Value Q2_27104 = c.fn->held_()[4]; const Value K_27103 = c.fn->held_()[5]; const Value busy3_27110 = c.fn->held_()[6]; const Value time_27108 = c.fn->held_()[7];  Value i_27141 = c[0]; Value r_27142 = c[1]; 
double X_27143 = (num(add(i_27141, Value(0.5))) * 15.0);
if (!f3083(Value(X_27143), Value(z_27140), Value(10.0), K_27103, Q2_27104)) {
return undefined;
}
if (less(({ const Value t51946[] = {Value(0.0)}; call(r_27142, undefined, t51946, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t51947(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t51947.next();) { Value e_27147 = t51947.now();
(void)({ Value t51951 = add(Value(X_27143), e_27147); Value t51952 = add(Value((z_27140 - 1.0)), ({ const Value t51948[] = {Value(double(i32(num(add(e_27147, Value(9.0)))) | i32(0.0)))}; call(r_27142, undefined, t51948, uint32_t(1)); })); double t51953 = double(i32((5.0 + (2.0 * num(({ const Value t51949[] = {Value(2.0)}; call(r_27142, undefined, t51949, uint32_t(1)); }))))) | i32(0.0)); double t51954 = double(i32((7.0 + (3.0 * num(({ const Value t51950[] = {Value(3.0)}; call(r_27142, undefined, t51950, uint32_t(1)); }))))) | i32(0.0)); double t51955 = double(i32(double(i32(num(add(Value((num(i_27141) * 7.0)), e_27147))) | i32(0.0))) & i32(15.0)); f3086(TX(256), t51951, t51952, Value(t51953), Value(t51954), Value(t51955), get(G.TOWER2_2697, NM(261), SITE(32719)), seen2_27113, K_27103, Q2_27104); });
}
return undefined;
}
}
double h4_27144 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t51956[] = {Value(1.0)}; call(r_27142, undefined, t51956, uint32_t(1)); })), 1.4) * (rock3_27112 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_27145 = std::floor((100000.0 * num(({ const Value t51957[] = {Value(4.0)}; call(r_27142, undefined, t51957, uint32_t(1)); }))));
Value own8_27146 = ({ const bool t51961 = less(({ const Value t51958[] = {Value(5.0)}; call(r_27142, undefined, t51958, uint32_t(1)); }), Value(0.74), 0); !t51961 ? Value(t51961) : ({ const Value t51959[] = {get(Q2_27104, NM(1151), SITE(32720)), ({ const Value t51960[] = {Value(6.0)}; call(r_27142, undefined, t51960, uint32_t(1)); })}; call(G.frontOf_2719, undefined, t51959, uint32_t(2)); }); });
if (truthy(own8_27146)) {
{
if (({ Value t51964 = ({ const Value t51962 = Q2_27104; ({ const Value t51963[] = {Value(X_27143), Value(z_27140)}; invoke(t51962, NM(1595), SITE(32721), t51963, uint32_t(2)); }); }); less(t51964, add(get(own8_27146, NM(182), SITE(32722)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t51965[] = {K_27103, glue({TX(2125), get(Q2_27104, NM(49), SITE(32723)), get(Q2_27104, NM(1151), SITE(32724)), TX(488), i_27141}), Value(15.6), Value((-0.3)), Value(({ Value t51968 = ({ Value t51966 = get(own8_27146, NM(182), SITE(32725)); add(t51966, get(own8_27146, NM(13), SITE(32726))); }); Jmin(num(t51968), num(({ const Value t51967[] = {K_27103, Value(z_27140)}; call(G.up2_2750, undefined, t51967, uint32_t(2)); }))); })), ({ const Value t51969 = K_27103; ({ const Value t51970[] = {Value(X_27143), Value(z_27140)}; invoke(t51969, NM(296), SITE(32727), t51970, uint32_t(2)); }); }), ({ const Value t51971 = K_27103; ({ const Value t51972[] = {add(({ const Value t51973 = Q2_27104; ({ const Value t51974[] = {Value(X_27143)}; invoke(t51973, NM(364), SITE(32728), t51974, uint32_t(1)); }); }), Value(0.3)), Value(z_27140)}; invoke(t51971, NM(297), SITE(32729), t51972, uint32_t(2)); }); }), Value(({ Value t51975 = get(K_27103, NM(181), SITE(32730)); (num(t51975) / num(add(Value(z_27140), get(K_27103, NM(285), SITE(32731))))); })), Value(function(w3089, "", 1, {Q2_27104, own8_27146, Value(sd_27145), i_27141}, 2))}; call(G.lay_6355, undefined, t51965, uint32_t(9)); });
}
} else {
if (less(({ const Value t51976 = Q2_27104; ({ const Value t51977[] = {Value(X_27143), Value(z_27140)}; invoke(t51976, NM(1595), SITE(32732), t51977, uint32_t(2)); }); }), Value(h4_27144), 0)) {
return undefined;
} else {
(void)({ const Value t51978[] = {K_27103, glue({TX(2125), get(Q2_27104, NM(49), SITE(32733)), get(Q2_27104, NM(1151), SITE(32734)), TX(488), i_27141}), Value(15.6), Value((-0.3)), Value(Jmin((h4_27144 + 5.0), num(({ const Value t51979[] = {K_27103, Value(z_27140)}; call(G.up2_2750, undefined, t51979, uint32_t(2)); })))), ({ const Value t51980 = K_27103; ({ const Value t51981[] = {Value(X_27143), Value(z_27140)}; invoke(t51980, NM(296), SITE(32735), t51981, uint32_t(2)); }); }), ({ const Value t51982 = K_27103; ({ const Value t51983[] = {add(({ const Value t51984 = Q2_27104; ({ const Value t51985[] = {Value(X_27143)}; invoke(t51984, NM(364), SITE(32736), t51985, uint32_t(1)); }); }), Value(0.3)), Value(z_27140)}; invoke(t51982, NM(297), SITE(32737), t51983, uint32_t(2)); }); }), Value(({ Value t51986 = get(K_27103, NM(181), SITE(32738)); (num(t51986) / num(add(Value(z_27140), get(K_27103, NM(285), SITE(32739))))); })), Value(function(w3090, "", 1, {Value(h4_27144), Value(sd_27145), Value(rock3_27112), i_27141, Q2_27104}, 2))}; call(G.lay_6355, undefined, t51978, uint32_t(9)); });
}
}
if (!truthy(get(K_27103, NM(1604), SITE(32740)))) {
{
{ double e_27150 = 0.0;
for (; (e_27150 < 2.0); (e_27150 = (e_27150 + 1.0))) {
if (({ Value t51989 = ({ const Value t51988[] = {Value((10.0 + e_27150))}; call(r_27142, undefined, t51988, uint32_t(1)); }); less(t51989, Value(((0.55 * num(busy3_27110)) + 0.1)), 0); })) {
{
double T4_27151 = (14.0 + (16.0 * num(({ const Value t51990[] = {Value((12.0 + e_27150))}; call(r_27142, undefined, t51990, uint32_t(1)); })))); double u_27152 = Jmod((num(add(time_27108, Value((90.0 * num(({ const Value t51991[] = {Value((14.0 + e_27150))}; call(r_27142, undefined, t51991, uint32_t(1)); })))))) / T4_27151), 2.0); double q2_27153 = ((u_27152 < 1.0) ? u_27152 : (2.0 - u_27152)); double a2_27154 = ({ double t51994 = (num(({ const Value t51992[] = {Value(q2_27153), Value(0.1), Value(0.42)}; call(G.ease_223, undefined, t51992, uint32_t(3)); })) * 0.5); (t51994 + (num(({ const Value t51993[] = {Value(q2_27153), Value(0.6), Value(0.9)}; call(G.ease_223, undefined, t51993, uint32_t(3)); })) * 0.5)); }); double dir_27155 = ((u_27152 < 1.0) ? 1.0 : (-1.0)); bool go4_27156 = (((q2_27153 > 0.1) && (q2_27153 < 0.42)) || ((q2_27153 > 0.6) && (q2_27153 < 0.9)));
(void)({ double t52000 = (truthy(own8_27146) ? (z_27140 - 0.8) : (z_27140 + 0.4)); Value t52001 = ({ Obj* t51995 = object(5); copyInto(t51995, f3065(Value(std::floor((num(({ const Value t51996[] = {Value((16.0 + e_27150))}; call(r_27142, undefined, t51996, uint32_t(1)); })) * 1000000.0))))); t51995->put(NM(113), (go4_27156 ? ({ 0.0; undefined; }) : ({ Value t51998 = listed({TX(61), TX(58), TX(762), TX(60)}); element(t51998, double(i32((num(({ const Value t51997[] = {Value((18.0 + e_27150))}; call(r_27142, undefined, t51997, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t51995->put(NM(111), (go4_27156 ? Value((((a2_27154 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t51995->put(NM(114), Value(dir_27155)); t51995->put(NM(49), Value(({ double t51999 = (num(i_27141) * 3.0); (t51999 + e_27150); }))); Value{t51995}; }); f3068(K_27103, Value(((X_27143 - 5.0) + (7.6 * a2_27154))), Value(t52000), t52001, (truthy(own8_27146) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_27146) && (h4_27144 > 9.0)) && less(({ const Value t52002[] = {Value(20.0)}; call(r_27142, undefined, t52002, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_27157 = ({ const Value t52003[] = {Value(sd_27145), Value(14.4), Value(h4_27144)}; call(G.balconies_2759, undefined, t52003, uint32_t(3)); }); Value q2_27158 = element(l_27157, double(i32(({ Value t52005 = ({ const Value t52004[] = {Value(21.0)}; call(r_27142, undefined, t52004, uint32_t(1)); }); (num(t52005) * num(lengthOf(l_27157, SITE(32741)))); })) | i32(0.0)));
if (truthy(q2_27158)) {
{
Value x_27159 = ({ Value t52008 = add(Value(X_27143), element(q2_27158, 0.0)); add(t52008, Value(({ Value t52007 = element(q2_27158, 1.0); (num(t52007) * (0.68 + (0.24 * num(({ const Value t52006[] = {Value(22.0)}; call(r_27142, undefined, t52006, uint32_t(1)); }))))); }))); }); double m3_27160 = ({ Value t52009 = get(K_27103, NM(181), SITE(32742)); (num(t52009) / num(add(Value(z_27140), get(K_27103, NM(285), SITE(32743))))); }); Value P15_27161 = ({ const Value t52010[] = {K_27103, ({ const Value t52011 = K_27103; ({ const Value t52012[] = {x_27159, Value(z_27140)}; invoke(t52011, NM(296), SITE(32744), t52012, uint32_t(2)); }); }), ({ const Value t52013 = K_27103; ({ const Value t52014[] = {({ const Value t52015 = get(K_27103, NM(119), SITE(32745)); ({ const Value t52016[] = {x_27159}; invoke(t52015, NM(40), SITE(32746), t52016, uint32_t(1)); }); }), Value(z_27140)}; invoke(t52013, NM(297), SITE(32747), t52014, uint32_t(2)); }); }), Value(m3_27160), ({ const Value t52017 = K_27103; ({ const Value t52018[] = {get(K_27103, NM(48), SITE(32748)), Value(0.5)}; invoke(t52017, NM(233), SITE(32749), t52018, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52010, uint32_t(5)); }); Value t_27162 = ({ const Value t52019 = K_27103; ({ const Value t52020[] = {({ const Value t52021 = K_27103; ({ const Value t52022[] = {({ const Value t52023 = get(K_27103, NM(171), SITE(32750)); ({ const Value t52024[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t52023, NM(267), SITE(32751), t52024, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_27103, NM(171), SITE(32752)), NM(203), SITE(32753))}; invoke(t52021, NM(234), SITE(32754), t52022, uint32_t(3)); }); })}; invoke(t52019, NM(233), SITE(32755), t52020, uint32_t(1)); }); });
(void)({ Value t52030 = ({ Obj* t52025 = object(4); copyInto(t52025, f3065(Value(std::floor((num(({ const Value t52026[] = {Value(23.0)}; call(r_27142, undefined, t52026, uint32_t(1)); })) * 1000000.0))))); t52025->put(NM(113), ({ Value t52028 = listed({TX(61), TX(674), TX(59), TX(58)}); element(t52028, double(i32((num(({ const Value t52027[] = {Value(24.0)}; call(r_27142, undefined, t52027, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52025->put(NM(114), Value((less(({ const Value t52029[] = {Value(25.0)}; call(r_27142, undefined, t52029, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t52025->put(NM(49), i_27141); Value{t52025}; }); f3068(K_27103, x_27159, Value(z_27140), t52030, (num(element(q2_27158, 2.0)) - 0.13)); });
(void)({ const Value t52031 = P15_27161; ({ const Value t52032[] = {listed({listed({listed({Value((-0.5)), add(element(q2_27158, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_27158, 2.0), Value(0.65))})})}), t_27162, Value(Jmax(1.0, (0.07 * m3_27160)))}; invoke(t52031, NM(246), SITE(32756), t52032, uint32_t(3)); }); });
(void)({ const Value t52033 = P15_27161; ({ const Value t52034[] = {({ const Value t52035 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t52036[] = {Value(function(w3091, "", 1, {q2_27158}, 2))}; invoke(t52035, NM(16), SITE(32757), t52036, uint32_t(1)); }); }), t_27162, Value(Jmax(0.7, (0.03 * m3_27160)))}; invoke(t52033, NM(246), SITE(32758), t52034, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// streetGlass 90466
Value f3209(Value K_27883) { Globals& G = *now_; 
for (Walk t53819(({ const Value t53820[] = {get(K_27883, NM(119), SITE(33800)), Value((num(get(K_27883, NM(77), SITE(33801))) - 3200.0)), add(get(K_27883, NM(77), SITE(33802)), Value(3200.0))}; call(G.domesNear_2673, undefined, t53820, uint32_t(3)); })); t53819.next();) { Value d_27884 = t53819.now();
{
Value Q2_27885 = ({ const Value t53821[] = {get(K_27883, NM(119), SITE(33803)), d_27884}; call(G.domePlace_2745, undefined, t53821, uint32_t(2)); }); const Value t53823 = listOf(({ const Value t53822[] = {K_27883, Value(60.0), Value(60.0)}; call(G.span3_2737, undefined, t53822, uint32_t(3)); })); Value x02_27886 = element(t53823, 0.0); Value x12_27887 = element(t53823, 1.0);
if ((less(get(d_27884, NM(75), SITE(33804)), x02_27886, 1) && less(get(d_27884, NM(77), SITE(33805)), x12_27887, 0))) {
(void)f3081(K_27883, Q2_27885);
}
(void)f3197(K_27883, Q2_27885, TX(664));
}
}
return undefined;
}
// function 91702
Value w3303(const Call& c) { (void)c;     Value v_28583 = c[0]; 
return Value((num(v_28583) * 0.8));
}
// function 92136
Value w3307(const Call& c) { (void)c;   const Value K_28592 = c.fn->held_()[0]; const double a2_28603 = num(c.fn->held_()[1]); const double m3_28599 = num(c.fn->held_()[2]);  Value cc_28604 = c[0]; 
(void)({ const Value t55284 = ({ const Value t55282 = K_28592; ({ const Value t55283[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_28603)))}; invoke(t55282, NM(233), SITE(34705), t55283, uint32_t(2)); }); }); set(cc_28604, NM(158), t55284, SITE(34706)); t55284; });
(void)({ const double t55285 = Jmax(0.05, (1.4 / m3_28599)); set(cc_28604, NM(162), Value(t55285), SITE(34707)); t55285; });
(void)({ const Value t55286 = cc_28604; invoke(t55286, NM(159), SITE(34708), nullptr, uint32_t(0)); });
(void)({ const Value t55287 = cc_28604; ({ const Value t55288[] = {Value((-2.1)), Value(0.6)}; invoke(t55287, NM(166), SITE(34709), t55288, uint32_t(2)); }); });
(void)({ const Value t55289 = cc_28604; ({ const Value t55290[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t55289, NM(212), SITE(34710), t55290, uint32_t(4)); }); });
(void)({ const Value t55291 = cc_28604; invoke(t55291, NM(163), SITE(34711), nullptr, uint32_t(0)); });
return undefined;
}
// function 92972
Value w3349(const Call& c) { (void)c;   const Value x_28929 = c.fn->held_()[0]; const Value R3_28930 = c.fn->held_()[1]; const Value h4_28936 = c.fn->held_()[2];  Value __28943 = c[0]; Value i_28944 = c[1]; 
double a2_28945 = (M_PI * (1.0 - (num(i_28944) / 24.0)));
return listed({add(x_28929, Value((std::cos(a2_28945) * num(R3_28930)))), Value(((std::sin(a2_28945) * num(R3_28930)) * num(h4_28936)))});
}
// planned 94943
Value f3420(Value K_29481, Value key7_29482) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3021, NM(986), SITE(35848)), K_29481)) {
{
(void)(G.PLAN_3021 = Value(object()));
Value near13_29483 = f3421(K_29481, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1783), null, undefined);
(void)(G.PLAN_3021 = made(SHAPE(524), {K_29481, get(near13_29483, NM(922), SITE(35849)), get(({ Value t57112 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t57113 = get(near13_29483, NM(1442), SITE(35850)); f3421(K_29481, t57112, TX(2206), t57113, element(get(near13_29483, NM(922), SITE(35851)), 900.0)); }), NM(922), SITE(35852))}));
}
}
return element(G.PLAN_3021, key7_29482);
}
// function 95305
Value w3456(const Call& c) { (void)c;     Value v_29808 = c[0]; 
return Value((num(v_29808) * 0.55));
}
// function 95722
Value w3511(const Call& c) { (void)c;     Value q2_30115 = c[0]; 
return Value(equal(({ Value t58813; t58813 = ({ const Value t58814 = q2_30115; if (t58814.none()) goto L58812; get(t58814, NM(91), SITE(36641)); }); L58812: t58813; }), TX(2207)));
}
// r 96219
Value f3560(double n3_30457, double s2_30448) { Globals& G = *now_; 
return ({ const Value t59619[] = {Value(s2_30448), Value(n3_30457), Value(65.0)}; call(G.hash_224, undefined, t59619, uint32_t(3)); });
}
// X 97014
double f3619(double u_30962, double a2_30945, Value L__30953, Value w_30949) { Globals& G = *now_; 
return ((a2_30945 + 0.15) + ({ double t61222 = (num(L__30953) * u_30962); (t61222 * num(({ const Value t61221[] = {Value(0.42), Value(1.0), w_30949}; call(G.mix3_221, undefined, t61221, uint32_t(3)); }))); }));
}
// function 97876
Value w3622(const Call& c) { (void)c;   const Value x_30969 = c.fn->held_()[0]; const double e_30984 = num(c.fn->held_()[1]); const double h4_30978 = num(c.fn->held_()[2]); const double R3_30979 = num(c.fn->held_()[3]);  Value __30985 = c[0]; Value q2_30986 = c[1]; 
return listed({listed({Value(({ double t61267 = (num(x_30969) - e_30984); (t61267 + ((num(add(q2_30986, Value(1.0))) * e_30984) * 0.2)); })), Value((h4_30978 + (R3_30979 * 0.1)))}), listed({Value((({ double t61268 = (num(x_30969) - e_30984); (t61268 + ((num(add(q2_30986, Value(1.0))) * e_30984) * 0.2)); }) + 0.1)), Value((h4_30978 + (R3_30979 * 0.9)))})});
}
// function 100937
Value w3659(const Call& c) { (void)c;     Value q2_31308 = c[0]; 
return ({ const Value t61937 = get(q2_31308, NM(896), SITE(38182)); truthy(t61937) ? t61937 : Value(0.0); });
}
// at14 101834
Value w3715(const Call& c) { (void)c;   const Value P14_31739 = c.fn->held_()[0]; const Value out10_31731 = c.fn->held_()[1]; const Value C5_31737 = c.fn->held_()[2]; const Value sc_31729 = c.fn->held_()[3]; const Value m3_31733 = c.fn->held_()[4]; const Value dir_31734 = c.fn->held_()[5];  Value o_31766 = c[0]; Value y_31767 = c[1]; Value t62665 = c[2]; if (t62665.undef()) t62665 = Value((-0.45)); Value e_31768 = t62665; 
Value p_31769 = f3714(e_31768, C5_31737, sc_31729, m3_31733, dir_31734, out10_31731);
return listed({({ Value t62666 = get(p_31769, NM(7), SITE(38546)); add(t62666, Value((num(get(p_31769, NM(128), SITE(38547))) * num(o_31766)))); }), add(Value(({ Value t62667 = get(P14_31739, NM(200), SITE(38548)); (num(t62667) - num(get(out10_31731, NM(8), SITE(38549)))); })), y_31767), ({ Value t62668 = get(p_31769, NM(108), SITE(38550)); add(t62668, Value((num(get(p_31769, NM(115), SITE(38551))) * num(o_31766)))); })});
}
// way3 105048
Value f3887(double i_33040, double k_33041, Value X_33031) { 
Value a2_33042 = element(X_33031, i_33040); Value b_33043 = element(X_33031, k_33041);
if ((!truthy(a2_33042) || !truthy(b_33043))) {
return null;
}
double x_33044 = ({ Value t64499 = element(b_33043, 0.0); (num(t64499) - num(element(a2_33042, 0.0))); }); double z_33045 = ({ Value t64500 = element(b_33043, 2.0); (num(t64500) - num(element(a2_33042, 2.0))); }); double d_33046 = ({ const double t64501 = Jhypot(x_33044, z_33045); truthy(t64501) ? t64501 : 1.0; });
return listed({Value(((-z_33045) / d_33046)), Value((x_33044 / d_33046))});
}
// H6 105272
Value f3902(double u_33206, Value g_33191) { 
return add(add(g_33191, Value(2.36)), Value((0.34 * (1.0 - (u_33206 * u_33206)))));
}
// function 107151
Value w3932(const Call& c) { (void)c;     Value a2_33446 = c[0]; Value b_33447 = c[1]; 
return Value(({ double t65380 = ({ Value t65378 = get(a2_33446, NM(4), SITE(40061)); (num(t65378) * num(get(a2_33446, NM(182), SITE(40062)))); }); (t65380 - ({ Value t65379 = get(b_33447, NM(4), SITE(40063)); (num(t65379) * num(get(b_33447, NM(182), SITE(40064)))); })); }));
}
// skin3 107634
Value f3994(Value p_33768, Value b_33769, Value n3_33770, Value c2_33771, Value U2_33568, Box* over21_33596, Value f3_33556, Value s2_33578, Value V3_33560, Box* at14_33584) { Globals& G = *now_; 
Value l_33772 = ({ const Value t66096[] = {p_33768}; call(G.pieces2_3421, undefined, t66096, uint32_t(1)); }); Value gone2_33773 = Value(array());
for (Walk t66097(f3993(b_33769, over21_33596, f3_33556, s2_33578)); t66097.next();) { Value q2_33775 = t66097.now();
{
const Value t66099 = listOf(({ const Value t66098[] = {l_33772, q2_33775}; call(G.without2_3420, undefined, t66098, uint32_t(2)); })); Value a2_33776 = element(t66099, 0.0); Value g_33777 = element(t66099, 1.0);
(void)(l_33772 = a2_33776);
(void)({ const Value t66100 = gone2_33773; ({ Arr* t66101 = array(1); spread(t66101, g_33777); const Value t66101r = invoke(t66100, NM(2), SITE(40743), t66101->a, uint32_t(t66101->n)); keep(t66101); t66101r; }); });
}
}
Value z_33774 = Value(function(w3995, "z", 1, {b_33769}, 2));
for (Walk t66102(l_33772); t66102.next();) { Value q2_33779 = t66102.now();
(void)({ Value t66105 = ({ const Value t66103 = q2_33779; ({ const Value t66104[] = {z_33774}; invoke(t66103, NM(16), SITE(40744), t66104, uint32_t(1)); }); }); f3992(t66105, G.SKIN7_3425, c2_33771, n3_33770, U2_33568, undefined, V3_33560, at14_33584); });
}
for (Walk t66106(gone2_33773); t66106.next();) { Value q2_33780 = t66106.now();
(void)({ Value t66109 = ({ const Value t66107 = q2_33780; ({ const Value t66108[] = {z_33774}; invoke(t66107, NM(16), SITE(40745), t66108, uint32_t(1)); }); }); f3992(t66109, G.PLAIN4_3428, c2_33771, n3_33770, undefined, undefined, V3_33560, at14_33584); });
}
return undefined;
}
// e 107922
double f4053(Value z_34078, Value card3_34041, double k_34047, double q2_34053) { 
return Jround((((num(z_34078) - num(get(card3_34041, NM(222), SITE(41078)))) * k_34047) / q2_34053));
}
// e 108324
Value f4112(Value x_34452, Value g_34435, Value P14_34411, Value mid5_34432) { 
return listed({({ Value t66926 = element(g_34435, 0.0); add(t66926, Value(({ Value t66925 = element(get(P14_34411, NM(1721), SITE(41449)), 0.0); (num(t66925) * (num(x_34452) - num(mid5_34432))); }))); }), ({ Value t66928 = element(g_34435, 2.0); add(t66928, Value(({ Value t66927 = element(get(P14_34411, NM(1721), SITE(41450)), 1.0); (num(t66927) * (num(x_34452) - num(mid5_34432))); }))); })});
}
// lanes 109351
Value w4160(const Call& c) { (void)c;      
return Value(0.0);
}
// p 109569
Value f4180(double q2_34844, double k_34845, double X_34835, Value o_34836, double r_34838, Value y_34837, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { 
return ({ Value t68032 = add(o_34836, Value(((std::cos(q2_34844) * r_34838) * k_34845))); f4186(Value(X_34835), t68032, add(y_34837, Value(((std::sin(q2_34844) * r_34838) * k_34845))), out10_34754, cache2_34759, sc_34752, S03_34756); });
}
// f3 113012
Value f4378(double i2_36061, double H6_36033, Value top2_36036, double k_36031, Value d_36034, double W8_36032) { 
double y_36062 = Jround(((H6_36033 - 2.0) - (num(element(top2_36036, i2_36061)) * k_36031)));
return ({ Value t69618 = element(top2_36036, i2_36061); add(t69618, Value((({ double t69617 = (f4379(y_36062, H6_36033, d_36034, W8_36032, i2_36061) - 1.0); (t69617 + f4379((y_36062 - 1.0), H6_36033, d_36034, W8_36032, i2_36061)); }) / k_36031))); });
}
// shape9 113047
Value w4389(const Call& c) { Globals& G = *now_; (void)c;     Value gl_36087 = c[0]; const Value t69662 = c[1]; needObject(t69662); Value side7_36088 = get(t69662, NM(84), SITE(43144)); Value E2_36089 = get(t69662, NM(503), SITE(43145)); Value body3_36090 = get(t69662, NM(6), SITE(43146)); Box* trim_36091 = box(get(t69662, NM(1054), SITE(43147))); Value big3_36092 = get(t69662, NM(30), SITE(43148)); Box* more7_36093 = box(get(t69662, NM(112), SITE(43149))); 
if (truthy(({ const Value t69663 = get(E2_36089, NM(565), SITE(43150)); !truthy(t69663) ? t69663 : trim_36091->v; }))) {
{
(void)(more7_36093->v = ({ Obj* t69664 = object(2); copyInto(t69664, more7_36093->v); t69664->put(NM(565), trim_36091->v); Value{t69664}; }));
(void)(trim_36091->v = null);
}
}
(void)({ Value t69665 = trim_36091->v; if (!truthy(t69665)) { t69665 = get(E2_36089, NM(1054), SITE(43151)); trim_36091->v = t69665; } t69665; });
Value ink_36094 = trim_36091->v;
if (((!truthy(get(side7_36088, NM(94), SITE(43152))) && !truthy(get(E2_36089, NM(497), SITE(43153)))) && !truthy(get(E2_36089, NM(1054), SITE(43154))))) {
(void)(trim_36091->v = null);
}
double S37_36095 = (truthy(big3_36092) ? 2048.0 : 1024.0); Value own8_36096 = ({ const Value t69667 = ({ const Value t69666 = big3_36092; !truthy(t69666) ? t69666 : get(E2_36089, NM(1277), SITE(43155)); }); !truthy(t69667) ? t69667 : Value(!truthy(get(E2_36089, NM(634), SITE(43156)))); }); double TT_36097 = (truthy(own8_36096) ? (S37_36095 * 1.5) : S37_36095); Value atlas2_36098 = ({ const Value t69668[] = {Value(S37_36095), Value(TT_36097)}; call(G.sheet5_3615, undefined, t69668, uint32_t(2)); }); Value w_36099 = get(E2_36089, NM(4), SITE(43157)); double h4_36100 = ({ Value t69670 = get(E2_36089, NM(182), SITE(43158)); Jmax(num(t69670), num(({ const Value t69669 = get(side7_36088, NM(428), SITE(43159)); truthy(t69669) ? t69669 : Value(0.0); }))); }); Value len2_36101 = get(side7_36088, NM(58), SITE(43160)); double half5_36102 = (S37_36095 / 2.0); double kS_36103 = Jmin((S37_36095 / num(add(len2_36101, Value(6.0)))), ((S37_36095 * 0.3) / ((h4_36100 * 1.06) + 4.0))); double sideY_36104 = (S37_36095 * 0.32); double tw_36105 = (S37_36095 / 3.0); double th2_36106 = (S37_36095 * 0.33); double kE_36107 = Jmin((tw_36105 / ((num(w_36099) * 1.08) + 4.0)), (th2_36106 / ((h4_36100 * 1.05) + 3.0))); Value c2_36108 = atlas2_36098;
(void)({ half5_36102; undefined; });
(void)({ const Value t69671 = c2_36108; invoke(t69671, NM(31), SITE(43161), nullptr, uint32_t(0)); });
(void)({ const Value t69672 = c2_36108; invoke(t69672, NM(159), SITE(43162), nullptr, uint32_t(0)); });
(void)({ const Value t69673 = c2_36108; ({ const Value t69674[] = {Value(0.0), Value(0.0), Value(S37_36095), Value(sideY_36104)}; invoke(t69673, NM(214), SITE(43163), t69674, uint32_t(4)); }); });
(void)({ const Value t69675 = c2_36108; invoke(t69675, NM(290), SITE(43164), nullptr, uint32_t(0)); });
(void)({ const Value t69676 = c2_36108; ({ const Value t69677[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}; invoke(t69676, NM(1037), SITE(43165), t69677, uint32_t(6)); }); });
(void)({ const Value t69678 = side7_36088; ({ const Value t69679[] = {c2_36108, Value(kS_36103)}; invoke(t69678, NM(307), SITE(43166), t69679, uint32_t(2)); }); });
(void)({ const Value t69680 = c2_36108; invoke(t69680, NM(38), SITE(43167), nullptr, uint32_t(0)); });
Value Ol_36109 = (truthy(get(E2_36089, NM(634), SITE(43169))) ? null : f4373(side7_36088, h4_36100, c2_36108, S37_36095, kS_36103, (sideY_36104 - 3.0), element(({ const Value t69681 = get(E2_36089, NM(740), SITE(43168)); truthy(t69681) ? t69681 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t69682 = get(side7_36088, NM(541), SITE(43170)); !truthy(t69682) ? t69682 : Ol_36109; }))) {
{
double z0_36146 = (num(get(get(side7_36088, NM(541), SITE(43171)), NM(108), SITE(43172))) - 24.0); Value z1_36147 = add(get(get(side7_36088, NM(541), SITE(43173)), NM(108), SITE(43174)), Value(30.0));
(void)({ const Value t69683 = c2_36108; invoke(t69683, NM(31), SITE(43175), nullptr, uint32_t(0)); });
(void)({ const Value t69684 = c2_36108; invoke(t69684, NM(159), SITE(43176), nullptr, uint32_t(0)); });
(void)({ const Value t69685 = c2_36108; ({ const Value t69686[] = {Value(f4390(Value(z0_36146), kS_36103)), Value(sideY_36104)}; invoke(t69685, NM(166), SITE(43177), t69686, uint32_t(2)); }); });
{ double z_36152 = z0_36146;
for (; less(Value(z_36152), z1_36147, 2); (void)(z_36152 = (z_36152 + 2.0))) {
(void)({ const Value t69688 = c2_36108; ({ const Value t69689[] = {Value(f4390(Value(z_36152), kS_36103)), Value(f4391(z_36152, sideY_36104, Ol_36109, len2_36101, kS_36103))}; invoke(t69688, NM(165), SITE(43178), t69689, uint32_t(2)); }); });
} }
(void)({ const Value t69690 = c2_36108; ({ const Value t69691[] = {Value(f4390(z1_36147, kS_36103)), Value(sideY_36104)}; invoke(t69690, NM(165), SITE(43179), t69691, uint32_t(2)); }); });
(void)({ const Value t69692 = c2_36108; invoke(t69692, NM(164), SITE(43180), nullptr, uint32_t(0)); });
(void)({ const Value t69693 = c2_36108; invoke(t69693, NM(290), SITE(43181), nullptr, uint32_t(0)); });
(void)({ const Value t69694 = c2_36108; ({ const Value t69695[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}; invoke(t69694, NM(1037), SITE(43182), t69695, uint32_t(6)); }); });
(void)({ const Value t69696 = side7_36088; ({ const Value t69697[] = {c2_36108, Value(kS_36103), Value(true)}; invoke(t69696, NM(307), SITE(43183), t69697, uint32_t(3)); }); });
(void)({ const Value t69698 = c2_36108; invoke(t69698, NM(38), SITE(43184), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_36089, NM(634), SITE(43185)))) {
{
(void)({ const Value t69699 = c2_36108; invoke(t69699, NM(31), SITE(43186), nullptr, uint32_t(0)); });
(void)({ const Value t69700 = TX(2505); set(c2_36108, NM(220), t69700, SITE(43187)); t69700; });
(void)({ const Value t69701 = c2_36108; ({ const Value t69702[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69701, NM(1037), SITE(43188), t69702, uint32_t(6)); }); });
Value g_36153 = ({ const Value t69703 = c2_36108; ({ const Value t69704[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_36104)}; invoke(t69703, NM(265), SITE(43189), t69704, uint32_t(4)); }); });
(void)({ const Value t69705 = g_36153; ({ const Value t69706[] = {Value(0.0), ({ const Value t69707[] = {body3_36090}; call(G.css5_3616, undefined, t69707, uint32_t(1)); })}; invoke(t69705, NM(43), SITE(43190), t69706, uint32_t(2)); }); });
(void)({ const Value t69708 = g_36153; ({ const Value t69709[] = {Value(0.6), ({ const Value t69710[] = {body3_36090}; call(G.css5_3616, undefined, t69710, uint32_t(1)); })}; invoke(t69708, NM(43), SITE(43191), t69709, uint32_t(2)); }); });
(void)({ const Value t69711 = g_36153; ({ const Value t69712[] = {Value(1.0), ({ const Value t69713[] = {({ const Value t69714 = body3_36090; ({ const Value t69715[] = {Value(function(w4392, "", 1, {}, 2))}; invoke(t69714, NM(16), SITE(43192), t69715, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t69713, uint32_t(1)); })}; invoke(t69711, NM(43), SITE(43193), t69712, uint32_t(2)); }); });
(void)({ const Value t69716 = g_36153; set(c2_36108, NM(25), t69716, SITE(43194)); t69716; });
double y02_36154 = (truthy(get(E2_36089, NM(632), SITE(43197))) ? ((sideY_36104 - 3.0) - (num(element(({ const Value t69717 = get(E2_36089, NM(1785), SITE(43195)); ({ const Value t69718[] = {Value((-1.0))}; invoke(t69717, NM(53), SITE(43196), t69718, uint32_t(1)); }); }), 1.0)) * kS_36103)) : 0.0);
(void)({ const Value t69719 = c2_36108; ({ const Value t69720[] = {Value(0.0), Value(y02_36154), Value(S37_36095), Value((sideY_36104 - y02_36154))}; invoke(t69719, NM(44), SITE(43198), t69720, uint32_t(4)); }); });
(void)({ const Value t69721 = c2_36108; invoke(t69721, NM(38), SITE(43199), nullptr, uint32_t(0)); });
}
}
bool hang2_36110 = ((!truthy(get(E2_36089, NM(634), SITE(43200))) && !truthy(get(E2_36089, NM(1786), SITE(43201)))) && less(element(element(get(E2_36089, NM(1785), SITE(43202)), 0.0), 1.0), Value(45.0), 1)); Value cut3_36111 = ({ const Value t69725 = ({ const bool t69724 = !truthy(get(E2_36089, NM(634), SITE(43203))); !t69724 ? Value(t69724) : ({ const Value t69723 = ({ const Value t69722 = get(E2_36089, NM(632), SITE(43204)); truthy(t69722) ? t69722 : Value(hang2_36110); }); truthy(t69723) ? t69723 : get(E2_36089, NM(1786), SITE(43205)); }); }); !truthy(t69725) ? t69725 : Value(!truthy(get(E2_36089, NM(578), SITE(43206)))); });
Value note2_36112 = Value(array()); Value notef_36113 = Value(array()); Value wheels2_36114 = Value(array()); Value wheelsF_36115 = Value(array()); Value pipes_36116 = Value(array());
(void)f4393(0.0, 0.0, get(E2_36089, NM(552), SITE(43207)), null, note2_36112, tw_36105, sideY_36104, th2_36106, c2_36108, E2_36089, body3_36090, cut3_36111, kE_36107, more7_36093, ink_36094, note2_36112, wheels2_36114, wheelsF_36115, pipes_36116);
(void)({ Value t69726 = get(E2_36089, NM(552), SITE(43208)); f4393(1.0, 0.0, t69726, made(SHAPE(643), {Value(1.0)}), undefined, tw_36105, sideY_36104, th2_36106, c2_36108, E2_36089, body3_36090, cut3_36111, kE_36107, more7_36093, ink_36094, note2_36112, wheels2_36114, wheelsF_36115, pipes_36116); });
(void)({ Value t69727 = get(E2_36089, NM(552), SITE(43209)); f4393(2.0, 0.0, t69727, made(SHAPE(644), {Value(1.0), Value(1.0)}), undefined, tw_36105, sideY_36104, th2_36106, c2_36108, E2_36089, body3_36090, cut3_36111, kE_36107, more7_36093, ink_36094, note2_36112, wheels2_36114, wheelsF_36115, pipes_36116); });
(void)f4393(0.0, 1.0, get(E2_36089, NM(359), SITE(43210)), null, notef_36113, tw_36105, sideY_36104, th2_36106, c2_36108, E2_36089, body3_36090, cut3_36111, kE_36107, more7_36093, ink_36094, note2_36112, wheels2_36114, wheelsF_36115, pipes_36116);
(void)({ Value t69728 = get(E2_36089, NM(359), SITE(43211)); f4393(1.0, 1.0, t69728, made(SHAPE(645), {Value(1.0)}), undefined, tw_36105, sideY_36104, th2_36106, c2_36108, E2_36089, body3_36090, cut3_36111, kE_36107, more7_36093, ink_36094, note2_36112, wheels2_36114, wheelsF_36115, pipes_36116); });
if (truthy(get(E2_36089, NM(1042), SITE(43212)))) {
for (Walk t69729(get(E2_36089, NM(1042), SITE(43213))); t69729.next();) { Value t_36188 = t69729.now();
(void)({ const Value t69730 = pipes_36116; ({ const Value t69731[] = {t_36188}; invoke(t69730, NM(2), SITE(43214), t69731, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t69733 = ({ const Value t69732 = get(E2_36089, NM(1665), SITE(43215)); truthy(t69732) ? t69732 : get(E2_36089, NM(879), SITE(43216)); }); truthy(t69733) ? t69733 : lengthOf(pipes_36116, SITE(43217)); }))) {
{
(void)({ const Value t69734 = c2_36108; ({ const Value t69735[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69734, NM(1037), SITE(43218), t69735, uint32_t(6)); }); });
(void)({ const Value t69736 = TX(2506); set(c2_36108, NM(25), t69736, SITE(43219)); t69736; });
(void)({ const Value t69737 = c2_36108; ({ const Value t69738[] = {Value(13.0), Value((S37_36095 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69737, NM(44), SITE(43220), t69738, uint32_t(4)); }); });
(void)({ const Value t69739 = TX(2507); set(c2_36108, NM(25), t69739, SITE(43221)); t69739; });
(void)({ const Value t69740 = c2_36108; ({ const Value t69741[] = {Value(26.0), Value((S37_36095 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69740, NM(44), SITE(43222), t69741, uint32_t(4)); }); });
if (truthy(({ Value t69743; t69743 = ({ const Value t69744 = get(E2_36089, NM(1665), SITE(43223)); if (t69744.none()) goto L69742; get(t69744, NM(128), SITE(43224)); }); L69742: t69743; }))) {
{
(void)({ const Value t69745 = get(get(E2_36089, NM(1665), SITE(43225)), NM(128), SITE(43226)); set(c2_36108, NM(25), t69745, SITE(43227)); t69745; });
(void)({ const Value t69746 = c2_36108; ({ const Value t69747[] = {Value(39.0), Value((S37_36095 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69746, NM(44), SITE(43228), t69747, uint32_t(4)); }); });
}
}
Value g_36189 = ({ const Value t69748 = c2_36108; ({ const Value t69749[] = {Value(0.0), Value((S37_36095 - 12.0)), Value(0.0), Value(S37_36095)}; invoke(t69748, NM(265), SITE(43229), t69749, uint32_t(4)); }); });
(void)({ const Value t69750 = g_36189; ({ const Value t69751[] = {Value(0.0), TX(2508)}; invoke(t69750, NM(43), SITE(43230), t69751, uint32_t(2)); }); });
(void)({ const Value t69752 = g_36189; ({ const Value t69753[] = {Value(1.0), TX(2509)}; invoke(t69752, NM(43), SITE(43231), t69753, uint32_t(2)); }); });
(void)({ const Value t69754 = g_36189; set(c2_36108, NM(25), t69754, SITE(43232)); t69754; });
(void)({ const Value t69755 = c2_36108; ({ const Value t69756[] = {Value(0.0), Value((S37_36095 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69755, NM(44), SITE(43233), t69756, uint32_t(4)); }); });
Value g1_36190 = ({ const Value t69757 = c2_36108; ({ const Value t69758[] = {Value(0.0), Value((S37_36095 - 12.0)), Value(0.0), Value(S37_36095)}; invoke(t69757, NM(265), SITE(43234), t69758, uint32_t(4)); }); });
(void)({ const Value t69759 = g1_36190; ({ const Value t69760[] = {Value(0.0), TX(2510)}; invoke(t69759, NM(43), SITE(43235), t69760, uint32_t(2)); }); });
(void)({ const Value t69761 = g1_36190; ({ const Value t69762[] = {Value(0.42), TX(2511)}; invoke(t69761, NM(43), SITE(43236), t69762, uint32_t(2)); }); });
(void)({ const Value t69763 = g1_36190; ({ const Value t69764[] = {Value(0.58), TX(2512)}; invoke(t69763, NM(43), SITE(43237), t69764, uint32_t(2)); }); });
(void)({ const Value t69765 = g1_36190; ({ const Value t69766[] = {Value(1.0), TX(2513)}; invoke(t69765, NM(43), SITE(43238), t69766, uint32_t(2)); }); });
(void)({ const Value t69767 = g1_36190; set(c2_36108, NM(25), t69767, SITE(43239)); t69767; });
(void)({ const Value t69768 = c2_36108; ({ const Value t69769[] = {Value(52.0), Value((S37_36095 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69768, NM(44), SITE(43240), t69769, uint32_t(4)); }); });
Value g2_36191 = ({ const Value t69770 = c2_36108; ({ const Value t69771[] = {Value(0.0), Value((S37_36095 - 12.0)), Value(0.0), Value(S37_36095)}; invoke(t69770, NM(265), SITE(43241), t69771, uint32_t(4)); }); });
(void)({ const Value t69772 = g2_36191; ({ const Value t69773[] = {Value(0.0), TX(2514)}; invoke(t69772, NM(43), SITE(43242), t69773, uint32_t(2)); }); });
(void)({ const Value t69774 = g2_36191; ({ const Value t69775[] = {Value(0.5), TX(2515)}; invoke(t69774, NM(43), SITE(43243), t69775, uint32_t(2)); }); });
(void)({ const Value t69776 = g2_36191; ({ const Value t69777[] = {Value(1.0), TX(2516)}; invoke(t69776, NM(43), SITE(43244), t69777, uint32_t(2)); }); });
(void)({ const Value t69778 = g2_36191; set(c2_36108, NM(25), t69778, SITE(43245)); t69778; });
(void)({ const Value t69779 = c2_36108; ({ const Value t69780[] = {Value(65.0), Value((S37_36095 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69779, NM(44), SITE(43246), t69780, uint32_t(4)); }); });
}
}
Box* hood_36118 = box(null);
if (truthy(Ol_36109)) {
{

double m3_36193 = (num(len2_36101) * 0.3);
{ double q2_36196 = m3_36193;
for (; ({ double t69782 = q2_36196; (t69782 < (num(len2_36101) * 0.7)); }); (void)(q2_36196 = (q2_36196 + 2.0))) {
if (({ Value t69783 = f4401(q2_36196, Ol_36109, len2_36101); less(t69783, add(f4401(m3_36193, Ol_36109, len2_36101), Value(0.5)), 1); })) {
(void)(m3_36193 = q2_36196);
}
} }

while ((({ double t69784 = m3_36193; (t69784 > (num(len2_36101) * 0.12)); }) && (f4402(m3_36193, Ol_36109, len2_36101) < 0.32))) {
(void)(m3_36193 = (m3_36193 - 2.0));
}
while ((({ double t69785 = m3_36193; (t69785 > (num(len2_36101) * 0.1)); }) && (f4402(m3_36193, Ol_36109, len2_36101) > 0.26))) {
(void)(m3_36193 = (m3_36193 - 2.0));
}
(void)(hood_36118->v = made(SHAPE(646), {({ const Value t69789 = ({ Value t69787; t69787 = ({ const Value t69788 = get(E2_36089, NM(1277), SITE(43247)); if (t69788.none()) goto L69786; get(t69788, NM(235), SITE(43248)); }); L69786: t69787; }); truthy(t69789) ? t69789 : Value(m3_36193); })}));
}
}
Value Hd_36119 = ({ const Value t69790 = hood_36118->v; !truthy(t69790) ? t69790 : get(E2_36089, NM(1277), SITE(43249)); }); Value Lh_36120 = (truthy(hood_36118->v) ? add(get(hood_36118->v, NM(235), SITE(43250)), Value(14.0)) : Value(0.0)); double zH_36121 = (num(len2_36101) - num(Lh_36120)); Value HB_36122 = (truthy(own8_36096) ? listed({Value(0.0), Value(S37_36095), Value(1400.0), Value((S37_36095 / 2.0))}) : listed({Value((tw_36105 * 2.0)), Value((sideY_36104 + th2_36106)), Value(tw_36105), Value(th2_36106)})); double kH_36123 = ({ double t69793 = ({ Value t69791 = element(HB_36122, 2.0); (num(t69791) / ((num(w_36099) * 1.04) + 4.0)); }); Jmin(t69793, ({ Value t69792 = element(HB_36122, 3.0); (num(t69792) / num(add(Lh_36120, Value(8.0)))); })); }); Value xH_36124 = ({ Value t69794 = element(HB_36122, 0.0); add(t69794, Value((num(element(HB_36122, 2.0)) / 2.0))); }); double yH_36125 = (num(({ Value t69795 = element(HB_36122, 1.0); add(t69795, element(HB_36122, 3.0)); })) - 3.0); Value uH_36126 = Value(function(w4403, "uH", 1, {xH_36124, Value(kH_36123), Value(S37_36095), Value(yH_36125), Value(zH_36121), Value(TT_36097)}, 2)); Value wideH_36128 = Value(function(w4405, "wideH", 1, {Value(zH_36121), E2_36089, w_36099, len2_36101, Ol_36109}, 2)); Value form2_36129 = Value(array());
if (truthy(Hd_36119)) {
{
(void)({ const Value t69796 = c2_36108; invoke(t69796, NM(31), SITE(43251), nullptr, uint32_t(0)); });
(void)({ const Value t69797 = c2_36108; ({ const Value t69798[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69797, NM(1037), SITE(43252), t69798, uint32_t(6)); }); });
(void)({ const Value t69799 = c2_36108; invoke(t69799, NM(159), SITE(43253), nullptr, uint32_t(0)); });
(void)({ const Value t69800 = c2_36108; ({ Arr* t69801 = array(1); spread(t69801, HB_36122); const Value t69801r = invoke(t69800, NM(214), SITE(43254), t69801->a, uint32_t(t69801->n)); keep(t69801); t69801r; }); });
(void)({ const Value t69802 = c2_36108; invoke(t69802, NM(290), SITE(43255), nullptr, uint32_t(0)); });
(void)({ const Value t69803 = c2_36108; ({ const Value t69804[] = {Value(kH_36123), Value(0.0), Value(0.0), Value((-kH_36123)), xH_36124, Value(yH_36125)}; invoke(t69803, NM(1037), SITE(43256), t69804, uint32_t(6)); }); });
Value P14_36206 = ({ const Value t69805[] = {c2_36108, ({ Obj* t69806 = object(3); copyInto(t69806, more7_36093->v); t69806->put(NM(6), body3_36090); t69806->put(NM(1054), ink_36094); Value{t69806}; })}; construct(G.Pen3_3611, t69805, uint32_t(2)); });
(void)({ const Value t69807 = null; set(get(P14_36206, NM(112), SITE(43257)), NM(204), t69807, SITE(43258)); t69807; });
if (truthy(own8_36096)) {
(void)({ const Value t69808 = form2_36129; set(get(P14_36206, NM(112), SITE(43259)), NM(381), t69808, SITE(43260)); t69808; });
}
if (truthy(({ const Value t69809 = trim_36091->v; !truthy(t69809) ? t69809 : get(E2_36089, NM(497), SITE(43261)); }))) {
(void)({ Value t69811 = get(P14_36206, NM(135), SITE(43262)); ({ const Value t69810 = trim_36091->v; set(t69811, NM(6), t69810, SITE(43263)); t69810; }); });
}
(void)({ Value t69813; t69813 = ({ const Value t69814 = get(E2_36089, NM(1277), SITE(43264)); const Value t69815 = get(t69814, NM(307), SITE(43265)); if (t69815.none()) goto L69812; ({ const Value t69816[] = {P14_36206, Lh_36120, wideH_36128}; call(t69815, t69814, t69816, uint32_t(3)); }); }); L69812: t69813; });
(void)({ const Value t69817 = c2_36108; invoke(t69817, NM(38), SITE(43266), nullptr, uint32_t(0)); });
}
}
Value wide0_36131 = (truthy(({ const Value t69820 = own8_36096; !truthy(t69820) ? t69820 : Hd_36119; })) ? ({ const Value t69818 = global(NM(154), SITE(43267)); ({ const Value t69819[] = {made(SHAPE(11), {Value((std::ceil(num(Lh_36120)) + 2.0))}), Value(function(w4407, "", 2, {wideH_36128, Lh_36120, Value(zH_36121), E2_36089, w_36099, len2_36101, Ol_36109}, 2))}; invoke(t69818, NM(100), SITE(43268), t69819, uint32_t(2)); }); }) : null); Value wideOf2_36132 = ({ const Value t69823 = wide0_36131; !truthy(t69823) ? t69823 : ({ const Value t69821 = wide0_36131; ({ const Value t69822[] = {Value(function(w4408, "", 2, {wide0_36131}, 2))}; invoke(t69821, NM(16), SITE(43269), t69822, uint32_t(1)); }); }); }); Value liftH_36133 = (!truthy(wideOf2_36132) ? null : Value(function(w4409, "", 2, {Lh_36120, wideOf2_36132, form2_36129, E2_36089}, 2)));
Value lid6_36134 = null; Box* topH_36135 = box(null); double lineAt_36136 = 0.0;
if (truthy(liftH_36133)) {
{
double xN_36226 = 1424.0; double wN_36227 = (S37_36095 - xN_36226); double kN_36228 = ({ double t69824 = (wN_36227 / ((num(w_36099) * 1.04) + 4.0)); Jmin(t69824, (((S37_36095 / 2.0) - 6.0) / num(add(Lh_36120, Value(8.0))))); }); double cN_36229 = (xN_36226 + (wN_36227 / 2.0)); double yN_36230 = (TT_36097 - 3.0); double hN_36231 = std::ceil((num(add(Lh_36120, Value(8.0))) * kN_36228)); Value im_36232 = ({ const Value t69825 = c2_36108; ({ const Value t69826[] = {Value(wN_36227), Value((S37_36095 / 2.0))}; invoke(t69825, NM(625), SITE(43270), t69826, uint32_t(2)); }); }); Value D9_36233 = get(im_36232, NM(626), SITE(43271));
(void)({ const Value t69827 = D9_36233; ({ const Value t69828[] = {Value(255.0)}; invoke(t69827, NM(161), SITE(43272), t69828, uint32_t(1)); }); });
{ double i_36241 = 0.0;
for (; ({ double t69830 = i_36241; less(Value(t69830), lengthOf(D9_36233, SITE(43273)), 0); }); (void)(i_36241 = (i_36241 + 4.0))) {
(void)({ double t69833 = i_36241; ({ const double t69832 = ({ const double t69831 = 128.0; put(D9_36233, Value((i_36241 + 1.0)), Value(t69831)); t69831; }); put(D9_36233, Value(t69833), Value(t69832)); t69832; }); });
} }
double nx_36234 = std::ceil((wN_36227 / 2.0)); Value l_36235 = ({ const Value t69834[] = {Value(((nx_36234 + 2.0) * (hN_36231 + 2.0)))}; construct(global(NM(510), SITE(43274)), t69834, uint32_t(1)); });
{ double j_36242 = 0.0;
for (; (j_36242 < (hN_36231 + 2.0)); (j_36242 = (j_36242 + 1.0))) {
{ double i_36243 = 0.0;
for (; (i_36243 < (nx_36234 + 2.0)); (i_36243 = (i_36243 + 1.0))) {
(void)({ double t69840 = ({ double t69838 = (j_36242 * (nx_36234 + 2.0)); (t69838 + i_36243); }); ({ const Value t69839 = ({ const Value t69837[] = {Value(((i_36243 - 1.0) / kN_36228)), Value(((j_36242 - 1.0) / kN_36228))}; call(liftH_36133, undefined, t69837, uint32_t(2)); }); put(l_36235, Value(t69840), t69839); t69839; }); });
} }
} }

{ double j_36249 = 1.0;
for (; (j_36249 <= hN_36231); (j_36249 = (j_36249 + 1.0))) {
{ double i_36250 = 1.0;
for (; (i_36250 <= nx_36234); (i_36250 = (i_36250 + 1.0))) {
{
double q2_36251 = ({ double t69843 = (j_36249 * (nx_36234 + 2.0)); (t69843 + i_36250); }); double a3_36252 = ((({ Value t69844 = element(l_36235, (q2_36251 + 1.0)); (num(t69844) - num(element(l_36235, (q2_36251 - 1.0)))); }) * kN_36228) / 2.0); double b_36253 = ((({ Value t69845 = element(l_36235, ((q2_36251 + nx_36234) + 2.0)); (num(t69845) - num(element(l_36235, ((q2_36251 - nx_36234) - 2.0)))); }) * kN_36228) / 2.0); double Y_36254 = Jround((((S37_36095 / 2.0) - 3.0) - (j_36249 - 1.0))); double X_36255 = (i_36250 - 1.0);
if (((Y_36254 < 0.0) || (Y_36254 >= (S37_36095 / 2.0)))) {
continue;
}
if ((((cN_36229 - xN_36226) + X_36255) < wN_36227)) {
(void)f4410((std::floor((wN_36227 / 2.0)) + X_36255), Y_36254, a3_36252, b_36253, wN_36227, D9_36233);
}
if (truthy(({ const double t69846 = X_36255; !truthy(t69846) ? Value(t69846) : Value((((wN_36227 / 2.0) - X_36255) >= 0.0)); }))) {
(void)f4410((std::floor((wN_36227 / 2.0)) - X_36255), Y_36254, (-a3_36252), b_36253, wN_36227, D9_36233);
}
}
} }
} }
(void)({ const Value t69847 = c2_36108; ({ const Value t69848[] = {im_36232, Value(xN_36226), Value(S37_36095)}; invoke(t69847, NM(627), SITE(43275), t69848, uint32_t(3)); }); });
double k_36237 = (kN_36228 / kH_36123);
(void)(lid6_36134 = listed({Value(((cN_36229 - (num(xH_36124) * k_36237)) / S37_36095)), Value(((yN_36230 - (yH_36125 * k_36237)) / TT_36097)), Value(k_36237), Value(k_36237)}));
Box* z0_36238 = box(Value((num(len2_36101) - num(get(hood_36118->v, NM(235), SITE(43276))))));
while ((less(z0_36238->v, Value((zH_36121 + 1.0)), 1) && (({ Value t69849 = f4404(Value((num(z0_36238->v) - 3.0)), Ol_36109, len2_36101); (num(t69849) - num(f4404(z0_36238->v, Ol_36109, len2_36101))); }) < 0.9))) {
(z0_36238->v = Value((num(z0_36238->v) - 1.0)));
}
(void)(lineAt_36136 = num(z0_36238->v));
double n3_36239 = (std::floor((num(len2_36101) - num(z0_36238->v))) - 1.0);
Box* a2_36240 = box(({ const Value t69850 = global(NM(154), SITE(43277)); ({ const Value t69851[] = {made(SHAPE(11), {Value((n3_36239 + 1.0))}), Value(function(w4411, "", 2, {Ol_36109, Value(reinterpret_cast<uint64_t>(z0_36238), 0)}, 2))}; invoke(t69850, NM(100), SITE(43278), t69851, uint32_t(2)); }); }));
{ double p_36258 = 0.0;
for (; (p_36258 < 2.0); (p_36258 = (p_36258 + 1.0))) {
(void)(a2_36240->v = ({ const Value t69853 = a2_36240->v; ({ const Value t69854[] = {Value(function(w4412, "", 2, {Value(n3_36239), Value(reinterpret_cast<uint64_t>(a2_36240), 0)}, 2))}; invoke(t69853, NM(16), SITE(43279), t69854, uint32_t(1)); }); }));
} }
(void)(topH_36135->v = Value(function(w4413, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_36238), 0), Value(n3_36239), Value(zH_36121), Ol_36109, Value(reinterpret_cast<uint64_t>(a2_36240), 0)}, 2)));
}
}
if (truthy(({ const Value t69858 = ({ const Value t69857 = ({ const Value t69856 = ({ const Value t69855 = Ol_36109; !truthy(t69855) ? t69855 : Value(!equal(get(E2_36089, NM(1787), SITE(43280)), Value(0.0))); }); !truthy(t69856) ? t69856 : Value(!truthy(get(E2_36089, NM(632), SITE(43281)))); }); !truthy(t69857) ? t69857 : Value(!truthy(get(E2_36089, NM(1788), SITE(43282)))); }); !truthy(t69858) ? t69858 : Value(less(element(element(get(E2_36089, NM(1785), SITE(43283)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_36269 = ({ const Value t69859 = get(E2_36089, NM(1787), SITE(43284)); truthy(t69859) ? t69859 : Value(11.0); }); Value over21_36272 = ({ const Value t69860 = get(E2_36089, NM(652), SITE(43285)); truthy(t69860) ? t69860 : Value(90.0); }); Value runs5_36273 = listed({Value(array())}); Value P05_36274 = ({ const Value t69861 = trim_36091->v; truthy(t69861) ? t69861 : body3_36090; }); double wide4_36275 = std::ceil(((num(len2_36101) * 0.5) * kS_36103)); double y02_36276 = Jmax(0.0, std::floor(((sideY_36104 - 3.0) - ((h4_36100 * 1.06) * kS_36103)))); Value seen2_36277 = get(({ const Value t69862 = c2_36108; ({ const Value t69863[] = {Value(0.0), Value(y02_36276), Value(wide4_36275), Value((std::ceil(((sideY_36104 - 3.0) - ((num(over21_36272) - 4.0) * kS_36103))) - y02_36276))}; invoke(t69862, NM(1038), SITE(43286), t69863, uint32_t(4)); }); }), NM(626), SITE(43287));
{ double z_36287 = (num(len2_36101) * 0.02);
for (; ({ double t69865 = z_36287; (t69865 < (num(len2_36101) * 0.48)); }); (void)(z_36287 = (z_36287 + 2.0))) {
{
Value y_36288 = f4415(z_36287, E2_36089, Ol_36109, len2_36101); double k_36289 = (({ Value t69866 = f4415((z_36287 + 5.0), E2_36089, Ol_36109, len2_36101); (num(t69866) - num(f4415((z_36287 - 5.0), E2_36089, Ol_36109, len2_36101))); }) / 10.0);
if ((less(y_36288, add(over21_36272, Value(1.0)), 1) && (k_36289 > 0.13))) {
(void)({ const Value t69869 = ({ const Value t69867 = runs5_36273; ({ const Value t69868[] = {Value((-1.0))}; invoke(t69867, NM(53), SITE(43288), t69868, uint32_t(1)); }); }); ({ const Value t69870[] = {listed({Value(z_36287), y_36288, Value(((num(d_36269) * f4414(z_36287, E2_36089)) * Jhypot(1.0, k_36289)))})}; invoke(t69869, NM(2), SITE(43289), t69870, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t69871 = runs5_36273; ({ const Value t69872[] = {Value((-1.0))}; invoke(t69871, NM(53), SITE(43290), t69872, uint32_t(1)); }); }), SITE(43291)))) {
(void)({ const Value t69873 = runs5_36273; ({ const Value t69874[] = {Value(array())}; invoke(t69873, NM(2), SITE(43292), t69874, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t69875 = c2_36108; invoke(t69875, NM(31), SITE(43293), nullptr, uint32_t(0)); });
(void)({ const Value t69876 = c2_36108; ({ const Value t69877[] = {Value(kS_36103), Value(0.0), Value(0.0), Value((-kS_36103)), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}; invoke(t69876, NM(1037), SITE(43294), t69877, uint32_t(6)); }); });
for (Walk t69878(runs5_36273); t69878.next();) { Value l_36290 = t69878.now();
if (less(lengthOf(l_36290, SITE(43295)), Value(6.0), 1)) {
{
const Value t69881 = listOf(({ const Value t69879 = l_36290; ({ const Value t69880[] = {Value((-1.0))}; invoke(t69879, NM(53), SITE(43296), t69880, uint32_t(1)); }); })); Value z_36291 = element(t69881, 0.0); Value y_36292 = element(t69881, 1.0); Value v_36293 = element(t69881, 2.0);
(void)({ const Value t69882 = l_36290; ({ const Value t69883[] = {listed({add(z_36291, Value(7.0)), f4404(add(z_36291, Value(7.0)), Ol_36109, len2_36101), Value((num(v_36293) * 0.8))})}; invoke(t69882, NM(2), SITE(43297), t69883, uint32_t(1)); }); });
Value col_36294 = P05_36274;
{ double i_36295 = 0.0;
for (; ({ double t69885 = i_36295; (t69885 < (num(lengthOf(l_36290, SITE(43298))) - 1.0)); }); (i_36295 = (i_36295 + 1.0))) {
{
const Value t69886 = listOf(element(l_36290, i_36295)); Value a2_36296 = element(t69886, 0.0); Value b_36297 = element(t69886, 1.0); Value e_36298 = element(t69886, 2.0); const Value t69887 = listOf(element(l_36290, (i_36295 + 1.0))); Value a1_36299 = element(t69887, 0.0); Value b1_36300 = element(t69887, 1.0); Value e1_36301 = element(t69887, 2.0); double lo_36302 = ({ double t69888 = (num(b_36297) - num(e_36298)); Jmax(t69888, num(add(over21_36272, Value(0.5)))); }); double lo1_36303 = ({ double t69889 = (num(b1_36300) - num(e1_36301)); Jmax(t69889, num(add(over21_36272, Value(0.5)))); });
(void)(col_36294 = ({ const Value t69890 = f4416(a2_36296, (lo_36302 - 2.0), sideY_36104, kS_36103, y02_36276, wide4_36275, seen2_36277, P05_36274); truthy(t69890) ? t69890 : col_36294; }));
(void)({ const Value t69892 = ({ const Value t69891[] = {col_36294}; call(G.css5_3616, undefined, t69891, uint32_t(1)); }); set(c2_36108, NM(25), t69892, SITE(43299)); t69892; });
(void)({ const Value t69893 = c2_36108; invoke(t69893, NM(159), SITE(43300), nullptr, uint32_t(0)); });
(void)({ const Value t69894 = c2_36108; ({ const Value t69895[] = {a2_36296, add(b_36297, Value(3.0))}; invoke(t69894, NM(166), SITE(43301), t69895, uint32_t(2)); }); });
(void)({ const Value t69896 = c2_36108; ({ const Value t69897[] = {add(a1_36299, Value(0.4)), add(b1_36300, Value(3.0))}; invoke(t69896, NM(165), SITE(43302), t69897, uint32_t(2)); }); });
(void)({ const Value t69898 = c2_36108; ({ const Value t69899[] = {add(a1_36299, Value(0.4)), Value(lo1_36303)}; invoke(t69898, NM(165), SITE(43303), t69899, uint32_t(2)); }); });
(void)({ const Value t69900 = c2_36108; ({ const Value t69901[] = {a2_36296, Value(lo_36302)}; invoke(t69900, NM(165), SITE(43304), t69901, uint32_t(2)); }); });
(void)({ const Value t69902 = c2_36108; invoke(t69902, NM(164), SITE(43305), nullptr, uint32_t(0)); });
(void)({ const Value t69903 = c2_36108; invoke(t69903, NM(161), SITE(43306), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t69904 = c2_36108; invoke(t69904, NM(38), SITE(43307), nullptr, uint32_t(0)); });
}
}
Value V3_36139 = Value(array()); Value put6_36140 = Value(function(w4420, "put6", 5, {V3_36139, len2_36101}, 2));
if (truthy(get(E2_36089, NM(634), SITE(43308)))) {
{
double X_36314 = ((num(w_36099) * 0.54) + 1.0); double Y_36315 = (h4_36100 * 1.04);

(void)f4421((num(len2_36101) * 0.42), 0.0, 1.0, X_36314, Y_36315, put6_36140, V3_36139, len2_36101, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097);
(void)f4421((num(len2_36101) * 0.58), 1.0, (-1.0), X_36314, Y_36315, put6_36140, V3_36139, len2_36101, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097);
Value l_36317 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_36101}), listed({Value(0.0), Value(Y_36315), len2_36101}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_36315), len2_36101}), listed({Value(0.0), Value(Y_36315), Value(0.0)})});
for (Walk t69905(l_36317); t69905.next();) { Value p_36330 = t69905.now();
(void)({ Value t69907 = ({ Value t69906 = element(p_36330, 2.0); f4418(t69906, element(p_36330, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); }); f4420(p_36330, t69907, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_36139, len2_36101); });
}
}
} else {
{
Value O2_36331 = Ol_36109; Value W8_36332 = Value(function(w4423, "W8", 1, {E2_36089}, 2)); Value shut3_36333 = ({ const Value t69913 = ({ const Value t69910 = ({ const Value t69909 = ({ const Value t69908 = get(side7_36088, NM(94), SITE(43309)); !truthy(t69908) ? t69908 : Value(!truthy(get(E2_36089, NM(632), SITE(43310)))); }); !truthy(t69909) ? t69909 : Value(!truthy(get(E2_36089, NM(1788), SITE(43311)))); }); !truthy(t69910) ? t69910 : Value(!truthy(get(E2_36089, NM(1786), SITE(43312)))); }); !truthy(t69913) ? t69913 : Value(!truthy(({ const Value t69911 = get(side7_36088, NM(580), SITE(43313)); ({ const Value t69912[] = {Value(function(w4424, "", 1, {E2_36089, len2_36101}, 2))}; invoke(t69911, NM(55), SITE(43314), t69912, uint32_t(1)); }); }))); }); Value sill3_36334 = (truthy(shut3_36333) ? element(({ const Value t69916 = ({ const Value t69914 = global(NM(154), SITE(43315)); ({ const Value t69915[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w4425, "", 2, {O2_36331, len2_36101}, 2))}; invoke(t69914, NM(100), SITE(43316), t69915, uint32_t(2)); }); }); ({ const Value t69917[] = {Value(function(w4426, "", 2, {}, 2))}; invoke(t69916, NM(67), SITE(43317), t69917, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_36335 = (truthy(shut3_36333) ? Value(Jmin(num(element(element(get(E2_36089, NM(1785), SITE(43318)), 0.0), 1.0)), Jmax(12.0, num(sill3_36334)))) : element(element(get(E2_36089, NM(1785), SITE(43319)), 0.0), 1.0)); Value roof4_36336 = element(({ const Value t69918 = get(E2_36089, NM(1785), SITE(43320)); ({ const Value t69919[] = {Value((-1.0))}; invoke(t69918, NM(53), SITE(43321), t69919, uint32_t(1)); }); }), 1.0); Value bay4_36337 = ({ Value t69921; t69921 = ({ const Value t69922 = get(E2_36089, NM(1788), SITE(43322)); if (t69922.none()) goto L69920; get(t69922, NM(7), SITE(43323)); }); L69920: t69921; }); Value xs_36338 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_36376 = 1.0;
for (; (i_36376 < 36.0); (i_36376 = (i_36376 + 1.0))) {
(void)({ const Value t69924 = xs_36338; ({ const Value t69925[] = {Value((0.06 + ((0.88 * i_36376) / 36.0)))}; invoke(t69924, NM(2), SITE(43324), t69925, uint32_t(1)); }); });
} }
(void)({ const Value t69926 = xs_36338; ({ const Value t69927[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t69926, NM(2), SITE(43325), t69927, uint32_t(6)); }); });
if (truthy(liftH_36133)) {
{
Value b_36377 = ({ const Value t69928 = get(E2_36089, NM(100), SITE(43326)); truthy(t69928) ? t69928 : Value(0.0); }); Value l_36378 = Value(array());
{ double z_36379 = (zH_36121 + 2.0);
for (; ({ double t69931 = z_36379; (t69931 < (num(len2_36101) - 6.0)); }); (void)(z_36379 = ({ double t69929 = z_36379; (t69929 + ((z_36379 < (zH_36121 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t69932 = l_36378; ({ const Value t69933[] = {Value(({ double t69934 = (z_36379 - num(b_36377)); (t69934 / (num(len2_36101) - num(b_36377))); }))}; invoke(t69932, NM(2), SITE(43327), t69933, uint32_t(1)); }); });
} }
for (Walk t69935(l_36378); t69935.next();) { Value u_36380 = t69935.now();
if (truthy(({ const Value t69936 = xs_36338; ({ const Value t69937[] = {Value(function(w4427, "", 1, {u_36380}, 2))}; invoke(t69936, NM(304), SITE(43328), t69937, uint32_t(1)); }); }))) {
(void)({ const Value t69938 = xs_36338; ({ const Value t69939[] = {u_36380}; invoke(t69938, NM(2), SITE(43329), t69939, uint32_t(1)); }); });
}
}
(void)({ const Value t69940 = xs_36338; ({ const Value t69941[] = {Value(function(w4428, "", 2, {}, 2))}; invoke(t69940, NM(67), SITE(43330), t69941, uint32_t(1)); }); });
}
}

Box* hem_36340 = box(null);
if (truthy(({ const Value t69942 = shut3_36333; !truthy(t69942) ? t69942 : Value(!truthy(get(E2_36089, NM(649), SITE(43331)))); }))) {
{
double b_36389 = 1000000000.0;
{ double z_36390 = 1.0;
for (; (z_36390 < 18.0); (z_36390 = (z_36390 + 1.0))) {
(void)(b_36389 = ({ double t69948 = b_36389; Jmin(t69948, num(element(({ const Value t69944 = O2_36331; ({ const Value t69945[] = {({ Value t69947 = ({ const Value t69946 = get(E2_36089, NM(100), SITE(43332)); truthy(t69946) ? t69946 : Value(0.0); }); add(t69947, Value(z_36390)); })}; invoke(t69944, NM(53), SITE(43333), t69945, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_36340->v = listed({add(({ const Value t69949 = get(E2_36089, NM(100), SITE(43334)); truthy(t69949) ? t69949 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_36335), b_36389))}));
}
}
double M7_36341 = 12.0; Value TOP13_36342 = (truthy(liftH_36133) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_36343 = ({ const Value t69950 = get(E2_36089, NM(100), SITE(43335)); truthy(t69950) ? t69950 : Value(0.0); }); Value ring6_36345 = ({ const Value t69951 = xs_36338; ({ const Value t69952[] = {Value(function(w4431, "", 1, {back0_36343, len2_36101, E2_36089, Value(M7_36341), W8_36332, TOP13_36342, O2_36331, Value(reinterpret_cast<uint64_t>(topH_36135), 0), base10_36335, Value(reinterpret_cast<uint64_t>(hem_36340), 0), roof4_36336, bay4_36337}, 2))}; invoke(t69951, NM(16), SITE(43336), t69952, uint32_t(1)); }); });
Value n3_36346 = lengthOf(ring6_36345, SITE(43337)); Value m3_36347 = lengthOf(element(ring6_36345, 0.0), SITE(43338)); Value nor_36348 = ({ const Value t69953 = ring6_36345; ({ const Value t69954[] = {Value(function(w4432, "", 2, {ring6_36345, n3_36346, m3_36347, Value(M7_36341)}, 2))}; invoke(t69953, NM(16), SITE(43339), t69954, uint32_t(1)); }); });
const Value t69956 = listOf(({ const Value t69955 = get(E2_36089, NM(740), SITE(43340)); truthy(t69955) ? t69955 : listed({Value(17.0), Value(33.0)}); })); Value pz_36349 = element(t69956, 0.0); Value py2_36350 = element(t69956, 1.0);
Value open11_36352 = ({ const Value t69957 = get(side7_36088, NM(580), SITE(43341)); ({ const Value t69958[] = {Value(function(w4437, "", 1, {E2_36089, len2_36101}, 2))}; invoke(t69957, NM(52), SITE(43342), t69958, uint32_t(1)); }); });
Value face4_36354 = Value(function(w4440, "face4", 9, {open11_36352, E2_36089, len2_36101, big3_36092, side7_36088, Value(reinterpret_cast<uint64_t>(trim_36091), 0), bay4_36337, Hd_36119, Value(zH_36121), uH_36126, put6_36140, pz_36349, py2_36350, V3_36139, Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097), Value(kS_36103)}, 2));
if ((!truthy(lengthOf(open11_36352, SITE(43343))) && !truthy(get(side7_36088, NM(276), SITE(43344))))) {
{ double i_36454 = 0.0;
for (; less(Value(i_36454), n3_36346, 0); (i_36454 = (i_36454 + 1.0))) {
{ double j_36455 = 1.0;
for (; (j_36455 < M7_36341); (j_36455 = (j_36455 + 1.0))) {
{
const Value t69962 = listOf(({ Value t69961 = element(ring6_36345, i_36454); element(t69961, j_36455); })); Value x_36456 = element(t69962, 0.0); Value y_36457 = element(t69962, 1.0); Value z_36458 = element(t69962, 2.0);
if (less(x_36456, Value(1.0), 1)) {
(void)({ Value t69971 = element(nor_36348, i_36454); double t69972 = j_36455; ({ const Value t69970 = ({ const Value t69963[] = {listed({Value(1.0), ({ const Value t69964[] = {Value((({ Value t69965 = f4448(Value((num(y_36457) - 2.0)), z_36458, W8_36332, E2_36089, len2_36101); (num(t69965) - num(f4448(add(y_36457, Value(2.0)), z_36458, W8_36332, E2_36089, len2_36101))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_220, undefined, t69964, uint32_t(3)); }), Value(({ Value t69969 = ({ const Value t69966[] = {Value((({ Value t69967 = f4448(y_36457, Value((num(z_36458) - 2.0)), W8_36332, E2_36089, len2_36101); (num(t69967) - num(f4448(y_36457, add(z_36458, Value(2.0)), W8_36332, E2_36089, len2_36101))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_220, undefined, t69966, uint32_t(3)); }); (num(t69969) - (truthy(i_36454) ? (({ double t69968 = i_36454; (t69968 == (num(n3_36346) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3619, undefined, t69963, uint32_t(1)); }); put(t69971, Value(t69972), t69970); t69970; }); });
}
}
} }
} }
}
Value X__36356 = Value(function(w4450, "X_", 2, {W8_36332, E2_36089, len2_36101}, 2)); Value skin3_36357 = (truthy(({ const Value t69975 = lengthOf(open11_36352, SITE(43347)); truthy(t69975) ? t69975 : get(side7_36088, NM(276), SITE(43348)); })) ? null : ({ const Value t69973[] = {made(SHAPE(647), {W8_36332, X__36356, Value(function(w4451, "plan", 1, {E2_36089, len2_36101}, 2)), len2_36101, back0_36343, base10_36335, roof4_36336, ({ const Value t69974 = get(E2_36089, NM(652), SITE(43345)); truthy(t69974) ? t69974 : Value(90.0); }), get(E2_36089, NM(1779), SITE(43346))})}; call(G.seams_6657, undefined, t69973, uint32_t(1)); })); Value kind3_36358 = Value(array());
if (truthy(skin3_36357)) {
{ double i_36466 = 0.0;
for (; ({ double t69977 = i_36466; (t69977 < (num(n3_36346) - 1.0)); }); (i_36466 = (i_36466 + 1.0))) {
{
Value a2_36467 = ({ Value t69978 = element(nor_36348, i_36466); element(t69978, (num(m3_36347) - 1.0)); }); Value b_36468 = ({ Value t69979 = element(nor_36348, (i_36466 + 1.0)); element(t69979, (num(m3_36347) - 1.0)); }); Value N8_36469 = ({ const Value t69980[] = {listed({Value(0.0), ({ Value t69981 = element(a2_36467, 1.0); add(t69981, element(b_36468, 1.0)); }), ({ Value t69982 = element(a2_36467, 2.0); add(t69982, element(b_36468, 2.0)); })})}; call(G.norm2_3619, undefined, t69980, uint32_t(1)); }); double y_36470 = (num(({ Value t69985 = element(({ Value t69983 = element(ring6_36345, i_36466); element(t69983, (num(m3_36347) - 1.0)); }), 1.0); add(t69985, element(({ Value t69984 = element(ring6_36345, (i_36466 + 1.0)); element(t69984, (num(m3_36347) - 1.0)); }), 1.0)); })) / 2.0); bool over21_36471 = less(Value(y_36470), add(({ const Value t69986 = get(E2_36089, NM(652), SITE(43349)); truthy(t69986) ? t69986 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t69987 = kind3_36358; ({ const Value t69988[] = {Value((({ double t69992 = (-num(element(N8_36469, 2.0))); less(Value(t69992), (over21_36471 ? ({ const Value t69990 = get(E2_36089, NM(636), SITE(43350)); truthy(t69990) ? t69990 : Value(0.2); }) : ({ const Value t69991 = get(E2_36089, NM(418), SITE(43351)); truthy(t69991) ? t69991 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_36469, 2.0), Value((over21_36471 ? 0.16 : 0.5)), 1) && (({ Value t69989 = element(N8_36469, 2.0); less(t69989, Value((num(element(N8_36469, 1.0)) * 0.9)), 1); }) || over21_36471)) ? 2.0 : 0.0)))}; invoke(t69987, NM(2), SITE(43352), t69988, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_36357)) {
{
Value e_36472 = ({ const Value t69993 = kind3_36358; ({ const Value t69994[] = {Value(0.0)}; invoke(t69993, NM(357), SITE(43353), t69994, uint32_t(1)); }); }); Value g_36473 = ({ const Value t69995 = kind3_36358; ({ const Value t69996[] = {Value(1.0), e_36472}; invoke(t69995, NM(357), SITE(43354), t69996, uint32_t(2)); }); });
if (((less(e_36472, Value(0.0), 1) && less(g_36473, Value(0.0), 1)) && ({ Value t69997 = f4449(g_36473, ring6_36345); less(t69997, Value((num(len2_36101) / 2.0)), 0); }))) {
{ double i_36474 = 0.0;
for (; less(Value(i_36474), e_36472, 0); (i_36474 = (i_36474 + 1.0))) {
{
Value a2_36475 = ({ Value t69999 = element(nor_36348, i_36474); element(t69999, (num(m3_36347) - 1.0)); }); Value b_36476 = ({ Value t70000 = element(nor_36348, (i_36474 + 1.0)); element(t70000, (num(m3_36347) - 1.0)); }); Value N8_36477 = ({ const Value t70001[] = {listed({Value(0.0), ({ Value t70002 = element(a2_36475, 1.0); add(t70002, element(b_36476, 1.0)); }), ({ Value t70003 = element(a2_36475, 2.0); add(t70003, element(b_36476, 2.0)); })})}; call(G.norm2_3619, undefined, t70001, uint32_t(1)); });
if (({ double t70005 = (-num(element(N8_36477, 2.0))); less(Value(t70005), ({ const Value t70004 = get(E2_36089, NM(418), SITE(43355)); truthy(t70004) ? t70004 : Value(0.6); }), 0); })) {
(void)({ const double t70006 = 0.0; put(kind3_36358, Value(i_36474), Value(t70006)); t70006; });
}
}
} }
}
}
}
if (truthy(liftH_36133)) {
{

double i_36479 = (num(n3_36346) - 1.0);
while (((i_36479 > 0.0) && ({ Value t70007 = f4449(Value(i_36479), ring6_36345); less(t70007, Value((num(len2_36101) - (num(get(hood_36118->v, NM(235), SITE(43356))) * 0.55))), 1); }))) {
(i_36479 = (i_36479 - 1.0));
}
while ((((i_36479 > 0.0) && !f4452(i_36479, skin3_36357, kind3_36358, nor_36348, m3_36347, ring6_36345, E2_36089)) && less(f4449(Value(i_36479), ring6_36345), Value((zH_36121 - 6.0)), 1))) {
(i_36479 = (i_36479 - 1.0));
}
(void)({ Value t70011 = hood_36118->v; ({ const double t70010 = ({ double t70009 = ({ Value t70008 = f4449(Value((i_36479 + 1.0)), ring6_36345); Jmax(num(t70008), (lineAt_36136 + 4.0)); }); (t70009 - (num(len2_36101) - num(get(hood_36118->v, NM(235), SITE(43357))))); }); set(t70011, NM(188), Value(t70010), SITE(43358)); t70010; }); });
for (Walk t70012(ring6_36345); t70012.next();) { Value l_36485 = t70012.now();
{ double j_36486 = (M7_36341 + 1.0);
for (; less(Value(j_36486), m3_36347, 0); (j_36486 = (j_36486 + 1.0))) {
if (({ Value t70014 = element(element(l_36485, j_36486), 2.0); less(t70014, Value((num(f4449(Value((i_36479 + 1.0)), ring6_36345)) - 0.1)), 1); })) {
(void)({ const Value t70015 = element(l_36485, j_36486); const Value t70016 = Value(1.0); const Value t70017 = element(t70015, t70016); const Value t70018 = add(t70017, ({ const Value t70019[] = {element(element(l_36485, j_36486), 0.0), Value((num(element(element(l_36485, j_36486), 2.0)) - zH_36121))}; call(liftH_36133, undefined, t70019, uint32_t(2)); })); put(t70015, t70016, t70018); t70018; });
}
} }
}
}
}


if (truthy(skin3_36357)) {
{
Value us_36519 = ({ const Value t70020 = xs_36338; ({ const Value t70021[] = {Value(function(w4466, "", 1, {back0_36343, len2_36101}, 2))}; invoke(t70020, NM(16), SITE(43359), t70021, uint32_t(1)); }); }); Value edge5_36520 = Value(function(w4467, "edge5", 1, {n3_36346, us_36519, kind3_36358, Hd_36119, Value(zH_36121), own8_36096, bay4_36337, skin3_36357, O2_36331, len2_36101, Value(reinterpret_cast<uint64_t>(topH_36135), 0), base10_36335, E2_36089, Value(reinterpret_cast<uint64_t>(hem_36340), 0), roof4_36336}, 2));
(void)({ const Value t70022 = get(skin3_36357, NM(13), SITE(43360)); set(edge5_36520, NM(428), t70022, SITE(43361)); t70022; });
Value Y_36521 = ({ const Value t70023 = global(NM(154), SITE(43362)); ({ const Value t70024[] = {made(SHAPE(11), {Value((std::ceil((num(roof4_36336) - num(base10_36335))) + 1.0))}), Value(function(w4468, "", 2, {base10_36335}, 2))}; invoke(t70023, NM(100), SITE(43363), t70024, uint32_t(2)); }); }); Value fst_36523 = f4469(1.0, Y_36521, len2_36101, back0_36343, base10_36335, O2_36331, topH_36135, E2_36089, hem_36340, roof4_36336, bay4_36337); Value lst_36524 = f4469((-1.0), Y_36521, len2_36101, back0_36343, base10_36335, O2_36331, topH_36135, E2_36089, hem_36340, roof4_36336, bay4_36337);
Value joints_36526 = Value(array());
{ double i_36549 = 1.0;
for (; ({ double t70026 = i_36549; (t70026 < (num(n3_36346) - 1.0)); }); (i_36549 = (i_36549 + 1.0))) {
if (((({ Value t70027 = element(us_36519, i_36549); less(t70027, Value((num(len2_36101) / 2.0)), 0); }) && ({ Value t70028 = element(kind3_36358, i_36549); !equal(t70028, element(kind3_36358, (i_36549 - 1.0))); })) && equal(({ Value t70029 = element(kind3_36358, i_36549); add(t70029, element(kind3_36358, (i_36549 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t70030 = joints_36526; ({ const Value t70031[] = {listed({element(({ Value t70032 = element(ring6_36345, i_36549); element(t70032, (num(m3_36347) - 1.0)); }), 1.0), Value((truthy(element(kind3_36358, i_36549)) ? (-1.0) : 1.0))})}; invoke(t70030, NM(2), SITE(43364), t70031, uint32_t(1)); }); });
}
} }
(void)({ const Value t70033[] = {c2_36108, made(SHAPE(648), {get(side7_36088, NM(94), SITE(43365)), Value(S37_36095), Value(std::floor((sideY_36104 + (2.0 * th2_36106)))), made(SHAPE(649), {Value(kS_36103), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}), len2_36101, base10_36335, ({ const Value t70034 = get(E2_36089, NM(652), SITE(43366)); truthy(t70034) ? t70034 : Value(90.0); }), body3_36090, trim_36091->v, ({ const Value t70036 = ({ const Value t70035 = get(E2_36089, NM(497), SITE(43367)); truthy(t70035) ? t70035 : get(E2_36089, NM(652), SITE(43368)); }); truthy(t70036) ? t70036 : Value(90.0); }), edge5_36520, f4471(fst_36523, base10_36335), f4471(lst_36524, base10_36335), ({ const Value t70037 = get(E2_36089, NM(740), SITE(43369)); truthy(t70037) ? t70037 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t70038 = get(E2_36089, NM(97), SITE(43370)); truthy(t70038) ? t70038 : Value(array()); }), joints_36526, (truthy(get(E2_36089, NM(649), SITE(43371))) ? Value(function(w4473, "", 1, {E2_36089, O2_36331}, 2)) : (truthy(hem_36340->v) ? Value(function(w4474, "", 1, {O2_36331, Value(reinterpret_cast<uint64_t>(hem_36340), 0)}, 2)) : null)), listed({made(SHAPE(650), {Value(kE_36107), Value(((sideY_36104 + th2_36106) - 2.0)), Value((tw_36105 / 2.0)), Value(1.0), listed({Value((tw_36105 / 2.0)), Value((tw_36105 * 1.5)), Value((tw_36105 * 2.5))}), get(skin3_36357, NM(552), SITE(43372)), Value(function(w4475, "wide", 1, {X__36356, skin3_36357, W8_36332, E2_36089, len2_36101}, 2))}), made(SHAPE(650), {Value(kE_36107), Value(((sideY_36104 + (2.0 * th2_36106)) - 2.0)), Value((tw_36105 / 2.0)), Value((-1.0)), listed({Value((tw_36105 / 2.0)), Value((tw_36105 * 1.5))}), get(skin3_36357, NM(359), SITE(43373)), Value(function(w4476, "wide", 1, {X__36356, skin3_36357, W8_36332, E2_36089, len2_36101}, 2))})})})}; call(G.weld_6659, undefined, t70033, uint32_t(2)); });
for (Walk t70039(({ const Value t70040 = get(E2_36089, NM(1789), SITE(43374)); truthy(t70040) ? t70040 : Value(array()); })); t70039.next();) { Value g_36554 = t70039.now();
{
(void)({ const Value t70041 = c2_36108; ({ const Value t70042[] = {Value(kS_36103), Value(0.0), Value(0.0), Value((-kS_36103)), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}; invoke(t70041, NM(1037), SITE(43375), t70042, uint32_t(6)); }); });
(void)({ const Value t70045 = ({ const Value t70043[] = {({ const Value t70044[] = {get(g_36554, NM(128), SITE(43376)), body3_36090}; call(G.ruby_1273, undefined, t70044, uint32_t(2)); })}; call(G.css5_3616, undefined, t70043, uint32_t(1)); }); set(c2_36108, NM(25), t70045, SITE(43377)); t70045; });
(void)({ const Value t70046 = c2_36108; invoke(t70046, NM(159), SITE(43378), nullptr, uint32_t(0)); });
for (Walk t70047(get(g_36554, NM(53), SITE(43379))); t70047.next();) { const Value t70048 = listOf(t70047.now()); Value z_36555 = element(t70048, 0.0); Value y_36556 = element(t70048, 1.0);
(void)({ const Value t70049 = c2_36108; ({ const Value t70050[] = {z_36555, y_36556}; invoke(t70049, NM(165), SITE(43380), t70050, uint32_t(2)); }); });
}
(void)({ const Value t70051 = c2_36108; invoke(t70051, NM(164), SITE(43381), nullptr, uint32_t(0)); });
(void)({ const Value t70052 = c2_36108; invoke(t70052, NM(161), SITE(43382), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t70053 = trim_36091->v; !truthy(t70053) ? t70053 : get(E2_36089, NM(819), SITE(43383)); }))) {
{
{ double e_36557 = 1.0;
for (; ({ double t70055 = e_36557; less(Value(t70055), lengthOf(get(E2_36089, NM(819), SITE(43384)), SITE(43385)), 0); }); (e_36557 = (e_36557 + 1.0))) {
if (less(element(({ Value t70056 = get(E2_36089, NM(819), SITE(43386)); element(t70056, e_36557); }), 1.0), Value(60.0), 0)) {
{
const Value t70058 = listOf(({ Value t70057 = get(E2_36089, NM(819), SITE(43387)); element(t70057, (e_36557 - 1.0)); })); Value z0_36558 = element(t70058, 0.0); Value x02_36559 = element(t70058, 1.0); const Value t70060 = listOf(({ Value t70059 = get(E2_36089, NM(819), SITE(43388)); element(t70059, e_36557); })); Value z1_36560 = element(t70060, 0.0); Value x12_36561 = element(t70060, 1.0); double L3_36562 = ({ double t70061 = (num(z1_36560) - num(z0_36558)); Jhypot(t70061, (num(x12_36561) - num(x02_36559))); }); double N8_36563 = std::floor((L3_36562 / 9.0)); double dz_36564 = ((num(z1_36560) - num(z0_36558)) / L3_36562); double dx_36565 = ((num(x12_36561) - num(x02_36559)) / L3_36562);
{ double q2_36574 = 0.0;
for (; (q2_36574 < N8_36563); (q2_36574 = (q2_36574 + 1.0))) {
for (Walk t70063(listed({Value(1.0), Value((-1.0))})); t70063.next();) { Value s2_36575 = t70063.now();
{
Value a2_36576 = listed({add(z0_36558, Value((dz_36564 * ((q2_36574 * 9.0) + 2.0)))), add(x02_36559, Value((dx_36565 * ((q2_36574 * 9.0) + 2.0))))}); Value b_36577 = listed({add(element(a2_36576, 0.0), Value((dz_36564 * 5.0))), add(element(a2_36576, 1.0), Value((dx_36565 * 5.0)))}); Value l_36578 = ({ const Value t70064 = listed({listed({a2_36576, Value((-1.2))}), listed({b_36577, Value((-1.2))}), listed({b_36577, Value(1.2)}), listed({a2_36576, Value(1.2)})}); ({ const Value t70065[] = {Value(function(w4479, "", 1, {Value(dx_36565), Value(dz_36564), s2_36575, n3_36346, m3_36347, Value(M7_36341), ring6_36345}, 2))}; invoke(t70064, NM(16), SITE(43389), t70065, uint32_t(1)); }); }); Value g_36579 = s2_36575;
for (Walk t70066((less(g_36579, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70066.next();) { Value i_36584 = t70066.now();
(void)({ Value t70067 = element(l_36578, i_36584); Value t70068 = listed({Value((18.0 / S37_36095)), Value(((S37_36095 - 6.0) / TT_36097))}); f4420(t70067, t70068, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36139, len2_36101); });
}
}
}
} }
}
}
} }
}
}
Value flip4_36361 = Value(function(w4480, "flip4", 1, {}, 2));
for (Walk t70069(listed({Value(1.0), Value((-1.0))})); t70069.next();) { Value sx_36586 = t70069.now();
{
Value q2_36587 = (less(sx_36586, Value(0.0), 1) ? Value(function(w4481, "", 1, {}, 2)) : flip4_36361);
{ double i_36589 = 0.0;
for (; ({ double t70071 = i_36589; (t70071 < (num(n3_36346) - 1.0)); }); (i_36589 = (i_36589 + 1.0))) {
{ double j_36590 = 0.0;
for (; ({ double t70073 = j_36590; (t70073 < (num(m3_36347) - 1.0)); }); (j_36590 = (j_36590 + 1.0))) {
{
Value l_36591 = listed({listed({Value(i_36589), Value(j_36590)}), listed({Value(i_36589), Value((j_36590 + 1.0))}), listed({Value((i_36589 + 1.0)), Value((j_36590 + 1.0))}), listed({Value((i_36589 + 1.0)), Value(j_36590)})});
if (truthy(skin3_36357)) {
(void)({ Value t70076 = ({ const Value t70074 = l_36591; ({ const Value t70075[] = {Value(function(w4482, "", 1, {q2_36587, ring6_36345, nor_36348}, 2))}; invoke(t70074, NM(16), SITE(43390), t70075, uint32_t(1)); }); }); double t70077 = i_36589; f4460(t70076, sx_36586, t70077, j_36590, trim_36091, E2_36089, kind3_36358, M7_36341, skin3_36357, own8_36096, zH_36121, bay4_36337, Hd_36119, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106); });
} else {
(void)({ Arr* t70078 = array(3); spread(t70078, ({ const Value t70079 = l_36591; ({ const Value t70080[] = {Value(function(w4483, "", 1, {q2_36587, ring6_36345}, 2))}; invoke(t70079, NM(16), SITE(43391), t70080, uint32_t(1)); }); })); spread(t70078, ({ const Value t70081 = l_36591; ({ const Value t70082[] = {Value(function(w4484, "", 1, {q2_36587, nor_36348}, 2))}; invoke(t70081, NM(16), SITE(43392), t70082, uint32_t(1)); }); })); t70078->push(sx_36586); const Value t70078r = call(face4_36354, undefined, t70078->a, uint32_t(t70078->n)); keep(t70078); t70078r; });
}
}
} }
} }
if (truthy(({ const Value t70083 = own8_36096; !truthy(t70083) ? t70083 : Hd_36119; }))) {
{
{ double i_36598 = 0.0;
for (; ({ double t70085 = i_36598; (t70085 < (num(n3_36346) - 1.0)); }); (i_36598 = (i_36598 + 1.0))) {
if (less(f4449(Value(i_36598), ring6_36345), Value(zH_36121), 1)) {
{ double j_36599 = (M7_36341 - 2.0);
for (; (j_36599 < (M7_36341 + 2.0)); (j_36599 = (j_36599 + 1.0))) {
{
Value l_36600 = ({ const Value t70087 = listed({listed({Value(i_36598), Value(j_36599)}), listed({Value(i_36598), Value((j_36599 + 1.0))}), listed({Value((i_36598 + 1.0)), Value((j_36599 + 1.0))}), listed({Value((i_36598 + 1.0)), Value(j_36599)})}); ({ const Value t70088[] = {Value(function(w4485, "", 1, {q2_36587, ring6_36345, nor_36348}, 2))}; invoke(t70087, NM(16), SITE(43393), t70088, uint32_t(1)); }); });
(void)f4453(l_36600, Value(0.0), sx_36586, undefined, E2_36089, trim_36091, bay4_36337, Hd_36119, zH_36121, uH_36126, put6_36140, V3_36139, len2_36101, kS_36103, S37_36095, sideY_36104, TT_36097, tw_36105, kE_36107, th2_36106);
}
} }
}
} }
}
}
for (Walk t70089(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_36346) - 1.0)), Value(1.0), Value(1.0)})})); t70089.next();) { const Value t70090 = listOf(t70089.now()); Value i_36604 = element(t70090, 0.0); Value r_36605 = element(t70090, 1.0); Value dir_36606 = element(t70090, 2.0);
{ double j_36607 = 0.0;
for (; ({ double t70092 = j_36607; (t70092 < (num(m3_36347) - 1.0)); }); (j_36607 = (j_36607 + 1.0))) {
{
Value a2_36608 = ({ const Value t70093[] = {({ Value t70094 = element(ring6_36345, i_36604); element(t70094, j_36607); })}; call(q2_36587, undefined, t70093, uint32_t(1)); }); Value b_36609 = ({ const Value t70095[] = {({ Value t70096 = element(ring6_36345, i_36604); element(t70096, (j_36607 + 1.0)); })}; call(q2_36587, undefined, t70095, uint32_t(1)); }); Value e_36610 = listed({Value(0.0), element(b_36609, 1.0), element(a2_36608, 2.0)}); Value g_36611 = listed({Value(0.0), element(a2_36608, 1.0), element(a2_36608, 2.0)}); Value l_36613 = listed({a2_36608, b_36609, e_36610, a2_36608, e_36610, g_36611}); bool bent2_36614 = less(({ const Value t70097[] = {get(E2_36089, NM(445), SITE(43394)), Value((truthy(i_36604) ? 1.0 : 0.0))}; call(G.line4_3618, undefined, t70097, uint32_t(2)); }), Value(0.975), 0); Value na_36615 = ({ const Value t70098[] = {({ Value t70099 = element(nor_36348, i_36604); element(t70099, j_36607); })}; call(q2_36587, undefined, t70098, uint32_t(1)); }); Value nb_36616 = ({ const Value t70100[] = {({ Value t70101 = element(nor_36348, i_36604); element(t70101, (j_36607 + 1.0)); })}; call(q2_36587, undefined, t70100, uint32_t(1)); });
if (((num(sx_36586) * num(dir_36606)) > 0.0)) {
(void)({ const Value t70102 = l_36613; invoke(t70102, NM(201), SITE(43395), nullptr, uint32_t(0)); });
}
for (Walk t70103(l_36613); t70103.next();) { Value p_36618 = t70103.now();
(void)({ Value t70105 = f4486(p_36618, r_36605, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); double t70106 = (truthy(r_36605) ? 2.0 : 1.0); f4420(p_36618, t70105, Value(0.0), Value(t70106), ((bent2_36614 && equal(p_36618, a2_36608)) ? na_36615 : ((bent2_36614 && equal(p_36618, b_36609)) ? nb_36616 : ({ const Value t70104[] = {listed({Value((num(element(p_36618, 0.0)) * 0.004)), Value(0.0), dir_36606})}; call(G.norm2_3619, undefined, t70104, uint32_t(1)); }))), V3_36139, len2_36101); });
}
}
} }
}
{ double i_36619 = 0.0;
for (; ({ double t70108 = i_36619; (t70108 < (num(n3_36346) - 1.0)); }); (i_36619 = (i_36619 + 1.0))) {
{
Value a2_36620 = ({ const Value t70109[] = {element(element(ring6_36345, i_36619), 0.0)}; call(q2_36587, undefined, t70109, uint32_t(1)); }); Value b_36621 = ({ const Value t70110[] = {element(element(ring6_36345, (i_36619 + 1.0)), 0.0)}; call(q2_36587, undefined, t70110, uint32_t(1)); }); Value l_36622 = listed({a2_36620, b_36621, listed({Value(0.0), element(b_36621, 1.0), element(b_36621, 2.0)}), a2_36620, listed({Value(0.0), element(b_36621, 1.0), element(b_36621, 2.0)}), listed({Value(0.0), element(a2_36620, 1.0), element(a2_36620, 2.0)})});
if (less(sx_36586, Value(0.0), 0)) {
(void)({ const Value t70111 = l_36622; invoke(t70111, NM(201), SITE(43396), nullptr, uint32_t(0)); });
}
double wall4_36623 = (({ double t70115 = std::fabs(({ Value t70113 = element(b_36621, 1.0); (num(t70113) - num(element(a2_36620, 1.0))); })); (t70115 > (std::fabs(({ Value t70114 = element(b_36621, 2.0); (num(t70114) - num(element(a2_36620, 2.0))); })) * 0.8)); }) ? (({ double t70112 = i_36619; (t70112 < (num(n3_36346) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t70116(l_36622); t70116.next();) { Value p_36624 = t70116.now();
if (truthy(wall4_36623)) {
(void)({ Value t70118 = ({ Value t70117 = ((wall4_36623 == 2.0) ? Value((-num(element(p_36624, 0.0)))) : element(p_36624, 0.0)); f4419(t70117, element(p_36624, 1.0), Value((wall4_36623 - 1.0)), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }); f4420(p_36624, t70118, Value(0.0), Value(wall4_36623), listed({Value(0.0), Value(0.0), Value(((wall4_36623 == 2.0) ? 1.0 : (-1.0)))}), V3_36139, len2_36101); });
} else {
(void)({ Value t70119 = listed({Value(0.0), Value(0.0)}); f4420(p_36624, t70119, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_36139, len2_36101); });
}
}
}
} }
}
}
if (truthy(({ const Value t70120 = shut3_36333; !truthy(t70120) ? t70120 : get(E2_36089, NM(649), SITE(43397)); }))) {
{
double last4_36625 = num(({ const Value t70121 = global(NM(14), SITE(43398)); ({ Arr* t70122 = array(2); t70122->push(add(back0_36343, Value(38.0))); spread(t70122, ({ const Value t70123 = get(side7_36088, NM(580), SITE(43399)); ({ const Value t70124[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70123, NM(16), SITE(43400), t70124, uint32_t(1)); }); })); const Value t70122r = invoke(t70121, NM(287), SITE(43401), t70122->a, uint32_t(t70122->n)); keep(t70122); t70122r; }); }));
{ double i_36627 = 0.0;
for (; (({ double t70126 = i_36627; (t70126 < (num(n3_36346) - 1.0)); }) && less(element(element(element(ring6_36345, i_36627), 0.0), 2.0), Value(last4_36625), 0)); (i_36627 = (i_36627 + 1.0))) {
{
const Value t70127 = listOf(listed({element(element(ring6_36345, i_36627), 0.0), element(element(ring6_36345, (i_36627 + 1.0)), 0.0)})); Value a2_36628 = element(t70127, 0.0); Value b_36629 = element(t70127, 1.0); double g_36630 = ({ Value t70128 = element(b_36629, 2.0); (num(t70128) - num(element(a2_36628, 2.0))); }); Value v_36631 = ({ const Value t70129[] = {listed({Value(0.0), Value((-g_36630)), Value((({ Value t70130 = element(b_36629, 1.0); (num(t70130) - num(element(a2_36628, 1.0))); }) - 0.2))})}; call(G.norm2_3619, undefined, t70129, uint32_t(1)); }); Value l_36632 = listed({listed({Value((-num(element(a2_36628, 0.0)))), element(a2_36628, 1.0), element(a2_36628, 2.0)}), a2_36628, b_36629, listed({Value((-num(element(b_36629, 0.0)))), element(b_36629, 1.0), element(b_36629, 2.0)})});
for (Walk t70131(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t70131.next();) { Value e_36633 = t70131.now();
(void)({ Value t70133 = element(l_36632, e_36633); f4420(t70133, ({ Value t70132 = element(element(l_36632, e_36633), 0.0); f4419(t70132, element(element(l_36632, e_36633), 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }), Value(0.0), Value(1.0), v_36631, V3_36139, len2_36101); });
}
}
} }
}
}
(void)({ const Value t70134 = get(side7_36088, NM(580), SITE(43402)); ({ const Value t70135[] = {Value(function(w4488, "", 1, {len2_36101, E2_36089, wheelsF_36115, wheels2_36114, w_36099, skin3_36357, X__36356, big3_36092, put6_36140, W8_36332, V3_36139, Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2))}; invoke(t70134, NM(21), SITE(43403), t70135, uint32_t(1)); }); });
if (truthy(get(E2_36089, NM(1788), SITE(43404)))) {
for (Walk t70136(get(get(E2_36089, NM(1788), SITE(43405)), NM(531), SITE(43406))); t70136.next();) { Value p_36666 = t70136.now();
for (Walk t70137((truthy(get(p_36666, NM(53), SITE(43407))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70137.next();) { Value m4_36667 = t70137.now();
{
double X_36668 = (num(({ const Value t70138 = get(p_36666, NM(53), SITE(43408)); truthy(t70138) ? t70138 : Value(0.0); })) * num(m4_36667)); const Value t70139 = listOf(get(p_36666, NM(4), SITE(43409))); Value w0_36669 = element(t70139, 0.0); Value w1_36670 = element(t70139, 1.0); Value l_36671 = get(p_36666, NM(48), SITE(43410)); Value tex3_36673 = Value(function(w4495, "tex3", 1, {Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2));
if (truthy(get(p_36666, NM(126), SITE(43411)))) {
{
Value rings4_36685 = ({ const Value t70140 = l_36671; ({ const Value t70141[] = {Value(function(w4496, "", 2, {l_36671, Value(X_36668), w0_36669, p_36666, w1_36670}, 2))}; invoke(t70140, NM(16), SITE(43412), t70141, uint32_t(1)); }); });
{ double i_36702 = 0.0;
for (; ({ double t70143 = i_36702; (t70143 < (num(lengthOf(rings4_36685, SITE(43413))) - 1.0)); }); (i_36702 = (i_36702 + 1.0))) {
{ double j_36703 = 0.0;
for (; ({ double t70145 = j_36703; (t70145 < (num(lengthOf(element(rings4_36685, i_36702), SITE(43414))) - 1.0)); }); (j_36703 = (j_36703 + 1.0))) {
(void)f4497(listed({({ Value t70146 = element(rings4_36685, i_36702); element(t70146, j_36703); }), ({ Value t70147 = element(rings4_36685, (i_36702 + 1.0)); element(t70147, j_36703); }), ({ Value t70148 = element(rings4_36685, (i_36702 + 1.0)); element(t70148, (j_36703 + 1.0)); }), ({ Value t70149 = element(rings4_36685, i_36702); element(t70149, (j_36703 + 1.0)); })}), put6_36140, V3_36139, len2_36101);
} }
} }
Value e0_36687 = element(rings4_36685, 0.0); Value n0_36688 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_36704 = 0.0;
for (; ({ double t70151 = j_36704; (t70151 < (num(lengthOf(e0_36687, SITE(43415))) - 1.0)); }); (j_36704 = (j_36704 + 1.0))) {
for (Walk t70152(listed({listed({Value(X_36668), get(p_36666, NM(8), SITE(43416)), element(element(l_36671, 0.0), 0.0)}), element(element(e0_36687, j_36704), 0.0), element(element(e0_36687, (j_36704 + 1.0)), 0.0)})); t70152.next();) { Value v_36705 = t70152.now();
(void)f4420(v_36705, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_36688, V3_36139, len2_36101);
}
} }
Value e1_36689 = ({ const Value t70153 = rings4_36685; ({ const Value t70154[] = {Value((-1.0))}; invoke(t70153, NM(53), SITE(43417), t70154, uint32_t(1)); }); });
{ double j_36706 = 0.0;
for (; ({ double t70156 = j_36706; (t70156 < (num(lengthOf(e1_36689, SITE(43418))) - 1.0)); }); (j_36706 = (j_36706 + 1.0))) {
for (Walk t70157(listed({element(element(e1_36689, (j_36706 + 1.0)), 0.0), element(element(e1_36689, j_36706), 0.0), listed({Value(X_36668), get(p_36666, NM(8), SITE(43419)), element(({ const Value t70158 = l_36671; ({ const Value t70159[] = {Value((-1.0))}; invoke(t70158, NM(53), SITE(43420), t70159, uint32_t(1)); }); }), 0.0)})})); t70157.next();) { Value v_36707 = t70157.now();
(void)({ Value t70161 = ({ double t70160 = (-num(element(v_36707, 0.0))); f4419(Value(t70160), element(v_36707, 1.0), Value(1.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }); f4420(v_36707, t70161, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_36139, len2_36101); });
}
} }
continue;
}
}
{ double i_36708 = 0.0;
for (; ({ double t70163 = i_36708; (t70163 < (num(lengthOf(l_36671, SITE(43421))) - 1.0)); }); (i_36708 = (i_36708 + 1.0))) {
{
const Value t70164 = listOf(element(l_36671, i_36708)); Value a3_36709 = element(t70164, 0.0); Value ta2_36710 = element(t70164, 1.0); const Value t70165 = listOf(element(l_36671, (i_36708 + 1.0))); Value b2_36711 = element(t70165, 0.0); Value tb2_36712 = element(t70165, 1.0); Value slope2_36713 = ({ const Value t70166[] = {listed({Value(0.0), Value((num(b2_36711) - num(a3_36709))), Value((equal(a3_36709, b2_36711) ? 0.0 : (num(ta2_36710) - num(tb2_36712))))})}; call(G.norm2_3619, undefined, t70166, uint32_t(1)); });
for (Walk t70167(listed({Value(1.0), Value((-1.0))})); t70167.next();) { Value s2_36714 = t70167.now();
(void)({ Value t70169 = listed({listed({Value((X_36668 + (num(s2_36714) * num(w0_36669)))), get(p_36666, NM(8), SITE(43422)), a3_36709}), listed({Value((X_36668 + (num(s2_36714) * num(w0_36669)))), get(p_36666, NM(8), SITE(43423)), b2_36711}), listed({Value((X_36668 + (num(s2_36714) * num(w1_36670)))), tb2_36712, b2_36711}), listed({Value((X_36668 + (num(s2_36714) * num(w1_36670)))), ta2_36710, a3_36709})}); f4494(t70169, tex3_36673, 0.0, 0.0, ({ const Value t70168[] = {listed({s2_36714, Value(0.25), Value(0.0)})}; call(G.norm2_3619, undefined, t70168, uint32_t(1)); }), put6_36140, V3_36139, len2_36101); });
}
(void)({ Value t70170 = listed({listed({Value((X_36668 - num(w1_36670))), ta2_36710, a3_36709}), listed({add(Value(X_36668), w1_36670), ta2_36710, a3_36709}), listed({add(Value(X_36668), w1_36670), tb2_36712, b2_36711}), listed({Value((X_36668 - num(w1_36670))), tb2_36712, b2_36711})}); Value t70171 = Value(function(w4498, "", 1, {p_36666, Value(X_36668), w1_36670, Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2)); f4494(t70170, t70171, (truthy(get(p_36666, NM(632), SITE(43424))) ? 0.0 : 1.0), 0.0, slope2_36713, put6_36140, V3_36139, len2_36101); });
}
} }
const Value t70172 = listOf(element(l_36671, 0.0)); Value a2_36674 = element(t70172, 0.0); Value ta_36675 = element(t70172, 1.0); const Value t70175 = listOf(({ const Value t70173 = l_36671; ({ const Value t70174[] = {Value((-1.0))}; invoke(t70173, NM(53), SITE(43425), t70174, uint32_t(1)); }); })); Value b_36676 = element(t70175, 0.0); Value tb_36677 = element(t70175, 1.0);
(void)({ Value t70176 = listed({listed({Value((X_36668 - num(w0_36669))), get(p_36666, NM(8), SITE(43426)), a2_36674}), listed({add(Value(X_36668), w0_36669), get(p_36666, NM(8), SITE(43427)), a2_36674}), listed({add(Value(X_36668), w1_36670), ta_36675, a2_36674}), listed({Value((X_36668 - num(w1_36670))), ta_36675, a2_36674})}); Value t70177 = Value(function(w4499, "", 1, {p_36666, a2_36674, Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2)); double t70178 = (truthy(get(p_36666, NM(632), SITE(43428))) ? 0.0 : 1.0); f4494(t70176, t70177, t70178, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put6_36140, V3_36139, len2_36101); });
(void)({ Value t70179 = listed({listed({Value((X_36668 - num(w0_36669))), get(p_36666, NM(8), SITE(43429)), b_36676}), listed({add(Value(X_36668), w0_36669), get(p_36666, NM(8), SITE(43430)), b_36676}), listed({add(Value(X_36668), w1_36670), tb_36677, b_36676}), listed({Value((X_36668 - num(w1_36670))), tb_36677, b_36676})}); Value t70180 = Value(function(w4500, "", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2)); f4494(t70179, t70180, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36140, V3_36139, len2_36101); });
}
}
}
}
if (truthy(({ const Value t70181 = Hd_36119; !truthy(t70181) ? t70181 : Value(!truthy(own8_36096)); }))) {
for (Walk t70182(({ const Value t70183 = get(get(E2_36089, NM(1277), SITE(43431)), NM(1790), SITE(43432)); truthy(t70183) ? t70183 : Value(array()); })); t70182.next();) { Value g_36718 = t70182.now();
for (Walk t70184((truthy(get(g_36718, NM(53), SITE(43433))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70184.next();) { Value m4_36719 = t70184.now();
{
double X_36720 = (num(({ const Value t70185 = get(g_36718, NM(53), SITE(43434)); truthy(t70185) ? t70185 : Value(0.0); })) * num(m4_36719)); Value l_36721 = ({ const Value t70186 = get(g_36718, NM(48), SITE(43435)); ({ const Value t70187[] = {Value(function(w4501, "", 1, {Value(zH_36121), Ol_36109, len2_36101}, 2))}; invoke(t70186, NM(16), SITE(43436), t70187, uint32_t(1)); }); }); const Value t70188 = listOf(get(g_36718, NM(4), SITE(43437))); Value w0_36723 = element(t70188, 0.0); Value w1_36724 = element(t70188, 1.0);
{ double i_36731 = 0.0;
for (; ({ double t70190 = i_36731; (t70190 < (num(lengthOf(l_36721, SITE(43438))) - 1.0)); }); (i_36731 = (i_36731 + 1.0))) {
{
const Value t70191 = listOf(element(l_36721, i_36731)); Value a2_36732 = element(t70191, 0.0); Value ta_36733 = element(t70191, 1.0); Value fa_36734 = element(t70191, 2.0); const Value t70192 = listOf(element(l_36721, (i_36731 + 1.0))); Value b_36735 = element(t70192, 0.0); Value tb_36736 = element(t70192, 1.0); Value fb2_36737 = element(t70192, 2.0);
for (Walk t70193(listed({Value(1.0), Value((-1.0))})); t70193.next();) { Value s2_36738 = t70193.now();
(void)({ Value t70195 = listed({listed({Value((X_36720 + (num(s2_36738) * num(w0_36723)))), fa_36734, a2_36732}), listed({Value((X_36720 + (num(s2_36738) * num(w0_36723)))), fb2_36737, b_36735}), listed({Value((X_36720 + (num(s2_36738) * num(w1_36724)))), tb_36736, b_36735}), listed({Value((X_36720 + (num(s2_36738) * num(w1_36724)))), ta_36733, a2_36732})}); f4502(t70195, 1.0, ({ const Value t70194[] = {listed({s2_36738, Value(0.7), Value(0.0)})}; call(G.norm2_3619, undefined, t70194, uint32_t(1)); }), put6_36140, V3_36139, len2_36101); });
}
(void)({ Value t70197 = listed({listed({Value((X_36720 - num(w1_36724))), ta_36733, a2_36732}), listed({add(Value(X_36720), w1_36724), ta_36733, a2_36732}), listed({add(Value(X_36720), w1_36724), tb_36736, b_36735}), listed({Value((X_36720 - num(w1_36724))), tb_36736, b_36735})}); f4502(t70197, 1.0, ({ const Value t70196[] = {listed({Value(0.0), Value((num(b_36735) - num(a2_36732))), Value((num(ta_36733) - num(tb_36736)))})}; call(G.norm2_3619, undefined, t70196, uint32_t(1)); }), put6_36140, V3_36139, len2_36101); });
}
} }
for (Walk t70198(listed({listed({element(l_36721, 0.0), Value((-1.0))}), listed({({ const Value t70200 = l_36721; ({ const Value t70201[] = {Value((-1.0))}; invoke(t70200, NM(53), SITE(43439), t70201, uint32_t(1)); }); }), Value(1.0)})})); t70198.next();) { const Value t70199 = listOf(t70198.now()); Value e_36739 = element(t70199, 0.0); Value n4_36740 = element(t70199, 1.0);
{
const Value t70202 = listOf(e_36739); Value z_36741 = element(t70202, 0.0); Value t_36742 = element(t70202, 1.0); Value f3_36743 = element(t70202, 2.0);
(void)({ Value t70203 = listed({listed({Value((X_36720 - num(w0_36723))), f3_36743, z_36741}), listed({add(Value(X_36720), w0_36723), f3_36743, z_36741}), listed({add(Value(X_36720), w1_36724), t_36742, z_36741}), listed({Value((X_36720 - num(w1_36724))), t_36742, z_36741})}); f4502(t70203, 1.0, listed({Value(0.0), Value(0.2), n4_36740}), put6_36140, V3_36139, len2_36101); });
if (truthy(({ const bool t70204 = less(n4_36740, Value(0.0), 1); !t70204 ? Value(t70204) : get(g_36718, NM(806), SITE(43440)); }))) {
(void)({ Value t70205 = listed({listed({Value((X_36720 - (num(w0_36723) * 0.9))), add(f3_36743, Value(2.5)), add(z_36741, Value(0.4))}), listed({Value((X_36720 + (num(w0_36723) * 0.9))), add(f3_36743, Value(2.5)), add(z_36741, Value(0.4))}), listed({Value((X_36720 + (num(w1_36724) * 0.9))), Value((num(t_36742) - 1.4)), add(z_36741, Value(0.4))}), listed({Value((X_36720 - (num(w1_36724) * 0.9))), Value((num(t_36742) - 1.4)), add(z_36741, Value(0.4))})}); f4502(t70205, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36140, V3_36139, len2_36101); });
}
}
}
}
}
}
}
if (truthy(get(side7_36088, NM(541), SITE(43441)))) {
{
Value H6_36744 = get(side7_36088, NM(541), SITE(43442)); Value x02_36745 = (truthy(get(H6_36744, NM(538), SITE(43445))) ? ({ const Value t70210 = ({ Value t70209 = made(SHAPE(651), {Value((-28.0)), Value(28.0)}); element(t70209, ({ Value t70207; t70207 = ({ const Value t70208 = get(E2_36089, NM(1448), SITE(43443)); if (t70208.none()) goto L70206; get(t70208, NM(84), SITE(43444)); }); L70206: t70207; })); }); truthy(t70210) ? t70210 : Value(0.0); }) : Value(0.0)); Value z0_36746 = ({ Value t70211 = get(H6_36744, NM(108), SITE(43446)); add(t70211, Value((truthy(get(H6_36744, NM(538), SITE(43447))) ? 20.0 : 0.0))); }); Value R3_36747 = (truthy(get(H6_36744, NM(276), SITE(43448))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_36756 = 0.0;
for (; (e_36756 < 8.0); (e_36756 = (e_36756 + 1.0))) {
{ double g_36757 = 0.0;
for (; (g_36757 < 14.0); (g_36757 = (g_36757 + 1.0))) {
{
Value a2_36758 = ({ double t70214 = e_36756; f4503(t70214, g_36757, R3_36747, x02_36745, H6_36744, z0_36746); }); Value b_36759 = ({ double t70215 = (e_36756 + 1.0); f4503(t70215, g_36757, R3_36747, x02_36745, H6_36744, z0_36746); }); Value c3_36760 = ({ double t70216 = (e_36756 + 1.0); f4503(t70216, (g_36757 + 1.0), R3_36747, x02_36745, H6_36744, z0_36746); }); Value d_36761 = ({ double t70217 = e_36756; f4503(t70217, (g_36757 + 1.0), R3_36747, x02_36745, H6_36744, z0_36746); });
for (Walk t70218(listed({a2_36758, d_36761, c3_36760, a2_36758, c3_36760, b_36759})); t70218.next();) { const Value t70219 = listOf(t70218.now()); Value q2_36762 = element(t70219, 0.0); Value n4_36763 = element(t70219, 1.0);
(void)f4420(q2_36762, f4504(q2_36762, H6_36744, z0_36746, kS_36103, S37_36095, sideY_36104, TT_36097), Value(0.0), Value(0.0), n4_36763, V3_36139, len2_36101);
}
}
} }
} }
if (truthy(get(H6_36744, NM(538), SITE(43449)))) {
{ double e_36764 = 0.0;
for (; (e_36764 < 8.0); (e_36764 = (e_36764 + 1.0))) {
{ double g_36765 = 0.0;
for (; (g_36765 < 14.0); (g_36765 = (g_36765 + 1.0))) {
{
Value i_36767 = ({ double t70222 = e_36764; f4505(t70222, g_36765, x02_36745, H6_36744, z0_36746, R3_36747); }); Value j_36768 = ({ double t70223 = (e_36764 + 1.0); f4505(t70223, g_36765, x02_36745, H6_36744, z0_36746, R3_36747); }); Value k_36769 = ({ double t70224 = (e_36764 + 1.0); f4505(t70224, (g_36765 + 1.0), x02_36745, H6_36744, z0_36746, R3_36747); }); Value l_36770 = ({ double t70225 = e_36764; f4505(t70225, (g_36765 + 1.0), x02_36745, H6_36744, z0_36746, R3_36747); });
for (Walk t70226(listed({i_36767, l_36770, k_36769, i_36767, k_36769, j_36768})); t70226.next();) { const Value t70227 = listOf(t70226.now()); Value q2_36774 = element(t70227, 0.0); Value n4_36775 = element(t70227, 1.0);
(void)f4420(q2_36774, ({ Value t70228 = add(get(H6_36744, NM(108), SITE(43450)), Value(31.0)); f4418(t70228, get(H6_36744, NM(8), SITE(43451)), kS_36103, S37_36095, sideY_36104, TT_36097); }), Value(0.0), Value(0.0), n4_36775, V3_36139, len2_36101);
}
}
} }
} }
}
if (truthy(get(H6_36744, NM(420), SITE(43452)))) {
{
Value l_36776 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_36777 = ({ double t70229 = (num(get(H6_36744, NM(108), SITE(43453))) - 5.0); f4418(Value(t70229), add(get(H6_36744, NM(8), SITE(43454)), Value(4.0)), kS_36103, S37_36095, sideY_36104, TT_36097); });
for (Walk t70230(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t70230.next();) { const Value t70231 = listOf(t70230.now()); Value o_36778 = element(t70231, 0.0); Value n4_36779 = element(t70231, 1.0);
for (Walk t70232(o_36778); t70232.next();) { Value i_36780 = t70232.now();
(void)({ Value t70236 = listed({element(element(l_36776, i_36780), 0.0), ({ Value t70234 = ({ Value t70233 = get(H6_36744, NM(8), SITE(43455)); add(t70233, element(element(l_36776, i_36780), 1.0)); }); add(t70234, Value((num(n4_36779) * 0.3))); }), ({ Value t70235 = get(H6_36744, NM(108), SITE(43456)); add(t70235, element(element(l_36776, i_36780), 2.0)); })}); f4420(t70236, u_36777, Value(0.0), Value(0.0), listed({Value(0.0), n4_36779, Value(0.0)}), V3_36139, len2_36101); });
}
}
}
}
}
}
for (Walk t70237(({ const Value t70239 = get(E2_36089, NM(1786), SITE(43457)); truthy(t70239) ? t70239 : Value(array()); })); t70237.next();) { const Value t70238 = listOf(t70237.now()); Value z_36781 = element(t70238, 0.0); Value x02_36782 = element(t70238, 1.0); Value x12_36783 = element(t70238, 2.0); Value y02_36784 = element(t70238, 3.0); Value y12_36785 = element(t70238, 4.0);
for (Walk t70240(listed({Value(1.0), Value((-1.0))})); t70240.next();) { Value s2_36786 = t70240.now();
{
Value q2_36787 = listed({listed({Value((num(s2_36786) * num(x02_36782))), y02_36784, z_36781}), listed({Value((num(s2_36786) * num(x12_36783))), y02_36784, z_36781}), listed({Value((num(s2_36786) * num(x12_36783))), y12_36785, z_36781}), listed({Value((num(s2_36786) * num(x02_36782))), y12_36785, z_36781})});
for (Walk t70241(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70241.next();) { Value i_36788 = t70241.now();
(void)({ Value t70243 = element(q2_36787, i_36788); Value t70244 = ({ Value t70242 = element(element(q2_36787, i_36788), 0.0); f4419(t70242, element(element(q2_36787, i_36788), 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }); f4420(t70243, t70244, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_36139, len2_36101); });
}
}
}
}
if (truthy(get(E2_36089, NM(432), SITE(43458)))) {
{
Value G16_36789 = get(E2_36089, NM(432), SITE(43459)); Value a2_36790 = ({ const Value t70245 = get(side7_36088, NM(580), SITE(43460)); ({ const Value t70246[] = {Value(function(w4506, "", 2, {}, 2))}; invoke(t70245, NM(498), SITE(43461), t70246, uint32_t(1)); }); }); double N8_36791 = 12.0;
for (Walk t70247(listed({Value(1.0), Value((-1.0))})); t70247.next();) { Value s2_36799 = t70247.now();
{ double e_36800 = 0.0;
for (; (e_36800 < N8_36791); (e_36800 = (e_36800 + 1.0))) {
for (Walk t70249(listed({listed({get(G16_36789, NM(126), SITE(43462)), get(G16_36789, NM(126), SITE(43463)), element(get(G16_36789, NM(7), SITE(43464)), 0.0), element(get(G16_36789, NM(7), SITE(43465)), 1.0), Value(1.0), null}), listed({Value((num(get(G16_36789, NM(126), SITE(43466))) - 7.0)), Value((num(get(G16_36789, NM(126), SITE(43467))) - 7.0)), element(get(G16_36789, NM(7), SITE(43468)), 0.0), element(get(G16_36789, NM(7), SITE(43469)), 1.0), Value(4.0), null}), listed({get(G16_36789, NM(126), SITE(43470)), Value((num(get(G16_36789, NM(126), SITE(43471))) - 7.0)), element(get(G16_36789, NM(7), SITE(43472)), 1.0), element(get(G16_36789, NM(7), SITE(43473)), 1.0), Value(1.0), listed({s2_36799, Value(0.25), Value(0.0)})})})); t70249.next();) { const Value t70250 = listOf(t70249.now()); Value r0_36801 = element(t70250, 0.0); Value r12_36802 = element(t70250, 1.0); Value x02_36803 = element(t70250, 2.0); Value x12_36804 = element(t70250, 3.0); Value k_36805 = element(t70250, 4.0); Value n4_36806 = element(t70250, 5.0);
{
Value q2_36807 = listed({({ double t70251 = e_36800; f4507(t70251, r0_36801, (num(s2_36799) * num(x02_36803)), G16_36789, N8_36791, a2_36790); }), ({ double t70252 = (e_36800 + 1.0); f4507(t70252, r0_36801, (num(s2_36799) * num(x02_36803)), G16_36789, N8_36791, a2_36790); }), ({ double t70253 = (e_36800 + 1.0); f4507(t70253, r12_36802, (num(s2_36799) * num(x12_36804)), G16_36789, N8_36791, a2_36790); }), ({ double t70254 = e_36800; f4507(t70254, r12_36802, (num(s2_36799) * num(x12_36804)), G16_36789, N8_36791, a2_36790); })});
for (Walk t70255(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70255.next();) { Value i_36808 = t70255.now();
(void)({ Value t70257 = element(element(q2_36807, i_36808), 0.0); Value t70258 = listed({Value(0.0), Value(0.0)}); f4420(t70257, t70258, k_36805, Value(0.0), ({ const Value t70256 = n4_36806; truthy(t70256) ? t70256 : element(element(q2_36807, i_36808), 1.0); }), V3_36139, len2_36101); });
}
}
}
} }
}
}
}

if (hang2_36110) {
for (Walk t70259(listed({listed({Value(0.0), note2_36112, wheels2_36114, Value(2.0)}), listed({Value(1.0), notef_36113, wheelsF_36115, Value((num(len2_36101) - 2.0))})})); t70259.next();) { const Value t70260 = listOf(t70259.now()); Value r_36817 = element(t70260, 0.0); Value l_36818 = element(t70260, 1.0); Value ws_36819 = element(t70260, 2.0); Value z_36820 = element(t70260, 3.0);
{
Value y12_36821 = add(element(element(get(E2_36089, NM(1785), SITE(43474)), 0.0), 1.0), Value(1.0)); double in__36822 = num(({ const Value t70261 = global(NM(14), SITE(43475)); ({ Arr* t70262 = array(2); t70262->push(Value((num(w_36099) / 2.0))); spread(t70262, ({ const Value t70263 = ws_36819; ({ const Value t70264[] = {Value(function(w4509, "", 1, {}, 2))}; invoke(t70263, NM(16), SITE(43476), t70264, uint32_t(1)); }); })); const Value t70262r = invoke(t70261, NM(287), SITE(43477), t70262->a, uint32_t(t70262->n)); keep(t70262); t70262r; }); })); double top2_36823 = num(({ const Value t70265 = global(NM(14), SITE(43478)); ({ Arr* t70266 = array(2); t70266->push(Value(0.0)); spread(t70266, ({ const Value t70267 = ws_36819; ({ const Value t70268[] = {Value(function(w4510, "", 1, {}, 2))}; invoke(t70267, NM(16), SITE(43479), t70268, uint32_t(1)); }); })); const Value t70266r = invoke(t70265, NM(288), SITE(43480), t70266->a, uint32_t(t70266->n)); keep(t70266); t70266r; }); }));
(void)f4508(z_36820, (-in__36822), in__36822, Jmax(24.0, (num(y12_36821) * (truthy(r_36817) ? 0.62 : 0.45))), y12_36821, r_36817, put6_36140, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097, V3_36139, len2_36101);
if ((top2_36823 < (num(y12_36821) - 8.0))) {
for (Walk t70269(listed({Value(1.0), Value((-1.0))})); t70269.next();) { Value s2_36826 = t70269.now();
(void)({ double t70270 = (num(s2_36826) * in__36822); f4508(z_36820, t70270, ((num(s2_36826) * num(w_36099)) / 2.0), top2_36823, y12_36821, r_36817, put6_36140, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097, V3_36139, len2_36101); });
}
} else {
for (Walk t70271(l_36818); t70271.next();) { Value q2_36827 = t70271.now();
{
const Value t70272 = listOf(get(q2_36827, NM(82), SITE(43481))); Value a2_36828 = element(t70272, 0.0); Value b_36829 = element(t70272, 1.0); Value d_36830 = element(t70272, 2.0); Value e_36831 = element(t70272, 3.0);
if ((less(b_36829, y12_36821, 0) && less(d_36830, Value(in__36822), 1))) {
for (Walk t70273(listed({Value(1.0), Value((-1.0))})); t70273.next();) { Value s2_36832 = t70273.now();
(void)({ double t70274 = (num(s2_36832) * Jmax(in__36822, (num(a2_36828) - 3.0))); double t70275 = (num(s2_36832) * num(add(d_36830, Value(3.0)))); double t70276 = (num(b_36829) - 3.0); f4508(z_36820, t70274, t70275, t70276, Value(Jmin(num(y12_36821), num(add(e_36831, Value(3.0))))), r_36817, put6_36140, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097, V3_36139, len2_36101); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_36089, NM(632), SITE(43482)))) {
{
double y02_36833 = (num(roof4_36336) - 1.5); double Y12_36834 = (h4_36100 * 1.02); double N8_36835 = std::ceil(((Y12_36834 - y02_36833) * kS_36103)); Value d_36836 = get(({ const Value t70277 = c2_36108; ({ const Value t70278[] = {Value(0.0), Value(0.0), Value(S37_36095), Value(std::ceil(sideY_36104))}; invoke(t70277, NM(1038), SITE(43483), t70278, uint32_t(4)); }); }), NM(626), SITE(43484)); Value top2_36837 = Value(array());
double z0_36839 = 1000000000.0; double z1_36840 = (-1.0);
double dz_36841 = 4.0;
(void)({ N8_36835; undefined; });
{ double z_36844 = 0.0;
for (; less(Value(z_36844), len2_36101, 2); (void)(z_36844 = (z_36844 + dz_36841))) {
{
double t_36845 = 0.0;
{ double y_36846 = Jmin(Y12_36834, ((sideY_36104 - 6.0) / kS_36103));
for (; ({ double t70281 = y_36846; less(Value(t70281), add(roof4_36336, Value(5.0)), 1); }); (void)(y_36846 = (y_36846 - 1.5))) {
if (({ double t70282 = z_36844; f4511(t70282, y_36846, d_36836, sideY_36104, kS_36103, S37_36095); })) {
{
(void)(t_36845 = y_36846);
break;
}
}
} }
(void)({ const Value t70283 = top2_36837; ({ const Value t70284[] = {Value(t_36845)}; invoke(t70283, NM(2), SITE(43485), t70284, uint32_t(1)); }); });
if (truthy(t_36845)) {
{
(void)(z0_36839 = ({ double t70285 = z0_36839; Jmin(t70285, z_36844); }));
(void)(z1_36840 = ({ double t70286 = z1_36840; Jmax(t70286, z_36844); }));
}
}
}
} }
if ((z1_36840 >= 0.0)) {
{
Value e_36847 = get(({ const Value t70287 = c2_36108; ({ const Value t70288[] = {Value(0.0), Value(std::floor(sideY_36104)), Value(std::floor(tw_36105)), Value(std::floor(th2_36106))}; invoke(t70287, NM(1038), SITE(43486), t70288, uint32_t(4)); }); }), NM(626), SITE(43487)); double W_2_36848 = std::floor(tw_36105);
double X_36849 = 0.0;
{ Value y_36856 = add(roof4_36336, Value(8.0));
for (; less(y_36856, Value(Y12_36834), 0); (void)(y_36856 = add(y_36856, Value(3.0)))) {
{
double py3_36857 = Jround(((th2_36106 - 2.0) - (num(y_36856) * kE_36107)));
if ((py3_36857 < 0.0)) {
break;
}
{ double x_36858 = std::floor((num(w_36099) * 0.54));
for (; ({ double t70291 = x_36858; (t70291 > X_36849); }); (x_36858 = (x_36858 - 1.0))) {
{
double px3_36859 = Jround(((tw_36105 / 2.0) + (x_36858 * kE_36107)));
if (((px3_36859 < W_2_36848) && less(element(e_36847, ((((py3_36857 * W_2_36848) + px3_36859) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_36849 = x_36858);
break;
}
}
}
} }
}
} }
(void)(X_36849 = ({ double t70293 = ({ const double t70292 = X_36849; truthy(t70292) ? t70292 : (num(w_36099) * 0.3); }); Jmin(t70293, (num(w_36099) * 0.5)); }));
double H6_36850 = num(({ const Value t70294 = global(NM(14), SITE(43488)); ({ Arr* t70295 = array(1); spread(t70295, top2_36837); const Value t70295r = invoke(t70294, NM(288), SITE(43489), t70295->a, uint32_t(t70295->n)); keep(t70295); t70295r; }); }));
Box* run9_36851 = box(Value(0.0)); Box* best2_36852 = box(Value(0.0)); Box* end_36853 = box(Value(0.0));
(void)({ const Value t70296 = top2_36837; ({ const Value t70297[] = {Value(function(w4512, "", 2, {roof4_36336, Value(H6_36850), Value(reinterpret_cast<uint64_t>(run9_36851), 0), top2_36837, Value(dz_36841), Value(reinterpret_cast<uint64_t>(best2_36852), 0), Value(reinterpret_cast<uint64_t>(end_36853), 0)}, 2))}; invoke(t70296, NM(21), SITE(43490), t70297, uint32_t(1)); }); });
bool covered2_36854 = less(best2_36852->v, Value(70.0), 1); double wide4_36855 = (num(w_36099) * 0.54);
(void)f4508(Value((z0_36839 + 1.0)), (-wide4_36855), wide4_36855, y02_36833, Value(Y12_36834), Value(0.0), put6_36140, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097, V3_36139, len2_36101);
(void)f4508(Value((z1_36840 - 1.0)), (-wide4_36855), wide4_36855, y02_36833, Value(Y12_36834), Value(1.0), put6_36140, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097, V3_36139, len2_36101);
for (Walk t70298((covered2_36854 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t70298.next();) { Value s2_36862 = t70298.now();
{
double x_36863 = (num(s2_36862) * (X_36849 - 2.0)); Value q2_36864 = listed({listed({Value(x_36863), Value(y02_36833), Value(0.0)}), listed({Value(x_36863), Value(y02_36833), len2_36101}), listed({Value(x_36863), Value(Y12_36834), len2_36101}), listed({Value(x_36863), Value(Y12_36834), Value(0.0)})});
for (Walk t70299(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70299.next();) { Value i_36865 = t70299.now();
(void)({ Value t70302 = element(q2_36864, i_36865); Value t70303 = ({ Value t70300 = element(element(q2_36864, i_36865), 2.0); f4418(t70300, element(element(q2_36864, i_36865), 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); }); f4420(t70302, t70303, Value(0.25), Value(0.0), listed({({ const Value t70301 = s2_36862; truthy(t70301) ? t70301 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_36139, len2_36101); });
}
}
}
if (covered2_36854) {
{ double i_36866 = (({ Value t70305 = end_36853->v; (num(t70305) - (num(best2_36852->v) / dz_36841)); }) + 1.0);
for (; ({ double t70306 = i_36866; less(Value(t70306), end_36853->v, 0); }); (i_36866 = (i_36866 + 1.0))) {
{
Value a2_36867 = element(top2_36837, i_36866); Value b_36868 = element(top2_36837, (i_36866 + 1.0)); Value l_36869 = listed({listed({Value((-X_36849)), a2_36867, Value((i_36866 * dz_36841))}), listed({Value(X_36849), a2_36867, Value((i_36866 * dz_36841))}), listed({Value(X_36849), b_36868, Value(((i_36866 * dz_36841) + dz_36841))}), listed({Value((-X_36849)), a2_36867, Value((i_36866 * dz_36841))}), listed({Value(X_36849), b_36868, Value(((i_36866 * dz_36841) + dz_36841))}), listed({Value((-X_36849)), b_36868, Value(((i_36866 * dz_36841) + dz_36841))})});
for (Walk t70307(l_36869); t70307.next();) { Value p_36870 = t70307.now();
(void)({ Value t70309 = ({ Value t70308 = element(p_36870, 2.0); f4418(t70308, Value((num(element(p_36870, 1.0)) - 2.5)), kS_36103, S37_36095, sideY_36104, TT_36097); }); f4420(p_36870, t70309, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36139, len2_36101); });
}
}
} }
}
}
}
}
}
Value shine3_36363 = listed({Value((18.0 / S37_36095)), Value(((S37_36095 - 6.0) / TT_36097))}); Value rod2_36364 = listed({Value((32.0 / S37_36095)), Value(((S37_36095 - 6.0) / TT_36097))}); Value out__36365 = Value(function(w4513, "out_", 4, {}, 2)); Value back5_36367 = Value(function(w4517, "back5", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2));
for (Walk t70310(({ const Value t70311 = get(E2_36089, NM(879), SITE(43491)); truthy(t70311) ? t70311 : Value(array()); })); t70310.next();) { Value g_36888 = t70310.now();
for (Walk t70312((truthy(get(g_36888, NM(850), SITE(43492))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t70312.next();) { Value s2_36889 = t70312.now();
{
Value k_36890 = ({ const Value t70313 = get(g_36888, NM(135), SITE(43493)); !t70313.none() ? t70313 : Value(1.0); }); Value R3_36891 = ({ const Value t70314 = get(g_36888, NM(53), SITE(43494)); ({ const Value t70315[] = {Value(function(w4518, "", 1, {s2_36889}, 2))}; invoke(t70314, NM(16), SITE(43495), t70315, uint32_t(1)); }); });
{ double i_36897 = 0.0;
for (; ({ double t70317 = i_36897; (t70317 < (num(lengthOf(R3_36891, SITE(43496))) - 1.0)); }); (i_36897 = (i_36897 + 1.0))) {
for (Walk t70318(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_36889, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_36889))), Value(0.0), Value(0.0)})})})); t70318.next();) { const Value t70319 = listOf(t70318.now()); Value a2_36898 = element(t70319, 0.0); Value b_36899 = element(t70319, 1.0); Value n4_36900 = element(t70319, 2.0);
{
Value q2_36901 = listed({element(element(R3_36891, i_36897), a2_36898), element(element(R3_36891, i_36897), b_36899), element(element(R3_36891, (i_36897 + 1.0)), b_36899), element(element(R3_36891, (i_36897 + 1.0)), a2_36898)}); double u_36902 = ({ Value t70320 = element(element(q2_36901, 3.0), 2.0); (num(t70320) - num(element(element(q2_36901, 0.0), 2.0))); }); double y_36903 = ({ Value t70321 = element(element(q2_36901, 3.0), 1.0); (num(t70321) - num(element(element(q2_36901, 0.0), 1.0))); });
if (truthy(({ const Value t70322 = get(g_36888, NM(552), SITE(43497)); !truthy(t70322) ? t70322 : Value(!truthy(a2_36898)); }))) {
(void)f4516(q2_36901, Value(0.0), n4_36900, back5_36367, 1.0, out__36365, put6_36140, shine3_36363, V3_36139, len2_36101);
} else {
(void)({ Value t70327 = (truthy(get(g_36888, NM(712), SITE(43498))) ? Value(0.25) : k_36890); Value t70328 = (truthy(get(g_36888, NM(712), SITE(43500))) ? ({ const Value t70323 = n4_36900; ({ const Value t70324[] = {Value(function(w4519, "", 1, {}, 2))}; invoke(t70323, NM(16), SITE(43499), t70324, uint32_t(1)); }); }) : (truthy(element(n4_36900, 2.0)) ? ({ const Value t70325[] = {listed({Value(0.0), Value(((-u_36902) * num(element(n4_36900, 2.0)))), Value((y_36903 * num(element(n4_36900, 2.0))))})}; call(G.norm2_3619, undefined, t70325, uint32_t(1)); }) : n4_36900)); f4516(q2_36901, t70327, t70328, ({ const Value t70326 = get(g_36888, NM(712), SITE(43501)); !truthy(t70326) ? t70326 : Value(function(w4520, "", 0, {rod2_36364}, 2)); }), MISSING, out__36365, put6_36140, shine3_36363, V3_36139, len2_36101); });
}
}
}
} }
(void)({ Value t70332 = ({ const Value t70329 = R3_36891; ({ const Value t70330[] = {Value((-1.0))}; invoke(t70329, NM(53), SITE(43502), t70330, uint32_t(1)); }); }); Value t70333 = (truthy(get(g_36888, NM(712), SITE(43503))) ? Value(0.25) : k_36890); Value t70334 = listed({Value(0.0), Value((truthy(get(g_36888, NM(712), SITE(43504))) ? 0.001 : 1.0)), Value(0.0)}); f4516(t70332, t70333, t70334, ({ const Value t70331 = get(g_36888, NM(712), SITE(43505)); !truthy(t70331) ? t70331 : Value(function(w4521, "", 0, {rod2_36364}, 2)); }), MISSING, out__36365, put6_36140, shine3_36363, V3_36139, len2_36101); });
}
}
}
if ((!truthy(get(E2_36089, NM(632), SITE(43506))) && !truthy(get(side7_36088, NM(276), SITE(43507))))) {
for (Walk t70335(pipes_36116); t70335.next();) { const Value t70336 = listOf(t70335.now()); Value x_36905 = element(t70336, 0.0); Value y_36906 = element(t70336, 1.0); Value r_36907 = element(t70336, 2.0); Value ry_36908 = element(t70336, 3.0); Value both_36909 = element(t70336, 4.0);
for (Walk t70337((truthy(both_36909) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70337.next();) { Value s2_36910 = t70337.now();
{
Value T4_36911 = ({ const Value t70338 = get(E2_36089, NM(79), SITE(43508)); truthy(t70338) ? t70338 : Value(object()); }); double N8_36912 = 14.0; double X_36913 = (num(x_36905) * num(s2_36910)); double yy_36914 = Jmax(num(y_36906), num(add(base10_36335, Value(1.0))));
Value z_36915 = back0_36343;
if (({ Value t70339 = get(T4_36911, NM(108), SITE(43509)); !equal(t70339, ({ 0.0; undefined; })); })) {
(void)(z_36915 = get(T4_36911, NM(108), SITE(43510)));
} else {
{
while ((({ Value t70340 = z_36915; less(t70340, add(back0_36343, Value(60.0)), 0); }) && ({ Value t70341 = f4450(Value(yy_36914), z_36915, W8_36332, E2_36089, len2_36101); less(t70341, Value((std::fabs(num(x_36905)) + (num(r_36907) * 0.6))), 0); }))) {
(void)(z_36915 = add(z_36915, Value(0.5)));
}
Value e_36920 = add(z_36915, Value(24.0));
Value q2_36921 = z_36915;
while ((less(q2_36921, e_36920, 0) && ({ Value t70342 = element(f4430(q2_36921, O2_36331, len2_36101, topH_36135, base10_36335, E2_36089, hem_36340, roof4_36336, bay4_36337), 1.0); less(t70342, add(y_36906, Value((num(ry_36908) * 0.5))), 1); }))) {
(void)(q2_36921 = add(q2_36921, Value(0.5)));
}
if (less(q2_36921, e_36920, 0)) {
(void)(z_36915 = q2_36921);
}
(void)(z_36915 = Value(({ Value t70344 = z_36915; (num(t70344) - num(({ const Value t70343 = get(T4_36911, NM(922), SITE(43511)); !t70343.none() ? t70343 : Value(2.0); }))); })));
}
}
Value z1_36916 = ({ Value t70346 = z_36915; add(t70346, ({ const Value t70345 = get(T4_36911, NM(58), SITE(43512)); truthy(t70345) ? t70345 : Value(26.0); })); }); bool dark5_36919 = equal(get(T4_36911, NM(135), SITE(43513)), Value(3.0));
{ double t_36926 = 0.0;
for (; (t_36926 < N8_36912); (t_36926 = (t_36926 + 1.0))) {
{
Value n0_36927 = listed({Value(std::cos((((t_36926 / N8_36912) * 2.0) * M_PI))), Value(std::sin((((t_36926 / N8_36912) * 2.0) * M_PI))), Value(0.0)}); Value n1_36928 = listed({Value(std::cos(((((t_36926 + 1.0) / N8_36912) * 2.0) * M_PI))), Value(std::sin(((((t_36926 + 1.0) / N8_36912) * 2.0) * M_PI))), Value(0.0)}); Value a2_36930 = f4523(t_36926, T4_36911, S37_36095, N8_36912, TT_36097); Value b_36931 = f4523((t_36926 + 1.0), T4_36911, S37_36095, N8_36912, TT_36097); Value B12_36932 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t70350 = listed({({ double t70348 = t_36926; f4522(t70348, 1.0, z_36915, X_36913, N8_36912, r_36907, y_36906, ry_36908); }), ({ double t70349 = (t_36926 + 1.0); f4522(t70349, 1.0, z_36915, X_36913, N8_36912, r_36907, y_36906, ry_36908); }), f4522((t_36926 + 1.0), 1.0, z1_36916, X_36913, N8_36912, r_36907, y_36906, ry_36908), f4522(t_36926, 1.0, z1_36916, X_36913, N8_36912, r_36907, y_36906, ry_36908)}); Value t70351 = (dark5_36919 ? null : listed({a2_36930, b_36931, b_36931, a2_36930})); f4524(t70350, t70351, (dark5_36919 ? 3.0 : 0.0), listed({n0_36927, n1_36928, n1_36928, n0_36927}), out__36365, put6_36140, V3_36139, len2_36101); });
(void)({ Value t70356 = listed({({ double t70352 = t_36926; f4522(t70352, 1.0, z_36915, X_36913, N8_36912, r_36907, y_36906, ry_36908); }), ({ double t70353 = (t_36926 + 1.0); f4522(t70353, 1.0, z_36915, X_36913, N8_36912, r_36907, y_36906, ry_36908); }), ({ double t70354 = (t_36926 + 1.0); f4522(t70354, 0.84, z_36915, X_36913, N8_36912, r_36907, y_36906, ry_36908); }), ({ double t70355 = t_36926; f4522(t70355, 0.84, z_36915, X_36913, N8_36912, r_36907, y_36906, ry_36908); })}); Value t70357 = (dark5_36919 ? null : listed({shine3_36363, shine3_36363, shine3_36363, shine3_36363})); f4524(t70356, t70357, (dark5_36919 ? 3.0 : 0.0), listed({B12_36932, B12_36932, B12_36932, B12_36932}), out__36365, put6_36140, V3_36139, len2_36101); });
Value l_36933 = listed({listed({Value(X_36913), y_36906, add(z_36915, Value(0.5))}), ({ double t70358 = t_36926; f4522(t70358, 0.86, add(z_36915, Value(0.5)), X_36913, N8_36912, r_36907, y_36906, ry_36908); }), ({ double t70359 = (t_36926 + 1.0); f4522(t70359, 0.86, add(z_36915, Value(0.5)), X_36913, N8_36912, r_36907, y_36906, ry_36908); })});
for (Walk t70360((truthy(({ const Value t70361[] = {element(l_36933, 0.0), element(l_36933, 1.0), element(l_36933, 2.0), B12_36932}; call(out__36365, undefined, t70361, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t70360.next();) { Value i_36939 = t70360.now();
(void)({ Value t70362 = element(l_36933, i_36939); f4420(t70362, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B12_36932, V3_36139, len2_36101); });
}
}
} }
}
}
}
}
if (truthy(get(E2_36089, NM(1665), SITE(43514)))) {
{
Value M_2_36940 = ({ Obj* t70363 = object(3); t70363->put(NM(4), Value(20.0)); t70363->put(NM(182), Value(13.0)); copyInto(t70363, get(E2_36089, NM(1665), SITE(43515))); Value{t70363}; });
(void)({ const Value t70365 = M_2_36940; Value t70364 = get(t70365, NM(7), SITE(43516)); if (t70364.none()) { t70364 = Value((({ double t70369 = ({ Value t70368 = f4423(Value(({ Value t70366 = get(M_2_36940, NM(8), SITE(43518)); (num(t70366) - (num(get(M_2_36940, NM(182), SITE(43519))) * 0.3)); })), E2_36089); (num(t70368) * num(({ const Value t70367[] = {get(E2_36089, NM(445), SITE(43520)), Value((num(get(M_2_36940, NM(108), SITE(43521))) / num(len2_36101)))}; call(G.line4_3618, undefined, t70367, uint32_t(2)); }))); }); (t70369 + (num(get(M_2_36940, NM(4), SITE(43522))) / 2.0)); }) + 2.0)); set(t70365, NM(7), t70364, SITE(43517)); } t70364; });
double N8_36941 = 14.0; Value own9_36942 = ({ const Value t70370 = get(M_2_36940, NM(128), SITE(43523)); !truthy(t70370) ? t70370 : listed({Value((45.0 / S37_36095)), Value(((S37_36095 - 6.0) / TT_36097))}); }); Value k_36943 = (truthy(own9_36942) ? Value(5.0) : ({ const Value t70371 = get(M_2_36940, NM(135), SITE(43524)); !t70371.none() ? t70371 : Value(1.0); })); Value d_36944 = ({ const Value t70372 = get(M_2_36940, NM(217), SITE(43525)); truthy(t70372) ? t70372 : Value(9.0); }); Value foot8_36945 = ({ const Value t70374 = get(M_2_36940, NM(188), SITE(43526)); !t70374.none() ? t70374 : Value(({ Value t70373 = get(M_2_36940, NM(8), SITE(43527)); (num(t70373) - (num(get(M_2_36940, NM(182), SITE(43528))) * 0.3)); })); }); Value rim4_36946 = Value(function(w4525, "rim4", 3, {Value(N8_36941), M_2_36940}, 2)); double in__36947 = (({ Value t70376 = f4423(foot8_36945, E2_36089); (num(t70376) * num(({ const Value t70375[] = {get(E2_36089, NM(445), SITE(43529)), Value((num(get(M_2_36940, NM(108), SITE(43530))) / num(len2_36101)))}; call(G.line4_3618, undefined, t70375, uint32_t(2)); }))); }) - 3.0);
for (Walk t70377(listed({Value(1.0), Value((-1.0))})); t70377.next();) { Value s2_36956 = t70377.now();
{
Value m4_36957 = Value(function(w4527, "m4", 1, {s2_36956}, 2)); Value L3_36958 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_36944) * 0.35))}), listed({Value(0.86), Value((num(d_36944) * 0.75))}), listed({Value(0.55), d_36944})});
{ double t_36962 = 0.0;
for (; (t_36962 < N8_36941); (t_36962 = (t_36962 + 1.0))) {
{

{ double i_36966 = 0.0;
for (; (i_36966 < 3.0); (i_36966 = (i_36966 + 1.0))) {
{
Value l_36967 = listed({listed({Value(t_36962), Value(i_36966)}), listed({Value((t_36962 + 1.0)), Value(i_36966)}), listed({Value((t_36962 + 1.0)), Value((i_36966 + 1.0))}), listed({Value(t_36962), Value((i_36966 + 1.0))})}); Value q2_36968 = ({ const Value t70380 = l_36967; ({ const Value t70381[] = {Value(function(w4529, "", 1, {m4_36957, rim4_36946, L3_36958, s2_36956}, 2))}; invoke(t70380, NM(16), SITE(43531), t70381, uint32_t(1)); }); }); Value ns_36969 = ({ const Value t70382 = l_36967; ({ const Value t70383[] = {Value(function(w4530, "", 1, {s2_36956, Value(N8_36941)}, 2))}; invoke(t70382, NM(16), SITE(43532), t70383, uint32_t(1)); }); });
for (Walk t70384((truthy(({ const Value t70385[] = {element(q2_36968, 0.0), element(q2_36968, 1.0), element(q2_36968, 2.0), ({ double t70386 = (t_36962 + 0.5); f4528(Value(t70386), Value(i_36966), s2_36956, N8_36941); })}; call(out__36365, undefined, t70385, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t70384.next();) { Value e_36974 = t70384.now();
(void)({ Value t70388 = element(q2_36968, e_36974); Value t70389 = (equal(k_36943, Value(5.0)) ? ({ const Value t70387 = own9_36942; truthy(t70387) ? t70387 : shine3_36363; }) : listed({Value(0.0), Value(0.0)})); Value t70390 = (equal(k_36943, Value(5.0)) ? Value(0.0) : k_36943); f4420(t70388, t70389, t70390, Value(0.0), element(ns_36969, e_36974), V3_36139, len2_36101); });
}
}
} }
for (Walk t70391(listed({listed({Value(1.0), Value(0.0), k_36943, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4531, "", 1, {s2_36956, M_2_36940, Value(S37_36095), Value(TT_36097)}, 2))}), listed({Value(0.55), d_36944, k_36943, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t70391.next();) { const Value t70392 = listOf(t70391.now()); Value f3_36976 = element(t70392, 0.0); Value dz_36977 = element(t70392, 1.0); Value kk_36978 = element(t70392, 2.0); Value n4_36979 = element(t70392, 3.0); Value uv_36980 = element(t70392, 4.0);
{
Value q2_36981 = ({ const Value t70395 = listed({listed({get(M_2_36940, NM(7), SITE(43533)), get(M_2_36940, NM(8), SITE(43534)), add(get(M_2_36940, NM(108), SITE(43535)), dz_36977)}), ({ const Value t70393[] = {f3_36976, dz_36977, Value(t_36962)}; call(rim4_36946, undefined, t70393, uint32_t(3)); }), ({ const Value t70394[] = {f3_36976, dz_36977, Value((t_36962 + 1.0))}; call(rim4_36946, undefined, t70394, uint32_t(3)); })}); ({ const Value t70396[] = {m4_36957}; invoke(t70395, NM(16), SITE(43536), t70396, uint32_t(1)); }); }); Value e_36982 = (equal(f3_36976, Value(0.84)) ? null : Value((equal(f3_36976, Value(1.0)) ? 0.0 : 3.0))); Value ns_36983 = listed({n4_36979, (equal(e_36982, null) ? n4_36979 : f4528(Value(t_36962), e_36982, s2_36956, N8_36941)), (equal(e_36982, null) ? n4_36979 : f4528(Value((t_36962 + 1.0)), e_36982, s2_36956, N8_36941))}); Value w3_36984 = (truthy(({ Arr* t70397 = array(2); spread(t70397, q2_36981); t70397->push(n4_36979); const Value t70397r = call(out__36365, undefined, t70397->a, uint32_t(t70397->n)); keep(t70397); t70397r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t70398(w3_36984); t70398.next();) { Value i_36985 = t70398.now();
(void)({ Value t70401 = element(q2_36981, i_36985); Value t70402 = (truthy(uv_36980) ? ({ const Value t70399[] = {element(q2_36981, i_36985)}; call(uv_36980, undefined, t70399, uint32_t(1)); }) : (equal(kk_36978, Value(5.0)) ? ({ const Value t70400 = own9_36942; truthy(t70400) ? t70400 : shine3_36363; }) : listed({Value(0.0), Value(0.0)}))); Value t70403 = (equal(kk_36978, Value(5.0)) ? Value(0.0) : kk_36978); f4420(t70401, t70402, t70403, Value(0.0), element(ns_36983, i_36985), V3_36139, len2_36101); });
}
}
}
}
} }
double x12_36959 = ({ Value t70404 = get(M_2_36940, NM(7), SITE(43537)); (num(t70404) - (num(get(M_2_36940, NM(4), SITE(43538))) * 0.3)); }); Value th__36960 = ({ const Value t70405 = get(M_2_36940, NM(997), SITE(43539)); truthy(t70405) ? t70405 : Value(3.0); });
if ((x12_36959 > in__36947)) {
(void)({ Value t70406 = listed({f4527(listed({Value(in__36947), foot8_36945, add(get(M_2_36940, NM(108), SITE(43540)), Value(1.0))}), s2_36956), f4527(listed({Value(x12_36959), foot8_36945, add(get(M_2_36940, NM(108), SITE(43541)), Value(1.0))}), s2_36956), f4527(listed({Value(x12_36959), add(foot8_36945, th__36960), add(get(M_2_36940, NM(108), SITE(43542)), Value(1.0))}), s2_36956), f4527(listed({Value(in__36947), add(foot8_36945, th__36960), add(get(M_2_36940, NM(108), SITE(43543)), Value(1.0))}), s2_36956)}); Value t70407 = (truthy(own9_36942) ? Value(3.0) : k_36943); f4516(t70406, t70407, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__36365, put6_36140, shine3_36363, V3_36139, len2_36101); });
(void)({ Value t70410 = listed({f4527(listed({Value(in__36947), add(foot8_36945, th__36960), add(get(M_2_36940, NM(108), SITE(43544)), Value(1.0))}), s2_36956), f4527(listed({Value(x12_36959), add(foot8_36945, th__36960), add(get(M_2_36940, NM(108), SITE(43545)), Value(1.0))}), s2_36956), f4527(listed({Value(x12_36959), add(foot8_36945, th__36960), ({ Value t70408 = get(M_2_36940, NM(108), SITE(43546)); add(t70408, Value((num(d_36944) * 0.7))); })}), s2_36956), f4527(listed({Value(in__36947), add(foot8_36945, th__36960), ({ Value t70409 = get(M_2_36940, NM(108), SITE(43547)); add(t70409, Value((num(d_36944) * 0.7))); })}), s2_36956)}); Value t70411 = (truthy(own9_36942) ? Value(3.0) : k_36943); f4516(t70410, t70411, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__36365, put6_36140, shine3_36363, V3_36139, len2_36101); });
(void)({ Value t70416 = listed({f4527(listed({Value(in__36947), foot8_36945, ({ Value t70412 = get(M_2_36940, NM(108), SITE(43548)); add(t70412, Value((num(d_36944) * 0.7))); })}), s2_36956), f4527(listed({Value(x12_36959), foot8_36945, ({ Value t70413 = get(M_2_36940, NM(108), SITE(43549)); add(t70413, Value((num(d_36944) * 0.7))); })}), s2_36956), f4527(listed({Value(x12_36959), add(foot8_36945, th__36960), ({ Value t70414 = get(M_2_36940, NM(108), SITE(43550)); add(t70414, Value((num(d_36944) * 0.7))); })}), s2_36956), f4527(listed({Value(in__36947), add(foot8_36945, th__36960), ({ Value t70415 = get(M_2_36940, NM(108), SITE(43551)); add(t70415, Value((num(d_36944) * 0.7))); })}), s2_36956)}); Value t70417 = (truthy(own9_36942) ? Value(3.0) : k_36943); f4516(t70416, t70417, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__36365, put6_36140, shine3_36363, V3_36139, len2_36101); });
}
}
}
}
}
for (Walk t70418(({ Arr* t70419 = array(2); t70419->push(get(E2_36089, NM(578), SITE(43552))); spread(t70419, ({ const Value t70420 = get(E2_36089, NM(68), SITE(43553)); truthy(t70420) ? t70420 : Value(array()); })); Value{t70419}; })); t70418.next();) { Value g_36986 = t70418.now();
if (truthy(g_36986)) {
{
const Value t70423 = listOf(({ const Value t70421 = get(g_36986, NM(7), SITE(43554)); ({ const Value t70422[] = {Value(function(w4532, "", 1, {side7_36088}, 2))}; invoke(t70421, NM(16), SITE(43555), t70422, uint32_t(1)); }); })); Value z0_36987 = element(t70423, 0.0); Value z1_36988 = element(t70423, 1.0); double X_36989 = (num(get(g_36986, NM(4), SITE(43556))) / 2.0); Value y02_36990 = get(g_36986, NM(8), SITE(43557)); Value y12_36991 = ({ Value t70424 = get(g_36986, NM(8), SITE(43558)); add(t70424, get(g_36986, NM(122), SITE(43559))); }); Value box10_36992 = listed({listed({listed({Value((-X_36989)), y02_36990, z0_36987}), listed({Value(X_36989), y02_36990, z0_36987}), listed({Value(X_36989), y12_36991, z0_36987}), listed({Value((-X_36989)), y12_36991, z0_36987}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_36989)), y12_36991, z0_36987}), listed({Value(X_36989), y12_36991, z0_36987}), listed({Value(X_36989), y12_36991, z1_36988}), listed({Value((-X_36989)), y12_36991, z1_36988}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_36989), y02_36990, z1_36988}), listed({Value((-X_36989)), y02_36990, z1_36988}), listed({Value((-X_36989)), y12_36991, z1_36988}), listed({Value(X_36989), y12_36991, z1_36988}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_36989), y02_36990, z0_36987}), listed({Value(X_36989), y02_36990, z1_36988}), listed({Value(X_36989), y12_36991, z1_36988}), listed({Value(X_36989), y12_36991, z0_36987}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_36989)), y02_36990, z1_36988}), listed({Value((-X_36989)), y02_36990, z0_36987}), listed({Value((-X_36989)), y12_36991, z0_36987}), listed({Value((-X_36989)), y12_36991, z1_36988}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t70425(box10_36992); t70425.next();) { const Value t70426 = listOf(t70425.now()); Value a2_36994 = element(t70426, 0.0); Value b_36995 = element(t70426, 1.0); Value e_36996 = element(t70426, 2.0); Value d_36997 = element(t70426, 3.0); Value nn_36998 = element(t70426, 4.0); Value how_36999 = element(t70426, 5.0);
for (Walk t70427(listed({a2_36994, b_36995, e_36996, a2_36994, e_36996, d_36997})); t70427.next();) { Value p_37000 = t70427.now();
if (({ Value t70428 = get(g_36986, NM(135), SITE(43560)); !equal(t70428, ({ 0.0; undefined; })); })) {
(void)({ Value t70429 = listed({Value(0.0), Value(0.0)}); f4420(p_37000, t70429, get(g_36986, NM(135), SITE(43561)), Value(0.0), nn_36998, V3_36139, len2_36101); });
} else {
(void)({ Value t70432 = (equal(how_36999, Value(1.0)) ? ({ Value t70430 = element(p_37000, 0.0); f4419(t70430, element(p_37000, 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }) : (equal(how_36999, Value(2.0)) ? ({ double t70431 = (-num(element(p_37000, 0.0))); f4419(Value(t70431), element(p_37000, 1.0), Value(1.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); }) : listed({Value(0.0), Value(0.0)}))); double t70433 = ((equal(how_36999, Value(1.0)) || equal(how_36999, Value(2.0))) ? 0.0 : 1.0); f4420(p_37000, t70432, Value(t70433), Value((equal(how_36999, Value(1.0)) ? 1.0 : (equal(how_36999, Value(2.0)) ? 2.0 : 0.0))), nn_36998, V3_36139, len2_36101); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t70435 = ({ const Value t70434 = hood_36118->v; !truthy(t70434) ? t70434 : Hd_36119; }); !truthy(t70435) ? t70435 : liftH_36133; }))) {
{
Value m3_37001 = get(hood_36118->v, NM(235), SITE(43562));
(void)(hood_36118->v = made(SHAPE(652), {Value(((-((num(len2_36101) / 2.0) - num(m3_37001))) / 100.0)), Value((num(get(hood_36118->v, NM(188), SITE(43563))) / 100.0)), ({ const Value t70436 = get(get(E2_36089, NM(1277), SITE(43564)), NM(533), SITE(43565)); !t70436.none() ? t70436 : Value(0.24); }), ({ const Value t70437 = get(get(E2_36089, NM(1277), SITE(43566)), NM(632), SITE(43567)); truthy(t70437) ? t70437 : Value(0.0); }), ({ const Value t70438 = global(NM(154), SITE(43568)); ({ const Value t70439[] = {made(SHAPE(11), {Value(std::floor(((num(m3_37001) - 2.0) / 5.0)))}), Value(function(w4535, "", 2, {Value(reinterpret_cast<uint64_t>(topH_36135), 0), len2_36101, m3_37001, liftH_36133, Ol_36109}, 2))}; invoke(t70438, NM(100), SITE(43569), t70439, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_36118->v)) {
{
double m3_37008 = (num(get(hood_36118->v, NM(235), SITE(43570))) / 100.0); double y02_37009 = f4536(get(hood_36118->v, NM(235), SITE(43571)), len2_36101, Ol_36109);
double a2_37011 = 0.34;
while (((a2_37011 > 0.15) && (f4537(a2_37011, m3_37008, y02_37009, hood_36118, len2_36101, Ol_36109) > 0.37))) {
(void)(a2_37011 = (a2_37011 - 0.02));
}
while (((a2_37011 < 1.3) && (f4537(a2_37011, m3_37008, y02_37009, hood_36118, len2_36101, Ol_36109) < 0.13))) {
(void)(a2_37011 = (a2_37011 + 0.03));
}
(void)(hood_36118->v = made(SHAPE(653), {Value((-((num(len2_36101) / 200.0) - m3_37008))), Value(((y02_37009 + a2_37011) - 0.34))}));
}
}
}
if (truthy(({ Value t70441; t70441 = ({ const Value t70442 = get(E2_36089, NM(1788), SITE(43572)); if (t70442.none()) goto L70440; get(t70442, NM(802), SITE(43573)); }); L70440: t70441; }))) {
(void)(hood_36118->v = made(SHAPE(654), {Value((({ Value t70443 = element(get(get(E2_36089, NM(1788), SITE(43574)), NM(802), SITE(43575)), 0.0); (num(t70443) - (num(len2_36101) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_36089, NM(1788), SITE(43576)), NM(802), SITE(43577)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t70444 = element(get(get(E2_36089, NM(1788), SITE(43578)), NM(802), SITE(43579)), 2.0); truthy(t70444) ? t70444 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t70446; t70446 = ({ const Value t70447 = more7_36093->v; if (t70447.none()) goto L70445; get(t70447, NM(922), SITE(43580)); }); L70445: t70446; }))) {
(void)({ const Value t70448 = more7_36093->v; ({ const Value t70449[] = {made(SHAPE(655), {put6_36140, c2_36108, Value(S37_36095), Value(TT_36097), len2_36101, Value(function(w4538, "top", 1, {Ol_36109, Value(h4_36100), len2_36101}, 2))})}; invoke(t70448, NM(922), SITE(43581), t70449, uint32_t(1)); }); });
}
if (truthy(({ Value t70451; t70451 = ({ const Value t70452 = get(side7_36088, NM(541), SITE(43582)); if (t70452.none()) goto L70450; get(t70452, NM(538), SITE(43583)); }); L70450: t70451; }))) {
{
Value H6_37017 = get(side7_36088, NM(541), SITE(43584));
(void)({ const Value t70453 = c2_36108; invoke(t70453, NM(31), SITE(43585), nullptr, uint32_t(0)); });
(void)({ const Value t70454 = c2_36108; ({ const Value t70455[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}; invoke(t70454, NM(1037), SITE(43586), t70455, uint32_t(6)); }); });
(void)({ const Value t70456 = c2_36108; invoke(t70456, NM(159), SITE(43587), nullptr, uint32_t(0)); });
(void)({ const Value t70457 = c2_36108; ({ const Value t70458[] = {Value((num(get(H6_37017, NM(108), SITE(43588))) * kS_36103)), Value(((-num(get(H6_37017, NM(8), SITE(43589)))) * kS_36103)), Value(((truthy(get(H6_37017, NM(276), SITE(43590))) ? 12.0 : 15.0) * kS_36103)), Value(0.0), Value(7.0)}; invoke(t70457, NM(175), SITE(43591), t70458, uint32_t(5)); }); });
(void)({ const Value t70459 = c2_36108; invoke(t70459, NM(290), SITE(43592), nullptr, uint32_t(0)); });
(void)({ const Value t70460 = side7_36088; ({ const Value t70461[] = {c2_36108, Value(kS_36103)}; invoke(t70460, NM(307), SITE(43593), t70461, uint32_t(2)); }); });
(void)({ const Value t70462 = c2_36108; invoke(t70462, NM(38), SITE(43594), nullptr, uint32_t(0)); });
(void)({ const Value t70463 = c2_36108; invoke(t70463, NM(31), SITE(43595), nullptr, uint32_t(0)); });
(void)({ const Value t70464 = c2_36108; ({ const Value t70465[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36103)), Value((sideY_36104 - 3.0))}; invoke(t70464, NM(1037), SITE(43596), t70465, uint32_t(6)); }); });
(void)({ const Value t70466 = get(H6_37017, NM(1019), SITE(43597)); set(c2_36108, NM(25), t70466, SITE(43598)); t70466; });
(void)({ const Value t70467 = c2_36108; ({ const Value t70468[] = {Value((num(add(get(H6_37017, NM(108), SITE(43599)), Value(26.0))) * kS_36103)), Value(((-num(add(get(H6_37017, NM(8), SITE(43600)), Value(5.0)))) * kS_36103)), Value((10.0 * kS_36103)), Value((10.0 * kS_36103))}; invoke(t70467, NM(44), SITE(43601), t70468, uint32_t(4)); }); });
(void)({ const Value t70469 = c2_36108; invoke(t70469, NM(38), SITE(43602), nullptr, uint32_t(0)); });
}
}
Value tex2_36141 = ({ const Value t70470 = gl_36087; ({ const Value t70471[] = {Value(S37_36095), Value(TT_36097)}; invoke(t70470, NM(1319), SITE(43603), t70471, uint32_t(2)); }); });
(void)({ const Value t70472 = gl_36087; ({ const Value t70473[] = {tex2_36141, get(c2_36108, NM(1495), SITE(43604))}; invoke(t70472, NM(161), SITE(43605), t70473, uint32_t(2)); }); });

Value tails2_36144 = f4540(note2_36112, 1.0, V3_36139, len2_36101, E2_36089); Value high4_36145 = ({ const Value t70474 = tails2_36144; ({ const Value t70475[] = {Value(function(w4542, "", 1, {}, 2))}; invoke(t70474, NM(52), SITE(43606), t70475, uint32_t(1)); }); });
if (truthy(({ const Value t70479 = ({ const Value t70476 = lengthOf(high4_36145, SITE(43607)); !truthy(t70476) ? t70476 : Value(!truthy(get(E2_36089, NM(634), SITE(43608)))); }); !truthy(t70479) ? t70479 : Value(!truthy(({ const Value t70477 = tails2_36144; ({ const Value t70478[] = {Value(function(w4543, "", 1, {}, 2))}; invoke(t70477, NM(55), SITE(43609), t70478, uint32_t(1)); }); }))); }))) {
{
Value o_37047 = ({ const Value t70480 = high4_36145; ({ const Value t70481[] = {Value(function(w4544, "", 2, {}, 2))}; invoke(t70480, NM(498), SITE(43610), t70481, uint32_t(1)); }); }); const Value t70485 = listOf(({ double t70484 = ({ double t70482 = std::fabs(num(get(o_37047, NM(7), SITE(43611)))); (t70482 - Jmin(0.05, (num(get(o_37047, NM(126), SITE(43612))) * 0.5))); }); f4539(t70484, ({ Value t70483 = get(o_37047, NM(8), SITE(43613)); (num(t70483) - (num(get(o_37047, NM(126), SITE(43614))) * 0.45)); }), 1.0, undefined, V3_36139, len2_36101, E2_36089); })); Value x_37048 = element(t70485, 0.0); Value y_37049 = element(t70485, 1.0); Value z_37050 = element(t70485, 2.0);
(void)({ const Value t70486 = tails2_36144; ({ const Value t70487[] = {made(SHAPE(656), {TX(2517), x_37048, y_37049, Value(Jmin(0.05, (num(get(o_37047, NM(126), SITE(43615))) * 0.5))), z_37050})}; invoke(t70486, NM(2), SITE(43616), t70487, uint32_t(1)); }); });
}
}
return made(SHAPE(657), {({ const Value t70488 = gl_36087; ({ const Value t70489[] = {TX(2518), ({ const Value t70490[] = {V3_36139}; construct(global(NM(510), SITE(43617)), t70490, uint32_t(1)); })}; invoke(t70488, NM(1730), SITE(43618), t70489, uint32_t(2)); }); }), tex2_36141, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_36101) / 100.0)), Value((num(w_36099) / 100.0)), Value((h4_36100 / 100.0)), Value(!!truthy(get(E2_36089, NM(634), SITE(43619)))), hood_36118->v, lid6_36134, ({ const Value t70491 = body3_36090; ({ const Value t70492[] = {Value(function(w4545, "", 1, {}, 2))}; invoke(t70491, NM(16), SITE(43620), t70492, uint32_t(1)); }); }), ({ const Value t70494 = ({ const Value t70493 = trim_36091->v; truthy(t70493) ? t70493 : body3_36090; }); ({ const Value t70495[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t70494, NM(16), SITE(43621), t70495, uint32_t(1)); }); }), tails2_36144, f4540(notef_36113, (-1.0), V3_36139, len2_36101, E2_36089), ({ const Value t70496 = get(side7_36088, NM(580), SITE(43622)); ({ const Value t70497[] = {Value(function(w4547, "", 1, {len2_36101}, 2))}; invoke(t70496, NM(16), SITE(43623), t70497, uint32_t(1)); }); }), Value(function(w4548, "free", 0, {gl_36087, tex2_36141}, 2))});
}
// top2 113169
Value f4401(double m4_36195, Value Ol_36109, Value len2_36101) { Globals& G = *now_; 
return element(({ const Value t70557 = Ol_36109; ({ const Value t70558[] = {({ const Value t70559[] = {Value((num(len2_36101) - m4_36195)), Value(1.0), Value((num(len2_36101) - 1.0))}; call(G.clamp4_220, undefined, t70559, uint32_t(3)); })}; invoke(t70557, NM(53), SITE(43657), t70558, uint32_t(1)); }); }), 0.0);
}
// function 113452
Value w4463(const Call& c) { (void)c;   const Value skin3_36357 = c.fn->held_()[0];  Value p_36516 = c[0]; 
return Value(({ Value t70888 = ({ const Value t70886 = skin3_36357; ({ const Value t70887[] = {element(p_36516, 1.0)}; invoke(t70886, NM(359), SITE(43809), t70887, uint32_t(1)); }); }); (num(t70888) - num(element(p_36516, 2.0))); }));
}
// function 113593
Value w4498(const Call& c) { (void)c;   const Value p_36666 = c.fn->held_()[0]; const double X_36668 = num(c.fn->held_()[1]); const Value w1_36670 = c.fn->held_()[2]; const double kS_36103 = num(c.fn->held_()[3]); const double S37_36095 = num(c.fn->held_()[4]); const double sideY_36104 = num(c.fn->held_()[5]); const double TT_36097 = num(c.fn->held_()[6]);  Value v_36715 = c[0]; 
return (truthy(get(p_36666, NM(632), SITE(43861))) ? ({ Value t71016 = element(v_36715, 2.0); f4418(t71016, ({ Value t71015 = get(p_36666, NM(632), SITE(43859)); add(t71015, Value(({ double t71014 = ((num(element(v_36715, 0.0)) - X_36668) / num(w1_36670)); (t71014 * num(({ const Value t71013 = get(p_36666, NM(217), SITE(43860)); truthy(t71013) ? t71013 : Value(0.0); }))); }))); }), kS_36103, S37_36095, sideY_36104, TT_36097); }) : listed({Value(0.0), Value(0.0)}));
}
// stride2 137621
Value f4705(Value p_37955, Value amp_37956, Value run9_37957, Value o_37958) { Globals& G = *now_; 
double L3_37959 = ((truthy(run9_37957) ? G.RUNLONG_4229 : G.LONG6_4228) * num(amp_37956));
(void)({ const Value t73307 = (truthy(run9_37957) ? Value((0.855 - (0.03 * std::cos(({ double t73304 = ((num(p_37955) - 0.14) * 2.0); (t73304 * G.TAU62_4198); }))))) : ({ const Value t73305[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t73306 = ((num(p_37955) - 0.3) * 2.0); (t73306 * G.TAU62_4198); }))))), Value(Jmin(1.0, num(amp_37956)))}; call(G.mix13_4204, undefined, t73305, uint32_t(3)); })); put(o_37958, Value(0.0), t73307); t73307; });
{ double s2_37960 = 0.0;
for (; (s2_37960 < 2.0); (s2_37960 = (s2_37960 + 1.0))) {
{
Value c2_37961 = add(p_37955, Value((s2_37960 * 0.5))); double b_37962 = (3.0 + (s2_37960 * 3.0));
(void)f4703(c2_37961, Value(L3_37959), amp_37956, run9_37957);
(void)({ const Value t73309 = element(G._f_4240, 0.0); put(o_37958, Value(b_37962), t73309); t73309; });
(void)({ const Value t73310 = element(G._f_4240, 1.0); put(o_37958, Value((b_37962 + 1.0)), t73310); t73310; });
(void)({ const Value t73311 = element(G._f_4240, 2.0); put(o_37958, Value((b_37962 + 2.0)), t73311); t73311; });
double w_37963 = std::cos(({ Value t73312 = add(c2_37961, Value(0.53)); (num(t73312) * G.TAU62_4198); })); double ua_37964 = ({ double t73313 = (truthy(run9_37957) ? (5.0 + (34.0 * w_37963)) : ((-4.0) + ((17.0 * w_37963) * num(amp_37956)))); (t73313 * G.D5_4199); }); double el2_37965 = ({ double t73314 = (truthy(run9_37957) ? (88.0 + (14.0 * w_37963)) : (20.0 + ((11.0 * w_37963) * num(amp_37956)))); (t73314 * G.D5_4199); }); double h4_37966 = (9.0 + (s2_37960 * 2.0));
(void)({ const double t73316 = ({ double t73315 = (G.UA_4222 * std::sin(ua_37964)); (t73315 + (G.FA_4223 * std::sin((ua_37964 + el2_37965)))); }); put(o_37958, Value(h4_37966), Value(t73316)); t73316; });
(void)({ const double t73318 = ({ double t73317 = ((-G.UA_4222) * std::cos(ua_37964)); (t73317 - (G.FA_4223 * std::cos((ua_37964 + el2_37965)))); }); put(o_37958, Value((h4_37966 + 1.0)), Value(t73318)); t73318; });
}
} }
(void)({ const double t73320 = ({ double t73319 = (truthy(run9_37957) ? 12.0 : 2.5); (t73319 * G.D5_4199); }); put(o_37958, Value(1.0), Value(t73320)); t73320; });
(void)({ const double t73321 = 0.0; put(o_37958, Value(2.0), Value(t73321)); t73321; });
return undefined;
}
Value w4705(const Call& c) { (void)c;  return Value(f4705(c[0], c[1], c[2], c[3])); }
// function 151016
Value w4814(const Call& c) { (void)c;   const Value c2_38651 = c.fn->held_()[0]; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38655 = c.fn->held_()[2]; Box* canHave2_38594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_38659 = c.fn->held_()[4];  Value f3_38671 = c[0]; 
return ({ const Value t74666 = f4812(f3_38671, canHave2_38594, place9_38659); !truthy(t74666) ? t74666 : Value(!truthy(({ const Value t74664 = get(c2_38651, NM(1906), SITE(46068)); ({ const Value t74665[] = {Value(function(w4815, "", 1, {f3_38671, Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), b_38655}, 2))}; invoke(t74664, NM(55), SITE(46069), t74665, uint32_t(1)); }); }))); });
}
// start3 151026
Value f4876(Value s2_38840, Value c2_38841, Value e_38842, Box* bodily_38614, Box* OWNED2_38613, Box* FAULTS2_38556) { 
(void)f4874(c2_38841, bodily_38614, OWNED2_38613, FAULTS2_38556);
(void)({ const Value t75138 = ({ const Value t75136 = get(s2_38840, NM(1929), SITE(46590)); ({ const Value t75137[] = {Value(function(w4877, "", 1, {c2_38841}, 2))}; invoke(t75136, NM(52), SITE(46591), t75137, uint32_t(1)); }); }); set(s2_38840, NM(1929), t75138, SITE(46592)); t75138; });
(void)({ const Value t75142 = made(SHAPE(719), {get(e_38842, NM(135), SITE(46593)), e_38842, Value(array()), Value(!!truthy(({ Value t75140; t75140 = ({ const Value t75141 = get(e_38842, NM(1093), SITE(46594)); if (t75141.none()) goto L75139; get(t75141, NM(635), SITE(46595)); }); L75139: t75140; }))), Value(array())}); set(c2_38841, NM(449), t75142, SITE(46596)); t75142; });
return undefined;
}
// function 151211
Value w4905(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_38555 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_38928 = c[0]; Value x_38929 = c[1]; 
return ({ Value t75442 = add(n3_38928, get(x_38929, NM(477), SITE(46830))); add(t75442, Value(({ double t75441 = ({ Value t75440 = get(x_38929, NM(1952), SITE(46831)); (num(t75440) * G.HOURS3_4567); }); (t75441 * num(get(get(HANDS2_38555->v, NM(1973), SITE(46832)), NM(1587), SITE(46833)))); }))); });
}
// newCareer 152792
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value t75872 = c[0]; if (t75872.undef()) t75872 = Value(1.0); Value seed2_39136 = t75872; Value t75873 = c[1]; if (t75873.undef()) t75873 = Value(object()); const Value t75874 = t75873; needObject(t75874); Value t75875 = get(t75874, NM(422), SITE(47287)); if (t75875.undef()) t75875 = Value(2.0); Value level2_39137 = t75875; Value t75876 = get(t75874, NM(64), SITE(47288)); if (t75876.undef()) t75876 = TX(2); Value name_39138 = t75876; Value t75877 = get(t75874, NM(1186), SITE(47289)); if (t75877.undef()) t75877 = TX(3005); Value begin4_39139 = t75877; Value t75878 = get(t75874, NM(930), SITE(47290)); if (t75878.undef()) t75878 = ({ const Value t75879 = element(made(SHAPE(744), {Value(3600.0), Value(8000.0)}), begin4_39139); truthy(t75879) ? t75879 : Value(5000.0); }); Value start3_39140 = t75878; Value t75880 = get(t75874, NM(1871), SITE(47291)); if (t75880.undef()) t75880 = Value(5.0); Value fame_39141 = t75880; 
Value s2_39142 = made(SHAPE(745), {Value(G.VERSION_4592), seed2_39136, Value(double(i32((num(seed2_39136) * 2654435761.0)) | i32(0.0))), name_39138, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_39140, fame_39141, Value(25.0), level2_39137, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(746), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t75881(({ const Value t75883 = global(NM(50), SITE(47292)); ({ const Value t75884[] = {G.RIVALS_4663}; invoke(t75883, NM(51), SITE(47293), t75884, uint32_t(1)); }); })); t75881.next();) { const Value t75882 = listOf(t75881.now()); Value id_39146 = element(t75882, 0.0); Value r_39147 = element(t75882, 1.0);
(void)({ Value t75886 = get(s2_39142, NM(1945), SITE(47295)); ({ const Value t75885 = made(SHAPE(747), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_39147, NM(2014), SITE(47294)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t75886, id_39146, t75885); t75885; }); });
}
Value f3_39143 = ({ const Value t75887[] = {s2_39142, G.FIRST4_4666}; call(G.shuffle_4607, undefined, t75887, uint32_t(2)); }); Value l_39144 = ({ const Value t75888[] = {s2_39142, G.LAST_4667}; call(G.shuffle_4607, undefined, t75888, uint32_t(2)); });
Box* n3_39145 = box(Value(0.0));
for (Walk t75889(({ const Value t75890 = global(NM(50), SITE(47296)); ({ const Value t75891[] = {G.CLASSES_4646}; invoke(t75890, NM(442), SITE(47297), t75891, uint32_t(1)); }); })); t75889.next();) { Value c2_39148 = t75889.now();
(void)({ Value t75895 = get(s2_39142, NM(1939), SITE(47300)); ({ const Value t75894 = ({ const Value t75892 = global(NM(154), SITE(47298)); ({ const Value t75893[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w4977, "", 2, {c2_39148, Value(reinterpret_cast<uint64_t>(n3_39145), 0), f3_39143, l_39144, s2_39142}, 2))}; invoke(t75892, NM(100), SITE(47299), t75893, uint32_t(2)); }); }); put(t75895, c2_39148, t75894); t75894; }); });
}
(void)({ const Value t75898 = ({ const Value t75896 = global(NM(50), SITE(47301)); ({ const Value t75897[] = {G.CLASSES_4646}; invoke(t75896, NM(442), SITE(47302), t75897, uint32_t(1)); }); }); ({ const Value t75899[] = {Value(function(w4978, "", 1, {s2_39142}, 2))}; invoke(t75898, NM(21), SITE(47303), t75899, uint32_t(1)); }); });
(void)({ const Value t75900 = listed({f5029(s2_39142, Value(19.0), undefined), f5029(s2_39142, Value(14.0), undefined), f5029(s2_39142, Value(22.0), Value(0.2)), (equal(begin4_39139, TX(3006)) ? f5031(f5029(s2_39142, Value(9.0), Value(0.6)), 7400.0) : f5029(s2_39142, Value(9.0), Value(0.15))), f5029(s2_39142, Value(61.0), undefined)}); set(s2_39142, NM(1727), t75900, SITE(47304)); t75900; });
if (equal(begin4_39139, TX(3007))) {
{
Value c2_39154 = f4981(s2_39142, Value(19.0), Value(0.75));
(void)({ const Value t75901 = global(NM(50), SITE(47305)); ({ const Value t75902[] = {c2_39154, made(SHAPE(748), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(749), {TX(3008), Value(64.0)}), listed({made(SHAPE(692), {TX(763), Value(false)})})})}; invoke(t75901, NM(427), SITE(47306), t75902, uint32_t(2)); }); });
(void)({ const Value t75903 = get(s2_39142, NM(1389), SITE(47307)); ({ const Value t75904[] = {c2_39154}; invoke(t75903, NM(2), SITE(47308), t75904, uint32_t(1)); }); });
}
}
if (equal(begin4_39139, TX(3006))) {
(void)({ const Value t75905 = made(SHAPE(750), {Value(3400.0), Value(3000.0)}); set(s2_39142, NM(1954), t75905, SITE(47309)); t75905; });
}
(void)f5038(s2_39142);
(void)({ const Value t75906[] = {s2_39142, (equal(begin4_39139, TX(3007)) ? TX(3009) : (equal(begin4_39139, TX(3006)) ? TX(3010) : ({ const Value t75907[] = {s2_39142, TX(205), listed({TX(3011), TX(3012), TX(3013)})}; call(G.say2_4608, undefined, t75907, uint32_t(3)); })))}; call(G.note_4676, undefined, t75906, uint32_t(2)); });
return s2_39142;
}
// function 153142
Value w5009(const Call& c) { (void)c;   const Value s2_39274 = c.fn->held_()[0]; const Value now4_39276 = c.fn->held_()[1];  Value id_39281 = c[0]; 
return Value(less(get(element(get(s2_39274, NM(1945), SITE(47617)), id_39281), NM(922), SITE(47618)), now4_39276, 2));
}
// function 153571
Value w5069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39491 = c.fn->held_()[0];  Value x_39492 = c[0]; 
return Value(!equal(get(({ Value t77039 = G.FAULTS_4632; element(t77039, get(x_39492, NM(181), SITE(48261))); }), NM(1783), SITE(48262)), p_39491));
}
// function 155200
Value w5139(const Call& c) { (void)c;     Value x_39769 = c[0]; 
return ({ const Value t78365 = regex(TX(3495), ""); ({ const Value t78366[] = {x_39769}; invoke(t78365, NM(210), SITE(49679), t78366, uint32_t(1)); }); });
}
// function 156597
Value w5268(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40187 = c[0]; 
return ({ const Value t79633[] = {p2_40187}; call(G.radio_1534, undefined, t79633, uint32_t(1)); });
}
// function 157544
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40483 = c.fn->held_()[0];  Value p2_40490 = c[0]; 
(void)({ const Value t80223 = p2_40490; ({ const Value t80224[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80223, NM(315), SITE(51082), t80224, uint32_t(3)); }); });
(void)({ const Value t80225[] = {p2_40490, Value(Jmax(0.14, (num(y_40483) - 0.035))), Value(0.3)}; call(G.jack_1507, undefined, t80225, uint32_t(3)); });
(void)({ const Value t80226[] = {p2_40490, Value(Jmax(0.14, (num(y_40483) - 0.035)))}; call(G.wood3_4936, undefined, t80226, uint32_t(2)); });
return undefined;
}
// function 157993
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40623 = c[0]; 
return ({ const Value t80597[] = {p2_40623, made(SHAPE(859), {TX(4043), TX(4044)})}; call(G.under8_4971, undefined, t80597, uint32_t(2)); });
}
// function 158353
Value w5411(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40689 = c[0]; 
return ({ const Value t80754[] = {p3_40689, Value(0.14), TX(4070)}; call(G.spanner_1527, undefined, t80754, uint32_t(3)); });
}
// function 158788
Value w5450(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value D9_40806 = c.fn->held_()[1];  Value p2_40860 = c[0]; 
(void)({ const Value t81158 = p2_40860; ({ const Value t81159[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t81160[] = {get(D9_40806, NM(1054), SITE(51595))}; call(dim12_40808, undefined, t81160, uint32_t(1)); })}; invoke(t81158, NM(126), SITE(51596), t81159, uint32_t(5)); }); });
(void)({ const Value t81161 = p2_40860; ({ const Value t81162[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t81163[] = {get(D9_40806, NM(1054), SITE(51597))}; call(dim12_40808, undefined, t81163, uint32_t(1)); })}; invoke(t81161, NM(126), SITE(51598), t81162, uint32_t(5)); }); });
return undefined;
}
// function 159633
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40967 = c.fn->held_()[0];  Value p2_41037 = c[0]; 
if (truthy(({ const Value t81907[] = {H6_40967, TX(4175)}; call(G.has8_5047, undefined, t81907, uint32_t(2)); }))) {
{
(void)({ const Value t81908 = p2_41037; ({ const Value t81909[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4269)}; invoke(t81908, NM(126), SITE(51958), t81909, uint32_t(5)); }); });
if (less(get(p2_41037, NM(135), SITE(51959)), Value(40.0), 1)) {
{ double a2_41039 = 0.06;
for (; (a2_41039 < 1.24); (void)(a2_41039 = (a2_41039 + 0.08))) {
{ double b_41040 = 0.06;
for (; (b_41040 < 0.76); (void)(b_41040 = (b_41040 + 0.08))) {
(void)({ const Value t81912 = p2_41037; ({ const Value t81913[] = {Value(a2_41039), Value(b_41040), Value(0.011), Value(0.011), TX(4270), Value(0.0)}; invoke(t81912, NM(126), SITE(51960), t81913, uint32_t(6)); }); });
} }
} }
}
Value n3_41038 = ({ const Value t81914[] = {Value(std::floor(((num(get(H6_40967, NM(1966), SITE(51961))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_5030, undefined, t81914, uint32_t(3)); });
{ double i_41041 = 0.0;
for (; (i_41041 < 11.0); (i_41041 = (i_41041 + 1.0))) {
{
double a2_41042 = (0.08 + (i_41041 * 0.072)); double L3_41043 = (0.13 + (i_41041 * 0.017));
if ((i_41041 == 3.0)) {
{
(void)({ const Value t81916 = p2_41037; ({ const Value t81917[] = {Value(a2_41042), Value((0.68 - L3_41043)), Value(function(w5514, "", 1, {Value(L3_41043)}, 2))}; invoke(t81916, NM(431), SITE(51962), t81917, uint32_t(3)); }); });
(void)({ const Value t81918 = p2_41037; ({ const Value t81919[] = {TX(4271), Value(a2_41042), Value(((0.69 - L3_41043) - 0.06)), Value(0.035), TX(4170)}; invoke(t81918, NM(122), SITE(51963), t81919, uint32_t(5)); }); });
}
} else {
if (({ double t81920 = i_41041; less(Value(t81920), add(n3_41038, Value(1.0)), 0); })) {
(void)({ const Value t81921 = p2_41037; ({ const Value t81922[] = {Value(a2_41042), Value((0.68 - L3_41043)), Value(function(w5516, "", 1, {Value(L3_41043)}, 2))}; invoke(t81921, NM(431), SITE(51964), t81922, uint32_t(3)); }); });
} else {
(void)({ const Value t81923 = p2_41037; ({ const Value t81924[] = {Value(a2_41042), Value((0.68 - L3_41043)), Value(function(w5517, "", 1, {Value(L3_41043)}, 2))}; invoke(t81923, NM(431), SITE(51965), t81924, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t81925 = p2_41037; ({ const Value t81926[] = {Value(1.0), Value(0.3), Value(function(w5519, "", 1, {}, 2))}; invoke(t81925, NM(431), SITE(51966), t81926, uint32_t(3)); }); });
(void)({ const Value t81927 = p2_41037; ({ const Value t81928[] = {Value(1.14), Value(0.32), Value(function(w5520, "", 1, {}, 2))}; invoke(t81927, NM(431), SITE(51967), t81928, uint32_t(3)); }); });
(void)({ const Value t81929 = p2_41037; ({ const Value t81930[] = {Value(0.5), Value(0.16), Value(function(w5521, "", 1, {}, 2))}; invoke(t81929, NM(431), SITE(51968), t81930, uint32_t(3)); }); });
(void)({ const Value t81931 = p2_41037; ({ const Value t81932[] = {TX(4272), Value(0.3), Value(0.06), Value(0.035), TX(4170)}; invoke(t81931, NM(122), SITE(51969), t81932, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t81933 = p2_41037; ({ const Value t81934[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3981), Value(0.03)}; invoke(t81933, NM(255), SITE(51970), t81934, uint32_t(3)); }); });
for (Walk t81935(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t81935.next();) { const Value t81936 = listOf(t81935.now()); Value a2_41050 = element(t81936, 0.0); Value L3_41051 = element(t81936, 1.0);
{
(void)({ const Value t81937 = p2_41037; ({ const Value t81938[] = {listed({listed({a2_41050, Value(0.5)}), listed({a2_41050, Value(0.46)})}), G.INK12_5033, Value(0.008)}; invoke(t81937, NM(183), SITE(51971), t81938, uint32_t(3)); }); });
(void)({ const Value t81939 = p2_41037; ({ const Value t81940[] = {a2_41050, Value((0.44 - num(L3_41051))), Value(function(w5522, "", 1, {L3_41051}, 2))}; invoke(t81939, NM(431), SITE(51972), t81940, uint32_t(3)); }); });
}
}
(void)({ const Value t81941 = p2_41037; ({ const Value t81942[] = {Value(0.7), Value(0.16), Value(function(w5523, "", 1, {}, 2))}; invoke(t81941, NM(431), SITE(51973), t81942, uint32_t(3)); }); });
(void)({ const Value t81943 = p2_41037; ({ const Value t81944[] = {Value(0.98), Value(0.2), Value(function(w5524, "", 1, {}, 2))}; invoke(t81943, NM(431), SITE(51974), t81944, uint32_t(3)); }); });
}
}
return undefined;
}
// shedTruck 160722
Value w5573(const Call& c) { Globals& G = *now_; (void)c;     const Value t82374 = c[0]; needObject(t82374); Value P14_41202 = get(t82374, NM(630), SITE(52196)); 
Value X_41203 = add(get(P14_41202, NM(128), SITE(52197)), Value(0.1)); Value r_41204 = ({ const Value t82375[] = {TX(2769), add(X_41203, Value(1.3))}; construct(G.Way2_4924, t82375, uint32_t(2)); }); Value y_41205 = ({ const Value t82376[] = {TX(2873), Value((num(X_41203) - 2.3))}; construct(G.Way2_4924, t82376, uint32_t(2)); });
(void)({ const Value t82387 = ({ const Value t82385 = ({ const Value t82383 = ({ const Value t82381 = ({ const Value t82379 = ({ const Value t82377 = r_41204; ({ const Value t82378[] = {Value((-1.0))}; invoke(t82377, NM(641), SITE(52198), t82378, uint32_t(1)); }); }); ({ const Value t82380[] = {TX(762), Value(3.0)}; invoke(t82379, NM(920), SITE(52199), t82380, uint32_t(2)); }); }); ({ const Value t82382[] = {TX(3927), Value(1.3), made(SHAPE(879), {made(SHAPE(880), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82381, NM(920), SITE(52200), t82382, uint32_t(3)); }); }); ({ const Value t82384[] = {TX(919), Value(9.0)}; invoke(t82383, NM(920), SITE(52201), t82384, uint32_t(2)); }); }); ({ const Value t82386[] = {TX(792), Value(40.0)}; invoke(t82385, NM(920), SITE(52202), t82386, uint32_t(2)); }); }); invoke(t82387, NM(75), SITE(52203), nullptr, uint32_t(0)); });
(void)({ const Value t82398 = ({ const Value t82396 = ({ const Value t82394 = ({ const Value t82392 = ({ const Value t82390 = ({ const Value t82388 = y_41205; ({ const Value t82389[] = {Value((num(X_41203) - 1.42)), Value(0.9)}; invoke(t82388, NM(916), SITE(52204), t82389, uint32_t(2)); }); }); ({ const Value t82391[] = {Value(1.0)}; invoke(t82390, NM(641), SITE(52205), t82391, uint32_t(1)); }); }); ({ const Value t82393[] = {TX(61), Value(4.0)}; invoke(t82392, NM(920), SITE(52206), t82393, uint32_t(2)); }); }); ({ const Value t82395[] = {TX(790), Value(1.2), made(SHAPE(879), {made(SHAPE(608), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t82394, NM(920), SITE(52207), t82395, uint32_t(3)); }); }); ({ const Value t82397[] = {TX(4357), Value(40.0)}; invoke(t82396, NM(920), SITE(52208), t82397, uint32_t(2)); }); }); invoke(t82398, NM(75), SITE(52209), nullptr, uint32_t(0)); });
return made(SHAPE(881), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5574, "view", 1, {X_41203}, 2)), listed({listed({Value(0.3), TX(2769), TX(4363)}), listed({Value(7.7), TX(2769), TX(4364)}), listed({Value(12.2), TX(2769), TX(4365)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(11.73), TX(1016), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(451), Value(0.0), Value(0.1)})}), Value(function(w5575, "at", 1, {r_41204, y_41205, X_41203}, 0))});
}
// at 161011
Value w5648(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41411 = c.fn->held_()[0]; const Value X_41415 = c.fn->held_()[1]; const Value P14_41410 = c.fn->held_()[2]; const Value d_41409 = c.fn->held_()[3]; const double dies_41413 = num(c.fn->held_()[4]); const Value pitch_41416 = c.fn->held_()[5]; const double len2_41414 = num(c.fn->held_()[6]);  Value t_41419 = c[0]; 
double dx_41420 = f5646(t_41419); Value m3_41421 = ({ Value t82813 = listed({listed({Value(0.0), get(G16_41411, NM(128), SITE(52469)), TX(61), made(SHAPE(899), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41411, NM(128), SITE(52470))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(6.4), X_41415, TX(988), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), X_41415, TX(792), made(SHAPE(183), {Value((-1.0))})})}); f5320(t_41419, TX(2873), t82813, Value(object())); }); Value h4_41422 = ({ Value t82814 = listed({listed({Value(0.0), add(get(P14_41410, NM(300), SITE(52471)), Value(0.5)), TX(61)}), listed({Value(5.0), add(get(P14_41410, NM(300), SITE(52472)), Value(0.5)), TX(61)}), listed({Value(8.0), add(X_41415, Value(0.8)), TX(919), made(SHAPE(104), {TX(4403)})})}); f5320(t_41419, TX(4332), t82814, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(h4_41422, NM(113), SITE(52473)), TX(919))) {
{
(void)eraseName(h4_41422, NM(57));
}
}
return made(SHAPE(900), {({ Obj* t82815 = object(8); t82815->put(NM(237), Value(dx_41420)); t82815->put(NM(1100), Value(less(t_41419, Value(4.5), 0))); t82815->put(NM(543), Value((dx_41420 / num(get(get(G16_41411, NM(359), SITE(52474)), NM(126), SITE(52475)))))); t82815->put(NM(470), Value((dx_41420 / num(get(get(G16_41411, NM(359), SITE(52476)), NM(126), SITE(52477)))))); t82815->put(NM(458), Value(0.0)); copyInto(t82815, ({ const Value t82816[] = {d_41409}; call(G.low7_5105, undefined, t82816, uint32_t(1)); })); t82815->put(NM(72), Value(true)); t82815->put(NM(2212), Value((less(t_41419, Value(dies_41413), 0) ? (0.014 * std::sin((num(t_41419) * 60.0))) : 0.0))); Value{t82815}; }), ({ const Value t82817 = listed({(truthy(get(m3_41421, NM(926), SITE(52478))) ? null : m3_41421), h4_41422}); ({ const Value t82818[] = {global(NM(501), SITE(52479))}; invoke(t82817, NM(52), SITE(52480), t82818, uint32_t(1)); }); }), listed({({ const Value t82819[] = {d_41409, G16_41411, pitch_41416, Value(dx_41420), Value(0.0), made(SHAPE(906), {Value((0.9 * (1.0 - num(({ const Value t82820[] = {t_41419, Value(4.0), Value(10.0)}; call(G.S19_5083, undefined, t82820, uint32_t(3)); })))))})}; call(G.ghost_5108, undefined, t82819, uint32_t(6)); })}), Value(function(w5649, "fx", 2, {G16_41411, t_41419, Value(len2_41414), Value(dx_41420)}, 2)), listed({Value(function(w5650, "", 1, {h4_41422}, 2))})});
}
// function 161107
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41516 = c.fn->held_()[0]; const Value t_41525 = c.fn->held_()[1];  Value p_41535 = c[0]; 
return ({ const Value t83005[] = {p_41535, Value((num(get(P14_41516, NM(12), SITE(52621))) - 0.3)), add(get(P14_41516, NM(300), SITE(52622)), Value(0.3)), t_41525}; call(G.ridge2_1575, undefined, t83005, uint32_t(4)); });
}
// function 161703
Value w5823(const Call& c) { (void)c;   const Value t_42044 = c.fn->held_()[0];  Value p2_42050 = c[0]; 
(void)({ const Value t83954 = p2_42050; ({ const Value t83955[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t83956 = p2_42050; ({ const Value t83957[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4507)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4508)})}; invoke(t83956, NM(236), SITE(53194), t83957, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t83954, NM(126), SITE(53195), t83955, uint32_t(7)); }); });
(void)({ const Value t83958 = p2_42050; ({ const Value t83959[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3831)}; invoke(t83958, NM(126), SITE(53196), t83959, uint32_t(5)); }); });
if (less(t_42044, Value(2.2), 1)) {
(void)({ const Value t83960 = p2_42050; ({ const Value t83961[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3772), Value(0.025)}; invoke(t83960, NM(183), SITE(53197), t83961, uint32_t(3)); }); });
}
return undefined;
}
// function 161835
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_42166 = num(c.fn->held_()[0]); const double y02_42152 = num(c.fn->held_()[1]); const double y12_42153 = num(c.fn->held_()[2]); const Value t_42159 = c.fn->held_()[3]; const Value y_42164 = c.fn->held_()[4]; const double F6_42150 = num(c.fn->held_()[5]);  Value p2_42170 = c[0]; 
return ({ const Value t84147[] = {p2_42170, Value((num((truthy(jack2_42166) ? ({ const Value t84148[] = {Value(y02_42152), Value(y12_42153), ({ const Value t84149[] = {t_42159, Value(7.9), Value(8.4)}; call(G.S21_5141, undefined, t84149, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84148, uint32_t(3)); }) : y_42164)) - F6_42150))}; call(G.boxjack_1521, undefined, t84147, uint32_t(2)); });
}
// function 164098
Value w5878(const Call& c) { (void)c;   const Value cx_42298 = c.fn->held_()[0]; const Value cy_42299 = c.fn->held_()[1];  Value a2_42305 = c[0]; Value r_42306 = c[1]; 
return listed({add(cx_42298, Value((std::cos(num(a2_42305)) * num(r_42306)))), add(cy_42299, Value((std::sin(num(a2_42305)) * num(r_42306))))});
}
// function 164405
Value w5918(const Call& c) { (void)c;   const Value q3_42489 = c.fn->held_()[0];  Value o2_42490 = c[0]; 
return Value(({ Value t84783 = get(o2_42490, NM(49), SITE(53793)); equal(t84783, get(q3_42489, NM(49), SITE(53794))); }));
}
// party 164535
Value f5953(Value c2_42608, Value d_42609) { Globals& G = *now_; 
const Value t84905 = c2_42608; needObject(t84905); Value P14_42610 = get(t84905, NM(630), SITE(53881)); Value G16_42611 = get(t84905, NM(425), SITE(53882)); Value a2_42612 = ({ const Value t84906[] = {P14_42610, Value(2.2)}; call(G.spot5_5259, undefined, t84906, uint32_t(2)); }); double tall2_42613 = (((less(get(G16_42611, NM(2176), SITE(53883)), Value(1.3), 1) || less(get(G16_42611, NM(428), SITE(53884)), Value(1.6), 1)) || equal(get(G16_42611, NM(428), SITE(53885)), Value(true))) ? 0.0 : 1.0); double len2_42614 = 13.8; double A3_42615 = 5.3; double B12_42616 = 8.3; Value table10_42617 = add(a2_42612, Value(0.98)); Value view10_42618 = listed({Value((num(add(add(get(G16_42611, NM(534), SITE(53886)), a2_42612), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(881), {Value(len2_42614), listed({Value(A3_42615), Value(B12_42616)}), Value(function(w5954, "view", 1, {Value(A3_42615), Value(B12_42616), P14_42610, view10_42618}, 2)), listed({listed({Value(0.6), TX(2877), TX(4591)}), listed({Value(2.2), TX(2879), TX(4598)}), listed({Value((B12_42616 + 0.8)), TX(2878), TX(4599)})}), listed({listed({Value(0.2), TX(4586), Value((-2.0))}), listed({Value((B12_42616 + 0.9)), TX(1204), Value(3.0), Value(0.7), Value((B12_42616 + 3.0))}), listed({Value(11.8), TX(732), Value(0.0), Value(0.6)})}), Value(function(w5955, "at", 1, {Value(B12_42616), G16_42611, Value(tall2_42613), a2_42612, Value(A3_42615), table10_42617, P14_42610, d_42609}, 0))});
}
// setRival 172747
Value f6032() { Globals& G = *now_; 
Value b_42913 = ({ const Value t85786[] = {get(G.S36_5579, NM(110), SITE(54704))}; call(G.best_5608, undefined, t85786, uint32_t(1)); }); Value c2_42914 = ({ Value t85787 = G.cars5_5557; element(t85787, get(G.S36_5579, NM(110), SITE(54705))); }); Value tr_42915 = ({ const Value t85788[] = {get(G.S36_5579, NM(110), SITE(54706))}; call(G.track2_5584, undefined, t85788, uint32_t(1)); }); Value mine5_42916 = ({ const Value t85790 = ({ const bool t85789 = equal(get(G.S36_5579, NM(1754), SITE(54707)), TX(4743)); !t85789 ? Value(t85789) : b_42913; }); !truthy(t85790) ? t85790 : get(G.venue_5824, NM(350), SITE(54708)); });
(void)({ const Value t85791 = null; set(G.S36_5579, NM(2339), t85791, SITE(54709)); t85791; });
if ((!equal(get(G.S36_5579, NM(1017), SITE(54710)), TX(38)) || equal(get(G.S36_5579, NM(1754), SITE(54711)), TX(3228)))) {
{
(void)({ const Value t85792 = G.host3_5560; ({ const Value t85793[] = {TX(2795), made(SHAPE(1058), {Value((-1.0))})}; invoke(t85792, NM(2313), SITE(54712), t85793, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5579, NM(1781), SITE(54713)))) {
{
Value r_42922 = ({ Value t85796 = G.S36_5579; ({ const Value t85795 = ({ const Value t85794 = G.runs4_5831; invoke(t85794, NM(1754), SITE(54714), nullptr, uint32_t(0)); }); set(t85796, NM(2339), t85795, SITE(54715)); t85795; }); });
if (truthy(r_42922)) {
{
(void)({ const Value t85798 = ({ const Value t85797[] = {get(r_42922, NM(110), SITE(54716))}; call(G.shape10_4304, undefined, t85797, uint32_t(1)); }); set(r_42922, NM(56), t85798, SITE(54717)); t85798; });
(void)({ const Value t85801 = ({ const Value t85799[] = {get(r_42922, NM(56), SITE(54718)), ({ const Value t85800[] = {get(r_42922, NM(64), SITE(54719))}; call(G.idOf_1267, undefined, t85800, uint32_t(1)); }), null}; call(G.other_1270, undefined, t85799, uint32_t(3)); }); set(r_42922, NM(1019), t85801, SITE(54720)); t85801; });
}
}
(void)({ const Value t85802 = G.host3_5560; ({ const Value t85803[] = {TX(2795), (truthy(r_42922) ? get(r_42922, NM(2313), SITE(54721)) : made(SHAPE(1058), {Value((-1.0))}))}; invoke(t85802, NM(2313), SITE(54722), t85803, uint32_t(2)); }); });
return undefined;
}
}
Value g_42917 = (truthy(mine5_42916) ? f4771(get(b_42913, NM(980), SITE(54723)), MISSING) : ({ const Value t85804 = G.venue_5824; ({ const Value t85805[] = {({ const Value t85806[] = {f4771(get(c2_42914, NM(980), SITE(54724)), MISSING), ({ Value t85807 = G.SKILL_5611; element(t85807, get(G.S36_5579, NM(2340), SITE(54725))); })}; call(G.paced_5612, undefined, t85806, uint32_t(2)); }), get(G.S36_5579, NM(110), SITE(54726))}; invoke(t85804, NM(946), SITE(54727), t85805, uint32_t(2)); }); })); Value car3_42918 = f6012(get(G.S36_5579, NM(110), SITE(54728)), TX(38)); Value own8_42919 = (truthy(mine5_42916) ? car3_42918 : ({ Obj* t85808 = object(3); copyInto(t85808, car3_42918); t85808->put(NM(1859), get(get(c2_42914, NM(1167), SITE(54729)), NM(1859), SITE(54730))); t85808->put(NM(2301), get(c2_42914, NM(2301), SITE(54731))); Value{t85808}; })); Value pos_42920 = ({ Value t85810 = get(tr_42915, NM(1701), SITE(54732)); f4776(g_42917, t85810, ({ Value t85809 = get(tr_42915, NM(1701), SITE(54733)); add(t85809, get(tr_42915, NM(1857), SITE(54734))); })); }); Value v_42921 = (truthy(({ const Value t85813 = mine5_42916; !truthy(t85813) ? t85813 : get(b_42913, NM(0), SITE(54740)); })) ? made(SHAPE(681), {get(b_42913, NM(0), SITE(54735)), get(b_42913, NM(1860), SITE(54736))}) : ({ Value t85811 = get(own8_42919, NM(2301), SITE(54737)); Value t85812 = get(c2_42914, NM(2341), SITE(54738)); f4778(own8_42919, t85811, t85812, pos_42920, get(tr_42915, NM(1701), SITE(54739))); }));
(void)({ Value t85817 = G.S36_5579; ({ const Value t85816 = made(SHAPE(1059), {(truthy(mine5_42916) ? TX(4744) : TX(4745)), pos_42920, ({ const Value t85814[] = {get(G.S36_5579, NM(110), SITE(54741))}; call(G.shape10_4304, undefined, t85814, uint32_t(1)); }), ({ const Value t85815[] = {pos_42920, get(tr_42915, NM(1701), SITE(54742))}; call(G.crossing_4363, undefined, t85815, uint32_t(2)); })}); set(t85817, NM(2339), t85816, SITE(54743)); t85816; }); });
(void)({ const Value t85818 = G.host3_5560; ({ const Value t85819[] = {TX(2795), made(SHAPE(1060), {get(G.S36_5579, NM(110), SITE(54744)), ({ Value t85822 = get(own8_42919, NM(1858), SITE(54745)); add(t85822, Value(({ Value t85821 = get(c2_42914, NM(2341), SITE(54746)); (num(t85821) * ({ Value t85820 = get(own8_42919, NM(1839), SITE(54747)); (num(t85820) - num(get(own8_42919, NM(1858), SITE(54748)))); })); }))); }), pos_42920, get(v_42921, NM(0), SITE(54749)), get(v_42921, NM(1860), SITE(54750))})}; invoke(t85818, NM(2313), SITE(54751), t85819, uint32_t(2)); }); });
return undefined;
}
// function 174664
Value w6071(const Call& c) { (void)c;      
return f6069(TX(1163));
}
// channels 505
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     Value car3_43315 = c[0]; 
return ({ const Value t87838 = ({ const Value t87837[] = {car3_43315}; call(G.metric_53, undefined, t87837, uint32_t(1)); }); ({ const Value t87839[] = {Value(function(w6165, "", 1, {}, 2))}; invoke(t87838, NM(16), SITE(56956), t87839, uint32_t(1)); }); });
}
// pos 578
double f6178(Value q2_43385, Value low9_43372, Value top2_43369, double W8_43377) { Globals& G = *now_; 
return (num(({ const Value t87951[] = {Value(({ double t87952 = (num(q2_43385) - num(low9_43372)); (t87952 / (num(top2_43369) - num(low9_43372))); }))}; call(G.clamp_34, undefined, t87951, uint32_t(1)); })) * W8_43377);
}
// function 859
Value w6222(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43545 = c.fn->held_()[0]; const double L3_43540 = num(c.fn->held_()[1]); const double lh_43539 = num(c.fn->held_()[2]); const Value w_43537 = c.fn->held_()[3]; const double R3_43541 = num(c.fn->held_()[4]);  const Value t88296 = listOf(c[0]); Value name_43546 = element(t88296, 1.0); Value k_43547 = c[1]; 
(void)({ const Value t88297 = get(G.C_30, NM(48), SITE(57391)); set(b_43545, NM(25), t88297, SITE(57392)); t88297; });
(void)({ const Value t88298 = b_43545; ({ const Value t88299[] = {Value(L3_43540), Value((Jround((num(add(k_43547, Value(1.0))) * lh_43539)) - 1.0)), w_43537, Value(1.0)}; invoke(t88298, NM(44), SITE(57393), t88299, uint32_t(4)); }); });
(void)({ const Value t88300[] = {b_43545, name_43546, Value(((num(w_43537) - R3_43541) + 6.0)), Value(((num(k_43547) * lh_43539) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t88300, uint32_t(5)); });
return undefined;
}
// function 965
Value w6238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_43611 = c.fn->held_()[0]; const Value h4_43608 = c.fn->held_()[1]; const double foot8_43609 = num(c.fn->held_()[2]); const Value w_43607 = c.fn->held_()[3]; const double H6_43610 = num(c.fn->held_()[4]); const Value hi_43612 = c.fn->held_()[5]; const Value best2_43613 = c.fn->held_()[6];  Value b_43617 = c[0]; 
double step4_43618 = (less(get(get(self, NM(928), SITE(57539)), NM(1839), SITE(57540)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(928), SITE(57537)), NM(1839), SITE(57538)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(928), SITE(57535)), NM(1839), SITE(57536)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_43619 = step4_43618;
for (; ({ double t88481 = r_43619; less(Value(t88481), get(self, NM(2474), SITE(57541)), 0); }); (void)(r_43619 = (r_43619 + step4_43618))) {
{
(void)({ const Value t88482 = TX(1485); set(b_43617, NM(25), t88482, SITE(57542)); t88482; });
(void)({ const Value t88483 = b_43617; ({ const Value t88484[] = {({ const Value t88485[] = {Value(r_43619)}; call(X_43611, undefined, t88485, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43608) - foot8_43609))}; invoke(t88483, NM(44), SITE(57543), t88484, uint32_t(4)); }); });
bool edge5_43620 = ({ Value t88487 = ({ const Value t88486[] = {Value(r_43619)}; call(X_43611, undefined, t88486, uint32_t(1)); }); less(t88487, Value((num(w_43607) - 14.0)), 1); });
(void)({ const Value t88488[] = {b_43617, add(({ const Value t88489 = Value((r_43619 / 1000.0)); invoke(t88489, NM(984), SITE(57544), nullptr, uint32_t(0)); }), TX(2383)), (edge5_43620 ? Value((num(w_43607) - 1.0)) : ({ const Value t88490[] = {Value(r_43619)}; call(X_43611, undefined, t88490, uint32_t(1)); })), Value((num(h4_43608) - 3.0)), Value(11.0), get(G.C_30, NM(250), SITE(57545)), (edge5_43620 ? TX(9) : TX(11))}; call(G.label_52, undefined, t88488, uint32_t(7)); });
}
} }
(void)({ const Value t88491 = TX(5111); set(b_43617, NM(25), t88491, SITE(57546)); t88491; });
(void)({ const Value t88492 = b_43617; ({ const Value t88493[] = {({ const Value t88494[] = {get(get(self, NM(928), SITE(57547)), NM(1839), SITE(57548))}; call(X_43611, undefined, t88494, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43608) - foot8_43609))}; invoke(t88492, NM(44), SITE(57549), t88493, uint32_t(4)); }); });
(void)({ const Value t88495 = listed({TX(2661), TX(2664)}); ({ const Value t88496[] = {Value(function(w6239, "", 2, {Value(H6_43610), b_43617, w_43607, X_43611, hi_43612, best2_43613, self}, 2))}; invoke(t88495, NM(21), SITE(57550), t88496, uint32_t(1)); }); });
return undefined;
}
// plot3 979
Value f6241(Value d_43629, Value ys2_43630, Value c2_43631, double lw_43632, Value dash_43633, Value b_43617, Value X_43611, Value Y_43624) { 
(void)({ const Value t88508 = b_43617; ({ const Value t88509[] = {dash_43633}; invoke(t88508, NM(1122), SITE(57562), t88509, uint32_t(1)); }); });
(void)({ const Value t88510 = c2_43631; set(b_43617, NM(158), t88510, SITE(57563)); t88510; });
(void)({ const double t88511 = lw_43632; set(b_43617, NM(162), Value(t88511), SITE(57564)); t88511; });
(void)({ const Value t88512 = TX(82); set(b_43617, NM(156), t88512, SITE(57565)); t88512; });
(void)({ const Value t88513 = b_43617; invoke(t88513, NM(159), SITE(57566), nullptr, uint32_t(0)); });
(void)({ const Value t88514 = get(d_43629, NM(0), SITE(57567)); ({ const Value t88515[] = {Value(function(w6242, "", 2, {b_43617, X_43611, Y_43624, ys2_43630}, 2))}; invoke(t88514, NM(21), SITE(57568), t88515, uint32_t(1)); }); });
(void)({ const Value t88516 = b_43617; invoke(t88516, NM(163), SITE(57569), nullptr, uint32_t(0)); });
(void)({ const Value t88517 = b_43617; ({ const Value t88518[] = {Value(array())}; invoke(t88517, NM(1122), SITE(57570), t88518, uint32_t(1)); }); });
return undefined;
}
// function 2065
Value w6335(const Call& c) { (void)c;   const Value p_44239 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value W8_44245 = c.fn->held_()[2];  const Value t90045 = listOf(c[0]); Value X_44249 = element(t90045, 0.0); Value f3_44250 = element(t90045, 1.0); Value q2_44251 = element(t90045, 2.0); Value d_44252 = element(t90045, 3.0); 
return ({ const Value t90046 = p_44239; ({ const Value t90047[] = {Value((num(X_44249) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t90048[] = {f3_44250}; call(clamp52_43684, undefined, t90048, uint32_t(1)); })))), Value(5.0), ((less(d_44252, Value(0.0), 0) ? less(f3_44250, q2_44251, 0) : less(f3_44250, q2_44251, 1)) ? TX(5490) : W8_44245)}; invoke(t90046, NM(214), SITE(58488), t90047, uint32_t(5)); }); });
}
// back 2457
Value w6368(const Call& c) { (void)c; Value self = c.self;  const Value U2_43693 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value SANS3_43696 = c.fn->held_()[2];  Value p_44501 = c[0]; Value S37_44502 = c[1]; Value D9_44503 = c[2]; 
Value Y_44504 = TX(5591); Value A3_44505 = TX(5592); Value W8_44506 = TX(2486);
(void)({ const Value t90616 = p_44501; ({ const Value t90617[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t90618 = p_44501; ({ const Value t90619[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5327), TX(5593), TX(5594)}; invoke(t90618, NM(1060), SITE(58813), t90619, uint32_t(7)); }); }), TX(5228), Value(1.2)}; invoke(t90616, NM(82), SITE(58814), t90617, uint32_t(8)); }); });
for (Walk t90620(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t90620.next();) { const Value t90621 = listOf(t90620.now()); Value a2_44513 = element(t90621, 0.0); Value b_44514 = element(t90621, 1.0);
(void)({ const Value t90622 = p_44501; ({ const Value t90623[] = {a2_44513, b_44514, Value(3.8), add(a2_44513, b_44514)}; invoke(t90622, NM(2519), SITE(58815), t90623, uint32_t(4)); }); });
}
(void)({ const Value t90624 = p_44501; ({ const Value t90625[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t90626 = p_44501; ({ const Value t90627[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5595), TX(5278)}; invoke(t90626, NM(1060), SITE(58816), t90627, uint32_t(6)); }); })}; invoke(t90624, NM(231), SITE(58817), t90625, uint32_t(4)); }); });
(void)({ const Value t90628 = p_44501; ({ const Value t90629[] = {Value(76.0), Value(2.0), Value(91.0), TX(5237)}; invoke(t90628, NM(231), SITE(58818), t90629, uint32_t(4)); }); });
(void)({ const Value t90630 = p_44501; ({ const Value t90631[] = {Value(76.0), Value(2.0), Value(88.0), TX(5153), TX(5523)}; invoke(t90630, NM(680), SITE(58819), t90631, uint32_t(5)); }); });
(void)({ const Value t90632 = p_44501; ({ const Value t90633[] = {S37_44502, get(S37_44502, NM(1095), SITE(58820)), get(S37_44502, NM(288), SITE(58821)), Value(84.0), Value(5.0), TX(5596)}; invoke(t90632, NM(899), SITE(58822), t90633, uint32_t(6)); }); });
(void)({ const Value t90634 = p_44501; ({ const Value t90635[] = {S37_44502, Value(84.0), made(SHAPE(1134), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_44504, Y_44504, TX(5597)}), Value(5.0), TX(5428)})}; invoke(t90634, NM(2504), SITE(58823), t90635, uint32_t(3)); }); });
(void)({ const Value t90636 = p_44501; ({ const Value t90637[] = {S37_44502, Value(60.0), Value(17.0), Y_44504, made(SHAPE(1108), {made(SHAPE(1081), {Value(0.56), Value(0.14), Value(1.0)}), TX(5525)})}; invoke(t90636, NM(2505), SITE(58824), t90637, uint32_t(5)); }); });
(void)({ const Value t90638 = p_44501; ({ const Value t90639[] = {add(TX(5217), get(S37_44502, NM(2506), SITE(58825))), Value(76.0), Value((-26.0)), Value(7.0), TX(5598), made(SHAPE(1111), {Value(54.0)})}; invoke(t90638, NM(593), SITE(58826), t90639, uint32_t(6)); }); });
(void)({ const Value t90640 = p_44501; ({ const Value t90641[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5599), TX(5600), Value(1.0)}; invoke(t90640, NM(82), SITE(58827), t90641, uint32_t(8)); }); });
(void)({ const Value t90642 = p_44501; ({ const Value t90643[] = {get(U2_43693, NM(115), SITE(58828)), Value(100.0), Value(62.0), Value(6.4), TX(5601), made(SHAPE(108), {Value(5.0)})}; invoke(t90642, NM(593), SITE(58829), t90643, uint32_t(6)); }); });
(void)({ const Value t90644 = p_44501; ({ const Value t90645[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t90646 = p_44501; ({ const Value t90647[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5595), TX(5278)}; invoke(t90646, NM(1060), SITE(58830), t90647, uint32_t(6)); }); })}; invoke(t90644, NM(231), SITE(58831), t90645, uint32_t(4)); }); });
(void)({ const Value t90648 = p_44501; ({ const Value t90649[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5237)}; invoke(t90648, NM(231), SITE(58832), t90649, uint32_t(4)); }); });
(void)({ const Value t90650 = p_44501; ({ const Value t90651[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5153), TX(5523)}; invoke(t90650, NM(680), SITE(58833), t90651, uint32_t(5)); }); });
{ double k_44515 = 0.0;
for (; (k_44515 <= 20.0); (k_44515 = (k_44515 + 1.0))) {
{
Value w_44516 = ({ const Value t90653[] = {Value(((-60.0) + (12.0 * k_44515)))}; call(clk2_43682, undefined, t90653, uint32_t(1)); }); double c2_44517 = std::cos(num(w_44516)); double s2_44518 = std::sin(num(w_44516)); bool b_44519 = (Jmod(k_44515, 5.0) == 0.0);
(void)({ const Value t90654 = p_44501; ({ const Value t90655[] = {((k_44515 > 13.0) ? TX(5596) : A3_44505), Value((b_44519 ? 2.8 : 1.2)), Value(((-120.0) + (c2_44517 * 49.0))), Value(((-30.0) + (s2_44518 * 49.0))), Value(((-120.0) + (c2_44517 * (b_44519 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_44518 * (b_44519 ? 40.0 : 44.0))))}; invoke(t90654, NM(48), SITE(58834), t90655, uint32_t(6)); }); });
if (b_44519) {
(void)({ const Value t90656 = p_44501; ({ const Value t90657[] = {({ Value t90658 = listed({TX(10), TX(5602), TX(4593), TX(5603), TX(5604)}); element(t90658, (k_44515 / 5.0)); }), Value(((-120.0) + (c2_44517 * 29.0))), Value(((-30.0) + (s2_44518 * 29.0))), Value(11.0), A3_44505, ({ Obj* t90659 = object(2); copyInto(t90659, SANS3_43696); t90659->put(NM(2458), Value(20.0)); Value{t90659}; })}; invoke(t90656, NM(2503), SITE(58835), t90657, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90660 = p_44501; ({ const Value t90661[] = {TX(3028), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5605)}; invoke(t90660, NM(593), SITE(58836), t90661, uint32_t(5)); }); });
for (Walk t90662(listed({listed({Value((-150.0)), Value(5.0), TX(5128)}), listed({Value((-92.0)), Value(5.0), TX(5606)})})); t90662.next();) { const Value t90663 = listOf(t90662.now()); Value x_44520 = element(t90663, 0.0); Value n3_44521 = element(t90663, 1.0); Value l_44522 = element(t90663, 2.0);
{
(void)({ const Value t90664 = p_44501; ({ const Value t90665[] = {x_44520, Value(62.0), Value(27.0), ({ const Value t90666 = p_44501; ({ const Value t90667[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5595), TX(5278)}; invoke(t90666, NM(1060), SITE(58837), t90667, uint32_t(6)); }); })}; invoke(t90664, NM(231), SITE(58838), t90665, uint32_t(4)); }); });
(void)({ const Value t90668 = p_44501; ({ const Value t90669[] = {x_44520, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1138), {n3_44521, l_44522, W8_44506, TX(5178), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t90668, NM(1131), SITE(58839), t90669, uint32_t(6)); }); });
}
}
(void)({ const Value t90670 = p_44501; ({ const Value t90671[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5599), TX(5600), Value(1.0)}; invoke(t90670, NM(82), SITE(58840), t90671, uint32_t(8)); }); });
(void)f6369(TX(5607), Value((-44.0)), Value((-42.0)), 38.0, p_44501);
for (Walk t90672(get(self, NM(171), SITE(58841))); t90672.next();) { const Value t90673 = listOf(t90672.now()); Value x_44523 = element(t90673, 0.0); Value y_44524 = element(t90673, 1.0); Value s2_44525 = element(t90673, 3.0);
(void)f6369(s2_44525, x_44523, add(y_44524, Value(15.4)), 38.0, p_44501);
}
(void)({ const Value t90674 = p_44501; ({ const Value t90675[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5599), TX(5600), Value(1.0)}; invoke(t90674, NM(82), SITE(58842), t90675, uint32_t(8)); }); });
return undefined;
}
// back 2825
Value w6401(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44737 = c[0]; Value S37_44738 = c[1]; Value D9_44739 = c[2]; 
Value W8_44740 = TX(5679); Value st4_44741 = made(SHAPE(1081), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t91199 = p_44737; ({ const Value t91200[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t91201 = p_44737; ({ const Value t91202[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5470), TX(5620), TX(5617)}; invoke(t91201, NM(1060), SITE(59141), t91202, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t91199, NM(278), SITE(59142), t91200, uint32_t(5)); }); });
(void)({ const Value t91203 = p_44737; ({ const Value t91204[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5332), TX(5151), Value(1.2)}; invoke(t91203, NM(278), SITE(59143), t91204, uint32_t(5)); }); });
for (Walk t91205(listed({Value((-1.0)), Value(1.0)})); t91205.next();) { Value s2_44742 = t91205.now();
{
double X_44743 = (num(s2_44742) * 147.0);
(void)({ const Value t91206 = p_44737; ({ const Value t91207[] = {Value((X_44743 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t91208 = p_44737; ({ const Value t91209[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5653), TX(5680), TX(5681)}; invoke(t91208, NM(1060), SITE(59144), t91209, uint32_t(7)); }); }), TX(1710), Value(1.0)}; invoke(t91206, NM(82), SITE(59145), t91207, uint32_t(8)); }); });
(void)({ const Value t91210 = p_44737; ({ const Value t91211[] = {Value(X_44743), Value((-32.0)), Value(18.6), TX(5161)}; invoke(t91210, NM(231), SITE(59146), t91211, uint32_t(4)); }); });
(void)({ const Value t91212 = p_44737; ({ const Value t91213[] = {Value(X_44743), Value((-32.0)), Value(17.6), Value(1.4), TX(5682)}; invoke(t91212, NM(47), SITE(59147), t91213, uint32_t(5)); }); });
{ double k_44744 = (-2.0);
for (; (k_44744 <= 2.0); (k_44744 = (k_44744 + 1.0))) {
{
double h4_44745 = std::sqrt((256.0 - (({ double t91215 = k_44744; (t91215 * k_44744); }) * 36.0)));
(void)({ const Value t91216 = p_44737; ({ const Value t91217[] = {TX(5656), Value(2.0), Value((X_44743 - (h4_44745 * 0.96))), Value((((-32.0) + (k_44744 * 6.0)) - 3.0)), Value((X_44743 + (h4_44745 * 0.96))), Value((((-32.0) + (k_44744 * 6.0)) + 3.0))}; invoke(t91216, NM(48), SITE(59148), t91217, uint32_t(6)); }); });
}
} }
(void)({ const Value t91218 = p_44737; ({ const Value t91219[] = {Value(X_44743), Value(36.0), Value(20.0), TX(5230)}; invoke(t91218, NM(231), SITE(59149), t91219, uint32_t(4)); }); });
(void)({ const Value t91220 = p_44737; ({ const Value t91221[] = {Value(X_44743), Value(36.0), Value(19.4), Value(1.0), TX(5683)}; invoke(t91220, NM(47), SITE(59150), t91221, uint32_t(5)); }); });
(void)({ const Value t91222 = p_44737; ({ const Value t91223[] = {Value((X_44743 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t91224 = p_44737; ({ const Value t91225[] = {Value((X_44743 - 5.0)), Value(0.0), Value((X_44743 + 5.0)), Value(0.0), TX(5684), TX(5685)}; invoke(t91224, NM(1060), SITE(59151), t91225, uint32_t(6)); }); })}; invoke(t91222, NM(82), SITE(59152), t91223, uint32_t(6)); }); });
(void)({ const Value t91226 = p_44737; ({ const Value t91227[] = {TX(5686), Value(1.8), Value(X_44743), Value(20.0), Value(X_44743), Value(28.0)}; invoke(t91226, NM(48), SITE(59153), t91227, uint32_t(6)); }); });
(void)({ const Value t91228 = p_44737; ({ const Value t91229[] = {(less(s2_44742, Value(0.0), 0) ? TX(5687) : TX(5688)), Value(X_44743), Value(66.0), Value(6.0), TX(5689), made(SHAPE(1111), {Value(34.0)})}; invoke(t91228, NM(593), SITE(59154), t91229, uint32_t(6)); }); });
}
}
(void)({ const Value t91230[] = {p_44737, Value((-54.0)), Value(12.0), Value(52.0), f6255(D9_44739, TOP13_43704, bodyOf3_43694), made(SHAPE(1133), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_44741, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_43712, undefined, t91230, uint32_t(6)); });
(void)({ const Value t91231 = p_44737; ({ const Value t91232[] = {get(U2_43693, NM(115), SITE(59155)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5690)}; invoke(t91231, NM(593), SITE(59156), t91232, uint32_t(5)); }); });
(void)({ const Value t91233 = p_44737; ({ const Value t91234[] = {S37_44738, get(S37_44738, NM(1095), SITE(59157)), get(S37_44738, NM(288), SITE(59158)), Value(47.6), Value(4.6), TX(5691)}; invoke(t91233, NM(899), SITE(59159), t91234, uint32_t(6)); }); });
(void)({ const Value t91235 = p_44737; ({ const Value t91236[] = {S37_44738, Value(52.0), made(SHAPE(1107), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_44740, W8_44740, W8_44740}), TX(5692)})}; invoke(t91235, NM(2504), SITE(59160), t91236, uint32_t(3)); }); });
(void)({ const Value t91237 = p_44737; ({ const Value t91238[] = {S37_44738, Value(34.6), Value(11.0), W8_44740, made(SHAPE(1108), {st4_44741, TX(5693)})}; invoke(t91237, NM(2505), SITE(59161), t91238, uint32_t(5)); }); });
(void)({ const Value t91239 = p_44737; ({ const Value t91240[] = {add(add(TX(5168), get(S37_44738, NM(2506), SITE(59162))), TX(2667)), Value(54.0), Value((-8.0)), Value(6.0), TX(5690), made(SHAPE(1111), {Value(44.0)})}; invoke(t91239, NM(593), SITE(59163), t91240, uint32_t(6)); }); });
(void)({ const Value t91241 = get(self, NM(1152), SITE(59164)); ({ const Value t91242[] = {Value(function(w6402, "", 2, {clk2_43682, p_44737, W8_44740}, 2))}; invoke(t91241, NM(21), SITE(59165), t91242, uint32_t(1)); }); });
(void)({ const Value t91243 = p_44737; ({ const Value t91244[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5230), TX(5334), Value(0.8)}; invoke(t91243, NM(82), SITE(59166), t91244, uint32_t(8)); }); });
return undefined;
}
// water 4485
Value w6533(const Call& c) { (void)c;     Value t_45531 = c[0]; 
return Value(((num(({ const Value t92684 = get(t_45531, NM(2510), SITE(60090)); !t92684.none() ? t92684 : Value(20.0); })) - 20.0) / 110.0));
}
// function 4558
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45565 = c.fn->held_()[0];  Value f3_45570 = c[0]; Value i_45571 = c[1]; 
double x_45572 = (82.0 + (double(i32(num(i_45571)) & i32(1.0)) * 40.0)); double y_45573 = ((-31.0) + (double(i32(num(i_45571)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92798 = p_45565; ({ const Value t92799[] = {Value(x_45572), Value(y_45573), ({ const Value t92800[] = {Value(((-58.0) + (116.0 * num(({ const Value t92801[] = {f3_45570}; call(G.clamp2_96, undefined, t92801, uint32_t(1)); })))))}; call(G.clk_97, undefined, t92800, uint32_t(1)); }), TX(5200), Value(16.0), Value(2.6), TX(5797), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t92798, NM(549), SITE(60166), t92799, uint32_t(9)); }); });
(void)({ const Value t92802 = p_45565; ({ const Value t92803[] = {Value(x_45572), Value(y_45573), Value(3.4), TX(5802)}; invoke(t92802, NM(231), SITE(60167), t92803, uint32_t(4)); }); });
return undefined;
}
// function 5696
Value w6627(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46031 = c.fn->held_()[0];  Value i_46037 = c[0]; Value f3_46038 = c[1]; 
return ({ const Value t94525 = self; ({ const Value t94526[] = {p_46031, f3_46038, TX(6143)}; invoke(t94525, NM(450), SITE(61240), t94526, uint32_t(3)); }); });
}
// constructor 6419
Value w6711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46368 = c[0]; 
(void)({ const Value t95504 = ({ const Value t95503[] = {el2_46368}; construct(G.Surface_48, t95503, uint32_t(1)); }); set(self, NM(77), t95504, SITE(61899)); t95504; });
(void)({ const Value t95505 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(757), t95505, SITE(61900)); t95505; });
(void)({ const Value t95506 = null; set(self, NM(562), t95506, SITE(61901)); t95506; });
(void)({ const double t95507 = 0.0; set(self, NM(30), Value(t95507), SITE(61902)); t95507; });
(void)({ const double t95515 = ({ const double t95514 = ({ const double t95513 = ({ const double t95512 = ({ const double t95511 = ({ const double t95510 = ({ const double t95509 = ({ const double t95508 = 0.0; set(self, NM(1993), Value(t95508), SITE(61903)); t95508; }); set(self, NM(1441), Value(t95509), SITE(61904)); t95509; }); set(self, NM(363), Value(t95510), SITE(61905)); t95510; }); set(self, NM(833), Value(t95511), SITE(61906)); t95511; }); set(self, NM(2537), Value(t95512), SITE(61907)); t95512; }); set(self, NM(420), Value(t95513), SITE(61908)); t95513; }); set(self, NM(2538), Value(t95514), SITE(61909)); t95514; }); set(self, NM(115), Value(t95515), SITE(61910)); t95515; });
return self;
}
// setCar 6426
Value w6712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46369 = c[0]; Value t95516 = c[1]; if (t95516.undef()) t95516 = Value(1.0); Value limiter_46370 = t95516; 
(void)({ const Value t95517 = car3_46369; set(self, NM(928), t95517, SITE(61911)); t95517; });
(void)({ const Value t95518 = limiter_46370; set(self, NM(2539), t95518, SITE(61912)); t95518; });
Value D9_46371 = ({ const Value t95525 = (truthy(get(self, NM(107), SITE(61915))) ? G.PLAIN_132 : ({ const Value t95524 = ({ const Value t95523 = ({ const Value t95519 = G.EXTRA_136; ({ const Value t95520[] = {Value(function(w6713, "", 1, {self}, 2))}; invoke(t95519, NM(355), SITE(61913), t95520, uint32_t(1)); }); }); truthy(t95523) ? t95523 : ({ Value t95522 = G.DIALS_134; element(t95522, ({ const Value t95521[] = {get(car3_46369, NM(110), SITE(61914))}; call(G.bodyOf_87, undefined, t95521, uint32_t(1)); })); }); }); truthy(t95524) ? t95524 : G.PLAIN_132; })); set(self, NM(217), t95525, SITE(61916)); t95525; }); Value red_46372 = get(car3_46369, NM(1839), SITE(61917));
Value major_46373 = ({ const Value t95531 = ({ Value t95527; t95527 = ({ const Value t95528 = D9_46371; const Value t95529 = get(t95528, NM(2530), SITE(61918)); if (t95529.none()) goto L95526; ({ const Value t95530[] = {red_46372}; call(t95529, t95528, t95530, uint32_t(1)); }); }); L95526: t95527; }); truthy(t95531) ? t95531 : Value((less(red_46372, Value(12500.0), 1) ? 2000.0 : (less(red_46372, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_46374 = ({ const Value t95532 = get(D9_46371, NM(1503), SITE(61919)); truthy(t95532) ? t95532 : Value((less(red_46372, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_46375 = (truthy(({ const bool t95535 = ({ Value t95534 = ({ const Value t95533[] = {get(car3_46369, NM(110), SITE(61920))}; call(G.bodyOf_87, undefined, t95533, uint32_t(1)); }); !equal(t95534, get(car3_46369, NM(110), SITE(61921))); }); !t95535 ? Value(t95535) : Value(Jmod(num(major_46373), num(by3_46374))); })) ? Value(100.0) : by3_46374); Value max12_46376 = ({ const Value t95541 = ({ Value t95537; t95537 = ({ const Value t95538 = D9_46371; const Value t95539 = get(t95538, NM(288), SITE(61922)); if (t95539.none()) goto L95536; ({ const Value t95540[] = {red_46372, limiter_46370}; call(t95539, t95538, t95540, uint32_t(2)); }); }); L95536: t95537; }); truthy(t95541) ? t95541 : Value((std::ceil(((num(red_46372) * Jmax(1.1, (num(limiter_46370) * 1.05))) / num(major_46373))) * num(major_46373))); }); Value sc_46377 = ({ const Value t95542 = get(D9_46371, NM(1144), SITE(61923)); truthy(t95542) ? t95542 : Value(object()); });
(void)({ const Value t95552 = ({ Obj* t95543 = object(11); t95543->put(NM(7), Value(0.0)); t95543->put(NM(8), Value(0.0)); t95543->put(NM(126), Value(80.0)); t95543->put(NM(2500), Value((-130.0))); t95543->put(NM(2501), Value(130.0)); copyInto(t95543, sc_46377); t95543->put(NM(438), ({ const Value t95549 = ({ Value t95545; t95545 = ({ const Value t95546 = sc_46377; const Value t95547 = get(t95546, NM(438), SITE(61924)); if (t95547.none()) goto L95544; ({ const Value t95548[] = {red_46372}; call(t95547, t95546, t95548, uint32_t(1)); }); }); L95544: t95545; }); truthy(t95549) ? t95549 : null; })); t95543->put(NM(2530), major_46373); t95543->put(NM(2506), mult_46375); t95543->put(NM(288), max12_46376); t95543->put(NM(1095), ({ const Value t95551 = ({ Value t95550 = G.RED_145; element(t95550, get(car3_46369, NM(110), SITE(61925))); }); truthy(t95551) ? t95551 : red_46372; })); Value{t95543}; }); set(self, NM(598), t95552, SITE(61926)); t95552; });
(void)({ const Value t95553 = max12_46376; set(self, NM(288), t95553, SITE(61927)); t95553; });
(void)({ const bool t95554 = true; set(get(self, NM(77), SITE(61928)), NM(2358), Value(t95554), SITE(61929)); t95554; });
(void)({ const double t95555 = 0.0; set(self, NM(420), Value(t95555), SITE(61930)); t95555; });
(void)({ const Value t95556 = get(self, NM(757), SITE(61931)); invoke(t95556, NM(178), SITE(61932), nullptr, uint32_t(0)); });
(void)({ const Value t95557 = get(self, NM(562), SITE(61933)); set(self, NM(329), t95557, SITE(61934)); t95557; });
(void)({ const Value t95558 = get(self, NM(107), SITE(61935)); set(self, NM(2540), t95558, SITE(61936)); t95558; });
return undefined;
}
// on 7011
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value p_46722 = c[0]; Value v_46723 = c[1]; 
(void)({ const Value t96259[] = {p_46722, v_46723, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6341), TX(6342), Value(2.9)}; call(G.TEMPS_176, undefined, t96259, uint32_t(8)); });
return undefined;
}
// constructor 7461
Value w6832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_46915 = c[0]; 
(void)({ const Value t96616 = own8_46915; set(self, NM(94), t96616, SITE(63027)); t96616; });
(void)({ const Value t96618 = ({ const Value t96617[] = {null, Value(1.0)}; construct(G.Glass_175, t96617, uint32_t(2)); }); set(self, NM(221), t96618, SITE(63028)); t96618; });
(void)({ const double t96619 = 0.0; set(self, NM(80), Value(t96619), SITE(63029)); t96619; });
(void)({ const Value t96620 = made(SHAPE(1195), {Value(0.0), Value(0.0)}); set(self, NM(167), t96620, SITE(63030)); t96620; });
return self;
}
// fault 8077
Value w6907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47277 = c[0]; Value t_47278 = c[1]; 
(void)(t_47278 = ({ const Value t97607 = Value(toStr(t_47278)); ({ const Value t97608[] = {Value(0.0), Value(900.0)}; invoke(t97607, NM(211), SITE(63978), t97608, uint32_t(2)); }); }));
Value id_47279 = ({ const Value t97609 = t_47278; ({ const Value t97610[] = {Value(0.0), Value(120.0)}; invoke(t97609, NM(211), SITE(63979), t97610, uint32_t(2)); }); }); Value n3_47280 = add(({ const Value t97613 = ({ const Value t97611 = get(self, NM(2337), SITE(63980)); ({ const Value t97612[] = {id_47279}; invoke(t97611, NM(176), SITE(63981), t97612, uint32_t(1)); }); }); truthy(t97613) ? t97613 : Value(0.0); }), Value(1.0));
(void)({ const Value t97614 = get(self, NM(2337), SITE(63982)); ({ const Value t97615[] = {id_47279, n3_47280}; invoke(t97614, NM(179), SITE(63983), t97615, uint32_t(2)); }); });
if ((((equal(n3_47280, Value(1.0)) || equal(n3_47280, Value(10.0))) || equal(n3_47280, Value(100.0))) || equal(n3_47280, Value(1000.0)))) {
(void)({ const Value t97616 = self; ({ const Value t97617[] = {k_47277, made(SHAPE(1201), {n3_47280, t_47278})}; invoke(t97616, NM(2030), SITE(63984), t97617, uint32_t(2)); }); });
}
return undefined;
}
// Y 11605
double f7145(Value b_48368, Value y_48360, Value m3_48361) { 
return (num(y_48360) - (num(b_48368) * num(m3_48361)));
}
Value w7145(const Call& c) { (void)c; const Value y_48360 = c.fn->held_()[0]; const Value m3_48361 = c.fn->held_()[1]; return Value(f7145(c[0], y_48360, m3_48361)); }
// schnucken 12192
Value w7192(const Call& c) { (void)c;     Value K_48719 = c[0]; Value q2_48720 = c[1]; Value T4_48721 = c[2]; 
(void)({ const Value t100557 = K_48719; ({ const Value t100558[] = {q2_48720, TX(1235), made(SHAPE(1229), {Value((11.0 + double(i32((num(({ const Value t100559 = T4_48721; ({ const Value t100560[] = {Value(2.0)}; invoke(t100559, NM(126), SITE(66286), t100560, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6454), TX(6455)}), listed({TX(6456), TX(6457)}), listed({TX(6458), TX(6455)})})})}; invoke(t100557, NM(1444), SITE(66287), t100558, uint32_t(3)); }); });
if (less(get(get(K_48719, NM(171), SITE(66288)), NM(352), SITE(66289)), Value((-3.0)), 1)) {
{
Value X_48722 = ({ Value t100563 = add(get(T4_48721, NM(83), SITE(66290)), Value(21.0)); add(t100563, Value((4.0 * num(({ const Value t100561 = T4_48721; ({ const Value t100562[] = {Value(3.0)}; invoke(t100561, NM(126), SITE(66291), t100562, uint32_t(1)); }); }))))); });
(void)({ const Value t100564 = K_48719; ({ const Value t100565[] = {X_48722, get(T4_48721, NM(108), SITE(66292)), made(SHAPE(1230), {TX(6459), TX(6460), TX(742), TX(303), Value(2.0), TX(6461), TX(934), TX(61), Value((-1.0))})}; invoke(t100564, NM(125), SITE(66293), t100565, uint32_t(3)); }); });
(void)({ const Value t100566 = K_48719; ({ const Value t100567[] = {TX(513), Value(({ double t100569 = (num(X_48722) - 3.0); (t100569 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t100568 = (num(get(K_48719, NM(123), SITE(66294))) * 0.07); add(Value(t100568), get(q2_48720, NM(110), SITE(66295))); }))))))); })), get(T4_48721, NM(108), SITE(66296)), made(SHAPE(1231), {TX(6462), Value((num(get(K_48719, NM(123), SITE(66297))) * 3.0))})}; invoke(t100566, NM(944), SITE(66298), t100567, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 12381
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48834 = c[0]; Value r_48835 = c[1]; Value s2_48836 = c[2]; 
Value q2_48837 = (less(({ const Value t100868[] = {Value(1.0)}; call(r_48835, undefined, t100868, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_482 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_48838 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t100869 = P14_48834; ({ const Value t100870[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_48837}; invoke(t100869, NM(82), SITE(66440), t100870, uint32_t(5)); }); });
(void)({ const Value t100871 = P14_48834; ({ const Value t100872[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t100873 = P14_48834; ({ const Value t100874[] = {G.TILE2_486}; invoke(t100873, NM(249), SITE(66441), t100874, uint32_t(1)); }); })}; invoke(t100871, NM(245), SITE(66442), t100872, uint32_t(2)); }); });
(void)({ const Value t100875[] = {P14_48834, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_48836, Value(0.3)}; call(G.win_489, undefined, t100875, uint32_t(9)); });
(void)({ const Value t100876 = P14_48834; ({ const Value t100877[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_48837}; invoke(t100876, NM(82), SITE(66443), t100877, uint32_t(5)); }); });
(void)({ const Value t100878 = P14_48834; ({ const Value t100879[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_48837}; invoke(t100878, NM(245), SITE(66444), t100879, uint32_t(2)); }); });
(void)({ const Value t100880 = P14_48834; ({ const Value t100881[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_495}; invoke(t100880, NM(231), SITE(66445), t100881, uint32_t(4)); }); });
(void)({ const Value t100882 = P14_48834; ({ const Value t100883[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100882, NM(82), SITE(66446), t100883, uint32_t(5)); }); });
(void)({ const Value t100884[] = {P14_48834, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_48836, Value(1.0)), Value(0.3)}; call(G.win_489, undefined, t100884, uint32_t(9)); });
for (Walk t100885(listed({Value(0.0), Value(19.0)})); t100885.next();) { Value a2_48839 = t100885.now();
{
(void)({ const Value t100886 = P14_48834; ({ const Value t100887[] = {a2_48839, Value((-2.0)), Value(7.6), Value(34.0), q2_48837}; invoke(t100886, NM(82), SITE(66447), t100887, uint32_t(5)); }); });
for (Walk t100888(listed({Value(11.0), Value(22.0), Value(31.0)})); t100888.next();) { Value b_48840 = t100888.now();
(void)({ const Value t100889 = P14_48834; ({ const Value t100890[] = {Value((num(a2_48839) - 0.3)), b_48840, Value(8.2), Value(0.8), w_48838}; invoke(t100889, NM(82), SITE(66448), t100890, uint32_t(5)); }); });
}
(void)({ const Value t100891[] = {P14_48834, add(a2_48839, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_48836, a2_48839), Value(0.2)}; call(G.win_489, undefined, t100891, uint32_t(9)); });
(void)({ const Value t100892[] = {P14_48834, add(a2_48839, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_48836, a2_48839), Value(1.0)), Value(0.2)}; call(G.win_489, undefined, t100892, uint32_t(9)); });
(void)({ const Value t100893[] = {P14_48834, add(a2_48839, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_491, undefined, t100893, uint32_t(4)); });
(void)({ const Value t100894[] = {P14_48834, a2_48839, Value(32.0), Value(7.6), G.COPPER_484}; call(G.onion_493, undefined, t100894, uint32_t(5)); });
}
}
return undefined;
}
// hospice 13543
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value K_49349 = c[0]; Value i_49350 = c[1]; Value T4_49351 = c[2]; 
const Value t102156 = K_49349; needObject(t102156); Value c2_49352 = get(t102156, NM(128), SITE(67274)); Value css12_49353 = get(t102156, NM(233), SITE(67275)); Value L3_49354 = get(t102156, NM(171), SITE(67276)); const Value t102157 = T4_49351; needObject(t102157); Value m3_49355 = get(t102157, NM(235), SITE(67277)); Value X_49356 = get(t102157, NM(83), SITE(67278)); Value y_49357 = get(t102157, NM(8), SITE(67279)); Value mat5_49358 = ({ const Value t102158[] = {K_49349}; call(G.near2_544, undefined, t102158, uint32_t(1)); }); double nw_49359 = (6.0 + Jmod(num(get(i_49350, NM(106), SITE(67280))), 4.0)); double nf_49360 = (2.0 + Jmod(double(i32(num(get(i_49350, NM(106), SITE(67281)))) >> (u32(2.0) & 31)), 3.0)); double w_49361 = (1.0 + (nw_49359 * 2.9)); double H0_49362 = (0.4 + (nf_49360 * 2.6)); double form2_49363 = Jmod(double(i32(num(get(i_49350, NM(106), SITE(67282)))) >> (u32(4.0) & 31)), 3.0); Value side7_49364 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_49363); Value shut3_49365 = ({ Value t102159 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t102159, Jmod(double(i32(num(get(i_49350, NM(106), SITE(67283)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t102160 = get(K_49349, NM(239), SITE(67284)); set(c2_49352, NM(158), t102160, SITE(67285)); t102160; });
(void)({ const double t102161 = 1.0; set(c2_49352, NM(162), Value(t102161), SITE(67286)); t102161; });

(void)({ Value t102164 = ((form2_49363 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49362)}), listed({Value((w_49361 / 2.0)), Value((H0_49362 + (w_49361 * 0.2)))}), listed({Value(w_49361), Value(H0_49362)}), listed({Value(w_49361), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49362)}), listed({Value(w_49361), Value(H0_49362)}), listed({Value(w_49361), Value(0.0)})})); f7304(t102164, ({ const Value t102162[] = {({ Value t102163 = G.PLASTER_541; element(t102163, Jmod(num(get(i_49350, NM(106), SITE(67287))), 4.0)); })}; call(mat5_49358, undefined, t102162, uint32_t(1)); }), c2_49352, X_49356, m3_49355, y_49357); });
(void)({ Value t102167 = ((form2_49363 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_49362 - 0.6))}), listed({Value((w_49361 / 2.0)), Value(((H0_49362 + (w_49361 * 0.2)) + 0.5))}), listed({Value((w_49361 + 1.0)), Value((H0_49362 - 0.6))}), listed({Value((w_49361 / 2.0)), Value(((H0_49362 + (w_49361 * 0.2)) - 0.5))})}) : ((form2_49363 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_49362 - 0.2))}), listed({Value(0.6), Value((H0_49362 + 2.6))}), listed({Value(2.4), Value((H0_49362 + 4.0))}), listed({Value((w_49361 - 2.4)), Value((H0_49362 + 4.0))}), listed({Value((w_49361 - 0.6)), Value((H0_49362 + 2.6))}), listed({Value((w_49361 + 0.5)), Value((H0_49362 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_49362 - 0.2))}), listed({Value(1.6), Value((H0_49362 + 3.4))}), listed({Value((w_49361 - 1.6)), Value((H0_49362 + 3.4))}), listed({Value((w_49361 + 0.8)), Value((H0_49362 - 0.2))})}))); f7304(t102167, (less(get(K_49349, NM(332), SITE(67288)), Value(0.3), 1) ? ({ const Value t102165[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49358, undefined, t102165, uint32_t(1)); }) : ({ const Value t102166[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_49358, undefined, t102166, uint32_t(1)); })), c2_49352, X_49356, m3_49355, y_49357); });
(void)({ Value t102169 = listed({listed({Value(w_49361), Value(0.0)}), listed({Value(w_49361), Value(3.2)}), listed({Value((w_49361 + 7.0)), Value(3.2)}), listed({Value((w_49361 + 7.0)), Value(0.0)})}); f7304(t102169, ({ const Value t102168[] = {side7_49364}; call(mat5_49358, undefined, t102168, uint32_t(1)); }), c2_49352, X_49356, m3_49355, y_49357); });
{ double f3_49372 = 0.0;
for (; (f3_49372 < nf_49360); (f3_49372 = (f3_49372 + 1.0))) {
{ double e_49373 = 0.0;
for (; (e_49373 < nw_49359); (e_49373 = (e_49373 + 1.0))) {
{
(void)({ const Value t102182 = ({ const Value t102172[] = {({ const Value t102173[] = {K_49349, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t102174 = L3_49354; ({ const Value t102175[] = {({ const Value t102176 = T4_49351; ({ const Value t102177[] = {Value(4.0), Value(({ double t102178 = (e_49373 * 3.0); (t102178 + f3_49372); }))}; invoke(t102176, NM(126), SITE(67289), t102177, uint32_t(2)); }); }), ({ const Value t102179 = T4_49351; ({ const Value t102180[] = {Value(14.0), Value(({ double t102181 = (e_49373 * 3.0); (t102181 + f3_49372); }))}; invoke(t102179, NM(126), SITE(67290), t102180, uint32_t(2)); }); })}; invoke(t102174, NM(269), SITE(67291), t102175, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102173, uint32_t(3)); })}; call(css12_49353, undefined, t102172, uint32_t(1)); }); set(c2_49352, NM(25), t102182, SITE(67292)); t102182; });
(void)({ const Value t102183 = c2_49352; ({ const Value t102184[] = {add(X_49356, Value(((1.2 + (e_49373 * 2.9)) * num(m3_49355)))), Value((num(y_49357) - ((2.2 + (f3_49372 * 2.6)) * num(m3_49355)))), Value((1.0 * num(m3_49355))), Value((1.3 * num(m3_49355)))}; invoke(t102183, NM(44), SITE(67293), t102184, uint32_t(4)); }); });
(void)({ const Value t102186 = ({ const Value t102185[] = {shut3_49365}; call(mat5_49358, undefined, t102185, uint32_t(1)); }); set(c2_49352, NM(25), t102186, SITE(67294)); t102186; });
(void)({ const Value t102187 = c2_49352; ({ const Value t102188[] = {add(X_49356, Value(((0.75 + (e_49373 * 2.9)) * num(m3_49355)))), Value((num(y_49357) - ((2.2 + (f3_49372 * 2.6)) * num(m3_49355)))), Value((0.38 * num(m3_49355))), Value((1.3 * num(m3_49355)))}; invoke(t102187, NM(44), SITE(67295), t102188, uint32_t(4)); }); });
(void)({ const Value t102189 = c2_49352; ({ const Value t102190[] = {add(X_49356, Value(((2.27 + (e_49373 * 2.9)) * num(m3_49355)))), Value((num(y_49357) - ((2.2 + (f3_49372 * 2.6)) * num(m3_49355)))), Value((0.38 * num(m3_49355))), Value((1.3 * num(m3_49355)))}; invoke(t102189, NM(44), SITE(67296), t102190, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t102193 = ({ const Value t102191 = K_49349; ({ const Value t102192[] = {Value(Jmin(15.0, (1.9 * num(m3_49355)))), Value(700.0)}; invoke(t102191, NM(283), SITE(67297), t102192, uint32_t(2)); }); }); set(c2_49352, NM(24), t102193, SITE(67298)); t102193; });
(void)({ const Value t102196 = (less(get(K_49349, NM(332), SITE(67299)), Value(0.3), 1) ? ({ const Value t102194[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_49358, undefined, t102194, uint32_t(1)); }) : ({ const Value t102195[] = {((form2_49363 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_49358, undefined, t102195, uint32_t(1)); })); set(c2_49352, NM(25), t102196, SITE(67300)); t102196; });
(void)({ const Value t102197 = TX(11); set(c2_49352, NM(28), t102197, SITE(67301)); t102197; });
(void)({ const Value t102198 = c2_49352; ({ const Value t102199[] = {({ Value t102200 = listed({TX(6513), TX(6514), TX(6515), TX(6516), TX(6517)}); element(t102200, Jmod(num(get(i_49350, NM(106), SITE(67302))), 5.0)); }), add(X_49356, Value(((w_49361 / 2.0) * num(m3_49355)))), Value((num(y_49357) - (((form2_49363 == 1.0) ? (H0_49362 - 0.1) : (H0_49362 + 0.8)) * num(m3_49355))))}; invoke(t102198, NM(29), SITE(67303), t102199, uint32_t(3)); }); });
(void)({ const Value t102201 = TX(12); set(c2_49352, NM(28), t102201, SITE(67304)); t102201; });
(void)({ const Value t102203 = ({ const Value t102202[] = {G.WARM6_539, Value((0.25 + (0.6 * num(get(L3_49354, NM(203), SITE(67305))))))}; call(css12_49353, undefined, t102202, uint32_t(2)); }); set(c2_49352, NM(25), t102203, SITE(67306)); t102203; });
(void)({ const Value t102204 = c2_49352; ({ const Value t102205[] = {add(X_49356, Value(((w_49361 + 1.0) * num(m3_49355)))), Value((num(y_49357) - (2.5 * num(m3_49355)))), Value((5.0 * num(m3_49355))), Value((1.5 * num(m3_49355)))}; invoke(t102204, NM(44), SITE(67307), t102205, uint32_t(4)); }); });
(void)({ double t102206 = (num(X_49356) - (3.0 * num(m3_49355))); f230(K_49349, Value(t102206), y_49357, m3_49355, 8.0, get(i_49350, NM(106), SITE(67308))); });
(void)({ double t102207 = (num(X_49356) - (5.5 * num(m3_49355))); f230(K_49349, Value(t102207), y_49357, m3_49355, 8.0, add(get(i_49350, NM(106), SITE(67309)), Value(1.0))); });
if (less(get(K_49349, NM(332), SITE(67310)), Value(0.6), 0)) {
{
Value P14_49374 = get(get(get(get(K_49349, NM(119), SITE(67311)), NM(78), SITE(67312)), NM(583), SITE(67313)), NM(267), SITE(67314)); Value H6_49375 = Value(function(w7306, "H6", 1, {K_49349, i_49350}, 2));
{ double e_49377 = 0.0;
for (; (e_49377 < 5.0); (e_49377 = (e_49377 + 1.0))) {
{
Value k_49378 = ({ Value t102210 = listed({TX(1289), TX(1288), TX(2057), TX(2058), TX(1969)}); element(t102210, Jmod(num(({ double t102209 = e_49377; add(Value(t102209), get(i_49350, NM(106), SITE(67315))); })), 5.0)); });
if (!equal(k_49378, TX(1969))) {
(void)({ const Value t102211 = K_49349; ({ const Value t102212[] = {made(SHAPE(434), {k_49378, ({ Value t102213 = add(get(i_49350, NM(77), SITE(67316)), Value(11.0)); add(t102213, Value((e_49377 * 5.6))); }), Value((truthy(double(i32(e_49377) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_49374, ({ Value t102215 = ({ double t102214 = (e_49377 * 5.0); add(Value(t102214), get(i_49350, NM(106), SITE(67317))); }); Jmod(num(t102215), num(lengthOf(P14_49374, SITE(67318)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_49350, NM(108), SITE(67319))) - 3.0)), H6_49375}; invoke(t102211, NM(1473), SITE(67320), t102212, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_49379 = 0.0;
for (; (e_49379 < 6.0); (e_49379 = (e_49379 + 1.0))) {
if (({ Value t102219 = get(L3_49354, NM(352), SITE(67321)); less(t102219, Value(((-1.0) - (5.0 * num(({ const Value t102217 = T4_49351; ({ const Value t102218[] = {Value(8.0), Value(e_49379)}; invoke(t102217, NM(126), SITE(67322), t102218, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_49380 = ({ const Value t102220[] = {K_49349, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t102221 = T4_49351; ({ const Value t102222[] = {Value(9.0), Value(e_49379)}; invoke(t102221, NM(126), SITE(67323), t102222, uint32_t(2)); }); })) * 2.0))}; call(G.loop_547, undefined, t102220, uint32_t(5)); });
(void)({ const Value t102223 = K_49349; ({ const Value t102224[] = {({ Value t102226 = ({ Value t102225 = add(get(i_49350, NM(77), SITE(67324)), Value(2.0)); add(t102225, Value((e_49379 * 5.0))); }); add(t102226, (truthy(double(i32(e_49379) & i32(1.0))) ? get(a2_49380, NM(7), SITE(67325)) : Value(0.0))); }), Value((num(get(i_49350, NM(108), SITE(67326))) - 4.2)), ({ Obj* t102227 = object(6); copyInto(t102227, ({ const Value t102228 = K_49349; ({ const Value t102229[] = {({ Value t102230 = get(i_49350, NM(106), SITE(67327)); add(t102230, Value(e_49379)); })}; invoke(t102228, NM(353), SITE(67328), t102229, uint32_t(1)); }); })); t102227->put(NM(114), get(a2_49380, NM(114), SITE(67329))); t102227->put(NM(111), (truthy(double(i32(e_49379) & i32(1.0))) ? Value(((num(get(a2_49380, NM(80), SITE(67330))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t102227->put(NM(113), (truthy(double(i32(e_49379) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t102231 = listed({TX(623), TX(624), TX(59)}); element(t102231, Jmod(e_49379, 3.0)); }), TX(59)) ? TX(59) : TX(61)))); t102227->put(NM(57), ({ Value t102232 = listed({TX(623), ({ 0.0; undefined; }), TX(624)}); element(t102232, Jmod(e_49379, 3.0)); })); t102227->put(NM(143), Value(Jmod(e_49379, 3.0))); Value{t102227}; })}; invoke(t102223, NM(125), SITE(67331), t102224, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// race 14837
Value w7389(const Call& c) { (void)c;     Value K_49990 = c[0]; Value q2_49991 = c[1]; Value T4_49992 = c[2]; 
{ double j_49993 = 0.0;
for (; (j_49993 < 9.0); (j_49993 = (j_49993 + 1.0))) {
(void)({ const Value t104222 = K_49990; ({ const Value t104223[] = {({ Value t104224 = get(q2_49991, NM(77), SITE(68827)); add(t104224, Value(((j_49993 - 4.0) * 1.5))); }), get(q2_49991, NM(108), SITE(68828)), ({ Obj* t104225 = object(4); copyInto(t104225, ({ const Value t104226 = K_49990; ({ const Value t104227[] = {({ Value t104228 = get(q2_49991, NM(110), SITE(68829)); add(t104228, Value(j_49993)); })}; invoke(t104226, NM(353), SITE(68830), t104227, uint32_t(1)); }); })); t104225->put(NM(113), ((Jmod(({ double t104234 = ({ Value t104231 = get(K_49990, NM(123), SITE(68831)); (num(t104231) * (1.0 + (0.6 * num(({ const Value t104229 = T4_49992; ({ const Value t104230[] = {Value((40.0 + j_49993))}; invoke(t104229, NM(126), SITE(68832), t104230, uint32_t(1)); }); }))))); }); (t104234 + (9.0 * num(({ const Value t104232 = T4_49992; ({ const Value t104233[] = {Value((50.0 + j_49993))}; invoke(t104232, NM(126), SITE(68833), t104233, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(959) : TX(61))); t104225->put(NM(114), Value((truthy(double(i32(j_49993) & i32(1.0))) ? 1.0 : (-1.0)))); t104225->put(NM(135), Value(((Jmod(j_49993, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t104225}; })}; invoke(t104222, NM(125), SITE(68834), t104223, uint32_t(3)); }); });
} }
(void)({ Value t104236 = ({ Value t104235 = get(T4_49992, NM(7), SITE(68835)); add(t104235, Value((7.0 * num(get(T4_49992, NM(235), SITE(68836)))))); }); Value t104237 = get(T4_49992, NM(8), SITE(68837)); f230(K_49990, t104236, t104237, get(T4_49992, NM(235), SITE(68838)), 3.0, Value(1.0)); });
(void)({ double t104239 = ({ Value t104238 = get(T4_49992, NM(7), SITE(68839)); (num(t104238) - (8.0 * num(get(T4_49992, NM(235), SITE(68840))))); }); Value t104240 = get(T4_49992, NM(8), SITE(68841)); f230(K_49990, Value(t104239), t104240, get(T4_49992, NM(235), SITE(68842)), 3.0, Value(2.0)); });
return undefined;
}
// function 15855
Value w7441(const Call& c) { (void)c;   const double W8_50463 = num(c.fn->held_()[0]);  Value __50465 = c[0]; Value q2_50466 = c[1]; 
return listed({listed({Value(((-W8_50463) + ((num(q2_50466) * W8_50463) / 11.0))), Value(0.0)}), listed({Value(((-W8_50463) + ((num(q2_50466) * W8_50463) / 11.0))), Value(1.5)})});
}
// hops 16562
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value K_50922 = c[0]; Value l_50923 = c[1]; Value T4_50924 = c[2]; 
const Value t106953 = K_50922; needObject(t106953); Value c2_50925 = get(t106953, NM(128), SITE(70438)); Value css12_50926 = get(t106953, NM(233), SITE(70439)); Value mixc16_50927 = get(t106953, NM(234), SITE(70440)); Value L3_50928 = get(t106953, NM(171), SITE(70441)); const Value t106954 = T4_50924; needObject(t106954); Value m3_50929 = get(t106954, NM(235), SITE(70442)); Value doy_50930 = ({ const Value t106955[] = {K_50922}; call(G.doyOf_400, undefined, t106955, uint32_t(1)); }); Value up6_50931 = ({ const Value t106956[] = {doy_50930, Value(118.0), Value(190.0)}; call(G.ease_223, undefined, t106956, uint32_t(3)); }); double on13_50932 = (num(up6_50931) * (1.0 - num(({ const Value t106957[] = {doy_50930, Value((236.0 + (20.0 * num(({ const Value t106958 = T4_50924; ({ const Value t106959[] = {Value(1.0)}; invoke(t106958, NM(126), SITE(70443), t106959, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t106960 = T4_50924; ({ const Value t106961[] = {Value(1.0)}; invoke(t106960, NM(126), SITE(70444), t106961, uint32_t(1)); }); })))))}; call(G.ease_223, undefined, t106957, uint32_t(3)); })))); double H6_50933 = 7.0;
(void)({ const Value t106962 = c2_50925; invoke(t106962, NM(159), SITE(70445), nullptr, uint32_t(0)); });
for (Walk t106963(l_50923); t106963.next();) { Value p_50935 = t106963.now();
if ((Jmod(num(get(p_50935, NM(110), SITE(70446))), 4.0) == 0.0)) {
{
(void)({ const Value t106964 = c2_50925; ({ const Value t106965[] = {get(p_50935, NM(7), SITE(70447)), get(p_50935, NM(8), SITE(70448))}; invoke(t106964, NM(166), SITE(70449), t106965, uint32_t(2)); }); });
(void)({ const Value t106966 = c2_50925; ({ const Value t106967[] = {get(p_50935, NM(7), SITE(70450)), Value(({ Value t106968 = get(p_50935, NM(8), SITE(70451)); (num(t106968) - (H6_50933 * num(m3_50929))); }))}; invoke(t106966, NM(165), SITE(70452), t106967, uint32_t(2)); }); });
}
}
}
(void)({ const Value t106971 = ({ const Value t106969 = T4_50924; ({ const Value t106970[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t106969, NM(161), SITE(70453), t106970, uint32_t(1)); }); }); set(c2_50925, NM(158), t106971, SITE(70454)); t106971; });
(void)({ const double t106972 = Jmax(0.9, (0.16 * num(m3_50929))); set(c2_50925, NM(162), Value(t106972), SITE(70455)); t106972; });
(void)({ const Value t106973 = c2_50925; invoke(t106973, NM(163), SITE(70456), nullptr, uint32_t(0)); });
(void)({ const Value t106974 = c2_50925; invoke(t106974, NM(159), SITE(70457), nullptr, uint32_t(0)); });
(void)({ const Value t106975 = c2_50925; ({ const Value t106976[] = {get(element(l_50923, 0.0), NM(7), SITE(70458)), Value(({ Value t106977 = get(element(l_50923, 0.0), NM(8), SITE(70459)); (num(t106977) - (H6_50933 * num(m3_50929))); }))}; invoke(t106975, NM(166), SITE(70460), t106976, uint32_t(2)); }); });
for (Walk t106978(l_50923); t106978.next();) { Value p_50936 = t106978.now();
(void)({ const Value t106979 = c2_50925; ({ const Value t106980[] = {get(p_50936, NM(7), SITE(70461)), Value(({ Value t106981 = get(p_50936, NM(8), SITE(70462)); (num(t106981) - (H6_50933 * num(m3_50929))); }))}; invoke(t106979, NM(165), SITE(70463), t106980, uint32_t(2)); }); });
}
if (equal(get(element(l_50923, 0.0), NM(110), SITE(70464)), Value(0.0))) {
{
(void)({ const Value t106982 = c2_50925; ({ const Value t106983[] = {get(element(l_50923, 0.0), NM(7), SITE(70465)), Value(({ Value t106984 = get(element(l_50923, 0.0), NM(8), SITE(70466)); (num(t106984) - (H6_50933 * num(m3_50929))); }))}; invoke(t106982, NM(166), SITE(70467), t106983, uint32_t(2)); }); });
(void)({ const Value t106985 = c2_50925; ({ const Value t106986[] = {Value(({ Value t106987 = get(element(l_50923, 0.0), NM(7), SITE(70468)); (num(t106987) - (3.0 * num(m3_50929))); })), get(element(l_50923, 0.0), NM(8), SITE(70469))}; invoke(t106985, NM(165), SITE(70470), t106986, uint32_t(2)); }); });
}
}
(void)({ const Value t106988 = get(T4_50924, NM(239), SITE(70471)); set(c2_50925, NM(158), t106988, SITE(70472)); t106988; });
(void)({ const double t106989 = 0.7; set(c2_50925, NM(162), Value(t106989), SITE(70473)); t106989; });
(void)({ const Value t106990 = c2_50925; invoke(t106990, NM(163), SITE(70474), nullptr, uint32_t(0)); });
if ((on13_50932 < 0.04)) {
return undefined;
}
double h4_50934 = (H6_50933 * Jmin(1.0, (on13_50932 * 1.05)));
(void)({ const Value t106991 = c2_50925; invoke(t106991, NM(159), SITE(70475), nullptr, uint32_t(0)); });
for (Walk t106992(l_50923); t106992.next();) { Value p_50937 = t106992.now();
{
double w_50938 = ((0.16 + (0.3 * on13_50932)) * num(m3_50929)); double lean5_50939 = (((truthy(double(i32(num(get(p_50937, NM(110), SITE(70476)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_50929)); double n3_50940 = 7.0;
{ double e_50941 = 0.0;
for (; (e_50941 <= n3_50940); (e_50941 = (e_50941 + 1.0))) {
{
double u_50942 = (e_50941 / n3_50940);
(void)({ const Value t106994 = c2_50925; const Value t106995 = element(t106994, (truthy(e_50941) ? TX(102) : TX(103))); ({ const Value t106996[] = {Value(({ Value t106998 = add(get(p_50937, NM(7), SITE(70477)), Value((lean5_50939 * u_50942))); (num(t106998) - ((w_50938 * (0.55 + (0.5 * num(({ const Value t106997[] = {get(p_50937, NM(110), SITE(70478)), Value(e_50941), get(T4_50924, NM(236), SITE(70479))}; call(G.hash_224, undefined, t106997, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50942)))); })), Value(({ Value t106999 = get(p_50937, NM(8), SITE(70480)); (num(t106999) - ((u_50942 * h4_50934) * num(m3_50929))); }))}; call(t106995, t106994, t106996, uint32_t(2)); }); });
}
} }
{ double e_50943 = n3_50940;
for (; (e_50943 >= 0.0); (e_50943 = (e_50943 - 1.0))) {
{
double u_50944 = (e_50943 / n3_50940);
(void)({ const Value t107001 = c2_50925; ({ const Value t107002[] = {({ Value t107004 = add(get(p_50937, NM(7), SITE(70481)), Value((lean5_50939 * u_50944))); add(t107004, Value(((w_50938 * (0.55 + (0.5 * num(({ const Value t107003[] = {get(p_50937, NM(110), SITE(70482)), Value(e_50943), add(get(T4_50924, NM(236), SITE(70483)), Value(1.0))}; call(G.hash_224, undefined, t107003, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50944))))); }), Value(({ Value t107005 = get(p_50937, NM(8), SITE(70484)); (num(t107005) - ((u_50944 * h4_50934) * num(m3_50929))); }))}; invoke(t107001, NM(165), SITE(70485), t107002, uint32_t(2)); }); });
}
} }
(void)({ const Value t107006 = c2_50925; invoke(t107006, NM(164), SITE(70486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107015 = ({ const Value t107007[] = {({ const Value t107008[] = {({ const Value t107009 = K_50922; ({ const Value t107010[] = {get(T4_50924, NM(108), SITE(70487)), ({ const Value t107011 = L3_50928; ({ const Value t107012[] = {({ const Value t107013[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t107014[] = {doy_50930, Value(215.0), Value(245.0)}; call(G.ease_223, undefined, t107014, uint32_t(3)); })}; call(mixc16_50927, undefined, t107013, uint32_t(3)); })}; invoke(t107011, NM(267), SITE(70488), t107012, uint32_t(1)); }); })}; invoke(t107009, NM(284), SITE(70489), t107010, uint32_t(2)); }); }), get(L3_50928, NM(78), SITE(70490)), Value((0.35 * num(get(L3_50928, NM(203), SITE(70491)))))}; call(mixc16_50927, undefined, t107008, uint32_t(3)); })}; call(css12_50926, undefined, t107007, uint32_t(1)); }); set(c2_50925, NM(25), t107015, SITE(70492)); t107015; });
(void)({ const Value t107016 = c2_50925; invoke(t107016, NM(161), SITE(70493), nullptr, uint32_t(0)); });
if (less(m3_50929, Value(3.0), 1)) {
{
(void)({ const Value t107017 = get(T4_50924, NM(239), SITE(70494)); set(c2_50925, NM(158), t107017, SITE(70495)); t107017; });
(void)({ const double t107018 = 0.6; set(c2_50925, NM(162), Value(t107018), SITE(70496)); t107018; });
(void)({ const Value t107019 = c2_50925; invoke(t107019, NM(31), SITE(70497), nullptr, uint32_t(0)); });
(void)({ const Value t107020 = c2_50925; const Value t107022 = get(t107020, NM(45), SITE(70498)); const double t107023 = (num(t107022) * 0.35); set(t107020, NM(45), Value(t107023), SITE(70499)); t107023; });
(void)({ const Value t107024 = c2_50925; invoke(t107024, NM(163), SITE(70500), nullptr, uint32_t(0)); });
(void)({ const Value t107025 = c2_50925; invoke(t107025, NM(38), SITE(70501), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// reedstacks 18135
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_51515 = c[0]; Value q2_51516 = c[1]; Value T4_51517 = c[2]; 
Value P14_51518 = f126(K_51515, T4_51517, undefined);
{ double e_51519 = 0.0;
for (; (e_51519 < 6.0); (e_51519 = (e_51519 + 1.0))) {
{
double a2_51520 = ((e_51519 - 2.5) * 2.2);
(void)({ const Value t108247 = P14_51518; ({ const Value t108248[] = {listed({listed({Value((a2_51520 - 0.9)), Value(0.0)}), listed({Value((a2_51520 - 0.16)), Value(2.2)}), listed({Value((a2_51520 - 0.3)), Value(2.8)}), listed({Value((a2_51520 + 0.3)), Value(2.8)}), listed({Value((a2_51520 + 0.16)), Value(2.2)}), listed({Value((a2_51520 + 0.9)), Value(0.0)})}), ({ Value t108249 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t108249, double(i32(e_51519) & i32(1.0))); })}; invoke(t108247, NM(245), SITE(71292), t108248, uint32_t(2)); }); });
(void)({ const Value t108250 = P14_51518; ({ const Value t108251[] = {listed({listed({listed({Value((a2_51520 - 0.2)), Value(2.1)}), listed({Value((a2_51520 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_51520 - 0.5)), Value(0.1)}), listed({Value((a2_51520 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_51520 + 0.5)), Value(0.1)}), listed({Value((a2_51520 + 0.1)), Value(2.0)})})}), get(P14_51518, NM(239), SITE(71293)), Value(0.7)}; invoke(t108250, NM(246), SITE(71294), t108251, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t108253 = less(get(K_51515, NM(276), SITE(71295)), Value(0.5), 1); !t108253 ? Value(t108253) : ({ const Value t108252[] = {K_51515}; call(G.out_640, undefined, t108252, uint32_t(1)); }); }))) {
(void)({ const Value t108254[] = {K_51515, q2_51516, Value(8.0), made(SHAPE(1295), {TX(625), Value(3.0), TX(6605), Value((-1.0))})}; call(G.one2_642, undefined, t108254, uint32_t(4)); });
}
return undefined;
}
// function 21467
Value w7795(const Call& c) { (void)c;   const Value s2_52189 = c.fn->held_()[0];  Value o_52207 = c[0]; 
return Value((less(get(o_52207, NM(77), SITE(72773)), s2_52189, 0) && ({ Value t110105 = get(o_52207, NM(77), SITE(72774)); less(t110105, Value((num(s2_52189) - 130.0)), 1); })));
}
// step 22046
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52505 = c[0]; Value s2_52506 = c[1]; Value v_52507 = c[2]; Value R3_52508 = c[3]; Value back5_52509 = c[4]; 
Value T4_52510 = get(self, NM(828), SITE(73598)); Value l_52511 = get(self, NM(183), SITE(73599));
if (!truthy(lengthOf(l_52511, SITE(73600)))) {
return undefined;
}
{ double i_52512 = (num(lengthOf(l_52511, SITE(73601))) - 1.0);
for (; (i_52512 >= 0.0); (i_52512 = (i_52512 - 1.0))) {
{
Value o_52513 = element(l_52511, i_52512);
if ((({ const Value t110863 = o_52513; const Value t110865 = get(t110863, NM(2407), SITE(73602)); const double t110866 = (num(t110865) - num(dt_52505)); set(t110863, NM(2407), Value(t110866), SITE(73603)); t110866; }) <= 0.0)) {
{
(void)({ const double t110867 = 0.4; set(o_52513, NM(2407), Value(t110867), SITE(73604)); t110867; });
(void)({ const Value t110870 = ({ const Value t110868 = T4_52510; ({ const Value t110869[] = {o_52513, get(o_52513, NM(77), SITE(73605))}; invoke(t110868, NM(2743), SITE(73606), t110869, uint32_t(2)); }); }); set(o_52513, NM(2309), t110870, SITE(73607)); t110870; });
}
}
(void)({ const Value t110871 = o_52513; const Value t110873 = get(t110871, NM(167), SITE(73608)); const Value t110874 = add(t110873, ({ const Value t110875[] = {Value(({ Value t110876 = get(o_52513, NM(2309), SITE(73609)); (num(t110876) - num(get(o_52513, NM(167), SITE(73610)))); })), Value(((-2.4) * num(dt_52505))), Value((0.9 * num(dt_52505)))}; call(G.clamp4_220, undefined, t110875, uint32_t(3)); })); set(t110871, NM(167), t110874, SITE(73611)); t110874; });
(void)({ const Value t110877 = o_52513; const Value t110879 = get(t110877, NM(77), SITE(73612)); const Value t110880 = add(t110879, Value((num(get(o_52513, NM(167), SITE(73613))) * num(dt_52505)))); set(t110877, NM(77), t110880, SITE(73614)); t110880; });
(void)({ const Value t110881 = o_52513; const Value t110883 = get(t110881, NM(543), SITE(73615)); const Value t110884 = add(t110883, Value((num(get(o_52513, NM(167), SITE(73616))) * num(dt_52505)))); set(t110881, NM(543), t110884, SITE(73617)); t110884; });
(void)({ const Value t110885 = o_52513; const Value t110887 = get(t110885, NM(1134), SITE(73618)); const Value t110888 = add(t110887, dt_52505); set(t110885, NM(1134), t110888, SITE(73619)); t110888; });
double d_52514 = (num(get(o_52513, NM(77), SITE(73620))) - num(s2_52506));
if ((std::fabs(d_52514) > G.REACH_781)) {
{
(void)({ const Value t110889 = l_52511; ({ const Value t110890[] = {Value(i_52512), Value(1.0)}; invoke(t110889, NM(318), SITE(73621), t110890, uint32_t(2)); }); });
continue;
}
}
double dv2_52515 = (num(get(o_52513, NM(167), SITE(73622))) - num(v_52507)); bool ahead3_52516 = (d_52514 > 0.0); double edge5_52517 = (ahead3_52516 ? ({ Value t110892 = add(R3_52508, Value(20.0)); Jmax(num(t110892), (num(({ const Value t110891 = get(o_52513, NM(337), SITE(73623)); truthy(t110891) ? t110891 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_52509) - 6.0), ((dv2_52515 > 14.0) ? (40.0 + (dv2_52515 * 9.0)) : 0.0))));
if ((ahead3_52516 ? (d_52514 > edge5_52517) : (d_52514 < edge5_52517))) {
continue;
}
Value q2_52518 = ({ const Value t110893 = get(T4_52510, NM(4), SITE(73624)); ({ const Value t110894[] = {get(o_52513, NM(77), SITE(73625))}; invoke(t110893, NM(116), SITE(73626), t110894, uint32_t(1)); }); });
(void)({ const Value t110895 = q2_52518; set(o_52513, NM(551), t110895, SITE(73627)); t110895; });
(void)({ const Value t110897 = ({ const Value t110896[] = {q2_52518, Value(1.0)}; call(G.lanesOf_239, undefined, t110896, uint32_t(2)); }); set(o_52513, NM(2744), t110897, SITE(73628)); t110897; });
(void)({ const double t110898 = 0.0; set(o_52513, NM(519), Value(t110898), SITE(73629)); t110898; });
(void)({ const Value t110902 = ({ const Value t110901 = ({ const Value t110899 = T4_52510; ({ const Value t110900[] = {o_52513, Value(0.0), q2_52518}; invoke(t110899, NM(447), SITE(73630), t110900, uint32_t(3)); }); }); set(o_52513, NM(504), t110901, SITE(73631)); t110901; }); set(o_52513, NM(53), t110902, SITE(73632)); t110902; });
(void)({ const Value t110905 = ({ const Value t110903 = T4_52510; ({ const Value t110904[] = {o_52513, get(o_52513, NM(77), SITE(73633))}; invoke(t110903, NM(2743), SITE(73634), t110904, uint32_t(2)); }); }); set(o_52513, NM(2309), t110905, SITE(73635)); t110905; });
(void)({ const double t110907 = ({ Value t110906 = get(o_52513, NM(167), SITE(73636)); Jmin(num(t110906), num(get(o_52513, NM(2309), SITE(73637)))); }); set(o_52513, NM(167), Value(t110907), SITE(73638)); t110907; });
if (!truthy(({ const Value t110908 = T4_52510; ({ const Value t110909[] = {o_52513}; invoke(t110908, NM(2745), SITE(73639), t110909, uint32_t(1)); }); }))) {
{
(void)({ const double t110910 = 1.0; set(o_52513, NM(519), Value(t110910), SITE(73640)); t110910; });
if ((less(get(o_52513, NM(2744), SITE(73641)), Value(2.0), 0) || ({ ({ const Value t110914 = ({ const Value t110913 = ({ const Value t110911 = T4_52510; ({ const Value t110912[] = {o_52513, Value(1.0), q2_52518}; invoke(t110911, NM(447), SITE(73642), t110912, uint32_t(3)); }); }); set(o_52513, NM(504), t110913, SITE(73643)); t110913; }); set(o_52513, NM(53), t110914, SITE(73644)); t110914; }); (!truthy(({ const Value t110915 = T4_52510; ({ const Value t110916[] = {o_52513}; invoke(t110915, NM(2745), SITE(73645), t110916, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t110917 = add(add(s2_52506, Value(edge5_52517)), Value((ahead3_52516 ? 1.0 : (-1.0)))); set(o_52513, NM(77), t110917, SITE(73646)); t110917; });
continue;
}
}
}
}
if ((!ahead3_52516 && (dv2_52515 > 14.0))) {
(void)({ const double t110919 = Jmax(num(({ const Value t110918 = get(o_52513, NM(337), SITE(73647)); truthy(t110918) ? t110918 : Value(0.0); })), (90.0 + (dv2_52515 * 9.0))); set(o_52513, NM(337), Value(t110919), SITE(73648)); t110919; });
}
(void)({ const Value t110920 = global(NM(50), SITE(73649)); ({ const Value t110921[] = {o_52513, made(SHAPE(1331), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_52513, NM(2744), SITE(73650))) - 1.0)), Value(false)})}; invoke(t110920, NM(427), SITE(73651), t110921, uint32_t(2)); }); });
(void)({ const Value t110922 = l_52511; ({ const Value t110923[] = {Value(i_52512), Value(1.0)}; invoke(t110922, NM(318), SITE(73652), t110923, uint32_t(2)); }); });
(void)({ const Value t110924 = get(T4_52510, NM(183), SITE(73653)); ({ const Value t110925[] = {o_52513}; invoke(t110924, NM(2), SITE(73654), t110925, uint32_t(1)); }); });
(void)({ Value t110927 = get(self, NM(2742), SITE(73656)); ({ const double t110926 = Jmin(6.0, num(add(element(get(self, NM(2742), SITE(73655)), (ahead3_52516 ? 0.0 : 1.0)), Value(1.0)))); put(t110927, Value((ahead3_52516 ? 0.0 : 1.0)), Value(t110926)); t110926; }); });
({ const Value t110928 = self; const Value t110930 = get(t110928, NM(533), SITE(73657)); const double t110931 = (num(t110930) + 1.0); set(t110928, NM(533), Value(t110931), SITE(73658)); t110931; });
}
} }
return undefined;
}
// place 22750
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52882 = c[0]; 
return Value(({ double t111697 = ({ Value t111696 = ({ const Value t111694 = get(get(self, NM(828), SITE(74392)), NM(4), SITE(74393)); ({ const Value t111695[] = {get(o_52882, NM(77), SITE(74394)), get(o_52882, NM(53), SITE(74395)), get(o_52882, NM(114), SITE(74396))}; invoke(t111694, NM(108), SITE(74397), t111695, uint32_t(3)); }); }); (num(t111696) - G.OURS_228); }); (t111697 / G.LANE_227); }));
}
// slimmer 23395
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value o_53207 = c[0]; 
return Value(less(({ const Value t112706[] = {o_53207}; call(G.halfOf_798, undefined, t112706, uint32_t(1)); }), Value(0.5), 0));
}
// under 24903
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value t_53750 = c[0]; 
return made(SHAPE(1373), {Value(0.14), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t114570[] = {Value((num(t_53750) * 5.0))}; call(G.sin2_844, undefined, t114570, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// function 29287
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_54332 = c.fn->held_()[0]; const Value side7_54333 = c.fn->held_()[1];   
return ({ const Value t115611 = self; ({ const Value t115612[] = {Value(((std::floor((num(s2_54332) / 10.0)) * 10.0) + 5.0)), side7_54333}; invoke(t115611, NM(2810), SITE(78164), t115612, uint32_t(2)); }); });
}
// function 29607
Value w8312(const Call& c) { (void)c;     Value a2_54456 = c[0]; 
return get(a2_54456, NM(975), SITE(78354));
}
// function 29760
Value w8335(const Call& c) { (void)c;   const Value busy3_54513 = c.fn->held_()[0]; const Value S37_54509 = c.fn->held_()[1]; const Value T4_54515 = c.fn->held_()[2];   
return ({ const Value t116133 = call(busy3_54513, undefined, nullptr, uint32_t(0)); truthy(t116133) ? t116133 : Value(less(get(S37_54509, NM(122), SITE(78624)), T4_54515, 1)); });
}
// function 30392
Value w8351(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_54579 = c.fn->held_()[0]; const Value id_54577 = c.fn->held_()[1]; const Value i_54578 = c.fn->held_()[2];  Value x_54580 = c[0]; 
if (truthy(front6_54579)) {
return ({ const Value t116426 = element(G.AHEAD_1068, id_54577); !t116426.none() ? t116426 : Value(5.35); });
}
if (equal(id_54577, TX(53))) {
{
double k_54581 = Jmod(num(({ const Value t116427 = get(i_54578, NM(106), SITE(78799)); truthy(t116427) ? t116427 : Value(0.0); })), 3.0);
if (!(k_54581 == 1.0)) {
return Value((truthy(k_54581) ? 6.0 : 5.75));
}
double n3_54582 = 0.0;
while (((n3_54582 < 3.0) && less(x_54580, element(({ Value t116428 = G.THATCH_1067; element(t116428, (n3_54582 + 1.0)); }), 0.0), 1))) {
(n3_54582 = (n3_54582 + 1.0));
}
const Value t116430 = listOf(({ Value t116429 = G.THATCH_1067; element(t116429, n3_54582); })); Value a2_54583 = element(t116430, 0.0); Value h4_54584 = element(t116430, 1.0); const Value t116432 = listOf(({ Value t116431 = G.THATCH_1067; element(t116431, (n3_54582 + 1.0)); })); Value b_54585 = element(t116432, 0.0); Value j_54586 = element(t116432, 1.0);
return Value((num(add(h4_54584, Value(({ double t116434 = ({ double t116433 = (num(j_54586) - num(h4_54584)); (t116433 * (num(x_54580) - num(a2_54583))); }); (t116434 / (num(b_54585) - num(a2_54583))); })))) - 0.08));
}
}
return ({ const Value t116437 = element(G.TOPS2_1065, id_54577); !t116437.none() ? t116437 : (equal(get(i_54578, NM(91), SITE(78802)), TX(191)) ? Value((5.25 + (num(x_54580) * 0.0136))) : ({ const Value t116436 = ({ Value t116435 = G.OWN3_1066; element(t116435, get(i_54578, NM(91), SITE(78800))); }); !t116436.none() ? t116436 : get(G.OWN3_1066, NM(522), SITE(78801)); })); });
}
// function 31319
Value w8434(const Call& c) { (void)c;     Value q2_54906 = c[0]; 
return Value(!truthy(get(q2_54906, NM(858), SITE(79979))));
}
// group 31394
Value w8449(const Call& c) { (void)c;     Value S37_54939 = c[0]; Value who4_54940 = c[1]; Value n3_54941 = c[2]; Value t117863 = c[3]; if (t117863.undef()) t117863 = TX(12); Value from3_54942 = t117863; Value t117864 = c[4]; if (t117864.undef()) t117864 = Value(0.9); Value gap3_54943 = t117864; 
return ({ const Value t117865 = global(NM(154), SITE(80093)); ({ const Value t117866[] = {made(SHAPE(11), {n3_54941}), Value(function(w8450, "", 2, {S37_54939, who4_54940, from3_54942, gap3_54943}, 2))}; invoke(t117865, NM(100), SITE(80094), t117866, uint32_t(2)); }); });
}
// function 35948
static Sleeper g8531(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55172 = c[0]; 
(void)({ const Value t119371 = S37_55172; ({ const Value t119372[] = {TX(930), add(get(S37_55172, NM(7), SITE(81170)), Value(1.6)), get(S37_55172, NM(108), SITE(81171))}; invoke(t119371, NM(925), SITE(81172), t119372, uint32_t(3)); }); });
Value a2_55173 = ({ const Value t119373 = S37_55172; ({ const Value t119374[] = {TX(684)}; invoke(t119373, NM(918), SITE(81173), t119374, uint32_t(1)); }); });
(void)({ const Value t119375 = TX(694); set(a2_55173, NM(57), t119375, SITE(81174)); t119375; });
(void)(co_await Each{({ const Value t119376 = a2_55173; ({ const Value t119377[] = {Value((num(get(S37_55172, NM(7), SITE(81175))) - 0.4)), get(S37_55172, NM(108), SITE(81176))}; invoke(t119376, NM(916), SITE(81177), t119377, uint32_t(2)); }); })});
(void)({ const double t119378 = 1.0; set(a2_55173, NM(114), Value(t119378), SITE(81178)); t119378; });
Value hit2_55174 = ({ const Value t119379 = S37_55172; ({ const Value t119380[] = {Value(0.35)}; invoke(t119379, NM(221), SITE(81179), t119380, uint32_t(1)); }); }); Value c2_55175 = ({ const Value t119381 = S37_55172; ({ const Value t119382[] = {TX(694), get(a2_55173, NM(7), SITE(81180)), get(S37_55172, NM(108), SITE(81181)), made(SHAPE(1431), {Value(true)})}; invoke(t119381, NM(925), SITE(81182), t119382, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119383 = a2_55173; ({ const Value t119384[] = {TX(935), Value(1.1)}; invoke(t119383, NM(920), SITE(81183), t119384, uint32_t(2)); }); })});
(void)({ const Value t119385 = ({ 0.0; undefined; }); set(a2_55173, NM(57), t119385, SITE(81184)); t119385; });
(void)({ const bool t119386 = false; set(c2_55175, NM(950), Value(t119386), SITE(81185)); t119386; });
double t_55176 = 0.0;
while ((t_55176 < 1.0)) {
{
(void)(t_55176 = ({ double t119387 = t_55176; (t119387 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t119390 = ({ Value t119389 = add(get(a2_55173, NM(7), SITE(81186)), Value(0.3)); add(t119389, Value(({ double t119388 = t_55176; (t119388 * (truthy(hit2_55174) ? 1.7 : 1.15)); }))); }); set(c2_55175, NM(7), t119390, SITE(81187)); t119390; });
(void)({ const double t119393 = Jmax(0.0, ({ double t119392 = (1.4 + (1.6 * t_55176)); (t119392 - ({ double t119391 = (3.0 * t_55176); (t119391 * t_55176); })); })); set(c2_55175, NM(632), Value(t119393), SITE(81188)); t119393; });
}
}
(void)({ const Value t119394 = S37_55172; ({ const Value t119395[] = {(truthy(hit2_55174) ? TX(931) : TX(967)), Value((-22.0)), c2_55175}; invoke(t119394, NM(900), SITE(81189), t119395, uint32_t(3)); }); });
if (truthy(hit2_55174)) {
{
(void)({ const bool t119396 = true; set(c2_55175, NM(926), Value(t119396), SITE(81190)); t119396; });
(void)(co_await Each{({ const Value t119397 = a2_55173; ({ const Value t119398[] = {TX(791), Value(1.8)}; invoke(t119397, NM(920), SITE(81191), t119398, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t119399 = 0.0; set(c2_55175, NM(632), Value(t119399), SITE(81192)); t119399; });
(void)(co_await Each{({ const Value t119400 = a2_55173; ({ const Value t119401[] = {TX(926), Value(1.4)}; invoke(t119400, NM(920), SITE(81193), t119401, uint32_t(2)); }); })});
if (truthy(({ const Value t119402 = S37_55172; ({ const Value t119403[] = {Value(0.7)}; invoke(t119402, NM(221), SITE(81194), t119403, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119404 = a2_55173; ({ const Value t119405[] = {Value((num(get(c2_55175, NM(7), SITE(81195))) - 0.3)), get(S37_55172, NM(108), SITE(81196))}; invoke(t119404, NM(916), SITE(81197), t119405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119406 = a2_55173; ({ const Value t119407[] = {TX(788), Value(1.2)}; invoke(t119406, NM(920), SITE(81198), t119407, uint32_t(2)); }); })});
(void)({ const bool t119408 = true; set(c2_55175, NM(926), Value(t119408), SITE(81199)); t119408; });
(void)(co_await Each{({ const Value t119409 = a2_55173; ({ const Value t119410[] = {add(get(S37_55172, NM(7), SITE(81200)), Value(1.1)), get(S37_55172, NM(108), SITE(81201))}; invoke(t119409, NM(916), SITE(81202), t119410, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119411 = a2_55173; ({ const Value t119412[] = {TX(180), Value(1.0)}; invoke(t119411, NM(920), SITE(81203), t119412, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t119413 = true; set(c2_55175, NM(926), Value(t119413), SITE(81204)); t119413; });
(void)({ const Value t119414 = S37_55172; ({ const Value t119415[] = {TX(694), get(c2_55175, NM(7), SITE(81205)), get(S37_55172, NM(108), SITE(81206)), Value(90.0)}; invoke(t119414, NM(931), SITE(81207), t119415, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t119416 = a2_55173; invoke(t119416, NM(922), SITE(81208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36200
static Sleeper g8557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_55247 = c.fn->held_()[0]; const Value S37_55246 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119876 = c2_55247; ({ const Value t119877[] = {add(element(get(S37_55246, NM(322), SITE(81535)), 1.0), Value(1.0)), get(G.Z_1125, NM(341), SITE(81536)), made(SHAPE(181), {Value(1.4)})}; invoke(t119876, NM(916), SITE(81537), t119877, uint32_t(3)); }); })});
(void)({ const bool t119878 = true; set(c2_55247, NM(926), Value(t119878), SITE(81538)); t119878; });
co_return undefined;
}
Value w8557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 37454
Value w8631(const Call& c) { (void)c;   const Value g_55497 = c.fn->held_()[0];   
return Value(f8629(g_55497));
}
// X 38095
Value f8746(Value v_55869, Value x_55861, Value m3_55863, Value d_55866) { 
return add(x_55861, Value(((num(v_55869) * num(m3_55863)) * num(d_55866))));
}
Value w8746(const Call& c) { (void)c; const Value x_55861 = c.fn->held_()[0]; const Value m3_55863 = c.fn->held_()[1]; const Value d_55866 = c.fn->held_()[2]; return Value(f8746(c[0], x_55861, m3_55863, d_55866)); }
// bag 38289
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value K_56089 = c[0]; Value a2_56090 = c[1]; Value x_56091 = c[2]; Value y_56092 = c[3]; Value m3_56093 = c[4]; Value t_56094 = c[5]; Value line8_56095 = c[6]; 
return ({ const Value t122144 = ({ const Value t122143[] = {K_56089, a2_56090, x_56091, y_56092, m3_56093, line8_56095}; call(G.pen2_1184, undefined, t122143, uint32_t(6)); }); ({ const Value t122145[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t122146[] = {({ const Value t122147 = get(a2_56090, NM(149), SITE(83409)); truthy(t122147) ? t122147 : TX(362); })}; call(t_56094, undefined, t122146, uint32_t(1)); })}; invoke(t122144, NM(82), SITE(83410), t122145, uint32_t(5)); }); });
}
// can 38292
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_56110 = c[0]; Value a2_56111 = c[1]; Value x_56112 = c[2]; Value y_56113 = c[3]; Value m3_56114 = c[4]; Value t_56115 = c[5]; Value line8_56116 = c[6]; 
return ({ const Value t122158 = ({ const Value t122157[] = {K_56110, a2_56111, x_56112, y_56113, m3_56114, line8_56116}; call(G.pen2_1184, undefined, t122157, uint32_t(6)); }); ({ const Value t122159[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t122160[] = {({ const Value t122161 = get(a2_56111, NM(149), SITE(83414)); truthy(t122161) ? t122161 : TX(829); })}; call(t_56115, undefined, t122160, uint32_t(1)); })}; invoke(t122158, NM(82), SITE(83415), t122159, uint32_t(5)); }); });
}
// word 39891
Value w8869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56700 = c[0]; Value far7_56701 = c[1]; 
for (Walk t123554(({ const Value t123555 = get(self, NM(787), SITE(84458)); invoke(t123555, NM(1294), SITE(84459), nullptr, uint32_t(0)); })); t123554.next();) { Value g_56702 = t123554.now();
{
double d_56703 = (({ Value t123556 = get(g_56702, NM(77), SITE(84460)); (num(t123556) - num(get(g_56702, NM(345), SITE(84461)))); }) - num(s2_56700));
if (((d_56703 < (((-num(get(g_56702, NM(345), SITE(84462)))) * 2.0) - 6.0)) || less(Value(d_56703), get(self, NM(198), SITE(84463)), 1))) {
continue;
}
Value N8_56704 = get(get(g_56702, NM(986), SITE(84464)), NM(64), SITE(84465)); Value one8_56705 = get(get(g_56702, NM(986), SITE(84466)), NM(850), SITE(84467));
if ((!truthy(get(g_56702, NM(105), SITE(84468))) && !truthy(get(g_56702, NM(1656), SITE(84469))))) {
{
if (truthy(({ const Value t123557 = get(g_56702, NM(470), SITE(84470)); truthy(t123557) ? t123557 : Value(less(get(g_56702, NM(122), SITE(84471)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t123559 = get(g_56702, NM(470), SITE(84472)); truthy(t123559) ? t123559 : ({ const bool t123558 = !truthy(get(g_56702, NM(105), SITE(84473))); !t123558 ? Value(t123558) : get(g_56702, NM(1992), SITE(84474)); }); }))) {
return (((d_56703 > (-4.0)) && (d_56703 < 60.0)) ? listed({TX(6826), TX(2779)}) : null);
}
if ((d_56703 < 45.0)) {
return ((std::fabs(num(get(self, NM(167), SITE(84477)))) < 2.0) ? listed({(truthy(get(g_56702, NM(1020), SITE(84475))) ? glue({N8_56704, TX(197), (truthy(one8_56705) ? TX(2996) : TX(6827)), TX(6828)}) : glue({N8_56704, TX(6829)})), TX(2779)}) : listed({glue({TX(6830), ({ const Value t123560 = N8_56704; invoke(t123560, NM(1974), SITE(84476), nullptr, uint32_t(0)); }), TX(6831)}), TX(2747)}));
}
return listed({glue({N8_56704, TX(6832), ({ const Value t123561[] = {Value(d_56703)}; call(far7_56701, undefined, t123561, uint32_t(1)); })}), ((d_56703 < ({ double t123563 = (std::fabs(num(get(self, NM(167), SITE(84478)))) * 5.0); (t123563 + (({ Value t123562 = get(self, NM(167), SITE(84479)); (num(t123562) * num(get(self, NM(167), SITE(84480)))); }) / 9.0)); })) ? TX(2747) : TX(4960))});
}
}
return null;
}
// arc 40064
Value w8883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56745 = c[0]; Value y_56746 = c[1]; Value r_56747 = c[2]; Value s2_56748 = c[3]; Value e_56749 = c[4]; Value back5_56750 = c[5]; 
double d_56751 = (num(e_56749) - num(s2_56748));
if (truthy(back5_56750)) {
{
while ((d_56751 > 0.0)) {
(void)(d_56751 = (d_56751 - (2.0 * M_PI)));
}
}
} else {
while ((d_56751 < 0.0)) {
(void)(d_56751 = (d_56751 + (2.0 * M_PI)));
}
}
double n3_56752 = Jmax(6.0, std::ceil(((std::fabs(d_56751) * num(r_56747)) / 2.0)));
{ double k_56753 = 0.0;
for (; (k_56753 <= n3_56752); (k_56753 = (k_56753 + 1.0))) {
{
Value p_56754 = listed({add(x_56745, Value((num(r_56747) * std::cos(num(add(s2_56748, Value((({ double t123634 = d_56751; (t123634 * k_56753); }) / n3_56752)))))))), add(y_56746, Value((num(r_56747) * std::sin(num(add(s2_56748, Value((({ double t123635 = d_56751; (t123635 * k_56753); }) / n3_56752))))))))});
if (!truthy(get(self, NM(551), SITE(84543)))) {
(void)({ const Value t123636 = self; ({ Arr* t123637 = array(1); spread(t123637, p_56754); const Value t123637r = invoke(t123636, NM(166), SITE(84544), t123637->a, uint32_t(t123637->n)); keep(t123637); t123637r; }); });
} else {
(void)({ const Value t123638 = get(self, NM(551), SITE(84545)); ({ const Value t123639[] = {p_56754}; invoke(t123638, NM(2), SITE(84546), t123639, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// draw 41382
Value w8908(const Call& c) { (void)c;     Value x_56885 = c[0]; Value w_56886 = c[1]; Value h4_56887 = c[2]; Value r_56888 = c[3]; 
(void)({ const Value t123861 = TX(6869); set(x_56885, NM(25), t123861, SITE(84646)); t123861; });
(void)({ const Value t123862 = x_56885; ({ const Value t123863[] = {Value(0.0), Value(0.0), w_56886, h4_56887}; invoke(t123862, NM(44), SITE(84647), t123863, uint32_t(4)); }); });
for (Walk t123864(listed({TX(6870), TX(6871), TX(6872)})); t123864.next();) { Value c2_56889 = t123864.now();
{ double i_56890 = 0.0;
for (; (i_56890 < 13.0); (i_56890 = (i_56890 + 1.0))) {
{
double X_56891 = (num(call(r_56888, undefined, nullptr, uint32_t(0))) * num(w_56886)); double Y_56892 = (num(call(r_56888, undefined, nullptr, uint32_t(0))) * num(h4_56887));
(void)({ const Value t123866 = c2_56889; set(x_56885, NM(25), t123866, SITE(84648)); t123866; });
(void)({ const Value t123867 = x_56885; invoke(t123867, NM(159), SITE(84649), nullptr, uint32_t(0)); });
{ double k_56893 = 0.0;
for (; (k_56893 <= 9.0); (k_56893 = (k_56893 + 1.0))) {
{
double a2_56894 = (k_56893 * 0.698); double R3_56895 = (num(h4_56887) * (0.1 + (0.16 * num(call(r_56888, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56893)) { (void)({ const Value t123869 = x_56885; ({ const Value t123870[] = {Value((X_56891 + ((std::cos((a2_56894 - 0.35)) * R3_56895) * 2.6))), Value((Y_56892 + ((std::sin((a2_56894 - 0.35)) * R3_56895) * 1.1))), Value((X_56891 + ((std::cos(a2_56894) * R3_56895) * 1.8))), Value((Y_56892 + ((std::sin(a2_56894) * R3_56895) * 0.8)))}; invoke(t123869, NM(212), SITE(84650), t123870, uint32_t(4)); }); });
 } else { (void)({ const Value t123871 = x_56885; ({ const Value t123872[] = {Value((X_56891 + (R3_56895 * 1.8))), Value(Y_56892)}; invoke(t123871, NM(166), SITE(84651), t123872, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t123873 = x_56885; invoke(t123873, NM(161), SITE(84652), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 44498
Value w8945(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57036 = c.fn->held_()[0];  Value s2_57037 = c[0]; 
Value m3_57038 = ({ const Value t124189 = s2_57037; ({ const Value t124190[] = {regex(TX(6907), "")}; invoke(t124189, NM(1043), SITE(84794), t124190, uint32_t(1)); }); });
if (!truthy(m3_57038)) {
throw Thrown{({ const Value t124191[] = {add(TX(6908), ({ const Value t124192 = s2_57037; ({ const Value t124193[] = {Value(0.0), Value(60.0)}; invoke(t124192, NM(211), SITE(84796), t124193, uint32_t(2)); }); }))}; call(global(NM(1488), SITE(84795)), undefined, t124191, uint32_t(1)); })};
}
Value p_57039 = construct(global(NM(369), SITE(84797)), nullptr, uint32_t(0)); double n3_57040 = ({ const double t124194 = num(element(m3_57038, 6.0)); truthy(t124194) ? t124194 : 1.0; }); Value B12_57041 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_57042 = Value(array());
Box* ox_57043 = box(Value(0.0)); Box* oy_57044 = box(Value(0.0));
Value q2_57046 = made(SHAPE(301), {Value(function(w8947, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57043), 0), Value(reinterpret_cast<uint64_t>(oy_57044), 0), p_57039, B12_57041, P14_57042}, 0)), Value(function(w8948, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57043), 0), Value(reinterpret_cast<uint64_t>(oy_57044), 0), p_57039, B12_57041, P14_57042}, 0)), Value(function(w8949, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57043), 0), Value(reinterpret_cast<uint64_t>(oy_57044), 0), p_57039, B12_57041, P14_57042}, 0)), Value(function(w8950, "closePath", 0, {p_57039}, 0)), Value(function(w8951, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57043), 0), Value(reinterpret_cast<uint64_t>(oy_57044), 0), p_57039, B12_57041, P14_57042}, 0))});
{ double i_57078 = 0.0;
for (; (i_57078 < n3_57040); (i_57078 = (i_57078 + 1.0))) {
{
(void)(ox_57043->v = Value(({ double t124197 = i_57078; (t124197 * ({ const double t124196 = num(element(m3_57038, 7.0)); truthy(t124196) ? t124196 : 0.0; })); })));
(void)(oy_57044->v = Value(({ double t124199 = i_57078; (t124199 * ({ const double t124198 = num(element(m3_57038, 8.0)); truthy(t124198) ? t124198 : 0.0; })); })));
(void)f1570(q2_57046, element(m3_57038, 9.0), ax2_57036, undefined);
}
} }
double w_57047 = ({ const double t124200 = num(element(m3_57038, 4.0)); truthy(t124200) ? t124200 : 0.0; }); double t_57048 = (({ double t124202 = ({ const double t124201 = num(element(m3_57038, 3.0)); truthy(t124201) ? t124201 : 0.0; }); (t124202 * G.TAU22_1284); }) / 360.0); Value U2_57049 = listed({Value((-std::sin(t_57048))), Value(std::cos(t_57048))}); Value H6_57050 = ({ const Value t124203 = P14_57042; ({ const Value t124204[] = {Value(function(w8952, "", 1, {U2_57049}, 2))}; invoke(t124203, NM(16), SITE(84798), t124204, uint32_t(1)); }); }); double h0_57051 = num(({ const Value t124205 = global(NM(14), SITE(84799)); ({ Arr* t124206 = array(1); spread(t124206, H6_57050); const Value t124206r = invoke(t124205, NM(287), SITE(84800), t124206->a, uint32_t(t124206->n)); keep(t124206); t124206r; }); })); double h1_57052 = num(({ const Value t124207 = global(NM(14), SITE(84801)); ({ Arr* t124208 = array(1); spread(t124208, H6_57050); const Value t124208r = invoke(t124207, NM(288), SITE(84802), t124208->a, uint32_t(t124208->n)); keep(t124208); t124208r; }); })); Value a2_57053 = element(P14_57042, 0.0); Value b_57054 = element(P14_57042, ({ double t124209 = (num(lengthOf(P14_57042, SITE(84803))) - 1.0); Jmin(t124209, Jmax(1.0, (Jround((num(lengthOf(P14_57042, SITE(84804))) / n3_57040)) - 1.0))); })); double l_57055 = ({ const double t124213 = ({ double t124212 = ({ Value t124210 = element(b_57054, 0.0); (num(t124210) - num(element(a2_57053, 0.0))); }); Jhypot(t124212, ({ Value t124211 = element(b_57054, 1.0); (num(t124211) - num(element(a2_57053, 1.0))); })); }); truthy(t124213) ? t124213 : 1.0; });
double nx_57056 = ((-({ Value t124214 = element(b_57054, 1.0); (num(t124214) - num(element(a2_57053, 1.0))); })) / l_57055); double ny_57057 = (({ Value t124215 = element(b_57054, 0.0); (num(t124215) - num(element(a2_57053, 0.0))); }) / l_57055);
if (((ny_57057 < (-0.05)) || ((std::fabs(ny_57057) <= 0.05) && (nx_57056 > 0.0)))) {
{
(void)(nx_57056 = (-nx_57056));
(void)(ny_57057 = (-ny_57057));
}
}
return made(SHAPE(1490), {p_57039, Value(w_57047), Value(equal(element(m3_57038, 5.0), TX(1390))), Value((equal(element(m3_57038, 1.0), TX(2)) ? 1.0 : num(element(m3_57038, 1.0)))), element(m3_57038, 2.0), (truthy(t_57048) ? listed({Value((num(element(U2_57049, 0.0)) * h1_57052)), Value((num(element(U2_57049, 1.0)) * h1_57052))}) : listed({Value(0.0), element(B12_57041, 3.0)})), (truthy(t_57048) ? listed({Value((num(element(U2_57049, 0.0)) * h0_57051)), Value((num(element(U2_57049, 1.0)) * h0_57051))}) : listed({Value(0.0), element(B12_57041, 1.0)})), listed({Value(nx_57056), Value(ny_57057)}), P14_57042, B12_57041});
}
// mix5 44723
Value w8972(const Call& c) { (void)c;     Value a2_57118 = c[0]; Value b_57119 = c[1]; Value t_57120 = c[2]; 
Value x_57122 = f8973(a2_57118); Value y_57123 = f8973(b_57119);
return add(TX(1341), ({ const Value t124349 = ({ const Value t124347 = x_57122; ({ const Value t124348[] = {Value(function(w8975, "", 2, {y_57123, t_57120}, 2))}; invoke(t124347, NM(16), SITE(84911), t124348, uint32_t(1)); }); }); ({ const Value t124350[] = {TX(2)}; invoke(t124349, NM(17), SITE(84912), t124350, uint32_t(1)); }); }));
}
// gears 46151
Value w9056(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1552;
}
// times 46214
Value w9087(const Call& c) { (void)c;     Value c2_57217 = c[0]; Value k_57218 = c[1]; 
return listed({Value((num(element(c2_57217, 0.0)) * num(k_57218))), Value((num(element(c2_57217, 1.0)) * num(k_57218))), Value((num(element(c2_57217, 2.0)) * num(k_57218)))});
}
// worn2 46216
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57219 = c[0]; Value k_57220 = c[1]; 
double x_57221 = Jmod(num(s2_57219), G.LOOP_1355);
return Value(({ double t124577 = ({ double t124575 = (0.5 + (0.23 * num(({ const Value t124573[] = {Value(((x_57221 * 0.83) + (num(k_57220) * 2.1)))}; call(G.sin8_1347, undefined, t124573, uint32_t(1)); })))); (t124575 + (0.15 * num(({ const Value t124574[] = {Value(((x_57221 * 0.197) + (num(k_57220) * 4.3)))}; call(G.sin8_1347, undefined, t124574, uint32_t(1)); })))); }); (t124577 + (0.12 * num(({ const Value t124576[] = {Value(((x_57221 * 2.17) + (num(k_57220) * 1.3)))}; call(G.sin8_1347, undefined, t124576, uint32_t(1)); })))); }));
}
// by3 46270
Value f9100(Value f3_57256, Value l_57254) { 
return ({ const Value t124638 = l_57254; ({ const Value t124639[] = {f3_57256}; invoke(t124638, NM(52), SITE(85070), t124639, uint32_t(1)); }); });
}
// section 46278
Value w9107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57263 = c[0]; 
Value i_57264 = add(({ const Value t124648[] = {Value((num(s2_57263) / G.G5_1341))}; call(G.floor4_1342, undefined, t124648, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t124649 = self; ({ const Value t124650[] = {i_57264}; invoke(t124649, NM(75), SITE(85079), t124650, uint32_t(1)); }); }), s2_57263, 1) || less(({ const Value t124651 = self; ({ const Value t124652[] = {Value(1.0), i_57264}; invoke(t124651, NM(182), SITE(85080), t124652, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_57264 = Value((num(i_57264) - 1.0)));
}
return i_57264;
}
// earth 46576
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57599 = c[0]; Value S03_57600 = c[1]; Value k_57601 = c[2]; Value throwN_57602 = c[3]; Value area5_57603 = c[4]; Value line8_57604 = c[5]; Value near13_57605 = c[6]; Value far7_57606 = c[7]; 
Value dirt2_57607 = Value(function(w9170, "dirt2", 1, {self}, 2));
(void)({ const Value t125292[] = {Value(1.1), Value(0.0), Value(function(w9171, "", 1, {S03_57600, dirt2_57607, area5_57603, j_57599, self}, 2))}; call(throwN_57602, undefined, t125292, uint32_t(3)); });
(void)({ const Value t125293[] = {Value(0.32), Value(1.0), Value(function(w9172, "", 1, {S03_57600, dirt2_57607, j_57599, line8_57604, self}, 2))}; call(throwN_57602, undefined, t125293, uint32_t(3)); });
(void)({ const Value t125294[] = {Value(1.6), Value(2.0), Value(function(w9173, "", 2, {S03_57600, near13_57605, far7_57606, dirt2_57607, area5_57603, j_57599, self}, 2))}; call(throwN_57602, undefined, t125294, uint32_t(3)); });
(void)({ const Value t125295[] = {Value(0.7), Value(3.0), Value(function(w9174, "", 1, {S03_57600, j_57599, dirt2_57607, area5_57603, self}, 2))}; call(throwN_57602, undefined, t125295, uint32_t(3)); });
return undefined;
}
// cu 46935
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57798 = c[0]; Value seed2_57799 = c[1]; Value r_57800 = c[2]; Value p_57801 = c[3]; 
Value l_57802 = Value(array()); Value look7_57803 = call(r_57800, undefined, nullptr, uint32_t(0)); double n3_57804 = (1.0 + double(i32(({ Value t125593 = call(r_57800, undefined, nullptr, uint32_t(0)); (num(t125593) * Jmax(2.4, (num(W8_57798) * 0.9))); })) | i32(0.0))); double foot8_57805 = 0.1;
if (truthy(({ Value t125595; t125595 = ({ const Value t125596 = p_57801; if (t125596.none()) goto L125594; get(t125596, NM(337), SITE(85413)); }); L125594: t125595; }))) {
{
double at14_57806 = (num(W8_57798) * 0.05);
while (({ double t125597 = at14_57806; (t125597 < (num(W8_57798) * 0.9)); })) {
{
double z_57807 = (0.16 / (1.0 - (num(call(r_57800, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_57808 = (z_57807 * num(({ const Value t125598[] = {Value(0.9), Value(1.5)}; call(r_57800, undefined, t125598, uint32_t(2)); }))); double x_57809 = (at14_57806 + wa_57808);
if (((x_57809 + wa_57808) > (num(W8_57798) * 0.96))) {
break;
}
(void)({ double t125602 = (z_57807 * num(({ const Value t125599[] = {Value(0.55), Value(0.95)}; call(r_57800, undefined, t125599, uint32_t(2)); }))); Value t125603 = ({ const Value t125600[] = {Value(1.6), Value(2.4)}; call(r_57800, undefined, t125600, uint32_t(2)); }); f1705(l_57802, r_57800, Value(x_57809), Value(foot8_57805), Value(t125602), wa_57808, t125603, ({ const Value t125601[] = {Value((-0.2)), Value(0.04)}; call(r_57800, undefined, t125601, uint32_t(2)); }), undefined); });
(void)({ const Value t125604[] = {l_57802, r_57800, Value((x_57809 - (wa_57808 * 1.1))), Value((x_57809 + (wa_57808 * 1.1))), Value(foot8_57805), Value((z_57807 * 0.22)), Value(5.0)}; call(G.bank2_1386, undefined, t125604, uint32_t(7)); });
(void)(at14_57806 = ((x_57809 + wa_57808) + (Jpow(num(({ const Value t125605[] = {Value(0.05), Value(1.0)}; call(r_57800, undefined, t125605, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_57802, made(SHAPE(1518), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_57805), Value(1.1)}), made(SHAPE(1520), {Value(foot8_57805), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_57810 = 0.0;
for (; (i_57810 < n3_57804); (i_57810 = (i_57810 + 1.0))) {
{
double u_57811 = (num(({ double t125608 = i_57810; add(Value(t125608), ({ const Value t125607[] = {Value(0.0), Value(1.0)}; call(r_57800, undefined, t125607, uint32_t(2)); })); })) / n3_57804); double k_57812 = ((i_57810 == double(i32(n3_57804) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t125609[] = {Value(0.22), Value(0.8)}; call(r_57800, undefined, t125609, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_57813 = (num(W8_57798) * num(({ const Value t125610[] = {Value(0.18), Value(0.82), ((n3_57804 > 1.0) ? Value(u_57811) : ({ const Value t125611[] = {Value(0.42), Value(0.58)}; call(r_57800, undefined, t125611, uint32_t(2)); }))}; call(G.mix3_221, undefined, t125610, uint32_t(3)); }))); double t_57814 = (num(({ const Value t125612[] = {Value(0.34), Value(0.62)}; call(r_57800, undefined, t125612, uint32_t(2)); })) * k_57812); double wa_57815 = (({ double t125615 = ((num(W8_57798) * num(({ const Value t125613[] = {Value(0.2), Value(0.3)}; call(r_57800, undefined, t125613, uint32_t(2)); }))) / std::sqrt(n3_57804)); Jmin(t125615, num(({ const Value t125614[] = {Value(0.42), Value(0.62)}; call(r_57800, undefined, t125614, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_57812)));
(void)({ Value t125619 = ({ const Value t125616[] = {W8_57798, Value(at14_57813), Value(wa_57815)}; call(G.within2_1385, undefined, t125616, uint32_t(3)); }); Value t125620 = ({ const Value t125617[] = {Value(1.6), Value(2.4)}; call(r_57800, undefined, t125617, uint32_t(2)); }); f1705(l_57802, r_57800, t125619, Value(foot8_57805), Value(t_57814), wa_57815, t125620, ({ const Value t125618[] = {Value((-0.3)), Value(0.05)}; call(r_57800, undefined, t125618, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t125621[] = {l_57802, r_57800, Value((num(W8_57798) * num(({ const Value t125622[] = {Value(0.1), Value(0.2)}; call(r_57800, undefined, t125622, uint32_t(2)); })))), Value((num(W8_57798) * num(({ const Value t125623[] = {Value(0.8), Value(0.9)}; call(r_57800, undefined, t125623, uint32_t(2)); })))), Value(foot8_57805), ({ const Value t125624[] = {Value(0.12), Value(0.21)}; call(r_57800, undefined, t125624, uint32_t(2)); }), Value((std::ceil((num(W8_57798) * 7.0)) + 2.0))}; call(G.bank2_1386, undefined, t125621, uint32_t(7)); });
if (less(look7_57803, Value(0.5), 0)) {
{ double i_57816 = 0.0;
for (; (i_57816 < 3.0); (i_57816 = (i_57816 + 1.0))) {
(void)({ const Value t125626 = l_57802; ({ const Value t125627[] = {listed({Value((num(W8_57798) * num(({ const Value t125628[] = {Value(0.06), Value(0.94)}; call(r_57800, undefined, t125628, uint32_t(2)); })))), add(Value(foot8_57805), ({ const Value t125629[] = {Value(0.02), Value(0.12)}; call(r_57800, undefined, t125629, uint32_t(2)); })), Value(0.0), ({ const Value t125630[] = {Value(0.02), Value(0.045)}; call(r_57800, undefined, t125630, uint32_t(2)); })})}; invoke(t125626, NM(2), SITE(85414), t125627, uint32_t(1)); }); });
} }
}
return listed({l_57802, made(SHAPE(1518), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_57805), Value(1.35)}), made(SHAPE(1520), {Value(foot8_57805), Value(0.6), Value((0.6 + (0.5 * num(look7_57803)))), Value(0.5), Value(0.5)})});
}
// function 51117
Value w9492(const Call& c) { (void)c;   const Value x_60029 = c.fn->held_()[0];  Value p_60030 = c[0]; Value i_60031 = c[1]; 
return (truthy(i_60031) ? ({ const Value t130672 = x_60029; ({ const Value t130673[] = {element(p_60030, 0.0), element(p_60030, 1.0)}; invoke(t130672, NM(165), SITE(89324), t130673, uint32_t(2)); }); }) : ({ const Value t130674 = x_60029; ({ const Value t130675[] = {element(p_60030, 0.0), element(p_60030, 1.0)}; invoke(t130674, NM(166), SITE(89325), t130675, uint32_t(2)); }); }));
}
// function 51287
Value w9516(const Call& c) { (void)c;   const Value s2_60137 = c.fn->held_()[0];  Value p2_60146 = c[0]; 
(void)({ const Value t130871 = p2_60146; ({ const Value t130872[] = {TX(6980), ({ const Value t130873 = get(s2_60137, NM(535), SITE(89460)); truthy(t130873) ? t130873 : TX(6839); })}; invoke(t130871, NM(217), SITE(89461), t130872, uint32_t(2)); }); });
(void)({ const Value t130874 = p2_60146; ({ const Value t130875[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1649), Value(0.01)}; invoke(t130874, NM(183), SITE(89462), t130875, uint32_t(3)); }); });
return undefined;
}
// baseOf 52937
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value K_60763 = c[0]; Value a2_60764 = c[1]; Value b_60765 = c[2]; 
Value l_60766 = ({ const Value t132393 = ({ const Value t132392[] = {get(K_60763, NM(119), SITE(90391))}; call(G.ageOf_1363, undefined, t132392, uint32_t(1)); }); ({ const Value t132394[] = {a2_60764, b_60765}; invoke(t132393, NM(353), SITE(90392), t132394, uint32_t(2)); }); }); Value q2_60767 = ({ const Value t132395 = l_60766; ({ const Value t132396[] = {Value(function(w9679, "", 2, {}, 2))}; invoke(t132395, NM(498), SITE(90393), t132396, uint32_t(1)); }); });
(void)({ Value t132398 = G.R0_1613; ({ const Value t132397 = get(q2_60767, NM(135), SITE(90394)); set(t132398, NM(135), t132397, SITE(90395)); t132397; }); });
return ({ const Value t132399[] = {K_60763, get(get(q2_60767, NM(135), SITE(90396)), NM(291), SITE(90397))}; call(G.tarCol_1609, undefined, t132399, uint32_t(2)); });
}
// brink 54475
Value w9739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60998 = c[0]; Value z_60999 = c[1]; 
if (less(z_60999, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_61000 = get(self, NM(4), SITE(90690)); Value RG_61001 = get(self, NM(372), SITE(90691)); Value c2_61002 = ({ const Value t132894 = w_61000; ({ const Value t132895[] = {X_60998}; invoke(t132894, NM(87), SITE(90692), t132895, uint32_t(1)); }); }); double left_61003 = (num(X_60998) - num(get(c2_61002, NM(98), SITE(90693)))); double right_61004 = (num(get(c2_61002, NM(75), SITE(90694))) - num(X_60998)); bool own8_61005 = !!truthy(get(element(RG_61001, get(c2_61002, NM(89), SITE(90695))), NM(127), SITE(90696)));
if ((Jmin(left_61003, right_61004) > 2400.0)) {
return Value((own8_61005 ? 10000.0 : 0.0));
}
bool l_61006 = (left_61003 < right_61004); double d_61007 = (l_61006 ? left_61003 : right_61004); Value o_61008 = ({ const Value t132896 = w_61000; ({ const Value t132897[] = {(l_61006 ? Value((num(get(c2_61002, NM(98), SITE(90697))) - 1.0)) : add(get(c2_61002, NM(75), SITE(90698)), Value(1.0)))}; invoke(t132896, NM(87), SITE(90699), t132897, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_61001, get(o_61008, NM(89), SITE(90700))), NM(127), SITE(90701))) == own8_61005)) {
return Value((own8_61005 ? 10000.0 : 0.0));
}
double id_61009 = Jround(num((l_61006 ? get(c2_61002, NM(98), SITE(90702)) : get(c2_61002, NM(75), SITE(90703))))); Value sd_61010 = get(w_61000, NM(106), SITE(90704)); double e_61011 = ({ double t132904 = ({ double t132901 = (((own8_61005 ? d_61007 : (-d_61007)) - 46.0) - (26.0 * num(({ const Value t132898[] = {sd_61010, Value(1700.0), Value((id_61009 + (num(z_60999) / 60.0)))}; call(G.noise_225, undefined, t132898, uint32_t(3)); })))); (t132901 - ({ double t132900 = (num(z_60999) * 0.3); (t132900 * num(({ const Value t132899[] = {sd_61010, Value(1701.0), Value((id_61009 + (std::log(num(z_60999)) * 2.3)))}; call(G.noise_225, undefined, t132899, uint32_t(3)); }))); })); }); (t132904 - ({ double t132903 = Jmin(9.0, (num(z_60999) * 0.06)); (t132903 * num(({ const Value t132902[] = {sd_61010, Value(1702.0), Value((num(X_60998) / (3.0 + (num(z_60999) * 0.04))))}; call(G.noise_225, undefined, t132902, uint32_t(3)); }))); })); });
return Value(((e_61011 <= 0.0) ? 0.0 : ({ double t132906 = Jmax(500.0, (num(z_60999) * 1.6)); (t132906 * num(({ const Value t132905[] = {Value(e_61011), Value(0.0), Value((40.0 + (num(z_60999) * 0.1)))}; call(G.ease_223, undefined, t132905, uint32_t(3)); }))); })));
}
// scrub 54786
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61242 = c[0]; 
Value l_61243 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_61244 = 0.0;
for (; (i_61244 <= 34.0); (i_61244 = (i_61244 + 1.0))) {
{
double a2_61245 = ({ double t133331 = ((-1.3) + ((2.6 * i_61244) / 34.0)); (t133331 + (0.05 * (num(({ const Value t133330[] = {s2_61242, Value(i_61244), Value(2.0)}; call(G.hash_224, undefined, t133330, uint32_t(3)); })) - 0.5))); }); double r_61246 = (truthy(double(i32(i_61244) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t133332[] = {s2_61242, Value(i_61244)}; call(G.hash_224, undefined, t133332, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t133333[] = {s2_61242, Value(i_61244)}; call(G.hash_224, undefined, t133333, uint32_t(2)); })))));
(void)({ const Value t133334 = l_61243; ({ const Value t133335[] = {listed({Value(((std::sin(a2_61245) * r_61246) * 1.05)), Value(Jmax(0.02, (std::cos(a2_61245) * r_61246)))})}; invoke(t133334, NM(2), SITE(90976), t133335, uint32_t(1)); }); });
}
} }
(void)({ const Value t133336 = l_61243; ({ const Value t133337[] = {listed({Value(0.1), Value(0.0)})}; invoke(t133336, NM(2), SITE(90977), t133337, uint32_t(1)); }); });
return l_61243;
}
// isola 59475
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_61532 = c[0]; Value i_61533 = c[1]; Value T4_61534 = c[2]; 
Value R3_61535 = ({ const Value t133990[] = {K_61532}; call(G.river3_1760, undefined, t133990, uint32_t(1)); });
if (!truthy(R3_61535)) {
return undefined;
}
Value B12_61536 = ({ const Value t133991[] = {get(K_61532, NM(119), SITE(91321)), get(i_61533, NM(77), SITE(91322))}; call(G.far2_475, undefined, t133991, uint32_t(2)); }); double z_61537 = Jmin(470.0, (num(B12_61536) * (0.5 + (0.14 * num(({ const Value t133992 = T4_61534; ({ const Value t133993[] = {Value(6.0)}; invoke(t133992, NM(126), SITE(91323), t133993, uint32_t(1)); }); }))))));
if ((less(B12_61536, Value(420.0), 0) || ({ Value t133996 = ({ const Value t133994 = get(K_61532, NM(78), SITE(91324)); ({ const Value t133995[] = {get(i_61533, NM(77), SITE(91325)), Value(z_61537)}; invoke(t133994, NM(53), SITE(91326), t133995, uint32_t(2)); }); }); less(t133996, Value((num(get(R3_61535, NM(422), SITE(91327))) - 1.0)), 1); }))) {
return undefined;
}
double m3_61538 = ({ Value t133997 = get(K_61532, NM(181), SITE(91328)); (num(t133997) / num(add(Value(z_61537), get(K_61532, NM(285), SITE(91329))))); }); Value P14_61539 = ({ const Value t133998[] = {K_61532, ({ Obj* t133999 = object(4); copyInto(t133999, T4_61534); t133999->put(NM(83), ({ const Value t134000 = K_61532; ({ const Value t134001[] = {get(i_61533, NM(77), SITE(91330)), Value(z_61537)}; invoke(t134000, NM(296), SITE(91331), t134001, uint32_t(2)); }); })); t133999->put(NM(8), ({ const Value t134002 = K_61532; ({ const Value t134003[] = {get(R3_61535, NM(422), SITE(91332)), Value(z_61537)}; invoke(t134002, NM(297), SITE(91333), t134003, uint32_t(2)); }); })); t133999->put(NM(235), Value(m3_61538)); Value{t133999}; }), made(SHAPE(1579), {Value((less(({ const Value t134004 = T4_61534; ({ const Value t134005[] = {Value(1.0)}; invoke(t134004, NM(126), SITE(91334), t134005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1771, undefined, t133998, uint32_t(3)); });
(void)({ const Value t134006 = P14_61539; ({ const Value t134007[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1763}; invoke(t134006, NM(245), SITE(91335), t134007, uint32_t(2)); }); });
(void)({ const Value t134008 = P14_61539; ({ const Value t134009[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134008, NM(82), SITE(91336), t134009, uint32_t(5)); }); });
(void)({ const Value t134010 = P14_61539; ({ const Value t134011[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_61533, NM(106), SITE(91337))}; invoke(t134010, NM(254), SITE(91338), t134011, uint32_t(9)); }); });
(void)({ const Value t134012 = P14_61539; ({ const Value t134013[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t134014 = P14_61539; ({ const Value t134015[] = {G.TERRA_1762}; invoke(t134014, NM(249), SITE(91339), t134015, uint32_t(1)); }); })}; invoke(t134012, NM(245), SITE(91340), t134013, uint32_t(2)); }); });
(void)({ const Value t134016 = P14_61539; ({ const Value t134017[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134016, NM(82), SITE(91341), t134017, uint32_t(5)); }); });
(void)({ const Value t134018 = P14_61539; ({ const Value t134019[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t134020 = P14_61539; ({ const Value t134021[] = {G.TERRA_1762}; invoke(t134020, NM(249), SITE(91342), t134021, uint32_t(1)); }); })}; invoke(t134018, NM(245), SITE(91343), t134019, uint32_t(2)); }); });
{ double e_61540 = 0.0;
for (; (e_61540 < 5.0); (e_61540 = (e_61540 + 1.0))) {
(void)({ const Value t134023 = P14_61539; ({ const Value t134024[] = {Value((20.0 + (e_61540 * 8.0))), Value((3.0 + (e_61540 * 5.0))), Value((84.0 - (e_61540 * 16.0))), Value(5.0), (truthy(double(i32(e_61540) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t134023, NM(82), SITE(91344), t134024, uint32_t(5)); }); });
} }
{ double e_61541 = 0.0;
for (; (e_61541 < 9.0); (e_61541 = (e_61541 + 1.0))) {
if (!(e_61541 == 4.0)) {
(void)({ const Value t134026[] = {P14_61539, Value((24.0 + (e_61541 * 9.4))), Value((6.0 + (({ double t134027 = e_61541; Jmin(t134027, (8.0 - e_61541)); }) * 5.0))), Value(9.0), Value(e_61541)}; call(G.cypress_1769, undefined, t134026, uint32_t(5)); });
}
} }
(void)({ const Value t134028 = P14_61539; ({ const Value t134029[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t134028, NM(82), SITE(91345), t134029, uint32_t(5)); }); });
(void)({ const Value t134030 = P14_61539; ({ const Value t134031[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(82), Value(1.0)}; invoke(t134030, NM(261), SITE(91346), t134031, uint32_t(5)); }); });
(void)({ const Value t134032 = P14_61539; ({ const Value t134033[] = {Value(4.0), Value(3.0), Value(20.0), TX(82), Value(2.0)}; invoke(t134032, NM(261), SITE(91347), t134033, uint32_t(5)); }); });
(void)({ const Value t134034 = P14_61539; ({ const Value t134035[] = {Value(12.0), Value(3.0), Value(14.0), TX(82), Value(4.0)}; invoke(t134034, NM(261), SITE(91348), t134035, uint32_t(5)); }); });
(void)({ const Value t134036 = P14_61539; ({ const Value t134037[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t134036, NM(252), SITE(91349), t134037, uint32_t(3)); }); });
(void)({ const Value t134038[] = {K_61532, P14_61539, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_403, undefined, t134038, uint32_t(5)); });
return undefined;
}
// r 60093
Value w9865(const Call& c) { (void)c;   const Value T4_61923 = c.fn->held_()[0]; const Value e_61924 = c.fn->held_()[1];  Value n3_61925 = c[0]; 
return (equal(n3_61925, Value(3.0)) ? ({ Value t135167 = ({ const Value t135165 = T4_61923; ({ const Value t135166[] = {Value(3.0)}; invoke(t135165, NM(126), SITE(92053), t135166, uint32_t(1)); }); }); add(t135167, Value((num(e_61924) * 0.5))); }) : ({ const Value t135168 = T4_61923; ({ const Value t135169[] = {n3_61925}; invoke(t135168, NM(126), SITE(92054), t135169, uint32_t(1)); }); }));
}
// applecrates 61341
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62577 = c[0]; Value q2_62578 = c[1]; Value T4_62579 = c[2]; 
Value P14_62580 = f126(K_62577, T4_62579, undefined);
{ double e_62581 = 0.0;
for (; (e_62581 < 5.0); (e_62581 = (e_62581 + 1.0))) {
{ double u_62582 = 0.0;
for (; ({ double t136537 = u_62582; (t136537 < ((e_62581 < 2.0) ? 3.0 : ((e_62581 < 4.0) ? 2.0 : 1.0))); }); (u_62582 = (u_62582 + 1.0))) {
{
(void)({ const Value t136538 = P14_62580; ({ const Value t136539[] = {Value(((-3.0) + (e_62581 * 1.35))), Value((u_62582 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t136538, NM(82), SITE(92927), t136539, uint32_t(5)); }); });
(void)({ const Value t136540 = P14_62580; ({ const Value t136541[] = {Value(((-2.9) + (e_62581 * 1.35))), Value(((u_62582 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_62581) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t136540, NM(82), SITE(92928), t136541, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t136542[] = {K_62577}; call(G.out4_1853, undefined, t136542, uint32_t(1)); }))) {
{
(void)({ const Value t136543[] = {K_62577, q2_62578, Value((-4.4)), made(SHAPE(1599), {Value(1.0), TX(625), Value(2.0), TX(6601)})}; call(G.one3_1856, undefined, t136543, uint32_t(4)); });
(void)({ const Value t136544 = K_62577; ({ const Value t136545[] = {made(SHAPE(1600), {TX(1798), add(get(q2_62578, NM(77), SITE(92929)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7360), Value(0.0)}), get(q2_62578, NM(108), SITE(92930)), Value(function(w10023, "", 1, {K_62577, q2_62578}, 2))}; invoke(t136544, NM(1473), SITE(92931), t136545, uint32_t(3)); }); });
}
}
return undefined;
}
// function 61798
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value e_62770 = c[0]; 
return ({ const Value t136933 = ({ const Value t136932[] = {e_62770}; call(G.open4_1867, undefined, t136932, uint32_t(1)); }); !truthy(t136933) ? t136933 : Value(less(get(get(e_62770, NM(120), SITE(93168)), NM(40), SITE(93169)), Value(1450.0), 1)); });
}
// function 61798
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value e_62772 = c[0]; 
return ({ const Value t136937 = ({ const Value t136936[] = {e_62772}; call(G.day3_1866, undefined, t136936, uint32_t(1)); }); !truthy(t136937) ? t136937 : Value(less(get(get(e_62772, NM(120), SITE(93172)), NM(40), SITE(93173)), Value(1700.0), 1)); });
}
// cypress 61889
Value w10069(const Call& c) { (void)c;     Value set7_62777 = c[0]; Value h4_62778 = c[1]; Value S37_62779 = c[2]; 
return ({ const Value t136938[] = {Value(4.0), Value(function(w10070, "", 1, {h4_62778}, 2))}; call(set7_62777, undefined, t136938, uint32_t(2)); });
}
// roof 61961
Value w10077(const Call& c) { (void)c;     Value K_62807 = c[0]; Value i_62808 = c[1]; Value B12_62809 = c[2]; Value T4_62810 = c[3]; Value box10_62811 = c[4]; 
const Value t137042 = K_62807; needObject(t137042); Value c2_62812 = get(t137042, NM(128), SITE(93235)); Value css12_62813 = get(t137042, NM(233), SITE(93236)); Value L3_62814 = get(t137042, NM(171), SITE(93237)); Value F6_62815 = ({ const Value t137043[] = {Value(22.0)}; call(box10_62811, undefined, t137043, uint32_t(1)); }); double y_62816 = 4.5; Value wood4_62817 = ({ const Value t137044 = T4_62810; ({ const Value t137045[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137044, NM(630), SITE(93238), t137045, uint32_t(1)); }); }); Value snow2_62818 = get(K_62807, NM(332), SITE(93239));
for (Walk t137046(listed({Value((-12.0)), Value(12.0)})); t137046.next();) { Value x_62820 = t137046.now();
{
(void)({ const Value t137047 = B12_62809; ({ const Value t137048[] = {Value((num(x_62820) - 0.16)), Value(0.0), Value(0.32), Value(y_62816), wood4_62817}; invoke(t137047, NM(214), SITE(93240), t137048, uint32_t(5)); }); });
(void)({ const Value t137049 = B12_62809; ({ const Value t137050[] = {listed({listed({listed({x_62820, Value(3.4)}), listed({add(x_62820, Value((less(x_62820, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_62816)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137049, NM(246), SITE(93241), t137050, uint32_t(4)); }); });
}
}
(void)({ const Value t137051 = c2_62812; invoke(t137051, NM(159), SITE(93242), nullptr, uint32_t(0)); });
(void)({ const Value t137052 = c2_62812; ({ const Value t137053[] = {({ const Value t137054 = B12_62809; ({ const Value t137055[] = {Value((-13.4))}; invoke(t137054, NM(83), SITE(93243), t137055, uint32_t(1)); }); }), ({ const Value t137056 = B12_62809; ({ const Value t137057[] = {Value(y_62816)}; invoke(t137056, NM(241), SITE(93244), t137057, uint32_t(1)); }); })}; invoke(t137052, NM(166), SITE(93245), t137053, uint32_t(2)); }); });
(void)({ const Value t137058 = c2_62812; ({ const Value t137059[] = {({ const Value t137060 = B12_62809; ({ const Value t137061[] = {Value(13.4)}; invoke(t137060, NM(83), SITE(93246), t137061, uint32_t(1)); }); }), ({ const Value t137062 = B12_62809; ({ const Value t137063[] = {Value(y_62816)}; invoke(t137062, NM(241), SITE(93247), t137063, uint32_t(1)); }); })}; invoke(t137058, NM(165), SITE(93248), t137059, uint32_t(2)); }); });
(void)({ const Value t137064 = c2_62812; ({ const Value t137065[] = {({ const Value t137066 = F6_62815; ({ const Value t137067[] = {Value(13.4)}; invoke(t137066, NM(83), SITE(93249), t137067, uint32_t(1)); }); }), ({ const Value t137068 = F6_62815; ({ const Value t137069[] = {Value(y_62816)}; invoke(t137068, NM(241), SITE(93250), t137069, uint32_t(1)); }); })}; invoke(t137064, NM(165), SITE(93251), t137065, uint32_t(2)); }); });
(void)({ const Value t137070 = c2_62812; ({ const Value t137071[] = {({ const Value t137072 = F6_62815; ({ const Value t137073[] = {Value((-13.4))}; invoke(t137072, NM(83), SITE(93252), t137073, uint32_t(1)); }); }), ({ const Value t137074 = F6_62815; ({ const Value t137075[] = {Value(y_62816)}; invoke(t137074, NM(241), SITE(93253), t137075, uint32_t(1)); }); })}; invoke(t137070, NM(165), SITE(93254), t137071, uint32_t(2)); }); });
(void)({ const Value t137076 = c2_62812; invoke(t137076, NM(164), SITE(93255), nullptr, uint32_t(0)); });
(void)({ const Value t137082 = ({ const Value t137077[] = {({ const Value t137078 = K_62807; ({ const Value t137079[] = {({ const Value t137080 = T4_62810; ({ const Value t137081[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t137080, NM(630), SITE(93256), t137081, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_62814, NM(203), SITE(93257)))))}; invoke(t137078, NM(234), SITE(93258), t137079, uint32_t(3)); }); })}; call(css12_62813, undefined, t137077, uint32_t(1)); }); set(c2_62812, NM(25), t137082, SITE(93259)); t137082; });
(void)({ const Value t137083 = c2_62812; invoke(t137083, NM(161), SITE(93260), nullptr, uint32_t(0)); });
(void)({ const Value t137084 = B12_62809; ({ const Value t137085[] = {listed({listed({Value((-14.0)), Value((y_62816 - 0.1))}), listed({Value((-12.6)), Value((y_62816 + 1.5))}), listed({Value(12.6), Value((y_62816 + 1.5))}), listed({Value(14.0), Value((y_62816 - 0.1))})}), ({ const Value t137086 = T4_62810; ({ const Value t137087[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t137086, NM(630), SITE(93261), t137087, uint32_t(1)); }); })}; invoke(t137084, NM(278), SITE(93262), t137085, uint32_t(2)); }); });
Value l_62819 = Value(array());
{ double e_62821 = 1.0;
for (; (e_62821 < 4.0); (e_62821 = (e_62821 + 1.0))) {
(void)({ const Value t137089 = l_62819; ({ const Value t137090[] = {listed({listed({Value(((-14.0) + ((1.4 * e_62821) / 4.0))), Value(((y_62816 - 0.1) + ((1.6 * e_62821) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_62821) / 4.0))), Value(((y_62816 - 0.1) + ((1.6 * e_62821) / 4.0)))})})}; invoke(t137089, NM(2), SITE(93263), t137090, uint32_t(1)); }); });
} }
(void)({ const Value t137091 = B12_62809; ({ const Value t137092[] = {l_62819, Value(0.8), Value(0.4)}; invoke(t137091, NM(246), SITE(93264), t137092, uint32_t(3)); }); });
if (less(snow2_62818, Value(0.3), 1)) {
(void)({ const Value t137093 = B12_62809; ({ const Value t137094[] = {listed({listed({Value((-14.0)), Value((y_62816 + 0.1))}), listed({Value((-12.7)), Value((y_62816 + 1.5))}), listed({Value((-12.4)), Value(((y_62816 + 1.5) + (0.4 * num(snow2_62818))))}), listed({Value(12.4), Value(((y_62816 + 1.5) + (0.4 * num(snow2_62818))))}), listed({Value(12.7), Value((y_62816 + 1.5))}), listed({Value(14.0), Value((y_62816 + 0.1))}), listed({Value(12.4), Value((y_62816 + 0.9))}), listed({Value(6.0), Value((y_62816 + 0.7))}), listed({Value(0.0), Value((y_62816 + 1.0))}), listed({Value((-7.0)), Value((y_62816 + 0.75))})}), ({ const Value t137095 = K_62807; ({ const Value t137096[] = {get(L3_62814, NM(78), SITE(93265)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_62814, NM(263), SITE(93266))))))}; invoke(t137095, NM(234), SITE(93267), t137096, uint32_t(3)); }); }), Value(false)}; invoke(t137093, NM(278), SITE(93268), t137094, uint32_t(3)); }); });
}
(void)({ const Value t137097 = B12_62809; ({ const Value t137098[] = {Value((-13.8)), Value((y_62816 - 0.32)), Value(27.6), Value(0.3), wood4_62817}; invoke(t137097, NM(214), SITE(93269), t137098, uint32_t(5)); }); });
(void)({ const Value t137099 = B12_62809; ({ const Value t137100[] = {get(i_62808, NM(64), SITE(93270)), Value(0.0), Value((y_62816 + 0.45)), Value(0.74), ({ const Value t137101[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_62813, undefined, t137101, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t137099, NM(37), SITE(93271), t137100, uint32_t(7)); }); });
if (less(get(L3_62814, NM(203), SITE(93272)), Value(0.01), 1)) {
{
(void)({ const Value t137105 = ({ const Value t137102[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t137103 = L3_62814; ({ const Value t137104[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137103, NM(101), SITE(93273), t137104, uint32_t(4)); }); }))))}; call(css12_62813, undefined, t137102, uint32_t(2)); }); set(c2_62812, NM(25), t137105, SITE(93274)); t137105; });
{ double e_62822 = (-10.0);
for (; (e_62822 <= 10.0); (void)(e_62822 = (e_62822 + 4.0))) {
(void)({ const Value t137107 = c2_62812; ({ const Value t137108[] = {({ const Value t137109 = B12_62809; ({ const Value t137110[] = {Value(e_62822)}; invoke(t137109, NM(83), SITE(93275), t137110, uint32_t(1)); }); }), ({ const Value t137111 = B12_62809; ({ const Value t137112[] = {Value((y_62816 - 0.34))}; invoke(t137111, NM(241), SITE(93276), t137112, uint32_t(1)); }); }), Value((1.4 * num(get(B12_62809, NM(235), SITE(93277))))), Value(1.6)}; invoke(t137107, NM(44), SITE(93278), t137108, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// creosote 62250
Value w10119(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137402[] = {Value(6.0), G.creosote_1906}; call(G.set3_1894, undefined, t137402, uint32_t(2)); });
}
// ghosttown 62771
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K_63112 = c[0]; Value i_63113 = c[1]; Value T4_63114 = c[2]; 
const Value t137694 = T4_63114; needObject(t137694); Value r_63115 = get(t137694, NM(126), SITE(93581)); double n3_63116 = (6.0 + double(i32((num(({ const Value t137695[] = {Value(1.0)}; call(r_63115, undefined, t137695, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_63118 = ({ const Value t137696 = T4_63114; ({ const Value t137697[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t137696, NM(240), SITE(93582), t137697, uint32_t(1)); }); }); Value P14_63119 = ({ const Value t137698[] = {K_63112, get(T4_63114, NM(83), SITE(93583)), add(get(T4_63114, NM(8), SITE(93584)), Value(1.0)), get(T4_63114, NM(235), SITE(93585)), get(T4_63114, NM(48), SITE(93586))}; call(G.pen4_1889, undefined, t137698, uint32_t(5)); });
(void)({ const double t137699 = 0.9; set(get(K_63112, NM(128), SITE(93587)), NM(162), Value(t137699), SITE(93588)); t137699; });
double a2_63120 = ((-n3_63116) * 5.6);
{ double j_63122 = 0.0;
for (; (j_63122 < n3_63116); (j_63122 = (j_63122 + 1.0))) {
{
double w_63123 = (6.0 + (4.0 * num(({ const Value t137701[] = {Value((10.0 + j_63122))}; call(r_63115, undefined, t137701, uint32_t(1)); })))); double h4_63124 = (3.0 + (1.6 * num(({ const Value t137702[] = {Value((20.0 + j_63122))}; call(r_63115, undefined, t137702, uint32_t(1)); })))); double lean5_63125 = ((num(({ const Value t137703[] = {Value((30.0 + j_63122))}; call(r_63115, undefined, t137703, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_63126 = ({ const Value t137704[] = {Value((40.0 + j_63122))}; call(r_63115, undefined, t137704, uint32_t(1)); }); Value f3_63127 = f10146(({ const Value t137705[] = {Value((50.0 + j_63122))}; call(r_63115, undefined, t137705, uint32_t(1)); }), T4_63114);
if ((j_63122 == double(i32(n3_63116) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t137706 = P14_63119; ({ const Value t137707[] = {Value(a2_63120), Value(0.0), Value(7.0), Value(4.0), f3_63127}; invoke(t137706, NM(82), SITE(93589), t137707, uint32_t(5)); }); });
(void)({ const Value t137708 = P14_63119; ({ const Value t137709[] = {listed({listed({Value((a2_63120 - 0.4)), Value(3.9)}), listed({Value((a2_63120 + 3.5)), Value(7.4)}), listed({Value((a2_63120 + 7.4)), Value(3.9)})}), f3_63127}; invoke(t137708, NM(245), SITE(93590), t137709, uint32_t(2)); }); });
(void)({ const Value t137710 = P14_63119; ({ const Value t137711[] = {Value((a2_63120 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_63127}; invoke(t137710, NM(82), SITE(93591), t137711, uint32_t(5)); }); });
(void)({ const Value t137712 = P14_63119; ({ const Value t137713[] = {listed({listed({Value((a2_63120 + 2.2)), Value(9.6)}), listed({Value((a2_63120 + 3.5)), Value(13.6)}), listed({Value((a2_63120 + 4.8)), Value(9.6)})}), ({ const Value t137714 = T4_63114; ({ const Value t137715[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t137714, NM(240), SITE(93592), t137715, uint32_t(1)); }); })}; invoke(t137712, NM(245), SITE(93593), t137713, uint32_t(2)); }); });
(void)({ const Value t137716 = P14_63119; ({ const Value t137717[] = {Value((a2_63120 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_63118}; invoke(t137716, NM(82), SITE(93594), t137717, uint32_t(5)); }); });
(void)({ const Value t137718 = P14_63119; ({ const Value t137719[] = {listed({listed({listed({Value((a2_63120 + 3.5)), Value(13.6)}), listed({Value((a2_63120 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_63120 + 3.1)), Value(14.2)}), listed({Value((a2_63120 + 3.9)), Value(14.2)})})})}; invoke(t137718, NM(246), SITE(93595), t137719, uint32_t(1)); }); });
(void)(a2_63120 = (a2_63120 + 11.0));
continue;
}
}
(void)({ const Value t137720 = P14_63119; ({ const Value t137721[] = {listed({listed({Value(a2_63120), Value(0.0)}), listed({Value((a2_63120 + lean5_63125)), Value(h4_63124)}), listed({Value(((a2_63120 + w_63123) + lean5_63125)), Value(h4_63124)}), listed({Value((a2_63120 + w_63123)), Value(0.0)})}), f3_63127}; invoke(t137720, NM(245), SITE(93596), t137721, uint32_t(2)); }); });
if (less(kind3_63126, Value(0.45), 0)) {
(void)({ const Value t137722 = P14_63119; ({ const Value t137723[] = {listed({listed({Value(((a2_63120 + lean5_63125) - 0.3)), Value((h4_63124 - 0.3))}), listed({Value(((a2_63120 + lean5_63125) - 0.3)), Value((h4_63124 + 2.0))}), listed({Value(((a2_63120 + (w_63123 * 0.5)) + lean5_63125)), Value((h4_63124 + 2.5))}), listed({Value((((a2_63120 + w_63123) + lean5_63125) + 0.3)), Value((h4_63124 + 1.8))}), listed({Value((((a2_63120 + w_63123) + lean5_63125) + 0.3)), Value((h4_63124 - 0.3))})}), f3_63127}; invoke(t137722, NM(245), SITE(93597), t137723, uint32_t(2)); }); });
} else {
{
(void)({ const Value t137724 = P14_63119; ({ const Value t137725[] = {listed({listed({Value(((a2_63120 + lean5_63125) - 0.5)), Value(h4_63124)}), listed({Value(((a2_63120 + (w_63123 * 0.5)) + lean5_63125)), Value((h4_63124 + 2.4))}), listed({Value((((a2_63120 + w_63123) + lean5_63125) + 0.5)), Value(h4_63124)})}), f3_63127}; invoke(t137724, NM(245), SITE(93598), t137725, uint32_t(2)); }); });
if (less(({ const Value t137726[] = {Value((60.0 + j_63122))}; call(r_63115, undefined, t137726, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t137727 = P14_63119; ({ const Value t137728[] = {listed({listed({Value(((a2_63120 + (w_63123 * 0.55)) + lean5_63125)), Value((h4_63124 + 0.4))}), listed({Value(((a2_63120 + (w_63123 * 0.6)) + lean5_63125)), Value((h4_63124 + 1.7))}), listed({Value(((a2_63120 + (w_63123 * 0.8)) + lean5_63125)), Value((h4_63124 + 0.6))})}), hole5_63118, Value(false)}; invoke(t137727, NM(245), SITE(93599), t137728, uint32_t(3)); }); });
}
}
}
(void)({ const Value t137729 = P14_63119; ({ const Value t137730[] = {Value((a2_63120 + (w_63123 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_63118}; invoke(t137729, NM(82), SITE(93600), t137730, uint32_t(5)); }); });
(void)({ const Value t137731 = P14_63119; ({ const Value t137732[] = {Value((a2_63120 + (w_63123 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_63118}; invoke(t137731, NM(82), SITE(93601), t137732, uint32_t(5)); }); });
if (less(get(T4_63114, NM(235), SITE(93602)), Value(1.8), 1)) {
{
Value l_63128 = Value(array());
{ double e_63129 = 1.0;
for (; (e_63129 < 6.0); (e_63129 = (e_63129 + 1.0))) {
(void)({ const Value t137734 = l_63128; ({ const Value t137735[] = {listed({listed({Value(({ double t137736 = a2_63120; (t137736 + ((w_63123 * e_63129) / 6.0)); })), Value(0.1)}), listed({Value((({ double t137737 = a2_63120; (t137737 + ((w_63123 * e_63129) / 6.0)); }) + lean5_63125)), Value((h4_63124 - 0.1))})})}; invoke(t137734, NM(2), SITE(93603), t137735, uint32_t(1)); }); });
} }
(void)({ const Value t137738 = P14_63119; ({ const Value t137739[] = {l_63128, ({ const Value t137740 = K_63112; ({ const Value t137741[] = {G.BLACK8_1884, Value(0.16)}; invoke(t137740, NM(233), SITE(93604), t137741, uint32_t(2)); }); }), Value(0.6)}; invoke(t137738, NM(246), SITE(93605), t137739, uint32_t(3)); }); });
(void)({ const Value t137742 = P14_63119; ({ const Value t137743[] = {listed({listed({listed({Value((a2_63120 + (w_63123 * 0.5))), Value(0.9)}), listed({Value((a2_63120 + (w_63123 * 0.82))), Value(2.3)})})}), f3_63127, Value(1.4)}; invoke(t137742, NM(246), SITE(93606), t137743, uint32_t(3)); }); });
}
}
(void)(a2_63120 = ({ double t137745 = a2_63120; (t137745 + ((w_63123 + 1.5) + (4.0 * num(({ const Value t137744[] = {Value((70.0 + j_63122))}; call(r_63115, undefined, t137744, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t137746[] = {Value(3.0)}; call(r_63115, undefined, t137746, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t137747 = P14_63119; ({ const Value t137748[] = {listed({listed({listed({Value((a2_63120 + 3.0)), Value(0.0)}), listed({Value((a2_63120 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_63120 + 7.0)), Value(0.0)}), listed({Value((a2_63120 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63120 + 3.0)), Value(0.0)}), listed({Value((a2_63120 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_63120 + 7.0)), Value(0.0)}), listed({Value((a2_63120 + 3.6)), Value(7.0)})})})}; invoke(t137747, NM(246), SITE(93607), t137748, uint32_t(1)); }); });
(void)({ const Value t137749 = P14_63119; ({ const Value t137750[] = {Value((a2_63120 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10146(Value(0.5), T4_63114)}; invoke(t137749, NM(82), SITE(93608), t137750, uint32_t(5)); }); });
}
}
(void)({ const Value t137751 = P14_63119; ({ const Value t137752[] = {listed({listed({listed({Value((((-n3_63116) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_63116) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_63116) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_63116) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t137751, NM(246), SITE(93609), t137752, uint32_t(1)); }); });
if ((less(get(get(K_63112, NM(171), SITE(93610)), NM(326), SITE(93611)), Value(0.4), 1) && (Jmod(num(get(i_63113, NM(106), SITE(93612))), 5.0) == 0.0))) {
{
(void)({ Value t137756 = get(K_63112, NM(128), SITE(93614)); ({ const Value t137755 = ({ const Value t137753 = T4_63114; ({ const Value t137754[] = {Value(0.8)}; invoke(t137753, NM(204), SITE(93613), t137754, uint32_t(1)); }); }); set(t137756, NM(25), t137755, SITE(93615)); t137755; }); });
(void)({ const Value t137757 = get(K_63112, NM(128), SITE(93616)); ({ const Value t137758[] = {({ const Value t137759 = P14_63119; ({ const Value t137760[] = {Value((((-n3_63116) * 5.6) + 5.0))}; invoke(t137759, NM(83), SITE(93617), t137760, uint32_t(1)); }); }), ({ const Value t137761 = P14_63119; ({ const Value t137762[] = {Value(1.8)}; invoke(t137761, NM(241), SITE(93618), t137762, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t137757, NM(44), SITE(93619), t137758, uint32_t(4)); }); });
}
}
return undefined;
}
// function 64420
Value w10298(const Call& c) { (void)c;   const Value busy3_63973 = c.fn->held_()[0];  Value q2_63984 = c[0]; Value i_63985 = c[1]; Value a2_63986 = c[2]; 
return Value((!truthy(({ const Value t140081 = busy3_63973; ({ const Value t140082[] = {Value(function(w10299, "", 1, {q2_63984}, 2))}; invoke(t140081, NM(55), SITE(95068), t140082, uint32_t(1)); }); })) && (!truthy(i_63985) || (({ Value t140083 = get(q2_63984, NM(77), SITE(95069)); (num(t140083) - num(get(element(a2_63986, (num(i_63985) - 1.0)), NM(77), SITE(95070)))); }) > 200.0))));
}
// dusk3 65474
Value w10357(const Call& c) { (void)c;     Value e_64126 = c[0]; 
return Value(less(get(e_64126, NM(203), SITE(95212)), Value(0.45), 1));
}
// duster 65668
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value t_64159 = c[0]; 
double V3_64160 = 46.0; double L3_64161 = 190.0; double R3_64162 = 85.0; const Value t140316 = listOf(({ const Value t140315[] = {t_64159, Value(V3_64160), Value(L3_64161), Value(R3_64162)}; call(G.lap_2033, undefined, t140315, uint32_t(4)); })); Value x_64163 = element(t140316, 0.0); Value off3_64164 = element(t140316, 1.0); Value h4_64165 = element(t140316, 2.0); double up6_64167 = f10369(x_64163, L3_64161, R3_64162); double dir_64168 = (less(h4_64165, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1636), {x_64163, off3_64164, h4_64165, Value(up6_64167), Value((std::atan((f10369(add(x_64163, Value(dir_64168)), L3_64161, R3_64162) - up6_64167)) * std::fabs(num(h4_64165)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_64163))) / 14.0))))});
}
// function 66484
Value w10453(const Call& c) { (void)c;   const Value a2_64701 = c.fn->held_()[0]; const Value b_64702 = c.fn->held_()[1]; const Value w_64703 = c.fn->held_()[2];  Value __64704 = c[0]; Value e_64705 = c[1]; 
return listed({listed({a2_64701, ({ Value t141792 = add(b_64702, Value(0.5)); add(t141792, Value((num(e_64705) * 0.55))); })}), listed({add(a2_64701, w_64703), ({ Value t141793 = add(b_64702, Value(0.5)); add(t141793, Value((num(e_64705) * 0.55))); })})});
}
// oldsawmill 66564
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64740 = c[0]; Value i_64741 = c[1]; Value T4_64742 = c[2]; 
Value P14_64743 = ({ const Value t141918[] = {K_64740, T4_64742, made(SHAPE(183), {Value((less(({ const Value t141919 = T4_64742; ({ const Value t141920[] = {Value(1.0)}; invoke(t141919, NM(126), SITE(96213), t141920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141918, uint32_t(3)); });
(void)({ const Value t141921 = P14_64743; ({ const Value t141922[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t141921, NM(245), SITE(96214), t141922, uint32_t(2)); }); });
(void)({ const Value t141923 = P14_64743; ({ const Value t141924[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t141923, NM(250), SITE(96215), t141924, uint32_t(2)); }); });
(void)({ const Value t141925 = P14_64743; ({ const Value t141926[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t141925, NM(246), SITE(96216), t141926, uint32_t(3)); }); });
(void)({ const Value t141927 = P14_64743; ({ const Value t141928[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t141927, NM(82), SITE(96217), t141928, uint32_t(5)); }); });
(void)({ const Value t141929 = P14_64743; ({ const Value t141930[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t141929, NM(245), SITE(96218), t141930, uint32_t(2)); }); });
(void)({ const Value t141931 = P14_64743; ({ const Value t141932[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t141931, NM(82), SITE(96219), t141932, uint32_t(5)); }); });
(void)({ const Value t141933 = P14_64743; ({ const Value t141934[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t141933, NM(246), SITE(96220), t141934, uint32_t(3)); }); });
{ double e_64744 = 0.0;
for (; (e_64744 < 9.0); (e_64744 = (e_64744 + 1.0))) {
(void)({ const Value t141936 = P14_64743; ({ const Value t141937[] = {Value(({ double t141938 = ((-28.0) + (Jmod(e_64744, 5.0) * 1.5)); (t141938 + ((e_64744 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_64744 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t141936, NM(231), SITE(96221), t141937, uint32_t(4)); }); });
} }
return undefined;
}
// L3 67162
Value f10518(Value l_65112, double w_65113, Value k_65114, Value c2_65106, Value x_65108, Value d_65104, double m3_65107, Value y_65109, Value K_65101) { 
(void)({ const Value t142985 = c2_65106; invoke(t142985, NM(159), SITE(96820), nullptr, uint32_t(0)); });
(void)({ const Value t142986 = l_65112; ({ const Value t142987[] = {Value(function(w10519, "", 2, {c2_65106, x_65108, d_65104, Value(m3_65107), y_65109}, 2))}; invoke(t142986, NM(21), SITE(96821), t142987, uint32_t(1)); }); });
(void)({ const double t142988 = w_65113; set(c2_65106, NM(162), Value(t142988), SITE(96822)); t142988; });
(void)({ const Value t142993 = ({ const Value t142989 = K_65101; ({ const Value t142990[] = {({ const Value t142991 = get(K_65101, NM(171), SITE(96823)); ({ const Value t142992[] = {k_65114}; invoke(t142991, NM(267), SITE(96824), t142992, uint32_t(1)); }); })}; invoke(t142989, NM(233), SITE(96825), t142990, uint32_t(1)); }); }); set(c2_65106, NM(158), t142993, SITE(96826)); t142993; });
(void)({ const Value t142994 = c2_65106; invoke(t142994, NM(163), SITE(96827), nullptr, uint32_t(0)); });
return undefined;
}
// h4 67239
Value f10538(double j_65209, Value q2_65201, Box* e_65206) { Globals& G = *now_; 
return ({ const Value t143137[] = {get(q2_65201, NM(110), SITE(96953)), e_65206->v, Value((j_65209 + 60.0))}; call(G.hash_224, undefined, t143137, uint32_t(3)); });
}
// convoy 68042
Value w10627(const Call& c) { Globals& G = *now_; (void)c;     Value K_65687 = c[0]; Value q2_65688 = c[1]; Value T4_65689 = c[2]; 
Value g_65690 = ({ const Value t144310[] = {K_65687, Value(360.0), Value(11.0), ({ const Value t144311 = T4_65689; ({ const Value t144312[] = {Value(1.0)}; invoke(t144311, NM(126), SITE(97675), t144312, uint32_t(1)); }); }), Value((less(({ const Value t144313 = T4_65689; ({ const Value t144314[] = {Value(2.0)}; invoke(t144313, NM(126), SITE(97676), t144314, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t144310, uint32_t(5)); }); double d_65691 = (less(({ const Value t144315 = T4_65689; ({ const Value t144316[] = {Value(2.0)}; invoke(t144315, NM(126), SITE(97677), t144316, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65692 = 0.0;
for (; (e_65692 < 4.0); (e_65692 = (e_65692 + 1.0))) {
(void)({ const Value t144318 = K_65687; ({ const Value t144319[] = {made(SHAPE(394), {(truthy(Jmod(e_65692, 3.0)) ? TX(7849) : TX(1284)), Value(({ Value t144320 = add(get(q2_65688, NM(77), SITE(97678)), g_65690); (num(t144320) - ((d_65691 * e_65692) * 22.0)); })), Value(d_65691), Value(11.0), Value((truthy(Jmod(e_65692, 3.0)) ? 7.0 : 5.4)), TX(7850), Value((num(g_65690) * d_65691))}), get(q2_65688, NM(108), SITE(97679)), Value(function(w10628, "", 1, {K_65687, q2_65688}, 2))}; invoke(t144318, NM(1473), SITE(97680), t144319, uint32_t(3)); }); });
} }
if (less(get(get(K_65687, NM(120), SITE(97681)), NM(488), SITE(97682)), Value(0.3), 0)) {
(void)({ const Value t144321 = K_65687; ({ const Value t144322[] = {Value((num(add(get(q2_65688, NM(77), SITE(97683)), g_65690)) - (d_65691 * 70.0))), Value(function(w10629, "", 1, {K_65687, q2_65688}, 2)), get(q2_65688, NM(108), SITE(97684)), Value(d_65691), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t144321, NM(662), SITE(97685), t144322, uint32_t(9)); }); });
}
return undefined;
}
// warm10 69313
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value e_66376 = c[0]; 
return ({ const Value t146157 = ({ const Value t146156[] = {e_66376}; call(G.day9_2101, undefined, t146156, uint32_t(1)); }); !truthy(t146157) ? t146157 : Value(less(get(get(e_66376, NM(120), SITE(98841)), NM(104), SITE(98842)), Value(9.0), 1)); });
}
// lobe 69726
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66432 = c[0]; Value x_66433 = c[1]; Value y_66434 = c[2]; Value rx_66435 = c[3]; Value ry_66436 = c[4]; Value t146202 = c[5]; if (t146202.undef()) t146202 = Value(14.0); Value n3_66437 = t146202; Value t146203 = c[6]; if (t146203.undef()) t146203 = Value(0.16); Value rough_66438 = t146203; 
Value l_66439 = Value(array());
{ double e_66440 = 0.0;
for (; less(Value(e_66440), n3_66437, 0); (e_66440 = (e_66440 + 1.0))) {
{
double a2_66441 = ({ double t146205 = (e_66440 / num(n3_66437)); (t146205 * G.TAU36_2113); }); double k_66442 = ({ double t146209 = (1.0 - num(rough_66438)); (t146209 + ({ double t146208 = ({ double t146207 = (2.0 * num(rough_66438)); (t146207 * num(({ const Value t146206[] = {s2_66432, Value(e_66440), n3_66437}; call(G.hash_224, undefined, t146206, uint32_t(3)); }))); }); (t146208 * (truthy(double(i32(e_66440) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t146210 = l_66439; ({ const Value t146211[] = {listed({add(x_66433, Value(((std::cos(a2_66441) * num(rx_66435)) * k_66442))), Value(Jmax(0.01, num(add(y_66434, Value(((std::sin(a2_66441) * num(ry_66436)) * k_66442))))))})}; invoke(t146210, NM(2), SITE(98856), t146211, uint32_t(1)); }); });
}
} }
return l_66439;
}
// banana 69838
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66568 = c[0]; 
Value L3_66569 = Value(array()); double n3_66570 = 7.0;
{ double i_66571 = 0.0;
for (; (i_66571 < n3_66570); (i_66571 = (i_66571 + 1.0))) {
{
double a2_66572 = ({ double t146373 = ((-1.15) + ((2.3 * i_66571) / (n3_66570 - 1.0))); (t146373 + (0.2 * (num(({ const Value t146372[] = {s2_66568, Value(i_66571)}; call(G.hash_224, undefined, t146372, uint32_t(2)); })) - 0.5))); }); double r_66573 = (0.62 + (0.2 * num(({ const Value t146374[] = {s2_66568, Value(i_66571), Value(2.0)}; call(G.hash_224, undefined, t146374, uint32_t(3)); })))); double x_66574 = ((std::sin(a2_66572) * r_66573) * 0.8); double y_66575 = (0.28 + ((std::cos(a2_66572) * r_66573) * 0.86)); double w_66576 = 0.07;
(void)({ const Value t146375 = L3_66569; ({ const Value t146376[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_66574 * 0.5) - w_66576)), Value((0.26 + ((y_66575 - 0.22) * 0.62)))}), listed({Value(((x_66574 * 0.86) - (w_66576 * 0.4))), Value(y_66575)}), listed({Value(x_66574), Value((y_66575 - 0.1))}), listed({Value(((x_66574 * 0.8) + w_66576)), Value((y_66575 - 0.16))}), listed({Value(((x_66574 * 0.4) + w_66576)), Value((0.26 + ((y_66575 - 0.3) * 0.4)))})})}; invoke(t146375, NM(2), SITE(98891), t146376, uint32_t(1)); }); });
}
} }
return ({ const Value t146377[] = {L3_66569, listed({({ const Value t146378[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2116, undefined, t146378, uint32_t(6)); }), ({ const Value t146379[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2116, undefined, t146379, uint32_t(6)); })})}; call(G.many2_2115, undefined, t146377, uint32_t(2)); });
}
// inside6 70845
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67236 = c[0]; Value s2_67237 = c[1]; 
return ({ const Value t147876 = get(K_67236, NM(171), SITE(99747)); ({ const Value t147877[] = {({ const Value t147878[] = {s2_67237, Value(773.0)}; call(G.hash_224, undefined, t147878, uint32_t(2)); }), ({ const Value t147879[] = {s2_67237, Value(774.0)}; call(G.hash_224, undefined, t147879, uint32_t(2)); })}; invoke(t147876, NM(269), SITE(99748), t147877, uint32_t(2)); }); });
}
// oldstation 71509
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value K_67686 = c[0]; Value i_67687 = c[1]; Value T4_67688 = c[2]; 
if (!truthy(({ const Value t149291[] = {K_67686, i_67687, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t149291, uint32_t(4)); }))) {
return undefined;
}
Value P14_67689 = ({ const Value t149292[] = {K_67686, i_67687, T4_67688}; call(G.at5_2178, undefined, t149292, uint32_t(3)); }); Value wall4_67690 = ({ const Value t149293 = T4_67688; ({ const Value t149294[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t149293, NM(240), SITE(100749), t149294, uint32_t(1)); }); }); Value rail3_67691 = ({ const Value t149295 = T4_67688; ({ const Value t149296[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t149295, NM(240), SITE(100750), t149296, uint32_t(1)); }); });
(void)({ const Value t149297 = P14_67689; ({ const Value t149298[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_67690}; invoke(t149297, NM(82), SITE(100751), t149298, uint32_t(5)); }); });
(void)({ const Value t149299 = P14_67689; ({ const Value t149300[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t149301 = T4_67688; ({ const Value t149302[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t149301, NM(240), SITE(100752), t149302, uint32_t(1)); }); })}; invoke(t149299, NM(245), SITE(100753), t149300, uint32_t(2)); }); });
for (Walk t149303(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t149303.next();) { Value a2_67692 = t149303.now();
(void)({ const Value t149304 = P14_67689; ({ const Value t149305[] = {listed({listed({a2_67692, Value(0.8)}), listed({a2_67692, Value(2.3)}), listed({add(a2_67692, Value(0.55)), Value(2.7)}), listed({add(a2_67692, Value(1.1)), Value(2.3)}), listed({add(a2_67692, Value(1.1)), Value(0.8)})}), ({ const Value t149306 = T4_67688; ({ const Value t149307[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t149306, NM(240), SITE(100754), t149307, uint32_t(1)); }); })}; invoke(t149304, NM(245), SITE(100755), t149305, uint32_t(2)); }); });
}
(void)({ const Value t149308 = P14_67689; ({ const Value t149309[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t149310 = T4_67688; ({ const Value t149311[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t149310, NM(240), SITE(100756), t149311, uint32_t(1)); }); })}; invoke(t149308, NM(82), SITE(100757), t149309, uint32_t(5)); }); });
(void)({ const Value t149312 = P14_67689; ({ const Value t149313[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t149314 = K_67686; ({ const Value t149315[] = {({ const Value t149316 = K_67686; ({ const Value t149317[] = {get(i_67687, NM(108), SITE(100758)), ({ const Value t149318 = get(K_67686, NM(171), SITE(100759)); ({ const Value t149319[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t149318, NM(267), SITE(100760), t149319, uint32_t(1)); }); })}; invoke(t149316, NM(284), SITE(100761), t149317, uint32_t(2)); }); })}; invoke(t149314, NM(233), SITE(100762), t149315, uint32_t(1)); }); })}; invoke(t149312, NM(245), SITE(100763), t149313, uint32_t(2)); }); });
(void)({ const Value t149320 = P14_67689; ({ const Value t149321[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_67688, NM(48), SITE(100764)), Value(1.3)}; invoke(t149320, NM(246), SITE(100765), t149321, uint32_t(3)); }); });
(void)({ const Value t149322 = P14_67689; ({ const Value t149323[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t149324 = T4_67688; ({ const Value t149325[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149324, NM(240), SITE(100766), t149325, uint32_t(1)); }); })}; invoke(t149322, NM(82), SITE(100767), t149323, uint32_t(5)); }); });
(void)({ const Value t149326 = P14_67689; ({ const Value t149327[] = {({ Value t149328 = listed({TX(8001), TX(8002), TX(8003), TX(8004)}); element(t149328, Jmod(num(get(i_67687, NM(106), SITE(100768))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t149329 = K_67686; ({ const Value t149330[] = {G.BLACK9_2148, Value(0.8)}; invoke(t149329, NM(233), SITE(100769), t149330, uint32_t(2)); }); })}; invoke(t149326, NM(37), SITE(100770), t149327, uint32_t(5)); }); });
(void)({ const Value t149331 = P14_67689; ({ const Value t149332[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_67691, Value(Jmax(1.4, (0.14 * num(get(P14_67689, NM(235), SITE(100771))))))}; invoke(t149331, NM(246), SITE(100772), t149332, uint32_t(3)); }); });
(void)({ const Value t149333 = P14_67689; ({ const Value t149334[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_67691, Value(1.4)}; invoke(t149333, NM(246), SITE(100773), t149334, uint32_t(3)); }); });
(void)({ const Value t149335[] = {K_67686, ({ const Value t149336[] = {K_67686, get(i_67687, NM(106), SITE(100774)), Value(0.0)}; call(G.day10_2141, undefined, t149336, uint32_t(3)); }), Value(function(w11010, "", 0, {K_67686, i_67687}, 2))}; call(G.show_2143, undefined, t149335, uint32_t(3)); });
return undefined;
}
// function 72114
Value w11044(const Call& c) { (void)c;   const Value K_67840 = c.fn->held_()[0]; const Value c2_67846 = c.fn->held_()[1]; const Value i_67841 = c.fn->held_()[2];  Value n3_67862 = c[0]; Value X_67863 = c[1]; Value z_67864 = c[2]; Value o_67865 = c[3]; 
return f11041(X_67863, z_67864, Value(function(w11045, "", 0, {K_67840, n3_67862, X_67863, z_67864, o_67865}, 2)), c2_67846, K_67840, i_67841);
}
// seller 72268
Value w11062(const Call& c) { (void)c;     Value S37_67911 = c[0]; Value t149917 = c[1]; if (t149917.undef()) t149917 = Value(0.0); Value x_67912 = t149917; Value t149918 = c[2]; if (t149918.undef()) t149918 = Value(0.0); Value e_67913 = t149918; 
return ({ const Value t149919 = S37_67911; ({ const Value t149920[] = {Value(function(w11063, "", 0, {S37_67911, x_67912, e_67913}, 2))}; invoke(t149919, NM(1032), SITE(101150), t149920, uint32_t(1)); }); });
}
// function 72273
Value w11066(const Call& c) { (void)c;   const Value S37_67916 = c.fn->held_()[0];  Value x_67918 = c[0]; Value e_67919 = c[1]; 
if (less(({ const Value t149936 = S37_67916; ({ const Value t149937[] = {add(Value(80.0), e_67919)}; invoke(t149936, NM(126), SITE(101159), t149937, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_67920 = (less(({ const Value t149938 = S37_67916; ({ const Value t149939[] = {add(Value(84.0), e_67919)}; invoke(t149938, NM(126), SITE(101160), t149939, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67921 = ({ const Value t149940 = S37_67916; ({ const Value t149941[] = {add(Value(88.0), e_67919)}; invoke(t149940, NM(126), SITE(101161), t149941, uint32_t(1)); }); });
if (less(w_67921, Value(0.5), 0)) {
(void)({ Value t149943 = get(S37_67916, NM(986), SITE(101162)); Value t149944 = add(get(S37_67916, NM(83), SITE(101163)), x_67918); double t149945 = ({ double t149942 = (num(get(S37_67916, NM(108), SITE(101164))) - 1.0); (t149942 - (0.3 * num(e_67919))); }); Value t149946 = add(Value((num(get(S37_67916, NM(110), SITE(101165))) * 5.0)), e_67919); f2610(t149943, t149944, Value(t149945), t149946, made(SHAPE(4), {TX(61), Value(d_67920)})); });
} else {
(void)({ const Value t149947 = S37_67916; ({ const Value t149948[] = {x_67918, made(SHAPE(1758), {Value((1.0 + (0.3 * num(e_67919)))), Value(d_67920), Value((less(w_67921, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_67921, Value(0.8), 1) ? TX(59) : TX(61))}), add(Value(9.0), e_67919)}; invoke(t149947, NM(125), SITE(101166), t149948, uint32_t(3)); }); });
}
return undefined;
}
// dayOf 72786
Value w11135(const Call& c) { (void)c;     Value K_68134 = c[0]; 
return Value(Jmod(num(({ Value t150658 = get(get(K_68134, NM(119), SITE(101585)), NM(351), SITE(101586)); add(t150658, Value((num(get(get(K_68134, NM(121), SITE(101587)), NM(122), SITE(101588))) / 24.0))); })), 365.0));
}
// areca 72964
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68292 = c[0]; 
Value m3_68293 = listed({({ const Value t150898[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2249, undefined, t150898, uint32_t(6)); })});
{ double i_68295 = 0.0;
for (; (i_68295 < 7.0); (i_68295 = (i_68295 + 1.0))) {
{
double u_68296 = (i_68295 / 6.0); Value a2_68297 = ({ const Value t150900[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_68296)}; call(G.mix3_221, undefined, t150900, uint32_t(3)); });
(void)({ const Value t150901 = m3_68293; ({ const Value t150902[] = {({ const Value t150903[] = {Value(0.0), Value(0.8), a2_68297, Value((0.17 + (0.03 * num(({ const Value t150904[] = {s2_68292, Value(i_68295)}; call(G.hash_224, undefined, t150904, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2253, undefined, t150903, uint32_t(6)); })}; invoke(t150901, NM(2), SITE(101718), t150902, uint32_t(1)); }); });
}
} }
(void)({ const Value t150905 = m3_68293; ({ const Value t150906[] = {({ const Value t150907[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2249, undefined, t150907, uint32_t(5)); })}; invoke(t150905, NM(2), SITE(101719), t150906, uint32_t(1)); }); });
Value g_68294 = ({ const Value t150908[] = {m3_68293}; call(G.many3_2248, undefined, t150908, uint32_t(1)); });
(void)({ const Value t150909 = element(m3_68293, 0.0); set(g_68294, NM(209), t150909, SITE(101720)); t150909; });
return g_68294;
}
// function 74414
Value w11238(const Call& c) { (void)c;   const double a2_68903 = num(c.fn->held_()[0]); const double h4_68904 = num(c.fn->held_()[1]);  Value __68906 = c[0]; Value e_68907 = c[1]; 
return listed({listed({Value((a2_68903 - 12.0)), Value(((h4_68904 * num(e_68907)) / 7.0))}), listed({Value((a2_68903 + 12.0)), Value(((h4_68904 * num(e_68907)) / 7.0))})});
}
// washing 74834
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69225 = c[0]; Value q2_69226 = c[1]; Value T4_69227 = c[2]; 
Value P14_69228 = ({ const Value t153619[] = {K_69225, get(T4_69227, NM(7), SITE(103470)), get(T4_69227, NM(8), SITE(103471)), get(T4_69227, NM(235), SITE(103472)), get(T4_69227, NM(239), SITE(103473))}; call(G.pen5_2238, undefined, t153619, uint32_t(5)); });
(void)({ const double t153620 = 0.9; set(get(K_69225, NM(128), SITE(103474)), NM(162), Value(t153620), SITE(103475)); t153620; });
(void)({ const Value t153621[] = {K_69225, P14_69228, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t153622 = T4_69227; ({ const Value t153623[] = {Value(1.0)}; invoke(t153622, NM(126), SITE(103476), t153623, uint32_t(1)); }); }))))), Value(1.9), get(q2_69226, NM(110), SITE(103477)), get(T4_69227, NM(161), SITE(103478))}; call(G.washing_2284, undefined, t153621, uint32_t(7)); });
if (less(({ const Value t153624 = T4_69227; ({ const Value t153625[] = {Value(2.0)}; invoke(t153624, NM(126), SITE(103479), t153625, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153626 = K_69225; ({ const Value t153627[] = {Value((num(get(q2_69226, NM(77), SITE(103480))) - 3.8)), get(q2_69226, NM(108), SITE(103481)), ({ Obj* t153628 = object(3); copyInto(t153628, ({ const Value t153629 = K_69225; ({ const Value t153630[] = {get(q2_69226, NM(110), SITE(103482))}; invoke(t153629, NM(353), SITE(103483), t153630, uint32_t(1)); }); })); t153628->put(NM(113), TX(625)); t153628->put(NM(114), Value(1.0)); Value{t153628}; })}; invoke(t153626, NM(125), SITE(103484), t153627, uint32_t(3)); }); });
}
return undefined;
}
// ringlight 77739
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70500 = c[0]; Value i_70501 = c[1]; Value T4_70502 = c[2]; 
Value P14_70503 = ({ const Value t157141[] = {K_70500, T4_70502}; call(G.P02_2347, undefined, t157141, uint32_t(2)); }); Value red_70504 = ({ const Value t157142 = T4_70502; ({ const Value t157143[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157142, NM(240), SITE(105631), t157143, uint32_t(1)); }); }); Value w_70505 = ({ const Value t157144 = T4_70502; ({ const Value t157145[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157144, NM(240), SITE(105632), t157145, uint32_t(1)); }); }); const Value t157146 = K_70500; needObject(t157146); Value L3_70506 = get(t157146, NM(171), SITE(105633)); Value c2_70507 = get(t157146, NM(128), SITE(105634));
{ double e_70510 = 0.0;
for (; (e_70510 < 5.0); (e_70510 = (e_70510 + 1.0))) {
{
double a2_70511 = (e_70510 * 4.0); double b_70512 = (a2_70511 + 4.0);
(void)({ const Value t157148 = P14_70503; ({ const Value t157149[] = {listed({listed({Value((-f11448(a2_70511))), Value(a2_70511)}), listed({Value((-f11448(b_70512))), Value(b_70512)}), listed({Value(f11448(b_70512)), Value(b_70512)}), listed({Value(f11448(a2_70511)), Value(a2_70511)})}), (truthy(double(i32(e_70510) & i32(1.0))) ? w_70505 : red_70504)}; invoke(t157148, NM(245), SITE(105635), t157149, uint32_t(2)); }); });
}
} }
(void)({ const Value t157150 = P14_70503; ({ const Value t157151[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157152 = T4_70502; ({ const Value t157153[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157152, NM(240), SITE(105636), t157153, uint32_t(1)); }); })}; invoke(t157150, NM(82), SITE(105637), t157151, uint32_t(5)); }); });
(void)({ const Value t157154 = P14_70503; ({ const Value t157155[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157156 = K_70500; ({ const Value t157157[] = {({ const Value t157158 = K_70500; ({ const Value t157159[] = {({ const Value t157160 = L3_70506; ({ const Value t157161[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157160, NM(267), SITE(105638), t157161, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70506, NM(203), SITE(105639))}; invoke(t157158, NM(234), SITE(105640), t157159, uint32_t(3)); }); })}; invoke(t157156, NM(233), SITE(105641), t157157, uint32_t(1)); }); })}; invoke(t157154, NM(82), SITE(105642), t157155, uint32_t(5)); }); });
(void)({ const Value t157162 = P14_70503; ({ const Value t157163[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70504}; invoke(t157162, NM(245), SITE(105643), t157163, uint32_t(2)); }); });
(void)({ const Value t157164 = P14_70503; ({ const Value t157165[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70505}; invoke(t157164, NM(82), SITE(105644), t157165, uint32_t(5)); }); });
(void)({ const Value t157166 = P14_70503; ({ const Value t157167[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70504}; invoke(t157166, NM(245), SITE(105645), t157167, uint32_t(2)); }); });
(void)({ const Value t157168 = P14_70503; ({ const Value t157169[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157170[] = {K_70500, Value(0.3)}; call(G.pane3_2237, undefined, t157170, uint32_t(2)); })}; invoke(t157168, NM(82), SITE(105646), t157169, uint32_t(5)); }); });
(void)({ const Value t157171 = P14_70503; ({ const Value t157172[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157173[] = {K_70500, Value(0.6)}; call(G.pane3_2237, undefined, t157173, uint32_t(2)); })}; invoke(t157171, NM(82), SITE(105647), t157172, uint32_t(5)); }); });
if (less(get(L3_70506, NM(203), SITE(105648)), Value(0.05), 1)) {
{
Value a2_70513 = ({ double t157174 = (num(get(K_70500, NM(123), SITE(105649))) * 0.8); add(Value(t157174), get(i_70501, NM(106), SITE(105650))); }); double k_70514 = std::cos(num(a2_70513)); Value x_70515 = ({ const Value t157175 = P14_70503; ({ const Value t157176[] = {Value(0.0)}; invoke(t157175, NM(83), SITE(105651), t157176, uint32_t(1)); }); }); Value y_70516 = ({ const Value t157177 = P14_70503; ({ const Value t157178[] = {Value(21.4)}; invoke(t157177, NM(241), SITE(105652), t157178, uint32_t(1)); }); });
(void)({ const Value t157179[] = {K_70500, x_70515, y_70516, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70513))), 6.0))) * num(get(T4_70502, NM(235), SITE(105653))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70506, NM(203), SITE(105654))}; call(G.glow2_2239, undefined, t157179, uint32_t(6)); });
Value g_70517 = ({ const Value t157180 = c2_70507; ({ const Value t157181[] = {x_70515, y_70516, add(x_70515, Value((k_70514 * 240.0))), y_70516}; invoke(t157180, NM(265), SITE(105655), t157181, uint32_t(4)); }); });
(void)({ const Value t157182 = g_70517; ({ const Value t157183[] = {Value(0.0), ({ const Value t157184 = K_70500; ({ const Value t157185[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_70506, NM(203), SITE(105656)))))}; invoke(t157184, NM(233), SITE(105657), t157185, uint32_t(2)); }); })}; invoke(t157182, NM(43), SITE(105658), t157183, uint32_t(2)); }); });
(void)({ const Value t157186 = g_70517; ({ const Value t157187[] = {Value(1.0), ({ const Value t157188 = K_70500; ({ const Value t157189[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157188, NM(233), SITE(105659), t157189, uint32_t(2)); }); })}; invoke(t157186, NM(43), SITE(105660), t157187, uint32_t(2)); }); });
(void)({ const Value t157190 = g_70517; set(c2_70507, NM(25), t157190, SITE(105661)); t157190; });
(void)({ const Value t157191 = c2_70507; invoke(t157191, NM(159), SITE(105662), nullptr, uint32_t(0)); });
(void)({ const Value t157192 = c2_70507; ({ const Value t157193[] = {x_70515, Value((num(y_70516) - 1.0))}; invoke(t157192, NM(166), SITE(105663), t157193, uint32_t(2)); }); });
(void)({ const Value t157194 = c2_70507; ({ const Value t157195[] = {add(x_70515, Value((k_70514 * 240.0))), Value((num(y_70516) - 11.0))}; invoke(t157194, NM(165), SITE(105664), t157195, uint32_t(2)); }); });
(void)({ const Value t157196 = c2_70507; ({ const Value t157197[] = {add(x_70515, Value((k_70514 * 240.0))), add(y_70516, Value(9.0))}; invoke(t157196, NM(165), SITE(105665), t157197, uint32_t(2)); }); });
(void)({ const Value t157198 = c2_70507; ({ const Value t157199[] = {x_70515, add(y_70516, Value(1.0))}; invoke(t157198, NM(165), SITE(105666), t157199, uint32_t(2)); }); });
(void)({ const Value t157200 = c2_70507; invoke(t157200, NM(161), SITE(105667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// teeth 78226
Value f11495(double a2_70869, Value b_70870, Value y_70871, Value q2_70872, Value P14_70865) { 
{ double x_70873 = a2_70869;
for (; ({ double t158362 = x_70873; (t158362 < (num(b_70870) - 0.5)); }); (void)(x_70873 = (x_70873 + 1.6))) {
(void)({ const Value t158363 = P14_70865; ({ const Value t158364[] = {Value(x_70873), y_70871, Value(0.9), Value(1.0), q2_70872}; invoke(t158363, NM(82), SITE(106332), t158364, uint32_t(5)); }); });
} }
return undefined;
}
// harvest 78697
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value e_71284 = c[0]; 
return ({ const Value t159316 = ({ const Value t159314[] = {e_71284}; call(G.dryDay2_2386, undefined, t159314, uint32_t(1)); }); !truthy(t159316) ? t159316 : Value((({ Value t159315 = get(e_71284, NM(333), SITE(106909)); equal(t159315, ({ 0.0; undefined; })); }) || (less(get(e_71284, NM(333), SITE(106910)), Value(22.0), 1) && less(get(e_71284, NM(333), SITE(106911)), Value(105.0), 0)))); });
}
// fronts10 80272
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_71486 = c[0]; Value look7_71487 = c[1]; 
Value sd_71488 = get(get(K_71486, NM(119), SITE(107215)), NM(106), SITE(107216));
if (equal(look7_71487, TX(8127))) {
{
(void)({ const Value t159818[] = {K_71486, Value(60.0), Value(4.4), Value(function(w11661, "", 3, {K_71486, sd_71488}, 2))}; call(G.each2_2426, undefined, t159818, uint32_t(4)); });
}
} else {
(void)({ const Value t159819[] = {K_71486, Value(60.0), Value(5.2), Value(function(w11662, "", 3, {K_71486, sd_71488}, 2))}; call(G.each2_2426, undefined, t159819, uint32_t(4)); });
}
(void)f2778(K_71486);
return undefined;
}
// boat2 81295
Value w11728(const Call& c) { (void)c;     Value K_71714 = c[0]; Value P14_71715 = c[1]; Value a2_71716 = c[2]; Value w_71717 = c[3]; Value col_71718 = c[4]; Value t160257 = c[5]; if (t160257.undef()) t160257 = Value(object()); Value o_71719 = t160257; 
double h4_71720 = ((num(({ const Value t160258 = get(o_71719, NM(428), SITE(107430)); truthy(t160258) ? t160258 : Value(0.8); })) * num(w_71717)) * 0.13);
(void)({ const Value t160259 = P14_71715; ({ const Value t160260[] = {listed({listed({Value((num(a2_71716) - (num(w_71717) / 2.0))), Value(0.1)}), listed({Value((num(a2_71716) - (num(w_71717) * 0.52))), Value((h4_71720 * 0.95))}), listed({add(a2_71716, Value((num(w_71717) * 0.1))), Value(h4_71720), add(a2_71716, Value((num(w_71717) * 0.52))), Value((h4_71720 * 1.45))}), listed({add(a2_71716, Value((num(w_71717) * 0.44))), Value((h4_71720 * 0.4)), add(a2_71716, Value((num(w_71717) * 0.34))), Value(0.02)}), listed({a2_71716, Value((-0.06)), Value((num(a2_71716) - (num(w_71717) / 2.0))), Value(0.1)})}), col_71718}; invoke(t160259, NM(481), SITE(107431), t160260, uint32_t(2)); }); });
(void)({ const Value t160261 = P14_71715; ({ const Value t160262[] = {listed({listed({listed({Value((num(a2_71716) - (num(w_71717) * 0.51))), Value((h4_71720 * 0.62))}), listed({add(a2_71716, Value((num(w_71717) * 0.1))), Value((h4_71720 * 0.66))}), listed({add(a2_71716, Value((num(w_71717) * 0.47))), Value((h4_71720 * 1.02))})})}), ({ const Value t160263 = K_71714; ({ const Value t160264[] = {({ const Value t160265 = K_71714; ({ const Value t160266[] = {({ const Value t160267 = get(K_71714, NM(171), SITE(107432)); ({ const Value t160268[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160267, NM(267), SITE(107433), t160268, uint32_t(1)); }); }), get(get(K_71714, NM(171), SITE(107434)), NM(78), SITE(107435)), Value(0.15)}; invoke(t160265, NM(234), SITE(107436), t160266, uint32_t(3)); }); }), Value(0.8)}; invoke(t160263, NM(233), SITE(107437), t160264, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71715, NM(235), SITE(107438))))))}; invoke(t160261, NM(246), SITE(107439), t160262, uint32_t(3)); }); });
if (less(get(P14_71715, NM(235), SITE(107440)), Value(3.0), 1)) {
(void)({ const Value t160269 = P14_71715; ({ const Value t160270[] = {listed({listed({Value((num(a2_71716) - (num(w_71717) * 0.52))), Value((h4_71720 * 0.4))}), listed({Value((num(a2_71716) - (num(w_71717) * 0.57))), Value((h4_71720 * 0.4))}), listed({Value((num(a2_71716) - (num(w_71717) * 0.57))), Value((h4_71720 * 1.4))}), listed({Value((num(a2_71716) - (num(w_71717) * 0.52))), Value((h4_71720 * 1.35))})}), ({ const Value t160271 = K_71714; ({ const Value t160272[] = {({ const Value t160273 = K_71714; ({ const Value t160274[] = {({ const Value t160275 = get(K_71714, NM(171), SITE(107441)); ({ const Value t160276[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160275, NM(267), SITE(107442), t160276, uint32_t(1)); }); }), get(get(K_71714, NM(171), SITE(107443)), NM(78), SITE(107444)), Value(0.15)}; invoke(t160273, NM(234), SITE(107445), t160274, uint32_t(3)); }); })}; invoke(t160271, NM(233), SITE(107446), t160272, uint32_t(1)); }); }), Value(false)}; invoke(t160269, NM(245), SITE(107447), t160270, uint32_t(3)); }); });
}
return undefined;
}
// function 81990
Value w11781(const Call& c) { (void)c;   const double H6_71971 = num(c.fn->held_()[0]);  Value x_71987 = c[0]; 
return listed({listed({x_71987, Value((H6_71971 + 0.4))}), listed({x_71987, Value((H6_71971 + 1.4))})});
}
// stadiumbowl 84483
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73281 = c[0]; Value i_73282 = c[1]; Value T4_73283 = c[2]; 
Value P14_73284 = ({ const Value t164703[] = {K_73281, i_73282, T4_73283}; call(G.PT3_2541, undefined, t164703, uint32_t(3)); }); const Value t164704 = T4_73283; needObject(t164704); Value r_73285 = get(t164704, NM(126), SITE(110122)); Value mat5_73286 = get(T4_73283, NM(240), SITE(110123)); double W8_73287 = 64.0; Value w_73288 = ({ const Value t164705[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_73286, undefined, t164705, uint32_t(1)); }); Value gl_73289 = ({ const Value t164706 = K_73281; ({ const Value t164707[] = {({ const Value t164708 = K_73281; ({ const Value t164709[] = {({ const Value t164710 = get(K_73281, NM(171), SITE(110124)); ({ const Value t164711[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t164710, NM(267), SITE(110125), t164711, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_73281, NM(171), SITE(110126)), NM(203), SITE(110127)))))}; invoke(t164708, NM(234), SITE(110128), t164709, uint32_t(3)); }); })}; invoke(t164706, NM(233), SITE(110129), t164707, uint32_t(1)); }); });
(void)({ const Value t164712 = P14_73284; ({ const Value t164713[] = {listed({listed({Value((-W8_73287)), Value(0.0)}), listed({Value(((-W8_73287) - 3.0)), Value(14.0)}), listed({Value(((-W8_73287) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_73287 - 4.0)), Value(24.0), Value((W8_73287 + 3.0)), Value(14.0)}), listed({Value(W8_73287), Value(0.0)})}), w_73288}; invoke(t164712, NM(481), SITE(110130), t164713, uint32_t(2)); }); });
(void)({ const Value t164714 = P14_73284; ({ const Value t164715[] = {listed({listed({Value(((-W8_73287) + 5.0)), Value(3.0)}), listed({Value(((-W8_73287) + 3.0)), Value(14.0)}), listed({Value(((-W8_73287) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_73287 - 8.0)), Value(20.0), Value((W8_73287 - 3.0)), Value(14.0)}), listed({Value((W8_73287 - 5.0)), Value(3.0)})}), gl_73289}; invoke(t164714, NM(481), SITE(110131), t164715, uint32_t(2)); }); });
(void)({ const Value t164716 = P14_73284; ({ const Value t164717[] = {({ const Value t164718 = global(NM(154), SITE(110132)); ({ const Value t164719[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w11964, "", 2, {Value(W8_73287)}, 2))}; invoke(t164718, NM(100), SITE(110133), t164719, uint32_t(2)); }); }), w_73288, Value(Jmax(1.4, (1.0 * num(get(P14_73284, NM(235), SITE(110134))))))}; invoke(t164716, NM(246), SITE(110135), t164717, uint32_t(3)); }); });
(void)({ const Value t164720 = P14_73284; ({ const Value t164721[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t164722[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_73286, undefined, t164722, uint32_t(1)); })}; invoke(t164720, NM(82), SITE(110136), t164721, uint32_t(5)); }); });
Value on13_73290 = ({ Value t164724 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t164724, Jmod(std::floor(num(({ double t164723 = (num(get(K_73281, NM(123), SITE(110137))) / 6.0); add(Value(t164723), get(i_73282, NM(106), SITE(110138))); }))), 3.0)); });
(void)({ const Value t164725 = P14_73284; ({ const Value t164726[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t164727 = K_73281; ({ const Value t164728[] = {({ const Value t164729 = K_73281; ({ const Value t164730[] = {({ const Value t164731 = get(K_73281, NM(171), SITE(110139)); ({ const Value t164732[] = {on13_73290}; invoke(t164731, NM(267), SITE(110140), t164732, uint32_t(1)); }); }), on13_73290, get(get(K_73281, NM(171), SITE(110141)), NM(203), SITE(110142))}; invoke(t164729, NM(234), SITE(110143), t164730, uint32_t(3)); }); })}; invoke(t164727, NM(233), SITE(110144), t164728, uint32_t(1)); }); }), Value(false)}; invoke(t164725, NM(82), SITE(110145), t164726, uint32_t(6)); }); });
(void)({ const Value t164733 = P14_73284; ({ const Value t164734[] = {({ Value t164736 = listed({TX(8331), TX(8332), TX(8333)}); element(t164736, Jmod(std::floor(num(({ double t164735 = (num(get(K_73281, NM(123), SITE(110146))) / 6.0); add(Value(t164735), get(i_73282, NM(106), SITE(110147))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t164737 = K_73281; ({ const Value t164738[] = {G.WHITE16_2532, Value(0.95)}; invoke(t164737, NM(233), SITE(110148), t164738, uint32_t(2)); }); })}; invoke(t164733, NM(37), SITE(110149), t164734, uint32_t(5)); }); });
(void)({ const Value t164739[] = {K_73281, P14_73284, i_73282, Value(((-W8_73287) - 8.0)), Value((W8_73287 + 8.0)), mat5_73286}; call(G.quay2_2546, undefined, t164739, uint32_t(6)); });
(void)({ const Value t164740 = P14_73284; ({ const Value t164741[] = {Value(((-W8_73287) - 8.0)), Value(0.0), Value(((W8_73287 * 2.0) + 16.0)), Value(1.0), ({ const Value t164742[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73286, undefined, t164742, uint32_t(1)); })}; invoke(t164740, NM(82), SITE(110150), t164741, uint32_t(5)); }); });
for (Walk t164743(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t164743.next();) { Value x_73295 = t164743.now();
(void)({ double t164746 = (9.0 + (3.0 * num(({ const Value t164744[] = {add(x_73295, Value(90.0))}; call(r_73285, undefined, t164744, uint32_t(1)); })))); double t164747 = double(i32(num(add(get(i_73282, NM(106), SITE(110151)), x_73295))) & i32(1023.0)); f2910(K_73281, P14_73284, x_73295, Value(t164746), Value(t164747), ({ const Value t164745[] = {G.LEAF2_2536}; call(mat5_73286, undefined, t164745, uint32_t(1)); }), TX(2049)); });
}
double n3_73291 = ((less(get(get(K_73281, NM(121), SITE(110152)), NM(122), SITE(110153)), Value(16.0), 1) && less(get(get(K_73281, NM(121), SITE(110154)), NM(122), SITE(110155)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_73296 = 0.0;
for (; (e_73296 < n3_73291); (e_73296 = (e_73296 + 1.0))) {
{
Value X_73297 = ({ Value t164750 = get(i_73282, NM(77), SITE(110156)); add(t164750, Value(((num(({ const Value t164749[] = {Value((20.0 + e_73296))}; call(r_73285, undefined, t164749, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73298 = (num(get(i_73282, NM(108), SITE(110157))) - 1.0);
(void)({ const Value t164751 = get(K_73281, NM(128), SITE(110158)); invoke(t164751, NM(31), SITE(110159), nullptr, uint32_t(0)); });
(void)({ const Value t164752 = get(K_73281, NM(128), SITE(110160)); ({ const Value t164753[] = {Value(0.0), Value(({ double t164761 = ({ Value t164760 = ({ const Value t164754 = P14_73284; ({ const Value t164755[] = {Value(0.0)}; invoke(t164754, NM(241), SITE(110161), t164755, uint32_t(1)); }); }); (num(t164760) - num(({ const Value t164756 = K_73281; ({ const Value t164757[] = {({ const Value t164758 = get(K_73281, NM(78), SITE(110162)); ({ const Value t164759[] = {X_73297, Value(z_73298)}; invoke(t164758, NM(53), SITE(110163), t164759, uint32_t(2)); }); }), Value(z_73298)}; invoke(t164756, NM(297), SITE(110164), t164757, uint32_t(2)); }); }))); }); (t164761 + Jmod(e_73296, 3.0)); }))}; invoke(t164752, NM(180), SITE(110165), t164753, uint32_t(2)); }); });
(void)({ const Value t164762[] = {K_73281, X_73297, Value(z_73298), ({ Value t164763 = get(i_73282, NM(106), SITE(110166)); add(t164763, Value(e_73296)); }), Value((less(({ const Value t164764[] = {Value((40.0 + e_73296))}; call(r_73285, undefined, t164764, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t164765[] = {({ Value t164767 = get(K_73281, NM(123), SITE(110167)); add(t164767, Value((30.0 * num(({ const Value t164766[] = {Value((60.0 + e_73296))}; call(r_73285, undefined, t164766, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2509, undefined, t164765, uint32_t(3)); }), 0.0)}; call(G.walk_2482, undefined, t164762, uint32_t(6)); });
(void)({ const Value t164768 = get(K_73281, NM(128), SITE(110168)); invoke(t164768, NM(38), SITE(110169), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_73281, NM(171), SITE(110170)), NM(203), SITE(110171)), Value(0.01), 1)) {
(void)({ const Value t164769[] = {K_73281, ({ const Value t164770 = P14_73284; ({ const Value t164771[] = {Value((-11.0))}; invoke(t164770, NM(83), SITE(110172), t164771, uint32_t(1)); }); }), ({ const Value t164772 = P14_73284; ({ const Value t164773[] = {Value(14.0)}; invoke(t164772, NM(241), SITE(110173), t164773, uint32_t(1)); }); }), Value((26.0 * num(get(P14_73284, NM(235), SITE(110174))))), on13_73290, Value((0.35 * num(get(get(K_73281, NM(171), SITE(110175)), NM(203), SITE(110176)))))}; call(G.glow2_2239, undefined, t164769, uint32_t(6)); });
}
return undefined;
}
// raccoons 85794
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74226 = c[0]; Value q2_74227 = c[1]; Value T4_74228 = c[2]; 
Value P14_74229 = ({ const Value t167765[] = {K_74226, T4_74228}; call(G.S0_2582, undefined, t167765, uint32_t(2)); }); Value f3_74230 = get(T4_74228, NM(161), SITE(111771));
(void)({ const Value t167766 = P14_74229; ({ const Value t167767[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t167768[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_74230, undefined, t167768, uint32_t(1)); })}; invoke(t167766, NM(245), SITE(111772), t167767, uint32_t(2)); }); });
(void)({ const Value t167769 = P14_74229; ({ const Value t167770[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t167771[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_74230, undefined, t167771, uint32_t(1)); })}; invoke(t167769, NM(245), SITE(111773), t167770, uint32_t(2)); }); });
{ double e_74231 = 0.0;
for (; (e_74231 < 3.0); (e_74231 = (e_74231 + 1.0))) {
{
Value a2_74232 = ({ Value t167773 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t167773, e_74231); }); double b_74233 = ((e_74231 == 1.0) ? 0.92 : 0.0); double d_74234 = ((e_74231 == 2.0) ? (-1.0) : 1.0); Value g_74235 = ({ const Value t167774[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_74230, undefined, t167774, uint32_t(1)); });
(void)({ const Value t167775 = P14_74229; ({ const Value t167776[] = {listed({listed({Value((num(a2_74232) - (0.3 * d_74234))), Value(b_74233)}), listed({Value((num(a2_74232) - (0.36 * d_74234))), Value((b_74233 + 0.36)), a2_74232, Value((b_74233 + 0.34))}), listed({add(a2_74232, Value((0.3 * d_74234))), Value((b_74233 + 0.3)), add(a2_74232, Value((0.28 * d_74234))), Value(b_74233)})}), g_74235}; invoke(t167775, NM(481), SITE(111774), t167776, uint32_t(2)); }); });
double h4_74236 = ((b_74233 + 0.34) + (0.03 * std::sin(({ double t167777 = (num(get(K_74226, NM(123), SITE(111775))) * 2.0); (t167777 + e_74231); })))); double W8_74237 = Jmax(1.6, (0.12 * num(get(T4_74228, NM(235), SITE(111776)))));
(void)({ const Value t167778 = P14_74229; ({ const Value t167779[] = {listed({listed({add(a2_74232, Value((0.2 * d_74234))), Value((h4_74236 + 0.06))}), listed({add(a2_74232, Value((0.22 * d_74234))), Value((h4_74236 + 0.2))}), listed({add(a2_74232, Value((0.3 * d_74234))), Value((h4_74236 + 0.1))})}), g_74235}; invoke(t167778, NM(245), SITE(111777), t167779, uint32_t(2)); }); });
(void)({ const Value t167780 = P14_74229; ({ const Value t167781[] = {listed({listed({add(a2_74232, Value((0.32 * d_74234))), Value((h4_74236 + 0.1))}), listed({add(a2_74232, Value((0.38 * d_74234))), Value((h4_74236 + 0.19))}), listed({add(a2_74232, Value((0.4 * d_74234))), Value((h4_74236 + 0.06))})}), g_74235}; invoke(t167780, NM(245), SITE(111778), t167781, uint32_t(2)); }); });
(void)({ const Value t167782 = P14_74229; ({ const Value t167783[] = {listed({listed({add(a2_74232, Value((0.18 * d_74234))), Value((h4_74236 + 0.02))}), listed({add(a2_74232, Value((0.28 * d_74234))), Value((h4_74236 + 0.12))}), listed({add(a2_74232, Value((0.4 * d_74234))), Value((h4_74236 + 0.08))}), listed({add(a2_74232, Value((0.52 * d_74234))), Value((h4_74236 - 0.06))}), listed({add(a2_74232, Value((0.34 * d_74234))), Value((h4_74236 - 0.11))}), listed({add(a2_74232, Value((0.2 * d_74234))), Value((h4_74236 - 0.08))})}), g_74235}; invoke(t167782, NM(245), SITE(111779), t167783, uint32_t(2)); }); });
(void)({ const Value t167784 = P14_74229; ({ const Value t167785[] = {listed({listed({add(a2_74232, Value((0.26 * d_74234))), Value((h4_74236 + 0.05))}), listed({add(a2_74232, Value((0.42 * d_74234))), Value((h4_74236 + 0.04))}), listed({add(a2_74232, Value((0.44 * d_74234))), Value((h4_74236 - 0.02))}), listed({add(a2_74232, Value((0.28 * d_74234))), Value((h4_74236 - 0.02))})}), ({ const Value t167786[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_74230, undefined, t167786, uint32_t(1)); }), Value(false)}; invoke(t167784, NM(245), SITE(111780), t167785, uint32_t(3)); }); });
(void)({ const Value t167787 = P14_74229; ({ const Value t167788[] = {listed({listed({listed({Value((num(a2_74232) - (0.3 * d_74234))), Value((b_74233 + 0.1))}), listed({Value((num(a2_74232) - (0.68 * d_74234))), Value((b_74233 + 0.16))})})}), g_74235, Value(W8_74237)}; invoke(t167787, NM(246), SITE(111781), t167788, uint32_t(3)); }); });
(void)({ const Value t167789 = P14_74229; ({ const Value t167790[] = {({ const Value t167791 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t167792[] = {Value(function(w12099, "", 1, {a2_74232, Value(d_74234), Value(b_74233)}, 2))}; invoke(t167791, NM(16), SITE(111782), t167792, uint32_t(1)); }); }), ({ const Value t167793[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_74230, undefined, t167793, uint32_t(1)); }), Value(W8_74237)}; invoke(t167789, NM(246), SITE(111783), t167790, uint32_t(3)); }); });
if (less(get(K_74226, NM(1312), SITE(111784)), Value(0.3), 1)) {
{
(void)({ Value t167797 = get(K_74226, NM(128), SITE(111786)); ({ const Value t167796 = ({ const Value t167794 = K_74226; ({ const Value t167795[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t167794, NM(233), SITE(111785), t167795, uint32_t(2)); }); }); set(t167797, NM(25), t167796, SITE(111787)); t167796; }); });
(void)({ const Value t167798 = get(K_74226, NM(128), SITE(111788)); ({ const Value t167799[] = {({ const Value t167800 = P14_74229; ({ const Value t167801[] = {add(a2_74232, Value((0.32 * d_74234)))}; invoke(t167800, NM(83), SITE(111789), t167801, uint32_t(1)); }); }), ({ const Value t167802 = P14_74229; ({ const Value t167803[] = {Value((b_74233 + 0.37))}; invoke(t167802, NM(241), SITE(111790), t167803, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t167798, NM(44), SITE(111791), t167799, uint32_t(4)); }); });
}
}
}
} }
{ double e_74239 = 0.0;
for (; (e_74239 < 4.0); (e_74239 = (e_74239 + 1.0))) {
(void)({ const Value t167805 = P14_74229; ({ const Value t167806[] = {Value(((-1.8) + (e_74239 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t167807[] = {({ Value t167808 = G.LOUD_2574; element(t167808, e_74239); })}; call(f3_74230, undefined, t167807, uint32_t(1)); }), Value(false)}; invoke(t167805, NM(82), SITE(111792), t167806, uint32_t(6)); }); });
} }
return undefined;
}
// L3 87809
double f12274(double u_74808, Value w_74799) { 
return ({ double t168809 = ((-num(w_74799)) / 2.0); (t168809 + ((num(w_74799) * 0.5) * Jpow(u_74808, 2.2))); });
}
// r 88109
Value f12312(double i_75053, Value sd_75041, Value s2_75043) { Globals& G = *now_; 
return ({ const Value t169276[] = {add(sd_75041, Value((num(s2_75043) * 7.0))), Value(61.0), Value(i_75053)}; call(G.hash_224, undefined, t169276, uint32_t(3)); });
}
// parasol 88421
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75213 = c[0]; Value w_75214 = c[1]; Value h4_75215 = c[2]; Value sd_75216 = c[3]; 
Value q2_75217 = ({ Value t169690 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t169690, Jmod(num(sd_75216), 3.0)); });
(void)({ const Value t169691 = B12_75213; ({ const Value t169692[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169691, NM(48), SITE(112801), t169692, uint32_t(3)); }); });
(void)({ const Value t169693 = B12_75213; ({ const Value t169694[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_75217}; invoke(t169693, NM(245), SITE(112802), t169694, uint32_t(2)); }); });
(void)({ const Value t169695 = B12_75213; ({ const Value t169696[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t169695, NM(245), SITE(112803), t169696, uint32_t(3)); }); });
(void)({ const Value t169697 = B12_75213; ({ const Value t169698[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t169697, NM(82), SITE(112804), t169698, uint32_t(6)); }); });
return undefined;
}
// busker 88532
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75285 = c[0]; 
Value k_75286 = (truthy(double(i32(num(get(E2_75285, NM(110), SITE(112930)))) & i32(1.0))) ? TX(968) : TX(753));
if (less(get(E2_75285, NM(921), SITE(112931)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169861 = E2_75285; ({ const Value t169862[] = {Value(1.0), Value(0.0), made(SHAPE(1843), {k_75286, (equal(k_75286, TX(753)) ? TX(753) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t169861, NM(907), SITE(112932), t169862, uint32_t(3)); }); });
(void)({ const Value t169863 = get(E2_75285, NM(630), SITE(112933)); ({ const Value t169864[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t169865 = E2_75285; ({ const Value t169866[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t169865, NM(173), SITE(112934), t169866, uint32_t(1)); }); }), Value(true)}; invoke(t169863, NM(82), SITE(112935), t169864, uint32_t(6)); }); });
for (Walk t169867(({ const Value t169869 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t169869, NM(51), SITE(112936), nullptr, uint32_t(0)); })); t169867.next();) { const Value t169868 = listOf(t169867.now()); Value i_75287 = element(t169868, 0.0); Value x_75288 = element(t169868, 1.0);
if (less(({ const Value t169870 = E2_75285; ({ const Value t169871[] = {add(Value(10.0), i_75287)}; invoke(t169870, NM(126), SITE(112937), t169871, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t169872 = E2_75285; ({ const Value t169873[] = {add(Value(2.0), i_75287), x_75288, ({ Obj* t169874 = object(3); t169874->put(NM(113), element(listed({TX(974), TX(61), TX(60)}), i_75287)); t169874->put(NM(114), Value((-1.0))); copyInto(t169874, (equal(i_75287, Value(1.0)) ? made(SHAPE(509), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t169874}; })}; invoke(t169872, NM(907), SITE(112938), t169873, uint32_t(3)); }); });
}
}
(void)({ const Value t169875[] = {E2_75285, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2723, undefined, t169875, uint32_t(5)); });
return undefined;
}
// juggler 88597
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75312 = c[0]; 
if (less(get(E2_75312, NM(921), SITE(113000)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t169953 = E2_75312; ({ const Value t169954[] = {Value(1.0), Value(0.0), made(SHAPE(1849), {TX(1119), Value(1.0), Value(2.0), TX(8483), TX(8484), Value(0.0)})}; invoke(t169953, NM(907), SITE(113001), t169954, uint32_t(3)); }); });
{ double k_75313 = 0.0;
for (; (k_75313 < 7.0); (k_75313 = (k_75313 + 1.0))) {
{
Value b_75314 = ({ const Value t169956[] = {({ Value t169957 = get(E2_75312, NM(122), SITE(113002)); add(t169957, Value((k_75313 * 0.52))); }), Value(3.64)}; call(G.flight2_2722, undefined, t169956, uint32_t(2)); });
(void)({ const Value t169958[] = {E2_75312, Value(({ double t169960 = (truthy(double(i32(num(get(b_75314, NM(115), SITE(113003)))) & i32(1.0))) ? 1.0 : (-1.0)); (t169960 * num(({ const Value t169959[] = {Value((-0.35)), Value(0.35), get(b_75314, NM(851), SITE(113004))}; call(G.mix3_221, undefined, t169959, uint32_t(3)); }))); })), add(Value(1.1), get(b_75314, NM(182), SITE(113005))), ({ Value t169961 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t169961, Jmod(k_75313, 3.0)); }), Value(0.07)}; call(G.ball3_2725, undefined, t169958, uint32_t(5)); });
}
} }
for (Walk t169962(({ const Value t169964 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t169964, NM(51), SITE(113006), nullptr, uint32_t(0)); })); t169962.next();) { const Value t169963 = listOf(t169962.now()); Value i_75315 = element(t169963, 0.0); Value x_75316 = element(t169963, 1.0);
(void)({ const Value t169965[] = {E2_75312, add(Value(2.0), i_75315), x_75316, made(SHAPE(4), {element(listed({TX(791), TX(974), TX(60)}), i_75315), Value((less(x_75316, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2726, undefined, t169965, uint32_t(4)); });
}
return undefined;
}
// function 89203
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value k_75465 = c[0]; 
return element(G.BEASTS_950, k_75465);
}
// bouldertrack 93484
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_76622 = c[0]; Value q2_76623 = c[1]; Value T4_76624 = c[2]; 
const Value t173277 = K_76622; needObject(t173277); Value c2_76625 = get(t173277, NM(128), SITE(115027)); Value z_76626 = get(q2_76623, NM(108), SITE(115028));
(void)({ const Value t173278 = c2_76625; invoke(t173278, NM(159), SITE(115029), nullptr, uint32_t(0)); });
{ double e_76627 = 0.0;
for (; (e_76627 <= 15.0); (e_76627 = (e_76627 + 1.0))) {
{
double u_76628 = (e_76627 / 15.0); double X_76629 = (num(get(q2_76623, NM(77), SITE(115030))) - (26.0 * u_76628)); Value zz_76630 = add(z_76626, Value((50.0 * Jpow(u_76628, 1.3)))); Value x_76631 = ({ const Value t173280 = K_76622; ({ const Value t173281[] = {Value(X_76629), zz_76630}; invoke(t173280, NM(296), SITE(115031), t173281, uint32_t(2)); }); }); Value y_76632 = ({ const Value t173282 = K_76622; ({ const Value t173283[] = {({ const Value t173284 = get(K_76622, NM(78), SITE(115032)); ({ const Value t173285[] = {Value(X_76629), zz_76630}; invoke(t173284, NM(53), SITE(115033), t173285, uint32_t(2)); }); }), zz_76630}; invoke(t173282, NM(297), SITE(115034), t173283, uint32_t(2)); }); });
(void)({ const Value t173286 = c2_76625; const Value t173287 = element(t173286, (truthy(e_76627) ? TX(102) : TX(103))); ({ const Value t173288[] = {x_76631, add(y_76632, Value(double(i32(e_76627) & i32(1.0))))}; call(t173287, t173286, t173288, uint32_t(2)); }); });
}
} }
(void)({ const Value t173291 = ({ const Value t173289 = K_76622; ({ const Value t173290[] = {G.BLACK19_2888, Value((0.34 + (0.2 * num(get(get(K_76622, NM(171), SITE(115035)), NM(263), SITE(115036))))))}; invoke(t173289, NM(233), SITE(115037), t173290, uint32_t(2)); }); }); set(c2_76625, NM(158), t173291, SITE(115038)); t173291; });
(void)({ const double t173292 = Jmax(1.4, (0.5 * num(get(T4_76624, NM(235), SITE(115039))))); set(c2_76625, NM(162), Value(t173292), SITE(115040)); t173292; });
(void)({ Value t173294; t173294 = ({ const Value t173295 = c2_76625; const Value t173296 = get(t173295, NM(1122), SITE(115041)); if (t173296.none()) goto L173293; ({ const Value t173297[] = {listed({Value(3.0), Value(1.6)})}; call(t173296, t173295, t173297, uint32_t(1)); }); }); L173293: t173294; });
(void)({ const Value t173298 = c2_76625; invoke(t173298, NM(163), SITE(115042), nullptr, uint32_t(0)); });
(void)({ Value t173300; t173300 = ({ const Value t173301 = c2_76625; const Value t173302 = get(t173301, NM(1122), SITE(115043)); if (t173302.none()) goto L173299; ({ const Value t173303[] = {Value(array())}; call(t173302, t173301, t173303, uint32_t(1)); }); }); L173299: t173300; });
(void)({ const Value t173304 = T4_76624; ({ const Value t173305[] = {get(T4_76624, NM(7), SITE(115044)), get(T4_76624, NM(8), SITE(115045)), Value(2.6)}; invoke(t173304, NM(315), SITE(115046), t173305, uint32_t(3)); }); });
(void)({ Value t173311 = get(T4_76624, NM(7), SITE(115047)); double t173312 = ({ Value t173306 = get(T4_76624, NM(8), SITE(115048)); (num(t173306) - (1.7 * num(get(T4_76624, NM(235), SITE(115049))))); }); double t173313 = (2.2 * num(get(T4_76624, NM(235), SITE(115050)))); Value t173314 = get(q2_76623, NM(110), SITE(115051)); Value t173315 = ({ const Value t173307 = K_76622; ({ const Value t173308[] = {({ const Value t173309 = get(K_76622, NM(171), SITE(115052)); ({ const Value t173310[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t173309, NM(267), SITE(115053), t173310, uint32_t(1)); }); }), get(get(K_76622, NM(171), SITE(115054)), NM(78), SITE(115055)), Value(0.2)}; invoke(t173307, NM(234), SITE(115056), t173308, uint32_t(3)); }); }); f3356(K_76622, t173311, t173312, t173313, t173314, 0.0, t173315, get(T4_76624, NM(239), SITE(115057))); });
return undefined;
}
// mare 93663
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value X_76680 = c[0]; Value z_76681 = c[1]; Value base10_76682 = c[2]; Value k_76683 = c[3]; Value sd_76684 = c[4]; 
Value n3_76685 = ({ const Value t173417[] = {sd_76684, k_76683, X_76680, Value(((num(z_76681) * 0.42) + 230.0)), Value(((num(z_76681) * 0.15) + 70.0)), Value(((num(z_76681) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173417, uint32_t(6)); }); double low9_76686 = (9.5 * num(({ const Value t173418[] = {z_76681, Value(64.0), Value(190.0)}; call(G.ease_223, undefined, t173418, uint32_t(3)); })));
return Value(({ double t173426 = ({ double t173420 = ({ double t173419 = ((num(base10_76682) - 0.4) - low9_76686); (t173419 + (Jmin(3.5, (num(z_76681) * 0.012)) * num(n3_76685))); }); (t173420 + (less(z_76681, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_76685, Value(0.1)))) * num(z_76681)) * 0.012) : 0.0)); }); (t173426 + (less(z_76681, Value(5000.0), 1) ? ({ double t173425 = (620.0 * num(({ const Value t173421[] = {({ const Value t173422[] = {({ Value t173424 = ({ const Value t173423[] = {sd_76684, add(k_76683, Value(300.0)), Value((num(X_76680) / (num(z_76681) * 0.3)))}; call(G.noise_225, undefined, t173423, uint32_t(3)); }); add(t173424, Value((0.4 * num(n3_76685)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_223, undefined, t173422, uint32_t(3)); })}; call(G.S12_2927, undefined, t173421, uint32_t(1)); }))); (t173425 * (less(z_76681, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// down2 93982
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K_76784 = c[0]; Value P14_76785 = c[1]; Value t_76786 = c[2]; Value a2_76787 = c[3]; Value top2_76788 = c[4]; Value h4_76789 = c[5]; Value col_76790 = c[6]; Value t173549 = c[7]; if (t173549.undef()) t173549 = Value(700.0); Value w_76791 = t173549; Value t173550 = c[8]; if (t173550.undef()) t173550 = Value(1.08); Value pitch_76792 = t173550; 
if (((num(h4_76789) * num(get(P14_76785, NM(235), SITE(115153)))) < 3.0)) {
return undefined;
}
const Value t173551 = K_76784; needObject(t173551); Value c2_76793 = get(t173551, NM(128), SITE(115154));
(void)({ const Value t173553 = ({ const Value t173552[] = {Value((num(h4_76789) * num(get(P14_76785, NM(235), SITE(115155))))), w_76791}; call(G.JF_2952, undefined, t173552, uint32_t(2)); }); set(c2_76793, NM(24), t173553, SITE(115156)); t173553; });
(void)({ const Value t173554 = TX(11); set(c2_76793, NM(28), t173554, SITE(115157)); t173554; });
(void)({ const Value t173555 = col_76790; set(c2_76793, NM(25), t173555, SITE(115158)); t173555; });
double y_76794 = (num(top2_76788) - (num(h4_76789) * 0.86));
for (Walk t173556(t_76786); t173556.next();) { Value q2_76795 = t173556.now();
{
if (equal(q2_76795, TX(8536))) {
{
(void)({ const Value t173557 = c2_76793; ({ const Value t173558[] = {Value(({ Value t173562 = ({ const Value t173559 = P14_76785; ({ const Value t173560[] = {a2_76787}; invoke(t173559, NM(83), SITE(115159), t173560, uint32_t(1)); }); }); (num(t173562) - ({ double t173561 = (0.05 * num(h4_76789)); (t173561 * num(get(P14_76785, NM(235), SITE(115160)))); })); })), ({ const Value t173563 = P14_76785; ({ const Value t173564[] = {Value(({ double t173565 = y_76794; (t173565 + (num(h4_76789) * 0.78)); }))}; invoke(t173563, NM(241), SITE(115161), t173564, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t173566 = (0.1 * num(h4_76789)); (t173566 * num(get(P14_76785, NM(235), SITE(115162)))); }))), Value(({ double t173567 = (num(h4_76789) * 0.8); (t173567 * num(get(P14_76785, NM(235), SITE(115163)))); }))}; invoke(t173557, NM(44), SITE(115164), t173558, uint32_t(4)); }); });
}
} else {
{
double s2_76796 = (truthy(({ const Value t173568 = G.SMALL4_2960; ({ const Value t173569[] = {q2_76795}; invoke(t173568, NM(277), SITE(115165), t173569, uint32_t(1)); }); })) ? (0.1 * num(h4_76789)) : 0.0);
(void)({ const Value t173570 = c2_76793; ({ const Value t173571[] = {q2_76795, ({ const Value t173572 = P14_76785; ({ const Value t173573[] = {add(a2_76787, Value(s2_76796))}; invoke(t173572, NM(83), SITE(115166), t173573, uint32_t(1)); }); }), ({ const Value t173574 = P14_76785; ({ const Value t173575[] = {Value((y_76794 + s2_76796))}; invoke(t173574, NM(241), SITE(115167), t173575, uint32_t(1)); }); })}; invoke(t173570, NM(29), SITE(115168), t173571, uint32_t(3)); }); });
}
}
(void)(y_76794 = ({ double t173576 = y_76794; (t173576 - (num(h4_76789) * num(pitch_76792))); }));
}
}
(void)({ const Value t173577 = TX(12); set(c2_76793, NM(28), t173577, SITE(115169)); t173577; });
return undefined;
}
// sasa 94267
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77077 = c[0]; 
Value m3_77078 = Value(array());
{ double i_77079 = 0.0;
for (; (i_77079 < 10.0); (i_77079 = (i_77079 + 1.0))) {
{
double a2_77080 = ((-1.1) + ((2.2 * i_77079) / 9.0)); double L3_77081 = (0.5 + (0.45 * num(({ const Value t174075[] = {s2_77077, Value(i_77079)}; call(G.hash_224, undefined, t174075, uint32_t(2)); }))));
(void)({ const Value t174076 = m3_77078; ({ const Value t174077[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_77080) * L3_77081) * 0.6) - 0.05)), Value(((std::cos(a2_77080) * L3_77081) * 0.7))}), listed({Value((std::sin(a2_77080) * L3_77081)), Value((std::cos(a2_77080) * L3_77081))}), listed({Value((((std::sin(a2_77080) * L3_77081) * 0.6) + 0.06)), Value(((std::cos(a2_77080) * L3_77081) * 0.6))})})}; invoke(t174076, NM(2), SITE(115395), t174077, uint32_t(1)); }); });
}
} }
return ({ const Value t174078[] = {m3_77078}; call(G.many3_2248, undefined, t174078, uint32_t(1)); });
}
// oldshop 95386
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value l_77346 = restArgs(c, 0); 
return ({ Arr* t174533 = array(3); t174533->push(TX(8554)); t174533->push(G.oldshop__6487); spread(t174533, l_77346); const Value t174533r = call(G.whole_3020, undefined, t174533->a, uint32_t(t174533->n)); keep(t174533); t174533r; });
}
// konbini 96383
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_77564 = c[0]; Value i_77565 = c[1]; Value T4_77566 = c[2]; 
const Value t174832 = T4_77566; needObject(t174832); Value r_77567 = get(t174832, NM(126), SITE(115748)); Value P14_77568 = ({ const Value t174833[] = {K_77564, T4_77566}; call(G.at6_3069, undefined, t174833, uint32_t(2)); }); Value f3_77569 = ({ const Value t174834[] = {K_77564}; call(G.near6_2235, undefined, t174834, uint32_t(1)); }); double w_77570 = (14.0 + (3.0 * num(({ const Value t174835[] = {Value(1.0)}; call(r_77567, undefined, t174835, uint32_t(1)); })))); Value s2_77571 = get(i_77565, NM(106), SITE(115749));
(void)({ const Value t174836 = P14_77568; ({ const Value t174837[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t174838[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_77569, undefined, t174838, uint32_t(1)); }), Value(false)}; invoke(t174836, NM(245), SITE(115750), t174837, uint32_t(3)); }); });
(void)({ Value t174839 = get(i_77565, NM(77), SITE(115751)); f3567(K_77564, P14_77568, ((-w_77570) / 2.0), w_77570, s2_77571, t174839, get(i_77565, NM(108), SITE(115752))); });
const Value t174842 = listOf(({ Value t174841 = G.KONBINI_3076; element(t174841, ({ const Value t174840[] = {s2_77571, Value(4.0)}; call(G.mod2_3016, undefined, t174840, uint32_t(2)); })); })); Value st4_77572 = element(t174842, 1.0);
(void)({ const Value t174843 = P14_77568; ({ const Value t174844[] = {listed({listed({listed({Value(((w_77570 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_77570 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t174845[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_77569, undefined, t174845, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_77568, NM(235), SITE(115753))))))}; invoke(t174843, NM(246), SITE(115754), t174844, uint32_t(3)); }); });
(void)({ const Value t174846 = st4_77572; ({ const Value t174847[] = {Value(function(w12840, "", 2, {P14_77568, Value(w_77570), K_77564}, 2))}; invoke(t174846, NM(21), SITE(115755), t174847, uint32_t(1)); }); });
(void)({ const Value t174848 = P14_77568; ({ const Value t174849[] = {Value(((w_77570 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t174848, NM(82), SITE(115756), t174849, uint32_t(5)); }); });
(void)({ const Value t174850 = P14_77568; ({ const Value t174851[] = {element(({ Value t174853 = G.KONBINI_3076; element(t174853, ({ const Value t174852[] = {s2_77571, Value(4.0)}; call(G.mod2_3016, undefined, t174852, uint32_t(2)); })); }), 0.0), Value(((w_77570 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t174854 = K_77564; ({ const Value t174855[] = {element(st4_77572, 0.0), Value(0.98)}; invoke(t174854, NM(233), SITE(115757), t174855, uint32_t(2)); }); })}; invoke(t174850, NM(37), SITE(115758), t174851, uint32_t(5)); }); });
(void)({ const Value t174856[] = {K_77564, P14_77568, Value(((w_77570 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8556), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(529), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2968, undefined, t174856, uint32_t(9)); });
(void)({ const Value t174857[] = {K_77564, P14_77568, Value(((w_77570 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_77572, 0.0), Value(0.5)}; call(G.halo4_2967, undefined, t174857, uint32_t(8)); });
for (Walk t174858(listed({listed({Value((((-w_77570) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_77570 / 2.0) + 1.0)), Value(2.0)})})); t174858.next();) { const Value t174859 = listOf(t174858.now()); Value a2_77575 = element(t174859, 0.0); Value k_77576 = element(t174859, 1.0);
if (less(({ const Value t174860[] = {add(Value(10.0), k_77576)}; call(r_77567, undefined, t174860, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t174861[] = {K_77564, add(get(i_77565, NM(77), SITE(115759)), a2_77575), Value((num(get(i_77565, NM(108), SITE(115760))) - 3.2)), ({ Value t174863 = listed({TX(2252), TX(2253), TX(2256), TX(2346), TX(2255), TX(2309)}); element(t174863, double(i32((num(({ const Value t174862[] = {add(Value(14.0), k_77576)}; call(r_77567, undefined, t174862, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t174864[] = {add(Value(18.0), k_77576)}; call(r_77567, undefined, t174864, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_77571, k_77576)}; call(G.park3_3072, undefined, t174861, uint32_t(6)); });
}
}
return undefined;
}
// function 97277
Value w12871(const Call& c) { (void)c;   const double dir_77804 = num(c.fn->held_()[0]);  Value __77807 = c[0]; Value e_77808 = c[1]; 
return f12870(Value((num(e_77808) / 12.0)), dir_77804);
}
// fishmarket 97578
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K_78026 = c[0]; Value i_78027 = c[1]; Value T4_78028 = c[2]; 
Value P14_78029 = ({ const Value t176217[] = {K_78026, T4_78028}; call(G.at6_3069, undefined, t176217, uint32_t(2)); }); Value f3_78030 = ({ const Value t176218[] = {K_78026}; call(G.near6_2235, undefined, t176218, uint32_t(1)); }); Value s2_78031 = get(i_78027, NM(106), SITE(116482)); Value t_78032 = ({ const Value t176219[] = {K_78026}; call(G.hourOf_2951, undefined, t176219, uint32_t(1)); });
(void)({ const Value t176220 = P14_78029; ({ const Value t176221[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t176222[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_78030, undefined, t176222, uint32_t(1)); })}; invoke(t176220, NM(82), SITE(116483), t176221, uint32_t(5)); }); });
(void)({ const Value t176223 = P14_78029; ({ const Value t176224[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t176225 = K_78026; ({ const Value t176226[] = {({ const Value t176227 = K_78026; ({ const Value t176228[] = {({ const Value t176229 = get(K_78026, NM(171), SITE(116484)); ({ const Value t176230[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t176229, NM(267), SITE(116485), t176230, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t176231[] = {K_78026}; call(G.eve3_2962, undefined, t176231, uint32_t(1)); }))))}; invoke(t176227, NM(234), SITE(116486), t176228, uint32_t(3)); }); })}; invoke(t176225, NM(233), SITE(116487), t176226, uint32_t(1)); }); })}; invoke(t176223, NM(82), SITE(116488), t176224, uint32_t(5)); }); });
(void)({ const Value t176232 = P14_78029; ({ const Value t176233[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t176234[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_78030, undefined, t176234, uint32_t(1)); })}; invoke(t176232, NM(245), SITE(116489), t176233, uint32_t(2)); }); });
(void)({ const Value t176235 = P14_78029; ({ const Value t176236[] = {TX(8588), Value(0.0), Value(4.25), Value(1.05), ({ const Value t176237[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_78030, undefined, t176237, uint32_t(1)); })}; invoke(t176235, NM(37), SITE(116490), t176236, uint32_t(5)); }); });
{ double e_78033 = 0.0;
for (; (e_78033 < 14.0); (e_78033 = (e_78033 + 1.0))) {
{
double a2_78034 = ((-13.0) + (e_78033 * 1.9));
(void)({ const Value t176239 = P14_78029; ({ const Value t176240[] = {Value(a2_78034), Value(0.0), Value(1.5), Value(0.5), ({ const Value t176241[] = {({ Value t176242 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176242, double(i32(e_78033) & i32(1.0))); })}; call(f3_78030, undefined, t176241, uint32_t(1)); })}; invoke(t176239, NM(82), SITE(116491), t176240, uint32_t(5)); }); });
(void)({ const Value t176243 = P14_78029; ({ const Value t176244[] = {listed({listed({listed({Value((a2_78034 + 0.2)), Value(0.55)}), listed({Value((a2_78034 + 1.2)), Value(0.6)})})}), ({ const Value t176245[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_78030, undefined, t176245, uint32_t(1)); }), Value(1.6)}; invoke(t176243, NM(246), SITE(116492), t176244, uint32_t(3)); }); });
}
} }
if ((less(t_78032, Value(3.0), 1) && less(t_78032, Value(13.0), 0))) {
(void)({ const Value t176246[] = {K_78026, get(i_78027, NM(77), SITE(116493)), Value((num(get(i_78027, NM(108), SITE(116494))) - 0.6)), Value(5.0), s2_78031, Value(22.0), made(SHAPE(1909), {Value(1.0), TX(8589), TX(8051)})}; call(G.crowd_3071, undefined, t176246, uint32_t(7)); });
}
(void)({ const Value t176247[] = {K_78026, add(get(i_78027, NM(77), SITE(116495)), Value(19.0)), Value((num(get(i_78027, NM(108), SITE(116496))) - 2.0)), TX(2346), Value((-1.0)), s2_78031}; call(G.park3_3072, undefined, t176247, uint32_t(6)); });
{ double e_78035 = 0.0;
for (; (e_78035 < 4.0); (e_78035 = (e_78035 + 1.0))) {
(void)G.goes_3073;
} }
(void)({ const Value t176249[] = {K_78026, P14_78029, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8590), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2968, undefined, t176249, uint32_t(9)); });
return undefined;
}
// function 97777
Value w12915(const Call& c) { (void)c;     Value __78165 = c[0]; Value e_78166 = c[1]; 
return listed({Value(((-13.0) + ((num(e_78166) * 13.0) / 6.0))), Value(f12914(Value(((-13.0) + ((num(e_78166) * 13.0) / 6.0)))))});
}
// function 97912
Value w12925(const Call& c) { Globals& G = *now_; (void)c;   const Value x_78261 = c.fn->held_()[0]; const double w_78260 = num(c.fn->held_()[1]); const Value seed2_78256 = c.fn->held_()[2]; Box* e_78259 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_78255 = c.fn->held_()[4]; const double h4_78262 = num(c.fn->held_()[5]);  const Value t176954 = listOf(c[0]); Value p_78263 = element(t176954, 0.0); Value q2_78264 = element(t176954, 1.0); Value j_78265 = c[1]; 
return listed({add(x_78261, Value(({ double t176956 = (num(p_78263) * w_78260); (t176956 * (0.9 + (0.2 * num(({ const Value t176955[] = {seed2_78256, e_78259->v, j_78265}; call(G.hash_224, undefined, t176955, uint32_t(3)); }))))); }))), add(y_78255, Value((num(q2_78264) * h4_78262)))});
}
// band2 97984
Value w12933(const Call& c) { (void)c;     Value K_78306 = c[0]; Value a2_78307 = c[1]; Value b_78308 = c[2]; Value z_78309 = c[3]; Value h0_78310 = c[4]; Value h1_78311 = c[5]; Value col_78312 = c[6]; 
const Value t177039 = K_78306; needObject(t177039); Value c2_78313 = get(t177039, NM(128), SITE(116891)); Value PX_78314 = get(t177039, NM(296), SITE(116892)); Value PY_78315 = get(t177039, NM(297), SITE(116893)); Value world_78316 = get(t177039, NM(119), SITE(116894));
(void)({ const Value t177040 = c2_78313; invoke(t177040, NM(159), SITE(116895), nullptr, uint32_t(0)); });
{ Value X_78317 = a2_78307;
for (; less(X_78317, b_78308, 2); (void)(X_78317 = add(X_78317, Value(10.0)))) {
(void)({ const Value t177042 = c2_78313; ({ const Value t177043[] = {({ const Value t177044[] = {X_78317, z_78309}; call(PX_78314, undefined, t177044, uint32_t(2)); }), ({ const Value t177045[] = {add(({ const Value t177046 = world_78316; ({ const Value t177047[] = {X_78317}; invoke(t177046, NM(40), SITE(116896), t177047, uint32_t(1)); }); }), h1_78311), z_78309}; call(PY_78315, undefined, t177045, uint32_t(2)); })}; invoke(t177042, NM(165), SITE(116897), t177043, uint32_t(2)); }); });
} }
(void)({ const Value t177048 = c2_78313; ({ const Value t177049[] = {({ const Value t177050[] = {b_78308, z_78309}; call(PX_78314, undefined, t177050, uint32_t(2)); }), ({ const Value t177051[] = {add(({ const Value t177052 = world_78316; ({ const Value t177053[] = {b_78308}; invoke(t177052, NM(40), SITE(116898), t177053, uint32_t(1)); }); }), h1_78311), z_78309}; call(PY_78315, undefined, t177051, uint32_t(2)); })}; invoke(t177048, NM(165), SITE(116899), t177049, uint32_t(2)); }); });
{ Value X_78318 = b_78308;
for (; less(X_78318, a2_78307, 3); (void)(X_78318 = Value((num(X_78318) - 10.0)))) {
(void)({ const Value t177055 = c2_78313; ({ const Value t177056[] = {({ const Value t177057[] = {X_78318, z_78309}; call(PX_78314, undefined, t177057, uint32_t(2)); }), ({ const Value t177058[] = {add(({ const Value t177059 = world_78316; ({ const Value t177060[] = {X_78318}; invoke(t177059, NM(40), SITE(116900), t177060, uint32_t(1)); }); }), h0_78310), z_78309}; call(PY_78315, undefined, t177058, uint32_t(2)); })}; invoke(t177055, NM(165), SITE(116901), t177056, uint32_t(2)); }); });
} }
(void)({ const Value t177061 = c2_78313; ({ const Value t177062[] = {({ const Value t177063[] = {a2_78307, z_78309}; call(PX_78314, undefined, t177063, uint32_t(2)); }), ({ const Value t177064[] = {add(({ const Value t177065 = world_78316; ({ const Value t177066[] = {a2_78307}; invoke(t177065, NM(40), SITE(116902), t177066, uint32_t(1)); }); }), h0_78310), z_78309}; call(PY_78315, undefined, t177064, uint32_t(2)); })}; invoke(t177061, NM(165), SITE(116903), t177062, uint32_t(2)); }); });
(void)({ const Value t177067 = c2_78313; invoke(t177067, NM(164), SITE(116904), nullptr, uint32_t(0)); });
(void)({ const Value t177068 = col_78312; set(c2_78313, NM(25), t177068, SITE(116905)); t177068; });
(void)({ const Value t177069 = c2_78313; invoke(t177069, NM(161), SITE(116906), nullptr, uint32_t(0)); });
return undefined;
}
// at7 98134
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K_78352 = c[0]; Value T4_78353 = c[1]; 
(void)({ const double t177119 = 0.9; set(get(K_78352, NM(128), SITE(116944)), NM(162), Value(t177119), SITE(116945)); t177119; });
return ({ const Value t177120[] = {K_78352, get(T4_78353, NM(7), SITE(116946)), get(T4_78353, NM(8), SITE(116947)), get(T4_78353, NM(235), SITE(116948)), get(T4_78353, NM(239), SITE(116949))}; call(G.pen6_2953, undefined, t177120, uint32_t(5)); });
}
// mikoshi 98523
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K_78633 = c[0]; Value q2_78634 = c[1]; Value T4_78635 = c[2]; 
double dir_78636 = (less(({ const Value t177923 = T4_78635; ({ const Value t177924[] = {Value(1.0)}; invoke(t177923, NM(126), SITE(117385), t177924, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177928 = listOf(({ const Value t177925[] = {get(K_78633, NM(123), SITE(117386)), Value(0.55), Value(60.0), Value((num(({ const Value t177926 = T4_78635; ({ const Value t177927[] = {Value(2.0)}; invoke(t177926, NM(126), SITE(117387), t177927, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3013, undefined, t177925, uint32_t(5)); })); Value u_78637 = element(t177928, 0.0); Value a2_78638 = element(t177928, 1.0); Value g_78639 = get(get(K_78633, NM(128), SITE(117388)), NM(45), SITE(117389)); double bob_78640 = (0.07 * std::sin((num(get(K_78633, NM(123), SITE(117390))) * 6.2))); Value X_78641 = ({ Value t177929 = get(q2_78634, NM(77), SITE(117391)); add(t177929, Value((dir_78636 * num(u_78637)))); }); Value x_78642 = ({ const Value t177930 = K_78633; ({ const Value t177931[] = {X_78641, get(q2_78634, NM(108), SITE(117392))}; invoke(t177930, NM(296), SITE(117393), t177931, uint32_t(2)); }); }); Value y_78643 = ({ const Value t177932 = K_78633; ({ const Value t177933[] = {({ const Value t177934 = get(K_78633, NM(119), SITE(117394)); ({ const Value t177935[] = {X_78641}; invoke(t177934, NM(40), SITE(117395), t177935, uint32_t(1)); }); }), get(q2_78634, NM(108), SITE(117396))}; invoke(t177932, NM(297), SITE(117397), t177933, uint32_t(2)); }); }); Value P14_78644 = ({ const Value t177936[] = {K_78633, x_78642, Value((num(y_78643) - (bob_78640 * num(get(T4_78635, NM(235), SITE(117398)))))), get(T4_78635, NM(235), SITE(117399)), get(T4_78635, NM(239), SITE(117400)), Value(dir_78636)}; call(G.pen6_2953, undefined, t177936, uint32_t(6)); }); Value f3_78645 = ({ const Value t177937[] = {K_78633}; call(G.near6_2235, undefined, t177937, uint32_t(1)); }); Value gold_78646 = ({ const Value t177938[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_78645, undefined, t177938, uint32_t(1)); });
if (less(a2_78638, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t177940 = get(K_78633, NM(128), SITE(117401)); ({ const double t177939 = (num(g_78639) * num(a2_78638)); set(t177940, NM(45), Value(t177939), SITE(117402)); t177939; }); });
(void)({ const double t177941 = 0.9; set(get(K_78633, NM(128), SITE(117403)), NM(162), Value(t177941), SITE(117404)); t177941; });
Value coat3_78647 = ({ Value t177943 = listed({listed({TX(8634), TX(339)}), listed({TX(8635), TX(339)}), listed({TX(8636), TX(339)})}); element(t177943, ({ const Value t177942[] = {get(q2_78634, NM(110), SITE(117405)), Value(3.0)}; call(G.mod2_3016, undefined, t177942, uint32_t(2)); })); });
{ double j_78648 = 0.0;
for (; (j_78648 < 12.0); (j_78648 = (j_78648 + 1.0))) {
{
double e_78649 = ((-3.6) + (j_78648 * 0.62));
(void)({ const Value t177945 = K_78633; ({ const Value t177946[] = {add(X_78641, Value(e_78649)), add(get(q2_78634, NM(108), SITE(117406)), Value(0.5)), ({ Obj* t177947 = object(6); copyInto(t177947, ({ const Value t177948 = K_78633; ({ const Value t177949[] = {({ Value t177950 = get(q2_78634, NM(110), SITE(117407)); add(t177950, Value(j_78648)); })}; invoke(t177948, NM(353), SITE(117408), t177949, uint32_t(1)); }); })); t177947->put(NM(130), element(coat3_78647, 0.0)); t177947->put(NM(131), element(coat3_78647, 1.0)); t177947->put(NM(114), Value(dir_78636)); t177947->put(NM(111), Value(({ double t177951 = (num(get(K_78633, NM(123), SITE(117409))) * 3.1); (t177951 + (j_78648 * 0.9)); }))); t177947->put(NM(132), TX(80)); Value{t177947}; })}; invoke(t177945, NM(125), SITE(117410), t177946, uint32_t(3)); }); });
}
} }
(void)({ const Value t177952 = P14_78644; ({ const Value t177953[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t177954[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78645, undefined, t177954, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_78644, NM(235), SITE(117411))))))}; invoke(t177952, NM(246), SITE(117412), t177953, uint32_t(3)); }); });
(void)({ const Value t177955 = P14_78644; ({ const Value t177956[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t177957[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78645, undefined, t177957, uint32_t(1)); })}; invoke(t177955, NM(82), SITE(117413), t177956, uint32_t(5)); }); });
(void)({ const Value t177958 = P14_78644; ({ const Value t177959[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_78646}; invoke(t177958, NM(82), SITE(117414), t177959, uint32_t(5)); }); });
(void)({ const Value t177960 = P14_78644; ({ const Value t177961[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t177962[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78645, undefined, t177962, uint32_t(1)); }), Value(1.2)}; invoke(t177960, NM(246), SITE(117415), t177961, uint32_t(3)); }); });
(void)({ const Value t177963 = P14_78644; ({ const Value t177964[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t177965[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_78645, undefined, t177965, uint32_t(1)); })}; invoke(t177963, NM(481), SITE(117416), t177964, uint32_t(2)); }); });
(void)({ const Value t177966 = P14_78644; ({ const Value t177967[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_78646}; invoke(t177966, NM(481), SITE(117417), t177967, uint32_t(2)); }); });
(void)({ const Value t177968 = P14_78644; ({ const Value t177969[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t177970[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_78645, undefined, t177970, uint32_t(1)); }), Value(1.4)}; invoke(t177968, NM(246), SITE(117418), t177969, uint32_t(3)); }); });
{ double j_78650 = 0.0;
for (; (j_78650 < 12.0); (j_78650 = (j_78650 + 1.0))) {
{
double e_78651 = ((-3.4) + (j_78650 * 0.62));
(void)({ const Value t177972 = K_78633; ({ const Value t177973[] = {add(X_78641, Value(e_78651)), Value((num(get(q2_78634, NM(108), SITE(117419))) - 0.3)), ({ Obj* t177974 = object(6); copyInto(t177974, ({ const Value t177975 = K_78633; ({ const Value t177976[] = {({ Value t177977 = add(get(q2_78634, NM(110), SITE(117420)), Value(30.0)); add(t177977, Value(j_78650)); })}; invoke(t177975, NM(353), SITE(117421), t177976, uint32_t(1)); }); })); t177974->put(NM(130), element(coat3_78647, 0.0)); t177974->put(NM(131), element(coat3_78647, 1.0)); t177974->put(NM(114), Value(dir_78636)); t177974->put(NM(111), Value(({ double t177978 = (num(get(K_78633, NM(123), SITE(117422))) * 3.1); (t177978 + (j_78650 * 1.1)); }))); t177974->put(NM(132), TX(80)); Value{t177974}; })}; invoke(t177972, NM(125), SITE(117423), t177973, uint32_t(3)); }); });
}
} }
(void)({ const Value t177979 = K_78633; ({ const Value t177980[] = {add(X_78641, Value((dir_78636 * 5.0))), get(q2_78634, NM(108), SITE(117424)), ({ Obj* t177981 = object(6); copyInto(t177981, ({ const Value t177982 = K_78633; ({ const Value t177983[] = {add(get(q2_78634, NM(110), SITE(117425)), Value(60.0))}; invoke(t177982, NM(353), SITE(117426), t177983, uint32_t(1)); }); })); t177981->put(NM(130), element(coat3_78647, 0.0)); t177981->put(NM(131), element(coat3_78647, 1.0)); t177981->put(NM(114), Value((-dir_78636))); t177981->put(NM(113), TX(959)); t177981->put(NM(123), Value((num(get(K_78633, NM(123), SITE(117427))) * 0.7))); Value{t177981}; })}; invoke(t177979, NM(125), SITE(117428), t177980, uint32_t(3)); }); });
for (Walk t177984(listed({Value((-3.9)), Value(3.9)})); t177984.next();) { Value a3_78652 = t177984.now();
{
(void)({ const Value t177985 = P14_78644; ({ const Value t177986[] = {listed({listed({listed({a3_78652, Value(1.5)}), listed({a3_78652, Value(2.7)})})}), ({ const Value t177987[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78645, undefined, t177987, uint32_t(1)); }), Value(1.2)}; invoke(t177985, NM(246), SITE(117429), t177986, uint32_t(3)); }); });
(void)({ const Value t177988[] = {K_78633, P14_78644, a3_78652, Value(2.0), Value(0.42), Value(0.66), TX(2248)}; call(G.chochin_2975, undefined, t177988, uint32_t(7)); });
}
}
if (less(({ const Value t177989[] = {K_78633}; call(G.eve3_2962, undefined, t177989, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t177990[] = {K_78633, ({ const Value t177991 = P14_78644; ({ const Value t177992[] = {Value(0.0)}; invoke(t177991, NM(83), SITE(117430), t177992, uint32_t(1)); }); }), ({ const Value t177993 = P14_78644; ({ const Value t177994[] = {Value(1.9)}; invoke(t177993, NM(241), SITE(117431), t177994, uint32_t(1)); }); }), Value((6.0 * num(get(P14_78644, NM(235), SITE(117432))))), G.WARM22_2943, Value((0.7 * num(({ const Value t177995[] = {K_78633}; call(G.eve3_2962, undefined, t177995, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177990, uint32_t(6)); });
}
(void)({ const Value t177996[] = {K_78633, P14_78644, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2248)}; call(G.chochin_2975, undefined, t177996, uint32_t(7)); });
(void)({ const Value t177997 = P14_78644; ({ const Value t177998[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t177999[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78645, undefined, t177999, uint32_t(1)); }), Value(1.2)}; invoke(t177997, NM(246), SITE(117433), t177998, uint32_t(3)); }); });
(void)({ const Value t178000 = g_78639; set(get(K_78633, NM(128), SITE(117434)), NM(45), t178000, SITE(117435)); t178000; });
return undefined;
}
// taxirank 98611
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value K_78708 = c[0]; Value q2_78709 = c[1]; Value T4_78710 = c[2]; 
Value P14_78711 = ({ const Value t178136[] = {K_78708, T4_78710}; call(G.at7_3108, undefined, t178136, uint32_t(2)); });
(void)({ const Value t178137[] = {K_78708, P14_78711, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3119, undefined, t178137, uint32_t(6)); });
(void)({ const Value t178138 = P14_78711; ({ const Value t178139[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t178141 = ({ const Value t178140[] = {K_78708}; call(G.near6_2235, undefined, t178140, uint32_t(1)); }); ({ const Value t178142[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t178141, undefined, t178142, uint32_t(1)); }); }), Value(1.4)}; invoke(t178138, NM(246), SITE(117520), t178139, uint32_t(3)); }); });
(void)({ const Value t178143 = P14_78711; ({ const Value t178144[] = {TX(8644), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t178146 = ({ const Value t178145[] = {K_78708}; call(G.near6_2235, undefined, t178145, uint32_t(1)); }); ({ const Value t178147[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t178146, undefined, t178147, uint32_t(1)); }); })}; invoke(t178143, NM(37), SITE(117521), t178144, uint32_t(5)); }); });
{ double e_78712 = 0.0;
for (; (e_78712 < 2.0); (e_78712 = (e_78712 + 1.0))) {
(void)({ const Value t178149[] = {K_78708, Value(({ double t178150 = (num(get(q2_78709, NM(77), SITE(117522))) - 2.0); (t178150 + (e_78712 * 5.0)); })), get(q2_78709, NM(108), SITE(117523)), TX(2309), Value(1.0), ({ Value t178151 = get(q2_78709, NM(110), SITE(117524)); add(t178151, Value(e_78712)); })}; call(G.park3_3072, undefined, t178149, uint32_t(6)); });
} }
(void)({ const Value t178152 = K_78708; ({ const Value t178153[] = {Value((num(get(q2_78709, NM(77), SITE(117525))) - 5.8)), Value((num(get(q2_78709, NM(108), SITE(117526))) - 0.2)), ({ Obj* t178154 = object(2); copyInto(t178154, ({ const Value t178155 = K_78708; ({ const Value t178156[] = {get(q2_78709, NM(110), SITE(117527))}; invoke(t178155, NM(353), SITE(117528), t178156, uint32_t(1)); }); })); t178154->put(NM(113), TX(59)); Value{t178154}; })}; invoke(t178152, NM(125), SITE(117529), t178153, uint32_t(3)); }); });
return undefined;
}
// function 99325
Value w13072(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79170 = c.fn->held_()[0]; const double low9_79174 = num(c.fn->held_()[1]); const Value P14_79171 = c.fn->held_()[2]; const double y_79172 = num(c.fn->held_()[3]); const double sw_79173 = num(c.fn->held_()[4]); const Value K_79164 = c.fn->held_()[5]; const Value T4_79167 = c.fn->held_()[6];  Value q2_79175 = c[0]; Value e_79176 = c[1]; 
double a2_79177 = ((-0.4) + (num(e_79176) * 0.4)); double d_79178 = (truthy(({ const bool t179482 = equal(e_79176, Value(1.0)); !t179482 ? Value(t179482) : at14_79170; })) ? low9_79174 : (2.0 + (0.12 * num(e_79176))));
(void)({ const Value t179483 = P14_79171; ({ const Value t179484[] = {listed({listed({Value(a2_79177), Value((y_79172 - 0.42))}), listed({Value((a2_79177 + (sw_79173 * 2.0))), ({ const Value t179485[] = {Value(y_79172), Value(d_79178), Value(0.5)}; call(G.mix3_221, undefined, t179485, uint32_t(3)); }), Value((a2_79177 + sw_79173)), Value((d_79178 + 0.3))})}), null, ({ const Value t179486 = K_79164; ({ const Value t179487[] = {({ const Value t179488 = T4_79167; ({ const Value t179489[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179488, NM(630), SITE(118277), t179489, uint32_t(1)); }); })}; invoke(t179486, NM(233), SITE(118278), t179487, uint32_t(1)); }); })}; invoke(t179483, NM(481), SITE(118279), t179484, uint32_t(3)); }); });
(void)({ const Value t179490 = P14_79171; ({ const Value t179491[] = {Value(((a2_79177 - 0.06) + sw_79173)), Value(d_79178), Value(0.12), Value(0.32), ({ const Value t179492 = K_79164; ({ const Value t179493[] = {({ const Value t179494 = T4_79167; ({ const Value t179495[] = {q2_79175}; invoke(t179494, NM(630), SITE(118280), t179495, uint32_t(1)); }); })}; invoke(t179492, NM(233), SITE(118281), t179493, uint32_t(1)); }); })}; invoke(t179490, NM(82), SITE(118282), t179491, uint32_t(5)); }); });
(void)({ const Value t179496 = P14_79171; ({ const Value t179497[] = {listed({listed({listed({Value((a2_79177 + sw_79173)), Value(d_79178)}), listed({Value(((a2_79177 + 0.13) + sw_79173)), Value((d_79178 - 0.16))})})}), ({ const Value t179498 = K_79164; ({ const Value t179499[] = {({ const Value t179500 = T4_79167; ({ const Value t179501[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t179500, NM(630), SITE(118283), t179501, uint32_t(1)); }); })}; invoke(t179498, NM(233), SITE(118284), t179499, uint32_t(1)); }); }), Value(1.4)}; invoke(t179496, NM(246), SITE(118285), t179497, uint32_t(3)); }); });
return undefined;
}
// species 100262
Value w13136(const Call& c) { (void)c;     Value r_79387 = c[0]; 
return (less(r_79387, Value(0.34), 0) ? listed({TX(2293), Value(5.0), Value(10.0)}) : (less(r_79387, Value(0.66), 0) ? listed({TX(8537), Value(7.0), Value(13.0)}) : (less(r_79387, Value(0.92), 0) ? listed({TX(2330), Value(11.0), Value(20.0)}) : listed({TX(2254), Value(5.0), Value(9.0)}))));
}
// each 103062
Value w13323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80381 = c[0]; Value fn_80382 = c[1]; 
{ Box* i_80383 = box(Value(std::ceil((((num(get(self, NM(83), SITE(119516))) - 4.0) / num(e_80381)) - 0.000001))));
for (bool t181390 = false;; t181390 = true) { if (t181390) { i_80383 = box(i_80383->v); (i_80383->v = Value((num(i_80383->v) + 1.0)));
 } if (!({ double t181391 = (num(i_80383->v) * num(e_80381)); less(Value(t181391), add(get(self, NM(83), SITE(119517)), Value(29.999)), 0); })) break;
(void)({ const Value t181392[] = {Value((num(i_80383->v) * num(e_80381))), i_80383->v, Value(function(w13324, "", 0, {Value(reinterpret_cast<uint64_t>(i_80383), 0), self}, 2))}; call(fn_80382, undefined, t181392, uint32_t(3)); });
} }
return undefined;
}
// box 105170
Value w13467(const Call& c) { (void)c;   const Value L3_81261 = c.fn->held_()[0]; const Value a2_81264 = c.fn->held_()[1]; const Value sc_81260 = c.fn->held_()[2]; const Value out10_81263 = c.fn->held_()[3]; const Value at14_81262 = c.fn->held_()[4];  Value s0_81286 = c[0]; Value s1_81287 = c[1]; Value o0_81288 = c[2]; Value o1_81289 = c[3]; Value y02_81290 = c[4]; Value y12_81291 = c[5]; Value c2_81292 = c[6]; Value t183789 = c[7]; if (t183789.undef()) t183789 = Value(3.0); Value k_81293 = t183789; 
(void)({ const Value t183790 = L3_81261; ({ const Value t183791[] = {f13463(s0_81286, o0_81288, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o1_81289, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o1_81289, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o0_81288, y12_81291, sc_81260, out10_81263, at14_81262), f13465(c2_81292, 0.86, k_81293), k_81293}; invoke(t183790, NM(1623), SITE(120709), t183791, uint32_t(6)); }); });
(void)({ const Value t183792 = L3_81261; ({ const Value t183793[] = {f13463(s1_81287, o1_81289, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o0_81288, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o0_81288, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o1_81289, y12_81291, sc_81260, out10_81263, at14_81262), f13465(c2_81292, 0.7, k_81293), k_81293}; invoke(t183792, NM(1623), SITE(120710), t183793, uint32_t(6)); }); });
(void)({ const Value t183794 = L3_81261; ({ const Value t183795[] = {f13463(s1_81287, o0_81288, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o0_81288, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o0_81288, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o0_81288, y12_81291, sc_81260, out10_81263, at14_81262), f13465(c2_81292, 0.76, k_81293), k_81293}; invoke(t183794, NM(1623), SITE(120711), t183795, uint32_t(6)); }); });
if (less(y12_81291, Value(0.5), 1)) {
(void)({ const Value t183796 = L3_81261; ({ const Value t183797[] = {f13463(s0_81286, o1_81289, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o1_81289, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o1_81289, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o1_81289, y12_81291, sc_81260, out10_81263, at14_81262), f13465(c2_81292, 0.92, k_81293), k_81293}; invoke(t183796, NM(1623), SITE(120712), t183797, uint32_t(6)); }); });
}
(void)({ const Value t183798 = L3_81261; ({ const Value t183799[] = {f13463(s0_81286, o0_81288, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o1_81289, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o1_81289, y12_81291, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o0_81288, y12_81291, sc_81260, out10_81263, at14_81262), f13465(c2_81292, 1.05, k_81293), k_81293}; invoke(t183798, NM(1623), SITE(120713), t183799, uint32_t(6)); }); });
if (less(y02_81290, Value(1.0), 1)) {
(void)({ const Value t183800 = L3_81261; ({ const Value t183801[] = {f13463(s1_81287, o0_81288, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s1_81287, o1_81289, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o1_81289, y02_81290, sc_81260, out10_81263, at14_81262), f13463(s0_81286, o0_81288, y02_81290, sc_81260, out10_81263, at14_81262), f13465(c2_81292, 0.55, k_81293), k_81293}; invoke(t183800, NM(1623), SITE(120714), t183801, uint32_t(6)); }); });
}
return undefined;
}
// function 105998
Value w13576(const Call& c) { (void)c;     Value f3_81767 = c[0]; 
return add(get(f3_81767, NM(1675), SITE(121346)), Value(1.4));
}
// function 106102
Value w13594(const Call& c) { (void)c;     Value p_81902 = c[0]; 
return element(p_81902, 0.0);
}
// E2 106139
Value f13600(Value q2_81958, Value pt_81830, Value o_81947, double R3_81948) { 
return Value(function(w13601, "", 2, {pt_81830, q2_81958, o_81947, Value(R3_81948)}, 2));
}
// function 106375
Value w13656(const Call& c) { (void)c;     Value v_82286 = c[0]; 
return Value((num(v_82286) / 255.0));
}
// function 106410
Value w13666(const Call& c) { (void)c;   const Value o_82315 = c.fn->held_()[0]; const Value e_82324 = c.fn->held_()[1];  Value f3_82328 = c[0]; 
return add(({ const Value t185454[] = {f3_82328}; call(o_82315, undefined, t185454, uint32_t(1)); }), e_82324);
}
// function 106484
Value w13707(const Call& c) { (void)c;   const Value o_82466 = c.fn->held_()[0];  Value f3_82468 = c[0]; 
return Value((num(({ const Value t185591[] = {f3_82468}; call(o_82466, undefined, t185591, uint32_t(1)); })) - 0.8));
}
// km 106621
Value w13739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82641 = c[0]; Value out10_82642 = c[1]; Value i_82643 = c[2]; 
(void)({ const bool t185800 = true; set(i_82643, NM(858), Value(t185800), SITE(122004)); t185800; });
Value c2_82644 = get(self, NM(128), SITE(122005)); double w_82645 = 96.0; double h4_82646 = 48.0;
(void)({ const double t185801 = w_82645; set(get(c2_82644, NM(1495), SITE(122006)), NM(27), Value(t185801), SITE(122007)); t185801; });
(void)({ const double t185802 = h4_82646; set(get(c2_82644, NM(1495), SITE(122008)), NM(40), Value(t185802), SITE(122009)); t185802; });
(void)({ const Value t185803 = TX(8766); set(c2_82644, NM(25), t185803, SITE(122010)); t185803; });
(void)({ const Value t185804 = c2_82644; ({ const Value t185805[] = {Value(0.0), Value(0.0), Value(w_82645), Value(h4_82646)}; invoke(t185804, NM(44), SITE(122011), t185805, uint32_t(4)); }); });
(void)({ const Value t185806 = TX(8767); set(c2_82644, NM(158), t185806, SITE(122012)); t185806; });
(void)({ const double t185807 = 3.0; set(c2_82644, NM(162), Value(t185807), SITE(122013)); t185807; });
(void)({ const Value t185808 = c2_82644; ({ const Value t185809[] = {Value(2.0), Value(2.0), Value((w_82645 - 4.0)), Value((h4_82646 - 4.0))}; invoke(t185808, NM(361), SITE(122014), t185809, uint32_t(4)); }); });
(void)({ const Value t185810 = TX(8768); set(c2_82644, NM(25), t185810, SITE(122015)); t185810; });
(void)({ const Value t185811 = TX(8769); set(c2_82644, NM(24), t185811, SITE(122016)); t185811; });
(void)({ const Value t185812 = TX(11); set(c2_82644, NM(28), t185812, SITE(122017)); t185812; });
(void)({ const Value t185813 = TX(2426); set(c2_82644, NM(1736), t185813, SITE(122018)); t185813; });
(void)({ const Value t185814 = c2_82644; ({ const Value t185815[] = {get(i_82643, NM(37), SITE(122019)), Value((w_82645 / 2.0)), Value(((h4_82646 / 2.0) + 2.0))}; invoke(t185814, NM(29), SITE(122020), t185815, uint32_t(3)); }); });
Value t_82647 = ({ const Value t185816 = get(self, NM(312), SITE(122021)); ({ const Value t185817[] = {Value(w_82645), Value(h4_82646)}; invoke(t185816, NM(1319), SITE(122022), t185817, uint32_t(2)); }); });
(void)({ const Value t185818 = get(self, NM(312), SITE(122023)); ({ const Value t185819[] = {t_82647, get(c2_82644, NM(1495), SITE(122024))}; invoke(t185818, NM(161), SITE(122025), t185819, uint32_t(2)); }); });
(void)({ const Value t185820 = made(SHAPE(1978), {t_82647, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13740, "free", 0, {t_82647, self}, 2))}); set(i_82643, NM(1726), t185820, SITE(122026)); t185820; });
Value p_82648 = ({ const Value t185821 = sc_82641; ({ const Value t185822[] = {Value((num(get(i_82643, NM(83), SITE(122027))) - 1.4)), out10_82642}; invoke(t185821, NM(173), SITE(122028), t185822, uint32_t(2)); }); });
(void)({ const Value t185823 = sc_82641; ({ const Value t185824[] = {i_82643, out10_82642, p_82648, Value((-7.15)), get(p_82648, NM(200), SITE(122029))}; invoke(t185823, NM(629), SITE(122030), t185824, uint32_t(5)); }); });
return undefined;
}
// function 106873
Value w13763(const Call& c) { (void)c;   const double o0_82764 = num(c.fn->held_()[0]);  Value e_82767 = c[0]; 
return listed({Value(({ double t186121 = ({ double t186120 = (num(get(e_82767, NM(77), SITE(122361))) - o0_82764); Jhypot(t186120, num(get(e_82767, NM(108), SITE(122362)))); }); (t186121 + (equal(get(get(e_82767, NM(217), SITE(122363)), NM(56), SITE(122364)), TX(1078)) ? 400.0 : 0.0)); })), e_82767});
}
// green3 107002
Value w13796(const Call& c) { (void)c;     Value c2_82944 = c[0]; 
return ({ const Value t186277 = ({ const Value t186275 = c2_82944; !truthy(t186275) ? t186275 : Value(({ Value t186274 = element(c2_82944, 1.0); less(t186274, Value((num(element(c2_82944, 0.0)) * 1.06)), 1); })); }); !truthy(t186277) ? t186277 : Value(({ Value t186276 = element(c2_82944, 1.0); less(t186276, Value((num(element(c2_82944, 2.0)) * 1.12)), 1); })); });
}
// function 108028
Value w13825(const Call& c) { (void)c;     Value v_83054 = c[0]; 
return Value(Jround((num(v_83054) * 6.0)));
}
// flies 108043
bool f13831(Value s2_83069) { 
while (truthy(s2_83069)) {
{
if (truthy(get(s2_83069, NM(1723), SITE(122690)))) {
return true;
}
(void)(s2_83069 = get(s2_83069, NM(1288), SITE(122691)));
}
}
return false;
}
// barrier 108342
Value w13841(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6636;
}
// mild 110482
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83400 = c[0]; Value d_83401 = c[1]; Value h4_83402 = c[2]; 
Value m3_83403 = get(get(self, NM(4), SITE(123325)), NM(92), SITE(123326)); double k_83404 = (1.0 - num(({ const Value t187392[] = {Value(({ double t187394 = ((num(get(m3_83403, NM(77), SITE(123327))) - 60.0) - num(X_83400)); Jmax(Jmax(t187394, (({ double t187393 = (num(X_83400) - num(get(m3_83403, NM(77), SITE(123328)))); (t187393 - num(get(m3_83403, NM(75), SITE(123329)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_223, undefined, t187392, uint32_t(3)); })));
if ((k_83404 <= 0.0)) {
return h4_83402;
}
Value H6_83405 = ({ const Value t187395 = get(self, NM(4), SITE(123330)); ({ const Value t187396[] = {X_83400}; invoke(t187395, NM(40), SITE(123331), t187396, uint32_t(1)); }); });
if (truthy(({ Value t187398; t187398 = ({ const Value t187399 = get(get(self, NM(4), SITE(123332)), NM(1743), SITE(123333)); if (t187399.none()) goto L187397; get(t187399, NM(249), SITE(123334)); }); L187397: t187398; }))) {
return ({ const Value t187400[] = {h4_83402, Value((num(H6_83405) - 0.5)), Value((k_83404 * (1.0 - num(({ const Value t187401[] = {d_83401, Value(40.0), Value(90.0)}; call(G.ease_223, undefined, t187401, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t187400, uint32_t(3)); });
}
double r_83406 = ({ double t187402 = (Jmax(0.0, (num(d_83401) - 14.0)) * 0.045); (t187402 + (Jmax(0.0, (num(d_83401) - 130.0)) * 0.22)); });
return ({ const Value t187403[] = {h4_83402, ({ const Value t187404[] = {h4_83402, Value(((num(H6_83405) - r_83406) - 0.06)), add(H6_83405, Value(r_83406))}; call(G.clamp4_220, undefined, t187404, uint32_t(3)); }), Value(k_83404)}; call(G.mix3_221, undefined, t187403, uint32_t(3)); });
}
// linesOf 110587
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83482 = c[0]; 
Value L3_83483 = ({ const Value t187558 = self; Value t187557 = get(t187558, NM(3175), SITE(123455)); if (t187557.none()) { t187557 = construct(global(NM(396), SITE(123457)), nullptr, uint32_t(0)); set(t187558, NM(3175), t187557, SITE(123456)); } t187557; });
Value q2_83484 = ({ const Value t187559 = L3_83483; ({ const Value t187560[] = {k_83482}; invoke(t187559, NM(176), SITE(123458), t187560, uint32_t(1)); }); });
if (truthy(q2_83484)) {
return q2_83484;
}
if (less(get(L3_83483, NM(177), SITE(123459)), Value(160.0), 1)) {
(void)({ const Value t187561 = L3_83483; invoke(t187561, NM(178), SITE(123460), nullptr, uint32_t(0)); });
}
double S03_83485 = (num(k_83482) * G.PIECE_3560); Value l_83486 = Value(array());
{ double i_83488 = 0.0;
for (; (i_83488 <= 10.0); (i_83488 = (i_83488 + 1.0))) {
(void)({ const Value t187563 = l_83486; ({ const Value t187564[] = {Value((S03_83485 + (i_83488 * 10.0)))}; invoke(t187563, NM(2), SITE(123461), t187564, uint32_t(1)); }); });
} }
for (Walk t187565(({ const Value t187566 = self; ({ const Value t187567[] = {Value(S03_83485), Value(G.PIECE_3560), Value(true)}; invoke(t187566, NM(1010), SITE(123462), t187567, uint32_t(3)); }); })); t187565.next();) { Value s2_83489 = t187565.now();
if ((less(s2_83489, Value((S03_83485 + 0.005)), 1) && less(s2_83489, Value(((S03_83485 + G.PIECE_3560) - 0.005)), 0))) {
(void)({ const Value t187568 = l_83486; ({ const Value t187569[] = {s2_83489}; invoke(t187568, NM(2), SITE(123463), t187569, uint32_t(1)); }); });
}
}
(void)({ const Value t187570 = l_83486; ({ const Value t187571[] = {Value(function(w13964, "", 2, {}, 2))}; invoke(t187570, NM(67), SITE(123464), t187571, uint32_t(1)); }); });
{ double i_83492 = (num(lengthOf(l_83486, SITE(123465))) - 2.0);
for (; (i_83492 > 0.0); (i_83492 = (i_83492 - 1.0))) {
if ((({ Value t187573 = element(l_83486, (i_83492 + 1.0)); (num(t187573) - num(element(l_83486, i_83492))); }) < 0.000001)) {
(void)({ const Value t187574 = l_83486; ({ const Value t187575[] = {Value(i_83492), Value(1.0)}; invoke(t187574, NM(318), SITE(123466), t187575, uint32_t(2)); }); });
}
} }
Value out10_83487 = made(SHAPE(1996), {({ const Value t187576 = get(self, NM(4), SITE(123467)); ({ const Value t187577[] = {Value((S03_83485 - 700.0)), Value(((S03_83485 + G.PIECE_3560) + 700.0))}; invoke(t187576, NM(74), SITE(123468), t187577, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
(void)({ const Value t187578 = L3_83483; ({ const Value t187579[] = {k_83482, (q2_83484 = ({ const Value t187580 = l_83486; ({ const Value t187581[] = {Value(function(w13965, "", 1, {out10_83487}, 2))}; invoke(t187580, NM(16), SITE(123469), t187581, uint32_t(1)); }); }))}; invoke(t187578, NM(179), SITE(123470), t187579, uint32_t(2)); }); });
return q2_83484;
}
// function 111208
Value w14096(const Call& c) { (void)c;   const Value i_84126 = c.fn->held_()[0]; const Value s2_84127 = c.fn->held_()[1]; const Value f3_84129 = c.fn->held_()[2];  Value o_84131 = c[0]; 
return Value(((!equal(o_84131, i_84126) && less(get(o_84131, NM(77), SITE(124689)), Value(Jmax(num(s2_84127), num(f3_84129))), 0)) && less(get(o_84131, NM(75), SITE(124690)), Value(Jmin(num(s2_84127), num(f3_84129))), 1)));
}
// function 111320
Value w14122(const Call& c) { (void)c;   const Value X_84262 = c.fn->held_()[0]; const Value side7_84249 = c.fn->held_()[1]; const Value zt_84267 = c.fn->held_()[2];  Value q3_84290 = c[0]; 
return Value((std::fabs(({ double t189122 = ({ double t189121 = (num(X_84262) - num(get(q3_84290, NM(1056), SITE(124856)))); Jhypot(t189121, ({ Value t189120 = (less(side7_84249, Value(0.0), 0) ? zt_84267 : Value((63.7 - num(zt_84267)))); (num(t189120) - num(get(q3_84290, NM(1619), SITE(124857)))); })); }); (t189122 - num(get(q3_84290, NM(90), SITE(124858)))); })) < 16.0));
}
// below 113988
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85479 = c[0]; Value w_85480 = c[1]; Value y_85481 = c[2]; Value t191711 = c[3]; if (t191711.undef()) t191711 = Value(12.0); Value h4_85482 = t191711; 
(void)({ const Value t191712 = P14_85479; ({ const Value t191713[] = {({ const Value t191714[] = {Value((-num(w_85480))), y_85481, w_85480, add(add(y_85481, h4_85482), Value(14.0)), Value(3.0)}; call(G.bx_3625, undefined, t191714, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191712, NM(181), SITE(127486), t191713, uint32_t(2)); }); });
return undefined;
}
// back 114322
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85538 = c[0]; 
(void)({ const Value t191909[] = {P14_85538, TX(8837)}; call(G.line5_3648, undefined, t191909, uint32_t(2)); });
(void)({ const Value t191910 = P14_85538; ({ const Value t191911[] = {({ const Value t191912[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t191912, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191910, NM(181), SITE(127543), t191911, uint32_t(3)); }); });
(void)({ const Value t191913 = P14_85538; ({ const Value t191914[] = {({ const Value t191915[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3625, undefined, t191915, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191913, NM(181), SITE(127544), t191914, uint32_t(3)); }); });
(void)({ const Value t191916 = P14_85538; ({ const Value t191917[] = {({ const Value t191918[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3625, undefined, t191918, uint32_t(4)); }), TX(2503), Value(0.85)}; invoke(t191916, NM(181), SITE(127545), t191917, uint32_t(3)); }); });
(void)({ const Value t191919[] = {P14_85538, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8838), Value(true), Value(2.2)}; call(G.lam_6667, undefined, t191919, uint32_t(5)); });
(void)({ const Value t191920 = P14_85538; ({ const Value t191921[] = {TX(1421), ({ const Value t191922[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3625, undefined, t191922, uint32_t(5)); })}; invoke(t191920, NM(257), SITE(127546), t191921, uint32_t(2)); }); });
(void)({ const Value t191923 = P14_85538; ({ const Value t191924[] = {({ const Value t191925[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3625, undefined, t191925, uint32_t(5)); }), TX(8806)}; invoke(t191923, NM(96), SITE(127547), t191924, uint32_t(2)); }); });
return undefined;
}
// back 114622
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85587 = c[0]; 
(void)({ const Value t192197 = P14_85587; ({ const Value t192198[] = {TX(8867), Value(0.5), TX(2498), Value(0.7)}; invoke(t192197, NM(183), SITE(127631), t192198, uint32_t(4)); }); });
(void)({ const Value t192199[] = {P14_85587, TX(8868)}; call(G.line5_3648, undefined, t192199, uint32_t(2)); });
(void)({ const Value t192200 = P14_85587; ({ const Value t192201[] = {({ const Value t192202[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3627, undefined, t192202, uint32_t(5)); }), Value(0.7), TX(2525), Value(0.8)}; invoke(t192200, NM(183), SITE(127632), t192201, uint32_t(4)); }); });
(void)({ const Value t192203[] = {P14_85587, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8869), Value(false), Value(2.2)}; call(G.lam_6667, undefined, t192203, uint32_t(5)); });
(void)({ const Value t192204 = P14_85587; ({ const Value t192205[] = {TX(1421), ({ const Value t192206[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3625, undefined, t192206, uint32_t(5)); })}; invoke(t192204, NM(257), SITE(127633), t192205, uint32_t(2)); }); });
return undefined;
}
// function 115281
Value w14414(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85715 = c.fn->held_()[0];   
(void)({ const Value t193008 = P14_85715; ({ const Value t193009[] = {({ const Value t193010[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3625, undefined, t193010, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193008, NM(181), SITE(127849), t193009, uint32_t(2)); }); });
for (Walk t193011(listed({Value(22.0), Value(70.0)})); t193011.next();) { Value x_85717 = t193011.now();
for (Walk t193012(listed({Value((-1.0)), Value(1.0)})); t193012.next();) { Value k_85718 = t193012.now();
(void)({ const Value t193013 = P14_85715; ({ const Value t193014[] = {({ const Value t193015[] = {Value(((num(k_85718) * num(x_85717)) - 13.0)), Value(232.0), Value(((num(k_85718) * num(x_85717)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3625, undefined, t193015, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t193013, NM(181), SITE(127850), t193014, uint32_t(3)); }); });
}
}
(void)({ const Value t193016 = P14_85715; ({ const Value t193017[] = {({ const Value t193018[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3625, undefined, t193018, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t193016, NM(181), SITE(127851), t193017, uint32_t(3)); }); });
return undefined;
}
// function 117377
Value w14581(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86088 = c.fn->held_()[0];   
return ({ const Value t195154 = P14_86088; ({ const Value t195155[] = {({ const Value t195156[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3624, undefined, t195156, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t195154, NM(96), SITE(128483), t195155, uint32_t(3)); }); });
}
// back 118417
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86300 = c[0]; 
(void)({ const Value t196432[] = {P14_86300, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3747, undefined, t196432, uint32_t(5)); });
Value d_86301 = ({ const Value t196433[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3625, undefined, t196433, uint32_t(5)); });
(void)({ const Value t196434 = P14_86300; ({ const Value t196435[] = {d_86301, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t196434, NM(181), SITE(128917), t196435, uint32_t(2)); }); });
(void)({ const Value t196436 = P14_86300; ({ const Value t196437[] = {d_86301, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196436, NM(236), SITE(128918), t196437, uint32_t(4)); }); });
(void)({ const Value t196438 = P14_86300; ({ const Value t196439[] = {d_86301, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t196438, NM(183), SITE(128919), t196439, uint32_t(4)); }); });
(void)({ const Value t196440 = P14_86300; ({ const Value t196441[] = {({ const Value t196442[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3625, undefined, t196442, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.5)}; invoke(t196440, NM(183), SITE(128920), t196441, uint32_t(4)); }); });
(void)({ const Value t196443[] = {P14_86300, ({ const Value t196444[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3626, undefined, t196444, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3668, undefined, t196443, uint32_t(5)); });
(void)({ const Value t196445 = P14_86300; ({ const Value t196446[] = {({ const Value t196447[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3626, undefined, t196447, uint32_t(3)); }), Value(3.0), TX(2524), Value(1.0)}; invoke(t196445, NM(183), SITE(128921), t196446, uint32_t(4)); }); });
(void)({ const Value t196448 = P14_86300; ({ const Value t196449[] = {TX(9119), Value(2.0), TX(2524), Value(1.0)}; invoke(t196448, NM(183), SITE(128922), t196449, uint32_t(4)); }); });
(void)({ const Value t196450 = P14_86300; ({ const Value t196451[] = {({ const Value t196452[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3626, undefined, t196452, uint32_t(3)); }), TX(2524)}; invoke(t196450, NM(96), SITE(128923), t196451, uint32_t(2)); }); });
(void)({ const Value t196453 = P14_86300; ({ const Value t196454[] = {({ const Value t196455[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3626, undefined, t196455, uint32_t(3)); }), TX(2524)}; invoke(t196453, NM(96), SITE(128924), t196454, uint32_t(2)); }); });
(void)({ const Value t196456[] = {P14_86300, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3669, undefined, t196456, uint32_t(6)); });
(void)({ const Value t196457[] = {P14_86300, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9120), Value(false), Value(2.0)}; call(G.lam_6667, undefined, t196457, uint32_t(5)); });
(void)({ const Value t196458[] = {P14_86300, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3688, undefined, t196458, uint32_t(6)); });
(void)({ const Value t196459 = P14_86300; ({ const Value t196460[] = {({ const Value t196461[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3625, undefined, t196461, uint32_t(5)); }), TX(2525), Value(0.7)}; invoke(t196459, NM(181), SITE(128925), t196460, uint32_t(3)); }); });
(void)({ const Value t196462 = P14_86300; ({ const Value t196463[] = {({ const Value t196464[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3625, undefined, t196464, uint32_t(5)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t196462, NM(183), SITE(128926), t196463, uint32_t(4)); }); });
return undefined;
}
// face 118524
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86318 = c[0]; 
(void)f4616(P14_86318);
(void)({ const Value t196567 = P14_86318; ({ const Value t196568[] = {({ const Value t196569[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3625, undefined, t196569, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196567, NM(181), SITE(128959), t196568, uint32_t(3)); }); });
return undefined;
}
// nose 118703
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86352 = c[0]; 
(void)({ const Value t196777[] = {P14_86352, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3747, undefined, t196777, uint32_t(5)); });
(void)({ const Value t196778[] = {P14_86352, ({ const Value t196779[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3625, undefined, t196779, uint32_t(4)); }), Value(function(w14675, "", 0, {P14_86352}, 2))}; call(G.inside9_3632, undefined, t196778, uint32_t(3)); });
(void)({ const Value t196780[] = {P14_86352, TX(180), ({ const Value t196781[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3625, undefined, t196781, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196780, uint32_t(3)); });
(void)({ const Value t196782[] = {P14_86352, TX(1857), ({ const Value t196783[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3625, undefined, t196783, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196782, uint32_t(3)); });
return undefined;
}
// draw 122027
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87256 = c[0]; 
Value c2_87257 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t203387[] = {P14_87256, Value(5.0)}; call(G.stalks_3793, undefined, t203387, uint32_t(2)); });
for (Walk t203388(listed({Value((-1.0)), Value(1.0)})); t203388.next();) { Value k_87259 = t203388.now();
{
(void)({ const Value t203389[] = {P14_87256, listed({listed({Value((num(k_87259) * 6.0)), Value(1.0)}), listed({Value((num(k_87259) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_87257}; call(G.spoke2_3791, undefined, t203389, uint32_t(5)); });
(void)({ const Value t203390[] = {P14_87256, listed({listed({Value((num(k_87259) * 3.4)), Value((-4.0))}), listed({Value((num(k_87259) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_87257}; call(G.spoke2_3791, undefined, t203390, uint32_t(5)); });
}
}
(void)({ const Value t203391[] = {P14_87256, Value(18.6), Value(3.2), c2_87257}; call(G.rim2_3790, undefined, t203391, uint32_t(4)); });
Value h4_87258 = ({ const Value t203392[] = {TX(10399)}; call(G.half2_3779, undefined, t203392, uint32_t(1)); });
(void)({ const Value t203393 = P14_87256; ({ const Value t203394[] = {h4_87258, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203393, NM(236), SITE(131276), t203394, uint32_t(4)); }); });
(void)({ const Value t203395 = P14_87256; ({ const Value t203396[] = {h4_87258, Value(0.4), TX(1424), Value(0.8)}; invoke(t203395, NM(183), SITE(131277), t203396, uint32_t(4)); }); });
(void)({ const Value t203397 = P14_87256; ({ const Value t203398[] = {({ const Value t203399[] = {TX(10400)}; call(G.run4_3782, undefined, t203399, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t203397, NM(1799), SITE(131278), t203398, uint32_t(4)); }); });
(void)({ const Value t203400 = P14_87256; ({ const Value t203401[] = {({ const Value t203402[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t203402, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203400, NM(183), SITE(131279), t203401, uint32_t(4)); }); });
return undefined;
}
// dash 124489
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87756 = c[0]; 
(void)({ const Value t207905 = P14_87756; ({ const Value t207906[] = {TX(11306), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t207905, NM(181), SITE(132885), t207906, uint32_t(2)); }); });
(void)({ const Value t207907 = P14_87756; ({ const Value t207908[] = {TX(11307), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t207907, NM(236), SITE(132886), t207908, uint32_t(4)); }); });
(void)({ const Value t207909 = P14_87756; ({ const Value t207910[] = {TX(11308), TX(1424)}; invoke(t207909, NM(181), SITE(132887), t207910, uint32_t(2)); }); });
(void)({ const Value t207911 = P14_87756; ({ const Value t207912[] = {TX(11309), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t207911, NM(183), SITE(132888), t207912, uint32_t(4)); }); });
(void)({ const Value t207913[] = {P14_87756, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207913, uint32_t(6)); });
Value M7_87757 = TX(11310);
(void)({ const Value t207914 = P14_87756; ({ const Value t207915[] = {M7_87757, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t207914, NM(181), SITE(132889), t207915, uint32_t(2)); }); });
(void)({ const Value t207916 = P14_87756; ({ const Value t207917[] = {M7_87757, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t207916, NM(236), SITE(132890), t207917, uint32_t(4)); }); });
(void)({ const Value t207918 = P14_87756; ({ const Value t207919[] = {M7_87757, Value(0.4), TX(1424), Value(0.7)}; invoke(t207918, NM(183), SITE(132891), t207919, uint32_t(4)); }); });
(void)({ const Value t207920[] = {P14_87756, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3859, undefined, t207920, uint32_t(6)); });
(void)({ const Value t207921[] = {P14_87756, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3859, undefined, t207921, uint32_t(6)); });
(void)({ const Value t207922 = P14_87756; ({ const Value t207923[] = {({ const Value t207924[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3833, undefined, t207924, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t207922, NM(181), SITE(132892), t207923, uint32_t(3)); }); });
(void)({ const Value t207925 = P14_87756; ({ const Value t207926[] = {({ const Value t207927[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3833, undefined, t207927, uint32_t(5)); }), TX(1424)}; invoke(t207925, NM(181), SITE(132893), t207926, uint32_t(2)); }); });
(void)({ const Value t207928 = P14_87756; ({ const Value t207929[] = {({ const Value t207930[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t207930, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t207928, NM(181), SITE(132894), t207929, uint32_t(2)); }); });
(void)({ const Value t207931 = P14_87756; ({ const Value t207932[] = {({ const Value t207933[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3833, undefined, t207933, uint32_t(5)); }), TX(1424)}; invoke(t207931, NM(181), SITE(132895), t207932, uint32_t(2)); }); });
(void)({ const Value t207934 = P14_87756; ({ const Value t207935[] = {TX(11311), Value(0.5), TX(2525), Value(0.8)}; invoke(t207934, NM(183), SITE(132896), t207935, uint32_t(4)); }); });
(void)({ const Value t207936 = P14_87756; ({ const Value t207937[] = {({ const Value t207938[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3832, undefined, t207938, uint32_t(3)); }), TX(45)}; invoke(t207936, NM(181), SITE(132897), t207937, uint32_t(2)); }); });
for (Walk t207939(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t207939.next();) { Value y_87758 = t207939.now();
{
(void)({ const Value t207940 = P14_87756; ({ const Value t207941[] = {({ const Value t207942[] = {Value((-27.6)), y_87758, Value(2.2)}; call(G.ell_3832, undefined, t207942, uint32_t(3)); }), TX(1424)}; invoke(t207940, NM(181), SITE(132898), t207941, uint32_t(2)); }); });
(void)({ const Value t207943 = P14_87756; ({ const Value t207944[] = {({ const Value t207945[] = {Value((-27.6)), y_87758, Value(2.2)}; call(G.ell_3832, undefined, t207945, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.9)}; invoke(t207943, NM(183), SITE(132899), t207944, uint32_t(4)); }); });
(void)({ const Value t207946 = P14_87756; ({ const Value t207947[] = {glue({TX(11312), y_87758, TX(11313)}), Value(0.5), TX(1575), Value(0.9)}; invoke(t207946, NM(183), SITE(132900), t207947, uint32_t(4)); }); });
}
}
(void)({ const Value t207948[] = {P14_87756, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3859, undefined, t207948, uint32_t(6)); });
(void)({ const Value t207949 = P14_87756; ({ const Value t207950[] = {TX(11314), Value(0.5), TX(1424), Value(0.6)}; invoke(t207949, NM(183), SITE(132901), t207950, uint32_t(4)); }); });
(void)({ const Value t207951 = P14_87756; ({ const Value t207952[] = {TX(11315), TX(1424), Value(0.6)}; invoke(t207951, NM(181), SITE(132902), t207952, uint32_t(3)); }); });
(void)({ const Value t207953[] = {P14_87756, Value((-51.0)), Value(20.0)}; call(G.mirror7_3838, undefined, t207953, uint32_t(3)); });
return undefined;
}
// t 125040
Value f14954(Value q2_87904, Value r_87905, Value s3_87906, double z_87907) { 
if ((!truthy(q2_87904) || !truthy(s3_87906))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_87908 = ({ const double t208864 = ({ double t208863 = ({ Value t208861 = element(r_87905, 0.0); (num(t208861) - num(element(q2_87904, 0.0))); }); Jhypot(t208863, ({ Value t208862 = element(r_87905, 1.0); (num(t208862) - num(element(q2_87904, 1.0))); })); }); truthy(t208864) ? t208864 : 1.0; }); double l2_87909 = ({ const double t208868 = ({ double t208867 = ({ Value t208865 = element(s3_87906, 0.0); (num(t208865) - num(element(r_87905, 0.0))); }); Jhypot(t208867, ({ Value t208866 = element(s3_87906, 1.0); (num(t208866) - num(element(r_87905, 1.0))); })); }); truthy(t208868) ? t208868 : 1.0; }); double k_87910 = ((z_87907 / 3.0) / (l1_87908 + l2_87909));
return listed({Value((({ Value t208869 = element(s3_87906, 0.0); (num(t208869) - num(element(q2_87904, 0.0))); }) * k_87910)), Value((({ Value t208870 = element(s3_87906, 1.0); (num(t208870) - num(element(q2_87904, 1.0))); }) * k_87910))});
}
// bonnet 125363
Value w14984(const Call& c) { (void)c;     Value P14_88045 = c[0]; 
Value d_88046 = TX(11608);
(void)({ const Value t209443 = P14_88045; ({ const Value t209444[] = {d_88046, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209443, NM(236), SITE(133490), t209444, uint32_t(4)); }); });
(void)({ const Value t209445 = P14_88045; ({ const Value t209446[] = {TX(11609), Value(0.4), TX(2498), Value(0.4)}; invoke(t209445, NM(183), SITE(133491), t209446, uint32_t(4)); }); });
(void)({ const Value t209447 = P14_88045; ({ const Value t209448[] = {TX(11610), Value(0.4), TX(2498), Value(0.4)}; invoke(t209447, NM(183), SITE(133492), t209448, uint32_t(4)); }); });
(void)({ const Value t209449 = P14_88045; ({ const Value t209450[] = {TX(11611), Value(0.7), TX(1424), Value(0.9)}; invoke(t209449, NM(183), SITE(133493), t209450, uint32_t(4)); }); });
(void)({ const Value t209451 = P14_88045; ({ const Value t209452[] = {TX(11612), Value(0.7), TX(1424), Value(0.9)}; invoke(t209451, NM(183), SITE(133494), t209452, uint32_t(4)); }); });
return undefined;
}
// dash 125864
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88127 = c[0]; 
Value red_88128 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_88129 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t210364[] = {P14_88127, TX(11792), Value((-29.0)), Value((-23.4)), red_88128, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3876, undefined, t210364, uint32_t(6)); });
(void)({ const Value t210365 = P14_88127; ({ const Value t210366[] = {TX(11793), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_88129, Value(0.9)}), listed({Value(1.0), lo_88129, Value(0.25)})})}; invoke(t210365, NM(236), SITE(133840), t210366, uint32_t(4)); }); });
(void)({ const Value t210367 = P14_88127; ({ const Value t210368[] = {TX(11794), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t210367, NM(183), SITE(133841), t210368, uint32_t(4)); }); });
Value b_88130 = TX(11795);
(void)({ const Value t210369 = P14_88127; ({ const Value t210370[] = {b_88130, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t210369, NM(181), SITE(133842), t210370, uint32_t(2)); }); });
(void)({ const Value t210371 = P14_88127; ({ const Value t210372[] = {b_88130, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t210371, NM(236), SITE(133843), t210372, uint32_t(4)); }); });
(void)({ const Value t210373 = P14_88127; ({ const Value t210374[] = {b_88130, Value(0.5), TX(1424), Value(0.9)}; invoke(t210373, NM(183), SITE(133844), t210374, uint32_t(4)); }); });

(void)f15002((-39.0), (-22.0), (-29.4), (-18.6), P14_88127);
(void)f15002((-39.0), (-22.0), (-40.4), (-29.8), P14_88127);
(void)f15002(17.0, 34.4, (-29.4), (-18.6), P14_88127);
(void)f15002(17.0, 35.4, (-40.4), (-29.8), P14_88127);
{ double i_88136 = 0.0;
for (; (i_88136 < 4.0); (i_88136 = (i_88136 + 1.0))) {
{
(void)({ const Value t210376 = P14_88127; ({ const Value t210377[] = {({ const Value t210378[] = {Value((19.0 + (i_88136 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3864, undefined, t210378, uint32_t(5)); }), TX(1424)}; invoke(t210376, NM(181), SITE(133845), t210377, uint32_t(2)); }); });
(void)({ const Value t210379 = P14_88127; ({ const Value t210380[] = {({ const Value t210381[] = {Value((20.0 + (i_88136 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3864, undefined, t210381, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t210379, NM(181), SITE(133846), t210380, uint32_t(2)); }); });
}
} }
(void)({ const Value t210382[] = {P14_88127, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3873, undefined, t210382, uint32_t(6)); });
(void)({ const Value t210383[] = {P14_88127, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3873, undefined, t210383, uint32_t(6)); });
(void)({ const Value t210384 = P14_88127; ({ const Value t210385[] = {({ const Value t210386[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3864, undefined, t210386, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t210384, NM(181), SITE(133847), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P14_88127; ({ const Value t210388[] = {({ const Value t210389[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3864, undefined, t210389, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t210387, NM(236), SITE(133848), t210388, uint32_t(4)); }); });
(void)({ const Value t210390[] = {P14_88127, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_3873, undefined, t210390, uint32_t(6)); });
(void)({ const Value t210391[] = {P14_88127, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3877, undefined, t210391, uint32_t(5)); });
return undefined;
}
// oct 126873
Value w15042(const Call& c) { (void)c;     Value x_88385 = c[0]; Value y_88386 = c[1]; Value w_88387 = c[2]; Value h4_88388 = c[3]; Value c2_88389 = c[4]; 
return glue({TX(1643), add(Value((num(x_88385) - (num(w_88387) / 2.0))), c2_88389), TX(1), Value((num(y_88386) - (num(h4_88388) / 2.0))), TX(2499), Value((num(w_88387) - (2.0 * num(c2_88389)))), TX(2545), c2_88389, TX(1), c2_88389, TX(2500), Value((num(h4_88388) - (2.0 * num(c2_88389)))), TX(2545), Value((-num(c2_88389))), TX(1), c2_88389, TX(2499), Value(((2.0 * num(c2_88389)) - num(w_88387))), TX(2545), Value((-num(c2_88389))), TX(1), Value((-num(c2_88389))), TX(2500), Value(((2.0 * num(c2_88389)) - num(h4_88388))), TX(2496)});
}
// draw 130523
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89432 = c[0]; Value L3_89433 = c[1]; Value X_89434 = c[2]; 
const Value t218777 = listOf(({ const Value t218776[] = {P14_89432, L3_89433, X_89434, made(SHAPE(2082), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3953, undefined, t218776, uint32_t(4)); })); Value x_89435 = element(t218777, 0.0); Value y_89436 = element(t218777, 1.0);
(void)({ const Value t218778[] = {P14_89432, ({ const Value t218779[] = {Value((num(x_89435) * 0.44)), Value(0.0), Value((num(x_89435) * 0.3)), Value((num(y_89436) - 4.0)), Value(4.0)}; call(G.between4_3964, undefined, t218779, uint32_t(5)); }), Value(0.0), y_89436, Value(0.1)}; call(G.raise_3956, undefined, t218778, uint32_t(5)); });
(void)({ const Value t218780[] = {P14_89432, ({ const Value t218781[] = {Value((num(x_89435) * 0.44)), Value(0.0), Value((num(x_89435) * 0.3)), Value((num(y_89436) - 4.0)), Value(4.0)}; call(G.two5_3962, undefined, t218781, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3955, undefined, t218780, uint32_t(4)); });
(void)({ const Value t218782[] = {P14_89432, Value((num(x_89435) * 0.6)), Value((num(x_89435) * 0.52)), Value((num(y_89436) * 0.26)), Value((num(y_89436) * 0.92)), Value((-2.4)), Value((num(x_89435) * 0.24)), made(SHAPE(2083), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3951, undefined, t218782, uint32_t(8)); });
(void)({ const Value t218783[] = {P14_89432, Value((num(x_89435) * 1.16)), Value((num(x_89435) * 1.2)), Value(0.0), add(L3_89433, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t218783, uint32_t(8)); });
(void)({ const Value t218784[] = {P14_89432, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2084), {Value(0.3)})}; call(G.hole3_3957, undefined, t218784, uint32_t(3)); });
return undefined;
}
// draw 130599
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89482 = c[0]; Value L3_89483 = c[1]; Value X_89484 = c[2]; 
Value q2_89485 = ({ const Value t218884[] = {Value((num(L3_89483) * 0.5))}; call(X_89484, undefined, t218884, uint32_t(1)); });
(void)({ const Value t218885[] = {P14_89482, Value((num(q2_89485) * 0.72)), Value((num(L3_89483) * 0.3)), Value((num(L3_89483) * 0.62)), Value((num(q2_89485) * 0.15)), Value(7.0)}; call(G.slits_3958, undefined, t218885, uint32_t(6)); });
(void)({ const Value t218886[] = {P14_89482, listed({listed({Value((-31.0)), Value((num(L3_89483) * 0.46))}), listed({Value(31.0), Value((num(L3_89483) * 0.46))}), listed({Value(35.0), Value((num(L3_89483) * 0.6))}), listed({Value((-35.0)), Value((num(L3_89483) * 0.6))})}), made(SHAPE(2092), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_3957, undefined, t218886, uint32_t(3)); });
(void)({ const Value t218887 = P14_89482; ({ const Value t218888[] = {glue({TX(1643), ({ const Value t218889[] = {Value((-num(q2_89485)))}; call(G.N5_3949, undefined, t218889, uint32_t(1)); }), TX(1), ({ const Value t218890[] = {Value((num(L3_89483) * 0.8))}; call(G.N5_3949, undefined, t218890, uint32_t(1)); }), TX(2495), ({ const Value t218891[] = {q2_89485}; call(G.N5_3949, undefined, t218891, uint32_t(1)); }), TX(1), ({ const Value t218892[] = {Value((num(L3_89483) * 0.8))}; call(G.N5_3949, undefined, t218892, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218887, NM(183), SITE(136962), t218888, uint32_t(4)); }); });
(void)({ const Value t218893 = P14_89482; ({ const Value t218894[] = {glue({TX(1643), ({ const Value t218895[] = {Value((num(q2_89485) * 0.46))}; call(G.N5_3949, undefined, t218895, uint32_t(1)); }), TX(8811), ({ const Value t218896[] = {Value((num(q2_89485) * 0.46))}; call(G.N5_3949, undefined, t218896, uint32_t(1)); }), TX(1), ({ const Value t218897[] = {Value((num(L3_89483) * 0.8))}; call(G.N5_3949, undefined, t218897, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218893, NM(1799), SITE(136963), t218894, uint32_t(4)); }); });
for (Walk t218898(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t218898.next();) { const Value t218899 = listOf(t218898.now()); Value x_89486 = element(t218899, 0.0); Value y_89487 = element(t218899, 1.0);
(void)({ const Value t218900 = P14_89482; ({ const Value t218901[] = {({ const Value t218902[] = {Value(((num(q2_89485) * num(x_89486)) - 1.5)), Value(((num(L3_89483) * num(y_89487)) - 1.5)), Value(((num(q2_89485) * num(x_89486)) + 1.5)), Value(((num(L3_89483) * num(y_89487)) + 1.5)), Value(1.4)}; call(G.box8_3959, undefined, t218902, uint32_t(5)); }), TX(1423)}; invoke(t218900, NM(96), SITE(136964), t218901, uint32_t(2)); }); });
}
return undefined;
}
// function 132010
Value w15394(const Call& c) { (void)c;   const Value x_90256 = c.fn->held_()[0]; const Value PX_90260 = c.fn->held_()[1]; const double r_90258 = num(c.fn->held_()[2]);  Value X__90262 = c[0]; Value z__90263 = c[1]; 
return add(x_90256, Value(((num(({ const Value t220709[] = {X__90262, z__90263}; call(PX_90260, undefined, t220709, uint32_t(2)); })) - num(x_90256)) * r_90258)));
}
// THROW 132814
Value w15469(const Call& c) { (void)c;     Value attr_90822 = c[0]; Value body3_90823 = c[1]; Value cut3_90824 = c[2]; 
return listed({glue({TX(13397), attr_90822, TX(13403), body3_90823, TX(13404)}), glue({TX(13405), cut3_90824, TX(13406)})});
}
// crank3 135846
Value w15747(const Call& c) { (void)c;     Value D9_92315 = c[0]; Value b_92316 = c[1]; Value h4_92317 = c[2]; Value x_92318 = c[3]; Value y_92319 = c[4]; Value t226432 = c[5]; if (t226432.undef()) t226432 = TX(2542); Value col_92320 = t226432; Value t226433 = c[6]; if (t226433.undef()) t226433 = TX(1424); Value tip2_92321 = t226433; 
(void)({ const Value t226434 = D9_92315; ({ const Value t226435[] = {({ const Value t226436 = D9_92315; ({ const Value t226437[] = {b_92316, h4_92317, Value(2.4)}; invoke(t226436, NM(15), SITE(142600), t226437, uint32_t(3)); }); }), TX(2503), Value(1.0), Value(1.0)}; invoke(t226434, NM(181), SITE(142601), t226435, uint32_t(4)); }); });
(void)({ const Value t226438 = D9_92315; ({ const Value t226439[] = {({ const Value t226440 = D9_92315; ({ const Value t226441[] = {b_92316, h4_92317, Value(2.4)}; invoke(t226440, NM(15), SITE(142602), t226441, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.8), Value(1.0)}; invoke(t226438, NM(47), SITE(142603), t226439, uint32_t(5)); }); });
(void)({ const Value t226442 = D9_92315; ({ const Value t226443[] = {listed({listed({b_92316, h4_92317}), listed({add(b_92316, x_92318), add(h4_92317, y_92319)})}), Value(1.8), col_92320, Value(1.0), Value(3.0)}; invoke(t226442, NM(183), SITE(142604), t226443, uint32_t(5)); }); });
(void)({ const Value t226444 = D9_92315; ({ const Value t226445[] = {listed({listed({Value((num(b_92316) - 0.3)), h4_92317}), listed({Value((num(add(b_92316, x_92318)) - 0.3)), add(h4_92317, y_92319)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226444, NM(183), SITE(142605), t226445, uint32_t(5)); }); });
(void)({ const Value t226446 = D9_92315; ({ const Value t226447[] = {({ const Value t226448 = D9_92315; ({ const Value t226449[] = {add(b_92316, x_92318), add(h4_92317, y_92319), Value(2.0)}; invoke(t226448, NM(15), SITE(142606), t226449, uint32_t(3)); }); }), tip2_92321, Value(1.0), Value(6.0)}; invoke(t226446, NM(181), SITE(142607), t226447, uint32_t(4)); }); });
(void)({ const Value t226450 = D9_92315; ({ const Value t226451[] = {({ const Value t226452 = D9_92315; ({ const Value t226453[] = {add(b_92316, x_92318), add(h4_92317, y_92319), Value(2.0)}; invoke(t226452, NM(15), SITE(142608), t226453, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.7), Value(6.0)}; invoke(t226450, NM(47), SITE(142609), t226451, uint32_t(5)); }); });
return undefined;
}
// size 136624
Value w15796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_92479 = c[0]; 
Value s2_92480 = get(self, NM(77), SITE(143044));
(void)(px3_92479 = Value(Jround(num(px3_92479))));
if (({ Value t227333 = get(s2_92480, NM(4), SITE(143045)); !equal(t227333, px3_92479); })) {
{
(void)({ const Value t227335 = ({ const Value t227334 = px3_92479; set(s2_92480, NM(182), t227334, SITE(143046)); t227334; }); set(s2_92480, NM(4), t227335, SITE(143047)); t227335; });
(void)({ const double t227336 = 1.0; set(s2_92480, NM(217), Value(t227336), SITE(143048)); t227336; });
(void)({ const bool t227337 = true; set(s2_92480, NM(2358), Value(t227337), SITE(143049)); t227337; });
}
}
return undefined;
}
// function 136664
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92497 = c[0]; 
return Value(Jround(num(({ const Value t227355[] = {n3_92497, Value(0.0), Value(255.0)}; call(G.clamp14_4148, undefined, t227355, uint32_t(3)); }))));
}
// grab 137718
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value o_92959 = c[0]; Value u_92960 = c[1]; Value d_92961 = c[2]; 
double s2_92962 = std::sin((num(({ const Value t228443[] = {Value((num(u_92960) / num(d_92961)))}; call(G.clamp18_4203, undefined, t228443, uint32_t(1)); })) * M_PI));
(void)({ const Value t228444[] = {o_92959, Value(G.STAND2_4225), Value((4.0 * s2_92962)), Value(4.0), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228444, uint32_t(6)); });
(void)({ const Value t228446 = ({ const Value t228445[] = {Value(0.03), Value(0.42), Value(s2_92962)}; call(G.mix13_4204, undefined, t228445, uint32_t(3)); }); put(o_92959, Value(11.0), t228446); t228446; });
(void)({ const Value t228448 = ({ const Value t228447[] = {Value((-0.6)), Value(0.1), Value(s2_92962)}; call(G.mix13_4204, undefined, t228447, uint32_t(3)); }); put(o_92959, Value(12.0), t228448); t228448; });
return undefined;
}
// see3 138715
Value f15975(double d_93290) { Globals& G = *now_; 
return ({ const Value t229631[] = {Value(d_93290), Value(0.4)}; call(G.turn4_4259, undefined, t229631, uint32_t(2)); });
}
// follow 140201
Value w16069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93987 = c[0]; Value along3_93988 = c[1]; Value dt_93989 = c[2]; 
Value c2_93990 = get(f3_93987, NM(1976), SITE(146784)); Value p_93991 = get(self, NM(221), SITE(146785)); Value C5_93992 = get(self, NM(128), SITE(146786)); Value ps_93993 = get(f3_93987, NM(2405), SITE(146787)); bool bike2_93994 = equal(get(C5_93992, NM(56), SITE(146788)), TX(1226));
(void)({ const Value t231825 = f3_93987; set(self, NM(509), t231825, SITE(146789)); t231825; });
(void)({ const Value t231827 = ({ const Value t231826 = get(f3_93987, NM(1204), SITE(146790)); truthy(t231826) ? t231826 : Value(0.0); }); set(self, NM(1204), t231827, SITE(146791)); t231827; });
(void)({ const Value t231828 = global(NM(50), SITE(146792)); ({ const Value t231829[] = {p_93991, G.REST2_4287}; invoke(t231828, NM(427), SITE(146793), t231829, uint32_t(2)); }); });
if (truthy(c2_93990)) {
{
if (!equal(get(self, NM(56), SITE(146794)), TX(2626))) {
{
(void)({ const Value t231830 = TX(2626); set(self, NM(56), t231830, SITE(146795)); t231830; });
(void)({ const Value t231831 = get(c2_93990, NM(106), SITE(146796)); set(self, NM(106), t231831, SITE(146797)); t231831; });
(void)({ const double t231832 = (less(get(f3_93987, NM(1120), SITE(146799)), Value(0.0), 1) ? (less(element(get(c2_93990, NM(106), SITE(146798)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1120), Value(t231832), SITE(146800)); t231832; });
}
}
if ((less(get(f3_93987, NM(1120), SITE(146801)), Value(0.0), 1) && !truthy(get(self, NM(1120), SITE(146802))))) {
(void)({ const double t231833 = (less(element(get(c2_93990, NM(106), SITE(146803)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1120), Value(t231833), SITE(146804)); t231833; });
}
(void)({ const Value t231834 = get(c2_93990, NM(122), SITE(146805)); set(self, NM(122), t231834, SITE(146806)); t231834; });
(void)({ const Value t231835 = get(c2_93990, NM(1305), SITE(146807)); set(self, NM(1305), t231835, SITE(146808)); t231835; });
(void)({ const Value t231836 = c2_93990; set(self, NM(1078), t231836, SITE(146809)); t231836; });
(void)({ const Value t231837 = along3_93988; set(p_93991, NM(366), t231837, SITE(146810)); t231837; });
(void)({ const Value t231839 = ({ const Value t231838 = get(c2_93990, NM(181), SITE(146811)); truthy(t231838) ? t231838 : Value(0.0); }); set(p_93991, NM(1823), t231839, SITE(146812)); t231839; });
(void)({ const Value t231840 = self; ({ const Value t231841[] = {p_93991, get(c2_93990, NM(122), SITE(146813)), get(c2_93990, NM(1305), SITE(146814)), Value((-num(get(ps_93993, NM(642), SITE(146815))))), ({ const Value t231842 = get(ps_93993, NM(3410), SITE(146816)); truthy(t231842) ? t231842 : Value(0.0); }), ({ const Value t231843 = get(c2_93990, NM(2891), SITE(146817)); truthy(t231843) ? t231843 : Value(0.0); })}; invoke(t231840, NM(629), SITE(146818), t231841, uint32_t(6)); }); });
(void)({ const bool t231845 = (truthy(({ const bool t231844 = bike2_93994; !t231844 ? Value(t231844) : get(c2_93990, NM(1942), SITE(146823)); })) ? less(get(c2_93990, NM(122), SITE(146819)), Value(1.5), 1) : (less(lengthOf(get(f3_93987, NM(129), SITE(146820)), SITE(146821)), Value(0.0), 1) || less(get(c2_93990, NM(122), SITE(146822)), Value(3.2), 1))); set(self, NM(479), Value(t231845), SITE(146824)); t231845; });
return undefined;
}
}
(void)({ const Value t231846 = null; set(self, NM(1078), t231846, SITE(146825)); t231846; });
Value w_93995 = ({ const Value t231847 = get(ps_93993, NM(1085), SITE(146826)); truthy(t231847) ? t231847 : Value(0.0); });
if (less(w_93995, Value(0.003), 1)) {
(void)({ const Value t231848 = self; ({ const Value t231849[] = {p_93991, w_93995, get(C5_93992, NM(552), SITE(146827))}; invoke(t231848, NM(636), SITE(146828), t231849, uint32_t(3)); }); });
}
if (truthy(({ const Value t231850 = get(f3_93987, NM(2066), SITE(146829)); !truthy(t231850) ? t231850 : Value(less(get(f3_93987, NM(167), SITE(146830)), Value(2.0), 1)); }))) {
{
Value b_93997 = get(f3_93987, NM(2066), SITE(146831)); double a2_93998 = ({ double t231852 = (0.055 * num(({ const Value t231851[] = {Value((num(get(f3_93987, NM(167), SITE(146832))) / 28.0))}; call(G.clamp19_4279, undefined, t231851, uint32_t(1)); }))); (t231852 * std::exp(((-num(get(b_93997, NM(122), SITE(146833)))) * 1.0))); }); double q2_93999 = (({ Value t231853 = get(b_93997, NM(122), SITE(146834)); (num(t231853) * G.TAU63_4282); }) * 1.05);
(void)({ const double t231854 = (a2_93998 * std::sin(q2_93999)); set(p_93991, NM(599), Value(t231854), SITE(146835)); t231854; });
(void)({ const double t231855 = ((((-1.9) * a2_93998) * std::sin((q2_93999 - 0.9))) - (((1.9 * a2_93998) * std::sin(0.9)) * std::exp(((-num(get(b_93997, NM(122), SITE(146836)))) * 3.0)))); set(p_93991, NM(84), Value(t231855), SITE(146837)); t231855; });
(void)({ const double t231857 = ((num(({ const Value t231856 = get(ps_93993, NM(3411), SITE(146838)); truthy(t231856) ? t231856 : Value(0.0); })) * 0.5) + ((a2_93998 * 0.5) * std::sin((q2_93999 + 0.6)))); set(p_93991, NM(543), Value(t231857), SITE(146839)); t231857; });
(void)({ const Value t231858 = p_93991; const Value t231860 = get(t231858, NM(632), SITE(146840)); const double t231861 = (num(t231860) - (num(({ const Value t231862 = get(ps_93993, NM(3411), SITE(146841)); truthy(t231862) ? t231862 : Value(0.0); })) * 0.5)); set(t231858, NM(632), Value(t231861), SITE(146842)); t231861; });
(void)({ const Value t231863 = TX(6738); set(self, NM(56), t231863, SITE(146843)); t231863; });
(void)({ const Value t231864 = get(b_93997, NM(122), SITE(146844)); set(self, NM(122), t231864, SITE(146845)); t231864; });
}
} else {
{
(void)({ const Value t231865 = (truthy(get(f3_93987, NM(2016), SITE(146847))) ? TX(1110) : (truthy(get(f3_93987, NM(82), SITE(146846))) ? TX(13760) : TX(2))); set(self, NM(56), t231865, SITE(146848)); t231865; });
(void)({ const Value t231866 = (truthy(get(f3_93987, NM(2016), SITE(146854))) ? get(get(f3_93987, NM(2016), SITE(146849)), NM(122), SITE(146850)) : (truthy(get(f3_93987, NM(82), SITE(146853))) ? get(get(f3_93987, NM(82), SITE(146851)), NM(122), SITE(146852)) : Value((-1.0)))); set(self, NM(122), t231866, SITE(146855)); t231866; });
}
}
Value M7_93996 = ({ const Value t231868 = self; Value t231867 = get(t231868, NM(1612), SITE(146856)); if (!truthy(t231867)) { t231867 = construct(G.Loose_3483, nullptr, uint32_t(0)); set(t231868, NM(1612), t231867, SITE(146857)); } t231867; });
if (truthy(({ const Value t231872 = ({ const Value t231871 = ({ const Value t231870 = ({ const Value t231869 = get(f3_93987, NM(82), SITE(146858)); !truthy(t231869) ? t231869 : Value(equal(get(get(f3_93987, NM(82), SITE(146859)), NM(1017), SITE(146860)), Value(2.0))); }); !truthy(t231870) ? t231870 : Value(!truthy(get(get(f3_93987, NM(82), SITE(146861)), NM(3443), SITE(146862)))); }); !truthy(t231871) ? t231871 : Value(less(get(get(f3_93987, NM(82), SITE(146863)), NM(122), SITE(146864)), Value(3.0), 0)); }); !truthy(t231872) ? t231872 : Value(less(get(f3_93987, NM(167), SITE(146865)), Value(1.5), 1)); }))) {
{ Value i_94000 = ({ const Value t231874 = M7_93996; ({ const Value t231875[] = {Value(0.0), Value((60.0 * num(({ const Value t231876[] = {Value((num(get(f3_93987, NM(167), SITE(146866))) / 20.0))}; call(G.clamp19_4279, undefined, t231876, uint32_t(1)); })))), dt_93989}; invoke(t231874, NM(2792), SITE(146867), t231875, uint32_t(3)); }); });
for (; truthy(({ const double t231877 = num(i_94000); i_94000 = Value((t231877 - 1.0)); t231877; })); ) {
(void)({ const Value t231878 = M7_93996; ({ const Value t231879[] = {Value(({ double t231882 = (num(get(f3_93987, NM(222), SITE(146868))) - 0.2); (t231882 - (num(({ const Value t231880[] = {({ Value t231881 = get(M7_93996, NM(3151), SITE(146869)); add(t231881, i_94000); })}; call(G.rand_4285, undefined, t231880, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t231885 = get(f3_93987, NM(167), SITE(146870)); (num(t231885) * (0.55 + (0.4 * num(({ const Value t231883[] = {({ double t231884 = (num(get(M7_93996, NM(3151), SITE(146871))) * 3.0); add(Value(t231884), i_94000); })}; call(G.rand_4285, undefined, t231883, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t231886[] = {({ double t231887 = (num(get(M7_93996, NM(3151), SITE(146872))) * 7.0); add(Value(t231887), i_94000); })}; call(G.rand_4285, undefined, t231886, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t231888[] = {({ double t231889 = (num(get(M7_93996, NM(3151), SITE(146873))) * 5.0); add(Value(t231889), i_94000); })}; call(G.rand_4285, undefined, t231888, uint32_t(1)); })))))}; invoke(t231878, NM(3159), SITE(146874), t231879, uint32_t(5)); }); });
} }
}
(void)({ const double t231890 = 0.0; set(M7_93996, NM(273), Value(t231890), SITE(146875)); t231890; });
(void)({ const Value t231891 = get(f3_93987, NM(3154), SITE(146876)); set(M7_93996, NM(3154), t231891, SITE(146877)); t231891; });
(void)({ const Value t231892 = M7_93996; ({ const Value t231893[] = {dt_93989}; invoke(t231892, NM(2499), SITE(146878), t231893, uint32_t(1)); }); });
(void)({ const double t231894 = 0.0; set(self, NM(1305), Value(t231894), SITE(146879)); t231894; });
(void)({ const bool t231895 = false; set(self, NM(479), Value(t231895), SITE(146880)); t231895; });
return undefined;
}
// unhurt 143042
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235491 = c[0]; if (t235491.undef()) t235491 = Value(object()); const Value t235492 = t235491; needObject(t235492); Value t235493 = get(t235492, NM(3462), SITE(150378)); if (t235493.undef()) t235493 = Value(false); Value hurt_95168 = t235493; Value t235494 = get(t235492, NM(1123), SITE(150379)); if (t235494.undef()) t235494 = Value(false); Value seen2_95169 = t235494; 
Value n3_95170 = get(self, NM(937), SITE(150380));
if (truthy(({ const Value t235495 = hurt_95168; truthy(t235495) ? t235495 : get(n3_95170, NM(2043), SITE(150381)); }))) {
return undefined;
}
if (truthy(({ const Value t235498 = get(n3_95170, NM(856), SITE(150382)); !truthy(t235498) ? t235498 : Value(({ double t235497 = ({ Value t235496 = get(self, NM(122), SITE(150383)); (num(t235496) - num(get(n3_95170, NM(856), SITE(150384)))); }); (t235497 < G.CALM4_4376); })); }))) {
{
(void)({ const Value t235500 = n3_95170; Value t235499 = get(t235500, NM(3605), SITE(150385)); if (t235499.none()) { t235499 = ({ Value t235503 = add(({ Value t235501 = get(n3_95170, NM(856), SITE(150387)); add(t235501, Value(G.CALM4_4376)); }), Value(0.1)); add(t235503, Value((0.6 * num(({ const Value t235502 = self; invoke(t235502, NM(1267), SITE(150388), nullptr, uint32_t(0)); }))))); }); set(t235500, NM(3605), t235499, SITE(150386)); } t235499; });
return undefined;
}
}
(void)({ const Value t235504 = null; set(n3_95170, NM(3605), t235504, SITE(150389)); t235504; });
Value bad_95171 = ({ const Value t235506 = ({ const bool t235505 = less(get(self, NM(2133), SITE(150390)), Value(0.0), 1); t235505 ? Value(t235505) : get(n3_95170, NM(952), SITE(150391)); }); truthy(t235506) ? t235506 : get(n3_95170, NM(1204), SITE(150392)); });
(void)({ const bool t235507 = true; set(n3_95170, NM(2043), Value(t235507), SITE(150393)); t235507; });
(void)({ const Value t235508 = null; set(n3_95170, NM(3606), t235508, SITE(150394)); t235508; });
Value was_95172 = get(self, NM(2133), SITE(150395));
(void)({ const double t235509 = 0.0; set(self, NM(2133), Value(t235509), SITE(150396)); t235509; });
(void)({ const Value t235510 = self; ({ const Value t235511[] = {Value(0.35)}; invoke(t235510, NM(3343), SITE(150397), t235511, uint32_t(1)); }); });
if (!truthy(bad_95171)) {
return ({ const Value t235512 = self; ({ const Value t235513[] = {Value(0.4), Value(1.0), TX(974), made(SHAPE(2260), {Value(0.2)})}; invoke(t235512, NM(3590), SITE(150398), t235513, uint32_t(4)); }); });
}
(void)({ const Value t235514 = self; ({ const Value t235515[] = {Value((truthy(({ const Value t235516 = was_95172; truthy(t235516) ? t235516 : get(n3_95170, NM(856), SITE(150399)); })) ? 3.0 : 2.0)), listed({TX(13980), TX(974), TX(13980)}), made(SHAPE(2265), {Value(0.8), Value(0.3)})}; invoke(t235514, NM(2763), SITE(150400), t235515, uint32_t(3)); }); });
if (truthy(({ const Value t235517 = get(n3_95170, NM(856), SITE(150401)); truthy(t235517) ? t235517 : get(n3_95170, NM(1204), SITE(150402)); }))) {
(void)({ const Value t235518 = self; ({ const Value t235519[] = {Value(0.8), Value(3.0), TX(13981), made(SHAPE(2262), {add(Value(0.8), ({ const Value t235520 = self; invoke(t235520, NM(1267), SITE(150403), nullptr, uint32_t(0)); }))})}; invoke(t235518, NM(3590), SITE(150404), t235519, uint32_t(4)); }); });
}
(void)({ const Value t235521 = self; ({ const Value t235522[] = {Value(0.7), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2265), {Value(0.7), Value(2.2)})}; invoke(t235521, NM(3590), SITE(150405), t235522, uint32_t(4)); }); });
(void)({ const Value t235523 = self; ({ const Value t235524[] = {Value((0.25 + (num(get(self, NM(1039), SITE(150406))) * 0.5))), Value(2.0), listed({TX(1220), TX(13966)}), made(SHAPE(2262), {Value(3.4)})}; invoke(t235523, NM(3590), SITE(150407), t235524, uint32_t(4)); }); });
return undefined;
}
// pick 143278
Value w16358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95261 = c[0]; Value want_95262 = c[1]; Value many4_95263 = c[2]; Value t235905 = c[3]; if (t235905.undef()) t235905 = add(({ const Value t235906 = get(self, NM(3573), SITE(150741)); truthy(t235906) ? t235906 : Value(1.0); }), Value(1.0)); Value most_95264 = t235905; 
double top2_95265 = (0.36 + (0.7 * num(get(self, NM(1039), SITE(150742))))); Value S37_95266 = ({ const Value t235907 = get(self, NM(3573), SITE(150743)); truthy(t235907) ? t235907 : Value(1.0); }); Value L3_95267 = ({ const Value t235908 = element(get(self, NM(1503), SITE(150744)), g_95261); ({ const Value t235909[] = {Value(function(w16359, "", 1, {Value(top2_95265), many4_95263, most_95264, want_95262, S37_95266, self}, 2))}; invoke(t235908, NM(52), SITE(150745), t235909, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95267, SITE(150746)))) {
return null;
}
Value has9_95268 = ({ const Value t235910[] = {({ const Value t235911 = element(get(self, NM(549), SITE(150747)), g_95261); truthy(t235911) ? t235911 : Value(array()); })}; construct(global(NM(454), SITE(150748)), t235910, uint32_t(1)); }); Value w_95269 = ({ const Value t235912 = L3_95267; ({ const Value t235913[] = {Value(function(w16360, "", 1, {want_95262, has9_95268, self}, 2))}; invoke(t235912, NM(16), SITE(150749), t235913, uint32_t(1)); }); });
double r_95270 = ({ Value t235917 = ({ const Value t235914 = self; invoke(t235914, NM(1267), SITE(150750), nullptr, uint32_t(0)); }); (num(t235917) * num(({ const Value t235915 = w_95269; ({ const Value t235916[] = {Value(function(w16361, "", 2, {}, 2)), Value(0.0)}; invoke(t235915, NM(498), SITE(150751), t235916, uint32_t(2)); }); }))); }); double i_95271 = 0.0;
while ((({ double t235918 = i_95271; (t235918 < (num(lengthOf(w_95269, SITE(150752))) - 1.0)); }) && ((r_95270 = ({ double t235919 = r_95270; (t235919 - num(element(w_95269, i_95271))); })) > 0.0))) {
(i_95271 = (i_95271 + 1.0));
}
Value c2_95272 = element(L3_95267, i_95271);
(void)({ Value t235921 = get(self, NM(2872), SITE(150754)); Value t235922 = get(c2_95272, NM(49), SITE(150755)); ({ const Value t235920 = get(self, NM(336), SITE(150753)); put(t235921, t235922, t235920); t235920; }); });
if (truthy(element(get(self, NM(549), SITE(150756)), g_95261))) {
(void)({ Value t235926 = get(self, NM(549), SITE(150759)); ({ const Value t235925 = ({ const Value t235923 = element(get(self, NM(549), SITE(150757)), g_95261); ({ const Value t235924[] = {Value(function(w16362, "", 1, {c2_95272}, 2))}; invoke(t235923, NM(52), SITE(150758), t235924, uint32_t(1)); }); }); put(t235926, g_95261, t235925); t235925; }); });
}
return c2_95272;
}
// function 143675
Value w16432(const Call& c) { Globals& G = *now_; (void)c;     Value e_95460 = c[0]; 
return Value(({ double t236696 = ({ double t236694 = ({ Value t236691 = ({ Value t236688 = ({ const Value t236685[] = {e_95460, TX(2022)}; call(G.at12_4388, undefined, t236685, uint32_t(2)); }); add(t236688, Value(({ double t236687 = (0.6 * num(({ const Value t236686[] = {e_95460, TX(13996), TX(166)}; call(G.at12_4388, undefined, t236686, uint32_t(3)); }))); (t236687 * num(get(e_95460, NM(1617), SITE(151483)))); }))); }); (num(t236691) * num(({ Value t236690 = ({ double t236689 = (num(get(e_95460, NM(3658), SITE(151484))) * 1.2); add(Value(t236689), get(e_95460, NM(326), SITE(151485))); }); add(t236690, Value((0.25 * num(get(e_95460, NM(263), SITE(151486)))))); }))); }); (t236694 * num(({ const Value t236692 = e_95460; ({ const Value t236693[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t236692, NM(395), SITE(151487), t236693, uint32_t(3)); }); }))); }); (t236696 * num(({ const Value t236695[] = {get(e_95460, NM(104), SITE(151488)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t236695, uint32_t(3)); }))); }));
}
// function 143701
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value e_95485 = c[0]; 
return Value(({ double t236909 = ({ double t236907 = ({ Value t236904 = ({ Value t236901 = ({ const Value t236897[] = {e_95485, TX(1909)}; call(G.at12_4388, undefined, t236897, uint32_t(2)); }); add(t236901, Value(({ Value t236900 = ({ const Value t236898[] = {e_95485, TX(1907)}; call(G.at12_4388, undefined, t236898, uint32_t(2)); }); (num(t236900) * (truthy(({ const Value t236899 = get(e_95485, NM(1617), SITE(151586)); truthy(t236899) ? t236899 : get(e_95485, NM(1326), SITE(151587)); })) ? 1.0 : 0.3)); }))); }); (num(t236904) * num(({ Value t236903 = ({ Value t236902 = get(e_95485, NM(326), SITE(151588)); add(t236902, Value((0.7 * num(get(e_95485, NM(3658), SITE(151589)))))); }); add(t236903, Value((truthy(get(e_95485, NM(1326), SITE(151591))) ? (0.3 * num(get(e_95485, NM(263), SITE(151590)))) : 0.0))); }))); }); (t236907 * num(({ const Value t236905 = e_95485; ({ const Value t236906[] = {Value(25.0), Value(190.0)}; invoke(t236905, NM(395), SITE(151592), t236906, uint32_t(2)); }); }))); }); (t236909 * num(({ const Value t236908[] = {get(e_95485, NM(104), SITE(151593)), Value(2.0), Value(8.0)}; call(G.up3_4386, undefined, t236908, uint32_t(3)); }))); }));
}
// function 143752
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value e_95532 = c[0]; 
return Value((({ Value t237209 = ({ const Value t237206[] = {e_95532, TX(7981), TX(14018), TX(52), TX(1903), TX(14020), TX(14016), TX(14022), TX(14023)}; call(G.at12_4388, undefined, t237206, uint32_t(9)); }); (num(t237209) * num(({ const Value t237207 = e_95532; ({ const Value t237208[] = {Value((-3.0)), Value(2.0)}; invoke(t237207, NM(377), SITE(151737), t237208, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143767
Value w16518(const Call& c) { (void)c;     Value e_95546 = c[0]; 
return Value((({ Value t237290 = ({ const Value t237286 = e_95546; ({ const Value t237287[] = {TX(3327), TX(57)}; invoke(t237286, NM(53), SITE(151775), t237287, uint32_t(2)); }); }); (num(t237290) * num(({ const Value t237288 = e_95546; ({ const Value t237289[] = {Value(0.0), Value(5.0)}; invoke(t237288, NM(377), SITE(151776), t237289, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143829
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value e_95604 = c[0]; 
return Value((({ Value t237773 = ({ const Value t237772[] = {e_95604, TX(166), TX(13996), TX(6566), TX(14052), TX(1762), TX(2085), TX(14034), TX(14021)}; call(G.at12_4388, undefined, t237772, uint32_t(9)); }); (num(t237773) * (equal(get(e_95604, NM(376), SITE(151980)), TX(14021)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 144053
Value w16734(const Call& c) { (void)c;     Value e_95770 = c[0]; 
return Value((({ double t238681 = ({ Value t238678 = ({ const Value t238675 = e_95770; ({ const Value t238676[] = {TX(1854), TX(182), TX(57)}; invoke(t238675, NM(53), SITE(152464), t238676, uint32_t(3)); }); }); (num(t238678) * num(({ Value t238677 = get(e_95770, NM(326), SITE(152465)); add(t238677, Value((0.6 * num(get(e_95770, NM(3658), SITE(152466)))))); }))); }); (t238681 * num(({ const Value t238679 = e_95770; ({ const Value t238680[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t238679, NM(395), SITE(152467), t238680, uint32_t(3)); }); }))); }) * 1.2));
}
// gain2 145766
Value f16969(Value c2_96554) { 
Value g2_96588 = ({ const Value t241825 = c2_96554; invoke(t241825, NM(3637), SITE(155311), nullptr, uint32_t(0)); });
(void)({ const double t241826 = 0.0; set(get(g2_96588, NM(624), SITE(155312)), NM(495), Value(t241826), SITE(155313)); t241826; });
return g2_96588;
}
// function 146446
Value w17097(const Call& c) { (void)c;   const Value o_96952 = c.fn->held_()[0];  Value c2_96960 = c[0]; 
return listed({o_96952, c2_96960});
}
// function 146486
Value w17109(const Call& c) { (void)c;     Value x_96997 = c[0]; 
return (equal(Value(kindOf(x_96997)), TX(100)) ? add(TX(7132), x_96997) : x_96997);
}
// function 146824
Value w17142(const Call& c) { (void)c;   const Value own8_97106 = c.fn->held_()[0];  Value b_97115 = c[0]; Value n3_97116 = c[1]; 
return Value((std::fabs((({ Value t243406 = element(b_97115, 1.0); (num(t243406) / num(element(element(own8_97106, n3_97116), 1.0))); }) - 1.0)) < 0.03));
}
// box10 147545
Value f17178(Value a2_97429, double b_97430, double c2_97431, double d_97432, Value f3_97433, double lw_97434, Value x_97418) { Globals& G = *now_; if (missing(lw_97434)) lw_97434 = 0.9; 
(void)({ const Value t244402 = x_97418; invoke(t244402, NM(159), SITE(157458), nullptr, uint32_t(0)); });
(void)({ const Value t244403 = x_97418; ({ const Value t244404[] = {a2_97429, Value(b_97430), Value(c2_97431), Value(d_97432)}; invoke(t244403, NM(214), SITE(157459), t244404, uint32_t(4)); }); });
(void)({ const Value t244405 = f3_97433; set(x_97418, NM(25), t244405, SITE(157460)); t244405; });
(void)({ const Value t244406 = x_97418; invoke(t244406, NM(161), SITE(157461), nullptr, uint32_t(0)); });
if (truthy(lw_97434)) {
{
(void)({ const Value t244407 = G.INK7_4466; set(x_97418, NM(158), t244407, SITE(157462)); t244407; });
(void)({ const double t244408 = lw_97434; set(x_97418, NM(162), Value(t244408), SITE(157463)); t244408; });
(void)({ const Value t244409 = x_97418; invoke(t244409, NM(163), SITE(157464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put6 148048
Value f17238(Value col_97715, Value f__97716, Value heads2_97706) { 
Value l_97717 = ({ const Value t245385 = heads2_97706; ({ const Value t245386[] = {col_97715}; invoke(t245385, NM(176), SITE(158341), t245386, uint32_t(1)); }); });
if (!truthy(l_97717)) {
(void)({ const Value t245387 = heads2_97706; ({ const Value t245388[] = {col_97715, (l_97717 = Value(array()))}; invoke(t245387, NM(179), SITE(158342), t245388, uint32_t(2)); }); });
}
(void)({ const Value t245389 = l_97717; ({ const Value t245390[] = {f__97716}; invoke(t245389, NM(2), SITE(158343), t245390, uint32_t(1)); }); });
return undefined;
}
// past 148805
Value w17327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98250 = c[0]; Value v_98251 = c[1]; Value dt_98252 = c[2]; Value d_98253 = c[3]; Value len2_98254 = c[4]; Value things20_98255 = c[5]; Value kind3_98256 = c[6]; 
double pump_98257 = 0.0;
if (equal(kind3_98256, TX(40))) {
{
(void)(pump_98257 = 99.0);
{ double q2_98259 = 0.0;
for (; ({ double t246406 = q2_98259; less(Value(t246406), get(G.STOP_672, NM(873), SITE(159262)), 0); }); (q2_98259 = (q2_98259 + 1.0))) {
{
double e_98260 = (num(({ const Value t246407[] = {made(SHAPE(429), {Value((num(s2_98250) - num(d_98253)))}), Value(q2_98259)}; call(G.dockAt_678, undefined, t246407, uint32_t(2)); })) - num(s2_98250));
if (((e_98260 > (-0.6)) && (e_98260 < pump_98257))) {
(void)(pump_98257 = e_98260);
}
}
} }
}
} else {
(void)(pump_98257 = (-9.0));
}
Value x_98258 = ({ const Value t246408 = get(self, NM(2228), SITE(159263)); ({ const Value t246409[] = {made(SHAPE(2395), {s2_98250, v_98251, dt_98252, len2_98254, d_98253, (truthy(get(self, NM(431), SITE(159264))) ? things20_98255 : Value(array())), Value(pump_98257), get(self, NM(431), SITE(159265))})}; invoke(t246408, NM(397), SITE(159266), t246409, uint32_t(1)); }); });
(void)({ const Value t246412 = ({ Value t246411 = get(self, NM(88), SITE(159267)); add(t246411, Value((num(x_98258) * num(({ const Value t246410[] = {d_98253}; call(G.beside_1003, undefined, t246410, uint32_t(1)); }))))); }); set(self, NM(852), t246412, SITE(159268)); t246412; });
return undefined;
}
// end 149412
Value w17373(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at14_98435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_98436 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98439 = c[0]; 
if (truthy(({ const Value t247156 = at14_98435->v; !truthy(t247156) ? t247156 : Value(({ Value t247155 = get(e_98439, NM(2355), SITE(160077)); equal(t247155, get(at14_98435->v, NM(49), SITE(160078))); })); }))) {
{
if ((!truthy(get(at14_98435->v, NM(1719), SITE(160079))) && (({ Value t247158 = ({ const Value t247157[] = {e_98439}; call(G.fingerTime_46, undefined, t247157, uint32_t(1)); }); (num(t247158) - num(get(at14_98435->v, NM(122), SITE(160080)))); }) < 300.0))) {
{
Value n3_98440 = ({ const Value t247159 = global(NM(1026), SITE(160081)); invoke(t247159, NM(937), SITE(160082), nullptr, uint32_t(0)); });
if (((num(n3_98440) - num(tap_98436->v)) < 350.0)) {
{
(void)({ const double t247160 = Jmod(num(add(get(self, NM(1094), SITE(160083)), Value(1.0))), 3.0); set(self, NM(1094), Value(t247160), SITE(160084)); t247160; });
(void)(tap_98436->v = Value(0.0));
}
} else {
(void)(tap_98436->v = n3_98440);
}
}
}
(void)(at14_98435->v = null);
}
}
return undefined;
}
// note2 149735
Value w17406(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98538 = c[0]; Value long5_98539 = c[1]; 
(void)({ const Value t247623 = made(SHAPE(2424), {k_98538, get(self, NM(123), SITE(160666)), long5_98539}); set(self, NM(79), t247623, SITE(160667)); t247623; });
return undefined;
}
// function 150005
Value w17434(const Call& c) { (void)c;   const Value x_98628 = c.fn->held_()[0];  Value s2_98729 = c[0]; Value q2_98730 = c[1]; 
return add(add(s2_98729, f17433(q2_98730, x_98628)), Value(9.0));
}
// constructor 150312
Value w17471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98837 = c[0]; const Value t248506 = c[1]; needObject(t248506); Value t248507 = get(t248506, NM(523), SITE(161730)); if (t248507.undef()) t248507 = Value(function(w17472, "still12", 0, {}, 2)); Value still12_98838 = t248507; Value done2_98839 = get(t248506, NM(858), SITE(161731)); 
Box* go4_98840 = box();
(void)({ const Value t248508 = el2_98837; set(self, NM(324), t248508, SITE(161732)); t248508; });
(void)({ const Value t248509 = still12_98838; set(self, NM(523), t248509, SITE(161733)); t248509; });
(void)({ const double t248510 = 0.0; set(self, NM(122), Value(t248510), SITE(161734)); t248510; });
(void)({ const double t248511 = 0.0; set(self, NM(1269), Value(t248511), SITE(161735)); t248511; });
(void)({ const Value t248516 = glue({TX(14303), ({ const Value t248514 = ({ const Value t248512 = G.TEXT_4542; ({ const Value t248513[] = {Value(function(w17473, "", 1, {}, 2))}; invoke(t248512, NM(16), SITE(161736), t248513, uint32_t(1)); }); }); ({ const Value t248515[] = {TX(2)}; invoke(t248514, NM(17), SITE(161737), t248515, uint32_t(1)); }); }), TX(14304)}); set(el2_98837, NM(2348), t248516, SITE(161738)); t248516; });
(void)({ const Value t248519 = ({ const Value t248517 = el2_98837; ({ const Value t248518[] = {TX(18)}; invoke(t248517, NM(2366), SITE(161739), t248518, uint32_t(1)); }); }); set(self, NM(128), t248519, SITE(161740)); t248519; });
(void)({ const Value t248522 = ({ const Value t248520 = get(self, NM(128), SITE(161741)); ({ const Value t248521[] = {TX(19)}; invoke(t248520, NM(41), SITE(161742), t248521, uint32_t(1)); }); }); set(self, NM(7), t248522, SITE(161743)); t248522; });
(void)({ const bool t248523 = false; set(el2_98837, NM(950), Value(t248523), SITE(161744)); t248523; });
(void)({ Value t248527 = ({ const Value t248524 = el2_98837; ({ const Value t248525[] = {TX(14305)}; invoke(t248524, NM(2366), SITE(161745), t248525, uint32_t(1)); }); }); ({ const Value t248526 = Value(function(w17474, "", 0, {el2_98837, done2_98839, self}, 2)); set(t248527, NM(3540), t248526, SITE(161746)); t248526; }); });
go4_98840->v = Value(function(w17475, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_98840), 0), self}, 2));
(void)({ const Value t248528[] = {go4_98840->v}; call(global(NM(2409), SITE(161747)), undefined, t248528, uint32_t(1)); });
return self;
}
// with 151568
Value w17579(const Call& c) { (void)c;      
return made(SHAPE(2438), {TX(14486)});
}
// lines 151775
Value w17640(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14765)}), listed({TX(2), TX(14766)})});
}
// none 151966
Value w17707(const Call& c) { (void)c;     Value x_99182 = c[0]; 
(void)({ const Value t249248 = TX(2776); set(get(x_99182, NM(181), SITE(162401)), NM(445), t249248, SITE(162402)); t249248; });
return TX(14991);
}
// act 152088
Value w17730(const Call& c) { (void)c;     Value x_99207 = c[0]; Value k_99208 = c[1]; Value D9_99209 = c[2]; 
(void)({ const Value t249272 = TX(2397); set(get(get(x_99207, NM(77), SITE(162445)), NM(1978), SITE(162446)), NM(75), t249272, SITE(162447)); t249272; });
(void)({ const double t249273 = 1.0; set(get(x_99207, NM(181), SITE(162448)), NM(1996), Value(t249273), SITE(162449)); t249273; });
(void)({ const Value t249274 = D9_99209; ({ const Value t249275[] = {get(x_99207, NM(77), SITE(162450))}; invoke(t249274, NM(2499), SITE(162451), t249275, uint32_t(1)); }); });
return undefined;
}
// function 152310
Value w17799(const Call& c) { (void)c;     Value x_99275 = c[0]; 
return Value((equal(get(get(get(x_99275, NM(77), SITE(162582)), NM(1978), SITE(162583)), NM(75), SITE(162584)), TX(2956)) || equal(get(get(get(x_99275, NM(77), SITE(162585)), NM(1978), SITE(162586)), NM(75), SITE(162587)), TX(2397))));
}
// builtHorn 153058
Value w17940(const Call& c) { Globals& G = *now_; (void)c;     Value i_99538 = c[0]; 
return made(SHAPE(696), {(truthy(({ Value t249739; t249739 = ({ const Value t249740 = element(G.BUILT_4724, i_99538); if (t249740.none()) goto L249738; get(t249740, NM(115), SITE(162875)); }); L249738: t249739; })) ? ({ const Value t249737 = ({ Value t249734; t249734 = ({ const Value t249736 = ({ const Value t249735[] = {get(element(G.BUILT_4724, i_99538), NM(115), SITE(162873))}; call(G.hornAt_4726, undefined, t249735, uint32_t(1)); }); if (t249736.none()) goto L249733; get(t249736, NM(64), SITE(162874)); }); L249733: t249734; }); truthy(t249737) ? t249737 : TX(15349); }) : (truthy(element(G.BUILT_4724, i_99538)) ? TX(203) : TX(15349))), ({ const Value t249744 = ({ Value t249742; t249742 = ({ const Value t249743 = element(G.BUILT_4724, i_99538); if (t249743.none()) goto L249741; get(t249743, NM(37), SITE(162876)); }); L249741: t249742; }); truthy(t249744) ? t249744 : TX(15350); })});
}
// beat 153434
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99619 = c[0]; 
Value cls_99620 = ({ const Value t249905[] = {s2_99619}; call(G.classFor_4775, undefined, t249905, uint32_t(1)); }); Value l_99621 = ({ const Value t249908 = ({ const Value t249906 = global(NM(50), SITE(163002)); ({ const Value t249907[] = {G.RIVALS_4663}; invoke(t249906, NM(442), SITE(163003), t249907, uint32_t(1)); }); }); ({ const Value t249909[] = {Value(function(w17996, "", 1, {cls_99620}, 2))}; invoke(t249908, NM(52), SITE(163004), t249909, uint32_t(1)); }); }); Value id_99622 = ({ const Value t249910[] = {s2_99619, l_99621}; call(G.pick4_4604, undefined, t249910, uint32_t(2)); });
return made(SHAPE(2465), {TX(3169), id_99622, Value(2.0), glue({TX(3497), get(element(G.RIVALS_4663, id_99622), NM(115), SITE(163005)), TX(15368)})});
}
// text 153512
Value w18047(const Call& c) { (void)c;      
return TX(15402);
}
// ok 153515
Value w18055(const Call& c) { (void)c;     Value s2_99666 = c[0]; 
return ({ const Value t249985 = get(s2_99666, NM(1389), SITE(163069)); ({ const Value t249986[] = {Value(function(w18056, "", 1, {s2_99666}, 2))}; invoke(t249985, NM(55), SITE(163070), t249986, uint32_t(1)); }); });
}
// pays 155497
Value w18247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100105 = c[0]; Value v_100106 = c[1]; 
return Value(Jround((num(v_100106) * num(({ Value t251475 = G.LEVELPAY_4649; element(t251475, get(s2_100105, NM(422), SITE(164233))); })))));
}
// suits2 155504
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100117 = c[0]; Value q2_100118 = c[1]; 
return Value((truthy(get(c2_100117, NM(1946), SITE(164267))) ? 1000000.0 : (truthy(({ const Value t251503 = get(q2_100118, NM(2048), SITE(164265)); truthy(t251503) ? t251503 : get(q2_100118, NM(855), SITE(164266)); })) ? ({ double t251501 = ({ Value t251497 = get(c2_100117, NM(1834), SITE(164257)); Value t251498 = get(c2_100117, NM(1841), SITE(164258)); Value t251499 = get(c2_100117, NM(1913), SITE(164259)); Jmin(Jmin(Jmin(Jmin(num(t251497), num(t251498)), num(t251499)), (num(get(get(c2_100117, NM(1693), SITE(164260)), NM(12), SITE(164261))) * 2.0)), 85.0); }); (t251501 + (num(({ const Value t251500 = get(c2_100117, NM(1967), SITE(164262)); truthy(t251500) ? t251500 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t251502[] = {c2_100117, get(q2_100118, NM(1335), SITE(164263)), get(q2_100118, NM(364), SITE(164264))}; call(G.expected_4707, undefined, t251502, uint32_t(3)); })) * 10.0)))));
}
// function 155586
Value w18268(const Call& c) { (void)c;   const Value s2_100146 = c.fn->held_()[0];  Value k_100152 = c[0]; 
return made(SHAPE(2486), {k_100152, f5076(s2_100146, k_100152)});
}
// function 155669
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value x_100246 = c[0]; 
return ({ const Value t252127[] = {glue({TX(15909), ({ const Value t252128[] = {get(x_100246, NM(110), SITE(164932))}; call(G.the_4620, undefined, t252128, uint32_t(1)); })}), listed({TX(2780), get(x_100246, NM(49), SITE(164933))})}; call(G.go_4857, undefined, t252127, uint32_t(2)); });
}
// function 155767
Value w18389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100385 = c.fn->held_()[0];  Value c2_100386 = c[0]; 
return made(SHAPE(2544), {get(element(G.CLASSES_4646, c2_100386), NM(64), SITE(165637)), ({ const Value t252816 = ({ const Value t252814 = f4995(s2_100385, c2_100386); ({ const Value t252815[] = {Value(0.0), Value(10.0)}; invoke(t252814, NM(211), SITE(165638), t252815, uint32_t(2)); }); }); ({ const Value t252817[] = {Value(function(w18390, "", 2, {}, 2))}; invoke(t252816, NM(16), SITE(165639), t252817, uint32_t(1)); }); })});
}
// function 156742
Value w18507(const Call& c) { (void)c;     Value c2_100651 = c[0]; 
return ({ const Value t253563 = c2_100651; ({ const Value t253564[] = {TX(3786), Value(function(w18508, "", 1, {c2_100651}, 2))}; invoke(t253563, NM(2207), SITE(166549), t253564, uint32_t(2)); }); });
}
// function 157346
Value w18599(const Call& c) { (void)c;   const Value k_100908 = c.fn->held_()[0]; const Value dB_100909 = c.fn->held_()[1]; const Value at14_100910 = c.fn->held_()[2];  Value t_100911 = c[0]; 
return listed({t_100911, k_100908, dB_100909, at14_100910});
}
// extras 157409
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6855;
}
// function 158064
Value w18689(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_101074 = c.fn->held_()[0]; const Value R3_101079 = c.fn->held_()[1]; const double deck4_101077 = num(c.fn->held_()[2]);  Value p2_101081 = c[0]; 
if (!truthy(near13_101074)) {
{
(void)({ const Value t254660 = p2_101081; ({ const Value t254661[] = {Value(0.04), Value(0.14), Value(function(w18690, "", 1, {R3_101079, Value(deck4_101077)}, 2))}; invoke(t254660, NM(431), SITE(167458), t254661, uint32_t(3)); }); });
(void)({ const Value t254662 = p2_101081; ({ const Value t254663[] = {Value((-num(R3_101079))), Value(((deck4_101077 - G.DECK3_4953) + 0.03)), Value((2.0 * num(R3_101079))), Value((G.DECK3_4953 - 0.03)), TX(16324)}; invoke(t254662, NM(126), SITE(167459), t254663, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t254664[] = {p2_101081, R3_101079, Value(deck4_101077), Value(1.0)}; call(G.posts2_4981, undefined, t254664, uint32_t(4)); });
for (Walk t254665(listed({Value((-1.0)), Value(1.0)})); t254665.next();) { Value d_101083 = t254665.now();
(void)({ const Value t254666 = p2_101081; ({ const Value t254667[] = {Value(((num(d_101083) * (num(R3_101079) - 0.02)) - 0.07)), Value(((deck4_101077 - G.DECK3_4953) - 0.02)), Value(0.14), Value(0.13), TX(16316)}; invoke(t254666, NM(126), SITE(167460), t254667, uint32_t(5)); }); });
}
(void)({ const Value t254668 = p2_101081; ({ const Value t254669[] = {Value((-num(R3_101079))), Value((deck4_101077 - G.DECK3_4953)), Value((2.0 * num(R3_101079))), Value(G.DECK3_4953), ({ const Value t254670 = p2_101081; ({ const Value t254671[] = {Value(0.0), Value((deck4_101077 - G.DECK3_4953)), Value(0.0), Value(deck4_101077), listed({Value(0.0), TX(16325)}), listed({Value(0.75), TX(16326)}), listed({Value(1.0), TX(16327)})}; invoke(t254670, NM(236), SITE(167461), t254671, uint32_t(7)); }); })}; invoke(t254668, NM(126), SITE(167462), t254669, uint32_t(5)); }); });
(void)({ const Value t254672 = p2_101081; ({ const Value t254673[] = {listed({listed({Value(((-num(R3_101079)) + 0.02)), Value((deck4_101077 - 0.012))}), listed({Value((num(R3_101079) - 0.02)), Value((deck4_101077 - 0.012))})}), TX(16328), Value(0.008)}; invoke(t254672, NM(183), SITE(167463), t254673, uint32_t(3)); }); });
{ double n3_101084 = 0.0;
for (; (n3_101084 < 5.0); (n3_101084 = (n3_101084 + 1.0))) {
(void)({ const Value t254675 = p2_101081; ({ const Value t254676[] = {Value((({ double t254678 = ((-num(R3_101079)) + 0.5); (t254678 + (({ double t254677 = n3_101084; (t254677 * ((2.0 * num(R3_101079)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_101077 - 0.1)), Value(0.04), Value(0.03), TX(16329), Value(0.0)}; invoke(t254675, NM(126), SITE(167464), t254676, uint32_t(6)); }); });
} }
(void)({ const Value t254679 = p2_101081; ({ const Value t254680[] = {Value(((-num(R3_101079)) - 0.02)), Value((deck4_101077 - 0.02)), Value(0.05), Value(0.09), TX(3973)}; invoke(t254679, NM(126), SITE(167465), t254680, uint32_t(5)); }); });
(void)({ const Value t254681 = p2_101081; ({ const Value t254682[] = {Value((num(R3_101079) - 0.03)), Value((deck4_101077 - 0.02)), Value(0.05), Value(0.13), TX(3973)}; invoke(t254681, NM(126), SITE(167466), t254682, uint32_t(5)); }); });
return undefined;
}
// function 158228
Value w18724(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101161 = c.fn->held_()[0];  Value p2_101163 = c[0]; 
return ({ const Value t254861[] = {p2_101163, get(c2_101161, NM(122), SITE(167621)), made(SHAPE(860), {get(get(c2_101161, NM(77), SITE(167622)), NM(2182), SITE(167623)), get(get(c2_101161, NM(77), SITE(167624)), NM(2182), SITE(167625))})}; call(G.cat2_4972, undefined, t254861, uint32_t(3)); });
}
// under9 159319
Value w18911(const Call& c) { (void)c;     Value p_101541 = c[0]; 
return ({ const Value t255862 = listed({listed({Value(0.5), TX(4061), TX(16444)}), listed({Value(0.72), TX(16445), TX(16446)}), listed({Value(0.94), TX(4166), TX(16447)})}); ({ const Value t255863[] = {Value(function(w18912, "", 2, {p_101541}, 2))}; invoke(t255862, NM(21), SITE(168412), t255863, uint32_t(1)); }); });
}
// function 159776
Value w18936(const Call& c) { (void)c;     const Value t256114 = listOf(c[0]); Value k_101612 = element(t256114, 0.0); const Value t256115 = listOf(element(t256114, 1.0)); Value l_101613 = element(t256115, 0.0); Value f3_101614 = element(t256115, 1.0); 
return listed({add(TX(16496), k_101612), listed({l_101613, Value(function(w18937, "", 1, {f3_101614}, 2))})});
}
// function 160130
Value w19017(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_101812 = c.fn->held_()[0];  Value c2_101814 = c[0]; 
return (truthy(get(get(c2_101814, NM(630), SITE(169001)), NM(922), SITE(169002))) ? ({ const Value t256698 = get(G.STORIES2_5075, NM(1745), SITE(169000)); const Value t256699 = element(t256698, Value(1.0)); ({ const Value t256700[] = {c2_101814}; call(t256699, t256698, t256700, uint32_t(1)); }); }) : ({ const Value t256701[] = {c2_101814}; call(f3_101812, undefined, t256701, uint32_t(1)); }));
}
// function 160457
Value w19067(const Call& c) { (void)c;     Value p2_101919 = c[0]; 
return ({ const Value t257044 = p2_101919; ({ const Value t257045[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4448), Value(0.0)}; invoke(t257044, NM(221), SITE(169196), t257045, uint32_t(3)); }); });
}
// function 160799
Value w19140(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102124 = c.fn->held_()[0]; const Value t_102125 = c.fn->held_()[1]; const Value run9_102126 = c.fn->held_()[2];  Value p_102127 = c[0]; 
return ({ const Value t257518[] = {p_102127, Value((num(get(G16_102124, NM(534), SITE(169476))) - 0.3)), made(SHAPE(861), {t_102125, run9_102126})}; call(G.dropped_5110, undefined, t257518, uint32_t(3)); });
}
// function 161848
Value w19179(const Call& c) { Globals& G = *now_; (void)c;     Value t_102263 = c[0]; 
return Value((num(t_102263) - G.HALF8_5156));
}
// paint 161849
Value w19190(const Call& c) { (void)c;     Value c2_102279 = c[0]; 
return f5737(c2_102279);
}
// at 162274
Value w19229(const Call& c) { (void)c;   const Value h4_102368 = c.fn->held_()[0]; const Value w_102367 = c.fn->held_()[1];  Value q2_102370 = c[0]; 
return made(SHAPE(2585), {({ const Value t257937 = h4_102368; ({ const Value t257938[] = {q2_102370}; invoke(t257937, NM(53), SITE(169763), t257938, uint32_t(1)); }); }), listed({({ const Value t257939 = w_102367; ({ const Value t257940[] = {q2_102370}; invoke(t257939, NM(53), SITE(169764), t257940, uint32_t(1)); }); })})});
}
// at 162384
Value w19260(const Call& c) { (void)c;   const Value t1_102466 = c.fn->held_()[0]; const Value k_102463 = c.fn->held_()[1]; const Value k2_102467 = c.fn->held_()[2]; const Value h4_102464 = c.fn->held_()[3]; const Value r_102460 = c.fn->held_()[4]; const Value G16_102459 = c.fn->held_()[5]; const Value c2_102457 = c.fn->held_()[6];  Value t_102469 = c[0]; 
Value m3_102470 = (less(t_102469, t1_102466, 0) ? ({ const Value t258183 = k_102463; ({ const Value t258184[] = {t_102469}; invoke(t258183, NM(53), SITE(169976), t258184, uint32_t(1)); }); }) : ({ const Value t258185 = k2_102467; ({ const Value t258186[] = {t_102469}; invoke(t258185, NM(53), SITE(169977), t258186, uint32_t(1)); }); })); Value hold4_102471 = ({ const Value t258187 = m3_102470; !truthy(t258187) ? t258187 : m3_102470; });
if (truthy(({ const Value t258189 = m3_102470; !truthy(t258189) ? t258189 : Value(({ Value t258188 = get(m3_102470, NM(111), SITE(169978)); !equal(t258188, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t258190 = 1.0; set(m3_102470, NM(635), Value(t258190), SITE(169979)); t258190; });
(void)({ const Value t258191 = made(SHAPE(608), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_102470, NM(630), t258191, SITE(169980)); t258191; });
}
}
return made(SHAPE(2634), {({ const Value t258192 = h4_102464; ({ const Value t258193[] = {t_102469}; invoke(t258192, NM(53), SITE(169981), t258193, uint32_t(1)); }); }), listed({m3_102470}), (truthy(m3_102470) ? listed({Value(function(w19261, "", 1, {m3_102470, r_102460, G16_102459, c2_102457}, 2))}) : Value(array()))});
}
// at 162466
Value w19286(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102540 = c.fn->held_()[0]; const Value t0_102541 = c.fn->held_()[1]; const Value t1_102542 = c.fn->held_()[2]; const double a2_102538 = num(c.fn->held_()[3]);  Value t_102543 = c[0]; 
Value m3_102544 = ({ const Value t258401 = k_102540; ({ const Value t258402[] = {t_102543}; invoke(t258401, NM(53), SITE(170146), t258402, uint32_t(1)); }); });
return made(SHAPE(853), {listed({m3_102544}), (truthy(({ const Value t258404 = ({ const Value t258403[] = {t_102543, Value((num(t0_102541) - 0.5)), add(t1_102542, Value(2.6))}; call(G.on9_5169, undefined, t258403, uint32_t(3)); }); !truthy(t258404) ? t258404 : m3_102544; })) ? listed({Value(function(w19287, "", 1, {m3_102544, Value(a2_102538)}, 2))}) : Value(array()))});
}
// function 162539
Value w19311(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 162672
Value w19336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t258567 = ({ double t258566 = Jpow(num(get(self, NM(422), SITE(170283))), 1.5); (t258566 * num(get(self, NM(2325), SITE(170284)))); }); (t258567 * G.LEVEL9_5180); }));
}
// ctx 162986
Value w19363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102714 = get(self, NM(121), SITE(170560));
return (truthy(({ Value t258874; t258874 = ({ const Value t258875 = s2_102714; if (t258875.none()) goto L258873; const Value t258876 = get(t258875, NM(787), SITE(170563)); if (t258876.none()) goto L258873; call(t258876, t258875, nullptr, uint32_t(0)); }); L258873: t258874; })) ? get(get(s2_102714, NM(182), SITE(170561)), NM(1986), SITE(170562)) : null);
}
// get 163017
static Sleeper g19369(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_102734 = c[0]; Value how_102735 = c[1]; 
Value r_102736 = (co_await Wait{({ const Value t258944[] = {({ const Value t258945[] = {u_102734, TX(13384)}; construct(global(NM(3253), SITE(170630)), t258945, uint32_t(2)); })}; call(global(NM(1206), SITE(170629)), undefined, t258944, uint32_t(1)); })});
if (!truthy(get(r_102736, NM(1213), SITE(170631)))) {
throw Thrown{({ const Value t258946[] = {u_102734}; construct(global(NM(1488), SITE(170632)), t258946, uint32_t(1)); })};
}
co_return ({ const Value t258947 = r_102736; const Value t258948 = element(t258947, how_102735); call(t258948, t258947, nullptr, uint32_t(0)); });
}
Value w19369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163198
Value w19396(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1356), SITE(170915)), NM(177), SITE(170916)))) {
{
(void)({ const Value t259248[] = {get(self, NM(2072), SITE(170918))}; call(global(NM(2331), SITE(170917)), undefined, t259248, uint32_t(1)); });
(void)({ const Value t259249 = null; set(self, NM(2072), t259249, SITE(170919)); t259249; });
}
} else {
if ((!truthy(get(self, NM(1986), SITE(170920))) || (({ Value t259250 = get(get(self, NM(1986), SITE(170921)), NM(3619), SITE(170922)); (num(t259250) - num(get(self, NM(818), SITE(170923)))); }) > 0.4))) {
(void)({ const Value t259251 = self; invoke(t259251, NM(3960), SITE(170924), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163718
Value w19472(const Call& c) { (void)c;   const Value R3_103005 = c.fn->held_()[0]; const Value G16_103003 = c.fn->held_()[1]; const double up6_103011 = num(c.fn->held_()[2]); const Value a2_103007 = c.fn->held_()[3];  Value p2_103052 = c[0]; 
return ({ const Value t260299 = R3_103005; ({ const Value t260300[] = {p2_103052, G16_103003, Value(up6_103011), a2_103007}; invoke(t260299, NM(1699), SITE(171957), t260300, uint32_t(4)); }); });
}
// function 163928
Value w19511(const Call& c) { (void)c;     Value f3_103177 = c[0]; 
return Value(equal(get(f3_103177, NM(181), SITE(172223)), TX(3211)));
}
// pipe5 164123
Value w19560(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103278 = c[0]; 
return ({ const Value t260905 = ({ Value t260902; t260902 = ({ const Value t260904 = get(({ Value t260903 = G.ART_1313; element(t260903, get(G16_103278, NM(110), SITE(172574))); }), NM(1047), SITE(172575)); if (t260904.none()) goto L260901; element(t260904, 0.0); }); L260901: t260902; }); truthy(t260905) ? t260905 : made(SHAPE(79), {add(get(G16_103278, NM(534), SITE(172576)), Value(0.1)), Value(0.3)}); });
}
// function 164189
Value w19564(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103298 = c.fn->held_()[0]; const Value l_103299 = c.fn->held_()[1];  Value p2_103301 = c[0]; 
(void)({ const Value t260941 = p2_103301; ({ const Value t260942[] = {Value(((-num(w_103298)) / 2.0)), Value(0.0), w_103298, Value(0.3), TX(16779), G.INK14_5226, Value(0.01)}; invoke(t260941, NM(126), SITE(172617), t260942, uint32_t(7)); }); });
(void)({ const Value t260943 = l_103299; ({ const Value t260944[] = {Value(function(w19565, "", 2, {p2_103301}, 2))}; invoke(t260943, NM(21), SITE(172618), t260944, uint32_t(1)); }); });
return undefined;
}
// pools3 164881
Value w19684(const Call& c) { (void)c;     Value p_103596 = c[0]; Value l_103597 = c[1]; 
for (Walk t261595(l_103597); t261595.next();) { const Value t261596 = listOf(t261595.now()); Value a2_103598 = element(t261596, 0.0); Value y_103599 = element(t261596, 1.0); Value r_103600 = element(t261596, 2.0);
(void)({ const Value t261597 = p_103596; ({ const Value t261598[] = {Value(0.5), Value(function(w19685, "", 0, {p_103596, r_103600, a2_103598, y_103599}, 2))}; invoke(t261597, NM(982), SITE(173114), t261598, uint32_t(2)); }); });
}
return undefined;
}
// tractor 164903
Value w19688(const Call& c) { Globals& G = *now_; (void)c;     Value p_103618 = c[0]; Value t261615 = c[1]; if (t261615.undef()) t261615 = Value(object()); Value o_103619 = t261615; 
Value red_103620 = ({ const Value t261616 = get(o_103619, NM(1095), SITE(173126)); truthy(t261616) ? t261616 : TX(16847); }); Value cream_103621 = TX(16848);
(void)({ const Value t261617 = p_103618; ({ const Value t261618[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5572)}; invoke(t261617, NM(221), SITE(173127), t261618, uint32_t(2)); }); });
(void)({ const Value t261619 = p_103618; ({ const Value t261620[] = {TX(16849), red_103620}; invoke(t261619, NM(217), SITE(173128), t261620, uint32_t(2)); }); });
(void)({ const Value t261621 = p_103618; ({ const Value t261622[] = {TX(16850), TX(4522)}; invoke(t261621, NM(217), SITE(173129), t261622, uint32_t(2)); }); });
for (Walk t261623(listed({Value(0.86), Value(0.97), Value(1.08)})); t261623.next();) { Value y_103628 = t261623.now();
(void)({ const Value t261624 = p_103618; ({ const Value t261625[] = {listed({listed({Value(1.1), y_103628}), listed({Value(2.05), y_103628})}), TX(16851), Value(0.03)}; invoke(t261624, NM(183), SITE(173130), t261625, uint32_t(3)); }); });
}
(void)({ const Value t261626 = p_103618; ({ const Value t261627[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5572), Value(0.07)}; invoke(t261626, NM(255), SITE(173131), t261627, uint32_t(3)); }); });
(void)({ const Value t261628 = p_103618; ({ const Value t261629[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4522), Value(0.04)}; invoke(t261628, NM(255), SITE(173132), t261629, uint32_t(3)); }); });
(void)({ const Value t261630 = p_103618; ({ const Value t261631[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK16_5279, Value(0.05)}; invoke(t261630, NM(183), SITE(173133), t261631, uint32_t(3)); }); });
(void)({ const Value t261632 = p_103618; ({ const Value t261633[] = {TX(16852), TX(4522)}; invoke(t261632, NM(217), SITE(173134), t261633, uint32_t(2)); }); });
(void)({ const Value t261634 = p_103618; ({ const Value t261635[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4522), Value(0.06)}; invoke(t261634, NM(183), SITE(173135), t261635, uint32_t(3)); }); });
(void)f19689(0.0, 0.72, 16.0, p_103618, cream_103621, red_103620, o_103619);
(void)f19689(2.05, 0.4, 12.0, p_103618, cream_103621, red_103620, o_103619);
(void)({ const Value t261636 = p_103618; ({ const Value t261637[] = {TX(16853), red_103620}; invoke(t261636, NM(217), SITE(173136), t261637, uint32_t(2)); }); });
(void)({ const Value t261638 = p_103618; ({ const Value t261639[] = {Value(2.5), Value(1.2), Value(0.09), TX(16854)}; invoke(t261638, NM(112), SITE(173137), t261639, uint32_t(4)); }); });
return undefined;
}
// function 165230
Value w19721(const Call& c) { (void)c;   const double g_103822 = num(c.fn->held_()[0]);  Value v_103823 = c[0]; 
return Value((num(v_103823) * g_103822));
}
// function 165834
Value w19802(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104072 = c.fn->held_()[0];   
return Value((num(at14_104072) - num(get(self, NM(122), SITE(174001)))));
}
// notes 166399
Value w19857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104429 = equal(get(self, NM(101), SITE(174830)), TX(3005)); Value t_104430 = (on13_104429 ? get(self, NM(122), SITE(174831)) : Value(0.0)); double FLY_104433 = 0.36; Value L3_104434 = get(self, NM(171), SITE(174832));
double out10_104435 = 0.0; double down5_104436 = 0.0;
if (on13_104429) {
{ double i_104451 = 0.0;
for (; (i_104451 < 50.0); (i_104451 = (i_104451 + 1.0))) {
{
if (less(t_104430, Value((num(f19859(i_104451)) - FLY_104433)), 1)) {
(out10_104435 = (out10_104435 + 1.0));
}
if (less(t_104430, f19859(i_104451), 1)) {
(down5_104436 = (down5_104436 + 1.0));
}
}
} }
}
double full_104437 = (1.0 - ((out10_104435 / 50.0) * 0.86));
Value heap5_104439 = Value(function(w19861, "heap5", 2, {L3_104434, self}, 2));
{ double s2_104463 = 0.0;
for (; (s2_104463 < 5.0); (s2_104463 = (s2_104463 + 1.0))) {
{
Value m3_104464 = ({ const Value t263881[] = {Value(({ double t263882 = down5_104436; (t263882 - (s2_104463 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5336, undefined, t263881, uint32_t(3)); });
if (truthy(m3_104464)) {
(void)({ const Value t263883[] = {Value(s2_104463), m3_104464}; call(heap5_104439, undefined, t263883, uint32_t(2)); });
}
}
} }
double th2_104440 = (0.003 + (0.021 * full_104437)); double w_104441 = 0.162; double h4_104442 = 0.108; double rot_104443 = 0.05;
(void)({ const Value t263884 = self; ({ const Value t263885[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t263884, NM(4003), SITE(174833), t263885, uint32_t(6)); }); });
Value face4_104444 = Value(function(w19864, "face4", 2, {Value(w_104441), Value(h4_104442), Value(rot_104443), self}, 2));
{ double z_104470 = 0.0;
for (; (z_104470 < th2_104440); (void)(z_104470 = (z_104470 + 0.0022))) {
(void)({ const Value t263887[] = {Value(z_104470), ((z_104470 < 0.001) ? TX(17123) : TX(17124)), ((z_104470 < 0.001) ? Value(1.0) : TX(17125))}; call(face4_104444, undefined, t263887, uint32_t(3)); });
} }
double mouth2_104445 = (num(({ const Value t263888[] = {t_104430, Value(0.25), Value(0.5)}; call(G.st2_5339, undefined, t263888, uint32_t(3)); })) * (on13_104429 ? 1.0 : 0.0));
if (((mouth2_104445 > 0.01) && (out10_104435 < 50.0))) {
(void)({ const Value t263889 = self; ({ const Value t263890[] = {Value(1.0), Value((th2_104440 * 0.6)), Value(function(w19867, "", 1, {Value(h4_104442), Value(mouth2_104445), Value(rot_104443), self}, 2))}; invoke(t263889, NM(1191), SITE(174834), t263890, uint32_t(3)); }); });
}
(void)({ const Value t263891[] = {Value(th2_104440), TX(17126)}; call(face4_104444, undefined, t263891, uint32_t(2)); });
(void)({ const Value t263892 = self; ({ const Value t263893[] = {Value(1.0), Value(th2_104440), Value(function(w19870, "", 1, {Value(w_104441), Value(h4_104442), Value(mouth2_104445), Value(rot_104443)}, 2))}; invoke(t263892, NM(1191), SITE(174835), t263893, uint32_t(3)); }); });
Value b_104446 = (on13_104429 ? ({ const Value t263894[] = {t_104430, Value(0.06), Value(0.3)}; call(G.st2_5339, undefined, t263894, uint32_t(3)); }) : Value(0.0));
if (less(b_104446, Value(1.0), 0)) {
{ Box* z_104476 = box(Value(0.0));
for (bool t263895 = false;; t263895 = true) { if (t263895) { z_104476 = box(z_104476->v); (void)(z_104476->v = add(z_104476->v, Value(0.004)));
 } if (!less(z_104476->v, Value((th2_104440 + 0.001)), 2)) break;
(void)({ const Value t263896 = self; ({ const Value t263897[] = {Value(1.0), z_104476->v, Value(function(w19872, "", 1, {b_104446, Value(h4_104442), Value(reinterpret_cast<uint64_t>(z_104476), 0), Value(th2_104440), Value(rot_104443)}, 2))}; invoke(t263896, NM(1191), SITE(174836), t263897, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t263898 = self; ({ const Value t263899[] = {Value(1.0), Value(0.001), Value(function(w19874, "", 1, {Value(w_104441)}, 2))}; invoke(t263898, NM(1191), SITE(174837), t263899, uint32_t(3)); }); });
}
if (on13_104429) {
{ Box* i_104481 = box(Value(0.0));
for (bool t263900 = false;; t263900 = true) { if (t263900) { i_104481 = box(i_104481->v); (i_104481->v = Value((num(i_104481->v) + 1.0)));
 } if (!less(i_104481->v, Value(50.0), 0)) break;
{
double u_104482 = (((num(t_104430) - num(f19859(num(i_104481->v)))) + FLY_104433) / FLY_104433);
if (((u_104482 <= 0.0) || (u_104482 >= 1.0))) {
continue;
}
double s2_104483 = double(i32((num(i_104481->v) / 10.0)) | i32(0.0)); const Value t263903 = listOf(({ const Value t263901 = self; ({ const Value t263902[] = {Value(s2_104483)}; invoke(t263901, NM(2876), SITE(174838), t263902, uint32_t(1)); }); })); Value X_104484 = element(t263903, 0.0); Value Y_104485 = element(t263903, 1.0); const Value t263904 = listOf(f19860(num(i_104481->v))); Value r_104486 = element(t263904, 0.0); Value uu_104487 = element(t263904, 1.0); Value vv_104488 = element(t263904, 2.0); const Value t263907 = listOf(({ const Value t263905 = self; ({ const Value t263906[] = {Value(1.0), Value(0.0), Value(((h4_104442 / 2.0) + 0.02)), Value(0.0)}; invoke(t263905, NM(824), SITE(174839), t263906, uint32_t(4)); }); })); Value X02_104489 = element(t263907, 0.0); Value Y02_104490 = element(t263907, 1.0); Value e_104491 = ({ const Value t263908[] = {Value(u_104482)}; call(G.ease24_5338, undefined, t263908, uint32_t(1)); }); double z_104492 = (((0.02 * (1.0 - u_104482)) + ((0.3 * u_104482) * (1.0 - u_104482))) + (Jmod(num(i_104481->v), 10.0) * 0.0011));
(void)({ const Value t263909 = self; ({ const Value t263910[] = {listed({({ const Value t263911[] = {X02_104489, X_104484, e_104491}; call(G.mix35_5337, undefined, t263911, uint32_t(3)); }), ({ const Value t263912[] = {Y02_104490, Y_104485, e_104491}; call(G.mix35_5337, undefined, t263912, uint32_t(3)); })}), Value(z_104492), Value(function(w19875, "", 1, {uu_104487, Value(u_104482), vv_104488, r_104486, Value(reinterpret_cast<uint64_t>(i_104481), 0), self}, 2))}; invoke(t263909, NM(1191), SITE(174840), t263910, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 167265
Value w19986(const Call& c) { (void)c;   const Value u_104910 = c.fn->held_()[0]; const Value c2_104917 = c.fn->held_()[1]; const Value a2_104912 = c.fn->held_()[2]; const double e_104919 = num(c.fn->held_()[3]); const double v_104920 = num(c.fn->held_()[4]); const Value b_104913 = c.fn->held_()[5];  Value p2_104926 = c[0]; 
(void)({ const Value t265056 = p2_104926; ({ const Value t265057[] = {listed({f19985(Value(Jmax(0.0, (num(u_104910) - 0.2))), a2_104912, e_104919, v_104920, b_104913), f19985(u_104910, a2_104912, e_104919, v_104920, b_104913)}), c2_104917, Value(0.045)}; invoke(t265056, NM(183), SITE(175611), t265057, uint32_t(3)); }); });
const Value t265058 = listOf(f19985(u_104910, a2_104912, e_104919, v_104920, b_104913)); Value x_104927 = element(t265058, 0.0); Value y_104928 = element(t265058, 1.0);
(void)({ const Value t265059 = p2_104926; ({ const Value t265060[] = {x_104927, y_104928, Value(0.036), TX(17245), Value(0.0)}; invoke(t265059, NM(112), SITE(175612), t265060, uint32_t(5)); }); });
return undefined;
}
// pcar 167985
Value w20095(const Call& c) { (void)c;     Value q2_105314 = c[0]; 
return made(SHAPE(2735), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4414), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(468), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(468), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(468), Value((-6.0)), Value(0.4)})}), Value(function(w20096, "back", 3, {}, 2)), Value(function(w20097, "live", 2, {q2_105314}, 0))});
}
// live 168322
Value w20152(const Call& c) { Globals& G = *now_; (void)c;     Value p_105453 = c[0]; Value t_105454 = c[1]; 
(void)({ const Value t266391 = p_105453; ({ const Value t266392[] = {Value(4.35), Value(0.0), Value(function(w20153, "", 1, {}, 2))}; invoke(t266391, NM(431), SITE(176193), t266392, uint32_t(3)); }); });
(void)({ const Value t266393[] = {p_105453, Value(1.3), TX(3308), made(SHAPE(2754), {TX(17427), Value(1.0), TX(4061), t_105454, made(SHAPE(1374), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5418, undefined, t266393, uint32_t(4)); });
(void)({ const Value t266394 = p_105453; ({ const Value t266395[] = {Value(2.0), Value(0.0), Value(function(w20155, "", 1, {}, 2))}; invoke(t266394, NM(431), SITE(176194), t266395, uint32_t(3)); }); });
Value w_105455 = ({ const Value t266396[] = {t_105454, Value(4.2), Value(4.6)}; call(G.st3_5365, undefined, t266396, uint32_t(3)); });
(void)({ const Value t266397[] = {p_105453, Value(3.35), TX(17428), ({ Obj* t266398 = object(2); t266398->put(NM(122), t_105454); copyInto(t266398, (less(t_105454, Value(4.2), 0) ? made(SHAPE(879), {made(SHAPE(1363), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t266399[] = {Value((num(t_105454) * 2.0))}; call(G.sin9_5413, undefined, t266399, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_105454, Value(7.0), 0) ? made(SHAPE(879), {made(SHAPE(1363), {listed({({ const Value t266400[] = {Value(0.36), Value(0.05), w_105455}; call(G.mix38_5410, undefined, t266400, uint32_t(3)); }), ({ const Value t266401[] = {Value(0.12), Value(0.22), w_105455}; call(G.mix38_5410, undefined, t266401, uint32_t(3)); })}), listed({({ const Value t266402[] = {Value(0.34), Value((-0.04)), w_105455}; call(G.mix38_5410, undefined, t266402, uint32_t(3)); }), ({ const Value t266403[] = {Value((-0.06)), Value(0.22), w_105455}; call(G.mix38_5410, undefined, t266403, uint32_t(3)); })}), Value((0.06 + ({ double t266405 = (0.12 * num(({ const Value t266404[] = {Value((num(t_105454) * 5.0))}; call(G.sin9_5413, undefined, t266404, uint32_t(1)); }))); (t266405 * (less(t_105454, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(879), {made(SHAPE(85), {listed({({ const Value t266406[] = {Value(0.05), Value(0.42), ({ const Value t266407[] = {t_105454, Value(7.0), Value(7.5)}; call(G.st3_5365, undefined, t266407, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266406, uint32_t(3)); }), ({ const Value t266408[] = {Value(0.22), Value((-0.05)), ({ const Value t266409[] = {t_105454, Value(7.0), Value(7.5)}; call(G.st3_5365, undefined, t266409, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266408, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t266398}; })}; call(G.man2_5418, undefined, t266397, uint32_t(4)); });
(void)({ const Value t266410 = p_105453; ({ const Value t266411[] = {Value(8.3), Value(0.0), Value(function(w20156, "", 1, {t_105454}, 2))}; invoke(t266410, NM(431), SITE(176195), t266411, uint32_t(3)); }); });
(void)({ const Value t266412[] = {p_105453, Value(9.35), TX(721), made(SHAPE(2734), {t_105454, Value((-1.0)), (less(t_105454, Value(3.6), 0) ? TX(762) : TX(792))})}; call(G.man2_5418, undefined, t266412, uint32_t(4)); });
for (Walk t266413(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t266413.next();) { const Value t266414 = listOf(t266413.now()); Value a2_105463 = element(t266414, 0.0); Value k_105464 = element(t266414, 1.0);
{
double u_105465 = ((num(t_105454) - num(a2_105463)) / 2.8);
if (((u_105465 > 0.0) && (u_105465 < 1.0))) {
(void)({ const Value t266415[] = {p_105453, Value(7.8), Value(0.24), Value(function(w20157, "", 2, {Value(u_105465), k_105464}, 2))}; call(G.px2_5290, undefined, t266415, uint32_t(4)); });
}
}
}
return undefined;
}
// live 168624
Value w20200(const Call& c) { Globals& G = *now_; (void)c;     Value p_105578 = c[0]; Value t_105579 = c[1]; 
double X_105580 = 0.74; double Y_105581 = 0.022; double W8_105582 = 0.52; double H6_105583 = 0.375; Value u_105584 = ({ const Value t266809[] = {t_105579, Value(1.1), Value(2.3)}; call(G.st3_5365, undefined, t266809, uint32_t(3)); }); double c2_105585 = std::cos((M_PI * num(u_105584)));
(void)({ const Value t266810 = p_105578; ({ const Value t266811[] = {listed({listed({Value(((X_105580 - W8_105582) + 0.01)), Value((Y_105581 - 0.008))}), listed({Value(((X_105580 + W8_105582) + 0.01)), Value((Y_105581 - 0.008))}), listed({Value(((X_105580 + W8_105582) + 0.01)), Value(((Y_105581 + H6_105583) - 0.01))}), listed({Value(((X_105580 - W8_105582) + 0.01)), Value(((Y_105581 + H6_105583) - 0.01))})}), TX(17368), Value(0.0)}; invoke(t266810, NM(221), SITE(176336), t266811, uint32_t(3)); }); });
Value left_105586 = Value(function(w20201, "left", 1, {Value(W8_105582), Value(H6_105583)}, 2)); Value eleven_105587 = Value(function(w20203, "eleven", 1, {Value(W8_105582), Value(H6_105583)}, 2));
Value front6_105588 = Value(function(w20206, "front6", 1, {Value(W8_105582), Value(H6_105583)}, 2));

if (less(u_105584, Value(1.0), 3)) {
(void)({ const Value t266812 = p_105578; ({ const Value t266813[] = {Value((X_105580 - W8_105582)), Value(Y_105581), left_105586}; invoke(t266812, NM(431), SITE(176337), t266813, uint32_t(3)); }); });
} else {
(void)({ const Value t266814 = p_105578; ({ const Value t266815[] = {Value((X_105580 - W8_105582)), Value(Y_105581), Value(function(w20209, "", 1, {Value(W8_105582), Value(H6_105583), Value(Y_105581)}, 2))}; invoke(t266814, NM(431), SITE(176338), t266815, uint32_t(3)); }); });
}
(void)f20208(1.0, eleven_105587, p_105578, X_105580, Y_105581);
if (less(u_105584, Value(1.0), 0)) {
{
if ((c2_105585 > 0.0)) {
(void)f20208(Jmax(0.01, c2_105585), front6_105588, p_105578, X_105580, Y_105581);
} else {
(void)({ const Value t266816 = p_105578; ({ const Value t266817[] = {Value((X_105580 + (c2_105585 * W8_105582))), Value(Y_105581), left_105586, Value(0.0), Value(Jmax(0.01, (-c2_105585))), Value(1.0)}; invoke(t266816, NM(431), SITE(176339), t266817, uint32_t(6)); }); });
}
(void)({ const Value t266818 = p_105578; ({ const Value t266819[] = {Value(Jmin(X_105580, (X_105580 + (c2_105585 * W8_105582)))), Value(Y_105581), Value((std::fabs(c2_105585) * W8_105582)), Value(H6_105583), glue({TX(17483), Value((0.28 * (1.0 - std::fabs(c2_105585)))), TX(21)}), Value(0.0)}; invoke(t266818, NM(126), SITE(176340), t266819, uint32_t(6)); }); });
}
}
Value n3_105590 = ({ const Value t266820[] = {Value(((num(t_105579) - 4.1) / 1.1))}; call(G.clamp50_5409, undefined, t266820, uint32_t(1)); });
if (less(n3_105590, Value(0.0), 1)) {
{
Value P14_105605 = Value(array());
{ double i_105606 = 0.0;
for (; ({ double t266822 = i_105606; (t266822 <= (40.0 * num(n3_105590))); }); (i_105606 = (i_105606 + 1.0))) {
{
double a2_105607 = (0.75 - ((i_105606 / 40.0) * 6.7));
(void)({ const Value t266823 = P14_105605; ({ const Value t266824[] = {listed({Value((((X_105580 + 0.285) + (0.136 * std::cos(a2_105607))) + (0.003 * num(({ const Value t266825[] = {Value(i_105606)}; call(G.sin9_5413, undefined, t266825, uint32_t(1)); }))))), Value((((Y_105581 + 0.199) + (0.113 * std::sin(a2_105607))) + ((0.004 * i_105606) / 40.0)))})}; invoke(t266823, NM(2), SITE(176341), t266824, uint32_t(1)); }); });
}
} }
(void)({ const Value t266826 = p_105578; ({ const Value t266827[] = {P14_105605, TX(16847), Value(0.006)}; invoke(t266826, NM(183), SITE(176342), t266827, uint32_t(3)); }); });
}
}
return undefined;
}
// live 169888
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value p_106151 = c[0]; Value t_106152 = c[1]; Value q2_106153 = c[2]; 
Value s2_106154 = ({ const Value t268302 = q2_106153; ({ const Value t268303[] = {TX(1226)}; invoke(t268302, NM(2298), SITE(177098), t268303, uint32_t(1)); }); }); double a2_106155 = (less(s2_106154, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t268304[] = {(truthy(({ const Value t268305 = get(q2_106153, NM(523), SITE(177099)); truthy(t268305) ? t268305 : get(q2_106153, NM(1726), SITE(177100)); })) ? Value(9.0) : t_106152), Value(0.2), Value(1.8)}; call(G.st3_5365, undefined, t268304, uint32_t(3)); }))))) : (truthy(get(q2_106153, NM(523), SITE(177101))) ? 5.4 : (3.1 + ((2.6 * num(s2_106154)) * num(s2_106154)))));
if (less(s2_106154, Value(0.0), 3)) {
(void)({ const Value t268306 = p_106151; ({ const Value t268307[] = {Value(4.42), Value(0.99), Value(0.05), TX(17753), Value(0.0)}; invoke(t268306, NM(112), SITE(177102), t268307, uint32_t(5)); }); });
}
if ((a2_106155 < 9.0)) {
{
(void)({ const Value t268308[] = {p_106151, made(SHAPE(1039), {Value(14.0), Value(1.0)}), Value(a2_106155), Value(1.0), made(SHAPE(2795), {Value(1.0), Value((a2_106155 * 3.0)), Value(false)})}; call(G.auto_5422, undefined, t268308, uint32_t(5)); });
(void)({ const Value t268309 = q2_106153; ({ const Value t268310[] = {p_106151, t_106152, TX(2953), Value((a2_106155 - 0.2)), made(SHAPE(2796), {Value(1.0), Value(1.0), (less(s2_106154, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(866), Value(0.0), made(SHAPE(1397), {Value(0.47), Value((less(s2_106154, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t268309, NM(1971), SITE(177103), t268310, uint32_t(6)); }); });
(void)({ const Value t268311 = p_106151; ({ const Value t268312[] = {Value((a2_106155 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t268311, NM(314), SITE(177104), t268312, uint32_t(6)); }); });
}
}
return undefined;
}
// live 169950
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value p_106175 = c[0]; Value t_106176 = c[1]; Value q2_106177 = c[2]; 
(void)({ const Value t268377[] = {p_106175, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_106176}; call(G.bunting_5484, undefined, t268377, uint32_t(7)); });
(void)({ const Value t268378[] = {p_106175, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_106176}; call(G.bunting_5484, undefined, t268378, uint32_t(7)); });
Value go4_106178 = ({ const Value t268379 = q2_106177; ({ const Value t268380[] = {TX(17775)}; invoke(t268379, NM(2298), SITE(177125), t268380, uint32_t(1)); }); }); double at14_106179 = (6.35 - (2.3 * num(({ const Value t268381[] = {Value((num((truthy(get(q2_106177, NM(1726), SITE(177126))) ? Value(0.0) : go4_106178)) / 9.0))}; call(G.clamp51_5464, undefined, t268381, uint32_t(1)); }))));
(void)({ const Value t268382[] = {p_106175, Value(at14_106179), Value((less(go4_106178, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w20397, "", 2, {t_106176, go4_106178}, 2))}; call(G.px2_5290, undefined, t268382, uint32_t(4)); });
(void)({ const Value t268383 = q2_106177; ({ const Value t268384[] = {p_106175, t_106176, TX(14881), Value(4.6), made(SHAPE(2799), {TX(959), Value((-1.0)), Value(1.0), TX(994)})}; invoke(t268383, NM(1971), SITE(177127), t268384, uint32_t(5)); }); });
(void)({ const Value t268385 = q2_106177; ({ const Value t268386[] = {p_106175, t_106176, TX(14635), Value(0.95), made(SHAPE(551), {TX(762)})}; invoke(t268385, NM(1971), SITE(177128), t268386, uint32_t(5)); }); });
(void)({ const Value t268387[] = {p_106175, Value(2.2), Value(1.0), TX(17264)}; call(G.chair2_5488, undefined, t268387, uint32_t(4)); });
(void)({ const Value t268388 = q2_106177; ({ const Value t268389[] = {p_106175, t_106176, TX(2480), Value(2.2), made(SHAPE(2800), {Value(1.0), TX(866)})}; invoke(t268388, NM(1971), SITE(177129), t268389, uint32_t(5)); }); });
(void)({ const Value t268390 = p_106175; ({ const Value t268391[] = {Value(3.3), Value((-0.3)), Value(function(w20399, "", 1, {}, 2))}; invoke(t268390, NM(431), SITE(177130), t268391, uint32_t(3)); }); });
return undefined;
}
// sitdown 170473
Value w20486(const Call& c) { (void)c;     Value q2_106438 = c[0]; 
return made(SHAPE(1032), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17655), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20487, "back", 3, {}, 2)), Value(function(w20488, "live", 3, {}, 2)), Value(function(w20490, "over", 1, {}, 2))});
}
// function 171136
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value p_106883 = c[0]; Value w_106884 = c[1]; Value h4_106885 = c[2]; 
(void)({ const Value t270132[] = {p_106883, w_106884, h4_106885, made(SHAPE(2852), {Value(0.5), Value(0.12)})}; call(G.FAR13_5514, undefined, t270132, uint32_t(4)); });
return undefined;
}
// shifting 172190
Value w20835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107327 = ({ const Value t271954 = ({ Value t271951; t271951 = get(({ const Value t271952 = get(self, NM(3520), SITE(179840)); const Value t271953 = get(t271952, NM(3997), SITE(179841)); if (t271953.none()) goto L271950; call(t271953, t271952, nullptr, uint32_t(0)); }), NM(82), SITE(179842)); L271950: t271951; }); truthy(t271954) ? t271954 : Value(1.0); });
return glue({TX(18250), ({ const Value t271957 = ({ const Value t271955 = listed({listed({Value(1.0), TX(4839)}), listed({Value(2.0), TX(18251)})}); ({ const Value t271956[] = {Value(function(w20836, "", 1, {b_107327}, 2))}; invoke(t271955, NM(16), SITE(179843), t271956, uint32_t(1)); }); }); ({ const Value t271958[] = {TX(2)}; invoke(t271957, NM(17), SITE(179844), t271958, uint32_t(1)); }); }), TX(2687)});
}
// function 172192
Value w20836(const Call& c) { (void)c;   const Value b_107327 = c.fn->held_()[0];  const Value t271959 = listOf(c[0]); Value v_107328 = element(t271959, 0.0); Value n3_107329 = element(t271959, 1.0); 
return glue({TX(18252), v_107328, TX(4833), (equal(v_107328, b_107327) ? TX(2415) : TX(2)), TX(13898), Value(equal(v_107328, b_107327)), TX(4791), n3_107329, TX(4834)});
}
// wall 172239
Value w20857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107387 = get(self, NM(77), SITE(179995)); Value o_107388 = get(s2_107387, NM(479), SITE(179996)); Value raced2_107389 = ({ const Value t272096 = ({ Arr* t272090 = array(1); spread(t272090, ({ const Value t272091[] = {({ const Value t272094 = ({ const Value t272092 = global(NM(50), SITE(179997)); ({ const Value t272093[] = {get(s2_107387, NM(2026), SITE(179998))}; invoke(t272092, NM(1294), SITE(179999), t272093, uint32_t(1)); }); }); ({ const Value t272095[] = {Value(function(w20858, "", 1, {}, 2))}; invoke(t272094, NM(472), SITE(180000), t272095, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180001)), t272091, uint32_t(1)); })); Value{t272090}; }); ({ const Value t272097[] = {Value(function(w20860, "", 2, {}, 2))}; invoke(t272096, NM(67), SITE(180002), t272097, uint32_t(1)); }); }); bool won_107390 = less(lengthOf(get(o_107388, NM(1933), SITE(180003)), SITE(180004)), Value(0.0), 1);
(void)({ const Value t272098 = get(self, NM(75), SITE(180005)); ({ const Value t272099[] = {made(SHAPE(2882), {glue({get(s2_107387, NM(106), SITE(180006)), TX(197), get(o_107388, NM(395), SITE(180007)), TX(197), raced2_107389, TX(197), get(o_107388, NM(1933), SITE(180008))}), raced2_107389, (won_107390 ? lengthOf(get(s2_107387, NM(2032), SITE(180009)), SITE(180010)) : Value(0.0)), glue({TX(18324), (truthy(lengthOf(raced2_107389, SITE(180012))) ? glue({TX(18325), lengthOf(raced2_107389, SITE(180011)), TX(18326)}) : TX(18327)), TX(18328), (won_107390 ? TX(18329) : TX(2))})})}; invoke(t272098, NM(448), SITE(180013), t272099, uint32_t(1)); }); });
return TX(18330);
}
// lasts 172507
Value w20930(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5579, NM(2323), SITE(180444)), NM(441), SITE(180445))) ? (num(get(get(get(G.S36_5579, NM(928), SITE(180441)), NM(1430), SITE(180442)), NM(1316), SITE(180443))) * 1.6) : 0.0));
}
// ask 172605
static Sleeper g20936(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t272590 = get(global(NM(5), SITE(180475)), NM(950), SITE(180476)); truthy(t272590) ? t272590 : get(self, NM(2706), SITE(180477)); }))) {
co_return undefined;
}
{ bool t272593 = false; Value t272592; try {
Value r_107524 = (co_await Wait{({ const Value t272594[] = {TX(6433), made(SHAPE(2889), {TX(6444)})}; call(global(NM(1206), SITE(180478)), undefined, t272594, uint32_t(2)); })});
if (!truthy(get(r_107524, NM(1213), SITE(180479)))) {
co_return undefined;
}
const Value t272596 = (co_await Wait{({ const Value t272595 = r_107524; invoke(t272595, NM(1214), SITE(180480), nullptr, uint32_t(0)); })}); needObject(t272596); Value v_107525 = get(t272596, NM(167), SITE(180481));
if (!truthy(v_107525)) {
co_return undefined;
}
if (equal(get(self, NM(167), SITE(180482)), null)) {
(void)({ const Value t272597 = v_107525; set(self, NM(167), t272597, SITE(180483)); t272597; });
} else {
if (!equal(v_107525, get(self, NM(167), SITE(180484)))) {
(void)({ const bool t272598 = true; set(self, NM(2706), Value(t272598), SITE(180485)); t272598; });
}
}
}
 catch (Thrown& t272591) { t272593 = true; t272592 = t272591.v; } if (t272593) { 
} }
co_return undefined;
}
Value w20936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// noBack 173717
Value w21052(const Call& c) { Globals& G = *now_; (void)c;     Value t_107662 = c[0]; 
return Value(((((!!truthy(get(G.S36_5579, NM(1745), SITE(181241))) && equal(get(G.S36_5579, NM(1017), SITE(181242)), TX(38))) && equal(get(t_107662, NM(35), SITE(181243)), Value(0.0))) && !truthy(G.back4_5722)) && !truthy(({ const bool t273403 = equal(get(t_107662, NM(1753), SITE(181244)), Value(0.0)); !t273403 ? Value(t273403) : get(({ const Value t273402[] = {get(t_107662, NM(2392), SITE(181245))}; call(G.beams2_3449, undefined, t273402, uint32_t(1)); }), NM(479), SITE(181246)); }))));
}
// here2 174814
Value w21290(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107907 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t274605 = G.focusOn_5838; !truthy(t274605) ? t274605 : ({ const Value t274603 = l_107907; ({ const Value t274604[] = {G.focusOn_5838}; invoke(t274603, NM(277), SITE(182365), t274604, uint32_t(1)); }); }); })) ? G.focusOn_5838 : null);
}
// function 174875
Value w21325(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
return undefined;
}
// back 174914
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5579, NM(2333), SITE(182432))) && !truthy(G.sheet9_5774))) {
return undefined;
}
if (truthy(G.sheet9_5774)) {
(void)f6059(G.sheet9_5774, undefined);
} else {
if (truthy(call(G.open9_5834, undefined, nullptr, uint32_t(0)))) {
(void)f6036(false);
} else {
if (truthy(call(G.ended_5620, undefined, nullptr, uint32_t(0)))) {
return ({ f6036(true); (({ const Value t274702[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274702, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t274704 = equal(get(G.S36_5579, NM(322), SITE(182433)), TX(4795)); !t274704 ? Value(t274704) : ({ const Value t274703 = G.career_5832; invoke(t274703, NM(533), SITE(182434), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t274705[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274705, uint32_t(1)); });
} else {
(void)f6066(get(G.S36_5579, NM(1017), SITE(182435)), undefined);
}
}
}
}
(void)({ const Value t274706[] = {null}; call(G.point_5839, undefined, t274706, uint32_t(1)); });
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f255, "alpsview.js:179 rise"},
{(const void*)w388, "road.js:43 function"},
{(const void*)w443, "road.js:211 lanesEach"},
{(const void*)f489, "roadcars.js:131 r"},
{(const void*)f497, "roaddrivers.js:69 manners"},
{(const void*)w586, "figure.js:210 rake"},
{(const void*)f662, "fauna.js:159 st5"},
{(const void*)f758, "roadyard.js:43 set7"},
{(const void*)f833, "roadstop.js:73 price"}, {(const void*)w833, "roadstop.js:73 price"},
{(const void*)w871, "restplace.js:49 function"},
{(const void*)w925, "stationlocal.js:64 function"},
{(const void*)g980, "stationlocal.js:100 function"}, {(const void*)w980, "stationlocal.js:100 function"},
{(const void*)g1064, "stationlocal.js:149 function"}, {(const void*)w1064, "stationlocal.js:149 function"},
{(const void*)g1131, "stationwild.js:26 function"}, {(const void*)w1131, "stationwild.js:26 function"},
{(const void*)w1270, "stationrest.js:54 function"},
{(const void*)g1384, "stationplays.js:39 oil"}, {(const void*)w1384, "stationplays.js:39 oil"},
{(const void*)w1441, "stationmoon.js:31 function"},
{(const void*)w1457, "stationmoon.js:35 function"},
{(const void*)f1509, "africabeasts.js:103 limb6"},
{(const void*)w1543, "bodylight.js:30 function"},
{(const void*)f1656, "carart.js:1390 sitter"},
{(const void*)w1694, "carart.js:1479 function"},
{(const void*)f1821, "groundwork.js:11 grow3"},
{(const void*)f1879, "roadpaint.js:62 midOf"},
{(const void*)w1903, "roadpaint.js:80 function"},
{(const void*)w1984, "roadview.js:232 function"},
{(const void*)f2047, "roadview.js:425 see3"},
{(const void*)f2061, "roadview.js:435 on13"},
{(const void*)f2063, "roadview.js:437 W8"},
{(const void*)f2072, "roadview.js:446 red"}, {(const void*)w2072, "roadview.js:446 red"},
{(const void*)f2153, "roadview.js:614 base10"},
{(const void*)w2158, "roadview.js:632 function"},
{(const void*)f2171, "roadview.js:661 shadow3"},
{(const void*)w2328, "roadview.js:762 function"},
{(const void*)f2341, "roadview.js:789 feet3"},
{(const void*)w2366, "alpsvillage.js:37 function"},
{(const void*)w2534, "nevadaland.js:176 function"},
{(const void*)f2793, "asiaplaces.js:58 kind3"},
{(const void*)w2797, "asiaplaces.js:69 skyline3"},
{(const void*)w2876, "africaplaces.js:113 function"},
{(const void*)w3033, "moontown.js:142 tree"},
{(const void*)w3088, "mooncity.js:97 function"},
{(const void*)f3209, "mooncity.js:228 streetGlass"},
{(const void*)w3303, "moonlockview.js:127 function"},
{(const void*)w3307, "mooncars.js:30 function"},
{(const void*)w3349, "dreamview.js:90 function"},
{(const void*)f3420, "japantokyo.js:44 planned"},
{(const void*)w3456, "japantokyo.js:124 function"},
{(const void*)w3511, "japantokyo.js:197 function"},
{(const void*)f3560, "japantowns.js:35 r"},
{(const void*)f3619, "japanplaces.js:11 X"},
{(const void*)w3622, "japanplaces.js:91 function"},
{(const void*)w3659, "coarse.js:28 function"},
{(const void*)w3715, "portal.js:33 at14"},
{(const void*)f3887, "mend.js:23 way3"},
{(const void*)f3902, "stop.js:39 H6"},
{(const void*)w3932, "form3.js:39 function"},
{(const void*)f3994, "form3.js:112 skin3"},
{(const void*)f4053, "form3.js:192 e"},
{(const void*)f4112, "houses.js:54 e"},
{(const void*)w4160, "meet.js:10 lanes"},
{(const void*)f4180, "meet.js:61 p"},
{(const void*)f4378, "solid.js:19 f3"},
{(const void*)w4389, "solid.js:25 shape9"},
{(const void*)f4401, "solid.js:41 top2"},
{(const void*)w4463, "solid.js:75 function"},
{(const void*)w4498, "solid.js:99 function"},
{(const void*)f4705, "scene.js:114 stride2"}, {(const void*)w4705, "scene.js:114 stride2"},
{(const void*)w4814, "builder.js:31 function"},
{(const void*)f4876, "builder.js:34 start3"},
{(const void*)w4905, "builder.js:59 function"},
{(const void*)w4976, "career.js:175 newCareer"},
{(const void*)w5009, "career.js:358 function"},
{(const void*)w5069, "career.js:533 function"},
{(const void*)w5139, "career.js:839 function"},
{(const void*)w5268, "shoprudy.js:39 function"},
{(const void*)w5351, "shopunder.js:47 function"},
{(const void*)w5391, "shopollie.js:72 function"},
{(const void*)w5411, "shopollie.js:129 function"},
{(const void*)w5450, "shopdrive.js:37 function"},
{(const void*)w5513, "shophome.js:64 function"},
{(const void*)w5573, "shopshed.js:126 shedTruck"},
{(const void*)w5648, "shopshed.js:224 at"},
{(const void*)w5684, "shopshed.js:263 function"},
{(const void*)w5823, "shopacts.js:98 function"},
{(const void*)w5850, "shopacts.js:162 function"},
{(const void*)w5878, "shopdeal.js:9 function"},
{(const void*)w5918, "shopdeal.js:113 function"},
{(const void*)f5953, "shopbig.js:50 party"},
{(const void*)f6032, "main.js:111 setRival"},
{(const void*)w6071, "main.js:468 function"},
{(const void*)w6164, "draw.js:110 channels"},
{(const void*)f6178, "draw.js:137 pos"},
{(const void*)w6222, "draw.js:218 function"},
{(const void*)w6238, "draw.js:252 function"},
{(const void*)f6241, "draw.js:258 plot3"},
{(const void*)w6335, "dials2.js:208 function"},
{(const void*)w6368, "dials2.js:294 back"},
{(const void*)w6401, "dials2.js:369 back"},
{(const void*)w6533, "dials.js:151 water"},
{(const void*)w6544, "dials.js:172 function"},
{(const void*)w6627, "dials.js:379 function"},
{(const void*)w6711, "dials.js:486 constructor"},
{(const void*)w6712, "dials.js:487 setCar"},
{(const void*)w6780, "clocks.js:57 on"},
{(const void*)w6832, "clocks.js:224 constructor"},
{(const void*)w6907, "report.js:23 fault"},
{(const void*)f7145, "germanyview.js:6 Y"}, {(const void*)w7145, "germanyview.js:6 Y"},
{(const void*)w7192, "germanyview.js:126 schnucken"},
{(const void*)w7213, "germanchurches.js:32 draw"},
{(const void*)w7303, "alpsview.js:42 hospice"},
{(const void*)w7389, "alpsview.js:162 race"},
{(const void*)w7441, "germanysights.js:99 function"},
{(const void*)w7502, "germanyland.js:33 hops"},
{(const void*)w7626, "germanylittles.js:69 reedstacks"},
{(const void*)w7795, "roadfast.js:60 function"},
{(const void*)w7859, "roadknown.js:12 step"},
{(const void*)w7930, "roadhand.js:43 place"},
{(const void*)w7971, "traffic.js:14 slimmer"},
{(const void*)w8075, "figure.js:51 under"},
{(const void*)w8269, "roadside.js:95 function"},
{(const void*)w8312, "stationroom.js:23 function"},
{(const void*)w8335, "stationroom.js:54 function"},
{(const void*)w8351, "roadstop.js:92 function"},
{(const void*)w8434, "stationlocal.js:26 function"},
{(const void*)w8449, "stationlocal.js:39 group"},
{(const void*)g8531, "stationplays.js:102 function"}, {(const void*)w8531, "stationplays.js:102 function"},
{(const void*)g8557, "stationplays.js:117 function"}, {(const void*)w8557, "stationplays.js:117 function"},
{(const void*)w8631, "stationlife.js:105 z"},
{(const void*)f8746, "stationlife.js:245 X"}, {(const void*)w8746, "stationlife.js:245 X"},
{(const void*)w8777, "stationlife.js:262 bag"},
{(const void*)w8780, "stationlife.js:262 can"},
{(const void*)w8869, "roadherd.js:58 word"},
{(const void*)w8883, "carlines.js:71 arc"},
{(const void*)w8908, "paint.js:80 draw"},
{(const void*)w8945, "carart.js:1266 function"},
{(const void*)w8972, "carart.js:1322 mix5"},
{(const void*)w9056, "shopthings.js:1 gears"},
{(const void*)w9087, "roadage.js:40 times"},
{(const void*)w9088, "roadage.js:42 worn2"},
{(const void*)f9100, "roadage.js:53 by3"},
{(const void*)w9107, "roadage.js:56 section"},
{(const void*)w9169, "roadage.js:139 earth"},
{(const void*)w9207, "cloudpaint.js:86 cu"},
{(const void*)w9492, "shopthings.js:26 function"},
{(const void*)w9516, "shopthings.js:56 function"},
{(const void*)w9678, "roadpaint.js:14 baseOf"},
{(const void*)w9739, "roadview.js:51 brink"},
{(const void*)w9771, "roadview.js:116 scrub"},
{(const void*)w9820, "alpssights.js:37 isola"},
{(const void*)w9865, "alpssights.js:105 r"},
{(const void*)w10022, "alpslittles.js:40 applecrates"},
{(const void*)w10064, "alps.js:45 function"},
{(const void*)w10066, "alps.js:45 function"},
{(const void*)w10069, "alps.js:65 cypress"},
{(const void*)w10077, "alps.js:81 roof"},
{(const void*)w10119, "nevadaview.js:41 creosote"},
{(const void*)w10145, "nevadaview.js:175 ghosttown"},
{(const void*)w10298, "nevadaland.js:125 function"},
{(const void*)w10357, "nevadathird.js:4 dusk3"},
{(const void*)w10368, "lap.js:13 duster"},
{(const void*)w10453, "nevadasights.js:96 function"},
{(const void*)w10461, "nevadasights.js:106 oldsawmill"},
{(const void*)f10518, "nevadalittles.js:9 L3"},
{(const void*)f10538, "nevadalittles.js:23 h4"},
{(const void*)w10627, "nevadalittles.js:138 convoy"},
{(const void*)w10738, "nevada.js:4 warm10"},
{(const void*)w10757, "africaplants.js:5 lobe"},
{(const void*)w10775, "africaplants.js:21 banana"},
{(const void*)w10935, "africaview.js:5 inside6"},
{(const void*)w11009, "africaview.js:72 oldstation"},
{(const void*)w11044, "stalls.js:18 function"},
{(const void*)w11062, "africamarket.js:5 seller"},
{(const void*)w11066, "africamarket.js:6 function"},
{(const void*)w11135, "asiaview.js:9 dayOf"},
{(const void*)w11163, "asiaview.js:43 areca"},
{(const void*)w11238, "asiaview.js:291 function"},
{(const void*)w11273, "asiaview.js:346 washing"},
{(const void*)w11447, "africaplaces.js:128 ringlight"},
{(const void*)f11495, "africaplaces.js:180 teeth"},
{(const void*)w11567, "africa.js:32 harvest"},
{(const void*)w11660, "asiabazaar.js:56 fronts10"},
{(const void*)w11728, "floridaview.js:8 boat2"},
{(const void*)w11781, "floridaview.js:149 function"},
{(const void*)w11963, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12098, "floridaplaces.js:292 raccoons"},
{(const void*)f12274, "moonstamp.js:60 L3"},
{(const void*)f12312, "moontown.js:30 r"},
{(const void*)w12347, "moontown.js:68 parasol"},
{(const void*)w12363, "moontown.js:90 busker"},
{(const void*)w12372, "moontown.js:101 juggler"},
{(const void*)w12420, "mooncity.js:65 function"},
{(const void*)w12649, "dreamview.js:159 bouldertrack"},
{(const void*)w12664, "dream.js:8 mare"},
{(const void*)w12704, "japankit.js:39 down2"},
{(const void*)w12743, "japankit.js:100 sasa"},
{(const void*)w12792, "japantokyo.js:141 oldshop"},
{(const void*)w12839, "japansights.js:23 konbini"},
{(const void*)w12871, "japanplaces.js:40 function"},
{(const void*)w12895, "japanplaces.js:65 fishmarket"},
{(const void*)w12915, "japanplaces.js:81 function"},
{(const void*)w12925, "japanplaces.js:98 function"},
{(const void*)w12933, "japanroad.js:12 band2"},
{(const void*)w12942, "japanlittles.js:19 at7"},
{(const void*)w12988, "japanlittles.js:78 mikoshi"},
{(const void*)w12998, "japanlittles.js:86 taxirank"},
{(const void*)w13072, "japancars.js:34 function"},
{(const void*)w13136, "japan.js:94 species"},
{(const void*)w13323, "sites.js:69 each"},
{(const void*)w13467, "stop.js:14 box"},
{(const void*)w13576, "moon.js:74 function"},
{(const void*)w13594, "moon.js:96 function"},
{(const void*)f13600, "moon.js:101 E2"},
{(const void*)w13656, "moon.js:146 function"},
{(const void*)w13666, "moon.js:152 function"},
{(const void*)w13707, "moon.js:161 function"},
{(const void*)w13739, "moon.js:182 km"},
{(const void*)w13763, "moon.js:221 function"},
{(const void*)w13796, "form3.js:11 green3"},
{(const void*)w13825, "houses.js:4 function"},
{(const void*)f13831, "houses.js:8 flies"},
{(const void*)w13841, "meet.js:1 barrier"},
{(const void*)w13945, "scene.js:36 mild"},
{(const void*)w13963, "scene.js:61 linesOf"},
{(const void*)w14096, "scene.js:179 function"},
{(const void*)w14122, "scene.js:198 function"},
{(const void*)w14324, "traffic.js:37 below"},
{(const void*)w14344, "traffic.js:96 back"},
{(const void*)w14369, "traffic.js:142 back"},
{(const void*)w14414, "traffic.js:237 function"},
{(const void*)w14581, "traffic.js:510 function"},
{(const void*)w14650, "traffic.js:638 back"},
{(const void*)w14657, "traffic.js:648 face"},
{(const void*)w14674, "traffic.js:663 nose"},
{(const void*)w14832, "young.js:323 draw"},
{(const void*)w14932, "street.js:357 dash"},
{(const void*)f14954, "icons.js:3 t"},
{(const void*)w14984, "icons.js:157 bonnet"},
{(const void*)w15001, "icons.js:360 dash"},
{(const void*)w15042, "cars3.js:14 oct"},
{(const void*)w15192, "hoods.js:41 draw"},
{(const void*)w15202, "hoods.js:57 draw"},
{(const void*)w15394, "herd.js:36 function"},
{(const void*)w15469, "gl.js:62 THROW"},
{(const void*)w15747, "icons.js:3 crank3"},
{(const void*)w15796, "cab.js:24 size"},
{(const void*)w15807, "cab.js:28 function"},
{(const void*)w15905, "scene.js:140 grab"},
{(const void*)f15975, "scene.js:386 see3"},
{(const void*)w16069, "crash.js:18 follow"},
{(const void*)w16333, "crowd.js:148 unhurt"},
{(const void*)w16358, "crowd.js:229 pick"},
{(const void*)w16432, "surroundlife.js:28 function"},
{(const void*)w16457, "surroundlife.js:54 function"},
{(const void*)w16504, "surroundlife.js:103 function"},
{(const void*)w16518, "surroundlife.js:118 function"},
{(const void*)w16576, "surroundlife.js:179 function"},
{(const void*)w16734, "surround.js:135 function"},
{(const void*)f16969, "station.js:226 gain2"},
{(const void*)w17097, "announcer.js:113 function"},
{(const void*)w17109, "announcer.js:126 function"},
{(const void*)w17142, "stage.js:75 function"},
{(const void*)f17178, "stage.js:160 box10"},
{(const void*)f17238, "venue.js:103 put6"},
{(const void*)w17327, "roaddock.js:54 past"},
{(const void*)w17373, "tour.js:51 end"},
{(const void*)w17406, "tour.js:111 note2"},
{(const void*)w17434, "tour.js:196 function"},
{(const void*)w17471, "hello.js:16 constructor"},
{(const void*)w17579, "story.js:100 with"},
{(const void*)w17640, "story.js:217 lines"},
{(const void*)w17707, "story.js:322 none"},
{(const void*)w17730, "story.js:361 act"},
{(const void*)w17799, "story.js:487 function"},
{(const void*)w17940, "career.js:301 builtHorn"},
{(const void*)w17995, "career.js:461 beat"},
{(const void*)w18047, "career.js:496 text"},
{(const void*)w18055, "career.js:499 ok"},
{(const void*)w18247, "career.js:912 pays"},
{(const void*)w18251, "career.js:918 suits2"},
{(const void*)w18268, "career.js:963 function"},
{(const void*)w18309, "career.js:1003 function"},
{(const void*)w18389, "career.js:1047 function"},
{(const void*)w18507, "shoprudy.js:66 function"},
{(const void*)w18599, "shopway.js:18 function"},
{(const void*)w18624, "shopollie.js:1 extras"},
{(const void*)w18689, "shopollie.js:84 function"},
{(const void*)w18724, "shopollie.js:109 function"},
{(const void*)w18911, "shophome.js:30 under9"},
{(const void*)w18936, "shophome.js:85 function"},
{(const void*)w19017, "shophome.js:144 function"},
{(const void*)w19067, "shopshed.js:58 function"},
{(const void*)w19140, "shopshed.js:161 function"},
{(const void*)w19179, "shopacts.js:169 function"},
{(const void*)w19190, "shopacts.js:170 paint"},
{(const void*)w19229, "shoplife.js:26 at"},
{(const void*)w19260, "shoplife.js:36 at"},
{(const void*)w19286, "shoplife.js:44 at"},
{(const void*)w19311, "shoplife.js:55 function"},
{(const void*)w19336, "shopvoice.js:34 gain"},
{(const void*)w19363, "shopsound.js:21 ctx"},
{(const void*)g19369, "shopsound.js:30 get"}, {(const void*)w19369, "shopsound.js:30 get"},
{(const void*)w19396, "shopsound.js:58 function"},
{(const void*)w19472, "shop.js:92 function"},
{(const void*)w19511, "shopview.js:13 function"},
{(const void*)w19560, "shopdeal.js:17 pipe5"},
{(const void*)w19564, "shopdeal.js:38 function"},
{(const void*)w19684, "firstplaces.js:17 pools3"},
{(const void*)w19688, "firstplaces.js:21 tractor"},
{(const void*)w19721, "firstplaces.js:94 function"},
{(const void*)w19802, "firstevening.js:70 function"},
{(const void*)w19857, "firstevening.js:174 notes"},
{(const void*)w19986, "lastweek.js:77 function"},
{(const void*)w20095, "weekcard.js:121 pcar"},
{(const void*)w20152, "weekcard.js:157 live"},
{(const void*)w20200, "weekcard.js:190 live"},
{(const void*)w20387, "storyart.js:123 live"},
{(const void*)w20396, "storyart.js:130 live"},
{(const void*)w20486, "storyart.js:180 sitdown"},
{(const void*)w20629, "storyart.js:229 function"},
{(const void*)w20835, "careerview.js:213 shifting"},
{(const void*)w20836, "careerview.js:213 function"},
{(const void*)w20857, "careerview.js:246 wall"},
{(const void*)w20930, "main.js:47 lasts"},
{(const void*)g20936, "main.js:83 ask"}, {(const void*)w20936, "main.js:83 ask"},
{(const void*)w21052, "main.js:289 noBack"},
{(const void*)w21290, "main.js:493 here2"},
{(const void*)w21325, "main.js:500 function"},
{(const void*)w21340, "main.js:505 back"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
