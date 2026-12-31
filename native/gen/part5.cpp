#include "game.hpp"
// speak 261
Value f2(Value spot6_7433, Value el2_7434) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7433; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7433; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7435 = (truthy(spot6_7433) ? glue({get(spot6_7433, NM(7), SITE(11)), TX(1), get(spot6_7433, NM(4), SITE(12)), TX(1), get(spot6_7433, NM(8), SITE(13)), TX(1), get(spot6_7433, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7435, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7435);
Value B13_7436 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7437 = ({ const Value t25 = spot6_7433; !truthy(t25) ? t25 : ({ const Value t24 = el2_7434; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7438 = (truthy(spot6_7433) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7437, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7433, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7433, NM(4), SITE(23)))); })), get(spot6_7433, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7437, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7433, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7433, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7433, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7438, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7438);
(void)({ const Value t35 = get(B13_7436, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7433))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7433)) {
(void)({ const Value t39 = ({ const Value t37 = k_7438; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_7436}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// arc 10517
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1];  Value x_8290 = c[0]; Value y_8291 = c[1]; Value r_8292 = c[2]; Value a2_8293 = c[3]; Value b_8294 = c[4]; Value q2_8295 = c[5]; 
(void)({ const Value t1199 = get(get(NEW_8231->v, NM(175), SITE(817)), NM(126), SITE(818)); ({ const Value t1200[] = {self, x_8290, y_8291, r_8292, r_8292, Value(0.0), a2_8293, b_8294, q2_8295}; invoke(t1199, NM(241), SITE(819), t1200, uint32_t(9)); }); });
(void)({ const Value t1201 = get(own9_8221, NM(190), SITE(820)); ({ const Value t1202[] = {self, x_8290, y_8291, r_8292, a2_8293, b_8294, q2_8295}; invoke(t1201, NM(241), SITE(821), t1202, uint32_t(7)); }); });
return undefined;
}
// beach 12308
Value f204(Value K_9045, Value i0_9046, Value N8_9047, Value x02_9048, Value dx_9049, Value SP_9050, Value Y_9051) { Globals& G = *now_; 
const Value t2551 = K_9045; needObject(t2551); Value c2_9052 = get(t2551, NM(154), SITE(1688)); Value land2_9053 = get(t2551, NM(78), SITE(1689)); Value world_9054 = get(t2551, NM(144), SITE(1690)); Value css12_9055 = get(t2551, NM(248), SITE(1691)); Value mixc17_9056 = get(t2551, NM(249), SITE(1692)); Value tone3_9057 = get(t2551, NM(299), SITE(1693)); Value L3_9058 = get(t2551, NM(186), SITE(1694));
Box* a2_9059 = box(Value((-1.0)));

double i1_9061 = double(i32(num(i0_9046)) & i32(1.0));
{ Box* i_9064 = box(Value(i1_9061));
for (bool t2552 = false;; t2552 = true) { if (t2552) { i_9064 = box(i_9064->v); (void)(i_9064->v = add(i_9064->v, Value(2.0)));
 } if (!({ Value t2553 = i_9064->v; less(t2553, add(N8_9047, Value(1.0)), 2); })) break;
{
bool q2_9065 = f205(num(i_9064->v), N8_9047, land2_9053, i0_9046, dx_9049, world_9054);
if ((q2_9065 && less(a2_9059->v, Value(0.0), 0))) {
(void)(a2_9059->v = i_9064->v);
}
if ((q2_9065 || less(a2_9059->v, Value(0.0), 0))) {
continue;
}
double n3_9066 = ({ Value t2554 = i_9064->v; (num(t2554) - num(a2_9059->v)); }); bool cut3_9067 = equal(a2_9059->v, Value(i1_9061)); bool on13_9068 = less(i_9064->v, N8_9047, 3);
if ((n3_9066 > 4.0)) {
{
Value col_9069 = ({ const Value t2555[] = {Value(95.0), ({ const Value t2556 = K_9045; ({ const Value t2557[] = {({ const Value t2558 = L3_9058; ({ const Value t2559[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2558, NM(282), SITE(1695), t2559, uint32_t(1)); }); })}; invoke(t2556, NM(296), SITE(1696), t2557, uint32_t(1)); }); })}; call(tone3_9057, undefined, t2555, uint32_t(2)); });
(void)({ const Value t2560 = c2_9052; invoke(t2560, NM(174), SITE(1697), nullptr, uint32_t(0)); });
{ double e_9074 = num(a2_9059->v);
for (; ({ double t2562 = e_9074; less(Value(t2562), i_9064->v, 2); }); (void)(e_9074 = (e_9074 + 2.0))) {
(void)({ const Value t2563 = c2_9052; ({ Arr* t2564 = array(1); spread(t2564, f207(e_9074, 0.0, cut3_9067, a2_9059, on13_9068, i_9064, x02_9048, SP_9050, Y_9051, N8_9047, world_9054, i0_9046)); const Value t2564r = invoke(t2563, NM(180), SITE(1698), t2564->a, uint32_t(t2564->n)); keep(t2564); t2564r; }); });
} }
{ double e_9075 = num(i_9064->v);
for (; ({ double t2566 = e_9075; less(Value(t2566), a2_9059->v, 3); }); (void)(e_9075 = (e_9075 - 2.0))) {
(void)({ const Value t2567 = c2_9052; ({ Arr* t2568 = array(1); spread(t2568, f207(e_9075, 8.0, cut3_9067, a2_9059, on13_9068, i_9064, x02_9048, SP_9050, Y_9051, N8_9047, world_9054, i0_9046)); const Value t2568r = invoke(t2567, NM(180), SITE(1699), t2568->a, uint32_t(t2568->n)); keep(t2568); t2568r; }); });
} }
(void)({ const Value t2569 = c2_9052; invoke(t2569, NM(179), SITE(1700), nullptr, uint32_t(0)); });
(void)({ const Value t2571 = ({ const Value t2570[] = {col_9069, Value(0.9)}; call(css12_9055, undefined, t2570, uint32_t(2)); }); set(c2_9052, NM(25), t2571, SITE(1701)); t2571; });
(void)({ const Value t2572 = c2_9052; invoke(t2572, NM(176), SITE(1702), nullptr, uint32_t(0)); });
(void)({ const Value t2573 = c2_9052; invoke(t2573, NM(174), SITE(1703), nullptr, uint32_t(0)); });
{ double e_9076 = num(a2_9059->v);
for (; ({ double t2575 = e_9076; less(Value(t2575), i_9064->v, 2); }); (void)(e_9076 = (e_9076 + 2.0))) {
(void)({ const Value t2576 = c2_9052; ({ Arr* t2577 = array(1); spread(t2577, f207(e_9076, 0.2, cut3_9067, a2_9059, on13_9068, i_9064, x02_9048, SP_9050, Y_9051, N8_9047, world_9054, i0_9046)); const Value t2577r = invoke(t2576, NM(180), SITE(1704), t2577->a, uint32_t(t2577->n)); keep(t2577); t2577r; }); });
} }
(void)({ const Value t2580 = ({ const Value t2578[] = {({ const Value t2579[] = {get(L3_9058, NM(48), SITE(1705)), G.WHITE4_489, Value((0.5 * num(get(L3_9058, NM(278), SITE(1706)))))}; call(mixc17_9056, undefined, t2579, uint32_t(3)); }), Value(0.6)}; call(css12_9055, undefined, t2578, uint32_t(2)); }); set(c2_9052, NM(173), t2580, SITE(1707)); t2580; });
(void)({ const double t2581 = 1.2; set(c2_9052, NM(177), Value(t2581), SITE(1708)); t2581; });
(void)({ const Value t2582 = c2_9052; invoke(t2582, NM(178), SITE(1709), nullptr, uint32_t(0)); });
}
}
(void)(a2_9059->v = Value((-1.0)));
}
} }
return undefined;
}
// at15 12319
Value f207(double e_9071, double d_9072, bool cut3_9067, Box* a2_9059, bool on13_9068, Box* i_9064, Value x02_9048, Value SP_9050, Value Y_9051, Value N8_9047, Value world_9054, Value i0_9046) { Globals& G = *now_; 
double w_9073 = Jpow(({ double t2587 = (cut3_9067 ? 1.0 : ((e_9071 - num(a2_9059->v)) / 8.0)); Jmin(Jmin(1.0, t2587), (on13_9068 ? 1.0 : ((num(i_9064->v) - e_9071) / 8.0))); }), 0.6);
return listed({add(x02_9048, Value((e_9071 * num(SP_9050)))), ({ Value t2589 = element(Y_9051, Jmin(e_9071, (num(N8_9047) - 1.0))); add(t2589, Value(((d_9072 * w_9073) * (1.0 + (0.3 * num(({ const Value t2588[] = {get(world_9054, NM(131), SITE(1713)), Value(1510.0), Value((num(add(i0_9046, Value(e_9071))) / 9.0))}; call(G.noise_229, undefined, t2588, uint32_t(3)); }))))))); })});
}
// name 20110
Value w345(const Call& c) { (void)c;   const Value r_9953 = c.fn->held_()[0]; const Value c2_9951 = c.fn->held_()[1]; Box* NAMES13_9888 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f379(r_9953, get(c2_9951, NM(114), SITE(3235)), NAMES13_9888);
}
// owner 19891
Value f412(Value j_10366, Value key7_10367, Box* owners_9910, Box* seed2_9883, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887) { 
return ({ Value t5350 = add(j_10366, key7_10367); f375(owners_9910->v, t5350, Value(function(w413, "", 0, {j_10366, key7_10367, Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0)}, 2)), 900.0); });
}
// tops2 20304
Value f424(Value a2_10403, Value b_10404, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { 
Value out10_10405 = Value(array());
Value c2_10406 = f417(a2_10403, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919);
{ double n3_10407 = 0.0;
for (; truthy(({ const bool t5406 = (n3_10407 < 9.0); !t5406 ? Value(t5406) : c2_10406; })); (n3_10407 = (n3_10407 + 1.0))) {
{
Value l_10408 = get(c2_10406, NM(481), SITE(3480));
{ double i_10409 = 0.0;
for (; ({ double t5408 = i_10409; less(Value(t5408), lengthOf(l_10408, SITE(3481)), 0); }); (i_10409 = (i_10409 + 1.0))) {
{
Value x02_10410 = ({ Value t5409 = get(c2_10406, NM(123), SITE(3482)); add(t5409, get(element(l_10408, i_10409), NM(7), SITE(3483))); }); Value x12_10411 = (({ double t5411 = (i_10409 + 1.0); less(Value(t5411), lengthOf(l_10408, SITE(3487)), 0); }) ? ({ Value t5410 = get(c2_10406, NM(123), SITE(3484)); add(t5410, get(element(l_10408, (i_10409 + 1.0)), NM(7), SITE(3485))); }) : get(c2_10406, NM(75), SITE(3486)));
if ((less(x12_10411, a2_10403, 2) || less(x02_10410, b_10404, 3))) {
continue;
}
Value made5_10412 = ({ const Value t5412 = get(element(l_10408, i_10409), NM(66), SITE(3488)); truthy(t5412) ? t5412 : (equal(get(element(l_10408, i_10409), NM(64), SITE(3489)), TX(217)) ? TX(217) : TX(29)); }); Value q2_10413 = ({ const Value t5413 = out10_10405; ({ const Value t5414[] = {Value((-1.0))}; invoke(t5413, NM(53), SITE(3490), t5414, uint32_t(1)); }); });
if (truthy(({ const Value t5416 = ({ const Value t5415 = q2_10413; !truthy(t5415) ? t5415 : Value(equal(get(q2_10413, NM(66), SITE(3491)), made5_10412)); }); !truthy(t5416) ? t5416 : Value(!equal(made5_10412, TX(32))); }))) {
(void)({ const Value t5417 = x12_10411; set(q2_10413, NM(121), t5417, SITE(3492)); t5417; });
} else {
(void)({ const Value t5418 = out10_10405; ({ const Value t5419[] = {made(SHAPE(71), {x02_10410, x12_10411, made5_10412, get(element(l_10408, i_10409), NM(64), SITE(3493)), get(element(l_10408, i_10409), NM(65), SITE(3494))})}; invoke(t5418, NM(2), SITE(3495), t5419, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_10406, NM(75), SITE(3496)), b_10404, 3)) {
break;
}
(void)(c2_10406 = f417(add(get(c2_10406, NM(75), SITE(3497)), Value(1.0)), here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919));
}
} }
return out10_10405;
}
Value w424(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f424(c[0], c[1], find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// bone2 26445
Value f558(Value p_11485, Value T5_11486, Value col_11487, Box* few_11430, Value got_11431, Value c2_11404, bool big3_11417, Value line8_11414, double w_11411) { Globals& G = *now_; 
if (truthy(few_11430->v)) {
return ({ ({ const Value t7791 = got_11431; ({ const Value t7792[] = {listed({p_11485, T5_11486, col_11487, Value(true)})}; invoke(t7791, NM(2), SITE(5378), t7792, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7793 = c2_11404; invoke(t7793, NM(174), SITE(5379), nullptr, uint32_t(0)); });
(void)({ const Value t7794 = p_11485; ({ const Value t7795[] = {Value(function(w559, "", 2, {c2_11404}, 2))}; invoke(t7794, NM(21), SITE(5380), t7795, uint32_t(1)); }); });
if (big3_11417) {
{
(void)({ const Value t7796 = line8_11414; set(c2_11404, NM(173), t7796, SITE(5381)); t7796; });
(void)({ const Value t7797 = add(T5_11486, Value((1.3 * w_11411))); set(c2_11404, NM(177), t7797, SITE(5382)); t7797; });
(void)({ const Value t7798 = c2_11404; invoke(t7798, NM(178), SITE(5383), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7799 = col_11487; set(c2_11404, NM(173), t7799, SITE(5384)); t7799; });
(void)({ const Value t7801 = ({ const Value t7800[] = {T5_11486, Value((1.1 * w_11411))}; call(G.max2_1009, undefined, t7800, uint32_t(2)); }); set(c2_11404, NM(177), t7801, SITE(5385)); t7801; });
(void)({ const Value t7802 = c2_11404; invoke(t7802, NM(178), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
Value w558(const Call& c) { (void)c; Box* few_11430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_11431 = c.fn->held_()[1]; const Value c2_11404 = c.fn->held_()[2]; const bool big3_11417 = truthy(c.fn->held_()[3]); const Value line8_11414 = c.fn->held_()[4]; const double w_11411 = num(c.fn->held_()[5]); return Value(f558(c[0], c[1], c[2], few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411)); }
// cash 27041
Value w621(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
(void)({ double t8392 = (num(x_11580) - 0.02); f579(Value(t8392), y_11581, 0.13, 0.06, ({ const Value t8391[] = {TX(421)}; call(tint4_11572, undefined, t8391, uint32_t(1)); }), undefined, area5_11575); });
return undefined;
}
// put7 29327
Value f739(Value l_12303, Box* c2_12231) { 
for (Walk t11263(l_12303); t11263.next();) { const Value t11264 = listOf(t11263.now()); Value p_12304 = element(t11264, 0.0); Value w_12305 = element(t11264, 1.0);
(void)f676(c2_12231->v, p_12304, w_12305);
}
return undefined;
}
// function 33700
static Sleeper g1015(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13728 = c[0]; 
Value a2_13729 = ({ const Value t15555 = S37_13728; ({ const Value t15556[] = {({ Obj* t15557 = object(12); copyInto(t15557, ({ const Value t15558 = S37_13728; ({ const Value t15559[] = {TX(715)}; invoke(t15558, NM(936), SITE(10011), t15559, uint32_t(1)); }); })); t15557->put(NM(86), TX(1049)); t15557->put(NM(92), TX(1049)); t15557->put(NM(685), TX(362)); t15557->put(NM(677), TX(1049)); t15557->put(NM(697), Value(1.0)); t15557->put(NM(156), TX(525)); t15557->put(NM(98), Value(0.0)); t15557->put(NM(696), Value(0.0)); t15557->put(NM(159), Value(0.0)); t15557->put(NM(95), Value(0.0)); t15557->put(NM(88), Value(0.0)); Value{t15557}; }), TX(730)}; invoke(t15555, NM(947), SITE(10012), t15556, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15560 = a2_13729; ({ const Value t15561[] = {get(S37_13728, NM(7), SITE(10013)), get(S37_13728, NM(133), SITE(10014))}; invoke(t15560, NM(945), SITE(10015), t15561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15562 = a2_13729; ({ const Value t15563[] = {TX(1031), Value(4.0)}; invoke(t15562, NM(949), SITE(10016), t15563, uint32_t(2)); }); })});
(void)({ const Value t15564 = S37_13728; ({ const Value t15565[] = {TX(782), Value((-14.0)), a2_13729}; invoke(t15564, NM(930), SITE(10017), t15565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15566 = a2_13729; ({ const Value t15567[] = {TX(511), Value(1.6)}; invoke(t15566, NM(949), SITE(10018), t15567, uint32_t(2)); }); })});
Value l_13730 = ({ const Value t15568[] = {S37_13728, listed({TX(943), TX(714), TX(762)}), Value(2.0), TX(9)}; call(G.group_1289, undefined, t15568, uint32_t(4)); });
(void)(co_await Each{({ const Value t15569 = S37_13728; ({ Arr* t15570 = array(1); spread(t15570, ({ const Value t15571 = l_13730; ({ const Value t15572[] = {Value(function(w1016, "", 2, {S37_13728}, 2))}; invoke(t15571, NM(16), SITE(10019), t15572, uint32_t(1)); }); })); const Value t15570r = invoke(t15569, NM(285), SITE(10020), t15570->a, uint32_t(t15570->n)); keep(t15570); t15570r; }); })});
(void)({ const Value t15573 = l_13730; ({ const Value t15574[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15573, NM(21), SITE(10021), t15574, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15575 = S37_13728; ({ Arr* t15576 = array(2); t15576->push(({ const Value t15577 = a2_13729; ({ const Value t15578[] = {TX(781), Value(7.0), made(SHAPE(118), {TX(1050)})}; invoke(t15577, NM(949), SITE(10022), t15578, uint32_t(3)); }); })); spread(t15576, ({ const Value t15579 = l_13730; ({ const Value t15580[] = {Value(function(w1018, "", 1, {S37_13728}, 2))}; invoke(t15579, NM(16), SITE(10023), t15580, uint32_t(1)); }); })); const Value t15576r = invoke(t15575, NM(285), SITE(10024), t15576->a, uint32_t(t15576->n)); keep(t15576); t15576r; }); })});
(void)({ const Value t15581 = S37_13728; ({ const Value t15582[] = {TX(836), Value((-14.0)), element(l_13730, 0.0)}; invoke(t15581, NM(930), SITE(10025), t15582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15583 = a2_13729; ({ const Value t15584[] = {TX(965), Value(2.0)}; invoke(t15583, NM(949), SITE(10026), t15584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15585 = S37_13728; ({ Arr* t15586 = array(2); t15586->push(({ const Value t15587 = a2_13729; ({ const Value t15588[] = {Value((-1.0))}; invoke(t15587, NM(951), SITE(10027), t15588, uint32_t(1)); }); })); spread(t15586, ({ const Value t15589 = l_13730; ({ const Value t15590[] = {Value(function(w1019, "", 1, {}, 2))}; invoke(t15589, NM(16), SITE(10028), t15590, uint32_t(1)); }); })); const Value t15586r = invoke(t15585, NM(285), SITE(10029), t15586->a, uint32_t(t15586->n)); keep(t15586); t15586r; }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33852
Value w1035(const Call& c) { (void)c;     Value a2_13773 = c[0]; 
return Value(({ const double t15863 = 0.0; set(a2_13773, NM(476), Value(t15863), SITE(10230)); t15863; }));
}
// function 34007
static Sleeper g1064(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13829 = c[0]; 
Value l_13830 = ({ const Value t16196[] = {S37_13829, listed({TX(39), TX(714)}), Value(3.0)}; call(G.group_1289, undefined, t16196, uint32_t(3)); });
(void)({ const Value t16197 = l_13830; ({ const Value t16198[] = {Value(function(w1065, "", 1, {}, 2))}; invoke(t16197, NM(21), SITE(10471), t16198, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16199 = S37_13829; ({ Arr* t16200 = array(1); spread(t16200, ({ const Value t16201 = l_13830; ({ const Value t16202[] = {Value(function(w1066, "", 2, {S37_13829}, 2))}; invoke(t16201, NM(16), SITE(10472), t16202, uint32_t(1)); }); })); const Value t16200r = invoke(t16199, NM(285), SITE(10473), t16200->a, uint32_t(t16200->n)); keep(t16200); t16200r; }); })});
for (Walk t16203(listed({TX(775), TX(1091), TX(860), TX(1091), TX(279), TX(775), TX(965)})); t16203.next();) { Value p_13834 = t16203.now();
{
Value d_13835 = ({ const Value t16204 = S37_13829; ({ const Value t16205[] = {Value((-1.0)), Value(1.0)}; invoke(t16204, NM(946), SITE(10474), t16205, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16206 = S37_13829; ({ Arr* t16207 = array(1); spread(t16207, ({ const Value t16208 = l_13830; ({ const Value t16209[] = {Value(function(w1067, "", 1, {p_13834, d_13835}, 2))}; invoke(t16208, NM(16), SITE(10475), t16209, uint32_t(1)); }); })); const Value t16207r = invoke(t16206, NM(285), SITE(10476), t16207->a, uint32_t(t16207->n)); keep(t16207); t16207r; }); })});
}
}
(void)(co_await Each{({ const Value t16210 = S37_13829; ({ Arr* t16211 = array(1); spread(t16211, ({ const Value t16212 = l_13830; ({ const Value t16213[] = {Value(function(w1068, "", 1, {}, 2))}; invoke(t16212, NM(16), SITE(10477), t16213, uint32_t(1)); }); })); const Value t16211r = invoke(t16210, NM(285), SITE(10478), t16211->a, uint32_t(t16211->n)); keep(t16211); t16211r; }); })});
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34254
Value w1109(const Call& c) { (void)c;   const Value l_13916 = c.fn->held_()[0];   
return ({ const Value t16749 = l_13916; ({ const Value t16750[] = {Value(function(w1110, "", 1, {}, 2))}; invoke(t16749, NM(319), SITE(10859), t16750, uint32_t(1)); }); });
}
// function 34527
Value w1150(const Call& c) { (void)c;     Value a2_14013 = c[0]; 
return ({ const Value t17391 = a2_14013; ({ const Value t17392[] = {TX(1029), Value(6.0)}; invoke(t17391, NM(949), SITE(11245), t17392, uint32_t(2)); }); });
}
// function 35306
Value w1230(const Call& c) { (void)c;   const Value S37_14206 = c.fn->held_()[0]; const Value s2_14207 = c.fn->held_()[1];  Value a2_14215 = c[0]; 
return (({ Value t19091 = get(get(S37_14206, NM(956), SITE(12416)), NM(886), SITE(12417)); !equal(t19091, ({ 0.0; undefined; })); }) ? ({ const Value t19087 = a2_14215; ({ const Value t19088[] = {made(SHAPE(218), {Value(true)})}; invoke(t19087, NM(465), SITE(12414), t19088, uint32_t(1)); }); }) : ({ const Value t19089 = a2_14215; ({ const Value t19090[] = {s2_14207, made(SHAPE(218), {Value(true)})}; invoke(t19089, NM(951), SITE(12415), t19090, uint32_t(2)); }); }));
}
// function 35372
Value w1238(const Call& c) { (void)c;     Value b_14227 = c[0]; 
return ({ const Value t19197 = TX(1204); set(b_14227, NM(973), t19197, SITE(12507)); t19197; });
}
// function 36337
Value w1356(const Call& c) { (void)c;     Value a2_14521 = c[0]; 
return ({ const Value t21142 = a2_14521; ({ const Value t21143[] = {Value((-1.0))}; invoke(t21142, NM(951), SITE(13787), t21143, uint32_t(1)); }); });
}
// chat 36980
static Sleeper g1423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14736 = c[0]; Value a2_14737 = c[1]; Value b_14738 = c[2]; Value secs2_14739 = c[3]; 
(void)({ const Value t22430 = a2_14737; ({ const Value t22431[] = {b_14738}; invoke(t22430, NM(116), SITE(14611), t22431, uint32_t(1)); }); });
(void)({ const Value t22432 = b_14738; ({ const Value t22433[] = {a2_14737}; invoke(t22432, NM(116), SITE(14612), t22433, uint32_t(1)); }); });
Value t_14740 = secs2_14739; Value who4_14741 = Value(0.0);
while (less(t_14740, Value(0.0), 1)) {
{
Value s2_14742 = ({ const Value t22434 = S37_14736; ({ const Value t22435[] = {Value(2.0), Value(5.0)}; invoke(t22434, NM(140), SITE(14613), t22435, uint32_t(2)); }); });
(void)(t_14740 = Value((num(t_14740) - num(s2_14742))));
const Value t22436 = listOf((truthy(who4_14741) ? listed({a2_14737, b_14738}) : listed({b_14738, a2_14737}))); Value p_14743 = element(t22436, 0.0); Value q2_14744 = element(t22436, 1.0);
(void)(who4_14741 = Value(!truthy(who4_14741)));
(void)({ const Value t22437 = TX(62); set(p_14743, NM(138), t22437, SITE(14614)); t22437; });
(void)({ const Value t22440 = ({ const Value t22438 = S37_14736; ({ const Value t22439[] = {TX(64), TX(997), TX(807), TX(65)}; invoke(t22438, NM(946), SITE(14615), t22439, uint32_t(4)); }); }); set(q2_14744, NM(138), t22440, SITE(14616)); t22440; });
(void)({ const double t22442 = ({ const double t22441 = 0.0; set(q2_14744, NM(147), Value(t22441), SITE(14617)); t22441; }); set(p_14743, NM(147), Value(t22442), SITE(14618)); t22442; });
if (truthy(({ const Value t22443 = S37_14736; ({ const Value t22444[] = {Value(0.18)}; invoke(t22443, NM(236), SITE(14619), t22444, uint32_t(1)); }); }))) {
{
(void)({ const Value t22445 = TX(776); set(q2_14744, NM(138), t22445, SITE(14620)); t22445; });
(void)({ const Value t22446 = S37_14736; ({ const Value t22447[] = {(truthy(get(q2_14744, NM(79), SITE(14621))) ? TX(1090) : TX(777)), Value((-20.0)), q2_14744}; invoke(t22446, NM(930), SITE(14622), t22447, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t22448 = S37_14736; ({ const Value t22449[] = {s2_14742}; invoke(t22448, NM(881), SITE(14623), t22449, uint32_t(1)); }); })});
}
}
(void)({ const Value t22451 = ({ const Value t22450 = TX(65); set(b_14738, NM(138), t22450, SITE(14624)); t22450; }); set(a2_14737, NM(138), t22451, SITE(14625)); t22451; });
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38548
Value w1486(const Call& c) { (void)c;     Value a2_14940 = c[0]; 
return ({ const Value t23697 = a2_14940; ({ const Value t23698[] = {TX(725), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23697, NM(949), SITE(15442), t23698, uint32_t(3)); }); });
}
// fly 40560
Value f1538(Value K_15181, Value g_15182) { Globals& G = *now_; 
const Value t24337 = K_15181; needObject(t24337); Value c2_15183 = get(t24337, NM(154), SITE(15940)); Value PX_15184 = get(t24337, NM(311), SITE(15941)); Value PY_15185 = get(t24337, NM(312), SITE(15942)); Value css12_15186 = get(t24337, NM(248), SITE(15943)); Value mixc17_15187 = get(t24337, NM(249), SITE(15944)); Value L3_15188 = get(t24337, NM(186), SITE(15945)); Value f3_15189 = get(t24337, NM(196), SITE(15946)); Value dz_15190 = get(t24337, NM(300), SITE(15947)); Value time_15191 = get(t24337, NM(148), SITE(15948)); Value q2_15192 = get(g_15182, NM(1016), SITE(15949)); double m3_15193 = (num(f3_15189) / num(add(get(g_15182, NM(133), SITE(15950)), dz_15190))); double air_15194 = (1.0 - std::exp(({ double t24338 = ((-3.912) * num(get(g_15182, NM(133), SITE(15951)))); (t24338 / num(get(get(K_15181, NM(145), SITE(15952)), NM(199), SITE(15953)))); }))); Value col_15195 = Value(function(w1539, "col", 1, {css12_15186, mixc17_15187, L3_15188, Value(air_15194)}, 2));
if (truthy(get(q2_15192, NM(1017), SITE(15954)))) {
{
{ double i_15200 = 0.0;
for (; ({ double t24340 = i_15200; less(Value(t24340), get(g_15182, NM(140), SITE(15955)), 0); }); (i_15200 = (i_15200 + 1.0))) {
{
Value a2_15201 = ({ Value t24341 = get(g_15182, NM(120), SITE(15956)); add(t24341, Value((i_15200 * 2.1))); }); Value x_15202 = ({ const Value t24342[] = {({ Value t24344 = f1540(i_15200, g_15182, q2_15192); add(t24344, Value(({ double t24343 = (std::cos(num(a2_15201)) * num(get(g_15182, NM(115), SITE(15957)))); (t24343 * num(get(g_15182, NM(154), SITE(15958)))); }))); }), get(g_15182, NM(133), SITE(15959))}; call(PX_15184, undefined, t24342, uint32_t(2)); }); Value y_15203 = ({ const Value t24345[] = {({ Value t24349 = get(g_15182, NM(215), SITE(15960)); add(t24349, Value((({ double t24348 = (num(({ const Value t24346[] = {get(g_15182, NM(49), SITE(15961)), Value(i_15200), Value(2.0)}; call(G.hash_228, undefined, t24346, uint32_t(3)); })) - 0.5); (t24348 * num(({ const Value t24347 = get(q2_15192, NM(474), SITE(15962)); truthy(t24347) ? t24347 : Value(0.0); }))); }) * 0.3))); }), get(g_15182, NM(133), SITE(15963))}; call(PY_15185, undefined, t24345, uint32_t(2)); }); Value dir_15204 = (less(get(g_15182, NM(154), SITE(15967)), Value(0.5), 1) ? Value(({ double t24350 = ((((-std::sin(num(a2_15201))) * num(get(g_15182, NM(559), SITE(15964)))) >= 0.0) ? 1.0 : (-1.0)); (t24350 * (less(get(g_15182, NM(139), SITE(15965)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_15182, NM(139), SITE(15966)));
(void)({ const Value t24351 = G.CRAFT_1376; const Value t24352 = element(t24351, get(q2_15192, NM(1017), SITE(15968))); ({ const Value t24353[] = {c2_15183, x_15202, y_15203, Value(m3_15193), dir_15204, made(SHAPE(309), {add(time_15191, Value(i_15200)), col_15195, ({ const Value t24354[] = {({ const Value t24355[] = {({ const Value t24356[] = {get(K_15181, NM(48), SITE(15969)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15187, undefined, t24356, uint32_t(3)); }), get(L3_15188, NM(289), SITE(15970)), Value((air_15194 * 0.8))}; call(mixc17_15187, undefined, t24355, uint32_t(3)); }), Value(0.9)}; call(css12_15186, undefined, t24354, uint32_t(2)); }), get(L3_15188, NM(218), SITE(15971)), Value((num(get(g_15182, NM(154), SITE(15972))) * std::fabs(std::cos(num(a2_15201))))), ({ const Value t24357[] = {get(g_15182, NM(49), SITE(15973)), Value(i_15200), Value(3.0)}; call(G.hash_228, undefined, t24357, uint32_t(3)); }), css12_15186})}; call(t24352, t24351, t24353, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t24358 = c2_15183; invoke(t24358, NM(174), SITE(15974), nullptr, uint32_t(0)); });
double R4_15197 = ({ double t24359 = (num(get(q2_15192, NM(152), SITE(15975))) * m3_15193); (t24359 * (less(get(g_15182, NM(133), SITE(15976)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_15205 = 0.0;
for (; ({ double t24361 = i_15205; less(Value(t24361), get(g_15182, NM(140), SITE(15977)), 0); }); (i_15205 = (i_15205 + 1.0))) {
{
Value x_15206 = undefined; Value y_15207 = undefined; double bank7_15208 = 0.0; Value way3_15209 = get(g_15182, NM(139), SITE(15978));
Value h1_15210 = ({ const Value t24362[] = {get(g_15182, NM(49), SITE(15979)), Value(i_15205)}; call(G.hash_228, undefined, t24362, uint32_t(2)); }); Value h22_15211 = ({ const Value t24363[] = {get(g_15182, NM(49), SITE(15980)), Value(i_15205), Value(2.0)}; call(G.hash_228, undefined, t24363, uint32_t(3)); }); Value t_15212 = ({ Value t24364 = get(g_15182, NM(147), SITE(15981)); add(t24364, Value((num(h22_15211) * 9.0))); });
if (truthy(({ const Value t24365 = get(q2_15192, NM(848), SITE(15982)); truthy(t24365) ? t24365 : get(q2_15192, NM(48), SITE(15983)); }))) {
{
double e_15215 = double(i32((i_15205 + 1.0)) >> (u32(1.0) & 31)); double s2_15216 = (truthy(double(i32(i_15205) & i32(1.0))) ? 1.0 : (-1.0)); double far7_15217 = (truthy(get(q2_15192, NM(48), SITE(15984))) ? i_15205 : e_15215);
(void)(x_15206 = ({ const Value t24366[] = {Value(({ Value t24369 = get(g_15182, NM(108), SITE(15985)); (num(t24369) - ({ double t24368 = ({ double t24367 = ((num(get(g_15182, NM(139), SITE(15986))) * far7_15217) * 2.1); (t24367 * num(get(q2_15192, NM(152), SITE(15987)))); }); (t24368 * (truthy(get(q2_15192, NM(48), SITE(15988))) ? 1.3 : 1.25)); })); })), get(g_15182, NM(133), SITE(15989))}; call(PX_15184, undefined, t24366, uint32_t(2)); }));
(void)(y_15207 = ({ const Value t24370[] = {({ Value t24374 = get(g_15182, NM(215), SITE(15990)); add(t24374, Value((truthy(get(q2_15192, NM(48), SITE(15992))) ? (0.5 * std::sin(({ double t24371 = (num(time_15191) * 0.9); (t24371 - (i_15205 * 0.5)); }))) : ({ double t24373 = ((((s2_15216 * e_15215) * 0.42) * num(get(q2_15192, NM(152), SITE(15991)))) * 1.6); (t24373 + (0.25 * std::sin(({ double t24372 = (num(time_15191) * 0.8); (t24372 + i_15205); })))); })))); }), get(g_15182, NM(133), SITE(15993))}; call(PY_15185, undefined, t24370, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_15192, NM(1019), SITE(15994)))) {
{
Value a2_15218 = ({ Value t24375 = get(g_15182, NM(120), SITE(15995)); add(t24375, Value((num(h1_15210) * 6.0))); });
(void)(x_15206 = ({ const Value t24376[] = {({ Value t24380 = ({ double t24378 = ({ Value t24377 = f1540(i_15205, g_15182, q2_15192); (num(t24377) * (less(get(g_15182, NM(140), SITE(15996)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t24378), (less(get(g_15182, NM(140), SITE(15998)), Value(1.0), 1) ? Value(0.0) : get(g_15182, NM(108), SITE(15997)))); }); add(t24380, Value(({ double t24379 = (std::cos(num(a2_15218)) * num(get(g_15182, NM(115), SITE(15999)))); (t24379 * num(get(g_15182, NM(154), SITE(16000)))); }))); }), get(g_15182, NM(133), SITE(16001))}; call(PX_15184, undefined, t24376, uint32_t(2)); }));
(void)(y_15207 = ({ const Value t24381[] = {({ Value t24384 = ({ Value t24382 = get(g_15182, NM(215), SITE(16002)); add(t24382, Value((i_15205 * 5.0))); }); add(t24384, Value(({ double t24383 = ((std::sin(num(a2_15218)) * num(get(g_15182, NM(115), SITE(16003)))) * 0.16); (t24383 * num(get(g_15182, NM(154), SITE(16004)))); }))); }), get(g_15182, NM(133), SITE(16005))}; call(PY_15185, undefined, t24381, uint32_t(2)); }));
(void)(bank7_15208 = (((-std::sin(num(a2_15218))) * num(get(g_15182, NM(154), SITE(16006)))) * 0.9));
(void)(way3_15209 = ({ const Value t24385[] = {get(g_15182, NM(139), SITE(16007)), Value(({ const double t24386 = ((-std::sin(num(a2_15218))) * num(get(g_15182, NM(559), SITE(16008)))); truthy(t24386) ? t24386 : 0.01; })), get(g_15182, NM(154), SITE(16009))}; call(G.mix3_225, undefined, t24385, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_15192, NM(201), SITE(16010)))) {
{
double a2_15219 = (num(h1_15210) * 6.28); double r_15220 = ({ double t24387 = (std::sqrt(num(h22_15211)) * num(get(q2_15192, NM(474), SITE(16011)))); (t24387 * (1.0 + (0.3 * std::sin((num(get(g_15182, NM(147), SITE(16012))) * 0.5))))); });
(void)(x_15206 = ({ const Value t24388[] = {({ Value t24389 = get(g_15182, NM(108), SITE(16013)); add(t24389, Value(((std::cos((a2_15219 + (num(get(g_15182, NM(147), SITE(16014))) * 0.15))) * r_15220) * 1.5))); }), get(g_15182, NM(133), SITE(16015))}; call(PX_15184, undefined, t24388, uint32_t(2)); }));
(void)(y_15207 = ({ const Value t24390[] = {({ Value t24394 = ({ Value t24391 = get(g_15182, NM(215), SITE(16016)); add(t24391, Value(((std::sin((a2_15219 + (num(get(g_15182, NM(147), SITE(16017))) * 0.15))) * r_15220) * 0.35))); }); add(t24394, Value(({ Value t24393 = get(q2_15192, NM(167), SITE(16018)); (num(t24393) * std::sin(({ double t24392 = (num(get(g_15182, NM(147), SITE(16019))) * 0.6); (t24392 + ((std::cos((a2_15219 + (num(get(g_15182, NM(147), SITE(16020))) * 0.15))) * r_15220) * 0.05)); }))); }))); }), get(g_15182, NM(133), SITE(16021))}; call(PY_15185, undefined, t24390, uint32_t(2)); }));
}
} else {
{
(void)(x_15206 = ({ const Value t24395[] = {({ Value t24396 = f1540(i_15205, g_15182, q2_15192); add(t24396, Value((3.0 * std::sin((num(t_15212) * 0.7))))); }), get(g_15182, NM(133), SITE(16022))}; call(PX_15184, undefined, t24395, uint32_t(2)); }));
(void)(y_15207 = ({ const Value t24397[] = {({ Value t24403 = ({ Value t24400 = get(g_15182, NM(215), SITE(16023)); add(t24400, Value((({ double t24399 = (num(({ const Value t24398[] = {get(g_15182, NM(49), SITE(16024)), Value(i_15205), Value(3.0)}; call(G.hash_228, undefined, t24398, uint32_t(3)); })) - 0.5); (t24399 * num(get(q2_15192, NM(474), SITE(16025)))); }) * 0.35))); }); add(t24403, Value(({ Value t24402 = get(q2_15192, NM(167), SITE(16026)); (num(t24402) * std::sin(((num(t_15212) * num(({ const Value t24401 = get(q2_15192, NM(380), SITE(16027)); truthy(t24401) ? t24401 : Value(0.5); }))) * 1.7))); }))); }), get(g_15182, NM(133), SITE(16028))}; call(PY_15185, undefined, t24397, uint32_t(2)); }));
(void)(bank7_15208 = (truthy(get(q2_15192, NM(380), SITE(16030))) ? (0.5 * std::cos(((num(t_15212) * num(get(q2_15192, NM(380), SITE(16029)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_15213 = (less(get(q2_15192, NM(1020), SITE(16034)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_15192, NM(1020), SITE(16033)), Value(0.0), 2) ? Value(1.0) : ({ const Value t24404[] = {Value(std::sin(({ double t24405 = (num(t_15212) * 0.8); (t24405 + (num(h1_15210) * 6.0)); }))), Value(((num(get(q2_15192, NM(1020), SITE(16031))) * 2.0) - 1.18)), Value(((num(get(q2_15192, NM(1020), SITE(16032))) * 2.0) - 0.82))}; call(G.ease_227, undefined, t24404, uint32_t(3)); }))); bool glide_15214 = less(beats2_15213, Value(0.5), 0);
if ((R4_15197 < 1.6)) {
{
(void)({ const Value t24406 = c2_15183; ({ const Value t24407[] = {Value((num(x_15206) - R4_15197)), Value(({ Value t24408 = y_15207; (num(t24408) - (glide_15214 ? 0.0 : ((std::sin((num(t_15212) * num(get(q2_15192, NM(847), SITE(16035))))) * R4_15197) * 0.5))); }))}; invoke(t24406, NM(181), SITE(16036), t24407, uint32_t(2)); }); });
(void)({ const Value t24409 = c2_15183; ({ const Value t24410[] = {x_15206, y_15207}; invoke(t24409, NM(180), SITE(16037), t24410, uint32_t(2)); }); });
(void)({ const Value t24411 = c2_15183; ({ const Value t24412[] = {add(x_15206, Value(R4_15197)), Value(({ Value t24413 = y_15207; (num(t24413) - (glide_15214 ? 0.0 : ((std::sin((num(t_15212) * num(get(q2_15192, NM(847), SITE(16038))))) * R4_15197) * 0.5))); }))}; invoke(t24411, NM(180), SITE(16039), t24412, uint32_t(2)); }); });
}
} else {
(void)({ Value t24415 = x_15206; Value t24416 = y_15207; double t24417 = (num(t_15212) * num(({ const Value t24414 = get(q2_15192, NM(847), SITE(16040)); truthy(t24414) ? t24414 : Value(16.0); }))); double t24418 = bank7_15208; Value t24419 = get(q2_15192, NM(608), SITE(16041)); Value t24420 = way3_15209; f765(c2_15183, t24415, t24416, Value(R4_15197), Value(t24417), beats2_15213, Value(t24418), t24419, t24420, get(q2_15192, NM(1021), SITE(16042))); });
}
}
} }
(void)({ const Value t24422 = ({ const Value t24421 = f1539(get(q2_15192, NM(188), SITE(16043)), css12_15186, mixc17_15187, L3_15188, air_15194); set(c2_15183, NM(25), t24421, SITE(16044)); t24421; }); set(c2_15183, NM(173), t24422, SITE(16045)); t24422; });
if ((R4_15197 > 3.0)) {
(void)({ const Value t24423 = c2_15183; invoke(t24423, NM(176), SITE(16046), nullptr, uint32_t(0)); });
}
(void)({ const Value t24426 = ((R4_15197 > 3.0) ? ({ const Value t24424[] = {Value((R4_15197 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_224, undefined, t24424, uint32_t(3)); }) : ({ const Value t24425[] = {Value((R4_15197 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_224, undefined, t24425, uint32_t(3)); })); set(c2_15183, NM(177), t24426, SITE(16047)); t24426; });
(void)({ const Value t24428 = ({ const Value t24427 = TX(86); set(c2_15183, NM(171), t24427, SITE(16048)); t24427; }); set(c2_15183, NM(172), t24428, SITE(16049)); t24428; });
(void)({ const Value t24429 = c2_15183; invoke(t24429, NM(178), SITE(16050), nullptr, uint32_t(0)); });
(void)({ const Value t24430 = TX(706); set(c2_15183, NM(172), t24430, SITE(16051)); t24430; });
(void)({ const Value t24431 = TX(1396); set(c2_15183, NM(171), t24431, SITE(16052)); t24431; });
return undefined;
}
// horn3 41333
Value f1550(Value c2_15221, Value q2_15227, double turn5_15246) { 
(void)({ const Value t24625 = c2_15221; invoke(t24625, NM(31), SITE(16208), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24626 = get(q2_15227, NM(1032), SITE(16209)); !truthy(t24626) ? t24626 : Value((turn5_15246 < (-0.8))); }))) {
{
(void)({ const Value t24627 = c2_15221; ({ Arr* t24628 = array(1); spread(t24628, get(q2_15227, NM(1032), SITE(16210))); const Value t24628r = invoke(t24627, NM(195), SITE(16211), t24628->a, uint32_t(t24628->n)); keep(t24628); t24628r; }); });
(void)({ const Value t24629 = c2_15221; ({ const Value t24630[] = {Value((0.62 * ((-turn5_15246) - 0.8)))}; invoke(t24629, NM(583), SITE(16212), t24630, uint32_t(1)); }); });
(void)({ const Value t24631 = c2_15221; ({ const Value t24632[] = {Value((-num(element(get(q2_15227, NM(1032), SITE(16213)), 0.0)))), Value((-num(element(get(q2_15227, NM(1032), SITE(16214)), 1.0))))}; invoke(t24631, NM(195), SITE(16215), t24632, uint32_t(2)); }); });
}
}
(void)({ const Value t24633 = c2_15221; ({ const Value t24634[] = {get(q2_15227, NM(815), SITE(16216))}; invoke(t24633, NM(178), SITE(16217), t24634, uint32_t(1)); }); });
(void)({ const Value t24635 = c2_15221; invoke(t24635, NM(38), SITE(16218), nullptr, uint32_t(0)); });
return undefined;
}
// function 42127
Value w1572(const Call& c) { (void)c;     Value f3_15468 = c[0]; 
return ({ const Value t25167 = get(f3_15468, NM(261), SITE(16722)); ({ const Value t25168[] = {Value(function(w1573, "", 1, {f3_15468}, 2))}; invoke(t25167, NM(16), SITE(16723), t25168, uint32_t(1)); }); });
}
// is 49761
Value f1773(Value k_17384, Value R4_17350) { 
return (truthy(get(R4_17350, NM(1212), SITE(19317))) ? ({ const Value t29516 = R4_17350; ({ const Value t29517[] = {k_17384}; invoke(t29516, NM(1212), SITE(19316), t29517, uint32_t(1)); }); }) : Value((truthy(element(R4_17350, k_17384)) ? 1.0 : 0.0)));
}
// still12 50287
double f1780(Value X_17468, Value z_17469, Value kind3_17470, Value calm2_17452, Value stay_17442) { Globals& G = *now_; 
double k_17471 = 1.0;
for (Walk t29654(calm2_17452); t29654.next();) { const Value t29655 = listOf(t29654.now()); Value x_17472 = element(t29655, 0.0); Value half5_17473 = element(t29655, 1.0); Value Z6_17474 = element(t29655, 2.0); Value on13_17475 = element(t29655, 3.0);
(void)(k_17471 = ({ double t29660 = k_17471; (t29660 * (1.0 - ({ double t29659 = ({ double t29657 = (num(on13_17475) * ((equal(kind3_17470, TX(1654)) && !truthy(({ const Value t29656 = stay_17442; !truthy(t29656) ? t29656 : Value(less(z_17469, Value((num(Z6_17474) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29657 * std::exp((-Jpow(((num(X_17468) - num(x_17472)) / num(half5_17473)), 4.0)))); }); (t29659 * num((truthy(stay_17442) ? Value(1.0) : ({ const Value t29658[] = {z_17469, Value((num(Z6_17474) * 0.22)), Value((num(Z6_17474) * 0.42))}; call(G.ease_227, undefined, t29658, uint32_t(3)); })))); }))); }));
}
return k_17471;
}
// grow3 54672
Value f1874(double i_18224, Value sd_18205, double n3_18177, Value G17_18204, Value world_18187, Value RG_18195, Value z_18178, Value z2_18179, Value land2_18188, Value seaNow_18202, Value rill_18203) { Globals& G = *now_; 
double X_18225 = (num(add(Value(i_18224), ({ const Value t31021[] = {sd_18205, Value((1200.0 + n3_18177)), Value(i_18224)}; call(G.hash_228, undefined, t31021, uint32_t(3)); }))) * num(G17_18204)); const Value t31024 = listOf(({ const Value t31022 = world_18187; ({ const Value t31023[] = {Value(X_18225)}; invoke(t31022, NM(416), SITE(20250), t31023, uint32_t(1)); }); })); Value ka_18226 = element(t31024, 0.0); Value kb_18227 = element(t31024, 1.0); Value t_18228 = element(t31024, 2.0); Value R4_18229 = element(RG_18195, (less(({ const Value t31025[] = {sd_18205, Value((1220.0 + n3_18177)), Value(i_18224)}; call(G.hash_228, undefined, t31025, uint32_t(3)); }), t_18228, 0) ? kb_18227 : ka_18226));
if (truthy(({ const Value t31026 = get(R4_18229, NM(124), SITE(20251)); truthy(t31026) ? t31026 : get(R4_18229, NM(900), SITE(20252)); }))) {
return null;
}
double u_18230 = (0.06 + (0.88 * num(({ const Value t31027[] = {sd_18205, Value((1240.0 + n3_18177)), Value(i_18224)}; call(G.hash_228, undefined, t31027, uint32_t(3)); })))); Value zz_18231 = ({ const Value t31028[] = {z_18178, z2_18179, Value(u_18230)}; call(G.mix3_225, undefined, t31028, uint32_t(3)); });
if (truthy(({ const Value t31033 = ({ const Value t31029 = get(land2_18188, NM(349), SITE(20253)); ({ const Value t31030[] = {Value(X_18225), zz_18231}; invoke(t31029, NM(508), SITE(20254), t31030, uint32_t(2)); }); }); truthy(t31033) ? t31033 : Value(less(({ const Value t31031 = land2_18188; ({ const Value t31032[] = {Value(X_18225), zz_18231}; invoke(t31031, NM(321), SITE(20255), t31032, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_18233 = ({ const Value t31034 = land2_18188; ({ const Value t31035[] = {Value(X_18225), z_18178}; invoke(t31034, NM(53), SITE(20256), t31035, uint32_t(2)); }); }); Value h22_18234 = f1875(X_18225, z2_18179, world_18187, land2_18188);
if (truthy(({ const Value t31038 = ({ const Value t31036 = seaNow_18202; !truthy(t31036) ? t31036 : Value((Jmin(num(h1_18233), num(h22_18234)) < 2.0)); }); truthy(t31038) ? t31038 : ({ const Value t31037 = rill_18203; !truthy(t31037) ? t31037 : Value(less(Value(Jmin(num(h1_18233), num(h22_18234))), add(rill_18203, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_18235 = ({ const Value t31039[] = {R4_18229}; call(G.bears_1786, undefined, t31039, uint32_t(1)); }); Value r_18236 = ({ const Value t31040[] = {sd_18205, Value((1260.0 + n3_18177)), Value(i_18224)}; call(G.hash_228, undefined, t31040, uint32_t(3)); }); Value k_18237 = (less(r_18236, element(q2_18235, 0.0), 0) ? TX(1793) : (less(r_18236, ({ Value t31046 = element(q2_18235, 0.0); add(t31046, element(q2_18235, 1.0)); }), 0) ? TX(93) : (less(r_18236, ({ Value t31045 = ({ Value t31044 = element(q2_18235, 0.0); add(t31044, element(q2_18235, 1.0)); }); add(t31045, element(q2_18235, 2.0)); }), 0) ? TX(1794) : (less(r_18236, ({ Value t31043 = ({ Value t31042 = ({ Value t31041 = element(q2_18235, 0.0); add(t31041, element(q2_18235, 1.0)); }); add(t31042, element(q2_18235, 2.0)); }); add(t31043, element(q2_18235, 3.0)); }), 0) ? TX(175) : null)))); double W9_18238 = (5.0 + (15.0 * Jpow(num(({ const Value t31047[] = {sd_18205, Value((1280.0 + n3_18177)), Value(i_18224)}; call(G.hash_228, undefined, t31047, uint32_t(3)); })), 2.0))); Value e_18239 = ({ const Value t31048 = land2_18188; ({ const Value t31049[] = {Value((X_18225 + W9_18238)), z_18178}; invoke(t31048, NM(53), SITE(20257), t31049, uint32_t(2)); }); }); Value e2_18240 = f1875((X_18225 + W9_18238), z2_18179, world_18187, land2_18188);
return made(SHAPE(361), {Value(X_18225), Value(u_18230), zz_18231, listed({h1_18233, h22_18234}), listed({e_18239, e2_18240}), k_18237, Value(W9_18238), Value((less(({ const Value t31050[] = {sd_18205, Value(1300.0), Value(((X_18225 / 60.0) + (n3_18177 * 5.0)))}; call(G.noise_229, undefined, t31050, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t31051[] = {sd_18205, Value((1310.0 + n3_18177)), Value(i_18224)}; call(G.hash_228, undefined, t31051, uint32_t(3)); }), Value(i_18224)});
}
// function 55079
Value w1903(const Call& c) { (void)c;   const Value m3_18403 = c.fn->held_()[0];  Value v_18409 = c[0]; Value i_18410 = c[1]; 
return Value(((num(v_18409) * Jround((num(element(get(m3_18403, NM(196), SITE(20532)), i_18410)) * 24.0))) / 24.0));
}
// some2 55304
Value f1932(Value f3_18640, bool uniform_18560, Value Q5_18551, Value M7_18552) { 
return (uniform_18560 ? ({ const Value t31702[] = {element(Q5_18551, 0.0)}; call(f3_18640, undefined, t31702, uint32_t(1)); }) : ({ const Value t31703 = Q5_18551; ({ const Value t31704[] = {Value(function(w1933, "", 2, {M7_18552, f3_18640}, 2))}; invoke(t31703, NM(55), SITE(20734), t31704, uint32_t(1)); }); }));
}
// function 60150
Value w2407(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19546 = num(c.fn->held_()[2]); const Value A3_19552 = c.fn->held_()[3]; Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19414 = c.fn->held_()[5]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_19550 = c.fn->held_()[8]; const Value V4_19551 = c.fn->held_()[9]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22183 = c[0]; Value k2_22184 = c[1]; 
return ({ const Value t40330 = c2_19412->v; const Value t40331 = element(t40330, (truthy(k2_22184) ? TX(106) : TX(107))); ({ Arr* t40332 = array(1); spread(t40332, f2405(i_22183, X02_19547, dX_19546, A3_19552, seaNow_19537, world_19414, PX_19448, PY_19449, P15_19550, V4_19551, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); const Value t40332r = call(t40331, t40330, t40332->a, uint32_t(t40332->n)); keep(t40332); t40332r; }); });
}
// put7 66567
Value f2564(Value up6_23152, Value c2_23145, Value low9_23153, Value css12_23146, Value K_23144, Value mid5_23154) { 
if (less(lengthOf(up6_23152, SITE(27067)), Value(2.0), 1)) {
{
(void)({ const Value t42284 = c2_23145; invoke(t42284, NM(174), SITE(27068), nullptr, uint32_t(0)); });
(void)({ const Value t42285 = up6_23152; ({ const Value t42286[] = {Value(function(w2565, "", 2, {c2_23145}, 2))}; invoke(t42285, NM(21), SITE(27069), t42286, uint32_t(1)); }); });
for (Walk t42287(({ const Value t42290 = ({ const Value t42289 = low9_23153; invoke(t42289, NM(226), SITE(27070), nullptr, uint32_t(0)); }); invoke(t42290, NM(216), SITE(27071), nullptr, uint32_t(0)); })); t42287.next();) { const Value t42288 = listOf(t42287.now()); Value x_23159 = element(t42288, 0.0); Value y_23160 = element(t42288, 1.0);
(void)({ const Value t42291 = c2_23145; ({ const Value t42292[] = {x_23159, y_23160}; invoke(t42291, NM(180), SITE(27072), t42292, uint32_t(2)); }); });
}
(void)({ const Value t42293 = c2_23145; invoke(t42293, NM(179), SITE(27073), nullptr, uint32_t(0)); });
(void)({ const Value t42301 = ({ const Value t42294[] = {({ const Value t42295 = K_23144; ({ const Value t42296[] = {Value(600.0), ({ const Value t42297 = K_23144; ({ const Value t42298[] = {({ const Value t42299 = get(K_23144, NM(186), SITE(27074)); ({ const Value t42300[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t42299, NM(282), SITE(27075), t42300, uint32_t(1)); }); }), Value(0.8)}; invoke(t42297, NM(296), SITE(27076), t42298, uint32_t(2)); }); })}; invoke(t42295, NM(299), SITE(27077), t42296, uint32_t(2)); }); }), Value(0.9)}; call(css12_23146, undefined, t42294, uint32_t(2)); }); set(c2_23145, NM(25), t42301, SITE(27078)); t42301; });
(void)({ const Value t42302 = c2_23145; invoke(t42302, NM(176), SITE(27079), nullptr, uint32_t(0)); });
(void)({ const Value t42303 = c2_23145; invoke(t42303, NM(174), SITE(27080), nullptr, uint32_t(0)); });
(void)({ const Value t42304 = mid5_23154; ({ const Value t42305[] = {Value(function(w2566, "", 2, {c2_23145}, 2))}; invoke(t42304, NM(21), SITE(27081), t42305, uint32_t(1)); }); });
(void)({ const Value t42311 = ({ const Value t42306[] = {({ const Value t42307 = K_23144; ({ const Value t42308[] = {Value(600.0), ({ const Value t42309 = get(K_23144, NM(186), SITE(27082)); ({ const Value t42310[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t42309, NM(282), SITE(27083), t42310, uint32_t(1)); }); })}; invoke(t42307, NM(299), SITE(27084), t42308, uint32_t(2)); }); }), Value(0.5)}; call(css12_23146, undefined, t42306, uint32_t(2)); }); set(c2_23145, NM(173), t42311, SITE(27085)); t42311; });
(void)({ const double t42312 = 0.9; set(c2_23145, NM(177), Value(t42312), SITE(27086)); t42312; });
(void)({ const Value t42313 = c2_23145; invoke(t42313, NM(178), SITE(27087), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42316 = ({ const double t42315 = ({ const double t42314 = 0.0; set(mid5_23154, NM(54), Value(t42314), SITE(27088)); t42314; }); set(low9_23153, NM(54), Value(t42315), SITE(27089)); t42315; }); set(up6_23152, NM(54), Value(t42316), SITE(27090)); t42316; });
return undefined;
}
// function 66576
Value w2566(const Call& c) { (void)c;   const Value c2_23145 = c.fn->held_()[0];  const Value t42321 = listOf(c[0]); Value x_23161 = element(t42321, 0.0); Value y_23162 = element(t42321, 1.0); Value e_23163 = c[1]; 
return ({ const Value t42322 = c2_23145; const Value t42323 = element(t42322, (truthy(e_23163) ? TX(106) : TX(107))); ({ const Value t42324[] = {x_23161, y_23162}; call(t42323, t42322, t42324, uint32_t(2)); }); });
}
// h4 66796
Value f2590(double q2_23401, Value K_23384, Value o_23388) { Globals& G = *now_; 
return ({ const Value t42682[] = {get(get(K_23384, NM(144), SITE(27320)), NM(131), SITE(27321)), Value((763.0 + q2_23401)), get(o_23388, NM(135), SITE(27322)), get(o_23388, NM(140), SITE(27323))}; call(G.hash_228, undefined, t42682, uint32_t(4)); });
}
// function 73402
Value w2725(const Call& c) { (void)c;   const Value T5_24253 = c.fn->held_()[0];  Value o_24260 = c[0]; 
return ({ const Value t44627 = T5_24253; ({ const Value t44628[] = {o_24260}; invoke(t44627, NM(176), SITE(28492), t44628, uint32_t(1)); }); });
}
// lo 75780
Value f2808(double X_24880, Value PY_24864, Value land2_24862, Value n3_24849, Value K_24848, double dx2_24870, Value z2_24867) { 
return ({ const Value t45925[] = {({ Value t45929 = get(({ Value t45926 = get(land2_24862, NM(641), SITE(29318)); element(t45926, add(n3_24849, Value(1.0))); }), NM(197), SITE(29319)); element(t45929, ({ const Value t45927 = land2_24862; ({ const Value t45928[] = {add(n3_24849, Value(1.0)), get(K_24848, NM(196), SITE(29320)), Value(Jround((X_24880 / dx2_24870)))}; invoke(t45927, NM(1404), SITE(29321), t45928, uint32_t(3)); }); })); }), z2_24867}; call(PY_24864, undefined, t45925, uint32_t(2)); });
}
// function 79922
Value w2941(const Call& c) { (void)c;     Value q2_26069 = c[0]; 
return ({ const Value t48521 = get(q2_26069, NM(1599), SITE(30786)); truthy(t48521) ? t48521 : Value(0.0); });
}
// lit7 80047
Value f2953(Value v_26191, Value mixc17_26160, Value tone3_26162, Value z_26151, Value L3_26161) { 
return ({ const Value t48692[] = {({ const Value t48693[] = {z_26151, ({ const Value t48694 = L3_26161; ({ const Value t48695[] = {v_26191}; invoke(t48694, NM(282), SITE(30883), t48695, uint32_t(1)); }); })}; call(tone3_26162, undefined, t48693, uint32_t(2)); }), get(L3_26161, NM(78), SITE(30884)), Value((0.1 + (0.34 * (1.0 - num(get(L3_26161, NM(278), SITE(30885)))))))}; call(mixc17_26160, undefined, t48692, uint32_t(3)); });
}
// fronts9 80338
Value f2983(Value K_26439) { Globals& G = *now_; 
Value t_26440 = ({ const Value t49261 = get(K_26439, NM(212), SITE(31130)); ({ const Value t49262[] = {Value(function(w2984, "", 1, {K_26439}, 2))}; invoke(t49261, NM(370), SITE(31131), t49262, uint32_t(1)); }); }); Value look7_26441 = ({ const Value t49266 = t_26440; !truthy(t49266) ? t49266 : get(get(({ const Value t49263 = get(K_26439, NM(144), SITE(31132)); ({ const Value t49264[] = {Value((num(({ Value t49265 = get(t_26440, NM(77), SITE(31133)); add(t49265, get(t_26440, NM(75), SITE(31134))); })) / 2.0))}; invoke(t49263, NM(112), SITE(31135), t49264, uint32_t(1)); }); }), NM(115), SITE(31136)), NM(116), SITE(31137)); });
if (equal(look7_26441, TX(2081))) {
(void)f2974(K_26439, 7.4, G.medinahouse_6673, 0.95, G.ROOM6_2565);
} else {
if (equal(look7_26441, TX(2082))) {
(void)f2974(K_26439, 8.2, G.coralhouse_6674, 0.94, G.ROOM6_2565);
} else {
if (equal(look7_26441, TX(178))) {
(void)f2974(K_26439, 25.0, G.cityblock_6675, 0.97, G.ROOM6_2565);
} else {
if (equal(look7_26441, TX(2030))) {
(void)f2974(K_26439, 10.4, G.bazaar_6635, 0.97, G.ROOM6_2565);
} else {
if (equal(look7_26441, TX(2031))) {
(void)f2974(K_26439, 8.6, G.clayhouse_6677, 0.95, G.ROOM6_2565);
} else {
(void)({ const Value t49267 = G.view4_2387; ({ const Value t49268[] = {K_26439}; invoke(t49267, NM(1391), SITE(31138), t49268, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2983(const Call& c) { (void)c;  return Value(f2983(c[0])); }
// r 88622
Value f3092(double n3_27522, double i_27506) { Globals& G = *now_; 
return ({ const Value t51650[] = {Value(i_27506), Value(n3_27522), Value(91.0)}; call(G.hash_228, undefined, t51650, uint32_t(3)); });
}
// function 94185
Value w3386(const Call& c) { (void)c;   const Value K_29564 = c.fn->held_()[0]; const Value w_29573 = c.fn->held_()[1];   
return f3398(K_29564, w_29573);
}
// lockhouse 95207
Value f3416(Value K_29762, Value B13_29763, Value look7_29764, Value P15_29765, Value warm16_29766, Value i_29767, Value WC2_29768) { Globals& G = *now_; 
const Value t56798 = K_29762; needObject(t56798); Value c2_29769 = get(t56798, NM(154), SITE(35703)); Value L3_29770 = get(t56798, NM(186), SITE(35704)); const Value t56799 = WC2_29768; needObject(t56799); Value a2_29771 = get(t56799, NM(120), SITE(35705)); Value b_29772 = get(t56799, NM(121), SITE(35706)); Value m3_29773 = get(B13_29763, NM(250), SITE(35707)); Value n3_29774 = get(L3_29770, NM(218), SITE(35708)); Value state4_29775 = ({ const Value t56800[] = {K_29762, i_29767}; call(G.doors_3076, undefined, t56800, uint32_t(2)); }); double H6_29776 = 2.75;
for (Walk t56801(listed({add(a2_29771, Value(0.5)), Value((num(b_29772) - 0.5))})); t56801.next();) { Value x_29778 = t56801.now();
(void)({ const Value t56802 = B13_29763; ({ const Value t56803[] = {Value((num(x_29778) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t56804[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_29765, undefined, t56804, uint32_t(1)); })}; invoke(t56802, NM(229), SITE(35709), t56803, uint32_t(5)); }); });
}
(void)({ const Value t56805 = B13_29763; ({ const Value t56806[] = {listed({listed({add(a2_29771, Value(0.2)), Value(0.24)}), listed({a2_29771, Value(0.6)}), listed({a2_29771, Value(2.2)}), listed({add(a2_29771, Value(0.3)), Value((H6_29776 - 0.1))}), listed({Value((num(b_29772) - 0.3)), Value((H6_29776 - 0.1))}), listed({b_29772, Value(2.2)}), listed({b_29772, Value(0.6)}), listed({Value((num(b_29772) - 0.2)), Value(0.24)})}), ({ const Value t56807[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_29765, undefined, t56807, uint32_t(1)); })}; invoke(t56805, NM(293), SITE(35710), t56806, uint32_t(2)); }); });
(void)({ const Value t56808 = B13_29763; ({ const Value t56809[] = {a2_29771, Value(0.24), Value((num(b_29772) - num(a2_29771))), Value(0.4), ({ const Value t56810[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_29765, undefined, t56810, uint32_t(1)); }), Value(false)}; invoke(t56808, NM(229), SITE(35711), t56809, uint32_t(6)); }); });
(void)({ const Value t56811 = B13_29763; ({ const Value t56812[] = {add(a2_29771, Value(0.02)), Value(1.98), Value(((num(b_29772) - num(a2_29771)) - 0.04)), Value(0.13), ({ const Value t56813[] = {get(look7_29764, NM(595), SITE(35712))}; call(P15_29765, undefined, t56813, uint32_t(1)); }), Value(false)}; invoke(t56811, NM(229), SITE(35713), t56812, uint32_t(6)); }); });
(void)({ const Value t56814 = B13_29763; ({ const Value t56815[] = {({ const Value t56816 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t56817[] = {Value(function(w3417, "", 1, {a2_29771, b_29772, Value(H6_29776)}, 2))}; invoke(t56816, NM(16), SITE(35714), t56817, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t56814, NM(261), SITE(35715), t56815, uint32_t(3)); }); });
double N8_29777 = 11.0;
(void)({ const Value t56818[] = {B13_29763, P15_29765, ({ const Value t56819 = global(NM(169), SITE(35716)); ({ const Value t56820[] = {made(SHAPE(12), {Value(N8_29777)}), Value(function(w3418, "", 2, {Value(N8_29777), a2_29771, b_29772, Value(H6_29776)}, 2))}; invoke(t56819, NM(125), SITE(35717), t56820, uint32_t(2)); }); }), Value(0.62), ({ const Value t56821 = get(i_29767, NM(131), SITE(35718)); truthy(t56821) ? t56821 : Value(1.0); })}; call(G.sacks_3075, undefined, t56818, uint32_t(5)); });
for (Walk t56822(listed({listed({Value((num(get(WC2_29768, NM(886), SITE(35719))) - 0.5)), Value(0.0)}), listed({add(get(WC2_29768, NM(886), SITE(35720)), Value(1.6)), Value(1.0)})})); t56822.next();) { const Value t56823 = listOf(t56822.now()); Value x_29783 = element(t56823, 0.0); Value who4_29784 = element(t56823, 1.0);
{
const Value t56825 = listOf(({ const Value t56824[] = {add(x_29783, Value(0.5))}; call(state4_29775, undefined, t56824, uint32_t(1)); })); Value open11_29785 = element(t56825, 0.0); Value busy3_29786 = element(t56825, 1.0); double r_29787 = 0.16;
(void)({ const Value t56826 = B13_29763; ({ const Value t56827[] = {f3419(0.1, 0.02, 2.24, x_29783, r_29787), ({ const Value t56828[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_29765, undefined, t56828, uint32_t(1)); })}; invoke(t56826, NM(293), SITE(35721), t56827, uint32_t(2)); }); });
(void)({ const Value t56829 = B13_29763; ({ const Value t56830[] = {f3419(0.0, 0.06, 2.14, x_29783, r_29787), (less(open11_29785, Value(0.02), 1) ? ({ const Value t56831 = K_29762; ({ const Value t56832[] = {({ const Value t56833[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_29765, undefined, t56833, uint32_t(1)); }), G.WARM22_3070, Value(0.5)}; invoke(t56831, NM(249), SITE(35722), t56832, uint32_t(3)); }); }) : ({ const Value t56834[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_29765, undefined, t56834, uint32_t(1)); }))}; invoke(t56829, NM(293), SITE(35723), t56830, uint32_t(2)); }); });
if (less(open11_29785, Value(0.02), 1)) {
{
(void)({ const Value t56835 = B13_29763; ({ const Value t56836[] = {listed({listed({listed({add(x_29783, Value(0.16)), Value(0.5)}), listed({add(x_29783, Value(0.16)), Value(1.7)})}), listed({listed({add(x_29783, Value(0.84)), Value(0.5)}), listed({add(x_29783, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t56835, NM(261), SITE(35724), t56836, uint32_t(3)); }); });
(void)({ const Value t56837 = B13_29763; ({ const Value t56838[] = {add(x_29783, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t56839[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_29765, undefined, t56839, uint32_t(1)); }), Value(false)}; invoke(t56837, NM(229), SITE(35725), t56838, uint32_t(6)); }); });
}
}
double w_29789 = (1.0 - num(open11_29785));
if ((w_29789 > 0.03)) {
{
(void)({ const Value t56840 = B13_29763; ({ const Value t56841[] = {listed({listed({add(x_29783, open11_29785), Value(0.06)}), listed({add(x_29783, open11_29785), Value((2.14 - (less(open11_29785, Value(0.1), 0) ? r_29787 : 0.0)))}), listed({add(add(x_29783, open11_29785), Value(Jmin(r_29787, (w_29789 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_29783, Value(1.0))) - Jmin(r_29787, (w_29789 * 0.4)))), Value(2.14)}), listed({add(x_29783, Value(1.0)), Value((2.14 - r_29787))}), listed({add(x_29783, Value(1.0)), Value(0.06)})}), ({ const Value t56842[] = {(truthy(who4_29784) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_29765, undefined, t56842, uint32_t(1)); })}; invoke(t56840, NM(293), SITE(35726), t56841, uint32_t(2)); }); });
if ((w_29789 > 0.6)) {
{
Value X2_29796 = add(add(x_29783, open11_29785), Value((w_29789 / 2.0)));
(void)({ const Value t56843 = B13_29763; ({ const Value t56844[] = {X2_29796, Value(1.56), Value(0.15), ({ const Value t56845 = K_29762; ({ const Value t56846[] = {({ const Value t56847 = K_29762; ({ const Value t56848[] = {({ const Value t56849[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_29765, undefined, t56849, uint32_t(1)); }), G.WARM22_3070, Value((0.35 + (0.6 * num(n3_29774))))}; invoke(t56847, NM(249), SITE(35727), t56848, uint32_t(3)); }); })}; invoke(t56845, NM(248), SITE(35728), t56846, uint32_t(1)); }); })}; invoke(t56843, NM(246), SITE(35729), t56844, uint32_t(4)); }); });
(void)({ const Value t56850 = B13_29763; ({ const Value t56851[] = {X2_29796, Value(0.98), Value(0.075), ({ const Value t56852 = K_29762; ({ const Value t56853[] = {G.WHITE22_3072, Value(0.9)}; invoke(t56852, NM(248), SITE(35730), t56853, uint32_t(2)); }); })}; invoke(t56850, NM(246), SITE(35731), t56851, uint32_t(4)); }); });
(void)({ const Value t56854 = B13_29763; ({ const Value t56855[] = {(truthy(who4_29784) ? listed({listed({X2_29796, Value(0.9)}), listed({Value((num(X2_29796) - 0.15)), Value(0.52)}), listed({add(X2_29796, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_29796) - 0.12)), Value(0.88)}), listed({add(X2_29796, Value(0.12)), Value(0.88)}), listed({add(X2_29796, Value(0.07)), Value(0.52)}), listed({Value((num(X2_29796) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t56854, NM(293), SITE(35732), t56855, uint32_t(3)); }); });
}
}
}
}
Value X_29790 = ({ const Value t56856 = B13_29763; ({ const Value t56857[] = {add(x_29783, Value(0.5))}; invoke(t56856, NM(108), SITE(35733), t56857, uint32_t(1)); }); }); Value Y_29791 = ({ const Value t56858 = B13_29763; ({ const Value t56859[] = {Value(2.34), x_29783}; invoke(t56858, NM(256), SITE(35734), t56859, uint32_t(2)); }); }); Value q2_29792 = (truthy(busy3_29786) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t56862 = ({ const Value t56860 = K_29762; ({ const Value t56861[] = {q2_29792}; invoke(t56860, NM(248), SITE(35735), t56861, uint32_t(1)); }); }); set(c2_29769, NM(25), t56862, SITE(35736)); t56862; });
(void)({ const Value t56863 = c2_29769; ({ const Value t56864[] = {Value((num(X_29790) - (0.16 * num(m3_29773)))), Value((num(Y_29791) - (0.04 * num(m3_29773)))), Value((0.32 * num(m3_29773))), Value(Jmax(1.6, (0.07 * num(m3_29773))))}; invoke(t56863, NM(44), SITE(35737), t56864, uint32_t(4)); }); });
if (less(n3_29774, Value(0.02), 1)) {
(void)({ const Value t56865[] = {K_29762, X_29790, Y_29791, Value((0.8 * num(m3_29773))), q2_29792, Value((0.32 * num(n3_29774)))}; call(G.glowAt_3074, undefined, t56865, uint32_t(6)); });
}
}
}
for (Walk t56866(listed({add(a2_29771, Value(0.34)), Value((num(b_29772) - 0.98))})); t56866.next();) { Value x_29797 = t56866.now();
{
(void)({ const Value t56867 = B13_29763; ({ const Value t56868[] = {x_29797, Value(1.14), Value(0.62), Value(0.62), ({ const Value t56869 = K_29762; ({ const Value t56870[] = {({ const Value t56871 = K_29762; ({ const Value t56872[] = {({ const Value t56873[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_29765, undefined, t56873, uint32_t(1)); }), G.WARM22_3070, Value((0.16 + (0.7 * num(n3_29774))))}; invoke(t56871, NM(249), SITE(35738), t56872, uint32_t(3)); }); })}; invoke(t56869, NM(248), SITE(35739), t56870, uint32_t(1)); }); })}; invoke(t56867, NM(229), SITE(35740), t56868, uint32_t(5)); }); });
(void)({ const Value t56874 = B13_29763; ({ const Value t56875[] = {listed({listed({listed({add(x_29797, Value(0.31)), Value(1.14)}), listed({add(x_29797, Value(0.31)), Value(1.76)})})})}; invoke(t56874, NM(261), SITE(35741), t56875, uint32_t(1)); }); });
if (less(n3_29774, Value(0.02), 1)) {
(void)({ const Value t56876[] = {K_29762, ({ const Value t56877 = B13_29763; ({ const Value t56878[] = {add(x_29797, Value(0.31))}; invoke(t56877, NM(108), SITE(35742), t56878, uint32_t(1)); }); }), ({ const Value t56879 = B13_29763; ({ const Value t56880[] = {Value(1.45), x_29797}; invoke(t56879, NM(256), SITE(35743), t56880, uint32_t(2)); }); }), Value((1.5 * num(m3_29773))), G.WARM22_3070, Value((0.2 * num(n3_29774)))}; call(G.glowAt_3074, undefined, t56876, uint32_t(6)); });
}
}
}
(void)({ const Value t56881 = B13_29763; ({ const Value t56882[] = {Value((num(add(a2_29771, Value(((num(b_29772) - num(a2_29771)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t56883 = K_29762; ({ const Value t56884[] = {({ const Value t56885[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_29765, undefined, t56885, uint32_t(1)); })}; invoke(t56883, NM(248), SITE(35744), t56884, uint32_t(1)); }); })}; invoke(t56881, NM(229), SITE(35745), t56882, uint32_t(5)); }); });
(void)({ const Value t56886 = B13_29763; ({ const Value t56887[] = {TX(2240), add(a2_29771, Value(((num(b_29772) - num(a2_29771)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t56888 = K_29762; ({ const Value t56889[] = {({ const Value t56890 = K_29762; ({ const Value t56891[] = {({ const Value t56892[] = {G.WHITE22_3072}; call(P15_29765, undefined, t56892, uint32_t(1)); }), G.COOL4_3071, Value(0.6)}; invoke(t56890, NM(249), SITE(35746), t56891, uint32_t(3)); }); }), Value(0.95)}; invoke(t56888, NM(248), SITE(35747), t56889, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t56886, NM(37), SITE(35748), t56887, uint32_t(7)); }); });
for (Walk t56893(listed({listed({add(b_29772, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_29772, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t56893.next();) { const Value t56894 = listOf(t56893.now()); Value x_29798 = element(t56894, 0.0); Value q2_29799 = element(t56894, 1.0);
(void)({ const Value t56895 = B13_29763; ({ const Value t56896[] = {listed({listed({Value((num(x_29798) - 0.11)), Value(0.0)}), listed({Value((num(x_29798) - 0.11)), Value(1.05)}), listed({Value((num(x_29798) - 0.05)), Value(1.18)}), listed({add(x_29798, Value(0.05)), Value(1.18)}), listed({add(x_29798, Value(0.11)), Value(1.05)}), listed({add(x_29798, Value(0.11)), Value(0.0)})}), ({ const Value t56897[] = {q2_29799}; call(P15_29765, undefined, t56897, uint32_t(1)); })}; invoke(t56895, NM(293), SITE(35749), t56896, uint32_t(2)); }); });
}
(void)({ const Value t56898 = B13_29763; ({ const Value t56899[] = {add(b_29772, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t56900[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_29765, undefined, t56900, uint32_t(1)); })}; invoke(t56898, NM(229), SITE(35750), t56899, uint32_t(5)); }); });
(void)({ const Value t56901 = B13_29763; ({ const Value t56902[] = {listed({listed({listed({add(b_29772, Value(0.87)), Value(1.0)}), listed({add(b_29772, Value(1.16)), Value(0.8)}), listed({add(b_29772, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_29773)))), Value(1.0), ({ const Value t56903[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_29765, undefined, t56903, uint32_t(1)); })}; invoke(t56901, NM(261), SITE(35751), t56902, uint32_t(4)); }); });
(void)({ const Value t56904 = B13_29763; ({ const Value t56905[] = {TX(2241), add(b_29772, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t56906 = K_29762; ({ const Value t56907[] = {({ const Value t56908[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_29765, undefined, t56908, uint32_t(1)); })}; invoke(t56906, NM(248), SITE(35752), t56907, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t56904, NM(37), SITE(35753), t56905, uint32_t(7)); }); });
if (less(n3_29774, Value(0.01), 1)) {
(void)({ const Value t56909[] = {K_29762, ({ const Value t56910 = B13_29763; ({ const Value t56911[] = {add(get(WC2_29768, NM(886), SITE(35754)), Value(0.8))}; invoke(t56910, NM(108), SITE(35755), t56911, uint32_t(1)); }); }), ({ const Value t56912 = B13_29763; ({ const Value t56913[] = {Value(2.3), get(WC2_29768, NM(886), SITE(35756))}; invoke(t56912, NM(256), SITE(35757), t56913, uint32_t(2)); }); }), Value((3.4 * num(m3_29773))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_29774)))}; call(G.glowAt_3074, undefined, t56909, uint32_t(6)); });
}
return undefined;
}
Value w3416(const Call& c) { (void)c;  return Value(f3416(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// half5 97805
Value f3545(double h4_30810) { Globals& G = *now_; 
return ((h4_30810 < 300.0) ? ({ const Value t58977[] = {Value(34.0), Value(15.0), Value(Jpow((h4_30810 / 300.0), 0.7))}; call(G.mix3_225, undefined, t58977, uint32_t(3)); }) : ((h4_30810 < 497.0) ? ({ const Value t58978[] = {Value(15.0), Value(9.0), Value(((h4_30810 - 300.0) / 197.0))}; call(G.mix3_225, undefined, t58978, uint32_t(3)); }) : ({ const Value t58979[] = {Value(4.0), Value(1.6), Value(((h4_30810 - 497.0) / 137.0))}; call(G.mix3_225, undefined, t58979, uint32_t(3)); })));
}
// function 98005
Value w3562(const Call& c) { (void)c;     Value v_30955 = c[0]; 
return Value((num(v_30955) * 0.86));
}
// H6 98621
Value f3634(Value X_31422, Value world_31415) { 
return ({ const Value t60626 = world_31415; ({ const Value t60627[] = {X_31422}; invoke(t60626, NM(40), SITE(37809), t60627, uint32_t(1)); }); });
}
// function 98653
Value w3637(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31442 = c.fn->held_()[0];  Value X_31446 = c[0]; 
return ({ Value t60650; t60650 = ({ const Value t60652 = ({ const Value t60651[] = {K_31442, X_31446}; call(G.lookAt2_3216, undefined, t60651, uint32_t(2)); }); if (t60652.none()) goto L60649; get(t60652, NM(116), SITE(37821)); }); L60649: t60650; });
}
// function 98879
Value w3661(const Call& c) { (void)c;   const double a2_31544 = num(c.fn->held_()[0]); const double w_31545 = num(c.fn->held_()[1]);  Value __31566 = c[0]; Value e_31567 = c[1]; 
return listed({listed({Value(((a2_31544 + 0.5) + ((num(e_31567) * w_31545) * 0.055))), Value(0.0)}), listed({Value(((a2_31544 + 0.62) + ((num(e_31567) * w_31545) * 0.055))), Value(1.0)})});
}
// function 99324
Value w3691(const Call& c) { (void)c;   const double a2_31813 = num(c.fn->held_()[0]); const double w_31808 = num(c.fn->held_()[1]);  Value __31817 = c[0]; Value k_31818 = c[1]; 
return listed({listed({Value((a2_31813 + 0.2)), Value((0.4 + (num(k_31818) * 0.4)))}), listed({Value(((a2_31813 + w_31808) - 0.2)), Value((0.4 + (num(k_31818) * 0.4)))})});
}
// function 100778
Value w3738(const Call& c) { (void)c;   const double n3_32197 = num(c.fn->held_()[0]); const Value t_32198 = c.fn->held_()[1]; const Value PX_32192 = c.fn->held_()[2]; const double len2_32200 = num(c.fn->held_()[3]); const Value K_32188 = c.fn->held_()[4]; const Value PY_32193 = c.fn->held_()[5]; const Value c2_32189 = c.fn->held_()[6]; const Value css12_32191 = c.fn->held_()[7]; const Value f3_32195 = c.fn->held_()[8]; const Value dz_32196 = c.fn->held_()[9]; const Value world_32194 = c.fn->held_()[10];  const Value t62940 = listOf(c[0]); Value X_32215 = element(t62940, 0.0); Value q2_32216 = element(t62940, 1.0); Value k_32217 = element(t62940, 2.0); Value e_32218 = c[1]; 
(void)({ double t62941 = (3.3 + (Jmod(num(e_32218), 3.0) * 1.6)); f3737(X_32215, 60.0, t62941, 0.34, q2_32216, (((0.34 * n3_32197) * num(k_32217)) * num(t_32198)), PX_32192, len2_32200, K_32188, PY_32193, c2_32189, css12_32191, f3_32195, dz_32196, world_32194); });
(void)f3737(X_32215, 40.2, 0.06, 0.3, q2_32216, (((0.3 * n3_32197) * num(k_32217)) * num(t_32198)), PX_32192, len2_32200, K_32188, PY_32193, c2_32189, css12_32191, f3_32195, dz_32196, world_32194);
return undefined;
}
// spot6 103772
Value f3784(Value X_32592, Value z_32593, Value sc_32582, Value out10_32584, Value side7_32590) { 
Value p_32594 = ({ const Value t63589 = sc_32582; ({ const Value t63590[] = {X_32592, out10_32584}; invoke(t63589, NM(188), SITE(39246), t63590, uint32_t(2)); }); }); double o_32595 = (num(side7_32590) * (less(side7_32590, Value(0.0), 0) ? (num(z_32593) - 30.0) : (num(add(get(p_32594, NM(1689), SITE(39247)), z_32593)) - 47.5))); double b_32596 = std::fabs(o_32595);
if (less(Value(b_32596), add((less(side7_32590, Value(0.0), 0) ? get(p_32594, NM(1688), SITE(39248)) : get(p_32594, NM(1689), SITE(39249))), Value(2.0)), 0)) {
return null;
}
double q2_32597 = (num(side7_32590) * b_32596); Value e_32598 = Value(function(w3785, "e", 2, {p_32594, Value(q2_32597), out10_32584}, 2));
return made(SHAPE(597), {p_32594, ({ const Value t63591 = sc_32582; ({ const Value t63592[] = {p_32594, side7_32590, Value(b_32596), X_32592}; invoke(t63591, NM(1194), SITE(39250), t63592, uint32_t(4)); }); }), e_32598});
}
// pier 104237
Value f3850(Value sc_33207, Value L3_33208, Value F6_33209, Value R4_33210, Value b_33211, Value s2_33212, double deep4_33213, Value out10_33214) { Globals& G = *now_; 
Value p_33215 = ({ const Value t64495[] = {s2_33212}; call(F6_33209, undefined, t64495, uint32_t(1)); }); double bed3_33216 = num(({ const Value t64496 = global(NM(14), SITE(39773)); ({ Arr* t64497 = array(1); spread(t64497, ({ const Value t64498 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64499[] = {Value(function(w3851, "", 1, {p_33215, sc_33207, s2_33212}, 2))}; invoke(t64498, NM(16), SITE(39774), t64499, uint32_t(1)); }); })); const Value t64497r = invoke(t64496, NM(302), SITE(39775), t64497->a, uint32_t(t64497->n)); keep(t64497); t64497r; }); })); Value sea_33217 = (truthy(get(b_33211, NM(388), SITE(39777))) ? Value(0.0) : ({ const Value t64500 = sc_33207; ({ const Value t64501[] = {s2_33212, Value(40.0), Value(bed3_33216)}; invoke(t64500, NM(1497), SITE(39776), t64501, uint32_t(3)); }); })); double low9_33218 = (equal(sea_33217, null) ? bed3_33216 : Jmax(bed3_33216, num(sea_33217))); Value H6_33219 = get(p_33215, NM(215), SITE(39778)); double l_33220 = ((-num(get(p_33215, NM(1688), SITE(39779)))) + 0.9); double r_33221 = (num(get(p_33215, NM(1704), SITE(39780))) - 0.9); double W9_33222 = (r_33221 - l_33220); double tall2_33223 = ((num(H6_33219) - low9_33218) - deep4_33213); bool wide4_33224 = (W9_33222 > 12.0); double one9_33225 = (wide4_33224 ? 1.5 : (W9_33222 * 0.62)); Value X_33226 = (wide4_33224 ? ({ Arr* t64502 = array(3); t64502->push(Value((l_33220 + 1.6))); spread(t64502, ((W9_33222 > 20.0) ? listed({Value(((l_33220 + r_33221) / 2.0))}) : Value(array()))); t64502->push(Value((r_33221 - 1.6))); Value{t64502}; }) : listed({Value(((l_33220 + r_33221) / 2.0))})); Value T5_33227 = ({ const Value t64503[] = {Value((tall2_33223 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_224, undefined, t64503, uint32_t(3)); }); double grow3_33228 = (1.0 + (num(({ const Value t64504[] = {Value((tall2_33223 / 90.0))}; call(G.clamp4_224, undefined, t64504, uint32_t(1)); })) * 0.5));

double foot8_33231 = ((low9_33218 - num(H6_33219)) - 3.0);
for (Walk t64505(X_33226); t64505.next();) { Value x_33258 = t64505.now();
(void)({ double t64506 = (num(x_33258) - (one9_33225 / 2.0)); Value t64507 = add(x_33258, Value((one9_33225 / 2.0))); f3853(t64506, t64507, foot8_33231, ((-deep4_33213) - (wide4_33224 ? 1.1 : 0.9)), T5_33227, G.CONCRETE2_3439, grow3_33228, F6_33209, s2_33212, R4_33210, H6_33219, out10_33214, L3_33208); });
}
(void)({ Value t64508 = add(T5_33227, Value(0.4)); f3853((l_33220 + (wide4_33224 ? 0.2 : (W9_33222 * 0.06))), Value((r_33221 - (wide4_33224 ? 0.2 : (W9_33222 * 0.06)))), ((-deep4_33213) - (wide4_33224 ? 1.1 : 0.9)), (-deep4_33213), t64508, G.CONCRETE2_3439, MISSING, F6_33209, s2_33212, R4_33210, H6_33219, out10_33214, L3_33208); });
if (!equal(sea_33217, null)) {
for (Walk t64509(X_33226); t64509.next();) { Value x_33259 = t64509.now();
{
double y_33260 = (low9_33218 - num(H6_33219));
(void)({ double t64510 = ((num(x_33259) - (one9_33225 / 2.0)) - 0.8); Value t64511 = add(add(x_33259, Value((one9_33225 / 2.0))), Value(0.8)); Value t64512 = add(T5_33227, Value(1.8)); f3853(t64510, t64511, (y_33260 - 1.0), (y_33260 + 0.7), t64512, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_33209, s2_33212, R4_33210, H6_33219, out10_33214, L3_33208); });
}
}
}
return undefined;
}
// function 104555
Value w3899(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33564 = c[0]; 
return ({ const Value t65205[] = {sc_33548, get(e_33564, NM(1016), SITE(40347))}; call(G.G__3464, undefined, t65205, uint32_t(2)); });
}
// W9 104642
Value f3941(Value e_33645, Value o_33643) { 
return listed({({ Value t65302 = ({ const Value t65300 = o_33643; ({ const Value t65301[] = {e_33645}; invoke(t65300, NM(7), SITE(40490), t65301, uint32_t(1)); }); }); add(t65302, Value((0.6 * num(get(e_33645, NM(197), SITE(40491)))))); }), ({ Value t65303 = get(get(e_33645, NM(1016), SITE(40492)), NM(410), SITE(40493)); add(t65303, Value((0.8 * num(get(e_33645, NM(197), SITE(40494)))))); })});
}
Value w3941(const Call& c) { (void)c; const Value o_33643 = c.fn->held_()[0]; return Value(f3941(c[0], o_33643)); }
// tone3 105019
double f3969(Value e_33837) { 
return (0.9 + (0.2 * Jmod((num(e_33837) * 0.618), 1.0)));
}
// build5 106045
Value f4030(Value sc_34346, Value L3_34347, Value out10_34348, Value t_34349) { Globals& G = *now_; 
Value w_34350 = get(sc_34346, NM(4), SITE(41138)); double a2_34351 = ({ Value t66406 = get(t_34349, NM(77), SITE(41139)); Jmax(num(t66406), num(get(out10_34348, NM(77), SITE(41140)))); }); double b_34352 = ({ Value t66408 = get(t_34349, NM(75), SITE(41141)); Jmin(num(t66408), num(({ Value t66407 = get(out10_34348, NM(77), SITE(41142)); add(t66407, get(out10_34348, NM(58), SITE(41143))); }))); });
if (((b_34352 - a2_34351) < 0.05)) {
return undefined;
}
Value K_34353 = ({ const Value t66409[] = {w_34350, t_34349}; call(G.kitOf2_326, undefined, t66409, uint32_t(2)); }); Value C6_34354 = construct(global(NM(412), SITE(41144)), nullptr, uint32_t(0));
Value tint4_34358 = (({ Value t66410 = element(get(K_34353, NM(286), SITE(41145)), 0.0); less(t66410, add(element(get(K_34353, NM(286), SITE(41146)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_34363 = f28(w_34350, t_34349, (a2_34351 - 4.0), (b_34352 + 4.0), K_34353); Value holes2_34364 = ({ const Value t66411 = list5_34363; ({ const Value t66412[] = {Value(function(w4038, "", 1, {}, 2))}; invoke(t66411, NM(52), SITE(41147), t66412, uint32_t(1)); }); });
Value cut3_34365 = ({ const Value t66413[] = {listed({Value(a2_34351), Value(b_34352)})}; construct(global(NM(472), SITE(41148)), t66413, uint32_t(1)); });
{ Value s2_34400 = ({ Value t66418 = get(t_34349, NM(77), SITE(41149)); add(t66418, Value((({ double t66417 = std::ceil(({ double t66416 = (a2_34351 - num(get(t_34349, NM(77), SITE(41150)))); (t66416 / (G.LAMPS2_327 / 2.0)); })); (t66417 * G.LAMPS2_327); }) / 2.0))); });
for (; less(s2_34400, Value(b_34352), 0); (void)(s2_34400 = ({ Value t66414 = s2_34400; add(t66414, Value((G.LAMPS2_327 / 2.0))); }))) {
if (less(s2_34400, Value(a2_34351), 1)) {
(void)({ const Value t66419 = cut3_34365; ({ const Value t66420[] = {s2_34400}; invoke(t66419, NM(247), SITE(41151), t66420, uint32_t(1)); }); });
}
} }
for (Walk t66421(holes2_34364); t66421.next();) { Value q2_34401 = t66421.now();
for (Walk t66422(listed({Value((-1.0)), Value(1.0)})); t66422.next();) { Value e_34402 = t66422.now();
{
Value s2_34403 = ({ Value t66424 = get(q2_34401, NM(108), SITE(41152)); add(t66424, Value((num(e_34402) * num(get(({ const Value t66423[] = {q2_34401}; call(G.niche_328, undefined, t66423, uint32_t(1)); }), NM(360), SITE(41153)))))); });
if ((less(s2_34403, Value(a2_34351), 1) && less(s2_34403, Value(b_34352), 0))) {
(void)({ const Value t66425 = cut3_34365; ({ const Value t66426[] = {s2_34403}; invoke(t66425, NM(247), SITE(41154), t66426, uint32_t(1)); }); });
}
}
}
}
Value S37_34366 = ({ const Value t66428 = ({ Arr* t66427 = array(1); spread(t66427, cut3_34365); Value{t66427}; }); ({ const Value t66429[] = {Value(function(w4039, "", 2, {}, 2))}; invoke(t66428, NM(67), SITE(41155), t66429, uint32_t(1)); }); });

Value coat3_34369 = (truthy(get(K_34353, NM(1049), SITE(41157))) ? f4034(({ const Value t66430[] = {get(K_34353, NM(1049), SITE(41156)), Value(0.5)}; call(G.dim7_3544, undefined, t66430, uint32_t(2)); }), tint4_34358) : f4034(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_34358)); Value foot8_34370 = (truthy(get(K_34353, NM(1049), SITE(41159))) ? f4034(({ const Value t66431[] = {({ const Value t66432[] = {get(K_34353, NM(1049), SITE(41158)), Value(0.5)}; call(G.dim7_3544, undefined, t66432, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3545, undefined, t66431, uint32_t(3)); }), tint4_34358) : f4034(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_34358)); Value roof5_34371 = f4034(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_34358);
{ double i_34428 = 0.0;
for (; ({ double t66434 = (i_34428 + 1.0); less(Value(t66434), lengthOf(S37_34366, SITE(41160)), 0); }); (i_34428 = (i_34428 + 1.0))) {
{
Value s0_34429 = element(S37_34366, i_34428); Value s1_34430 = element(S37_34366, (i_34428 + 1.0)); double m3_34431 = (num(add(s0_34429, s1_34430)) / 2.0); double l0_34432 = ({ double t66435 = f4035(s0_34429, t_34349); (t66435 * f4037(m3_34431, t_34349, K_34353)); }); double l1_34433 = ({ double t66436 = f4035(s1_34430, t_34349); (t66436 * f4037(m3_34431, t_34349, K_34353)); }); Value p_34434 = f4031(s0_34429, C6_34354, sc_34346, out10_34348); Value q2_34435 = f4031(s1_34430, C6_34354, sc_34346, out10_34348);
(void)({ p_34434; undefined; });
(void)({ q2_34435; undefined; });
for (Walk t66437(listed({Value((-1.0)), Value(1.0)})); t66437.next();) { Value e_34436 = t66437.now();
{
Value hole5_34437 = ({ const Value t66438 = holes2_34364; ({ const Value t66439[] = {Value(function(w4042, "", 1, {e_34436, Value(m3_34431)}, 2))}; invoke(t66438, NM(370), SITE(41161), t66439, uint32_t(1)); }); }); Value H6_34438 = (truthy(hole5_34437) ? get(({ const Value t66440[] = {hole5_34437}; call(G.niche_328, undefined, t66440, uint32_t(1)); }), NM(444), SITE(41162)) : Value(0.0));
if (!truthy(hole5_34437)) {
{
(void)({ double t66443 = G.FOOT_3550; Value t66444 = ({ const Value t66441[] = {foot8_34370, Value((l0_34432 * 0.72))}; call(G.dim7_3544, undefined, t66441, uint32_t(2)); }); f4041(e_34436, s0_34429, s1_34430, Value(0.0), Value(t66443), 0.0, 0.0, t66444, ({ const Value t66442[] = {foot8_34370, Value((l1_34433 * 0.72))}; call(G.dim7_3544, undefined, t66442, uint32_t(2)); }), 18.0, 1.0, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66447 = G.FOOT_3550; double t66448 = G.PANEL3_3549; Value t66449 = ({ const Value t66445[] = {coat3_34369, Value(l0_34432)}; call(G.dim7_3544, undefined, t66445, uint32_t(2)); }); f4041(e_34436, s0_34429, s1_34430, Value(t66447), Value(t66448), 0.0, 0.0, t66449, ({ const Value t66446[] = {coat3_34369, Value(l1_34433)}; call(G.dim7_3544, undefined, t66446, uint32_t(2)); }), 18.0, 1.0, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
} else {
if (less(H6_34438, Value(G.PANEL3_3549), 0)) {
(void)({ double t66452 = G.PANEL3_3549; Value t66453 = ({ const Value t66450[] = {coat3_34369, Value(l0_34432)}; call(G.dim7_3544, undefined, t66450, uint32_t(2)); }); f4041(e_34436, s0_34429, s1_34430, H6_34438, Value(t66452), 0.0, 0.0, t66453, ({ const Value t66451[] = {coat3_34369, Value(l1_34433)}; call(G.dim7_3544, undefined, t66451, uint32_t(2)); }), 18.0, 1.0, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
(void)({ double t66456 = G.PANEL3_3549; Value t66457 = ({ const Value t66454[] = {roof5_34371, Value((0.7 * l0_34432))}; call(G.dim7_3544, undefined, t66454, uint32_t(2)); }); f4041(e_34436, s0_34429, s1_34430, Value(t66456), Value(2.75), 0.0, 0.0, t66457, ({ const Value t66455[] = {roof5_34371, Value((0.7 * l1_34433))}; call(G.dim7_3544, undefined, t66455, uint32_t(2)); }), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66460 = (G.PANEL3_3549 - 0.04); double t66461 = (G.PANEL3_3549 + 0.08); Value t66462 = f4034(({ const Value t66458[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_34432)}; call(G.dim7_3544, undefined, t66458, uint32_t(2)); }), tint4_34358); f4041(e_34436, s0_34429, s1_34430, Value(t66460), Value(t66461), 0.05, 0.05, t66462, f4034(({ const Value t66459[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_34433)}; call(G.dim7_3544, undefined, t66459, uint32_t(2)); }), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
if (truthy(({ const Value t66463 = get(K_34353, NM(48), SITE(41163)); !truthy(t66463) ? t66463 : Value(!truthy(hole5_34437)); }))) {
(void)({ double t66466 = G.FOOT_3550; double t66467 = (G.FOOT_3550 + 0.16); Value t66468 = f4034(({ const Value t66464[] = {get(K_34353, NM(48), SITE(41164)), Value((0.55 * l0_34432))}; call(G.dim7_3544, undefined, t66464, uint32_t(2)); }), tint4_34358); f4041(e_34436, s0_34429, s1_34430, Value(t66466), Value(t66467), 0.03, 0.03, t66468, f4034(({ const Value t66465[] = {get(K_34353, NM(48), SITE(41165)), Value((0.55 * l1_34433))}; call(G.dim7_3544, undefined, t66465, uint32_t(2)); }), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
(void)({ double t66471 = G.KERB3_3551; Value t66472 = f4034(({ const Value t66469[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_34432)}; call(G.dim7_3544, undefined, t66469, uint32_t(2)); }), tint4_34358); f4041(e_34436, s0_34429, s1_34430, Value(0.17), Value(0.17), 0.0, t66471, t66472, f4034(({ const Value t66470[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_34433)}; call(G.dim7_3544, undefined, t66470, uint32_t(2)); }), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
if (!truthy(get(K_34353, NM(1489), SITE(41166)))) {
(void)({ double t66475 = G.KERB3_3551; double t66476 = G.KERB3_3551; Value t66477 = f4034(({ const Value t66473[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_34432)}; call(G.dim7_3544, undefined, t66473, uint32_t(2)); }), tint4_34358); f4041(e_34436, s0_34429, s1_34430, Value((-0.12)), Value(0.17), t66475, t66476, t66477, f4034(({ const Value t66474[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_34433)}; call(G.dim7_3544, undefined, t66474, uint32_t(2)); }), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
}
}
} }
if (truthy(get(K_34353, NM(1489), SITE(41167)))) {
{ double n3_34440 = std::floor(((a2_34351 - num(get(t_34349, NM(77), SITE(41168)))) / 2.5));
for (; less(({ Value t66479 = get(t_34349, NM(77), SITE(41169)); add(t66479, Value((n3_34440 * 2.5))); }), Value((b_34352 - 0.01)), 0); (n3_34440 = (n3_34440 + 1.0))) {
{
double s2_34441 = Jmax(a2_34351, num(({ Value t66480 = get(t_34349, NM(77), SITE(41170)); add(t66480, Value((n3_34440 * 2.5))); }))); double s1_34442 = Jmin(b_34352, num(add(({ Value t66481 = get(t_34349, NM(77), SITE(41171)); add(t66481, Value((n3_34440 * 2.5))); }), Value(2.5)))); double l_34443 = f4035(Value((s2_34441 + 1.2)), t_34349);
for (Walk t66482(listed({Value((-1.0)), Value(1.0)})); t66482.next();) { Value e_34444 = t66482.now();
(void)({ double t66487 = G.KERB3_3551; double t66488 = G.KERB3_3551; Value t66489 = f4034(({ const Value t66483[] = {({ Value t66484 = get(K_34353, NM(1489), SITE(41172)); element(t66484, double(i32(n3_34440) & i32(1.0))); }), Value((0.62 * l_34443))}; call(G.dim7_3544, undefined, t66483, uint32_t(2)); }), tint4_34358); f4041(e_34444, Value(s2_34441), Value(s1_34442), Value((-0.12)), Value(0.17), t66487, t66488, t66489, f4034(({ const Value t66485[] = {({ Value t66486 = get(K_34353, NM(1489), SITE(41173)); element(t66486, double(i32(n3_34440) & i32(1.0))); }), Value((0.62 * l_34443))}; call(G.dim7_3544, undefined, t66485, uint32_t(2)); }), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
} }
}
for (Walk t66490(listed({listed({get(t_34349, NM(77), SITE(41174)), Value(equal(Value(a2_34351), get(t_34349, NM(77), SITE(41175))))}), listed({get(t_34349, NM(75), SITE(41176)), Value(equal(Value(b_34352), get(t_34349, NM(75), SITE(41177))))})})); t66490.next();) { const Value t66491 = listOf(t66490.now()); Value s2_34445 = element(t66491, 0.0); Value on13_34446 = element(t66491, 1.0);
if (truthy(on13_34446)) {
{
Value p_34447 = f4031(s2_34445, C6_34354, sc_34346, out10_34348);
for (Walk t66492(listed({Value((-1.0)), Value(1.0)})); t66492.next();) { Value e_34448 = t66492.now();
{
Value o0_34449 = f4033(p_34447, e_34448); double o1_34450 = (num(o0_34449) - (num(e_34448) * G.KERB3_3551));
(void)({ const Value t66493 = L3_34347; ({ const Value t66494[] = {f4032(p_34447, o0_34449, Value((-0.5)), out10_34348), f4032(p_34447, Value(o1_34450), Value((-0.5)), out10_34348), f4032(p_34447, Value(o1_34450), Value(0.17), out10_34348), f4032(p_34447, o0_34449, Value(0.17), out10_34348), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t66493, NM(1650), SITE(41178), t66494, uint32_t(6)); }); });
}
}
}
}
}
double N8_34372 = 26.0; Value SN_34375 = Value(array()); Value CS_34376 = Value(array());
{ double j_34453 = 0.0;
for (; (j_34453 <= N8_34372); (j_34453 = (j_34453 + 1.0))) {
{
(void)({ double t66497 = j_34453; ({ const double t66496 = Jpow(Jmax(0.0, std::sin(((M_PI * j_34453) / N8_34372))), 0.92); put(SN_34375, Value(t66497), Value(t66496)); t66496; }); });
(void)({ double t66499 = j_34453; ({ const double t66498 = (-std::cos(((M_PI * j_34453) / N8_34372))); put(CS_34376, Value(t66499), Value(t66498)); t66498; }); });
}
} }


Value rowsOf2_34380 = (truthy(get(K_34353, NM(30), SITE(41179))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_34479 = listed({Value(a2_34351)});
{ Value s2_34481 = ({ Value t66504 = get(t_34349, NM(77), SITE(41180)); add(t66504, Value((({ double t66503 = (std::floor(({ double t66502 = (a2_34351 - num(get(t_34349, NM(77), SITE(41181)))); (t66502 / (G.LAMPS2_327 / 4.0)); })) + 1.0); (t66503 * G.LAMPS2_327); }) / 4.0))); });
for (; less(s2_34481, Value((b_34352 - 0.05)), 0); (void)(s2_34481 = ({ Value t66500 = s2_34481; add(t66500, Value((G.LAMPS2_327 / 4.0))); }))) {
if (less(s2_34481, Value((a2_34351 + 0.05)), 1)) {
(void)({ const Value t66505 = cuts2_34479; ({ const Value t66506[] = {s2_34481}; invoke(t66505, NM(2), SITE(41182), t66506, uint32_t(1)); }); });
}
} }
(void)({ const Value t66507 = cuts2_34479; ({ const Value t66508[] = {Value(b_34352)}; invoke(t66507, NM(2), SITE(41183), t66508, uint32_t(1)); }); });
Value was_34480 = null;
for (Walk t66509(cuts2_34479); t66509.next();) { Value s2_34482 = t66509.now();
{
Value p_34483 = f4031(s2_34482, C6_34354, sc_34346, out10_34348); double r_34484 = f4044(p_34483); double g2_34485 = f4046(p_34483); Value P15_34486 = Value(array()); Value c2_34487 = Value(array()); Value w2_34488 = Value(array()); double x_34489 = f4040(s2_34482, t_34349, K_34353);
{ double j_34490 = 0.0;
for (; (j_34490 <= N8_34372); (j_34490 = (j_34490 + 1.0))) {
{
double o_34491 = (num(element(CS_34376, j_34490)) * r_34484); double h4_34492 = (2.75 + (2.95 * num(element(SN_34375, j_34490)))); Value up6_34493 = ({ const Value t66511[] = {Value(((h4_34492 - 2.75) / 2.95))}; call(G.clamp4_224, undefined, t66511, uint32_t(1)); }); double soot_34494 = (1.0 - ({ double t66514 = (0.16 * num(({ const Value t66512[] = {Value(double(i32(num(get(t_34349, NM(77), SITE(41184)))) | i32(0.0))), Value((1245.0 + Jmod(j_34490, 5.0))), Value(std::floor(((num(s2_34482) - num(get(t_34349, NM(77), SITE(41185)))) / 9.0)))}; call(G.hash_228, undefined, t66512, uint32_t(3)); }))); (t66514 * num(({ const Value t66513[] = {up6_34493, Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t66513, uint32_t(3)); }))); }));
(void)({ const Value t66515 = P15_34486; ({ const Value t66516[] = {f4032(p_34483, Value((f4043(p_34483) + o_34491)), Value(h4_34492), out10_34348)}; invoke(t66515, NM(2), SITE(41186), t66516, uint32_t(1)); }); });
(void)({ const Value t66517 = c2_34487; ({ const Value t66518[] = {({ const Value t66519[] = {roof5_34371, Value((({ double t66521 = ({ double t66520 = (0.5 + (0.34 * Jpow((1.0 - num(up6_34493)), 1.5))); (t66520 + (0.16 * f4035(s2_34482, t_34349))); }); (t66521 + (1.15 * f4048(o_34491, h4_34492, s2_34482, t_34349, rowsOf2_34380))); }) * soot_34494))}; call(G.dim7_3544, undefined, t66519, uint32_t(2)); })}; invoke(t66517, NM(2), SITE(41187), t66518, uint32_t(1)); }); });
double f3_34495 = (j_34490 / N8_34372);
(void)({ const Value t66522 = w2_34488; ({ const Value t66523[] = {listed({Value(x_34489), ((f3_34495 < 0.5) ? ({ const Value t66524[] = {Value(2.75), Value(g2_34485), Value((f3_34495 * 2.0))}; call(G.mix3_225, undefined, t66524, uint32_t(3)); }) : add(({ const Value t66525[] = {Value(g2_34485), Value(2.75), Value(((f3_34495 * 2.0) - 1.0))}; call(G.mix3_225, undefined, t66525, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t66522, NM(2), SITE(41188), t66523, uint32_t(1)); }); });
}
} }
if (truthy(was_34480)) {
{ double j_34496 = 0.0;
for (; (j_34496 < N8_34372); (j_34496 = (j_34496 + 1.0))) {
{
Value A3_34497 = was_34480;
(void)({ const Value t66527 = L3_34347; ({ Arr* t66528 = array(4); t66528->push(({ Value t66529 = get(A3_34497, NM(663), SITE(41189)); element(t66529, j_34496); })); t66528->push(({ Value t66530 = get(A3_34497, NM(154), SITE(41190)); element(t66530, j_34496); })); t66528->push(Value(18.0)); spread(t66528, ({ Value t66531 = get(A3_34497, NM(4), SITE(41191)); element(t66531, j_34496); })); const Value t66528r = invoke(t66527, NM(466), SITE(41192), t66528->a, uint32_t(t66528->n)); keep(t66528); t66528r; }); });
(void)({ const Value t66532 = L3_34347; ({ Arr* t66533 = array(4); t66533->push(element(P15_34486, j_34496)); t66533->push(element(c2_34487, j_34496)); t66533->push(Value(18.0)); spread(t66533, element(w2_34488, j_34496)); const Value t66533r = invoke(t66532, NM(466), SITE(41193), t66533->a, uint32_t(t66533->n)); keep(t66533); t66533r; }); });
(void)({ const Value t66534 = L3_34347; ({ Arr* t66535 = array(4); t66535->push(element(P15_34486, (j_34496 + 1.0))); t66535->push(element(c2_34487, (j_34496 + 1.0))); t66535->push(Value(18.0)); spread(t66535, element(w2_34488, (j_34496 + 1.0))); const Value t66535r = invoke(t66534, NM(466), SITE(41194), t66535->a, uint32_t(t66535->n)); keep(t66535); t66535r; }); });
(void)({ const Value t66536 = L3_34347; ({ Arr* t66537 = array(4); t66537->push(({ Value t66538 = get(A3_34497, NM(663), SITE(41195)); element(t66538, j_34496); })); t66537->push(({ Value t66539 = get(A3_34497, NM(154), SITE(41196)); element(t66539, j_34496); })); t66537->push(Value(18.0)); spread(t66537, ({ Value t66540 = get(A3_34497, NM(4), SITE(41197)); element(t66540, j_34496); })); const Value t66537r = invoke(t66536, NM(466), SITE(41198), t66537->a, uint32_t(t66537->n)); keep(t66537); t66537r; }); });
(void)({ const Value t66541 = L3_34347; ({ Arr* t66542 = array(4); t66542->push(element(P15_34486, (j_34496 + 1.0))); t66542->push(element(c2_34487, (j_34496 + 1.0))); t66542->push(Value(18.0)); spread(t66542, element(w2_34488, (j_34496 + 1.0))); const Value t66542r = invoke(t66541, NM(466), SITE(41199), t66542->a, uint32_t(t66542->n)); keep(t66542); t66542r; }); });
(void)({ const Value t66543 = L3_34347; ({ Arr* t66544 = array(4); t66544->push(({ Value t66545 = get(A3_34497, NM(663), SITE(41200)); element(t66545, (j_34496 + 1.0)); })); t66544->push(({ Value t66546 = get(A3_34497, NM(154), SITE(41201)); element(t66546, (j_34496 + 1.0)); })); t66544->push(Value(18.0)); spread(t66544, ({ Value t66547 = get(A3_34497, NM(4), SITE(41202)); element(t66547, (j_34496 + 1.0)); })); const Value t66544r = invoke(t66543, NM(466), SITE(41203), t66544->a, uint32_t(t66544->n)); keep(t66544); t66544r; }); });
}
} }
}
(void)(was_34480 = made(SHAPE(609), {P15_34486, c2_34487, w2_34488}));
}
}
}
if (truthy(get(K_34353, NM(65), SITE(41204)))) {
{ double n3_34498 = std::ceil(((a2_34351 - num(get(t_34349, NM(77), SITE(41205)))) / 4.0));
for (; less(({ Value t66549 = get(t_34349, NM(77), SITE(41206)); add(t66549, Value((n3_34498 * 4.0))); }), Value((b_34352 - 0.3)), 0); (n3_34498 = (n3_34498 + 1.0))) {
{
Value s2_34499 = ({ Value t66550 = get(t_34349, NM(77), SITE(41207)); add(t66550, Value((n3_34498 * 4.0))); }); double l_34500 = f4035(s2_34499, t_34349);
if (((n3_34498 < 1.0) || less(s2_34499, Value(a2_34351), 0))) {
continue;
}
(void)({ Value t66552 = add(s2_34499, Value(0.16)); f4047(s2_34499, t66552, 0.13, f4034(({ const Value t66551[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34500)}; call(G.dim7_3544, undefined, t66551, uint32_t(2)); }), tint4_34358), Value(0.0), MISSING, MISSING, MISSING, N8_34372, L3_34347, C6_34354, sc_34346, out10_34348); });
Value p_34501 = f4031(s2_34499, C6_34354, sc_34346, out10_34348);
{ double j_34502 = 0.0;
for (; (j_34502 < N8_34372); (j_34502 = (j_34502 + 1.0))) {
(void)({ const Value t66554 = L3_34347; ({ const Value t66555[] = {f4045(p_34501, Value((j_34502 / N8_34372)), Value(0.0), out10_34348), f4045(p_34501, Value(((j_34502 + 1.0) / N8_34372)), Value(0.0), out10_34348), f4045(p_34501, Value(((j_34502 + 1.0) / N8_34372)), Value(0.13), out10_34348), f4045(p_34501, Value((j_34502 / N8_34372)), Value(0.13), out10_34348), f4034(({ const Value t66556[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_34500)}; call(G.dim7_3544, undefined, t66556, uint32_t(2)); }), tint4_34358), Value(18.0)}; invoke(t66554, NM(1650), SITE(41208), t66555, uint32_t(6)); }); });
} }
for (Walk t66557(listed({Value((-1.0)), Value(1.0)})); t66557.next();) { Value e_34503 = t66557.now();
(void)({ Value t66560 = add(s2_34499, Value(0.16)); Value t66561 = f4034(({ const Value t66558[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34500)}; call(G.dim7_3544, undefined, t66558, uint32_t(2)); }), tint4_34358); f4041(e_34503, s2_34499, t66560, Value(0.17), Value(2.75), 0.13, 0.13, t66561, f4034(({ const Value t66559[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34500)}; call(G.dim7_3544, undefined, t66559, uint32_t(2)); }), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
} }
}
double U0_34382 = 0.165; double U1_34383 = (U0_34382 + (0.4 / ((M_PI * (f4044(f4031(Value(a2_34351), C6_34354, sc_34346, out10_34348)) + 2.95)) / 2.0)));
{ double n3_34504 = std::floor(((a2_34351 - num(get(t_34349, NM(77), SITE(41209)))) / 6.0));
for (; less(({ Value t66563 = get(t_34349, NM(77), SITE(41210)); add(t66563, Value((n3_34504 * 6.0))); }), Value((b_34352 - 0.01)), 0); (n3_34504 = (n3_34504 + 1.0))) {
{
double s0_34505 = Jmax(a2_34351, num(({ Value t66564 = get(t_34349, NM(77), SITE(41211)); add(t66564, Value((n3_34504 * 6.0))); }))); double s1_34506 = Jmin(b_34352, num(add(({ Value t66565 = get(t_34349, NM(77), SITE(41212)); add(t66565, Value((n3_34504 * 6.0))); }), Value(6.0))));
if (((s1_34506 - s0_34505) < 0.05)) {
continue;
}
Value p_34507 = f4031(Value(s0_34505), C6_34354, sc_34346, out10_34348); Value q2_34508 = f4031(Value(s1_34506), C6_34354, sc_34346, out10_34348); double l0_34509 = f4035(Value(s0_34505), t_34349); double l1_34510 = f4035(Value(s1_34506), t_34349);
for (Walk t66566(listed({Value(function(w4049, "", 1, {}, 2)), Value(function(w4050, "", 1, {}, 2))})); t66566.next();) { Value f3_34513 = t66566.now();
{
for (Walk t66567(listed({listed({Value(U0_34382), Value(0.24), Value(U1_34383), Value(0.24), Value(0.5)}), listed({Value(U0_34382), Value(0.24), Value(U0_34382), Value(0.17), Value(0.74)}), listed({Value(U1_34383), Value(0.24), Value(U1_34383), Value(0.17), Value(0.4)})})); t66567.next();) { const Value t66568 = listOf(t66567.now()); Value u0_34514 = element(t66568, 0.0); Value d0_34515 = element(t66568, 1.0); Value u1_34516 = element(t66568, 2.0); Value d1_34517 = element(t66568, 3.0); Value k_34518 = element(t66568, 4.0);
{
Value c0_34519 = f4034(({ const Value t66569[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34518) * l0_34509))}; call(G.dim7_3544, undefined, t66569, uint32_t(2)); }), tint4_34358); Value c1_34520 = f4034(({ const Value t66570[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34518) * l1_34510))}; call(G.dim7_3544, undefined, t66570, uint32_t(2)); }), tint4_34358); Value A3_34521 = f4045(p_34507, ({ const Value t66571[] = {u0_34514}; call(f3_34513, undefined, t66571, uint32_t(1)); }), d0_34515, out10_34348); Value B13_34522 = f4045(q2_34508, ({ const Value t66572[] = {u0_34514}; call(f3_34513, undefined, t66572, uint32_t(1)); }), d0_34515, out10_34348); Value D10_34523 = f4045(q2_34508, ({ const Value t66573[] = {u1_34516}; call(f3_34513, undefined, t66573, uint32_t(1)); }), d1_34517, out10_34348); Value E2_34524 = f4045(p_34507, ({ const Value t66574[] = {u1_34516}; call(f3_34513, undefined, t66574, uint32_t(1)); }), d1_34517, out10_34348);
(void)({ const Value t66575 = L3_34347; ({ const Value t66576[] = {A3_34521, c0_34519, Value(18.0)}; invoke(t66575, NM(466), SITE(41213), t66576, uint32_t(3)); }); });
(void)({ const Value t66577 = L3_34347; ({ const Value t66578[] = {B13_34522, c1_34520, Value(18.0)}; invoke(t66577, NM(466), SITE(41214), t66578, uint32_t(3)); }); });
(void)({ const Value t66579 = L3_34347; ({ const Value t66580[] = {D10_34523, c1_34520, Value(18.0)}; invoke(t66579, NM(466), SITE(41215), t66580, uint32_t(3)); }); });
(void)({ const Value t66581 = L3_34347; ({ const Value t66582[] = {A3_34521, c0_34519, Value(18.0)}; invoke(t66581, NM(466), SITE(41216), t66582, uint32_t(3)); }); });
(void)({ const Value t66583 = L3_34347; ({ const Value t66584[] = {D10_34523, c1_34520, Value(18.0)}; invoke(t66583, NM(466), SITE(41217), t66584, uint32_t(3)); }); });
(void)({ const Value t66585 = L3_34347; ({ const Value t66586[] = {E2_34524, c0_34519, Value(18.0)}; invoke(t66585, NM(466), SITE(41218), t66586, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_34525 = std::ceil(((a2_34351 - num(get(t_34349, NM(77), SITE(41219)))) / 3.0));
for (; less(({ Value t66588 = get(t_34349, NM(77), SITE(41220)); add(t66588, Value((n3_34525 * 3.0))); }), Value((b_34352 - 0.2)), 0); (n3_34525 = (n3_34525 + 1.0))) {
{
Value s2_34526 = ({ Value t66589 = get(t_34349, NM(77), SITE(41221)); add(t66589, Value((n3_34525 * 3.0))); });
if (((n3_34525 < 1.0) || less(s2_34526, Value(a2_34351), 0))) {
continue;
}
Value p_34527 = f4031(s2_34526, C6_34354, sc_34346, out10_34348); Value q2_34528 = f4031(add(s2_34526, Value(0.07)), C6_34354, sc_34346, out10_34348); Value c2_34529 = f4034(({ const Value t66590[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4035(s2_34526, t_34349))}; call(G.dim7_3544, undefined, t66590, uint32_t(2)); }), tint4_34358);
for (Walk t66591(listed({Value(function(w4051, "", 1, {}, 2)), Value(function(w4052, "", 1, {}, 2))})); t66591.next();) { Value f3_34532 = t66591.now();
{
for (Walk t66592(listed({Value((U0_34382 - 0.004)), Value((U1_34383 + 0.004))})); t66592.next();) { Value u_34533 = t66592.now();
(void)({ const Value t66593 = L3_34347; ({ const Value t66594[] = {f4045(p_34527, ({ const Value t66595[] = {u_34533}; call(f3_34532, undefined, t66595, uint32_t(1)); }), Value(0.0), out10_34348), f4045(p_34527, ({ const Value t66596[] = {add(u_34533, Value(0.004))}; call(f3_34532, undefined, t66596, uint32_t(1)); }), Value(0.0), out10_34348), f4045(p_34527, ({ const Value t66597[] = {add(u_34533, Value(0.004))}; call(f3_34532, undefined, t66597, uint32_t(1)); }), Value(0.26), out10_34348), f4045(p_34527, ({ const Value t66598[] = {u_34533}; call(f3_34532, undefined, t66598, uint32_t(1)); }), Value(0.26), out10_34348), c2_34529, Value(18.0)}; invoke(t66593, NM(1650), SITE(41222), t66594, uint32_t(6)); }); });
}
(void)({ const Value t66599 = L3_34347; ({ const Value t66600[] = {f4045(p_34527, ({ const Value t66601[] = {Value((U0_34382 - 0.004))}; call(f3_34532, undefined, t66601, uint32_t(1)); }), Value(0.26), out10_34348), f4045(p_34527, ({ const Value t66602[] = {Value((U1_34383 + 0.008))}; call(f3_34532, undefined, t66602, uint32_t(1)); }), Value(0.26), out10_34348), f4045(q2_34528, ({ const Value t66603[] = {Value((U1_34383 + 0.008))}; call(f3_34532, undefined, t66603, uint32_t(1)); }), Value(0.26), out10_34348), f4045(q2_34528, ({ const Value t66604[] = {Value((U0_34382 - 0.004))}; call(f3_34532, undefined, t66604, uint32_t(1)); }), Value(0.26), out10_34348), c2_34529, Value(18.0)}; invoke(t66599, NM(1650), SITE(41223), t66600, uint32_t(6)); }); });
}
}
if ((Jmod(n3_34525, 4.0) == 0.0)) {
{
Value g_34534 = f4034(({ const Value t66605[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4035(s2_34526, t_34349))}; call(G.dim7_3544, undefined, t66605, uint32_t(2)); }), tint4_34358);
for (Walk t66606(rowsOf2_34380); t66606.next();) { Value r_34535 = t66606.now();
{
double e_34536 = (less(r_34535, Value(0.0), 0) ? 0.0 : 1.0); double u1_34537 = (std::acos(num(({ const Value t66607[] = {Value(({ double t66608 = (-num(r_34535)); (t66608 / f4044(p_34527)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t66607, uint32_t(3)); }))) / M_PI);
(void)({ Value t66609 = add(s2_34526, Value(0.8)); f4047(t66609, add(s2_34526, Value(0.87)), 0.06, g_34534, Value(0.0), (truthy(e_34536) ? u1_34537 : U1_34383), (truthy(e_34536) ? (1.0 - U1_34383) : u1_34537), 9.0, N8_34372, L3_34347, C6_34354, sc_34346, out10_34348); });
}
}
}
}
if ((Jmod(n3_34525, 16.0) == 7.0)) {
for (Walk t66610(listed({Value(function(w4053, "", 1, {}, 2)), Value(function(w4054, "", 1, {}, 2))})); t66610.next();) { Value f3_34540 = t66610.now();
{
Value z_34541 = f4031(add(s2_34526, Value(0.5)), C6_34354, sc_34346, out10_34348); Value c1_34542 = f4034(({ const Value t66611[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4035(s2_34526, t_34349))}; call(G.dim7_3544, undefined, t66611, uint32_t(2)); }), tint4_34358); double u0_34543 = 0.225; double u1_34544 = 0.25;
(void)({ const Value t66612 = L3_34347; ({ const Value t66613[] = {f4045(p_34527, ({ const Value t66614[] = {Value(u0_34543)}; call(f3_34540, undefined, t66614, uint32_t(1)); }), Value(0.05), out10_34348), f4045(p_34527, ({ const Value t66615[] = {Value(u1_34544)}; call(f3_34540, undefined, t66615, uint32_t(1)); }), Value(0.05), out10_34348), f4045(p_34527, ({ const Value t66616[] = {Value(u1_34544)}; call(f3_34540, undefined, t66616, uint32_t(1)); }), Value(0.42), out10_34348), f4045(p_34527, ({ const Value t66617[] = {Value(u0_34543)}; call(f3_34540, undefined, t66617, uint32_t(1)); }), Value(0.42), out10_34348), ({ const Value t66618[] = {c1_34542, Value(0.8)}; call(G.dim7_3544, undefined, t66618, uint32_t(2)); }), Value(18.0)}; invoke(t66612, NM(1650), SITE(41224), t66613, uint32_t(6)); }); });
(void)({ const Value t66619 = L3_34347; ({ const Value t66620[] = {f4045(p_34527, ({ const Value t66621[] = {Value(u0_34543)}; call(f3_34540, undefined, t66621, uint32_t(1)); }), Value(0.42), out10_34348), f4045(p_34527, ({ const Value t66622[] = {Value(u1_34544)}; call(f3_34540, undefined, t66622, uint32_t(1)); }), Value(0.42), out10_34348), f4045(z_34541, ({ const Value t66623[] = {Value(u1_34544)}; call(f3_34540, undefined, t66623, uint32_t(1)); }), Value(0.42), out10_34348), f4045(z_34541, ({ const Value t66624[] = {Value(u0_34543)}; call(f3_34540, undefined, t66624, uint32_t(1)); }), Value(0.42), out10_34348), ({ const Value t66625[] = {c1_34542, Value(0.45)}; call(G.dim7_3544, undefined, t66625, uint32_t(2)); }), Value(18.0)}; invoke(t66619, NM(1650), SITE(41225), t66620, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_34545 = std::floor(((a2_34351 - num(get(t_34349, NM(77), SITE(41226)))) / 7.0));
for (; less(({ Value t66627 = get(t_34349, NM(77), SITE(41227)); add(t66627, Value((n3_34545 * 7.0))); }), Value((b_34352 - 4.0)), 0); (n3_34545 = (n3_34545 + 1.0))) {
{
Value s2_34546 = ({ Value t66628 = get(t_34349, NM(77), SITE(41228)); add(t66628, Value((n3_34545 * 7.0))); }); Value h1_34547 = ({ const Value t66629[] = {Value(double(i32(num(get(t_34349, NM(77), SITE(41229)))) | i32(0.0))), Value(1247.0), Value(n3_34545)}; call(G.hash_228, undefined, t66629, uint32_t(3)); }); Value h22_34548 = ({ const Value t66630[] = {Value(double(i32(num(get(t_34349, NM(77), SITE(41230)))) | i32(0.0))), Value(1248.0), Value(n3_34545)}; call(G.hash_228, undefined, t66630, uint32_t(3)); }); Value h32_34549 = ({ const Value t66631[] = {Value(double(i32(num(get(t_34349, NM(77), SITE(41231)))) | i32(0.0))), Value(1249.0), Value(n3_34545)}; call(G.hash_228, undefined, t66631, uint32_t(3)); });
if ((((n3_34545 < 1.0) || less(s2_34546, Value(a2_34351), 0)) || less(h1_34547, Value(0.5), 1))) {
continue;
}
double u0_34550 = (0.06 + (0.8 * num(h22_34548))); bool lime_34551 = less(h32_34549, Value(0.35), 0); double l_34552 = (0.95 * f4035(s2_34546, t_34349)); Value c2_34553 = ({ const Value t66632[] = {roof5_34371, Value(((lime_34551 ? 1.26 : 0.78) * l_34552))}; call(G.dim7_3544, undefined, t66632, uint32_t(2)); });
if (less(h1_34547, Value(0.13), 0)) {
(void)({ Value t66635 = ({ Value t66633 = add(s2_34546, Value(1.2)); add(t66633, Value((2.0 * num(h32_34549)))); }); f4047(s2_34546, t66635, 0.015, ({ const Value t66634[] = {roof5_34371, Value((0.84 * l_34552))}; call(G.dim7_3544, undefined, t66634, uint32_t(2)); }), Value(0.0), u0_34550, Jmin(0.95, (u0_34550 + 0.12)), MISSING, N8_34372, L3_34347, C6_34354, sc_34346, out10_34348); });
} else {
{
double w0_34554 = (0.25 + (1.1 * num(h32_34549))); bool up6_34555 = (u0_34550 < 0.5);
{ double k_34556 = 0.0;
for (; (k_34556 < 5.0); (k_34556 = (k_34556 + 1.0))) {
{
double y02_34557 = (up6_34555 ? (u0_34550 - (0.034 * k_34556)) : (u0_34550 + (0.034 * k_34556))); double y12_34558 = (up6_34555 ? (y02_34557 - 0.034) : (y02_34557 + 0.034));
if (((y12_34558 < 0.003) || (y12_34558 > 0.997))) {
break;
}
Value q0_34560 = f4031(Value(({ Value t66637 = add(s2_34546, Value(0.8)); (num(t66637) - f4055(k_34556, 1.0, w0_34554)); })), C6_34354, sc_34346, out10_34348); Value q1_34561 = f4031(({ Value t66638 = add(s2_34546, Value(0.8)); add(t66638, Value(f4055(k_34556, 1.0, w0_34554))); }), C6_34354, sc_34346, out10_34348); Value z0_34562 = f4031(Value(({ Value t66639 = add(s2_34546, Value(0.8)); (num(t66639) - f4055((k_34556 + 1.0), 1.0, w0_34554)); })), C6_34354, sc_34346, out10_34348); Value z1_34563 = f4031(({ Value t66640 = add(s2_34546, Value(0.8)); add(t66640, Value(f4055((k_34556 + 1.0), 1.0, w0_34554))); }), C6_34354, sc_34346, out10_34348); Value ca_34564 = ({ const Value t66641[] = {c2_34553, ({ const Value t66642[] = {roof5_34371, Value(l_34552)}; call(G.dim7_3544, undefined, t66642, uint32_t(2)); }), Value((k_34556 / 5.0))}; call(G.mixc8_3545, undefined, t66641, uint32_t(3)); }); Value cb_34565 = ({ const Value t66643[] = {c2_34553, ({ const Value t66644[] = {roof5_34371, Value(l_34552)}; call(G.dim7_3544, undefined, t66644, uint32_t(2)); }), Value(((k_34556 + 1.0) / 5.0))}; call(G.mixc8_3545, undefined, t66643, uint32_t(3)); }); Value A3_34566 = f4045(q0_34560, Value(y02_34557), Value(0.015), out10_34348); Value B13_34567 = f4045(q1_34561, Value(y02_34557), Value(0.015), out10_34348); Value D10_34568 = f4045(z1_34563, Value(y12_34558), Value(0.015), out10_34348); Value E2_34569 = f4045(z0_34562, Value(y12_34558), Value(0.015), out10_34348);
(void)({ const Value t66645 = L3_34347; ({ const Value t66646[] = {A3_34566, ca_34564, Value(18.0)}; invoke(t66645, NM(466), SITE(41232), t66646, uint32_t(3)); }); });
(void)({ const Value t66647 = L3_34347; ({ const Value t66648[] = {B13_34567, ca_34564, Value(18.0)}; invoke(t66647, NM(466), SITE(41233), t66648, uint32_t(3)); }); });
(void)({ const Value t66649 = L3_34347; ({ const Value t66650[] = {D10_34568, cb_34565, Value(18.0)}; invoke(t66649, NM(466), SITE(41234), t66650, uint32_t(3)); }); });
(void)({ const Value t66651 = L3_34347; ({ const Value t66652[] = {A3_34566, ca_34564, Value(18.0)}; invoke(t66651, NM(466), SITE(41235), t66652, uint32_t(3)); }); });
(void)({ const Value t66653 = L3_34347; ({ const Value t66654[] = {D10_34568, cb_34565, Value(18.0)}; invoke(t66653, NM(466), SITE(41236), t66654, uint32_t(3)); }); });
(void)({ const Value t66655 = L3_34347; ({ const Value t66656[] = {E2_34569, cb_34565, Value(18.0)}; invoke(t66655, NM(466), SITE(41237), t66656, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_34572 = std::ceil(({ double t66658 = (a2_34351 - num(get(t_34349, NM(77), SITE(41238)))); (t66658 / num(get(K_34353, NM(308), SITE(41239)))); }));
for (; less(({ Value t66660 = get(t_34349, NM(77), SITE(41240)); add(t66660, Value(({ double t66659 = n3_34572; (t66659 * num(get(K_34353, NM(308), SITE(41241)))); }))); }), Value((b_34352 - 0.2)), 0); (n3_34572 = (n3_34572 + 1.0))) {
{
Value s2_34573 = ({ Value t66662 = get(t_34349, NM(77), SITE(41242)); add(t66662, Value(({ double t66661 = n3_34572; (t66661 * num(get(K_34353, NM(308), SITE(41243)))); }))); });
if (((n3_34572 < 1.0) || less(s2_34573, Value(a2_34351), 0))) {
continue;
}
Value c2_34574 = f4034(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_34358);
(void)f4047(s2_34573, add(s2_34573, Value(0.11)), 0.03, c2_34574, c2_34574, MISSING, MISSING, MISSING, N8_34372, L3_34347, C6_34354, sc_34346, out10_34348);
(void)({ Value t66665 = add(s2_34573, Value(0.11)); Value t66666 = add(s2_34573, Value(0.17)); Value t66667 = ({ const Value t66663[] = {roof5_34371, Value((1.25 * f4035(s2_34573, t_34349)))}; call(G.dim7_3544, undefined, t66663, uint32_t(2)); }); f4047(t66665, t66666, 0.03, t66667, ({ const Value t66664[] = {roof5_34371, Value((1.25 * f4035(s2_34573, t_34349)))}; call(G.dim7_3544, undefined, t66664, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_34372, L3_34347, C6_34354, sc_34346, out10_34348); });
for (Walk t66668(listed({Value((-1.0)), Value(1.0)})); t66668.next();) { Value e_34575 = t66668.now();
{
if (truthy(({ const Value t66669 = holes2_34364; ({ const Value t66670[] = {Value(function(w4056, "", 1, {e_34575, s2_34573}, 2))}; invoke(t66669, NM(55), SITE(41244), t66670, uint32_t(1)); }); }))) {
continue;
}
(void)f4041(e_34575, s2_34573, add(s2_34573, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_34574, c2_34574, MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353);
Value r_34576 = ({ const Value t66671[] = {Value(double(i32(num(get(t_34349, NM(77), SITE(41245)))) | i32(0.0))), add(Value(1243.0), e_34575), Value(n3_34572)}; call(G.hash_228, undefined, t66671, uint32_t(3)); });
if ((less(r_34576, Value(0.34), 0) && less(add(s2_34573, Value(1.3)), Value(b_34352), 0))) {
{
Value f3_34578 = ({ const Value t66672[] = {coat3_34369, Value(0.56)}; call(G.dim7_3544, undefined, t66672, uint32_t(2)); }); double wd_34579 = (0.3 + (1.7 * num(r_34576)));
(void)({ Value t66674 = add(s2_34573, Value(0.11)); Value t66675 = add(add(s2_34573, Value(0.11)), Value((wd_34579 * 0.5))); double t66676 = (1.1 + (2.0 * num(r_34576))); double t66677 = (G.PANEL3_3549 - 0.05); f4041(e_34575, t66674, t66675, Value(t66676), Value(t66677), 0.02, 0.02, f3_34578, ({ const Value t66673[] = {coat3_34369, Value(0.8)}; call(G.dim7_3544, undefined, t66673, uint32_t(2)); }), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
} else {
if (((less(r_34576, Value(0.86), 1) && !truthy(get(K_34353, NM(65), SITE(41246)))) && less(add(s2_34573, Value(4.0)), Value(b_34352), 0))) {
{
Value c1_34580 = ({ const Value t66678[] = {coat3_34369, Value((1.07 * f4035(add(s2_34573, Value(2.0)), t_34349)))}; call(G.dim7_3544, undefined, t66678, uint32_t(2)); });
(void)({ Value t66679 = add(s2_34573, Value(1.0)); f4041(e_34575, t66679, add(s2_34573, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_34580, c1_34580, 18.0, 1.0, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
}
}
}
}
} }
if (truthy(get(K_34353, NM(1675), SITE(41247)))) {
{ double n3_34581 = std::ceil(({ double t66681 = (a2_34351 - num(get(t_34349, NM(77), SITE(41248)))); (t66681 / num(get(K_34353, NM(1675), SITE(41249)))); }));
for (; less(({ Value t66683 = get(t_34349, NM(77), SITE(41250)); add(t66683, Value(({ double t66682 = n3_34581; (t66682 * num(get(K_34353, NM(1675), SITE(41251)))); }))); }), Value((b_34352 - 0.1)), 0); (n3_34581 = (n3_34581 + 1.0))) {
{
Value s2_34582 = ({ Value t66685 = get(t_34349, NM(77), SITE(41252)); add(t66685, Value(({ double t66684 = n3_34581; (t66684 * num(get(K_34353, NM(1675), SITE(41253)))); }))); });
for (Walk t66686(listed({Value((-1.0)), Value(1.0)})); t66686.next();) { Value e_34583 = t66686.now();
if (!truthy(({ const Value t66687 = holes2_34364; ({ const Value t66688[] = {Value(function(w4057, "", 1, {e_34583, s2_34582}, 2))}; invoke(t66687, NM(55), SITE(41254), t66688, uint32_t(1)); }); }))) {
{
Value c2_34585 = ({ const Value t66689[] = {coat3_34369, Value((0.74 * f4035(s2_34582, t_34349)))}; call(G.dim7_3544, undefined, t66689, uint32_t(2)); });
(void)({ Value t66690 = add(s2_34582, Value(0.06)); double t66691 = (G.FOOT_3550 + 0.16); f4041(e_34583, s2_34582, t66690, Value(t66691), Value((G.PANEL3_3549 - 0.04)), 0.02, 0.02, c2_34585, c2_34585, MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
}
}
} }
}
if (truthy(({ const Value t66694 = get(K_34353, NM(30), SITE(41255)); !truthy(t66694) ? t66694 : Value(less(get(({ const Value t66692 = w_34350; ({ const Value t66693[] = {Value(a2_34351)}; invoke(t66692, NM(141), SITE(41256), t66693, uint32_t(1)); }); }), NM(523), SITE(41257)), Value(0.5), 1)); }))) {
{ double n3_34586 = std::ceil(((a2_34351 - num(get(t_34349, NM(77), SITE(41258)))) / 6.0));
for (; ; (n3_34586 = (n3_34586 + 1.0))) {
{
Value s2_34587 = ({ Value t66696 = get(t_34349, NM(77), SITE(41259)); add(t66696, Value((n3_34586 * 6.0))); });
if (less(s2_34587, Value((b_34352 - 0.1)), 3)) {
break;
}
double s1_34588 = Jmin(b_34352, num(add(s2_34587, Value(5.94)))); Value p_34589 = f4031(s2_34587, C6_34354, sc_34346, out10_34348); Value q2_34590 = f4031(Value(s1_34588), C6_34354, sc_34346, out10_34348); double k0_34592 = f4035(s2_34587, t_34349); double k1_34593 = f4035(Value(s1_34588), t_34349);
for (Walk t66697(listed({Value((-1.0)), Value(1.0)})); t66697.next();) { Value e_34596 = t66697.now();
for (Walk t66698(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t66698.next();) { const Value t66699 = listOf(t66698.now()); Value o0_34597 = element(t66699, 0.0); Value h0_34598 = element(t66699, 1.0); Value o1_34599 = element(t66699, 2.0); Value h1_34600 = element(t66699, 3.0); Value c2_34601 = element(t66699, 4.0);
{
Value A3_34602 = f4032(p_34589, Value(({ double t66700 = f4058(p_34589, w_34350); (t66700 + (num(e_34596) * num(o0_34597))); })), h0_34598, out10_34348); Value B13_34603 = f4032(q2_34590, Value(({ double t66701 = f4058(q2_34590, w_34350); (t66701 + (num(e_34596) * num(o0_34597))); })), h0_34598, out10_34348); Value D10_34604 = f4032(q2_34590, Value(({ double t66702 = f4058(q2_34590, w_34350); (t66702 + (num(e_34596) * num(o1_34599))); })), h1_34600, out10_34348); Value E2_34605 = f4032(p_34589, Value(({ double t66703 = f4058(p_34589, w_34350); (t66703 + (num(e_34596) * num(o1_34599))); })), h1_34600, out10_34348); Value c0_34606 = f4034(({ const Value t66704[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_34601) * k0_34592) * 0.62))}; call(G.dim7_3544, undefined, t66704, uint32_t(2)); }), tint4_34358); Value c1_34607 = f4034(({ const Value t66705[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_34601) * k1_34593) * 0.62))}; call(G.dim7_3544, undefined, t66705, uint32_t(2)); }), tint4_34358);
(void)({ const Value t66706 = L3_34347; ({ const Value t66707[] = {A3_34602, c0_34606, Value(18.0)}; invoke(t66706, NM(466), SITE(41260), t66707, uint32_t(3)); }); });
(void)({ const Value t66708 = L3_34347; ({ const Value t66709[] = {B13_34603, c1_34607, Value(18.0)}; invoke(t66708, NM(466), SITE(41261), t66709, uint32_t(3)); }); });
(void)({ const Value t66710 = L3_34347; ({ const Value t66711[] = {D10_34604, c1_34607, Value(18.0)}; invoke(t66710, NM(466), SITE(41262), t66711, uint32_t(3)); }); });
(void)({ const Value t66712 = L3_34347; ({ const Value t66713[] = {A3_34602, c0_34606, Value(18.0)}; invoke(t66712, NM(466), SITE(41263), t66713, uint32_t(3)); }); });
(void)({ const Value t66714 = L3_34347; ({ const Value t66715[] = {D10_34604, c1_34607, Value(18.0)}; invoke(t66714, NM(466), SITE(41264), t66715, uint32_t(3)); }); });
(void)({ const Value t66716 = L3_34347; ({ const Value t66717[] = {E2_34605, c0_34606, Value(18.0)}; invoke(t66716, NM(466), SITE(41265), t66717, uint32_t(3)); }); });
}
}
}
(void)({ const Value t66718 = L3_34347; ({ const Value t66719[] = {f4032(p_34589, Value((f4058(p_34589, w_34350) - 0.1)), Value(0.84), out10_34348), f4032(p_34589, Value((f4058(p_34589, w_34350) + 0.1)), Value(0.84), out10_34348), f4032(q2_34590, Value((f4058(q2_34590, w_34350) + 0.1)), Value(0.84), out10_34348), f4032(q2_34590, Value((f4058(q2_34590, w_34350) - 0.1)), Value(0.84), out10_34348), f4034(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_34358), Value(18.0)}; invoke(t66718, NM(1650), SITE(41266), t66719, uint32_t(6)); }); });
for (Walk t66720(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t66720.next();) { const Value t66721 = listOf(t66720.now()); Value h0_34608 = element(t66721, 0.0); Value h1_34609 = element(t66721, 1.0); Value k_34610 = element(t66721, 2.0);
(void)({ const Value t66722 = L3_34347; ({ const Value t66723[] = {f4032(p_34589, Value((f4058(p_34589, w_34350) - num(k_34610))), h0_34608, out10_34348), f4032(p_34589, add(Value(f4058(p_34589, w_34350)), k_34610), h0_34608, out10_34348), f4032(p_34589, ({ double t66724 = f4058(p_34589, w_34350); add(Value(t66724), (truthy(h0_34608) ? k_34610 : Value(0.16))); }), h1_34609, out10_34348), f4032(p_34589, Value(({ double t66725 = f4058(p_34589, w_34350); (t66725 - num((truthy(h0_34608) ? k_34610 : Value(0.16)))); })), h1_34609, out10_34348), f4034(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_34358), Value(18.0)}; invoke(t66722, NM(1650), SITE(41267), t66723, uint32_t(6)); }); });
}
if ((Jmod(n3_34586, 4.0) == 0.0)) {
(void)({ const Value t66726 = L3_34347; ({ const Value t66727[] = {f4032(p_34589, Value((f4058(p_34589, w_34350) - 0.07)), Value(0.86), out10_34348), f4032(p_34589, Value((f4058(p_34589, w_34350) + 0.07)), Value(0.86), out10_34348), f4032(p_34589, Value((f4058(p_34589, w_34350) + 0.07)), Value(0.98), out10_34348), f4032(p_34589, Value((f4058(p_34589, w_34350) - 0.07)), Value(0.98), out10_34348), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t66726, NM(1650), SITE(41268), t66727, uint32_t(6)); }); });
}
}
} }
}
Value rows4_34385 = (truthy(get(K_34353, NM(30), SITE(41269))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_34612 = std::ceil(({ double t66729 = (a2_34351 - num(get(t_34349, NM(77), SITE(41270)))); (t66729 / G.LAMPS2_327); }));
for (; less(({ Value t66731 = get(t_34349, NM(77), SITE(41271)); add(t66731, Value(({ double t66730 = n3_34612; (t66730 * G.LAMPS2_327); }))); }), Value((b_34352 - 1.7)), 0); (n3_34612 = (n3_34612 + 1.0))) {
{
Value s2_34613 = ({ Value t66733 = get(t_34349, NM(77), SITE(41272)); add(t66733, Value(({ double t66732 = n3_34612; (t66732 * G.LAMPS2_327); }))); });
if (less(s2_34613, add(get(t_34349, NM(77), SITE(41273)), Value(2.0)), 0)) {
continue;
}
Value p_34614 = f4031(s2_34613, C6_34354, sc_34346, out10_34348); Value q2_34615 = f4031(add(s2_34613, Value(1.7)), C6_34354, sc_34346, out10_34348); Value g_34616 = ({ const Value t66734[] = {get(K_34353, NM(286), SITE(41274)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3545, undefined, t66734, uint32_t(3)); });
for (Walk t66735(rows4_34385); t66735.next();) { Value r_34617 = t66735.now();
{
Value o_34618 = add(Value(f4059(p_34614)), r_34617); Value o1_34619 = add(Value(f4059(q2_34615)), r_34617);
(void)({ const Value t66736 = L3_34347; ({ const Value t66737[] = {({ double t66738 = (num(o_34618) - 0.24); f4032(p_34614, Value(t66738), Value((G.ROOF5_3548 - 0.1)), out10_34348); }), ({ Value t66739 = add(o_34618, Value(0.24)); f4032(p_34614, t66739, Value((G.ROOF5_3548 - 0.1)), out10_34348); }), ({ Value t66740 = add(o1_34619, Value(0.24)); f4032(q2_34615, t66740, Value((G.ROOF5_3548 - 0.1)), out10_34348); }), ({ double t66741 = (num(o1_34619) - 0.24); f4032(q2_34615, Value(t66741), Value((G.ROOF5_3548 - 0.1)), out10_34348); }), g_34616, Value(2.0)}; invoke(t66736, NM(1650), SITE(41275), t66737, uint32_t(6)); }); });
(void)({ const Value t66742 = L3_34347; ({ const Value t66743[] = {({ double t66744 = (num(o_34618) - 0.24); f4032(p_34614, Value(t66744), Value((G.ROOF5_3548 - 0.1)), out10_34348); }), ({ Value t66745 = add(o_34618, Value(0.24)); f4032(p_34614, t66745, Value((G.ROOF5_3548 - 0.1)), out10_34348); }), ({ Value t66746 = add(o_34618, Value(0.24)); f4032(p_34614, t66746, Value((G.ROOF5_3548 + 0.1)), out10_34348); }), ({ double t66747 = (num(o_34618) - 0.24); f4032(p_34614, Value(t66747), Value((G.ROOF5_3548 + 0.1)), out10_34348); }), ({ const Value t66748[] = {g_34616, Value(0.6)}; call(G.dim7_3544, undefined, t66748, uint32_t(2)); }), Value(2.0)}; invoke(t66742, NM(1650), SITE(41276), t66743, uint32_t(6)); }); });
(void)({ const Value t66749 = get(out10_34348, NM(273), SITE(41277)); ({ const Value t66750[] = {made(SHAPE(610), {f4032(p_34614, o_34618, Value((G.ROOF5_3548 - 0.1)), out10_34348), Value(2.6), ({ const Value t66751 = get(K_34353, NM(286), SITE(41278)); ({ const Value t66752[] = {Value(function(w4060, "", 1, {}, 2))}; invoke(t66751, NM(16), SITE(41279), t66752, uint32_t(1)); }); }), Value((truthy(get(K_34353, NM(30), SITE(41280))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t66749, NM(2), SITE(41281), t66750, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_34353, NM(1479), SITE(41282)))) {
{ double n3_34621 = std::ceil(({ double t66754 = (a2_34351 - num(get(t_34349, NM(77), SITE(41283)))); (t66754 / num(get(K_34353, NM(1479), SITE(41284)))); }));
for (; less(({ Value t66756 = get(t_34349, NM(77), SITE(41285)); add(t66756, Value(({ double t66755 = n3_34621; (t66755 * num(get(K_34353, NM(1479), SITE(41286)))); }))); }), Value((b_34352 - 0.3)), 0); (n3_34621 = (n3_34621 + 1.0))) {
{
Value s2_34622 = ({ Value t66758 = get(t_34349, NM(77), SITE(41287)); add(t66758, Value(({ double t66757 = n3_34621; (t66757 * num(get(K_34353, NM(1479), SITE(41288)))); }))); });
if ((n3_34621 < 1.0)) {
continue;
}
for (Walk t66759(listed({Value((-1.0)), Value(1.0)})); t66759.next();) { Value e_34623 = t66759.now();
{
Value p_34624 = f4031(s2_34622, C6_34354, sc_34346, out10_34348);
(void)({ Value t66760 = add(s2_34622, Value(0.22)); double t66761 = (G.KERB3_3551 - 0.02); double t66762 = (G.KERB3_3551 - 0.02); Value t66763 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4041(e_34623, s2_34622, t66760, Value(0.2), Value(0.32), t66761, t66762, t66763, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
double o_34625 = ({ Value t66764 = f4033(p_34624, e_34623); (num(t66764) - (num(e_34623) * (G.KERB3_3551 - 0.01))); });
(void)({ const Value t66765 = L3_34347; ({ const Value t66766[] = {f4032(p_34624, Value((o_34625 - 0.07)), Value(0.19), out10_34348), f4032(p_34624, Value((o_34625 + 0.07)), Value(0.19), out10_34348), f4032(p_34624, Value((o_34625 + 0.07)), Value(0.33), out10_34348), f4032(p_34624, Value((o_34625 - 0.07)), Value(0.33), out10_34348), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t66765, NM(1650), SITE(41289), t66766, uint32_t(6)); }); });
(void)({ const Value t66767 = get(out10_34348, NM(273), SITE(41290)); ({ const Value t66768[] = {made(SHAPE(610), {f4032(p_34624, Value(o_34625), Value(0.27), out10_34348), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t66767, NM(2), SITE(41291), t66768, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_34353, NM(600), SITE(41292)))) {
{ double n3_34629 = std::ceil((({ double t66770 = (a2_34351 - num(get(t_34349, NM(77), SITE(41293)))); (t66770 / num(get(K_34353, NM(600), SITE(41294)))); }) - 0.5));
for (; less(({ Value t66772 = get(t_34349, NM(77), SITE(41295)); add(t66772, Value(({ double t66771 = (n3_34629 + 0.5); (t66771 * num(get(K_34353, NM(600), SITE(41296)))); }))); }), Value((b_34352 - 0.8)), 0); (n3_34629 = (n3_34629 + 1.0))) {
{
Value s2_34630 = ({ Value t66774 = get(t_34349, NM(77), SITE(41297)); add(t66774, Value(({ double t66773 = (n3_34629 + 0.5); (t66773 * num(get(K_34353, NM(600), SITE(41298)))); }))); });
if (less(s2_34630, Value(a2_34351), 0)) {
continue;
}
for (Walk t66775(listed({Value((-1.0)), Value(1.0)})); t66775.next();) { Value e_34631 = t66775.now();
if (f4061(e_34631, s2_34630, list5_34363)) {
{
(void)({ double t66778 = (num(s2_34630) - 0.34); Value t66779 = add(s2_34630, Value(0.34)); Value t66780 = ({ const Value t66776[] = {G.GREEN5_3546, Value(0.8)}; call(G.dim7_3544, undefined, t66776, uint32_t(2)); }); f4041(e_34631, Value(t66778), t66779, Value(1.02), Value(1.36), 0.04, 0.04, t66780, ({ const Value t66777[] = {G.GREEN5_3546, Value(0.8)}; call(G.dim7_3544, undefined, t66777, uint32_t(2)); }), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66783 = (num(s2_34630) - 0.24); Value t66784 = add(s2_34630, Value(0.02)); Value t66785 = ({ const Value t66781[] = {G.WHITE26_3547, Value(0.7)}; call(G.dim7_3544, undefined, t66781, uint32_t(2)); }); f4041(e_34631, Value(t66783), t66784, Value(1.1), Value(1.28), 0.05, 0.05, t66785, ({ const Value t66782[] = {G.WHITE26_3547, Value(0.7)}; call(G.dim7_3544, undefined, t66782, uint32_t(2)); }), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ Value t66788 = add(s2_34630, Value(0.1)); Value t66789 = add(s2_34630, Value(0.26)); Value t66790 = ({ const Value t66786[] = {G.WHITE26_3547, Value(0.7)}; call(G.dim7_3544, undefined, t66786, uint32_t(2)); }); f4041(e_34631, t66788, t66789, Value(1.16), Value(1.22), 0.05, 0.05, t66790, ({ const Value t66787[] = {G.WHITE26_3547, Value(0.7)}; call(G.dim7_3544, undefined, t66787, uint32_t(2)); }), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
}
}
} }
}

for (Walk t66791(list5_34363); t66791.next();) { Value q2_34664 = t66791.now();
{
if ((((less(get(q2_34664, NM(108), SITE(41299)), Value(a2_34351), 0) || less(get(q2_34664, NM(108), SITE(41300)), Value(b_34352), 3)) || ({ double t66792 = (num(get(q2_34664, NM(108), SITE(41301))) - 2.0); less(Value(t66792), get(t_34349, NM(77), SITE(41302)), 0); })) || ({ Value t66793 = add(get(q2_34664, NM(108), SITE(41303)), Value(2.0)); less(t66793, get(t_34349, NM(75), SITE(41304)), 1); }))) {
continue;
}
Value e_34665 = get(q2_34664, NM(109), SITE(41305)); Value N9_34666 = ({ const Value t66794[] = {q2_34664}; call(G.niche_328, undefined, t66794, uint32_t(1)); }); Value p_34667 = f4031(get(q2_34664, NM(108), SITE(41306)), C6_34354, sc_34346, out10_34348);
if (truthy(N9_34666)) {
{
double x02_34668 = ({ Value t66795 = get(q2_34664, NM(108), SITE(41307)); (num(t66795) - num(get(N9_34666, NM(360), SITE(41308)))); }); Value x12_34669 = ({ Value t66796 = get(q2_34664, NM(108), SITE(41309)); add(t66796, get(N9_34666, NM(360), SITE(41310))); }); double D10_34670 = (-num(get(N9_34666, NM(153), SITE(41311)))); bool green4_34671 = equal(get(q2_34664, NM(110), SITE(41312)), TX(53)); Value back5_34672 = (green4_34671 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__34673 = ({ const Value t66797[] = {back5_34672, Value(0.7)}; call(G.dim7_3544, undefined, t66797, uint32_t(2)); }); Value p0_34674 = f4031(Value(x02_34668), C6_34354, sc_34346, out10_34348); Value p1_34675 = f4031(x12_34669, C6_34354, sc_34346, out10_34348);
(void)f4041(e_34665, Value(x02_34668), x12_34669, Value(0.0), get(N9_34666, NM(444), SITE(41313)), D10_34670, D10_34670, back5_34672, back5_34672, 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353);
(void)({ Value t66800 = get(N9_34666, NM(444), SITE(41314)); Value t66801 = get(N9_34666, NM(444), SITE(41315)); Value t66802 = ({ const Value t66798[] = {back5_34672, Value(1.12)}; call(G.dim7_3544, undefined, t66798, uint32_t(2)); }); f4041(e_34665, Value(x02_34668), x12_34669, t66800, t66801, D10_34670, 0.0, t66802, ({ const Value t66799[] = {back5_34672, Value(1.12)}; call(G.dim7_3544, undefined, t66799, uint32_t(2)); }), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ Value t66805 = ({ const Value t66803[] = {back5_34672, Value(0.45)}; call(G.dim7_3544, undefined, t66803, uint32_t(2)); }); f4041(e_34665, Value(x02_34668), x12_34669, Value(0.17), Value(0.17), 0.0, D10_34670, t66805, ({ const Value t66804[] = {back5_34672, Value(0.45)}; call(G.dim7_3544, undefined, t66804, uint32_t(2)); }), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
for (Walk t66806(listed({listed({p0_34674, Value(0.62)}), listed({p1_34675, Value(0.84)})})); t66806.next();) { const Value t66807 = listOf(t66806.now()); Value f3_34677 = element(t66807, 0.0); Value k_34678 = element(t66807, 1.0);
(void)({ const Value t66808 = L3_34347; ({ const Value t66809[] = {f4032(f3_34677, f4033(f3_34677, e_34665), Value(0.0), out10_34348), f4032(f3_34677, ({ Value t66810 = f4033(f3_34677, e_34665); add(t66810, Value((num(e_34665) * num(get(N9_34666, NM(153), SITE(41316)))))); }), Value(0.0), out10_34348), ({ Value t66812 = ({ Value t66811 = f4033(f3_34677, e_34665); add(t66811, Value((num(e_34665) * num(get(N9_34666, NM(153), SITE(41317)))))); }); f4032(f3_34677, t66812, get(N9_34666, NM(444), SITE(41318)), out10_34348); }), ({ Value t66813 = f4033(f3_34677, e_34665); f4032(f3_34677, t66813, get(N9_34666, NM(444), SITE(41319)), out10_34348); }), ({ const Value t66814[] = {side__34673, Value((num(k_34678) / 0.7))}; call(G.dim7_3544, undefined, t66814, uint32_t(2)); }), Value(2.0)}; invoke(t66808, NM(1650), SITE(41320), t66809, uint32_t(6)); }); });
}
Value rim4_34676 = (green4_34671 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4041(e_34665, Value((x02_34668 - 0.1)), Value(x02_34668), Value(0.17), add(get(N9_34666, NM(444), SITE(41321)), Value(0.1)), 0.04, 0.04, rim4_34676, rim4_34676, 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353);
(void)({ Value t66815 = add(x12_34669, Value(0.1)); f4041(e_34665, x12_34669, t66815, Value(0.17), add(get(N9_34666, NM(444), SITE(41322)), Value(0.1)), 0.04, 0.04, rim4_34676, rim4_34676, 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ Value t66816 = add(x12_34669, Value(0.1)); Value t66817 = get(N9_34666, NM(444), SITE(41323)); f4041(e_34665, Value((x02_34668 - 0.1)), t66816, t66817, add(get(N9_34666, NM(444), SITE(41324)), Value(0.1)), 0.04, 0.04, rim4_34676, rim4_34676, 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
if (green4_34671) {
{
(void)({ double t66818 = (num(get(q2_34664, NM(108), SITE(41325))) - 0.62); Value t66819 = add(get(q2_34664, NM(108), SITE(41326)), Value(0.62)); Value t66820 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4041(e_34665, Value(t66818), t66819, Value(0.17), Value(2.2), (D10_34670 + 0.04), (D10_34670 + 0.04), t66820, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66821 = (num(get(q2_34664, NM(108), SITE(41327))) - 0.52); Value t66822 = add(get(q2_34664, NM(108), SITE(41328)), Value(0.52)); Value t66823 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4041(e_34665, Value(t66821), t66822, Value(0.2), Value(2.1), (D10_34670 + 0.06), (D10_34670 + 0.06), t66823, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66824 = (num(get(q2_34664, NM(108), SITE(41329))) - 0.4); Value t66825 = add(get(q2_34664, NM(108), SITE(41330)), Value(0.4)); Value t66826 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4041(e_34665, Value(t66824), t66825, Value(1.02), Value(1.1), (D10_34670 + 0.1), (D10_34670 + 0.1), t66826, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
} else {
{
(void)({ double t66827 = (num(get(q2_34664, NM(108), SITE(41331))) - 0.95); double t66828 = (num(get(q2_34664, NM(108), SITE(41332))) - 0.05); Value t66829 = get(K_34353, NM(1477), SITE(41333)); f4041(e_34665, Value(t66827), Value(t66828), Value(0.9), Value(1.95), (D10_34670 + 0.16), (D10_34670 + 0.16), t66829, get(K_34353, NM(1477), SITE(41334)), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66830 = (num(get(q2_34664, NM(108), SITE(41335))) - 0.72); double t66831 = (num(get(q2_34664, NM(108), SITE(41336))) - 0.28); Value t66832 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4041(e_34665, Value(t66830), Value(t66831), Value(1.25), Value(1.72), (D10_34670 + 0.18), (D10_34670 + 0.18), t66832, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
for (Walk t66833(listed({Value(0.35), Value(0.75)})); t66833.next();) { Value o_34679 = t66833.now();
(void)({ double t66834 = (num(add(get(q2_34664, NM(108), SITE(41337)), o_34679)) - 0.1); Value t66835 = add(add(get(q2_34664, NM(108), SITE(41338)), o_34679), Value(0.1)); Value t66836 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4041(e_34665, Value(t66834), t66835, Value(0.55), Value(1.2), (D10_34670 + 0.16), (D10_34670 + 0.16), t66836, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
}
}
}
(void)({ Value t66837 = (green4_34671 ? get(K_34353, NM(396), SITE(41339)) : get(K_34353, NM(1478), SITE(41340))); Value t66838 = (green4_34671 ? G.GREEN5_3546 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4063(q2_34664, 2.66, (green4_34671 ? 0.62 : 0.5), t66837, t66838, G.WHITE26_3547, L3_34347, C6_34354, sc_34346, out10_34348); });
(void)({ const Value t66839 = get(out10_34348, NM(273), SITE(41341)); ({ const Value t66840[] = {made(SHAPE(610), {f4032(p_34667, Value(({ Value t66841 = f4033(p_34667, e_34665); (num(t66841) - (num(e_34665) * 0.35)); })), Value(2.5), out10_34348), Value((green4_34671 ? 2.4 : 1.9)), (green4_34671 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t66839, NM(2), SITE(41342), t66840, uint32_t(1)); }); });
}
} else {
{
(void)({ double t66842 = (num(get(q2_34664, NM(108), SITE(41343))) - 0.5); Value t66843 = add(get(q2_34664, NM(108), SITE(41344)), Value(0.5)); Value t66844 = f4034(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34358); f4041(e_34665, Value(t66842), t66843, Value(0.75), Value(1.75), 0.14, 0.14, t66844, f4034(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34358), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
(void)({ double t66845 = (num(get(q2_34664, NM(108), SITE(41345))) - 0.4); Value t66846 = add(get(q2_34664, NM(108), SITE(41346)), Value(0.4)); Value t66847 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4041(e_34665, Value(t66845), t66846, Value(1.22), Value(1.32), 0.16, 0.16, t66847, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
for (Walk t66848(listed({f4031(Value((num(get(q2_34664, NM(108), SITE(41347))) - 0.5)), C6_34354, sc_34346, out10_34348), f4031(add(get(q2_34664, NM(108), SITE(41348)), Value(0.5)), C6_34354, sc_34346, out10_34348)})); t66848.next();) { Value f3_34680 = t66848.now();
(void)({ const Value t66849 = L3_34347; ({ const Value t66850[] = {f4032(f3_34680, f4033(f3_34680, e_34665), Value(0.75), out10_34348), f4032(f3_34680, Value(({ Value t66851 = f4033(f3_34680, e_34665); (num(t66851) - (num(e_34665) * 0.14)); })), Value(0.75), out10_34348), f4032(f3_34680, Value(({ Value t66852 = f4033(f3_34680, e_34665); (num(t66852) - (num(e_34665) * 0.14)); })), Value(1.75), out10_34348), f4032(f3_34680, f4033(f3_34680, e_34665), Value(1.75), out10_34348), f4034(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_34358), Value(18.0)}; invoke(t66849, NM(1650), SITE(41349), t66850, uint32_t(6)); }); });
}
if (truthy(get(K_34353, NM(272), SITE(41350)))) {
{
(void)({ double t66853 = (num(get(q2_34664, NM(108), SITE(41351))) - 0.09); Value t66854 = add(get(q2_34664, NM(108), SITE(41352)), Value(0.09)); Value t66855 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4041(e_34665, Value(t66853), t66854, Value(1.86), Value(2.04), 0.2, 0.2, t66855, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_34347, C6_34354, sc_34346, out10_34348, t_34349, K_34353); });
Value f3_34681 = f4031(Value((num(get(q2_34664, NM(108), SITE(41353))) - 0.1)), C6_34354, sc_34346, out10_34348); double o_34682 = ({ Value t66856 = f4033(f3_34681, e_34665); (num(t66856) - (num(e_34665) * 0.12)); });
(void)({ const Value t66857 = L3_34347; ({ const Value t66858[] = {f4032(f3_34681, Value((o_34682 - 0.09)), Value(1.86), out10_34348), f4032(f3_34681, Value((o_34682 + 0.09)), Value(1.86), out10_34348), f4032(f3_34681, Value((o_34682 + 0.09)), Value(2.04), out10_34348), f4032(f3_34681, Value((o_34682 - 0.09)), Value(2.04), out10_34348), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t66857, NM(1650), SITE(41354), t66858, uint32_t(6)); }); });
(void)({ const Value t66859 = get(out10_34348, NM(273), SITE(41355)); ({ const Value t66860[] = {made(SHAPE(610), {f4032(p_34667, Value(({ Value t66861 = f4033(p_34667, e_34665); (num(t66861) - (num(e_34665) * 0.22)); })), Value(1.95), out10_34348), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t66859, NM(2), SITE(41356), t66860, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_34353, NM(1480), SITE(41357)))) {
{ double n3_34683 = std::ceil((({ double t66863 = (a2_34351 - num(get(t_34349, NM(77), SITE(41358)))); (t66863 / num(get(K_34353, NM(1480), SITE(41359)))); }) - 0.5));
for (; less(add(({ Value t66865 = get(t_34349, NM(77), SITE(41360)); add(t66865, Value(({ double t66864 = (n3_34683 + 0.5); (t66864 * num(get(K_34353, NM(1480), SITE(41361)))); }))); }), Value(4.0)), Value(b_34352), 0); (n3_34683 = (n3_34683 + 1.0))) {
{
Value s2_34684 = ({ Value t66867 = get(t_34349, NM(77), SITE(41362)); add(t66867, Value(({ double t66866 = (n3_34683 + 0.5); (t66866 * num(get(K_34353, NM(1480), SITE(41363)))); }))); });
if ((less(s2_34684, Value(a2_34351), 0) || ({ Value t66868 = add(s2_34684, Value(40.0)); less(t66868, get(t_34349, NM(75), SITE(41364)), 1); }))) {
continue;
}
Value p_34685 = f4031(s2_34684, C6_34354, sc_34346, out10_34348); Value q2_34686 = f4031(add(s2_34684, Value(3.8)), C6_34354, sc_34346, out10_34348); double y_34687 = 4.88; double R4_34688 = 0.44; double E2_34689 = 14.0;
for (Walk t66869((truthy(get(K_34353, NM(30), SITE(41365))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t66869.next();) { Value r_34695 = t66869.now();
{
Value o_34696 = add(Value(f4059(p_34685)), r_34695); Value o1_34697 = add(Value(f4059(q2_34686)), r_34695);
{ double i_34698 = 0.0;
for (; (i_34698 < E2_34689); (i_34698 = (i_34698 + 1.0))) {
{
double up6_34699 = (0.5 + (0.5 * (-std::sin(((((i_34698 + 0.5) / E2_34689) * 2.0) * M_PI))))); Value c2_34700 = f4034(({ const Value t66871[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_34699)))}; call(G.dim7_3544, undefined, t66871, uint32_t(2)); }), tint4_34358);
(void)({ const Value t66872 = L3_34347; ({ const Value t66873[] = {f4066(p_34685, o_34696, i_34698, R4_34688, E2_34689, y_34687, out10_34348), f4066(q2_34686, o1_34697, i_34698, R4_34688, E2_34689, y_34687, out10_34348), f4066(q2_34686, o1_34697, (i_34698 + 1.0), R4_34688, E2_34689, y_34687, out10_34348), f4066(p_34685, o_34696, (i_34698 + 1.0), R4_34688, E2_34689, y_34687, out10_34348), c2_34700, Value(18.0)}; invoke(t66872, NM(1650), SITE(41366), t66873, uint32_t(6)); }); });
for (Walk t66874(listed({listed({p_34685, o_34696}), listed({q2_34686, o1_34697})})); t66874.next();) { const Value t66875 = listOf(t66874.now()); Value f3_34701 = element(t66875, 0.0); Value x_34702 = element(t66875, 1.0);
{
(void)({ const Value t66876 = L3_34347; ({ const Value t66877[] = {f4066(f3_34701, x_34702, i_34698, R4_34688, E2_34689, y_34687, out10_34348), f4066(f3_34701, x_34702, (i_34698 + 1.0), R4_34688, E2_34689, y_34687, out10_34348), f4066(f3_34701, x_34702, (i_34698 + 1.0), (R4_34688 * 0.8), E2_34689, y_34687, out10_34348), f4066(f3_34701, x_34702, i_34698, (R4_34688 * 0.8), E2_34689, y_34687, out10_34348), f4034(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_34358), Value(18.0)}; invoke(t66876, NM(1650), SITE(41367), t66877, uint32_t(6)); }); });
(void)({ const Value t66878 = L3_34347; ({ const Value t66879[] = {f4066(f3_34701, x_34702, i_34698, (R4_34688 * 0.8), E2_34689, y_34687, out10_34348), f4066(f3_34701, x_34702, (i_34698 + 1.0), (R4_34688 * 0.8), E2_34689, y_34687, out10_34348), f4032(f3_34701, x_34702, Value(y_34687), out10_34348), f4032(f3_34701, x_34702, Value(y_34687), out10_34348), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t66878, NM(1650), SITE(41368), t66879, uint32_t(6)); }); });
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
// at15 106053
Value f4032(Value p_34390, Value o_34391, Value h4_34392, Value out10_34348) { 
return listed({({ Value t66886 = get(p_34390, NM(7), SITE(41372)); add(t66886, Value((num(get(p_34390, NM(154), SITE(41373))) * num(o_34391)))); }), Value(({ Value t66887 = add(get(p_34390, NM(215), SITE(41374)), h4_34392); (num(t66887) - num(get(out10_34348, NM(8), SITE(41375)))); })), ({ Value t66888 = get(p_34390, NM(133), SITE(41376)); add(t66888, Value((num(get(p_34390, NM(140), SITE(41377))) * num(o_34391)))); })});
}
// function 108732
Value w4122(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_34953 = c.fn->held_()[0]; const Value X_35085 = c.fn->held_()[1];  Value k_35088 = c[0]; 
return ({ Value t67552 = element(lime_34953, k_35088); add(t67552, Value(({ double t67551 = ((140.0 - num(element(lime_34953, k_35088))) * 0.5); (t67551 * num(({ const Value t67550[] = {Value((num(X_35085) / 90.0))}; call(G.clamp4_224, undefined, t67550, uint32_t(1)); }))); }))); });
}
// H6 109421
Value f4200(double q2_35751, Value up6_35655, Value m3_35658, double o_35747) { 
return ({ const Value t68427[] = {add(m3_35658, Value(f4199(q2_35751))), Value(o_35747)}; call(up6_35655, undefined, t68427, uint32_t(2)); });
}
// hw 111667
double f4262(Value x_36145, Value s2_36067, Box* D10_36080) { Globals& G = *now_; 
Value u_36146 = ({ const Value t69663[] = {Value(({ double t69664 = (num(x_36145) - num(get(s2_36067, NM(237), SITE(43243)))); (t69664 / num(get(s2_36067, NM(4), SITE(43244)))); }))}; call(G.clamp4_224, undefined, t69663, uint32_t(1)); });
return ({ double t69665 = (num(D10_36080->v) / 2.0); (t69665 * Jmin(1.0, (Jpow((Jmin(num(u_36146), ((1.0 - num(u_36146)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 111670
Value w4263(const Call& c) { (void)c;   const Value s2_36067 = c.fn->held_()[0]; const double N8_36140 = num(c.fn->held_()[1]);  Value __36147 = c[0]; Value i_36148 = c[1]; 
return ({ Value t69667 = get(s2_36067, NM(237), SITE(43245)); add(t69667, Value(({ Value t69666 = get(s2_36067, NM(4), SITE(43246)); (num(t69666) * (0.5 - (0.5 * std::cos(((M_PI * num(i_36148)) / N8_36140))))); }))); });
}
// at_ 111698
double f4275(Value y2_36210, Value p_36186, Value q2_36187) { Globals& G = *now_; 
Value g_36211 = ({ const Value t69716[] = {p_36186, ({ const Value t69717[] = {y2_36210, add(get(q2_36187, NM(239), SITE(43278)), Value(0.02)), Value((num(get(q2_36187, NM(240), SITE(43279))) - 0.02))}; call(G.clamp4_224, undefined, t69717, uint32_t(3)); })}; call(G.span5_3693, undefined, t69716, uint32_t(2)); });
return (truthy(g_36211) ? (({ Value t69718 = element(g_36211, 1.0); (num(t69718) - num(element(g_36211, 0.0))); }) / 2.0) : 0.0);
}
// b0 111925
Value f4328(Value q2_36472) { 
return (truthy(get(q2_36472, NM(250), SITE(43484))) ? get(get(q2_36472, NM(250), SITE(43480)), NM(121), SITE(43481)) : get(get(q2_36472, NM(77), SITE(43482)), NM(121), SITE(43483)));
}
// function 117770
Value w4700(const Call& c) { (void)c;   const Value wide0_38634 = c.fn->held_()[0];  Value __38713 = c[0]; Value i_38714 = c[1]; 
double r_38715 = Jmin(Jmin(9.0, num(i_38714)), ((num(lengthOf(wide0_38634, SITE(46234))) - 1.0) - num(i_38714)));
Value s2_38716 = Value(0.0);
{ double e_38717 = (-r_38715);
for (; (e_38717 <= r_38715); (e_38717 = (e_38717 + 1.0))) {
(void)(s2_38716 = ({ Value t74261 = s2_38716; add(t74261, element(wide0_38634, add(i_38714, Value(e_38717)))); }));
} }
return Value((num(s2_38716) / ((2.0 * r_38715) + 1.0)));
}
// uR 117859
Value f4711(Value x_38809, Value y_38810, Value r_38811, double tw_38607, double kE_38609, double S37_38597, double sideY_38606, double th2_38608, double TT_38599) { 
return listed({Value((((tw_38607 / 2.0) + (num(x_38809) * kE_38609)) / S37_38597)), Value((({ double t74309 = (((sideY_38606 + (num(r_38811) * th2_38608)) + th2_38608) - 2.0); (t74309 - (num(y_38810) * kE_38609)); }) / TT_38599))});
}
// function 118097
Value w4777(const Call& c) { (void)c;   const Value q2_39090 = c.fn->held_()[0]; const Value ring7_38848 = c.fn->held_()[1]; const Value nor_38851 = c.fn->held_()[2];  const Value t74630 = listOf(c[0]); Value a2_39104 = element(t74630, 0.0); Value b_39105 = element(t74630, 1.0); 
Value p_39106 = ({ const Value t74631[] = {element(element(ring7_38848, a2_39104), b_39105)}; call(q2_39090, undefined, t74631, uint32_t(1)); });
return made(SHAPE(669), {listed({Value((num(element(p_39106, 0.0)) * 0.996)), Value((num(element(p_39106, 1.0)) - 0.3)), element(p_39106, 2.0)}), ({ const Value t74632[] = {element(element(nor_38851, a2_39104), b_39105)}; call(q2_39090, undefined, t74632, uint32_t(1)); })});
}
// function 151646
Value w5095(const Call& c) { (void)c;   const Value x_41156 = c.fn->held_()[0]; const Value l_41167 = c.fn->held_()[1]; const double W9_41165 = num(c.fn->held_()[2]); const double y_41168 = num(c.fn->held_()[3]);  Value s2_41173 = c[0]; Value n3_41174 = c[1]; 
return ({ const Value t78466 = x_41156; ({ const Value t78467[] = {s2_41173, add(l_41167, Value((W9_41165 / 2.0))), Value(((y_41168 + 15.0) + (num(n3_41174) * 14.0)))}; invoke(t78466, NM(29), SITE(48613), t78467, uint32_t(3)); }); });
}
// function 157141
Value w5147(const Call& c) { (void)c;   Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41272 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41449 = c.fn->held_()[2]; const Value k_41450 = c.fn->held_()[3]; const Value q2_41452 = c.fn->held_()[4]; const Value s2_41448 = c.fn->held_()[5]; const Value off3_41454 = c.fn->held_()[6];  Value d_41461 = c[0]; 
return ({ const Value t79019[] = {glue({TX(2904), ({ const Value t79020[] = {get(d_41461, NM(135), SITE(49201))}; call(ours3_41272->v, undefined, t79020, uint32_t(1)); })}), listed({TX(1165), get(c2_41449, NM(49), SITE(49202)), k_41450, add(TX(2905), get(d_41461, NM(49), SITE(49203)))}), made(SHAPE(755), {Value(1.0), ({ const Value t79024 = ({ Value t79022; t79022 = ({ const Value t79023 = get(get(q2_41452, NM(125), SITE(49204)), NM(119), SITE(49205)); if (t79023.none()) goto L79021; get(t79023, NM(495), SITE(49206)); }); L79021: t79022; }); truthy(t79024) ? t79024 : TX(2); }), (!truthy(get(get(q2_41452, NM(125), SITE(49208)), NM(119), SITE(49209))) ? TX(2906) : (less(lengthOf(f5154(s2_41448), SITE(49207)), Value(1.0), 1) ? TX(2903) : off3_41454))})}; call(ch2_41268->v, undefined, t79019, uint32_t(3)); });
}
// under14 157145
Value f5148(Value s2_41462, Value c2_41463, Value base10_41464, Box* stamp3_41261, Box* ch2_41268, Box* low9_41280, Box* HANDS2_41250, Box* sec7_41284, Box* par_41285, Box* round53_41282, Box* money2_41281, Box* clamp54_41283) { Globals& G = *now_; 
Value b_41465 = get(c2_41463, NM(467), SITE(49210)); Value x_41466 = f5159(c2_41463); Value q2_41467 = ({ Value t79025 = G.KITS_94; element(t79025, get(b_41465, NM(158), SITE(49211))); }); bool away3_41468 = ({ Value t79027 = get(c2_41463, NM(951), SITE(49212)); less(t79027, ({ const Value t79026[] = {s2_41462}; call(stamp3_41261->v, undefined, t79026, uint32_t(1)); }), 1); }); Value left_41469 = ({ const Value t79028 = get(q2_41467, NM(656), SITE(49213)); ({ const Value t79029[] = {Value(function(w5149, "", 1, {b_41465}, 2))}; invoke(t79028, NM(52), SITE(49214), t79029, uint32_t(1)); }); }); Value r_41470 = ({ const Value t79030 = x_41466; !truthy(t79030) ? t79030 : f5205(c2_41463, round53_41282, HANDS2_41250); }); Value g_41471 = get(base10_41464, NM(2019), SITE(49215));
(void)({ const Value t79031 = listed({TX(213)}); set(base10_41464, NM(562), t79031, SITE(49216)); t79031; });
if (less(get(get(c2_41463, NM(1979), SITE(49217)), NM(12), SITE(49218)), Value(0.0), 1)) {
(void)({ const Value t79032 = g_41471; ({ const Value t79033[] = {made(SHAPE(749), {(equal(get(get(c2_41463, NM(1979), SITE(49224)), NM(413), SITE(49225)), TX(702)) ? TX(2907) : (truthy(({ const Value t79034 = get(b_41465, NM(668), SITE(49222)); !truthy(t79034) ? t79034 : get(x_41466, NM(668), SITE(49223)); })) ? get(get(x_41466, NM(668), SITE(49219)), NM(64), SITE(49220)) : get(x_41466, NM(64), SITE(49221)))), glue({f5216(get(get(c2_41463, NM(1979), SITE(49226)), NM(12), SITE(49227))), TX(2908), (equal(get(get(c2_41463, NM(1979), SITE(49233)), NM(413), SITE(49234)), TX(702)) ? TX(2) : glue({TX(220), (truthy(({ const Value t79035 = get(b_41465, NM(668), SITE(49231)); !truthy(t79035) ? t79035 : get(x_41466, NM(668), SITE(49232)); })) ? get(get(x_41466, NM(668), SITE(49228)), NM(495), SITE(49229)) : get(x_41466, NM(37), SITE(49230)))}))}), listed({({ const Value t79036[] = {TX(2909), listed({TX(2910), get(c2_41463, NM(49), SITE(49235))}), made(SHAPE(756), {Value(1.0), Value(true)})}; call(ch2_41268->v, undefined, t79036, uint32_t(3)); })})})}; invoke(t79032, NM(2), SITE(49236), t79033, uint32_t(1)); }); });
} else {
if (truthy(x_41466)) {
{
Value off3_41473 = (away3_41468 ? TX(2911) : TX(2));
(void)({ const Value t79037 = g_41471; ({ const Value t79038[] = {made(SHAPE(749), {glue({TX(2912), ({ const Value t79039[] = {get(x_41466, NM(64), SITE(49237))}; call(low9_41280->v, undefined, t79039, uint32_t(1)); })}), get(x_41466, NM(37), SITE(49238)), ({ Arr* t79040 = array(2); spread(t79040, ({ const Value t79041 = f5174(x_41466); ({ const Value t79042[] = {Value(function(w5150, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41268), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41250), 0), c2_41463, x_41466, off3_41473, s2_41462, Value(reinterpret_cast<uint64_t>(round53_41282), 0), Value(reinterpret_cast<uint64_t>(clamp54_41283), 0)}, 2))}; invoke(t79041, NM(16), SITE(49239), t79042, uint32_t(1)); }); })); spread(t79040, (truthy(get(x_41466, NM(668), SITE(49250))) ? listed({({ const Value t79043[] = {get(get(x_41466, NM(668), SITE(49240)), NM(64), SITE(49241)), listed({TX(181), get(c2_41463, NM(49), SITE(49242)), get(x_41466, NM(49), SITE(49243)), TX(2913)}), made(SHAPE(757), {({ const Value t79044 = get(get(x_41466, NM(668), SITE(49244)), NM(496), SITE(49245)); truthy(t79044) ? t79044 : Value(0.0); }), ({ const Value t79045 = get(get(x_41466, NM(668), SITE(49246)), NM(2021), SITE(49247)); truthy(t79045) ? t79045 : Value(0.0); }), get(get(x_41466, NM(668), SITE(49248)), NM(495), SITE(49249)), off3_41473})}; call(ch2_41268->v, undefined, t79043, uint32_t(3)); })}) : Value(array()))); Value{t79040}; })})}; invoke(t79037, NM(2), SITE(49251), t79038, uint32_t(1)); }); });
(void)({ const Value t79046 = g_41471; ({ const Value t79047[] = {made(SHAPE(746), {TX(2), listed({({ const Value t79048[] = {TX(2914), listed({TX(41), get(c2_41463, NM(49), SITE(49252))}), made(SHAPE(754), {get(r_41470, NM(496), SITE(49253)), glue({TX(2915), get(r_41470, NM(2026), SITE(49254)), TX(2916)}), off3_41473})}; call(ch2_41268->v, undefined, t79048, uint32_t(3)); }), ({ const Value t79049[] = {TX(2866), listed({TX(2867), get(c2_41463, NM(49), SITE(49255))}), made(SHAPE(755), {Value(1.0), TX(2917), ({ const Value t79050 = off3_41473; truthy(t79050) ? t79050 : (less(lengthOf(f5154(s2_41462), SITE(49256)), Value(1.0), 1) ? TX(2870) : TX(2)); })})}; call(ch2_41268->v, undefined, t79049, uint32_t(3)); })})})}; invoke(t79046, NM(2), SITE(49257), t79047, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79051 = g_41471; ({ const Value t79052[] = {({ Value t79056 = get(b_41465, NM(158), SITE(49258)); Value t79057 = get(b_41465, NM(885), SITE(49259)); Value t79058 = ({ Value t79054; t79054 = ({ const Value t79055 = x_41466; if (t79055.none()) goto L79053; get(t79055, NM(49), SITE(49260)); }); L79053: t79054; }); f5217(t79056, t79057, t79058, get(b_41465, NM(668), SITE(49261)), money2_41281); })}; invoke(t79051, NM(2), SITE(49262), t79052, uint32_t(1)); }); });
return ({ Obj* t79059 = object(4); copyInto(t79059, base10_41464); t79059->put(NM(2002), TX(2918)); t79059->put(NM(1897), listed({listed({TX(2919), glue({lengthOf(get(b_41465, NM(885), SITE(49263)), SITE(49264)), TX(2789), lengthOf(get(q2_41467, NM(656), SITE(49265)), SITE(49266))})}), listed({TX(2894), glue({({ const Value t79060[] = {({ const Value t79061[] = {({ Value t79062 = get(b_41465, NM(158), SITE(49267)); f5163(t79062, get(b_41465, NM(668), SITE(49268))); })}; call(par_41285->v, undefined, t79061, uint32_t(1)); })}; call(sec7_41284->v, undefined, t79060, uint32_t(1)); }), TX(2729)})})})); t79059->put(NM(37), (away3_41468 ? TX(2920) : (less(lengthOf(left_41469, SITE(49271)), Value(1.0), 1) ? glue({lengthOf(left_41469, SITE(49269)), TX(2921), f5216(({ const Value t79063 = left_41469; ({ const Value t79064[] = {Value(function(w5151, "", 2, {}, 2)), Value(0.0)}; invoke(t79063, NM(459), SITE(49270), t79064, uint32_t(2)); }); })), TX(2922)}) : TX(2923)))); Value{t79059}; });
}
// function 156795
Value w5179(const Call& c) { (void)c;   const Value c2_41536 = c.fn->held_()[0];  Value g_41538 = c[0]; 
return Value(({ Value t79181 = get(g_41538, NM(957), SITE(49402)); !equal(t79181, get(c2_41536, NM(49), SITE(49403))); }));
}
// dream 156956
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_41265 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_41267 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_41611 = c[0]; Value id_41612 = c[1]; Value who4_41613 = c[2]; 
(void)({ const Value t79441[] = {s2_41611}; call(free4_41287, undefined, t79441, uint32_t(1)); });
Value c2_41614 = ({ const Value t79442[] = {s2_41611, id_41612}; call(own9_41262->v, undefined, t79442, uint32_t(2)); }); Value k_41615 = ({ const Value t79443 = c2_41614; !truthy(t79443) ? t79443 : f5169(s2_41611, c2_41614, die2_41267); });
(void)({ const Value t79444[] = {({ const Value t79445 = k_41615; !truthy(t79445) ? t79445 : f5158(s2_41611, c2_41614, stamp3_41261); }), TX(2955)}; call(need3_41258, undefined, t79444, uint32_t(2)); });
(void)({ const Value t79446[] = {element(get(element(G.DOOMED_95, k_41615), NM(1213), SITE(49609)), who4_41613), TX(2986)}; call(need3_41258, undefined, t79446, uint32_t(2)); });
Value d_41616 = ({ const Value t79448 = get(s2_41611, NM(1990), SITE(49612)); Value t79447 = get(t79448, NM(1993), SITE(49610)); if (!truthy(t79447)) { t79447 = made(SHAPE(770), {k_41615, get(c2_41614, NM(49), SITE(49613)), TX(59), Value(array()), Value(0.0)}); set(t79448, NM(1993), t79447, SITE(49611)); } t79447; });
(void)({ const Value t79449[] = {Value((equal(get(d_41616, NM(1518), SITE(49614)), TX(59)) && !truthy(({ const Value t79450 = get(d_41616, NM(2027), SITE(49615)); ({ const Value t79451[] = {who4_41613}; invoke(t79450, NM(292), SITE(49616), t79451, uint32_t(1)); }); })))), TX(2987)}; call(need3_41258, undefined, t79449, uint32_t(2)); });
(void)({ const Value t79452 = get(d_41616, NM(2027), SITE(49617)); ({ const Value t79453[] = {who4_41613}; invoke(t79452, NM(2), SITE(49618), t79453, uint32_t(1)); }); });
if (less(lengthOf(get(d_41616, NM(2027), SITE(49619)), SITE(49620)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t79454 = TX(2837); set(d_41616, NM(1518), t79454, SITE(49621)); t79454; });
(void)({ const Value t79458 = ({ Value t79457 = add(({ const Value t79455[] = {s2_41611}; call(stamp3_41261->v, undefined, t79455, uint32_t(1)); }), Value(3.0)); add(t79457, Value(std::floor(num(({ const Value t79456[] = {s2_41611, Value(0.0), Value(4.0)}; call(between6_41265->v, undefined, t79456, uint32_t(3)); }))))); }); set(d_41616, NM(53), t79458, SITE(49622)); t79458; });
(void)({ const Value t79459[] = {s2_41611, glue({TX(2988), get(element(G.DOOMED_95, k_41615), NM(95), SITE(49623)), TX(2989)})}; call(note2_41254->v, undefined, t79459, uint32_t(2)); });
return undefined;
}
// function 158781
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_41929 = c.fn->held_()[0]; const Value s2_41928 = c.fn->held_()[1];  Value id_41931 = c[0]; 
return ({ const Value t80210 = ({ const Value t80206 = get(element(G.RIVALS_5005, id_41931), NM(2121), SITE(50315)); ({ const Value t80207[] = {cls_41929}; invoke(t80206, NM(292), SITE(50316), t80207, uint32_t(1)); }); }); !truthy(t80210) ? t80210 : Value(({ Value t80209 = get(element(get(s2_41928, NM(2014), SITE(50317)), id_41931), NM(951), SITE(50318)); less(t80209, ({ const Value t80208[] = {s2_41928}; call(G.stamp2_5055, undefined, t80208, uint32_t(1)); }), 2); })); });
}
// function 158797
Value w5301(const Call& c) { (void)c;   const Value got_41944 = c.fn->held_()[0];  Value id_41945 = c[0]; 
return Value(({ const double t80252 = 16.0; put(got_41944, id_41945, Value(t80252)); t80252; }));
}
// offer 159167
Value f5351(Value s2_42090, Value id_42091, Value car3_42092) { Globals& G = *now_; 
Value r_42093 = element(G.RIVALS_5005, id_42091); Value m3_42094 = element(get(s2_42090, NM(2014), SITE(50821)), id_42091); double theirs_42095 = ({ Value t80804 = element(get(({ Value t80803 = G.T4_4957; element(t80803, get(r_42093, NM(135), SITE(50822))); }), NM(1922), SITE(50823)), 0.0); (num(t80804) * num(get(r_42093, NM(879), SITE(50824)))); }); Value thinks_42096 = ({ const Value t80808 = ({ const Value t80805[] = {s2_42090, get(car3_42092, NM(135), SITE(50825)), Value(0.0)}; call(G.shownPace_5115, undefined, t80805, uint32_t(3)); }); !t80808.none() ? t80808 : Value(({ double t80807 = f5286(car3_42092, Value(0.0), undefined); (t80807 * num(({ const Value t80806[] = {s2_42090, Value(0.975), Value(1.03)}; call(G.between5_4947, undefined, t80806, uint32_t(3)); }))); })); }); Value start3_42097 = ({ const Value t80809[] = {({ const Value t80810[] = {Value(({ double t80814 = ({ double t80812 = (num(thinks_42096) - theirs_42095); (t80812 - num(({ const Value t80811[] = {id_42091, m3_42094, s2_42090}; call(G.edgeOf4_5007, undefined, t80811, uint32_t(3)); }))); }); (t80814 + (0.05 * num(({ const Value t80813[] = {s2_42090}; call(G.bell4_4945, undefined, t80813, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp31_4937, undefined, t80810, uint32_t(3)); })}; call(G.r2_4938, undefined, t80809, uint32_t(1)); }); Value says_42098 = ({ const Value t80815[] = {({ double t80816 = (theirs_42095 - num(get(r_42093, NM(211), SITE(50826)))); add(Value(t80816), get(r_42093, NM(2149), SITE(50827))); })}; call(G.r2_4938, undefined, t80815, uint32_t(1)); });
double stake2_42099 = Jmax(50.0, num(({ const Value t80817[] = {Value(({ Value t80821 = get(m3_42094, NM(2082), SITE(50828)); Jmin(num(t80821), ({ double t80820 = ({ Value t80819 = ({ const Value t80818[] = {s2_42090, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4946, undefined, t80818, uint32_t(2)); }); (num(t80819) * (1.0 + (num(get(s2_42090, NM(64), SITE(50829))) / 60.0))); }); (t80820 * (less(get(m3_42094, NM(2105), SITE(50830)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4942, undefined, t80817, uint32_t(1)); }))); Value pink_42100 = ({ const Value t80829 = ({ const Value t80825 = ({ const bool t80824 = (((less(get(m3_42094, NM(2105), SITE(50831)), Value(4.0), 3) && less(get(m3_42094, NM(4), SITE(50832)), Value(2.0), 3)) && less(get(m3_42094, NM(198), SITE(50833)), Value(2.0), 3)) && !truthy(({ Value t80822 = get(s2_42090, NM(1990), SITE(50834)); element(t80822, add(TX(2109), get(s2_42090, NM(411), SITE(50835)))); }))); !t80824 ? Value(t80824) : ({ Value t80823 = G.CARS4_4952; element(t80823, get(r_42093, NM(135), SITE(50836))); }); }); !truthy(t80825) ? t80825 : Value(!truthy(get(car3_42092, NM(2150), SITE(50837)))); }); !truthy(t80829) ? t80829 : Value(({ double t80828 = std::fabs(({ double t80827 = f5285(car3_42092); (t80827 - num(get(({ Value t80826 = G.CARS4_4952; element(t80826, get(r_42093, NM(135), SITE(50838))); }), NM(2075), SITE(50839)))); })); (t80828 < (0.35 * f5285(car3_42092))); })); });
return made(SHAPE(820), {id_42091, get(car3_42092, NM(49), SITE(50840)), Value(stake2_42099), Value((Jround((num(start3_42097) * 20.0)) / 20.0)), says_42098, Value(0.0), pink_42100, Value(0.0), ({ const Value t80830[] = {Value((0.1 * num(({ const Value t80831[] = {s2_42090}; call(G.bell4_4945, undefined, t80831, uint32_t(1)); }))))}; call(G.r3_4939, undefined, t80830, uint32_t(1)); })});
}
// function 160432
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42251 = c.fn->held_()[0]; const Value s2_42246 = c.fn->held_()[1];  Value id_42275 = c[0]; 
return ({ const Value t81489 = ({ const Value t81485 = get(q2_42251, NM(1417), SITE(51454)); ({ const Value t81486[] = {get(element(G.RIVALS_5005, id_42275), NM(135), SITE(51455))}; invoke(t81485, NM(292), SITE(51456), t81486, uint32_t(1)); }); }); !truthy(t81489) ? t81489 : Value(({ Value t81488 = get(element(get(s2_42246, NM(2014), SITE(51457)), id_42275), NM(951), SITE(51458)); less(t81488, ({ const Value t81487[] = {s2_42246}; call(G.stamp2_5055, undefined, t81487, uint32_t(1)); }), 2); })); });
}
// wearRun 160699
Value f5426(Value s2_42371, Value e_42372, Value car3_42373, Value res_42374, Value start3_42375, Value notes_42376) { Globals& G = *now_; 
Value c2_42377 = ({ const Value t81907 = ({ Value t81906 = G.CARS4_4952; element(t81906, get(car3_42373, NM(135), SITE(51963))); }); truthy(t81907) ? t81907 : made(SHAPE(852), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_42378 = ({ double t81916 = ({ double t81915 = ({ double t81913 = Jpow(({ Value t81911 = ({ Value t81909 = get(({ Value t81908 = G.T4_4957; element(t81908, get(car3_42373, NM(135), SITE(51964))); }), NM(1922), SITE(51965)); element(t81909, get(e_42372, NM(1360), SITE(51966))); }); (num(t81911) / num(element(get(({ Value t81910 = G.T4_4957; element(t81910, get(car3_42373, NM(135), SITE(51967))); }), NM(1922), SITE(51968)), 2.0))); }), 0.7); (t81913 * num(({ Value t81912 = G.LEVELWEAR_4992; element(t81912, get(s2_42371, NM(438), SITE(51969))); }))); }); (t81915 * num(({ const Value t81914[] = {car3_42373}; call(G.spare3_5077, undefined, t81914, uint32_t(1)); }))); }); (t81916 * (truthy(get(e_42372, NM(2111), SITE(51970))) ? 0.8 : 1.0)); }); Value ty_42379 = ({ Value t81917 = G.TYRES2_4971; element(t81917, get(get(car3_42373, NM(1745), SITE(51971)), NM(56), SITE(51972))); }); Value out10_42381 = made(SHAPE(853), {Value(false), TX(2)}); double newEng_42382 = (less(get(car3_42373, NM(1526), SITE(51973)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_42383 = f5427(TX(1165), get(res_42374, NM(1901), SITE(51974)), start3_42375); double dB_42384 = f5427(TX(2773), get(res_42374, NM(1908), SITE(51975)), start3_42375); double dT_42385 = f5427(TX(3138), get(res_42374, NM(1745), SITE(51976)), start3_42375);
(void)({ const double t81927 = Jmax(0.0, ({ double t81926 = (num(get(car3_42373, NM(1901), SITE(51977))) - dE_42383); (t81926 - ({ double t81925 = (({ double t81923 = ({ double t81921 = ({ double t81919 = (num(get(c2_42377, NM(150), SITE(51978))) * k_42378); (t81919 * num(({ const Value t81918[] = {car3_42373, TX(2796)}; call(G.wearOf_5024, undefined, t81918, uint32_t(2)); }))); }); (t81921 * num(({ const Value t81920[] = {car3_42373}; call(G.mixWear_5037, undefined, t81920, uint32_t(1)); }))); }); (t81923 * num(({ const Value t81922 = get(car3_42373, NM(1984), SITE(51979)); truthy(t81922) ? t81922 : Value(1.0); }))); }) * newEng_42382); (t81925 * (truthy(({ const Value t81924 = get(e_42372, NM(1347), SITE(51980)); !truthy(t81924) ? t81924 : Value(!truthy(get(e_42372, NM(2174), SITE(51981)))); })) ? 1.5 : 1.0)); })); })); set(car3_42373, NM(1901), Value(t81927), SITE(51982)); t81927; });
(void)({ const double t81931 = Jmax(0.0, ({ double t81930 = (num(get(car3_42373, NM(1908), SITE(51983))) - dB_42384); (t81930 - ({ double t81929 = ((0.38 * k_42378) * num(get(ty_42379, NM(2201), SITE(51984)))); (t81929 * num(({ const Value t81928[] = {car3_42373, TX(55)}; call(G.wearOf_5024, undefined, t81928, uint32_t(2)); }))); })); })); set(car3_42373, NM(1908), Value(t81931), SITE(51985)); t81931; });
(void)({ const double t81933 = Jmax(0.0, ({ Value t81932 = get(car3_42373, NM(1983), SITE(51986)); (num(t81932) - ((0.85 * k_42378) * num(get(ty_42379, NM(2201), SITE(51987))))); })); set(car3_42373, NM(1983), Value(t81933), SITE(51988)); t81933; });
if (truthy(get(c2_42377, NM(1982), SITE(51989)))) {
(void)({ const double t81934 = Jmax(0.0, (num(get(car3_42373, NM(1985), SITE(51990))) - (0.35 * k_42378))); set(car3_42373, NM(1985), Value(t81934), SITE(51991)); t81934; });
}
if (truthy(get(res_42374, NM(1985), SITE(51992)))) {
(void)({ const double t81935 = 0.0; set(car3_42373, NM(1985), Value(t81935), SITE(51993)); t81935; });
}
(void)({ Value t81938 = get(car3_42373, NM(1745), SITE(51998)); ({ const double t81937 = (truthy(get(res_42374, NM(2134), SITE(51997))) ? 0.0 : Jmax(0.0, ({ Value t81936 = get(get(car3_42373, NM(1745), SITE(51994)), NM(12), SITE(51995)); (num(t81936) - Jmax((dT_42385 * 0.5), (100.0 / num(get(ty_42379, NM(896), SITE(51996)))))); }))); set(t81938, NM(12), Value(t81937), SITE(51999)); t81937; }); });
if (less(get(res_42374, NM(2114), SITE(52000)), Value(0.0), 1)) {
{
(void)({ const double t81942 = Jmax(0.0, num(({ const Value t81939[] = {Value(({ Value t81941 = ({ const Value t81940 = get(car3_42373, NM(706), SITE(52001)); truthy(t81940) ? t81940 : Value(0.0); }); (num(t81941) - (num(get(res_42374, NM(2114), SITE(52002))) / 0.3)); }))}; call(G.r2_4938, undefined, t81939, uint32_t(1)); }))); set(car3_42373, NM(706), Value(t81942), SITE(52003)); t81942; });
(void)({ const bool t81943 = true; set(e_42372, NM(2202), Value(t81943), SITE(52004)); t81943; });
}
}
if (less(get(car3_42373, NM(1526), SITE(52005)), Value(800.0), 0)) {
(void)({ const bool t81944 = true; set(car3_42373, NM(2203), Value(t81944), SITE(52006)); t81944; });
}
if (((dE_42383 > 4.0) && !truthy(get(car3_42373, NM(1993), SITE(52007))))) {
{
(void)({ const Value t81945 = notes_42376; ({ const Value t81946[] = {TX(3389)}; invoke(t81945, NM(2), SITE(52008), t81946, uint32_t(1)); }); });
}
}
if (((dB_42384 > 4.0) && !truthy(get(car3_42373, NM(1993), SITE(52009))))) {
(void)({ const Value t81947 = notes_42376; ({ const Value t81948[] = {TX(3390)}; invoke(t81947, NM(2), SITE(52010), t81948, uint32_t(1)); }); });
}
if (truthy(({ const bool t81950 = (less(get(car3_42373, NM(1901), SITE(52011)), Value(0.0), 1) && less(get(car3_42373, NM(1901), SITE(52012)), Value(22.0), 0)); !t81950 ? Value(t81950) : ({ const Value t81949[] = {s2_42371, Value(((22.0 - num(get(car3_42373, NM(1901), SITE(52013)))) / 130.0))}; call(G.hit_4948, undefined, t81949, uint32_t(2)); }); }))) {
(void)({ const double t81951 = 0.0; set(car3_42373, NM(1901), Value(t81951), SITE(52014)); t81951; });
}
if (truthy(get(car3_42373, NM(1993), SITE(52015)))) {
{
Value t_42388 = ({ const Value t81952 = G.W8_5207; ({ const Value t81953[] = {s2_42371, car3_42373, TX(38)}; invoke(t81952, NM(1968), SITE(52016), t81953, uint32_t(3)); }); });
(void)({ const Value t81957 = glue({TX(3364), ({ const Value t81956 = get(({ Value t81954 = G.DOOMED_95; element(t81954, get(car3_42373, NM(1993), SITE(52017))); }), NM(1836), SITE(52018)); truthy(t81956) ? t81956 : get(({ Value t81955 = G.DOOMED_95; element(t81955, get(car3_42373, NM(1993), SITE(52019))); }), NM(521), SITE(52020)); }), TX(3391)}); set(out10_42381, NM(2195), t81957, SITE(52021)); t81957; });
(void)({ const bool t81958 = true; set(out10_42381, NM(932), Value(t81958), SITE(52022)); t81958; });
(void)({ const Value t81959 = notes_42376; ({ const Value t81960[] = {t_42388}; invoke(t81959, NM(2), SITE(52023), t81960, uint32_t(1)); }); });
return out10_42381;
}
}
{
Value t_42389 = ({ const Value t81961 = G.W8_5207; ({ const Value t81962[] = {s2_42371, car3_42373}; invoke(t81961, NM(1154), SITE(52024), t81962, uint32_t(2)); }); });
if (truthy(t_42389)) {
(void)({ const Value t81963 = notes_42376; ({ const Value t81964[] = {t_42389}; invoke(t81963, NM(2), SITE(52025), t81964, uint32_t(1)); }); });
}
}
for (Walk t81965(listed({listed({TX(1165), TX(1165), listed({TX(3392), TX(3393), TX(3394)})}), listed({TX(2773), TX(2773), listed({TX(3395), TX(3396)})}), listed({TX(2774), TX(2774), listed({TX(3397), TX(3398)})})})); t81965.next();) { const Value t81966 = listOf(t81965.now()); Value f3_42390 = element(t81966, 0.0); Value name_42391 = element(t81966, 1.0); Value what_42392 = element(t81966, 2.0);
if ((less(element(car3_42373, f3_42390), Value(0.0), 2) && !truthy(get(out10_42381, NM(2195), SITE(52026))))) {
{
(void)({ const Value t81967 = glue({TX(3364), name_42391, TX(3391)}); set(out10_42381, NM(2195), t81967, SITE(52027)); t81967; });
(void)({ const bool t81968 = true; set(out10_42381, NM(932), Value(t81968), SITE(52028)); t81968; });
(void)({ const Value t81969 = notes_42376; ({ const Value t81970[] = {({ const Value t81971[] = {s2_42371, add(TX(3399), f3_42390), what_42392}; call(G.say3_4950, undefined, t81971, uint32_t(3)); })}; invoke(t81969, NM(2), SITE(52029), t81970, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_42373, NM(1901), SITE(52030)), Value(0.0), 1) && less(get(car3_42373, NM(1901), SITE(52031)), Value(15.0), 0)) && !truthy(get(car3_42373, NM(1430), SITE(52032))))) {
{
(void)({ const bool t81972 = true; set(car3_42373, NM(1430), Value(t81972), SITE(52033)); t81972; });
(void)({ const Value t81973 = notes_42376; ({ const Value t81974[] = {TX(3400)}; invoke(t81973, NM(2), SITE(52034), t81974, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81976 = ({ const bool t81975 = less(get(car3_42373, NM(1985), SITE(52035)), Value(0.0), 2); !t81975 ? Value(t81975) : get(c2_42377, NM(1982), SITE(52036)); }); !truthy(t81976) ? t81976 : Value(!truthy(get(car3_42373, NM(2204), SITE(52037)))); }))) {
{
(void)({ const bool t81977 = true; set(car3_42373, NM(2204), Value(t81977), SITE(52038)); t81977; });
(void)({ const Value t81978 = notes_42376; ({ const Value t81979[] = {TX(3401)}; invoke(t81978, NM(2), SITE(52039), t81979, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81980 = get(c2_42377, NM(1982), SITE(52040)); !truthy(t81980) ? t81980 : Value(less(get(car3_42373, NM(1985), SITE(52041)), Value(0.0), 1)); }))) {
(void)({ const bool t81981 = false; set(car3_42373, NM(2204), Value(t81981), SITE(52042)); t81981; });
}
if (less(get(car3_42373, NM(1901), SITE(52043)), Value(30.0), 1)) {
(void)({ const bool t81982 = false; set(car3_42373, NM(1430), Value(t81982), SITE(52044)); t81982; });
}
if (less(get(res_42374, NM(2045), SITE(52045)), Value(0.0), 1)) {
{
(void)({ const bool t81983 = true; set(out10_42381, NM(932), Value(t81983), SITE(52046)); t81983; });
Value l_42393 = Value(array());
(void)f5429(s2_42371, e_42372, car3_42373, num(get(res_42374, NM(2045), SITE(52047))), l_42393, out10_42381);
if (truthy(get(out10_42381, NM(2194), SITE(52048)))) {
(void)({ const double t81984 = 0.0; set(notes_42376, NM(54), Value(t81984), SITE(52049)); t81984; });
}
(void)({ const Value t81985 = l_42393; ({ const Value t81986[] = {glue({TX(3402), Value(Jround(num(get(res_42374, NM(2045), SITE(52050))))), TX(3403)})}; invoke(t81985, NM(1002), SITE(52051), t81986, uint32_t(1)); }); });
(void)({ const Value t81989 = made(SHAPE(854), {Value(Jround(num(get(res_42374, NM(2045), SITE(52052))))), Value(!!truthy(get(out10_42381, NM(2195), SITE(52053)))), ({ const Value t81987 = l_42393; ({ const Value t81988[] = {TX(220)}; invoke(t81987, NM(17), SITE(52054), t81988, uint32_t(1)); }); })}); set(e_42372, NM(2045), t81989, SITE(52055)); t81989; });
(void)({ const Value t81990 = notes_42376; ({ Arr* t81991 = array(1); spread(t81991, l_42393); const Value t81991r = invoke(t81990, NM(1002), SITE(52056), t81991->a, uint32_t(t81991->n)); keep(t81991); t81991r; }); });
}
}
return out10_42381;
}
// firstRace 161305
Value f5507(Value s2_42623) { Globals& G = *now_; 
Value d_42624 = f5477(s2_42623); Value c2_42625 = get(d_42624, NM(957), SITE(53079)); Value m3_42626 = ({ Value t83042 = element(get(get(element(get(d_42624, NM(2222), SITE(53080)), 1.0), NM(2070), SITE(53081)), NM(522), SITE(53082)), 1.0); f5386(s2_42623, t83042, (equal(get(s2_42623, NM(2090), SITE(53084)), c2_42625) ? TX(3334) : ({ Value t83040; t83040 = ({ const Value t83041 = c2_42625; if (t83041.none()) goto L83039; get(t83041, NM(49), SITE(53083)); }); L83039: t83040; }))); }); Value need3_42627 = (truthy(({ const Value t83043 = regex(TX(3700), ""); ({ const Value t83044[] = {get(m3_42626, NM(879), SITE(53086))}; invoke(t83043, NM(225), SITE(53087), t83044, uint32_t(1)); }); })) ? get(m3_42626, NM(1952), SITE(53085)) : Value(array())); Value it_42628 = glue({TX(3707), ({ const Value t83045[] = {({ Value t83047; t83047 = ({ const Value t83048 = c2_42625; if (t83048.none()) goto L83046; get(t83048, NM(135), SITE(53088)); }); L83046: t83047; })}; call(G.ride5_4967, undefined, t83045, uint32_t(1)); })});
return (truthy(lengthOf(need3_42627, SITE(53092))) ? glue({it_42628, TX(3708), ({ const Value t83051 = ({ const Value t83049 = need3_42627; ({ const Value t83050[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t83049, NM(16), SITE(53089), t83050, uint32_t(1)); }); }); ({ const Value t83052[] = {TX(3548)}; invoke(t83051, NM(17), SITE(53090), t83052, uint32_t(1)); }); }), TX(2726), ({ const Value t83053[] = {({ const Value t83054[] = {({ const Value t83055 = need3_42627; ({ const Value t83056[] = {Value(function(w5509, "", 1, {}, 2))}; invoke(t83055, NM(16), SITE(53091), t83056, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t83054, uint32_t(1)); })}; call(G.money_4941, undefined, t83053, uint32_t(1)); }), TX(2846)}) : glue({it_42628, TX(3709)}));
}
// function 162188
Value w5538(const Call& c) { (void)c;     Value p2_42780 = c[0]; 
return f1820(p2_42780, Value(22.0), made(SHAPE(876), {Value(0.0)}));
}
// function 162378
Value w5578(const Call& c) { (void)c;     Value p2_42890 = c[0]; 
return ({ const Value t83686 = p2_42890; ({ const Value t83687[] = {Value(0.033), Value(0.0), Value(function(w5579, "", 1, {}, 2))}; invoke(t83686, NM(447), SITE(53506), t83687, uint32_t(3)); }); });
}
// onStand 162937
Value f5619(Value p_43041, Value u_43042) { 
(void)({ const Value t84007 = p_43041; ({ const Value t84008[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t84007, NM(330), SITE(53745), t84008, uint32_t(3)); }); });
(void)({ const Value t84009 = p_43041; ({ const Value t84010[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1687), Value(0.05)}; invoke(t84009, NM(270), SITE(53746), t84010, uint32_t(3)); }); });
(void)({ const Value t84011 = p_43041; ({ const Value t84012[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1687), Value(0.055)}; invoke(t84011, NM(270), SITE(53747), t84012, uint32_t(3)); }); });
for (Walk t84013(listed({Value(0.02), Value(0.94)})); t84013.next();) { Value q2_43043 = t84013.now();
(void)({ const Value t84014 = p_43041; ({ const Value t84015[] = {q2_43043, Value(0.035), Value(0.035), TX(255)}; invoke(t84014, NM(137), SITE(53748), t84015, uint32_t(4)); }); });
}
(void)({ const Value t84016 = p_43041; ({ const Value t84017[] = {Value(0.42), Value(0.62), Value(function(w5620, "", 1, {u_43042}, 2))}; invoke(t84016, NM(447), SITE(53749), t84017, uint32_t(3)); }); });
return undefined;
}
// function 163258
Value w5633(const Call& c) { (void)c;   const Value X_43109 = c.fn->held_()[0]; const Value G17_43108 = c.fn->held_()[1]; const Value mx_43111 = c.fn->held_()[2]; const bool clu_43110 = truthy(c.fn->held_()[3]); const Value t_43112 = c.fn->held_()[4];  Value p_43115 = c[0]; 
(void)({ const Value t84141 = p_43115; ({ const Value t84142[] = {X_43109, Value(0.0), Value(function(w5634, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84141, NM(447), SITE(53826), t84142, uint32_t(6)); }); });
(void)({ const Value t84143 = p_43115; ({ const Value t84144[] = {X_43109, Value(0.195), Value(function(w5635, "", 1, {G17_43108}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t84143, NM(447), SITE(53827), t84144, uint32_t(6)); }); });
(void)({ const Value t84145 = p_43115; ({ const Value t84146[] = {Value((num(mx_43111) - 0.44)), Value(0.76), Value(function(w5636, "", 1, {Value(clu_43110), t_43112}, 2)), Value((clu_43110 ? 0.0 : (0.1 * std::sin((num(t_43112) * 2.0))))), Value(1.4)}; invoke(t84145, NM(447), SITE(53828), t84146, uint32_t(5)); }); });
return undefined;
}
// put7 164446
Value f5737(Value id_43483, double x_43484, double y_43485, Value on13_43486, Value more7_43487, Value W9_43480) { if (missing(more7_43487)) more7_43487 = Value(object()); 
return ({ const Value t84964 = W9_43480; ({ const Value t84965[] = {({ Obj* t84966 = object(7); t84966->put(NM(49), id_43483); t84966->put(NM(7), Value(x_43484)); t84966->put(NM(8), Value(y_43485)); t84966->put(NM(4), element(get(more7_43487, NM(192), SITE(54253)), 0.0)); t84966->put(NM(197), element(get(more7_43487, NM(192), SITE(54254)), 1.0)); t84966->put(NM(126), on13_43486); copyInto(t84966, more7_43487); Value{t84966}; })}; invoke(t84964, NM(2), SITE(54255), t84965, uint32_t(1)); }); });
}
// fx 166911
Value w6004(const Call& c) { (void)c;   const double hit2_44245 = num(c.fn->held_()[0]); const Value t_44253 = c.fn->held_()[1];  Value x__44266 = c[0]; Value V4_44267 = c[1]; 
{ double n3_44268 = 0.0;
for (; (n3_44268 < 10.0); (n3_44268 = (n3_44268 + 1.0))) {
{
double s2_44269 = ((n3_44268 / 10.0) * hit2_44245); double u_44270 = ((num(t_44253) - s2_44269) / 1.7);
if (((u_44270 > 0.0) && (u_44270 < 1.0))) {
(void)({ Value t87124 = ({ const Value t87121 = V4_44267; ({ const Value t87122[] = {Value((f5995(Value(s2_44269), hit2_44245) + 0.2))}; invoke(t87121, NM(108), SITE(55483), t87122, uint32_t(1)); }); }); double t87125 = ({ Value t87123 = get(V4_44267, NM(8), SITE(55484)); (num(t87123) - ((0.15 + (u_44270 * 0.6)) * num(get(V4_44267, NM(158), SITE(55485))))); }); double t87126 = ((0.2 + (u_44270 * 0.5)) * num(get(V4_44267, NM(158), SITE(55486)))); Value t87127 = listed({Value(206.0), Value(184.0), Value(138.0)}); f68(x__44266, t87124, Value(t87125), t87126, t87127, Value((0.55 * (1.0 - u_44270))), Value(n3_44268)); });
}
}
} }
return undefined;
}
// roll4 166921
Value f6006(Value n3_44277, Value a2_44278, Value t_44279, Value X_44274, Value P15_44272) { Globals& G = *now_; 
Value u_44280 = ({ const Value t87129[] = {Value(((num(t_44279) - num(a2_44278)) / 5.6))}; call(G.clamp40_5421, undefined, t87129, uint32_t(1)); });
return listed({({ const Value t87130[] = {add(X_44274, Value(4.6)), Value((num(get(P15_44272, NM(12), SITE(55490))) - 0.8)), u_44280}; call(G.mix25_5420, undefined, t87130, uint32_t(3)); }), u_44280});
}
// function 166961
Value w6020(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44309 = truthy(c.fn->held_()[0]);  Value p2_44318 = c[0]; 
if (v_44309) {
{
(void)({ const Value t87187 = p2_44318; ({ const Value t87188[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4483), G.INK14_5424, Value(0.02)}; invoke(t87187, NM(152), SITE(55525), t87188, uint32_t(7)); }); });
(void)({ const Value t87189 = p2_44318; ({ const Value t87190[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4484)}; invoke(t87189, NM(152), SITE(55526), t87190, uint32_t(5)); }); });
(void)({ const Value t87191 = p2_44318; ({ const Value t87192[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1712)}; invoke(t87191, NM(137), SITE(55527), t87192, uint32_t(4)); }); });
(void)({ const Value t87193 = p2_44318; ({ const Value t87194[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1711), G.INK14_5424, Value(0.004)}; invoke(t87193, NM(152), SITE(55528), t87194, uint32_t(7)); }); });
(void)({ const Value t87195 = p2_44318; ({ const Value t87196[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1676), G.INK14_5424, Value(0.004)}; invoke(t87195, NM(236), SITE(55529), t87196, uint32_t(4)); }); });
(void)({ const Value t87197 = p2_44318; ({ const Value t87198[] = {TX(4485), Value(0.0), TX(1687), Value(0.009)}; invoke(t87197, NM(232), SITE(55530), t87198, uint32_t(4)); }); });
(void)({ const Value t87199 = p2_44318; ({ const Value t87200[] = {TX(4486), Value(0.0), Value(0.115), Value(0.026), TX(1761)}; invoke(t87199, NM(147), SITE(55531), t87200, uint32_t(5)); }); });
}
} else {
for (Walk t87201(listed({Value((-0.04)), Value(0.03)})); t87201.next();) { Value a2_44319 = t87201.now();
{
(void)({ const Value t87202 = p2_44318; ({ const Value t87203[] = {a2_44319, Value(0.0), Value(0.02), Value(0.09), TX(1748), G.INK14_5424, Value(0.004)}; invoke(t87202, NM(152), SITE(55532), t87203, uint32_t(7)); }); });
(void)({ const Value t87204 = p2_44318; ({ const Value t87205[] = {Value((num(a2_44319) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1712), G.INK14_5424, Value(0.004)}; invoke(t87204, NM(152), SITE(55533), t87205, uint32_t(7)); }); });
}
}
}
return undefined;
}
// hoisting 167380
Value f6097(Value c2_44643, Value G17_44644, Value y_44645, double dx_44646, double pump_44647) { Globals& G = *now_; 
const Value t87837 = ({ const Value t87836[] = {G17_44644}; call(G.arch3_5492, undefined, t87836, uint32_t(1)); }); needObject(t87837); Value d_44648 = get(t87837, NM(232), SITE(55914)); Value post2_44649 = get(t87837, NM(913), SITE(55915)); Value out10_44650 = get(t87837, NM(951), SITE(55916)); Value hook_44651 = add(add(y_44645, get(G17_44644, NM(215), SITE(55917))), Value(0.2)); double arm3_44652 = std::asin(num(({ const Value t87838[] = {Value(((num(add(hook_44651, Value(0.1))) - 1.42) / Jmax(num(out10_44650), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp42_5480, undefined, t87838, uint32_t(3)); }))); double L3_44653 = ((num(out10_44650) / std::cos(arm3_44652)) - 0.2); Value X_44654 = add(post2_44649, Value((num(d_44648) * dx_44646)));
return made(SHAPE(1016), {X_44654, d_44648, Value(function(w6098, "draw", 2, {X_44654, Value(arm3_44652), Value(L3_44653), Value(pump_44647), y_44645, G17_44644, d_44648, out10_44650}, 2)), Value((num(X_44654) - (num(d_44648) * num(out10_44650))))});
}
// round13 170051
Value f6192(Value c2_45056, Value d_45057) { Globals& G = *now_; 
const Value t88525 = c2_45056; needObject(t88525); Value P15_45058 = get(t88525, NM(663), SITE(56361)); Value G17_45059 = get(t88525, NM(441), SITE(56362)); Value q2_45060 = ({ Value t88526 = G.SELLERS_5577; element(t88526, get(d_45057, NM(125), SITE(56363))); }); Value a2_45061 = ({ const Value t88527[] = {P15_45058}; call(G.spot4_5579, undefined, t88527, uint32_t(1)); }); Value f3_45062 = get(G17_45059, NM(376), SITE(56364)); Value e_45063 = ({ const Value t88528[] = {G17_45059}; call(G.pipe5_5572, undefined, t88528, uint32_t(1)); }); Value y_45064 = ({ const Value t88529[] = {TX(2925), add(a2_45061, Value(0.1))}; construct(G.Way2_5266, t88529, uint32_t(2)); }); Value X_45065 = add(({ Value t88530 = get(f3_45062, NM(7), SITE(56365)); add(t88530, get(f3_45062, NM(152), SITE(56366))); }), Value(0.2));
(void)({ const Value t88537 = ({ const Value t88535 = ({ const Value t88533 = ({ const Value t88531 = y_45064; ({ const Value t88532[] = {Value((-1.0))}; invoke(t88531, NM(674), SITE(56367), t88532, uint32_t(1)); }); }); ({ const Value t88534[] = {TX(807), Value(0.7)}; invoke(t88533, NM(949), SITE(56368), t88534, uint32_t(2)); }); }); ({ const Value t88536[] = {X_45065, Value(1.1)}; invoke(t88535, NM(945), SITE(56369), t88536, uint32_t(2)); }); }); ({ const Value t88538[] = {Value((-1.0))}; invoke(t88537, NM(674), SITE(56370), t88538, uint32_t(1)); }); });
Value kick_45066 = add(get(y_45064, NM(147), SITE(56371)), Value(0.45));
(void)({ const Value t88555 = ({ const Value t88553 = ({ const Value t88551 = ({ const Value t88549 = ({ const Value t88547 = ({ const Value t88545 = ({ const Value t88543 = ({ const Value t88541 = ({ const Value t88539 = y_45064; ({ const Value t88540[] = {TX(810), Value(1.2)}; invoke(t88539, NM(949), SITE(56372), t88540, uint32_t(2)); }); }); ({ const Value t88542[] = {TX(65), Value(0.5)}; invoke(t88541, NM(949), SITE(56373), t88542, uint32_t(2)); }); }); ({ const Value t88544[] = {TX(834), Value(2.2)}; invoke(t88543, NM(949), SITE(56374), t88544, uint32_t(2)); }); }); ({ const Value t88546[] = {get(G17_45059, NM(154), SITE(56375)), Value(1.2)}; invoke(t88545, NM(945), SITE(56376), t88546, uint32_t(2)); }); }); ({ const Value t88548[] = {Value((-1.0))}; invoke(t88547, NM(674), SITE(56377), t88548, uint32_t(1)); }); }); ({ const Value t88550[] = {TX(833), Value(1.7)}; invoke(t88549, NM(949), SITE(56378), t88550, uint32_t(2)); }); }); ({ const Value t88552[] = {add(get(e_45063, NM(7), SITE(56379)), Value(0.35)), Value(1.3)}; invoke(t88551, NM(945), SITE(56380), t88552, uint32_t(2)); }); }); ({ const Value t88554[] = {Value((-1.0))}; invoke(t88553, NM(674), SITE(56381), t88554, uint32_t(1)); }); }); ({ const Value t88556[] = {TX(834), Value(2.3)}; invoke(t88555, NM(949), SITE(56382), t88556, uint32_t(2)); }); });
Value back5_45067 = get(y_45064, NM(147), SITE(56383));
(void)({ const Value t88565 = ({ const Value t88563 = ({ const Value t88561 = ({ const Value t88559 = ({ const Value t88557 = y_45064; ({ const Value t88558[] = {TX(65), Value(0.6)}; invoke(t88557, NM(949), SITE(56384), t88558, uint32_t(2)); }); }); ({ const Value t88560[] = {a2_45061, Value(1.6)}; invoke(t88559, NM(945), SITE(56385), t88560, uint32_t(2)); }); }); ({ const Value t88562[] = {Value(1.0)}; invoke(t88561, NM(674), SITE(56386), t88562, uint32_t(1)); }); }); ({ const Value t88564[] = {TX(997), Value(3.4)}; invoke(t88563, NM(949), SITE(56387), t88564, uint32_t(2)); }); }); invoke(t88565, NM(75), SITE(56388), nullptr, uint32_t(0)); });
Value A3_45068 = add(kick_45066, Value(1.6)); Value B13_45069 = add(A3_45068, Value(3.0)); Value C6_45070 = add(B13_45069, Value(2.7)); Value D10_45071 = add(C6_45070, Value(2.7)); Value len2_45072 = add(D10_45071, Value(3.2)); double sill3_45073 = Jmax(0.5, num(add(get(G17_45059, NM(557), SITE(56389)), Value(0.28))));
return made(SHAPE(927), {len2_45072, listed({A3_45068, B13_45069, C6_45070, D10_45071}), Value(function(w6193, "view", 1, {A3_45068, B13_45069, f3_45062, G17_45059, C6_45070, Value(sill3_45073), D10_45071, e_45063, P15_45058}, 2)), listed({listed({add(kick_45066, Value(0.5)), get(q2_45060, NM(936), SITE(56390)), get(q2_45060, NM(49), SITE(56391))})}), ({ Arr* t88566 = array(4); t88566->push(listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), len2_45072})); t88566->push(listed({kick_45066, TX(4458), Value(0.0), Value(0.6)})); spread(t88566, (truthy(get(q2_45060, NM(2329), SITE(56392))) ? listed({listed({kick_45066, TX(1276), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t88566, (truthy(get(q2_45060, NM(542), SITE(56393))) ? listed({listed({kick_45066, TX(1023), Value(0.0), Value(0.5), add(kick_45066, Value(1.2))})}) : Value(array()))); Value{t88566}; }), Value(function(w6194, "at", 1, {D10_45071, y_45064, back5_45067, a2_45061, q2_45060, kick_45066, c2_45056, G17_45059, d_45057, A3_45068, B13_45069, f3_45062}, 0))});
}
// function 176047
Value w6301(const Call& c) { (void)c;     Value p2_45530 = c[0]; 
return ({ const Value t89482 = p2_45530; ({ const Value t89483[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t89484 = p2_45530; ({ const Value t89485[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4764)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4766)})}; invoke(t89484, NM(251), SITE(57120), t89485, uint32_t(7)); }); })}; invoke(t89482, NM(152), SITE(57121), t89483, uint32_t(5)); }); });
}
// function 178862
Value w6341(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45661 = c[0]; 
return Value(({ Value t89997 = element(s2_45661, 1.0); less(t89997, add(get(get(get(G.S36_5921, NM(957), SITE(57688)), NM(1459), SITE(57689)), NM(1753), SITE(57690)), Value(3.0)), 2); }));
}
// function 180820
Value w6380(const Call& c) { (void)c;   const Value base10_45761 = c.fn->held_()[0];  const Value t90584 = listOf(c[0]); Value a2_45763 = element(t90584, 0.0); Value q2_45764 = element(t90584, 1.0); 
return ({ const Value t90585 = q2_45764; !truthy(t90585) ? t90585 : Value(!equal(q2_45764, element(base10_45761, a2_45763))); });
}
// dec 73
Value w6432(const Call& c) { (void)c; Value self = c.self;    Value kind3_45886 = c[0]; Value t91471 = c[1]; if (t91471.undef()) t91471 = Value(0.0); Value d_45887 = t91471; 
return Value(Jmax(0.0, num(add(d_45887, ({ const Value t91472 = element(element(get(self, NM(581), SITE(59347)), kind3_45886), 3.0); truthy(t91472) ? t91472 : Value(0.0); })))));
}
// draw 1057
Value w6560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46370 = c[0]; Value ratios_46371 = c[1]; Value shiftAt_46372 = c[2]; Value trap_46373 = c[3]; 
Value x_46374 = ({ const Value t92679 = get(self, NM(77), SITE(60496)); invoke(t92679, NM(1215), SITE(60497), nullptr, uint32_t(0)); });
if (!truthy(x_46374)) {
return undefined;
}
const Value t92680 = get(self, NM(77), SITE(60498)); needObject(t92680); Value w_46375 = get(t92680, NM(4), SITE(60499)); Value h4_46376 = get(t92680, NM(197), SITE(60500)); double end_46377 = (num(trap_46373) * num(get(G.U_21, NM(158), SITE(60501)))); double foot8_46378 = 18.0; Value red_46379 = get(car3_46370, NM(1906), SITE(60502)); double vmax_46381 = (f6561(red_46379, element(ratios_46371, (num(lengthOf(ratios_46371, SITE(60503))) - 1.0))) * 1.04);
double step4_46384 = ((vmax_46381 > 160.0) ? 50.0 : 20.0);
{ double v_46390 = step4_46384;
for (; (v_46390 < vmax_46381); (void)(v_46390 = (v_46390 + step4_46384))) {
{
(void)({ const Value t92682 = TX(1538); set(x_46374, NM(25), t92682, SITE(60504)); t92682; });
(void)({ const Value t92683 = x_46374; ({ const Value t92684[] = {Value(f6562(v_46390, vmax_46381, w_46375)), Value(0.0), Value(1.0), Value((num(h4_46376) - foot8_46378))}; invoke(t92683, NM(44), SITE(60505), t92684, uint32_t(4)); }); });
(void)({ const Value t92685[] = {x_46374, Value(toStr(Value(v_46390))), Value(f6562(v_46390, vmax_46381, w_46375)), Value((num(h4_46376) - 4.0)), Value(11.0), get(G.C_30, NM(265), SITE(60506)), TX(11)}; call(G.label_52, undefined, t92685, uint32_t(7)); });
}
} }
(void)({ const Value t92686 = TX(5163); set(x_46374, NM(25), t92686, SITE(60507)); t92686; });
(void)({ const Value t92687 = x_46374; ({ const Value t92688[] = {Value(0.0), Value(f6563(red_46379, h4_46376, foot8_46378, red_46379)), w_46375, Value(1.0)}; invoke(t92687, NM(44), SITE(60508), t92688, uint32_t(4)); }); });
if (truthy(trap_46373)) {
{
(void)({ const Value t92689 = get(G.C_30, NM(927), SITE(60509)); set(x_46374, NM(25), t92689, SITE(60510)); t92689; });
(void)({ const Value t92690 = x_46374; ({ const Value t92691[] = {Value(f6562(Jmin(end_46377, vmax_46381), vmax_46381, w_46375)), Value(0.0), Value(1.0), Value((num(h4_46376) - foot8_46378))}; invoke(t92690, NM(44), SITE(60511), t92691, uint32_t(4)); }); });
(void)({ const Value t92692[] = {x_46374, TX(5165), Value((f6562(Jmin(end_46377, vmax_46381), vmax_46381, w_46375) - 4.0)), Value(((num(h4_46376) - foot8_46378) - 5.0)), Value(11.0), get(G.C_30, NM(882), SITE(60512)), TX(9)}; call(G.label_52, undefined, t92692, uint32_t(7)); });
}
}
Box* from3_46385 = box(Value(0.0));
(void)({ const Value t92693 = ratios_46371; ({ const Value t92694[] = {Value(function(w6564, "", 2, {shiftAt_46372, red_46379, ratios_46371, x_46374, Value(reinterpret_cast<uint64_t>(from3_46385), 0), Value(vmax_46381), w_46375, h4_46376, Value(foot8_46378)}, 2))}; invoke(t92693, NM(21), SITE(60513), t92694, uint32_t(1)); }); });
return undefined;
}
// poly 4465
Value w6833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_48212 = c[0]; Value r_48213 = c[1]; Value c2_48214 = c[2]; Value e_48215 = c[3]; Value ew_48216 = c[4]; 
if (truthy(({ const Value t96759 = get(self, NM(32), SITE(62954)); !truthy(t96759) ? t96759 : ({ const Value t96757 = self; ({ const Value t96758[] = {element(q2_48212, 0.0), element(q2_48212, 1.0)}; invoke(t96757, NM(499), SITE(62955), t96758, uint32_t(2)); }); }); }))) {
(void)({ const Value t96760[] = {q2_48212, r_48213, c2_48214, e_48215, ew_48216}; call(superGet(HOMECLASS, NM(293), false, self), self, t96760, uint32_t(5)); });
} else {
(void)({ const Value t96761 = self; ({ const Value t96762[] = {q2_48212, r_48213}; invoke(t96761, NM(259), SITE(62956), t96762, uint32_t(2)); }); });
}
return undefined;
}
// back 5067
Value w6887(const Call& c) { Globals& G = *now_; (void)c;     Value p_48461 = c[0]; Value S37_48462 = c[1]; 
Value T5_48463 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t97658 = p_48461; ({ const Value t97659[] = {T5_48463, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6015), TX(6016), Value(1.2)}; invoke(t97658, NM(293), SITE(63517), t97659, uint32_t(5)); }); });
(void)({ const Value t97660 = p_48461; ({ const Value t97661[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t97662 = p_48461; ({ const Value t97663[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6017), TX(4114), TX(6018), TX(6019), TX(5609)}; invoke(t97662, NM(1092), SITE(63518), t97663, uint32_t(9)); }); })}; invoke(t97660, NM(293), SITE(63519), t97661, uint32_t(3)); }); });
(void)({ const Value t97664 = p_48461; ({ const Value t97665[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t97666 = p_48461; ({ const Value t97667[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t97666, NM(1077), SITE(63520), t97667, uint32_t(3)); }); })}; invoke(t97664, NM(246), SITE(63521), t97665, uint32_t(4)); }); });
(void)({ const Value t97668 = p_48461; ({ const Value t97669[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1761)}; invoke(t97668, NM(246), SITE(63522), t97669, uint32_t(4)); }); });
(void)({ const Value t97670 = p_48461; ({ const Value t97671[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5279), TX(5202)}; invoke(t97670, NM(712), SITE(63523), t97671, uint32_t(5)); }); });
(void)({ const Value t97672 = p_48461; ({ const Value t97673[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6020), ({ const Value t97674 = p_48461; ({ const Value t97675[] = {S37_48462, Value(0.0)}; invoke(t97674, NM(1411), SITE(63524), t97675, uint32_t(2)); }); }), ({ const Value t97676 = p_48461; ({ const Value t97677[] = {S37_48462, get(S37_48462, NM(1126), SITE(63525))}; invoke(t97676, NM(1411), SITE(63526), t97677, uint32_t(2)); }); })}; invoke(t97672, NM(47), SITE(63527), t97673, uint32_t(7)); }); });
(void)({ const Value t97678 = p_48461; ({ const Value t97679[] = {S37_48462, get(S37_48462, NM(1126), SITE(63528)), get(S37_48462, NM(303), SITE(63529)), Value(66.0), Value(6.5), TX(6021)}; invoke(t97678, NM(929), SITE(63530), t97679, uint32_t(6)); }); });
(void)({ const Value t97680 = p_48461; ({ const Value t97681[] = {S37_48462, Value(69.4), made(SHAPE(1212), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6022), TX(6022), TX(6023)})})}; invoke(t97680, NM(2566), SITE(63531), t97681, uint32_t(3)); }); });
(void)({ const Value t97682 = p_48461; ({ const Value t97683[] = {S37_48462, Value(51.0), Value(12.5), TX(6020), made(SHAPE(1157), {G.DECO_126, TX(6024)})}; invoke(t97682, NM(2567), SITE(63532), t97683, uint32_t(5)); }); });
Value x_48464 = get(p_48461, NM(7), SITE(63533));
(void)({ const Value t97684 = TX(6020); set(x_48464, NM(25), t97684, SITE(63534)); t97684; });
(void)({ const Value t97685 = x_48464; invoke(t97685, NM(174), SITE(63535), nullptr, uint32_t(0)); });
(void)({ const Value t97686 = x_48464; ({ const Value t97687[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_98), Value(0.0)}; invoke(t97686, NM(190), SITE(63536), t97687, uint32_t(5)); }); });
(void)({ const Value t97688 = x_48464; ({ const Value t97689[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_98), Value(true)}; invoke(t97688, NM(190), SITE(63537), t97689, uint32_t(6)); }); });
(void)({ const Value t97690 = x_48464; invoke(t97690, NM(176), SITE(63538), nullptr, uint32_t(0)); });
(void)({ const Value t97691 = p_48461; ({ const Value t97692[] = {add(TX(5466), get(S37_48462, NM(2568), SITE(63539))), Value(0.0), Value((-5.0)), Value(7.5), TX(6020), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t97691, NM(103), SITE(63540), t97692, uint32_t(6)); }); });
(void)({ const Value t97693 = p_48461; ({ const Value t97694[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4593), TX(6025), Value(1.2)}; invoke(t97693, NM(284), SITE(63541), t97694, uint32_t(8)); }); });
(void)({ const Value t97695 = p_48461; ({ const Value t97696[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4593), TX(6025), Value(1.2)}; invoke(t97695, NM(284), SITE(63542), t97696, uint32_t(8)); }); });
(void)({ const Value t97697 = p_48461; ({ const Value t97698[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t97699 = p_48461; ({ const Value t97700[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t97699, NM(1077), SITE(63543), t97700, uint32_t(3)); }); })}; invoke(t97697, NM(246), SITE(63544), t97698, uint32_t(4)); }); });
(void)({ const Value t97701 = p_48461; ({ const Value t97702[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t97703 = p_48461; ({ const Value t97704[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t97703, NM(1748), SITE(63545), t97704, uint32_t(3)); }); })}; invoke(t97701, NM(246), SITE(63546), t97702, uint32_t(4)); }); });
(void)({ const Value t97705 = p_48461; ({ const Value t97706[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1591)}; invoke(t97705, NM(107), SITE(63547), t97706, uint32_t(6)); }); });
return undefined;
}
// col 6280
Value f7011(double x_49031, Value l_49032, Value p_49022, Value g_49027, Value G17_49026) { 
return ({ const Value t99469 = l_49032; ({ const Value t99470[] = {Value(function(w7012, "", 2, {p_49022, Value(x_49031), g_49027, G17_49026}, 2))}; invoke(t99469, NM(21), SITE(64702), t99470, uint32_t(1)); }); });
}
// css 6915
Value w7067(const Call& c) { (void)c;     Value v_49355 = c[0]; Value t100281 = c[1]; if (t100281.undef()) t100281 = Value(1.0); Value a2_49356 = t100281; 
return glue({TX(89), ({ const Value t100282 = v_49355; ({ const Value t100283[] = {Value(function(w7068, "", 1, {}, 2))}; invoke(t100282, NM(16), SITE(65518), t100283, uint32_t(1)); }); }), TX(1), a2_49356, TX(21)});
}
// v 6939
Value w7072(const Call& c) { (void)c;     Value t_49366 = c[0]; Value s2_49367 = c[1]; 
return Value(({ Value t100314 = ({ const Value t100308 = get(t_49366, NM(2434), SITE(65529)); truthy(t100308) ? t100308 : Value(0.0); }); (num(t100314) / num(({ const Value t100313 = ({ const Value t100312 = ({ Value t100310; t100310 = ({ const Value t100311 = get(s2_49367, NM(536), SITE(65530)); if (t100311.none()) goto L100309; get(t100311, NM(303), SITE(65531)); }); L100309: t100310; }); truthy(t100312) ? t100312 : get(s2_49367, NM(536), SITE(65532)); }); truthy(t100313) ? t100313 : Value(60.0); }))); }));
}
// function 7467
Value w7141(const Call& c) { (void)c;     Value c3_49627 = c[0]; 
return ({ const bool t100736 = equal(get(c3_49627, NM(158), SITE(65925)), TX(6433)); !t100736 ? Value(t100736) : get(c3_49627, NM(2025), SITE(65926)); });
}
// needle 7892
Value w7188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49914 = c[0]; Value c2_49915 = c[1]; Value col_49916 = c[2]; Value a2_49917 = c[3]; 
Value x_49918 = get(p_49914, NM(7), SITE(66561)); Value r_49919 = get(c2_49915, NM(152), SITE(66562)); Value X_49920 = ({ Value t101426 = get(c2_49915, NM(7), SITE(66563)); add(t101426, element(get(c2_49915, NM(879), SITE(66564)), 0.0)); }); Value Y_49921 = ({ Value t101427 = get(c2_49915, NM(256), SITE(66565)); add(t101427, element(get(c2_49915, NM(879), SITE(66566)), 1.0)); }); double L3_49922 = (truthy(get(c2_49915, NM(2025), SITE(66569))) ? (num(r_49919) * (equal(get(c2_49915, NM(2627), SITE(66567)), TX(990)) ? 0.84 : 0.87)) : (num(r_49919) * num(({ const Value t101428 = get(c2_49915, NM(2624), SITE(66568)); truthy(t101428) ? t101428 : Value(0.74); })))); double T5_49923 = (equal(get(c2_49915, NM(1102), SITE(66570)), Value(0.0)) ? 0.0 : (num(r_49919) * 0.1)); double w_49924 = ({ double t101429 = (truthy(get(c2_49915, NM(2025), SITE(66572))) ? (num(r_49919) * (equal(get(c2_49915, NM(2627), SITE(66571)), TX(990)) ? 0.036 : 0.062)) : (num(r_49919) * 0.085)); Jmax(t101429, (1.2 / num(get(p_49914, NM(2608), SITE(66573))))); }); double h4_49925 = (w_49924 / 2.0);
(void)({ const Value t101430 = x_49918; invoke(t101430, NM(31), SITE(66574), nullptr, uint32_t(0)); });
(void)({ const Value t101431 = x_49918; ({ const Value t101432[] = {X_49920, Y_49921}; invoke(t101431, NM(195), SITE(66575), t101432, uint32_t(2)); }); });
(void)({ const Value t101433 = x_49918; ({ const Value t101434[] = {a2_49917}; invoke(t101433, NM(583), SITE(66576), t101434, uint32_t(1)); }); });
(void)({ const Value t101435 = x_49918; invoke(t101435, NM(174), SITE(66577), nullptr, uint32_t(0)); });
if (equal(get(c2_49915, NM(2627), SITE(66578)), TX(990))) {
(void)({ const Value t101436 = x_49918; ({ const Value t101437[] = {Value((-T5_49923)), Value((-h4_49925)), Value((L3_49922 + T5_49923)), Value(w_49924)}; invoke(t101436, NM(229), SITE(66579), t101437, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t101438 = equal(get(c2_49915, NM(2627), SITE(66580)), TX(5298)); !t101438 ? Value(t101438) : get(c2_49915, NM(2025), SITE(66581)); }))) {
{
(void)({ const Value t101439 = x_49918; ({ const Value t101440[] = {Value((-T5_49923)), Value((-h4_49925))}; invoke(t101439, NM(181), SITE(66582), t101440, uint32_t(2)); }); });
(void)({ const Value t101441 = x_49918; ({ const Value t101442[] = {Value((L3_49922 * 0.58)), Value(((-h4_49925) * 0.45))}; invoke(t101441, NM(180), SITE(66583), t101442, uint32_t(2)); }); });
(void)({ const Value t101443 = x_49918; ({ const Value t101444[] = {Value((L3_49922 * 0.68)), Value(((-h4_49925) * 1.5))}; invoke(t101443, NM(180), SITE(66584), t101444, uint32_t(2)); }); });
(void)({ const Value t101445 = x_49918; ({ const Value t101446[] = {Value(L3_49922), Value(0.0)}; invoke(t101445, NM(180), SITE(66585), t101446, uint32_t(2)); }); });
(void)({ const Value t101447 = x_49918; ({ const Value t101448[] = {Value((L3_49922 * 0.68)), Value((h4_49925 * 1.5))}; invoke(t101447, NM(180), SITE(66586), t101448, uint32_t(2)); }); });
(void)({ const Value t101449 = x_49918; ({ const Value t101450[] = {Value((L3_49922 * 0.58)), Value((h4_49925 * 0.45))}; invoke(t101449, NM(180), SITE(66587), t101450, uint32_t(2)); }); });
(void)({ const Value t101451 = x_49918; ({ const Value t101452[] = {Value((-T5_49923)), Value(h4_49925)}; invoke(t101451, NM(180), SITE(66588), t101452, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t101453 = x_49918; ({ const Value t101454[] = {Value((-T5_49923)), Value((-h4_49925))}; invoke(t101453, NM(181), SITE(66589), t101454, uint32_t(2)); }); });
(void)({ const Value t101455 = x_49918; ({ const Value t101456[] = {Value(L3_49922), Value(((-h4_49925) * 0.42))}; invoke(t101455, NM(180), SITE(66590), t101456, uint32_t(2)); }); });
(void)({ const Value t101457 = x_49918; ({ const Value t101458[] = {Value(L3_49922), Value((h4_49925 * 0.42))}; invoke(t101457, NM(180), SITE(66591), t101458, uint32_t(2)); }); });
(void)({ const Value t101459 = x_49918; ({ const Value t101460[] = {Value((-T5_49923)), Value(h4_49925)}; invoke(t101459, NM(180), SITE(66592), t101460, uint32_t(2)); }); });
}
}
}
(void)({ const Value t101461 = x_49918; invoke(t101461, NM(179), SITE(66593), nullptr, uint32_t(0)); });
(void)({ const Value t101462 = col_49916; set(x_49918, NM(25), t101462, SITE(66594)); t101462; });
(void)({ const Value t101463 = x_49918; invoke(t101463, NM(176), SITE(66595), nullptr, uint32_t(0)); });
(void)({ const Value t101464 = x_49918; invoke(t101464, NM(38), SITE(66596), nullptr, uint32_t(0)); });
return undefined;
}
// live 7918
Value w7189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49926 = c[0]; Value t_49927 = c[1]; Value dt_49928 = c[2]; Value t101465 = c[3]; if (t101465.undef()) t101465 = Value(object()); const Value t101466 = t101465; needObject(t101466); Value hour_49929 = get(t101466, NM(127), SITE(66597)); Value kc_49930 = get(t101466, NM(2608), SITE(66598)); Value k_49931 = get(t101466, NM(158), SITE(66599)); Value only2_49932 = get(t101466, NM(310), SITE(66600)); Value hid_49933 = get(t101466, NM(1773), SITE(66601)); 
Value p_49934 = get(self, NM(236), SITE(66602));
(void)({ const Value t101467 = x_49926; set(p_49934, NM(7), t101467, SITE(66603)); t101467; });
(void)({ const Value t101468 = k_49931; set(p_49934, NM(158), t101468, SITE(66604)); t101468; });
(void)({ const Value t101469 = kc_49930; set(p_49934, NM(2608), t101469, SITE(66605)); t101469; });
(void)({ const Value t101473 = ({ const Value t101472 = hour_49929; !t101472.none() ? t101472 : ({ const Value t101470 = Value(function(w7190, "", 1, {}, 2)); ({ const Value t101471[] = {construct(global(NM(529), SITE(66606)), nullptr, uint32_t(0))}; call(t101470, undefined, t101471, uint32_t(1)); }); }); }); set(self, NM(127), t101473, SITE(66607)); t101473; });
if ((equal(only2_49932, ({ 0.0; undefined; })) || !truthy(only2_49932))) {
(void)({ const Value t101474 = self; ({ const Value t101475[] = {t_49927, dt_49928}; invoke(t101474, NM(413), SITE(66608), t101475, uint32_t(2)); }); });
}
Value on13_49935 = ({ const Value t101476[] = {t_49927}; call(G.lit_198, undefined, t101476, uint32_t(1)); });
for (Walk t101477(get(self, NM(186), SITE(66609))); t101477.next();) { Value c2_49937 = t101477.now();
{
if (truthy(({ const bool t101483 = (({ bool t101478 = !!truthy(get(c2_49937, NM(568), SITE(66610))); !(t101478 == !!truthy(only2_49932)); }) || (!truthy(get(c2_49937, NM(1210), SITE(66611))) && !equal(get(c2_49937, NM(158), SITE(66612)), TX(6434)))); t101483 ? Value(t101483) : ({ Value t101480; t101480 = ({ const Value t101481 = hid_49933; if (t101481.none()) goto L101479; ({ const Value t101482[] = {c2_49937}; call(t101481, undefined, t101482, uint32_t(1)); }); }); L101479: t101480; }); }))) {
continue;
}
if (equal(get(c2_49937, NM(158), SITE(66613)), TX(6433))) {
{
if (truthy(get(c2_49937, NM(568), SITE(66614)))) {
{
(void)({ const Value t101484 = p_49934; ({ const Value t101485[] = {Value(({ Value t101486 = get(c2_49937, NM(7), SITE(66615)); (num(t101486) - (num(get(c2_49937, NM(4), SITE(66616))) / 2.0)); })), Value(({ Value t101487 = get(c2_49937, NM(256), SITE(66617)); (num(t101487) - (num(get(c2_49937, NM(197), SITE(66618))) / 2.0)); })), get(c2_49937, NM(4), SITE(66619)), get(c2_49937, NM(197), SITE(66620)), Value(0.5), (truthy(on13_49935) ? element(get(c2_49937, NM(1210), SITE(66621)), 1.0) : element(get(c2_49937, NM(1210), SITE(66622)), 0.0))}; invoke(t101484, NM(107), SITE(66623), t101485, uint32_t(6)); }); });
}
}
if (!truthy(on13_49935)) {
continue;
}
(void)({ const Value t101488 = x_49926; invoke(t101488, NM(31), SITE(66624), nullptr, uint32_t(0)); });
(void)({ const Value t101489 = x_49926; ({ const Value t101490[] = {get(c2_49937, NM(7), SITE(66625)), get(c2_49937, NM(256), SITE(66626))}; invoke(t101489, NM(195), SITE(66627), t101490, uint32_t(2)); }); });
(void)({ const Value t101491 = c2_49937; ({ const Value t101492[] = {p_49934, get(self, NM(182), SITE(66628)), t_49927, c2_49937, self}; invoke(t101491, NM(126), SITE(66629), t101492, uint32_t(5)); }); });
(void)({ const Value t101493 = x_49926; invoke(t101493, NM(38), SITE(66630), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_49937, NM(158), SITE(66631)), TX(6434))) {
{
if (truthy(on13_49935)) {
(void)({ const Value t101494 = self; ({ const Value t101495[] = {p_49934, c2_49937}; invoke(t101494, NM(2596), SITE(66632), t101495, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_49937, NM(158), SITE(66633)), TX(6397))) {
{
Value h4_49938 = get(self, NM(127), SITE(66634)); double a2_49939 = (({ double t101496 = (Jmod(num(h4_49938), 12.0) / 12.0); (t101496 * G.TAU3_151); }) - (M_PI / 2.0)); double b_49940 = (({ double t101497 = Jmod(num(h4_49938), 1.0); (t101497 * G.TAU3_151); }) - (M_PI / 2.0));
for (Walk t101498(listed({listed({Value(a2_49939), Value(0.5), Value(0.1)}), listed({Value(b_49940), Value(0.78), Value(0.07)})})); t101498.next();) { const Value t101499 = listOf(t101498.now()); Value q2_49941 = element(t101499, 0.0); Value l_49942 = element(t101499, 1.0); Value w_49943 = element(t101499, 2.0);
(void)({ const Value t101500 = p_49934; ({ const Value t101501[] = {element(get(c2_49937, NM(1210), SITE(66635)), 0.0), Value(({ double t101502 = (num(get(c2_49937, NM(152), SITE(66636))) * num(w_49943)); Jmax(t101502, (1.2 / num(kc_49930))); })), get(c2_49937, NM(7), SITE(66637)), get(c2_49937, NM(256), SITE(66638)), ({ Value t101503 = get(c2_49937, NM(7), SITE(66639)); add(t101503, Value(((std::cos(num(q2_49941)) * num(get(c2_49937, NM(152), SITE(66640)))) * num(l_49942)))); }), ({ Value t101504 = get(c2_49937, NM(256), SITE(66641)); add(t101504, Value(((std::sin(num(q2_49941)) * num(get(c2_49937, NM(152), SITE(66642)))) * num(l_49942)))); })}; invoke(t101500, NM(48), SITE(66643), t101501, uint32_t(6)); }); });
}
(void)({ const Value t101505 = p_49934; ({ const Value t101506[] = {get(c2_49937, NM(7), SITE(66644)), get(c2_49937, NM(256), SITE(66645)), Value((num(get(c2_49937, NM(152), SITE(66646))) * 0.1)), element(get(c2_49937, NM(1210), SITE(66647)), 1.0)}; invoke(t101505, NM(246), SITE(66648), t101506, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_49937, NM(2619), SITE(66649)))) {
(void)({ const Value t101507 = self; ({ const Value t101508[] = {p_49934, c2_49937}; invoke(t101507, NM(2619), SITE(66650), t101508, uint32_t(2)); }); });
}
if (truthy(({ const Value t101509 = get(c2_49937, NM(284), SITE(66651)); !truthy(t101509) ? t101509 : on13_49935; }))) {
(void)({ const Value t101510 = self; ({ const Value t101511[] = {p_49934, get(c2_49937, NM(284), SITE(66652))}; invoke(t101510, NM(2596), SITE(66653), t101511, uint32_t(2)); }); });
}
if (truthy(({ const Value t101512 = get(c2_49937, NM(1908), SITE(66654)); !truthy(t101512) ? t101512 : on13_49935; }))) {
{
(void)({ const Value t101513 = p_49934; ({ const Value t101514[] = {({ Value t101515 = get(c2_49937, NM(7), SITE(66655)); add(t101515, Value((num(get(c2_49937, NM(152), SITE(66656))) * 0.12))); }), ({ Value t101516 = get(c2_49937, NM(256), SITE(66657)); add(t101516, Value((num(get(c2_49937, NM(152), SITE(66658))) * 0.16))); }), Value((num(get(c2_49937, NM(152), SITE(66659))) * 0.44)), Value((num(get(c2_49937, NM(152), SITE(66660))) * 0.46)), Value(0.3), TX(5903)}; invoke(t101513, NM(107), SITE(66661), t101514, uint32_t(6)); }); });
(void)({ const Value t101517 = p_49934; ({ const Value t101518[] = {get(get(self, NM(182), SITE(66662)), NM(35), SITE(66663)), ({ Value t101519 = get(c2_49937, NM(7), SITE(66664)); add(t101519, Value((num(get(c2_49937, NM(152), SITE(66665))) * 0.34))); }), ({ Value t101520 = get(c2_49937, NM(256), SITE(66666)); add(t101520, Value((num(get(c2_49937, NM(152), SITE(66667))) * 0.39))); }), Value((num(get(c2_49937, NM(152), SITE(66668))) * 0.32)), (equal(get(self, NM(957), SITE(66669)), Value(2.0)) ? TX(6469) : TX(288)), G.WIDE2_164}; invoke(t101517, NM(2495), SITE(66670), t101518, uint32_t(6)); }); });
}
}
if (truthy(get(c2_49937, NM(107), SITE(66671)))) {
{
(void)({ const Value t101521 = x_49926; invoke(t101521, NM(31), SITE(66672), nullptr, uint32_t(0)); });
(void)({ const Value t101522 = x_49926; invoke(t101522, NM(174), SITE(66673), nullptr, uint32_t(0)); });
(void)({ const Value t101523 = x_49926; ({ const Value t101524[] = {Value((({ Value t101525 = get(c2_49937, NM(7), SITE(66674)); (num(t101525) - (num(element(get(c2_49937, NM(107), SITE(66675)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t101526 = get(c2_49937, NM(256), SITE(66676)); (num(t101526) - (num(element(get(c2_49937, NM(107), SITE(66677)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_49937, NM(107), SITE(66678)), 0.0)) - 0.4)), Value((num(element(get(c2_49937, NM(107), SITE(66679)), 1.0)) - 0.4))}; invoke(t101523, NM(229), SITE(66680), t101524, uint32_t(4)); }); });
(void)({ const Value t101527 = x_49926; invoke(t101527, NM(305), SITE(66681), nullptr, uint32_t(0)); });
(void)({ const Value t101528 = self; ({ const Value t101529[] = {p_49934, c2_49937, element(get(c2_49937, NM(1210), SITE(66682)), 0.0), ({ const Value t101530 = self; ({ const Value t101531[] = {c2_49937, get(c2_49937, NM(2612), SITE(66683))}; invoke(t101530, NM(2478), SITE(66684), t101531, uint32_t(2)); }); })}; invoke(t101528, NM(1533), SITE(66685), t101529, uint32_t(4)); }); });
(void)({ const Value t101532 = x_49926; invoke(t101532, NM(38), SITE(66686), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t101533 = self; ({ const Value t101534[] = {p_49934, c2_49937, element(get(c2_49937, NM(1210), SITE(66687)), 0.0), ({ const Value t101535 = self; ({ const Value t101536[] = {c2_49937, get(c2_49937, NM(2612), SITE(66688))}; invoke(t101535, NM(2478), SITE(66689), t101536, uint32_t(2)); }); })}; invoke(t101533, NM(1533), SITE(66690), t101534, uint32_t(4)); }); });
if (!equal(get(c2_49937, NM(1102), SITE(66691)), Value(0.0))) {
{
double q2_49944 = ({ Value t101538 = get(c2_49937, NM(152), SITE(66692)); (num(t101538) * num(({ const Value t101537 = get(c2_49937, NM(1102), SITE(66693)); truthy(t101537) ? t101537 : Value((truthy(get(c2_49937, NM(2025), SITE(66694))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t101539 = p_49934; ({ const Value t101540[] = {({ Value t101541 = get(c2_49937, NM(7), SITE(66695)); add(t101541, element(get(c2_49937, NM(879), SITE(66696)), 0.0)); }), ({ Value t101542 = get(c2_49937, NM(256), SITE(66697)); add(t101542, element(get(c2_49937, NM(879), SITE(66698)), 1.0)); }), Value(q2_49944), element(get(c2_49937, NM(1210), SITE(66699)), 1.0)}; invoke(t101539, NM(246), SITE(66700), t101540, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// turn 8093
Value w7218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_49995 = c[0]; 
(void)({ const bool t101727 = (!!truthy(on13_49995) && !!truthy(get(self, NM(105), SITE(66879)))); set(self, NM(126), Value(t101727), SITE(66880)); t101727; });
{ try {
(void)({ Value t101730; t101730 = ({ const Value t101731 = get(self, NM(2024), SITE(66881)); if (t101731.none()) goto L101729; ({ const Value t101732[] = {made(SHAPE(554), {Value(!!truthy(on13_49995))})}; invoke(t101731, NM(2640), SITE(66882), t101732, uint32_t(1)); }); }); L101729: t101730; });
}
 catch (Thrown& t101728) { (void)t101728; 
} }
if (!truthy(get(self, NM(126), SITE(66883)))) {
{
(void)({ const double t101733 = 0.0; set(get(self, NM(641), SITE(66884)), NM(54), Value(t101733), SITE(66885)); t101733; });
(void)({ const Value t101734 = self; invoke(t101734, NM(193), SITE(66886), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8384
Value w7257(const Call& c) { (void)c;     Value p_50109 = c[0]; 
return Value(less(element(p_50109, 1.0), Value(0.999), 0));
}
// noise2 8470
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_50173 = c[0]; Value k_50174 = c[1]; Value x_50175 = c[2]; Value y_50176 = c[3]; 
double i_50177 = std::floor(num(x_50175)); double j_50178 = std::floor(num(y_50176)); Value u_50179 = ({ const Value t102255[] = {Value((num(x_50175) - i_50177))}; call(G.S2_226, undefined, t102255, uint32_t(1)); });
return Value(((num(({ const Value t102256[] = {({ const Value t102257[] = {({ const Value t102258[] = {seed2_50173, k_50174, Value(i_50177), Value(j_50178)}; call(G.hash_228, undefined, t102258, uint32_t(4)); }), ({ const Value t102259[] = {seed2_50173, k_50174, Value((i_50177 + 1.0)), Value(j_50178)}; call(G.hash_228, undefined, t102259, uint32_t(4)); }), u_50179}; call(G.mix3_225, undefined, t102257, uint32_t(3)); }), ({ const Value t102260[] = {({ const Value t102261[] = {seed2_50173, k_50174, Value(i_50177), Value((j_50178 + 1.0))}; call(G.hash_228, undefined, t102261, uint32_t(4)); }), ({ const Value t102262[] = {seed2_50173, k_50174, Value((i_50177 + 1.0)), Value((j_50178 + 1.0))}; call(G.hash_228, undefined, t102262, uint32_t(4)); }), u_50179}; call(G.mix3_225, undefined, t102260, uint32_t(3)); }), ({ const Value t102263[] = {Value((num(y_50176) - j_50178))}; call(G.S2_226, undefined, t102263, uint32_t(1)); })}; call(G.mix3_225, undefined, t102256, uint32_t(3)); })) * 2.0) - 1.0));
}
// thing2 9042
Value f7321(double X_50515, double z_50516, double W9_50517, double H6_50518, Value col_50519, bool round14_50520, Value k_50521, Value f3_50466, Value dz_50467, double sm_50482, Value PX_50468, Value PY_50469, Value world_50470, Value q2_50480, Value box10_50476, Value right_50477, Value open11_50483, Value c2_50465, Value css12_50473) { Globals& G = *now_; if (missing(k_50521)) k_50521 = Value(1.0); 
double m3_50522 = (num(f3_50466) / num(add(Value(z_50516), dz_50467))); double sx_50523 = (sm_50482 * m3_50522); double w_50524 = (W9_50517 * m3_50522); Value x_50525 = ({ const Value t102969[] = {Value(X_50515), Value(z_50516)}; call(PX_50468, undefined, t102969, uint32_t(2)); }); Value y_50526 = ({ const Value t102970[] = {({ const Value t102971 = world_50470; ({ const Value t102972[] = {Value(X_50515)}; invoke(t102971, NM(40), SITE(67904), t102972, uint32_t(1)); }); }), Value(z_50516)}; call(PY_50469, undefined, t102970, uint32_t(2)); }); double a2_50527 = (((w_50524 / (w_50524 + sx_50523)) * num(q2_50480)) * num(k_50521));
if (((({ Value t102973 = add(add(x_50525, Value(w_50524)), Value(sx_50523)); less(t102973, get(box10_50476, NM(7), SITE(67905)), 0); }) || less(Value(((num(x_50525) - w_50524) - sx_50523)), right_50477, 1)) || !truthy(({ const Value t102974[] = {Value(X_50515)}; call(open11_50483, undefined, t102974, uint32_t(1)); })))) {
return undefined;
}
double h4_50528 = (H6_50518 * m3_50522); double x02_50529 = (num(x_50525) - ((w_50524 + sx_50523) / 2.0)); Value x12_50530 = add(x_50525, Value(((w_50524 + sx_50523) / 2.0))); Value g_50531 = ({ const Value t102975 = c2_50465; ({ const Value t102976[] = {Value(x02_50529), Value(0.0), x12_50530, Value(0.0)}; invoke(t102975, NM(280), SITE(67906), t102976, uint32_t(4)); }); }); Value e_50532 = ({ const Value t102977[] = {Value((sx_50523 / (w_50524 + sx_50523))), Value(0.08), Value(0.5)}; call(G.clamp4_224, undefined, t102977, uint32_t(3)); });
(void)({ const Value t102978 = g_50531; ({ const Value t102979[] = {Value(0.0), ({ const Value t102980[] = {col_50519, Value(0.0)}; call(css12_50473, undefined, t102980, uint32_t(2)); })}; invoke(t102978, NM(43), SITE(67907), t102979, uint32_t(2)); }); });
(void)({ const Value t102981 = g_50531; ({ const Value t102982[] = {e_50532, ({ const Value t102983[] = {col_50519, Value(a2_50527)}; call(css12_50473, undefined, t102983, uint32_t(2)); })}; invoke(t102981, NM(43), SITE(67908), t102982, uint32_t(2)); }); });
(void)({ const Value t102984 = g_50531; ({ const Value t102985[] = {Value((1.0 - num(e_50532))), ({ const Value t102986[] = {col_50519, Value(a2_50527)}; call(css12_50473, undefined, t102986, uint32_t(2)); })}; invoke(t102984, NM(43), SITE(67909), t102985, uint32_t(2)); }); });
(void)({ const Value t102987 = g_50531; ({ const Value t102988[] = {Value(1.0), ({ const Value t102989[] = {col_50519, Value(0.0)}; call(css12_50473, undefined, t102989, uint32_t(2)); })}; invoke(t102987, NM(43), SITE(67910), t102988, uint32_t(2)); }); });
(void)({ const Value t102990 = g_50531; set(c2_50465, NM(25), t102990, SITE(67911)); t102990; });
if (round14_50520) {
{
(void)({ const Value t102991 = c2_50465; invoke(t102991, NM(174), SITE(67912), nullptr, uint32_t(0)); });
(void)({ const Value t102992 = c2_50465; ({ const Value t102993[] = {x_50525, y_50526, Value(((w_50524 + sx_50523) / 2.0)), Value(h4_50528), Value(0.0), Value(M_PI), Value(G.TAU4_260)}; invoke(t102992, NM(175), SITE(67913), t102993, uint32_t(7)); }); });
(void)({ const Value t102994 = c2_50465; invoke(t102994, NM(176), SITE(67914), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t102995 = c2_50465; ({ const Value t102996[] = {Value(x02_50529), Value((num(y_50526) - h4_50528)), Value((num(x12_50530) - x02_50529)), Value((h4_50528 + 4.0))}; invoke(t102995, NM(44), SITE(67915), t102996, uint32_t(4)); }); });
}
return undefined;
}
// noon 9176
Value w7328(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_287;
}
// row 11096
Value w7429(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50958 = c[0]; 
bool was_50959 = G.up_463;
(void)(G.up_463 = true);
(void)({ const Value t103548 = global(NM(331), SITE(68300)); ({ const Value t103549[] = {Value(true)}; invoke(t103548, NM(665), SITE(68301), t103549, uint32_t(1)); }); });
{ Finally fin_103550([&] {
(void)(G.up_463 = was_50959);
(void)({ const Value t103551 = global(NM(331), SITE(68302)); ({ const Value t103552[] = {Value(was_50959)}; invoke(t103551, NM(665), SITE(68303), t103552, uint32_t(1)); }); });
});
{
return call(f3_50958, undefined, nullptr, uint32_t(0));
}
}
}
// fill 11186
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_50992 = c[0]; Value r_50993 = c[1]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_50992, ({ 0.0; undefined; }))) {
return (equal(r_50993, ({ 0.0; undefined; })) ? ({ const Value t103579 = get(G.P2_434, NM(176), SITE(68318)); ({ const Value t103580[] = {self, q2_50992}; invoke(t103579, NM(241), SITE(68319), t103580, uint32_t(2)); }); }) : ({ const Value t103581 = get(G.P2_434, NM(176), SITE(68320)); ({ const Value t103582[] = {self, q2_50992, r_50993}; invoke(t103581, NM(241), SITE(68321), t103582, uint32_t(3)); }); }));
}
(void)({ const Value t103583 = get(G.P2_434, NM(176), SITE(68322)); ({ const Value t103584[] = {self}; invoke(t103583, NM(241), SITE(68323), t103584, uint32_t(1)); }); });
if ((!truthy(G.off_442) && ({ Value t103585 = G.x1_439; less(t103585, G.x0_437, 1); }))) {
(void)f168(false);
}
return undefined;
}
// pane 11838
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value K_51192 = c[0]; Value h4_51193 = c[1]; 
return ({ const Value t103933 = K_51192; ({ const Value t103934[] = {({ const Value t103935 = K_51192; ({ const Value t103936[] = {({ const Value t103937 = K_51192; ({ const Value t103938[] = {({ const Value t103939 = get(K_51192, NM(186), SITE(68646)); ({ const Value t103940[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t103939, NM(282), SITE(68647), t103940, uint32_t(1)); }); }), get(get(K_51192, NM(186), SITE(68648)), NM(78), SITE(68649)), Value(0.3)}; invoke(t103937, NM(249), SITE(68650), t103938, uint32_t(3)); }); }), G.WARM5_490, Value((0.92 * num(({ const Value t103941 = get(K_51192, NM(186), SITE(68651)); ({ const Value t103942[] = {h4_51193, Value(Jmod((num(h4_51193) * 7.31), 1.0))}; invoke(t103941, NM(284), SITE(68652), t103942, uint32_t(2)); }); }))))}; invoke(t103935, NM(249), SITE(68653), t103936, uint32_t(3)); }); })}; invoke(t103933, NM(248), SITE(68654), t103934, uint32_t(1)); }); });
}
// blocks 12962
Value w7584(const Call& c) { Globals& G = *now_; (void)c;     Value K_51773 = c[0]; Value l_51774 = c[1]; Value T5_51775 = c[2]; 
Value p_51776 = element(l_51774, 0.0); Value P15_51777 = f128(K_51773, made(SHAPE(38), {get(p_51776, NM(7), SITE(69593)), get(p_51776, NM(8), SITE(69594)), get(T5_51775, NM(250), SITE(69595)), ({ const Value t105477[] = {K_51773, get(T5_51775, NM(133), SITE(69596))}; call(G.matAt_541, undefined, t105477, uint32_t(2)); }), get(T5_51775, NM(254), SITE(69597)), get(T5_51775, NM(152), SITE(69598))}), undefined); Value k_51778 = ({ const Value t105478 = T5_51775; ({ const Value t105479[] = {Value(4.0)}; invoke(t105478, NM(152), SITE(69599), t105479, uint32_t(1)); }); }); Value church3_51779 = ({ const bool t105481 = !truthy(get(K_51773, NM(1618), SITE(69600))); !t105481 ? Value(t105481) : ({ const Value t105480[] = {K_51773, get(T5_51775, NM(133), SITE(69601)), get(T5_51775, NM(251), SITE(69602)), Value(104.0)}; call(G.kindAt_533, undefined, t105480, uint32_t(4)); }); });
if (truthy(church3_51779)) {
(void)({ const Value t105482[] = {P15_51777, church3_51779, Value(104.0), get(T5_51775, NM(152), SITE(69603)), Value(double(i32(num(get(T5_51775, NM(251), SITE(69604)))) & i32(511.0)))}; call(G.paintChurch_531, undefined, t105482, uint32_t(5)); });
} else {
if (less(k_51778, Value(0.1), 0)) {
{
(void)({ const Value t105483 = P15_51777; ({ const Value t105484[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t105483, NM(107), SITE(69605), t105484, uint32_t(5)); }); });
(void)({ const Value t105485 = P15_51777; ({ const Value t105486[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T5_51775, NM(251), SITE(69606)))) & i32(511.0))), made(SHAPE(1282), {Value(0.92)})}; invoke(t105485, NM(269), SITE(69607), t105486, uint32_t(10)); }); });
(void)({ const Value t105487 = P15_51777; ({ const Value t105488[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t105487, NM(272), SITE(69608), t105488, uint32_t(4)); }); });
}
} else {
{ Box* e_51780 = box(Value(0.0));
for (bool t105489 = false;; t105489 = true) { if (t105489) { e_51780 = box(e_51780->v); (e_51780->v = Value((num(e_51780->v) + 1.0)));
 } if (!less(e_51780->v, Value(4.0), 0)) break;
{
double a2_51782 = (num(e_51780->v) * 24.0); double H6_51783 = (17.0 + (7.0 * num(f7585(1.0, T5_51775, e_51780)))); Value q2_51784 = ({ Value t105490 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t105490, double(i32((num(f7585(2.0, T5_51775, e_51780)) * 4.0)) | i32(0.0))); });
(void)({ const Value t105491 = P15_51777; ({ const Value t105492[] = {Value(a2_51782), Value((-3.0)), Value(23.6), Value((H6_51783 + 3.0)), q2_51784}; invoke(t105491, NM(107), SITE(69609), t105492, uint32_t(5)); }); });
if (less(f7585(3.0, T5_51775, e_51780), Value(0.6), 0)) {
(void)({ const Value t105493 = P15_51777; ({ const Value t105494[] = {listed({listed({Value((a2_51782 - 0.4)), Value(H6_51783)}), listed({Value((a2_51782 + 3.0)), Value((H6_51783 + 5.0))}), listed({Value((a2_51782 + 20.6)), Value((H6_51783 + 5.0))}), listed({Value((a2_51782 + 24.0)), Value(H6_51783)})}), ({ const Value t105495 = P15_51777; ({ const Value t105496[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t105495, NM(264), SITE(69610), t105496, uint32_t(1)); }); })}; invoke(t105493, NM(260), SITE(69611), t105494, uint32_t(2)); }); });
}
(void)({ const Value t105497 = P15_51777; ({ const Value t105498[] = {Value((a2_51782 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_51783 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t105499 = (num(get(T5_51775, NM(251), SITE(69612))) * 5.0); add(Value(t105499), e_51780->v); }))) & i32(1023.0)))}; invoke(t105497, NM(269), SITE(69613), t105498, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// h 13466
Value w7634(const Call& c) { (void)c;     Value o_52071 = c[0]; 
return Value((4.1 + ((16.6 - num(o_52071)) * 0.087)));
}
// larkOf 13508
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value i_52098 = c[0]; 
return (equal(({ const Value t106306[] = {TX(136), i_52098}; call(G.kindOf_603, undefined, t106306, uint32_t(2)); }), TX(137)) ? TX(6580) : (truthy(Jmod(num(({ const Value t106305 = get(i_52098, NM(131), SITE(70166)); truthy(t106305) ? t106305 : Value(0.0); })), 2.0)) ? TX(6581) : TX(6582)));
}
// q2 14243
Value f7741(Value l_52485, Value f3_52486, Value c2_52478, Value x_52472, Value m3_52474, Value y_52473) { 
(void)({ const Value t107355 = c2_52478; invoke(t107355, NM(174), SITE(70798), nullptr, uint32_t(0)); });
(void)({ const Value t107356 = l_52485; ({ const Value t107357[] = {Value(function(w7742, "", 2, {c2_52478, x_52472, m3_52474, y_52473}, 2))}; invoke(t107356, NM(21), SITE(70799), t107357, uint32_t(1)); }); });
(void)({ const Value t107358 = c2_52478; invoke(t107358, NM(179), SITE(70800), nullptr, uint32_t(0)); });
(void)({ const Value t107359 = f3_52486; set(c2_52478, NM(25), t107359, SITE(70801)); t107359; });
(void)({ const Value t107360 = c2_52478; invoke(t107360, NM(176), SITE(70802), nullptr, uint32_t(0)); });
(void)({ const Value t107361 = c2_52478; invoke(t107361, NM(178), SITE(70803), nullptr, uint32_t(0)); });
return undefined;
}
// hull2 16006
Value w7858(const Call& c) { (void)c;     Value P15_53279 = c[0]; Value len2_53280 = c[1]; Value up6_53281 = c[2]; Value col_53282 = c[3]; Value low9_53283 = c[4]; 
double h4_53284 = (num(len2_53280) / 2.0);
(void)({ const Value t109816 = P15_53279; ({ const Value t109817[] = {listed({listed({Value((-h4_53284)), Value(0.0)}), listed({Value(((-h4_53284) - (num(len2_53280) * 0.004))), up6_53281}), listed({Value((h4_53284 - (num(len2_53280) * 0.03))), Value((num(up6_53281) * 1.02))}), listed({Value((h4_53284 + (num(len2_53280) * 0.02))), Value((num(up6_53281) * 1.25))}), listed({Value((h4_53284 - (num(len2_53280) * 0.035))), Value(0.0)})}), col_53282}; invoke(t109816, NM(260), SITE(72633), t109817, uint32_t(2)); }); });
if (truthy(low9_53283)) {
(void)({ const Value t109818 = P15_53279; ({ const Value t109819[] = {listed({listed({Value((-h4_53284)), Value(0.0)}), listed({Value((-h4_53284)), Value((num(up6_53281) * 0.16))}), listed({Value((h4_53284 - (num(len2_53280) * 0.03))), Value((num(up6_53281) * 0.16))}), listed({Value((h4_53284 - (num(len2_53280) * 0.035))), Value(0.0)})}), low9_53283, Value(false)}; invoke(t109818, NM(260), SITE(72634), t109819, uint32_t(3)); }); });
}
return undefined;
}
// winding 16037
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value K_53314 = c[0]; Value i_53315 = c[1]; Value T5_53316 = c[2]; 
Value P15_53317 = f128(K_53314, T5_53316, made(SHAPE(1313), {Value((less(({ const Value t109870 = T5_53316; ({ const Value t109871[] = {Value(1.0)}; invoke(t109870, NM(152), SITE(72663), t109871, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_53318 = (48.0 + (12.0 * num(({ const Value t109872 = T5_53316; ({ const Value t109873[] = {Value(2.0)}; invoke(t109872, NM(152), SITE(72664), t109873, uint32_t(1)); }); })))); Value red_53319 = (less(({ const Value t109874 = T5_53316; ({ const Value t109875[] = {Value(3.0)}; invoke(t109874, NM(152), SITE(72665), t109875, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_53320 = Jmax(1.1, (1.3 * num(get(T5_53316, NM(250), SITE(72666))))); double t_53321 = (num(get(K_53314, NM(148), SITE(72667))) * 0.5); bool turn5_53322 = less(get(get(K_53314, NM(186), SITE(72668)), NM(367), SITE(72669)), Value((-3.0)), 1);
(void)({ const Value t109876 = P15_53317; ({ const Value t109877[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_424}; invoke(t109876, NM(107), SITE(72670), t109877, uint32_t(5)); }); });
(void)({ const Value t109878 = P15_53317; ({ const Value t109879[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t109878, NM(107), SITE(72671), t109879, uint32_t(5)); }); });
(void)({ const Value t109880 = P15_53317; ({ const Value t109881[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_53315, NM(131), SITE(72672))}; invoke(t109880, NM(269), SITE(72673), t109881, uint32_t(9)); }); });
(void)({ const Value t109882 = P15_53317; ({ const Value t109883[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_53315, NM(131), SITE(72674)), Value(3.0))}; invoke(t109882, NM(269), SITE(72675), t109883, uint32_t(9)); }); });
(void)({ const Value t109884 = P15_53317; ({ const Value t109885[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_424}; invoke(t109884, NM(107), SITE(72676), t109885, uint32_t(5)); }); });
(void)({ const Value t109886 = P15_53317; ({ const Value t109887[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_53315, NM(131), SITE(72677)), Value(5.0))}; invoke(t109886, NM(269), SITE(72678), t109887, uint32_t(9)); }); });
for (Walk t109888(listed({Value((-1.0)), Value(1.0)})); t109888.next();) { Value d_53323 = t109888.now();
{
(void)({ const Value t109889 = P15_53317; ({ const Value t109890[] = {listed({listed({listed({Value((num(d_53323) * 23.0)), Value(0.0)}), listed({Value((num(d_53323) * 3.4)), Value(h4_53318)})}), listed({listed({Value((num(d_53323) * 15.0)), Value(0.0)}), listed({Value((num(d_53323) * 3.0)), Value((h4_53318 - 5.0))})})}), red_53319, Value((w_53320 * 1.25))}; invoke(t109889, NM(261), SITE(72679), t109890, uint32_t(3)); }); });
(void)({ const Value t109891 = P15_53317; ({ const Value t109892[] = {listed({listed({Value((num(d_53323) * 23.0)), Value(0.0)}), listed({Value((num(d_53323) * 3.4)), Value(h4_53318)})}), listed({listed({Value((num(d_53323) * 15.0)), Value(0.0)}), listed({Value((num(d_53323) * 3.0)), Value((h4_53318 - 5.0))})}), Value(7.0), red_53319, Value((w_53320 * 0.5))}; invoke(t109891, NM(271), SITE(72680), t109892, uint32_t(5)); }); });
}
}
(void)({ const Value t109893 = P15_53317; ({ const Value t109894[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_53318)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_53318)})}), Value(9.0), red_53319, Value((w_53320 * 0.6))}; invoke(t109893, NM(271), SITE(72681), t109894, uint32_t(5)); }); });
(void)({ const Value t109895 = P15_53317; ({ const Value t109896[] = {listed({listed({listed({Value((-8.0)), Value((h4_53318 - 6.0))}), listed({Value(8.0), Value((h4_53318 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_53318 - 13.0))}), listed({Value(7.0), Value((h4_53318 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_53318)}), listed({Value(7.0), Value(h4_53318)})})}), red_53319, Value(w_53320)}; invoke(t109895, NM(261), SITE(72682), t109896, uint32_t(3)); }); });
for (Walk t109897(listed({listed({Value((-3.7)), Value((h4_53318 - 2.0))}), listed({Value(3.7), Value((h4_53318 - 2.0))}), listed({Value((-3.7)), Value((h4_53318 - 9.4))}), listed({Value(3.7), Value((h4_53318 - 9.4))})})); t109897.next();) { const Value t109898 = listOf(t109897.now()); Value a2_53324 = element(t109898, 0.0); Value b_53325 = element(t109898, 1.0);
{
(void)({ const Value t109899 = P15_53317; ({ const Value t109900[] = {a2_53324, b_53325, Value(3.4), null}; invoke(t109899, NM(246), SITE(72683), t109900, uint32_t(4)); }); });
Value l_53326 = Value(array());
{ double e_53327 = 0.0;
for (; (e_53327 < 4.0); (e_53327 = (e_53327 + 1.0))) {
{
double q2_53328 = ((({ double t109902 = e_53327; (t109902 * G.TAU7_420); }) / 8.0) + (turn5_53322 ? (t_53321 * Jsign(num(a2_53324))) : 0.0));
(void)({ const Value t109903 = l_53326; ({ const Value t109904[] = {listed({listed({Value((num(a2_53324) - (std::cos(q2_53328) * 3.4))), Value((num(b_53325) - (std::sin(q2_53328) * 3.4)))}), listed({add(a2_53324, Value((std::cos(q2_53328) * 3.4))), add(b_53325, Value((std::sin(q2_53328) * 3.4)))})})}; invoke(t109903, NM(2), SITE(72684), t109904, uint32_t(1)); }); });
}
} }
(void)({ const Value t109905 = P15_53317; ({ const Value t109906[] = {l_53326, get(P15_53317, NM(254), SITE(72685)), Value(0.6)}; invoke(t109905, NM(261), SITE(72686), t109906, uint32_t(3)); }); });
}
}
(void)({ const Value t109907 = P15_53317; ({ const Value t109908[] = {listed({listed({listed({Value((-7.0)), Value((h4_53318 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_53318 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_53317, NM(254), SITE(72687)), Value(0.7)}; invoke(t109907, NM(261), SITE(72688), t109908, uint32_t(3)); }); });
(void)({ const Value t109909 = P15_53317; ({ const Value t109910[] = {Value(0.0), Value((h4_53318 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t109909, NM(272), SITE(72689), t109910, uint32_t(6)); }); });
(void)({ const Value t109911 = P15_53317; ({ const Value t109912[] = {Value(0.0), Value((h4_53318 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t109911, NM(274), SITE(72690), t109912, uint32_t(5)); }); });
return undefined;
}
// interchange 16965
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     Value K_53844 = c[0]; Value i_53845 = c[1]; Value T5_53846 = c[2]; 
Value P15_53847 = f128(K_53844, T5_53846, undefined); double D10_53848 = 8.4; double W9_53849 = 230.0;
if (truthy(get(get(K_53844, NM(146), SITE(73651)), NM(1365), SITE(73652)))) {
(void)({ const Value t111533 = P15_53847; ({ const Value t111534[] = {listed({listed({Value(((-W9_53849) - 136.0)), Value((-0.9))}), listed({Value((W9_53849 + 136.0)), Value((-0.9))}), listed({Value((W9_53849 + 136.0)), Value((-50.0))}), listed({Value(((-W9_53849) - 136.0)), Value((-50.0))})}), get(T5_53846, NM(1313), SITE(73653)), Value(false)}; invoke(t111533, NM(260), SITE(73654), t111534, uint32_t(3)); }); });
}
(void)({ const Value t111535 = P15_53847; ({ const Value t111536[] = {listed({listed({Value(((-W9_53849) - 130.0)), Value((-1.0))}), listed({Value((-W9_53849)), Value((D10_53848 - 1.6))}), listed({Value(W9_53849), Value((D10_53848 - 1.6))}), listed({Value((W9_53849 + 130.0)), Value((-1.0))})}), get(T5_53846, NM(1313), SITE(73655)), Value(false)}; invoke(t111535, NM(260), SITE(73656), t111536, uint32_t(3)); }); });
(void)({ const Value t111537 = P15_53847; ({ const Value t111538[] = {listed({listed({Value(((-W9_53849) - 130.0)), Value((-0.6))}), listed({Value((-W9_53849)), Value(D10_53848)}), listed({Value(W9_53849), Value(D10_53848)}), listed({Value((W9_53849 + 130.0)), Value((-0.6))}), listed({Value((W9_53849 + 130.0)), Value((-2.0))}), listed({Value(W9_53849), Value((D10_53848 - 1.7))}), listed({Value((-W9_53849)), Value((D10_53848 - 1.7))}), listed({Value(((-W9_53849) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t111537, NM(260), SITE(73657), t111538, uint32_t(2)); }); });
(void)({ const Value t111539 = P15_53847; ({ const Value t111540[] = {listed({listed({Value((-60.0)), Value((D10_53848 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_53848 - 1.6))})}), ({ const Value t111541 = K_53844; ({ const Value t111542[] = {({ const Value t111543 = K_53844; ({ const Value t111544[] = {({ const Value t111545 = K_53844; ({ const Value t111546[] = {get(i_53845, NM(133), SITE(73658))}; invoke(t111545, NM(299), SITE(73659), t111546, uint32_t(1)); }); }), get(get(K_53844, NM(186), SITE(73660)), NM(78), SITE(73661)), Value(0.45)}; invoke(t111543, NM(249), SITE(73662), t111544, uint32_t(3)); }); })}; invoke(t111541, NM(248), SITE(73663), t111542, uint32_t(1)); }); }), Value(false)}; invoke(t111539, NM(260), SITE(73664), t111540, uint32_t(3)); }); });
for (Walk t111547(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t111547.next();) { Value a2_53851 = t111547.now();
(void)({ const Value t111548 = P15_53847; ({ const Value t111549[] = {Value((num(a2_53851) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_53848 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t111548, NM(107), SITE(73665), t111549, uint32_t(5)); }); });
}
(void)({ const Value t111550 = P15_53847; ({ const Value t111551[] = {listed({listed({listed({Value((-W9_53849)), Value((D10_53848 + 1.0))}), listed({Value(W9_53849), Value((D10_53848 + 1.0))})})}), get(P15_53847, NM(254), SITE(73666)), Value(0.8)}; invoke(t111550, NM(261), SITE(73667), t111551, uint32_t(3)); }); });

{ double e_53853 = 0.0;
for (; (e_53853 < 13.0); (e_53853 = (e_53853 + 1.0))) {
{
double d_53854 = (truthy(double(i32(e_53853) & i32(1.0))) ? 1.0 : (-1.0)); Value x_53855 = ({ const Value t111553[] = {K_53844, Value(1300.0), Value(({ double t111555 = ((Jmod(e_53853, 4.0) == 1.0) ? 23.0 : 31.0); (t111555 + (2.0 * num(({ const Value t111554[] = {get(i_53845, NM(131), SITE(73668)), Value(e_53853)}; call(G.hash_228, undefined, t111554, uint32_t(2)); })))); })), ({ const Value t111556[] = {get(i_53845, NM(131), SITE(73669)), Value((e_53853 + 9.0))}; call(G.hash_228, undefined, t111556, uint32_t(2)); }), Value(d_53854)}; call(G.run_428, undefined, t111553, uint32_t(5)); });
if ((std::fabs(num(x_53855)) > (W9_53849 + 120.0))) {
continue;
}
bool lorry_53856 = (Jmod(e_53853, 4.0) == 1.0); double b_53857 = f7917(x_53855, D10_53848, W9_53849);
if (lorry_53856) {
{
(void)({ const Value t111557 = P15_53847; ({ const Value t111558[] = {Value((num(x_53855) - 6.0)), Value((b_53857 + 1.0)), Value(12.0), Value(2.9), ({ Value t111559 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t111559, Jmod(double(i32(e_53853) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t111557, NM(107), SITE(73670), t111558, uint32_t(5)); }); });
(void)({ const Value t111560 = P15_53847; ({ const Value t111561[] = {((d_53854 > 0.0) ? add(x_53855, Value(6.4)) : Value((num(x_53855) - 8.6))), Value((b_53857 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t111560, NM(107), SITE(73671), t111561, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t111562 = P15_53847; ({ const Value t111563[] = {listed({listed({Value((num(x_53855) - 2.2)), Value((b_53857 + 0.3))}), listed({Value((num(x_53855) - 2.1)), Value((b_53857 + 0.9))}), listed({Value((num(x_53855) - 1.2)), Value((b_53857 + 1.45))}), listed({add(x_53855, Value(0.8)), Value((b_53857 + 1.45))}), listed({add(x_53855, Value(1.6)), Value((b_53857 + 0.95))}), listed({add(x_53855, Value(2.2)), Value((b_53857 + 0.8))}), listed({add(x_53855, Value(2.2)), Value((b_53857 + 0.3))})}), ({ Value t111564 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t111564, Jmod(e_53853, 4.0)); }), Value(less(get(T5_53846, NM(250), SITE(73672)), Value(1.4), 1))}; invoke(t111562, NM(260), SITE(73673), t111563, uint32_t(3)); }); });
}
}
(void)({ const Value t111565 = P15_53847; ({ const Value t111566[] = {add(x_53855, Value((d_53854 * (lorry_53856 ? 8.4 : 2.2)))), Value((b_53857 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t111565, NM(272), SITE(73674), t111566, uint32_t(6)); }); });
(void)({ const Value t111567 = P15_53847; ({ const Value t111568[] = {Value((num(x_53855) - (d_53854 * (lorry_53856 ? 6.0 : 2.2)))), Value((b_53857 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t111567, NM(272), SITE(73675), t111568, uint32_t(6)); }); });
}
} }
(void)({ const Value t111569 = P15_53847; ({ const Value t111570[] = {Value((-128.0)), Value(D10_53848), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t111569, NM(107), SITE(73676), t111570, uint32_t(5)); }); });
(void)({ const Value t111571 = P15_53847; ({ const Value t111572[] = {Value((-128.0)), Value((D10_53848 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t111571, NM(107), SITE(73677), t111572, uint32_t(5)); }); });
if (less(get(T5_53846, NM(250), SITE(73678)), Value(1.0), 1)) {
(void)({ const Value t111573 = P15_53847; ({ const Value t111574[] = {listed({listed({listed({Value((-126.0)), Value((D10_53848 + 6.6))}), listed({Value((-119.0)), Value((D10_53848 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_53848 + 5.4))}), listed({Value((-121.0)), Value((D10_53848 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t111573, NM(261), SITE(73679), t111574, uint32_t(3)); }); });
}
return undefined;
}
// function 17219
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value K_53990 = c[0]; Value i_53991 = c[1]; Value T5_53992 = c[2]; 
Value y_53993 = ({ const Value t112062 = K_53990; ({ const Value t112063[] = {Value(0.0), get(i_53991, NM(133), SITE(73972))}; invoke(t112062, NM(312), SITE(73973), t112063, uint32_t(2)); }); });
if (less(y_53993, get(K_53990, NM(309), SITE(73974)), 1)) {
return undefined;
}
double k_53994 = double(i32((num(({ const Value t112064 = T5_53992; ({ const Value t112065[] = {Value(1.0)}; invoke(t112064, NM(152), SITE(73975), t112065, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_53995 = (less(({ const Value t112066 = T5_53992; ({ const Value t112067[] = {Value(2.0)}; invoke(t112066, NM(152), SITE(73976), t112067, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53996 = ({ Value t112073 = get(i_53991, NM(77), SITE(73977)); add(t112073, ({ const Value t112068[] = {K_53990, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t112069 = T5_53992; ({ const Value t112070[] = {Value(3.0)}; invoke(t112069, NM(152), SITE(73978), t112070, uint32_t(1)); }); }))))), ({ const Value t112071 = T5_53992; ({ const Value t112072[] = {Value(4.0)}; invoke(t112071, NM(152), SITE(73979), t112072, uint32_t(1)); }); }), Value(dir_53995)}; call(G.run_428, undefined, t112068, uint32_t(5)); })); }); Value g_53997 = ({ const Value t112074 = K_53990; ({ const Value t112075[] = {Value(0.11), get(T5_53992, NM(250), SITE(73980))}; invoke(t112074, NM(30), SITE(73981), t112075, uint32_t(2)); }); }); Value P15_53998 = ({ Value t112079 = ({ Obj* t112076 = object(3); copyInto(t112076, T5_53992); t112076->put(NM(108), ({ const Value t112077 = K_53990; ({ const Value t112078[] = {x_53996, get(i_53991, NM(133), SITE(73982))}; invoke(t112077, NM(311), SITE(73983), t112078, uint32_t(2)); }); })); t112076->put(NM(8), y_53993); Value{t112076}; }); f128(K_53990, t112079, made(SHAPE(1321), {g_53997, Value(dir_53995)})); }); Value len2_53999 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_53994);
if ((std::fabs((({ Value t112082 = ({ const Value t112080 = P15_53998; ({ const Value t112081[] = {Value(0.0)}; invoke(t112080, NM(108), SITE(73984), t112081, uint32_t(1)); }); }); (num(t112082) - num(get(get(K_53990, NM(107), SITE(73985)), NM(7), SITE(73986)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_53994 < 2.0)) {
{
(void)({ const Value t112083[] = {P15_53998, len2_53999, Value(13.0), ({ Value t112086 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t112086, double(i32((num(({ const Value t112084 = T5_53992; ({ const Value t112085[] = {Value(5.0)}; invoke(t112084, NM(152), SITE(73987), t112085, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_672, undefined, t112083, uint32_t(5)); });
(void)({ const Value t112087 = P15_53998; ({ const Value t112088[] = {Value(((-num(len2_53999)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t112087, NM(107), SITE(73988), t112088, uint32_t(5)); }); });
(void)({ const Value t112089 = P15_53998; ({ const Value t112090[] = {Value(((-num(len2_53999)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t112089, NM(107), SITE(73989), t112090, uint32_t(5)); }); });
(void)({ const Value t112091 = P15_53998; ({ const Value t112092[] = {Value(((-num(len2_53999)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_53991, NM(131), SITE(73990))}; invoke(t112091, NM(269), SITE(73991), t112092, uint32_t(9)); }); });
(void)({ const Value t112093 = P15_53998; ({ const Value t112094[] = {Value(((-num(len2_53999)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t112093, NM(107), SITE(73992), t112094, uint32_t(6)); }); });
if (!truthy(k_53994)) {
{ double e_54000 = 0.0;
for (; (e_54000 < 9.0); (e_54000 = (e_54000 + 1.0))) {
{
double h4_54001 = (1.0 + double(i32((num(({ const Value t112096 = T5_53992; ({ const Value t112097[] = {Value(6.0), Value(e_54000)}; invoke(t112096, NM(152), SITE(73993), t112097, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54002 = 0.0;
for (; (q2_54002 < h4_54001); (q2_54002 = (q2_54002 + 1.0))) {
(void)({ const Value t112099 = P15_53998; ({ const Value t112100[] = {Value(({ double t112101 = ((-num(len2_53999)) * 0.34); (t112101 + (e_54000 * 14.4)); })), Value((13.4 + (q2_54002 * 5.0))), Value(13.4), Value(5.0), ({ Value t112105 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t112105, double(i32((num(({ const Value t112102 = T5_53992; ({ const Value t112103[] = {Value(7.0), Value(({ double t112104 = (e_54000 * 5.0); (t112104 + q2_54002); }))}; invoke(t112102, NM(152), SITE(73994), t112103, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T5_53992, NM(250), SITE(73995)), Value(0.5), 1))}; invoke(t112099, NM(107), SITE(73996), t112100, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t112106 = P15_53998; ({ const Value t112107[] = {listed({listed({listed({Value(((-num(len2_53999)) * 0.34)), Value(15.6)}), listed({Value((num(len2_53999) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_53999) * 0.3)), Value(13.0)}), listed({Value((num(len2_53999) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T5_53992, NM(250), SITE(73997))))))}; invoke(t112106, NM(261), SITE(73998), t112107, uint32_t(3)); }); });
}
(void)({ const Value t112108 = P15_53998; ({ const Value t112109[] = {listed({listed({listed({Value((num(len2_53999) * 0.44)), Value(14.0)}), listed({Value((num(len2_53999) * 0.44)), Value(28.0)})})}), get(P15_53998, NM(254), SITE(73999)), Value(0.7)}; invoke(t112108, NM(261), SITE(74000), t112109, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t112110[] = {P15_53998, len2_53999, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_672, undefined, t112110, uint32_t(5)); });
(void)({ const Value t112111 = P15_53998; ({ const Value t112112[] = {Value(((-num(len2_53999)) * 0.42)), Value(11.0), Value((num(len2_53999) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112111, NM(107), SITE(74001), t112112, uint32_t(5)); }); });
(void)({ const Value t112113 = P15_53998; ({ const Value t112114[] = {Value(((-num(len2_53999)) * 0.36)), Value(21.0), Value((num(len2_53999) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112113, NM(107), SITE(74002), t112114, uint32_t(5)); }); });
(void)({ const Value t112115 = P15_53998; ({ const Value t112116[] = {Value(((-num(len2_53999)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_53999) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_53991, NM(131), SITE(74003)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t112115, NM(269), SITE(74004), t112116, uint32_t(10)); }); });
(void)({ const Value t112117 = P15_53998; ({ const Value t112118[] = {Value(((-num(len2_53999)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t112117, NM(107), SITE(74005), t112118, uint32_t(5)); }); });
(void)({ const Value t112119 = P15_53998; ({ const Value t112120[] = {Value(((-num(len2_53999)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t112119, NM(275), SITE(74006), t112120, uint32_t(8)); }); });
}
}
(void)({ const Value t112121 = P15_53998; ({ const Value t112122[] = {Value((num(len2_53999) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_421, Value(0.9)}; invoke(t112121, NM(272), SITE(74007), t112122, uint32_t(5)); }); });
(void)({ const Value t112123 = P15_53998; ({ const Value t112124[] = {Value(((-num(len2_53999)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_421, Value(0.9)}; invoke(t112123, NM(272), SITE(74008), t112124, uint32_t(5)); }); });
return undefined;
}
// function 17982
Value w8009(const Call& c) { Globals& G = *now_; (void)c;   const Value world_54410 = c.fn->held_()[0]; const double G17_54412 = num(c.fn->held_()[1]);  Value g_54415 = c[0]; 
return ({ const bool t112881 = equal(({ const Value t112877[] = {world_54410, Value((num(add(g_54415, Value(0.5))) * G17_54412)), g_54415}; call(G.lookOf2_707, undefined, t112877, uint32_t(3)); }), TX(39)); !t112881 ? Value(t112881) : ({ const Value t112878[] = {({ const Value t112879 = world_54410; ({ const Value t112880[] = {Value(((num(g_54415) * G17_54412) - 3000.0)), Value(((num(g_54415) * G17_54412) + 3000.0))}; invoke(t112879, NM(74), SITE(74457), t112880, uint32_t(2)); }); }), Value((num(add(g_54415, Value(0.5))) * G17_54412)), Value(46.0)}; call(G.clear_341, undefined, t112878, uint32_t(3)); }); });
}
// car 22491
Value w8259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55416 = c[0]; 
Value art2_55417 = ({ Value t115279; t115279 = ({ const Value t115280 = get(get(self, NM(550), SITE(76107)), NM(1419), SITE(76108)); if (t115280.none()) goto L115278; get(t115280, NM(1423), SITE(76109)); }); L115278: t115279; });
Value l_55418 = ({ const Value t115281 = get(q2_55416, NM(1417), SITE(76110)); ({ const Value t115282[] = {Value(function(w8260, "", 1, {art2_55417}, 2))}; invoke(t115281, NM(52), SITE(76111), t115282, uint32_t(1)); }); });
return ({ const Value t115283[] = {(truthy(lengthOf(l_55418, SITE(76113))) ? l_55418 : get(q2_55416, NM(1417), SITE(76112))), ({ const Value t115284 = self; invoke(t115284, NM(1295), SITE(76114), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t115283, uint32_t(2)); });
}
// hear 22744
Value w8284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55560 = c[0]; 
Value T5_55561 = get(self, NM(550), SITE(76541)); Value t_55562 = get(T5_55561, NM(148), SITE(76542));
if ((less(t_55562, get(self, NM(1960), SITE(76543)), 3) && ((num(t_55562) - num(get(self, NM(1960), SITE(76544)))) < 0.095))) {
return undefined;
}
(void)({ const Value t115688 = t_55562; set(self, NM(1960), t115688, SITE(76545)); t115688; });
Value L3_55563 = get(T5_55561, NM(198), SITE(76546)); Value S37_55564 = get(self, NM(2770), SITE(76547)); Value gone2_55566 = Value(array());
for (Walk t115689(S37_55564); t115689.next();) { const Value t115690 = listOf(t115689.now()); Value o_55570 = element(t115690, 0.0); Value id_55571 = element(t115690, 1.0);
if (truthy(({ const Value t115697 = ({ const Value t115694 = ({ const bool t115693 = !truthy(({ const Value t115691 = L3_55563; ({ const Value t115692[] = {o_55570}; invoke(t115691, NM(292), SITE(76548), t115692, uint32_t(1)); }); })); t115693 ? Value(t115693) : get(o_55570, NM(541), SITE(76549)); }); truthy(t115694) ? t115694 : Value(!truthy(get(o_55570, NM(930), SITE(76550)))); }); truthy(t115697) ? t115697 : Value(({ double t115696 = std::fabs(({ Value t115695 = get(o_55570, NM(77), SITE(76551)); (num(t115695) - num(get(T5_55561, NM(77), SITE(76552)))); })); (t115696 > (f8285(o_55570) * 1.06)); })); }))) {
{
(void)({ const Value t115698 = S37_55564; ({ const Value t115699[] = {o_55570}; invoke(t115698, NM(516), SITE(76553), t115699, uint32_t(1)); }); });
(void)({ const Value t115700 = gone2_55566; ({ const Value t115701[] = {id_55571}; invoke(t115700, NM(2), SITE(76554), t115701, uint32_t(1)); }); });
}
}
}
Value want_55567 = ({ const Value t115704 = ({ const Value t115702 = L3_55563; ({ const Value t115703[] = {Value(function(w8286, "", 1, {S37_55564, T5_55561}, 2))}; invoke(t115702, NM(52), SITE(76555), t115703, uint32_t(1)); }); }); ({ const Value t115705[] = {Value(function(w8287, "", 2, {T5_55561}, 2))}; invoke(t115704, NM(67), SITE(76556), t115705, uint32_t(1)); }); });
for (Walk t115706(want_55567); t115706.next();) { Value o_55575 = t115706.now();
{
Value used_55576 = ({ const Value t115707[] = {({ Arr* t115708 = array(3); spread(t115708, ({ const Value t115709 = S37_55564; invoke(t115709, NM(1319), SITE(76557), nullptr, uint32_t(0)); })); spread(t115708, gone2_55566); spread(t115708, ({ const Value t115710 = get(self, NM(988), SITE(76558)); ({ const Value t115711[] = {Value(function(w8288, "", 1, {}, 2))}; invoke(t115710, NM(16), SITE(76559), t115711, uint32_t(1)); }); })); Value{t115708}; })}; construct(global(NM(472), SITE(76560)), t115707, uint32_t(1)); });
Value id_55577 = ({ const Value t115712 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t115713[] = {Value(function(w8289, "", 1, {used_55576}, 2))}; invoke(t115712, NM(370), SITE(76561), t115713, uint32_t(1)); }); });
if (truthy(({ const bool t115714 = !truthy(id_55577); !t115714 ? Value(t115714) : get(o_55575, NM(605), SITE(76562)); }))) {
{
Value b_55580 = element(({ const Value t115719 = ({ const Value t115717 = ({ Arr* t115715 = array(1); spread(t115715, ({ const Value t115716 = S37_55564; invoke(t115716, NM(458), SITE(76563), nullptr, uint32_t(0)); })); Value{t115715}; }); ({ const Value t115718[] = {Value(function(w8290, "", 1, {}, 2))}; invoke(t115717, NM(52), SITE(76564), t115718, uint32_t(1)); }); }); ({ const Value t115720[] = {Value(function(w8291, "", 2, {T5_55561}, 2))}; invoke(t115719, NM(67), SITE(76565), t115720, uint32_t(1)); }); }), 0.0);
if (truthy(b_55580)) {
{
(void)({ const Value t115721 = gone2_55566; ({ const Value t115722[] = {({ const Value t115723 = S37_55564; ({ const Value t115724[] = {b_55580}; invoke(t115723, NM(191), SITE(76566), t115724, uint32_t(1)); }); })}; invoke(t115721, NM(2), SITE(76567), t115722, uint32_t(1)); }); });
(void)({ const Value t115725 = S37_55564; ({ const Value t115726[] = {b_55580}; invoke(t115725, NM(516), SITE(76568), t115726, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_55577)) {
(void)({ const Value t115727 = S37_55564; ({ const Value t115728[] = {o_55575, id_55577}; invoke(t115727, NM(194), SITE(76569), t115728, uint32_t(2)); }); });
}
}
}
(void)({ const Value t115731 = ({ const Value t115729 = get(self, NM(988), SITE(76570)); ({ const Value t115730[] = {Value(function(w8292, "", 1, {}, 2))}; invoke(t115729, NM(52), SITE(76571), t115730, uint32_t(1)); }); }); set(self, NM(988), t115731, SITE(76572)); t115731; });
for (Walk t115732(gone2_55566); t115732.next();) { Value id_55585 = t115732.now();
(void)({ const Value t115733 = get(self, NM(988), SITE(76573)); ({ const Value t115734[] = {made(SHAPE(1372), {id_55585, Value(3.0)})}; invoke(t115733, NM(2), SITE(76574), t115734, uint32_t(1)); }); });
}
Value out10_55568 = Value(array());
for (Walk t115735(S37_55564); t115735.next();) { const Value t115736 = listOf(t115735.now()); Value o_55586 = element(t115736, 0.0); Value id_55587 = element(t115736, 1.0);
{
double full_55588 = ({ Value t115737 = get(o_55586, NM(621), SITE(76575)); (num(t115737) / Jmax(5.0, num(get(o_55586, NM(182), SITE(76576))))); }); Value pull2_55589 = ({ Value t115740 = ({ const Value t115738 = get(o_55586, NM(120), SITE(76577)); truthy(t115738) ? t115738 : Value(0.0); }); add(t115740, Value((full_55588 * Jpow(({ Value t115739 = get(o_55586, NM(182), SITE(76578)); (num(t115739) / num(get(o_55586, NM(13), SITE(76579)))); }), 3.0)))); });
(void)({ const Value t115741 = out10_55568; ({ const Value t115742[] = {made(SHAPE(1373), {id_55587, get(o_55586, NM(930), SITE(76580)), Value(({ Value t115743 = get(o_55586, NM(77), SITE(76581)); (num(t115743) - num(get(T5_55561, NM(77), SITE(76582)))); })), ({ const Value t115744 = get(T5_55561, NM(1356), SITE(76583)); ({ const Value t115745[] = {o_55586}; invoke(t115744, NM(109), SITE(76584), t115745, uint32_t(1)); }); }), Value(({ Value t115746 = get(o_55586, NM(182), SITE(76585)); (num(t115746) * num(get(o_55586, NM(139), SITE(76586)))); })), (truthy(get(o_55586, NM(605), SITE(76587))) ? Value(1.0) : ({ const Value t115747[] = {Value((num(pull2_55589) / full_55588)), Value(0.04), Value(1.0)}; call(G.clamp4_224, undefined, t115747, uint32_t(3)); }))})}; invoke(t115741, NM(2), SITE(76588), t115742, uint32_t(1)); }); });
}
}
for (Walk t115748(get(self, NM(988), SITE(76589))); t115748.next();) { Value q2_55590 = t115748.now();
(void)({ const Value t115749 = out10_55568; ({ const Value t115750[] = {made(SHAPE(1373), {get(q2_55590, NM(49), SITE(76590)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t115749, NM(2), SITE(76591), t115750, uint32_t(1)); }); });
}
(void)({ const Value t115751 = self; ({ const Value t115752[] = {out10_55568, t_55562}; invoke(t115751, NM(476), SITE(76592), t115752, uint32_t(2)); }); });
(void)({ const Value t115753 = out10_55568; set(T5_55561, NM(212), t115753, SITE(76593)); t115753; });
(void)({ st4_55560; undefined; });
return undefined;
}
// tail 22854
Value w8305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55625 = c[0]; Value half5_55626 = c[1]; Value rel_55627 = c[2]; 
return Value((num(add(add(gap3_55625, Value((2.0 * num(half5_55626)))), Value(3.0))) / Jmax(1.0, num(rel_55627))));
}
// horn 23127
Value w8327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_55777 = c[0]; Value E2_55778 = c[1]; Value tm_55779 = c[2]; Value st4_55780 = c[3]; 
Value T5_55781 = get(self, NM(550), SITE(77142));
if (truthy(({ const bool t116256 = (equal(E2_55778, T5_55781) || !equal(M7_55777, T5_55781)); t116256 ? Value(t116256) : get(st4_55780, NM(879), SITE(77143)); }))) {
return undefined;
}
Value e_55782 = ({ const Value t116257 = get(self, NM(2396), SITE(77144)); ({ const Value t116258[] = {E2_55778}; invoke(t116257, NM(191), SITE(77145), t116258, uint32_t(1)); }); });
if (!truthy(e_55782)) {
(void)({ const Value t116259 = get(self, NM(2396), SITE(77146)); ({ const Value t116260[] = {E2_55778, (e_55782 = made(SHAPE(1381), {get(T5_55781, NM(148), SITE(77147)), Value(0.0)}))}; invoke(t116259, NM(194), SITE(77148), t116260, uint32_t(2)); }); });
}
if (((less(tm_55779, Value(1.55), 0) && !truthy(get(e_55782, NM(2102), SITE(77149)))) && less(get(T5_55781, NM(951), SITE(77150)), Value(0.3), 1))) {
{
(void)({ const double t116261 = 1.0; set(e_55782, NM(2102), Value(t116261), SITE(77151)); t116261; });
bool sc_55783 = equal(({ Value t116263; t116263 = ({ const Value t116264 = get(self, NM(1174), SITE(77152)); if (t116264.none()) goto L116262; get(t116264, NM(137), SITE(77153)); }); L116262: t116263; }), E2_55778);
if (((sc_55783 || less(({ const Value t116265 = self; invoke(t116265, NM(1295), SITE(77154), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t116267 = get(T5_55781, NM(148), SITE(77155)); less(t116267, ({ const Value t116266 = get(self, NM(2433), SITE(77156)); truthy(t116266) ? t116266 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t116268 = get(T5_55781, NM(1356), SITE(77157)); ({ const Value t116269[] = {E2_55778, ({ const Value t116270 = get(T5_55781, NM(1356), SITE(77158)); ({ const Value t116271[] = {Value((sc_55783 ? 2.0 : 1.0))}; invoke(t116270, NM(1347), SITE(77159), t116271, uint32_t(1)); }); }), TX(5035)}; invoke(t116268, NM(2737), SITE(77160), t116269, uint32_t(3)); }); });
(void)({ const Value t116272 = add(get(T5_55781, NM(148), SITE(77161)), Value(2.0)); set(self, NM(2433), t116272, SITE(77162)); t116272; });
if (less(({ const Value t116273 = self; invoke(t116273, NM(1295), SITE(77163), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t116274 = get(get(T5_55781, NM(1356), SITE(77164)), NM(2010), SITE(77165)); ({ const Value t116275[] = {made(SHAPE(1361), {E2_55778, Value((Jmax(0.2, num(tm_55779)) + 0.45)), Value(function(w8328, "do", 1, {T5_55781}, 2))})}; invoke(t116274, NM(2), SITE(77166), t116275, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// constructor 23219
Value w8335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55816 = c[0]; 
(void)({ const Value t116348 = T5_55816; set(self, NM(550), t116348, SITE(77262)); t116348; });
(void)({ const Value t116349 = Value(array()); set(self, NM(198), t116349, SITE(77263)); t116349; });
(void)({ const Value t116350 = listed({Value(0.0), Value(0.0)}); set(self, NM(2804), t116350, SITE(77264)); t116350; });
(void)({ const double t116351 = 0.0; set(self, NM(562), Value(t116351), SITE(77265)); t116351; });
return self;
}
// keep 23231
Value w8337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55817 = c[0]; 
if (truthy(({ const Value t116365 = ({ const Value t116362 = ({ const Value t116360 = ({ const Value t116359 = ({ const Value t116358 = ({ const Value t116357 = ({ const bool t116356 = (!truthy(get(o_55817, NM(2061), SITE(77270))) || less(get(o_55817, NM(139), SITE(77271)), Value(0.0), 0)); t116356 ? Value(t116356) : get(o_55817, NM(541), SITE(77272)); }); truthy(t116357) ? t116357 : get(o_55817, NM(605), SITE(77273)); }); truthy(t116358) ? t116358 : get(o_55817, NM(2753), SITE(77274)); }); truthy(t116359) ? t116359 : get(o_55817, NM(955), SITE(77275)); }); truthy(t116360) ? t116360 : get(o_55817, NM(163), SITE(77276)); }); truthy(t116362) ? t116362 : Value(({ Value t116361 = get(o_55817, NM(2524), SITE(77277)); !equal(t116361, ({ 0.0; undefined; })); })); }); truthy(t116365) ? t116365 : ({ const Value t116363 = get(self, NM(198), SITE(77278)); ({ const Value t116364[] = {o_55817}; invoke(t116363, NM(292), SITE(77279), t116364, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t116366 = get(self, NM(198), SITE(77280)); ({ const Value t116367[] = {o_55817}; invoke(t116366, NM(2), SITE(77281), t116367, uint32_t(1)); }); });
if (({ Value t116368 = lengthOf(get(self, NM(198), SITE(77282)), SITE(77283)); less(t116368, Value(G.MOST5_942), 1); })) {
{
Value s2_55818 = get(get(self, NM(550), SITE(77284)), NM(77), SITE(77285));
Box* far7_55819 = box(Value(0.0));
(void)({ const Value t116369 = get(self, NM(198), SITE(77286)); ({ const Value t116370[] = {Value(function(w8338, "", 2, {s2_55818, Value(reinterpret_cast<uint64_t>(far7_55819), 0), self}, 2))}; invoke(t116369, NM(21), SITE(77287), t116370, uint32_t(1)); }); });
(void)({ const Value t116371 = get(self, NM(198), SITE(77288)); ({ const Value t116372[] = {far7_55819->v, Value(1.0)}; invoke(t116371, NM(333), SITE(77289), t116372, uint32_t(2)); }); });
}
}
return undefined;
}
// feel 23534
Value w8359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_55941 = c[0]; Value white2_55942 = c[1]; Value made4_55943 = c[2]; 
(void)({ const double t116678 = Jmax(0.45, ({ double t116677 = ({ double t116676 = (1.0 - (0.32 * Jmin(1.0, ({ Value t116674 = ({ const Value t116672 = get(here3_55941, NM(128), SITE(77606)); truthy(t116672) ? t116672 : Value(0.0); }); Jmax(num(t116674), (num(({ const Value t116673 = get(here3_55941, NM(508), SITE(77607)); truthy(t116673) ? t116673 : Value(0.0); })) * 0.8)); })))); (t116676 - (0.5 * num(({ const Value t116675 = white2_55942; truthy(t116675) ? t116675 : Value(0.0); })))); }); (t116677 * (equal(made4_55943, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(672), Value(t116678), SITE(77608)); t116678; });
return undefined;
}
// nose 23549
Value w8363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55947 = c[0]; Value dz_55948 = c[1]; 
double d_55949 = (std::fabs(num(dz_55948)) / G.LANE_232); double a2_55950 = ({ double t116689 = ({ Value t116687 = ({ const Value t116686[] = {o_55947, Value(2.0)}; call(G.sway_962, undefined, t116686, uint32_t(2)); }); (num(t116687) * num(get(self, NM(672), SITE(77614)))); }); (t116689 * num(({ const Value t116688 = self; invoke(t116688, NM(2813), SITE(77615), nullptr, uint32_t(0)); }))); }); Value r_55951 = ({ const Value t116690 = self; ({ const Value t116691[] = {o_55947}; invoke(t116690, NM(1614), SITE(77616), t116691, uint32_t(1)); }); }); double k_55952 = 0.98;
if (truthy(({ const Value t116695 = ({ const Value t116692[] = {o_55947}; call(G.two2_806, undefined, t116692, uint32_t(1)); }); !truthy(t116695) ? t116695 : Value(({ Value t116694 = get(o_55947, NM(182), SITE(77617)); less(t116694, ({ const Value t116693[] = {o_55947}; call(G.walk_812, undefined, t116693, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t116696 = self; ({ const Value t116697[] = {o_55947, Value((std::fabs(num(dz_55948)) * 0.97)), dz_55948, Value(a2_55950)}; invoke(t116696, NM(2814), SITE(77618), t116697, uint32_t(4)); }); });
}
return add(({ Value t116701 = ({ const Value t116698 = self; ({ const Value t116699[] = {o_55947, dz_55948, Value(a2_55950)}; invoke(t116698, NM(985), SITE(77619), t116699, uint32_t(3)); }); }); add(t116701, Value(((d_55949 < (((k_55952 * num(r_55951)) * num(r_55951)) / a2_55950)) ? (2.0 * std::sqrt(((d_55949 * k_55952) / a2_55950))) : ({ double t116700 = (d_55949 / num(r_55951)); (t116700 + ((k_55952 * num(r_55951)) / a2_55950)); })))); }), Value(0.04));
}
// pour 26208
Value w8574(const Call& c) { Globals& G = *now_; (void)c;     Value t_57129 = c[0]; 
Value a2_57130 = ({ const Value t120274[] = {t_57129, Value(0.0), Value(0.7)}; call(G.ease2_1016, undefined, t120274, uint32_t(3)); });
return made(SHAPE(1413), {Value(0.06), ({ const Value t120275[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_57130}; call(G.mid2_1018, undefined, t120275, uint32_t(3)); }), ({ const Value t120276[] = {G.E_1020, listed({Value(0.16), Value(0.16)}), a2_57130}; call(G.mid2_1018, undefined, t120276, uint32_t(3)); }), Value(0.16)});
}
// squeeze 26232
Value w8583(const Call& c) { Globals& G = *now_; (void)c;     Value t_57143 = c[0]; 
double u_57144 = (0.5 + (0.5 * num(({ const Value t120312[] = {Value((num(t_57143) * 2.6))}; call(G.sin2_1006, undefined, t120312, uint32_t(1)); }))));
return made(SHAPE(1433), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_57144))), Value((-0.26))}), Value((0.08 * num(({ const Value t120313[] = {Value((num(t_57143) * 5.0))}; call(G.sin2_1006, undefined, t120313, uint32_t(1)); })))), Value((0.03 * num(({ const Value t120314[] = {Value((num(t_57143) * 2.6))}; call(G.sin2_1006, undefined, t120314, uint32_t(1)); }))))});
}
// at3 29583
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value l_57411 = c[0]; Value x_57412 = c[1]; 
{ double i_57413 = 0.0;
for (; ({ double t120746 = (i_57413 + 1.0); less(Value(t120746), lengthOf(l_57411, SITE(81651)), 0); }); (i_57413 = (i_57413 + 1.0))) {
{
const Value t120747 = listOf(listed({element(l_57411, i_57413), element(l_57411, (i_57413 + 1.0))})); Value a2_57414 = element(t120747, 0.0); Value b_57415 = element(t120747, 1.0);
if (((({ double t120748 = (num(x_57412) - num(element(a2_57414, 0.0))); (t120748 * (num(x_57412) - num(element(b_57415, 0.0)))); }) <= 0.0) && ({ Value t120749 = element(a2_57414, 0.0); !equal(t120749, element(b_57415, 0.0)); }))) {
return ({ const Value t120750[] = {element(a2_57414, 1.0), element(b_57415, 1.0), Value(({ double t120752 = (num(x_57412) - num(element(a2_57414, 0.0))); (t120752 / ({ Value t120751 = element(b_57415, 0.0); (num(t120751) - num(element(a2_57414, 0.0))); })); }))}; call(G.mix3_225, undefined, t120750, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// dome 29984
Value w8709(const Call& c) { (void)c;     Value s2_57459 = c[0]; 
Value n3_57460 = ({ const Value t120828 = ({ const Value t120827 = ({ const Value t120825 = s2_57459; ({ const Value t120826[] = {regex(TX(6770), "g")}; invoke(t120825, NM(1075), SITE(81685), t120826, uint32_t(1)); }); }); truthy(t120827) ? t120827 : Value(array()); }); ({ const Value t120829[] = {global(NM(1073), SITE(81686))}; invoke(t120828, NM(16), SITE(81687), t120829, uint32_t(1)); }); }); Value l_57461 = Value(array());
{ double i_57466 = 0.0;
for (; ({ double t120831 = (i_57466 + 1.0); less(Value(t120831), lengthOf(n3_57460, SITE(81688)), 0); }); (void)(i_57466 = (i_57466 + 2.0))) {
if (less(element(n3_57460, (i_57466 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t120832 = l_57461; ({ const Value t120833[] = {listed({element(n3_57460, i_57466), element(n3_57460, (i_57466 + 1.0))})}; invoke(t120832, NM(2), SITE(81689), t120833, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_57461, SITE(81690)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_57462 = ({ const Value t120834 = l_57461; ({ const Value t120835[] = {Value(function(w8710, "", 1, {}, 2))}; invoke(t120834, NM(16), SITE(81691), t120835, uint32_t(1)); }); }); Value b_57463 = ({ const Value t120836 = l_57461; ({ const Value t120837[] = {Value(function(w8711, "", 1, {}, 2))}; invoke(t120836, NM(16), SITE(81692), t120837, uint32_t(1)); }); }); double X_57464 = (num(({ Value t120842 = ({ const Value t120838 = global(NM(14), SITE(81693)); ({ Arr* t120839 = array(1); spread(t120839, a2_57462); const Value t120839r = invoke(t120838, NM(302), SITE(81694), t120839->a, uint32_t(t120839->n)); keep(t120839); t120839r; }); }); add(t120842, ({ const Value t120840 = global(NM(14), SITE(81695)); ({ Arr* t120841 = array(1); spread(t120841, a2_57462); const Value t120841r = invoke(t120840, NM(303), SITE(81696), t120841->a, uint32_t(t120841->n)); keep(t120841); t120841r; }); })); })) / 2.0); double Y_57465 = (num(({ Value t120847 = ({ const Value t120843 = global(NM(14), SITE(81697)); ({ Arr* t120844 = array(1); spread(t120844, b_57463); const Value t120844r = invoke(t120843, NM(302), SITE(81698), t120844->a, uint32_t(t120844->n)); keep(t120844); t120844r; }); }); add(t120847, ({ const Value t120845 = global(NM(14), SITE(81699)); ({ Arr* t120846 = array(1); spread(t120846, b_57463); const Value t120846r = invoke(t120845, NM(303), SITE(81700), t120846->a, uint32_t(t120846->n)); keep(t120846); t120846r; }); })); })) / 2.0);
return listed({Value(X_57464), Value(Y_57465), Value(((num(({ const Value t120848 = global(NM(14), SITE(81701)); ({ Arr* t120849 = array(1); spread(t120849, ({ const Value t120850 = l_57461; ({ const Value t120851[] = {Value(function(w8712, "", 1, {Value(X_57464), Value(Y_57465)}, 2))}; invoke(t120850, NM(16), SITE(81702), t120851, uint32_t(1)); }); })); const Value t120849r = invoke(t120848, NM(303), SITE(81703), t120849->a, uint32_t(t120849->n)); keep(t120849); t120849r; }); })) * 0.9) + 0.012))});
}
// function 30451
Value w8736(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57572 = c.fn->held_()[0]; const Value side7_57573 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(81849)), NM(117), SITE(81850)))) {
return Value(array());
}
double m3_57574 = ({ double t121026 = G.CELL5_1134; (t121026 / G.STEP3_1135); }); double N8_57575 = (m3_57574 + (2.0 * G.PAD_1136));
Value v_57577 = ({ const Value t121027 = global(NM(169), SITE(81851)); ({ const Value t121028[] = {made(SHAPE(12), {Value(N8_57575)}), Value(function(w8738, "", 2, {side7_57573, n3_57572, Value(m3_57574), self}, 2))}; invoke(t121027, NM(125), SITE(81852), t121028, uint32_t(2)); }); });

(void)(v_57577 = ({ Value t121030 = ({ Value t121029 = v_57577; f8739(t121029, G.HOLE_1137, true); }); f8739(t121030, G.HOLE_1137, false); }));
(void)(v_57577 = ({ Value t121032 = ({ Value t121031 = v_57577; f8739(t121031, G.LONG2_1138, false); }); f8739(t121032, G.LONG2_1138, true); }));
Value cut3_57579 = ({ const Value t121033 = v_57577; ({ const Value t121034[] = {Value(function(w8741, "", 2, {side7_57573, n3_57572, Value(m3_57574), self}, 2))}; invoke(t121033, NM(16), SITE(81853), t121034, uint32_t(1)); }); });
return ({ const Value t121035 = cut3_57579; ({ const Value t121036[] = {Value(G.PAD_1136), Value((N8_57575 - G.PAD_1136))}; invoke(t121035, NM(226), SITE(81854), t121036, uint32_t(2)); }); });
}
// slope 30631
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value d_57735 = c[0]; Value u_57736 = c[1]; 
return Value(std::atan(({ Value t121376 = ({ const Value t121374[] = {add(d_57735, Value(0.5)), u_57736}; call(G.lat_1167, undefined, t121374, uint32_t(2)); }); (num(t121376) - num(({ const Value t121375[] = {Value((num(d_57735) - 0.5)), u_57736}; call(G.lat_1167, undefined, t121375, uint32_t(2)); }))); })));
}
// function 31457
Value w8844(const Call& c) { (void)c;   const Value x_57959 = c.fn->held_()[0]; const Value r_57960 = c.fn->held_()[1];  Value a2_57961 = c[0]; 
return listed({listed({Value((num(x_57959) - (num(r_57960) * std::cos(num(a2_57961))))), Value((num(r_57960) - (num(r_57960) * std::sin(num(a2_57961)))))}), listed({add(x_57959, Value((num(r_57960) * std::cos(num(a2_57961))))), add(r_57960, Value((num(r_57960) * std::sin(num(a2_57961)))))})});
}
// function 33092
static Sleeper g8965(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58526 = c.fn->held_()[0]; const Value i_58544 = c.fn->held_()[1]; const Value c2_58543 = c.fn->held_()[2]; const Value s2_58528 = c.fn->held_()[3]; const Value scared_58534 = c.fn->held_()[4]; const Value v_58532 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t124021 = S37_58526; ({ const Value t124022[] = {Value((num(i_58544) * 0.25))}; invoke(t124021, NM(881), SITE(84066), t124022, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t124023 = c2_58543; ({ const Value t124024[] = {(less(s2_58528, Value(0.0), 1) ? add(element(get(S37_58526, NM(337), SITE(84067)), 1.0), Value(2.0)) : Value((num(element(get(S37_58526, NM(337), SITE(84068)), 0.0)) - 2.0))), get(c2_58543, NM(133), SITE(84069)), made(SHAPE(207), {(truthy(scared_58534) ? Value((num(v_58532) * 3.2)) : v_58532)})}; invoke(t124023, NM(945), SITE(84070), t124024, uint32_t(3)); }); })});
(void)({ const bool t124025 = true; set(c2_58543, NM(955), Value(t124025), SITE(84071)); t124025; });
co_return undefined;
}
Value w8965(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8965(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37918
Value w9080(const Call& c) { (void)c;   const Value S37_58859 = c.fn->held_()[0];  Value b_58874 = c[0]; 
return ({ const Value t126096 = Value(function(w9081, "", 0, {b_58874, S37_58859}, 0)); call(t126096, undefined, nullptr, uint32_t(0)); });
}
// function 37918
static Sleeper g9081(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_58874 = c.fn->held_()[0]; const Value S37_58859 = c.fn->held_()[1];  
{ double i_58875 = 0.0;
for (; (i_58875 < 6.0); (i_58875 = (i_58875 + 1.0))) {
{
(void)(co_await Each{({ const Value t126098 = b_58874; ({ const Value t126099[] = {({ Value t126102 = get(b_58874, NM(7), SITE(85548)); add(t126102, ({ const Value t126100 = S37_58859; ({ const Value t126101[] = {Value((-0.8)), Value(0.8)}; invoke(t126100, NM(140), SITE(85549), t126101, uint32_t(2)); }); })); }), get(b_58874, NM(133), SITE(85550)), made(SHAPE(207), {Value(0.5)})}; invoke(t126098, NM(945), SITE(85551), t126099, uint32_t(3)); }); })});
(void)({ const double t126103 = 1.0; set(b_58874, NM(790), Value(t126103), SITE(85552)); t126103; });
(void)(co_await Each{({ const Value t126104 = S37_58859; ({ const Value t126105[] = {({ const Value t126106 = S37_58859; ({ const Value t126107[] = {Value(0.6), Value(2.0)}; invoke(t126106, NM(140), SITE(85553), t126107, uint32_t(2)); }); })}; invoke(t126104, NM(881), SITE(85554), t126105, uint32_t(1)); }); })});
(void)({ const double t126108 = 0.0; set(b_58874, NM(790), Value(t126108), SITE(85555)); t126108; });
(void)(co_await Each{({ const Value t126109 = S37_58859; ({ const Value t126110[] = {({ const Value t126111 = S37_58859; ({ const Value t126112[] = {Value(0.2), Value(1.0)}; invoke(t126111, NM(140), SITE(85556), t126112, uint32_t(2)); }); })}; invoke(t126109, NM(881), SITE(85557), t126110, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9081(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9081(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37928
Value w9084(const Call& c) { (void)c;     Value j_58877 = c[0]; 
return get(j_58877, NM(885), SITE(85564));
}
// when 37999
Value w9092(const Call& c) { (void)c;     Value N8_58896 = c[0]; 
return Value(less(get(N8_58896, NM(347), SITE(85659)), Value(0.25), 1));
}
// function 38134
static Sleeper g9104(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58932 = c[0]; 
Value l_58933 = Value(array());
{ double i_58935 = 0.0;
for (; (i_58935 < 4.0); (i_58935 = (i_58935 + 1.0))) {
{
Value a2_58936 = ({ const Value t126517 = S37_58932; ({ const Value t126518[] = {({ const Value t126519 = S37_58932; ({ const Value t126520[] = {TX(715), TX(943), TX(1000), TX(714), TX(39), TX(762)}; invoke(t126519, NM(946), SITE(85851), t126520, uint32_t(6)); }); }), TX(12)}; invoke(t126517, NM(947), SITE(85852), t126518, uint32_t(2)); }); });
(void)({ const Value t126521 = a2_58936; const Value t126523 = get(t126521, NM(7), SITE(85853)); const double t126524 = (num(t126523) - (i_58935 * 0.8)); set(t126521, NM(7), Value(t126524), SITE(85854)); t126524; });
(void)({ const Value t126525 = l_58933; ({ const Value t126526[] = {a2_58936}; invoke(t126525, NM(2), SITE(85855), t126526, uint32_t(1)); }); });
}
} }
Value f3_58934 = ({ const Value t126527 = S37_58932; ({ const Value t126528[] = {({ const Value t126529 = S37_58932; ({ const Value t126530[] = {TX(715), TX(762)}; invoke(t126529, NM(946), SITE(85856), t126530, uint32_t(2)); }); }), TX(12)}; invoke(t126527, NM(947), SITE(85857), t126528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126531 = S37_58932; ({ Arr* t126532 = array(2); t126532->push(({ const Value t126533 = f3_58934; ({ const Value t126534[] = {add(get(S37_58932, NM(7), SITE(85858)), Value(2.4)), get(S37_58932, NM(133), SITE(85859))}; invoke(t126533, NM(945), SITE(85860), t126534, uint32_t(2)); }); })); spread(t126532, ({ const Value t126535 = l_58933; ({ const Value t126536[] = {Value(function(w9105, "", 2, {S37_58932}, 2))}; invoke(t126535, NM(16), SITE(85861), t126536, uint32_t(1)); }); })); const Value t126532r = invoke(t126531, NM(285), SITE(85862), t126532->a, uint32_t(t126532->n)); keep(t126532); t126532r; }); })});
(void)({ const double t126537 = (-1.0); set(f3_58934, NM(139), Value(t126537), SITE(85863)); t126537; });
(void)({ const Value t126538 = l_58933; ({ const Value t126539[] = {Value(function(w9106, "", 1, {}, 2))}; invoke(t126538, NM(21), SITE(85864), t126539, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126540 = S37_58932; ({ Arr* t126541 = array(2); t126541->push(({ const Value t126542 = f3_58934; ({ const Value t126543[] = {TX(661), Value(5.0), made(SHAPE(118), {TX(665)})}; invoke(t126542, NM(949), SITE(85865), t126543, uint32_t(3)); }); })); spread(t126541, ({ const Value t126544 = l_58933; ({ const Value t126545[] = {Value(function(w9107, "", 1, {S37_58932}, 2))}; invoke(t126544, NM(16), SITE(85866), t126545, uint32_t(1)); }); })); const Value t126541r = invoke(t126540, NM(285), SITE(85867), t126541->a, uint32_t(t126541->n)); keep(t126541); t126541r; }); })});
(void)({ const Value t126546 = S37_58932; ({ const Value t126547[] = {TX(1266), Value((-24.0)), f3_58934}; invoke(t126546, NM(930), SITE(85868), t126547, uint32_t(3)); }); });
if (truthy(({ const Value t126548 = S37_58932; ({ const Value t126549[] = {Value(0.4)}; invoke(t126548, NM(236), SITE(85869), t126549, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126550 = element(l_58933, 0.0); ({ const Value t126551[] = {TX(1072), Value(2.0)}; invoke(t126550, NM(949), SITE(85870), t126551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126552 = f3_58934; ({ const Value t126553[] = {TX(837), Value(2.0)}; invoke(t126552, NM(949), SITE(85871), t126553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126554 = f3_58934; ({ const Value t126555[] = {TX(661), Value(3.0), made(SHAPE(118), {TX(665)})}; invoke(t126554, NM(949), SITE(85872), t126555, uint32_t(3)); }); })});
(void)({ const Value t126556 = S37_58932; ({ const Value t126557[] = {TX(1266), Value((-24.0)), f3_58934}; invoke(t126556, NM(930), SITE(85873), t126557, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t126558 = f3_58934; ({ const Value t126559[] = {TX(861), Value(1.6)}; invoke(t126558, NM(949), SITE(85874), t126559, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126560 = S37_58932; ({ Arr* t126561 = array(2); t126561->push(({ const Value t126562 = f3_58934; ({ const Value t126563[] = {Value(1.0)}; invoke(t126562, NM(951), SITE(85875), t126563, uint32_t(1)); }); })); spread(t126561, ({ const Value t126564 = l_58933; ({ const Value t126565[] = {Value(function(w9108, "", 1, {}, 2))}; invoke(t126564, NM(16), SITE(85876), t126565, uint32_t(1)); }); })); const Value t126561r = invoke(t126560, NM(285), SITE(85877), t126561->a, uint32_t(t126561->n)); keep(t126561); t126561r; }); })});
co_return undefined;
}
Value w9104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 38901
Value w9125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_58997 = c[0]; Value o_58998 = c[1]; Value x_58999 = c[2]; Value z_59000 = c[3]; 
(void)({ const Value t126748 = global(NM(50), SITE(86016)); ({ const Value t126749[] = {self, made(SHAPE(1486), {S37_58997, x_58999, z_59000, Value(1.0), TX(65), Value(0.0), Value(({ const Value t126750 = get(S37_58997, NM(896), SITE(86017)); const Value t126752 = get(t126750, NM(2898), SITE(86018)); const double t126753 = (num(t126752) + 1.0); set(t126750, NM(2898), Value(t126753), SITE(86019)); t126753; }))}), o_58998}; invoke(t126748, NM(443), SITE(86020), t126749, uint32_t(3)); }); });
return self;
}
// function 39252
Value w9154(const Call& c) { (void)c;   const Value k_59122 = c.fn->held_()[0];  Value n3_59123 = c[0]; 
double v_59124 = (std::sin(({ double t127231 = (num(n3_59123) * 91.7); (t127231 + (num(k_59122) * 1000.0)); })) * 43758.5453);
return Value((v_59124 - std::floor(v_59124)));
}
// alone 39931
Value w9277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59511 = c[0]; Value a2_59512 = c[1]; 
Value P15_59513 = get(self, NM(956), SITE(87498));
if (!truthy(P15_59513)) {
return undefined;
}
(void)({ Value t128374 = ({ Obj* t128361 = object(2); copyInto(t128361, K_59511); t128361->put(NM(896), self); Value{t128361}; }); Value t128375 = ({ const Value t128362 = K_59511; ({ const Value t128363[] = {({ Value t128364 = get(P15_59513, NM(77), SITE(87499)); add(t128364, get(a2_59512, NM(7), SITE(87500))); }), get(a2_59512, NM(133), SITE(87501))}; invoke(t128362, NM(311), SITE(87502), t128363, uint32_t(2)); }); }); Value t128376 = ({ const Value t128365 = K_59511; ({ const Value t128366[] = {({ Value t128371 = ({ const Value t128367 = get(K_59511, NM(144), SITE(87503)); ({ const Value t128368[] = {({ Value t128369 = get(P15_59513, NM(77), SITE(87504)); add(t128369, get(a2_59512, NM(7), SITE(87505))); })}; invoke(t128367, NM(40), SITE(87506), t128368, uint32_t(1)); }); }); add(t128371, ({ const Value t128370 = get(a2_59512, NM(665), SITE(87507)); truthy(t128370) ? t128370 : Value(0.0); })); }), get(a2_59512, NM(133), SITE(87508))}; invoke(t128365, NM(312), SITE(87509), t128366, uint32_t(2)); }); }); f1532(t128374, a2_59512, t128375, t128376, ({ Value t128373 = get(K_59511, NM(196), SITE(87510)); (num(t128373) / num(({ Value t128372 = get(a2_59512, NM(133), SITE(87511)); add(t128372, get(K_59511, NM(300), SITE(87512))); }))); })); });
return undefined;
}
// gasflask 40106
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_59621 = c[0]; Value a2_59622 = c[1]; Value x_59623 = c[2]; Value y_59624 = c[3]; Value m3_59625 = c[4]; Value t_59626 = c[5]; Value line8_59627 = c[6]; 
Value P15_59628 = ({ const Value t128570[] = {K_59621, a2_59622, x_59623, y_59624, m3_59625, line8_59627}; call(G.pen2_1368, undefined, t128570, uint32_t(6)); });
(void)({ const Value t128571 = P15_59628; ({ const Value t128572[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t128573[] = {({ const Value t128574 = get(a2_59622, NM(165), SITE(87642)); truthy(t128574) ? t128574 : TX(6871); })}; call(t_59626, undefined, t128573, uint32_t(1)); })}; invoke(t128571, NM(293), SITE(87643), t128572, uint32_t(2)); }); });
(void)({ const Value t128575 = P15_59628; ({ const Value t128576[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t128577[] = {TX(6872)}; call(t_59626, undefined, t128577, uint32_t(1)); })}; invoke(t128575, NM(107), SITE(87644), t128576, uint32_t(5)); }); });
(void)({ const Value t128578 = P15_59628; ({ const Value t128579[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t128580[] = {TX(6873)}; call(t_59626, undefined, t128580, uint32_t(1)); }), Value(0.07)}; invoke(t128578, NM(48), SITE(87645), t128579, uint32_t(3)); }); });
return undefined;
}
// wheelchair 40292
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value K_59924 = c[0]; Value a2_59925 = c[1]; Value x_59926 = c[2]; Value y_59927 = c[3]; Value m3_59928 = c[4]; Value t_59929 = c[5]; Value line8_59930 = c[6]; 
Value P15_59931 = ({ const Value t128923[] = {K_59924, a2_59925, x_59926, y_59927, m3_59928, line8_59930}; call(G.pen2_1368, undefined, t128923, uint32_t(6)); });
(void)({ const Value t128924 = get(P15_59931, NM(154), SITE(87791)); invoke(t128924, NM(174), SITE(87792), nullptr, uint32_t(0)); });
(void)({ const Value t128925 = get(P15_59931, NM(154), SITE(87793)); ({ const Value t128926[] = {({ const Value t128927 = P15_59931; ({ const Value t128928[] = {Value((-0.08))}; invoke(t128927, NM(108), SITE(87794), t128928, uint32_t(1)); }); }), ({ const Value t128929 = P15_59931; ({ const Value t128930[] = {Value(0.3)}; invoke(t128929, NM(256), SITE(87795), t128930, uint32_t(1)); }); }), Value((0.3 * num(m3_59928))), Value(0.0), Value(G.TAU19_1349)}; invoke(t128925, NM(190), SITE(87796), t128926, uint32_t(5)); }); });
(void)({ Value t128933 = get(P15_59931, NM(154), SITE(87797)); ({ const Value t128932 = ({ const Value t128931[] = {TX(85)}; call(t_59929, undefined, t128931, uint32_t(1)); }); set(t128933, NM(173), t128932, SITE(87798)); t128932; }); });
(void)({ Value t128936 = get(P15_59931, NM(154), SITE(87799)); ({ const Value t128935 = ({ const Value t128934[] = {Value(1.2), Value((0.035 * num(m3_59928)))}; call(G.max8_1345, undefined, t128934, uint32_t(2)); }); set(t128936, NM(177), t128935, SITE(87800)); t128935; }); });
(void)({ const Value t128937 = get(P15_59931, NM(154), SITE(87801)); invoke(t128937, NM(178), SITE(87802), nullptr, uint32_t(0)); });
(void)({ const Value t128938 = P15_59931; ({ const Value t128939[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t128940[] = {TX(79)}; call(t_59929, undefined, t128940, uint32_t(1)); })}; invoke(t128938, NM(246), SITE(87803), t128939, uint32_t(4)); }); });
(void)({ const Value t128941 = P15_59931; ({ const Value t128942[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t128943[] = {TX(79)}; call(t_59929, undefined, t128943, uint32_t(1)); }), Value(0.05)}; invoke(t128941, NM(48), SITE(87804), t128942, uint32_t(3)); }); });
return undefined;
}
// draw 43342
Value w9444(const Call& c) { Globals& G = *now_; (void)c;     Value x_60503 = c[0]; Value w_60504 = c[1]; Value h4_60505 = c[2]; Value r_60506 = c[3]; 
(void)({ const Value t130356 = TX(6934); set(x_60503, NM(25), t130356, SITE(88898)); t130356; });
(void)({ const Value t130357 = x_60503; ({ const Value t130358[] = {Value(0.0), Value(0.0), w_60504, h4_60505}; invoke(t130357, NM(44), SITE(88899), t130358, uint32_t(4)); }); });
(void)({ const Value t130359[] = {x_60503, w_60504, h4_60505, r_60506, listed({TX(6935), TX(6936), TX(6937), TX(6938)}), Value(26.0), Value(0.35)}; call(G.cloudy_1443, undefined, t130359, uint32_t(7)); });
{ double i_60507 = 0.0;
for (; (i_60507 < 150.0); (i_60507 = (i_60507 + 1.0))) {
{
Value t_60508 = call(r_60506, undefined, nullptr, uint32_t(0)); double X_60509 = (num(w_60504) * num(t_60508)); double Y_60510 = ({ double t130363 = (num(h4_60505) * (0.62 - (0.3 * num(t_60508)))); (t130363 + ({ double t130362 = ({ double t130361 = (num(h4_60505) * 0.3); (t130361 * (num(call(r_60506, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t130362 * num(call(r_60506, undefined, nullptr, uint32_t(0)))); })); }); double R4_60511 = (num(h4_60505) * (0.05 + (0.16 * num(call(r_60506, undefined, nullptr, uint32_t(0)))))); Value g_60512 = ({ const Value t130364 = x_60503; ({ const Value t130365[] = {Value(X_60509), Value(Y_60510), Value(0.0), Value(X_60509), Value(Y_60510), Value(R4_60511)}; invoke(t130364, NM(42), SITE(88900), t130365, uint32_t(6)); }); });
(void)({ const Value t130366 = g_60512; ({ const Value t130367[] = {Value(0.0), TX(6939)}; invoke(t130366, NM(43), SITE(88901), t130367, uint32_t(2)); }); });
(void)({ const Value t130368 = g_60512; ({ const Value t130369[] = {Value(1.0), TX(6940)}; invoke(t130368, NM(43), SITE(88902), t130369, uint32_t(2)); }); });
(void)({ const Value t130370 = g_60512; set(x_60503, NM(25), t130370, SITE(88903)); t130370; });
(void)({ const Value t130371 = x_60503; ({ const Value t130372[] = {Value((X_60509 - R4_60511)), Value((Y_60510 - R4_60511)), Value((2.0 * R4_60511)), Value((2.0 * R4_60511))}; invoke(t130371, NM(44), SITE(88904), t130372, uint32_t(4)); }); });
}
} }
{ double i_60513 = 0.0;
for (; (i_60513 < 520.0); (i_60513 = (i_60513 + 1.0))) {
{
(void)({ const double t130374 = (0.3 + (0.7 * num(call(r_60506, undefined, nullptr, uint32_t(0))))); set(x_60503, NM(45), Value(t130374), SITE(88905)); t130374; });
(void)({ const Value t130376 = ({ Value t130375 = listed({TX(288), TX(6941), TX(6942)}); element(t130375, Jmod(i_60513, 3.0)); }); set(x_60503, NM(25), t130376, SITE(88906)); t130376; });
double s2_60514 = ((Jpow(num(call(r_60506, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t130377 = x_60503; invoke(t130377, NM(174), SITE(88907), nullptr, uint32_t(0)); });
(void)({ const Value t130378 = x_60503; ({ const Value t130379[] = {Value((num(call(r_60506, undefined, nullptr, uint32_t(0))) * num(w_60504))), Value((num(call(r_60506, undefined, nullptr, uint32_t(0))) * num(h4_60505))), Value(s2_60514), Value(0.0), Value(7.0)}; invoke(t130378, NM(190), SITE(88908), t130379, uint32_t(5)); }); });
(void)({ const Value t130380 = x_60503; invoke(t130380, NM(176), SITE(88909), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t130381 = 1.0; set(x_60503, NM(45), Value(t130381), SITE(88910)); t130381; });
return undefined;
}
// paintOf2 43516
Value w9462(const Call& c) { Globals& G = *now_; (void)c;     Value i_60618 = c[0]; Value t130566 = c[1]; if (t130566.undef()) t130566 = Value(0.0); Value v_60619 = t130566; 
return (equal(Value(kindOf(v_60619)), TX(104)) ? (truthy(({ const Value t130574 = v_60619; ({ const Value t130575[] = {TX(4503)}; invoke(t130574, NM(369), SITE(89009), t130575, uint32_t(1)); }); })) ? ({ const Value t130570 = ({ Value t130569 = G.WILD3_1444; element(t130569, ({ const Value t130567 = v_60619; ({ const Value t130568[] = {Value(2.0)}; invoke(t130567, NM(226), SITE(89007), t130568, uint32_t(1)); }); })); }); truthy(t130570) ? t130570 : element(element(G.PAINTS_1441, i_60618), 0.0); }) : ({ const Value t130573 = ({ const Value t130571 = G.PLAIN3_1446; ({ const Value t130572[] = {Value(function(w9463, "", 1, {v_60619}, 2))}; invoke(t130571, NM(370), SITE(89008), t130572, uint32_t(1)); }); }); truthy(t130573) ? t130573 : made(SHAPE(1539), {TX(6995), v_60619, G.SILVER_1432, TX(6932)}); })) : ({ const Value t130582 = ({ Value t130577; t130577 = ({ const Value t130578 = element(G.PAINTS_1441, i_60618); if (t130578.none()) goto L130576; element(t130578, v_60619); }); L130576: t130577; }); truthy(t130582) ? t130582 : ({ Value t130580; t130580 = ({ const Value t130581 = element(G.PAINTS_1441, i_60618); if (t130581.none()) goto L130579; element(t130581, 0.0); }); L130579: t130580; }); }));
}
// browOf 46788
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value i_60828 = c[0]; 
return ({ const Value t131033 = G.BROW_1509; const Value t131034 = i_60828; Value t131032 = element(t131033, t131034); if (t131032.none()) { t131032 = ({ const Value t131035 = Value(function(w9532, "", 0, {i_60828}, 2)); call(t131035, undefined, nullptr, uint32_t(0)); }); put(t131033, t131034, t131032); } t131032; });
}
// function 48309
Value w9649(const Call& c) { (void)c;     Value i_60940 = c[0]; 
return Value(equal(get(i_60940, NM(56), SITE(89379)), TX(219)));
}
// paint 51278
Value w9894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62424 = c[0]; Value z_62425 = c[1]; Value col_62426 = c[2]; Value t134377 = c[3]; if (t134377.undef()) t134377 = Value(1.0); Value a2_62427 = t134377; 
return ({ const Value t134378 = K_62424; ({ const Value t134379[] = {({ const Value t134380 = K_62424; ({ const Value t134381[] = {({ const Value t134382 = K_62424; ({ const Value t134383[] = {(less(z_62425, Value(52.0), 1) ? z_62425 : Value(0.0)), ({ const Value t134384 = get(K_62424, NM(186), SITE(91225)); ({ const Value t134385[] = {col_62426}; invoke(t134384, NM(282), SITE(91226), t134385, uint32_t(1)); }); })}; invoke(t134382, NM(299), SITE(91227), t134383, uint32_t(2)); }); }), get(get(K_62424, NM(186), SITE(91228)), NM(78), SITE(91229)), Value((0.3 * num(get(get(K_62424, NM(186), SITE(91230)), NM(218), SITE(91231)))))}; invoke(t134380, NM(249), SITE(91232), t134381, uint32_t(3)); }); }), a2_62427}; invoke(t134378, NM(248), SITE(91233), t134379, uint32_t(2)); }); });
}
// dwarf 51579
Value w9915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62560 = c[0]; Value P15_62561 = c[1]; Value y_62562 = c[2]; Value t134844 = c[3]; if (t134844.undef()) t134844 = Value(1.0); Value k_62563 = t134844; 
(void)({ const Value t134845 = c2_62560; invoke(t134845, NM(31), SITE(91577), nullptr, uint32_t(0)); });
(void)({ const Value t134846 = c2_62560; ({ const Value t134847[] = {Value(0.0), y_62562}; invoke(t134846, NM(195), SITE(91578), t134847, uint32_t(2)); }); });
(void)({ const Value t134848 = c2_62560; ({ const Value t134849[] = {k_62563, k_62563}; invoke(t134848, NM(170), SITE(91579), t134849, uint32_t(2)); }); });
(void)({ const Value t134851 = ({ const Value t134850[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_62561, undefined, t134850, uint32_t(1)); }); set(c2_62560, NM(25), t134851, SITE(91580)); t134851; });
(void)({ const Value t134852 = c2_62560; invoke(t134852, NM(174), SITE(91581), nullptr, uint32_t(0)); });
(void)({ const Value t134853 = c2_62560; ({ const Value t134854[] = {Value((-0.17)), Value(0.0)}; invoke(t134853, NM(181), SITE(91582), t134854, uint32_t(2)); }); });
(void)({ const Value t134855 = c2_62560; ({ const Value t134856[] = {Value((-0.14)), Value(0.32)}; invoke(t134855, NM(180), SITE(91583), t134856, uint32_t(2)); }); });
(void)({ const Value t134857 = c2_62560; ({ const Value t134858[] = {Value(0.12), Value(0.32)}; invoke(t134857, NM(180), SITE(91584), t134858, uint32_t(2)); }); });
(void)({ const Value t134859 = c2_62560; ({ const Value t134860[] = {Value(0.16), Value(0.0)}; invoke(t134859, NM(180), SITE(91585), t134860, uint32_t(2)); }); });
(void)({ const Value t134861 = c2_62560; invoke(t134861, NM(179), SITE(91586), nullptr, uint32_t(0)); });
(void)({ const Value t134862 = c2_62560; invoke(t134862, NM(176), SITE(91587), nullptr, uint32_t(0)); });
(void)({ const Value t134863 = c2_62560; invoke(t134863, NM(178), SITE(91588), nullptr, uint32_t(0)); });
(void)({ const Value t134865 = ({ const Value t134864[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_62561, undefined, t134864, uint32_t(1)); }); set(c2_62560, NM(25), t134865, SITE(91589)); t134865; });
(void)({ const Value t134866 = c2_62560; invoke(t134866, NM(174), SITE(91590), nullptr, uint32_t(0)); });
(void)({ const Value t134867 = c2_62560; ({ const Value t134868[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1659)}; invoke(t134867, NM(190), SITE(91591), t134868, uint32_t(5)); }); });
(void)({ const Value t134869 = c2_62560; invoke(t134869, NM(176), SITE(91592), nullptr, uint32_t(0)); });
(void)({ const Value t134871 = ({ const Value t134870[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_62561, undefined, t134870, uint32_t(1)); }); set(c2_62560, NM(25), t134871, SITE(91593)); t134871; });
(void)({ const Value t134872 = c2_62560; invoke(t134872, NM(174), SITE(91594), nullptr, uint32_t(0)); });
(void)({ const Value t134873 = c2_62560; ({ const Value t134874[] = {Value((-0.06)), Value(0.38)}; invoke(t134873, NM(181), SITE(91595), t134874, uint32_t(2)); }); });
(void)({ const Value t134875 = c2_62560; ({ const Value t134876[] = {Value(0.12), Value(0.4)}; invoke(t134875, NM(180), SITE(91596), t134876, uint32_t(2)); }); });
(void)({ const Value t134877 = c2_62560; ({ const Value t134878[] = {Value(0.07), Value(0.2)}; invoke(t134877, NM(180), SITE(91597), t134878, uint32_t(2)); }); });
(void)({ const Value t134879 = c2_62560; invoke(t134879, NM(179), SITE(91598), nullptr, uint32_t(0)); });
(void)({ const Value t134880 = c2_62560; invoke(t134880, NM(176), SITE(91599), nullptr, uint32_t(0)); });
(void)({ const Value t134882 = ({ const Value t134881[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_62561, undefined, t134881, uint32_t(1)); }); set(c2_62560, NM(25), t134882, SITE(91600)); t134882; });
(void)({ const Value t134883 = c2_62560; invoke(t134883, NM(174), SITE(91601), nullptr, uint32_t(0)); });
(void)({ const Value t134884 = c2_62560; ({ const Value t134885[] = {Value((-0.12)), Value(0.44)}; invoke(t134884, NM(181), SITE(91602), t134885, uint32_t(2)); }); });
(void)({ const Value t134886 = c2_62560; ({ const Value t134887[] = {Value(0.13), Value(0.44)}; invoke(t134886, NM(180), SITE(91603), t134887, uint32_t(2)); }); });
(void)({ const Value t134888 = c2_62560; ({ const Value t134889[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t134888, NM(227), SITE(91604), t134889, uint32_t(4)); }); });
(void)({ const Value t134890 = c2_62560; invoke(t134890, NM(179), SITE(91605), nullptr, uint32_t(0)); });
(void)({ const Value t134891 = c2_62560; invoke(t134891, NM(176), SITE(91606), nullptr, uint32_t(0)); });
(void)({ const Value t134892 = c2_62560; invoke(t134892, NM(178), SITE(91607), nullptr, uint32_t(0)); });
(void)({ const Value t134893 = c2_62560; invoke(t134893, NM(174), SITE(91608), nullptr, uint32_t(0)); });
(void)({ const Value t134894 = c2_62560; ({ const Value t134895[] = {Value(0.1), Value(0.24)}; invoke(t134894, NM(181), SITE(91609), t134895, uint32_t(2)); }); });
(void)({ const Value t134896 = c2_62560; ({ const Value t134897[] = {Value(0.62), Value(0.56)}; invoke(t134896, NM(180), SITE(91610), t134897, uint32_t(2)); }); });
(void)({ const Value t134898 = c2_62560; ({ const Value t134899[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t134898, NM(227), SITE(91611), t134899, uint32_t(4)); }); });
(void)({ const Value t134900 = c2_62560; invoke(t134900, NM(178), SITE(91612), nullptr, uint32_t(0)); });
(void)({ const Value t134901 = c2_62560; invoke(t134901, NM(38), SITE(91613), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 52159
Value w9964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_62771 = c.fn->held_()[0]; const double slim4_62786 = num(c.fn->held_()[1]); const Value time_62777 = c.fn->held_()[2]; const Value c2_62772 = c.fn->held_()[3]; const Value K_62770 = c.fn->held_()[4]; const Value z_62779 = c.fn->held_()[5]; const double m3_62780 = num(c.fn->held_()[6]); const Value soil_62791 = c.fn->held_()[7]; const double dusty2_62797 = num(c.fn->held_()[8]); const Value G17_62781 = c.fn->held_()[9];  Value front6_62829 = c[0]; Value a2_62830 = c[1]; 
double R4_62831 = (num(get(q2_62771, NM(152), SITE(92344))) * slim4_62786);
{ double i_62832 = 0.0;
for (; (i_62832 < 14.0); (i_62832 = (i_62832 + 1.0))) {
{
const Value t135822 = listOf(f61(time_62777, Value(0.45), Value(i_62832), Value(86.0))); Value u_62833 = element(t135822, 0.0); Value r_62834 = element(t135822, 1.0); double an2_62835 = ({ double t135825 = ({ Value t135824 = ({ const Value t135823[] = {Value(1.0)}; call(r_62834, undefined, t135823, uint32_t(1)); }); (num(t135824) * G.TAU27_1659); }); (t135825 + (num(time_62777) * 1.7)); }); bool F6_62836 = (std::sin(an2_62835) > 0.0);
if (!equal(Value(F6_62836), front6_62829)) {
continue;
}
double d_62837 = ((R4_62831 * (1.1 + (1.6 * num(u_62833)))) + 6.0);
(void)({ const Value t135826 = get(self, NM(182), SITE(92345)); ({ const Value t135827[] = {c2_62772, add(({ const Value t135828 = K_62770; ({ const Value t135829[] = {get(q2_62771, NM(108), SITE(92346)), z_62779}; invoke(t135828, NM(311), SITE(92347), t135829, uint32_t(2)); }); }), Value(((std::cos(an2_62835) * d_62837) * m3_62780))), f9958(Value((4.0 + ((34.0 * num(u_62833)) * (1.0 + (R4_62831 / 40.0))))), K_62770, G17_62781, z_62779), Value(((((R4_62831 * 1.1) + 20.0) * m3_62780) * (0.7 + (0.8 * num(u_62833))))), Value((((15.0 + (R4_62831 * 0.7)) * m3_62780) * num(add(Value(0.6), u_62833)))), soil_62791, Value(((num(a2_62830) * (1.0 - num(u_62833))) * dusty2_62797))}; invoke(t135826, NM(882), SITE(92348), t135827, uint32_t(7)); }); });
}
} }
return undefined;
}
// constructor 52266
Value w9971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_62869 = c[0]; 
(void)({ const Value t135853 = world_62869; set(self, NM(4), t135853, SITE(92364)); t135853; });
(void)({ const Value t135854 = null; set(self, NM(148), t135854, SITE(92365)); t135854; });
(void)({ const double t135855 = 0.0; set(self, NM(1219), Value(t135855), SITE(92366)); t135855; });
(void)({ const double t135856 = 0.0; set(self, NM(1711), Value(t135856), SITE(92367)); t135856; });
(void)({ const double t135857 = 0.0; set(self, NM(2994), Value(t135857), SITE(92368)); t135857; });
(void)({ const double t135858 = 0.0; set(self, NM(543), Value(t135858), SITE(92369)); t135858; });
(void)({ const double t135859 = 1.0; set(self, NM(923), Value(t135859), SITE(92370)); t135859; });
(void)({ const Value t135861 = ({ const Value t135860[] = {self}; construct(G.Wild_1664, t135860, uint32_t(1)); }); set(self, NM(1071), t135861, SITE(92371)); t135861; });
(void)({ const Value t135862 = G.soft3_6517; set(self, NM(882), t135862, SITE(92372)); t135862; });
return self;
}
// function 52545
Value w10001(const Call& c) { (void)c;   const Value R4_63021 = c.fn->held_()[0];  Value i_63079 = c[0]; 
return element(get(R4_63021, NM(1411), SITE(92800)), i_63079);
}
// constructor 53156
Value w10035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63722 = c[0]; Value k_63723 = c[1]; 
(void)({ const Value t137309 = x_63722; set(self, NM(7), t137309, SITE(93628)); t137309; });
(void)({ const Value t137310 = k_63723; set(self, NM(158), t137310, SITE(93629)); t137310; });
(void)({ const bool t137311 = less(k_63723, Value(74.0), 1); set(self, NM(858), Value(t137311), SITE(93630)); t137311; });
return self;
}
// robot 53911
Value w10123(const Call& c) { (void)c;     Value p_64077 = c[0]; Value t138289 = c[1]; if (t138289.undef()) t138289 = Value(object()); Value s2_64078 = t138289; 
(void)({ const Value t138290 = p_64077; ({ const Value t138291[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t138290, NM(330), SITE(94197), t138291, uint32_t(3)); }); });
(void)({ const Value t138292 = p_64077; ({ const Value t138293[] = {TX(7214), TX(378)}; invoke(t138292, NM(232), SITE(94198), t138293, uint32_t(2)); }); });
(void)({ const Value t138294 = p_64077; ({ const Value t138295[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1680), Value(0.0)}; invoke(t138294, NM(152), SITE(94199), t138295, uint32_t(6)); }); });
(void)({ const Value t138296 = p_64077; ({ const Value t138297[] = {Value((less(get(s2_64078, NM(139), SITE(94200)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_64078, NM(147), SITE(94201))), 1.2) < 0.6) ? TX(7215) : TX(7216)), Value(0.0)}; invoke(t138296, NM(137), SITE(94202), t138297, uint32_t(5)); }); });
if (truthy(get(s2_64078, NM(704), SITE(94203)))) {
(void)({ const Value t138298 = p_64077; ({ const Value t138299[] = {Value(0.0), Value(0.09), Value(function(w10124, "", 1, {}, 2))}; invoke(t138298, NM(447), SITE(94204), t138299, uint32_t(3)); }); });
}
return undefined;
}
// pipesOf2 54371
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64263 = c[0]; 
return ({ const Value t138707 = ({ const Value t138706 = element(G.OUT2_1771, place9_64263); !truthy(t138706) ? t138706 : ({ Value t138705 = G.STUBS_1776; element(t138705, element(element(G.OUT2_1771, place9_64263), 0.0)); }); }); truthy(t138707) ? t138707 : get(element(G.ART_1499, place9_64263), NM(1079), SITE(94427)); });
}
// tintOf 55635
Value w10240(const Call& c) { (void)c;     Value a2_64530 = c[0]; Value b_64531 = c[1]; Value k_64532 = c[2]; 
double l_64533 = Jpow(({ double t139144 = (0.75 + (0.3963377774 * num(a2_64530))); (t139144 + (0.2158037573 * num(b_64531))); }), 3.0); double m3_64534 = Jpow(({ double t139145 = (0.75 - (0.1055613458 * num(a2_64530))); (t139145 - (0.0638541728 * num(b_64531))); }), 3.0); double s2_64535 = Jpow(({ double t139146 = (0.75 - (0.0894841775 * num(a2_64530))); (t139146 - (1.291485548 * num(b_64531))); }), 3.0); double r_64536 = Jmax(0.02, (((4.0767416621 * l_64533) - (3.3077115913 * m3_64534)) + (0.2309699292 * s2_64535))); double g_64537 = Jmax(0.02, ((((-1.2684380046) * l_64533) + (2.6097574011 * m3_64534)) - (0.3413193965 * s2_64535))); double c2_64538 = Jmax(0.02, ((((-0.0041960863) * l_64533) - (0.7034186147 * m3_64534)) + (1.707614701 * s2_64535))); double y_64539 = (((0.2126 * r_64536) + (0.7152 * g_64537)) + (0.0722 * c2_64538));
return listed({Value(Jpow((r_64536 / y_64539), num(k_64532))), Value(Jpow((g_64537 / y_64539), num(k_64532))), Value(Jpow((c2_64538 / y_64539), num(k_64532)))});
}
// seaShare 56730
Value w10302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64858 = c[0]; Value z_64859 = c[1]; Value t139847 = c[2]; if (t139847.undef()) t139847 = ({ const Value t139848 = get(self, NM(4), SITE(95166)); ({ const Value t139849[] = {X_64858}; invoke(t139848, NM(416), SITE(95167), t139849, uint32_t(1)); }); }); Value b_64860 = t139847; 
Value G17_64861 = get(self, NM(389), SITE(95168));
if (({ Value t139850 = get(self, NM(3027), SITE(95169)); equal(t139850, ({ 0.0; undefined; })); })) {
(void)({ const Value t139856 = ({ const bool t139855 = !truthy(get(get(get(self, NM(4), SITE(95170)), NM(78), SITE(95171)), NM(153), SITE(95172))); !t139855 ? Value(t139855) : ({ const Value t139853 = ({ const Value t139851 = global(NM(50), SITE(95173)); ({ const Value t139852[] = {G17_64861}; invoke(t139851, NM(1319), SITE(95174), t139852, uint32_t(1)); }); }); ({ const Value t139854[] = {Value(function(w10303, "", 1, {}, 2))}; invoke(t139853, NM(55), SITE(95175), t139854, uint32_t(1)); }); }); }); set(self, NM(3027), t139856, SITE(95176)); t139856; });
}
if (!truthy(get(self, NM(3027), SITE(95177)))) {
return ({ double t139857 = (truthy(get(element(G17_64861, element(b_64860, 0.0)), NM(477), SITE(95178))) ? (1.0 - num(element(b_64860, 2.0))) : 0.0); add(Value(t139857), (truthy(get(element(G17_64861, element(b_64860, 1.0)), NM(477), SITE(95179))) ? element(b_64860, 2.0) : Value(0.0))); });
}
if (less(z_64859, Value(150.0), 1)) {
{
Value u_64863 = ({ const Value t139858[] = {z_64859, Value(150.0), Value(1100.0)}; call(G.ease_227, undefined, t139858, uint32_t(3)); });
(void)(b_64860 = ({ const Value t139859 = get(self, NM(4), SITE(95180)); ({ const Value t139860[] = {add(X_64858, Value((num(u_64863) * ({ double t139865 = ({ double t139863 = (560.0 * num(({ const Value t139861[] = {get(get(self, NM(4), SITE(95181)), NM(131), SITE(95182)), Value(623.0), Value((num(z_64859) / 760.0))}; call(G.noise_229, undefined, t139861, uint32_t(3)); }))); (t139863 + (260.0 * num(({ const Value t139862[] = {get(get(self, NM(4), SITE(95183)), NM(131), SITE(95184)), Value(624.0), Value((num(z_64859) / 210.0))}; call(G.noise_229, undefined, t139862, uint32_t(3)); })))); }); (t139865 + (70.0 * num(({ const Value t139864[] = {get(get(self, NM(4), SITE(95185)), NM(131), SITE(95186)), Value(628.0), Value((num(z_64859) / 60.0))}; call(G.noise_229, undefined, t139864, uint32_t(3)); })))); }))))}; invoke(t139859, NM(416), SITE(95187), t139860, uint32_t(1)); }); }));
}
}
return ({ double t139866 = (truthy(get(element(G17_64861, element(b_64860, 0.0)), NM(477), SITE(95188))) ? (1.0 - num(element(b_64860, 2.0))) : 0.0); add(Value(t139866), (truthy(get(element(G17_64861, element(b_64860, 1.0)), NM(477), SITE(95189))) ? element(b_64860, 2.0) : Value(0.0))); });
}
// has 63170
Value w10507(const Call& c) { (void)c;     Value R4_66131 = c[0]; 
return get(R4_66131, NM(1885), SITE(97061));
}
// snowy4 64158
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value e_66568 = c[0]; 
return ({ const Value t143835 = ({ const Value t143833[] = {e_66568}; call(G.cold_2057, undefined, t143833, uint32_t(1)); }); !truthy(t143835) ? t143835 : ({ const Value t143834[] = {e_66568}; call(G.day3_2058, undefined, t143834, uint32_t(1)); }); });
}
// function 64340
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value e_66594 = c[0]; 
return ({ const Value t143854 = ({ const Value t143853[] = {e_66594}; call(G.open4_2059, undefined, t143853, uint32_t(1)); }); !truthy(t143854) ? t143854 : Value(less(get(get(e_66594, NM(145), SITE(97625)), NM(40), SITE(97626)), Value(2150.0), 0)); });
}
// function 64436
Value w10630(const Call& c) { (void)c;   const Value h4_66603 = c.fn->held_()[0]; const Value s2_66605 = c.fn->held_()[1];  Value e_66610 = c[0]; 
double u_66611 = ({ double t143878 = (0.3 + (0.15 * num(e_66610))); (t143878 + (0.05 * num(({ const Value t143877[] = {s2_66605, add(Value(20.0), e_66610)}; call(h4_66603, undefined, t143877, uint32_t(2)); })))); }); double w_66612 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_66611)))))); double d_66613 = (less(({ const Value t143879[] = {s2_66605, add(Value(30.0), e_66610)}; call(h4_66603, undefined, t143879, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_66612) * d_66613)), Value((u_66611 - 0.04))}), listed({Value((((-w_66612) * 0.7) * d_66613)), Value((u_66611 + 0.03))}), listed({Value(((w_66612 * 0.5) * d_66613)), Value((u_66611 + 0.045))}), listed({Value(((w_66612 * 0.1) * d_66613)), Value(u_66611)})});
}
// larch 64441
Value w10631(const Call& c) { (void)c;     Value set8_66614 = c[0]; Value h4_66615 = c[1]; Value S37_66616 = c[2]; 
return get(S37_66616, NM(384), SITE(97640));
}
// sagebush 64763
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66818 = c[0]; 
Value m3_66819 = Value(array()); double n3_66820 = (4.0 + double(i32((num(({ const Value t144285[] = {s2_66818, Value(70.0)}; call(G.hash_228, undefined, t144285, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66821 = 0.0;
for (; (i_66821 < n3_66820); (i_66821 = (i_66821 + 1.0))) {
{
double u_66822 = ((((i_66821 + 0.5) / n3_66820) * 2.0) - 1.0); double r_66823 = ((0.22 + (0.11 * num(({ const Value t144287[] = {s2_66818, Value(71.0), Value(i_66821)}; call(G.hash_228, undefined, t144287, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_66822)))); double x_66824 = (u_66822 * 0.6);
(void)({ const Value t144288 = m3_66819; ({ const Value t144289[] = {({ const Value t144290[] = {Value(0.0), Value(0.0), Value((x_66824 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2089, undefined, t144290, uint32_t(6)); })}; invoke(t144288, NM(2), SITE(97870), t144289, uint32_t(1)); }); });
(void)({ const Value t144291 = m3_66819; ({ const Value t144292[] = {({ const Value t144293[] = {add(s2_66818, Value(i_66821)), Value(x_66824), Value(((0.32 + ((0.24 * (1.0 - (u_66822 * u_66822))) * num(({ const Value t144294[] = {s2_66818, Value(72.0), Value(i_66821)}; call(G.hash_228, undefined, t144294, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_66822))))), Value(r_66823), Value(17.0)}; call(G.head3_2096, undefined, t144293, uint32_t(5)); }), ({ const Value t144295[] = {add(add(s2_66818, Value(i_66821)), Value(9.0)), Value(((x_66824 * 0.8) + 0.1)), Value(0.2), Value((r_66823 * 0.8)), Value(13.0)}; call(G.head3_2096, undefined, t144295, uint32_t(5)); })}; invoke(t144291, NM(2), SITE(97871), t144292, uint32_t(2)); }); });
}
} }
return ({ const Value t144296[] = {({ const Value t144297[] = {m3_66819}; call(G.many_2087, undefined, t144297, uint32_t(1)); }), Value(0.85)}; call(G.low3_2088, undefined, t144296, uint32_t(2)); });
}
// function 65581
Value w10719(const Call& c) { (void)c;   const double b_67103 = num(c.fn->held_()[0]);  Value a2_67105 = c[0]; 
return listed({listed({a2_67105, Value(0.0)}), listed({a2_67105, Value(b_67103)})});
}
// sleeper 65803
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_67239 = c[0]; Value P15_67240 = c[1]; Value a2_67241 = c[2]; Value seed2_67242 = c[3]; 
Value o_67243 = ({ const Value t145784 = K_67239; ({ const Value t145785[] = {seed2_67242}; invoke(t145784, NM(368), SITE(98796), t145785, uint32_t(1)); }); }); const Value t145786 = K_67239; needObject(t145786); Value c2_67244 = get(t145786, NM(154), SITE(98797)); Value L3_67245 = get(t145786, NM(186), SITE(98798)); Value w_67247 = get(P15_67240, NM(250), SITE(98799)); double breath_67248 = (0.012 * std::sin(num(add(Value((num(get(K_67239, NM(148), SITE(98800))) * 1.5)), seed2_67242)))); Value wood4_67250 = ({ const Value t145787 = K_67239; ({ const Value t145788[] = {({ const Value t145789 = K_67239; ({ const Value t145790[] = {({ const Value t145791 = L3_67245; ({ const Value t145792[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t145791, NM(282), SITE(98801), t145792, uint32_t(1)); }); }), get(L3_67245, NM(78), SITE(98802)), Value(0.1)}; invoke(t145789, NM(249), SITE(98803), t145790, uint32_t(3)); }); })}; invoke(t145787, NM(248), SITE(98804), t145788, uint32_t(1)); }); });
(void)({ const Value t145793 = P15_67240; ({ const Value t145794[] = {listed({listed({listed({f10744((-0.42), a2_67241), Value(0.0)}), listed({f10744((-0.2), a2_67241), Value(0.46)}), listed({f10744((-0.52), a2_67241), Value(1.12)})}), listed({listed({f10744((-0.2), a2_67241), Value(0.46)}), listed({f10744(0.2, a2_67241), Value(0.52)}), listed({f10744(0.02, a2_67241), Value(0.0)})})}), wood4_67250, Value(Jmax(1.3, (0.06 * num(w_67247))))}; invoke(t145793, NM(261), SITE(98805), t145794, uint32_t(3)); }); });
(void)({ const Value t145795 = P15_67240; ({ const Value t145796[] = {listed({listed({listed({f10744(0.78, a2_67241), Value(0.0)}), listed({f10744(0.78, a2_67241), Value(0.62)})}), listed({listed({f10744(0.5, a2_67241), Value(0.6)}), listed({f10744(1.5, a2_67241), Value(0.6)})}), listed({listed({f10744(1.4, a2_67241), Value(0.0)}), listed({f10744(1.4, a2_67241), Value(0.62)})})}), wood4_67250, Value(Jmax(1.2, (0.05 * num(w_67247))))}; invoke(t145795, NM(261), SITE(98806), t145796, uint32_t(3)); }); });
(void)({ Value t145797 = listed({listed({f10744((-0.12), a2_67241), Value(0.58)}), listed({f10744(0.34, a2_67241), Value(0.74)}), listed({f10744(0.86, a2_67241), Value(0.7)}), listed({f10744(0.98, a2_67241), Value(0.86)})}); f10745(t145797, f10743(get(o_67243, NM(92), SITE(98807)), K_67239, L3_67245), 0.13, c2_67244, P15_67240, w_67247); });
(void)({ Value t145798 = listed({listed({f10744((-0.14), a2_67241), Value(0.6)}), listed({f10744((-0.34), a2_67241), Value((1.06 + breath_67248))})}); f10745(t145798, f10743(get(o_67243, NM(86), SITE(98808)), K_67239, L3_67245), 0.24, c2_67244, P15_67240, w_67247); });
(void)({ Value t145799 = listed({listed({f10744((-0.32), a2_67241), Value((1.0 + breath_67248))}), listed({f10744((-0.08), a2_67241), Value((0.8 + breath_67248))}), listed({f10744(0.06, a2_67241), Value((0.82 + breath_67248))})}); f10745(t145799, f10743(get(o_67243, NM(86), SITE(98809)), K_67239, L3_67245), 0.08, c2_67244, P15_67240, w_67247); });
(void)({ const Value t145800 = P15_67240; ({ const Value t145801[] = {f10744((-0.4), a2_67241), Value((1.27 + breath_67248)), Value(0.115), f10743(get(o_67243, NM(84), SITE(98810)), K_67239, L3_67245), Value(true)}; invoke(t145800, NM(246), SITE(98811), t145801, uint32_t(5)); }); });
(void)({ const Value t145802 = P15_67240; ({ const Value t145803[] = {({ const Value t145804 = listed({listed({f10744((-0.56), a2_67241), Value(1.42)}), listed({f10744((-0.5), a2_67241), Value(1.5)}), listed({f10744((-0.3), a2_67241), Value(1.44)}), listed({f10744((-0.24), a2_67241), Value(1.3)}), listed({f10744((-0.14), a2_67241), Value(1.22)}), listed({f10744((-0.2), a2_67241), Value(1.17)}), listed({f10744((-0.36), a2_67241), Value(1.32)})}); ({ const Value t145805[] = {Value(function(w10746, "", 1, {Value(breath_67248)}, 2))}; invoke(t145804, NM(16), SITE(98812), t145805, uint32_t(1)); }); }), f10743(({ Value t145806 = G.HATS2_2119; element(t145806, Jmod(num(seed2_67242), 4.0)); }), K_67239, L3_67245)}; invoke(t145802, NM(260), SITE(98813), t145803, uint32_t(2)); }); });
(void)({ const Value t145807 = TX(706); set(c2_67244, NM(172), t145807, SITE(98814)); t145807; });
(void)({ const Value t145808 = TX(1396); set(c2_67244, NM(171), t145808, SITE(98815)); t145808; });
return undefined;
}
// function 66781
Value w10847(const Call& c) { (void)c;     Value R4_67755 = c[0]; 
return Value((truthy(get(R4_67755, NM(1186), SITE(99489))) ? 1.0 : 0.0));
}
// day5 68038
Value w10916(const Call& c) { (void)c;     Value e_67961 = c[0]; 
return Value(less(get(e_67961, NM(218), SITE(99704)), Value(0.6), 0));
}
// function 68305
Value w10943(const Call& c) { (void)c;     Value p_68080 = c[0]; 
return element(p_68080, 0.0);
}
// function 68344
Value w10949(const Call& c) { (void)c;   const Value R4_68111 = c.fn->held_()[0];  Value p_68115 = c[0]; 
return ({ Arr* t147502 = array(1); spread(t147502, p_68115); const Value t147502r = call(R4_68111, undefined, t147502->a, uint32_t(t147502->n)); keep(t147502); t147502r; });
}
// function 69060
Value w11014(const Call& c) { (void)c;     Value v_68548 = c[0]; 
return Value((num(v_68548) * 0.72));
}
// boneyard 69280
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value K_68666 = c[0]; Value i_68667 = c[1]; Value T5_68668 = c[2]; 
Value P15_68669 = ({ const Value t149123[] = {K_68666, T5_68668, made(SHAPE(1321), {({ const Value t149124 = K_68666; ({ const Value t149125[] = {Value(0.9), get(T5_68668, NM(250), SITE(100842))}; invoke(t149124, NM(30), SITE(100843), t149125, uint32_t(2)); }); }), Value((less(({ const Value t149126 = T5_68668; ({ const Value t149127[] = {Value(1.0)}; invoke(t149126, NM(152), SITE(100844), t149127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149123, uint32_t(3)); }); Value C6_68670 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_68671 = 2.0;
for (; (q2_68671 >= 0.0); (q2_68671 = (q2_68671 - 1.0))) {
{ double e_68672 = 0.0;
for (; (e_68672 < 4.0); (e_68672 = (e_68672 + 1.0))) {
{
Value s2_68673 = ({ Value t149131 = ({ Value t149130 = get(i_68667, NM(131), SITE(100845)); add(t149130, Value((e_68672 * 3.0))); }); add(t149131, Value((q2_68671 * 7.0))); }); Value len2_68674 = ({ Value t149132 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t149132, double(i32(double(i32(num(s2_68673)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t149133[] = {P15_68669, Value(({ double t149136 = ({ double t149134 = ((-118.0) + (e_68672 * 58.0)); (t149134 + (q2_68671 * 15.0)); }); (t149136 + (8.0 * num(({ const Value t149135[] = {s2_68673, Value(1.0)}; call(G.hash_228, undefined, t149135, uint32_t(2)); })))); })), Value(((q2_68671 * 5.4) - 1.0)), len2_68674, element(C6_68670, Jmod(num(s2_68673), 7.0)), s2_68673, made(SHAPE(1699), {Value(true)})}; call(G.liner_2247, undefined, t149133, uint32_t(7)); });
}
} }
} }
(void)({ const Value t149137[] = {K_68666, i_68667, Value((num(get(i_68667, NM(133), SITE(100846))) - 1.0)), listed({listed({Value((-24.0)), TX(1338), TX(6692)})})}; call(G.cars2_2240, undefined, t149137, uint32_t(4)); });
return undefined;
}
// function 69659
Value w11072(const Call& c) { (void)c;     Value a2_68918 = c[0]; 
return listed({listed({a2_68918, Value(0.0)}), listed({a2_68918, Value(2.7)})});
}
// doer 69774
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value K_68986 = c[0]; Value q2_68987 = c[1]; Value d_68988 = c[2]; Value o_68989 = c[3]; Value t150032 = c[4]; if (t150032.undef()) t150032 = Value(0.0); Value i_68990 = t150032; 
if ((less(get(get(K_68986, NM(186), SITE(101377)), NM(367), SITE(101378)), Value((-14.0)), 0) && !truthy(get(o_68989, NM(341), SITE(101379))))) {
return undefined;
}
Value z_68991 = get(q2_68987, NM(133), SITE(101380)); Value X_68992 = add(get(q2_68987, NM(77), SITE(101381)), d_68988); Value x_68993 = ({ const Value t150033 = K_68986; ({ const Value t150034[] = {X_68992, z_68991}; invoke(t150033, NM(311), SITE(101382), t150034, uint32_t(2)); }); }); Value y_68994 = (less(z_68991, Value(52.0), 0) ? ({ const Value t150035 = K_68986; ({ const Value t150036[] = {({ const Value t150037 = get(K_68986, NM(144), SITE(101383)); ({ const Value t150038[] = {X_68992}; invoke(t150037, NM(40), SITE(101384), t150038, uint32_t(1)); }); }), z_68991}; invoke(t150035, NM(312), SITE(101385), t150036, uint32_t(2)); }); }) : add(({ const Value t150039 = K_68986; ({ const Value t150040[] = {({ const Value t150041 = get(K_68986, NM(78), SITE(101386)); ({ const Value t150042[] = {X_68992, z_68991}; invoke(t150041, NM(53), SITE(101387), t150042, uint32_t(2)); }); }), z_68991}; invoke(t150039, NM(312), SITE(101388), t150040, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t150043[] = {K_68986, z_68991, x_68993, y_68994, add(Value((num(get(q2_68987, NM(135), SITE(101389))) * 3.0)), i_68990), o_68989}; call(G.manAt_2260, undefined, t150043, uint32_t(6)); });
return undefined;
}
// R4 70586
Value f11183(Value l_69511) { 
return ({ const Value t151257 = l_69511; ({ const Value t151258[] = {Value(function(w11184, "", 1, {}, 2))}; invoke(t151257, NM(16), SITE(102150), t151258, uint32_t(1)); }); });
}
// ring 71030
Value w11242(const Call& c) { (void)c;     Value n3_69835 = c[0]; Value f3_69836 = c[1]; 
return ({ const Value t151993 = global(NM(169), SITE(102628)); ({ const Value t151994[] = {made(SHAPE(12), {add(n3_69835, Value(1.0))}), Value(function(w11243, "", 2, {f3_69836, n3_69835}, 2))}; invoke(t151993, NM(125), SITE(102629), t151994, uint32_t(2)); }); });
}
// papyrus 72513
Value w11369(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153475[] = {({ const Value t153476[] = {Value(5.0), G.reed_2327}; call(G.set6_2308, undefined, t153476, uint32_t(2)); })}; call(G.bare2_2332, undefined, t153475, uint32_t(1)); });
}
// piles 72848
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value T5_70635 = c[0]; Value P15_70636 = c[1]; Value x_70637 = c[2]; Value y_70638 = c[3]; Value w_70639 = c[4]; Value n3_70640 = c[5]; Value t153666 = c[6]; if (t153666.undef()) t153666 = Value(0.075); Value k_70641 = t153666; 
double s2_70642 = (num(w_70639) / num(n3_70640));
{ double e_70643 = 0.0;
for (; less(Value(e_70643), n3_70640, 0); (e_70643 = (e_70643 + 1.0))) {
{
Value col_70644 = ({ const Value t153668 = T5_70635; ({ const Value t153669[] = {({ Value t153672 = G.FRUIT2_2364; element(t153672, double(i32((num(({ const Value t153670 = T5_70635; ({ const Value t153671[] = {Value((70.0 + e_70643))}; invoke(t153670, NM(152), SITE(103501), t153671, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t153668, NM(176), SITE(103502), t153669, uint32_t(1)); }); }); Value a2_70645 = add(x_70637, Value((s2_70642 * (e_70643 + 0.5))));
for (Walk t153673(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t153673.next();) { const Value t153674 = listOf(t153673.now()); Value u_70646 = element(t153674, 0.0); Value v_70647 = element(t153674, 1.0);
(void)({ const Value t153675 = P15_70636; ({ const Value t153676[] = {add(a2_70645, Value(((num(u_70646) * num(k_70641)) * 1.7))), ({ Value t153677 = add(y_70638, k_70641); add(t153677, Value(((num(v_70647) * num(k_70641)) * 1.6))); }), k_70641, col_70644, Value(less(get(P15_70636, NM(250), SITE(103503)), Value(9.0), 1))}; invoke(t153675, NM(246), SITE(103504), t153676, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// tortoises 72991
Value w11440(const Call& c) { (void)c;     Value K_70786 = c[0]; Value q2_70787 = c[1]; Value T5_70788 = c[2]; 
double u_70789 = ({ double t153908 = (num(get(K_70786, NM(148), SITE(103645))) * 0.02); (t153908 + (num(({ const Value t153906 = T5_70788; ({ const Value t153907[] = {Value(1.0)}; invoke(t153906, NM(152), SITE(103646), t153907, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t153909 = K_70786; ({ const Value t153910[] = {TX(1077), add(get(q2_70787, NM(77), SITE(103647)), Value((2.4 * std::sin(u_70789)))), get(q2_70787, NM(133), SITE(103648)), made(SHAPE(1774), {Value(((std::cos(u_70789) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_70786, NM(148), SITE(103649))) * 0.06)), Value(1.25)})}; invoke(t153909, NM(973), SITE(103650), t153910, uint32_t(4)); }); });
return undefined;
}
// taxirank 74015
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value K_71470 = c[0]; Value i_71471 = c[1]; Value T5_71472 = c[2]; 
if (!truthy(({ const Value t156106[] = {K_71470, i_71471, Value((-30.0)), Value(30.0)}; call(G.wide2_2373, undefined, t156106, uint32_t(4)); }))) {
return undefined;
}
Value P15_71473 = ({ const Value t156107[] = {K_71470, i_71471, T5_71472}; call(G.at6_2372, undefined, t156107, uint32_t(3)); }); Value n3_71474 = ({ const Value t156108[] = {K_71470, get(i_71471, NM(131), SITE(105150))}; call(G.lamp4_2336, undefined, t156108, uint32_t(2)); });
{ double e_71475 = 0.0;
for (; (e_71475 < 7.0); (e_71475 = (e_71475 + 1.0))) {
(void)({ const Value t156110 = K_71470; ({ const Value t156111[] = {made(SHAPE(1799), {TX(1106), Value(({ double t156113 = ({ double t156112 = (num(get(i_71471, NM(77), SITE(105151))) - 21.0); (t156112 + (e_71475 * 6.4)); }); (t156113 + double(i32(e_71475) & i32(1.0))); })), Value(((Jmod(e_71475, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t156116 = listed({TX(7826), TX(7826), TX(8081), TX(8082)}); element(t156116, double(i32((num(({ const Value t156114 = T5_71472; ({ const Value t156115[] = {Value(e_71475)}; invoke(t156114, NM(152), SITE(105152), t156115, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t156117 = T5_71472; ({ const Value t156118[] = {Value((e_71475 + 10.0))}; invoke(t156117, NM(152), SITE(105153), t156118, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8056) : null)}), ({ Value t156119 = add(get(i_71471, NM(133), SITE(105154)), Value(1.0)); add(t156119, Value((Jmod(e_71475, 2.0) * 3.0))); }), get(get(K_71470, NM(144), SITE(105155)), NM(40), SITE(105156))}; invoke(t156110, NM(1501), SITE(105157), t156111, uint32_t(3)); }); });
} }
(void)({ const Value t156120 = P15_71473; ({ const Value t156121[] = {({ const Value t156122 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t156123[] = {Value(function(w11561, "", 1, {}, 2))}; invoke(t156122, NM(16), SITE(105158), t156123, uint32_t(1)); }); }), ({ const Value t156124 = T5_71472; ({ const Value t156125[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t156124, NM(255), SITE(105159), t156125, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_71473, NM(250), SITE(105160))))))}; invoke(t156120, NM(261), SITE(105161), t156121, uint32_t(3)); }); });
(void)({ const Value t156126 = P15_71473; ({ const Value t156127[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t156128 = T5_71472; ({ const Value t156129[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t156128, NM(255), SITE(105162), t156129, uint32_t(1)); }); })}; invoke(t156126, NM(260), SITE(105163), t156127, uint32_t(2)); }); });
if (less(n3_71474, Value(0.01), 1)) {
for (Walk t156130(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t156130.next();) { Value a2_71477 = t156130.now();
(void)({ const Value t156131[] = {K_71470, ({ const Value t156132 = P15_71473; ({ const Value t156133[] = {a2_71477}; invoke(t156132, NM(108), SITE(105164), t156133, uint32_t(1)); }); }), ({ const Value t156134 = P15_71473; ({ const Value t156135[] = {Value(4.1)}; invoke(t156134, NM(256), SITE(105165), t156135, uint32_t(1)); }); }), Value((4.0 * num(get(P15_71473, NM(250), SITE(105166))))), G.WARM12_2341, Value((0.4 * num(n3_71474)))}; call(G.glow2_2082, undefined, t156131, uint32_t(6)); });
}
}
(void)({ const Value t156136 = P15_71473; ({ const Value t156137[] = {TX(8083), Value(0.0), Value(4.5), Value(0.66), ({ const Value t156138 = K_71470; ({ const Value t156139[] = {G.WHITE11_2340, Value(0.9)}; invoke(t156138, NM(248), SITE(105167), t156139, uint32_t(2)); }); })}; invoke(t156136, NM(37), SITE(105168), t156137, uint32_t(5)); }); });
{ double j_71478 = 0.0;
for (; (j_71478 < 9.0); (j_71478 = (j_71478 + 1.0))) {
(void)({ const Value t156141 = K_71470; ({ const Value t156142[] = {Value(({ double t156146 = ({ double t156143 = (num(get(i_71471, NM(77), SITE(105169))) - 22.0); (t156143 + (j_71478 * 5.2)); }); (t156146 + (num(({ const Value t156144 = T5_71472; ({ const Value t156145[] = {Value((30.0 + j_71478))}; invoke(t156144, NM(152), SITE(105170), t156145, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_71471, NM(133), SITE(105171))) - 1.0)), ({ Obj* t156147 = object(4); copyInto(t156147, ({ const Value t156148 = K_71470; ({ const Value t156149[] = {Value(Jmod(num(({ Value t156150 = get(i_71471, NM(131), SITE(105172)); add(t156150, Value(j_71478)); })), 97.0))}; invoke(t156148, NM(368), SITE(105173), t156149, uint32_t(1)); }); })); t156147->put(NM(138), ({ Value t156151 = listed({TX(65), TX(1015), TX(63), TX(65), TX(921)}); element(t156151, Jmod(j_71478, 5.0)); })); t156147->put(NM(57), ((Jmod(j_71478, 4.0) == 3.0) ? TX(76) : ({ 0.0; undefined; }))); t156147->put(NM(139), Value((truthy(double(i32(j_71478) & i32(1.0))) ? (-1.0) : 1.0))); Value{t156147}; })}; invoke(t156141, NM(151), SITE(105174), t156142, uint32_t(3)); }); });
} }
return undefined;
}
// function 75003
Value w11648(const Call& c) { (void)c;   const double x_71838 = num(c.fn->held_()[0]);  Value __71839 = c[0]; Value k_71840 = c[1]; 
return listed({listed({Value(((x_71838 - 0.46) + (num(k_71840) * 0.23))), Value(0.0)}), listed({Value(((x_71838 - 0.3) + (num(k_71840) * 0.15))), Value(0.66)})});
}
// set7 75509
Value w11714(const Call& c) { (void)c;     Value n3_72074 = c[0]; Value f3_72075 = c[1]; 
return ({ const Value t157871 = global(NM(169), SITE(106223)); ({ const Value t157872[] = {made(SHAPE(12), {n3_72074}), Value(function(w11715, "", 2, {f3_72075}, 2))}; invoke(t157871, NM(125), SITE(106224), t157872, uint32_t(2)); }); });
}
// turned 75510
Value w11716(const Call& c) { (void)c;     Value l_72078 = c[0]; 
double a2_72079 = 0.0;
{ double i_72080 = 0.0;
for (; ({ double t157875 = i_72080; less(Value(t157875), lengthOf(l_72078, SITE(106225)), 0); }); (i_72080 = (i_72080 + 1.0))) {
{
Value p_72081 = element(l_72078, i_72080); Value q2_72082 = element(l_72078, ({ double t157876 = (i_72080 + 1.0); Jmod(t157876, num(lengthOf(l_72078, SITE(106226)))); }));
(void)(a2_72079 = ({ double t157880 = a2_72079; (t157880 + ({ double t157879 = ({ Value t157877 = element(p_72081, 0.0); (num(t157877) * num(element(q2_72082, 1.0))); }); (t157879 - ({ Value t157878 = element(q2_72082, 0.0); (num(t157878) * num(element(p_72081, 1.0))); })); })); }));
}
} }
return ((a2_72079 < 0.0) ? ({ const Value t157882 = ({ const Value t157881 = l_72078; invoke(t157881, NM(226), SITE(106227), nullptr, uint32_t(0)); }); invoke(t157882, NM(216), SITE(106228), nullptr, uint32_t(0)); }) : l_72078);
}
// frond 75543
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value x_72116 = c[0]; Value y_72117 = c[1]; Value a2_72118 = c[2]; Value len2_72119 = c[3]; Value drop3_72120 = c[4]; Value w_72121 = c[5]; Value t157907 = c[6]; if (t157907.undef()) t157907 = Value(4.0); Value cut3_72122 = t157907; 
Value up6_72123 = Value(array()); Value lo_72124 = Value(array()); double n3_72125 = (truthy(G.FINE2_2441) ? 7.0 : 3.0);
{ double i_72126 = 0.0;
for (; (i_72126 <= n3_72125); (i_72126 = (i_72126 + 1.0))) {
{
double u_72127 = (i_72126 / n3_72125); Value px3_72128 = add(x_72116, Value(((std::cos(num(a2_72118)) * num(len2_72119)) * u_72127))); double py2_72129 = ({ Value t157909 = add(y_72117, Value(((std::sin(num(a2_72118)) * num(len2_72119)) * u_72127))); (num(t157909) - ((num(drop3_72120) * u_72127) * u_72127)); }); double k_72130 = (num(w_72121) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_72127 * 0.95))))));
(void)({ const Value t157910 = up6_72123; ({ const Value t157911[] = {listed({px3_72128, Value((py2_72129 + (k_72130 * 0.35)))})}; invoke(t157910, NM(2), SITE(106234), t157911, uint32_t(1)); }); });
(void)({ const Value t157912 = lo_72124; ({ const Value t157913[] = {listed({px3_72128, Value((py2_72129 - (k_72130 * (truthy(({ const Value t157914 = cut3_72122; !truthy(t157914) ? t157914 : Value(Jmod(i_72126, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t157912, NM(2), SITE(106235), t157913, uint32_t(1)); }); });
}
} }
return ({ Arr* t157915 = array(2); spread(t157915, up6_72123); spread(t157915, ({ const Value t157916 = lo_72124; invoke(t157916, NM(216), SITE(106236), nullptr, uint32_t(0)); })); Value{t157915}; });
}
// put7 75611
Value f11728(double n3_72183, double w_72184, double y_72185, double rx_72186, double ry_72187, double k_72188, Value m3_72178, Value s2_72176, double lean5_72177) { Globals& G = *now_; 
{ double i_72189 = 0.0;
for (; (i_72189 < n3_72183); (i_72189 = (i_72189 + 1.0))) {
{
double u_72190 = ((n3_72183 > 1.0) ? ((((i_72189 + 0.5) / n3_72183) * 2.0) - 1.0) : 0.0);
(void)({ const Value t158019 = m3_72178; ({ const Value t158020[] = {({ const Value t158021[] = {Value((({ double t158022 = (num(s2_72176) * 11.0); (t158022 + i_72189); }) + k_72188)), Value((((u_72190 * w_72184) + (lean5_72177 * (y_72185 - 0.3))) + (0.05 * (num(({ const Value t158023[] = {s2_72176, Value(i_72189), Value(k_72188)}; call(G.hash_228, undefined, t158023, uint32_t(3)); })) - 0.5)))), Value(((y_72185 + (0.1 * (num(({ const Value t158024[] = {s2_72176, Value(i_72189), Value((k_72188 + 1.0))}; call(G.hash_228, undefined, t158024, uint32_t(3)); })) - 0.5))) - ((0.07 * u_72190) * u_72190))), Value((rx_72186 * (0.8 + (0.4 * num(({ const Value t158025[] = {s2_72176, Value(i_72189), Value((k_72188 + 2.0))}; call(G.hash_228, undefined, t158025, uint32_t(3)); })))))), Value((ry_72187 * (0.85 + (0.3 * num(({ const Value t158026[] = {s2_72176, Value(i_72189), Value((k_72188 + 3.0))}; call(G.hash_228, undefined, t158026, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2443, undefined, t158021, uint32_t(7)); })}; invoke(t158019, NM(2), SITE(106264), t158020, uint32_t(1)); }); });
}
} }
return undefined;
}
// taro 75739
Value w11748(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158167[] = {Value(5.0), G.taro_2452}; call(G.set7_2437, undefined, t158167, uint32_t(2)); });
}
// oilpalm 78100
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73377 = c[0]; 
Value bark2_73378 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_73379 = listed({bark2_73378});
{ double i_73381 = 0.0;
for (; (i_73381 < 13.0); (i_73381 = (i_73381 + 1.0))) {
{
double u_73382 = (i_73381 / 12.0); Value a2_73383 = ({ Value t161416 = ({ const Value t161414[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_73382)}; call(G.mix3_225, undefined, t161414, uint32_t(3)); }); add(t161416, Value((0.1 * (num(({ const Value t161415[] = {s2_73377, Value(i_73381)}; call(G.hash_228, undefined, t161415, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t161417 = m3_73379; ({ const Value t161418[] = {({ const Value t161419[] = {Value(0.0), Value(0.48), a2_73383, Value((0.5 + (0.08 * num(({ const Value t161420[] = {s2_73377, Value(i_73381), Value(2.0)}; call(G.hash_228, undefined, t161420, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_73383)))))), Value(0.055), Value(4.0)}; call(G.frond_2444, undefined, t161419, uint32_t(7)); })}; invoke(t161417, NM(2), SITE(108517), t161418, uint32_t(1)); }); });
}
} }
Value g_73380 = ({ const Value t161421[] = {m3_73379}; call(G.many3_2439, undefined, t161421, uint32_t(1)); });
(void)({ const Value t161422 = bark2_73378; set(g_73380, NM(224), t161422, SITE(108518)); t161422; });
(void)({ const double t161423 = 14.0; set(g_73380, NM(1446), Value(t161423), SITE(108519)); t161423; });
(void)({ const Value t161424 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_73380, NM(352), t161424, SITE(108520)); t161424; });
return g_73380;
}
// function 79110
Value w11935(const Call& c) { (void)c;   const Value K_73719 = c.fn->held_()[0]; const Value i_73720 = c.fn->held_()[1];  Value X_73733 = c[0]; 
return ({ const Value t162501 = get(K_73719, NM(78), SITE(109097)); ({ const Value t162502[] = {X_73733, get(i_73720, NM(133), SITE(109098))}; invoke(t162501, NM(53), SITE(109099), t162502, uint32_t(2)); }); });
}
// coco 79868
Value w12001(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t164015[] = {Value(7.0), ({ const Value t164016[] = {G.palm4_2445}; call(G.mid3_2458, undefined, t164016, uint32_t(1)); })}; call(G.set7_2437, undefined, t164015, uint32_t(2)); });
}
// backhouse 81299
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_75082 = c[0]; Value P15_75083 = c[1]; Value mat5_75084 = c[2]; Value look7_75085 = c[3]; Value i_75086 = c[4]; Value r_75087 = c[5]; 
if (equal(look7_75085, TX(2031))) {
{
(void)({ Value t166339 = ({ const Value t166330[] = {K_75082, ({ const Value t166331 = P15_75083; ({ const Value t166332[] = {Value(4.0)}; invoke(t166331, NM(108), SITE(111442), t166332, uint32_t(1)); }); }), ({ const Value t166333 = P15_75083; ({ const Value t166334[] = {Value(0.0)}; invoke(t166333, NM(256), SITE(111443), t166334, uint32_t(1)); }); }), get(P15_75083, NM(250), SITE(111444)), get(P15_75083, NM(254), SITE(111445))}; call(G.pen5_2429, undefined, t166330, uint32_t(5)); }); double t166340 = (6.0 + (4.0 * num(({ const Value t166335[] = {Value(5.0)}; call(r_75087, undefined, t166335, uint32_t(1)); })))); double t166341 = (3.0 + (2.4 * num(({ const Value t166336[] = {Value(6.0)}; call(r_75087, undefined, t166336, uint32_t(1)); })))); Value t166342 = ({ Value t166338 = G.MUD_2559; element(t166338, double(i32((num(({ const Value t166337[] = {Value(20.0)}; call(r_75087, undefined, t166337, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2958(K_75082, t166339, mat5_75084, r_75087, Value(t166340), Value(t166341), t166342, less(get(P15_75083, NM(250), SITE(111446)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t166343[] = {K_75082, P15_75083, mat5_75084, i_75086, made(SHAPE(1853), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t166344[] = {Value(5.0)}; call(r_75087, undefined, t166344, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t166345[] = {Value(6.0)}; call(r_75087, undefined, t166345, uint32_t(1)); }))))), get(get(K_75082, NM(186), SITE(111447)), NM(218), SITE(111448)), Value(false)})}; call(G.tinhouse_6606, undefined, t166343, uint32_t(5)); });
return undefined;
}
// rgb6 81311
Value w12120(const Call& c) { (void)c;     Value a2_75089 = c[0]; Value b_75090 = c[1]; Value t_75091 = c[2]; 
return ({ const Value t166348 = a2_75089; ({ const Value t166349[] = {Value(function(w12121, "", 2, {b_75090, t_75091}, 2))}; invoke(t166348, NM(16), SITE(111449), t166349, uint32_t(1)); }); });
}
// capeGreen 81370
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value d_75197 = c[0]; 
return Value(({ Value t166461 = ({ const Value t166459[] = {d_75197, Value(110.0), Value(165.0)}; call(G.ease_227, undefined, t166459, uint32_t(3)); }); (num(t166461) * (1.0 - num(({ const Value t166460[] = {d_75197, Value(285.0), Value(330.0)}; call(G.ease_227, undefined, t166460, uint32_t(3)); })))); }));
}
// function 82634
Value w12191(const Call& c) { (void)c;   const Value l_75266 = c.fn->held_()[0]; const Value S37_75265 = c.fn->held_()[1];   
return ({ const Value t166527 = l_75266; ({ const Value t166528[] = {Value(function(w12192, "", 2, {S37_75265}, 2))}; invoke(t166527, NM(21), SITE(111502), t166528, uint32_t(1)); }); });
}
// boat2 83975
Value w12313(const Call& c) { (void)c;     Value K_75640 = c[0]; Value P15_75641 = c[1]; Value a2_75642 = c[2]; Value w_75643 = c[3]; Value col_75644 = c[4]; Value t167418 = c[5]; if (t167418.undef()) t167418 = Value(object()); Value o_75645 = t167418; 
double h4_75646 = ((num(({ const Value t167419 = get(o_75645, NM(444), SITE(111991)); truthy(t167419) ? t167419 : Value(0.8); })) * num(w_75643)) * 0.13);
(void)({ const Value t167420 = P15_75641; ({ const Value t167421[] = {listed({listed({Value((num(a2_75642) - (num(w_75643) / 2.0))), Value(0.1)}), listed({Value((num(a2_75642) - (num(w_75643) * 0.52))), Value((h4_75646 * 0.95))}), listed({add(a2_75642, Value((num(w_75643) * 0.1))), Value(h4_75646), add(a2_75642, Value((num(w_75643) * 0.52))), Value((h4_75646 * 1.45))}), listed({add(a2_75642, Value((num(w_75643) * 0.44))), Value((h4_75646 * 0.4)), add(a2_75642, Value((num(w_75643) * 0.34))), Value(0.02)}), listed({a2_75642, Value((-0.06)), Value((num(a2_75642) - (num(w_75643) / 2.0))), Value(0.1)})}), col_75644}; invoke(t167420, NM(501), SITE(111992), t167421, uint32_t(2)); }); });
(void)({ const Value t167422 = P15_75641; ({ const Value t167423[] = {listed({listed({listed({Value((num(a2_75642) - (num(w_75643) * 0.51))), Value((h4_75646 * 0.62))}), listed({add(a2_75642, Value((num(w_75643) * 0.1))), Value((h4_75646 * 0.66))}), listed({add(a2_75642, Value((num(w_75643) * 0.47))), Value((h4_75646 * 1.02))})})}), ({ const Value t167424 = K_75640; ({ const Value t167425[] = {({ const Value t167426 = K_75640; ({ const Value t167427[] = {({ const Value t167428 = get(K_75640, NM(186), SITE(111993)); ({ const Value t167429[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t167428, NM(282), SITE(111994), t167429, uint32_t(1)); }); }), get(get(K_75640, NM(186), SITE(111995)), NM(78), SITE(111996)), Value(0.15)}; invoke(t167426, NM(249), SITE(111997), t167427, uint32_t(3)); }); }), Value(0.8)}; invoke(t167424, NM(248), SITE(111998), t167425, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_75641, NM(250), SITE(111999))))))}; invoke(t167422, NM(261), SITE(112000), t167423, uint32_t(3)); }); });
if (less(get(P15_75641, NM(250), SITE(112001)), Value(3.0), 1)) {
(void)({ const Value t167430 = P15_75641; ({ const Value t167431[] = {listed({listed({Value((num(a2_75642) - (num(w_75643) * 0.52))), Value((h4_75646 * 0.4))}), listed({Value((num(a2_75642) - (num(w_75643) * 0.57))), Value((h4_75646 * 0.4))}), listed({Value((num(a2_75642) - (num(w_75643) * 0.57))), Value((h4_75646 * 1.4))}), listed({Value((num(a2_75642) - (num(w_75643) * 0.52))), Value((h4_75646 * 1.35))})}), ({ const Value t167432 = K_75640; ({ const Value t167433[] = {({ const Value t167434 = K_75640; ({ const Value t167435[] = {({ const Value t167436 = get(K_75640, NM(186), SITE(112002)); ({ const Value t167437[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t167436, NM(282), SITE(112003), t167437, uint32_t(1)); }); }), get(get(K_75640, NM(186), SITE(112004)), NM(78), SITE(112005)), Value(0.15)}; invoke(t167434, NM(249), SITE(112006), t167435, uint32_t(3)); }); })}; invoke(t167432, NM(248), SITE(112007), t167433, uint32_t(1)); }); }), Value(false)}; invoke(t167430, NM(260), SITE(112008), t167431, uint32_t(3)); }); });
}
return undefined;
}
// condo 84540
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value K_75812 = c[0]; Value i_75813 = c[1]; Value T5_75814 = c[2]; 
const Value t167680 = T5_75814; needObject(t167680); Value r_75815 = get(t167680, NM(152), SITE(112120)); Value P15_75816 = ({ const Value t167681[] = {K_75812, i_75813, T5_75814}; call(G.begin_2673, undefined, t167681, uint32_t(3)); }); Value mat5_75817 = ({ const Value t167682[] = {K_75812}; call(G.near6_2426, undefined, t167682, uint32_t(1)); }); double fl_75818 = (7.0 + double(i32((num(({ const Value t167683[] = {Value(1.0)}; call(r_75815, undefined, t167683, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_75819 = 3.2; double w_75820 = (24.0 + (12.0 * num(({ const Value t167684[] = {Value(2.0)}; call(r_75815, undefined, t167684, uint32_t(1)); })))); Value wall5_75821 = ({ const Value t167685[] = {({ Value t167687 = G.PASTEL_2666; element(t167687, double(i32((num(({ const Value t167686[] = {Value(3.0)}; call(r_75815, undefined, t167686, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_75817, undefined, t167685, uint32_t(1)); }); Value band6_75822 = ({ const Value t167688[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_75817, undefined, t167688, uint32_t(1)); }); double top3_75823 = (4.0 + (fl_75818 * H6_75819)); double a2_75824 = ((-w_75820) / 2.0);
(void)({ const Value t167689 = P15_75816; ({ const Value t167690[] = {Value(a2_75824), Value(0.0), Value(w_75820), Value(top3_75823), wall5_75821}; invoke(t167689, NM(107), SITE(112121), t167690, uint32_t(5)); }); });
(void)({ const Value t167691 = P15_75816; ({ const Value t167692[] = {Value((a2_75824 - 1.0)), Value(0.0), Value((w_75820 + 2.0)), Value(3.6), ({ const Value t167693[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_75817, undefined, t167693, uint32_t(1)); })}; invoke(t167691, NM(107), SITE(112122), t167692, uint32_t(5)); }); });
(void)({ const Value t167694 = P15_75816; ({ const Value t167695[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t167696 = K_75812; ({ const Value t167697[] = {({ const Value t167698 = K_75812; ({ const Value t167699[] = {({ const Value t167700 = get(K_75812, NM(186), SITE(112123)); ({ const Value t167701[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t167700, NM(282), SITE(112124), t167701, uint32_t(1)); }); }), G.WARM17_2663, Value((0.75 * num(get(get(K_75812, NM(186), SITE(112125)), NM(218), SITE(112126)))))}; invoke(t167698, NM(249), SITE(112127), t167699, uint32_t(3)); }); })}; invoke(t167696, NM(248), SITE(112128), t167697, uint32_t(1)); }); })}; invoke(t167694, NM(107), SITE(112129), t167695, uint32_t(5)); }); });
{ double e_75825 = 0.0;
for (; (e_75825 < fl_75818); (e_75825 = (e_75825 + 1.0))) {
{
double y_75826 = (4.0 + (e_75825 * H6_75819));
{ double q2_75827 = 0.0;
for (; (q2_75827 < 4.0); (q2_75827 = (q2_75827 + 1.0))) {
{
double x_75828 = ((a2_75824 + 1.0) + ((q2_75827 * (w_75820 - 2.0)) / 4.0)); double W9_75829 = (((w_75820 - 2.0) / 4.0) - 1.0);
(void)({ const Value t167704 = P15_75816; ({ const Value t167705[] = {Value(x_75828), Value((y_75826 + 0.1)), Value(W9_75829), Value(2.3), ({ const Value t167706[] = {K_75812, ({ const Value t167707[] = {get(i_75813, NM(131), SITE(112130)), Value(e_75825), Value(q2_75827)}; call(G.hash_228, undefined, t167707, uint32_t(3)); })}; call(G.pane3_2428, undefined, t167706, uint32_t(2)); }), Value(false)}; invoke(t167704, NM(107), SITE(112131), t167705, uint32_t(6)); }); });
}
} }
(void)({ const Value t167708 = P15_75816; ({ const Value t167709[] = {Value((a2_75824 - 0.8)), Value((y_75826 - 0.16)), Value((w_75820 + 1.6)), Value(0.3), band6_75822}; invoke(t167708, NM(107), SITE(112132), t167709, uint32_t(5)); }); });
if (less(get(P15_75816, NM(250), SITE(112133)), Value(3.0), 1)) {
(void)({ const Value t167710 = P15_75816; ({ const Value t167711[] = {listed({listed({listed({Value((a2_75824 - 0.7)), Value((y_75826 + 0.9))}), listed({Value(((a2_75824 + w_75820) + 0.7)), Value((y_75826 + 0.9))})})}), ({ const Value t167712 = K_75812; ({ const Value t167713[] = {get(K_75812, NM(48), SITE(112134)), Value(0.5)}; invoke(t167712, NM(248), SITE(112135), t167713, uint32_t(2)); }); }), Value(0.7)}; invoke(t167710, NM(261), SITE(112136), t167711, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t167714 = P15_75816; ({ const Value t167715[] = {Value((a2_75824 + (w_75820 * 0.3))), Value(top3_75823), Value((w_75820 * 0.4)), Value(3.4), wall5_75821}; invoke(t167714, NM(107), SITE(112137), t167715, uint32_t(5)); }); });
(void)({ const Value t167716 = P15_75816; ({ const Value t167717[] = {Value((a2_75824 - 0.5)), Value((top3_75823 - 0.1)), Value((w_75820 + 1.0)), Value(0.7), band6_75822}; invoke(t167716, NM(107), SITE(112138), t167717, uint32_t(5)); }); });
if (less(({ const Value t167718[] = {Value(4.0)}; call(r_75815, undefined, t167718, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t167719[] = {K_75812, P15_75816, ({ Value t167720 = listed({TX(8334), TX(8335), TX(8336), TX(8337)}); element(t167720, Jmod(num(get(i_75813, NM(131), SITE(112139))), 4.0)); }), Value(0.0), Value((top3_75823 + 1.0)), Value(1.5), ({ const Value t167721 = K_75812; ({ const Value t167722[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t167724 = G.NEON3_2424; element(t167724, ({ Value t167723 = G.TUBES_2668; element(t167723, Jmod(num(get(i_75813, NM(131), SITE(112140))), 7.0)); })); }), get(get(K_75812, NM(186), SITE(112141)), NM(218), SITE(112142))}; invoke(t167721, NM(249), SITE(112143), t167722, uint32_t(3)); }); })}; call(G.neonText2_2432, undefined, t167719, uint32_t(7)); });
}
(void)({ const Value t167725[] = {K_75812, P15_75816, listed({listed({Value(a2_75824), Value((top3_75823 + 0.6))}), listed({Value((a2_75824 + w_75820)), Value((top3_75823 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2484, undefined, t167725, uint32_t(4)); });
for (Walk t167726(listed({listed({Value((a2_75824 - 5.0)), Value(9.0)}), listed({Value((a2_75824 - 2.4)), Value(7.4)}), listed({Value(((a2_75824 + w_75820) + 3.0)), Value(8.6)})})); t167726.next();) { const Value t167727 = listOf(t167726.now()); Value x_75830 = element(t167727, 0.0); Value h4_75831 = element(t167727, 1.0);
(void)({ double t167729 = double(i32(num(add(get(i_75813, NM(131), SITE(112144)), x_75830))) | i32(0.0)); f3015(K_75812, P15_75816, x_75830, h4_75831, Value(t167729), ({ const Value t167728[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_75817, undefined, t167728, uint32_t(1)); }), undefined); });
}
return undefined;
}
// cruiser 84630
Value w12362(const Call& c) { Globals& G = *now_; (void)c;     Value K_75872 = c[0]; Value i_75873 = c[1]; Value T5_75874 = c[2]; 
const Value t167861 = T5_75874; needObject(t167861); Value r_75875 = get(t167861, NM(152), SITE(112221)); const Value t167865 = listOf(({ const Value t167862[] = {({ Value t167864 = get(K_75872, NM(148), SITE(112222)); add(t167864, Value((num(({ const Value t167863[] = {Value(2.0)}; call(r_75875, undefined, t167863, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2227, undefined, t167862, uint32_t(4)); })); Value u_75876 = element(t167865, 0.0); Value off3_75877 = element(t167865, 1.0); Value h4_75878 = element(t167865, 2.0); Value z_75879 = add(get(i_75873, NM(133), SITE(112223)), off3_75877); double m3_75880 = Jmax(({ Value t167866 = get(K_75872, NM(196), SITE(112224)); (num(t167866) / num(add(z_75879, get(K_75872, NM(300), SITE(112225))))); }), 0.05); Value P15_75881 = ({ const Value t167867[] = {K_75872, ({ const Value t167868 = K_75872; ({ const Value t167869[] = {add(get(i_75873, NM(77), SITE(112226)), u_75876), z_75879}; invoke(t167868, NM(311), SITE(112227), t167869, uint32_t(2)); }); }), add(({ const Value t167870 = K_75872; ({ const Value t167871[] = {Value(0.0), z_75879}; invoke(t167870, NM(312), SITE(112228), t167871, uint32_t(2)); }); }), Value(0.5)), Value((m3_75880 * 1.25)), get(T5_75874, NM(48), SITE(112229)), ({ const Value t167872[] = {h4_75878, Value(0.14)}; call(G.broad_2229, undefined, t167872, uint32_t(2)); })}; call(G.pen5_2429, undefined, t167867, uint32_t(6)); }); const Value t167873 = K_75872; needObject(t167873); Value c2_75882 = get(t167873, NM(154), SITE(112230)); Value q2_75883 = ({ const Value t167874 = T5_75874; ({ const Value t167875[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t167874, NM(255), SITE(112231), t167875, uint32_t(1)); }); });
if ((({ double t167881 = ({ Value t167880 = ({ const Value t167876 = P15_75881; ({ const Value t167877[] = {Value(170.0)}; invoke(t167876, NM(108), SITE(112232), t167877, uint32_t(1)); }); }); Jmax(num(t167880), num(({ const Value t167878 = P15_75881; ({ const Value t167879[] = {Value((-170.0))}; invoke(t167878, NM(108), SITE(112233), t167879, uint32_t(1)); }); }))); }); less(Value(t167881), get(get(K_75872, NM(107), SITE(112234)), NM(7), SITE(112235)), 0); }) || ({ double t167887 = ({ Value t167886 = ({ const Value t167882 = P15_75881; ({ const Value t167883[] = {Value(170.0)}; invoke(t167882, NM(108), SITE(112236), t167883, uint32_t(1)); }); }); Jmin(num(t167886), num(({ const Value t167884 = P15_75881; ({ const Value t167885[] = {Value((-170.0))}; invoke(t167884, NM(108), SITE(112237), t167885, uint32_t(1)); }); }))); }); less(Value(t167887), get(K_75872, NM(315), SITE(112238)), 1); }))) {
return undefined;
}
(void)({ const double t167888 = 0.8; set(c2_75882, NM(177), Value(t167888), SITE(112239)); t167888; });
(void)({ const Value t167889 = P15_75881; ({ const Value t167890[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_75883}; invoke(t167889, NM(501), SITE(112240), t167890, uint32_t(2)); }); });
(void)({ const Value t167891 = P15_75881; ({ const Value t167892[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_75883}; invoke(t167891, NM(260), SITE(112241), t167892, uint32_t(2)); }); });
(void)({ const Value t167893 = P15_75881; ({ const Value t167894[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_75883}; invoke(t167893, NM(107), SITE(112242), t167894, uint32_t(5)); }); });
(void)({ const Value t167895 = P15_75881; ({ const Value t167896[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t167897 = T5_75874; ({ const Value t167898[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t167897, NM(255), SITE(112243), t167898, uint32_t(1)); }); })}; invoke(t167895, NM(260), SITE(112244), t167896, uint32_t(2)); }); });
(void)({ const Value t167899 = P15_75881; ({ const Value t167900[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_75883}; invoke(t167899, NM(107), SITE(112245), t167900, uint32_t(5)); }); });
(void)({ const Value t167901 = P15_75881; ({ const Value t167902[] = {({ const Value t167903 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t167904[] = {Value(function(w12363, "", 1, {}, 2))}; invoke(t167903, NM(16), SITE(112246), t167904, uint32_t(1)); }); }), ({ const Value t167905 = K_75872; ({ const Value t167906[] = {get(K_75872, NM(48), SITE(112247)), Value(0.45)}; invoke(t167905, NM(248), SITE(112248), t167906, uint32_t(2)); }); }), Value(0.7)}; invoke(t167901, NM(261), SITE(112249), t167902, uint32_t(3)); }); });
(void)({ const Value t167907 = P15_75881; ({ const Value t167908[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t167909 = T5_75874; ({ const Value t167910[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t167909, NM(255), SITE(112250), t167910, uint32_t(1)); }); }), Value(false)}; invoke(t167907, NM(107), SITE(112251), t167908, uint32_t(6)); }); });
if (less(get(get(K_75872, NM(186), SITE(112252)), NM(218), SITE(112253)), Value(0.01), 1)) {
{ double y_75885 = 0.0;
for (; (y_75885 < 6.0); (y_75885 = (y_75885 + 1.0))) {
{ double x_75886 = 0.0;
for (; (x_75886 < 34.0); (x_75886 = (x_75886 + 1.0))) {
{
double on13_75887 = ({ Value t167917 = ({ const Value t167913 = get(K_75872, NM(186), SITE(112254)); ({ const Value t167914[] = {({ const Value t167915[] = {get(i_75873, NM(131), SITE(112255)), Value(x_75886), Value(y_75885)}; call(G.hash_228, undefined, t167915, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t167913, NM(126), SITE(112256), t167914, uint32_t(4)); }); }); (num(t167917) * (less(({ const Value t167916[] = {Value(x_75886), Value(y_75885), get(i_75873, NM(131), SITE(112257))}; call(G.hash_228, undefined, t167916, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_75887 > 0.02)) {
{
(void)({ const Value t167920 = ({ const Value t167918 = K_75872; ({ const Value t167919[] = {G.WARM17_2663, Value((0.9 * on13_75887))}; invoke(t167918, NM(248), SITE(112258), t167919, uint32_t(2)); }); }); set(c2_75882, NM(25), t167920, SITE(112259)); t167920; });
(void)({ const Value t167921 = c2_75882; ({ const Value t167922[] = {({ const Value t167923 = P15_75881; ({ const Value t167924[] = {Value(((-136.0) + (x_75886 * 6.6)))}; invoke(t167923, NM(108), SITE(112260), t167924, uint32_t(1)); }); }), ({ const Value t167925 = P15_75881; ({ const Value t167926[] = {Value((17.0 + (y_75885 * 4.6)))}; invoke(t167925, NM(256), SITE(112261), t167926, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t167921, NM(44), SITE(112262), t167922, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_75872, NM(186), SITE(112263)), NM(218), SITE(112264)), Value(0.2), 1)) {
(void)({ const Value t167927[] = {K_75872, ({ const Value t167928 = P15_75881; ({ const Value t167929[] = {Value(0.0)}; invoke(t167928, NM(108), SITE(112265), t167929, uint32_t(1)); }); }), ({ const Value t167930 = P15_75881; ({ const Value t167931[] = {Value(24.0)}; invoke(t167930, NM(256), SITE(112266), t167931, uint32_t(1)); }); }), Value((150.0 * m3_75880)), G.WARM17_2663, Value((0.22 * num(get(get(K_75872, NM(186), SITE(112267)), NM(218), SITE(112268)))))}; call(G.glow3_2430, undefined, t167927, uint32_t(6)); });
}
(void)({ const double t167932 = 1.0; set(c2_75882, NM(45), Value(t167932), SITE(112269)); t167932; });
return undefined;
}
// swimmer 85429
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value K_76423 = c[0]; Value X_76424 = c[1]; Value z_76425 = c[2]; Value seed2_76426 = c[3]; 
double m3_76427 = ({ Value t169781 = get(K_76423, NM(196), SITE(113345)); (num(t169781) / num(add(z_76425, get(K_76423, NM(300), SITE(113346))))); }); Value x_76428 = ({ const Value t169782 = K_76423; ({ const Value t169783[] = {X_76424, z_76425}; invoke(t169782, NM(311), SITE(113347), t169783, uint32_t(2)); }); }); Value y_76429 = ({ const Value t169784 = K_76423; ({ const Value t169785[] = {Value(0.0), z_76425}; invoke(t169784, NM(312), SITE(113348), t169785, uint32_t(2)); }); });
(void)({ Value t169793 = get(K_76423, NM(154), SITE(113355)); ({ const Value t169792 = ({ const Value t169786 = K_76423; ({ const Value t169787[] = {({ const Value t169788 = K_76423; ({ const Value t169789[] = {({ const Value t169790 = get(K_76423, NM(186), SITE(113349)); ({ const Value t169791[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t169790, NM(282), SITE(113350), t169791, uint32_t(1)); }); }), get(get(K_76423, NM(186), SITE(113351)), NM(78), SITE(113352)), Value(0.25)}; invoke(t169788, NM(249), SITE(113353), t169789, uint32_t(3)); }); })}; invoke(t169786, NM(248), SITE(113354), t169787, uint32_t(1)); }); }); set(t169793, NM(25), t169792, SITE(113356)); t169792; }); });
(void)({ const Value t169794 = get(K_76423, NM(154), SITE(113357)); invoke(t169794, NM(174), SITE(113358), nullptr, uint32_t(0)); });
(void)({ const Value t169795 = get(K_76423, NM(154), SITE(113359)); ({ const Value t169796[] = {x_76428, Value((num(y_76429) - (0.2 * m3_76427))), Value(Jmax(1.0, (0.17 * m3_76427))), Value(0.0), Value(G.TAU43_2661)}; invoke(t169795, NM(190), SITE(113360), t169796, uint32_t(5)); }); });
(void)({ const Value t169797 = get(K_76423, NM(154), SITE(113361)); invoke(t169797, NM(176), SITE(113362), nullptr, uint32_t(0)); });
(void)({ Value t169801 = get(K_76423, NM(154), SITE(113366)); ({ const Value t169800 = ({ const Value t169798 = K_76423; ({ const Value t169799[] = {G.WHITE16_2662, Value((0.3 + (0.3 * num(get(get(K_76423, NM(186), SITE(113363)), NM(278), SITE(113364))))))}; invoke(t169798, NM(248), SITE(113365), t169799, uint32_t(2)); }); }); set(t169801, NM(25), t169800, SITE(113367)); t169800; }); });
(void)({ const Value t169802 = get(K_76423, NM(154), SITE(113368)); ({ const Value t169803[] = {Value((num(x_76428) - (0.5 * m3_76427))), y_76429, Value(m3_76427), Value(1.0)}; invoke(t169802, NM(44), SITE(113369), t169803, uint32_t(4)); }); });
(void)({ seed2_76426; undefined; });
return undefined;
}
// tarpon 85682
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_76640 = c[0]; Value q2_76641 = c[1]; Value T5_76642 = c[2]; 
double t_76643 = Jmod(num(({ double t170347 = (num(get(K_76640, NM(148), SITE(113735))) * 0.16); add(Value(t170347), ({ const Value t170345 = T5_76642; ({ const Value t170346[] = {Value(1.0)}; invoke(t170345, NM(152), SITE(113736), t170346, uint32_t(1)); }); })); })), 1.0); double u_76644 = (t_76643 / 0.13);
if ((u_76644 > 1.0)) {
return undefined;
}
Value z_76645 = get(q2_76641, NM(133), SITE(113737)); double m3_76646 = ({ Value t170348 = get(K_76640, NM(196), SITE(113738)); (num(t170348) / num(add(z_76645, get(K_76640, NM(300), SITE(113739))))); }); const Value t170349 = K_76640; needObject(t170349); Value c2_76647 = get(t170349, NM(154), SITE(113740)); Value x_76648 = ({ const Value t170350 = K_76640; ({ const Value t170351[] = {add(get(q2_76641, NM(77), SITE(113741)), Value((u_76644 * 2.0))), z_76645}; invoke(t170350, NM(311), SITE(113742), t170351, uint32_t(2)); }); }); Value y_76649 = ({ const Value t170352 = K_76640; ({ const Value t170353[] = {Value(0.0), z_76645}; invoke(t170352, NM(312), SITE(113743), t170353, uint32_t(2)); }); });
(void)({ const Value t170354 = c2_76647; invoke(t170354, NM(31), SITE(113744), nullptr, uint32_t(0)); });
(void)({ const Value t170355 = c2_76647; invoke(t170355, NM(174), SITE(113745), nullptr, uint32_t(0)); });
(void)({ const Value t170356 = c2_76647; ({ const Value t170357[] = {Value((num(x_76648) - 60.0)), Value((num(y_76649) - 90.0)), Value(120.0), Value(90.0)}; invoke(t170356, NM(229), SITE(113746), t170357, uint32_t(4)); }); });
(void)({ const Value t170358 = c2_76647; invoke(t170358, NM(305), SITE(113747), nullptr, uint32_t(0)); });
(void)({ const Value t170359 = c2_76647; ({ const Value t170360[] = {x_76648, Value((num(y_76649) - (((std::sin((M_PI * u_76644)) * 1.7) - 0.3) * m3_76646)))}; invoke(t170359, NM(195), SITE(113748), t170360, uint32_t(2)); }); });
(void)({ const Value t170361 = c2_76647; ({ const Value t170362[] = {Value(((-1.1) * std::cos((M_PI * u_76644))))}; invoke(t170361, NM(583), SITE(113749), t170362, uint32_t(1)); }); });
Value P15_76650 = ({ const Value t170363[] = {K_76640, Value(0.0), Value(0.0), Value(m3_76646), get(T5_76642, NM(254), SITE(113750))}; call(G.pen5_2429, undefined, t170363, uint32_t(5)); });
(void)({ const Value t170364 = P15_76650; ({ const Value t170365[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t170366 = T5_76642; ({ const Value t170367[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t170366, NM(176), SITE(113751), t170367, uint32_t(1)); }); })}; invoke(t170364, NM(501), SITE(113752), t170365, uint32_t(2)); }); });
(void)({ const Value t170368 = c2_76647; invoke(t170368, NM(38), SITE(113753), nullptr, uint32_t(0)); });
(void)({ Value t170372 = get(K_76640, NM(154), SITE(113757)); ({ const Value t170371 = ({ const Value t170369 = K_76640; ({ const Value t170370[] = {G.WHITE16_2662, Value((0.5 * num(get(get(K_76640, NM(186), SITE(113754)), NM(278), SITE(113755)))))}; invoke(t170369, NM(248), SITE(113756), t170370, uint32_t(2)); }); }); set(t170372, NM(25), t170371, SITE(113758)); t170371; }); });
(void)({ const Value t170373 = get(K_76640, NM(154), SITE(113759)); ({ const Value t170374[] = {Value((num(x_76648) - m3_76646)), Value((num(y_76649) - 1.0)), Value((2.0 * m3_76646)), Value(1.4)}; invoke(t170373, NM(44), SITE(113760), t170374, uint32_t(4)); }); });
return undefined;
}
// kayaks 85711
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value K_76661 = c[0]; Value q2_76662 = c[1]; Value T5_76663 = c[2]; 
{ double j_76664 = 0.0;
for (; (j_76664 < 2.0); (j_76664 = (j_76664 + 1.0))) {
{
Value z_76665 = ({ Value t170414 = get(q2_76662, NM(133), SITE(113783)); add(t170414, Value((j_76664 * 9.0))); }); double m3_76666 = ({ Value t170415 = get(K_76661, NM(196), SITE(113784)); (num(t170415) / num(add(z_76665, get(K_76661, NM(300), SITE(113785))))); }); Value X_76667 = ({ Value t170421 = get(q2_76662, NM(77), SITE(113786)); add(t170421, element(({ const Value t170416[] = {Value(({ Value t170420 = ({ Value t170419 = get(K_76661, NM(148), SITE(113787)); add(t170419, Value((num(({ const Value t170417 = T5_76663; ({ const Value t170418[] = {Value(1.0)}; invoke(t170417, NM(152), SITE(113788), t170418, uint32_t(1)); }); })) * 60.0))); }); (num(t170420) - (j_76664 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2706, undefined, t170416, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t170422 = get(K_76661, NM(78), SITE(113789)); ({ const Value t170423[] = {X_76667, z_76665}; invoke(t170422, NM(53), SITE(113790), t170423, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_76668 = ({ const Value t170424[] = {K_76661, ({ const Value t170425 = K_76661; ({ const Value t170426[] = {X_76667, z_76665}; invoke(t170425, NM(311), SITE(113791), t170426, uint32_t(2)); }); }), ({ const Value t170427 = K_76661; ({ const Value t170428[] = {Value(0.0), z_76665}; invoke(t170427, NM(312), SITE(113792), t170428, uint32_t(2)); }); }), Value(m3_76666), get(T5_76663, NM(254), SITE(113793))}; call(G.pen5_2429, undefined, t170424, uint32_t(5)); }); double s2_76669 = std::sin(({ double t170429 = (num(get(K_76661, NM(148), SITE(113794))) * 2.2); (t170429 + j_76664); }));
(void)({ const Value t170430 = P15_76668; ({ const Value t170431[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t170432 = T5_76663; ({ const Value t170433[] = {(truthy(j_76664) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t170432, NM(176), SITE(113795), t170433, uint32_t(1)); }); })}; invoke(t170430, NM(501), SITE(113796), t170431, uint32_t(2)); }); });
(void)({ const Value t170434 = P15_76668; ({ const Value t170435[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t170436 = T5_76663; ({ const Value t170437[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t170436, NM(176), SITE(113797), t170437, uint32_t(1)); }); }), Value(false)}; invoke(t170434, NM(107), SITE(113798), t170435, uint32_t(6)); }); });
(void)({ const Value t170438 = P15_76668; ({ const Value t170439[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t170440 = T5_76663; ({ const Value t170441[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t170440, NM(176), SITE(113799), t170441, uint32_t(1)); }); }), Value(false)}; invoke(t170438, NM(246), SITE(113800), t170439, uint32_t(5)); }); });
(void)({ const Value t170442 = P15_76668; ({ const Value t170443[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_76669)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_76669)))})})}), get(T5_76663, NM(254), SITE(113801)), Value(1.2)}; invoke(t170442, NM(261), SITE(113802), t170443, uint32_t(3)); }); });
}
} }
return undefined;
}
// heron 85746
Value w12459(const Call& c) { (void)c;     Value K_76688 = c[0]; Value q2_76689 = c[1]; Value T5_76690 = c[2]; 
(void)({ const Value t170493 = K_76688; ({ const Value t170494[] = {TX(8416), get(q2_76689, NM(77), SITE(113837)), get(q2_76689, NM(133), SITE(113838)), made(SHAPE(1674), {Value((less(({ const Value t170495 = T5_76690; ({ const Value t170496[] = {Value(1.0)}; invoke(t170495, NM(152), SITE(113839), t170496, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t170497 = T5_76690; ({ const Value t170498[] = {Value(2.0)}; invoke(t170497, NM(152), SITE(113840), t170498, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8417) : TX(8418))})}; invoke(t170493, NM(973), SITE(113841), t170494, uint32_t(4)); }); });
return undefined;
}
// folkAt 86404
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value K_76977 = c[0]; Value P15_76978 = c[1]; Value X_76979 = c[2]; Value z_76980 = c[3]; Value o_76981 = c[4]; 
const Value t171370 = K_76977; needObject(t171370); Value c2_76982 = get(t171370, NM(154), SITE(114455));
(void)({ const Value t171371 = c2_76982; invoke(t171371, NM(31), SITE(114456), nullptr, uint32_t(0)); });
(void)({ const Value t171372 = c2_76982; ({ const Value t171373[] = {Value(0.0), Value(({ Value t171377 = ({ const Value t171374 = P15_76978; ({ const Value t171375[] = {Value(0.0)}; invoke(t171374, NM(256), SITE(114457), t171375, uint32_t(1)); }); }); (num(t171377) - num(element(({ const Value t171376[] = {K_76977, X_76979, z_76980}; call(G.foot4_2475, undefined, t171376, uint32_t(3)); }), 1.0))); }))}; invoke(t171372, NM(195), SITE(114458), t171373, uint32_t(2)); }); });
(void)({ const Value t171378 = K_76977; ({ const Value t171379[] = {X_76979, z_76980, o_76981}; invoke(t171378, NM(151), SITE(114459), t171379, uint32_t(3)); }); });
(void)({ const Value t171380 = c2_76982; invoke(t171380, NM(38), SITE(114460), nullptr, uint32_t(0)); });
return undefined;
}
// barnrow 87512
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_77429 = c[0]; Value i_77430 = c[1]; Value T5_77431 = c[2]; 
Value P15_77432 = ({ const Value t172654[] = {K_77429, T5_77431}; call(G.P04_2737, undefined, t172654, uint32_t(2)); }); const Value t172655 = T5_77431; needObject(t172655); Value mat5_77433 = get(t172655, NM(255), SITE(115093)); Value r_77434 = get(t172655, NM(152), SITE(115094)); double k_77435 = Jmod(num(get(i_77430, NM(131), SITE(115095))), 3.0); Value wall5_77436 = ({ const Value t172656[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_77435)}; call(mat5_77433, undefined, t172656, uint32_t(1)); }); Value roof5_77437 = ({ const Value t172657[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_77435)}; call(mat5_77433, undefined, t172657, uint32_t(1)); }); Value trim_77438 = ({ const Value t172658[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_77435)}; call(mat5_77433, undefined, t172658, uint32_t(1)); });
(void)({ const Value t172659 = P15_77432; ({ const Value t172660[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall5_77436}; invoke(t172659, NM(107), SITE(115096), t172660, uint32_t(5)); }); });
(void)({ const Value t172661 = P15_77432; ({ const Value t172662[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof5_77437}; invoke(t172661, NM(260), SITE(115097), t172662, uint32_t(2)); }); });
for (Walk t172663(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t172663.next();) { Value x_77440 = t172663.now();
{
(void)({ const Value t172664 = P15_77432; ({ const Value t172665[] = {Value((num(x_77440) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall5_77436}; invoke(t172664, NM(107), SITE(115098), t172665, uint32_t(5)); }); });
(void)({ const Value t172666 = P15_77432; ({ const Value t172667[] = {listed({listed({listed({Value((num(x_77440) - 1.1)), Value(8.0)}), listed({add(x_77440, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_77440) - 1.1)), Value(8.6)}), listed({add(x_77440, Value(1.1)), Value(8.6)})})}), trim_77438, Value(1.0)}; invoke(t172666, NM(261), SITE(115099), t172667, uint32_t(3)); }); });
(void)({ const Value t172668 = P15_77432; ({ const Value t172669[] = {listed({listed({Value((num(x_77440) - 2.1)), Value(9.4)}), listed({x_77440, Value(11.3)}), listed({add(x_77440, Value(2.1)), Value(9.4)})}), roof5_77437}; invoke(t172668, NM(260), SITE(115100), t172669, uint32_t(2)); }); });
}
}
(void)({ const Value t172670 = P15_77432; ({ const Value t172671[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t172672[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_77433, undefined, t172672, uint32_t(1)); }), Value(1.2)}; invoke(t172670, NM(261), SITE(115101), t172671, uint32_t(3)); }); });
(void)({ const Value t172673 = P15_77432; ({ const Value t172674[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t172675 = K_77429; ({ const Value t172676[] = {({ const Value t172677 = K_77429; ({ const Value t172678[] = {({ const Value t172679 = get(K_77429, NM(186), SITE(115102)); ({ const Value t172680[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t172679, NM(282), SITE(115103), t172680, uint32_t(1)); }); }), G.WARM18_2730, Value((0.5 * num(get(get(K_77429, NM(186), SITE(115104)), NM(218), SITE(115105)))))}; invoke(t172677, NM(249), SITE(115106), t172678, uint32_t(3)); }); })}; invoke(t172675, NM(248), SITE(115107), t172676, uint32_t(1)); }); })}; invoke(t172673, NM(107), SITE(115108), t172674, uint32_t(5)); }); });
{ double e_77441 = 0.0;
for (; (e_77441 < 14.0); (e_77441 = (e_77441 + 1.0))) {
{
double x_77442 = ({ double t172682 = ((-30.6) + (e_77441 * 4.5)); (t172682 + ((e_77441 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_77442 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t172683 = P15_77432; ({ const Value t172684[] = {Value((x_77442 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_77438}; invoke(t172683, NM(107), SITE(115109), t172684, uint32_t(5)); }); });
(void)({ const Value t172685 = P15_77432; ({ const Value t172686[] = {Value((x_77442 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t172687[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_77433, undefined, t172687, uint32_t(1)); })}; invoke(t172685, NM(107), SITE(115110), t172686, uint32_t(5)); }); });
if (((less(({ const Value t172688[] = {Value(e_77441)}; call(r_77434, undefined, t172688, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_77429, NM(146), SITE(115111)), NM(147), SITE(115112)), Value(6.0), 1)) && less(get(get(K_77429, NM(146), SITE(115113)), NM(147), SITE(115114)), Value(20.0), 0))) {
{
Value n3_77443 = ({ const Value t172689[] = {({ Value t172691 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t172691, double(i32((num(({ const Value t172690[] = {Value((e_77441 + 20.0))}; call(r_77434, undefined, t172690, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_77433, undefined, t172689, uint32_t(1)); }); double d_77444 = (less(({ const Value t172692[] = {Value((e_77441 + 40.0))}; call(r_77434, undefined, t172692, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t172693 = P15_77432; ({ const Value t172694[] = {listed({listed({Value((x_77442 - (0.3 * d_77444))), Value(1.3)}), listed({Value((x_77442 - (0.1 * d_77444))), Value(2.3)}), listed({Value((x_77442 + (0.2 * d_77444))), Value(2.5)}), listed({Value((x_77442 + (0.8 * d_77444))), Value(1.9)}), listed({Value((x_77442 + (0.7 * d_77444))), Value(1.7)}), listed({Value((x_77442 + (0.3 * d_77444))), Value(1.8)}), listed({Value((x_77442 + (0.4 * d_77444))), Value(1.3)})}), n3_77443}; invoke(t172693, NM(260), SITE(115115), t172694, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t172695 = P15_77432; ({ const Value t172696[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_77438, Value(false)}; invoke(t172695, NM(107), SITE(115116), t172696, uint32_t(6)); }); });
(void)({ const Value t172697[] = {K_77429, P15_77432, ({ const Value t172698 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t172699[] = {Value(function(w12580, "", 1, {}, 2))}; invoke(t172698, NM(16), SITE(115117), t172699, uint32_t(1)); }); }), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172697, uint32_t(6)); });
(void)({ Value t172701 = get(i_77430, NM(131), SITE(115118)); f3015(K_77429, P15_77432, Value((-42.0)), Value(13.0), t172701, ({ const Value t172700[] = {G.OAK_2734}; call(mat5_77433, undefined, t172700, uint32_t(1)); }), TX(2092)); });
(void)({ Value t172703 = add(get(i_77430, NM(131), SITE(115119)), Value(3.0)); f3015(K_77429, P15_77432, Value(43.0), Value(15.0), t172703, ({ const Value t172702[] = {G.OAK_2734}; call(mat5_77433, undefined, t172702, uint32_t(1)); }), TX(2092)); });
Value t2_77439 = ({ const Value t172704[] = {K_77429, ({ const Value t172705 = P15_77432; ({ const Value t172706[] = {Value(0.0)}; invoke(t172705, NM(108), SITE(115120), t172706, uint32_t(1)); }); }), ({ const Value t172707 = P15_77432; ({ const Value t172708[] = {Value((-0.1))}; invoke(t172707, NM(256), SITE(115121), t172708, uint32_t(1)); }); }), get(P15_77432, NM(250), SITE(115122)), get(P15_77432, NM(254), SITE(115123))}; call(G.pen5_2429, undefined, t172704, uint32_t(5)); });
{ double e_77446 = 0.0;
for (; (e_77446 < 4.0); (e_77446 = (e_77446 + 1.0))) {
(void)({ const Value t172710 = t2_77439; ({ const Value t172711[] = {Value((33.8 + (e_77446 * 1.4))), Value((double(i32(e_77446) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t172712[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_77433, undefined, t172712, uint32_t(1)); })}; invoke(t172710, NM(107), SITE(115124), t172711, uint32_t(5)); }); });
} }
(void)({ const Value t172713 = K_77429; ({ const Value t172714[] = {add(get(i_77430, NM(77), SITE(115125)), Value(5.0)), Value((num(get(i_77430, NM(133), SITE(115126))) - 1.0)), ({ Obj* t172715 = object(3); copyInto(t172715, ({ const Value t172716 = K_77429; ({ const Value t172717[] = {get(i_77430, NM(131), SITE(115127))}; invoke(t172716, NM(368), SITE(115128), t172717, uint32_t(1)); }); })); t172715->put(NM(138), TX(666)); t172715->put(NM(139), Value(1.0)); Value{t172715}; })}; invoke(t172713, NM(151), SITE(115129), t172714, uint32_t(3)); }); });
(void)({ const Value t172718 = K_77429; ({ const Value t172719[] = {TX(1033), add(get(i_77430, NM(77), SITE(115130)), Value(9.0)), Value((num(get(i_77430, NM(133), SITE(115131))) - 1.6)), made(SHAPE(1670), {Value((-1.0)), Value(0.0), ({ Value t172720 = listed({TX(7500), TX(7501), TX(8368)}); element(t172720, Jmod(num(get(i_77430, NM(131), SITE(115132))), 3.0)); }), TX(611), get(K_77429, NM(148), SITE(115133))})}; invoke(t172718, NM(973), SITE(115134), t172719, uint32_t(4)); }); });
return undefined;
}
// ring7 87609
Value f12590(double k_77522, Value c2_77495, Value at15_77505, Value sd_77503, Value i_77493, double zn_77502, double zf_77501) { 
(void)({ const Value t172982 = c2_77495; invoke(t172982, NM(174), SITE(115285), nullptr, uint32_t(0)); });
{ double e_77523 = 0.0;
for (; (e_77523 <= 48.0); (e_77523 = (e_77523 + 1.0))) {
(void)({ const Value t172984 = c2_77495; const Value t172985 = element(t172984, (truthy(e_77523) ? TX(106) : TX(107))); ({ Arr* t172986 = array(1); spread(t172986, ({ Arr* t172987 = array(1); spread(t172987, f12589(k_77522, e_77523, sd_77503, i_77493, zn_77502, zf_77501)); const Value t172987r = call(at15_77505, undefined, t172987->a, uint32_t(t172987->n)); keep(t172987); t172987r; })); const Value t172986r = call(t172985, t172984, t172986->a, uint32_t(t172986->n)); keep(t172986); t172986r; }); });
} }
(void)({ const Value t172988 = c2_77495; invoke(t172988, NM(179), SITE(115286), nullptr, uint32_t(0)); });
return undefined;
}
// function 88325
Value w12667(const Call& c) { Globals& G = *now_; (void)c;   const double cx_78045 = num(c.fn->held_()[0]); const double h4_78043 = num(c.fn->held_()[1]); const double r_78042 = num(c.fn->held_()[2]); const double d_78034 = num(c.fn->held_()[3]);  Value __78050 = c[0]; Value e_78051 = c[1]; 
double a2_78052 = ({ double t174612 = (num(e_78051) / 9.0); (t174612 * G.TAU44_2728); });
return listed({listed({Value(f12665(cx_78045, d_78034)), Value((h4_78043 + 0.3))}), listed({Value(f12665((cx_78045 + (std::cos(a2_78052) * r_78042)), d_78034)), Value((h4_78043 + ((std::sin(a2_78052) * r_78042) * 0.4)))})});
}
// function 88821
Value w12718(const Call& c) { (void)c;     Value x_78299 = c[0]; 
return listed({listed({x_78299, Value(31.6)}), listed({x_78299, Value(32.5)})});
}
// glades 88905
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value X_78340 = c[0]; Value z_78341 = c[1]; Value base10_78342 = c[2]; Value k_78343 = c[3]; Value sd_78344 = c[4]; 
Value q2_78345 = ({ const Value t175375[] = {sd_78344, add(Value(1440.0), k_78343), Value((num(X_78340) / ((num(z_78341) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t175375, uint32_t(3)); }); double up6_78346 = Jmax(0.0, (num(base10_78342) - 5.5));
if (less(z_78341, Value(58.0), 0)) {
return Value(({ double t175376 = ((G.CANAL_2816 + 1.0) + up6_78346); Jmax(t175376, ((num(base10_78342) - 1.0) - (up6_78346 * 0.2))); }));
}
if (less(z_78341, Value(78.0), 0)) {
return Value(((G.CANAL_2816 + up6_78346) - 1.5));
}
return Value(({ double t175379 = (({ double t175378 = G.CANAL_2816; (t175378 + (up6_78346 * num(({ const Value t175377[] = {z_78341, Value(700.0), Value(90.0)}; call(G.ease_227, undefined, t175377, uint32_t(3)); })))); }) + 0.5); (t175379 + (0.22 * num(q2_78345))); }));
}
// species 89544
Value w12772(const Call& c) { (void)c;     Value r_78391 = c[0]; 
return (less(r_78391, Value(0.34), 0) ? listed({TX(2092), Value(11.0), Value(19.0)}) : (less(r_78391, Value(0.62), 0) ? listed({TX(2101), Value(8.0), Value(16.0)}) : (less(r_78391, Value(0.84), 0) ? listed({TX(8514), Value(16.0), Value(26.0)}) : listed({TX(8480), Value(13.0), Value(22.0)}))));
}
// underAt 90154
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value w_78520 = c[0]; Value s2_78521 = c[1]; 
Value t_78522 = get(({ const Value t175599[] = {w_78520, s2_78521}; call(G.chapter_2858, undefined, t175599, uint32_t(2)); }), NM(900), SITE(116803));
return (truthy(({ const Value t175601 = ({ const Value t175600 = t_78522; !truthy(t175600) ? t175600 : Value(less(s2_78521, get(t_78522, NM(77), SITE(116804)), 3)); }); !truthy(t175601) ? t175601 : Value(less(s2_78521, get(t_78522, NM(75), SITE(116805)), 2)); })) ? t_78522 : null);
}
// r 90511
Value f12863(double i_78748, Value sd_78743) { Globals& G = *now_; 
return ({ const Value t176001[] = {sd_78743, Value(5.0), Value(i_78748)}; call(G.hash_228, undefined, t176001, uint32_t(3)); });
}
// apply 93216
Value w13054(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2977;
}
// quad 94099
Value w13093(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79676 = c.fn->held_()[0]; const Value p_79679 = c.fn->held_()[1]; const Value X_79677 = c.fn->held_()[2]; const Value G17_79678 = c.fn->held_()[3];  Value a2_79683 = c[0]; Value b_79684 = c[1]; Value h0_79685 = c[2]; Value h1_79686 = c[3]; Value col_79687 = c[4]; Value t178033 = c[5]; if (t178033.undef()) t178033 = Value(0.0); Value d0_79688 = t178033; Value t178034 = c[6]; if (t178034.undef()) t178034 = d0_79688; Value d1_79689 = t178034; Value t178035 = c[7]; if (t178035.undef()) t178035 = Value(0.5); Value ink_79690 = t178035; 
const Value t178036 = K_79676; needObject(t178036); Value c2_79691 = get(t178036, NM(154), SITE(118132));
(void)({ const Value t178037 = c2_79691; invoke(t178037, NM(174), SITE(118133), nullptr, uint32_t(0)); });
(void)({ const Value t178038 = c2_79691; ({ Arr* t178039 = array(1); spread(t178039, f13092(a2_79683, h0_79685, d0_79688, K_79676, X_79677, G17_79678)); const Value t178039r = invoke(t178038, NM(181), SITE(118134), t178039->a, uint32_t(t178039->n)); keep(t178039); t178039r; }); });
(void)({ const Value t178040 = c2_79691; ({ Arr* t178041 = array(1); spread(t178041, f13092(b_79684, h0_79685, d1_79689, K_79676, X_79677, G17_79678)); const Value t178041r = invoke(t178040, NM(180), SITE(118135), t178041->a, uint32_t(t178041->n)); keep(t178041); t178041r; }); });
(void)({ const Value t178042 = c2_79691; ({ Arr* t178043 = array(1); spread(t178043, f13092(b_79684, h1_79686, d1_79689, K_79676, X_79677, G17_79678)); const Value t178043r = invoke(t178042, NM(180), SITE(118136), t178043->a, uint32_t(t178043->n)); keep(t178043); t178043r; }); });
(void)({ const Value t178044 = c2_79691; ({ Arr* t178045 = array(1); spread(t178045, f13092(a2_79683, h1_79686, d0_79688, K_79676, X_79677, G17_79678)); const Value t178045r = invoke(t178044, NM(180), SITE(118137), t178045->a, uint32_t(t178045->n)); keep(t178045); t178045r; }); });
(void)({ const Value t178046 = c2_79691; invoke(t178046, NM(179), SITE(118138), nullptr, uint32_t(0)); });
(void)({ const Value t178047 = col_79687; set(c2_79691, NM(25), t178047, SITE(118139)); t178047; });
(void)({ const Value t178048 = c2_79691; invoke(t178048, NM(176), SITE(118140), nullptr, uint32_t(0)); });
if (truthy(ink_79690)) {
{
(void)({ const Value t178051 = ({ const Value t178049 = K_79676; ({ const Value t178050[] = {G.BLACK17_3005, ink_79690}; invoke(t178049, NM(248), SITE(118141), t178050, uint32_t(2)); }); }); set(c2_79691, NM(173), t178051, SITE(118142)); t178051; });
(void)({ const double t178052 = 0.8; set(c2_79691, NM(177), Value(t178052), SITE(118143)); t178052; });
(void)({ const Value t178053 = c2_79691; invoke(t178053, NM(178), SITE(118144), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// F 94343
Value w13097(const Call& c) { (void)c;     Value h4_79700 = c[0]; Value t178059 = c[1]; if (t178059.undef()) t178059 = Value(700.0); Value w2_79701 = t178059; 
return glue({w2_79701, TX(220), h4_79700, TX(5080)});
}
// function 96007
Value w13221(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_80444 = c.fn->held_()[0]; const Value sd_80443 = c.fn->held_()[1]; const Value k_80445 = c.fn->held_()[2];  Value __80446 = c[0]; Value e_80447 = c[1]; 
double a2_80448 = ({ double t180175 = (num(e_80447) / num(n3_80444)); (t180175 * G.TAU53_3082); }); double r_80449 = (0.78 + (0.34 * num(({ const Value t180176[] = {sd_80443, e_80447, k_80445}; call(G.hash_228, undefined, t180176, uint32_t(3)); }))));
return listed({Value((std::cos(a2_80448) * r_80449)), Value(((std::sin(a2_80448) * r_80449) * 0.86))});
}
// span4 96622
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value d_80677 = c[0]; Value a2_80678 = c[1]; Value b_80679 = c[2]; Value c2_80680 = c[3]; Value e_80681 = c[4]; 
return Value(({ Value t180689 = ({ const Value t180687[] = {d_80677, a2_80678, b_80679}; call(G.ease_227, undefined, t180687, uint32_t(3)); }); (num(t180689) * (1.0 - num(({ const Value t180688[] = {d_80677, c2_80680, e_80681}; call(G.ease_227, undefined, t180688, uint32_t(3)); })))); }));
}
// function 98935
Value w13415(const Call& c) { Globals& G = *now_; (void)c;   const Value l_81429 = c.fn->held_()[0]; const Value K_81428 = c.fn->held_()[1];  Value X_81430 = c[0]; 
return ({ const Value t181890 = l_81429; ({ const Value t181891[] = {({ Value t181893; t181893 = ({ const Value t181895 = ({ const Value t181894[] = {K_81428, X_81430}; call(G.lookAt2_3216, undefined, t181894, uint32_t(2)); }); if (t181895.none()) goto L181892; get(t181895, NM(116), SITE(120257)); }); L181892: t181893; })}; invoke(t181890, NM(292), SITE(120258), t181891, uint32_t(1)); }); });
}
// kannon 99908
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K_81699 = c[0]; Value i_81700 = c[1]; Value T5_81701 = c[2]; 
(void)({ const double t182580 = 0.9; set(get(K_81699, NM(154), SITE(120614)), NM(177), Value(t182580), SITE(120615)); t182580; });
Value P15_81702 = ({ const Value t182581[] = {K_81699, get(T5_81701, NM(108), SITE(120616)), add(get(T5_81701, NM(8), SITE(120617)), Value(1.0)), Value((num(get(T5_81701, NM(250), SITE(120618))) * 0.46)), get(T5_81701, NM(48), SITE(120619))}; call(G.pen6_3150, undefined, t182581, uint32_t(5)); }); Value q2_81703 = ({ const Value t182582 = T5_81701; ({ const Value t182583[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t182582, NM(255), SITE(120620), t182583, uint32_t(1)); }); }); Value dk_81704 = ({ const Value t182584 = T5_81701; ({ const Value t182585[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t182584, NM(255), SITE(120621), t182585, uint32_t(1)); }); }); double k_81705 = 0.62;

(void)({ const Value t182586 = P15_81702; ({ const Value t182587[] = {Value(f13451((-14.0), k_81705)), Value(0.0), Value(f13451(28.0, k_81705)), Value(6.0), ({ const Value t182588 = T5_81701; ({ const Value t182589[] = {G.CONC2_3282}; invoke(t182588, NM(255), SITE(120622), t182589, uint32_t(1)); }); })}; invoke(t182586, NM(107), SITE(120623), t182587, uint32_t(5)); }); });
(void)({ const Value t182590 = P15_81702; ({ const Value t182591[] = {listed({listed({Value(f13451((-11.0), k_81705)), Value(6.0)}), listed({Value(f13451((-13.0), k_81705)), Value(34.0), Value(f13451((-10.0), k_81705)), Value(52.0)}), listed({Value(f13451((-12.0), k_81705)), Value(66.0), Value(f13451((-7.0), k_81705)), Value(72.0)}), listed({Value(f13451((-5.0), k_81705)), Value(74.0), Value(f13451((-4.0), k_81705)), Value(76.0)}), listed({Value(f13451((-6.4), k_81705)), Value(82.0), Value(f13451((-4.0), k_81705)), Value(90.0)}), listed({Value(f13451(0.0, k_81705)), Value(97.0), Value(f13451(4.0, k_81705)), Value(90.0)}), listed({Value(f13451(6.4, k_81705)), Value(82.0), Value(f13451(4.0, k_81705)), Value(76.0)}), listed({Value(f13451(5.0, k_81705)), Value(74.0), Value(f13451(7.0, k_81705)), Value(72.0)}), listed({Value(f13451(12.0, k_81705)), Value(66.0), Value(f13451(10.0, k_81705)), Value(52.0)}), listed({Value(f13451(13.0, k_81705)), Value(34.0), Value(f13451(11.0, k_81705)), Value(6.0)})}), q2_81703}; invoke(t182590, NM(501), SITE(120624), t182591, uint32_t(2)); }); });
(void)({ const Value t182592 = P15_81702; ({ const Value t182593[] = {listed({listed({listed({Value(f13451((-7.0), k_81705)), Value(60.0)}), listed({Value(f13451((-3.0), k_81705)), Value(40.0)}), listed({Value(f13451((-4.0), k_81705)), Value(8.0)})}), listed({listed({Value(f13451(7.0, k_81705)), Value(60.0)}), listed({Value(f13451(3.0, k_81705)), Value(40.0)}), listed({Value(f13451(5.0, k_81705)), Value(8.0)})}), listed({listed({Value(f13451((-6.0), k_81705)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f13451(6.0, k_81705)), Value(66.0)})}), listed({listed({Value(f13451((-3.0), k_81705)), Value(82.0)}), listed({Value(f13451(3.0, k_81705)), Value(82.0)})})}), dk_81704, Value(1.0)}; invoke(t182592, NM(261), SITE(120625), t182593, uint32_t(3)); }); });
(void)({ const Value t182594 = P15_81702; ({ const Value t182595[] = {listed({listed({Value(f13451((-3.6), k_81705)), Value(85.0)}), listed({Value(f13451((-3.4), k_81705)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f13451(3.4, k_81705)), Value(79.4), Value(f13451(3.6, k_81705)), Value(85.0)}), listed({Value(f13451(2.6, k_81705)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f13451((-2.6), k_81705)), Value(89.6), Value(f13451((-3.6), k_81705)), Value(85.0)})}), ({ const Value t182596 = T5_81701; ({ const Value t182597[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t182596, NM(255), SITE(120626), t182597, uint32_t(1)); }); }), Value(false)}; invoke(t182594, NM(501), SITE(120627), t182595, uint32_t(3)); }); });
if (less(get(P15_81702, NM(250), SITE(120628)), Value(0.5), 1)) {
{
for (Walk t182598(listed({Value((-1.0)), Value(1.0)})); t182598.next();) { Value d_81708 = t182598.now();
(void)({ const Value t182599 = P15_81702; ({ const Value t182600[] = {listed({listed({Value((num(d_81708) * f13451(0.8, k_81705))), Value(85.2)}), listed({Value((num(d_81708) * f13451(1.7, k_81705))), Value(84.7), Value((num(d_81708) * f13451(2.6, k_81705))), Value(85.2)})}), null, dk_81704}; invoke(t182599, NM(501), SITE(120629), t182600, uint32_t(3)); }); });
}
(void)({ const Value t182601 = P15_81702; ({ const Value t182602[] = {listed({listed({Value(f13451((-0.9), k_81705)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f13451(0.9, k_81705)), Value(81.4)})}), null, dk_81704}; invoke(t182601, NM(501), SITE(120630), t182602, uint32_t(3)); }); });
(void)({ const Value t182603 = P15_81702; ({ const Value t182604[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f13451(0.3, k_81705)), Value(83.0)}), listed({Value(f13451((-0.3), k_81705)), Value(82.8)})})}), dk_81704, Value(0.8)}; invoke(t182603, NM(261), SITE(120631), t182604, uint32_t(3)); }); });
}
}
(void)({ const Value t182605 = P15_81702; ({ const Value t182606[] = {listed({listed({Value(f13451((-3.2), k_81705)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f13451(3.2, k_81705)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f13451((-3.2), k_81705)), Value(89.6)})}), dk_81704, Value(false)}; invoke(t182605, NM(501), SITE(120632), t182606, uint32_t(3)); }); });
(void)({ const Value t182607 = P15_81702; ({ const Value t182608[] = {listed({listed({Value(f13451((-3.0), k_81705)), Value(60.0)}), listed({Value(f13451((-1.4), k_81705)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f13451(1.4, k_81705)), Value(63.6), Value(f13451(3.0, k_81705)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f13451((-3.0), k_81705)), Value(60.0)})}), q2_81703}; invoke(t182607, NM(501), SITE(120633), t182608, uint32_t(2)); }); });
if (less(({ const Value t182609[] = {K_81699}; call(G.eve3_3159, undefined, t182609, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t182610[] = {K_81699, P15_81702, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3164, undefined, t182610, uint32_t(8)); });
}
return undefined;
}
// dam 99925
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value K_81709 = c[0]; Value i_81710 = c[1]; Value T5_81711 = c[2]; 
(void)({ const double t182611 = 0.9; set(get(K_81709, NM(154), SITE(120634)), NM(177), Value(t182611), SITE(120635)); t182611; });
Value P15_81712 = ({ const Value t182612[] = {K_81709, get(T5_81711, NM(108), SITE(120636)), add(get(T5_81711, NM(8), SITE(120637)), Value(1.0)), Value((num(get(T5_81711, NM(250), SITE(120638))) * 0.42)), get(T5_81711, NM(48), SITE(120639))}; call(G.pen6_3150, undefined, t182612, uint32_t(5)); }); Value q2_81713 = get(T5_81711, NM(255), SITE(120640));
(void)({ const Value t182613 = P15_81712; ({ const Value t182614[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t182615[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_81713, undefined, t182615, uint32_t(1)); })}; invoke(t182613, NM(260), SITE(120641), t182614, uint32_t(2)); }); });
(void)({ const Value t182616 = P15_81712; ({ const Value t182617[] = {({ const Value t182618 = global(NM(169), SITE(120642)); ({ const Value t182619[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13453, "", 2, {}, 2))}; invoke(t182618, NM(125), SITE(120643), t182619, uint32_t(2)); }); }), ({ const Value t182620[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_81713, undefined, t182620, uint32_t(1)); }), Value(0.8)}; invoke(t182616, NM(261), SITE(120644), t182617, uint32_t(3)); }); });
(void)({ const Value t182621 = P15_81712; ({ const Value t182622[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t182623[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_81713, undefined, t182623, uint32_t(1)); })}; invoke(t182621, NM(107), SITE(120645), t182622, uint32_t(5)); }); });
for (Walk t182624(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t182624.next();) { Value a2_81716 = t182624.now();
{
(void)({ const Value t182625 = P15_81712; ({ const Value t182626[] = {Value((num(a2_81716) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t182627[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_81713, undefined, t182627, uint32_t(1)); })}; invoke(t182625, NM(107), SITE(120646), t182626, uint32_t(5)); }); });
(void)({ const Value t182628 = P15_81712; ({ const Value t182629[] = {listed({listed({Value((num(a2_81716) - 5.0)), Value(60.0)}), listed({add(a2_81716, Value(5.0)), Value(60.0)}), listed({add(a2_81716, Value(7.0)), Value(0.0)}), listed({Value((num(a2_81716) - 7.0)), Value(0.0)})}), ({ const Value t182630 = K_81709; ({ const Value t182631[] = {({ const Value t182632 = K_81709; ({ const Value t182633[] = {get(i_81710, NM(133), SITE(120647)), ({ const Value t182634 = get(K_81709, NM(186), SITE(120648)); ({ const Value t182635[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t182634, NM(282), SITE(120649), t182635, uint32_t(1)); }); })}; invoke(t182632, NM(299), SITE(120650), t182633, uint32_t(2)); }); }), Value(0.8)}; invoke(t182630, NM(248), SITE(120651), t182631, uint32_t(2)); }); }), Value(false)}; invoke(t182628, NM(260), SITE(120652), t182629, uint32_t(3)); }); });
}
}
{ double e_81717 = 0.0;
for (; (e_81717 < 3.0); (e_81717 = (e_81717 + 1.0))) {
(void)({ const Value t182637 = P15_81712; ({ const Value t182638[] = {Value(((-23.0) + (e_81717 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t182639[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_81713, undefined, t182639, uint32_t(1)); })}; invoke(t182637, NM(107), SITE(120653), t182638, uint32_t(5)); }); });
} }
(void)({ const Value t182640[] = {K_81709, P15_81712, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_81710, NM(131), SITE(120654))}; call(G.steam_3208, undefined, t182640, uint32_t(8)); });
if (less(({ const Value t182641[] = {K_81709}; call(G.eve3_3159, undefined, t182641, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_81718 = 0.0;
for (; (e_81718 < 9.0); (e_81718 = (e_81718 + 1.0))) {
(void)({ const Value t182643 = T5_81711; ({ const Value t182644[] = {({ const Value t182645 = P15_81712; ({ const Value t182646[] = {Value(((-110.0) + (e_81718 * 27.0)))}; invoke(t182645, NM(108), SITE(120655), t182646, uint32_t(1)); }); }), ({ const Value t182647 = P15_81712; ({ const Value t182648[] = {Value(75.0)}; invoke(t182647, NM(256), SITE(120656), t182648, uint32_t(1)); }); }), Value(1.4)}; invoke(t182643, NM(219), SITE(120657), t182644, uint32_t(3)); }); });
} }
}
return undefined;
}
// roof 102063
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K_83147 = c[0]; Value i_83148 = c[1]; Value B13_83149 = c[2]; Value T5_83150 = c[3]; Value box10_83151 = c[4]; 
Value own9_83152 = ({ const Value t186757[] = {i_83148, T5_83150}; call(G.lark_3332, undefined, t186757, uint32_t(2)); }); Value P15_83153 = ({ const Value t186758[] = {K_83147, ({ const Value t186759 = B13_83149; ({ const Value t186760[] = {Value(0.0)}; invoke(t186759, NM(108), SITE(122898), t186760, uint32_t(1)); }); }), ({ const Value t186761 = B13_83149; ({ const Value t186762[] = {Value(0.0)}; invoke(t186761, NM(256), SITE(122899), t186762, uint32_t(1)); }); }), get(B13_83149, NM(250), SITE(122900)), get(T5_83150, NM(254), SITE(122901))}; call(G.pen6_3150, undefined, t186758, uint32_t(5)); }); Value F6_83154 = ({ const Value t186763[] = {Value(22.0)}; call(box10_83151, undefined, t186763, uint32_t(1)); }); double y_83155 = 4.9; const Value t186764 = K_83147; needObject(t186764); Value c2_83157 = get(t186764, NM(154), SITE(122902)); Value L3_83158 = get(t186764, NM(186), SITE(122903)); Value acc_83159 = f13668(get(T5_83150, NM(892), SITE(122904)), K_83147, T5_83150);
(void)({ const Value t186765 = c2_83157; invoke(t186765, NM(174), SITE(122905), nullptr, uint32_t(0)); });
(void)({ const Value t186766 = c2_83157; ({ const Value t186767[] = {({ const Value t186768 = B13_83149; ({ const Value t186769[] = {Value((-13.0))}; invoke(t186768, NM(108), SITE(122906), t186769, uint32_t(1)); }); }), ({ const Value t186770 = B13_83149; ({ const Value t186771[] = {Value(y_83155)}; invoke(t186770, NM(256), SITE(122907), t186771, uint32_t(1)); }); })}; invoke(t186766, NM(181), SITE(122908), t186767, uint32_t(2)); }); });
(void)({ const Value t186772 = c2_83157; ({ const Value t186773[] = {({ const Value t186774 = B13_83149; ({ const Value t186775[] = {Value(13.0)}; invoke(t186774, NM(108), SITE(122909), t186775, uint32_t(1)); }); }), ({ const Value t186776 = B13_83149; ({ const Value t186777[] = {Value(y_83155)}; invoke(t186776, NM(256), SITE(122910), t186777, uint32_t(1)); }); })}; invoke(t186772, NM(180), SITE(122911), t186773, uint32_t(2)); }); });
(void)({ const Value t186778 = c2_83157; ({ const Value t186779[] = {({ const Value t186780 = F6_83154; ({ const Value t186781[] = {Value(13.0)}; invoke(t186780, NM(108), SITE(122912), t186781, uint32_t(1)); }); }), ({ const Value t186782 = F6_83154; ({ const Value t186783[] = {Value(y_83155)}; invoke(t186782, NM(256), SITE(122913), t186783, uint32_t(1)); }); })}; invoke(t186778, NM(180), SITE(122914), t186779, uint32_t(2)); }); });
(void)({ const Value t186784 = c2_83157; ({ const Value t186785[] = {({ const Value t186786 = F6_83154; ({ const Value t186787[] = {Value((-13.0))}; invoke(t186786, NM(108), SITE(122915), t186787, uint32_t(1)); }); }), ({ const Value t186788 = F6_83154; ({ const Value t186789[] = {Value(y_83155)}; invoke(t186788, NM(256), SITE(122916), t186789, uint32_t(1)); }); })}; invoke(t186784, NM(180), SITE(122917), t186785, uint32_t(2)); }); });
(void)({ const Value t186790 = c2_83157; invoke(t186790, NM(179), SITE(122918), nullptr, uint32_t(0)); });
(void)({ const Value t186798 = ({ const Value t186791 = K_83147; ({ const Value t186792[] = {({ const Value t186793 = K_83147; ({ const Value t186794[] = {({ const Value t186795 = T5_83150; ({ const Value t186796[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t186795, NM(663), SITE(122919), t186796, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t186797[] = {K_83147}; call(G.eve3_3159, undefined, t186797, uint32_t(1)); }))))}; invoke(t186793, NM(249), SITE(122920), t186794, uint32_t(3)); }); })}; invoke(t186791, NM(248), SITE(122921), t186792, uint32_t(1)); }); }); set(c2_83157, NM(25), t186798, SITE(122922)); t186798; });
(void)({ const Value t186799 = c2_83157; invoke(t186799, NM(176), SITE(122923), nullptr, uint32_t(0)); });
(void)({ const Value t186800 = P15_83153; ({ const Value t186801[] = {Value((-13.4)), Value((y_83155 - 0.05)), Value(26.8), Value(1.1), f13668(listed({Value(240.0), Value(240.0), Value(236.0)}), K_83147, T5_83150)}; invoke(t186800, NM(107), SITE(122924), t186801, uint32_t(5)); }); });
(void)({ const Value t186802 = P15_83153; ({ const Value t186803[] = {Value((-13.4)), Value((y_83155 - 0.05)), Value(26.8), Value(0.34), acc_83159, Value(false)}; invoke(t186802, NM(107), SITE(122925), t186803, uint32_t(6)); }); });
if (truthy(own9_83152)) {
{
(void)({ const Value t186804 = P15_83153; ({ const Value t186805[] = {Value((-13.4)), Value((y_83155 + 0.29)), Value(26.8), Value(0.09), f13668(G.PERSIMMON_577, K_83147, T5_83150), Value(false)}; invoke(t186804, NM(107), SITE(122926), t186805, uint32_t(6)); }); });
(void)({ const Value t186806 = P15_83153; ({ const Value t186807[] = {Value((-3.0)), Value((y_83155 + 0.02)), Value(6.0), Value(0.98), acc_83159, Value(false)}; invoke(t186806, NM(107), SITE(122927), t186807, uint32_t(6)); }); });
(void)({ const Value t186808 = P15_83153; ({ const Value t186809[] = {TX(6580), Value(0.0), Value((y_83155 + 0.22)), Value(0.72), ({ const Value t186810 = K_83147; ({ const Value t186811[] = {(less(({ const Value t186814[] = {K_83147}; call(G.eve3_3159, undefined, t186814, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE24_3139 : ({ const Value t186812 = L3_83158; ({ const Value t186813[] = {G.WHITE24_3139}; invoke(t186812, NM(282), SITE(122928), t186813, uint32_t(1)); }); })), Value(0.98)}; invoke(t186810, NM(248), SITE(122929), t186811, uint32_t(2)); }); })}; invoke(t186808, NM(37), SITE(122930), t186809, uint32_t(5)); }); });
}
}
for (Walk t186815(({ Arr* t186817 = array(3); t186817->push(listed({Value((-8.0)), TX(8820), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t186817, (truthy(own9_83152) ? Value(array()) : listed({listed({Value(0.0), TX(8821), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t186817->push(listed({Value(8.0), TX(8822), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t186817}; })); t186815.next();) { const Value t186816 = listOf(t186815.now()); Value a2_83161 = element(t186816, 0.0); Value t_83162 = element(t186816, 1.0); Value q2_83163 = element(t186816, 2.0);
(void)({ const Value t186818 = P15_83153; ({ const Value t186819[] = {t_83162, a2_83161, Value((y_83155 + 0.42)), Value(0.46), ({ const Value t186820 = K_83147; ({ const Value t186821[] = {(less(({ const Value t186826[] = {K_83147}; call(G.eve3_3159, undefined, t186826, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t186822 = K_83147; ({ const Value t186823[] = {q2_83163, G.WHITE24_3139, Value(0.1)}; invoke(t186822, NM(249), SITE(122931), t186823, uint32_t(3)); }); }) : ({ const Value t186824 = L3_83158; ({ const Value t186825[] = {q2_83163}; invoke(t186824, NM(282), SITE(122932), t186825, uint32_t(1)); }); })), Value(0.96)}; invoke(t186820, NM(248), SITE(122933), t186821, uint32_t(2)); }); })}; invoke(t186818, NM(37), SITE(122934), t186819, uint32_t(5)); }); });
}
if (less(({ const Value t186827[] = {K_83147}; call(G.eve3_3159, undefined, t186827, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t186832 = ({ const Value t186828 = K_83147; ({ const Value t186829[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t186830[] = {({ const Value t186831[] = {K_83147}; call(G.eve3_3159, undefined, t186831, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t186830, uint32_t(3)); }))))}; invoke(t186828, NM(248), SITE(122935), t186829, uint32_t(2)); }); }); set(c2_83157, NM(25), t186832, SITE(122936)); t186832; });
{ double e_83164 = (-11.0);
for (; (e_83164 <= 11.0); (void)(e_83164 = (e_83164 + 3.2))) {
(void)({ const Value t186834 = c2_83157; ({ const Value t186835[] = {({ const Value t186836 = B13_83149; ({ const Value t186837[] = {Value(e_83164)}; invoke(t186836, NM(108), SITE(122937), t186837, uint32_t(1)); }); }), ({ const Value t186838 = B13_83149; ({ const Value t186839[] = {Value((y_83155 - 0.12))}; invoke(t186838, NM(256), SITE(122938), t186839, uint32_t(1)); }); }), Value((1.7 * num(get(B13_83149, NM(250), SITE(122939))))), Value(1.7)}; invoke(t186834, NM(44), SITE(122940), t186835, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 102461
Value w13712(const Call& c) { (void)c;     Value q2_83324 = c[0]; 
return Value(!equal(element(q2_83324, 0.0), TX(8823)));
}
// species 102825
Value w13720(const Call& c) { (void)c;     Value r_83332 = c[0]; 
return (less(r_83332, Value(0.4), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : (less(r_83332, Value(0.66), 0) ? listed({TX(2355), Value(5.0), Value(9.0)}) : (less(r_83332, Value(0.84), 0) ? listed({TX(2296), Value(6.0), Value(11.0)}) : listed({TX(8661), Value(8.0), Value(13.0)}))));
}
// mixc6 104364
Value w13821(const Call& c) { (void)c;     Value a2_83714 = c[0]; Value b_83715 = c[1]; Value t_83716 = c[2]; 
return listed({({ Value t187661 = element(a2_83714, 0.0); add(t187661, Value((({ Value t187660 = element(b_83715, 0.0); (num(t187660) - num(element(a2_83714, 0.0))); }) * num(t_83716)))); }), ({ Value t187663 = element(a2_83714, 1.0); add(t187663, Value((({ Value t187662 = element(b_83715, 1.0); (num(t187662) - num(element(a2_83714, 1.0))); }) * num(t_83716)))); }), ({ Value t187665 = element(a2_83714, 2.0); add(t187665, Value((({ Value t187664 = element(b_83715, 2.0); (num(t187664) - num(element(a2_83714, 2.0))); }) * num(t_83716)))); })});
}
// front4 105868
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value w_84567 = c[0]; Value X_84568 = c[1]; 
for (Walk t188907(({ const Value t188908[] = {w_84567, X_84568}; call(G.near10_3537, undefined, t188908, uint32_t(2)); })); t188907.next();) { Value t_84569 = t188907.now();
{
double e_84570 = ({ double t188909 = (num(X_84568) - num(get(t_84569, NM(77), SITE(124242)))); Jmin(t188909, (num(get(t_84569, NM(75), SITE(124243))) - num(X_84568))); });
if (((e_84570 < 0.0) && (e_84570 >= ((-G.RUN2_3529) - 0.01)))) {
return Value(e_84570);
}
}
}
return null;
}
// up 108047
Value w14092(const Call& c) { (void)c;      
return TX(8865);
}
// function 109806
Value w14194(const Call& c) { (void)c;     Value a2_85986 = c[0]; Value b_85987 = c[1]; 
return Value(({ const double t192249 = ({ Value t192247 = element(b_85987, 0.0); (num(t192247) - num(element(a2_85986, 0.0))); }); truthy(t192249) ? t192249 : ({ Value t192248 = element(b_85987, 1.0); (num(t192248) - num(element(a2_85986, 1.0))); }); }));
}
// fogAt 109850
Value w14200(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_86008 = c[0]; Value day17_86009 = c[1]; 
return ({ const Value t192260[] = {({ const Value t192261[] = {element(G.FOG_3674, kind3_86008), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3670, undefined, t192261, uint32_t(3)); }), element(G.FOG_3674, kind3_86008), day17_86009}; call(G.mixc10_3670, undefined, t192260, uint32_t(3)); });
}
// function 110496
Value w14346(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_86799 = c.fn->held_()[0]; const Value flat11_86800 = c.fn->held_()[1]; const Value X2_86798 = c.fn->held_()[2];  Value K_86802 = c[0]; 
(void)({ const Value t193447 = get(get(K_86802, NM(186), SITE(126751)), NM(218), SITE(126752)); set(self, NM(218), t193447, SITE(126753)); t193447; });
(void)f3336(({ Obj* t193448 = object(2); copyInto(t193448, K_86802); t193448->put(NM(144), ({ Obj* t193449 = object(2); copyInto(t193449, get(K_86802, NM(144), SITE(126754))); t193449->put(NM(40), Value(function(w14347, "height", 0, {g_86799}, 2))); Value{t193449}; })); Value{t193448}; }), flat11_86800, X2_86798, 50.0);
return undefined;
}
// at15 110516
Value f14352(Value p_86824, Value o2_86825, Value y_86826, Value pt_86814) { 
return ({ const Value t193499[] = {p_86824, o2_86825, Value((num(y_86826) - num(get(p_86824, NM(215), SITE(126780)))))}; call(pt_86814, undefined, t193499, uint32_t(3)); });
}
Value w14352(const Call& c) { (void)c; const Value pt_86814 = c.fn->held_()[0]; return Value(f14352(c[0], c[1], c[2], pt_86814)); }
// flies 112151
bool f14518(Value s2_87572) { 
while (truthy(s2_87572)) {
{
if (truthy(get(s2_87572, NM(1779), SITE(127722)))) {
return true;
}
(void)(s2_87572 = get(s2_87572, NM(900), SITE(127723)));
}
}
return false;
}
// lights 112460
Value w14537(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7048;
}
// left_ 114652
Value w14640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87932 = c[0]; Value z_87933 = c[1]; 
Value h4_87934 = ({ const Value t195517 = self; ({ const Value t195518[] = {X_87932, z_87933, Value((-1.0)), (truthy(({ const bool t195530 = (less(z_87933, Value(57.0), 1) && less(z_87933, Value(83.0), 0)); !t195530 ? Value(t195530) : ({ const Value t195529[] = {get(self, NM(4), SITE(128410)), X_87932}; call(G.ditch_3848, undefined, t195529, uint32_t(2)); }); })) ? Value(({ Value t195526 = ({ const Value t195519 = self; ({ const Value t195520[] = {X_87932, z_87933}; invoke(t195519, NM(3236), SITE(128408), t195520, uint32_t(2)); }); }); Jmin(num(t195526), ({ Value t195525 = ({ const Value t195521[] = {self, X_87932}; call(G.levelOf_3849, undefined, t195521, uint32_t(2)); }); (num(t195525) - ({ double t195524 = (0.9 * num(({ const Value t195522[] = {z_87933, Value(57.0), Value(63.0)}; call(G.ease_227, undefined, t195522, uint32_t(3)); }))); (t195524 * (1.0 - num(({ const Value t195523[] = {z_87933, Value(74.0), Value(83.0)}; call(G.ease_227, undefined, t195523, uint32_t(3)); })))); })); })); })) : ({ const Value t195527 = self; ({ const Value t195528[] = {X_87932, z_87933}; invoke(t195527, NM(3236), SITE(128409), t195528, uint32_t(2)); }); }))}; invoke(t195517, NM(900), SITE(128411), t195518, uint32_t(4)); }); });
return ((less(z_87933, Value(30.0), 1) && less(z_87933, Value(340.0), 0)) ? ({ Value t195534 = get(self, NM(4), SITE(128412)); double t195535 = (num(z_87933) - num(({ const Value t195531[] = {({ const Value t195532 = get(self, NM(4), SITE(128413)); ({ const Value t195533[] = {X_87932}; invoke(t195532, NM(141), SITE(128414), t195533, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t195531, uint32_t(1)); }))); f4009(t195534, X_87932, Value(t195535), (less(z_87933, Value(230.0), 0) ? f3993(get(self, NM(4), SITE(128415)), X_87932, z_87933, h4_87934) : h4_87934), Value((-1.0))); }) : h4_87934);
}
// right 114681
Value w14647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87951 = c[0]; Value z_87952 = c[1]; 
Value h4_87953 = ({ const Value t195585 = self; ({ const Value t195586[] = {X_87951, z_87952}; invoke(t195585, NM(3239), SITE(128454), t195586, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(128456)), NM(117), SITE(128457))) ? ({ const Value t195587 = self; ({ const Value t195588[] = {X_87951, Value((num(z_87952) - 45.0)), h4_87953}; invoke(t195587, NM(3235), SITE(128455), t195588, uint32_t(3)); }); }) : h4_87953);
}
// cut3 115298
Value f14739(Value q2_88550, Value r_88551, Value p_88552, double u_88541, double w0_88540, Value at15_88378, Value side7_88416, Value oy_88356) { Globals& G = *now_; 
Value h4_88553 = ({ const Value t196897[] = {get(q2_88550, NM(197), SITE(129606)), get(r_88551, NM(197), SITE(129607)), Value(u_88541)}; call(G.mix3_225, undefined, t196897, uint32_t(3)); });
return ({ Obj* t196898 = object(4); copyInto(t196898, q2_88550); t196898->put(NM(232), Value(w0_88540)); t196898->put(NM(197), h4_88553); t196898->put(NM(236), f14715(p_88552, Value((num(side7_88416) * num(add((less(side7_88416, Value(0.0), 0) ? get(p_88552, NM(1688), SITE(129608)) : get(p_88552, NM(1689), SITE(129609))), Value(w0_88540))))), h4_88553, oy_88356)); Value{t196898}; });
}
// open11 115430
Value f14768(Value p_88641, Value off3_88382) { 
return ({ const Value t196940 = off3_88382; ({ const Value t196941[] = {Value(function(w14769, "", 1, {p_88641}, 2))}; invoke(t196940, NM(55), SITE(129664), t196941, uint32_t(1)); }); });
}
// function 119012
Value w15087(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90368 = c.fn->held_()[0]; const Value P15_90366 = c.fn->held_()[1];   
for (Walk t200732((equal(Value(kindOf(k_90368)), TX(104)) ? ({ const Value t200734 = element(G.LIV_3955, k_90368); truthy(t200734) ? t200734 : Value(array()); }) : k_90368)); t200732.next();) { const Value t200733 = listOf(t200732.now()); Value a2_90369 = element(t200733, 0.0); Value b_90370 = element(t200733, 1.0); Value col_90371 = element(t200733, 2.0);
(void)({ const Value t200735 = P15_90366; ({ const Value t200736[] = {({ const Value t200737[] = {Value((-110.0)), a2_90369, Value(110.0), b_90370}; call(G.bx_3923, undefined, t200737, uint32_t(4)); }), col_90371}; invoke(t200735, NM(196), SITE(133127), t200736, uint32_t(2)); }); });
}
return undefined;
}
// back 121197
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90745 = c[0]; 
(void)({ const Value t202993 = P15_90745; ({ const Value t202994[] = {({ const Value t202995[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3923, undefined, t202995, uint32_t(5)); }), Value(1.2), TX(2550), Value(0.8)}; invoke(t202993, NM(198), SITE(133768), t202994, uint32_t(4)); }); });
(void)f4893(P15_90745, 126.0, 146.0, MISSING);
Value f3_90746 = ({ const Value t202996[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3925, undefined, t202996, uint32_t(5)); });
(void)({ const Value t202997 = P15_90745; ({ const Value t202998[] = {f3_90746, TX(2577)}; invoke(t202997, NM(196), SITE(133769), t202998, uint32_t(2)); }); });
(void)({ const Value t202999 = P15_90745; ({ const Value t203000[] = {f3_90746, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202999, NM(251), SITE(133770), t203000, uint32_t(4)); }); });
(void)({ const Value t203001 = P15_90745; ({ const Value t203002[] = {f3_90746, Value(0.7), TX(1477), Value(0.7)}; invoke(t203001, NM(198), SITE(133771), t203002, uint32_t(4)); }); });
(void)({ const Value t203003 = P15_90745; ({ const Value t203004[] = {({ const Value t203005[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3923, undefined, t203005, uint32_t(5)); }), TX(2576)}; invoke(t203003, NM(196), SITE(133772), t203004, uint32_t(2)); }); });
(void)({ const Value t203006 = P15_90745; ({ const Value t203007[] = {({ const Value t203008[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3924, undefined, t203008, uint32_t(4)); }), TX(2576)}; invoke(t203006, NM(196), SITE(133773), t203007, uint32_t(2)); }); });
(void)({ const Value t203009 = P15_90745; ({ const Value t203010[] = {({ const Value t203011[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3924, undefined, t203011, uint32_t(4)); }), Value(0.8), TX(1477), Value(0.7)}; invoke(t203009, NM(198), SITE(133774), t203010, uint32_t(4)); }); });
(void)({ const Value t203012 = P15_90745; ({ const Value t203013[] = {({ const Value t203014[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3923, undefined, t203014, uint32_t(5)); }), TX(2555)}; invoke(t203012, NM(196), SITE(133775), t203013, uint32_t(2)); }); });
(void)({ const Value t203015 = P15_90745; ({ const Value t203016[] = {({ const Value t203017[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3923, undefined, t203017, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t203015, NM(196), SITE(133776), t203016, uint32_t(2)); }); });
(void)({ const Value t203018 = P15_90745; ({ const Value t203019[] = {({ const Value t203020[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3922, undefined, t203020, uint32_t(3)); }), TX(45)}; invoke(t203018, NM(196), SITE(133777), t203019, uint32_t(2)); }); });
(void)({ const Value t203021 = P15_90745; ({ const Value t203022[] = {({ const Value t203023[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3922, undefined, t203023, uint32_t(3)); }), TX(1628)}; invoke(t203021, NM(196), SITE(133778), t203022, uint32_t(2)); }); });
(void)f4892(P15_90745, 104.0, made(SHAPE(2115), {Value((-45.0))}));
return undefined;
}
// vanback 121708
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90862 = c[0]; 
(void)({ const Value t203530 = P15_90862; ({ const Value t203531[] = {({ const Value t203532[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3923, undefined, t203532, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t203530, NM(196), SITE(133939), t203531, uint32_t(3)); }); });
(void)({ const Value t203533 = P15_90862; ({ const Value t203534[] = {({ const Value t203535[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3923, undefined, t203535, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t203533, NM(196), SITE(133940), t203534, uint32_t(3)); }); });
(void)({ const Value t203536[] = {P15_90862, ({ const Value t203537[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t203537, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3966, undefined, t203536, uint32_t(5)); });
(void)({ const Value t203538[] = {P15_90862, ({ const Value t203539[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3925, undefined, t203539, uint32_t(5)); }), Value(function(w15297, "", 0, {P15_90862}, 2))}; call(G.inside10_3930, undefined, t203538, uint32_t(3)); });
(void)({ const Value t203540 = P15_90862; ({ const Value t203541[] = {({ const Value t203542[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3923, undefined, t203542, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t203540, NM(198), SITE(133941), t203541, uint32_t(4)); }); });
Value d_90863 = ({ const Value t203543[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3925, undefined, t203543, uint32_t(5)); });
(void)({ const Value t203544 = P15_90862; ({ const Value t203545[] = {d_90863, TX(1470), Value(0.5)}; invoke(t203544, NM(196), SITE(133942), t203545, uint32_t(3)); }); });
(void)({ const Value t203546 = P15_90862; ({ const Value t203547[] = {d_90863, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t203546, NM(251), SITE(133943), t203547, uint32_t(4)); }); });
(void)({ const Value t203548 = P15_90862; ({ const Value t203549[] = {d_90863, Value(0.5), TX(2550), Value(0.6)}; invoke(t203548, NM(198), SITE(133944), t203549, uint32_t(4)); }); });
(void)({ const Value t203550[] = {P15_90862, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9077), Value(false), Value(2.4)}; call(G.lam_7076, undefined, t203550, uint32_t(5)); });
(void)({ const Value t203551 = P15_90862; ({ const Value t203552[] = {({ const Value t203553[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3922, undefined, t203553, uint32_t(3)); }), TX(45)}; invoke(t203551, NM(121), SITE(133945), t203552, uint32_t(2)); }); });
(void)({ const Value t203554[] = {P15_90862, Value(67.0)}; call(G.plate5_7080, undefined, t203554, uint32_t(2)); });
(void)({ const Value t203555 = P15_90862; ({ const Value t203556[] = {TX(1475), ({ const Value t203557[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3923, undefined, t203557, uint32_t(5)); })}; invoke(t203555, NM(272), SITE(133946), t203556, uint32_t(2)); }); });
(void)({ const Value t203558[] = {P15_90862, Value(98.0), Value(238.0)}; call(G.tops_4002, undefined, t203558, uint32_t(3)); });
(void)({ const Value t203559 = P15_90862; ({ const Value t203560[] = {TX(9138), Value(3.0), TX(1628), Value(1.0)}; invoke(t203559, NM(1855), SITE(133947), t203560, uint32_t(4)); }); });
(void)({ const Value t203561 = P15_90862; ({ const Value t203562[] = {TX(9139), Value(0.7), TX(1477), Value(0.5)}; invoke(t203561, NM(1855), SITE(133948), t203562, uint32_t(4)); }); });
return undefined;
}
// nose 121833
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90889 = c[0]; 
(void)({ const Value t203693 = P15_90889; ({ const Value t203694[] = {({ const Value t203695[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3923, undefined, t203695, uint32_t(5)); }), TX(1648)}; invoke(t203693, NM(121), SITE(133987), t203694, uint32_t(2)); }); });
(void)({ const Value t203696[] = {P15_90889, Value(60.0), Value(60.0)}; call(G.drawbar_4019, undefined, t203696, uint32_t(3)); });
return undefined;
}
// back 121952
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90905 = c[0]; 
(void)({ const Value t203835[] = {P15_90905, ({ const Value t203836[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t203836, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3966, undefined, t203835, uint32_t(5)); });
(void)({ const Value t203837[] = {P15_90905, ({ const Value t203838[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3925, undefined, t203838, uint32_t(5)); }), Value(function(w15316, "", 0, {P15_90905}, 2))}; call(G.inside10_3930, undefined, t203837, uint32_t(3)); });
(void)({ const Value t203839[] = {P15_90905, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3986, undefined, t203839, uint32_t(6)); });
(void)({ const Value t203840 = P15_90905; ({ const Value t203841[] = {({ const Value t203842[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3923, undefined, t203842, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t203840, NM(198), SITE(134036), t203841, uint32_t(4)); }); });
(void)({ const Value t203843[] = {P15_90905, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9158), Value(true), Value(3.0)}; call(G.lam_7076, undefined, t203843, uint32_t(5)); });
(void)({ const Value t203844[] = {P15_90905, Value(36.0), Value(66.0), TX(1499), Value(126.0), Value(121.0)}; call(G.bump2_7079, undefined, t203844, uint32_t(6)); });
(void)({ const Value t203845 = P15_90905; ({ const Value t203846[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t203845, NM(600), SITE(134037), t203846, uint32_t(4)); }); });
(void)({ const Value t203847 = P15_90905; ({ const Value t203848[] = {TX(1475), ({ const Value t203849[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3923, undefined, t203849, uint32_t(5)); })}; invoke(t203847, NM(272), SITE(134038), t203848, uint32_t(2)); }); });
for (Walk t203850(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t203850.next();) { Value x_90906 = t203850.now();
(void)({ const Value t203851 = P15_90905; ({ const Value t203852[] = {({ const Value t203853[] = {Value((num(x_90906) - 4.0)), Value(349.0), add(x_90906, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3923, undefined, t203853, uint32_t(5)); }), TX(45)}; invoke(t203851, NM(196), SITE(134039), t203852, uint32_t(2)); }); });
}
(void)({ const Value t203854[] = {P15_90905, Value(108.0), Value(340.0)}; call(G.tops_4002, undefined, t203854, uint32_t(3)); });
(void)({ const Value t203855[] = {P15_90905, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2594)}; call(G.rungs_3967, undefined, t203855, uint32_t(7)); });
(void)({ const Value t203856[] = {P15_90905, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3938, undefined, t203856, uint32_t(4)); });
(void)({ const Value t203857 = P15_90905; ({ const Value t203858[] = {({ const Value t203859[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3923, undefined, t203859, uint32_t(5)); }), TX(8930)}; invoke(t203857, NM(121), SITE(134040), t203858, uint32_t(2)); }); });
(void)({ const Value t203860 = P15_90905; ({ const Value t203861[] = {({ const Value t203862[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3923, undefined, t203862, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t203860, NM(196), SITE(134041), t203861, uint32_t(3)); }); });
return undefined;
}
// nose 123162
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91144 = c[0]; 
(void)({ Value t205350 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4875(P15_91144, t205350, TX(12), made(SHAPE(701), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_91145 = ({ const Value t205351[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3925, undefined, t205351, uint32_t(5)); });
(void)({ const Value t205352 = P15_91144; ({ const Value t205353[] = {d_91145, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t205352, NM(196), SITE(134535), t205353, uint32_t(2)); }); });
(void)({ const Value t205354[] = {P15_91144, TX(202), ({ const Value t205355[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3923, undefined, t205355, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205354, uint32_t(3)); });
(void)({ const Value t205356[] = {P15_91144, TX(1905), ({ const Value t205357[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3923, undefined, t205357, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205356, uint32_t(3)); });
(void)({ const Value t205358[] = {P15_91144, ({ const Value t205359[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3923, undefined, t205359, uint32_t(4)); }), Value(function(w15400, "", 0, {P15_91144}, 2))}; call(G.inside10_3930, undefined, t205358, uint32_t(3)); });
(void)({ const Value t205360 = P15_91144; ({ const Value t205361[] = {({ const Value t205362[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3923, undefined, t205362, uint32_t(5)); }), TX(2607)}; invoke(t205360, NM(196), SITE(134536), t205361, uint32_t(2)); }); });
for (Walk t205363(listed({Value(58.0)})); t205363.next();) { Value x_91146 = t205363.now();
(void)({ const Value t205364 = P15_91144; ({ const Value t205365[] = {glue({TX(1694), x_91146, TX(9152), add(x_91146, Value(18.0)), TX(9257)}), Value(5.0), TX(2577), Value(1.0)}; invoke(t205364, NM(1855), SITE(134537), t205365, uint32_t(4)); }); });
}
(void)f4909(P15_91144);
return undefined;
}
// dash 124637
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91493 = c[0]; 
(void)({ const Value t208077 = P15_91493; ({ const Value t208078[] = {({ const Value t208079[] = {TX(9816)}; call(G.s_4052, undefined, t208079, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t208077, NM(196), SITE(135455), t208078, uint32_t(2)); }); });
(void)({ const Value t208080 = P15_91493; ({ const Value t208081[] = {({ const Value t208082[] = {TX(9817)}; call(G.s_4052, undefined, t208082, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t208080, NM(251), SITE(135456), t208081, uint32_t(4)); }); });
Value H6_91494 = ({ const Value t208083[] = {TX(9818)}; call(G.s_4052, undefined, t208083, uint32_t(1)); });
(void)({ const Value t208084 = P15_91493; ({ const Value t208085[] = {H6_91494, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208084, NM(196), SITE(135457), t208085, uint32_t(2)); }); });
(void)({ const Value t208086 = P15_91493; ({ const Value t208087[] = {H6_91494, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t208086, NM(251), SITE(135458), t208087, uint32_t(4)); }); });
Value I2_91495 = ({ const Value t208088[] = {TX(9819)}; call(G.s_4052, undefined, t208088, uint32_t(1)); });
(void)({ const Value t208089 = P15_91493; ({ const Value t208090[] = {I2_91495, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t208089, NM(196), SITE(135459), t208090, uint32_t(2)); }); });
(void)({ const Value t208091 = P15_91493; ({ const Value t208092[] = {I2_91495, Value(0.4), TX(1477), Value(0.8)}; invoke(t208091, NM(198), SITE(135460), t208092, uint32_t(4)); }); });
(void)({ const Value t208093 = P15_91493; ({ const Value t208094[] = {({ const Value t208095[] = {TX(9820)}; call(G.s_4052, undefined, t208095, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t208093, NM(196), SITE(135461), t208094, uint32_t(3)); }); });
(void)({ const Value t208096 = P15_91493; ({ const Value t208097[] = {({ const Value t208098[] = {TX(9821)}; call(G.s_4052, undefined, t208098, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t208096, NM(196), SITE(135462), t208097, uint32_t(3)); }); });
(void)({ const Value t208099 = P15_91493; ({ const Value t208100[] = {({ const Value t208101[] = {TX(9822)}; call(G.s_4052, undefined, t208101, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t208099, NM(196), SITE(135463), t208100, uint32_t(2)); }); });
(void)({ const Value t208102 = P15_91493; ({ const Value t208103[] = {({ const Value t208104[] = {TX(9823)}; call(G.s_4052, undefined, t208104, uint32_t(1)); }), TX(1477)}; invoke(t208102, NM(196), SITE(135464), t208103, uint32_t(2)); }); });
{ double i_91496 = 0.0;
for (; (i_91496 < 5.0); (i_91496 = (i_91496 + 1.0))) {
(void)({ const Value t208106 = P15_91493; ({ const Value t208107[] = {({ const Value t208108[] = {Value(((-46.6) + (i_91496 * 1.5))), Value(((-23.4) + (i_91496 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_4056, undefined, t208108, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t208106, NM(196), SITE(135465), t208107, uint32_t(3)); }); });
} }
(void)({ const Value t208109 = P15_91493; ({ const Value t208110[] = {({ const Value t208111[] = {TX(9824)}; call(G.s_4052, undefined, t208111, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t208109, NM(196), SITE(135466), t208110, uint32_t(2)); }); });
(void)({ const Value t208112 = P15_91493; ({ const Value t208113[] = {({ const Value t208114[] = {TX(9825)}; call(G.s_4052, undefined, t208114, uint32_t(1)); }), TX(1477)}; invoke(t208112, NM(196), SITE(135467), t208113, uint32_t(2)); }); });
(void)({ const Value t208115 = P15_91493; ({ const Value t208116[] = {({ const Value t208117[] = {TX(9826)}; call(G.s_4052, undefined, t208117, uint32_t(1)); }), TX(1477)}; invoke(t208115, NM(196), SITE(135468), t208116, uint32_t(2)); }); });
for (Walk t208118(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t208118.next();) { const Value t208119 = listOf(t208118.now()); Value x_91497 = element(t208119, 0.0); Value y_91498 = element(t208119, 1.0); Value q2_91499 = element(t208119, 2.0);
{
(void)({ const Value t208120 = P15_91493; ({ const Value t208121[] = {({ const Value t208122[] = {x_91497, y_91498, Value(7.1)}; call(G.ring4_4055, undefined, t208122, uint32_t(3)); }), TX(1477)}; invoke(t208120, NM(196), SITE(135469), t208121, uint32_t(2)); }); });
(void)({ const Value t208123 = P15_91493; ({ const Value t208124[] = {({ const Value t208125[] = {x_91497, y_91498, Value(6.8)}; call(G.ring4_4055, undefined, t208125, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t208123, NM(198), SITE(135470), t208124, uint32_t(4)); }); });
(void)({ const Value t208126 = P15_91493; ({ const Value t208127[] = {({ const Value t208128[] = {x_91497, y_91498, Value(4.1)}; call(G.ring4_4055, undefined, t208128, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t208126, NM(198), SITE(135471), t208127, uint32_t(4)); }); });
{ double i_91500 = 0.0;
for (; (i_91500 < 3.0); (i_91500 = (i_91500 + 1.0))) {
{
Value v_91501 = add(q2_91499, Value((i_91500 * 2.094)));
(void)({ const Value t208130 = P15_91493; ({ const Value t208131[] = {glue({TX(1694), x_91497, TX(1), y_91498, TX(2547), add(x_91497, Value((std::cos(num(v_91501)) * 6.4))), TX(1), add(y_91498, Value((std::sin(num(v_91501)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t208130, NM(198), SITE(135472), t208131, uint32_t(4)); }); });
}
} }
(void)({ const Value t208132 = P15_91493; ({ const Value t208133[] = {({ const Value t208134[] = {x_91497, y_91498, Value(1.7)}; call(G.ring4_4055, undefined, t208134, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t208132, NM(196), SITE(135473), t208133, uint32_t(2)); }); });
}
}
{ double i_91502 = 0.0;
for (; (i_91502 < 4.0); (i_91502 = (i_91502 + 1.0))) {
(void)({ const Value t208136 = P15_91493; ({ const Value t208137[] = {({ const Value t208138[] = {Value(((-61.6) + (i_91502 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_4056, undefined, t208138, uint32_t(5)); }), TX(1477)}; invoke(t208136, NM(196), SITE(135474), t208137, uint32_t(2)); }); });
} }
(void)({ const Value t208139 = P15_91493; ({ const Value t208140[] = {({ const Value t208141[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_4056, undefined, t208141, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208139, NM(198), SITE(135475), t208140, uint32_t(4)); }); });
for (Walk t208142(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t208142.next();) { const Value t208143 = listOf(t208142.now()); Value x_91503 = element(t208143, 0.0); Value y_91504 = element(t208143, 1.0);
{
(void)({ const Value t208144 = P15_91493; ({ const Value t208145[] = {({ const Value t208146[] = {x_91503, y_91504, Value(4.0)}; call(G.ring4_4055, undefined, t208146, uint32_t(3)); }), TX(1477)}; invoke(t208144, NM(196), SITE(135476), t208145, uint32_t(2)); }); });
(void)({ const Value t208147 = P15_91493; ({ const Value t208148[] = {({ const Value t208149[] = {x_91503, y_91504, Value(3.7)}; call(G.ring4_4055, undefined, t208149, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t208147, NM(198), SITE(135477), t208148, uint32_t(4)); }); });
}
}
(void)({ const Value t208150 = P15_91493; ({ const Value t208151[] = {({ const Value t208152[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_4056, undefined, t208152, uint32_t(5)); }), TX(1477)}; invoke(t208150, NM(196), SITE(135478), t208151, uint32_t(2)); }); });
(void)({ const Value t208153 = P15_91493; ({ const Value t208154[] = {({ const Value t208155[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4055, undefined, t208155, uint32_t(3)); }), TX(1477)}; invoke(t208153, NM(196), SITE(135479), t208154, uint32_t(2)); }); });
(void)({ const Value t208156 = P15_91493; ({ const Value t208157[] = {({ const Value t208158[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4055, undefined, t208158, uint32_t(3)); }), TX(1477)}; invoke(t208156, NM(196), SITE(135480), t208157, uint32_t(2)); }); });
(void)({ const Value t208159 = P15_91493; ({ const Value t208160[] = {({ const Value t208161[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4055, undefined, t208161, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t208159, NM(198), SITE(135481), t208160, uint32_t(4)); }); });
(void)({ const Value t208162 = P15_91493; ({ const Value t208163[] = {({ const Value t208164[] = {TX(9827)}; call(G.s_4052, undefined, t208164, uint32_t(1)); }), TX(1477)}; invoke(t208162, NM(196), SITE(135482), t208163, uint32_t(2)); }); });
{ double q2_91505 = 0.0;
for (; (q2_91505 < 4.0); (q2_91505 = (q2_91505 + 1.0))) {
(void)({ const Value t208166 = P15_91493; ({ const Value t208167[] = {glue({TX(1694), Value(((-78.6) - (q2_91505 * 0.5))), TX(1), Value(((-30.4) - (q2_91505 * 1.9))), TX(2547), Value(((-83.8) - (q2_91505 * 0.1))), TX(1), Value(((-30.9) - (q2_91505 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t208166, NM(198), SITE(135483), t208167, uint32_t(4)); }); });
} }
(void)({ const Value t208168 = P15_91493; ({ const Value t208169[] = {({ const Value t208170[] = {TX(9828)}; call(G.s_4052, undefined, t208170, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.8)}; invoke(t208168, NM(198), SITE(135484), t208169, uint32_t(4)); }); });
(void)({ const Value t208171 = P15_91493; ({ const Value t208172[] = {({ const Value t208173[] = {TX(9829)}; call(G.s_4052, undefined, t208173, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t208171, NM(198), SITE(135485), t208172, uint32_t(4)); }); });
(void)({ const Value t208174 = P15_91493; ({ const Value t208175[] = {({ const Value t208176[] = {TX(9830)}; call(G.s_4052, undefined, t208176, uint32_t(1)); }), TX(1477)}; invoke(t208174, NM(196), SITE(135486), t208175, uint32_t(2)); }); });
(void)({ const Value t208177 = P15_91493; ({ const Value t208178[] = {({ const Value t208179[] = {TX(9831)}; call(G.s_4052, undefined, t208179, uint32_t(1)); }), TX(1477)}; invoke(t208177, NM(196), SITE(135487), t208178, uint32_t(2)); }); });
(void)({ const Value t208180 = P15_91493; ({ const Value t208181[] = {({ const Value t208182[] = {TX(9832)}; call(G.s_4052, undefined, t208182, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208180, NM(196), SITE(135488), t208181, uint32_t(2)); }); });
return undefined;
}
// bonnet 125531
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91719 = c[0]; 
Value d_91720 = ({ const Value t209863[] = {TX(10132)}; call(G.s_4052, undefined, t209863, uint32_t(1)); });
(void)({ const Value t209864 = P15_91719; ({ const Value t209865[] = {d_91720}; invoke(t209864, NM(196), SITE(136089), t209865, uint32_t(1)); }); });
(void)({ const Value t209866 = P15_91719; ({ const Value t209867[] = {d_91720, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t209866, NM(251), SITE(136090), t209867, uint32_t(4)); }); });
(void)({ const Value t209868 = P15_91719; ({ const Value t209869[] = {({ const Value t209870[] = {TX(10133)}; call(G.s_4052, undefined, t209870, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209868, NM(198), SITE(136091), t209869, uint32_t(4)); }); });
(void)({ const Value t209871 = P15_91719; ({ const Value t209872[] = {({ const Value t209873[] = {TX(10134)}; call(G.s_4052, undefined, t209873, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209871, NM(198), SITE(136092), t209872, uint32_t(4)); }); });
(void)({ const Value t209874 = P15_91719; ({ const Value t209875[] = {({ const Value t209876[] = {TX(10135)}; call(G.s_4052, undefined, t209876, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209874, NM(198), SITE(136093), t209875, uint32_t(4)); }); });
(void)({ const Value t209877 = P15_91719; ({ const Value t209878[] = {({ const Value t209879[] = {TX(10136)}; call(G.s_4052, undefined, t209879, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209877, NM(198), SITE(136094), t209878, uint32_t(4)); }); });
return undefined;
}
// dash 126005
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91966 = c[0]; 
(void)({ const Value t210764 = P15_91966; ({ const Value t210765[] = {({ const Value t210766[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_4082, undefined, t210766, uint32_t(5)); }), TX(1477)}; invoke(t210764, NM(196), SITE(136393), t210765, uint32_t(2)); }); });
(void)({ const Value t210767 = P15_91966; ({ const Value t210768[] = {({ const Value t210769[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_4082, undefined, t210769, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t210767, NM(251), SITE(136394), t210768, uint32_t(4)); }); });
(void)({ const Value t210770 = P15_91966; ({ const Value t210771[] = {({ const Value t210772[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_4082, undefined, t210772, uint32_t(4)); }), TX(1477)}; invoke(t210770, NM(196), SITE(136395), t210771, uint32_t(2)); }); });
Value C6_91967 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_91968 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_91969 = ({ const Value t210773[] = {TX(10269)}; call(G.shut_4079, undefined, t210773, uint32_t(1)); });
(void)({ const Value t210774 = P15_91966; ({ const Value t210775[] = {d_91969, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t210774, NM(196), SITE(136396), t210775, uint32_t(2)); }); });
(void)({ const Value t210776 = P15_91966; ({ const Value t210777[] = {d_91969, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t210776, NM(251), SITE(136397), t210777, uint32_t(4)); }); });
for (Walk t210778(listed({Value(18.0), Value(48.0)})); t210778.next();) { Value x_91975 = t210778.now();
{
(void)({ const Value t210779 = P15_91966; ({ const Value t210780[] = {({ const Value t210781[] = {x_91975, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_4082, undefined, t210781, uint32_t(5)); }), TX(1477)}; invoke(t210779, NM(196), SITE(136398), t210780, uint32_t(2)); }); });
(void)({ const Value t210782 = P15_91966; ({ const Value t210783[] = {glue({TX(1694), add(x_91975, Value(1.0)), TX(10270)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210782, NM(198), SITE(136399), t210783, uint32_t(4)); }); });
}
}
Value F6_91970 = ({ const Value t210784[] = {TX(10271)}; call(G.shut_4079, undefined, t210784, uint32_t(1)); });
(void)({ const Value t210785 = P15_91966; ({ const Value t210786[] = {F6_91970, C6_91967}; invoke(t210785, NM(196), SITE(136400), t210786, uint32_t(2)); }); });
(void)({ const Value t210787 = P15_91966; ({ const Value t210788[] = {F6_91970, Value((-46.0)), Value((-28.0)), K_91968}; invoke(t210787, NM(251), SITE(136401), t210788, uint32_t(4)); }); });
Value G17_91971 = ({ const Value t210789[] = {TX(10272)}; call(G.shut_4079, undefined, t210789, uint32_t(1)); });
(void)({ const Value t210790 = P15_91966; ({ const Value t210791[] = {G17_91971, C6_91967}; invoke(t210790, NM(196), SITE(136402), t210791, uint32_t(2)); }); });
(void)({ const Value t210792 = P15_91966; ({ const Value t210793[] = {G17_91971, Value((-46.0)), Value((-27.0)), K_91968}; invoke(t210792, NM(251), SITE(136403), t210793, uint32_t(4)); }); });
(void)({ const Value t210794 = P15_91966; ({ const Value t210795[] = {({ const Value t210796[] = {TX(10273)}; call(G.run4_4080, undefined, t210796, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t210794, NM(198), SITE(136404), t210795, uint32_t(4)); }); });
(void)({ const Value t210797 = P15_91966; ({ const Value t210798[] = {({ const Value t210799[] = {TX(10274)}; call(G.run4_4080, undefined, t210799, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t210797, NM(198), SITE(136405), t210798, uint32_t(4)); }); });
{ double x_91976 = 66.0;
for (; (x_91976 < 150.0); (void)(x_91976 = (x_91976 + 3.2))) {
(void)({ const Value t210801 = P15_91966; ({ const Value t210802[] = {glue({TX(1694), Value(x_91976), TX(10275)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t210801, NM(198), SITE(136406), t210802, uint32_t(4)); }); });
} }
(void)({ const Value t210803 = P15_91966; ({ const Value t210804[] = {({ const Value t210805[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_4081, undefined, t210805, uint32_t(3)); }), TX(1477)}; invoke(t210803, NM(196), SITE(136407), t210804, uint32_t(2)); }); });
(void)({ const Value t210806 = P15_91966; ({ const Value t210807[] = {({ const Value t210808[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_4081, undefined, t210808, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t210806, NM(198), SITE(136408), t210807, uint32_t(4)); }); });
for (Walk t210809(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t210809.next();) { Value y_91977 = t210809.now();
(void)({ const Value t210810 = P15_91966; ({ const Value t210811[] = {glue({TX(9445), y_91977, TX(10276)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t210810, NM(198), SITE(136409), t210811, uint32_t(4)); }); });
}
(void)({ const Value t210812 = P15_91966; ({ const Value t210813[] = {({ const Value t210814[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_4081, undefined, t210814, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t210812, NM(251), SITE(136410), t210813, uint32_t(4)); }); });
(void)({ const Value t210815 = P15_91966; ({ const Value t210816[] = {({ const Value t210817[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_4081, undefined, t210817, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t210815, NM(198), SITE(136411), t210816, uint32_t(4)); }); });
(void)({ const Value t210818 = P15_91966; ({ const Value t210819[] = {({ const Value t210820[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_4082, undefined, t210820, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t210818, NM(196), SITE(136412), t210819, uint32_t(2)); }); });
(void)({ const Value t210821 = P15_91966; ({ const Value t210822[] = {({ const Value t210823[] = {TX(10277)}; call(G.shut_4079, undefined, t210823, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t210821, NM(251), SITE(136413), t210822, uint32_t(4)); }); });
(void)({ const Value t210824 = P15_91966; ({ const Value t210825[] = {({ const Value t210826[] = {TX(10278)}; call(G.run4_4080, undefined, t210826, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t210824, NM(198), SITE(136414), t210825, uint32_t(4)); }); });
(void)({ const Value t210827 = P15_91966; ({ const Value t210828[] = {({ const Value t210829[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_4081, undefined, t210829, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t210827, NM(196), SITE(136415), t210828, uint32_t(2)); }); });
(void)({ const Value t210830 = P15_91966; ({ const Value t210831[] = {({ const Value t210832[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_4081, undefined, t210832, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t210830, NM(198), SITE(136416), t210831, uint32_t(4)); }); });
Value N8_91972 = ({ const Value t210833[] = {TX(10279)}; call(G.shut_4079, undefined, t210833, uint32_t(1)); });
(void)({ const Value t210834 = P15_91966; ({ const Value t210835[] = {N8_91972, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t210834, NM(196), SITE(136417), t210835, uint32_t(2)); }); });
(void)({ const Value t210836 = P15_91966; ({ const Value t210837[] = {N8_91972, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t210836, NM(198), SITE(136418), t210837, uint32_t(4)); }); });
(void)({ const Value t210838 = P15_91966; ({ const Value t210839[] = {({ const Value t210840[] = {TX(10280)}; call(G.shut_4079, undefined, t210840, uint32_t(1)); }), TX(1477)}; invoke(t210838, NM(196), SITE(136419), t210839, uint32_t(2)); }); });
for (Walk t210841(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t210841.next();) { const Value t210842 = listOf(t210841.now()); Value a2_91978 = element(t210842, 0.0); Value b_91979 = element(t210842, 1.0);
{ double y_91980 = (-26.9);
for (; (y_91980 > (-30.4)); (void)(y_91980 = (y_91980 - 1.1))) {
{ Value x_91981 = a2_91978;
for (; less(x_91981, b_91979, 0); (void)(x_91981 = add(x_91981, Value(1.3)))) {
(void)({ const Value t210845 = P15_91966; ({ const Value t210846[] = {({ const Value t210847[] = {({ Value t210848 = x_91981; add(t210848, Value((truthy(Jmod(Jround((y_91980 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_91980), Value(0.5)}; call(G.ov2_4081, undefined, t210847, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t210845, NM(198), SITE(136420), t210846, uint32_t(4)); }); });
} }
} }
}
Value L3_91973 = ({ const Value t210849[] = {TX(10281)}; call(G.shut_4079, undefined, t210849, uint32_t(1)); });
(void)({ const Value t210850 = P15_91966; ({ const Value t210851[] = {L3_91973, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210850, NM(196), SITE(136421), t210851, uint32_t(2)); }); });
(void)({ const Value t210852 = P15_91966; ({ const Value t210853[] = {L3_91973, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t210852, NM(198), SITE(136422), t210853, uint32_t(4)); }); });
{ double i_91982 = 0.0;
for (; (i_91982 < 9.0); (i_91982 = (i_91982 + 1.0))) {
{
double a2_91983 = (M_PI * (0.12 + (0.095 * i_91982)));
(void)({ const Value t210855 = P15_91966; ({ const Value t210856[] = {({ const Value t210857[] = {({ const Value t210858[] = {Value((37.7 - (std::cos(a2_91983) * 9.0)))}; call(G.R_4073, undefined, t210858, uint32_t(1)); }), ({ const Value t210859[] = {Value(((-33.0) + (std::sin(a2_91983) * 7.6)))}; call(G.R_4073, undefined, t210859, uint32_t(1)); }), Value(0.42)}; call(G.ov2_4081, undefined, t210857, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t210855, NM(196), SITE(136423), t210856, uint32_t(2)); }); });
}
} }
(void)({ const Value t210860 = P15_91966; ({ const Value t210861[] = {({ const Value t210862[] = {TX(10282)}; call(G.shut_4079, undefined, t210862, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t210860, NM(196), SITE(136424), t210861, uint32_t(2)); }); });
(void)({ const Value t210863 = P15_91966; ({ const Value t210864[] = {({ const Value t210865[] = {TX(10282)}; call(G.shut_4079, undefined, t210865, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t210863, NM(251), SITE(136425), t210864, uint32_t(4)); }); });
for (Walk t210866(({ const Value t210868 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t210868, NM(51), SITE(136426), nullptr, uint32_t(0)); })); t210866.next();) { const Value t210867 = listOf(t210866.now()); Value i_91984 = element(t210867, 0.0); Value x_91985 = element(t210867, 1.0);
{
(void)({ const Value t210869 = P15_91966; ({ const Value t210870[] = {({ const Value t210871[] = {x_91985, Value((-41.0)), Value(2.1)}; call(G.ov2_4081, undefined, t210871, uint32_t(3)); }), TX(1477)}; invoke(t210869, NM(196), SITE(136427), t210870, uint32_t(2)); }); });
(void)({ const Value t210872 = P15_91966; ({ const Value t210873[] = {({ const Value t210874[] = {x_91985, Value((-41.0)), Value(1.9)}; call(G.ov2_4081, undefined, t210874, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.95)}; invoke(t210872, NM(198), SITE(136428), t210873, uint32_t(4)); }); });
if (equal(i_91984, Value(1.0))) {
(void)({ const Value t210875 = P15_91966; ({ const Value t210876[] = {({ const Value t210877[] = {x_91985, Value((-41.0)), Value(1.1)}; call(G.ov2_4081, undefined, t210877, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t210875, NM(196), SITE(136429), t210876, uint32_t(2)); }); });
} else {
(void)({ const Value t210878 = P15_91966; ({ const Value t210879[] = {glue({TX(1694), Value((num(x_91985) - 0.9)), TX(10283)}), Value(0.4), TX(2594), Value(0.8)}; invoke(t210878, NM(198), SITE(136430), t210879, uint32_t(4)); }); });
}
}
}
Value B13_91974 = ({ const Value t210880[] = {TX(10284)}; call(G.shut_4079, undefined, t210880, uint32_t(1)); });
(void)({ const Value t210881 = P15_91966; ({ const Value t210882[] = {B13_91974, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210881, NM(196), SITE(136431), t210882, uint32_t(2)); }); });
(void)({ const Value t210883 = P15_91966; ({ const Value t210884[] = {B13_91974, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t210883, NM(198), SITE(136432), t210884, uint32_t(4)); }); });
for (Walk t210885(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t210885.next();) { const Value t210886 = listOf(t210885.now()); Value x_91986 = element(t210886, 0.0); Value y_91987 = element(t210886, 1.0); Value r_91988 = element(t210886, 2.0);
{
(void)({ const Value t210887 = P15_91966; ({ const Value t210888[] = {({ const Value t210889[] = {x_91986, y_91987, r_91988}; call(G.ov2_4081, undefined, t210889, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t210887, NM(196), SITE(136433), t210888, uint32_t(2)); }); });
(void)({ const Value t210890 = P15_91966; ({ const Value t210891[] = {({ const Value t210892[] = {x_91986, y_91987, r_91988}; call(G.ov2_4081, undefined, t210892, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t210890, NM(198), SITE(136434), t210891, uint32_t(4)); }); });
(void)({ const Value t210893 = P15_91966; ({ const Value t210894[] = {glue({TX(1694), x_91986, TX(1), Value((num(y_91987) - (num(r_91988) * 0.7))), TX(2552), Value((num(r_91988) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t210893, NM(198), SITE(136435), t210894, uint32_t(4)); }); });
}
}
(void)({ const Value t210895 = P15_91966; ({ const Value t210896[] = {({ const Value t210897[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_4082, undefined, t210897, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t210895, NM(196), SITE(136436), t210896, uint32_t(2)); }); });
(void)({ const Value t210898 = P15_91966; ({ const Value t210899[] = {({ const Value t210900[] = {TX(10285)}; call(G.shut_4079, undefined, t210900, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t210898, NM(251), SITE(136437), t210899, uint32_t(4)); }); });
(void)({ const Value t210901 = P15_91966; ({ const Value t210902[] = {({ const Value t210903[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_4082, undefined, t210903, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t210901, NM(196), SITE(136438), t210902, uint32_t(2)); }); });
(void)({ const Value t210904 = P15_91966; ({ const Value t210905[] = {({ const Value t210906[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_4082, undefined, t210906, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t210904, NM(196), SITE(136439), t210905, uint32_t(2)); }); });
(void)({ const Value t210907 = P15_91966; ({ const Value t210908[] = {({ const Value t210909[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_4082, undefined, t210909, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4100}; invoke(t210907, NM(1854), SITE(136440), t210908, uint32_t(4)); }); });
(void)({ const Value t210910 = P15_91966; ({ const Value t210911[] = {({ const Value t210912[] = {TX(10286)}; call(G.shut_4079, undefined, t210912, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4100}; invoke(t210910, NM(1854), SITE(136441), t210911, uint32_t(4)); }); });
return undefined;
}
// draw 127572
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92229 = c[0]; 
(void)({ const Value t214102 = P15_92229; ({ const Value t214103[] = {TX(10899), Value(1.0), TX(1476), Value(1.0)}; invoke(t214102, NM(1855), SITE(137492), t214103, uint32_t(4)); }); });
(void)({ const Value t214104 = P15_92229; ({ const Value t214105[] = {({ const Value t214106[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_4081, undefined, t214106, uint32_t(4)); }), TX(1476)}; invoke(t214104, NM(121), SITE(137493), t214105, uint32_t(2)); }); });
(void)({ const Value t214107 = P15_92229; ({ const Value t214108[] = {({ const Value t214109[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_4081, undefined, t214109, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t214107, NM(582), SITE(137494), t214108, uint32_t(4)); }); });
(void)({ const Value t214110 = P15_92229; ({ const Value t214111[] = {({ const Value t214112[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_4081, undefined, t214112, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t214110, NM(1855), SITE(137495), t214111, uint32_t(4)); }); });
(void)({ const Value t214113[] = {P15_92229, ({ const Value t214114[] = {TX(10900)}; call(G.run4_4080, undefined, t214114, uint32_t(1)); }), Value(2.8), TX(1476), Value(0.7)}; call(G.tube6_4103, undefined, t214113, uint32_t(5)); });
(void)({ const Value t214115[] = {P15_92229, ({ const Value t214116[] = {TX(10901)}; call(G.run4_4080, undefined, t214116, uint32_t(1)); }), Value(1.1), TX(1476), Value(0.5)}; call(G.tube6_4103, undefined, t214115, uint32_t(5)); });
(void)({ const Value t214117 = P15_92229; ({ const Value t214118[] = {({ const Value t214119[] = {TX(10902)}; call(G.shut_4079, undefined, t214119, uint32_t(1)); }), TX(1476)}; invoke(t214117, NM(121), SITE(137496), t214118, uint32_t(2)); }); });
(void)({ const Value t214120 = P15_92229; ({ const Value t214121[] = {({ const Value t214122[] = {TX(10902)}; call(G.shut_4079, undefined, t214122, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t214120, NM(1855), SITE(137497), t214121, uint32_t(4)); }); });
(void)({ const Value t214123[] = {P15_92229, TX(10903), Value(5.4), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214123, uint32_t(5)); });
(void)({ const Value t214124[] = {P15_92229, TX(10904), Value(5.6), TX(1476), Value(0.5)}; call(G.tube6_4103, undefined, t214124, uint32_t(5)); });
return undefined;
}
// bonnet 127997
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92302 = c[0]; 
Value f3_92303 = ({ const Value t214888[] = {TX(11049)}; call(G.half2_4077, undefined, t214888, uint32_t(1)); });
(void)({ const Value t214889 = P15_92302; ({ const Value t214890[] = {f3_92303, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t214889, NM(196), SITE(137753), t214890, uint32_t(2)); }); });
(void)({ const Value t214891 = P15_92302; ({ const Value t214892[] = {f3_92303, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t214891, NM(251), SITE(137754), t214892, uint32_t(4)); }); });
(void)({ const Value t214893 = P15_92302; ({ const Value t214894[] = {({ const Value t214895[] = {TX(11050)}; call(G.arch2_4078, undefined, t214895, uint32_t(1)); }), Value(1.0), TX(1499), Value(1.0)}; invoke(t214893, NM(198), SITE(137755), t214894, uint32_t(4)); }); });
(void)({ const Value t214896 = P15_92302; ({ const Value t214897[] = {({ const Value t214898[] = {TX(11051)}; call(G.arch2_4078, undefined, t214898, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t214896, NM(198), SITE(137756), t214897, uint32_t(4)); }); });
return undefined;
}
// draw 128609
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92481 = c[0]; 
Value o_92482 = ({ const Value t215831[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t215831, uint32_t(3)); });
(void)({ const Value t215832 = P15_92481; ({ const Value t215833[] = {o_92482, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t215832, NM(198), SITE(138130), t215833, uint32_t(4)); }); });
(void)({ const Value t215834 = P15_92481; ({ const Value t215835[] = {({ const Value t215836[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4130, undefined, t215836, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t215834, NM(198), SITE(138131), t215835, uint32_t(4)); }); });
Value H6_92483 = TX(11250);
(void)({ const Value t215837 = P15_92481; ({ const Value t215838[] = {H6_92483, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t215837, NM(196), SITE(138132), t215838, uint32_t(2)); }); });
(void)({ const Value t215839 = P15_92481; ({ const Value t215840[] = {H6_92483, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t215839, NM(251), SITE(138133), t215840, uint32_t(4)); }); });
(void)({ const Value t215841 = P15_92481; ({ const Value t215842[] = {H6_92483, Value(0.4), TX(1477), Value(0.7)}; invoke(t215841, NM(198), SITE(138134), t215842, uint32_t(4)); }); });
(void)({ const Value t215843 = P15_92481; ({ const Value t215844[] = {TX(11251), Value(0.4), TX(1477), Value(0.6)}; invoke(t215843, NM(198), SITE(138135), t215844, uint32_t(4)); }); });
(void)({ const Value t215845 = P15_92481; ({ const Value t215846[] = {({ const Value t215847[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4130, undefined, t215847, uint32_t(3)); }), TX(2594), Value(0.8)}; invoke(t215845, NM(196), SITE(138136), t215846, uint32_t(3)); }); });
(void)({ const Value t215848 = P15_92481; ({ const Value t215849[] = {({ const Value t215850[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4130, undefined, t215850, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t215848, NM(196), SITE(138137), t215849, uint32_t(2)); }); });
return undefined;
}
// rear 129264
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92611 = c[0]; 
Value D10_92612 = ({ const Value t216952[] = {G.B11_4152}; call(G.sym_4128, undefined, t216952, uint32_t(1)); });
(void)({ const Value t216953 = P15_92611; ({ const Value t216954[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t216953, NM(568), SITE(138573), t216954, uint32_t(3)); }); });
(void)({ const Value t216955[] = {P15_92611, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4134, undefined, t216955, uint32_t(4)); });
(void)({ const Value t216956 = P15_92611; ({ const Value t216957[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t216956, NM(772), SITE(138574), t216957, uint32_t(3)); }); });
(void)({ const Value t216958 = P15_92611; ({ const Value t216959[] = {D10_92612}; invoke(t216958, NM(196), SITE(138575), t216959, uint32_t(1)); }); });
(void)({ const Value t216960[] = {P15_92611, D10_92612, Value(84.5), Value(26.0), Value(126.8)}; call(G.round12_4132, undefined, t216960, uint32_t(5)); });
(void)({ const Value t216961[] = {P15_92611, D10_92612, Value(52.0), Value(57.0), Value(60.0), TX(1409), Value(0.5)}; call(G.band5_4133, undefined, t216961, uint32_t(7)); });
(void)({ const Value t216962[] = {P15_92611, D10_92612, Value(30.0), Value(38.0), Value(46.0), TX(1470), Value(0.3)}; call(G.band5_4133, undefined, t216962, uint32_t(7)); });
Value W9_92613 = TX(11498);
(void)({ const Value t216963[] = {P15_92611, W9_92613, TX(11499), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_4135, undefined, t216963, uint32_t(6)); });
(void)({ const Value t216964 = P15_92611; ({ const Value t216965[] = {W9_92613, Value(0.5), TX(2550), Value(0.7)}; invoke(t216964, NM(198), SITE(138576), t216965, uint32_t(4)); }); });
(void)({ const Value t216966 = P15_92611; ({ const Value t216967[] = {({ const Value t216968[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4130, undefined, t216968, uint32_t(4)); }), TX(1477)}; invoke(t216966, NM(196), SITE(138577), t216967, uint32_t(2)); }); });
(void)({ const Value t216969 = P15_92611; ({ const Value t216970[] = {TX(11500), Value(1.2), TX(1477), Value(1.0)}; invoke(t216969, NM(198), SITE(138578), t216970, uint32_t(4)); }); });
(void)({ const Value t216971 = P15_92611; ({ const Value t216972[] = {TX(11501), Value(0.8), TX(1477), Value(1.0)}; invoke(t216971, NM(198), SITE(138579), t216972, uint32_t(4)); }); });
(void)({ const Value t216973 = P15_92611; ({ const Value t216974[] = {TX(11502), Value(0.5), TX(1470), Value(0.5)}; invoke(t216973, NM(1855), SITE(138580), t216974, uint32_t(4)); }); });
(void)({ const Value t216975 = P15_92611; ({ const Value t216976[] = {TX(11503), Value(0.5), TX(2550), Value(0.8)}; invoke(t216975, NM(1855), SITE(138581), t216976, uint32_t(4)); }); });
(void)({ const Value t216977 = P15_92611; ({ const Value t216978[] = {TX(11504), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216977, NM(1856), SITE(138582), t216978, uint32_t(4)); }); });
(void)({ const Value t216979 = P15_92611; ({ const Value t216980[] = {({ const Value t216981[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_4131, undefined, t216981, uint32_t(5)); }), TX(1477)}; invoke(t216979, NM(196), SITE(138583), t216980, uint32_t(2)); }); });
(void)({ const Value t216982 = P15_92611; ({ const Value t216983[] = {TX(1475), ({ const Value t216984[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_4131, undefined, t216984, uint32_t(5)); })}; invoke(t216982, NM(272), SITE(138584), t216983, uint32_t(2)); }); });
(void)({ const Value t216985 = P15_92611; ({ const Value t216986[] = {({ const Value t216987[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4130, undefined, t216987, uint32_t(3)); }), TX(1477)}; invoke(t216985, NM(196), SITE(138585), t216986, uint32_t(2)); }); });
(void)({ const Value t216988 = P15_92611; ({ const Value t216989[] = {({ const Value t216990[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4130, undefined, t216990, uint32_t(3)); }), TX(2594), Value(0.7)}; invoke(t216988, NM(196), SITE(138586), t216989, uint32_t(3)); }); });
Value T5_92614 = ({ const Value t216991[] = {TX(11505)}; call(G.sym_4128, undefined, t216991, uint32_t(1)); });
(void)({ const Value t216992 = P15_92611; ({ const Value t216993[] = {T5_92614, TX(1477)}; invoke(t216992, NM(196), SITE(138587), t216993, uint32_t(2)); }); });
(void)({ const Value t216994 = P15_92611; ({ const Value t216995[] = {T5_92614, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2577), Value(0.1)}), listed({Value(0.8), TX(2577), Value(0.12)}), listed({Value(1.0), TX(2577), Value(0.5)})})}; invoke(t216994, NM(251), SITE(138588), t216995, uint32_t(4)); }); });
(void)({ const Value t216996 = P15_92611; ({ const Value t216997[] = {T5_92614, Value(0.5), TX(2550), Value(0.8)}; invoke(t216996, NM(198), SITE(138589), t216997, uint32_t(4)); }); });
(void)({ const Value t216998 = P15_92611; ({ const Value t216999[] = {({ const Value t217000[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4131, undefined, t217000, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t216998, NM(196), SITE(138590), t216999, uint32_t(2)); }); });
(void)({ const Value t217001 = P15_92611; ({ const Value t217002[] = {({ const Value t217003[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4131, undefined, t217003, uint32_t(5)); }), Value(0.5), TX(2577), Value(0.5)}; invoke(t217001, NM(198), SITE(138591), t217002, uint32_t(4)); }); });
(void)({ const Value t217004 = P15_92611; ({ const Value t217005[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t217004, NM(600), SITE(138592), t217005, uint32_t(4)); }); });
(void)({ const Value t217006 = P15_92611; ({ const Value t217007[] = {TX(46), TX(11506), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t217006, NM(272), SITE(138593), t217007, uint32_t(3)); }); });
(void)({ const Value t217008 = P15_92611; ({ const Value t217009[] = {TX(46), TX(11507), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t217008, NM(272), SITE(138594), t217009, uint32_t(3)); }); });
(void)({ const Value t217010 = P15_92611; ({ const Value t217011[] = {TX(1905), TX(11508), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t217010, NM(272), SITE(138595), t217011, uint32_t(3)); }); });
(void)({ const Value t217012 = P15_92611; ({ const Value t217013[] = {TX(2569), TX(11509), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t217012, NM(272), SITE(138596), t217013, uint32_t(3)); }); });
(void)({ const Value t217014 = P15_92611; ({ const Value t217015[] = {TX(11510), Value(0.5), TX(2594), Value(0.7)}; invoke(t217014, NM(1855), SITE(138597), t217015, uint32_t(4)); }); });
for (Walk t217016(listed({Value(71.6), Value(73.5), Value(75.4)})); t217016.next();) { Value y_92616 = t217016.now();
(void)({ const Value t217017 = P15_92611; ({ const Value t217018[] = {glue({TX(11511), y_92616, TX(2547), Value((less(y_92616, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_92616}), Value(0.22), TX(8930), Value(0.55)}; invoke(t217017, NM(1855), SITE(138598), t217018, uint32_t(4)); }); });
}
{ double x_92617 = 35.0;
for (; (x_92617 < 74.0); (void)(x_92617 = (x_92617 + 2.2))) {
(void)({ const Value t217020 = P15_92611; ({ const Value t217021[] = {glue({TX(1694), Value(x_92617), TX(11512)}), Value(0.2), TX(2550), Value(0.28)}; invoke(t217020, NM(1855), SITE(138599), t217021, uint32_t(4)); }); });
} }
(void)({ const Value t217022 = P15_92611; ({ const Value t217023[] = {TX(11513), Value(0.45), TX(2550), Value(0.55)}; invoke(t217022, NM(198), SITE(138600), t217023, uint32_t(4)); }); });
Value S37_92615 = TX(11514);
(void)({ const Value t217024 = P15_92611; ({ const Value t217025[] = {S37_92615, TX(2555)}; invoke(t217024, NM(196), SITE(138601), t217025, uint32_t(2)); }); });
(void)({ const Value t217026 = P15_92611; ({ const Value t217027[] = {S37_92615, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t217026, NM(251), SITE(138602), t217027, uint32_t(4)); }); });
(void)({ const Value t217028 = P15_92611; ({ const Value t217029[] = {TX(11515), Value(0.5), TX(1477), Value(0.8)}; invoke(t217028, NM(198), SITE(138603), t217029, uint32_t(4)); }); });
(void)({ const Value t217030 = P15_92611; ({ const Value t217031[] = {TX(11516), Value(0.5), TX(1477), Value(0.8)}; invoke(t217030, NM(198), SITE(138604), t217031, uint32_t(4)); }); });
(void)({ const Value t217032 = P15_92611; ({ const Value t217033[] = {S37_92615, Value(0.4), TX(2550), Value(0.7)}; invoke(t217032, NM(198), SITE(138605), t217033, uint32_t(4)); }); });
return undefined;
}
// pane7 129642
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92756 = c[0]; Value frame5_92757 = c[1]; Value glass3_92758 = c[2]; Value y02_92759 = c[3]; Value y12_92760 = c[4]; Value seats2_92761 = c[5]; 
(void)({ const Value t217613 = P15_92756; ({ const Value t217614[] = {frame5_92757, TX(1477)}; invoke(t217613, NM(196), SITE(138846), t217614, uint32_t(2)); }); });
(void)({ const Value t217615 = P15_92756; ({ const Value t217616[] = {glass3_92758, y02_92759, y12_92760, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t217615, NM(251), SITE(138847), t217616, uint32_t(4)); }); });
for (Walk t217617(({ const Value t217619 = seats2_92761; truthy(t217619) ? t217619 : Value(array()); })); t217617.next();) { const Value t217618 = listOf(t217617.now()); Value x_92762 = element(t217618, 0.0); Value y_92763 = element(t217618, 1.0); Value w_92764 = element(t217618, 2.0); Value h4_92765 = element(t217618, 3.0);
(void)({ const Value t217620 = P15_92756; ({ const Value t217621[] = {({ const Value t217622[] = {x_92762, y_92763, w_92764, h4_92765, Value(3.0)}; call(G.rr_4162, undefined, t217622, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t217620, NM(121), SITE(138848), t217621, uint32_t(3)); }); });
}
return undefined;
}
// side4 129649
Value w15702(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92772 = c[0]; Value d_92773 = c[1]; Value x02_92774 = c[2]; Value x12_92775 = c[3]; Value stops2_92776 = c[4]; 
(void)({ const Value t217629 = P15_92772; ({ const Value t217630[] = {d_92773, x02_92774, x12_92775, stops2_92776}; invoke(t217629, NM(1854), SITE(138854), t217630, uint32_t(4)); }); });
(void)({ const Value t217631 = P15_92772; ({ const Value t217632[] = {({ const Value t217633[] = {d_92773}; call(G.mir_4167, undefined, t217633, uint32_t(1)); }), Value((-num(x02_92774))), Value((-num(x12_92775))), stops2_92776}; invoke(t217631, NM(1854), SITE(138855), t217632, uint32_t(4)); }); });
return undefined;
}
// glassRound 129662
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92783 = c[0]; Value x_92784 = c[1]; Value y_92785 = c[2]; Value r_92786 = c[3]; Value kind3_92787 = c[4]; Value t217647 = c[5]; if (t217647.undef()) t217647 = TX(1476); Value ring7_92788 = t217647; 
(void)({ const Value t217648 = P15_92783; ({ const Value t217649[] = {({ const Value t217650[] = {x_92784, y_92785, Value((num(r_92786) * 1.2))}; call(G.el_4163, undefined, t217650, uint32_t(3)); }), TX(1477)}; invoke(t217648, NM(121), SITE(138864), t217649, uint32_t(2)); }); });
(void)({ const Value t217651 = P15_92783; ({ const Value t217652[] = {({ const Value t217653[] = {x_92784, y_92785, Value((num(r_92786) * 1.12))}; call(G.el_4163, undefined, t217653, uint32_t(3)); }), ring7_92788}; invoke(t217651, NM(121), SITE(138865), t217652, uint32_t(2)); }); });
(void)({ const Value t217654 = P15_92783; ({ const Value t217655[] = {({ const Value t217656[] = {x_92784, y_92785, Value((num(r_92786) * 1.12))}; call(G.el_4163, undefined, t217656, uint32_t(3)); }), Value((num(y_92785) - num(r_92786))), add(y_92785, r_92786), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.6), ring7_92788, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t217654, NM(1856), SITE(138866), t217655, uint32_t(4)); }); });
if (truthy(kind3_92787)) {
(void)({ const Value t217657 = P15_92783; ({ const Value t217658[] = {kind3_92787, ({ const Value t217659[] = {x_92784, y_92785, r_92786}; call(G.el_4163, undefined, t217659, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t217657, NM(272), SITE(138867), t217658, uint32_t(3)); }); });
} else {
(void)({ const Value t217660 = P15_92783; ({ const Value t217661[] = {({ const Value t217662[] = {x_92784, y_92785, r_92786}; call(G.el_4163, undefined, t217662, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t217660, NM(121), SITE(138868), t217661, uint32_t(2)); }); });
}
if (truthy(({ const Value t217664 = kind3_92787; !truthy(t217664) ? t217664 : ({ const Value t217663[] = {P15_92783, kind3_92787}; call(G.on2_4166, undefined, t217663, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t217665 = P15_92783; ({ const Value t217666[] = {({ const Value t217667[] = {x_92784, y_92785, r_92786}; call(G.el_4163, undefined, t217667, uint32_t(3)); }), Value((num(y_92785) - num(r_92786))), add(y_92785, r_92786), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t217665, NM(1856), SITE(138869), t217666, uint32_t(4)); }); });
(void)({ const Value t217668 = P15_92783; ({ const Value t217669[] = {({ const Value t217670[] = {x_92784, Value((num(y_92785) - (num(r_92786) * 0.06))), Value((num(r_92786) * 0.42))}; call(G.el_4163, undefined, t217670, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t217668, NM(121), SITE(138870), t217669, uint32_t(3)); }); });
(void)({ const Value t217671 = P15_92783; ({ const Value t217672[] = {({ const Value t217673[] = {x_92784, y_92785, Value((num(r_92786) * 0.17))}; call(G.el_4163, undefined, t217673, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t217671, NM(121), SITE(138871), t217672, uint32_t(3)); }); });
{ double i_92789 = (-3.0);
for (; (i_92789 < 4.0); (i_92789 = (i_92789 + 1.0))) {
{
double h4_92790 = ((num(r_92786) * std::sqrt((1.0 - Jpow((i_92789 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t217675 = P15_92783; ({ const Value t217676[] = {glue({TX(1694), add(x_92784, Value(((i_92789 * num(r_92786)) / 4.0))), TX(1), Value((num(y_92785) - h4_92790)), TX(2547), add(x_92784, Value(((i_92789 * num(r_92786)) / 4.0))), TX(1), add(y_92785, Value(h4_92790))}), Value((num(r_92786) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t217675, NM(1855), SITE(138872), t217676, uint32_t(4)); }); });
}
} }
(void)({ const Value t217677 = P15_92783; ({ const Value t217678[] = {glue({TX(1694), Value((num(x_92784) - (num(r_92786) * 0.72))), TX(1), add(y_92785, Value((num(r_92786) * 0.2))), TX(8934), Value((num(x_92784) - (num(r_92786) * 0.5))), TX(1), add(y_92785, Value((num(r_92786) * 0.74))), TX(220), add(x_92784, Value((num(r_92786) * 0.1))), TX(1), add(y_92785, Value((num(r_92786) * 0.82))), TX(8934), Value((num(x_92784) - (num(r_92786) * 0.3))), TX(1), add(y_92785, Value((num(r_92786) * 0.5))), TX(220), Value((num(x_92784) - (num(r_92786) * 0.72))), TX(1), add(y_92785, Value((num(r_92786) * 0.2))), TX(2548)}), TX(1628), Value(0.5)}; invoke(t217677, NM(121), SITE(138873), t217678, uint32_t(3)); }); });
return undefined;
}
// draw 133399
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93731 = c[0]; 
Value c2_93732 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_93733 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t224170[] = {P15_93731, Value(4.0), Value(25.0)}; call(G.stalks_4091, undefined, t224170, uint32_t(3)); });
for (Walk t224171(listed({Value((-1.0)), Value(1.0)})); t224171.next();) { Value k_93735 = t224171.now();
{
(void)({ const Value t224172[] = {P15_93731, listed({listed({Value((num(k_93735) * 4.0)), Value(0.4)}), listed({Value((num(k_93735) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_93732}; call(G.spoke2_4089, undefined, t224172, uint32_t(5)); });
(void)({ const Value t224173[] = {P15_93731, listed({listed({Value((num(k_93735) * 3.0)), Value((-3.0))}), listed({Value((num(k_93735) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_93732}; call(G.spoke2_4089, undefined, t224173, uint32_t(5)); });
(void)({ const Value t224174 = P15_93731; ({ const Value t224175[] = {glue({TX(1694), Value((num(k_93735) * 7.0)), TX(12918), Value((num(k_93735) * 17.0)), TX(12919)}), Value(0.8), e_93733, Value(0.9)}; invoke(t224174, NM(198), SITE(141364), t224175, uint32_t(4)); }); });
(void)({ const Value t224176 = P15_93731; ({ const Value t224177[] = {glue({TX(1694), Value((num(k_93735) * 5.6)), TX(12920), Value((num(k_93735) * 10.4)), TX(12921)}), Value(0.8), e_93733, Value(0.9)}; invoke(t224176, NM(198), SITE(141365), t224177, uint32_t(4)); }); });
}
}
(void)({ const Value t224178[] = {P15_93731, Value(19.4), Value(2.5), c2_93732}; call(G.rim2_4088, undefined, t224178, uint32_t(4)); });
Value h4_93734 = ({ const Value t224179[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_4081, undefined, t224179, uint32_t(3)); });
(void)({ const Value t224180 = P15_93731; ({ const Value t224181[] = {h4_93734, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t224180, NM(251), SITE(141366), t224181, uint32_t(4)); }); });
(void)({ const Value t224182 = P15_93731; ({ const Value t224183[] = {h4_93734, Value(0.4), TX(1477), Value(0.8)}; invoke(t224182, NM(198), SITE(141367), t224183, uint32_t(4)); }); });
(void)({ const Value t224184 = P15_93731; ({ const Value t224185[] = {({ const Value t224186[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_4081, undefined, t224186, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t224184, NM(198), SITE(141368), t224185, uint32_t(4)); }); });
return undefined;
}
// rear 134170
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93892 = c[0]; 
(void)({ const Value t225724 = P15_93892; ({ const Value t225725[] = {({ const Value t225726[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_4082, undefined, t225726, uint32_t(4)); }), TX(1477)}; invoke(t225724, NM(196), SITE(141888), t225725, uint32_t(2)); }); });
(void)({ const Value t225727 = P15_93892; ({ const Value t225728[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t225727, NM(568), SITE(141889), t225728, uint32_t(3)); }); });
(void)({ const Value t225729[] = {P15_93892, ({ const Value t225730[] = {G.E54r_4225}; call(G.half2_4077, undefined, t225730, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4084, undefined, t225729, uint32_t(6)); });
Value T5_93893 = ({ const Value t225731[] = {TX(13201)}; call(G.half2_4077, undefined, t225731, uint32_t(1)); });
(void)({ const Value t225732 = P15_93892; ({ const Value t225733[] = {T5_93893, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225732, NM(196), SITE(141890), t225733, uint32_t(2)); }); });
(void)({ const Value t225734 = P15_93892; ({ const Value t225735[] = {T5_93893, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t225734, NM(251), SITE(141891), t225735, uint32_t(4)); }); });
(void)({ const Value t225736[] = {P15_93892, ({ const Value t225737[] = {TX(13202)}; call(G.half2_4077, undefined, t225737, uint32_t(1)); }), ({ const Value t225738[] = {TX(13203)}; call(G.half2_4077, undefined, t225738, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_4086, undefined, t225736, uint32_t(5)); });
for (Walk t225739(listed({Value((-30.0)), Value(30.0)})); t225739.next();) { Value x_93897 = t225739.now();
(void)({ const Value t225740 = P15_93892; ({ const Value t225741[] = {({ const Value t225742[] = {glue({Value((num(x_93897) - 9.0)), TX(13204), Value((num(x_93897) - 8.0)), TX(13205), Value((num(x_93897) - 5.0)), TX(13206), add(x_93897, Value(5.0)), TX(13206), add(x_93897, Value(8.0)), TX(13205), add(x_93897, Value(9.0)), TX(13207)})}; call(G.shut_4079, undefined, t225742, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t225740, NM(121), SITE(141892), t225741, uint32_t(3)); }); });
}
for (Walk t225743(listed({Value(96.0), Value(101.0), Value(106.0)})); t225743.next();) { Value y_93898 = t225743.now();
(void)({ const Value t225744 = P15_93892; ({ const Value t225745[] = {({ const Value t225746[] = {glue({TX(9543), add(y_93898, Value(0.3)), TX(220), Value((66.0 - ((num(y_93898) - 80.0) * 0.74))), TX(1), y_93898})}; call(G.arch2_4078, undefined, t225746, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t225744, NM(198), SITE(141893), t225745, uint32_t(4)); }); });
}
Value H6_93894 = ({ const Value t225747[] = {TX(13208)}; call(G.half2_4077, undefined, t225747, uint32_t(1)); });
(void)({ const Value t225748 = P15_93892; ({ const Value t225749[] = {H6_93894, TX(1816)}; invoke(t225748, NM(196), SITE(141894), t225749, uint32_t(2)); }); });
(void)({ const Value t225750 = P15_93892; ({ const Value t225751[] = {({ const Value t225752[] = {TX(13209)}; call(G.half2_4077, undefined, t225752, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1499), Value(0.9)})})}; invoke(t225750, NM(251), SITE(141895), t225751, uint32_t(4)); }); });
(void)({ const Value t225753 = P15_93892; ({ const Value t225754[] = {H6_93894, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t225753, NM(251), SITE(141896), t225754, uint32_t(4)); }); });
Value W9_93895 = ({ const Value t225755[] = {TX(13210)}; call(G.half2_4077, undefined, t225755, uint32_t(1)); });
(void)({ const Value t225756 = P15_93892; ({ const Value t225757[] = {W9_93895}; invoke(t225756, NM(196), SITE(141897), t225757, uint32_t(1)); }); });
(void)({ const Value t225758 = P15_93892; ({ const Value t225759[] = {W9_93895, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.55), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(1.0)})})}; invoke(t225758, NM(251), SITE(141898), t225759, uint32_t(4)); }); });
(void)({ const Value t225760 = P15_93892; ({ const Value t225761[] = {({ const Value t225762[] = {TX(13211)}; call(G.half2_4077, undefined, t225762, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.85)}; invoke(t225760, NM(198), SITE(141899), t225761, uint32_t(4)); }); });
(void)({ const Value t225763 = P15_93892; ({ const Value t225764[] = {({ const Value t225765[] = {TX(13212)}; call(G.arch2_4078, undefined, t225765, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t225763, NM(198), SITE(141900), t225764, uint32_t(4)); }); });
Value B13_93896 = ({ const Value t225766[] = {TX(13213)}; call(G.half2_4077, undefined, t225766, uint32_t(1)); });
(void)({ const Value t225767 = P15_93892; ({ const Value t225768[] = {B13_93896, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t225767, NM(196), SITE(141901), t225768, uint32_t(2)); }); });
(void)({ const Value t225769 = P15_93892; ({ const Value t225770[] = {TX(182), ({ const Value t225771[] = {TX(13214)}; call(G.shut_4079, undefined, t225771, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t225769, NM(272), SITE(141902), t225770, uint32_t(3)); }); });
(void)({ const Value t225772 = P15_93892; ({ const Value t225773[] = {TX(182), ({ const Value t225774[] = {TX(13215)}; call(G.shut_4079, undefined, t225774, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t225772, NM(272), SITE(141903), t225773, uint32_t(3)); }); });
(void)({ const Value t225775 = P15_93892; ({ const Value t225776[] = {TX(46), ({ const Value t225777[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_4082, undefined, t225777, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t225775, NM(272), SITE(141904), t225776, uint32_t(3)); }); });
(void)({ const Value t225778 = P15_93892; ({ const Value t225779[] = {TX(1905), ({ const Value t225780[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_4082, undefined, t225780, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t225778, NM(272), SITE(141905), t225779, uint32_t(3)); }); });
(void)({ const Value t225781 = P15_93892; ({ const Value t225782[] = {TX(2569), ({ const Value t225783[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_4082, undefined, t225783, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t225781, NM(272), SITE(141906), t225782, uint32_t(3)); }); });
(void)({ const Value t225784 = P15_93892; ({ const Value t225785[] = {({ const Value t225786[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4082, undefined, t225786, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t225784, NM(196), SITE(141907), t225785, uint32_t(2)); }); });
(void)({ const Value t225787 = P15_93892; ({ const Value t225788[] = {({ const Value t225789[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4082, undefined, t225789, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t225787, NM(198), SITE(141908), t225788, uint32_t(4)); }); });
for (Walk t225790(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t225790.next();) { Value x_93899 = t225790.now();
(void)({ const Value t225791 = P15_93892; ({ const Value t225792[] = {glue({TX(1694), x_93899, TX(13216)}), Value(0.6), TX(1477), Value(0.85)}; invoke(t225791, NM(1855), SITE(141909), t225792, uint32_t(4)); }); });
}
for (Walk t225793(listed({Value(71.0), Value(73.8), Value(76.6)})); t225793.next();) { Value y_93900 = t225793.now();
(void)({ const Value t225794 = P15_93892; ({ const Value t225795[] = {glue({TX(13217), y_93900, TX(13083)}), Value(0.22), TX(1477), Value(0.45)}; invoke(t225794, NM(1855), SITE(141910), t225795, uint32_t(4)); }); });
}
(void)({ const Value t225796 = P15_93892; ({ const Value t225797[] = {B13_93896, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.4), TX(1628), Value(0.0)}), listed({Value(0.62), TX(1628), Value(0.22)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t225796, NM(251), SITE(141911), t225797, uint32_t(4)); }); });
(void)({ const Value t225798 = P15_93892; ({ const Value t225799[] = {({ const Value t225800[] = {TX(13218)}; call(G.half2_4077, undefined, t225800, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t225798, NM(198), SITE(141912), t225799, uint32_t(4)); }); });
(void)({ const Value t225801 = P15_93892; ({ const Value t225802[] = {({ const Value t225803[] = {TX(13219)}; call(G.half2_4077, undefined, t225803, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t225801, NM(251), SITE(141913), t225802, uint32_t(4)); }); });
(void)({ const Value t225804 = P15_93892; ({ const Value t225805[] = {({ const Value t225806[] = {TX(13220)}; call(G.arch2_4078, undefined, t225806, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t225804, NM(198), SITE(141914), t225805, uint32_t(4)); }); });
(void)({ const Value t225807 = P15_93892; ({ const Value t225808[] = {({ const Value t225809[] = {TX(13221)}; call(G.half2_4077, undefined, t225809, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.42)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t225807, NM(251), SITE(141915), t225808, uint32_t(4)); }); });
(void)({ const Value t225810 = P15_93892; ({ const Value t225811[] = {({ const Value t225812[] = {TX(13222)}; call(G.half2_4077, undefined, t225812, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t225810, NM(251), SITE(141916), t225811, uint32_t(4)); }); });
(void)({ const Value t225813 = P15_93892; ({ const Value t225814[] = {({ const Value t225815[] = {TX(13223)}; call(G.half2_4077, undefined, t225815, uint32_t(1)); }), TX(1477)}; invoke(t225813, NM(196), SITE(141917), t225814, uint32_t(2)); }); });
(void)({ const Value t225816 = P15_93892; ({ const Value t225817[] = {({ const Value t225818[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_4082, undefined, t225818, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t225816, NM(251), SITE(141918), t225817, uint32_t(4)); }); });
(void)({ const Value t225819 = P15_93892; ({ const Value t225820[] = {({ const Value t225821[] = {TX(13224)}; call(G.arch2_4078, undefined, t225821, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225819, NM(198), SITE(141919), t225820, uint32_t(4)); }); });
(void)({ const Value t225822 = P15_93892; ({ const Value t225823[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t225822, NM(772), SITE(141920), t225823, uint32_t(4)); }); });
(void)({ const Value t225824 = P15_93892; ({ const Value t225825[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t225824, NM(600), SITE(141921), t225825, uint32_t(4)); }); });
(void)({ const Value t225826 = P15_93892; ({ const Value t225827[] = {({ const Value t225828[] = {TX(13225)}; call(G.run4_4080, undefined, t225828, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t225826, NM(1855), SITE(141922), t225827, uint32_t(4)); }); });
return undefined;
}
// draw 135401
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94454 = c[0]; Value L3_94455 = c[1]; Value X_94456 = c[2]; 
const Value t227963 = listOf(({ const Value t227962[] = {P15_94454, L3_94455, X_94456, made(SHAPE(2139), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4251, undefined, t227962, uint32_t(4)); })); Value x_94457 = element(t227963, 0.0); Value y_94458 = element(t227963, 1.0);
(void)({ const Value t227964[] = {P15_94454, ({ const Value t227965[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_94458) - 3.0)), Value(0.0)}; call(G.two7_4260, undefined, t227965, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4253, undefined, t227964, uint32_t(4)); });
(void)({ const Value t227966 = P15_94454; ({ const Value t227967[] = {glue({TX(2573), ({ const Value t227968[] = {Value((num(L3_94455) * 0.13))}; call(G.N5_4247, undefined, t227968, uint32_t(1)); }), TX(13487), ({ const Value t227969[] = {Value((num(L3_94455) * 0.13))}; call(G.N5_4247, undefined, t227969, uint32_t(1)); }), TX(12614), ({ const Value t227970[] = {Value((num(y_94458) - 4.0))}; call(G.N5_4247, undefined, t227970, uint32_t(1)); }), TX(2575), ({ const Value t227971[] = {Value((num(y_94458) - 4.0))}; call(G.N5_4247, undefined, t227971, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.7)}; invoke(t227966, NM(1855), SITE(142563), t227967, uint32_t(4)); }); });
Value q2_94459 = ({ const Value t227972[] = {Value((num(L3_94455) - 40.0))}; call(X_94456, undefined, t227972, uint32_t(1)); });
(void)({ const Value t227973[] = {P15_94454, Value((num(q2_94459) * 0.52)), Value((num(q2_94459) * 0.9)), Value((num(L3_94455) - 76.0)), Value((num(L3_94455) - 44.0))}; call(G.lid4_4258, undefined, t227973, uint32_t(5)); });
(void)({ x_94457; undefined; });
return undefined;
}
// function 135712
Value w16032(const Call& c) { (void)c;   const double r_94727 = num(c.fn->held_()[0]);  Value t_94731 = c[0]; 
return Value((num(t_94731) * r_94727));
}
// tell 136017
Value w16063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_94849 = c[0]; 
Value T5_94850 = ({ const Value t228674 = self; Value t228673 = get(t228674, NM(2147), SITE(142984)); if (!truthy(t228673)) { t228673 = construct(global(NM(412), SITE(142986)), nullptr, uint32_t(0)); set(t228674, NM(2147), t228673, SITE(142985)); } t228673; }); Value seen2_94851 = construct(global(NM(472), SITE(142987)), nullptr, uint32_t(0));
for (Walk t228675(listed({TX(721), TX(4572), TX(1902)})); t228675.next();) { Value map_94854 = t228675.now();
for (Walk t228676(element(sc_94849, map_94854)); t228676.next();) { const Value t228677 = listOf(t228676.now()); Value k_94855 = element(t228677, 0.0); Value q2_94856 = element(t228677, 1.0);
{
Value key7_94857 = add(map_94854, k_94855);
(void)({ const Value t228678 = seen2_94851; ({ const Value t228679[] = {key7_94857}; invoke(t228678, NM(247), SITE(142988), t228679, uint32_t(1)); }); });
Box* e_94858 = box(({ const Value t228680 = T5_94850; ({ const Value t228681[] = {key7_94857}; invoke(t228680, NM(191), SITE(142989), t228681, uint32_t(1)); }); }));
if ((!truthy(e_94858->v) || !equal(get(e_94858->v, NM(581), SITE(142990)), q2_94856))) {
{
(void)({ const Value t228682 = T5_94850; ({ const Value t228683[] = {key7_94857, (e_94858->v = made(SHAPE(2171), {q2_94856, map_94854, k_94855, construct(global(NM(412), SITE(142991)), nullptr, uint32_t(0))}))}; invoke(t228682, NM(194), SITE(142992), t228683, uint32_t(2)); }); });
(void)({ const Value t228684 = self; ({ const Value t228685[] = {TX(13503), get(self, NM(1876), SITE(142993)), map_94854, k_94855, made(SHAPE(2172), {get(q2_94856, NM(77), SITE(142994)), get(q2_94856, NM(58), SITE(142995)), get(q2_94856, NM(7), SITE(142996)), get(q2_94856, NM(8), SITE(142997)), get(q2_94856, NM(133), SITE(142998)), f16064(get(q2_94856, NM(78), SITE(142999))), f16064(get(q2_94856, NM(428), SITE(143000))), f16064(get(q2_94856, NM(2450), SITE(143001))), f16064(get(q2_94856, NM(234), SITE(143002))), ({ const Value t228686 = get(q2_94856, NM(923), SITE(143003)); truthy(t228686) ? t228686 : Value(0.0); }), ({ const Value t228687 = get(q2_94856, NM(132), SITE(143004)); truthy(t228687) ? t228687 : Value(0.0); }), ({ const Value t228688 = get(q2_94856, NM(1885), SITE(143005)); truthy(t228688) ? t228688 : Value(0.0); }), f16064(get(q2_94856, NM(3233), SITE(143006))), lengthOf(({ const Value t228689 = get(q2_94856, NM(456), SITE(143007)); ({ const Value t228690[] = {Value(function(w16065, "", 1, {self}, 2))}; invoke(t228689, NM(52), SITE(143008), t228690, uint32_t(1)); }); }), SITE(143009)), ({ const Value t228691 = get(q2_94856, NM(273), SITE(143010)); truthy(t228691) ? t228691 : Value(array()); }), ({ const Value t228692 = get(q2_94856, NM(903), SITE(143011)); truthy(t228692) ? t228692 : Value(array()); }), ({ const Value t228694 = ({ const Value t228693 = get(q2_94856, NM(3265), SITE(143012)); truthy(t228693) ? t228693 : Value(array()); }); ({ const Value t228695[] = {Value(function(w16066, "", 1, {}, 2))}; invoke(t228694, NM(16), SITE(143013), t228695, uint32_t(1)); }); })})}; invoke(t228684, NM(994), SITE(143014), t228685, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t228696 = get(q2_94856, NM(859), SITE(143015)); !truthy(t228696) ? t228696 : Value(!truthy(get(e_94858->v, NM(859), SITE(143016)))); }))) {
{
(void)({ const bool t228697 = true; set(e_94858->v, NM(859), Value(t228697), SITE(143017)); t228697; });
(void)({ const Value t228698 = self; ({ const Value t228699[] = {TX(5035), get(self, NM(1876), SITE(143018)), k_94855, f16064(get(q2_94856, NM(859), SITE(143019))), f16064(get(get(sc_94849, NM(859), SITE(143020)), NM(1344), SITE(143021)))}; invoke(t228698, NM(994), SITE(143022), t228699, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t228700 = get(q2_94856, NM(1480), SITE(143023)); !truthy(t228700) ? t228700 : Value(!truthy(get(e_94858->v, NM(1480), SITE(143024)))); }))) {
{
(void)({ const bool t228701 = true; set(e_94858->v, NM(1480), Value(t228701), SITE(143025)); t228701; });
(void)({ const Value t228702 = self; ({ const Value t228703[] = {TX(2529), get(self, NM(1876), SITE(143026)), k_94855, f16064(get(q2_94856, NM(1480), SITE(143027))), f16064(get(sc_94849, NM(3231), SITE(143028)))}; invoke(t228702, NM(994), SITE(143029), t228703, uint32_t(5)); }); });
}
}
(void)({ const Value t228704 = get(q2_94856, NM(456), SITE(143030)); ({ const Value t228705[] = {Value(function(w16067, "", 2, {Value(reinterpret_cast<uint64_t>(e_94858), 0), map_94854, k_94855, self}, 2))}; invoke(t228704, NM(21), SITE(143031), t228705, uint32_t(1)); }); });
}
}
}
for (Walk t228706(get(sc_94849, NM(473), SITE(143032))); t228706.next();) { const Value t228707 = listOf(t228706.now()); Value k_94864 = element(t228707, 0.0); Value q2_94865 = element(t228707, 1.0);
{
Value key7_94866 = add(TX(2537), k_94864); Value c2_94867 = get(q2_94865, NM(1720), SITE(143033));
if (!truthy(c2_94867)) {
continue;
}
(void)({ const Value t228708 = seen2_94851; ({ const Value t228709[] = {key7_94866}; invoke(t228708, NM(247), SITE(143034), t228709, uint32_t(1)); }); });
if (!equal(({ Value t228711; t228711 = ({ const Value t228714 = ({ const Value t228712 = T5_94850; ({ const Value t228713[] = {key7_94866}; invoke(t228712, NM(191), SITE(143035), t228713, uint32_t(1)); }); }); if (t228714.none()) goto L228710; get(t228714, NM(154), SITE(143036)); }); L228710: t228711; }), c2_94867)) {
{
(void)({ const Value t228715 = T5_94850; ({ const Value t228716[] = {key7_94866, made(SHAPE(2173), {c2_94867, TX(2537), k_94864})}; invoke(t228715, NM(194), SITE(143037), t228716, uint32_t(2)); }); });
(void)({ const Value t228717 = self; ({ const Value t228718[] = {TX(13504), get(self, NM(1876), SITE(143038)), k_94864, made(SHAPE(2174), {get(q2_94865, NM(108), SITE(143039)), get(q2_94865, NM(133), SITE(143040)), get(q2_94865, NM(215), SITE(143041)), get(q2_94865, NM(667), SITE(143042)), get(c2_94867, NM(237), SITE(143043)), get(c2_94867, NM(238), SITE(143044)), get(c2_94867, NM(239), SITE(143045)), get(c2_94867, NM(240), SITE(143046)), get(get(c2_94867, NM(147), SITE(143047)), NM(49), SITE(143048)), get(c2_94867, NM(219), SITE(143049)), get(q2_94865, NM(1006), SITE(143050)), f16064(get(q2_94865, NM(462), SITE(143051))), f16064(get(q2_94865, NM(250), SITE(143052)))})}; invoke(t228717, NM(994), SITE(143053), t228718, uint32_t(4)); }); });
}
}
}
}
for (Walk t228719(T5_94850); t228719.next();) { const Value t228720 = listOf(t228719.now()); Value key7_94868 = element(t228720, 0.0); Value e_94869 = element(t228720, 1.0);
if (!truthy(({ const Value t228721 = seen2_94851; ({ const Value t228722[] = {key7_94868}; invoke(t228721, NM(57), SITE(143054), t228722, uint32_t(1)); }); }))) {
{
(void)({ const Value t228723 = T5_94850; ({ const Value t228724[] = {key7_94868}; invoke(t228723, NM(516), SITE(143055), t228724, uint32_t(1)); }); });
(void)({ const Value t228725 = self; ({ const Value t228726[] = {TX(13505), get(self, NM(1876), SITE(143056)), get(e_94869, NM(16), SITE(143057)), get(e_94869, NM(158), SITE(143058))}; invoke(t228725, NM(994), SITE(143059), t228726, uint32_t(4)); }); });
}
}
}
(void)({ const Value t228727 = get(self, NM(327), SITE(143060)); invoke(t228727, NM(569), SITE(143061), nullptr, uint32_t(0)); });
return undefined;
}
// function 136803
Value w16161(const Call& c) { (void)c;     Value a2_95249 = c[0]; Value b_95250 = c[1]; 
return Value(({ Value t229695 = get(b_95250, NM(77), SITE(143948)); (num(t229695) - num(get(a2_95249, NM(77), SITE(143949)))); }));
}
// function 138206
Value w16248(const Call& c) { (void)c;     Value q2_95885 = c[0]; 
return Value((equal(element(q2_95885, 0.0), TX(1899)) && !truthy(get(element(q2_95885, 3.0), NM(182), SITE(145478)))));
}
// function 139261
Value w16335(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st4_96325 = c.fn->held_()[0]; const Value s2_96328 = c.fn->held_()[1]; const Value back5_96340 = c.fn->held_()[2]; const Value wet__96366 = c.fn->held_()[3];   
return f4954(self, st4_96325, (({ Value t233132 = get(st4_96325, NM(3398), SITE(146911)); !equal(t233132, ({ 0.0; undefined; })); }) ? (num(s2_96328) - 300.0) : ((num(s2_96328) - num(back5_96340)) - 4.0)), wet__96366);
}
// shine_ 139790
Value w16394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_96748 = c[0]; Value po_96749 = c[1]; Value pc_96750 = c[2]; Value L3_96751 = c[3]; Value cheap_96752 = c[4]; Value own9_96753 = c[5]; 
Value night11_96754 = ({ const Value t233883[] = {get(L3_96751, NM(218), SITE(147584)), Value(0.25), Value(0.7)}; call(G.ease_227, undefined, t233883, uint32_t(3)); });
if (truthy(({ const bool t233884 = less(night11_96754, Value(0.02), 0); t233884 ? Value(t233884) : get(self, NM(3415), SITE(147585)); }))) {
{
if (truthy(({ const Value t233888 = cheap_96752; truthy(t233888) ? t233888 : Value(!truthy(({ Value t233886; t233886 = ({ const Value t233887 = get(self, NM(479), SITE(147586)); if (t233887.none()) goto L233885; lengthOf(t233887, SITE(147587)); }); L233885: t233886; }))); }))) {
return undefined;
}
}
}
Value n3_96755 = Value(array());
double sum5_96756 = 0.0;
Value c2_96757 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_96758 = (num(night11_96754) * (truthy(get(self, NM(3415), SITE(147588))) ? 0.0 : (truthy(own9_96753) ? 0.2 : 0.12)));
if (truthy(({ const Value t233892 = ({ Value t233890; t233890 = ({ const Value t233891 = get(self, NM(479), SITE(147589)); if (t233891.none()) goto L233889; lengthOf(t233891, SITE(147590)); }); L233889: t233890; }); !truthy(t233892) ? t233892 : Value(!truthy(cheap_96752)); }))) {
for (Walk t233893(get(self, NM(479), SITE(147591))); t233893.next();) { Value l_96763 = t233893.now();
{
double d_96764 = ({ double t233896 = ({ Value t233894 = element(l_96763, 0.0); (num(t233894) - num(element(at15_96748, 0.0))); }); Jhypot(t233896, ({ Value t233895 = element(l_96763, 2.0); (num(t233895) - num(element(at15_96748, 2.0))); })); }); double w_96765 = ({ Value t233898 = element(l_96763, 3.0); (num(t233898) * (1.0 - num(({ const Value t233897[] = {Value(d_96764), Value(18.0), Value(52.0)}; call(G.ease_227, undefined, t233897, uint32_t(3)); })))); });
if ((w_96765 > 0.002)) {
(void)({ const Value t233899 = n3_96755; ({ const Value t233900[] = {listed({Value(d_96764), l_96763, Value(w_96765)})}; invoke(t233899, NM(2), SITE(147592), t233900, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t233901 = n3_96755; ({ const Value t233902[] = {Value(function(w16395, "", 2, {}, 2))}; invoke(t233901, NM(67), SITE(147593), t233902, uint32_t(1)); }); });
Value next3_96759 = ({ const Value t233906 = ({ Value t233904; t233904 = ({ const Value t233905 = element(n3_96755, 3.0); if (t233905.none()) goto L233903; element(t233905, 0.0); }); L233903: t233904; }); !t233906.none() ? t233906 : Value(99.0); });
(void)({ const double t233907 = Jmin(num(lengthOf(n3_96755, SITE(147594))), 3.0); set(n3_96755, NM(54), Value(t233907), SITE(147595)); t233907; });
for (Walk t233908(n3_96755); t233908.next();) { Value q2_96768 = t233908.now();
{
(void)({ const Value t233909 = q2_96768; const Value t233910 = Value(2.0); const Value t233911 = element(t233909, t233910); const double t233912 = (num(t233911) * (1.0 - num(({ const Value t233913[] = {element(q2_96768, 0.0), Value((0.7 * num(next3_96759))), next3_96759}; call(G.ease_227, undefined, t233913, uint32_t(3)); })))); put(t233909, t233910, Value(t233912)); t233912; });
Value l_96769 = element(q2_96768, 1.0); double e_96770 = ({ double t233916 = (num(element(q2_96768, 2.0)) * 62.0); (t233916 / (({ double t233915 = Jpow(num(element(q2_96768, 0.0)), 2.0); (t233915 + Jpow(({ Value t233914 = element(l_96769, 1.0); (num(t233914) - num(element(at15_96748, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t233917 = e_96770; put(q2_96768, Value(3.0), Value(t233917)); t233917; });
(void)(sum5_96756 = (sum5_96756 + e_96770));
}
}
double k_96760 = (0.72 / (1.0 + (0.9 * sum5_96756)));

if ((sky2_96758 > 0.001)) {
{
double u_96774 = (-num(element(at15_96748, 0.0))); double v_96775 = (-num(element(at15_96748, 2.0))); double r_96776 = ({ const double t233918 = Jhypot(u_96774, v_96775); truthy(t233918) ? t233918 : 1.0; }); Value X_96777 = add(element(at15_96748, 0.0), Value(((u_96774 / r_96776) * 18.0))); Value Y_96778 = add(element(at15_96748, 1.0), Value(30.0)); Value Z6_96779 = add(element(at15_96748, 2.0), Value(((v_96775 / r_96776) * 18.0)));
(void)({ const Value t233919 = po_96749; ({ const Value t233920[] = {listed({X_96777, Y_96778, Z6_96779, Value(((sky2_96758 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t233919, NM(194), SITE(147596), t233920, uint32_t(2)); }); });
(void)f16396(sky2_96758, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_96757);
}
}
(void)({ const Value t233921 = n3_96755; ({ const Value t233922[] = {Value(function(w16397, "", 2, {po_96749, Value(k_96760), c2_96757}, 2))}; invoke(t233921, NM(21), SITE(147597), t233922, uint32_t(1)); }); });
if (truthy(({ const bool t233923 = !truthy(element(po_96749, 3.0)); !t233923 ? Value(t233923) : lengthOf(n3_96755, SITE(147598)); }))) {
(void)({ const double t233924 = 0.0001; put(po_96749, Value(3.0), Value(t233924)); t233924; });
}
double all6_96762 = ({ const double t233925 = (sky2_96758 + (sum5_96756 * k_96760)); truthy(t233925) ? t233925 : 1.0; });
{ double i_96784 = 0.0;
for (; (i_96784 < 3.0); (i_96784 = (i_96784 + 1.0))) {
(void)({ double t233928 = i_96784; ({ const double t233927 = (num(element(c2_96757, i_96784)) / all6_96762); put(pc_96750, Value(t233928), Value(t233927)); t233927; }); });
} }
return undefined;
}
// strip 139960
Value w16421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_96899 = c[0]; Value h1_96900 = c[1]; Value t234153 = c[2]; if (t234153.undef()) t234153 = Value((-14.0)); Value from3_96901 = t234153; Value t234154 = c[3]; if (t234154.undef()) t234154 = Value(60.0); Value to_96902 = t234154; 
Value a2_96903 = (truthy(({ const Value t234155 = global(NM(169), SITE(147720)); ({ const Value t234156[] = {h0_96899}; invoke(t234155, NM(1492), SITE(147721), t234156, uint32_t(1)); }); })) ? h0_96899 : listed({h0_96899, h0_96899})); Value b_96904 = (truthy(({ const Value t234157 = global(NM(169), SITE(147722)); ({ const Value t234158[] = {h1_96900}; invoke(t234157, NM(1492), SITE(147723), t234158, uint32_t(1)); }); })) ? h1_96900 : listed({h1_96900, h1_96900})); double n3_96905 = 6.0; Value q2_96906 = Value(array()); double m3_96907 = Jmin(num(to_96902), num(add(get(self, NM(352), SITE(147724)), Value(4.0))));
{ double i_96908 = 0.0;
for (; (i_96908 <= n3_96905); (i_96908 = (i_96908 + 1.0))) {
{
double t_96909 = (i_96908 / n3_96905);
(void)({ const Value t234160 = q2_96906; ({ const Value t234161[] = {listed({({ const Value t234162[] = {from3_96901, Value(m3_96907), Value(t_96909)}; call(G.mix11_4448, undefined, t234162, uint32_t(3)); }), ({ const Value t234163[] = {element(a2_96903, 0.0), element(a2_96903, 1.0), Value(t_96909)}; call(G.mix11_4448, undefined, t234163, uint32_t(3)); }), Value(((i_96908 == 0.0) || (i_96908 == n3_96905)))})}; invoke(t234160, NM(2), SITE(147725), t234161, uint32_t(1)); }); });
}
} }
{ double i_96910 = n3_96905;
for (; (i_96910 >= 0.0); (i_96910 = (i_96910 - 1.0))) {
{
double t_96911 = (i_96910 / n3_96905);
(void)({ const Value t234165 = q2_96906; ({ const Value t234166[] = {listed({({ const Value t234167[] = {from3_96901, Value(m3_96907), Value(t_96911)}; call(G.mix11_4448, undefined, t234167, uint32_t(3)); }), ({ const Value t234168[] = {element(b_96904, 0.0), element(b_96904, 1.0), Value(t_96911)}; call(G.mix11_4448, undefined, t234168, uint32_t(3)); }), Value(((i_96910 == 0.0) || (i_96910 == n3_96905)))})}; invoke(t234165, NM(2), SITE(147726), t234166, uint32_t(1)); }); });
}
} }
return q2_96906;
}
// also 140662
Value w16483(const Call& c) { (void)c;     Value P15_97176 = c[0]; Value near13_97177 = c[1]; Value far7_97178 = c[2]; 
(void)({ const Value t235140 = P15_97176; ({ const Value t235141[] = {({ const Value t235142 = far7_97178; ({ const Value t235143[] = {TX(13669)}; invoke(t235142, NM(236), SITE(148227), t235143, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t235140, NM(196), SITE(148228), t235141, uint32_t(2)); }); });
(void)({ const Value t235144 = P15_97176; ({ const Value t235145[] = {({ const Value t235146 = far7_97178; ({ const Value t235147[] = {TX(13670)}; invoke(t235146, NM(236), SITE(148229), t235147, uint32_t(1)); }); }), TX(1477)}; invoke(t235144, NM(196), SITE(148230), t235145, uint32_t(2)); }); });
{ double y_97179 = (-26.4);
for (; (y_97179 > (-33.0)); (void)(y_97179 = (y_97179 - 1.8))) {
(void)({ const Value t235149 = P15_97176; ({ const Value t235150[] = {({ const Value t235151 = far7_97178; ({ const Value t235152[] = {listed({listed({Value(69.0), Value(y_97179)}), listed({Value(76.2), Value((y_97179 - 0.4))})}), Value(false)}; invoke(t235151, NM(236), SITE(148231), t235152, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t235149, NM(198), SITE(148232), t235150, uint32_t(4)); }); });
} }
return undefined;
}
// P14 142525
Value w16628(const Call& c) { (void)c;     Value kind3_97788 = c[0]; Value out10_97789 = c[1]; Value sill3_97790 = c[2]; Value top3_97791 = c[3]; Value eng_97792 = c[4]; Value deg_97793 = c[5]; Value hz_97794 = c[6]; Value shake_97795 = c[7]; Value order3_97796 = c[8]; Value more7_97797 = c[9]; 
return ({ Obj* t237306 = object(10); t237306->put(NM(56), kind3_97788); t237306->put(NM(951), out10_97789); t237306->put(NM(557), sill3_97790); t237306->put(NM(13), top3_97791); t237306->put(NM(1980), eng_97792); t237306->put(NM(3483), deg_97793); t237306->put(NM(2523), hz_97794); t237306->put(NM(2277), shake_97795); t237306->put(NM(3484), order3_97796); copyInto(t237306, more7_97797); Value{t237306}; });
}
// function 143352
Value w16695(const Call& c) { (void)c;   const Value w_98004 = c.fn->held_()[0];  Value s2_98005 = c[0]; 
(void)({ const Value t237830 = w_98004; set(s2_98005, NM(57), t237830, SITE(149958)); t237830; });
return undefined;
}
// function 143765
Value w16731(const Call& c) { (void)c;     Value s2_98210 = c[0]; 
(void)({ const bool t238676 = false; set(s2_98210, NM(1076), Value(t238676), SITE(150607)); t238676; });
(void)({ const Value t238677 = TX(2666); set(s2_98210, NM(57), t238677, SITE(150608)); t238677; });
return undefined;
}
// sparks 145168
Value w16812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98883 = c[0]; Value v_98884 = c[1]; 
Value K_98885 = get(self, NM(1016), SITE(152503)); Value k_98886 = get(v_98884, NM(158), SITE(152504)); Value y_98887 = get(v_98884, NM(8), SITE(152505));
double n3_98888 = 0.0; double mx_98889 = 0.0; double my_98890 = 0.0;
{ double i_98895 = 0.0;
for (; ({ double t240761 = i_98895; less(Value(t240761), lengthOf(K_98885, SITE(152506)), 0); }); (void)(i_98895 = (i_98895 + 6.0))) {
if (less(element(K_98885, (i_98895 + 4.0)), Value(0.0), 1)) {
{
double h4_98896 = ({ Value t240762 = element(K_98885, (i_98895 + 4.0)); (num(t240762) / num(element(K_98885, (i_98895 + 5.0)))); });
(void)(n3_98888 = (n3_98888 + h4_98896));
(void)(mx_98889 = ({ double t240763 = mx_98889; (t240763 + (num(element(K_98885, i_98895)) * h4_98896)); }));
(void)(my_98890 = ({ double t240764 = my_98890; (t240764 + (num(element(K_98885, (i_98895 + 1.0))) * h4_98896)); }));
}
}
} }
if (!truthy(n3_98888)) {
return undefined;
}
Value was_98891 = get(x_98883, NM(235), SITE(152507));
(void)({ const Value t240765 = TX(332); set(x_98883, NM(235), t240765, SITE(152508)); t240765; });
(void)({ const Value t240766 = TX(86); set(x_98883, NM(172), t240766, SITE(152509)); t240766; });
double R4_98892 = (Jmin(2.6, (0.5 + (n3_98888 * 0.06))) * num(k_98886)); Value X_98893 = ({ const Value t240767 = v_98884; ({ const Value t240768[] = {Value(({ double t240769 = mx_98889; (t240769 / n3_98888); }))}; invoke(t240767, NM(108), SITE(152510), t240768, uint32_t(1)); }); }); double Y_98894 = (num(y_98887) - (({ double t240770 = my_98890; (t240770 / n3_98888); }) * num(k_98886)));
if ((R4_98892 > 4.0)) {
{
Value g_98897 = ({ const Value t240771 = x_98883; ({ const Value t240772[] = {X_98893, Value(Y_98894), Value(0.0), X_98893, Value(Y_98894), Value(R4_98892)}; invoke(t240771, NM(42), SITE(152511), t240772, uint32_t(6)); }); }); double a2_98898 = Jmin(0.24, (n3_98888 * 0.012));
(void)({ const Value t240773 = g_98897; ({ const Value t240774[] = {Value(0.0), glue({TX(13885), ({ const Value t240775 = Value(a2_98898); ({ const Value t240776[] = {Value(3.0)}; invoke(t240775, NM(189), SITE(152512), t240776, uint32_t(1)); }); }), TX(21)})}; invoke(t240773, NM(43), SITE(152513), t240774, uint32_t(2)); }); });
(void)({ const Value t240777 = g_98897; ({ const Value t240778[] = {Value(0.4), glue({TX(13886), ({ const Value t240779 = Value((a2_98898 * 0.35)); ({ const Value t240780[] = {Value(3.0)}; invoke(t240779, NM(189), SITE(152514), t240780, uint32_t(1)); }); }), TX(21)})}; invoke(t240777, NM(43), SITE(152515), t240778, uint32_t(2)); }); });
(void)({ const Value t240781 = g_98897; ({ const Value t240782[] = {Value(1.0), TX(13887)}; invoke(t240781, NM(43), SITE(152516), t240782, uint32_t(2)); }); });
(void)({ const Value t240783 = g_98897; set(x_98883, NM(25), t240783, SITE(152517)); t240783; });
(void)({ const Value t240784 = x_98883; ({ const Value t240785[] = {Value((num(X_98893) - R4_98892)), Value((Y_98894 - R4_98892)), Value((2.0 * R4_98892)), Value((2.0 * R4_98892))}; invoke(t240784, NM(44), SITE(152518), t240785, uint32_t(4)); }); });
}
}
{ double c2_98899 = 0.0;
for (; (c2_98899 < 4.0); (c2_98899 = (c2_98899 + 1.0))) {
for (Walk t240787(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t240787.next();) { const Value t240788 = listOf(t240787.now()); Value part2_98900 = element(t240788, 0.0); Value al_98901 = element(t240788, 1.0); Value w_98902 = element(t240788, 2.0);
{
(void)({ const Value t240790 = ({ Value t240789 = G.SPARK_4594; element(t240789, c2_98899); }); set(x_98883, NM(173), t240790, SITE(152519)); t240790; });
(void)({ const Value t240791 = al_98901; set(x_98883, NM(45), t240791, SITE(152520)); t240791; });
(void)({ const double t240793 = ({ double t240792 = (Jmax(0.5, (0.011 * num(k_98886))) * num(w_98902)); (t240792 * (1.0 - (0.1 * c2_98899))); }); set(x_98883, NM(177), Value(t240793), SITE(152521)); t240793; });
(void)({ const Value t240794 = x_98883; invoke(t240794, NM(174), SITE(152522), nullptr, uint32_t(0)); });
{ double i_98903 = 0.0;
for (; ({ double t240796 = i_98903; less(Value(t240796), lengthOf(K_98885, SITE(152523)), 0); }); (void)(i_98903 = (i_98903 + 6.0))) {
{
if ((!less(element(K_98885, (i_98903 + 4.0)), Value(0.0), 1) || ({ double t240798 = Jmin(3.0, double(i32(((1.0 - ({ Value t240797 = element(K_98885, (i_98903 + 4.0)); (num(t240797) / num(element(K_98885, (i_98903 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t240798 == c2_98899); }))) {
continue;
}
Value X2_98904 = ({ const Value t240799 = v_98884; ({ const Value t240800[] = {element(K_98885, i_98903)}; invoke(t240799, NM(108), SITE(152524), t240800, uint32_t(1)); }); }); double Y2_98905 = (num(y_98887) - (num(element(K_98885, (i_98903 + 1.0))) * num(k_98886))); double q2_98906 = (((0.007 + ((0.01 * Jmod(((i_98903 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_98886)) * num(part2_98900));
(void)({ const Value t240801 = x_98883; ({ const Value t240802[] = {X2_98904, Value(Y2_98905)}; invoke(t240801, NM(181), SITE(152525), t240802, uint32_t(2)); }); });
(void)({ const Value t240803 = x_98883; ({ const Value t240804[] = {Value((num(X2_98904) - (({ Value t240805 = element(K_98885, (i_98903 + 2.0)); (num(t240805) - num(get(self, NM(182), SITE(152526)))); }) * q2_98906))), Value(Jmin(num(y_98887), (Y2_98905 + (num(element(K_98885, (i_98903 + 3.0))) * q2_98906))))}; invoke(t240803, NM(180), SITE(152527), t240804, uint32_t(2)); }); });
}
} }
(void)({ const Value t240806 = x_98883; invoke(t240806, NM(178), SITE(152528), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t240807 = 1.0; set(x_98883, NM(45), Value(t240807), SITE(152529)); t240807; });
(void)({ const Value t240808 = was_98891; set(x_98883, NM(235), t240808, SITE(152530)); t240808; });
return undefined;
}
// engine 145754
Value w16853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_99291 = get(self, NM(527), SITE(153338));
return Value(({ Value t241715 = (truthy(get(self, NM(119), SITE(153348))) ? ({ Value t241712 = get(get(self, NM(236), SITE(153339)), NM(383), SITE(153340)); add(t241712, get(get(self, NM(154), SITE(153341)), NM(1980), SITE(153342))); }) : Value(({ Value t241714 = ({ Value t241713 = get(f3_99291, NM(237), SITE(153343)); add(t241713, get(get(self, NM(154), SITE(153344)), NM(1980), SITE(153345))); }); (num(t241714) - num(get(get(self, NM(154), SITE(153346)), NM(582), SITE(153347)))); }))); (num(t241715) - (num(get(get(self, NM(236), SITE(153349)), NM(1890), SITE(153350))) * 0.5)); }));
}
// function 145828
Value w16860(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_99373 = c.fn->held_()[0]; const double turn5_99378 = num(c.fn->held_()[1]); const double W9_99375 = num(c.fn->held_()[2]); const double H6_99376 = num(c.fn->held_()[3]); const double m3_99374 = num(c.fn->held_()[4]);  Value c2_99379 = c[0]; 
Value f3_99380 = get(a2_99373, NM(674), SITE(153490)); Value L3_99381 = get(a2_99373, NM(116), SITE(153491)); Value hm_99382 = get(a2_99373, NM(1076), SITE(153492));
(void)({ const Value t241883 = add(f3_99380, Value(turn5_99378)); set(a2_99373, NM(674), t241883, SITE(153493)); t241883; });
(void)({ const Value t241884 = get(a2_99373, NM(113), SITE(153494)); set(a2_99373, NM(116), t241884, SITE(153495)); t241884; });
(void)({ const Value t241885 = G.people7_4590; ({ const Value t241886[] = {c2_99379, Value((W9_99375 / 2.0)), Value((H6_99376 - 10.0)), Value(m3_99374), a2_99373}; invoke(t241885, NM(1511), SITE(153496), t241886, uint32_t(5)); }); });
(void)({ const Value t241887 = f3_99380; set(a2_99373, NM(674), t241887, SITE(153497)); t241887; });
(void)({ const Value t241888 = L3_99381; set(a2_99373, NM(116), t241888, SITE(153498)); t241888; });
(void)({ const Value t241889 = hm_99382; set(a2_99373, NM(1076), t241889, SITE(153499)); t241889; });
return undefined;
}
// function 147002
Value w16983(const Call& c) { (void)c;   const Value id_99849 = c.fn->held_()[0];  Value p_99850 = c[0]; 
return Value(equal(get(p_99850, NM(49), SITE(155094)), id_99849));
}
// add 147007
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_99851 = c[0]; 
double id_99852 = ({ const Value t243452 = G.D8_4661; const double t243454 = num(get(t243452, NM(514), SITE(155095))); const double t243455 = (t243454 + 1.0); set(t243452, NM(514), Value(t243455), SITE(155096)); t243454; }); Value from3_99853 = ({ const Value t243456[] = {get(G.D8_4661, NM(966), SITE(155097))}; call(G.pre_4657, undefined, t243456, uint32_t(1)); }); Value n3_99854 = ({ const Value t243461 = ({ const Value t243459 = ({ const Value t243458 = ({ const Value t243457 = name_99851; truthy(t243457) ? t243457 : TX(2); }); invoke(t243458, NM(1086), SITE(155098), nullptr, uint32_t(0)); }); ({ const Value t243460[] = {Value(0.0), Value(18.0)}; invoke(t243459, NM(226), SITE(155099), t243460, uint32_t(2)); }); }); truthy(t243461) ? t243461 : glue({TX(13945), Value((id_99852 + 1.0))}); });
for (Walk t243462(G.TAKE_4660); t243462.next();) { Value k_99855 = t243462.now();
{
Value v_99856 = ({ const Value t243463 = global(NM(3614), SITE(155100)); ({ const Value t243464[] = {add(from3_99853, k_99855)}; invoke(t243463, NM(3615), SITE(155101), t243464, uint32_t(1)); }); });
if (!looseEqual(v_99856, null)) {
(void)({ const Value t243465 = global(NM(3614), SITE(155102)); ({ const Value t243466[] = {add(({ const Value t243467[] = {Value(id_99852)}; call(G.pre_4657, undefined, t243467, uint32_t(1)); }), k_99855), v_99856}; invoke(t243465, NM(3617), SITE(155103), t243466, uint32_t(2)); }); });
}
}
}
(void)({ const Value t243468 = get(G.D8_4661, NM(74), SITE(155104)); ({ const Value t243469[] = {made(SHAPE(2311), {Value(id_99852), n3_99854, ({ const Value t243470 = global(NM(529), SITE(155105)); invoke(t243470, NM(966), SITE(155106), nullptr, uint32_t(0)); })})}; invoke(t243468, NM(2), SITE(155107), t243469, uint32_t(1)); }); });
(void)({ const double t243471 = id_99852; set(G.D8_4661, NM(966), Value(t243471), SITE(155108)); t243471; });
(void)({ const Value t243472 = self; invoke(t243472, NM(31), SITE(155109), nullptr, uint32_t(0)); });
return Value(id_99852);
}
// function 147441
Value w17041(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t244007 = self; ({ const Value t244008[] = {get(self, NM(135), SITE(155686)), get(self, NM(147), SITE(155687))}; invoke(t244007, NM(1987), SITE(155688), t244008, uint32_t(2)); }); });
}
// db 147717
Value w17061(const Call& c) { (void)c;     Value x_100064 = c[0]; 
return Value(Jpow(10.0, (num(x_100064) / 20.0)));
}
// function 147816
Value w17076(const Call& c) { (void)c;   const Value stay_100090 = c.fn->held_()[0];  const Value t244361 = listOf(c[0]); Value k2_100093 = element(t244361, 0.0); 
return ({ const Value t244362 = stay_100090; ({ const Value t244363[] = {k2_100093}; invoke(t244362, NM(57), SITE(156010), t244363, uint32_t(1)); }); });
}
// fetch 148475
Value w17138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100296 = c[0]; 
if (!truthy(({ const Value t245235 = self; invoke(t245235, NM(3705), SITE(156844), nullptr, uint32_t(0)); }))) {
return ({ const Value t245236 = global(NM(3011), SITE(156845)); ({ const Value t245237[] = {null}; invoke(t245236, NM(3012), SITE(156846), t245237, uint32_t(1)); }); });
}
Value b_100297 = ({ const Value t245238 = get(self, NM(3017), SITE(156847)); ({ const Value t245239[] = {id_100296}; invoke(t245238, NM(191), SITE(156848), t245239, uint32_t(1)); }); });
if (truthy(b_100297)) {
{
(void)({ const Value t245240 = get(self, NM(3017), SITE(156849)); ({ const Value t245241[] = {id_100296}; invoke(t245240, NM(516), SITE(156850), t245241, uint32_t(1)); }); });
(void)({ const Value t245242 = get(self, NM(3017), SITE(156851)); ({ const Value t245243[] = {id_100296, b_100297}; invoke(t245242, NM(194), SITE(156852), t245243, uint32_t(2)); }); });
return b_100297;
}
}
(void)(b_100297 = ({ const Value t245250 = ({ const Value t245248 = ({ const Value t245246 = ({ const Value t245244[] = {({ const Value t245245[] = {glue({TX(14115), id_100296, TX(14116)}), TX(13508)}; construct(global(NM(3329), SITE(156854)), t245245, uint32_t(2)); })}; call(global(NM(1234), SITE(156853)), undefined, t245244, uint32_t(1)); }); ({ const Value t245247[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t245246, NM(1245), SITE(156855), t245247, uint32_t(1)); }); }); ({ const Value t245249[] = {Value(function(w17140, "", 0, {}, 2))}; invoke(t245248, NM(2651), SITE(156856), t245249, uint32_t(1)); }); }); ({ const Value t245251[] = {Value(function(w17141, "", 1, {id_100296, self}, 2))}; invoke(t245250, NM(1245), SITE(156857), t245251, uint32_t(1)); }); }));
(void)({ const Value t245252 = get(self, NM(3017), SITE(156858)); ({ const Value t245253[] = {id_100296, b_100297}; invoke(t245252, NM(194), SITE(156859), t245253, uint32_t(2)); }); });
if (less(get(get(self, NM(3017), SITE(156860)), NM(192), SITE(156861)), Value(64.0), 1)) {
(void)({ const Value t245254 = get(self, NM(3017), SITE(156862)); ({ const Value t245255[] = {get(({ const Value t245257 = ({ const Value t245256 = get(self, NM(3017), SITE(156863)); invoke(t245256, NM(458), SITE(156864), nullptr, uint32_t(0)); }); invoke(t245257, NM(514), SITE(156865), nullptr, uint32_t(0)); }), NM(515), SITE(156866))}; invoke(t245254, NM(516), SITE(156867), t245255, uint32_t(1)); }); });
}
return b_100297;
}
// function 148817
Value w17232(const Call& c) { (void)c;     Value e_100462 = c[0]; 
return Value((({ Value t246129 = ({ const Value t246125 = e_100462; ({ const Value t246126[] = {TX(2089), TX(14133)}; invoke(t246125, NM(53), SITE(157496), t246126, uint32_t(2)); }); }); (num(t246129) * num(({ const Value t246127 = e_100462; ({ const Value t246128[] = {Value(0.0), Value(5.0)}; invoke(t246127, NM(394), SITE(157497), t246128, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148887
Value w17296(const Call& c) { Globals& G = *now_; (void)c;     Value e_100526 = c[0]; 
return Value(({ double t246543 = (({ double t246542 = (truthy(({ const Value t246540 = ({ const Value t246537 = e_100526; ({ const Value t246538[] = {TX(1902)}; invoke(t246537, NM(53), SITE(157693), t246538, uint32_t(1)); }); }); truthy(t246540) ? t246540 : ({ const Value t246539[] = {e_100526, TX(1954), TX(1955), TX(14124), TX(14125)}; call(G.at13_4714, undefined, t246539, uint32_t(5)); }); })) ? 1.0 : 0.0); (t246542 * num(({ const Value t246541[] = {e_100526, Value(1.8), Value(4.0)}; call(G.airy_4719, undefined, t246541, uint32_t(3)); }))); }) * 0.7); (t246543 * double(less(get(e_100526, NM(197), SITE(157694)), Value(2000.0), 0))); }));
}
// wet4 148943
Value w17348(const Call& c) { (void)c;     Value e_100578 = c[0]; 
return Value((truthy(get(e_100578, NM(1351), SITE(157877))) ? 1.0 : 0.0));
}
// function 149061
Value w17409(const Call& c) { (void)c;     Value e_100647 = c[0]; 
return Value((({ Value t247222 = ({ Value t247220 = ({ const Value t247216 = e_100647; ({ const Value t247217[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t247216, NM(411), SITE(157996), t247217, uint32_t(3)); }); }); add(t247220, Value((0.8 * num(({ const Value t247218 = e_100647; ({ const Value t247219[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t247218, NM(411), SITE(157997), t247219, uint32_t(3)); }); }))))); }); (num(t247222) * num(({ Value t247221 = get(e_100647, NM(278), SITE(157998)); add(t247221, Value((0.5 * num(get(e_100647, NM(341), SITE(157999)))))); }))); }) * 1.1));
}
// call 149456
Value w17574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100896 = c[0]; Value t248631 = c[1]; if (t248631.undef()) t248631 = Value(false); Value forced_100897 = t248631; 
Value t_100898 = get(self, NM(147), SITE(158954)); Value m3_100899 = element(get(r_100896, NM(549), SITE(158955)), 7.0); Value e_100900 = get(self, NM(231), SITE(158956));
if ((!truthy(forced_100897) && less(({ const Value t248632 = self; ({ const Value t248633[] = {get(r_100896, NM(182), SITE(158957))}; invoke(t248632, NM(1953), SITE(158958), t248633, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t248634 = 0.0; set(r_100896, NM(140), Value(t248634), SITE(158959)); t248634; });
(void)({ const Value t248635 = add(t_100898, Value(20.0)); set(r_100896, NM(514), t248635, SITE(158960)); t248635; });
return undefined;
}
}
if (((((!truthy(forced_100897) && less(t_100898, ({ const Value t248636 = get(self, NM(2166), SITE(158961)); !t248636.none() ? t248636 : Value(0.0); }), 0)) && !truthy(({ const Value t248637 = get(m3_100899, NM(3522), SITE(158962)); !truthy(t248637) ? t248637 : Value(less(get(r_100896, NM(140), SITE(158963)), Value(0.0), 1)); }))) && ({ Value t248638 = get(r_100896, NM(2956), SITE(158964)); !equal(t248638, get(self, NM(2166), SITE(158965))); })) && ({ ({ const Value t248639 = get(self, NM(2166), SITE(158966)); set(r_100896, NM(2956), t248639, SITE(158967)); t248639; }); (less(({ const Value t248640 = self; invoke(t248640, NM(1295), SITE(158968), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t248643 = ({ Value t248642 = get(self, NM(2166), SITE(158969)); add(t248642, Value((7.0 * Jpow(num(({ const Value t248641 = self; invoke(t248641, NM(1295), SITE(158970), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_100896, NM(514), t248643, SITE(158971)); t248643; });
return undefined;
}
}
Value L3_100901 = ({ const Value t248646 = ({ const Value t248644 = self; ({ const Value t248645[] = {get(r_100896, NM(182), SITE(158972))}; invoke(t248644, NM(2873), SITE(158973), t248645, uint32_t(1)); }); }); ({ const Value t248647[] = {Value(function(w17575, "", 1, {r_100896}, 2))}; invoke(t248646, NM(52), SITE(158974), t248647, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100901, SITE(158975)))) {
{
(void)({ const Value t248648 = add(t_100898, Value(99.0)); set(r_100896, NM(514), t248648, SITE(158976)); t248648; });
return undefined;
}
}
Value on13_100902 = ({ const Value t248649 = get(self, NM(137), SITE(158977)); invoke(t248649, NM(3765), SITE(158978), nullptr, uint32_t(0)); }); Value spl_100903 = ({ const Value t248650 = self; ({ const Value t248651[] = {element(get(r_100896, NM(549), SITE(158979)), 1.0), get(r_100896, NM(7), SITE(158980)), get(r_100896, NM(133), SITE(158981)), get(r_100896, NM(197), SITE(158982))}; invoke(t248650, NM(3766), SITE(158983), t248651, uint32_t(4)); }); });
if (truthy(({ const bool t248659 = !truthy(forced_100897); !t248659 ? Value(t248659) : ({ const Value t248658 = ({ const bool t248655 = ({ Value t248652 = lengthOf(on13_100902, SITE(158984)); less(t248652, Value(((less(get(e_100900, NM(3739), SITE(158985)), Value(0.5), 1) || less(get(e_100900, NM(3740), SITE(158986)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t248655 ? Value(t248655) : ({ const Value t248653 = on13_100902; ({ const Value t248654[] = {Value(function(w17576, "", 1, {r_100896, m3_100899}, 2))}; invoke(t248653, NM(55), SITE(158987), t248654, uint32_t(1)); }); }); }); truthy(t248658) ? t248658 : Value(less(lengthOf(({ const Value t248656 = on13_100902; ({ const Value t248657[] = {Value(function(w17577, "", 1, {spl_100903}, 2))}; invoke(t248656, NM(52), SITE(158988), t248657, uint32_t(1)); }); }), SITE(158989)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t248662 = ({ Value t248661 = add(t_100898, Value(0.6)); add(t248661, Value((3.0 * num(({ const Value t248660 = self; invoke(t248660, NM(1295), SITE(158990), nullptr, uint32_t(0)); }))))); }); set(r_100896, NM(514), t248662, SITE(158991)); t248662; });
return undefined;
}
}
if (!truthy(forced_100897)) {
{
while (({ Value t248663 = element(get(self, NM(223), SITE(158992)), 0.0); less(t248663, Value((num(t_100898) - 60.0)), 0); })) {
(void)({ const Value t248664 = get(self, NM(223), SITE(158993)); invoke(t248664, NM(257), SITE(158994), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(223), SITE(158995)), SITE(158996)), Value(17.0), 1)) {
{
(void)({ const Value t248667 = ({ Value t248666 = add(t_100898, Value(4.0)); add(t248666, Value((12.0 * num(({ const Value t248665 = self; invoke(t248665, NM(1295), SITE(158997), nullptr, uint32_t(0)); }))))); }); set(r_100896, NM(514), t248667, SITE(158998)); t248667; });
return undefined;
}
}
(void)({ const Value t248668 = get(self, NM(223), SITE(158999)); ({ const Value t248669[] = {t_100898}; invoke(t248668, NM(2), SITE(159000), t248669, uint32_t(1)); }); });
}
}
if (!truthy(get(r_100896, NM(140), SITE(159001)))) {
(void)({ const double t248672 = Jround(num(({ const Value t248670 = self; ({ const Value t248671[] = {element(get(r_100896, NM(549), SITE(159002)), 3.0)}; invoke(t248670, NM(1401), SITE(159003), t248671, uint32_t(1)); }); }))); set(r_100896, NM(140), Value(t248672), SITE(159004)); t248672; });
}
Value old3_100904 = Value(function(w17578, "old3", 1, {t_100898, self}, 2)); Value P15_100905 = ({ const Value t248675 = ({ const Value t248673 = L3_100901; ({ const Value t248674[] = {Value(function(w17579, "", 1, {old3_100904, self}, 2))}; invoke(t248673, NM(16), SITE(159005), t248674, uint32_t(1)); }); }); ({ const Value t248676[] = {Value(function(w17580, "", 2, {}, 2))}; invoke(t248675, NM(67), SITE(159006), t248676, uint32_t(1)); }); }); Value k_100906 = element(element(P15_100905, 0.0), 1.0); double least_100907 = (truthy(({ const Value t248680 = get(m3_100899, NM(1569), SITE(159011)); truthy(t248680) ? t248680 : get(r_100896, NM(936), SITE(159012)); })) ? (truthy(({ const Value t248679 = get(r_100896, NM(936), SITE(159009)); !truthy(t248679) ? t248679 : Value(less(lengthOf(L3_100901, SITE(159010)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t248677 = get(self, NM(137), SITE(159007)); ({ const Value t248678[] = {k_100906}; invoke(t248677, NM(90), SITE(159008), t248678, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t248681[] = {k_100906}; call(old3_100904, undefined, t248681, uint32_t(1)); }), Value(least_100907), 0)) {
{
(void)({ const double t248682 = 0.0; set(r_100896, NM(140), Value(t248682), SITE(159013)); t248682; });
(void)({ const Value t248685 = ({ Value t248684 = add(t_100898, Value((truthy(get(m3_100899, NM(1569), SITE(159014))) ? 6.0 : 24.0))); add(t248684, Value((22.0 * num(({ const Value t248683 = self; invoke(t248683, NM(1295), SITE(159015), nullptr, uint32_t(0)); }))))); }); set(r_100896, NM(514), t248685, SITE(159016)); t248685; });
return undefined;
}
}
(void)({ const Value t248686 = get(self, NM(2940), SITE(159017)); ({ const Value t248687[] = {k_100906, t_100898}; invoke(t248686, NM(194), SITE(159018), t248687, uint32_t(2)); }); });
double rate_100908 = ({ Value t248689 = get(r_100896, NM(184), SITE(159019)); (num(t248689) * (1.0 + (0.006 * ((2.0 * num(({ const Value t248688 = self; invoke(t248688, NM(1295), SITE(159020), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_100909 = (num(({ const Value t248690 = get(self, NM(137), SITE(159021)); ({ const Value t248691[] = {k_100906}; invoke(t248690, NM(90), SITE(159022), t248691, uint32_t(1)); }); })) / rate_100908);
(void)({ const Value t248695 = ({ const Value t248692 = get(self, NM(137), SITE(159023)); ({ const Value t248693[] = {made(SHAPE(2347), {k_100906, get(r_100896, NM(182), SITE(159024)), get(r_100896, NM(7), SITE(159025)), get(r_100896, NM(133), SITE(159026)), get(r_100896, NM(197), SITE(159027)), get(r_100896, NM(2701), SITE(159028)), Value((num(spl_100903) - (2.5 * num(({ const Value t248694 = self; invoke(t248694, NM(1295), SITE(159029), nullptr, uint32_t(0)); }))))), Value(rate_100908), r_100896, Value((truthy(get(m3_100899, NM(3522), SITE(159030))) ? 0.45 : 0.0))})}; invoke(t248692, NM(919), SITE(159031), t248693, uint32_t(1)); }); }); set(r_100896, NM(1381), t248695, SITE(159032)); t248695; });
(void)({ Value t248697; t248697 = ({ const Value t248698 = self; const Value t248699 = get(t248698, NM(1977), SITE(159033)); if (t248699.none()) goto L248696; ({ const Value t248700[] = {made(SHAPE(2348), {t_100898, k_100906, get(r_100896, NM(182), SITE(159034)), spl_100903, Value(({ Value t248701 = get(r_100896, NM(7), SITE(159035)); (num(t248701) - num(get(self, NM(1806), SITE(159036)))); })), get(r_100896, NM(133), SITE(159037)), Value(long5_100909), get(e_100900, NM(1891), SITE(159038))})}; call(t248699, t248698, t248700, uint32_t(1)); }); }); L248696: t248697; });
({ const Value t248702 = r_100896; const Value t248704 = get(t248702, NM(140), SITE(159039)); const double t248705 = (num(t248704) - 1.0); set(t248702, NM(140), Value(t248705), SITE(159040)); t248705; });
(void)({ const Value t248711 = ({ Value t248710 = add(t_100898, Value(long5_100909)); add(t248710, Value(({ Value t248709 = ({ const Value t248706 = self; ({ const Value t248707[] = {(less(get(r_100896, NM(140), SITE(159043)), Value(0.0), 1) ? element(get(r_100896, NM(549), SITE(159041)), 4.0) : element(get(r_100896, NM(549), SITE(159042)), 5.0))}; invoke(t248706, NM(1401), SITE(159044), t248707, uint32_t(1)); }); }); (num(t248709) * (less(get(r_100896, NM(140), SITE(159047)), Value(0.0), 1) ? 1.0 : ({ double t248708 = (less(get(e_100900, NM(341), SITE(159045)), Value(0.5), 1) ? 1.4 : 1.35); (t248708 * (1.0 + (1.2 * num(get(e_100900, NM(569), SITE(159046)))))); }))); }))); }); set(r_100896, NM(514), t248711, SITE(159048)); t248711; });
if (truthy(({ const Value t248713 = ({ const bool t248712 = less(get(r_100896, NM(140), SITE(159049)), Value(0.0), 2); !t248712 ? Value(t248712) : get(m3_100899, NM(967), SITE(159050)); }); !truthy(t248713) ? t248713 : Value((std::fabs(num(get(r_100896, NM(2701), SITE(159051)))) > 5.0)); }))) {
(void)({ const double t248715 = ({ Value t248714 = get(r_100896, NM(894), SITE(159052)); Jmin(num(t248714), num(add(t_100898, Value(long5_100909)))); }); set(r_100896, NM(894), Value(t248715), SITE(159053)); t248715; });
}
Value chat2_100910 = ({ const Value t248717 = get(self, NM(3746), SITE(159054)); const Value t248718 = get(r_100896, NM(182), SITE(159055)); Value t248716 = element(t248717, t248718); if (!truthy(t248716)) { t248716 = made(SHAPE(1250), {Value(0.0), Value((-99.0))}); put(t248717, t248718, t248716); } t248716; });
if (((num(t_100898) - num(get(chat2_100910, NM(147), SITE(159056)))) > 50.0)) {
(void)({ const double t248719 = 0.0; set(chat2_100910, NM(140), Value(t248719), SITE(159057)); t248719; });
}
({ const Value t248720 = chat2_100910; const Value t248722 = get(t248720, NM(140), SITE(159058)); const double t248723 = (num(t248722) + 1.0); set(t248720, NM(140), Value(t248723), SITE(159059)); t248723; });
(void)({ const Value t248724 = t_100898; set(chat2_100910, NM(147), t248724, SITE(159060)); t248724; });
if (truthy(({ const Value t248729 = get(m3_100899, NM(3763), SITE(159061)); !truthy(t248729) ? t248729 : Value(({ Value t248728 = ({ const Value t248725 = self; invoke(t248725, NM(1295), SITE(159062), nullptr, uint32_t(0)); }); less(t248728, Value(({ Value t248727 = get(m3_100899, NM(3763), SITE(159063)); (num(t248727) * std::exp(({ double t248726 = (-(num(get(chat2_100910, NM(140), SITE(159064))) - 1.0)); (t248726 / (truthy(get(m3_100899, NM(936), SITE(159065))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_100918 = ({ const Value t248730 = get(self, NM(818), SITE(159066)); ({ const Value t248731[] = {Value(function(w17581, "", 1, {r_100896, t_100898, Value(long5_100909)}, 2))}; invoke(t248730, NM(52), SITE(159067), t248731, uint32_t(1)); }); });
if (truthy(lengthOf(o_100918, SITE(159068)))) {
{
Value q2_100920 = element(o_100918, double(i32(({ Value t248733 = ({ const Value t248732 = self; invoke(t248732, NM(1295), SITE(159069), nullptr, uint32_t(0)); }); (num(t248733) * num(lengthOf(o_100918, SITE(159070)))); })) | i32(0.0)));
(void)({ const double t248735 = (1.0 + double(i32((2.0 * num(({ const Value t248734 = self; invoke(t248734, NM(1295), SITE(159071), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_100920, NM(140), Value(t248735), SITE(159072)); t248735; });
(void)({ const Value t248741 = ({ Value t248740 = ({ Value t248738 = add(add(t_100898, Value((long5_100909 * (truthy(get(m3_100899, NM(936), SITE(159074))) ? (0.5 + (0.6 * num(({ const Value t248736 = self; invoke(t248736, NM(1295), SITE(159073), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t248738, Value((2.6 * num(({ const Value t248737 = self; invoke(t248737, NM(1295), SITE(159075), nullptr, uint32_t(0)); }))))); }); add(t248740, Value((std::fabs(({ Value t248739 = get(q2_100920, NM(7), SITE(159076)); (num(t248739) - num(get(r_100896, NM(7), SITE(159077)))); })) / 343.0))); }); set(q2_100920, NM(514), t248741, SITE(159078)); t248741; });
}
} else {
if (truthy(({ const Value t248746 = ({ const Value t248744 = get(m3_100899, NM(936), SITE(159079)); !truthy(t248744) ? t248744 : Value(less(lengthOf(({ const Value t248742 = get(self, NM(818), SITE(159080)); ({ const Value t248743[] = {Value(function(w17582, "", 1, {r_100896}, 2))}; invoke(t248742, NM(52), SITE(159081), t248743, uint32_t(1)); }); }), SITE(159082)), Value(2.0), 0)); }); !truthy(t248746) ? t248746 : Value(less(({ const Value t248745 = self; invoke(t248745, NM(1295), SITE(159083), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t248747 = self; ({ const Value t248748[] = {get(r_100896, NM(182), SITE(159084)), Value(((long5_100909 + 1.0) + (3.0 * num(({ const Value t248749 = self; invoke(t248749, NM(1295), SITE(159085), nullptr, uint32_t(0)); })))))}; invoke(t248747, NM(17), SITE(159086), t248748, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// airs 150838
Value w17723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101514 = c[0]; 
Box* r_101515 = box(Value(271.0));

Value out10_101520 = Value(function(w17728, "out10", 1, {self}, 2));
Value air_101521 = f17725(7.0, Value(function(w17729, "", 2, {Value(reinterpret_cast<uint64_t>(r_101515), 0)}, 2)), c2_101514); Value dry6_101522 = f17725(11.3, Value(function(w17730, "", 2, {c2_101514, Value(reinterpret_cast<uint64_t>(r_101515), 0)}, 2)), c2_101514);
Value hi_101523 = f17726(TX(14118), 260.0, c2_101514); Value lo_101524 = f17726(TX(14117), 1150.0, c2_101514); Value split4_101525 = ({ const Value t250874 = c2_101514; ({ const Value t250875[] = {Value(2.0)}; invoke(t250874, NM(3827), SITE(161126), t250875, uint32_t(1)); }); }); Value join2_101526 = ({ const Value t250876 = c2_101514; ({ const Value t250877[] = {Value(2.0)}; invoke(t250876, NM(3718), SITE(161127), t250877, uint32_t(1)); }); }); Value l_101527 = f17727(c2_101514); Value R4_101528 = f17727(c2_101514);
(void)({ const Value t250878 = air_101521; ({ const Value t250879[] = {hi_101523}; invoke(t250878, NM(3711), SITE(161128), t250879, uint32_t(1)); }); });
(void)({ const Value t250880 = hi_101523; ({ const Value t250881[] = {lo_101524}; invoke(t250880, NM(3711), SITE(161129), t250881, uint32_t(1)); }); });
(void)({ const Value t250882 = lo_101524; ({ const Value t250883[] = {split4_101525}; invoke(t250882, NM(3711), SITE(161130), t250883, uint32_t(1)); }); });
(void)({ const Value t250884 = split4_101525; ({ const Value t250885[] = {l_101527, Value(0.0)}; invoke(t250884, NM(3711), SITE(161131), t250885, uint32_t(2)); }); });
(void)({ const Value t250886 = split4_101525; ({ const Value t250887[] = {R4_101528, Value(1.0)}; invoke(t250886, NM(3711), SITE(161132), t250887, uint32_t(2)); }); });
(void)({ const Value t250888 = l_101527; ({ const Value t250889[] = {join2_101526, Value(0.0), Value(0.0)}; invoke(t250888, NM(3711), SITE(161133), t250889, uint32_t(3)); }); });
(void)({ const Value t250890 = R4_101528; ({ const Value t250891[] = {join2_101526, Value(0.0), Value(1.0)}; invoke(t250890, NM(3711), SITE(161134), t250891, uint32_t(3)); }); });
(void)({ const Value t250892 = join2_101526; ({ const Value t250893[] = {get(self, NM(2215), SITE(161135))}; invoke(t250892, NM(3711), SITE(161136), t250893, uint32_t(1)); }); });
Value deep4_101529 = f17726(TX(14118), 42.0, c2_101514); Value deeper_101530 = f17726(TX(14117), 150.0, c2_101514); Value low9_101531 = ({ const Value t250894[] = {f17727(c2_101514)}; call(out10_101520, undefined, t250894, uint32_t(1)); });
(void)({ const Value t250895 = air_101521; ({ const Value t250896[] = {deep4_101529}; invoke(t250895, NM(3711), SITE(161137), t250896, uint32_t(1)); }); });
(void)({ const Value t250897 = deep4_101529; ({ const Value t250898[] = {deeper_101530}; invoke(t250897, NM(3711), SITE(161138), t250898, uint32_t(1)); }); });
(void)({ const Value t250899 = deeper_101530; ({ const Value t250900[] = {low9_101531}; invoke(t250899, NM(3711), SITE(161139), t250900, uint32_t(1)); }); });
Value top3_101532 = f17726(TX(14118), 1900.0, c2_101514); Value soft9_101533 = f17726(TX(14117), 6200.0, c2_101514); Value g_101534 = ({ const Value t250901[] = {f17727(c2_101514)}; call(out10_101520, undefined, t250901, uint32_t(1)); });
(void)({ const Value t250902 = dry6_101522; ({ const Value t250903[] = {top3_101532}; invoke(t250902, NM(3711), SITE(161140), t250903, uint32_t(1)); }); });
(void)({ const Value t250904 = top3_101532; ({ const Value t250905[] = {soft9_101533}; invoke(t250904, NM(3711), SITE(161141), t250905, uint32_t(1)); }); });
(void)({ const Value t250906 = soft9_101533; ({ const Value t250907[] = {g_101534}; invoke(t250906, NM(3711), SITE(161142), t250907, uint32_t(1)); }); });
return made(SHAPE(2402), {c2_101514, hi_101523, lo_101524, l_101527, R4_101528, low9_101531, g_101534});
}
// function 151420
Value w17811(const Call& c) { (void)c;   Box* g_101811 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_101829 = c[0]; 
return Value(({ Value t251800 = get(c3_101829, NM(64), SITE(161905)); equal(t251800, g_101811->v); }));
}
// tell 152981
Value w17974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_102513 = c[0]; Value t253982 = c[1]; if (t253982.undef()) t253982 = Value(true); Value strip5_102514 = t253982; 
if ((Jmod(num(get(self, NM(140), SITE(163732))), 60.0) == 1.0)) {
{
(void)f1798();
(void)({ const Value t253983 = Value(object()); set(self, NM(2102), t253983, SITE(163733)); t253983; });
}
}
Value h4_102515 = get(self, NM(145), SITE(163734)); Value own9_102516 = ({ const Value t253985 = ({ const Value t253984 = strip5_102514; !truthy(t253984) ? t253984 : Value(!truthy(get(self, NM(1189), SITE(163735)))); }); !truthy(t253985) ? t253985 : Value(!truthy(get(self, NM(2191), SITE(163736)))); });
if (truthy(strip5_102514)) {
(void)({ const Value t253986 = self; ({ const Value t253987[] = {send2_102513}; invoke(t253986, NM(1220), SITE(163737), t253987, uint32_t(1)); }); });
}
(void)({ const Value t253988 = get(get(self, NM(3595), SITE(163738)), NM(2301), SITE(163739)); ({ const Value t253989[] = {send2_102513, made(SHAPE(878), {({ Obj* t253990 = object(5); copyInto(t253990, h4_102515); t253990->put(NM(109), Value(0.0)); t253990->put(NM(1918), (truthy(strip5_102514) ? get(h4_102515, NM(1918), SITE(163740)) : Value(0.0))); t253990->put(NM(570), (truthy(own9_102516) ? get(h4_102515, NM(288), SITE(163741)) : Value(0.0))); t253990->put(NM(510), (truthy(own9_102516) ? get(h4_102515, NM(129), SITE(163742)) : Value(20.0))); Value{t253990}; })})}; invoke(t253988, NM(2175), SITE(163743), t253989, uint32_t(2)); }); });
return undefined;
}
// onto 153090
Value w17986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102593 = c[0]; 
const Value t254200 = get(self, NM(1016), SITE(163964)); needObject(t254200); Value L3_102594 = get(t254200, NM(186), SITE(163965)); Value site_102595 = get(t254200, NM(1797), SITE(163966)); double g_102596 = (0.3 * num(({ const Value t254201 = get(L3_102594, NM(649), SITE(163967)); truthy(t254201) ? t254201 : Value(0.0); }))); double e_102597 = ({ double t254209 = ({ double t254206 = (truthy(({ Value t254203; t254203 = ({ const Value t254204 = site_102595; if (t254204.none()) goto L254202; get(t254204, NM(264), SITE(163968)); }); L254202: t254203; })) ? 0.3 : 1.05); (t254206 * num(({ const Value t254205[] = {get(L3_102594, NM(218), SITE(163969)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t254205, uint32_t(3)); }))); }); (t254209 * (1.4 - (num(({ Value t254208 = ({ Value t254207 = element(q2_102593, 0.0); add(t254207, element(q2_102593, 1.0)); }); add(t254208, element(q2_102593, 2.0)); })) / 765.0))); }); Value day17_102598 = ({ const Value t254212 = ({ const Value t254210 = L3_102594; ({ const Value t254211[] = {q2_102593}; invoke(t254210, NM(282), SITE(163970), t254211, uint32_t(1)); }); }); ({ const Value t254213[] = {Value(function(w17987, "", 2, {Value(g_102596), L3_102594, q2_102593}, 2))}; invoke(t254212, NM(16), SITE(163971), t254213, uint32_t(1)); }); });
return ({ const Value t254214 = day17_102598; ({ const Value t254215[] = {Value(function(w17988, "", 2, {q2_102593, Value(e_102597)}, 2))}; invoke(t254214, NM(16), SITE(163972), t254215, uint32_t(1)); }); });
}
// stop2 154173
Value w18101(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_103299 = c.fn->held_()[0]; const Value foot8_103294 = c.fn->held_()[1];   
(void)({ const Value t255891 = self; invoke(t255891, NM(193), SITE(165473), nullptr, uint32_t(0)); });
return ((less(again3_103299, Value(0.0), 1) && less(foot8_103294, Value(0.05), 0)) ? made(SHAPE(2457), {Value(0.0), Value(0.0), Value(false), listed({TX(4778)}), again3_103299}) : null);
}
// constructor 154214
Value w18102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t255892 = 0.0; set(self, NM(571), Value(t255892), SITE(165474)); t255892; });
return self;
}
// afoot 154631
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_103429 = ({ Value t256360; t256360 = ({ const Value t256361 = get(self, NM(951), SITE(166057)); if (t256361.none()) goto L256359; get(t256361, NM(120), SITE(166058)); }); L256359: t256360; }); Value f3_103430 = get(self, NM(457), SITE(166059));
return Value(((!!truthy(a2_103429) && !truthy(get(a2_103429, NM(955), SITE(166060)))) || ((!!truthy(f3_103430) && (std::fabs(num(({ const Value t256362 = get(self, NM(927), SITE(166061)); truthy(t256362) ? t256362 : Value(0.0); }))) < 0.3)) && (equal(get(f3_103430, NM(538), SITE(166062)), TX(696)) || (equal(get(f3_103430, NM(538), SITE(166063)), TX(697)) && !!truthy(get(f3_103430, NM(212), SITE(166064))))))));
}
// floor 155062
Value w18192(const Call& c) { (void)c;   const Value f3_103614 = c.fn->held_()[0];   
return Value((truthy(get(f3_103614, NM(2035), SITE(167513))) ? 0.797 : 0.715));
}
// wide_ 155142
Value f18201(Value q2_103729, Value x_103608) { 
return ({ double t257515 = (truthy(element(q2_103729, 3.0)) ? 16.0 : 0.0); add(Value(t257515), get(({ const Value t257513 = x_103608; ({ const Value t257514[] = {element(q2_103729, 1.0)}; invoke(t257513, NM(26), SITE(167532), t257514, uint32_t(1)); }); }), NM(27), SITE(167533))); });
}
// function 155708
Value w18257(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103976 = c.fn->held_()[0];  Value n3_103984 = c[0]; Value i_103985 = c[1]; 
return ({ const Value t258075[] = {n3_103984, element(get(o_103976, NM(928), SITE(167946)), i_103985)}; call(G.pic_4882, undefined, t258075, uint32_t(2)); });
}
// go 155782
Value w18276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104016 = c[0]; 
(void)(n3_104016 = ({ const Value t258135[] = {n3_104016, Value(0.0), Value((G.PAGES_4875 - 1.0))}; call(G.clamp28_4871, undefined, t258135, uint32_t(3)); }));
if (((equal(get(self, NM(1969), SITE(168020)), Value(0.0)) && less(n3_104016, Value(0.0), 1)) && !equal(get(self, NM(1047), SITE(168021)), TX(3216)))) {
(void)({ const Value t258136 = self; invoke(t258136, NM(476), SITE(168022), nullptr, uint32_t(0)); });
}
(void)({ const Value t258137 = n3_104016; set(self, NM(1969), t258137, SITE(168023)); t258137; });
(void)({ const bool t258138 = true; set(self, NM(2769), Value(t258138), SITE(168024)); t258138; });
(void)({ const Value t258139 = self; invoke(t258139, NM(786), SITE(168025), nullptr, uint32_t(0)); });
return undefined;
}
// function 156598
Value w18358(const Call& c) { (void)c;      
return undefined;
}
// then 157854
Value w18557(const Call& c) { (void)c;     Value x_104528 = c[0]; Value k_104529 = c[1]; 
return ({ Arr* t259210 = array(2); spread(t259210, (equal(k_104529, TX(2243)) ? listed({listed({TX(2), TX(15308), TX(15309)})}) : listed({listed({TX(2), TX(15292)}), listed({TX(2499), TX(15310), TX(15311)})}))); t259210->push(listed({TX(2), TX(15312)})); Value{t259210}; });
}
// none 157965
Value w18588(const Call& c) { (void)c;      
return TX(15440);
}
// tease 158004
Value w18604(const Call& c) { (void)c;      
return TX(15493);
}
// lines 158005
Value w18605(const Call& c) { (void)c;      
return listed({listed({TX(2931), TX(15494), TX(14593)}), listed({TX(2), TX(15495), TX(15496)}), listed({TX(2931), TX(15497), TX(14593)}), listed({TX(1446), TX(15498)}), listed({TX(2821), TX(15499), TX(14796)}), listed({TX(2931), TX(15500), TX(14593)}), listed({TX(2), TX(15501)}), listed({TX(2821), TX(15502), TX(15503)}), listed({TX(2931), TX(15504), TX(14593)})});
}
// function 158052
Value w18617(const Call& c) { Globals& G = *now_; (void)c;     Value x_104588 = c[0]; 
return Value(!truthy(({ const Value t259260[] = {x_104588, TX(3005)}; call(G.out7_4929, undefined, t259260, uint32_t(2)); })));
}
// function 158074
Value w18625(const Call& c) { (void)c;     Value x_104596 = c[0]; 
return get(get(x_104596, NM(196), SITE(169205)), NM(2065), SITE(169206));
}
// marked 158447
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value i_104685 = c[0]; 
return ({ const Value t259365 = ({ Value t259364 = made(SHAPE(2517), {TX(7520), TX(15539)}); element(t259364, ({ const Value t259363[] = {i_104685}; call(G.kindOf7_4965, undefined, t259363, uint32_t(1)); })); }); truthy(t259365) ? t259365 : TX(3829); });
}
// show3 159329
Value w18910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105005 = c[0]; Value place9_105006 = c[1]; Value i_105007 = c[2]; Value what_105008 = c[3]; Value parts4_105009 = c[4]; Value hours2_105010 = c[5]; Value t259964 = c[6]; if (t259964.undef()) t259964 = null; Value botched_105011 = t259964; 
(void)({ const Value t259966 = made(SHAPE(2534), {place9_105006, i_105007, what_105008, parts4_105009, Value(Jround(num(({ const Value t259965[] = {Value((3.0 + (num(hours2_105010) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp31_4937, undefined, t259965, uint32_t(3)); })))), botched_105011}); set(s2_105005, NM(1064), t259966, SITE(169736)); t259966; });
return undefined;
}
// need2 159397
Value w18913(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_105014 = c[0]; Value why_105015 = c[1]; 
return ({ const Value t259970 = ok2_105014; truthy(t259970) ? t259970 : ({ const Value t259969[] = {why_105015}; call(G.stop_5127, undefined, t259969, uint32_t(1)); }); });
}
// function 159544
Value w18946(const Call& c) { (void)c;   const Value c2_105090 = c.fn->held_()[0];  Value g_105093 = c[0]; 
return Value(({ Value t260239 = get(g_105093, NM(957), SITE(169936)); !equal(t260239, get(c2_105090, NM(49), SITE(169937))); }));
}
// partsText 160364
Value w19046(const Call& c) { Globals& G = *now_; (void)c;     Value l_105363 = c[0]; 
return (less(lengthOf(l_105363, SITE(170747)), Value(1.0), 1) ? ({ const Value t261288[] = {({ const Value t261291 = ({ const Value t261289 = l_105363; ({ const Value t261290[] = {Value(function(w19047, "", 1, {}, 2))}; invoke(t261289, NM(16), SITE(170745), t261290, uint32_t(1)); }); }); ({ const Value t261292[] = {TX(2726)}; invoke(t261291, NM(17), SITE(170746), t261292, uint32_t(1)); }); })}; call(G.cap3_5015, undefined, t261288, uint32_t(1)); }) : TX(2));
}
// function 161361
Value w19102(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105469 = c.fn->held_()[0]; const Value refs_105473 = c.fn->held_()[1];  Value x_105487 = c[0]; 
return ({ const Value t261612[] = {get(get(x_105487, NM(581), SITE(171099)), NM(64), SITE(171100)), listed({TX(3664), get(x_105487, NM(158), SITE(171101))}), made(SHAPE(2554), {({ const Value t261614 = glue({get(get(x_105487, NM(581), SITE(171102)), NM(37), SITE(171103)), TX(220), ({ const Value t261613[] = {get(x_105487, NM(581), SITE(171104)), s2_105469}; call(G.paid_5203, undefined, t261613, uint32_t(2)); })}); invoke(t261614, NM(1086), SITE(171105), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t261615 = global(NM(14), SITE(171106)); ({ Arr* t261616 = array(1); spread(t261616, ({ Arr* t261617 = array(2); spread(t261617, ({ const Value t261622 = ({ const Value t261620 = ({ const Value t261618 = refs_105473; ({ const Value t261619[] = {Value(function(w19103, "", 1, {s2_105469, x_105487}, 2))}; invoke(t261618, NM(16), SITE(171107), t261619, uint32_t(1)); }); }); ({ const Value t261621[] = {Value(function(w19104, "", 1, {}, 2))}; invoke(t261620, NM(52), SITE(171108), t261621, uint32_t(1)); }); }); ({ const Value t261623[] = {Value(function(w19105, "", 1, {}, 2))}; invoke(t261622, NM(16), SITE(171109), t261623, uint32_t(1)); }); })); t261617->push(Value((truthy(get(get(x_105487, NM(581), SITE(171110)), NM(937), SITE(171111))) ? 0.0 : 1000000000.0))); Value{t261617}; })); const Value t261616r = invoke(t261615, NM(302), SITE(171112), t261616->a, uint32_t(t261616->n)); keep(t261616); t261616r; }); })), 1000000000.0))})}; call(G.go_5199, undefined, t261612, uint32_t(3)); });
}
// function 161437
Value w19139(const Call& c) { Globals& G = *now_; (void)c;   const Value k_105570 = c.fn->held_()[0];  Value x_105572 = c[0]; 
return ({ const Value t262072 = get(({ Value t262071 = G.FAULTS_4974; element(t262071, get(x_105572, NM(196), SITE(171562))); }), NM(934), SITE(171563)); ({ const Value t262073[] = {k_105570}; invoke(t262072, NM(292), SITE(171564), t262073, uint32_t(1)); }); });
}
// function 161441
Value w19142(const Call& c) { (void)c;   const Value p_105574 = c.fn->held_()[0];  const Value t262122 = listOf(c[0]); Value k_105577 = element(t262122, 0.0); Value n3_105578 = element(t262122, 1.0); 
return listed({n3_105578, ({ const Value t262123 = get(p_105574, NM(1967), SITE(171610)); ({ const Value t262124[] = {k_105577}; invoke(t262123, NM(292), SITE(171611), t262124, uint32_t(1)); }); })});
}
// function 161483
Value w19185(const Call& c) { (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value x_105650 = c[0]; 
return Value(!truthy(element(get(c2_105602, NM(2111), SITE(172000)), x_105650)));
}
// known 161581
Value w19240(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105750 = c[0]; 
return ({ const Value t262845 = G.TALE_5208; ({ const Value t262846[] = {s2_105750}; invoke(t262845, NM(1940), SITE(172349), t262846, uint32_t(1)); }); });
}
// fuel 161809
Value w19279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105849 = c[0]; 
return Value(({ Value t263213 = get(({ const Value t263208[] = {get(({ Value t263209 = get(get(self, NM(3602), SITE(172772)), NM(1417), SITE(172773)); element(t263209, get(get(r_105849, NM(957), SITE(172774)), NM(135), SITE(172775))); }), NM(1196), SITE(172776))}; call(G.tankOf_27, undefined, t263208, uint32_t(1)); }), NM(303), SITE(172777)); Jmin(num(t263213), num(({ const Value t263212 = get(get(r_105849, NM(957), SITE(172778)), NM(457), SITE(172779)); !t263212.none() ? t263212 : Value((num(get(({ const Value t263210[] = {get(({ Value t263211 = get(get(self, NM(3602), SITE(172780)), NM(1417), SITE(172781)); element(t263211, get(get(r_105849, NM(957), SITE(172782)), NM(135), SITE(172783))); }), NM(1196), SITE(172784))}; call(G.tankOf_27, undefined, t263210, uint32_t(1)); }), NM(303), SITE(172785))) * 0.35)); }))); }));
}
// function 162756
Value w19381(const Call& c) { Globals& G = *now_; (void)c;   const Value r_106104 = c.fn->held_()[0]; const Value i_106103 = c.fn->held_()[1]; const Value w_106102 = c.fn->held_()[2]; const Value paper2_106066 = c.fn->held_()[3];  Value p2_106105 = c[0]; 
(void)({ const Value t263859 = get(p2_106105, NM(7), SITE(173540)); invoke(t263859, NM(174), SITE(173541), nullptr, uint32_t(0)); });
{ double q2_106106 = 0.0;
for (; (q2_106106 <= 22.0); (q2_106106 = (q2_106106 + 1.0))) {
{
double e_106107 = ({ double t263861 = (q2_106106 / 22.0); (t263861 * num(G.TAU70_5242)); }); double m3_106108 = (num(r_106104) * ({ double t263862 = (1.0 + (0.022 * std::sin(num(add(Value((q2_106106 * 5.1)), i_106103))))); (t263862 + (truthy(double(i32(q2_106106) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t263863 = get(p2_106105, NM(7), SITE(173542)); ({ const Value t263864[] = {Value((std::cos(e_106107) * m3_106108)), Value(Jmax(((-num(get(w_106102, NM(152), SITE(173543)))) + 0.004), (std::sin(e_106107) * m3_106108)))}; invoke(t263863, NM(180), SITE(173544), t263864, uint32_t(2)); }); });
}
} }
(void)({ const Value t263865 = get(p2_106105, NM(7), SITE(173545)); invoke(t263865, NM(179), SITE(173546), nullptr, uint32_t(0)); });
(void)({ Value t263869 = get(p2_106105, NM(7), SITE(173548)); ({ const Value t263868 = ({ const Value t263866 = p2_106105; ({ Arr* t263867 = array(5); t263867->push(Value((-num(r_106104)))); t263867->push(r_106104); t263867->push(r_106104); t263867->push(Value((-num(r_106104)))); spread(t263867, (truthy(paper2_106066) ? listed({listed({Value(0.0), TX(16429)}), listed({Value(0.35), TX(233)}), listed({Value(1.0), TX(5824)})}) : listed({listed({Value(0.0), TX(5767)}), listed({Value(0.6), TX(4518)}), listed({Value(1.0), TX(1615)})}))); const Value t263867r = invoke(t263866, NM(251), SITE(173547), t263867->a, uint32_t(t263867->n)); keep(t263867); t263867r; }); }); set(t263869, NM(25), t263868, SITE(173549)); t263868; }); });
(void)({ const Value t263870 = get(p2_106105, NM(7), SITE(173550)); invoke(t263870, NM(176), SITE(173551), nullptr, uint32_t(0)); });
(void)({ const Value t263871 = p2_106105; ({ const Value t263872[] = {Value(1.0), Value(0.008)}; invoke(t263871, NM(254), SITE(173552), t263872, uint32_t(2)); }); });
{ double q2_106109 = 0.0;
for (; (q2_106109 < 7.0); (q2_106109 = (q2_106109 + 1.0))) {
{
Value e_106110 = add(Value((q2_106109 * 0.9)), i_106103);
(void)({ const Value t263874 = p2_106105; ({ const Value t263875[] = {listed({listed({Value(((std::cos(num(e_106110)) * num(r_106104)) * 0.25)), Value(((std::sin(num(e_106110)) * num(r_106104)) * 0.25))}), listed({Value(((std::cos(num(add(e_106110, Value(0.25)))) * num(r_106104)) * 0.82)), Value(((std::sin(num(add(e_106110, Value(0.25)))) * num(r_106104)) * 0.82))})}), (truthy(paper2_106066) ? TX(16430) : TX(16431)), Value(0.009)}; invoke(t263874, NM(198), SITE(173553), t263875, uint32_t(3)); }); });
}
} }
return undefined;
}
// until 163141
Value w19432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106245 = c[0]; 
if (less(t_106245, get(self, NM(147), SITE(173850)), 1)) {
(void)({ const Value t264175 = self; ({ const Value t264176[] = {TX(65), Value((num(t_106245) - num(get(self, NM(147), SITE(173851)))))}; invoke(t264175, NM(949), SITE(173852), t264176, uint32_t(2)); }); });
}
return self;
}
// longest 163156
Value w19435(const Call& c) { (void)c;     Value w_106249 = restArgs(c, 0); 
return ({ const Value t264184 = global(NM(14), SITE(173866)); ({ Arr* t264185 = array(1); spread(t264185, ({ const Value t264186 = w_106249; ({ const Value t264187[] = {Value(function(w19436, "", 1, {}, 2))}; invoke(t264186, NM(16), SITE(173867), t264187, uint32_t(1)); }); })); const Value t264185r = invoke(t264184, NM(303), SITE(173868), t264185->a, uint32_t(t264185->n)); keep(t264185); t264185r; }); });
}
// HIGH 163166
Value w19442(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5291);
}
// function 163519
Value w19503(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106345 = c.fn->held_()[0]; const Value f3_106347 = c.fn->held_()[1]; const Value d_106348 = c.fn->held_()[2]; const double ear_106350 = num(c.fn->held_()[3]);  Value p2_106351 = c[0]; 
return ({ const Value t264472[] = {p2_106351, t_106345, f3_106347, d_106348, Value(1.0), Value(ear_106350)}; call(G.face4_5315, undefined, t264472, uint32_t(6)); });
}
// state 164065
Value w19566(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_106541 = c[0]; Value s2_106542 = c[1]; Value r_106543 = c[2]; Value touch2_106544 = c[3]; Value n3_106545 = c[4]; 
Value cold3_106546 = ({ const Value t264902 = ({ const Value t264901 = ({ const Value t264900 = get(get(shop2_106541, NM(581), SITE(174342)), NM(1005), SITE(174343)); truthy(t264900) ? t264900 : get(get(shop2_106541, NM(182), SITE(174344)), NM(1775), SITE(174345)); }); truthy(t264901) ? t264901 : get(get(shop2_106541, NM(441), SITE(174346)), NM(87), SITE(174347)); }); truthy(t264902) ? t264902 : Value(!truthy(get(get(shop2_106541, NM(441), SITE(174348)), NM(957), SITE(174349)))); }); Value G17_106547 = get(shop2_106541, NM(441), SITE(174350)); Value run9_106548 = get(shop2_106541, NM(351), SITE(174351)); double x_106549 = (truthy(get(G17_106547, NM(582), SITE(174356))) ? ({ Value t264903 = get(G17_106547, NM(1980), SITE(174352)); Jmax(num(t264903), num(add(get(G17_106547, NM(563), SITE(174353)), Value(0.3)))); }) : ({ Value t264904 = add(get(G17_106547, NM(1980), SITE(174354)), Value(0.1)); Jmin(num(t264904), (num(get(G17_106547, NM(561), SITE(174355))) - 0.35)); })); Value lid6_106550 = ({ const bool t264906 = (!truthy(cold3_106546) && !truthy(get(get(shop2_106541, NM(581), SITE(174357)), NM(388), SITE(174358)))); !t264906 ? Value(t264906) : ({ const Value t264905[] = {shop2_106541, Value(x_106549)}; call(G.lidAt_5331, undefined, t264905, uint32_t(2)); }); });
if (truthy(({ const Value t264907 = run9_106548; !truthy(t264907) ? t264907 : Value(!truthy(get(get(shop2_106541, NM(182), SITE(174359)), NM(1775), SITE(174360)))); }))) {
(void)({ const double t264908 = 1.0; set(get(shop2_106541, NM(182), SITE(174361)), NM(1775), Value(t264908), SITE(174362)); t264908; });
}
if ((equal(({ Value t264910; t264910 = ({ const Value t264911 = run9_106548; if (t264911.none()) goto L264909; get(t264911, NM(49), SITE(174363)); }); L264909: t264910; }), TX(2787)) && ({ Value t264912 = get(run9_106548, NM(878), SITE(174364)); less(t264912, Value((num(get(run9_106548, NM(58), SITE(174365))) - 0.5)), 1); }))) {
(void)({ const double t264913 = 0.0; set(get(shop2_106541, NM(182), SITE(174366)), NM(1775), Value(t264913), SITE(174367)); t264913; });
}
return made(SHAPE(2638), {(equal(r_106543, TX(16560)) ? TX(3993) : (truthy(({ const Value t264914 = lid6_106550; !truthy(t264914) ? t264914 : Value(!truthy(run9_106548)); })) ? TX(1164) : TX(3993))), ({ const Value t264916 = lid6_106550; !truthy(t264916) ? t264916 : ({ Arr* t264915 = array(2); t264915->push(Value(x_106549)); spread(t264915, lid6_106550); Value{t264915}; }); }), Value((less(({ const Value t264917[] = {TX(3993)}; call(touch2_106544, undefined, t264917, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t264918[] = {TX(967)}; call(touch2_106544, undefined, t264918, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t264919[] = {TX(3991)}; call(touch2_106544, undefined, t264919, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t264920[] = {TX(3983)}; call(touch2_106544, undefined, t264920, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t264921[] = {TX(16561)}; call(n3_106545, undefined, t264921, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t264922[] = {TX(16562)}; call(n3_106545, undefined, t264922, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t264923[] = {TX(16561)}; call(touch2_106544, undefined, t264923, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t264924[] = {TX(16562)}; call(touch2_106544, undefined, t264924, uint32_t(1)); })) / 4.0)))), Value((equal(r_106543, TX(9)) || (less(({ const Value t264925[] = {TX(3986)}; call(touch2_106544, undefined, t264925, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t264926[] = {TX(3986)}; call(n3_106545, undefined, t264926, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_106543, TX(1794))), (equal(r_106543, TX(134)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_106543, TX(7336))), Value(equal(r_106543, TX(16560))), Value(equal(r_106543, TX(16563))), Value(less(({ const Value t264927[] = {TX(16564)}; call(touch2_106544, undefined, t264927, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_106543, TX(16563))), Value(equal(r_106543, TX(3947))), Value(equal(r_106543, TX(16565))), Value(equal(r_106543, TX(16566))), Value(0.0)});
}
// RARE 164390
Value w19645(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5418;
}
// function 165593
Value w19783(const Call& c) { (void)c;   const double u_106971 = num(c.fn->held_()[0]);  Value p2_106975 = c[0]; 
(void)({ const Value t266138 = p2_106975; ({ const Value t266139[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4314)}; invoke(t266138, NM(236), SITE(175256), t266139, uint32_t(2)); }); });
(void)({ const Value t266140 = p2_106975; ({ const Value t266141[] = {TX(16712), Value(0.0), Value(0.03), Value(0.03), TX(4111)}; invoke(t266140, NM(147), SITE(175257), t266141, uint32_t(5)); }); });
if ((u_106971 < 0.15)) {
(void)({ const Value t266142 = p2_106975; ({ const Value t266143[] = {Value(0.0), Value(0.1), Value((0.02 + (u_106971 * 0.2))), Value(0.0), Value(M_PI), TX(16713), Value(0.005)}; invoke(t266142, NM(190), SITE(175258), t266143, uint32_t(7)); }); });
}
return undefined;
}
// S19 165919
Value w19858(const Call& c) { Globals& G = *now_; (void)c;     Value t_107144 = c[0]; Value a2_107145 = c[1]; Value b_107146 = c[2]; 
return ({ const Value t266652[] = {Value(({ double t266653 = (num(t_107144) - num(a2_107145)); (t266653 / (num(b_107146) - num(a2_107145))); }))}; call(G.ease17_5422, undefined, t266652, uint32_t(1)); });
}
// wrecked 166821
Value w19982(const Call& c) { Globals& G = *now_; (void)c;     Value d_107495 = c[0]; Value G17_107496 = c[1]; 
return (equal(get(d_107495, NM(158), SITE(176144)), TX(4421)) ? made(SHAPE(1012), {Value(1.0)}) : ({ const Value t267552[] = {d_107495}; call(G.lying4_5448, undefined, t267552, uint32_t(1)); }));
}
// at 167960
Value w20031(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_107621 = num(c.fn->held_()[0]); const Value a2_107620 = c.fn->held_()[1];  Value t_107626 = c[0]; 
Value pose3_107627 = (less(t_107626, Value(4.0), 0) ? ({ const Value t267702[] = {Value((num(t_107626) / 4.0))}; call(G.clamp43_5506, undefined, t267702, uint32_t(1)); }) : Value((less(t_107626, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t267703[] = {Value(((num(t_107626) - 7.0) / 5.0))}; call(G.clamp43_5506, undefined, t267703, uint32_t(1)); })))))); Value x_107628 = ({ const Value t267704[] = {Value(hole5_107621), a2_107620, pose3_107627}; call(G.mix28_5507, undefined, t267704, uint32_t(3)); }); bool run9_107629 = ((less(t_107626, Value(4.0), 0) && (Jmod(num(t_107626), 1.4) < 1.0)) || less(t_107626, Value(7.0), 1));
return made(SHAPE(2681), {made(SHAPE(2682), {({ const Value t267705[] = {t_107626, Value(3.4), Value(10.0)}; call(G.on9_5511, undefined, t267705, uint32_t(3)); }), ({ const Value t267706[] = {t_107626, Value(6.4), Value(7.6)}; call(G.on9_5511, undefined, t267706, uint32_t(3)); })}), listed({Value(function(w20032, "", 1, {t_107626, a2_107620, x_107628, Value(run9_107629)}, 2))})});
}
// function 167962
Value w20032(const Call& c) { (void)c;   const Value t_107626 = c.fn->held_()[0]; const Value a2_107620 = c.fn->held_()[1]; const Value x_107628 = c.fn->held_()[2]; const bool run9_107629 = truthy(c.fn->held_()[3]);  Value p_107630 = c[0]; 
if (less(t_107626, Value(6.9), 0)) {
(void)({ const Value t267707 = p_107630; ({ const Value t267708[] = {add(a2_107620, Value(0.09)), Value(0.0), Value(function(w20033, "", 1, {}, 2))}; invoke(t267707, NM(447), SITE(176259), t267708, uint32_t(3)); }); });
}
if (less(t_107626, Value(12.0), 0)) {
(void)({ const Value t267709 = p_107630; ({ const Value t267710[] = {x_107628, Value(0.0), Value(function(w20034, "", 1, {t_107626, Value(run9_107629)}, 2)), Value(0.0), Value((less(t_107626, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t267709, NM(447), SITE(176260), t267710, uint32_t(6)); }); });
}
return undefined;
}
// at 168022
Value w20051(const Call& c) { (void)c;   const Value w_107673 = c.fn->held_()[0];  Value t_107674 = c[0]; 
return made(SHAPE(2645), {({ const Value t267824 = w_107673; ({ const Value t267825[] = {t_107674}; invoke(t267824, NM(53), SITE(176351), t267825, uint32_t(1)); }); })});
}
// function 168095
Value w20076(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107744 = c[0]; 
const Value t267987 = c2_107744; needObject(t267987); Value P15_107745 = get(t267987, NM(663), SITE(176495)); double x_107746 = (num(element(get(P15_107745, NM(273), SITE(176496)), 0.0)) - 0.25); Value w_107747 = ({ const Value t267988[] = {TX(2929), get(P15_107745, NM(465), SITE(176497)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t267988, uint32_t(3)); });
(void)({ const Value t267991 = ({ const Value t267989 = w_107747; ({ const Value t267990[] = {Value(x_107746), Value(1.15), made(SHAPE(118), {TX(667)})}; invoke(t267989, NM(945), SITE(176498), t267990, uint32_t(3)); }); }); ({ const Value t267992[] = {Value(1.0)}; invoke(t267991, NM(674), SITE(176499), t267992, uint32_t(1)); }); });
Value t0_107748 = get(w_107747, NM(147), SITE(176500));
(void)({ const Value t267999 = ({ const Value t267997 = ({ const Value t267995 = ({ const Value t267993 = w_107747; ({ const Value t267994[] = {TX(835), Value(1.8), made(SHAPE(2696), {Value(1.0)})}; invoke(t267993, NM(949), SITE(176501), t267994, uint32_t(3)); }); }); ({ const Value t267996[] = {TX(807), Value(2.6), made(SHAPE(118), {TX(667)})}; invoke(t267995, NM(949), SITE(176502), t267996, uint32_t(3)); }); }); ({ const Value t267998[] = {get(P15_107745, NM(465), SITE(176503)), Value(1.15), made(SHAPE(118), {TX(667)})}; invoke(t267997, NM(945), SITE(176504), t267998, uint32_t(3)); }); }); invoke(t267999, NM(75), SITE(176505), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107747, NM(147), SITE(176506)), listed({listed({add(t0_107748, Value(2.2)), TX(2929), TX(16889)})}), ({ const Value t268000 = listed({Value(0.462), Value(1.386)}); ({ const Value t268001[] = {Value(function(w20077, "", 1, {t0_107748}, 2))}; invoke(t268000, NM(16), SITE(176507), t268001, uint32_t(1)); }); }), Value(function(w20078, "at", 1, {w_107747, t0_107748, Value(x_107746)}, 2))});
}
// extras 169628
Value w20324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_108464 = c[0]; Value where_108465 = c[1]; 
const Value t270398 = c2_108464; needObject(t270398); Value p_108466 = get(t270398, NM(236), SITE(178777)); Value P15_108467 = get(t270398, NM(663), SITE(178778)); Value V4_108468 = get(t270398, NM(549), SITE(178779)); Value X_108469 = get(t270398, NM(108), SITE(178780)); Value s2_108470 = get(t270398, NM(77), SITE(178781)); Value t_108471 = get(t270398, NM(147), SITE(178782)); Value B13_108472 = get(V4_108468, NM(113), SITE(178783)); Value k_108473 = get(V4_108468, NM(158), SITE(178784)); Value at15_108474 = Value(function(w20325, "at15", 3, {p_108466, X_108469, B13_108472, k_108473}, 2));
if (truthy(({ Value t270399 = G.PLACE5_5466; element(t270399, get(self, NM(435), SITE(178785))); }))) {
(void)({ Value t270401; t270401 = ({ const Value t270403 = ({ Value t270402 = G.PLACE5_5466; element(t270402, get(self, NM(435), SITE(178786))); }); const Value t270404 = get(t270403, NM(3559), SITE(178787)); if (t270404.none()) goto L270400; ({ const Value t270405[] = {c2_108464, where_108465, at15_108474}; call(t270404, t270403, t270405, uint32_t(3)); }); }); L270400: t270401; });
} else {
if (equal(get(self, NM(435), SITE(178788)), TX(2929))) {
{
if (equal(where_108465, TX(1133))) {
{
if (truthy(get(s2_108470, NM(924), SITE(178789)))) {
(void)({ Value t270406 = add(get(get(get(P15_108467, NM(53), SITE(178790)), NM(1468), SITE(178791)), NM(7), SITE(178792)), Value(0.16)); f20325(t270406, Value(0.0), Value(function(w20326, "", 1, {t_108471}, 2)), p_108466, X_108469, B13_108472, k_108473); });
} else {
(void)({ Value t270407 = add(get(get(get(P15_108467, NM(53), SITE(178793)), NM(1468), SITE(178794)), NM(7), SITE(178795)), Value(0.16)); f20325(t270407, Value(0.0), Value(function(w20328, "", 1, {}, 2)), p_108466, X_108469, B13_108472, k_108473); });
}
}
}
if (truthy(({ const bool t270408 = equal(where_108465, TX(704)); !t270408 ? Value(t270408) : get(s2_108470, NM(4070), SITE(178796)); }))) {
{
double u_108483 = Jmod((num(t_108471) * 0.05), 1.0); Value a2_108484 = ({ const Value t270409[] = {add(element(get(P15_108467, NM(391), SITE(178797)), 1.0), Value(0.5)), add(get(P15_108467, NM(315), SITE(178798)), Value(0.3)), Value(u_108483)}; call(G.mix29_5549, undefined, t270409, uint32_t(3)); }); double y_108485 = (0.62 + (0.1 * std::sin((u_108483 * 9.0))));
(void)({ const Value t270410 = p_108466; ({ const Value t270411[] = {({ const Value t270412[] = {a2_108484}; call(X_108469, undefined, t270412, uint32_t(1)); }), ({ Value t270413 = get(V4_108468, NM(8), SITE(178799)); add(t270413, Value((y_108485 * num(k_108473)))); }), Value(function(w20330, "", 1, {t_108471}, 2))}; invoke(t270410, NM(53), SITE(178800), t270411, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t270414 = equal(where_108465, TX(704)); !t270414 ? Value(t270414) : get(s2_108470, NM(341), SITE(178801)); }))) {
(void)({ const Value t270415 = p_108466; ({ const Value t270416[] = {({ const Value t270417[] = {add(get(P15_108467, NM(465), SITE(178802)), Value(0.7))}; call(X_108469, undefined, t270417, uint32_t(1)); }), get(V4_108468, NM(8), SITE(178803)), Value(function(w20331, "", 1, {t_108471}, 2))}; invoke(t270415, NM(53), SITE(178804), t270416, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_108465, TX(1133))) {
(void)({ Value t270418 = get(get(get(P15_108467, NM(53), SITE(178805)), NM(4046), SITE(178806)), NM(7), SITE(178807)); Value t270419 = get(get(get(P15_108467, NM(53), SITE(178808)), NM(4046), SITE(178809)), NM(8), SITE(178810)); f20325(t270418, t270419, Value(function(w20333, "", 1, {s2_108470}, 2)), p_108466, X_108469, B13_108472, k_108473); });
}
if (truthy(({ const bool t270420 = equal(where_108465, TX(1133)); !t270420 ? Value(t270420) : get(s2_108470, NM(4073), SITE(178811)); }))) {
(void)({ Value t270421 = add(get(P15_108467, NM(2244), SITE(178812)), Value(0.6)); f20325(t270421, Value(1.6), Value(function(w20334, "", 1, {}, 2)), p_108466, X_108469, B13_108472, k_108473); });
}
Value w_108490 = get(get(P15_108467, NM(53), SITE(178813)), NM(2245), SITE(178814));
if (truthy(({ const bool t270422 = equal(where_108465, TX(1133)); !t270422 ? Value(t270422) : get(s2_108470, NM(4074), SITE(178815)); }))) {
(void)({ Value t270424 = ({ Value t270423 = get(w_108490, NM(7), SITE(178816)); add(t270423, Value((num(get(w_108490, NM(4), SITE(178817))) * 0.62))); }); Value t270425 = add(get(w_108490, NM(8), SITE(178818)), Value(0.3)); f20325(t270424, t270425, Value(function(w20335, "", 1, {}, 2)), p_108466, X_108469, B13_108472, k_108473); });
}
if (truthy(({ const bool t270426 = equal(where_108465, TX(1133)); !t270426 ? Value(t270426) : get(s2_108470, NM(2724), SITE(178819)); }))) {
(void)({ Value t270428 = ({ Value t270427 = get(w_108490, NM(7), SITE(178820)); add(t270427, Value((num(get(w_108490, NM(4), SITE(178821))) * 0.3))); }); Value t270429 = add(get(w_108490, NM(8), SITE(178822)), Value(0.5)); f20325(t270428, t270429, Value(function(w20336, "", 1, {}, 2)), p_108466, X_108469, B13_108472, k_108473); });
}
if (truthy(({ const Value t270431 = ({ const bool t270430 = equal(where_108465, TX(704)); !t270430 ? Value(t270430) : get(s2_108470, NM(4076), SITE(178823)); }); !truthy(t270431) ? t270431 : Value(!truthy(get(self, NM(351), SITE(178824)))); }))) {
{
double L3_108496 = (({ Value t270432 = get(P15_108467, NM(315), SITE(178825)); (num(t270432) - num(get(P15_108467, NM(12), SITE(178826)))); }) + 1.0); double a2_108497 = ({ double t270433 = (num(get(P15_108467, NM(12), SITE(178827))) - 0.4); (t270433 + Jmod((num(t_108471) * 0.16), L3_108496)); });
(void)({ const Value t270434 = p_108466; ({ const Value t270435[] = {({ const Value t270436[] = {Value(a2_108497)}; call(X_108469, undefined, t270436, uint32_t(1)); }), get(V4_108468, NM(8), SITE(178828)), Value(function(w20337, "", 1, {t_108471}, 2))}; invoke(t270434, NM(53), SITE(178829), t270435, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 170881
Value w20534(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109054 = c[0]; 
(void)({ const Value t271879 = p2_109054; ({ const Value t271880[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU82_5620), TX(1748), Value(0.035)}; invoke(t271879, NM(190), SITE(179882), t271880, uint32_t(7)); }); });
return undefined;
}
// function 171007
Value w20552(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_109149 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_109150 = c[0]; 
Value A3_109151 = ({ Value t272019 = G.ART_1499; element(t272019, get(q2_109150, NM(135), SITE(179954))); }); double x_109152 = ({ Value t272020 = a2_109149->v; (num(t272020) - num(get(A3_109151, NM(563), SITE(179955)))); }); Value m3_109153 = ({ Value t272021 = a2_109149->v; add(t272021, Value((num(lengthOf(A3_109151, SITE(179956))) / 2.0))); });
(void)(a2_109149->v = ({ Value t272022 = a2_109149->v; add(t272022, add(lengthOf(A3_109151, SITE(179957)), Value(1.05))); }));
return ({ Obj* t272023 = object(4); copyInto(t272023, q2_109150); t272023->put(NM(7), Value(x_109152)); t272023->put(NM(250), m3_109153); t272023->put(NM(1411), A3_109151); Value{t272023}; });
}
// smoke5 173175
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value p_110337 = c[0]; Value t_110338 = c[1]; Value a2_110339 = c[2]; Value y_110340 = c[3]; Value n3_110341 = c[4]; Value rate_110342 = c[5]; Value size2_110343 = c[6]; Value col_110344 = c[7]; Value al_110345 = c[8]; Value t275164 = c[9]; if (t275164.undef()) t275164 = Value(0.4); Value way3_110346 = t275164; Value t275165 = c[10]; if (t275165.undef()) t275165 = Value(0.5); Value up6_110347 = t275165; Value t275166 = c[11]; if (t275166.undef()) t275166 = Value(3.0); Value seed2_110348 = t275166; 
return ({ const Value t275167[] = {p_110337, a2_110339, y_110340, Value(function(w20834, "", 2, {n3_110341, t_110338, rate_110342, seed2_110348, way3_110346, up6_110347, size2_110343, col_110344, al_110345}, 2))}; call(G.px2_5632, undefined, t275167, uint32_t(4)); });
}
// board9 173287
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value p_110434 = c[0]; Value w_110435 = c[1]; Value h4_110436 = c[2]; Value t275372 = c[3]; if (t275372.undef()) t275372 = Value(0.0); Value y_110437 = t275372; 
(void)({ const Value t275373 = p_110434; ({ const Value t275374[] = {Value((-0.05)), Value((num(y_110437) - 0.05)), add(w_110435, Value(0.1)), add(h4_110436, Value(0.1)), TX(17504), Value(0.0)}; invoke(t275373, NM(152), SITE(182441), t275374, uint32_t(6)); }); });
{ double i_110438 = 0.0;
for (; ({ double t275376 = (i_110438 * 0.19); less(Value(t275376), add(h4_110436, Value(0.1)), 0); }); (i_110438 = (i_110438 + 1.0))) {
{
(void)({ const Value t275377 = p_110434; ({ const Value t275378[] = {listed({listed({Value(0.0), add(y_110437, Value((i_110438 * 0.19)))}), listed({w_110435, add(y_110437, Value((i_110438 * 0.19)))})}), TX(17505), Value(0.004)}; invoke(t275377, NM(198), SITE(182442), t275378, uint32_t(3)); }); });
{ double n3_110439 = 0.0;
for (; (n3_110439 < 9.0); (n3_110439 = (n3_110439 + 1.0))) {
{
double a2_110440 = (num(({ const Value t275380[] = {Value(i_110438), Value(n3_110439)}; call(G.hash_228, undefined, t275380, uint32_t(2)); })) * num(w_110435)); Value b_110441 = ({ Value t275382 = add(add(y_110437, Value((i_110438 * 0.19))), Value(0.02)); add(t275382, Value((0.15 * num(({ const Value t275381[] = {Value(i_110438), Value(n3_110439), Value(2.0)}; call(G.hash_228, undefined, t275381, uint32_t(3)); }))))); });
(void)({ const Value t275383 = p_110434; ({ const Value t275384[] = {listed({listed({Value(a2_110440), b_110441}), listed({Value(((a2_110440 + 0.1) + (0.2 * num(({ const Value t275385[] = {Value(i_110438), Value(n3_110439), Value(3.0)}; call(G.hash_228, undefined, t275385, uint32_t(3)); }))))), add(b_110441, Value(0.004))})}), TX(17506), Value(0.0025)}; invoke(t275383, NM(198), SITE(182443), t275384, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 174180
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110826 = c[0]; 
return ({ const Value t276485[] = {p3_110826, Value(object())}; call(G.gearbox_1705, undefined, t276485, uint32_t(2)); });
}
// function 174211
Value w20999(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110840 = c[0]; 
(void)({ const Value t276528 = p2_110840; ({ const Value t276529[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17262), G.INK21_5750}; invoke(t276528, NM(152), SITE(182891), t276529, uint32_t(6)); }); });
(void)({ const Value t276530 = p2_110840; ({ const Value t276531[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4111), Value(0.0)}; invoke(t276530, NM(152), SITE(182892), t276531, uint32_t(6)); }); });
(void)({ const Value t276532[] = {p2_110840, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines4_5784, undefined, t276532, uint32_t(5)); });
{ double i_110841 = 0.0;
for (; (i_110841 < 12.0); (i_110841 = (i_110841 + 1.0))) {
(void)({ const Value t276534 = p2_110840; ({ const Value t276535[] = {Value((0.05 + (Jmod(i_110841, 4.0) * 0.085))), Value((0.06 + (double(i32((i_110841 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17671), Value(0.0)}; invoke(t276534, NM(152), SITE(182893), t276535, uint32_t(6)); }); });
} }
return undefined;
}
// count 174471
Value w21044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t276870 = get(self, NM(107), SITE(183034)); ({ const bool t276869 = !truthy(get(self, NM(950), SITE(183033))); set(t276870, NM(2445), Value(t276869), SITE(183035)); t276869; }); });
return undefined;
}
// martas 175453
Value w21182(const Call& c) { (void)c;      
return made(SHAPE(1083), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4444), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17814), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w21183, "back", 3, {}, 2)), Value(function(w21185, "live", 3, {}, 2))});
}
// chalk 175501
Value w21190(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t278028[] = {Value(1.0)}; call(G.HALL4_5840, undefined, t278028, uint32_t(1)); });
}
// back 175883
Value w21254(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111570 = c.fn->held_()[0];  Value p_111571 = c[0]; Value w_111572 = c[1]; Value h4_111573 = c[2]; 
(void)({ const Value t278537[] = {p_111571, w_111572, h4_111573, made(SHAPE(2878), {listed({TX(18009), TX(18010)}), listed({TX(18011), TX(18012)}), TX(18013), TX(18014), TX(18015)})}; call(G.strip3_5842, undefined, t278537, uint32_t(4)); });
(void)({ const Value t278538[] = {p_111571, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2832), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5825, undefined, t278538, uint32_t(5)); });
for (Walk t278539(listed({Value(4.4), Value(6.6)})); t278539.next();) { Value a2_111574 = t278539.now();
(void)({ const Value t278540[] = {p_111571, a2_111574, Value(0.4), Value(2.5)}; call(G.lamppost_5823, undefined, t278540, uint32_t(4)); });
}
if (equal(e_111570, TX(3010))) {
{
(void)({ const Value t278541 = p_111571; ({ const Value t278542[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1687)}; invoke(t278541, NM(152), SITE(183862), t278542, uint32_t(5)); }); });
(void)({ const Value t278543 = p_111571; ({ const Value t278544[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7162)}; invoke(t278543, NM(152), SITE(183863), t278544, uint32_t(5)); }); });
(void)({ const Value t278545 = p_111571; ({ const Value t278546[] = {TX(18016), Value(7.1), Value(0.89), Value(0.07), TX(17503)}; invoke(t278545, NM(147), SITE(183864), t278546, uint32_t(5)); }); });
}
}
return undefined;
}
// bertnear 176498
Value w21368(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111940 = c[0]; 
return ({ const Value t279447[] = {Value(2.05), Value(0.0), Value(function(w21369, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4444), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17965), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w21370, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279447, uint32_t(4)); });
}
// function 176564
Value w21384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111988 = c[0]; 
{ double i_111989 = 0.0;
for (; (i_111989 < 4.0); (i_111989 = (i_111989 + 1.0))) {
(void)({ const Value t279568 = p2_111988; ({ const Value t279569[] = {Value((-0.08)), Value((0.04 - (i_111989 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t279570[] = {Value(i_111989), Value(2.0)}; call(G.hash_228, undefined, t279570, uint32_t(2)); }))))), Value(0.003), TX(18177), Value(0.0)}; invoke(t279568, NM(152), SITE(184345), t279569, uint32_t(6)); }); });
} }
(void)({ const Value t279571[] = {p2_111988, TX(18101), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17840), Value(0.06)}; call(G.hand5_5849, undefined, t279571, uint32_t(7)); });
return undefined;
}
// function 176701
Value w21411(const Call& c) { Globals& G = *now_; (void)c;     Value p_112069 = c[0]; Value w_112070 = c[1]; Value h4_112071 = c[2]; 
(void)({ const Value t279771[] = {p_112069, w_112070, h4_112071, TX(18205)}; call(G.speck2_5859, undefined, t279771, uint32_t(4)); });
(void)({ const Value t279772 = p_112069; ({ const Value t279773[] = {Value((-0.1)), Value((num(h4_112071) * 0.74)), add(w_112070, Value(0.2)), Value((num(h4_112071) * 0.13)), TX(18166), Value(0.0)}; invoke(t279772, NM(152), SITE(184442), t279773, uint32_t(6)); }); });
for (Walk t279774(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t279774.next();) { const Value t279775 = listOf(t279774.now()); Value a2_112072 = element(t279775, 0.0); Value b_112073 = element(t279775, 1.0);
{
(void)({ const Value t279776 = p_112069; ({ const Value t279777[] = {a2_112072, Value((num(h4_112071) * num(b_112073))), Value(0.022), TX(18206), G.INK22_5805, Value(0.002)}; invoke(t279776, NM(137), SITE(184443), t279777, uint32_t(6)); }); });
(void)({ const Value t279778 = p_112069; ({ const Value t279779[] = {a2_112072, Value((num(h4_112071) * num(b_112073))), Value(0.015), TX(18207), Value(0.0)}; invoke(t279778, NM(137), SITE(184444), t279779, uint32_t(5)); }); });
}
}
return undefined;
}
// function 176993
Value w21473(const Call& c) { (void)c;     Value q2_112254 = c[0]; 
return element(q2_112254, 1.0);
}
// lands 177491
Value w21552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_112415 = get(G.Runs_5218, NM(966), SITE(185378));
if (truthy(r_112415)) {
(void)({ const Value t280886[] = {get(r_112415, NM(928), SITE(185379)), get(r_112415, NM(78), SITE(185380))}; call(G.useLands_5114, undefined, t280886, uint32_t(2)); });
}
return undefined;
}
// deal 177868
Value w21616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112551 = c[0]; 
return ({ const Value t281510[] = {get(self, NM(131), SITE(186094)), made(SHAPE(2940), {id_112551, ({ const Value t281515 = ({ Value t281512; t281512 = ({ const Value t281513 = get(self, NM(3602), SITE(186095)); const Value t281514 = get(t281513, NM(438), SITE(186096)); if (t281514.none()) goto L281511; call(t281514, t281513, nullptr, uint32_t(0)); }); L281511: t281512; }); !t281515.none() ? t281515 : Value(2.0); })})}; call(G.newCareer_7175, undefined, t281510, uint32_t(2)); });
}
// function 177931
Value w21654(const Call& c) { (void)c;     Value c2_112632 = c[0]; 
return get(c2_112632, NM(2025), SITE(186428));
}
// function 178042
Value w21713(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_112754 = c.fn->held_()[0];   
return ({ const Value t282196 = ({ const Value t282194 = more7_112754; ({ const Value t282195[] = {Value(function(w21714, "", 1, {self}, 2))}; invoke(t282194, NM(16), SITE(186788), t282195, uint32_t(1)); }); }); ({ const Value t282197[] = {TX(2)}; invoke(t282196, NM(17), SITE(186789), t282197, uint32_t(1)); }); });
}
// function 178058
Value w21719(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_112771 = c.fn->held_()[0]; const Value main_112772 = c.fn->held_()[1]; const Value v_112769 = c.fn->held_()[2];  Value g_112777 = c[0]; Value k_112778 = c[1]; 
if (!looseEqual(get(g_112777, NM(3988), SITE(186869)), null)) {
{
(void)({ const Value t282274 = out10_112771; ({ const Value t282275[] = {glue({(truthy(get(g_112777, NM(2002), SITE(186871))) ? glue({TX(18585), ({ const Value t282276[] = {get(g_112777, NM(2002), SITE(186870))}; call(G.h3_5881, undefined, t282276, uint32_t(1)); }), TX(2740)}) : TX(2)), TX(18586), ({ const Value t282279 = ({ const Value t282277 = get(g_112777, NM(2016), SITE(186872)); ({ const Value t282278[] = {Value(function(w21720, "", 1, {g_112777, self}, 2))}; invoke(t282277, NM(16), SITE(186873), t282278, uint32_t(1)); }); }); ({ const Value t282280[] = {TX(2)}; invoke(t282279, NM(17), SITE(186874), t282280, uint32_t(1)); }); }), TX(2740)})}; invoke(t282274, NM(2), SITE(186875), t282275, uint32_t(1)); }); });
return undefined;
}
}
Value l_112779 = ({ const Value t282281 = get(g_112777, NM(2016), SITE(186876)); ({ const Value t282282[] = {Value(function(w21721, "", 1, {main_112772}, 2))}; invoke(t282281, NM(52), SITE(186877), t282282, uint32_t(1)); }); });
if (equal(get(g_112777, NM(56), SITE(186878)), TX(2570))) {
{
Value c2_112783 = element(l_112779, 0.0);
(void)({ const Value t282283 = out10_112771; ({ const Value t282284[] = {glue({TX(18587), Value((num(({ const Value t282285 = get(self, NM(74), SITE(186879)); ({ const Value t282286[] = {c2_112783}; invoke(t282285, NM(2), SITE(186880), t282286, uint32_t(1)); }); })) - 1.0)), TX(18272), ({ const Value t282287[] = {get(g_112777, NM(2002), SITE(186881))}; call(G.h3_5881, undefined, t282287, uint32_t(1)); }), TX(16392), ({ const Value t282288[] = {g_112777}; call(G.pic2_5874, undefined, t282288, uint32_t(1)); }), TX(17244), ({ const Value t282289[] = {get(g_112777, NM(37), SITE(186882))}; call(G.h3_5881, undefined, t282289, uint32_t(1)); }), TX(4842), (truthy(get(g_112777, NM(865), SITE(186884))) ? ({ const Value t282290[] = {get(g_112777, NM(865), SITE(186883))}; call(G.bars5_5887, undefined, t282290, uint32_t(1)); }) : TX(2)), TX(4882)})}; invoke(t282283, NM(2), SITE(186885), t282284, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_112777, NM(56), SITE(186886)), TX(4668))) {
{
(void)({ const Value t282291 = out10_112771; ({ const Value t282292[] = {glue({TX(18588), ({ const Value t282293[] = {get(g_112777, NM(2002), SITE(186887))}; call(G.h3_5881, undefined, t282293, uint32_t(1)); }), TX(18589), ({ const Value t282294[] = {get(g_112777, NM(957), SITE(186888))}; call(G.h3_5881, undefined, t282294, uint32_t(1)); }), TX(18590), ({ const Value t282295[] = {g_112777}; call(G.pic2_5874, undefined, t282295, uint32_t(1)); }), TX(18591), ({ const Value t282296[] = {get(g_112777, NM(37), SITE(186889))}; call(G.h3_5881, undefined, t282296, uint32_t(1)); }), TX(18456)})}; invoke(t282291, NM(2), SITE(186890), t282292, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_112777, NM(1890), SITE(186891)))) {
{
Value x_112784 = ({ const Value t282297 = self; ({ const Value t282298[] = {({ Value t282301 = ({ Value t282300 = get(v_112769, NM(2018), SITE(186892)); add(t282300, ({ const Value t282299 = get(v_112769, NM(135), SITE(186893)); !t282299.none() ? t282299 : TX(2); })); }); add(t282301, get(g_112777, NM(2002), SITE(186894))); }), get(g_112777, NM(2002), SITE(186895)), ({ const Value t282302 = get(g_112777, NM(315), SITE(186896)); truthy(t282302) ? t282302 : TX(2); }), get(g_112777, NM(37), SITE(186897)), Value(function(w21722, "", 0, {l_112779, self}, 2)), Value(true)}; invoke(t282297, NM(4129), SITE(186898), t282298, uint32_t(6)); }); });
if (truthy(({ Value t282304; t282304 = ({ const Value t282306 = ({ Value t282305 = get(v_112769, NM(2019), SITE(186899)); element(t282305, (num(k_112778) - 1.0)); }); if (t282306.none()) goto L282303; get(t282306, NM(1890), SITE(186900)); }); L282303: t282304; }))) {
(void)({ double t282312 = (num(lengthOf(out10_112771, SITE(186903))) - 1.0); ({ const Value t282311 = add(add(({ const Value t282309 = ({ const Value t282307 = out10_112771; ({ const Value t282308[] = {Value((-1.0))}; invoke(t282307, NM(53), SITE(186901), t282308, uint32_t(1)); }); }); ({ const Value t282310[] = {Value(0.0), Value((-6.0))}; invoke(t282309, NM(226), SITE(186902), t282310, uint32_t(2)); }); }), x_112784), TX(2740)); put(out10_112771, Value(t282312), t282311); t282311; }); });
} else {
(void)({ const Value t282313 = out10_112771; ({ const Value t282314[] = {glue({TX(18384), x_112784, TX(2740)})}; invoke(t282313, NM(2), SITE(186904), t282314, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t282316 = ({ const Value t282315 = get(g_112777, NM(37), SITE(186905)); truthy(t282315) ? t282315 : lengthOf(l_112779, SITE(186906)); }); truthy(t282316) ? t282316 : get(g_112777, NM(656), SITE(186907)); }))) {
(void)({ const Value t282317 = out10_112771; ({ const Value t282318[] = {({ const Value t282319 = self; ({ const Value t282320[] = {g_112777, l_112779}; invoke(t282319, NM(107), SITE(186908), t282320, uint32_t(2)); }); })}; invoke(t282317, NM(2), SITE(186909), t282318, uint32_t(1)); }); });
}
}
return undefined;
}
// side 178107
Value w21729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_112791 = c[0]; 
double h4_112792 = 5.0;
for (Walk t282358(who4_112791); t282358.next();) { Value c2_112793 = t282358.now();
(void)(h4_112792 = double(u32(num(({ double t282361 = (h4_112792 * 31.0); add(Value(t282361), ({ const Value t282359 = c2_112793; ({ const Value t282360[] = {Value(0.0)}; invoke(t282359, NM(166), SITE(186940), t282360, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_112792, 7.0) - 3.0) / 9.0));
}
// crowd3 178791
Value w21793(const Call& c) { Globals& G = *now_; (void)c;     Value k_112894 = c[0]; Value v_112895 = c[1]; 
return ({ const Value t282835 = ({ const Value t282831 = ({ const bool t282830 = equal(get(G.S36_5921, NM(1047), SITE(187356)), TX(38)); !t282830 ? Value(t282830) : get(get(G.S36_5921, NM(2343), SITE(187357)), NM(1738), SITE(187358)); }); !truthy(t282831) ? t282831 : Value(!truthy(get(G.stand7_5904, NM(1942), SITE(187359)))); }); !truthy(t282835) ? t282835 : ({ const Value t282832 = G.host3_5902; ({ const Value t282833[] = {TX(2777), made(SHAPE(1094), {k_112894, Value((num(v_112895) * num(({ Value t282834 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t282834, get(get(G.S36_5921, NM(2343), SITE(187360)), NM(1738), SITE(187361))); }))))})}; invoke(t282832, NM(2374), SITE(187362), t282833, uint32_t(2)); }); }); });
}
// handTo 179034
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value to_112935 = c[0]; Value e_112936 = c[1]; 
(void)(G.passing_5982 = true);
(void)({ const Value t282995 = to_112935; ({ const Value t282996[] = {({ const Value t282997[] = {TX(4851), made(SHAPE(2956), {get(e_112936, NM(2414), SITE(187518)), get(e_112936, NM(2408), SITE(187519)), get(e_112936, NM(2409), SITE(187520)), get(e_112936, NM(2507), SITE(187521)), Value(true)})}; construct(global(NM(2511), SITE(187522)), t282997, uint32_t(2)); })}; invoke(t282995, NM(2513), SITE(187523), t282996, uint32_t(1)); }); });
(void)(G.passing_5982 = false);
return undefined;
}
// keyDown 179385
Value w21860(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6052 = ({ const Value t283275 = global(NM(1058), SITE(187812)); invoke(t283275, NM(966), SITE(187813), nullptr, uint32_t(0)); }));
Value t_112982 = get(G.host3_5902, NM(966), SITE(187814));
(void)({ const Value t283276[] = {G.keyT_6050}; call(global(NM(1240), SITE(187815)), undefined, t283276, uint32_t(1)); });
(void)(G.keyT_6050 = Value(0.0));
if ((less(get(t_112982, NM(1901), SITE(187816)), Value(0.0), 2) && !truthy(get(G.S36_5921, NM(1834), SITE(187817))))) {
{
(void)(G.keyIs_6051 = TX(2));
bool st4_112983 = equal(get(G.S36_5921, NM(1047), SITE(187818)), TX(38));
if ((!st4_112983 || less(get(get(G.S36_5921, NM(2383), SITE(187819)), NM(2384), SITE(187820)), Value(1.0), 1))) {
(void)f6324();
}
if (st4_112983) {
(void)f6344();
}
return undefined;
}
}
(void)(G.keyIs_6051 = (!less(get(t_112982, NM(1420), SITE(187822)), Value(0.0), 1) ? TX(2461) : (less(get(t_112982, NM(2378), SITE(187821)), Value(0.0), 1) ? TX(3279) : TX(2795))));
if (equal(G.keyIs_6051, TX(2461))) {
{
(void)({ const Value t283277[] = {Value(true)}; call(G.power_6056, undefined, t283277, uint32_t(1)); });
if (truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t283278[] = {Value(true)}; call(G.crank6_6064, undefined, t283278, uint32_t(1)); });
} else {
(void)(G.keyT_6050 = ({ const Value t283279[] = {Value(function(w21861, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1060), SITE(187823)), undefined, t283279, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6051, TX(2795))) {
{
if (truthy(G.cranking_6063)) {
return undefined;
}
(void)(G.keyT_6050 = (truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0))) ? ({ const Value t283280[] = {Value(function(w21862, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1060), SITE(187824)), undefined, t283280, uint32_t(2)); }) : ({ const Value t283281[] = {Value(function(w21863, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1060), SITE(187825)), undefined, t283281, uint32_t(2)); })));
}
} else {
if (less(get(t_112982, NM(1891), SITE(187826)), Value(3.0), 0)) {
(void)({ const Value t283282[] = {Value(false)}; call(G.power_6056, undefined, t283282, uint32_t(1)); });
} else {
(void)(G.keyT_6050 = ({ const Value t283283[] = {Value(function(w21864, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1060), SITE(187827)), undefined, t283283, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 179756
Value w21932(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_113030 = c.fn->held_()[0];  Value e_113033 = c[0]; 
if (equal(get(G.S36_5921, NM(337), SITE(188120)), TX(2832))) {
{
(void)f21931(e_113033);
{ try {
(void)({ const Value t283569 = f3_113030; ({ const Value t283570[] = {get(e_113033, NM(2414), SITE(188121))}; invoke(t283569, NM(2415), SITE(188122), t283570, uint32_t(1)); }); });
}
 catch (Thrown& t283568) { (void)t283568; 
} }
}
}
return undefined;
}
// main 179898
Value w21957(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5921, NM(1834), SITE(188204))) ? TX(2) : glue({(truthy(({ const Value t283650 = ({ Value t283648; t283648 = get(({ const Value t283649 = get(G.tour_6167, NM(144), SITE(188196)); if (t283649.none()) goto L283647; get(t283649, NM(78), SITE(188197)); }), NM(874), SITE(188198)); L283647: t283648; }); !truthy(t283650) ? t283650 : Value(equal(get(G.S36_5921, NM(1047), SITE(188199)), TX(2832))); })) ? TX(18744) : TX(2)), ({ const Value t283651[] = {TX(18745), TX(18746), G.SKIES2_4853, get(get(G.tour_6167, NM(194), SITE(188200)), NM(426), SITE(188201)), TX(18747)}; call(G.ask_6130, undefined, t283651, uint32_t(5)); }), ({ const Value t283652[] = {TX(18748), TX(18749), G.HOURS2_4851, get(get(G.tour_6167, NM(194), SITE(188202)), NM(127), SITE(188203))}; call(G.ask_6130, undefined, t283652, uint32_t(4)); })})), ({ const Value t283653[] = {TX(3019), TX(16332), ({ const Value t283654 = G.LEVELS3_4304; ({ const Value t283655[] = {Value(function(w21958, "", 1, {}, 2))}; invoke(t283654, NM(16), SITE(188205), t283655, uint32_t(1)); }); }), get(G.S36_5921, NM(438), SITE(188206)), get(({ Value t283656 = G.LEVELS3_4304; element(t283656, get(G.S36_5921, NM(438), SITE(188207))); }), NM(48), SITE(188208))}; call(G.ask_6130, undefined, t283653, uint32_t(5)); }), ({ const Value t283657[] = {TX(18750), TX(18751), (equal(get(G.S36_5921, NM(1047), SITE(188209)), TX(38)) ? listed({listed({Value(1.0), TX(4887)}), listed({Value(2.0), TX(4888)})}) : listed({TX(4890), TX(4887), TX(4888)})), call(G.boxNow_5994, undefined, nullptr, uint32_t(0))}; call(G.ask_6130, undefined, t283657, uint32_t(4)); }), (truthy(call(G.boxNow_5994, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t283658[] = {TX(18752), TX(18753), listed({TX(18754), TX(18755), TX(18756)}), get(get(G.S36_5921, NM(2383), SITE(188210)), NM(1396), SITE(188211))}; call(G.ask_6130, undefined, t283658, uint32_t(4)); })), ({ const Value t283659[] = {TX(1050), TX(18691), call(G.ears3_6088, undefined, nullptr, uint32_t(0)), get(G.S36_5921, NM(755), SITE(188212))}; call(G.ask_6130, undefined, t283659, uint32_t(4)); }), ({ const Value t283660[] = {TX(5031), TX(18757), get(G.S36_5921, NM(2386), SITE(188213)), Value(1.4)}; call(G.slide3_6134, undefined, t283660, uint32_t(4)); }), (truthy(get(G.S36_5921, NM(1834), SITE(188218))) ? TX(2) : ({ Value t283663 = ({ const Value t283661[] = {TX(18758), TX(18759), G.DENSITY_6155, get(get(G.tour_6167, NM(194), SITE(188214)), NM(613), SITE(188215))}; call(G.ask_6130, undefined, t283661, uint32_t(4)); }); add(t283663, ({ const Value t283662[] = {TX(18760), TX(18761), G.LANDS6_4848, get(get(G.tour_6167, NM(194), SITE(188216)), NM(78), SITE(188217))}; call(G.ask_6130, undefined, t283662, uint32_t(4)); })); })), ({ const Value t283664[] = {TX(18762)}; call(G.distance_6131, undefined, t283664, uint32_t(1)); }), ({ const Value t283665[] = {TX(18763), TX(18764), listed({TX(18765), TX(18766), TX(18767)}), get(get(G.S36_5921, NM(1064), SITE(188219)), NM(890), SITE(188220))}; call(G.ask_6130, undefined, t283665, uint32_t(4)); }), call(G.onScreen_6146, undefined, nullptr, uint32_t(0)), (truthy(get(G.S36_5921, NM(1834), SITE(188221))) ? TX(2) : TX(18768))});
}
// function 180041
Value w22026(const Call& c) { Globals& G = *now_; (void)c;   const Value l_113160 = c.fn->held_()[0];  Value k_113161 = c[0]; 
return Value(({ Value t284085 = element(get(G.S36_5921, NM(2383), SITE(188592)), k_113161); equal(t284085, element(l_113160, k_113161)); }));
}
// function 180042
Value w22029(const Call& c) { Globals& G = *now_; (void)c;     Value k_113162 = c[0]; 
return Value(({ Value t284100 = element(get(G.S36_5921, NM(2416), SITE(188611)), k_113162); equal(t284100, element(G.CONTROLS_5919, k_113162)); }));
}
// function 180661
Value w22147(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6043, undefined, nullptr, uint32_t(0));
}
// function 181671
Value w22214(const Call& c) { (void)c;     Value r_113333 = c[0]; 
return ({ const Value t284928[] = {r_113333, Value(0.0)}; call(global(NM(1060), SITE(189412)), undefined, t284928, uint32_t(2)); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w118, "mould.js:25 arc"},
{(const void*)f204, "germanyview.js:112 beach"},
{(const void*)f207, "germanyview.js:113 at15"},
{(const void*)w345, "road.js:135 name"},
{(const void*)f412, "road.js:51 owner"},
{(const void*)f424, "road.js:183 tops2"}, {(const void*)w424, "road.js:183 tops2"},
{(const void*)f558, "figure.js:157 bone2"}, {(const void*)w558, "figure.js:157 bone2"},
{(const void*)w621, "figure.js:211 cash"},
{(const void*)f739, "wildkin.js:48 put7"},
{(const void*)g1015, "stationlocal.js:95 function"}, {(const void*)w1015, "stationlocal.js:95 function"},
{(const void*)w1035, "stationlocal.js:110 function"},
{(const void*)g1064, "stationlocal.js:126 function"}, {(const void*)w1064, "stationlocal.js:126 function"},
{(const void*)w1109, "stationlocal.js:151 function"},
{(const void*)w1150, "stationwild.js:17 function"},
{(const void*)w1230, "stationwild.js:54 function"},
{(const void*)w1238, "stationwild.js:55 function"},
{(const void*)w1356, "stationrest.js:71 function"},
{(const void*)g1423, "stationplays.js:31 chat"}, {(const void*)w1423, "stationplays.js:31 chat"},
{(const void*)w1486, "stationmoon.js:31 function"},
{(const void*)f1538, "roadsky.js:53 fly"},
{(const void*)f1550, "africabeasts.js:100 horn3"},
{(const void*)w1572, "carlines.js:78 function"},
{(const void*)f1773, "clouds.js:54 is"},
{(const void*)f1780, "clouds.js:191 still12"},
{(const void*)f1874, "groundwork.js:11 grow3"},
{(const void*)w1903, "roadpaint.js:27 function"},
{(const void*)f1932, "roadpaint.js:64 some2"},
{(const void*)w2407, "roadview.js:631 function"},
{(const void*)f2564, "nevadaland.js:46 put7"},
{(const void*)w2566, "nevadaland.js:46 function"},
{(const void*)f2590, "nevadaland.js:90 h4"},
{(const void*)w2725, "africalittles.js:106 function"},
{(const void*)f2808, "asiaview.js:89 lo"},
{(const void*)w2941, "africaplaces.js:35 function"},
{(const void*)f2953, "africaplaces.js:52 lit7"},
{(const void*)f2983, "africaplaces.js:115 fronts9"}, {(const void*)w2983, "africaplaces.js:115 fronts9"},
{(const void*)f3092, "floridacity.js:13 r"},
{(const void*)w3386, "moonlockview.js:90 function"},
{(const void*)f3416, "moonrest.js:12 lockhouse"}, {(const void*)w3416, "moonrest.js:12 lockhouse"},
{(const void*)f3545, "japantokyo.js:77 half5"},
{(const void*)w3562, "japantokyo.js:126 function"},
{(const void*)f3634, "japantokyo.js:226 H6"},
{(const void*)w3637, "japantokyo.js:231 function"},
{(const void*)w3661, "japantowns.js:30 function"},
{(const void*)w3691, "japansights.js:56 function"},
{(const void*)w3738, "japanroad.js:25 function"},
{(const void*)f3784, "coarse.js:68 spot6"},
{(const void*)f3850, "bridges.js:29 pier"},
{(const void*)w3899, "earth.js:65 function"},
{(const void*)f3941, "earth.js:84 W9"}, {(const void*)w3941, "earth.js:84 W9"},
{(const void*)f3969, "roofs.js:78 tone3"},
{(const void*)f4030, "borewall.js:5 build5"},
{(const void*)f4032, "borewall.js:7 at15"},
{(const void*)w4122, "sites.js:335 function"},
{(const void*)f4200, "stop.js:55 H6"},
{(const void*)f4262, "form3.js:145 hw"},
{(const void*)w4263, "form3.js:145 function"},
{(const void*)f4275, "form3.js:151 at_"},
{(const void*)f4328, "form3.js:167 b0"},
{(const void*)w4700, "solid.js:47 function"},
{(const void*)f4711, "solid.js:57 uR"},
{(const void*)w4777, "solid.js:85 function"},
{(const void*)w5095, "stage.js:15 function"},
{(const void*)w5147, "builder.js:119 function"},
{(const void*)f5148, "builder.js:122 under14"},
{(const void*)w5179, "builder.js:34 function"},
{(const void*)w5203, "builder.js:56 dream"},
{(const void*)w5295, "career.js:283 function"},
{(const void*)w5301, "career.js:290 function"},
{(const void*)f5351, "career.js:433 offer"},
{(const void*)w5399, "career.js:718 function"},
{(const void*)f5426, "career.js:782 wearRun"},
{(const void*)f5507, "career.js:934 firstRace"},
{(const void*)w5538, "shopyard.js:26 function"},
{(const void*)w5578, "shoprudy.js:39 function"},
{(const void*)f5619, "shopmarta.js:26 onStand"},
{(const void*)w5633, "shopunder.js:28 function"},
{(const void*)f5737, "shopdrive.js:18 put7"},
{(const void*)w6004, "shopshed.js:272 fx"},
{(const void*)f6006, "shopshed.js:276 roll4"},
{(const void*)w6020, "shopshed.js:287 function"},
{(const void*)f6097, "shopacts.js:61 hoisting"},
{(const void*)f6192, "shopdeal.js:63 round13"},
{(const void*)w6301, "storyart.js:152 function"},
{(const void*)w6341, "main.js:186 function"},
{(const void*)w6380, "main.js:520 function"},
{(const void*)w6432, "units.js:21 dec"},
{(const void*)w6560, "draw.js:276 draw"},
{(const void*)w6833, "dials.js:143 poly"},
{(const void*)w6887, "dials.js:265 back"},
{(const void*)f7011, "dials.js:453 col"},
{(const void*)w7067, "clocks.js:7 css"},
{(const void*)w7072, "clocks.js:16 v"},
{(const void*)w7141, "clocks.js:220 function"},
{(const void*)w7188, "clocks.js:316 needle"},
{(const void*)w7189, "clocks.js:320 live"},
{(const void*)w7218, "report.js:22 turn"},
{(const void*)w7257, "ready.js:22 function"},
{(const void*)w7272, "noise.js:8 noise2"},
{(const void*)f7321, "motion.js:125 thing2"},
{(const void*)w7328, "shelter.js:17 noon"},
{(const void*)w7429, "form.js:22 row"},
{(const void*)w7438, "form.js:41 fill"},
{(const void*)w7493, "germanyview.js:7 pane"},
{(const void*)w7584, "germanydom.js:40 blocks"},
{(const void*)w7634, "pumproofs.js:20 h"},
{(const void*)w7652, "pumproofs.js:37 larkOf"},
{(const void*)f7741, "alpsview.js:33 q2"},
{(const void*)w7858, "germanysights.js:9 hull2"},
{(const void*)w7862, "germanysights.js:18 winding"},
{(const void*)w7916, "germanysights.js:131 interchange"},
{(const void*)w7937, "germanysights.js:180 function"},
{(const void*)w8009, "germanyland.js:145 function"},
{(const void*)w8259, "roadfast.js:24 car"},
{(const void*)w8284, "roadfast.js:75 hear"},
{(const void*)w8305, "roadclose.js:16 tail"},
{(const void*)w8327, "roadclose.js:79 horn"},
{(const void*)w8335, "roadknown.js:6 constructor"},
{(const void*)w8337, "roadknown.js:9 keep"},
{(const void*)w8359, "roadroom.js:14 feel"},
{(const void*)w8363, "roadroom.js:18 nose"},
{(const void*)w8574, "figure.js:53 pour"},
{(const void*)w8583, "figure.js:62 squeeze"},
{(const void*)w8694, "wildkin.js:89 at3"},
{(const void*)w8709, "roadbeasts.js:31 dome"},
{(const void*)w8736, "roadside.js:47 function"},
{(const void*)w8776, "roadyard.js:15 slope"},
{(const void*)w8844, "stationkinds.js:34 function"},
{(const void*)g8965, "stationlocal.js:11 function"}, {(const void*)w8965, "stationlocal.js:11 function"},
{(const void*)w9080, "stationplays.js:112 function"},
{(const void*)g9081, "stationplays.js:112 function"}, {(const void*)w9081, "stationplays.js:112 function"},
{(const void*)w9084, "stationplays.js:112 function"},
{(const void*)w9092, "stationplays.js:118 when"},
{(const void*)g9104, "stationplays.js:127 function"}, {(const void*)w9104, "stationplays.js:127 function"},
{(const void*)w9125, "stationlife.js:25 constructor"},
{(const void*)w9154, "stationlife.js:80 function"},
{(const void*)w9277, "stationlife.js:222 alone"},
{(const void*)w9304, "stationlife.js:255 gasflask"},
{(const void*)w9341, "stationlife.js:264 wheelchair"},
{(const void*)w9444, "paint.js:75 draw"},
{(const void*)w9462, "paint.js:92 paintOf2"},
{(const void*)w9531, "carart.js:1335 browOf"},
{(const void*)w9649, "roadage.js:53 function"},
{(const void*)w9894, "wild.js:30 paint"},
{(const void*)w9915, "wild.js:74 dwarf"},
{(const void*)w9964, "wild.js:150 foot8"},
{(const void*)w9971, "weatherview.js:29 constructor"},
{(const void*)w10001, "weatherview.js:83 function"},
{(const void*)w10035, "shopthings.js:19 constructor"},
{(const void*)w10123, "shopthings.js:133 robot"},
{(const void*)w10194, "outside.js:11 pipesOf2"},
{(const void*)w10240, "light.js:21 tintOf"},
{(const void*)w10302, "roadview.js:93 seaShare"},
{(const void*)w10507, "alpsland.js:31 has"},
{(const void*)w10614, "alps.js:4 snowy4"},
{(const void*)w10622, "alps.js:45 function"},
{(const void*)w10630, "alps.js:65 function"},
{(const void*)w10631, "alps.js:65 larch"},
{(const void*)w10674, "nevadaview.js:38 sagebush"},
{(const void*)w10719, "nevadaview.js:217 function"},
{(const void*)w10742, "nevadaview.js:255 sleeper"},
{(const void*)w10847, "nevadaland.js:77 function"},
{(const void*)w10916, "nevadathird.js:4 day5"},
{(const void*)w10943, "nevadasights.js:17 function"},
{(const void*)w10949, "nevadasights.js:22 function"},
{(const void*)w11014, "nevadasights.js:96 function"},
{(const void*)w11032, "nevadasights.js:122 boneyard"},
{(const void*)w11072, "nevadasights.js:161 function"},
{(const void*)w11088, "nevadalittles.js:16 doer"},
{(const void*)f11183, "nevadalittles.js:134 R4"},
{(const void*)w11242, "nevadacity.js:14 ring"},
{(const void*)w11369, "africaplants.js:32 papyrus"},
{(const void*)w11400, "africalittles.js:26 piles"},
{(const void*)w11440, "africalittles.js:53 tortoises"},
{(const void*)w11560, "africaview.js:66 taxirank"},
{(const void*)w11648, "africamarket.js:23 function"},
{(const void*)w11714, "asiaview.js:33 set7"},
{(const void*)w11716, "asiaview.js:33 turned"},
{(const void*)w11721, "asiaview.js:40 frond"},
{(const void*)f11728, "asiaview.js:47 put7"},
{(const void*)w11748, "asiaview.js:61 taro"},
{(const void*)w11887, "asiaplaces.js:16 oilpalm"},
{(const void*)w11935, "asiaplaces.js:187 function"},
{(const void*)w12001, "africaplaces.js:11 coco"},
{(const void*)w12118, "africaplaces.js:237 backhouse"},
{(const void*)w12120, "africa.js:8 rgb6"},
{(const void*)w12140, "africa.js:32 capeGreen"},
{(const void*)w12191, "asiabazaar.js:9 function"},
{(const void*)w12313, "floridaview.js:8 boat2"},
{(const void*)w12356, "floridaview.js:133 condo"},
{(const void*)w12362, "floridaview.js:145 cruiser"},
{(const void*)w12425, "floridaview.js:224 swimmer"},
{(const void*)w12452, "floridaview.js:252 tarpon"},
{(const void*)w12455, "floridaview.js:255 kayaks"},
{(const void*)w12459, "floridaview.js:259 heron"},
{(const void*)w12515, "floridaplaces.js:13 folkAt"},
{(const void*)w12579, "floridaplaces.js:188 barnrow"},
{(const void*)f12590, "floridaplaces.js:197 ring7"},
{(const void*)w12667, "floridaplaces.js:272 function"},
{(const void*)w12718, "floridacity.js:53 function"},
{(const void*)w12731, "florida.js:16 glades"},
{(const void*)w12772, "florida.js:93 species"},
{(const void*)w12815, "moonplace.js:26 underAt"},
{(const void*)f12863, "moonstamp.js:62 r"},
{(const void*)w13054, "mooncity.js:244 apply"},
{(const void*)w13093, "moonlockview.js:73 quad"},
{(const void*)w13097, "moonlockview.js:118 F"},
{(const void*)w13221, "dreamview.js:130 function"},
{(const void*)w13266, "japankit.js:11 span4"},
{(const void*)w13415, "japantowns.js:37 function"},
{(const void*)w13450, "japanplaces.js:35 kannon"},
{(const void*)w13452, "japanplaces.js:36 dam"},
{(const void*)w13667, "japancars.js:43 roof"},
{(const void*)w13712, "japan.js:49 function"},
{(const void*)w13720, "japan.js:83 species"},
{(const void*)w13821, "earth.js:8 mixc6"},
{(const void*)w13948, "portal.js:9 front4"},
{(const void*)w14092, "sites.js:213 up"},
{(const void*)w14194, "close.js:38 function"},
{(const void*)w14200, "moon.js:8 fogAt"},
{(const void*)w14346, "moon.js:150 function"},
{(const void*)f14352, "moon.js:152 at15"}, {(const void*)w14352, "moon.js:152 at15"},
{(const void*)f14518, "houses.js:8 flies"},
{(const void*)w14537, "meet.js:1 lights"},
{(const void*)w14640, "scene.js:46 left_"},
{(const void*)w14647, "scene.js:52 right"},
{(const void*)f14739, "scene.js:179 cut3"},
{(const void*)f14768, "scene.js:204 open11"},
{(const void*)w15087, "traffic.js:113 function"},
{(const void*)w15252, "traffic.js:415 back"},
{(const void*)w15296, "traffic.js:483 vanback"},
{(const void*)w15307, "traffic.js:500 nose"},
{(const void*)w15315, "traffic.js:510 back"},
{(const void*)w15399, "traffic.js:654 nose"},
{(const void*)w15478, "eight.js:424 dash"},
{(const void*)w15501, "v12.js:68 bonnet"},
{(const void*)w15551, "young.js:116 dash"},
{(const void*)w15603, "young.js:644 draw"},
{(const void*)w15616, "young.js:754 bonnet"},
{(const void*)w15649, "street.js:207 draw"},
{(const void*)w15674, "street.js:431 rear"},
{(const void*)w15698, "icons.js:11 pane7"},
{(const void*)w15702, "icons.js:15 side4"},
{(const void*)w15704, "icons.js:19 glassRound"},
{(const void*)w15842, "cars2.js:138 draw"},
{(const void*)w15870, "cars2.js:396 rear"},
{(const void*)w15967, "hoods.js:95 draw"},
{(const void*)w16032, "out.js:54 function"},
{(const void*)w16063, "maker.js:30 tell"},
{(const void*)w16161, "moonview.js:61 function"},
{(const void*)w16248, "others.js:51 function"},
{(const void*)w16335, "view.js:61 function"},
{(const void*)w16394, "view.js:159 shine_"},
{(const void*)w16421, "room.js:32 strip"},
{(const void*)w16483, "eight.js:19 also"},
{(const void*)w16628, "scene.js:21 P14"},
{(const void*)w16695, "scene.js:252 function"},
{(const void*)w16731, "scene.js:387 function"},
{(const void*)w16812, "scene.js:677 sparks"},
{(const void*)w16853, "crash.js:108 engine"},
{(const void*)w16860, "crash.js:122 function"},
{(const void*)w16983, "profile.js:14 function"},
{(const void*)w16984, "profile.js:15 add"},
{(const void*)w17041, "garage.js:79 function"},
{(const void*)w17061, "crowd.js:24 db"},
{(const void*)w17076, "crowd.js:67 function"},
{(const void*)w17138, "crowd.js:258 fetch"},
{(const void*)w17232, "surroundlife.js:72 function"},
{(const void*)w17296, "surroundlife.js:140 function"},
{(const void*)w17348, "surroundlife.js:197 wet4"},
{(const void*)w17409, "surround.js:48 function"},
{(const void*)w17574, "surround.js:227 call"},
{(const void*)w17723, "station.js:224 airs"},
{(const void*)w17811, "announcer.js:78 function"},
{(const void*)w17974, "venue.js:57 tell"},
{(const void*)w17986, "venue.js:87 onto"},
{(const void*)w18101, "roadaid.js:65 stop2"},
{(const void*)w18102, "roadaid.js:81 constructor"},
{(const void*)w18151, "tour.js:77 afoot"},
{(const void*)w18192, "tour.js:185 floor"},
{(const void*)f18201, "tour.js:200 wide_"},
{(const void*)w18257, "hello.js:24 function"},
{(const void*)w18276, "hello.js:38 go"},
{(const void*)w18358, "rumble.js:41 function"},
{(const void*)w18557, "story.js:360 then"},
{(const void*)w18588, "story.js:415 none"},
{(const void*)w18604, "story.js:435 tease"},
{(const void*)w18605, "story.js:436 lines"},
{(const void*)w18617, "story.js:462 function"},
{(const void*)w18625, "story.js:484 function"},
{(const void*)w18678, "career.js:81 marked"},
{(const void*)w18910, "career.js:530 show3"},
{(const void*)w18913, "career.js:544 need2"},
{(const void*)w18946, "career.js:562 function"},
{(const void*)w19046, "career.js:705 partsText"},
{(const void*)w19102, "career.js:966 function"},
{(const void*)w19139, "career.js:1004 function"},
{(const void*)w19142, "career.js:1006 function"},
{(const void*)w19185, "career.js:1023 function"},
{(const void*)w19240, "career.js:1065 known"},
{(const void*)w19279, "careerrun.js:78 fuel"},
{(const void*)w19381, "shopcar.js:35 function"},
{(const void*)w19432, "shopway.js:24 until"},
{(const void*)w19435, "shopway.js:28 longest"},
{(const void*)w19442, "shopollie.js:1 HIGH"},
{(const void*)w19503, "shopollie.js:42 function"},
{(const void*)w19566, "shopollie.js:121 state"},
{(const void*)w19645, "shophome.js:1 RARE"},
{(const void*)w19783, "shophome.js:94 function"},
{(const void*)w19858, "shopshed.js:5 S19"},
{(const void*)w19982, "shopshed.js:244 wrecked"},
{(const void*)w20031, "shoplife.js:20 at"},
{(const void*)w20032, "shoplife.js:20 function"},
{(const void*)w20051, "shoplife.js:24 at"},
{(const void*)w20076, "shoplife.js:32 function"},
{(const void*)w20324, "shop.js:110 extras"},
{(const void*)w20534, "firstplaces.js:68 function"},
{(const void*)w20552, "firstplaces.js:101 function"},
{(const void*)w20833, "weekcard.js:30 smoke5"},
{(const void*)w20851, "weekcard.js:54 board9"},
{(const void*)w20993, "weekcard.js:170 function"},
{(const void*)w20999, "weekcard.js:173 function"},
{(const void*)w21044, "weekcard.js:201 count"},
{(const void*)w21182, "storyart.js:106 martas"},
{(const void*)w21190, "storyart.js:111 chalk"},
{(const void*)w21254, "storyart.js:140 back"},
{(const void*)w21368, "storyart.js:198 bertnear"},
{(const void*)w21384, "storyart.js:204 function"},
{(const void*)w21411, "storyart.js:213 function"},
{(const void*)w21473, "storyart.js:246 function"},
{(const void*)w21552, "careerview.js:77 lands"},
{(const void*)w21616, "careerview.js:168 deal"},
{(const void*)w21654, "careerview.js:201 function"},
{(const void*)w21713, "careerview.js:259 function"},
{(const void*)w21719, "careerview.js:267 function"},
{(const void*)w21729, "storyvoice.js:19 side"},
{(const void*)w21793, "main.js:161 crowd3"},
{(const void*)w21814, "main.js:225 handTo"},
{(const void*)w21860, "main.js:278 keyDown"},
{(const void*)w21932, "main.js:326 function"},
{(const void*)w21957, "main.js:361 main"},
{(const void*)w22026, "main.js:413 function"},
{(const void*)w22029, "main.js:413 function"},
{(const void*)w22147, "main.js:502 function"},
{(const void*)w22214, "dyno.worker.js:8 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
