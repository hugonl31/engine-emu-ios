#include "game.hpp"
// out10 10485
double f79(double u_8076, double foot8_8065, double soft9_8064, double ray_8070) { 
return (foot8_8065 + ((soft9_8064 * ray_8070) * u_8076));
}
// function 13372
Value w236(const Call& c) { (void)c;     Value __9351 = c[0]; Value e_9352 = c[1]; 
return listed({Value((38.0 + (num(e_9352) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// down5 20402
Value f325(Value x2_10170, Value Hb_10103, Box* peak3_10109, Box* top3_10110, Value run9_10166) { Globals& G = *now_; 
return add(Hb_10103, Value(({ double t5026 = (num(peak3_10109->v) - num(Hb_10103)); (t5026 * num(({ const Value t5023[] = {Value(({ double t5025 = (num(({ Value t5024 = top3_10110->v; add(t5024, element(run9_10166, 1.0)); })) - num(x2_10170)); (t5025 / num(element(run9_10166, 1.0))); }))}; call(G.clamp4_255, undefined, t5023, uint32_t(1)); }))); })));
}
// could 20377
Value f424(Value j_10524, Value key7_10525, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
return ({ const Value t5427 = f399(j_10524, journeys9_10038, JOURNEYS_10032, seed2_10028); ({ const Value t5428[] = {Value(function(w425, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0), key7_10525}, 2))}; invoke(t5427, NM(53), SITE(3479), t5428, uint32_t(1)); }); });
}
// profile2 20961
Value f471(Value a2_10675, Value b_10676, Value n3_10677, Value height_10071, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { 
Value l_10678 = ({ const Value t5626[] = {add(n3_10677, Value(1.0))}; construct(global(NM(539), SITE(3659)), t5626, uint32_t(1)); });
{ double i_10679 = 0.0;
for (; less(Value(i_10679), n3_10677, 2); (i_10679 = (i_10679 + 1.0))) {
(void)({ double t5630 = i_10679; ({ const Value t5629 = f438(add(a2_10675, Value((({ double t5628 = (num(b_10676) - num(a2_10675)); (t5628 * i_10679); }) / num(n3_10677)))), find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); put(l_10678, Value(t5630), t5629); t5629; }); });
} }
return l_10678;
}
Value w471(const Call& c) { (void)c; const Value height_10071 = c.fn->held_()[0]; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f471(c[0], c[1], c[2], height_10071, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// put7 30128
Value f778(Value l_12646, Box* c2_12574) { 
for (Walk t11537(l_12646); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value p_12647 = element(t11538, 0.0); Value w_12648 = element(t11538, 1.0);
(void)f715(c2_12574->v, p_12647, w_12648);
}
return undefined;
}
// function 31140
Value w811(const Call& c) { (void)c;     Value q2_12943 = c[0]; 
return (less(lengthOf(q2_12943, SITE(8096)), Value(4.0), 1) ? ({ Arr* t12539 = array(3); spread(t12539, ({ const Value t12540 = q2_12943; ({ const Value t12541[] = {Value(0.0), Value(4.0)}; invoke(t12540, NM(231), SITE(8094), t12541, uint32_t(2)); }); })); t12539->push(f806(element(q2_12943, 4.0), true)); spread(t12539, ({ const Value t12542 = q2_12943; ({ const Value t12543[] = {Value(5.0)}; invoke(t12542, NM(231), SITE(8095), t12543, uint32_t(1)); }); })); Value{t12539}; }) : q2_12943);
}
// drive2 31457
Value f819(Value q2_12994, Value U2_12995, Value ds_12996, Value v_12997, Value len2_12998, Value soft9_12999, Value tightest_13000) { Globals& G = *now_; if (missing(soft9_12999)) soft9_12999 = Value(2.5); if (missing(tightest_13000)) tightest_13000 = ({ const Value t12654[] = {len2_12998}; call(G.tight_1235, undefined, t12654, uint32_t(1)); }); 
double e_13001 = (G.BACK_1234 * num(len2_12998)); double ru_13002 = ({ Value t12656 = get(q2_12994, NM(568), SITE(8176)); (num(t12656) - (e_13001 * num(({ const Value t12655[] = {get(q2_12994, NM(646), SITE(8177))}; call(G.sin5_1214, undefined, t12655, uint32_t(1)); })))); }); double rs_13003 = ({ Value t12658 = get(q2_12994, NM(78), SITE(8178)); (num(t12658) - (e_13001 * num(({ const Value t12657[] = {get(q2_12994, NM(646), SITE(8179))}; call(G.cos5_1215, undefined, t12657, uint32_t(1)); })))); }); Value R4_13004 = (less(v_12997, Value(3.3), 0) ? tightest_13000 : ({ const Value t12659[] = {tightest_13000, Value(((num(v_12997) * num(v_12997)) / num(soft9_12999)))}; call(G.max5_1217, undefined, t12659, uint32_t(2)); })); double E2_13005 = (num(U2_12995) - ru_13002);
Value turn6_13006 = undefined;
if (less(ds_12996, Value(0.0), 1)) {
{
Value ahead3_13008 = ({ const Value t12660[] = {Value(({ double t12663 = (0.8 * num(len2_12998)); (t12663 * num(({ const Value t12661[] = {Value(1.0), Value((num(tightest_13000) / num(({ const Value t12662[] = {len2_12998}; call(G.tight_1235, undefined, t12662, uint32_t(1)); }))))}; call(G.min5_1216, undefined, t12661, uint32_t(2)); }))); })), Value((less(v_12997, Value(4.0), 1) ? (num(v_12997) * 1.1) : 0.0))}; call(G.max5_1217, undefined, t12660, uint32_t(2)); }); double a2_13009 = ({ double t12669 = std::atan2(E2_13005, num(({ const Value t12664[] = {({ const Value t12665[] = {Value(0.2), Value(({ double t12668 = (num(ahead3_13008) * num(ahead3_13008)); (t12668 - Jpow(num(({ const Value t12666[] = {({ const Value t12667[] = {Value(E2_13005)}; call(G.abs4_1213, undefined, t12667, uint32_t(1)); }), Value((0.9 * num(ahead3_13008)))}; call(G.min5_1216, undefined, t12666, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1217, undefined, t12665, uint32_t(2)); })}; call(G.sqrt4_1219, undefined, t12664, uint32_t(1)); }))); (t12669 - num(get(q2_12994, NM(646), SITE(8180)))); });
(void)(turn6_13006 = ({ const Value t12670[] = {Value(((-num(ds_12996)) / num(R4_13004))), ({ const Value t12671[] = {Value((num(ds_12996) / num(R4_13004))), Value((({ double t12675 = (2.0 * num(({ const Value t12672[] = {Value(a2_13009)}; call(G.sin5_1214, undefined, t12672, uint32_t(1)); }))); (t12675 / num(({ const Value t12673[] = {ahead3_13008, ({ const Value t12674[] = {Value(E2_13005)}; call(G.abs4_1213, undefined, t12674, uint32_t(1)); })}; call(G.max5_1217, undefined, t12673, uint32_t(2)); }))); }) * num(ds_12996)))}; call(G.min5_1216, undefined, t12671, uint32_t(2)); })}; call(G.max5_1217, undefined, t12670, uint32_t(2)); }));
}
} else {
{
Value most_13010 = (less(({ const Value t12681[] = {Value(E2_13005)}; call(G.abs4_1213, undefined, t12681, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t12676[] = {Value(0.6), ({ const Value t12677[] = {({ const Value t12678[] = {Value(0.5), Value((1.0 - ({ Value t12680 = ({ const Value t12679[] = {Value(E2_13005)}; call(G.abs4_1213, undefined, t12679, uint32_t(1)); }); (num(t12680) / (num(R4_13004) * 1.3)); })))}; call(G.max5_1217, undefined, t12678, uint32_t(2)); })}; call(G.acos_1218, undefined, t12677, uint32_t(1)); })}; call(G.min5_1216, undefined, t12676, uint32_t(2)); })); double want_13011 = ((-num(({ const Value t12682[] = {Value(E2_13005)}; call(G.sign_1220, undefined, t12682, uint32_t(1)); }))) * num(most_13010));
(void)(turn6_13006 = ({ const Value t12683[] = {Value((num(ds_12996) / num(R4_13004))), ({ const Value t12684[] = {Value(((-num(ds_12996)) / num(R4_13004))), Value((want_13011 - num(get(q2_12994, NM(646), SITE(8181)))))}; call(G.min5_1216, undefined, t12684, uint32_t(2)); })}; call(G.max5_1217, undefined, t12683, uint32_t(2)); }));
}
}
(void)({ const Value t12685 = q2_12994; const Value t12687 = get(t12685, NM(646), SITE(8182)); const Value t12688 = add(t12687, turn6_13006); set(t12685, NM(646), t12688, SITE(8183)); t12688; });
bool done2_13007 = (less(({ const Value t12689[] = {Value(E2_13005)}; call(G.abs4_1213, undefined, t12689, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t12690[] = {get(q2_12994, NM(646), SITE(8184))}; call(G.abs4_1213, undefined, t12690, uint32_t(1)); }), Value(0.02), 0));
if (done2_13007) {
(void)({ const double t12691 = 0.0; set(q2_12994, NM(646), Value(t12691), SITE(8185)); t12691; });
}
(void)({ const double t12694 = (rs_13003 + ({ Value t12693 = add(ds_12996, Value(e_13001)); (num(t12693) * num(({ const Value t12692[] = {get(q2_12994, NM(646), SITE(8186))}; call(G.cos5_1215, undefined, t12692, uint32_t(1)); }))); })); set(q2_12994, NM(78), Value(t12694), SITE(8187)); t12694; });
(void)({ const Value t12697 = (done2_13007 ? U2_12995 : Value((ru_13002 + ({ Value t12696 = add(ds_12996, Value(e_13001)); (num(t12696) * num(({ const Value t12695[] = {get(q2_12994, NM(646), SITE(8188))}; call(G.sin5_1214, undefined, t12695, uint32_t(1)); }))); })))); set(q2_12994, NM(568), t12697, SITE(8189)); t12697; });
return q2_12994;
}
// function 33663
Value w956(const Call& c) { (void)c;   const Value K_13683 = c.fn->held_()[0];  Value q2_13754 = c[0]; 
return ({ const Value t14411 = ({ const Value t14408 = ({ const Value t14406 = q2_13754; !truthy(t14406) ? t14406 : Value(less(element(q2_13754, 2.0), Value(4.4), 3)); }); !truthy(t14408) ? t14408 : ({ Value t14407 = get(K_13683, NM(303), SITE(9319)); element(t14407, element(q2_13754, 0.0)); }); }); !truthy(t14411) ? t14411 : Value(!truthy(({ const Value t14409 = regex(TX(756), ""); ({ const Value t14410[] = {element(q2_13754, 0.0)}; invoke(t14409, NM(230), SITE(9320), t14410, uint32_t(1)); }); }))); });
}
// function 33675
Value w960(const Call& c) { (void)c;   const Value css12_13771 = c.fn->held_()[0]; const Value n3_13777 = c.fn->held_()[1];  Value t14439 = c[0]; if (t14439.undef()) t14439 = Value(1.0); Value a2_13778 = t14439; 
return ({ const Value t14440[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_13777))) * num(a2_13778)))}; call(css12_13771, undefined, t14440, uint32_t(2)); });
}
// function 34161
Value w987(const Call& c) { (void)c;   const Value S37_13924 = c.fn->held_()[0];  Value a2_13937 = c[0]; Value i_13938 = c[1]; 
return ({ const Value t15080 = Value(function(w988, "", 0, {S37_13924, i_13938, a2_13937}, 0)); call(t15080, undefined, nullptr, uint32_t(0)); });
}
// function 34208
Value w993(const Call& c) { (void)c;   const Value S37_13947 = c.fn->held_()[0];  Value a2_13950 = c[0]; Value i_13951 = c[1]; 
return ({ const Value t15181 = a2_13950; ({ const Value t15182[] = {Value(({ Value t15183 = get(S37_13947, NM(7), SITE(9708)); (num(t15183) - (num(i_13951) * 0.9)); })), get(S37_13947, NM(138), SITE(9709)), made(SHAPE(208), {Value(1.7)})}; invoke(t15181, NM(958), SITE(9710), t15182, uint32_t(3)); }); });
}
// function 34251
Value w1000(const Call& c) { (void)c;   const Value l_13964 = c.fn->held_()[0];  Value a2_13967 = c[0]; Value i_13968 = c[1]; 
return Value(({ const double t15304 = (less(i_13968, Value((num(lengthOf(l_13964, SITE(9792))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_13967, NM(144), Value(t15304), SITE(9793)); t15304; }));
}
// function 36426
static Sleeper g1311(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14627 = c.fn->held_()[0]; const Value S37_14626 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19966 = b_14627; ({ const Value t19967[] = {add(element(get(S37_14626, NM(347), SITE(12999)), 1.0), Value(4.0)), get(S37_14626, NM(138), SITE(13000)), made(SHAPE(208), {Value(1.1)})}; invoke(t19966, NM(958), SITE(13001), t19967, uint32_t(3)); }); })});
(void)({ const bool t19968 = true; set(b_14627, NM(968), Value(t19968), SITE(13002)); t19968; });
co_return undefined;
}
Value w1311(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1311(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36767
Value w1349(const Call& c) { (void)c;   const Value S37_14733 = c.fn->held_()[0];  Value __14735 = c[0]; Value i_14736 = c[1]; 
return ({ const Value t20583 = S37_14733; ({ const Value t20584[] = {({ const Value t20585 = S37_14733; ({ const Value t20586[] = {TX(766), TX(991), TX(40), TX(812)}; invoke(t20585, NM(959), SITE(13360), t20586, uint32_t(4)); }); }), TX(13)}; invoke(t20583, NM(960), SITE(13361), t20584, uint32_t(2)); }); });
}
// function 37423
Value w1421(const Call& c) { (void)c;   const Value l_14968 = c.fn->held_()[0]; const Value S37_14967 = c.fn->held_()[1];  Value a2_14969 = c[0]; Value i_14970 = c[1]; 
return ({ const Value t22003 = Value(function(w1422, "", 0, {a2_14969, i_14970, l_14968, S37_14967}, 0)); call(t22003, undefined, nullptr, uint32_t(0)); });
}
// function 39117
Value w1488(const Call& c) { (void)c;   const Value S37_15193 = c.fn->held_()[0];  Value a2_15200 = c[0]; Value i_15201 = c[1]; 
return listed({a2_15200, ({ Value t23433 = ({ Value t23432 = add(get(S37_15193, NM(7), SITE(15199)), Value(0.4)); add(t23432, ({ const Value t23430 = S37_15193; ({ const Value t23431[] = {Value(0.0), Value(2.4)}; invoke(t23430, NM(145), SITE(15200), t23431, uint32_t(2)); }); })); }); add(t23433, Value((num(i_15201) * 0.1))); })});
}
// function 39170
Value w1497(const Call& c) { (void)c;     Value a2_15219 = c[0]; 
return ({ const Value t23548 = a2_15219; ({ const Value t23549[] = {TX(776), Value(6.0), made(SHAPE(210), {Value(1.0)})}; invoke(t23548, NM(962), SITE(15275), t23549, uint32_t(3)); }); });
}
// function 42930
Value w1614(const Call& c) { (void)c;   const Value f3_15815 = c.fn->held_()[0]; const Value x_15816 = c.fn->held_()[1]; const Value y_15817 = c.fn->held_()[2];  Value q2_15819 = c[0]; 
return Value(((((({ Value t25447 = get(q2_15819, NM(163), SITE(16858)); (num(t25447) * num(get(f3_15815, NM(163), SITE(16859)))); }) > 0.0) && ({ Value t25448 = get(q2_15819, NM(1068), SITE(16860)); equal(t25448, get(f3_15815, NM(1068), SITE(16861))); })) && (std::fabs((num(element(({ Value t25449 = get(q2_15819, NM(191), SITE(16862)); element(t25449, (num(lengthOf(get(q2_15819, NM(191), SITE(16863)), SITE(16864))) - 1.0)); }), 0.0)) - num(x_15816))) < 26.0)) && (std::fabs((num(element(({ Value t25450 = get(q2_15819, NM(191), SITE(16865)); element(t25450, (num(lengthOf(get(q2_15819, NM(191), SITE(16866)), SITE(16867))) - 1.0)); }), 1.0)) - num(y_15817))) < 5.0)));
}
// function 43622
Value w1618(const Call& c) { (void)c;     Value l_15870 = c[0]; 
return Value(less(lengthOf(l_15870, SITE(16894)), Value(2.0), 1));
}
// tube2 44606
Value f1656(Value c2_16274, Value q2_16275, Value A3_16276, Value tone3_16277, bool fine_16278) { Globals& G = *now_; 
const Value t26257 = q2_16275; needObject(t26257); Value r_16279 = get(t26257, NM(157), SITE(17282)); Value l_16280 = get(t26257, NM(203), SITE(17283)); Value M7_16281 = ({ Value t26258 = G.METAL_1527; element(t26258, get(q2_16275, NM(57), SITE(17284))); }); Value n3_16282 = lengthOf(l_16280, SITE(17285));
(void)({ const Value t26259 = c2_16274; invoke(t26259, NM(35), SITE(17286), nullptr, uint32_t(0)); });
(void)({ const Value t26260 = A3_16276; set(c2_16274, NM(30), t26260, SITE(17287)); t26260; });
(void)({ const Value t26261 = TX(91); set(c2_16274, NM(176), t26261, SITE(17288)); t26261; });
(void)({ const Value t26262 = (equal(get(q2_16275, NM(57), SITE(17289)), TX(60)) ? TX(91) : TX(757)); set(c2_16274, NM(177), t26262, SITE(17290)); t26262; });

(void)({ double t26263 = (2.0 * num(r_16279)); f1658(0.0, t26263, element(M7_16281, 0.0), MISSING, A3_16276, c2_16274, tone3_16277, l_16280, n3_16282); });
(void)({ double t26264 = (num(r_16279) * 0.22); double t26265 = (1.5 * num(r_16279)); f1658(t26264, t26265, element(M7_16281, 1.0), 0.55, A3_16276, c2_16274, tone3_16277, l_16280, n3_16282); });
(void)({ double t26266 = (num(r_16279) * 0.34); double t26267 = (1.15 * num(r_16279)); f1658(t26266, t26267, element(M7_16281, 1.0), MISSING, A3_16276, c2_16274, tone3_16277, l_16280, n3_16282); });
(void)({ double t26268 = (num(r_16279) * 0.5); double t26269 = (0.62 * num(r_16279)); f1658(t26268, t26269, element(M7_16281, 2.0), 0.55, A3_16276, c2_16274, tone3_16277, l_16280, n3_16282); });
(void)({ double t26270 = (num(r_16279) * 0.54); double t26271 = (0.3 * num(r_16279)); f1658(t26270, t26271, element(M7_16281, 2.0), MISSING, A3_16276, c2_16274, tone3_16277, l_16280, n3_16282); });
if (fine_16278) {
(void)({ double t26272 = ((-num(r_16279)) * 0.74); double t26273 = (0.24 * num(r_16279)); f1658(t26272, t26273, element(M7_16281, 3.0), MISSING, A3_16276, c2_16274, tone3_16277, l_16280, n3_16282); });
}
if (!equal(get(q2_16275, NM(57), SITE(17291)), TX(60))) {
{
const Value t26274 = listOf(element(l_16280, (num(n3_16282) - 1.0))); Value x_16291 = element(t26274, 0.0); Value y_16292 = element(t26274, 1.0);
(void)({ const Value t26275 = A3_16276; set(c2_16274, NM(30), t26275, SITE(17292)); t26275; });
(void)({ const Value t26279 = ({ const Value t26276[] = {({ const Value t26277 = c2_16274; ({ const Value t26278[] = {Value(0.0), add(y_16292, Value((num(r_16279) * 1.1))), Value(0.0), Value((num(y_16292) - (num(r_16279) * 1.1)))}; invoke(t26277, NM(294), SITE(17293), t26278, uint32_t(4)); }); }), get(G.METAL_1527, NM(1096), SITE(17294)), tone3_16277}; call(G.round4_1528, undefined, t26276, uint32_t(3)); }); set(c2_16274, NM(27), t26279, SITE(17295)); t26279; });
(void)({ const double t26280 = (num(A3_16276) * 0.8); set(c2_16274, NM(30), Value(t26280), SITE(17296)); t26280; });
(void)({ const Value t26281 = c2_16274; invoke(t26281, NM(179), SITE(17297), nullptr, uint32_t(0)); });
(void)({ const Value t26282 = c2_16274; ({ const Value t26283[] = {x_16291, y_16292, Value((num(r_16279) * 0.34)), Value((num(r_16279) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26282, NM(180), SITE(17298), t26283, uint32_t(7)); }); });
(void)({ const Value t26284 = c2_16274; invoke(t26284, NM(181), SITE(17299), nullptr, uint32_t(0)); });
(void)({ const Value t26285 = A3_16276; set(c2_16274, NM(30), t26285, SITE(17300)); t26285; });
(void)({ const Value t26287 = ({ const Value t26286[] = {TX(1487)}; call(tone3_16277, undefined, t26286, uint32_t(1)); }); set(c2_16274, NM(27), t26287, SITE(17301)); t26287; });
(void)({ const Value t26288 = c2_16274; invoke(t26288, NM(179), SITE(17302), nullptr, uint32_t(0)); });
(void)({ const Value t26289 = c2_16274; ({ const Value t26290[] = {Value((num(x_16291) - (num(r_16279) * 0.06))), y_16292, Value((num(r_16279) * 0.22)), Value((num(r_16279) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26289, NM(180), SITE(17303), t26290, uint32_t(7)); }); });
(void)({ const Value t26291 = c2_16274; invoke(t26291, NM(181), SITE(17304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26292 = c2_16274; invoke(t26292, NM(40), SITE(17305), nullptr, uint32_t(0)); });
return undefined;
}
// bow 46992
Value f1660(Value p_16302, Value a2_16303, Value b_16304) { 
double t_16305 = (4.0 * std::atan(num(get(b_16304, NM(126), SITE(17323))))); double d_16306 = ({ double t26325 = ({ Value t26323 = get(b_16304, NM(7), SITE(17324)); (num(t26323) - num(get(a2_16303, NM(7), SITE(17325)))); }); Jhypot(t26325, ({ Value t26324 = get(b_16304, NM(8), SITE(17326)); (num(t26324) - num(get(a2_16303, NM(8), SITE(17327)))); })); }); double R4_16307 = ((d_16306 / 2.0) / std::sin((t_16305 / 2.0))); double h4_16308 = ((({ double t26328 = ({ Value t26326 = get(b_16304, NM(8), SITE(17328)); (num(t26326) - num(get(a2_16303, NM(8), SITE(17329)))); }); std::atan2(t26328, ({ Value t26327 = get(b_16304, NM(7), SITE(17330)); (num(t26327) - num(get(a2_16303, NM(7), SITE(17331)))); })); }) + (M_PI / 2.0)) - (t_16305 / 2.0)); Value x_16309 = add(get(a2_16303, NM(7), SITE(17332)), Value((R4_16307 * std::cos(h4_16308)))); Value y_16310 = add(get(a2_16303, NM(8), SITE(17333)), Value((R4_16307 * std::sin(h4_16308)))); double s2_16311 = ({ double t26329 = (num(get(a2_16303, NM(8), SITE(17334))) - num(y_16310)); std::atan2(t26329, (num(get(a2_16303, NM(7), SITE(17335))) - num(x_16309))); });
(void)({ const Value t26330 = p_16302; ({ const Value t26331[] = {x_16309, y_16310, Value(std::fabs(R4_16307)), Value(s2_16311), Value((s2_16311 + t_16305)), Value((t_16305 < 0.0))}; invoke(t26330, NM(195), SITE(17336), t26331, uint32_t(6)); }); });
return undefined;
}
// body3 48038
Value f1754(Value o_16718, Value ctx_16713, Value lean5_16770, Value a2_16719, Value d_16720) { 
if (truthy(get(o_16718, NM(1156), SITE(18502)))) {
(void)({ const Value t27827 = ctx_16713; ({ const Value t27828[] = {Value(0.0), Value(((-num(get(o_16718, NM(1156), SITE(18503)))) * 100.0))}; invoke(t27827, NM(200), SITE(18504), t27828, uint32_t(2)); }); });
}
if (truthy(lean5_16770)) {
{
double c2_16913 = (truthy(get(a2_16719, NM(812), SITE(18506))) ? 0.0 : (num(get(d_16720, NM(1157), SITE(18505))) / 2.0)); double h4_16914 = (num(get(element(get(a2_16719, NM(624), SITE(18507)), 0.0), NM(157), SITE(18508))) * 100.0);
(void)({ const Value t27829 = ctx_16713; ({ const Value t27830[] = {Value(c2_16913), Value(h4_16914)}; invoke(t27829, NM(200), SITE(18509), t27830, uint32_t(2)); }); });
(void)({ const Value t27831 = ctx_16713; ({ const Value t27832[] = {lean5_16770}; invoke(t27831, NM(597), SITE(18510), t27832, uint32_t(1)); }); });
(void)({ const Value t27833 = ctx_16713; ({ const Value t27834[] = {Value((-c2_16913)), Value((-h4_16914))}; invoke(t27833, NM(200), SITE(18511), t27834, uint32_t(2)); }); });
}
}
return undefined;
}
// tiles 49545
static Sleeper g1789(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G7_1615)) {
co_return undefined;
}
Value f3_17145 = ({ const Value t28689 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28690[] = {Value(function(w1790, "", 1, {}, 2))}; invoke(t28689, NM(16), SITE(19090), t28690, uint32_t(1)); }); }); Value g_17146 = ({ const Value t28691 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28692[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t28691, NM(16), SITE(19091), t28692, uint32_t(1)); }); }); Value a2_17147 = ({ const Value t28693[] = {Value(({ double t28694 = G.N2_1610; (t28694 * G.N2_1610); }))}; construct(global(NM(539), SITE(19092)), t28693, uint32_t(1)); }); Value b_17148 = ({ const Value t28695[] = {Value(({ double t28696 = G.N2_1610; (t28696 * G.N2_1610); }))}; construct(global(NM(539), SITE(19093)), t28695, uint32_t(1)); });
{ double y_17151 = 0.0;
for (; ({ double t28698 = y_17151; (t28698 < G.N2_1610); }); (y_17151 = (y_17151 + 1.0))) {
{
{ double x_17152 = 0.0;
for (; ({ double t28700 = x_17152; (t28700 < G.N2_1610); }); (x_17152 = (x_17152 + 1.0))) {
{
double u_17153 = ({ double t28701 = x_17152; (t28701 / G.N2_1610); }); double v_17154 = ({ double t28702 = y_17151; (t28702 / G.N2_1610); }); double i_17155 = ({ double t28704 = ({ double t28703 = y_17151; (t28703 * G.N2_1610); }); (t28704 + x_17152); });
double s2_17156 = 0.0; double k_17157 = 1.0;
for (Walk t28705(f3_17145); t28705.next();) { Value q2_17158 = t28705.now();
{
(void)(s2_17156 = ({ double t28708 = s2_17156; (t28708 + ({ double t28707 = k_17157; (t28707 * num(({ const Value t28706[] = {Value(u_17153), Value(v_17154)}; call(q2_17158, undefined, t28706, uint32_t(2)); }))); })); }));
(void)(k_17157 = (k_17157 * 0.54));
}
}
(void)({ const double t28709 = (s2_17156 * 1.25); put(a2_17147, Value(i_17155), Value(t28709)); t28709; });
(void)({ const Value t28722 = ({ const Value t28710[] = {Value((1.0 - (({ double t28721 = ({ double t28717 = (0.56 * num(({ const Value t28711 = g_17146; const Value t28712 = element(t28711, Value(0.0)); ({ const Value t28713[] = {Value(u_17153), Value(v_17154)}; call(t28712, t28711, t28713, uint32_t(2)); }); }))); (t28717 + (0.29 * num(({ const Value t28714 = g_17146; const Value t28715 = element(t28714, Value(1.0)); ({ const Value t28716[] = {Value(u_17153), Value(v_17154)}; call(t28715, t28714, t28716, uint32_t(2)); }); })))); }); (t28721 + (0.15 * num(({ const Value t28718 = g_17146; const Value t28719 = element(t28718, Value(2.0)); ({ const Value t28720[] = {Value(u_17153), Value(v_17154)}; call(t28719, t28718, t28720, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_255, undefined, t28710, uint32_t(1)); }); put(b_17148, Value(i_17155), t28722); t28722; });
}
} }
if (({ double t28723 = y_17151; (t28723 == (G.N2_1610 - 1.0)); })) {
{
(void)(G.F3_1614 = a2_17147);
(void)(G.G7_1615 = b_17148);
}
}
(void)(co_await Rest{Value(G.N2_1610)});
}
} }
co_return undefined;
}
Value w1789(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1789(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// small11 50663
double f1815(double a2_17753, double b_17754, Value seed2_17740, Value r_17741, double i_17742, Box* n3_17746) { 
return (a2_17753 / (1.0 - (f1814(0.0, 1.0, seed2_17740, r_17741, i_17742, n3_17746) * (1.0 - (a2_17753 / b_17754)))));
}
// function 56163
Value w2000(const Call& c) { (void)c;   Box* mid5_18922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_18894 = c.fn->held_()[1]; const Value e_19028 = c.fn->held_()[2];  Value i_19029 = c[0]; 
return Value(({ double t32034 = f1993(element(Q5_18894, i_19029)); (t32034 + (num(e_19028) * 0.17)); }));
}
// tailGlow 57244
Value f2068(Value K_19707, double x_19708, double y_19709, double m3_19710, Value a2_19711, Value wet7_19712) { if (missing(wet7_19712)) wet7_19712 = Value(0.0); 
const Value t33236 = K_19707; needObject(t33236); Value c2_19713 = get(t33236, NM(159), SITE(21425)); Value css12_19714 = get(t33236, NM(262), SITE(21426)); Value RED20_19715 = get(t33236, NM(1365), SITE(21427)); Value glare2_19716 = get(t33236, NM(1364), SITE(21428)); double A3_19717 = (num(a2_19711) * (0.1 + (0.34 * num(glare2_19716)))); double R4_19718 = ((2.6 + (2.2 * num(wet7_19712))) * m3_19710);
(void)({ const Value t33237 = c2_19713; invoke(t33237, NM(35), SITE(21429), nullptr, uint32_t(0)); });
(void)({ const Value t33238 = c2_19713; ({ const Value t33239[] = {Value((x_19708 - (0.35 * R4_19718))), Value((y_19709 + (0.05 * m3_19710)))}; invoke(t33238, NM(200), SITE(21430), t33239, uint32_t(2)); }); });
(void)({ const Value t33240 = c2_19713; ({ const Value t33241[] = {Value(1.0), Value(0.2)}; invoke(t33240, NM(175), SITE(21431), t33241, uint32_t(2)); }); });
Value g_19719 = ({ const Value t33242 = c2_19713; ({ const Value t33243[] = {Value((0.3 * R4_19718)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R4_19718)}; invoke(t33242, NM(44), SITE(21432), t33243, uint32_t(6)); }); });
(void)({ const Value t33244 = g_19719; ({ const Value t33245[] = {Value(0.0), ({ const Value t33246[] = {RED20_19715, Value(A3_19717)}; call(css12_19714, undefined, t33246, uint32_t(2)); })}; invoke(t33244, NM(45), SITE(21433), t33245, uint32_t(2)); }); });
(void)({ const Value t33247 = g_19719; ({ const Value t33248[] = {Value(0.4), ({ const Value t33249[] = {RED20_19715, Value((A3_19717 * 0.38))}; call(css12_19714, undefined, t33249, uint32_t(2)); })}; invoke(t33247, NM(45), SITE(21434), t33248, uint32_t(2)); }); });
(void)({ const Value t33250 = g_19719; ({ const Value t33251[] = {Value(1.0), ({ const Value t33252[] = {RED20_19715, Value(0.0)}; call(css12_19714, undefined, t33252, uint32_t(2)); })}; invoke(t33250, NM(45), SITE(21435), t33251, uint32_t(2)); }); });
(void)({ const Value t33253 = g_19719; set(c2_19713, NM(27), t33253, SITE(21436)); t33253; });
(void)({ const Value t33254 = c2_19713; invoke(t33254, NM(179), SITE(21437), nullptr, uint32_t(0)); });
(void)({ const Value t33255 = c2_19713; ({ const Value t33256[] = {Value(0.0), Value(0.0), Value(R4_19718), Value(0.0), Value(7.0)}; invoke(t33255, NM(195), SITE(21438), t33256, uint32_t(5)); }); });
(void)({ const Value t33257 = c2_19713; invoke(t33257, NM(181), SITE(21439), nullptr, uint32_t(0)); });
(void)({ const Value t33258 = c2_19713; invoke(t33258, NM(40), SITE(21440), nullptr, uint32_t(0)); });
(void)({ Value t33259 = made(SHAPE(372), {c2_19713, css12_19714, Value((0.16 + (0.84 * num(get(K_19707, NM(1041), SITE(21441))))))}); double t33260 = ((1.2 + (1.6 * num(get(K_19707, NM(1041), SITE(21442))))) * m3_19710); f2065(t33259, Value(x_19708), (y_19709 - (0.7 * m3_19710)), t33260, RED20_19715, (num(a2_19711) * (0.35 + (0.6 * num(glare2_19716))))); });
return undefined;
}
// ocean 58472
bool f2090(Value world_19757, Box* s2_19778, Box* L3_19812, Box* here3_19783, Box* c2_19755, Box* yh_19788, Box* bot_19789, Value box10_19756, Box* w_19760, Box* sunEl_19795, Box* right_19790, Box* k_19775, Box* pale2_19850, Box* view10_19793, Box* f3_19776, Value st4_19758, Box* sky2_19794, Box* PX_19791, Box* PY_19792, Box* dz_19768, Box* time_19770, Box* WX_19813, Box* H0_19785, Box* carX_19786) { Globals& G = *now_; 
const Value t34961 = listOf(({ const Value t34959 = world_19757; ({ const Value t34960[] = {s2_19778->v}; invoke(t34959, NM(426), SITE(22655), t34960, uint32_t(1)); }); })); Value a2_20163 = element(t34961, 0.0); Value b_20164 = element(t34961, 1.0); Value t_20165 = element(t34961, 2.0);
Value W_2_20166 = get(get(world_19757, NM(79), SITE(22656)), NM(359), SITE(22657));
Value deep5_20167 = ({ const Value t34962[] = {get(L3_19812->v, NM(79), SITE(22658)), (truthy(W_2_20166) ? ({ const Value t34963[] = {({ const Value t34965 = ({ const Value t34964 = element(W_2_20166, a2_20163); truthy(t34964) ? t34964 : element(W_2_20166, b_20164); }); truthy(t34965) ? t34965 : element(W_2_20166, TX(2)); }), ({ const Value t34967 = ({ const Value t34966 = element(W_2_20166, b_20164); truthy(t34966) ? t34966 : element(W_2_20166, a2_20163); }); truthy(t34967) ? t34967 : element(W_2_20166, TX(2)); }), t_20165}; call(G.mixc2_1876, undefined, t34963, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t34968 = get(L3_19812->v, NM(292), SITE(22659)); (num(t34968) * (0.9 - (0.45 * num(get(here3_19783->v, NM(206), SITE(22660)))))); }))}; call(G.mixc2_1876, undefined, t34962, uint32_t(3)); });
{
Value a__20175 = ({ Value t34970; t34970 = ({ const Value t34972 = get(({ const Value t34971[] = {world_19757}; call(G.heavenOf_1684, undefined, t34971, uint32_t(1)); }), NM(120), SITE(22661)); if (t34972.none()) goto L34969; get(t34972, NM(125), SITE(22662)); }); L34969: t34970; }); double shut3_20176 = (truthy(a__20175) ? ({ Value t34975 = ({ const Value t34973[] = {get(here3_19783->v, NM(206), SITE(22663)), Value(0.5), Value(0.95)}; call(G.ease_258, undefined, t34973, uint32_t(3)); }); (num(t34975) * (1.0 - num(({ const Value t34974[] = {a__20175}; call(G.openOf_1655, undefined, t34974, uint32_t(1)); })))); }) : 0.0);
if ((shut3_20176 > 0.02)) {
(void)(deep5_20167 = ({ const Value t34976[] = {deep5_20167, ({ const Value t34977[] = {get(L3_19812->v, NM(79), SITE(22664)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_19812->v, NM(292), SITE(22665)))))}; call(G.mixc2_1876, undefined, t34977, uint32_t(3)); }), Value((0.72 * shut3_20176))}; call(G.mixc2_1876, undefined, t34976, uint32_t(3)); }));
}
}
Value g_20168 = ({ const Value t34978 = c2_19755->v; ({ const Value t34979[] = {Value(0.0), yh_19788->v, Value(0.0), bot_19789->v}; invoke(t34978, NM(294), SITE(22666), t34979, uint32_t(4)); }); });
(void)({ const Value t34980 = g_20168; ({ const Value t34981[] = {Value(0.0), ({ const Value t34982[] = {({ const Value t34983[] = {({ const Value t34984[] = {get(L3_19812->v, NM(302), SITE(22667)), get(L3_19812->v, NM(13), SITE(22668)), Value(0.3)}; call(G.mixc2_1876, undefined, t34984, uint32_t(3)); }), deep5_20167, Value((0.3 * num(get(L3_19812->v, NM(292), SITE(22669)))))}; call(G.mixc2_1876, undefined, t34983, uint32_t(3)); })}; call(G.css2_1875, undefined, t34982, uint32_t(1)); })}; invoke(t34980, NM(45), SITE(22670), t34981, uint32_t(2)); }); });
(void)({ const Value t34985 = g_20168; ({ const Value t34986[] = {Value(0.3), ({ const Value t34987[] = {({ const Value t34988[] = {get(L3_19812->v, NM(13), SITE(22671)), deep5_20167, Value((0.35 + (0.5 * num(get(L3_19812->v, NM(292), SITE(22672))))))}; call(G.mixc2_1876, undefined, t34988, uint32_t(3)); })}; call(G.css2_1875, undefined, t34987, uint32_t(1)); })}; invoke(t34985, NM(45), SITE(22673), t34986, uint32_t(2)); }); });
(void)({ const Value t34989 = g_20168; ({ const Value t34990[] = {Value(1.0), ({ const Value t34991[] = {({ const Value t34992[] = {({ const Value t34993[] = {get(L3_19812->v, NM(79), SITE(22674)), deep5_20167, get(L3_19812->v, NM(292), SITE(22675))}; call(G.mixc2_1876, undefined, t34993, uint32_t(3)); }), get(L3_19812->v, NM(79), SITE(22676)), Value(0.35)}; call(G.mixc2_1876, undefined, t34992, uint32_t(3)); })}; call(G.css2_1875, undefined, t34991, uint32_t(1)); })}; invoke(t34989, NM(45), SITE(22677), t34990, uint32_t(2)); }); });
(void)({ const Value t34994 = g_20168; set(c2_19755->v, NM(27), t34994, SITE(22678)); t34994; });
(void)({ const Value t34995 = c2_19755->v; ({ const Value t34996[] = {get(box10_19756, NM(7), SITE(22679)), yh_19788->v, w_19760->v, Value((num(bot_19789->v) - num(yh_19788->v)))}; invoke(t34995, NM(46), SITE(22680), t34996, uint32_t(4)); }); });
{
double q2_20177 = (0.74 * (1.0 - (0.6 * num(({ const Value t34997[] = {sunEl_19795->v, Value(4.0), Value(22.0)}; call(G.ease_258, undefined, t34997, uint32_t(3)); }))))); Value g2_20178 = ({ const Value t34998 = c2_19755->v; ({ const Value t34999[] = {get(box10_19756, NM(7), SITE(22681)), Value(0.0), right_19790->v, Value(0.0)}; invoke(t34998, NM(294), SITE(22682), t34999, uint32_t(4)); }); });
{ double i_20180 = 0.0;
for (; (i_20180 <= 4.0); (i_20180 = (i_20180 + 1.0))) {
(void)({ const Value t35001 = g2_20178; ({ const Value t35002[] = {Value((i_20180 / 4.0)), ({ const Value t35003[] = {({ const Value t35004[] = {({ const Value t35005 = L3_19812->v; ({ const Value t35006[] = {Value((i_20180 / 4.0))}; invoke(t35005, NM(373), SITE(22683), t35006, uint32_t(1)); }); }), get(L3_19812->v, NM(79), SITE(22684)), Value((0.3 - (0.16 * num(get(L3_19812->v, NM(663), SITE(22685))))))}; call(G.mixc2_1876, undefined, t35004, uint32_t(3)); }), Value((q2_20177 + (0.2 * num(get(L3_19812->v, NM(663), SITE(22686))))))}; call(G.css2_1875, undefined, t35003, uint32_t(2)); })}; invoke(t35001, NM(45), SITE(22687), t35002, uint32_t(2)); }); });
} }
(void)({ const Value t35007 = g2_20178; set(c2_19755->v, NM(27), t35007, SITE(22688)); t35007; });
double deepY_20179 = Jmin(num(bot_19789->v), num(add(yh_19788->v, Value(((26.0 * num(k_19775->v)) / 14.0)))));
(void)({ const double t35008 = 0.127; set(c2_19755->v, NM(30), Value(t35008), SITE(22689)); t35008; });
{ double e_20181 = 1.0;
for (; (e_20181 < 13.0); (e_20181 = (e_20181 + 1.0))) {
(void)({ const Value t35010 = c2_19755->v; ({ const Value t35011[] = {get(box10_19756, NM(7), SITE(22690)), yh_19788->v, w_19760->v, Value(((({ double t35012 = (deepY_20179 - num(yh_19788->v)); (t35012 * e_20181); }) / 12.0) * 1.15))}; invoke(t35010, NM(46), SITE(22691), t35011, uint32_t(4)); }); });
} }
(void)({ const double t35013 = 1.0; set(c2_19755->v, NM(30), Value(t35013), SITE(22692)); t35013; });
}
(void)({ Value t35016 = c2_19755->v; ({ const Value t35015 = ({ const Value t35014[] = {pale2_19850->v, Value(0.5)}; call(G.css2_1875, undefined, t35014, uint32_t(2)); }); set(t35016, NM(27), t35015, SITE(22693)); t35015; }); });
(void)({ const Value t35017 = c2_19755->v; ({ const Value t35018[] = {get(box10_19756, NM(7), SITE(22694)), Value((num(yh_19788->v) - 0.4)), w_19760->v, Value(0.8)}; invoke(t35017, NM(46), SITE(22695), t35018, uint32_t(4)); }); });
const Value t35021 = listOf(({ Value t35020 = get(sky2_19794->v, NM(291), SITE(22696)); f2091(t35020, (0.8 * num(({ const Value t35019[] = {sunEl_19795->v, Value((-0.6)), Value(1.0)}; call(G.ease_258, undefined, t35019, uint32_t(3)); }))), view10_19793, box10_19756, w_19760, f3_19776, st4_19758, here3_19783); })); Value gx_20170 = element(t35021, 0.0); Value on13_20171 = element(t35021, 1.0); const Value t35026 = listOf(({ Value t35025 = get(sky2_19794->v, NM(350), SITE(22697)); f2091(t35025, ({ double t35024 = ({ Value t35022 = get(get(sky2_19794->v, NM(350), SITE(22698)), NM(224), SITE(22699)); (num(t35022) * num(get(L3_19812->v, NM(351), SITE(22700)))); }); (t35024 * num(({ const Value t35023[] = {get(get(sky2_19794->v, NM(350), SITE(22701)), NM(349), SITE(22702)), Value(0.0), Value(0.06)}; call(G.ease_258, undefined, t35023, uint32_t(3)); }))); }), view10_19793, box10_19756, w_19760, f3_19776, st4_19758, here3_19783); })); Value gm_20172 = element(t35026, 0.0); Value om_20173 = element(t35026, 1.0); Value wave_20174 = ({ const Value t35027[] = {get(L3_19812->v, NM(49), SITE(22703)), G.WHITE9_1951, Value((0.25 + (0.3 * num(get(L3_19812->v, NM(292), SITE(22704))))))}; call(G.mixc2_1876, undefined, t35027, uint32_t(3)); });
if (((num(on13_20171) * num(get(L3_19812->v, NM(663), SITE(22705)))) > 0.02)) {
{
double R4_20185 = (num(w_19760->v) * 0.16); Value g3_20186 = ({ const Value t35028 = c2_19755->v; ({ const Value t35029[] = {Value((num(gx_20170) - R4_20185)), Value(0.0), add(gx_20170, Value(R4_20185)), Value(0.0)}; invoke(t35028, NM(294), SITE(22706), t35029, uint32_t(4)); }); });
for (Walk t35030(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t35030.next();) { const Value t35031 = listOf(t35030.now()); Value u_20187 = element(t35031, 0.0); Value q2_20188 = element(t35031, 1.0);
(void)({ const Value t35032 = g3_20186; ({ const Value t35033[] = {u_20187, ({ const Value t35034[] = {({ const Value t35035[] = {get(L3_19812->v, NM(261), SITE(22707)), G.WHITE9_1951, Value(0.2)}; call(G.mixc2_1876, undefined, t35035, uint32_t(3)); }), Value(({ double t35036 = ((0.55 * num(q2_20188)) * num(on13_20171)); (t35036 * num(get(L3_19812->v, NM(663), SITE(22708)))); }))}; call(G.css2_1875, undefined, t35034, uint32_t(2)); })}; invoke(t35032, NM(45), SITE(22709), t35033, uint32_t(2)); }); });
}
(void)({ const Value t35037 = g3_20186; set(c2_19755->v, NM(27), t35037, SITE(22710)); t35037; });
(void)({ const Value t35038 = c2_19755->v; ({ const Value t35039[] = {Value((num(gx_20170) - R4_20185)), yh_19788->v, Value((2.0 * R4_20185)), Value((num(bot_19789->v) - num(yh_19788->v)))}; invoke(t35038, NM(46), SITE(22711), t35039, uint32_t(4)); }); });
}
}
(void)({ Value t35041 = made(SHAPE(408), {c2_19755->v, box10_19756, right_19790->v, yh_19788->v}); f1810(t35041, ({ const Value t35040[] = {world_19757}; call(G.heavenOf_1684, undefined, t35040, uint32_t(1)); }), bot_19789->v); });
{
Value K_20189 = made(SHAPE(409), {c2_19755->v, G.css2_1875, G.mixc2_1876, L3_19812->v, PX_19791->v, PY_19792->v, box10_19756, right_19790->v, s2_19778->v, f3_19776->v, dz_19768->v, time_19770->v, here3_19783->v, st4_19758, sky2_19794->v, view10_19793->v, sunEl_19795->v, world_19757}); double r_20190 = Jmax(0.14, num(({ const Value t35042[] = {K_20189}; call(G.roughOf_520, undefined, t35042, uint32_t(1)); })));
(void)({ const Value t35043 = c2_19755->v; invoke(t35043, NM(179), SITE(22712), nullptr, uint32_t(0)); });
(void)({ const Value t35044 = c2_19755->v; ({ const Value t35045[] = {get(box10_19756, NM(7), SITE(22713)), yh_19788->v, w_19760->v, Value((num(bot_19789->v) - num(yh_19788->v)))}; invoke(t35044, NM(244), SITE(22714), t35045, uint32_t(4)); }); });
(void)f191(K_20189, 0.8);
(void)({ const Value t35046[] = {K_20189, made(SHAPE(410), {(truthy(WX_19813->v) ? ({ const Value t35047 = get(WX_19813->v, NM(407), SITE(22715)); truthy(t35047) ? t35047 : Value(0.0); }) : Value(0.0)), ({ const Value t35048[] = {Value(({ double t35049 = (num(H0_19785->v) * num(f3_19776->v)); (t35049 / Jmax(4.0, (num(bot_19789->v) - num(yh_19788->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_255, undefined, t35048, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_20190), (truthy(W_2_20166) ? ({ const Value t35052 = ({ const Value t35051 = ({ const Value t35050 = element(W_2_20166, a2_20163); truthy(t35050) ? t35050 : element(W_2_20166, b_20164); }); truthy(t35051) ? t35051 : element(W_2_20166, TX(2)); }); truthy(t35052) ? t35052 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6384, undefined, t35046, uint32_t(2)); });
}
if ((less(get(L3_19812->v, NM(223), SITE(22716)), Value(0.95), 0) && less(get(here3_19783->v, NM(206), SITE(22717)), Value(0.97), 0))) {
{ double i_20191 = 0.0;
for (; (i_20191 < 2.0); (i_20191 = (i_20191 + 1.0))) {
{
double z_20192 = (900.0 + (1500.0 * num(({ const Value t35054[] = {get(world_19757, NM(136), SITE(22718)), Value(870.0), Value(i_20191)}; call(G.hash_259, undefined, t35054, uint32_t(3)); })))); double gap3_20193 = (z_20192 * 1.9); double sway2_20194 = (60.0 + (0.35 * gap3_20193));
{ double n3_20195 = std::floor((((num(s2_19778->v) - (({ double t35056 = ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(22719)))) + 30.0); (t35056 * num(add(Value(z_20192), dz_19768->v))); }) / num(f3_19776->v))) - sway2_20194) / gap3_20193));
for (; ({ double t35058 = n3_20195; (t35058 <= std::ceil((num(add(add(s2_19778->v, Value((({ double t35057 = ((num(right_19790->v) - num(carX_19786->v)) + 30.0); (t35057 * num(add(Value(z_20192), dz_19768->v))); }) / num(f3_19776->v)))), Value(sway2_20194))) / gap3_20193))); }); (n3_20195 = (n3_20195 + 1.0))) {
{
Value X_20196 = f2357(Value(({ double t35062 = (({ double t35060 = n3_20195; (t35060 + ((num(({ const Value t35059[] = {get(world_19757, NM(136), SITE(22720)), Value((871.0 + i_20191)), Value(n3_20195)}; call(G.hash_259, undefined, t35059, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_20193); (t35062 + (std::sin(({ double t35061 = (num(time_19770->v) * 0.02); (t35061 + i_20191); })) * 60.0)); })), Value(z_20192), carX_19786, s2_19778, f3_19776, dz_19768); double y_20197 = num(add(yh_19788->v, Value(({ double t35063 = (num(H0_19785->v) * num(f3_19776->v)); (t35063 / num(add(Value(z_20192), dz_19768->v))); })))); double q2_20198 = Jmax(4.5, ({ double t35064 = (11.0 * num(f3_19776->v)); (t35064 / num(add(Value(z_20192), dz_19768->v))); }));
if ((less(({ const Value t35065[] = {get(world_19757, NM(136), SITE(22721)), Value((873.0 + i_20191)), Value(n3_20195)}; call(G.hash_259, undefined, t35065, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_20197), bot_19789->v, 1))) {
continue;
}
double sail2_20199 = ({ double t35068 = (0.9 * (1.0 - num(({ const Value t35066[] = {get(L3_19812->v, NM(223), SITE(22722)), Value(0.5), Value(0.95)}; call(G.ease_258, undefined, t35066, uint32_t(3)); })))); (t35068 * (1.0 - num(({ const Value t35067[] = {get(here3_19783->v, NM(206), SITE(22723)), Value(0.85), Value(0.97)}; call(G.ease_258, undefined, t35067, uint32_t(3)); })))); });
(void)({ Value t35074 = c2_19755->v; ({ const Value t35073 = ({ const Value t35069[] = {({ const Value t35070[] = {({ const Value t35071 = L3_19812->v; ({ const Value t35072[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t35071, NM(224), SITE(22724), t35072, uint32_t(1)); }); }), G.WHITE9_1951, Value((0.3 * num(get(L3_19812->v, NM(292), SITE(22725)))))}; call(G.mixc2_1876, undefined, t35070, uint32_t(3)); }), Value(sail2_20199)}; call(G.css2_1875, undefined, t35069, uint32_t(2)); }); set(t35074, NM(27), t35073, SITE(22726)); t35073; }); });
(void)({ const Value t35075 = c2_19755->v; invoke(t35075, NM(179), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35076 = c2_19755->v; ({ const Value t35077[] = {X_20196, Value((y_20197 - 1.0))}; invoke(t35076, NM(186), SITE(22728), t35077, uint32_t(2)); }); });
(void)({ const Value t35078 = c2_19755->v; ({ const Value t35079[] = {X_20196, Value((y_20197 - (q2_20198 * 1.5)))}; invoke(t35078, NM(185), SITE(22729), t35079, uint32_t(2)); }); });
(void)({ const Value t35080 = c2_19755->v; ({ const Value t35081[] = {add(X_20196, Value((q2_20198 * 0.62))), Value((y_20197 - 1.0))}; invoke(t35080, NM(185), SITE(22730), t35081, uint32_t(2)); }); });
(void)({ const Value t35082 = c2_19755->v; ({ const Value t35083[] = {Value((num(X_20196) - 0.8)), Value((y_20197 - 1.0))}; invoke(t35082, NM(186), SITE(22731), t35083, uint32_t(2)); }); });
(void)({ const Value t35084 = c2_19755->v; ({ const Value t35085[] = {Value((num(X_20196) - 0.8)), Value((y_20197 - (q2_20198 * 1.2)))}; invoke(t35084, NM(185), SITE(22732), t35085, uint32_t(2)); }); });
(void)({ const Value t35086 = c2_19755->v; ({ const Value t35087[] = {Value((num(X_20196) - (q2_20198 * 0.4))), Value((y_20197 - 1.0))}; invoke(t35086, NM(185), SITE(22733), t35087, uint32_t(2)); }); });
(void)({ const Value t35088 = c2_19755->v; invoke(t35088, NM(181), SITE(22734), nullptr, uint32_t(0)); });
(void)({ Value t35091 = c2_19755->v; ({ const Value t35090 = ({ const Value t35089[] = {get(L3_19812->v, NM(79), SITE(22735)), Value((sail2_20199 / 0.9))}; call(G.css2_1875, undefined, t35089, uint32_t(2)); }); set(t35091, NM(27), t35090, SITE(22736)); t35090; }); });
(void)({ const Value t35092 = c2_19755->v; ({ const Value t35093[] = {Value((num(X_20196) - (q2_20198 * 0.5))), Value((y_20197 - 1.0)), Value((q2_20198 * 1.15)), Value(1.3)}; invoke(t35092, NM(46), SITE(22737), t35093, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 59476
Value w2156(const Call& c) { (void)c;   const Value l_20633 = c.fn->held_()[0];  Value v2_20674 = c[0]; Value i_20675 = c[1]; 
return Value(({ double t36036 = (2.0 * num(v2_20674)); (t36036 - num(element(element(l_20633, (num(lengthOf(l_20633, SITE(23165))) - 3.0)), i_20675))); }));
}
// all6 59863
Value f2184(double most_20901, Box* c2_19755, Value l_20897, Value draw4_20898) { 
(void)({ const Value t36692 = c2_19755->v; invoke(t36692, NM(179), SITE(23574), nullptr, uint32_t(0)); });
{ double i_20902 = 0.0;
for (; ({ double t36694 = i_20902; less(Value(t36694), lengthOf(l_20897, SITE(23575)), 0); }); (void)(i_20902 = (i_20902 + 5.0))) {
if (less(element(l_20897, (i_20902 + 3.0)), Value(most_20901), 2)) {
(void)({ const Value t36695[] = {Value(i_20902)}; call(draw4_20898, undefined, t36695, uint32_t(1)); });
}
} }
return undefined;
}
// bays2 61254
Value f2275(Box* inTunnel_19872, Box* land2_19773, Box* X02_19890, Box* X12_19891, Box* along3_19973, Box* c2_19755, Box* PX_19791, Box* PY_19792, Value world_19757, Box* frost_19845, Value asphalt_19975, Box* L3_19812, Box* ground5_19848, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* snowy7_19844, Box* white2_19806) { Globals& G = *now_; 
if (truthy(inTunnel_19872->v)) {
return undefined;
}
for (Walk t38568(({ const Value t38569 = get(land2_19773->v, NM(114), SITE(24649)); ({ const Value t38570[] = {Value((num(X02_19890->v) - 10.0)), add(X12_19891->v, Value(10.0)), Value((-1.0))}; invoke(t38569, NM(1465), SITE(24650), t38570, uint32_t(3)); }); })); t38568.next();) { Value q2_21561 = t38568.now();
{
if (truthy(get(q2_21561, NM(129), SITE(24651)))) {
continue;
}
Value XS_21562 = ({ Value t38571 = get(q2_21561, NM(125), SITE(24652)); f2249(t38571, get(q2_21561, NM(126), SITE(24653)), Value(3.0)); });
(void)({ const Value t38572 = c2_19755->v; invoke(t38572, NM(179), SITE(24654), nullptr, uint32_t(0)); });
(void)({ const Value t38573 = XS_21562; ({ const Value t38574[] = {Value(function(w2278, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t38573, NM(21), SITE(24655), t38574, uint32_t(1)); }); });
{ double i_21569 = (num(lengthOf(XS_21562, SITE(24656))) - 1.0);
for (; (i_21569 >= 0.0); (i_21569 = (i_21569 - 1.0))) {
{
Value X_21570 = element(XS_21562, i_21569); double e_21571 = ({ double t38576 = f2276(X_21570, world_19757); (t38576 + f2277(X_21570, q2_21561)); });
(void)({ const Value t38577 = c2_19755->v; ({ const Value t38578[] = {f2357(X_21570, Value(e_21571), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t38579 = world_19757; ({ const Value t38580[] = {X_21570}; invoke(t38579, NM(42), SITE(24657), t38580, uint32_t(1)); }); }), Value(e_21571), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38577, NM(185), SITE(24658), t38578, uint32_t(2)); }); });
}
} }
(void)({ const Value t38581 = c2_19755->v; invoke(t38581, NM(184), SITE(24659), nullptr, uint32_t(0)); });
(void)({ Value t38587 = c2_19755->v; ({ const Value t38586 = ({ const Value t38582[] = {f2374((truthy(get(q2_21561, NM(1423), SITE(24661))) ? asphalt_19975 : ({ const Value t38583[] = {({ const Value t38584 = L3_19812->v; ({ const Value t38585[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t38584, NM(296), SITE(24660), t38585, uint32_t(1)); }); }), ground5_19848->v, Value(0.3)}; call(G.mixc2_1876, undefined, t38583, uint32_t(3)); })), Value(0.9), snowy7_19844, white2_19806)}; call(G.css2_1875, undefined, t38582, uint32_t(1)); }); set(t38587, NM(27), t38586, SITE(24662)); t38586; }); });
(void)({ const Value t38588 = c2_19755->v; invoke(t38588, NM(181), SITE(24663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61913
Value w2466(const Call& c) { (void)c;   Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19757 = c.fn->held_()[2]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_22618 = c[0]; Value z_22619 = c[1]; 
return listed({f2357(s3_22618, z_22619, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t40674 = world_19757; ({ const Value t40675[] = {s3_22618}; invoke(t40674, NM(42), SITE(25901), t40675, uint32_t(1)); }); }), z_22619, yh_19788, H0_19785, f3_19776, dz_19768))});
}
// foot8 67825
Value f2639(Value K2_23803, Value P16_23804, Value glow_2_23805, Value k_23764, Value W9_23762, Value H6_23763, Value tops2_23772) { Globals& G = *now_; 
if (equal(k_23764, Value(6.0))) {
for (Walk t43091(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t43091.next();) { const Value t43092 = listOf(t43091.now()); Value a2_23806 = element(t43092, 0.0); Value h4_23807 = element(t43092, 1.0);
{
double w_23808 = 0.32; double d_23809 = ((w_23808 * 0.3) * num(W9_23762));
(void)({ const Value t43093[] = {K2_23803, P16_23804, listed({listed({Value((num(W9_23762) * num(a2_23806))), Value(0.0)}), listed({Value((num(W9_23762) * num(a2_23806))), Value(((num(H6_23763) * num(h4_23807)) - d_23809))}), listed({Value((num(W9_23762) * num(add(a2_23806, Value((w_23808 * 0.2)))))), Value((num(H6_23763) * num(h4_23807)))}), listed({Value((num(W9_23762) * num(add(a2_23806, Value((w_23808 * 0.8)))))), Value((num(H6_23763) * num(h4_23807)))}), listed({Value((num(W9_23762) * num(add(a2_23806, Value(w_23808))))), Value(((num(H6_23763) * num(h4_23807)) - d_23809))}), listed({Value((num(W9_23762) * num(add(a2_23806, Value(w_23808))))), Value(0.0)})}), glow_2_23805, Value(0.42)}; call(G.LIT3_2234, undefined, t43093, uint32_t(5)); });
}
}
} else {
(void)({ const Value t43094[] = {K2_23803, P16_23804, ({ Arr* t43095 = array(3); t43095->push(listed({Value(0.0), Value(0.0)})); spread(t43095, ({ const Value t43096 = tops2_23772; ({ const Value t43097[] = {Value(function(w2640, "", 1, {W9_23762, H6_23763}, 2))}; invoke(t43096, NM(16), SITE(27515), t43097, uint32_t(1)); }); })); t43095->push(listed({W9_23762, Value(0.0)})); Value{t43095}; }), glow_2_23805, Value(0.42)}; call(G.LIT3_2234, undefined, t43094, uint32_t(5)); });
}
return undefined;
}
// function 67862
Value w2645(const Call& c) { (void)c;     Value q2_23831 = c[0]; 
return Value((equal(get(q2_23831, NM(57), SITE(27574)), TX(61)) && !truthy(get(q2_23831, NM(124), SITE(27575)))));
}
// function 68060
Value w2668(const Call& c) { Globals& G = *now_; (void)c;   const Value i_23903 = c.fn->held_()[0];  Value K3_23948 = c[0]; Value P16_23949 = c[1]; 
return ({ const Value t43481 = P16_23949; ({ const Value t43482[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t43483 = K3_23948; ({ const Value t43484[] = {({ const Value t43485 = K3_23948; ({ const Value t43486[] = {({ const Value t43487 = get(K3_23948, NM(191), SITE(27744)); ({ const Value t43488[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t43487, NM(296), SITE(27745), t43488, uint32_t(1)); }); }), ({ const Value t43489[] = {K3_23948, Value(double(i32(num(i_23903)) & i32(7.0))), Value(11.0)}; call(G.hue2_2230, undefined, t43489, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_23948, NM(191), SITE(27746)), NM(223), SITE(27747))))))}; invoke(t43485, NM(263), SITE(27748), t43486, uint32_t(3)); }); })}; invoke(t43483, NM(262), SITE(27749), t43484, uint32_t(1)); }); })}; invoke(t43481, NM(112), SITE(27750), t43482, uint32_t(5)); }); });
}
// rail 72722
Value f2724(Value K_24336) { Globals& G = *now_; 
double z_24337 = 98.0; double m3_24339 = ({ Value t44349 = get(K_24336, NM(201), SITE(28290)); (num(t44349) / num(add(Value(z_24337), get(K_24336, NM(313), SITE(28291))))); }); Value xl_24340 = ({ const Value t44350 = K_24336; ({ const Value t44351[] = {get(K_24336, NM(78), SITE(28292)), Value(z_24337)}; invoke(t44350, NM(322), SITE(28293), t44351, uint32_t(2)); }); }); double Xa_24341 = ({ Value t44352 = get(K_24336, NM(78), SITE(28294)); (num(t44352) - (((num(xl_24340) - num(get(get(K_24336, NM(112), SITE(28295)), NM(7), SITE(28296)))) + 20.0) / m3_24339)); }); Value Xb_24342 = ({ Value t44353 = get(K_24336, NM(78), SITE(28297)); add(t44353, Value(((num(add(get(K_24336, NM(326), SITE(28298)), Value(20.0))) - num(xl_24340)) / m3_24339))); });
Value t_24343 = ({ const Value t44354 = get(K_24336, NM(217), SITE(28299)); ({ const Value t44355[] = {Value(function(w2726, "", 1, {Value(Xa_24341), Xb_24342}, 2))}; invoke(t44354, NM(380), SITE(28300), t44355, uint32_t(1)); }); });
if ((!truthy(t_24343) || !truthy(f2725((num(({ Value t44356 = get(t_24343, NM(78), SITE(28301)); add(t44356, get(t_24343, NM(76), SITE(28302))); })) / 2.0), K_24336)))) {
return undefined;
}
double a2_24344 = Jmax(Xa_24341, num(add(get(t_24343, NM(78), SITE(28303)), Value(260.0)))); double b_24345 = Jmin(num(Xb_24342), (num(get(t_24343, NM(76), SITE(28304))) - 260.0));
if ((b_24345 <= a2_24344)) {
return undefined;
}
Value hid_24346 = Value(function(w2727, "hid", 1, {K_24336}, 2)); Value P15_24348 = f139(K_24336, made(SHAPE(38), {({ const Value t44357 = K_24336; ({ const Value t44358[] = {get(K_24336, NM(78), SITE(28305)), Value(z_24337)}; invoke(t44357, NM(322), SITE(28306), t44358, uint32_t(2)); }); }), ({ const Value t44359 = K_24336; ({ const Value t44360[] = {({ const Value t44361 = get(K_24336, NM(149), SITE(28307)); ({ const Value t44362[] = {get(K_24336, NM(78), SITE(28308))}; invoke(t44361, NM(42), SITE(28309), t44362, uint32_t(1)); }); }), Value(z_24337)}; invoke(t44359, NM(323), SITE(28310), t44360, uint32_t(2)); }); }), Value(m3_24339), ({ const Value t44363[] = {K_24336, Value(z_24337)}; call(G.near23_2075, undefined, t44363, uint32_t(2)); }), ({ const Value t44364 = K_24336; ({ const Value t44365[] = {get(K_24336, NM(49), SITE(28311)), Value(0.5)}; invoke(t44364, NM(262), SITE(28312), t44365, uint32_t(2)); }); }), Value(function(w2730, "r", 0, {}, 2))}), undefined); Value q2_24349 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_24346; undefined; });
double n3_24351 = std::ceil(((b_24345 - a2_24344) / 10.0)); Value l_24352 = ({ const Value t44366[] = {Value(n3_24351), Value(function(w2732, "", 1, {Value(a2_24344), Value(b_24345)}, 2))}; call(G.ring_2347, undefined, t44366, uint32_t(2)); });
{ double X_24362 = (std::ceil((a2_24344 / 32.0)) * 32.0);
for (; (X_24362 < b_24345); (void)(X_24362 = (X_24362 + 32.0))) {
(void)({ const Value t44368 = P15_24348; ({ const Value t44369[] = {listed({listed({Value((({ double t44370 = X_24362; (t44370 - num(get(K_24336, NM(78), SITE(28313)))); }) - 0.55)), Value((f2731(Value(X_24362), K_24336) - 2.0))}), listed({Value((({ double t44371 = X_24362; (t44371 - num(get(K_24336, NM(78), SITE(28314)))); }) - 0.55)), Value((({ double t44372 = f2731(Value(X_24362), K_24336); (t44372 + f2729(Value(X_24362), K_24336)); }) - 1.2))}), listed({Value((({ double t44373 = X_24362; (t44373 - num(get(K_24336, NM(78), SITE(28315)))); }) + 0.55)), Value((({ double t44374 = f2731(Value(X_24362), K_24336); (t44374 + f2729(Value(X_24362), K_24336)); }) - 1.2))}), listed({Value((({ double t44375 = X_24362; (t44375 - num(get(K_24336, NM(78), SITE(28316)))); }) + 0.55)), Value((f2731(Value(X_24362), K_24336) - 2.0))})}), q2_24349}; invoke(t44368, NM(274), SITE(28317), t44369, uint32_t(2)); }); });
} }
(void)({ const Value t44376 = P15_24348; ({ const Value t44377[] = {({ Arr* t44378 = array(2); spread(t44378, ({ const Value t44379 = l_24352; ({ const Value t44380[] = {Value(function(w2733, "", 1, {K_24336}, 2))}; invoke(t44379, NM(16), SITE(28318), t44380, uint32_t(1)); }); })); spread(t44378, ({ const Value t44383 = ({ const Value t44382 = ({ const Value t44381 = l_24352; invoke(t44381, NM(231), SITE(28319), nullptr, uint32_t(0)); }); invoke(t44382, NM(221), SITE(28320), nullptr, uint32_t(0)); }); ({ const Value t44384[] = {Value(function(w2734, "", 1, {K_24336}, 2))}; invoke(t44383, NM(16), SITE(28321), t44384, uint32_t(1)); }); })); Value{t44378}; }), q2_24349}; invoke(t44376, NM(274), SITE(28322), t44377, uint32_t(2)); }); });
for (Walk t44385(listed({listed({add(get(t_24343, NM(78), SITE(28323)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_24343, NM(76), SITE(28324))) - 260.0)), Value((-1.0))})})); t44385.next();) { const Value t44386 = listOf(t44385.now()); Value X_24365 = element(t44386, 0.0); Value d_24366 = element(t44386, 1.0);
if ((less(X_24365, Value((Xa_24341 - 30.0)), 1) && less(X_24365, add(Xb_24342, Value(30.0)), 0))) {
{
double x_24367 = ({ double t44387 = (num(X_24365) - num(get(K_24336, NM(78), SITE(28325)))); (t44387 + (less(d_24366, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_24368 = f2731(X_24365, K_24336);
(void)({ const Value t44388 = P15_24348; ({ const Value t44389[] = {Value(x_24367), Value((y_24368 - 2.0)), Value(18.0), Value((f2729(X_24365, K_24336) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t44388, NM(112), SITE(28326), t44389, uint32_t(5)); }); });
(void)({ const Value t44390 = P15_24348; ({ const Value t44391[] = {Value((x_24367 - 1.0)), Value(((y_24368 + f2729(X_24365, K_24336)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t44390, NM(112), SITE(28327), t44391, uint32_t(5)); }); });
(void)({ const Value t44392 = P15_24348; ({ const Value t44393[] = {listed({listed({listed({Value((x_24367 + 1.0)), Value(((y_24368 + f2729(X_24365, K_24336)) - 1.6))}), listed({Value((x_24367 + 1.0)), Value(((y_24368 + f2729(X_24365, K_24336)) + 2.8))})}), listed({listed({Value((x_24367 + 17.0)), Value(((y_24368 + f2729(X_24365, K_24336)) - 1.6))}), listed({Value((x_24367 + 17.0)), Value(((y_24368 + f2729(X_24365, K_24336)) + 2.8))})})}), get(P15_24348, NM(268), SITE(28328)), Value(1.2)}; invoke(t44392, NM(275), SITE(28329), t44393, uint32_t(3)); }); });
(void)({ const Value t44394 = P15_24348; ({ const Value t44395[] = {Value((x_24367 + 1.4)), Value((y_24368 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(459), {Value(0.8)})}; invoke(t44394, NM(283), SITE(28330), t44395, uint32_t(10)); }); });
}
}
}
double c2_24353 = (num(({ Value t44396 = get(t_24343, NM(78), SITE(28331)); add(t44396, get(t_24343, NM(76), SITE(28332))); })) / 2.0); double way3_24354 = (({ Value t44397 = get(t_24343, NM(76), SITE(28333)); (num(t44397) - num(get(t_24343, NM(78), SITE(28334)))); }) + 500.0);
for (Walk t44398(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t44398.next();) { const Value t44399 = listOf(t44398.now()); Value dir_24369 = element(t44399, 0.0); Value ph_24370 = element(t44399, 1.0);
{
Value X_24371 = add(Value(c2_24353), ({ const Value t44400[] = {K_24336, Value(way3_24354), Value(14.0), ph_24370, dir_24369}; call(G.run_465, undefined, t44400, uint32_t(5)); }));
if (((less(X_24371, Value((a2_24344 - 30.0)), 0) || less(X_24371, Value((b_24345 + 30.0)), 1)) || ({ double t44402 = std::fabs((num(X_24371) - c2_24353)); (t44402 > ((({ Value t44401 = get(t_24343, NM(76), SITE(28335)); (num(t44401) - num(get(t_24343, NM(78), SITE(28336)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_24372 = 0.0;
for (; (e_24372 < 4.0); (e_24372 = (e_24372 + 1.0))) {
{
double x_24373 = ({ double t44404 = (num(X_24371) - num(get(K_24336, NM(78), SITE(28337)))); (t44404 + ((e_24372 - 1.5) * 9.6)); }); double y_24374 = (({ double t44405 = f2731(X_24371, K_24336); (t44405 + f2729(X_24371, K_24336)); }) - 0.9); double w_24375 = 9.2;
(void)({ const Value t44406 = P15_24348; ({ const Value t44407[] = {listed({listed({Value((x_24373 - (w_24375 / 2.0))), Value(y_24374)}), listed({Value(((x_24373 - (w_24375 / 2.0)) - ((less(dir_24369, Value(0.0), 0) && !truthy(e_24372)) ? 1.6 : 0.0))), Value((y_24374 + 1.6))}), listed({Value((x_24373 - (w_24375 / 2.0))), Value((y_24374 + 3.7))}), listed({Value((x_24373 + (w_24375 / 2.0))), Value((y_24374 + 3.7))}), listed({Value(((x_24373 + (w_24375 / 2.0)) + ((less(dir_24369, Value(0.0), 1) && (e_24372 == 3.0)) ? 1.6 : 0.0))), Value((y_24374 + 1.6))}), listed({Value((x_24373 + (w_24375 / 2.0))), Value(y_24374)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t44406, NM(274), SITE(28338), t44407, uint32_t(2)); }); });
(void)({ const Value t44408 = P15_24348; ({ const Value t44409[] = {Value(((x_24373 - (w_24375 / 2.0)) + 0.5)), Value((y_24374 + 1.7)), Value((w_24375 - 1.0)), Value(1.3), ({ const Value t44410 = K_24336; ({ const Value t44411[] = {({ const Value t44412 = K_24336; ({ const Value t44413[] = {({ const Value t44414 = get(K_24336, NM(191), SITE(28339)); ({ const Value t44415[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t44414, NM(296), SITE(28340), t44415, uint32_t(1)); }); }), G.WARM4_459, Value((0.85 * num(({ const Value t44416 = get(K_24336, NM(191), SITE(28341)); ({ const Value t44417[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t44416, NM(131), SITE(28342), t44417, uint32_t(4)); }); }))))}; invoke(t44412, NM(263), SITE(28343), t44413, uint32_t(3)); }); })}; invoke(t44410, NM(262), SITE(28344), t44411, uint32_t(1)); }); }), Value(false)}; invoke(t44408, NM(112), SITE(28345), t44409, uint32_t(6)); }); });
(void)({ const Value t44418 = P15_24348; ({ const Value t44419[] = {Value((x_24373 - (w_24375 / 2.0))), Value((y_24374 + 0.7)), Value(w_24375), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t44418, NM(112), SITE(28346), t44419, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// mat5 75123
Value f2782(Value q2_24683, Value K_24672, Value z_24679) { 
return ({ const Value t45147 = K_24672; ({ const Value t45148[] = {({ const Value t45149 = K_24672; ({ const Value t45150[] = {({ const Value t45151 = K_24672; ({ const Value t45152[] = {z_24679, ({ const Value t45153 = get(K_24672, NM(191), SITE(28763)); ({ const Value t45154[] = {q2_24683}; invoke(t45153, NM(296), SITE(28764), t45154, uint32_t(1)); }); })}; invoke(t45151, NM(312), SITE(28765), t45152, uint32_t(2)); }); }), get(get(K_24672, NM(191), SITE(28766)), NM(79), SITE(28767)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24672, NM(191), SITE(28768)), NM(292), SITE(28769)))))))}; invoke(t45149, NM(263), SITE(28770), t45150, uint32_t(3)); }); })}; invoke(t45147, NM(262), SITE(28771), t45148, uint32_t(1)); }); });
}
Value w2782(const Call& c) { (void)c; const Value K_24672 = c.fn->held_()[0]; const Value z_24679 = c.fn->held_()[1]; return Value(f2782(c[0], K_24672, z_24679)); }
// function 75280
Value w2796(const Call& c) { (void)c;     Value R4_24837 = c[0]; 
return ({ const Value t45517 = get(R4_24837, NM(446), SITE(28995)); truthy(t45517) ? t45517 : Value(0.0); });
}
// function 76904
Value w2874(const Call& c) { (void)c;     Value q2_25415 = c[0]; 
return element(q2_25415, 1.0);
}
// seen2 76966
bool f2884(Value q2_25472, Value K_25429, double W9_25451) { 
return (({ Value t46786 = element(q2_25472, 0.0); less(t46786, Value((num(get(get(K_25429, NM(112), SITE(29780)), NM(7), SITE(29781))) - (W9_25451 * 1.5))), 1); }) && ({ Value t46787 = element(q2_25472, 0.0); less(t46787, add(get(K_25429, NM(326), SITE(29782)), Value((W9_25451 * 1.5))), 0); }));
}
// mist2 77028
Value f2888(Value K_25503, Value n3_25504, Value z_25505, Value i0_25506, Value N8_25507, Value x02_25508, Value dx_25509, Value SP_25510, Value Y_25511, bool high4_25512) { Globals& G = *now_; 
const Value t46791 = K_25503; needObject(t46791); Value c2_25513 = get(t46791, NM(159), SITE(29783)); Value L3_25514 = get(t46791, NM(191), SITE(29784)); Value css12_25515 = get(t46791, NM(262), SITE(29785)); Value mixc17_25516 = get(t46791, NM(263), SITE(29786)); Value here3_25517 = get(t46791, NM(150), SITE(29787)); double t_25518 = Jmod((Jmod(num(get(get(K_25503, NM(151), SITE(29788)), NM(152), SITE(29789))), 24.0) + 24.0), 24.0); double dawn_25519 = ({ Value t46794 = ({ const Value t46792[] = {Value(t_25518), Value(3.5), Value(5.6)}; call(G.ease_258, undefined, t46792, uint32_t(3)); }); (num(t46794) * (1.0 - num(({ const Value t46793[] = {Value(t_25518), Value(7.4), Value(10.0)}; call(G.ease_258, undefined, t46793, uint32_t(3)); })))); }); Value sd_25520 = get(get(K_25503, NM(149), SITE(29790)), NM(136), SITE(29791)); double G17_25521 = (num(z_25505) * (high4_25512 ? 0.75 : 0.55)); double T5_25522 = (num(get(K_25503, NM(153), SITE(29792))) * (high4_25512 ? 3.0 : 0.8)); Value col_25523 = ({ const Value t46795[] = {({ const Value t46796[] = {get(L3_25514, NM(302), SITE(29793)), ({ const Value t46797[] = {get(L3_25514, NM(49), SITE(29794)), G.WHITE13_2482, Value((0.8 * num(get(L3_25514, NM(292), SITE(29795)))))}; call(mixc17_25516, undefined, t46797, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_25514, NM(292), SITE(29796))))))}; call(mixc17_25516, undefined, t46796, uint32_t(3)); }), Value(1.0)}; call(css12_25515, undefined, t46795, uint32_t(2)); });
(void)({ const Value t46798 = col_25523; set(c2_25513, NM(27), t46798, SITE(29797)); t46798; });
(void)({ const Value t46799 = c2_25513; invoke(t46799, NM(35), SITE(29798), nullptr, uint32_t(0)); });
{ Box* i_25524 = box(Value((std::floor((((num(i0_25506) * num(dx_25509)) - T5_25522) / G17_25521)) - 1.0)));
for (bool t46800 = false;; t46800 = true) { if (t46800) { i_25524 = box(i_25524->v); (i_25524->v = Value((num(i_25524->v) + 1.0)));
 } if (!({ Value t46801 = i_25524->v; less(t46801, Value((std::ceil((((num(add(i0_25506, N8_25507)) * num(dx_25509)) - T5_25522) / G17_25521)) + 1.0)), 2); })) break;
{
double X_25526 = ((num(({ Value t46802 = i_25524->v; add(t46802, f2889(1.0, sd_25520, n3_25504, i_25524)); })) * G17_25521) + T5_25522); double a2_25527 = ({ double t46809 = ({ double t46808 = ({ Value t46806 = ({ const Value t46803 = get(K_25503, NM(149), SITE(29799)); ({ const Value t46804[] = {Value(X_25526), Value(function(w2890, "", 1, {}, 2))}; invoke(t46803, NM(328), SITE(29800), t46804, uint32_t(2)); }); }); (num(t46806) * ({ double t46805 = (((high4_25512 ? 0.3 : 0.08) + (0.62 * dawn_25519)) + (0.34 * num(get(here3_25517, NM(519), SITE(29801))))); (t46805 + (0.24 * num(get(here3_25517, NM(206), SITE(29802))))); })); }); (t46808 * ({ double t46807 = (0.4 + (0.6 * num(get(L3_25514, NM(292), SITE(29803))))); (t46807 + (0.2 * num(get(L3_25514, NM(350), SITE(29804))))); })); }); (t46809 - (num(f2889(0.0, sd_25520, n3_25504, i_25524)) * 0.55)); });
if ((a2_25527 < 0.04)) {
continue;
}
Value x_25528 = ({ const Value t46810 = K_25503; ({ const Value t46811[] = {Value(X_25526), z_25505}; invoke(t46810, NM(322), SITE(29805), t46811, uint32_t(2)); }); }); Value j_25529 = ({ const Value t46812[] = {Value(Jround(((num(x_25528) - num(x02_25508)) / num(SP_25510)))), Value(0.0), Value((num(N8_25507) - 1.0))}; call(G.clamp4_255, undefined, t46812, uint32_t(3)); }); double foot8_25530 = ({ Value t46817 = get(K_25503, NM(320), SITE(29806)); Jmin(num(t46817), num(({ const Value t46813 = K_25503; ({ const Value t46814[] = {Value((num(({ const Value t46815 = get(K_25503, NM(149), SITE(29807)); ({ const Value t46816[] = {Value(X_25526)}; invoke(t46815, NM(42), SITE(29808), t46816, uint32_t(1)); }); })) - 1.0)), z_25505}; invoke(t46813, NM(323), SITE(29809), t46814, uint32_t(2)); }); }))); }); Value y_25531 = (high4_25512 ? ({ const Value t46818[] = {element(Y_25511, j_25529), Value(foot8_25530), Value((0.12 + (0.4 * num(f2889(2.0, sd_25520, n3_25504, i_25524)))))}; call(G.mix3_256, undefined, t46818, uint32_t(3)); }) : ({ const Value t46819[] = {Value(foot8_25530), element(Y_25511, j_25529), Value((0.12 + (0.2 * num(f2889(2.0, sd_25520, n3_25504, i_25524)))))}; call(G.mix3_256, undefined, t46819, uint32_t(3)); })); double w_25532 = ((46.0 + (90.0 * num(f2889(3.0, sd_25520, n3_25504, i_25524)))) * (high4_25512 ? 0.8 : 1.0)); double h4_25533 = ((high4_25512 ? 5.0 : 3.0) + (5.0 * num(f2889(4.0, sd_25520, n3_25504, i_25524))));
if (((less(x_25528, Value((num(get(get(K_25503, NM(112), SITE(29810)), NM(7), SITE(29811))) - w_25532)), 0) || less(x_25528, add(get(K_25503, NM(326), SITE(29812)), Value(w_25532)), 1)) || (high4_25512 && ((foot8_25530 - num(element(Y_25511, j_25529))) < 16.0)))) {
continue;
}
double A3_25534 = Jmin(0.5, a2_25527);
for (Walk t46820(listed({Value(1.0), Value(0.72), Value(0.46)})); t46820.next();) { Value q2_25537 = t46820.now();
{
(void)({ const double t46821 = (A3_25534 * 0.42); set(c2_25513, NM(30), Value(t46821), SITE(29813)); t46821; });
(void)({ const Value t46822 = c2_25513; invoke(t46822, NM(179), SITE(29814), nullptr, uint32_t(0)); });
(void)({ const Value t46823 = c2_25513; ({ const Value t46824[] = {Value((num(x_25528) - (w_25532 * num(q2_25537)))), y_25531}; invoke(t46823, NM(186), SITE(29815), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = c2_25513; ({ const Value t46826[] = {Value((num(x_25528) - ((w_25532 * 0.5) * num(q2_25537)))), Value((num(y_25531) - ({ double t46827 = (h4_25533 * num(q2_25537)); (t46827 * (1.1 + (0.5 * num(f2889(5.0, sd_25520, n3_25504, i_25524))))); }))), add(x_25528, Value(((w_25532 * 0.1) * num(q2_25537)))), Value((num(y_25531) - ({ double t46828 = (h4_25533 * num(q2_25537)); (t46828 * (0.7 + (0.7 * num(f2889(6.0, sd_25520, n3_25504, i_25524))))); }))), add(x_25528, Value((w_25532 * num(q2_25537)))), add(y_25531, Value((h4_25533 * 0.15)))}; invoke(t46825, NM(243), SITE(29816), t46826, uint32_t(6)); }); });
(void)({ const Value t46829 = c2_25513; ({ const Value t46830[] = {add(x_25528, Value(((w_25532 * 0.4) * num(q2_25537)))), add(y_25531, Value(((h4_25533 * 0.7) * num(q2_25537)))), Value((num(x_25528) - ((w_25532 * 0.5) * num(q2_25537)))), add(y_25531, Value(((h4_25533 * 0.6) * num(q2_25537)))), Value((num(x_25528) - (w_25532 * num(q2_25537)))), y_25531}; invoke(t46829, NM(243), SITE(29817), t46830, uint32_t(6)); }); });
(void)({ const Value t46831 = c2_25513; invoke(t46831, NM(181), SITE(29818), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t46832 = c2_25513; invoke(t46832, NM(40), SITE(29819), nullptr, uint32_t(0)); });
return undefined;
}
// tree3 86231
Value f3055(Value K_27168, Value P15_27169, Value a2_27170, Value h4_27171, Value s2_27172, Value col_27173, Value kind3_27174) { Globals& G = *now_; if (missing(kind3_27174)) kind3_27174 = TX(2131); 
Value g_27175 = element(({ const Value t50282 = G.TREES_2772; const Value t50283 = kind3_27174; Value t50281 = element(t50282, t50283); if (!truthy(t50281)) { t50281 = ({ const Value t50284 = G.shapes6_2756; const Value t50285 = element(t50284, kind3_27174); call(t50285, t50284, nullptr, uint32_t(0)); }); put(t50282, t50283, t50281); } t50281; }), Jmod(std::fabs(num(s2_27172)), 4.0)); Value l_27176 = ({ const Value t50287 = ({ const bool t50286 = ((num(get(P15_27169, NM(264), SITE(31741))) * num(h4_27171)) < 62.0); !t50286 ? Value(t50286) : get(g_27175, NM(594), SITE(31742)); }); truthy(t50287) ? t50287 : g_27175; }); const Value t50288 = K_27168; needObject(t50288); Value c2_27177 = get(t50288, NM(159), SITE(31743));
(void)({ const Value t50289 = c2_27177; invoke(t50289, NM(179), SITE(31744), nullptr, uint32_t(0)); });
for (Walk t50290(get(l_27176, NM(228), SITE(31745))); t50290.next();) { Value q2_27178 = t50290.now();
(void)({ const Value t50291 = q2_27178; ({ const Value t50292[] = {Value(function(w3056, "", 2, {c2_27177, P15_27169, a2_27170, h4_27171}, 2))}; invoke(t50291, NM(21), SITE(31746), t50292, uint32_t(1)); }); });
}
(void)({ const Value t50293 = col_27173; set(c2_27177, NM(27), t50293, SITE(31747)); t50293; });
(void)({ const Value t50294 = c2_27177; invoke(t50294, NM(181), SITE(31748), nullptr, uint32_t(0)); });
if (truthy(get(g_27175, NM(229), SITE(31749)))) {
{
(void)({ const Value t50295 = c2_27177; invoke(t50295, NM(179), SITE(31750), nullptr, uint32_t(0)); });
(void)({ const Value t50296 = get(g_27175, NM(229), SITE(31751)); ({ const Value t50297[] = {Value(function(w3057, "", 2, {c2_27177, P15_27169, a2_27170, h4_27171}, 2))}; invoke(t50296, NM(21), SITE(31752), t50297, uint32_t(1)); }); });
(void)({ const Value t50304 = ({ const Value t50298 = K_27168; ({ const Value t50299[] = {({ const Value t50300 = K_27168; ({ const Value t50301[] = {({ const Value t50302 = get(K_27168, NM(191), SITE(31753)); ({ const Value t50303[] = {(equal(kind3_27174, TX(2132)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t50302, NM(296), SITE(31754), t50303, uint32_t(1)); }); }), get(get(K_27168, NM(191), SITE(31755)), NM(79), SITE(31756)), Value(0.14)}; invoke(t50300, NM(263), SITE(31757), t50301, uint32_t(3)); }); })}; invoke(t50298, NM(262), SITE(31758), t50299, uint32_t(1)); }); }); set(c2_27177, NM(27), t50304, SITE(31759)); t50304; });
(void)({ const Value t50305 = c2_27177; invoke(t50305, NM(181), SITE(31760), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_27169, NM(264), SITE(31761))) * num(h4_27171)) > 40.0) && !equal(kind3_27174, TX(2133)))) {
{
(void)({ const Value t50306 = c2_27177; invoke(t50306, NM(179), SITE(31762), nullptr, uint32_t(0)); });
for (Walk t50307(get(l_27176, NM(228), SITE(31763))); t50307.next();) { Value q2_27185 = t50307.now();
(void)({ const Value t50308 = q2_27185; ({ const Value t50309[] = {Value(function(w3058, "", 2, {c2_27177, P15_27169, a2_27170, h4_27171}, 2))}; invoke(t50308, NM(21), SITE(31764), t50309, uint32_t(1)); }); });
}
(void)({ const Value t50312 = ({ const Value t50310 = K_27168; ({ const Value t50311[] = {get(K_27168, NM(49), SITE(31765)), Value(0.28)}; invoke(t50310, NM(262), SITE(31766), t50311, uint32_t(2)); }); }); set(c2_27177, NM(178), t50312, SITE(31767)); t50312; });
(void)({ const double t50313 = 0.8; set(c2_27177, NM(182), Value(t50313), SITE(31768)); t50313; });
(void)({ const Value t50314 = c2_27177; invoke(t50314, NM(183), SITE(31769), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// state4 87492
Value f3099(double X_27523, Value sd_27512, Value n3_27494, Value F6_27511) { Globals& G = *now_; 
return ({ const Value t51066[] = {sd_27512, add(Value(1760.0), n3_27494), Value(std::floor((X_27523 / num(F6_27511))))}; call(G.hash_259, undefined, t51066, uint32_t(3)); });
}
// pussy 92754
Value f3218(Value K_28502, Value x_28503, double y_28504, double m3_28505, Value id_28506) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1171, NM(1637), SITE(33613)))) {
(void)({ Value t53403 = get(K_28502, NM(159), SITE(33614)); f800(t53403, TX(1015), x_28503, Value(y_28504), Value(m3_28505), made(SHAPE(499), {Value((truthy(Jmod(num(id_28506), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t53399 = K_28502; ({ const Value t53400[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t53399, NM(262), SITE(33615), t53400, uint32_t(2)); }); }), add(Value((num(get(K_28502, NM(153), SITE(33616))) * 2.0)), id_28506), get(K_28502, NM(153), SITE(33617)), ({ Value t53401 = listed({TX(2200), TX(2201), TX(1137), TX(2202)}); element(t53401, Jmod(num(id_28506), 4.0)); }), ({ Value t53402 = listed({TX(2203), TX(2204), TX(2205), TX(2206)}); element(t53402, Jmod(num(id_28506), 4.0)); })})); });
}
return undefined;
}
// works 93159
Value f3272(Value K_28746, Value Q5_28747, Value U2_28748) { 
const Value t54005 = K_28746; needObject(t54005); Value time_28749 = get(t54005, NM(153), SITE(33955)); Value out10_28750 = Value(array());
(void)({ const Value t54006 = U2_28748; ({ const Value t54007[] = {Value(56.0), Value(26.0), Value(function(w3273, "", 2, {U2_28748, out10_28750, K_28746, Q5_28747}, 2))}; invoke(t54006, NM(1645), SITE(33956), t54007, uint32_t(3)); }); });
(void)({ const Value t54008 = U2_28748; ({ const Value t54009[] = {Value(58.0), Value(34.0), Value(function(w3277, "", 2, {U2_28748, out10_28750, K_28746, Q5_28747}, 2))}; invoke(t54008, NM(1645), SITE(33957), t54009, uint32_t(3)); }); });
(void)({ const Value t54010 = out10_28750; ({ const Value t54011[] = {listed({Value(58.2), Value(function(w3279, "", 0, {K_28746, Q5_28747, U2_28748}, 2))}), listed({Value(48.0), Value(function(w3280, "", 0, {K_28746, Q5_28747}, 2))}), listed({Value(51.4), Value(function(w3281, "", 0, {K_28746, Q5_28747}, 2))})}; invoke(t54010, NM(2), SITE(33958), t54011, uint32_t(3)); }); });
return out10_28750;
}
Value w3272(const Call& c) { (void)c;  return Value(f3272(c[0], c[1], c[2])); }
// lining 93790
Value f3334(Value K_29182, Value t_29183) { Globals& G = *now_; 
const Value t55160 = K_29182; needObject(t55160); Value c2_29184 = get(t55160, NM(159), SITE(34603)); Value PX_29185 = get(t55160, NM(322), SITE(34604)); Value PY_29186 = get(t55160, NM(323), SITE(34605)); Value world_29187 = get(t55160, NM(149), SITE(34606)); Value X02_29188 = get(t55160, NM(147), SITE(34607)); Value X12_29189 = get(t55160, NM(148), SITE(34608)); Value L3_29190 = get(t55160, NM(191), SITE(34609)); double a2_29191 = Jmax(num(add(get(t_29183, NM(78), SITE(34610)), Value(1.0))), num(X02_29188)); double b_29192 = Jmin((num(get(t_29183, NM(76), SITE(34611))) - 1.0), num(X12_29189));
if ((b_29192 <= a2_29191)) {
return undefined;
}
double z_29193 = 37.0; Value tone3_29194 = ({ Value t55162 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t55162, ({ const Value t55161 = get(t_29183, NM(1126), SITE(34612)); truthy(t55161) ? t55161 : Value(0.0); })); });
(void)({ const Value t55163 = c2_29184; invoke(t55163, NM(179), SITE(34613), nullptr, uint32_t(0)); });
{ double X_29203 = (std::floor((a2_29191 / 6.0)) * 6.0);
for (; (X_29203 <= b_29192); (void)(X_29203 = (X_29203 + 6.0))) {
{
if ((((X_29203 < a2_29191) || !f3336(X_29203, t_29183)) || !f3336((X_29203 + 6.0), t_29183))) {
continue;
}
Value xa_29204 = ({ const Value t55165[] = {Value(X_29203), Value(z_29193)}; call(PX_29185, undefined, t55165, uint32_t(2)); }); Value xb_29205 = ({ const Value t55166[] = {Value((X_29203 + 6.0)), Value(z_29193)}; call(PX_29185, undefined, t55166, uint32_t(2)); }); Value y02_29206 = ({ const Value t55167[] = {add(f3335(X_29203, world_29187), Value(6.1)), Value(z_29193)}; call(PY_29186, undefined, t55167, uint32_t(2)); }); Value y12_29207 = ({ const Value t55168[] = {f3335(X_29203, world_29187), Value(z_29193)}; call(PY_29186, undefined, t55168, uint32_t(2)); });
(void)({ const Value t55169 = c2_29184; ({ const Value t55170[] = {xa_29204, y02_29206, Value(((num(xb_29205) - num(xa_29204)) + 0.6)), Value((num(y12_29207) - num(y02_29206)))}; invoke(t55169, NM(244), SITE(34614), t55170, uint32_t(4)); }); });
}
} }
(void)({ const Value t55171 = f3338(listed({Value(70.0), Value(72.0), Value(78.0)}), K_29182); set(c2_29184, NM(27), t55171, SITE(34615)); t55171; });
(void)({ const Value t55172 = c2_29184; invoke(t55172, NM(181), SITE(34616), nullptr, uint32_t(0)); });
(void)({ const Value t55173 = c2_29184; invoke(t55173, NM(179), SITE(34617), nullptr, uint32_t(0)); });
for (Walk t55174(listed({Value(1.1), Value(4.6), Value(5.1)})); t55174.next();) { Value h4_29208 = t55174.now();
{ double X_29209 = (std::floor((a2_29191 / 6.0)) * 6.0);
for (; (X_29209 <= b_29192); (void)(X_29209 = (X_29209 + 6.0))) {
if ((((X_29209 >= a2_29191) && f3336(X_29209, t_29183)) && f3336((X_29209 + 6.0), t_29183))) {
{
(void)({ const Value t55176 = c2_29184; ({ const Value t55177[] = {({ const Value t55178[] = {Value(X_29209), Value(z_29193)}; call(PX_29185, undefined, t55178, uint32_t(2)); }), ({ const Value t55179[] = {add(f3335(X_29209, world_29187), h4_29208), Value(z_29193)}; call(PY_29186, undefined, t55179, uint32_t(2)); })}; invoke(t55176, NM(186), SITE(34618), t55177, uint32_t(2)); }); });
(void)({ const Value t55180 = c2_29184; ({ const Value t55181[] = {add(({ const Value t55182[] = {Value((X_29209 + 6.0)), Value(z_29193)}; call(PX_29185, undefined, t55182, uint32_t(2)); }), Value(0.5)), ({ const Value t55183[] = {add(f3335((X_29209 + 6.0), world_29187), h4_29208), Value(z_29193)}; call(PY_29186, undefined, t55183, uint32_t(2)); })}; invoke(t55180, NM(185), SITE(34619), t55181, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t55184 = f3338(listed({Value(140.0), Value(142.0), Value(144.0)}), K_29182); set(c2_29184, NM(178), t55184, SITE(34620)); t55184; });
(void)({ const double t55185 = 1.2; set(c2_29184, NM(182), Value(t55185), SITE(34621)); t55185; });
(void)({ const Value t55186 = c2_29184; invoke(t55186, NM(183), SITE(34622), nullptr, uint32_t(0)); });
double calm2_29198 = (1.0 - (0.85 * num(({ const Value t55187[] = {Value((num(get(K_29182, NM(397), SITE(34623))) / 1.2))}; call(G.clamp4_255, undefined, t55187, uint32_t(1)); }))));
if ((calm2_29198 > 0.1)) {
{
(void)({ const Value t55188 = c2_29184; invoke(t55188, NM(179), SITE(34624), nullptr, uint32_t(0)); });
{ double X_29210 = (std::ceil((a2_29191 / 12.0)) * 12.0);
for (; (X_29210 < b_29192); (void)(X_29210 = (X_29210 + 12.0))) {
{
if (!f3336(X_29210, t_29183)) {
continue;
}
(void)({ const Value t55190 = c2_29184; ({ const Value t55191[] = {({ const Value t55192[] = {Value(X_29210), Value(28.6)}; call(PX_29185, undefined, t55192, uint32_t(2)); }), ({ const Value t55193[] = {add(f3335(X_29210, world_29187), Value(6.2)), Value(28.6)}; call(PY_29186, undefined, t55193, uint32_t(2)); })}; invoke(t55190, NM(186), SITE(34625), t55191, uint32_t(2)); }); });
(void)({ const Value t55194 = c2_29184; ({ const Value t55195[] = {({ const Value t55196[] = {Value(X_29210), Value(z_29193)}; call(PX_29185, undefined, t55196, uint32_t(2)); }), ({ const Value t55197[] = {add(f3335(X_29210, world_29187), Value(6.1)), Value(z_29193)}; call(PY_29186, undefined, t55197, uint32_t(2)); })}; invoke(t55194, NM(185), SITE(34626), t55195, uint32_t(2)); }); });
(void)({ const Value t55198 = c2_29184; ({ const Value t55199[] = {({ const Value t55200[] = {Value(X_29210), Value(z_29193)}; call(PX_29185, undefined, t55200, uint32_t(2)); }), ({ const Value t55201[] = {f3335(X_29210, world_29187), Value(z_29193)}; call(PY_29186, undefined, t55201, uint32_t(2)); })}; invoke(t55198, NM(185), SITE(34627), t55199, uint32_t(2)); }); });
}
} }
(void)({ const Value t55204 = ({ const Value t55202 = K_29182; ({ const Value t55203[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_29198))}; invoke(t55202, NM(262), SITE(34628), t55203, uint32_t(2)); }); }); set(c2_29184, NM(178), t55204, SITE(34629)); t55204; });
(void)({ const double t55205 = 2.6; set(c2_29184, NM(182), Value(t55205), SITE(34630)); t55205; });
(void)({ const Value t55206 = c2_29184; invoke(t55206, NM(183), SITE(34631), nullptr, uint32_t(0)); });
(void)({ const Value t55209 = ({ const Value t55207 = K_29182; ({ const Value t55208[] = {tone3_29194, Value((0.22 * calm2_29198))}; invoke(t55207, NM(262), SITE(34632), t55208, uint32_t(2)); }); }); set(c2_29184, NM(178), t55209, SITE(34633)); t55209; });
(void)({ const double t55210 = 0.8; set(c2_29184, NM(182), Value(t55210), SITE(34634)); t55210; });
(void)({ const Value t55211 = c2_29184; invoke(t55211, NM(183), SITE(34635), nullptr, uint32_t(0)); });
}
}
{ double X_29211 = (std::ceil((a2_29191 / 96.0)) * 96.0);
for (; (X_29211 < b_29192); (void)(X_29211 = (X_29211 + 96.0))) {
{
if ((!f3336((X_29211 - 4.0), t_29183) || !f3336((X_29211 + 4.0), t_29183))) {
continue;
}
double m3_29212 = ({ Value t55213 = get(K_29182, NM(201), SITE(34636)); (num(t55213) / num(add(Value(z_29193), get(K_29182, NM(313), SITE(34637))))); }); Value Q5_29213 = ({ const Value t55214[] = {K_29182, ({ const Value t55215[] = {Value(X_29211), Value(z_29193)}; call(PX_29185, undefined, t55215, uint32_t(2)); }), ({ const Value t55216[] = {f3335(X_29211, world_29187), Value(z_29193)}; call(PY_29186, undefined, t55216, uint32_t(2)); }), Value(m3_29212), ({ const Value t55217 = K_29182; ({ const Value t55218[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t55217, NM(262), SITE(34638), t55218, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t55214, uint32_t(5)); });
(void)({ const Value t55219 = Q5_29213; ({ const Value t55220[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t55221 = K_29182; ({ const Value t55222[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t55221, NM(262), SITE(34639), t55222, uint32_t(1)); }); })}; invoke(t55219, NM(112), SITE(34640), t55220, uint32_t(5)); }); });
(void)({ const Value t55223 = Q5_29213; ({ const Value t55224[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t55225 = K_29182; ({ const Value t55226[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t55225, NM(262), SITE(34641), t55226, uint32_t(2)); }); })}; invoke(t55223, NM(112), SITE(34642), t55224, uint32_t(5)); }); });
(void)({ const Value t55227[] = {K_29182, ({ const Value t55228 = Q5_29213; ({ const Value t55229[] = {Value(0.0)}; invoke(t55228, NM(113), SITE(34643), t55229, uint32_t(1)); }); }), ({ const Value t55230 = Q5_29213; ({ const Value t55231[] = {Value(2.4)}; invoke(t55230, NM(270), SITE(34644), t55231, uint32_t(1)); }); }), Value((3.4 * m3_29212)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2493, undefined, t55227, uint32_t(6)); });
(void)({ const Value t55232 = Q5_29213; ({ const Value t55233[] = {({ const Value t55235 = Value((({ double t55234 = X_29211; (t55234 - num(get(t_29183, NM(78), SITE(34645)))); }) / 1000.0)); ({ const Value t55236[] = {Value(1.0)}; invoke(t55235, NM(194), SITE(34646), t55236, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t55237 = K_29182; ({ const Value t55238[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t55237, NM(262), SITE(34647), t55238, uint32_t(2)); }); })}; invoke(t55232, NM(39), SITE(34648), t55233, uint32_t(5)); }); });
}
} }
(void)({ L3_29190; undefined; });
return undefined;
}
// plan3 98510
Value f3566(Value K_30948, Value rows4_30949, Value key7_30950, Value before2_30951, Value twins_30952) { Globals& G = *now_; 
const Value t58832 = K_30948; needObject(t58832); Value world_30953 = get(t58832, NM(149), SITE(36911)); Value sd_30954 = get(world_30953, NM(136), SITE(36912)); double L0_30955 = (num(get(get(K_30948, NM(112), SITE(36913)), NM(7), SITE(36914))) - 80.0); double nb_30956 = std::ceil(({ double t58833 = (num(add(get(K_30948, NM(326), SITE(36915)), Value(160.0))) - L0_30955); (t58833 / G.BIN2_3297); })); Value hide_30957 = ({ const Value t58837 = before2_30951; truthy(t58837) ? t58837 : ({ const Value t58835 = ({ const Value t58834[] = {Value(nb_30956)}; construct(global(NM(539), SITE(36916)), t58834, uint32_t(1)); }); ({ const Value t58836[] = {Value(100000.0)}; invoke(t58835, NM(181), SITE(36917), t58836, uint32_t(1)); }); }); }); Value out10_30958 = Value(object());
if ((!truthy(before2_30951) && equal(get(G.NOTE_3284, NM(149), SITE(36918)), world_30953))) {
for (Walk t58838(get(G.NOTE_3284, NM(203), SITE(36919))); t58838.next();) { const Value t58839 = listOf(t58838.now()); Value X_30969 = element(t58839, 0.0); Value w_30970 = element(t58839, 1.0); Value top3_30971 = element(t58839, 2.0); Value Z6_30972 = element(t58839, 3.0);
(void)({ Value t58848 = ({ const Value t58840 = K_30948; ({ const Value t58841[] = {X_30969, Z6_30972}; invoke(t58840, NM(322), SITE(36920), t58841, uint32_t(2)); }); }); Value t58849 = ({ const Value t58842 = K_30948; ({ const Value t58843[] = {add(X_30969, w_30970), Z6_30972}; invoke(t58842, NM(322), SITE(36921), t58843, uint32_t(2)); }); }); f3567(t58848, t58849, add(({ const Value t58844 = K_30948; ({ const Value t58845[] = {add(({ const Value t58846 = world_30953; ({ const Value t58847[] = {X_30969}; invoke(t58846, NM(42), SITE(36922), t58847, uint32_t(1)); }); }), top3_30971), Z6_30972}; invoke(t58844, NM(323), SITE(36923), t58845, uint32_t(2)); }); }), Value(2.0)), L0_30955, nb_30956, hide_30957); });
}
}
for (Walk t58850(rows4_30949); t58850.next();) { Value z_30973 = t58850.now();
{
Value l_30974 = ({ const Value t58851 = Value(array()); put(out10_30958, z_30973, t58851); t58851; }); Value G17_30975 = element(G.GRID_3296, z_30973); double m3_30976 = ({ Value t58852 = get(K_30948, NM(201), SITE(36924)); (num(t58852) / num(add(z_30973, get(K_30948, NM(313), SITE(36925))))); });
{ Box* i_30977 = box(Value((std::floor((({ Value t58857 = get(K_30948, NM(78), SITE(36926)); (num(t58857) - ((({ Value t58856 = ({ const Value t58854 = K_30948; ({ const Value t58855[] = {get(K_30948, NM(78), SITE(36927)), z_30973}; invoke(t58854, NM(322), SITE(36928), t58855, uint32_t(2)); }); }); (num(t58856) - num(get(get(K_30948, NM(112), SITE(36929)), NM(7), SITE(36930)))); }) + 60.0) / m3_30976)); }) / num(G17_30975))) - 1.0)));
for (bool t58853 = false;; t58853 = true) { if (t58853) { i_30977 = box(i_30977->v); (i_30977->v = Value((num(i_30977->v) + 1.0)));
 } if (!({ Value t58862 = i_30977->v; less(t58862, Value(std::ceil((num(({ Value t58861 = get(K_30948, NM(78), SITE(36931)); add(t58861, Value((({ Value t58860 = add(get(K_30948, NM(326), SITE(36932)), Value(60.0)); (num(t58860) - num(({ const Value t58858 = K_30948; ({ const Value t58859[] = {get(K_30948, NM(78), SITE(36933)), z_30973}; invoke(t58858, NM(322), SITE(36934), t58859, uint32_t(2)); }); }))); }) / m3_30976))); })) / num(G17_30975)))), 2); })) break;
{
Value r_30978 = Value(function(w3569, "r", 1, {sd_30954, z_30973, Value(reinterpret_cast<uint64_t>(i_30977), 0)}, 2)); double X_30979 = (num(({ Value t58863 = i_30977->v; add(t58863, Value((0.16 * num(f3569(Value(20.0), sd_30954, z_30973, i_30977))))); })) * num(G17_30975)); Value on13_30980 = ({ const Value t58864 = world_30953; ({ const Value t58865[] = {Value(X_30979), Value(function(w3570, "", 1, {key7_30950}, 2))}; invoke(t58864, NM(328), SITE(36935), t58865, uint32_t(2)); }); });
if (((less(on13_30980, Value(0.1), 0) || less(f3569(Value(0.0), sd_30954, z_30973, i_30977), Value(0.93), 1)) || (less(({ const Value t58866 = world_30953; ({ const Value t58867[] = {Value(X_30979), Value(function(w3571, "", 1, {}, 2))}; invoke(t58866, NM(328), SITE(36936), t58867, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t58868 = get(K_30948, NM(79), SITE(36937)); ({ const Value t58869[] = {Value((X_30979 + 8.0)), z_30973}; invoke(t58868, NM(54), SITE(36938), t58869, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_30973, Value(260.0)) && (equal(get(get(({ const Value t58870 = world_30953; ({ const Value t58871[] = {Value(X_30979)}; invoke(t58870, NM(117), SITE(36939), t58871, uint32_t(1)); }); }), NM(120), SITE(36940)), NM(121), SITE(36941)), TX(2290)) || equal(get(get(({ const Value t58872 = world_30953; ({ const Value t58873[] = {Value(X_30979)}; invoke(t58872, NM(117), SITE(36942), t58873, uint32_t(1)); }); }), NM(120), SITE(36943)), NM(121), SITE(36944)), TX(1999))))) {
continue;
}
double cl_30981 = (equal(key7_30950, TX(2289)) ? (0.34 + (0.8 * num(({ const Value t58874[] = {({ const Value t58875[] = {sd_30954, add(Value(4390.0), z_30973), Value((X_30979 / 520.0))}; call(G.noise_260, undefined, t58875, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_258, undefined, t58874, uint32_t(3)); })))) : 1.0); Value ch2_30982 = ({ const Value t58876 = world_30953; ({ const Value t58877[] = {Value(X_30979)}; invoke(t58876, NM(117), SITE(36945), t58877, uint32_t(1)); }); }); Value lk_30983 = get(get(ch2_30982, NM(120), SITE(36946)), NM(121), SITE(36947)); double mid5_30984 = (num(({ Value t58878 = get(ch2_30982, NM(128), SITE(36948)); add(t58878, get(ch2_30982, NM(76), SITE(36949))); })) / 2.0); double gap3_30985 = (truthy(get(get(ch2_30982, NM(120), SITE(36950)), NM(1673), SITE(36951))) ? (22.0 + (num(z_30973) * 0.13)) : 0.0);
if (truthy(({ const Value t58880 = ({ const double t58879 = gap3_30985; !truthy(t58879) ? Value(t58879) : Value((std::fabs(((X_30979 + (num(G17_30975) / 2.0)) - mid5_30984)) < gap3_30985)); }); !truthy(t58880) ? t58880 : Value(less(z_30973, Value(1000.0), 0)); }))) {
continue;
}
double big3_30986 = (((equal(lk_30983, TX(2291)) || equal(lk_30983, TX(2292))) || equal(lk_30983, TX(1994))) ? 0.5 : ((equal(lk_30983, TX(1999)) || equal(lk_30983, TX(2290))) ? 1.0 : 1.15)); double tall2_30987 = Jpow(num(f3569(Value(1.0), sd_30954, z_30973, i_30977)), 2.0); double h4_30988 = ({ double t58881 = Jmax(9.0, ((((less(z_30973, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3569(Value(2.0), sd_30954, z_30973, i_30977)))) + (100.0 * tall2_30987)) : (less(z_30973, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3569(Value(2.0), sd_30954, z_30973, i_30977)))) + (170.0 * tall2_30987)) : ((50.0 + (70.0 * num(f3569(Value(2.0), sd_30954, z_30973, i_30977)))) + (190.0 * tall2_30987)))) * big3_30986) * cl_30981) * Jmin(1.25, num(on13_30980)))); (t58881 * (equal(lk_30983, TX(1994)) ? 0.5 : 1.0)); }); double w_30989 = ({ double t58882 = (num(G17_30975) * 0.96); Jmin(t58882, ((h4_30988 > 90.0) ? (26.0 + (16.0 * num(f3569(Value(3.0), sd_30954, z_30973, i_30977)))) : (15.0 + (22.0 * num(f3569(Value(3.0), sd_30954, z_30973, i_30977)))))); }); Value x_30990 = ({ const Value t58883 = K_30948; ({ const Value t58884[] = {Value(X_30979), z_30973}; invoke(t58883, NM(322), SITE(36952), t58884, uint32_t(2)); }); }); double W9_30991 = (w_30989 * m3_30976); double H6_30992 = (h4_30988 * m3_30976);
if ((less(x_30990, add(get(K_30948, NM(326), SITE(36953)), Value(60.0)), 1) || ({ Value t58885 = add(x_30990, Value(W9_30991)); less(t58885, Value((num(get(get(K_30948, NM(112), SITE(36954)), NM(7), SITE(36955))) - 60.0)), 0); }))) {
continue;
}
Value y_30993 = add(({ const Value t58886 = K_30948; ({ const Value t58887[] = {({ const Value t58888 = get(K_30948, NM(79), SITE(36956)); ({ const Value t58889[] = {({ const Value t58890[] = {Value((X_30979 + (w_30989 / 2.0))), Value(({ Value t58894 = get(K_30948, NM(78), SITE(36957)); (num(t58894) - (({ Value t58893 = ({ const Value t58891 = K_30948; ({ const Value t58892[] = {get(K_30948, NM(78), SITE(36958)), z_30973}; invoke(t58891, NM(322), SITE(36959), t58892, uint32_t(2)); }); }); (num(t58893) - num(get(get(K_30948, NM(112), SITE(36960)), NM(7), SITE(36961)))); }) / m3_30976)); })), ({ Value t58898 = get(K_30948, NM(78), SITE(36962)); add(t58898, Value((({ Value t58897 = get(K_30948, NM(326), SITE(36963)); (num(t58897) - num(({ const Value t58895 = K_30948; ({ const Value t58896[] = {get(K_30948, NM(78), SITE(36964)), z_30973}; invoke(t58895, NM(322), SITE(36965), t58896, uint32_t(2)); }); }))); }) / m3_30976))); })}; call(G.clamp4_255, undefined, t58890, uint32_t(3)); }), z_30973}; invoke(t58888, NM(54), SITE(36966), t58889, uint32_t(2)); }); }), z_30973}; invoke(t58886, NM(323), SITE(36967), t58887, uint32_t(2)); }); }), Value(3.0)); double t_30994 = (num(y_30993) - H6_30992); bool glass3_30995 = ((h4_30988 > 70.0) ? less(f3569(Value(4.0), sd_30954, z_30973, i_30977), Value(0.72), 0) : less(f3569(Value(4.0), sd_30954, z_30973, i_30977), Value(0.16), 0)); double u_30996 = double(i32((num(f3569(Value(5.0), sd_30954, z_30973, i_30977)) * 7.0)) | i32(0.0)); Value kind3_30997 = (glass3_30995 ? TX(2293) : (less(f3569(Value(6.0), sd_30954, z_30973, i_30977), Value(0.4), 0) ? TX(2294) : (less(f3569(Value(6.0), sd_30954, z_30973, i_30977), Value(0.7), 0) ? TX(2295) : TX(2296)))); double cw_30998 = ((glass3_30995 ? 3.0 : (equal(kind3_30997, TX(2296)) ? 6.4 : 3.2)) * m3_30976); double cr_30999 = ((glass3_30995 ? 4.0 : 3.2) * m3_30976);
double D10_31000 = (less(z_30973, Value(600.0), 0) ? Jmin(w_30989, 20.0) : 0.0); Value lx2_31001 = ({ const Value t58899 = K_30948; ({ const Value t58900[] = {Value(X_30979), add(z_30973, Value(D10_31000))}; invoke(t58899, NM(322), SITE(36968), t58900, uint32_t(2)); }); }); Value rx_31002 = ({ const Value t58901 = K_30948; ({ const Value t58902[] = {Value((X_30979 + w_30989)), add(z_30973, Value(D10_31000))}; invoke(t58901, NM(322), SITE(36969), t58902, uint32_t(2)); }); }); Value twin_31003 = (truthy(({ const Value t58906 = ({ const bool t58905 = equal(z_30973, Value(900.0)); !t58905 ? Value(t58905) : twins_30952; }); !truthy(t58906) ? t58906 : Value(!truthy(get(K_30948, NM(414), SITE(36971)))); })) ? ({ const Value t58903 = twins_30952; ({ const Value t58904[] = {Value(function(w3572, "", 1, {Value(reinterpret_cast<uint64_t>(i_30977), 0), Value(W9_30991)}, 2))}; invoke(t58903, NM(380), SITE(36970), t58904, uint32_t(1)); }); }) : null); double low9_31004 = ({ Value t58908 = f3568((Jmin(num(x_30990), num(lx2_31001)) - 1.0), (Jmax(num(add(x_30990, Value(W9_30991))), num(rx_31002)) + 1.0), K_30948, L0_30955, nb_30956, hide_30957); Jmin(num(t58908), num((truthy(twin_31003) ? ({ const Value t58907[] = {twin_31003, Value(m3_30976)}; call(G.roofOf_3298, undefined, t58907, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t58910 = (low9_31004 <= (t_30994 - (18.0 * m3_30976))); t58910 ? Value(t58910) : ({ const Value t58909 = twin_31003; !truthy(t58909) ? t58909 : Value((low9_31004 <= t_30994)); }); }))) {
continue;
}
Value form2_31005 = ((h4_30988 > 80.0) ? f3569(Value(7.0), sd_30954, z_30973, i_30977) : Value(1.0));
(void)({ const Value t58911 = l_30974; ({ const Value t58912[] = {made(SHAPE(552), {r_30978, i_30977->v, Value(X_30979), lk_30983, Value(w_30989), Value(h4_30988), x_30990, Value(W9_30991), Value(H6_30992), y_30993, Value(t_30994), Value(glass3_30995), Value(u_30996), kind3_30997, Value(cw_30998), Value(cr_30999), form2_31005, Value(Jmin(num(y_30993), (low9_31004 + 1.0)))})}; invoke(t58911, NM(2), SITE(36972), t58912, uint32_t(1)); }); });
}
} }
for (Walk t58913(l_30974); t58913.next();) { Value q2_31010 = t58913.now();
(void)({ Value t58916 = get(q2_31010, NM(7), SITE(36973)); Value t58917 = ({ Value t58914 = get(q2_31010, NM(7), SITE(36974)); add(t58914, get(q2_31010, NM(813), SITE(36975))); }); f3567(t58916, t58917, ({ const Value t58915[] = {q2_31010, Value(m3_30976)}; call(G.roofOf_3298, undefined, t58915, uint32_t(2)); }), L0_30955, nb_30956, hide_30957); });
}
}
}
return made(SHAPE(553), {out10_30958, hide_30957});
}
// function 98551
Value w3575(const Call& c) { (void)c;   const Value css12_31022 = c.fn->held_()[0]; const Value mixc17_31023 = c.fn->held_()[1]; const Value tone3_31024 = c.fn->held_()[2]; const Value z_31012 = c.fn->held_()[3]; const Value L3_31021 = c.fn->held_()[4]; const double dim15_31030 = num(c.fn->held_()[5]);  Value q2_31043 = c[0]; 
return ({ const Value t59086[] = {({ const Value t59087[] = {({ const Value t59088[] = {z_31012, ({ const Value t59089 = L3_31021; ({ const Value t59090[] = {q2_31043}; invoke(t59089, NM(296), SITE(37097), t59090, uint32_t(1)); }); })}; call(tone3_31024, undefined, t59088, uint32_t(2)); }), get(L3_31021, NM(79), SITE(37098)), Value(dim15_31030)}; call(mixc17_31023, undefined, t59087, uint32_t(3)); })}; call(css12_31022, undefined, t59086, uint32_t(1)); });
}
// deck 99136
Value f3637(Value K_31447, Value on13_31448, double Zn_31449, double Zf_31450, double H6_31451) { Globals& G = *now_; if (missing(Zn_31449)) Zn_31449 = 37.5; if (missing(Zf_31450)) Zf_31450 = 46.5; if (missing(H6_31451)) H6_31451 = 13.0; 
const Value t60149 = K_31447; needObject(t60149); Value c2_31452 = get(t60149, NM(159), SITE(37529)); Value L3_31453 = get(t60149, NM(191), SITE(37530)); Value css12_31454 = get(t60149, NM(262), SITE(37531)); Value mixc17_31455 = get(t60149, NM(263), SITE(37532)); Value world_31456 = get(t60149, NM(149), SITE(37533)); Value PX_31457 = get(t60149, NM(322), SITE(37534)); Value PY_31458 = get(t60149, NM(323), SITE(37535)); Value f3_31459 = get(t60149, NM(201), SITE(37536)); Value dz_31460 = get(t60149, NM(313), SITE(37537)); double S37_31461 = 34.0; double x02_31462 = (num(get(K_31447, NM(147), SITE(37538))) - 40.0); Value x12_31463 = add(get(K_31447, NM(148), SITE(37539)), Value(60.0)); double m3_31464 = (num(f3_31459) / num(add(Value(Zn_31449), dz_31460))); Value con_31465 = ({ const Value t60151 = ({ const Value t60150[] = {K_31447}; call(G.near6_2489, undefined, t60150, uint32_t(1)); }); ({ const Value t60152[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t60151, undefined, t60152, uint32_t(1)); }); }); Value dk_31466 = ({ const Value t60154 = ({ const Value t60153[] = {K_31447}; call(G.near6_2489, undefined, t60153, uint32_t(1)); }); ({ const Value t60155[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t60154, undefined, t60155, uint32_t(1)); }); }); Value under14_31467 = ({ const Value t60156[] = {({ const Value t60157[] = {({ const Value t60158 = L3_31453; ({ const Value t60159[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t60158, NM(296), SITE(37540), t60159, uint32_t(1)); }); }), get(L3_31453, NM(79), SITE(37541)), Value(0.3)}; call(mixc17_31455, undefined, t60157, uint32_t(3)); })}; call(css12_31454, undefined, t60156, uint32_t(1)); }); Value runs5_31468 = Value(array()); double far7_31469 = 476.0; double end_31470 = (std::ceil((num(add(x12_31463, Value(far7_31469))) / S37_31461)) * S37_31461);
Value a2_31471 = null;
{ double X_31472 = (std::floor(((x02_31462 - far7_31469) / S37_31461)) * S37_31461);
for (; (X_31472 <= end_31470); (void)(X_31472 = (X_31472 + S37_31461))) {
{
Value q2_31473 = ({ const bool t60162 = (X_31472 < end_31470); !t60162 ? Value(t60162) : ({ const Value t60161[] = {Value((X_31472 + (S37_31461 / 2.0)))}; call(on13_31448, undefined, t60161, uint32_t(1)); }); });
if (truthy(({ const Value t60163 = q2_31473; !truthy(t60163) ? t60163 : Value(equal(a2_31471, null)); }))) {
(void)(a2_31471 = Value(X_31472));
}
if ((!truthy(q2_31473) && !equal(a2_31471, null))) {
{
if ((((({ double t60164 = X_31472; (t60164 - num(a2_31471)); }) > 400.0) && (X_31472 > x02_31462)) && less(a2_31471, x12_31463, 0))) {
(void)({ const Value t60165 = runs5_31468; ({ const Value t60166[] = {listed({a2_31471, Value(X_31472)})}; invoke(t60165, NM(2), SITE(37542), t60166, uint32_t(1)); }); });
}
(void)(a2_31471 = null);
}
}
}
} }
for (Walk t60167(runs5_31468); t60167.next();) { const Value t60168 = listOf(t60167.now()); Value a0_31474 = element(t60168, 0.0); Value b0_31475 = element(t60168, 1.0);
{
Value zn_31477 = Value(function(w3639, "zn", 1, {Value(Zn_31449), Value(H6_31451), a0_31474, b0_31475}, 2)); Value wall5_31479 = Value(function(w3641, "wall5", 1, {Value(H6_31451), a0_31474, b0_31475}, 2)); Value l_31480 = Value(array()); double v0_31481 = Jmax(num(a0_31474), (std::floor((x02_31462 / S37_31461)) * S37_31461)); double v1_31482 = Jmin(num(b0_31475), num(x12_31463));
{ double X_31492 = v0_31481;
for (; (X_31492 < v1_31482); (void)(X_31492 = (X_31492 + 8.5))) {
(void)({ const Value t60170 = l_31480; ({ const Value t60171[] = {Value(X_31492)}; invoke(t60170, NM(2), SITE(37543), t60171, uint32_t(1)); }); });
} }
(void)({ const Value t60172 = l_31480; ({ const Value t60173[] = {Value(v1_31482)}; invoke(t60172, NM(2), SITE(37544), t60173, uint32_t(1)); }); });
if (less(lengthOf(l_31480, SITE(37545)), Value(2.0), 0)) {
continue;
}
{ double X_31493 = (v0_31481 + (S37_31461 / 2.0));
for (; (X_31493 < v1_31482); (void)(X_31493 = (X_31493 + S37_31461))) {
{
double h4_31494 = f3638(Value(X_31493), H6_31451, a0_31474, b0_31475);
if ((h4_31494 < 5.4)) {
continue;
}
Value P15_31495 = ({ const Value t60175[] = {K_31447, ({ const Value t60176[] = {Value(X_31493), Value((Zf_31450 - 1.0))}; call(PX_31457, undefined, t60176, uint32_t(2)); }), ({ const Value t60177[] = {({ const Value t60178 = world_31456; ({ const Value t60179[] = {Value(X_31493)}; invoke(t60178, NM(42), SITE(37546), t60179, uint32_t(1)); }); }), Value((Zf_31450 - 1.0))}; call(PY_31458, undefined, t60177, uint32_t(2)); }), Value((num(f3_31459) / num(add(Value((Zf_31450 - 1.0)), dz_31460))))}; call(G.pen6_3215, undefined, t60175, uint32_t(4)); }); double w_31496 = ((h4_31494 < (H6_31451 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t60180 = P15_31495; ({ const Value t60181[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_31494 - 3.0))}), listed({Value((-w_31496)), Value((h4_31494 - 0.8))}), listed({Value(w_31496), Value((h4_31494 - 0.8))}), listed({Value(1.0), Value((h4_31494 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_31465}; invoke(t60180, NM(274), SITE(37547), t60181, uint32_t(2)); }); });
(void)({ const Value t60182 = P15_31495; ({ const Value t60183[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t60185 = ({ const Value t60184[] = {K_31447}; call(G.near6_2489, undefined, t60184, uint32_t(1)); }); ({ const Value t60186[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t60185, undefined, t60186, uint32_t(1)); }); })}; invoke(t60182, NM(112), SITE(37548), t60183, uint32_t(5)); }); });
(void)({ const Value t60187 = P15_31495; ({ const Value t60188[] = {({ const Value t60189 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60190[] = {Value(function(w3642, "", 1, {}, 2))}; invoke(t60189, NM(16), SITE(37549), t60190, uint32_t(1)); }); }), ({ const Value t60192 = ({ const Value t60191[] = {K_31447}; call(G.near6_2489, undefined, t60191, uint32_t(1)); }); ({ const Value t60193[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t60192, undefined, t60193, uint32_t(1)); }); }), Value(2.0)}; invoke(t60187, NM(275), SITE(37550), t60188, uint32_t(3)); }); });
}
} }
Value back5_31484 = Value(function(w3645, "back5", 0, {Value(Zf_31450)}, 2));
(void)f3643(zn_31477, wall5_31479, back5_31484, wall5_31479, under14_31467, c2_31452, l_31480, PX_31457, PY_31458, world_31456);
(void)({ const Value t60194 = c2_31452; invoke(t60194, NM(179), SITE(37551), nullptr, uint32_t(0)); });
{ double X_31508 = v0_31481;
for (; (X_31508 < v1_31482); (void)(X_31508 = (X_31508 + (S37_31461 / 4.0)))) {
if (truthy(f3641(Value(X_31508), H6_31451, a0_31474, b0_31475))) {
{
(void)({ const Value t60196 = c2_31452; ({ const Value t60197[] = {({ const Value t60198[] = {Value(X_31508), Value(f3639(Value(X_31508), Zn_31449, H6_31451, a0_31474, b0_31475))}; call(PX_31457, undefined, t60198, uint32_t(2)); }), ({ double t60199 = X_31508; double t60200 = f3639(Value(X_31508), Zn_31449, H6_31451, a0_31474, b0_31475); f3640(Value(t60199), Value(t60200), Value(f3641(Value(X_31508), H6_31451, a0_31474, b0_31475)), PY_31458, world_31456); })}; invoke(t60196, NM(186), SITE(37552), t60197, uint32_t(2)); }); });
(void)({ const Value t60201 = c2_31452; ({ const Value t60202[] = {({ const Value t60203[] = {Value(X_31508), Value(Zf_31450)}; call(PX_31457, undefined, t60203, uint32_t(2)); }), ({ double t60204 = X_31508; f3640(Value(t60204), Value(Zf_31450), Value(f3641(Value(X_31508), H6_31451, a0_31474, b0_31475)), PY_31458, world_31456); })}; invoke(t60201, NM(185), SITE(37553), t60202, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t60206 = ({ const Value t60205[] = {G.BLACK20_3207, Value(0.22)}; call(css12_31454, undefined, t60205, uint32_t(2)); }); set(c2_31452, NM(178), t60206, SITE(37554)); t60206; });
(void)({ const double t60207 = 1.0; set(c2_31452, NM(182), Value(t60207), SITE(37555)); t60207; });
(void)({ const Value t60208 = c2_31452; invoke(t60208, NM(183), SITE(37556), nullptr, uint32_t(0)); });
if (truthy(({ const Value t60209 = l_31480; ({ const Value t60210[] = {Value(function(w3648, "", 1, {Value(H6_31451), a0_31474, b0_31475}, 2))}; invoke(t60209, NM(56), SITE(37557), t60210, uint32_t(1)); }); }))) {
{
(void)({ Value t60211 = f3646(1.0, H6_31451, a0_31474, b0_31475); f3643(back5_31484, t60211, back5_31484, f3646((-0.2), H6_31451, a0_31474, b0_31475), dk_31466, c2_31452, l_31480, PX_31457, PY_31458, world_31456); });
(void)({ Value t60215 = f3646(0.0, H6_31451, a0_31474, b0_31475); Value t60216 = f3646(0.0, H6_31451, a0_31474, b0_31475); f3643(zn_31477, t60215, back5_31484, t60216, ({ const Value t60213 = ({ const Value t60212[] = {K_31447}; call(G.near6_2489, undefined, t60212, uint32_t(1)); }); ({ const Value t60214[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t60213, undefined, t60214, uint32_t(1)); }); }), c2_31452, l_31480, PX_31457, PY_31458, world_31456); });
}
}
{ double e_31510 = 0.0;
for (; (e_31510 < 12.0); (e_31510 = (e_31510 + 1.0))) {
{
double way3_31511 = 520.0; double v_31512 = (truthy(double(i32(e_31510) & i32(1.0))) ? 15.5 : (-14.5)); Value X_31513 = ({ double t60222 = (std::floor((num(get(K_31447, NM(78), SITE(37558))) / way3_31511)) * way3_31511); add(Value(t60222), ({ const Value t60218[] = {Value(({ double t60221 = ({ double t60219 = (num(get(K_31447, NM(153), SITE(37559))) * v_31512); (t60219 + ((e_31510 * way3_31511) / 12.0)); }); (t60221 + (23.0 * num(({ const Value t60220[] = {Value(5.0), Value(e_31510)}; call(G.hash_259, undefined, t60220, uint32_t(2)); })))); })), Value(way3_31511)}; call(G.mod2_3278, undefined, t60218, uint32_t(2)); })); }); Value q2_31514 = (less(X_31513, Value((num(get(K_31447, NM(78), SITE(37561))) - (way3_31511 / 2.0))), 0) ? add(X_31513, Value(way3_31511)) : (less(X_31513, add(get(K_31447, NM(78), SITE(37560)), Value((way3_31511 / 2.0))), 1) ? Value((num(X_31513) - way3_31511)) : X_31513)); Value seen2_31515 = ({ const Value t60223[] = {Value(({ double t60224 = (num(q2_31514) - num(a0_31474)); Jmin(t60224, (num(b0_31475) - num(q2_31514))); })), Value(8.0), Value(34.0)}; call(G.ease_258, undefined, t60223, uint32_t(3)); });
if (((less(q2_31514, Value(v0_31481), 0) || less(q2_31514, Value(v1_31482), 1)) || less(seen2_31515, Value(0.02), 0))) {
continue;
}
double z_31516 = ({ double t60225 = (truthy(double(i32(e_31510) & i32(1.0))) ? 40.0 : 44.0); Jmax(t60225, (f3639(q2_31514, Zn_31449, H6_31451, a0_31474, b0_31475) + 1.4)); }); bool big3_31517 = less(({ const Value t60226[] = {Value(6.0), Value(e_31510)}; call(G.hash_259, undefined, t60226, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t60227 = c2_31452; invoke(t60227, NM(35), SITE(37562), nullptr, uint32_t(0)); });
(void)({ const Value t60228 = c2_31452; const Value t60230 = get(t60228, NM(30), SITE(37563)); const double t60231 = (num(t60230) * num(seen2_31515)); set(t60228, NM(30), Value(t60231), SITE(37564)); t60231; });
(void)({ const Value t60232 = c2_31452; ({ const Value t60233[] = {({ const Value t60234[] = {q2_31514, Value(z_31516)}; call(PX_31457, undefined, t60234, uint32_t(2)); }), f3640(q2_31514, Value(z_31516), Value(f3638(q2_31514, H6_31451, a0_31474, b0_31475)), PY_31458, world_31456)}; invoke(t60232, NM(200), SITE(37565), t60233, uint32_t(2)); }); });
(void)({ const Value t60235 = c2_31452; ({ const Value t60236[] = {Value((-std::atan((({ double t60237 = f3638(add(q2_31514, Value(2.0)), H6_31451, a0_31474, b0_31475); (t60237 - f3638(Value((num(q2_31514) - 2.0)), H6_31451, a0_31474, b0_31475)); }) / 4.0))))}; invoke(t60235, NM(597), SITE(37566), t60236, uint32_t(1)); }); });
Value P15_31518 = ({ const Value t60238[] = {K_31447, Value(0.0), Value(0.0), Value((num(f3_31459) / num(add(Value(z_31516), dz_31460))))}; call(G.pen6_3215, undefined, t60238, uint32_t(4)); });
(void)({ const Value t60239 = P15_31518; ({ const Value t60240[] = {Value((-3.0)), Value(0.0), Value((big3_31517 ? 7.0 : 4.2)), Value((big3_31517 ? 3.2 : 1.7)), ({ const Value t60242 = ({ const Value t60241[] = {K_31447}; call(G.near6_2489, undefined, t60241, uint32_t(1)); }); ({ const Value t60243[] = {(big3_31517 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t60245 = G.BAND_3211; element(t60245, double(i32((num(({ const Value t60244[] = {Value(7.0), Value(e_31510)}; call(G.hash_259, undefined, t60244, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t60242, undefined, t60243, uint32_t(1)); }); })}; invoke(t60239, NM(112), SITE(37567), t60240, uint32_t(5)); }); });
if (less(({ const Value t60246[] = {K_31447}; call(G.eve3_3224, undefined, t60246, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60247[] = {K_31447, ({ const Value t60248 = P15_31518; ({ const Value t60249[] = {Value(((v_31512 > 0.0) ? (big3_31517 ? 4.0 : 1.2) : (-3.0)))}; invoke(t60248, NM(113), SITE(37568), t60249, uint32_t(1)); }); }), ({ const Value t60250 = P15_31518; ({ const Value t60251[] = {Value(1.0)}; invoke(t60250, NM(270), SITE(37569), t60251, uint32_t(1)); }); }), Value((2.6 * num(get(P15_31518, NM(264), SITE(37570))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t60252[] = {K_31447}; call(G.eve3_3224, undefined, t60252, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t60247, uint32_t(6)); });
}
(void)({ const Value t60253 = c2_31452; invoke(t60253, NM(40), SITE(37571), nullptr, uint32_t(0)); });
}
} }
(void)f3643(zn_31477, f3646(1.0, H6_31451, a0_31474, b0_31475), zn_31477, wall5_31479, con_31465, c2_31452, l_31480, PX_31457, PY_31458, world_31456);
(void)({ const Value t60254 = c2_31452; invoke(t60254, NM(179), SITE(37572), nullptr, uint32_t(0)); });
(void)({ const Value t60255 = l_31480; ({ const Value t60256[] = {Value(function(w3649, "", 2, {c2_31452, PX_31457, zn_31477, Value(Zn_31449), Value(H6_31451), a0_31474, b0_31475, PY_31458, world_31456}, 2))}; invoke(t60255, NM(21), SITE(37573), t60256, uint32_t(1)); }); });
(void)({ const Value t60258 = ({ const Value t60257[] = {G.BLACK20_3207, Value(0.28)}; call(css12_31454, undefined, t60257, uint32_t(2)); }); set(c2_31452, NM(178), t60258, SITE(37574)); t60258; });
(void)({ const double t60259 = 1.0; set(c2_31452, NM(182), Value(t60259), SITE(37575)); t60259; });
(void)({ const Value t60260 = c2_31452; invoke(t60260, NM(183), SITE(37576), nullptr, uint32_t(0)); });
(void)({ Value t60261 = f3646(1.1, H6_31451, a0_31474, b0_31475); f3643(zn_31477, t60261, zn_31477, f3646(1.0, H6_31451, a0_31474, b0_31475), dk_31466, c2_31452, l_31480, PX_31457, PY_31458, world_31456); });
(void)({ const Value t60262 = c2_31452; invoke(t60262, NM(179), SITE(37577), nullptr, uint32_t(0)); });
{ double X_31521 = v0_31481;
for (; (X_31521 < v1_31482); (void)(X_31521 = (X_31521 + 8.5))) {
{
(void)({ const Value t60264 = c2_31452; ({ const Value t60265[] = {({ const Value t60266[] = {Value(X_31521), Value(f3639(Value(X_31521), Zn_31449, H6_31451, a0_31474, b0_31475))}; call(PX_31457, undefined, t60266, uint32_t(2)); }), ({ double t60267 = X_31521; double t60268 = f3639(Value(X_31521), Zn_31449, H6_31451, a0_31474, b0_31475); f3640(Value(t60267), Value(t60268), Value((f3638(Value(X_31521), H6_31451, a0_31474, b0_31475) + 1.0)), PY_31458, world_31456); })}; invoke(t60264, NM(186), SITE(37578), t60265, uint32_t(2)); }); });
(void)({ const Value t60269 = c2_31452; ({ const Value t60270[] = {({ const Value t60271[] = {Value(X_31521), Value(f3639(Value(X_31521), Zn_31449, H6_31451, a0_31474, b0_31475))}; call(PX_31457, undefined, t60271, uint32_t(2)); }), ({ double t60272 = X_31521; double t60273 = f3639(Value(X_31521), Zn_31449, H6_31451, a0_31474, b0_31475); f3640(Value(t60272), Value(t60273), Value(f3641(Value(X_31521), H6_31451, a0_31474, b0_31475)), PY_31458, world_31456); })}; invoke(t60269, NM(185), SITE(37579), t60270, uint32_t(2)); }); });
}
} }
(void)({ const Value t60275 = ({ const Value t60274[] = {G.BLACK20_3207, Value(0.12)}; call(css12_31454, undefined, t60274, uint32_t(2)); }); set(c2_31452, NM(178), t60275, SITE(37580)); t60275; });
(void)({ const Value t60276 = c2_31452; invoke(t60276, NM(183), SITE(37581), nullptr, uint32_t(0)); });
if (less(({ const Value t60277[] = {K_31447}; call(G.eve3_3224, undefined, t60277, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_31522 = (std::ceil((v0_31481 / 34.0)) * 34.0);
for (; (X_31522 < v1_31482); (void)(X_31522 = (X_31522 + 34.0))) {
{
double z_31523 = f3639(Value(X_31522), Zn_31449, H6_31451, a0_31474, b0_31475); Value x_31524 = ({ const Value t60279[] = {Value(X_31522), Value(z_31523)}; call(PX_31457, undefined, t60279, uint32_t(2)); }); Value y_31525 = ({ double t60280 = X_31522; f3640(Value(t60280), Value(z_31523), Value((f3638(Value(X_31522), H6_31451, a0_31474, b0_31475) + 8.0)), PY_31458, world_31456); });
(void)({ const Value t60281 = c2_31452; invoke(t60281, NM(179), SITE(37582), nullptr, uint32_t(0)); });
(void)({ const Value t60282 = c2_31452; ({ const Value t60283[] = {x_31524, ({ double t60284 = X_31522; f3640(Value(t60284), Value(z_31523), Value((f3638(Value(X_31522), H6_31451, a0_31474, b0_31475) + 1.0)), PY_31458, world_31456); })}; invoke(t60282, NM(186), SITE(37583), t60283, uint32_t(2)); }); });
(void)({ const Value t60285 = c2_31452; ({ const Value t60286[] = {x_31524, y_31525}; invoke(t60285, NM(185), SITE(37584), t60286, uint32_t(2)); }); });
(void)({ const Value t60287 = c2_31452; ({ const Value t60288[] = {add(x_31524, Value((1.6 * m3_31464))), Value((num(y_31525) - (0.3 * m3_31464)))}; invoke(t60287, NM(185), SITE(37585), t60288, uint32_t(2)); }); });
(void)({ const Value t60289 = dk_31466; set(c2_31452, NM(178), t60289, SITE(37586)); t60289; });
(void)({ const double t60290 = 1.4; set(c2_31452, NM(182), Value(t60290), SITE(37587)); t60290; });
(void)({ const Value t60291 = c2_31452; invoke(t60291, NM(183), SITE(37588), nullptr, uint32_t(0)); });
(void)({ const Value t60292[] = {K_31447, add(x_31524, Value((1.6 * m3_31464))), y_31525, Value((3.4 * m3_31464)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t60293[] = {K_31447}; call(G.eve3_3224, undefined, t60293, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t60292, uint32_t(6)); });
}
} }
}
{ double X_31526 = ((std::ceil((v0_31481 / 238.0)) * 238.0) - 178.0);
for (; (X_31526 < v1_31482); (void)(X_31526 = (X_31526 + 238.0))) {
{
if ((((X_31526 < v0_31481) || (f3638(Value((X_31526 - 4.0)), H6_31451, a0_31474, b0_31475) < (H6_31451 - 0.1))) || (f3638(Value((X_31526 + 8.0)), H6_31451, a0_31474, b0_31475) < (H6_31451 - 0.1)))) {
continue;
}
Value P15_31527 = ({ const Value t60295[] = {K_31447, ({ const Value t60296[] = {Value(X_31526), Value(Zn_31449)}; call(PX_31457, undefined, t60296, uint32_t(2)); }), f3640(Value(X_31526), Value(Zn_31449), Value(H6_31451), PY_31458, world_31456), Value(m3_31464)}; call(G.pen6_3215, undefined, t60295, uint32_t(4)); });
(void)({ const Value t60297 = P15_31527; ({ const Value t60298[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_31466, Value(1.8)}; invoke(t60297, NM(275), SITE(37589), t60298, uint32_t(3)); }); });
(void)f3650(K_31447, P15_31527, (-1.6), 3.4, 6.8, 3.0, X_31526, undefined);
}
} }
}
}
return undefined;
}
// function 99555
Value w3687(const Call& c) { (void)c;     Value q2_31794 = c[0]; 
return Value((num(({ const Value t60971 = ({ const Value t60970 = get(q2_31794, NM(1604), SITE(37988)); truthy(t60970) ? t60970 : get(q2_31794, NM(1672), SITE(37989)); }); truthy(t60971) ? t60971 : Value(0.0); })) * 0.7));
}
// store3 99908
Value f3712(Value K_31963, Value P15_31964, double a2_31965, double w_31966, Value s2_31967, Value X_31968, Value z_31969) { Globals& G = *now_; 
Value f3_31970 = ({ const Value t61416[] = {K_31963}; call(G.near6_2489, undefined, t61416, uint32_t(1)); }); const Value t61417 = K_31963; needObject(t61417); Value L3_31971 = get(t61417, NM(191), SITE(38158)); Value c2_31972 = get(t61417, NM(159), SITE(38159)); const Value t61420 = listOf(({ Value t61419 = G.KONBINI_3338; element(t61419, ({ const Value t61418[] = {s2_31967, Value(4.0)}; call(G.mod2_3278, undefined, t61418, uint32_t(2)); })); })); Value name_31973 = element(t61420, 0.0); Value st4_31974 = element(t61420, 1.0); double h4_31975 = 3.7; Value n3_31976 = ({ const Value t61421[] = {K_31963}; call(G.eve3_3224, undefined, t61421, uint32_t(1)); }); double on13_31977 = (0.25 + (0.75 * num(n3_31976)));
(void)({ const Value t61422 = P15_31964; ({ const Value t61423[] = {Value(a2_31965), Value(0.0), Value(w_31966), Value(h4_31975), ({ const Value t61424[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_31970, undefined, t61424, uint32_t(1)); })}; invoke(t61422, NM(112), SITE(38160), t61423, uint32_t(5)); }); });
if (less(n3_31976, Value(0.03), 1)) {
{
(void)({ const Value t61425 = c2_31972; invoke(t61425, NM(35), SITE(38161), nullptr, uint32_t(0)); });
(void)({ const Value t61426 = c2_31972; ({ const Value t61427[] = {({ const Value t61428 = P15_31964; ({ const Value t61429[] = {Value((a2_31965 + (w_31966 / 2.0)))}; invoke(t61428, NM(113), SITE(38162), t61429, uint32_t(1)); }); }), ({ const Value t61430 = P15_31964; ({ const Value t61431[] = {Value(0.0)}; invoke(t61430, NM(270), SITE(38163), t61431, uint32_t(1)); }); })}; invoke(t61426, NM(200), SITE(38164), t61427, uint32_t(2)); }); });
(void)({ const Value t61432 = c2_31972; ({ const Value t61433[] = {Value(1.0), Value(0.2)}; invoke(t61432, NM(175), SITE(38165), t61433, uint32_t(2)); }); });
(void)({ const Value t61434[] = {K_31963, Value(0.0), Value(0.0), Value(((w_31966 * 0.75) * num(get(P15_31964, NM(264), SITE(38166))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_31976)))}; call(G.glow3_2493, undefined, t61434, uint32_t(6)); });
(void)({ const Value t61435 = c2_31972; invoke(t61435, NM(40), SITE(38167), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61436 = P15_31964; ({ const Value t61437[] = {Value((a2_31965 + 0.3)), Value(0.1), Value((w_31966 - 0.6)), Value(2.5), ({ const Value t61438 = K_31963; ({ const Value t61439[] = {({ const Value t61440 = K_31963; ({ const Value t61441[] = {({ const Value t61442 = K_31963; ({ const Value t61443[] = {({ const Value t61444 = L3_31971; ({ const Value t61445[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61444, NM(296), SITE(38168), t61445, uint32_t(1)); }); }), get(L3_31971, NM(302), SITE(38169)), Value(0.2)}; invoke(t61442, NM(263), SITE(38170), t61443, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_31976))))}; invoke(t61440, NM(263), SITE(38171), t61441, uint32_t(3)); }); })}; invoke(t61438, NM(262), SITE(38172), t61439, uint32_t(1)); }); })}; invoke(t61436, NM(112), SITE(38173), t61437, uint32_t(5)); }); });
if (less(get(P15_31964, NM(264), SITE(38174)), Value(4.0), 1)) {
{
{ double e_31979 = 0.0;
for (; (e_31979 < 26.0); (e_31979 = (e_31979 + 1.0))) {
{
double x_31980 = ((a2_31965 + 0.6) + ((Jmod(e_31979, 13.0) * (w_31966 - 1.2)) / 13.0)); double y_31981 = (0.5 + (0.62 * double(i32((e_31979 / 13.0)) | i32(0.0))));
(void)({ const Value t61447 = P15_31964; ({ const Value t61448[] = {Value(x_31980), Value(y_31981), Value((((w_31966 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61449 = K_31963; ({ const Value t61450[] = {({ const Value t61451 = K_31963; ({ const Value t61452[] = {({ const Value t61453 = L3_31971; ({ const Value t61454[] = {({ Value t61455 = G.BAND_3211; element(t61455, Jmod(double(i32(num(add(Value((e_31979 * 5.0)), s2_31967))) & i32(255.0)), 9.0)); })}; invoke(t61453, NM(296), SITE(38175), t61454, uint32_t(1)); }); }), ({ Value t61456 = G.BAND_3211; element(t61456, Jmod(double(i32(num(add(Value((e_31979 * 5.0)), s2_31967))) & i32(255.0)), 9.0)); }), n3_31976}; invoke(t61451, NM(263), SITE(38176), t61452, uint32_t(3)); }); }), Value(0.75)}; invoke(t61449, NM(262), SITE(38177), t61450, uint32_t(2)); }); }), Value(false)}; invoke(t61447, NM(112), SITE(38178), t61448, uint32_t(6)); }); });
}
} }
{ double e_31982 = 0.0;
for (; (e_31982 < 5.0); (e_31982 = (e_31982 + 1.0))) {
(void)({ const Value t61458 = P15_31964; ({ const Value t61459[] = {Value((a2_31965 + (w_31966 * (0.06 + (0.13 * e_31982))))), Value(1.7), Value((w_31966 * 0.1)), Value(0.74), ({ const Value t61460 = K_31963; ({ const Value t61461[] = {({ const Value t61462 = K_31963; ({ const Value t61463[] = {({ const Value t61464 = L3_31971; ({ const Value t61465[] = {({ Value t61466 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61466, Jmod(double(i32(num(add(Value(e_31982), s2_31967))) & i32(7.0)), 5.0)); })}; invoke(t61464, NM(296), SITE(38179), t61465, uint32_t(1)); }); }), G.WHITE24_3204, Value((0.4 * num(n3_31976)))}; invoke(t61462, NM(263), SITE(38180), t61463, uint32_t(3)); }); })}; invoke(t61460, NM(262), SITE(38181), t61461, uint32_t(1)); }); }), Value(false)}; invoke(t61458, NM(112), SITE(38182), t61459, uint32_t(6)); }); });
} }
(void)({ const Value t61467 = P15_31964; ({ const Value t61468[] = {({ const Value t61469 = global(NM(174), SITE(38183)); ({ const Value t61470[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3713, "", 2, {Value(a2_31965), Value(w_31966)}, 2))}; invoke(t61469, NM(130), SITE(38184), t61470, uint32_t(2)); }); }), ({ const Value t61471[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_31970, undefined, t61471, uint32_t(1)); }), Value(1.0)}; invoke(t61467, NM(275), SITE(38185), t61468, uint32_t(3)); }); });
}
}
(void)({ const Value t61472 = P15_31964; ({ const Value t61473[] = {Value((a2_31965 + (w_31966 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61474 = K_31963; ({ const Value t61475[] = {({ const Value t61476 = K_31963; ({ const Value t61477[] = {({ const Value t61478 = L3_31971; ({ const Value t61479[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61478, NM(296), SITE(38186), t61479, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_31976))))}; invoke(t61476, NM(263), SITE(38187), t61477, uint32_t(3)); }); })}; invoke(t61474, NM(262), SITE(38188), t61475, uint32_t(1)); }); }), Value(true)}; invoke(t61472, NM(112), SITE(38189), t61473, uint32_t(6)); }); });
double bh_31978 = 0.98;
(void)({ const Value t61480 = st4_31974; ({ const Value t61481[] = {Value(function(w3714, "", 2, {P15_31964, Value(a2_31965), Value(h4_31975), Value(bh_31978), Value(w_31966), K_31963, Value(on13_31977)}, 2))}; invoke(t61480, NM(21), SITE(38190), t61481, uint32_t(1)); }); });
(void)({ const Value t61482 = P15_31964; ({ const Value t61483[] = {Value((a2_31965 + (w_31966 * 0.1))), Value((h4_31975 - 1.02)), Value((w_31966 * 0.4)), Value(0.94), ({ const Value t61484[] = {K_31963, element(st4_31974, 1.0), Value(on13_31977)}; call(G.lit6_3226, undefined, t61484, uint32_t(3)); }), Value(false)}; invoke(t61482, NM(112), SITE(38191), t61483, uint32_t(6)); }); });
(void)({ const Value t61485 = P15_31964; ({ const Value t61486[] = {name_31973, Value((a2_31965 + (w_31966 * 0.3))), Value((h4_31975 - 0.84)), Value(0.7), ({ const Value t61487 = K_31963; ({ const Value t61488[] = {element(st4_31974, 0.0), Value(0.98)}; invoke(t61487, NM(262), SITE(38192), t61488, uint32_t(2)); }); })}; invoke(t61485, NM(39), SITE(38193), t61486, uint32_t(5)); }); });
(void)({ const Value t61489[] = {K_31963, P15_31964, Value(a2_31965), Value((h4_31975 - 1.0)), Value(w_31966), Value(1.0), element(st4_31974, 0.0), Value(0.5)}; call(G.halo4_3229, undefined, t61489, uint32_t(8)); });
(void)({ const Value t61490 = P15_31964; ({ const Value t61491[] = {Value((a2_31965 - 0.1)), Value((h4_31975 - 0.06)), Value((w_31966 + 0.2)), Value(0.16), ({ const Value t61492[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_31970, undefined, t61492, uint32_t(1)); })}; invoke(t61490, NM(112), SITE(38194), t61491, uint32_t(5)); }); });
{ double e_31987 = 0.0;
for (; (e_31987 < 4.0); (e_31987 = (e_31987 + 1.0))) {
(void)({ const Value t61494 = P15_31964; ({ const Value t61495[] = {Value(((a2_31965 + 0.5) + (e_31987 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61496[] = {({ Value t61497 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61497, e_31987); })}; call(f3_31970, undefined, t61496, uint32_t(1)); }), Value(true)}; invoke(t61494, NM(112), SITE(38195), t61495, uint32_t(6)); }); });
} }
(void)f3597(K_31963, P15_31964, Value((a2_31965 - 1.2)), s2_31967, MISSING);
if (!equal(z_31969, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61498[] = {s2_31967, Value(5.0)}; call(G.hash_259, undefined, t61498, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61499[] = {K_31963, add(add(X_31968, Value(a2_31965)), Value((w_31966 * 0.86))), Value((num(z_31969) - 0.4)), Value(1.0), s2_31967, Value(1.4), made(SHAPE(578), {TX(68)})}; call(G.crowd_3333, undefined, t61499, uint32_t(7)); });
}
if (less(({ const Value t61500[] = {s2_31967, Value(6.0)}; call(G.hash_259, undefined, t61500, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_31963, NM(1521), SITE(38196)))) { (void)({ const Value t61501 = P15_31964; ({ const Value t61502[] = {listed({listed({listed({Value((a2_31965 + 3.4)), Value(0.34)}), listed({Value((a2_31965 + 3.8)), Value(0.9)}), listed({Value((a2_31965 + 4.4)), Value(0.9)}), listed({Value((a2_31965 + 4.7)), Value(0.34)})})}), ({ const Value t61503[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_31970, undefined, t61503, uint32_t(1)); }), Value(1.2)}; invoke(t61501, NM(275), SITE(38197), t61502, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// function 100466
Value w3748(const Call& c) { (void)c;   const double a2_32341 = num(c.fn->held_()[0]); const double h4_32342 = num(c.fn->held_()[1]);  Value __32343 = c[0]; Value k_32344 = c[1]; 
return listed({listed({Value((a2_32341 - 1.0)), Value(((h4_32342 * num(add(k_32344, Value(1.0)))) / 7.0))}), listed({Value((a2_32341 + 6.0)), Value(((h4_32342 * num(add(k_32344, Value(1.0)))) / 7.0))})});
}
// vines2 104662
Value f3818(Value sc_32868, Value X_32869, Value z_32870, Value side7_32871) { Globals& G = *now_; 
Value w_32872 = get(sc_32868, NM(4), SITE(39281));
if ((!equal(get(get(w_32872, NM(79), SITE(39282)), NM(50), SITE(39283)), TX(36)) || less(z_32870, Value(260.0), 0))) {
return null;
}
Value n3_32873 = ({ const Value t63754[] = {z_32870}; call(G.rowOf2_3471, undefined, t63754, uint32_t(1)); }); Value Q5_32874 = element(G.Z4_3466, n3_32873); Value W9_32875 = element(G.PANEL2_3478, Q5_32874);
if (!truthy(W9_32875)) {
return null;
}
double i_32876 = std::floor((num(X_32869) / num(W9_32875))); double k_32877 = (i_32876 + (less(side7_32871, Value(0.0), 1) ? G.OTHER_3467 : 0.0)); Value R4_32879 = ({ const Value t63755 = w_32872; ({ const Value t63756[] = {Value(({ double t63757 = (i_32876 * num(W9_32875)); (t63757 + (num(W9_32875) / 2.0)); })), Value(function(w3820, "", 1, {}, 2))}; invoke(t63755, NM(328), SITE(39284), t63756, uint32_t(2)); }); });
if (((!truthy(R4_32879) || ({ Value t63758 = f3819(0.0, w_32872, k_32877, n3_32873); less(t63758, Value((equal(Q5_32874, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_32869, Value(({ double t63759 = (i_32876 * num(W9_32875)); (t63759 + (num(W9_32875) * (0.82 + (0.18 * num(f3819(1.0, w_32872, k_32877, n3_32873)))))); })), 1))) {
return null;
}
double v_32880 = ({ double t63761 = (num(Q5_32874) - num(z_32870)); (t63761 / (num(Q5_32874) - num(({ Value t63760 = G.Z4_3466; element(t63760, add(n3_32873, Value(1.0))); })))); });
if ((equal(Q5_32874, Value(480.0)) ? ((v_32880 < 0.1) || (v_32880 > 0.6)) : (v_32880 < (0.1 + (0.22 * num(f3819(2.0, w_32872, k_32877, n3_32873))))))) {
return null;
}
return made(SHAPE(595), {({ const Value t63765 = f805(({ const Value t63763 = ({ const Value t63762[] = {get(sc_32868, NM(358), SITE(39285))}; call(G.VINES_538, undefined, t63762, uint32_t(1)); }); ({ const Value t63764[] = {Value(double(i32((num(f3819(3.0, w_32872, k_32877, n3_32873)) * 3.0)) | i32(0.0)))}; call(t63763, undefined, t63764, uint32_t(1)); }); }), undefined); ({ const Value t63766[] = {Value(function(w3821, "", 1, {}, 2))}; invoke(t63765, NM(16), SITE(39286), t63766, uint32_t(1)); }); }), Value(1.0), Value((num(W9_32875) / 26.0)), Value(1.0), add(Value((((k_32877 + 50000.0) * 64.0) + 13.0)), n3_32873), Value((i_32876 * num(W9_32875))), Value(({ double t63767 = (i_32876 * num(W9_32875)); (t63767 + (num(W9_32875) * (0.82 + (0.18 * num(f3819(1.0, w_32872, k_32877, n3_32873)))))); }))});
}
// blocks3 105033
Value w3865(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33365 = c[0]; Value out10_33366 = c[1]; Value S03_33367 = c[2]; Value S110_33368 = c[3]; const Value t64494 = c[4]; needObject(t64494); Value tun_33369 = get(t64494, NM(1710), SITE(39732)); Value bri_33370 = get(t64494, NM(1711), SITE(39733)); Value town2_33371 = get(t64494, NM(129), SITE(39734)); Value stops2_33372 = get(t64494, NM(1712), SITE(39735)); Value rl2_33373 = c[5]; 
Value w_33374 = get(sc_33365, NM(4), SITE(39736)); Value sd_33375 = get(w_33374, NM(136), SITE(39737)); Value keep4_33376 = f3860(sc_33365, S03_33367, S110_33368);
for (Walk t64495(listed({Value((-1.0)), Value(1.0)})); t64495.next();) { Value side7_33377 = t64495.now();
{ Box* s2_33378 = box(Value(std::ceil(num(S03_33367))));
for (bool t64496 = false;; t64496 = true) { if (t64496) { s2_33378 = box(s2_33378->v); (s2_33378->v = Value((num(s2_33378->v) + 1.0)));
 } if (!less(s2_33378->v, S110_33368, 0)) break;
{
const Value t64499 = listOf(({ const Value t64497 = w_33374; ({ const Value t64498[] = {s2_33378->v}; invoke(t64497, NM(426), SITE(39738), t64498, uint32_t(1)); }); })); Value a2_33380 = element(t64499, 0.0); Value b_33381 = element(t64499, 1.0); Value t_33382 = element(t64499, 2.0); Value l_33383 = ({ Value t64501; t64501 = ({ const Value t64504 = ({ const Value t64503 = ({ Value t64502 = get(get(sc_33365, NM(79), SITE(39739)), NM(399), SITE(39740)); element(t64502, (less(f3866(Value(0.0), sd_33375, s2_33378, side7_33377), t_33382, 0) ? b_33381 : a2_33380)); }); if (t64503.none()) goto L64500; get(t64503, NM(217), SITE(39741)); }); if (t64504.none()) goto L64500; ({ const Value t64505[] = {Value(function(w3867, "", 1, {}, 2))}; invoke(t64504, NM(380), SITE(39742), t64505, uint32_t(1)); }); }); L64500: t64501; });
if ((!truthy(l_33383) || ({ Value t64508 = f3866(Value(1.0), sd_33375, s2_33378, side7_33377); less(t64508, Value(({ double t64507 = (num(element(l_33383, 3.0)) * 0.42); (t64507 * (0.65 + (1.3 * num(({ const Value t64506[] = {sd_33375, Value(758.0), Value(((num(s2_33378->v) / 9.0) + 6.6))}; call(G.noise_260, undefined, t64506, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_33384 = ({ const Value t64509[] = {element(l_33383, 1.0), element(l_33383, 2.0), Value(Jpow(num(f3866(Value(2.0), sd_33375, s2_33378, side7_33377)), 2.0))}; call(G.mix3_256, undefined, t64509, uint32_t(3)); }); double D10_33385 = ({ double t64510 = (1.6 + (2.0 * num(high4_33384))); (t64510 + (15.0 * Jpow(num(f3866(Value(3.0), sd_33375, s2_33378, side7_33377)), 1.3))); });
if (truthy(({ const Value t64530 = ({ const Value t64528 = ({ const Value t64522 = ({ const Value t64519 = ({ const Value t64515 = ({ const Value t64511 = tun_33369; ({ const Value t64512[] = {Value(function(w3868, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33378), 0)}, 2))}; invoke(t64511, NM(56), SITE(39743), t64512, uint32_t(1)); }); }); truthy(t64515) ? t64515 : ({ const Value t64513 = bri_33370; ({ const Value t64514[] = {Value(function(w3869, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33378), 0)}, 2))}; invoke(t64513, NM(56), SITE(39744), t64514, uint32_t(1)); }); }); }); truthy(t64519) ? t64519 : ({ const bool t64518 = less(side7_33377, Value(0.0), 1); !t64518 ? Value(t64518) : ({ const Value t64516 = stops2_33372; ({ const Value t64517[] = {Value(function(w3870, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33378), 0)}, 2))}; invoke(t64516, NM(56), SITE(39745), t64517, uint32_t(1)); }); }); }); }); truthy(t64522) ? t64522 : ({ const Value t64520 = town2_33371; ({ const Value t64521[] = {Value(function(w3871, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33378), 0)}, 2))}; invoke(t64520, NM(56), SITE(39746), t64521, uint32_t(1)); }); }); }); truthy(t64528) ? t64528 : Value(less(({ const Value t64527 = ({ Value t64524; t64524 = ({ const Value t64525 = get(sc_33365, NM(114), SITE(39747)); if (t64525.none()) goto L64523; ({ const Value t64526[] = {s2_33378->v, side7_33377}; invoke(t64525, NM(1419), SITE(39748), t64526, uint32_t(2)); }); }); L64523: t64524; }); truthy(t64527) ? t64527 : Value(0.0); }), Value(0.0), 1)); }); truthy(t64530) ? t64530 : ({ const Value t64529[] = {keep4_33376, s2_33378->v, Value(D10_33385), side7_33377}; call(G.held3_3501, undefined, t64529, uint32_t(4)); }); }))) {
continue;
}
Value p_33386 = ({ const Value t64531 = sc_33365; ({ const Value t64532[] = {s2_33378->v, out10_33366}; invoke(t64531, NM(193), SITE(39749), t64532, uint32_t(2)); }); }); Value o_33387 = add((less(side7_33377, Value(0.0), 0) ? get(p_33386, NM(1698), SITE(39750)) : get(p_33386, NM(1699), SITE(39751))), Value(D10_33385)); Value h4_33388 = ({ const Value t64533 = sc_33365; ({ const Value t64534[] = {p_33386, side7_33377, o_33387, s2_33378->v}; invoke(t64533, NM(1204), SITE(39752), t64534, uint32_t(4)); }); }); double hx7_33389 = (num(({ const Value t64535 = sc_33365; ({ const Value t64536[] = {({ const Value t64537 = sc_33365; ({ const Value t64538[] = {add(s2_33378->v, Value(2.0)), out10_33366}; invoke(t64537, NM(193), SITE(39753), t64538, uint32_t(2)); }); }), side7_33377, o_33387, add(s2_33378->v, Value(2.0))}; invoke(t64535, NM(1204), SITE(39754), t64536, uint32_t(4)); }); })) - num(h4_33388)); double hd_33390 = (num(({ const Value t64539 = sc_33365; ({ const Value t64540[] = {p_33386, side7_33377, add(o_33387, Value(2.0)), s2_33378->v}; invoke(t64539, NM(1204), SITE(39755), t64540, uint32_t(4)); }); })) - num(h4_33388)); double z_33391 = ((less(side7_33377, Value(0.0), 0) ? 36.0 : 49.0) + D10_33385);
if (truthy(({ const Value t64552 = ({ const bool t64549 = ((Jhypot(hx7_33389, hd_33390) > 1.6) || !equal(({ const Value t64541 = sc_33365; ({ const Value t64542[] = {s2_33378->v, ({ const Value t64543 = sc_33365; ({ const Value t64544[] = {p_33386, Value((num(side7_33377) * num(o_33387)))}; invoke(t64543, NM(1707), SITE(39756), t64544, uint32_t(2)); }); }), h4_33388}; invoke(t64541, NM(1506), SITE(39757), t64542, uint32_t(3)); }); }), null)); t64549 ? Value(t64549) : ({ const Value t64548 = ({ const bool t64545 = less(side7_33377, Value(0.0), 0); !t64545 ? Value(t64545) : lengthOf(rl2_33373, SITE(39758)); }); !truthy(t64548) ? t64548 : Value(less(({ const Value t64546 = get(sc_33365, NM(1107), SITE(39759)); ({ const Value t64547[] = {rl2_33373, s2_33378->v, add(Value(30.0), o_33387)}; invoke(t64546, NM(198), SITE(39760), t64547, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64552) ? t64552 : get(({ const Value t64550 = sc_33365; ({ const Value t64551[] = {s2_33378->v, Value(z_33391), h4_33388, side7_33377}; invoke(t64550, NM(1703), SITE(39761), t64551, uint32_t(4)); }); }), NM(311), SITE(39762)); }))) {
continue;
}
{ Box* m3_33398 = box(Value(0.0)); double M7_33399 = (1.0 + double(i32((num(f3866(Value(4.0), sd_33375, s2_33378, side7_33377)) * 2.4)) | i32(0.0)));
for (bool t64553 = false;; t64553 = true) { if (t64553) { m3_33398 = box(m3_33398->v); (m3_33398->v = Value((num(m3_33398->v) + 1.0)));
 } if (!less(m3_33398->v, Value(M7_33399), 0)) break;
(void)({ Value t64554 = s2_33378->v; double t64555 = (num(high4_33384) * (truthy(m3_33398->v) ? 0.45 : 1.0)); Value t64556 = Value(function(w3872, "", 1, {Value(reinterpret_cast<uint64_t>(m3_33398), 0), sd_33375, Value(reinterpret_cast<uint64_t>(s2_33378), 0), side7_33377}, 2)); f3837(sc_33365, out10_33366, p_33386, side7_33377, o_33387, num(t64554), z_33391, h4_33388, Value((hx7_33389 / 2.0)), Value((hd_33390 / 2.0)), t64555, null, t64556, num(m3_33398->v)); });
} }
}
} }
}
return undefined;
}
// q2 105158
Value f3892(Value a2_33556, Value b__33557, Value c2_33558, Value d_33559, Value col_33560, Value L3_33530) { Globals& G = *now_; 
return ({ const Value t64783 = L3_33530; ({ const Value t64784[] = {a2_33556, b__33557, c2_33558, d_33559, col_33560, Value(3.0), G.DECK2_3510, G.DECK2_3510, G.DECK2_3510, G.DECK2_3510}; invoke(t64783, NM(1660), SITE(39894), t64784, uint32_t(10)); }); });
}
// wall5 106995
Value f4073(Value p_34716, Value e_34717) { 
return (less(e_34717, Value(0.0), 0) ? Value(((-num(get(p_34716, NM(1698), SITE(41496)))) - 1.0)) : add(get(p_34716, NM(1699), SITE(41497)), Value(1.0)));
}
// join2 109913
Value f4197(double k_35631, Value N8_35606, Box* i_35623, Value n3_35626, Value X_35607) { 
Value m3_35632 = (((k_35631 > 0.0) && (k_35631 < (num(N8_35606) - 1.0))) ? (equal(Value(k_35631), i_35623->v) ? f4196(k_35631, (k_35631 + 1.0), X_35607) : f4196((k_35631 - 1.0), k_35631, X_35607)) : null);
if ((!truthy(m3_35632) || (({ double t68142 = ({ Value t68140 = element(m3_35632, 0.0); (num(t68140) * num(element(n3_35626, 0.0))); }); (t68142 + ({ Value t68141 = element(m3_35632, 1.0); (num(t68141) * num(element(n3_35626, 1.0))); })); }) < 0.3))) {
return n3_35626;
}
Value x_35633 = ({ Value t68143 = element(n3_35626, 0.0); add(t68143, element(m3_35632, 0.0)); }); Value z_35634 = ({ Value t68144 = element(n3_35626, 1.0); add(t68144, element(m3_35632, 1.0)); }); double q3_35635 = (2.0 / ({ double t68145 = (num(x_35633) * num(x_35633)); (t68145 + (num(z_35634) * num(z_35634))); }));
return listed({Value((num(x_35633) * q3_35635)), Value((num(z_35634) * q3_35635))});
}
// P15 110276
Value f4236(Value e_36029, double x_36030, double o_36031, double y_36032, Value a2_35977, Value m3_35981) { 
return ({ const Value t68706[] = {add(add(m3_35981, element(e_36029, 0.0)), Value(x_36030)), add(element(e_36029, 1.0), Value(o_36031)), add(element(e_36029, 2.0), Value(y_36032))}; call(a2_35977, undefined, t68706, uint32_t(3)); });
}
// function 112661
Value w4329(const Call& c) { (void)c;   const Value p_36540 = c.fn->held_()[0]; const Value q2_36541 = c.fn->held_()[1];  Value y2_36566 = c[0]; 
return listed({y2_36566, Value(f4328(y2_36566, p_36540, q2_36541))});
}
// uv 112780
Value f4351(Value a2_36696, Value y_36697, Value b_36698, Box* B13_36434, Value s2_36422, Value U2_36412, Value sx_36691, Value c0_36406, Value c1_36407, Value card4_36401, double W9_36410, double T5_36411) { 
double t_36699 = ({ double t70111 = (num(b_36698) - num(B13_36434->v)); Jmod(t70111, (2.0 * num(get(s2_36422, NM(4), SITE(43483))))); });
if (({ double t70112 = t_36699; less(Value(t70112), get(s2_36422, NM(4), SITE(43484)), 1); })) {
(void)(t_36699 = ({ double t70113 = (2.0 * num(get(s2_36422, NM(4), SITE(43485)))); (t70113 - t_36699); }));
}
return f4303(((less(sx_36691, Value(0.0), 1) ? less(get(s2_36422, NM(254), SITE(43488)), c0_36406, 0) : less(get(s2_36422, NM(255), SITE(43489)), c1_36407, 2)) ? Value(({ Value t70114 = get(s2_36422, NM(255), SITE(43486)); (num(t70114) - t_36699); })) : ({ Value t70115 = get(s2_36422, NM(254), SITE(43487)); add(t70115, Value(t_36699)); })), y_36697, card4_36401, W9_36410, T5_36411);
}
Value w4351(const Call& c) { (void)c; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_36422 = c.fn->held_()[1]; const Value U2_36412 = c.fn->held_()[2]; const Value sx_36691 = c.fn->held_()[3]; const Value c0_36406 = c.fn->held_()[4]; const Value c1_36407 = c.fn->held_()[5]; const Value card4_36401 = c.fn->held_()[6]; const double W9_36410 = num(c.fn->held_()[7]); const double T5_36411 = num(c.fn->held_()[8]); return Value(f4351(c[0], c[1], c[2], B13_36434, s2_36422, U2_36412, sx_36691, c0_36406, c1_36407, card4_36401, W9_36410, T5_36411)); }
// body 113222
Value w4416(const Call& c) { (void)c;   const Value lots_37042 = c.fn->held_()[0]; const Value out10_37010 = c.fn->held_()[1]; const Value ex_37039 = c.fn->held_()[2]; const Value eb_37040 = c.fn->held_()[3]; const Value H6_37018 = c.fn->held_()[4]; const Value swim2_37013 = c.fn->held_()[5]; const Value sc_37008 = c.fn->held_()[6]; const Value X_37033 = c.fn->held_()[7]; const Value Z6_37034 = c.fn->held_()[8]; const Value i_37009 = c.fn->held_()[9]; const Value sg_37016 = c.fn->held_()[10]; const double cs2_37025 = num(c.fn->held_()[11]); const double sn_37026 = num(c.fn->held_()[12]);  Value s2_37079 = c[0]; 
Value e_37080 = ({ const Value t70692 = ({ const Value t70690 = lots_37042; ({ const Value t70691[] = {get(s2_37079, NM(1793), SITE(43963))}; invoke(t70690, NM(196), SITE(43964), t70691, uint32_t(1)); }); }); truthy(t70692) ? t70692 : listed({Value(0.0), Value(0.0), f4413(Value(0.0), Value(0.0), swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026)}); }); double y02_37081 = ({ Value t70693 = element(e_37080, 2.0); (num(t70693) - num(get(out10_37010, NM(8), SITE(43965)))); });
return made(SHAPE(640), {Value(function(w4417, "at", 3, {Value(y02_37081), X_37033, ex_37039, eb_37040, Z6_37034}, 2)), ex_37039, eb_37040, get(H6_37018, NM(364), SITE(43966)), Value((truthy(({ const bool t70698 = !equal(swim2_37013, ({ 0.0; undefined; })); t70698 ? Value(t70698) : get(H6_37018, NM(521), SITE(43971)); })) ? 0.0 : (truthy(({ const Value t70697 = ({ const Value t70696 = get(s2_37079, NM(913), SITE(43968)); truthy(t70696) ? t70696 : Value(equal(get(s2_37079, NM(1777), SITE(43969)), TX(2501))); }); truthy(t70697) ? t70697 : Value(equal(get(s2_37079, NM(1777), SITE(43970)), TX(2194))); })) ? 0.0 : ({ double t70695 = (({ Value t70694 = element(e_37080, 2.0); (num(t70694) - num(element(e_37080, 0.0))); }) + 0.35); (t70695 + Jmax(0.0, num(get(s2_37079, NM(256), SITE(43967))))); }))))});
}
// at15 113541
double f4461(Value p2_37363, double X_37353, double W9_37355) { Globals& G = *now_; 
double e_37364 = (1.0 / 1.24); double v_37365 = (less(p2_37363, Value(0.0), 2) ? (e_37364 * (1.0 - std::sqrt(num(({ const Value t71084[] = {Value(((-num(p2_37363)) / 12.0))}; call(G.clamp12_3810, undefined, t71084, uint32_t(1)); }))))) : (e_37364 + ((1.0 - e_37364) * num(({ const Value t71085[] = {Value(std::sqrt((num(p2_37363) / 1.2)))}; call(G.clamp12_3810, undefined, t71085, uint32_t(1)); })))));
return ((X_37353 - W9_37355) + (v_37365 * W9_37355));
}
// up6 115214
double f4604(Value X_38284, Value hh_38265, double H6_38249, Value a0_38261, Value b0_38262) { 
return (f4599(X_38284, H6_38249, a0_38261, b0_38262) + 1.0);
}
Value w4604(const Call& c) { (void)c; const Value hh_38265 = c.fn->held_()[0]; const double H6_38249 = num(c.fn->held_()[1]); const Value a0_38261 = c.fn->held_()[2]; const Value b0_38262 = c.fn->held_()[3]; return Value(f4604(c[0], hh_38265, H6_38249, a0_38261, b0_38262)); }
// function 115284
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38330 = c.fn->held_()[0]; const Value id_38324 = c.fn->held_()[1];  const Value t72956 = listOf(c[0]); Value zr_38337 = element(t72956, 0.0); Value W9_38338 = element(t72956, 1.0); Value high4_38339 = element(t72956, 2.0); Value per_38340 = element(t72956, 3.0); Value t72957 = element(t72956, 4.0); if (t72957.undef()) t72957 = zr_38337; Value z_38341 = t72957; 
Value q2_38342 = Value(array());
{ Box* x_38343 = box(Value((std::ceil(((num(get(c2_38330, NM(128), SITE(45512))) / num(W9_38338)) - 0.5)) * num(W9_38338))));
for (bool t72958 = false;; t72958 = true) { if (t72958) { x_38343 = box(x_38343->v); (void)(x_38343->v = add(x_38343->v, W9_38338));
 } if (!({ Value t72960 = ({ Value t72959 = x_38343->v; add(t72959, Value((num(W9_38338) / 2.0))); }); less(t72960, get(c2_38330, NM(76), SITE(45513)), 2); })) break;
{
Value i_38344 = made(SHAPE(666), {zr_38337, z_38341, W9_38338, Value((-1.0)), element(G.DRAW2_3921, id_38324)});
(void)({ const Value t72961 = q2_38342; ({ const Value t72962[] = {made(SHAPE(667), {({ Value t72963 = x_38343->v; add(t72963, Value((num(W9_38338) / 2.0))); }), z_38341, listed({add(W9_38338, Value(1.0)), high4_38339, per_38340}), Value(function(w4615, "paint", 1, {i_38344, Value(reinterpret_cast<uint64_t>(x_38343), 0), W9_38338}, 2))})}; invoke(t72961, NM(2), SITE(45514), t72962, uint32_t(1)); }); });
}
} }
return q2_38342;
}
// function 118362
Value w4666(const Call& c) { (void)c;     Value q2_38628 = c[0]; 
return Value(less(q2_38628, Value(0.0), 2));
}
// function 118369
Value w4668(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38631 = c.fn->held_()[0]; const double k_38634 = num(c.fn->held_()[1]);  Value e_38636 = c[0]; Value j_38637 = c[1]; 
return ({ const Value t73271[] = {e_38636, element(get(r_38631, NM(253), SITE(45678)), j_38637), Value(k_38634)}; call(G.mix3_256, undefined, t73271, uint32_t(3)); });
}
// round10 119572
Value f4893(Value P15_39936, Value s2_39937, Value k_39938) { Globals& G = *now_; if (missing(k_39938)) k_39938 = Value(1.0); 
Value d_39939 = ({ const Value t75222[] = {s2_39937}; call(G.shell2_4008, undefined, t75222, uint32_t(1)); }); Value h4_39940 = element(element(s2_39937, (num(lengthOf(s2_39937, SITE(46731))) - 1.0)), 1.0); Value y_39941 = element(element(s2_39937, 0.0), 1.0); double w_39942 = num(({ const Value t75223 = global(NM(14), SITE(46732)); ({ Arr* t75224 = array(1); spread(t75224, ({ const Value t75225 = s2_39937; ({ const Value t75226[] = {Value(function(w4894, "", 1, {}, 2))}; invoke(t75225, NM(16), SITE(46733), t75226, uint32_t(1)); }); })); const Value t75224r = invoke(t75223, NM(250), SITE(46734), t75224->a, uint32_t(t75224->n)); keep(t75224); t75224r; }); }));
(void)({ const Value t75227 = P15_39936; ({ const Value t75228[] = {d_39939, y_39941, h4_39940, listed({listed({Value(0.0), G.SH_4011, Value(0.55)}), listed({Value(0.14), G.SH_4011, Value(0.27)}), listed({Value(0.4), G.SH_4011, Value(0.0)})})}; invoke(t75227, NM(265), SITE(46735), t75228, uint32_t(4)); }); });
(void)({ const Value t75229 = P15_39936; ({ const Value t75230[] = {d_39939, y_39941, h4_39940, listed({listed({Value(0.7), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value((0.25 + (0.2 * num(k_39938))))})})}; invoke(t75229, NM(265), SITE(46736), t75230, uint32_t(4)); }); });
double a2_39943 = (0.15 + (0.2 * num(k_39938)));
(void)({ const Value t75231 = P15_39936; ({ const Value t75232[] = {d_39939, Value((-w_39942)), Value(w_39942), listed({listed({Value(0.0), G.SH_4011, Value(a2_39943)}), listed({Value(0.05), G.SH_4011, Value((a2_39943 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_39938)))), G.SH_4011, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_39938)))), G.SH_4011, Value(0.0)}), listed({Value(0.95), G.SH_4011, Value((a2_39943 * 0.45))}), listed({Value(1.0), G.SH_4011, Value(a2_39943)})})}; invoke(t75231, NM(1868), SITE(46737), t75232, uint32_t(4)); }); });
return undefined;
}
// glass2 119579
Value f4895(Value P15_39945, Value d_39946, Value y02_39947, Value y12_39948, Value f3_39949) { Globals& G = *now_; if (missing(f3_39949)) f3_39949 = Value(1.6); 
(void)({ const Value t75233 = P15_39945; ({ const Value t75234[] = {d_39946, Value((2.0 * num(f3_39949))), TX(242), Value(1.0)}; invoke(t75233, NM(203), SITE(46738), t75234, uint32_t(4)); }); });
(void)({ const Value t75235 = P15_39945; ({ const Value t75236[] = {d_39946, y02_39947, y12_39948, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4013})})}; invoke(t75235, NM(265), SITE(46739), t75236, uint32_t(4)); }); });
return undefined;
}
// function 119600
Value w4905(const Call& c) { (void)c;     Value p_39985 = c[0]; 
return element(p_39985, 1.0);
}
// lug 123143
Value f4951(Value P15_40206, double x_40207, double r_40208, double w_40209, Value small11_40210) { Globals& G = *now_; 
(void)({ const Value t76155 = P15_40206; ({ const Value t76156[] = {Value(x_40207), Value(r_40208), Value(w_40209)}; invoke(t76155, NM(582), SITE(47132), t76156, uint32_t(3)); }); });
Value d_40211 = ({ const Value t76157[] = {Value((x_40207 - (w_40209 / 2.0))), Value(0.0), Value((x_40207 + (w_40209 / 2.0))), Value((2.0 * r_40208)), Value((w_40209 * 0.22))}; call(G.bx2_4003, undefined, t76157, uint32_t(5)); });
(void)({ const Value t76158 = P15_40206; ({ const Value t76159[] = {d_40211, TX(2634)}; invoke(t76158, NM(126), SITE(47133), t76159, uint32_t(2)); }); });
double n3_40212 = (truthy(small11_40210) ? 9.0 : 11.0);
{ double i_40213 = 0.0;
for (; (i_40213 < n3_40212); (i_40213 = (i_40213 + 1.0))) {
{
Value y_40214 = ({ const Value t76161[] = {Value(4.0), Value(((2.0 * r_40208) - 8.0)), Value((i_40213 / (n3_40212 - 1.0)))}; call(G.I_4001, undefined, t76161, uint32_t(3)); }); double k_40215 = (std::cos((((num(y_40214) / r_40208) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t76162 = P15_40206; ({ const Value t76163[] = {glue({TX(260), Value(((x_40207 - (w_40209 / 2.0)) + 1.0)), TX(1), ({ const Value t76164[] = {Value((num(y_40214) - (k_40215 * 0.2)))}; call(G.N4_4000, undefined, t76164, uint32_t(1)); }), TX(241), Value((x_40207 - 1.0)), TX(1), ({ const Value t76165[] = {add(y_40214, Value(k_40215))}; call(G.N4_4000, undefined, t76165, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76162, NM(569), SITE(47134), t76163, uint32_t(4)); }); });
(void)({ const Value t76166 = P15_40206; ({ const Value t76167[] = {glue({TX(260), Value(((x_40207 + (w_40209 / 2.0)) - 1.0)), TX(1), ({ const Value t76168[] = {Value(((num(y_40214) - (k_40215 * 0.2)) + 3.0))}; call(G.N4_4000, undefined, t76168, uint32_t(1)); }), TX(241), Value((x_40207 + 1.0)), TX(1), ({ const Value t76169[] = {add(add(y_40214, Value(k_40215)), Value(3.0))}; call(G.N4_4000, undefined, t76169, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76166, NM(569), SITE(47135), t76167, uint32_t(4)); }); });
}
} }
(void)({ const Value t76170 = P15_40206; ({ const Value t76171[] = {d_40211, Value(0.0), Value((2.0 * r_40208)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t76170, NM(1869), SITE(47136), t76171, uint32_t(4)); }); });
return undefined;
}
// monowheel 123977
Value f4959(Value P15_40253, double front6_40254) { Globals& G = *now_; 
double r_40255 = 98.0; Value d_40256 = ({ const Value t76287[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_40255)), Value(7.5)}; call(G.bx2_4003, undefined, t76287, uint32_t(5)); });
Value b_40257 = ({ const Value t76288[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_4002, undefined, t76288, uint32_t(6)); });
if (!truthy(get(get(P15_40253, NM(142), SITE(47177)), NM(583), SITE(47178)))) {
{
Value c2_40258 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t76289 = P15_40253; ({ const Value t76290[] = {TX(2647), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t76289, NM(569), SITE(47179), t76290, uint32_t(4)); }); });
(void)({ const Value t76291 = P15_40253; ({ const Value t76292[] = {({ const Value t76293[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx2_4003, undefined, t76293, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t76291, NM(126), SITE(47180), t76292, uint32_t(2)); }); });
(void)({ const Value t76294 = P15_40253; ({ const Value t76295[] = {({ const Value t76296[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_4002, undefined, t76296, uint32_t(4)); }), c2_40258}; invoke(t76294, NM(126), SITE(47181), t76295, uint32_t(2)); }); });
(void)({ const Value t76297 = P15_40253; ({ const Value t76298[] = {TX(2648), Value(8.0), c2_40258, Value(1.0)}; invoke(t76297, NM(569), SITE(47182), t76298, uint32_t(4)); }); });
(void)({ const Value t76299 = P15_40253; ({ const Value t76300[] = {({ const Value t76301[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov2_4004, undefined, t76301, uint32_t(3)); }), TX(2594)}; invoke(t76299, NM(126), SITE(47183), t76300, uint32_t(2)); }); });
}
}
(void)({ const Value t76302 = P15_40253; ({ const Value t76303[] = {b_40257, TX(1544)}; invoke(t76302, NM(201), SITE(47184), t76303, uint32_t(2)); }); });
(void)({ const Value t76304 = P15_40253; ({ const Value t76305[] = {b_40257, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4011, Value(0.45)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t76304, NM(265), SITE(47185), t76305, uint32_t(4)); }); });
(void)({ const Value t76306 = P15_40253; ({ const Value t76307[] = {b_40257, Value(0.6), TX(2589), Value(0.7)}; invoke(t76306, NM(203), SITE(47186), t76307, uint32_t(4)); }); });
if (!truthy(get(get(P15_40253, NM(142), SITE(47187)), NM(583), SITE(47188)))) {
{
(void)({ const Value t76308 = P15_40253; ({ const Value t76309[] = {({ const Value t76310[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4004, undefined, t76310, uint32_t(4)); }), TX(2645)}; invoke(t76308, NM(201), SITE(47189), t76309, uint32_t(2)); }); });
if (truthy(front6_40254)) {
(void)({ const Value t76311 = P15_40253; ({ const Value t76312[] = {({ const Value t76313[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov2_4004, undefined, t76313, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t76311, NM(201), SITE(47190), t76312, uint32_t(2)); }); });
}
(void)({ const Value t76314 = P15_40253; ({ const Value t76315[] = {({ const Value t76316[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4004, undefined, t76316, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t76314, NM(265), SITE(47191), t76315, uint32_t(4)); }); });
(void)({ const Value t76317 = P15_40253; ({ const Value t76318[] = {({ const Value t76319[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4004, undefined, t76319, uint32_t(4)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t76317, NM(203), SITE(47192), t76318, uint32_t(4)); }); });
}
}
(void)({ const Value t76320 = P15_40253; ({ const Value t76321[] = {d_40256, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t76320, NM(201), SITE(47193), t76321, uint32_t(2)); }); });
(void)({ const Value t76322 = P15_40253; ({ const Value t76323[] = {d_40256, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(263), Value(0.1)}), listed({Value(0.7), TX(263), Value(0.02)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t76322, NM(1868), SITE(47194), t76323, uint32_t(4)); }); });
{ double y_40259 = 8.0;
for (; (y_40259 < 192.0); (void)(y_40259 = (y_40259 + 9.0))) {
(void)({ const Value t76325 = P15_40253; ({ const Value t76326[] = {glue({TX(2649), Value(y_40259), TX(2614), Value((y_40259 + 4.0)), TX(2650), Value(y_40259)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t76325, NM(203), SITE(47195), t76326, uint32_t(4)); }); });
} }
(void)({ const Value t76327 = P15_40253; ({ const Value t76328[] = {d_40256, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76327, NM(265), SITE(47196), t76328, uint32_t(4)); }); });
(void)({ const Value t76329 = P15_40253; ({ const Value t76330[] = {d_40256, Value(0.7), TX(242), Value(0.8)}; invoke(t76329, NM(203), SITE(47197), t76330, uint32_t(4)); }); });
(void)({ const Value t76331 = P15_40253; ({ const Value t76332[] = {({ const Value t76333[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx2_4003, undefined, t76333, uint32_t(5)); }), TX(242)}; invoke(t76331, NM(126), SITE(47198), t76332, uint32_t(2)); }); });
if (truthy(front6_40254)) {
(void)({ const Value t76334 = P15_40253; ({ const Value t76335[] = {TX(212), ({ const Value t76336[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4003, undefined, t76336, uint32_t(5)); })}; invoke(t76334, NM(286), SITE(47199), t76335, uint32_t(2)); }); });
} else {
(void)({ const Value t76337 = P15_40253; ({ const Value t76338[] = {TX(47), ({ const Value t76339[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4003, undefined, t76339, uint32_t(5)); })}; invoke(t76337, NM(286), SITE(47200), t76338, uint32_t(2)); }); });
}
(void)({ const Value t76340 = P15_40253; ({ const Value t76341[] = {TX(1946), ({ const Value t76342[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx2_4003, undefined, t76342, uint32_t(5)); })}; invoke(t76340, NM(286), SITE(47201), t76341, uint32_t(2)); }); });
return undefined;
}
// run9 124557
Value f4966(double i_40280, Value side7_40281, Value shut3_40271, Value p_40270, Value n3_40272) { 
Value a2_40282 = f4964((i_40280 - 1.0), shut3_40271, p_40270, n3_40272); Value b_40283 = f4964(i_40280, shut3_40271, p_40270, n3_40272); Value c2_40284 = f4964((i_40280 + 1.0), shut3_40271, p_40270, n3_40272);
if (truthy(({ const Value t76401 = ({ const Value t76400 = get(b_40283, NM(1340), SITE(47237)); truthy(t76400) ? t76400 : Value(!truthy(a2_40282)); }); truthy(t76401) ? t76401 : Value(!truthy(c2_40284)); }))) {
return null;
}
double u_40285 = f4965(a2_40282, b_40283); double v_40286 = f4965(b_40283, c2_40284); double x_40287 = (({ Value t76402 = get(c2_40284, NM(7), SITE(47238)); (num(t76402) - num(get(a2_40282, NM(7), SITE(47239)))); }) / (u_40285 + v_40286)); double y_40288 = (({ Value t76403 = get(c2_40284, NM(8), SITE(47240)); (num(t76403) - num(get(a2_40282, NM(8), SITE(47241)))); }) / (u_40285 + v_40286));
return listed({Value(x_40287), Value(y_40288)});
}
// function 148135
Value w5099(const Call& c) { (void)c;   const Value k_41319 = c.fn->held_()[0];  Value a2_41320 = c[0]; Value b_41321 = c[1]; 
return Value(({ const double t78449 = ({ Value t78447 = element(a2_41320, k_41319); (num(t78447) - num(element(b_41321, k_41319))); }); truthy(t78449) ? t78449 : ({ Value t78448 = get(a2_41320, NM(1916), SITE(48613)); (num(t78448) - num(get(b_41321, NM(1916), SITE(48614)))); }); }));
}
// function 159489
Value w5309(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42161 = c.fn->held_()[0]; const Value x_42160 = c.fn->held_()[1];  Value k2_42163 = c[0]; 
Value c2_42164 = element(G.SCENES_5008, k2_42163);
return ({ const bool t80218 = ((truthy(p_42161) ? ({ Value t80210 = element(p_42161, k2_42163); less(t80210, get(x_42160, NM(145), SITE(50235)), 2); }) : (({ Value t80211 = get(c2_42164, NM(145), SITE(50236)); less(t80211, get(x_42160, NM(145), SITE(50237)), 2); }) && ({ Value t80213 = get(x_42160, NM(145), SITE(50238)); less(t80213, ({ const Value t80212 = get(c2_42164, NM(907), SITE(50239)); truthy(t80212) ? t80212 : get(c2_42164, NM(145), SITE(50240)); }), 2); }))) && ({ Value t80214 = element(get(x_42160, NM(247), SITE(50241)), k2_42163); equal(t80214, ({ 0.0; undefined; })); })); !t80218 ? Value(t80218) : ({ const bool t80217 = !truthy(get(c2_42164, NM(321), SITE(50242))); t80217 ? Value(t80217) : ({ const Value t80215 = c2_42164; ({ const Value t80216[] = {x_42160}; invoke(t80215, NM(321), SITE(50243), t80216, uint32_t(1)); }); }); }); });
}
// out8 160302
Value f5374(Value s2_42372, Value id_42373, Value trip4_42374) { Globals& G = *now_; 
Value j_42375 = (!looseEqual(get(trip4_42374, NM(1992), SITE(50733)), null) ? ({ const Value t80829 = get(s2_42372, NM(438), SITE(50731)); ({ const Value t80830[] = {Value(function(w5375, "", 1, {trip4_42374}, 2))}; invoke(t80829, NM(380), SITE(50732), t80830, uint32_t(1)); }); }) : null); bool theirs_42376 = equal(({ Value t80832; t80832 = ({ const Value t80833 = j_42375; if (t80833.none()) goto L80831; get(t80833, NM(163), SITE(50734)); }); L80831: t80832; }), TX(2609)); Value c2_42377 = (theirs_42376 ? get(j_42375, NM(970), SITE(50735)) : ({ const Value t80834[] = {s2_42372, id_42373}; call(G.own8_5143, undefined, t80834, uint32_t(2)); })); double far7_42378 = Jmax(0.0, ({ const double t80835 = num(get(trip4_42374, NM(1535), SITE(50736))); truthy(t80835) ? t80835 : 0.0; }));
(void)({ const Value t80836[] = {({ const Value t80839 = c2_42377; !truthy(t80839) ? t80839 : ({ const bool t80838 = theirs_42376; t80838 ? Value(t80838) : ({ const Value t80837[] = {s2_42372, c2_42377}; call(G.ready6_5140, undefined, t80837, uint32_t(2)); }); }); }), TX(3175)}; call(G.need2_5215, undefined, t80836, uint32_t(2)); });
Value did_42379 = ({ const Value t80842 = ({ const Value t80840 = G.ROADDO_5169; ({ const Value t80841[] = {Value(function(w5376, "", 1, {}, 2))}; invoke(t80840, NM(16), SITE(50737), t80841, uint32_t(1)); }); }); ({ const Value t80843[] = {Value(function(w5377, "", 1, {trip4_42374}, 2))}; invoke(t80842, NM(53), SITE(50738), t80843, uint32_t(1)); }); }); Value at15_42380 = ({ const Value t80848 = get(trip4_42374, NM(1483), SITE(50739)); !truthy(t80848) ? t80848 : ({ Value t80845; t80845 = ({ const Value t80847 = ({ Value t80846 = G.LAND2_5173; element(t80846, get(trip4_42374, NM(1483), SITE(50740))); }); if (t80847.none()) goto L80844; get(t80847, NM(1483), SITE(50741)); }); L80844: t80845; }); }); Value land2_42381 = ({ const Value t80849[] = {(truthy(at15_42380) ? get(trip4_42374, NM(1483), SITE(50742)) : get(trip4_42374, NM(79), SITE(50743)))}; call(G.landOf3_5175, undefined, t80849, uint32_t(1)); }); Value price2_42382 = ({ const Value t80850[] = {s2_42372, land2_42381}; call(G.fuelPrice_5176, undefined, t80850, uint32_t(2)); }); bool there2_42383 = (!!truthy(at15_42380) && (far7_42378 >= 6.0)); Value done2_42384 = ({ const Value t80851 = j_42375; !truthy(t80851) ? t80851 : Value(less(Value(far7_42378), get(j_42375, NM(1535), SITE(50744)), 3)); }); bool short2_42385 = (far7_42378 < 2.0); Value feel0_42386 = ({ const Value t80852 = get(c2_42377, NM(2049), SITE(50745)); truthy(t80852) ? t80852 : Value(0.0); }); Value start3_42387 = f5466(s2_42372, c2_42377); double w0_42388 = f5337(c2_42377); Value odo0_42389 = ({ const Value t80853 = get(c2_42377, NM(2009), SITE(50746)); truthy(t80853) ? t80853 : Value(0.0); });
if (!short2_42385) {
{
(void)({ const Value t80854[] = {Value(less(get(s2_42372, NM(2034), SITE(50747)), Value(0.0), 1)), TX(3008)}; call(G.need2_5215, undefined, t80854, uint32_t(2)); });
(void)({ const Value t80855[] = {s2_42372}; call(G.evening_5217, undefined, t80855, uint32_t(1)); });
}
}
double pump_42390 = (Jmax(0.0, ({ const double t80856 = num(get(trip4_42374, NM(2145), SITE(50748))); truthy(t80856) ? t80856 : 0.0; })) * num(price2_42382)); double rate_42391 = (num(({ const Value t80857[] = {(((far7_42378 > 1.0) && less(get(trip4_42374, NM(2146), SITE(50751)), Value(0.0), 1)) ? Value(((num(get(trip4_42374, NM(2146), SITE(50749))) / far7_42378) * 100.0)) : ({ const Value t80858[] = {get(c2_42377, NM(140), SITE(50750))}; call(G.thirst2_5177, undefined, t80858, uint32_t(1)); })), Value((0.8 * num(({ const Value t80859[] = {get(c2_42377, NM(140), SITE(50752))}; call(G.thirst2_5177, undefined, t80859, uint32_t(1)); })))), Value((1.5 * num(({ const Value t80860[] = {get(c2_42377, NM(140), SITE(50753))}; call(G.thirst2_5177, undefined, t80860, uint32_t(1)); }))))}; call(G.clamp31_5024, undefined, t80857, uint32_t(3)); })) / 100.0);
Value way3_42392 = (short2_42385 ? Value(far7_42378) : (there2_42383 ? Value((num(get(at15_42380, NM(1535), SITE(50754))) * 2.0)) : (truthy(done2_42384) ? get(j_42375, NM(2136), SITE(50755)) : ({ const Value t80861[] = {Value(far7_42378)}; call(G.wayOf_5180, undefined, t80861, uint32_t(1)); })))); double rest5_42393 = Jmax(0.0, (num(way3_42392) - far7_42378)); double bill_42394 = 0.0;
if (!truthy(({ const bool t80862 = theirs_42376; !t80862 ? Value(t80862) : done2_42384; }))) {
{
double room8_42408 = Jmax(0.0, (num(get(s2_42372, NM(1963), SITE(50756))) - pump_42390)); double cost_42409 = ((rest5_42393 * rate_42391) * num(price2_42382));
if ((cost_42409 > room8_42408)) {
(void)(rest5_42393 = std::floor((room8_42408 / (rate_42391 * num(price2_42382)))));
}
(void)(way3_42392 = Value((far7_42378 + rest5_42393)));
(void)(bill_42394 = Jround((pump_42390 + ((rest5_42393 * rate_42391) * num(price2_42382)))));
if (truthy(bill_42394)) {
(void)f5333(s2_42372, Value((-bill_42394)), TX(41));
}
}
}
if ((!looseEqual(get(trip4_42374, NM(547), SITE(50757)), null) && !theirs_42376)) {
(void)({ const double t80864 = Jmax(0.0, num(({ const Value t80863[] = {Value(num(get(trip4_42374, NM(547), SITE(50758))))}; call(G.r2_5025, undefined, t80863, uint32_t(1)); }))); set(c2_42377, NM(467), Value(t80864), SITE(50759)); t80864; });
}
double k_42396 = ({ double t80867 = ({ Value t80865 = way3_42392; (num(t80865) / G.EVENINGKM_5178); }); (t80867 * num(({ Value t80866 = G.LEVELWEAR_5079; element(t80866, get(s2_42372, NM(448), SITE(50760))); }))); });
(void)f5379(TX(1213), ({ double t80874 = ({ double t80872 = ({ double t80870 = ((0.16 * k_42396) * num(({ const Value t80868[] = {c2_42377, TX(2834)}; call(G.wearOf_5111, undefined, t80868, uint32_t(2)); }))); (t80870 * num(({ const Value t80869[] = {c2_42377}; call(G.mixWear_5124, undefined, t80869, uint32_t(1)); }))); }); (t80872 * num(({ const Value t80871 = get(c2_42377, NM(1997), SITE(50761)); truthy(t80871) ? t80871 : Value(1.0); }))); }); (t80874 * num(({ const Value t80873[] = {c2_42377}; call(G.spare3_5164, undefined, t80873, uint32_t(1)); }))); }), c2_42377);
(void)f5379(TX(2811), ({ double t80877 = ((0.12 * k_42396) * num(({ const Value t80875[] = {c2_42377, TX(60)}; call(G.wearOf_5111, undefined, t80875, uint32_t(2)); }))); (t80877 * num(({ const Value t80876[] = {c2_42377}; call(G.spare3_5164, undefined, t80876, uint32_t(1)); }))); }), c2_42377);
(void)f5379(TX(2812), (0.2 * k_42396), c2_42377);
if (truthy(get(({ Value t80878 = G.CARS4_5039; element(t80878, get(c2_42377, NM(140), SITE(50762))); }), NM(1995), SITE(50763)))) {
(void)f5379(TX(2810), (0.15 * k_42396), c2_42377);
}
(void)({ const double t80880 = Jmax(0.0, ({ Value t80879 = get(c2_42377, NM(1914), SITE(50764)); (num(t80879) - f5378(TX(1213), get(trip4_42374, NM(1914), SITE(50765)), start3_42387)); })); set(c2_42377, NM(1914), Value(t80880), SITE(50766)); t80880; });
(void)({ const double t80882 = Jmax(0.0, ({ Value t80881 = get(c2_42377, NM(1921), SITE(50767)); (num(t80881) - f5378(TX(2811), get(trip4_42374, NM(1921), SITE(50768)), start3_42387)); })); set(c2_42377, NM(1921), Value(t80882), SITE(50769)); t80882; });
if (truthy(({ const Value t80884 = get(trip4_42374, NM(1998), SITE(50770)); !truthy(t80884) ? t80884 : get(({ Value t80883 = G.CARS4_5039; element(t80883, get(c2_42377, NM(140), SITE(50771))); }), NM(1995), SITE(50772)); }))) {
(void)({ const double t80885 = 0.0; set(c2_42377, NM(1998), Value(t80885), SITE(50773)); t80885; });
}
(void)({ Value t80892 = get(c2_42377, NM(1755), SITE(50782)); ({ const double t80891 = (truthy(get(trip4_42374, NM(2147), SITE(50781))) ? 0.0 : ({ double t80890 = Jmin(num(get(get(c2_42377, NM(1755), SITE(50774)), NM(12), SITE(50775))), 1.0); Jmax(t80890, ({ double t80889 = ({ Value t80888 = get(get(c2_42377, NM(1755), SITE(50776)), NM(12), SITE(50777)); (num(t80888) - (({ Value t80887 = way3_42392; (num(t80887) / num(({ Value t80886 = G.TYREKM_5181; element(t80886, get(get(c2_42377, NM(1755), SITE(50778)), NM(57), SITE(50779))); }))); }) * 100.0)); }); (t80889 - (f5378(TX(3176), get(trip4_42374, NM(1755), SITE(50780)), start3_42387) * 0.5)); })); })); set(t80892, NM(12), Value(t80891), SITE(50783)); t80891; }); });
if (!looseEqual(get(c2_42377, NM(2009), SITE(50784)), null)) {
(void)({ const double t80894 = Jround(num(({ Value t80893 = get(c2_42377, NM(2009), SITE(50785)); add(t80893, way3_42392); }))); set(c2_42377, NM(2009), Value(t80894), SITE(50786)); t80894; });
}
Value fell_42398 = (truthy(({ const Value t80898 = ({ const bool t80897 = !theirs_42376; !t80897 ? Value(t80897) : get(c2_42377, NM(2006), SITE(50788)); }); !truthy(t80898) ? t80898 : Value((((far7_42378 > 0.05) || less(get(c2_42377, NM(1914), SITE(50789)), Value(0.0), 2)) || less(get(c2_42377, NM(1921), SITE(50790)), Value(0.0), 2))); })) ? ({ const Value t80895 = G.W8_5294; ({ const Value t80896[] = {s2_42372, c2_42377, TX(2870)}; invoke(t80895, NM(1981), SITE(50787), t80896, uint32_t(3)); }); }) : TX(2)); Value broke_42399 = (truthy(fell_42398) ? ({ const Value t80901 = get(({ Value t80899 = G.DOOMED_122; element(t80899, get(c2_42377, NM(2006), SITE(50791))); }), NM(1849), SITE(50792)); truthy(t80901) ? t80901 : get(({ Value t80900 = G.DOOMED_122; element(t80900, get(c2_42377, NM(2006), SITE(50793))); }), NM(532), SITE(50794)); }) : (less(get(c2_42377, NM(1914), SITE(50796)), Value(0.0), 2) ? TX(1213) : (less(get(c2_42377, NM(1921), SITE(50795)), Value(0.0), 2) ? TX(2811) : TX(2)))); Value lines5_42400 = Value(array()); double q2_42401 = (1.0 - std::exp(((-far7_42378) / 5.0)));
if (!short2_42385) {
{
(void)({ const Value t80902[] = {c2_42377, Value((((0.16 * q2_42401) * (0.4 + (0.1 * num(lengthOf(did_42379, SITE(50797)))))) * (there2_42383 ? 1.5 : 1.0)))}; call(G.learn_5161, undefined, t80902, uint32_t(2)); });
if (!theirs_42376) {
(void)f5354(s2_42372, c2_42377, ({ double t80903 = (1.5 * num(way3_42392)); (t80903 / G.EVENINGKM_5178); }));
}
}
}
if ((less(get(c2_42377, NM(1535), SITE(50798)), Value(800.0), 0) && !short2_42385)) {
{
double hard_42414 = ({ const double t80904 = num(get(trip4_42374, NM(1340), SITE(50799))); truthy(t80904) ? t80904 : 0.0; });
(void)({ const Value t80905 = c2_42377; const Value t80907 = get(t80905, NM(1535), SITE(50800)); const Value t80908 = add(t80907, Value(({ Value t80910 = way3_42392; (num(t80910) * num(({ const Value t80909[] = {Value((1.0 - (hard_42414 * 1.5)))}; call(G.clamp31_5024, undefined, t80909, uint32_t(1)); }))); }))); set(t80905, NM(1535), t80908, SITE(50801)); t80908; });
if ((hard_42414 > 0.5)) {
{
(void)({ const double t80911 = Jmax(5.0, (num(get(c2_42377, NM(1914), SITE(50802))) - 6.0)); set(c2_42377, NM(1914), Value(t80911), SITE(50803)); t80911; });
(void)({ const Value t80912 = lines5_42400; ({ const Value t80913[] = {TX(3177)}; invoke(t80912, NM(2), SITE(50804), t80913, uint32_t(1)); }); });
}
} else {
if (((hard_42414 < 0.12) && less(lengthOf(did_42379, SITE(50805)), Value(2.0), 1))) {
(void)({ const Value t80915 = add(({ const Value t80914 = get(c2_42377, NM(895), SITE(50806)); truthy(t80914) ? t80914 : Value(0.0); }), Value(1.0)); set(c2_42377, NM(895), t80915, SITE(50807)); t80915; });
}
}
if (less(get(c2_42377, NM(1535), SITE(50808)), Value(800.0), 3)) {
{
(void)({ const double t80916 = 9999.0; set(c2_42377, NM(1535), Value(t80916), SITE(50809)); t80916; });
if (less(get(c2_42377, NM(895), SITE(50810)), Value(1.0), 1)) {
{
(void)({ const double t80918 = Jmin(num(({ const Value t80917 = get(c2_42377, NM(1997), SITE(50811)); truthy(t80917) ? t80917 : Value(1.0); })), 0.9); set(c2_42377, NM(1997), Value(t80918), SITE(50812)); t80918; });
(void)({ const Value t80919 = lines5_42400; ({ const Value t80920[] = {TX(3178)}; invoke(t80919, NM(2), SITE(50813), t80920, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80921 = lines5_42400; ({ const Value t80922[] = {TX(3179)}; invoke(t80921, NM(2), SITE(50814), t80922, uint32_t(1)); }); });
}
(void)({ const double t80923 = 0.0; set(c2_42377, NM(895), Value(t80923), SITE(50815)); t80923; });
}
} else {
(void)({ const Value t80924 = lines5_42400; ({ const Value t80925[] = {glue({Value(Jround((800.0 - num(get(c2_42377, NM(1535), SITE(50816)))))), TX(3180)})}; invoke(t80924, NM(2), SITE(50817), t80925, uint32_t(1)); }); });
}
}
}
Value news_42402 = Value(array());
if ((!theirs_42376 && !short2_42385)) {
for (Walk t80926(get(c2_42377, NM(1989), SITE(50818))); t80926.next();) { Value x_42415 = t80926.now();
{
if (truthy(({ const Value t80928 = get(x_42415, NM(1953), SITE(50819)); truthy(t80928) ? t80928 : Value(!truthy(({ const Value t80927[] = {c2_42377, x_42415}; call(G.plain10_5170, undefined, t80927, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_42416 = ({ const Value t80930 = get(({ Value t80929 = G.FAULTS_5061; element(t80929, get(x_42415, NM(201), SITE(50820))); }), NM(947), SITE(50821)); ({ const Value t80931[] = {Value(function(w5380, "", 1, {did_42379}, 2))}; invoke(t80930, NM(56), SITE(50822), t80931, uint32_t(1)); }); }); Value was_42417 = get(x_42415, NM(1973), SITE(50823));
if (truthy(shown3_42416)) {
{
(void)({ const bool t80932 = true; set(x_42415, NM(1973), Value(t80932), SITE(50824)); t80932; });
(void)({ const Value t80936 = ({ const Value t80933[] = {({ Value t80935 = ({ const Value t80934 = get(x_42415, NM(145), SITE(50825)); truthy(t80934) ? t80934 : Value(0.0); }); add(t80935, Value((less(get(c2_42377, NM(2049), SITE(50827)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_42377, NM(2049), SITE(50826)))) / 100.0)) * Jmin(1.0, (q2_42401 * 1.3)))))); })}; call(G.r2_5025, undefined, t80933, uint32_t(1)); }); set(x_42415, NM(145), t80936, SITE(50828)); t80936; });
if (less(get(x_42415, NM(145), SITE(50829)), Value(1.0), 3)) {
{
(void)({ const bool t80937 = true; set(x_42415, NM(1953), Value(t80937), SITE(50830)); t80937; });
(void)({ const Value t80938 = news_42402; ({ const Value t80939[] = {made(SHAPE(813), {({ const Value t80940[] = {s2_42372, c2_42377, x_42415}; call(G.spell2_5172, undefined, t80940, uint32_t(3)); }), Value(1.0)})}; invoke(t80938, NM(2), SITE(50831), t80939, uint32_t(1)); }); });
}
} else {
if (!truthy(was_42417)) {
(void)({ const Value t80941 = news_42402; ({ const Value t80942[] = {made(SHAPE(814), {get(({ const Value t80943[] = {get(x_42415, NM(201), SITE(50832)), get(c2_42377, NM(140), SITE(50833))}; call(G.faultOf_5071, undefined, t80943, uint32_t(2)); }), NM(159), SITE(50834))})}; invoke(t80941, NM(2), SITE(50835), t80942, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_42417) && !truthy(get(x_42415, NM(2149), SITE(50836)))) && less(get(c2_42377, NM(2049), SITE(50837)), Value(20.0), 3))) {
{
(void)({ const bool t80944 = true; set(x_42415, NM(2149), Value(t80944), SITE(50838)); t80944; });
(void)({ const Value t80945 = news_42402; ({ const Value t80946[] = {made(SHAPE(814), {get(({ const Value t80947[] = {get(x_42415, NM(201), SITE(50839)), get(c2_42377, NM(140), SITE(50840))}; call(G.faultOf_5071, undefined, t80947, uint32_t(2)); }), NM(2150), SITE(50841))})}; invoke(t80945, NM(2), SITE(50842), t80946, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t80952 = ({ const bool t80950 = ((((!theirs_42376 && !truthy(broke_42399)) && less(get(c2_42377, NM(1535), SITE(50843)), Value(800.0), 3)) && less(get(c2_42377, NM(2049), SITE(50844)), Value(20.0), 3)) && (far7_42378 >= 5.0)); !t80950 ? Value(t80950) : ({ const Value t80948 = did_42379; ({ const Value t80949[] = {TX(3181)}; invoke(t80948, NM(305), SITE(50845), t80949, uint32_t(1)); }); }); }); !truthy(t80952) ? t80952 : Value(less(({ const Value t80951 = get(c2_42377, NM(1097), SITE(50846)); truthy(t80951) ? t80951 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t80954 = add(({ const Value t80953 = get(c2_42377, NM(1097), SITE(50847)); truthy(t80953) ? t80953 : Value(0.0); }), Value(1.0)); set(c2_42377, NM(1097), t80954, SITE(50848)); t80954; });
(void)({ const Value t80955 = lines5_42400; ({ const Value t80956[] = {glue({TX(3182), ({ const Value t80957[] = {Value(({ Value t80959 = element(get(({ Value t80958 = G.T4_5044; element(t80958, get(c2_42377, NM(140), SITE(50849))); }), NM(1935), SITE(50850)), 2.0); (num(t80959) * G.TRIM2_5163); })), Value(2.0)}; call(G.sec5_5030, undefined, t80957, uint32_t(2)); }), TX(2767), (less(get(c2_42377, NM(1097), SITE(50851)), Value(2.0), 1) ? TX(3183) : TX(2884))})}; invoke(t80955, NM(2), SITE(50852), t80956, uint32_t(1)); }); });
}
}
Value deed_42403 = null;
if ((there2_42383 && !truthy(broke_42399))) {
{
(void)({ Value t80962 = get(s2_42372, NM(2003), SITE(50855)); ({ const Value t80961 = made(SHAPE(815), {({ const Value t80960[] = {s2_42372}; call(G.stamp2_5142, undefined, t80960, uint32_t(1)); }), get(trip4_42374, NM(1483), SITE(50853)), get(c2_42377, NM(50), SITE(50854))}); set(t80962, NM(2151), t80961, SITE(50856)); t80961; }); });
(void)(deed_42403 = made(SHAPE(816), {Value(true), glue({TX(3184), get(at15_42380, NM(65), SITE(50857)), TX(3185)})}));
(void)({ const Value t80963[] = {s2_42372, glue({({ const Value t80964[] = {get(c2_42377, NM(140), SITE(50858)), TX(3186), TX(3187)}; call(G.by2_5056, undefined, t80964, uint32_t(3)); }), TX(231), ({ const Value t80965[] = {get(c2_42377, NM(140), SITE(50859))}; call(G.the_5049, undefined, t80965, uint32_t(1)); }), TX(2912), get(at15_42380, NM(65), SITE(50860)), TX(2764), get(at15_42380, NM(1535), SITE(50861)), TX(3188), (equal(get(({ Value t80966 = G.CARS4_5039; element(t80966, get(c2_42377, NM(140), SITE(50862))); }), NM(57), SITE(50863)), TX(1327)) ? TX(3189) : TX(942)), TX(3190)})}; call(G.note_5105, undefined, t80963, uint32_t(2)); });
}
} else {
if (truthy(at15_42380)) {
(void)(deed_42403 = made(SHAPE(816), {Value(false), TX(3191)}));
}
}
if (truthy(j_42375)) {
{
(void)({ const Value t80969 = ({ const Value t80967 = get(s2_42372, NM(438), SITE(50864)); ({ const Value t80968[] = {Value(function(w5381, "", 1, {j_42375}, 2))}; invoke(t80967, NM(53), SITE(50865), t80968, uint32_t(1)); }); }); set(s2_42372, NM(438), t80969, SITE(50866)); t80969; });
if (truthy(({ const Value t80970 = done2_42384; !truthy(t80970) ? t80970 : Value(!truthy(broke_42399)); }))) {
{
double hurt_42420 = f5378(TX(1213), get(trip4_42374, NM(1914), SITE(50867)), start3_42387); double lost2_42421 = ((theirs_42376 && (hurt_42420 > 5.0)) ? Jround(({ Value t80972 = get(c2_42377, NM(2104), SITE(50868)); Jmin(num(t80972), (((hurt_42420 / 100.0) * num(get(({ Value t80971 = G.CARS4_5039; element(t80971, get(c2_42377, NM(140), SITE(50869))); }), NM(1993), SITE(50870)))) * 0.5)); })) : 0.0);
(void)f5333(s2_42372, get(j_42375, NM(901), SITE(50871)), TX(3192));
(void)({ const Value t80973[] = {s2_42372, Value(0.6)}; call(G.known2_5109, undefined, t80973, uint32_t(2)); });
(void)({ const Value t80975 = add(({ const Value t80974 = get(s2_42372, NM(2152), SITE(50872)); truthy(t80974) ? t80974 : Value(0.0); }), Value(1.0)); set(s2_42372, NM(2152), t80975, SITE(50873)); t80975; });
if (equal(get(s2_42372, NM(2152), SITE(50874)), Value(1.0))) {
(void)({ const Value t80976 = lines5_42400; ({ const Value t80977[] = {TX(3193)}; invoke(t80976, NM(2), SITE(50875), t80977, uint32_t(1)); }); });
}
if (equal(get(s2_42372, NM(2152), SITE(50876)), Value(4.0))) {
(void)({ const Value t80978 = lines5_42400; ({ const Value t80979[] = {TX(3194)}; invoke(t80978, NM(2), SITE(50877), t80979, uint32_t(1)); }); });
}
if ((lost2_42421 > 20.0)) {
{
(void)f5333(s2_42372, Value((-lost2_42421)), TX(3195));
(void)({ const Value t80980 = lines5_42400; ({ const Value t80981[] = {glue({TX(3196), ({ const Value t80982[] = {Value(lost2_42421)}; call(G.money_5028, undefined, t80982, uint32_t(1)); }), TX(2884)})}; invoke(t80980, NM(2), SITE(50878), t80981, uint32_t(1)); }); });
}
}
if (truthy(get(j_42375, NM(1821), SITE(50879)))) {
{
Value m3_42422 = ({ Value t80983 = get(s2_42372, NM(2027), SITE(50880)); element(t80983, get(j_42375, NM(1821), SITE(50881))); });
(void)({ const double t80984 = Jmax(0.0, (num(get(m3_42422, NM(2118), SITE(50882))) - 1.0)); set(m3_42422, NM(2118), Value(t80984), SITE(50883)); t80984; });
if (truthy(({ const Value t80985[] = {s2_42372, Value(0.25)}; call(G.hit_5035, undefined, t80985, uint32_t(2)); }))) {
{
(void)({ const bool t80986 = true; set(m3_42422, NM(2121), Value(t80986), SITE(50884)); t80986; });
(void)({ const Value t80987 = lines5_42400; ({ const Value t80988[] = {glue({get(({ Value t80989 = G.RIVALS_5092; element(t80989, get(j_42375, NM(1821), SITE(50885))); }), NM(145), SITE(50886)), TX(3197)})}; invoke(t80987, NM(2), SITE(50887), t80988, uint32_t(1)); }); });
}
}
}
}
(void)(deed_42403 = made(SHAPE(816), {Value(true), glue({TX(3198), ({ const Value t80990[] = {get(j_42375, NM(901), SITE(50888))}; call(G.money_5028, undefined, t80990, uint32_t(1)); }), TX(2884)})}));
(void)({ const Value t80991[] = {s2_42372, (theirs_42376 ? ({ const Value t80992[] = {s2_42372, TX(3199), listed({glue({TX(3200), ({ const Value t80993[] = {get(c2_42377, NM(140), SITE(50889))}; call(G.a_5057, undefined, t80993, uint32_t(1)); }), TX(3201), ({ const Value t80994[] = {get(j_42375, NM(901), SITE(50890))}; call(G.money_5028, undefined, t80994, uint32_t(1)); }), TX(3202)}), glue({get(j_42375, NM(949), SITE(50891)), TX(3203), ({ const Value t80995[] = {get(c2_42377, NM(140), SITE(50892))}; call(G.a_5057, undefined, t80995, uint32_t(1)); }), TX(3204), get(j_42375, NM(2136), SITE(50893)), TX(3205), ({ const Value t80996[] = {get(j_42375, NM(901), SITE(50894))}; call(G.money_5028, undefined, t80996, uint32_t(1)); }), TX(3206)}), glue({TX(3207), ({ const Value t80997[] = {get(c2_42377, NM(140), SITE(50895))}; call(G.a_5057, undefined, t80997, uint32_t(1)); }), TX(3208), ({ const Value t80998[] = {get(j_42375, NM(901), SITE(50896))}; call(G.money_5028, undefined, t80998, uint32_t(1)); }), TX(3209)})})}; call(G.say3_5037, undefined, t80992, uint32_t(3)); }) : ({ const Value t80999[] = {s2_42372, TX(3210), listed({glue({TX(3211), get(j_42375, NM(115), SITE(50897)), TX(3204), get(({ Value t81000 = G.RIVALS_5092; element(t81000, get(j_42375, NM(1821), SITE(50898))); }), NM(145), SITE(50899)), TX(2845), ({ const Value t81001[] = {get(j_42375, NM(901), SITE(50900))}; call(G.money_5028, undefined, t81001, uint32_t(1)); }), TX(3212)}), glue({({ const Value t81002[] = {get(j_42375, NM(115), SITE(50901))}; call(G.cap3_5102, undefined, t81002, uint32_t(1)); }), TX(231), ({ const Value t81005 = ({ Value t81004 = made(SHAPE(817), {TX(3213), TX(3214)}); element(t81004, ({ const Value t81003[] = {get(c2_42377, NM(140), SITE(50902))}; call(G.kindOf7_5052, undefined, t81003, uint32_t(1)); })); }); truthy(t81005) ? t81005 : TX(3215); }), TX(2764), get(j_42375, NM(2136), SITE(50903)), TX(3205), ({ const Value t81006[] = {get(j_42375, NM(901), SITE(50904))}; call(G.money_5028, undefined, t81006, uint32_t(1)); }), TX(3216), get(({ Value t81007 = G.RIVALS_5092; element(t81007, get(j_42375, NM(1821), SITE(50905))); }), NM(145), SITE(50906)), TX(2884)})})}; call(G.say3_5037, undefined, t80999, uint32_t(3)); })), TX(2869)}; call(G.note_5105, undefined, t80991, uint32_t(3)); });
}
} else {
{
(void)({ const Value t81008[] = {s2_42372, Value((-1.5))}; call(G.known2_5109, undefined, t81008, uint32_t(2)); });
(void)({ const double t81010 = Jmax(0.0, (num(({ const Value t81009 = get(s2_42372, NM(2152), SITE(50907)); truthy(t81009) ? t81009 : Value(0.0); })) - 3.0)); set(s2_42372, NM(2152), Value(t81010), SITE(50908)); t81010; });
(void)(deed_42403 = made(SHAPE(816), {Value(false), glue({(theirs_42376 ? TX(3217) : glue({get(({ Value t81011 = G.RIVALS_5092; element(t81011, get(j_42375, NM(1821), SITE(50909))); }), NM(145), SITE(50910)), TX(3218)})), TX(3219)})}));
if (truthy(({ const bool t81012 = theirs_42376; !t81012 ? Value(t81012) : broke_42399; }))) {
{
double b_42423 = Jround(num(get(c2_42377, NM(2104), SITE(50911))));
(void)f5333(s2_42372, Value((-b_42423)), TX(3195));
(void)({ const Value t81013 = lines5_42400; ({ const Value t81014[] = {glue({TX(3018), broke_42399, TX(3220), ({ const Value t81015[] = {Value(b_42423)}; call(G.money_5028, undefined, t81015, uint32_t(1)); }), TX(3221)})}; invoke(t81013, NM(2), SITE(50912), t81014, uint32_t(1)); }); });
}
}
(void)({ const Value t81016[] = {s2_42372, (theirs_42376 ? glue({TX(3222), ({ const Value t81017[] = {get(c2_42377, NM(140), SITE(50913))}; call(G.a_5057, undefined, t81017, uint32_t(1)); }), TX(3223)}) : glue({get(({ Value t81018 = G.RIVALS_5092; element(t81018, get(j_42375, NM(1821), SITE(50914))); }), NM(145), SITE(50915)), TX(3224), get(j_42375, NM(115), SITE(50916)), TX(2884)})), TX(2837)}; call(G.note_5105, undefined, t81016, uint32_t(3)); });
}
}
}
}
if ((!theirs_42376 && !short2_42385)) {
{
Value t_42424 = ({ const Value t81019 = G.W8_5294; ({ const Value t81020[] = {s2_42372, c2_42377}; invoke(t81019, NM(1164), SITE(50917), t81020, uint32_t(2)); }); });
if (truthy(t_42424)) {
(void)({ const Value t81021 = lines5_42400; ({ const Value t81022[] = {t_42424}; invoke(t81021, NM(2), SITE(50918), t81022, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t81023 = broke_42399; !truthy(t81023) ? t81023 : Value(!theirs_42376); }))) {
{
(void)f5333(s2_42372, Value((-G.TOW2_5088)), TX(3195));
(void)({ const Value t81024 = lines5_42400; ({ const Value t81025[] = {glue({({ const Value t81026 = fell_42398; truthy(t81026) ? t81026 : glue({TX(3018), broke_42399, TX(3225)}); }), TX(3226), ({ const Value t81027[] = {Value(G.TOW2_5088)}; call(G.money_5028, undefined, t81027, uint32_t(1)); }), TX(2884)})}; invoke(t81024, NM(2), SITE(50919), t81025, uint32_t(1)); }); });
if (!truthy(fell_42398)) {
(void)({ const Value t81028[] = {s2_42372, glue({TX(3018), broke_42399, TX(2827), ({ const Value t81029[] = {get(c2_42377, NM(140), SITE(50920))}; call(G.the_5049, undefined, t81029, uint32_t(1)); }), TX(3227), ({ const Value t81030[] = {Value(G.TOW2_5088)}; call(G.money_5028, undefined, t81030, uint32_t(1)); }), TX(3228)}), TX(2837)}; call(G.note_5105, undefined, t81028, uint32_t(3)); });
}
}
}
bool dog3_42404 = less(get(get(s2_42372, NM(2003), SITE(50921)), NM(2153), SITE(50922)), Value(0.0), 1);
if ((((!truthy(j_42375) && !truthy(broke_42399)) && !short2_42385) && !truthy(at15_42380))) {
{
Value named_42425 = ({ const Value t81031 = news_42402; ({ const Value t81032[] = {Value(function(w5382, "", 1, {}, 2))}; invoke(t81031, NM(380), SITE(50923), t81032, uint32_t(1)); }); });
if (truthy(named_42425)) {
(void)({ const Value t81033[] = {s2_42372, glue({({ const Value t81034[] = {get(c2_42377, NM(140), SITE(50924)), TX(3186), TX(3187)}; call(G.by2_5056, undefined, t81034, uint32_t(3)); }), TX(231), Value(Jround(num(way3_42392))), TX(3229), get(named_42425, NM(152), SITE(50925))}), TX(2869)}; call(G.note_5105, undefined, t81033, uint32_t(3)); });
} else {
if (truthy(({ const Value t81035[] = {s2_42372, Value(0.4)}; call(G.hit_5035, undefined, t81035, uint32_t(2)); }))) {
(void)({ const Value t81036[] = {s2_42372, ({ const Value t81037[] = {s2_42372, TX(2870), ({ Arr* t81038 = array(4); t81038->push(glue({TX(3230), ({ const Value t81039[] = {get(c2_42377, NM(140), SITE(50926))}; call(G.the_5049, undefined, t81039, uint32_t(1)); }), TX(3231), Value(Jround(num(way3_42392))), TX(3232)})); t81038->push(glue({Value(Jround(num(way3_42392))), TX(3233)})); t81038->push(glue({TX(3234), ({ const Value t81040[] = {get(c2_42377, NM(140), SITE(50927))}; call(G.The_5050, undefined, t81040, uint32_t(1)); }), TX(3235), ({ const Value t81041[] = {get(c2_42377, NM(140), SITE(50928)), TX(3236), TX(3237)}; call(G.by2_5056, undefined, t81041, uint32_t(3)); }), TX(2884)})); spread(t81038, ((dog3_42404 && !truthy(({ const Value t81042[] = {get(c2_42377, NM(140), SITE(50929))}; call(G.bikey_5053, undefined, t81042, uint32_t(1)); }))) ? listed({TX(3238), TX(3239)}) : Value(array()))); Value{t81038}; })}; call(G.say3_5037, undefined, t81037, uint32_t(3)); })}; call(G.note_5105, undefined, t81036, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t81044 = (((!short2_42385 && !truthy(broke_42399)) && !truthy(get(s2_42372, NM(812), SITE(50930)))) && less(get(trip4_42374, NM(2145), SITE(50931)), Value(1.0), 1)); !t81044 ? Value(t81044) : ({ const Value t81043[] = {s2_42372, Value(0.5)}; call(G.hit_5035, undefined, t81043, uint32_t(2)); }); }))) {
(void)f5362(s2_42372, c2_42377);
}
if ((((short2_42385 && !truthy(broke_42399)) && !truthy(bill_42394)) && !truthy(j_42375))) {
return undefined;
}
(void)({ const Value t81062 = made(SHAPE(818), {Value(1.0), get(c2_42377, NM(140), SITE(50932)), (truthy(({ const Value t81046 = j_42375; !truthy(t81046) ? t81046 : Value(!truthy(({ const Value t81045 = done2_42384; !truthy(t81045) ? t81045 : Value(!truthy(broke_42399)); }))); })) ? TX(3240) : (theirs_42376 ? TX(3241) : (there2_42383 ? TX(3242) : TX(3243)))), ({ const Value t81047[] = {get(s2_42372, NM(2123), SITE(50933))}; call(G.added_5106, undefined, t81047, uint32_t(1)); }), ({ const Value t81048[] = {Value(far7_42378)}; call(G.r2_5025, undefined, t81048, uint32_t(1)); }), Value(Jround(num(way3_42392))), (truthy(({ const Value t81050 = j_42375; !truthy(t81050) ? t81050 : Value(!truthy(({ const Value t81049 = done2_42384; !truthy(t81049) ? t81049 : Value(!truthy(broke_42399)); }))); })) ? get(j_42375, NM(2136), SITE(50934)) : Value(0.0)), did_42379, feel0_42386, (theirs_42376 ? null : get(c2_42377, NM(2049), SITE(50935))), news_42402, lines5_42400, deed_42403, ({ const Value t81051 = get(c2_42377, NM(2009), SITE(50936)); truthy(t81051) ? t81051 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_42388 - f5337(c2_42377))))), Value((({ Value t81054 = ({ const Value t81052[] = {c2_42377}; call(G.feelAt_5160, undefined, t81052, uint32_t(1)); }); less(t81054, ({ const Value t81053[] = {made(SHAPE(819), {feel0_42386})}; call(G.feelAt_5160, undefined, t81053, uint32_t(1)); }), 1); }) && !theirs_42376)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t81056; t81056 = ({ const Value t81061 = ({ Value t81060 = G.SITS2_5208; element(t81060, ({ Value t81058; t81058 = ({ const Value t81059 = get(s2_42372, NM(812), SITE(50937)); if (t81059.none()) goto L81057; get(t81059, NM(163), SITE(50938)); }); L81057: t81058; })); }); if (t81061.none()) goto L81055; get(t81061, NM(438), SITE(50939)); }); L81055: t81056; }), Value(1.0)))}); set(s2_42372, NM(2070), t81062, SITE(50940)); t81062; });
return undefined;
}
// driveOffers 160544
Value f5407(Value s2_42500) { Globals& G = *now_; 
if ((less(get(s2_42500, NM(65), SITE(51125)), Value(30.0), 0) || !truthy(({ const Value t81281[] = {s2_42500, Value((0.22 + (num(get(s2_42500, NM(65), SITE(51126))) / 300.0)))}; call(G.hit_5035, undefined, t81281, uint32_t(2)); })))) {
return Value(array());
}
Value sat_42501 = ({ const Value t81282[] = {get(s2_42500, NM(1978), SITE(51127))}; call(G.SATURDAY_5084, undefined, t81282, uint32_t(1)); }); Value o_42502 = Value(array());
if (truthy(({ const Value t81283 = sat_42501; ({ const Value t81284[] = {TX(3247)}; invoke(t81283, NM(305), SITE(51128), t81284, uint32_t(1)); }); }))) {
(void)({ const Value t81285 = o_42502; ({ Arr* t81286 = array(3); spread(t81286, (less(get(s2_42500, NM(65), SITE(51129)), Value(45.0), 3) ? listed({made(SHAPE(823), {({ const Value t81287[] = {s2_42500, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5033, undefined, t81287, uint32_t(2)); }), TX(3248), TX(3249)})}) : Value(array()))); spread(t81286, (less(get(s2_42500, NM(65), SITE(51130)), Value(38.0), 3) ? listed({made(SHAPE(823), {Value(1.0), TX(2538), TX(3250)})}) : Value(array()))); t81286->push(made(SHAPE(823), {Value(7.0), TX(3251), TX(3252)})); const Value t81286r = invoke(t81285, NM(2), SITE(51131), t81286->a, uint32_t(t81286->n)); keep(t81286); t81286r; }); });
}
if (truthy(({ const Value t81290 = ({ const Value t81288 = sat_42501; ({ const Value t81289[] = {TX(623)}; invoke(t81288, NM(305), SITE(51132), t81289, uint32_t(1)); }); }); !truthy(t81290) ? t81290 : Value(less(get(s2_42500, NM(65), SITE(51133)), Value(40.0), 3)); }))) {
(void)({ const Value t81291 = o_42502; ({ const Value t81292[] = {made(SHAPE(823), {Value(1.0), TX(2538), TX(3253)}), made(SHAPE(823), {Value(13.0), TX(2540), TX(3253)})}; invoke(t81291, NM(2), SITE(51134), t81292, uint32_t(2)); }); });
}
Value d_42503 = ({ const Value t81293[] = {s2_42500, (truthy(lengthOf(o_42502, SITE(51135))) ? o_42502 : listed({null}))}; call(G.pick4_5033, undefined, t81293, uint32_t(2)); });
if ((!truthy(d_42503) || ({ Value t81296 = get(({ Value t81294 = get(s2_42500, NM(2027), SITE(51136)); element(t81294, get(d_42503, NM(1821), SITE(51137))); }), NM(964), SITE(51138)); less(t81296, ({ const Value t81295[] = {s2_42500}; call(G.stamp2_5142, undefined, t81295, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t81297 = object(3); copyInto(t81297, d_42503); t81297->put(NM(61), Value(0.4)); t81297->put(NM(2104), ({ const Value t81298[] = {Value(Jmin(2500.0, (num(get(({ Value t81299 = G.CARS4_5039; element(t81299, get(d_42503, NM(140), SITE(51139))); }), NM(2092), SITE(51140))) * 0.03)))}; call(G.round52_5029, undefined, t81298, uint32_t(1)); })); Value{t81297}; })});
}
// p 161911
Value f5474(Value s2_42732) { 
return ({ const Value t82128 = ({ Value t82126; t82126 = ({ const Value t82127 = get(s2_42732, NM(2025), SITE(51961)); if (t82127.none()) goto L82125; get(t82127, NM(2200), SITE(51962)); }); L82125: t82126; }); truthy(t82128) ? t82128 : Value(0.0); });
}
// verdict 162191
Value f5485(Value s2_42811, Value e_42812, Value me_42813, Value o_42814) { Globals& G = *now_; 
Value n3_42815 = (truthy(get(e_42812, NM(2184), SITE(52439))) ? add(TX(3402), ({ const Value t82542[] = {get(e_42812, NM(2184), SITE(52437))}; call(G.carName_5045, undefined, t82542, uint32_t(1)); })) : ({ const Value t82543[] = {s2_42811, get(e_42812, NM(2176), SITE(52438))}; call(G.nameOf_5148, undefined, t82543, uint32_t(2)); })); Value g_42816 = ({ const Value t82544[] = {get(o_42814, NM(2132), SITE(52440)), Value(3.0)}; call(G.sec5_5030, undefined, t82544, uint32_t(2)); });

return ({ Value t82556 = made(SHAPE(857), {(truthy(get(o_42814, NM(298), SITE(52441))) ? glue({({ const Value t82545[] = {n3_42815}; call(G.cap3_5102, undefined, t82545, uint32_t(1)); }), TX(3483), g_42816, TX(3484)}) : glue({TX(3485), g_42816, TX(3486)})), (truthy(get(o_42814, NM(298), SITE(52442))) ? glue({TX(3487), ({ const Value t82546[] = {n3_42815}; call(G.cap3_5102, undefined, t82546, uint32_t(1)); }), TX(3488)}) : TX(3489)), (truthy(get(o_42814, NM(298), SITE(52446))) ? glue({(truthy(({ const bool t82552 = equal(get(e_42812, NM(57), SITE(52444)), TX(3311)); !t82552 ? Value(t82552) : ({ const Value t82551[] = {get(e_42812, NM(2176), SITE(52445))}; call(G.isRival_5146, undefined, t82551, uint32_t(1)); }); })) ? ({ const Value t82547[] = {({ const Value t82548[] = {({ Value t82549 = G.RIVALS_5092; element(t82549, get(e_42812, NM(2176), SITE(52443))); })}; call(G.he_5100, undefined, t82548, uint32_t(1)); })}; call(G.cap3_5102, undefined, t82547, uint32_t(1)); }) : ({ const Value t82550[] = {n3_42815}; call(G.cap3_5102, undefined, t82550, uint32_t(1)); })), TX(3490)}) : TX(3491)), (truthy(get(o_42814, NM(298), SITE(52453))) ? glue({({ const Value t82553[] = {n3_42815}; call(G.cap3_5102, undefined, t82553, uint32_t(1)); }), TX(3492), f5486(get(get(e_42812, NM(2059), SITE(52447)), NM(2128), SITE(52448))), TX(3493), ({ const Value t82554[] = {get(get(e_42812, NM(2059), SITE(52449)), NM(2130), SITE(52450))}; call(G.an_5031, undefined, t82554, uint32_t(1)); }), TX(3494)}) : glue({f5486(get(me_42813, NM(2128), SITE(52451))), TX(3493), ({ const Value t82555[] = {get(me_42813, NM(2130), SITE(52452))}; call(G.an_5031, undefined, t82555, uint32_t(1)); }), TX(3495), g_42816, TX(3496)})), (truthy(get(o_42814, NM(298), SITE(52454))) ? glue({TX(3497), n3_42815, TX(3498)}) : glue({TX(3499)})), (truthy(get(o_42814, NM(298), SITE(52455))) ? glue({TX(3500), g_42816, TX(3331)}) : glue({TX(3501), g_42816, TX(3331)}))}); element(t82556, get(o_42814, NM(2131), SITE(52456))); });
}
// function 162589
Value w5525(const Call& c) { Globals& G = *now_; (void)c;     Value n3_42946 = c[0]; 
return (equal(n3_42946, TX(2963)) ? n3_42946 : add(TX(3402), ({ const Value t83222[] = {Value(23.0)}; call(G.carName_5045, undefined, t83222, uint32_t(1)); })));
}
// function 162653
Value w5558(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42952 = c.fn->held_()[0];  Value c2_43008 = c[0]; 
return ({ const Value t83465[] = {s2_42952, ({ Obj* t83466 = object(1); copyInto(t83466, c2_43008); Value{t83466}; })}; call(G.guard_5287, undefined, t83465, uint32_t(2)); });
}
// function 163549
Value w5592(const Call& c) { (void)c;     Value __43178 = c[0]; Value q2_43179 = c[1]; 
return q2_43179;
}
// function 164928
Value w5716(const Call& c) { (void)c;   const Value w_43606 = c.fn->held_()[0]; const Value k_43603 = c.fn->held_()[1]; const double top3_43611 = num(c.fn->held_()[2]); const Value X_43604 = c.fn->held_()[3]; const Value P15_43601 = c.fn->held_()[4];  Value p2_43624 = c[0]; 
double L3_43625 = (num(w_43606) / num(k_43603)); double up6_43626 = (top3_43611 / num(k_43603));
{ double a2_43627 = (Jmod((num(({ const Value t84834[] = {get(P15_43601, NM(159), SITE(54231))}; call(X_43604, undefined, t84834, uint32_t(1)); })) / num(k_43603)), 1.5) - 1.5);
for (; (a2_43627 < L3_43625); (void)(a2_43627 = (a2_43627 + 1.5))) {
{
(void)({ const Value t84835 = p2_43624; ({ const Value t84836[] = {Value(a2_43627), Value(0.0), Value(0.12), Value(up6_43626), TX(4050), Value(0.0)}; invoke(t84835, NM(157), SITE(54232), t84836, uint32_t(6)); }); });
if ((up6_43626 > 0.5)) {
(void)({ const Value t84837 = p2_43624; ({ const Value t84838[] = {listed({listed({Value((a2_43627 + 0.06)), Value(0.0)}), listed({Value((a2_43627 + 0.8)), Value(Jmin(up6_43626, 0.8))}), listed({Value((a2_43627 + 1.56)), Value(0.0)})}), TX(4051), Value(0.06)}; invoke(t84837, NM(203), SITE(54233), t84838, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 165012
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43662 = c[0]; 
(void)({ const Value t84897 = p2_43662; ({ const Value t84898[] = {TX(4071), TX(4072)}; invoke(t84897, NM(247), SITE(54263), t84898, uint32_t(2)); }); });
(void)({ const Value t84899 = p2_43662; ({ const Value t84900[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4073), G.BRASS_5386, Value(0.008)}; invoke(t84899, NM(157), SITE(54264), t84900, uint32_t(7)); }); });
(void)({ const Value t84901 = p2_43662; ({ const Value t84902[] = {({ const Value t84903 = global(NM(174), SITE(54265)); ({ const Value t84904[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5729, "", 2, {}, 2))}; invoke(t84903, NM(130), SITE(54266), t84904, uint32_t(2)); }); }), TX(4074)}; invoke(t84901, NM(253), SITE(54267), t84902, uint32_t(2)); }); });
(void)({ const Value t84905 = p2_43662; ({ const Value t84906[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5386}; invoke(t84905, NM(142), SITE(54268), t84906, uint32_t(4)); }); });
(void)({ const Value t84907 = p2_43662; ({ const Value t84908[] = {Value(0.21), Value(0.51), Value(0.158), TX(4075)}; invoke(t84907, NM(142), SITE(54269), t84908, uint32_t(4)); }); });
return undefined;
}
// function 165960
Value w5812(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43960 = c[0]; 
(void)({ const Value t85708 = p2_43960; ({ const Value t85709[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t85708, NM(340), SITE(54699), t85709, uint32_t(3)); }); });
(void)({ const Value t85710 = p2_43960; ({ const Value t85711[] = {TX(4202), ({ const Value t85712 = p2_43960; ({ const Value t85713[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t85714[] = {TX(4203)}; call(dim15_43889, undefined, t85714, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t85715[] = {TX(4204)}; call(dim15_43889, undefined, t85715, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85716[] = {TX(4062)}; call(dim15_43889, undefined, t85716, uint32_t(1)); })})}; invoke(t85712, NM(265), SITE(54700), t85713, uint32_t(7)); }); })}; invoke(t85710, NM(247), SITE(54701), t85711, uint32_t(2)); }); });
(void)({ const Value t85717 = p2_43960; ({ const Value t85718[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t85719[] = {TX(1790)}; call(dim15_43889, undefined, t85719, uint32_t(1)); })}; invoke(t85717, NM(157), SITE(54702), t85718, uint32_t(5)); }); });
return undefined;
}
// function 165990
Value w5815(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43972 = c[0]; 
(void)({ const Value t85766 = p2_43972; ({ const Value t85767[] = {TX(4216), Value(0.17), Value(0.06), Value(0.2), ({ const Value t85768[] = {TX(4212)}; call(dim15_43889, undefined, t85768, uint32_t(1)); })}; invoke(t85766, NM(152), SITE(54718), t85767, uint32_t(5)); }); });
return undefined;
}
// function 167863
Value w5934(const Call& c) { (void)c;   const Value u_44289 = c.fn->held_()[0]; const Value t_44288 = c.fn->held_()[1];  Value p2_44295 = c[0]; 
return f5916(p2_44295, Value(0.74), Value(1.06), u_44289, 1.02, 0.95, t_44288);
}
// function 167877
Value w5940(const Call& c) { (void)c;   const Value t_44303 = c.fn->held_()[0]; const Value X_44297 = c.fn->held_()[1]; const Value u_44304 = c.fn->held_()[2];  Value p_44308 = c[0]; 
if (less(t_44303, Value(13.1), 1)) {
(void)({ const Value t86956 = p_44308; ({ const Value t86957[] = {add(X_44297, Value(1.65)), Value(0.0), Value(function(w5941, "", 1, {}, 2))}; invoke(t86956, NM(457), SITE(55311), t86957, uint32_t(3)); }); });
} else {
(void)({ const Value t86958 = p_44308; ({ const Value t86959[] = {X_44297, Value(0.02), Value(function(w5942, "", 1, {u_44304, t_44303}, 2))}; invoke(t86958, NM(457), SITE(55312), t86959, uint32_t(3)); }); });
}
return undefined;
}
// function 168073
Value w5982(const Call& c) { (void)c;   const bool v_44428 = truthy(c.fn->held_()[0]); const Value t_44437 = c.fn->held_()[1]; const double dead2_44430 = num(c.fn->held_()[2]); const Value G17_44427 = c.fn->held_()[3]; const double dx_44438 = num(c.fn->held_()[4]);  Value p_44441 = c[0]; 
if ((v_44428 && less(t_44437, Value(dead2_44430), 1))) {
{
Value a2_44442 = ({ double t87203 = f5978(Value(dead2_44430)); add(Value(t87203), get(G17_44427, NM(1993), SITE(55487))); });
(void)({ const Value t87204 = p_44441; ({ const Value t87205[] = {listed({listed({a2_44442, Value(0.02)}), listed({add(Value(dx_44438), get(G17_44427, NM(1993), SITE(55488))), Value(0.02)})}), TX(4478), Value(0.02)}; invoke(t87204, NM(203), SITE(55489), t87205, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168129
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44474 = c.fn->held_()[0]; const Value X_44466 = c.fn->held_()[1];  Value p_44488 = c[0]; 
if (less(t_44474, Value(12.0), 1)) {
(void)({ const Value t87273[] = {p_44488, Value(((num(X_44466) - 0.3) - 0.27)), Value((less(t_44474, Value(14.4), 1) ? 1.12 : 1.32)), t_44474}; call(G.baked_5546, undefined, t87273, uint32_t(4)); });
}
return undefined;
}
// loses 168166
Value f6012(Value c2_44534, Value d_44535) { 
const Value t87329 = c2_44534; needObject(t87329); Value P15_44536 = get(t87329, NM(677), SITE(55572)); Value G17_44537 = get(t87329, NM(451), SITE(55573)); double t0_44539 = 2.6; double x02_44540 = (num(({ double t87330 = f6013(Value(t0_44539)); add(Value(t87330), get(G17_44537, NM(577), SITE(55574))); })) - 0.3); double len2_44542 = 12.0; Value end_44543 = f6014(Value(99.0), x02_44540, G17_44537, t0_44539);
return made(SHAPE(960), {Value(len2_44542), listed({Value(0.6)}), Value((len2_44542 - 0.2)), Value(function(w6015, "view", 1, {P15_44536, end_44543, G17_44537}, 2)), listed({listed({Value(8.4), TX(4417), TX(4489)})}), listed({listed({Value(t0_44539), TX(1507), Value(5.0), Value(0.3)}), listed({Value((t0_44539 + 0.28)), TX(4483), Value(3.0), Value(0.5)}), listed({Value((t0_44539 + 0.29)), TX(4018), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1230)})}), Value(function(w6016, "at", 1, {G17_44537, P15_44536, Value(t0_44539), d_44535, Value(x02_44540)}, 0))});
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0], c[1])); }
// x 168167
double f6013(Value t_44544) { Globals& G = *now_; 
return ((-9.0) * ({ double t87333 = (1.0 - (num(({ const Value t87331[] = {Value(Jmin(1.0, (num(t_44544) / 4.4)))}; call(G.ease17_5509, undefined, t87331, uint32_t(1)); })) * 0.2)); (t87333 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87332[] = {Value((num(t_44544) / 4.4))}; call(G.clamp40_5508, undefined, t87332, uint32_t(1)); }))), 2.0)))); }));
}
// room5 168527
Value w6108(const Call& c) { Globals& G = *now_; (void)c;     Value x_44867 = c[0]; Value V4_44868 = c[1]; Value X_44869 = c[2]; Value w_44870 = c[3]; Value h4_44871 = c[4]; const Value t87927 = c[5]; needObject(t87927); Value G17_44872 = get(t87927, NM(451), SITE(56010)); Value high4_44873 = get(t87927, NM(454), SITE(56011)); Value wx_44874 = get(t87927, NM(2314), SITE(56012)); Value host4_44875 = get(t87927, NM(2266), SITE(56013)); Value t_44876 = get(t87927, NM(152), SITE(56014)); Value L3_44877 = get(t87927, NM(121), SITE(56015)); 
Value k_44878 = get(V4_44868, NM(163), SITE(56016)); Value y_44879 = get(V4_44868, NM(8), SITE(56017)); Value p_44880 = ({ const Value t87928[] = {x_44867, k_44878}; construct(G.Pen2_1744, t87928, uint32_t(2)); }); double l_44881 = (((-num(get(V4_44868, NM(1099), SITE(56018)))) / num(k_44878)) - 0.1); double r_44882 = ((l_44881 + (num(w_44870) / num(k_44878))) + 0.2); double W9_44883 = (r_44882 - l_44881);
(void)({ const Value t87929 = TX(464); set(x_44867, NM(27), t87929, SITE(56019)); t87929; });
(void)({ const Value t87930 = x_44867; ({ const Value t87931[] = {Value(0.0), Value(0.0), w_44870, h4_44871}; invoke(t87930, NM(46), SITE(56020), t87931, uint32_t(4)); }); });
(void)({ const Value t87932 = p_44880; ({ const Value t87933[] = {({ const Value t87934[] = {Value(0.0)}; call(X_44869, undefined, t87934, uint32_t(1)); }), y_44879, Value(function(w6109, "", 1, {Value(l_44881), Value(W9_44883), high4_44873, Value(r_44882), V4_44868, G17_44872, k_44878, wx_44874}, 2))}; invoke(t87932, NM(54), SITE(56021), t87933, uint32_t(3)); }); });
(void)({ const Value t87935 = x_44867; invoke(t87935, NM(35), SITE(56022), nullptr, uint32_t(0)); });
(void)({ const Value t87936 = x_44867; invoke(t87936, NM(179), SITE(56023), nullptr, uint32_t(0)); });
(void)({ const Value t87937 = x_44867; ({ const Value t87938[] = {({ const Value t87939[] = {wx_44874}; call(X_44869, undefined, t87939, uint32_t(1)); }), Value((num(y_44879) - (1.94 * num(k_44878)))), Value((0.8 * num(k_44878))), Value((0.82 * num(k_44878)))}; invoke(t87937, NM(244), SITE(56024), t87938, uint32_t(4)); }); });
(void)({ const Value t87940 = x_44867; invoke(t87940, NM(316), SITE(56025), nullptr, uint32_t(0)); });
if (truthy(L3_44877)) {
(void)({ Value t87943 = ({ const Value t87941[] = {get(host4_44875, NM(7), SITE(56026))}; call(X_44869, undefined, t87941, uint32_t(1)); }); f586(x_44867, t87943, y_44879, k_44878, ({ Obj* t87942 = object(6); copyInto(t87942, L3_44877); copyInto(t87942, host4_44875); t87942->put(NM(7), ({ 0.0; undefined; })); t87942->put(NM(121), ({ 0.0; undefined; })); t87942->put(NM(153), t_44876); t87942->put(NM(152), t_44876); Value{t87942}; })); });
}
(void)({ const Value t87944 = TX(4559); set(x_44867, NM(27), t87944, SITE(56027)); t87944; });
(void)({ const Value t87945 = x_44867; invoke(t87945, NM(179), SITE(56028), nullptr, uint32_t(0)); });
(void)({ const Value t87946 = x_44867; ({ const Value t87947[] = {({ const Value t87948[] = {add(wx_44874, Value(0.1))}; call(X_44869, undefined, t87948, uint32_t(1)); }), Value((num(y_44879) - (1.12 * num(k_44878))))}; invoke(t87946, NM(186), SITE(56029), t87947, uint32_t(2)); }); });
(void)({ const Value t87949 = x_44867; ({ const Value t87950[] = {({ const Value t87951[] = {add(wx_44874, Value(0.42))}; call(X_44869, undefined, t87951, uint32_t(1)); }), Value((num(y_44879) - (1.94 * num(k_44878))))}; invoke(t87949, NM(185), SITE(56030), t87950, uint32_t(2)); }); });
(void)({ const Value t87952 = x_44867; ({ const Value t87953[] = {({ const Value t87954[] = {add(wx_44874, Value(0.6))}; call(X_44869, undefined, t87954, uint32_t(1)); }), Value((num(y_44879) - (1.94 * num(k_44878))))}; invoke(t87952, NM(185), SITE(56031), t87953, uint32_t(2)); }); });
(void)({ const Value t87955 = x_44867; ({ const Value t87956[] = {({ const Value t87957[] = {add(wx_44874, Value(0.28))}; call(X_44869, undefined, t87957, uint32_t(1)); }), Value((num(y_44879) - (1.12 * num(k_44878))))}; invoke(t87955, NM(185), SITE(56032), t87956, uint32_t(2)); }); });
(void)({ const Value t87958 = x_44867; invoke(t87958, NM(181), SITE(56033), nullptr, uint32_t(0)); });
(void)({ const Value t87959 = x_44867; invoke(t87959, NM(40), SITE(56034), nullptr, uint32_t(0)); });
(void)({ const Value t87960 = p_44880; ({ const Value t87961[] = {({ const Value t87962[] = {Value(0.0)}; call(X_44869, undefined, t87962, uint32_t(1)); }), y_44879, Value(function(w6111, "", 1, {wx_44874, h4_44871, y_44879, k_44878, Value(l_44881), Value(W9_44883), Value(r_44882), t_44876}, 2))}; invoke(t87960, NM(54), SITE(56035), t87961, uint32_t(3)); }); });
return undefined;
}
// view 168683
Value w6134(const Call& c) { (void)c;   const double cut3_44988 = num(c.fn->held_()[0]); const Value ex_44984 = c.fn->held_()[1]; const bool lift6_44985 = truthy(c.fn->held_()[2]); const Value mx_44983 = c.fn->held_()[3]; const Value d_44982 = c.fn->held_()[4];  Value t_44993 = c[0]; 
return (less(t_44993, Value(cut3_44988), 0) ? listed({ex_44984, Value((lift6_44985 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_44983) - (num(d_44982) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 168926
Value w6194(const Call& c) { (void)c;     Value p_45196 = c[0]; 
return Value(0.0);
}
// choose2 169274
Value f6214(Value mem_45271, Value who4_45272, Value when2_45273, Value visit3_45274, Value rnd5_45275) { Globals& G = *now_; if (missing(rnd5_45275)) rnd5_45275 = get(global(NM(14), SITE(56415)), NM(1306), SITE(56416)); 
Value l_45276 = ({ const Value t88668[] = {who4_45272, when2_45273}; call(G.about_5592, undefined, t88668, uint32_t(2)); });
if (!truthy(lengthOf(l_45276, SITE(56417)))) {
return null;
}
Value fresh4_45277 = ({ const Value t88669 = l_45276; ({ const Value t88670[] = {Value(function(w6215, "", 1, {visit3_45274, mem_45271}, 2))}; invoke(t88669, NM(53), SITE(56418), t88670, uint32_t(1)); }); }); Value old3_45278 = ({ const Value t88672 = ({ Arr* t88671 = array(1); spread(t88671, l_45276); Value{t88671}; }); ({ const Value t88673[] = {Value(function(w6216, "", 2, {mem_45271}, 2))}; invoke(t88672, NM(68), SITE(56419), t88673, uint32_t(1)); }); });
Value id_45279 = (truthy(lengthOf(fresh4_45277, SITE(56421))) ? element(fresh4_45277, double(i32(({ Value t88674 = call(rnd5_45275, undefined, nullptr, uint32_t(0)); (num(t88674) * num(lengthOf(fresh4_45277, SITE(56420)))); })) | i32(0.0))) : null);
if (equal(id_45279, null)) {
return null;
}
(void)({ const Value t88675 = visit3_45274; put(mem_45271, id_45279, t88675); t88675; });
return ({ const Value t88676 = id_45279; truthy(t88676) ? t88676 : element(old3_45278, 0.0); });
}
// idle4 169714
Value f6221(Value room8_45306, double t_45307, Value P15_45308, Value s2_45309) { Globals& G = *now_; if (missing(s2_45309)) s2_45309 = Value(object()); 
if (truthy(element(G.OWN9_5551, room8_45306))) {
return ({ const Value t88752 = ({ Value t88748; t88748 = ({ const Value t88749 = element(G.OWN9_5551, room8_45306); const Value t88750 = get(t88749, NM(1938), SITE(56451)); if (t88750.none()) goto L88747; ({ const Value t88751[] = {Value(t_45307), P15_45308, s2_45309}; call(t88750, t88749, t88751, uint32_t(3)); }); }); L88747: t88748; }); truthy(t88752) ? t88752 : null; });
}
Value l_45310 = (equal(room8_45306, TX(2967)) ? listed({listed({TX(768), made(SHAPE(122), {TX(717), TX(3937)})}), listed({TX(856)}), listed({TX(1092)}), listed({TX(69)}), listed({TX(1157)}), listed({TX(70), made(SHAPE(119), {TX(875)})}), listed({TX(1319)})}) : listed({listed({TX(1045)}), listed({TX(70), made(SHAPE(1044), {TX(102), listed({Value(0.24), Value((-0.24))})})}), listed({TX(856)}), listed({TX(715), made(SHAPE(122), {TX(717), TX(2710)})}), listed({TX(565), made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1025), made(SHAPE(122), {TX(4393), TX(516)})})})); double q2_45311 = (t_45307 / 7.4); double i_45312 = std::floor(q2_45311); const Value t88755 = listOf(element(l_45310, ({ Value t88754 = add(Value((i_45312 * 3.0)), ({ const Value t88753 = get(s2_45309, NM(145), SITE(56452)); truthy(t88753) ? t88753 : Value(0.0); })); Jmod(num(t88754), num(lengthOf(l_45310, SITE(56453)))); }))); Value pose3_45313 = element(t88755, 0.0); Value o_45314 = element(t88755, 1.0);
return ({ Obj* t88756 = object(6); t88756->put(NM(949), room8_45306); t88756->put(NM(7), get(P15_45308, NM(475), SITE(56454))); t88756->put(NM(143), pose3_45313); t88756->put(NM(152), Value(((q2_45311 - i_45312) * 7.4))); t88756->put(NM(144), Value((equal(room8_45306, TX(2967)) ? 1.0 : (-1.0)))); copyInto(t88756, o_45314); Value{t88756}; });
}
// function 171486
Value w6258(const Call& c) { (void)c;   const Value g_45523 = c.fn->held_()[0]; const Value G17_45504 = c.fn->held_()[1]; const Value d_45502 = c.fn->held_()[2]; const Value t_45517 = c.fn->held_()[3];  Value p_45525 = c[0]; 
return ({ const Value t89123 = p_45525; ({ const Value t89124[] = {g_45523, Value(0.0), Value(function(w6259, "", 1, {G17_45504, d_45502, t_45517}, 2))}; invoke(t89123, NM(457), SITE(56767), t89124, uint32_t(3)); }); });
}
// function 182773
Value w6447(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91846 = G.tour_6259; ({ const Value t91847[] = {t_46241->v}; invoke(t91846, NM(333), SITE(59563), t91847, uint32_t(1)); }); });
}
// fix 150
Value w6497(const Call& c) { (void)c;     Value v_46312 = c[0]; Value d_46313 = c[1]; 
Value s2_46314 = ({ const Value t91975 = v_46312; ({ const Value t91976[] = {d_46313}; invoke(t91975, NM(194), SITE(59680), t91976, uint32_t(1)); }); });
return (truthy(({ const Value t91979 = regex(TX(5119), ""); ({ const Value t91980[] = {s2_46314}; invoke(t91979, NM(230), SITE(59682), t91980, uint32_t(1)); }); })) ? ({ const Value t91977 = s2_46314; ({ const Value t91978[] = {Value(1.0)}; invoke(t91977, NM(231), SITE(59681), t91978, uint32_t(1)); }); }) : s2_46314);
}
// function 703
Value w6557(const Call& c) { (void)c;   const Value all6_46504 = c.fn->held_()[0];  Value k_46508 = c[0]; 
return element(all6_46504, k_46508);
}
// constructor 907
Value w6592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46650 = c[0]; 
(void)({ const Value t92869 = ({ const Value t92868[] = {el2_46650}; construct(G.Surface_48, t92868, uint32_t(1)); }); set(self, NM(78), t92869, SITE(60518)); t92869; });
(void)({ const Value t92870 = null; set(self, NM(2383), t92870, SITE(60519)); t92870; });
(void)({ const Value t92871 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(803), t92871, SITE(60520)); t92871; });
return self;
}
// function 927
Value w6599(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46652 = c.fn->held_()[0];  Value k_46666 = c[0]; 
Value o_46667 = ({ Arr* t92929 = array(1); spread(t92929, element(all6_46652, k_46666)); Value{t92929}; });
(void)({ const Value t92930 = element(G.SIDE_107, k_46666); put(o_46667, Value(1.0), t92930); t92930; });
return o_46667;
}
// function 1316
Value w6652(const Call& c) { (void)c;   const Value d_46954 = c.fn->held_()[0];  Value n3_46955 = c[0]; Value i_46956 = c[1]; 
return Value((((num(n3_46955) * num(element(get(d_46954, NM(0), SITE(61162)), i_46956))) * M_PI) / 30000.0));
}
// classics 1433
Value w6671(const Call& c) { (void)c;     const Value t93691 = c[0]; needObject(t93691); Value clk2_47035 = get(t93691, NM(2553), SITE(61288)); Value mix40_47036 = get(t93691, NM(629), SITE(61289)); Value clamp54_47037 = get(t93691, NM(1516), SITE(61290)); Value oilP2_47038 = get(t93691, NM(2539), SITE(61291)); Value oilT2_47039 = get(t93691, NM(2391), SITE(61292)); Value water5_47040 = get(t93691, NM(1506), SITE(61293)); Value fuel2_47041 = get(t93691, NM(467), SITE(61294)); Value press3_47042 = get(t93691, NM(2186), SITE(61295)); Value volt2_47043 = get(t93691, NM(2554), SITE(61296)); Value num22_47044 = get(t93691, NM(2555), SITE(61297)); Value TAU88_47045 = get(t93691, NM(2556), SITE(61298)); Value U2_47046 = get(t93691, NM(897), SITE(61299)); Value bodyOf3_47047 = get(t93691, NM(1987), SITE(61300)); 
Value DIN3_47048 = made(SHAPE(1135), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_47049 = made(SHAPE(1135), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_47050 = made(SHAPE(1135), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_47051 = ({ Obj* t93692 = object(2); copyInto(t93692, SANS3_47049); t93692->put(NM(2557), Value(0.14)); Value{t93692}; }); Value ITAL_47052 = made(SHAPE(1135), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT9_47053 = made(SHAPE(1136), {Value(0.6), Value(0.13), Value(1.0), TX(91)}); Value WIDE15_47054 = made(SHAPE(1135), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_47055 = made(SHAPE(1137), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_47057 = made(SHAPE(1138), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_47060 = TX(5223); double PI42_47061 = (M_PI / 4.0);

Value figured_47065 = Value(function(w6678, "figured", 6, {SANS3_47049, clk2_47035, mix40_47036, U2_47046}, 2));

return listed({made(SHAPE(1139), {Value(1.5), TX(3317), TX(5224), made(SHAPE(1140), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6686, "back", 3, {DIN3_47048, U2_47046, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6687, "live", 4, {fuel2_47041, oilP2_47038, water5_47040, num22_47044, clk2_47035, SOFT9_47053, TOP13_47057, bodyOf3_47047, clamp54_47037, U2_47046}, 0))}), made(SHAPE(1141), {Value(1.56), TX(3317), TX(5225), Value(function(w6689, "max", 1, {}, 2)), made(SHAPE(1142), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6690, "bend", 1, {}, 2))}), Value(function(w6691, "back", 3, {LEAN4_47051}, 0)), Value(function(w6692, "live", 4, {clamp54_47037, press3_47042, U2_47046, oilT2_47039, oilP2_47038, water5_47040}, 0))}), made(SHAPE(1143), {Value(1.62), TX(3317), TX(5224), made(SHAPE(1140), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5226), Value(function(w6694, "back", 3, {DIN3_47048, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6695, "live", 4, {fuel2_47041, water5_47040, DIN3_47048, num22_47044, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047, clamp54_47037}, 0))}), made(SHAPE(1144), {Value(1.46), TX(3317), TX(5227), TX(5224), Value(function(w6696, "max", 1, {}, 2)), made(SHAPE(1140), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6697, "back", 2, {ITAL_47052}, 0)), Value(function(w6699, "live", 4, {oilT2_47039, water5_47040, fuel2_47041, oilP2_47038, volt2_47043, ITAL_47052}, 0))}), made(SHAPE(1139), {Value(1.5), TX(3317), TX(5225), made(SHAPE(1140), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6701, "back", 3, {TALL9_47050, U2_47046, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6703, "live", 4, {press3_47042, oilP2_47038, water5_47040, fuel2_47041, clamp54_47037, TALL9_47050, num22_47044, clk2_47035, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1145), {Value(1.66), TX(3317), TX(5224), made(SHAPE(1140), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6705, "back", 3, {ITAL_47052}, 0)), Value(function(w6707, "live", 4, {water5_47040, oilP2_47038, fuel2_47041, oilT2_47039, volt2_47043, num22_47044, ITAL_47052}, 0))}), made(SHAPE(1146), {Value(1.44), TX(3317), TX(5224), Value(1000.0), made(SHAPE(1140), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6709, "back", 2, {SOFT9_47053, clk2_47035}, 0)), Value(function(w6710, "live", 4, {fuel2_47041, clk2_47035, clamp54_47037, volt2_47043, SOFT9_47053}, 0))}), made(SHAPE(1147), {Value(1.62), TX(3317), TX(5228), made(SHAPE(1140), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6711, "back", 3, {DIN3_47048, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6712, "live", 4, {fuel2_47041, water5_47040, clk2_47035, clamp54_47037, num22_47044, DIN3_47048, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1148), {Value(1.62), TX(3317), TX(5225), made(SHAPE(1140), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5229)}), listed({Value(0.0), TX(5230)}), listed({Value(62.0), TX(5231)})}), Value(function(w6713, "back", 3, {SANS3_47049, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6715, "live", 4, {clk2_47035, clamp54_47037, water5_47040, fuel2_47041, oilP2_47038, oilT2_47039, volt2_47043, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1141), {Value(1.5), TX(3317), TX(3108), Value(function(w6717, "max", 0, {}, 2)), made(SHAPE(1140), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6718, "back", 3, {TAU88_47045}, 0)), Value(function(w6719, "live", 4, {U2_47046, oilT2_47039, water5_47040, fuel2_47041, clamp54_47037, num22_47044}, 0))}), made(SHAPE(1149), {Value(1.56), TX(3317), TX(5225), Value(1000.0), made(SHAPE(1140), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5232), Value(function(w6721, "back", 3, {SANS3_47049, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6722, "live", 4, {clk2_47035, clamp54_47037, fuel2_47041, water5_47040, oilP2_47038, volt2_47043, U2_47046, num22_47044, SANS3_47049, TOP13_47057, bodyOf3_47047}, 0))}), made(SHAPE(1150), {Value(1.6), TX(3317), TX(5224), Value(1000.0), made(SHAPE(1140), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6723, "back", 3, {LEAN4_47051, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6725, "live", 4, {clk2_47035, clamp54_47037, water5_47040, fuel2_47041, LEAN4_47051, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1151), {Value(1.96), TX(3317), TX(5224), Value(function(w6726, "max", 0, {}, 2)), made(SHAPE(1140), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5233)}), listed({Value(154.0), Value((-44.0)), TX(5234)}), listed({Value(110.0), Value(22.0), TX(3918)}), listed({Value(154.0), Value(22.0), TX(5235)})}), Value(function(w6727, "back", 3, {TALL9_47050, TAU88_47045, U2_47046, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6728, "live", 4, {fuel2_47041, water5_47040, oilP2_47038, clamp54_47037, TAU88_47045, clk2_47035, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.9), TX(3317), TX(5225), Value(100.0), Value(function(w6730, "max", 1, {}, 2)), made(SHAPE(1140), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5233)}), listed({Value(139.0), Value((-6.0)), TX(5236)}), listed({Value(139.0), Value(44.0), TX(3918)})}), Value(function(w6731, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6734, "live", 4, {fuel2_47041, water5_47040, oilP2_47038, clk2_47035, clamp54_47037, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1153), {Value(1.5), TX(3317), TX(5224), Value(function(w6736, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1140), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5237)}), listed({Value((-62.0)), Value(72.0), TX(3918)}), listed({Value(62.0), Value(72.0), TX(5233)}), listed({Value(116.0), Value(72.0), TX(5238)})}), Value(function(w6737, "back", 3, {DIN3_47048, U2_47046, TAU88_47045, TOP13_47057, bodyOf3_47047, figured_47065, LEAN0_47055}, 0)), Value(function(w6738, "live", 4, {water5_47040, oilP2_47038, fuel2_47041, TAU88_47045, clk2_47035, SOFT9_47053, TOP13_47057, bodyOf3_47047, clamp54_47037, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.86), TX(3317), TX(5228), Value(1000.0), Value(function(w6740, "max", 0, {}, 2)), made(SHAPE(1140), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5234), TX(1036), TX(1979)}), listed({Value(125.0), Value(48.0), TX(5233), TX(1981), TX(1717)})}), Value(function(w6741, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6742, "live", 4, {water5_47040, fuel2_47041, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(2.0), TX(3317), TX(5228), Value(1000.0), Value(function(w6745, "max", 0, {}, 2)), made(SHAPE(1140), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1981), TX(1717), TX(5233)}), listed({Value((-112.0)), Value(4.0), TX(1036), TX(1979), TX(5234)})}), Value(function(w6746, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6747, "live", 4, {fuel2_47041, water5_47040, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1154), {Value(1.46), TX(2054), listed({TX(5239), Value(9.0)}), TX(5228), Value(1000.0), made(SHAPE(1140), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6750, "back", 3, {DIN3_47048, clk2_47035}, 0)), Value(function(w6752, "live", 4, {num22_47044, U2_47046, DIN3_47048, fuel2_47041, water5_47040, clamp54_47037, clk2_47035}, 0))}), made(SHAPE(1155), {Value(1.8), TX(3317), TX(5228), Value(1000.0), Value(function(w6754, "max", 0, {}, 2)), made(SHAPE(1140), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6755, "back", 3, {figured_47065, U2_47046, clk2_47035}, 0)), Value(function(w6757, "live", 4, {water5_47040, fuel2_47041, oilP2_47038, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, U2_47046}, 0))}), made(SHAPE(1156), {Value(1.5), TX(3317), TX(3108), Value(1000.0), Value(function(w6760, "max", 0, {}, 2)), made(SHAPE(1140), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6761, "back", 3, {LEAN4_47051}, 0)), Value(function(w6762, "live", 4, {water5_47040, fuel2_47041, clamp54_47037, LEAN4_47051, num22_47044, U2_47046}, 0))}), made(SHAPE(1156), {Value(1.7), TX(3317), TX(5224), Value(1000.0), Value(function(w6764, "max", 0, {}, 2)), made(SHAPE(1140), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6765, "back", 3, {clk2_47035, SANS3_47049, U2_47046}, 0)), Value(function(w6766, "live", 4, {SANS3_47049, clk2_47035, clamp54_47037}, 0))}), made(SHAPE(1157), {Value(1.68), TX(3317), TX(5228), Value(1000.0), Value(function(w6767, "max", 0, {}, 2)), made(SHAPE(1140), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6768, "back", 3, {figured_47065, U2_47046}, 0)), Value(function(w6769, "live", 4, {fuel2_47041, clamp54_47037, water5_47040, clk2_47035, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.9), TX(3317), TX(5228), Value(1000.0), Value(function(w6771, "max", 0, {}, 2)), made(SHAPE(1140), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6772, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6774, "live", 4, {oilT2_47039, volt2_47043, water5_47040, fuel2_47041, clk2_47035, clamp54_47037, SANS3_47049, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1155), {Value(1.76), TX(3317), TX(5224), Value(1000.0), Value(function(w6776, "max", 0, {}, 2)), made(SHAPE(1140), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6777, "back", 3, {SANS3_47049, figured_47065, U2_47046, clk2_47035}, 0)), Value(function(w6778, "live", 4, {clk2_47035, clamp54_47037, fuel2_47041, SOFT9_47053, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.94), TX(3317), TX(5228), Value(1000.0), Value(function(w6780, "max", 1, {}, 2)), made(SHAPE(1140), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6781, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6782, "live", 4, {water5_47040, fuel2_47041, oilP2_47038, volt2_47043, clk2_47035, clamp54_47037, press3_47042, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1158), {Value(1.82), TX(3317), TX(5224), Value(1000.0), Value(function(w6785, "max", 1, {}, 2)), made(SHAPE(1140), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5240), TX(5241)}), listed({Value((-44.0)), Value(12.0), TX(5242), TX(5237)}), listed({Value((-44.0)), Value(44.0), TX(5243), TX(3918)})}), Value(function(w6786, "back", 3, {U2_47046, clk2_47035, SANS3_47049}, 0)), Value(function(w6788, "live", 4, {water5_47040, clamp54_47037, clk2_47035}, 0))}), made(SHAPE(1156), {Value(1.74), TX(3317), TX(5224), Value(1000.0), Value(function(w6790, "max", 0, {}, 2)), made(SHAPE(1140), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6791, "back", 3, {clk2_47035, SANS3_47049, U2_47046}, 0)), Value(function(w6793, "live", 4, {clk2_47035, clamp54_47037}, 0))}), made(SHAPE(1152), {Value(1.92), TX(3317), TX(5228), Value(100.0), Value(function(w6795, "max", 0, {}, 2)), made(SHAPE(1140), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3918), TX(4119), TX(5244), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5237), TX(4119), TX(5245), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3918), TX(10), TX(5246), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5247), TX(10), TX(4678), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1981), TX(1717), Value(19.0)})}), Value(function(w6796, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6798, "live", 4, {oilT2_47039, water5_47040, oilP2_47038, clamp54_47037, press3_47042, fuel2_47041, clk2_47035, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.98), TX(3317), TX(5228), Value(100.0), Value(function(w6801, "max", 1, {}, 2)), made(SHAPE(1140), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5231), TX(5246), TX(5248), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3918), TX(4119), TX(5244), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5246), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5237), TX(4119), TX(5245), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5233), TX(1981), TX(1717), Value(25.0)})}), Value(function(w6802, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6804, "live", 4, {volt2_47043, oilT2_47039, oilP2_47038, water5_47040, fuel2_47041, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1151), {Value(1.98), TX(3317), TX(5228), Value(function(w6807, "max", 0, {}, 2)), made(SHAPE(1140), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3117), TX(1921)}), listed({Value((-25.6)), Value(51.0), TX(1716), TX(5249)}), listed({Value(0.0), Value(51.0), TX(41), TX(4678)}), listed({Value(25.6), Value(51.0), TX(5236), TX(5245)}), listed({Value(150.0), Value((-23.0)), TX(5250), TX(5246)}), listed({Value(150.0), Value(37.0), TX(5251), TX(5252)})}), Value(function(w6808, "back", 3, {clk2_47035, U2_47046}, 0)), Value(function(w6811, "live", 4, {clamp54_47037, volt2_47043, fuel2_47041, water5_47040, clk2_47035, SANS3_47049, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.92), TX(3317), TX(5228), Value(1000.0), Value(function(w6813, "max", 1, {}, 2)), made(SHAPE(1140), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3918), TX(10), TX(5246)}), listed({Value((-146.0)), Value(40.0), TX(5231), TX(5246), TX(5248)}), listed({Value(146.0), Value((-26.0)), TX(5234), TX(1036), TX(1979)}), listed({Value(146.0), Value(40.0), TX(5233), TX(1981), TX(1717)})}), Value(function(w6814, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6815, "live", 4, {oilP2_47038, volt2_47043, water5_47040, fuel2_47041, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.9), TX(3317), TX(5228), Value(1000.0), Value(function(w6818, "max", 1, {}, 2)), made(SHAPE(1140), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1981), TX(1717)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1036), TX(1979)})}), Value(function(w6819, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6821, "live", 4, {fuel2_47041, water5_47040, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1151), {Value(1.72), TX(3317), TX(5228), Value(function(w6824, "max", 1, {}, 2)), made(SHAPE(1140), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1981), TX(1717)}), listed({Value(138.0), Value(34.0), TX(1036), TX(1979)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5253)})}), Value(function(w6825, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6827, "live", 4, {fuel2_47041, water5_47040, oilP2_47038, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.86), TX(3317), TX(5228), Value(100.0), Value(function(w6830, "max", 1, {}, 2)), made(SHAPE(1140), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6831, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6833, "live", 4, {water5_47040, fuel2_47041, clk2_47035, clamp54_47037, SANS3_47049, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1159), {Value(1.72), TX(3317), TX(5228), Value(100.0), made(SHAPE(1140), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6836, "back", 3, {figured_47065, U2_47046, clk2_47035, TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6838, "live", 4, {oilP2_47038, fuel2_47041, oilT2_47039, water5_47040, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.9), TX(3317), TX(5225), Value(1000.0), Value(function(w6841, "max", 1, {}, 2)), made(SHAPE(1140), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5254), TX(5246), TX(1716)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5255), TX(5256), TX(5257)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5256), TX(10), TX(3918)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1717), TX(1981), TX(5233)})}), Value(function(w6842, "back", 3, {figured_47065, clk2_47035, TOP13_47057, bodyOf3_47047, U2_47046}, 0)), Value(function(w6844, "live", 4, {volt2_47043, water5_47040, oilP2_47038, fuel2_47041, clk2_47035, clamp54_47037, SOFT9_47053, TOP13_47057, bodyOf3_47047, U2_47046}, 0))}), made(SHAPE(1152), {Value(1.86), TX(3317), TX(5228), Value(1000.0), Value(function(w6847, "max", 1, {}, 2)), made(SHAPE(1140), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1981), TX(1717), TX(5233)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1036), TX(1979), TX(5234)})}), Value(function(w6848, "back", 3, {clk2_47035, figured_47065, U2_47046}, 0)), Value(function(w6850, "live", 4, {fuel2_47041, water5_47040, clk2_47035, clamp54_47037, SANS3_47049, SOFT9_47053, U2_47046}, 0))}), made(SHAPE(1146), {Value(1.58), TX(3317), TX(5224), Value(1000.0), made(SHAPE(1140), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6853, "back", 3, {figured_47065, SOFT9_47053, U2_47046, Value(PI42_47061), TOP13_47057, bodyOf3_47047}, 0)), Value(function(w6854, "live", 4, {clamp54_47037, fuel2_47041, W0_47060, SOFT9_47053, clk2_47035, TOP13_47057, bodyOf3_47047, U2_47046}, 0))})});
}
// max 2596
Value w6767(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 2788
Value w6782(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value volt2_47043 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value clamp54_47037 = c.fn->held_()[5]; const Value press3_47042 = c.fn->held_()[6]; const Value SANS3_47049 = c.fn->held_()[7]; const Value SOFT9_47053 = c.fn->held_()[8]; const Value TOP13_47057 = c.fn->held_()[9]; const Value bodyOf3_47047 = c.fn->held_()[10]; const Value U2_47046 = c.fn->held_()[11];  Value p_47828 = c[0]; Value S37_47829 = c[1]; Value D10_47830 = c[2]; Value v_47831 = c[3]; 
Value t_47832 = get(v_47831, NM(152), SITE(62451)); Value N8_47833 = TX(5697); Value hub2_47834 = TX(5311);
(void)({ const Value t95668 = listed({listed({({ const Value t95664[] = {t_47832}; call(water5_47040, undefined, t95664, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t95665[] = {t_47832, D10_47830}; call(fuel2_47041, undefined, t95665, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t95666[] = {t_47832}; call(oilP2_47038, undefined, t95666, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t95667[] = {t_47832}; call(volt2_47043, undefined, t95667, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t95669[] = {Value(function(w6783, "", 1, {clk2_47035, clamp54_47037, p_47828, N8_47833, self}, 2))}; invoke(t95668, NM(21), SITE(62452), t95669, uint32_t(1)); }); });
for (Walk t95670(get(self, NM(1192), SITE(62453))); t95670.next();) { const Value t95671 = listOf(t95670.now()); Value X_47842 = element(t95671, 0.0); Value y_47843 = element(t95671, 1.0);
{
(void)({ const Value t95672 = p_47828; ({ const Value t95673[] = {X_47842, y_47843, Value(6.0), hub2_47834}; invoke(t95672, NM(261), SITE(62454), t95673, uint32_t(4)); }); });
(void)({ const Value t95674 = p_47828; ({ const Value t95675[] = {X_47842, y_47843, Value(6.0), Value(0.7), TX(5698)}; invoke(t95674, NM(48), SITE(62455), t95675, uint32_t(5)); }); });
}
}
Value b_47835 = ({ const Value t95676[] = {({ const Value t95677[] = {t_47832, D10_47830}; call(press3_47042, undefined, t95677, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47037, undefined, t95676, uint32_t(3)); });
{ double k_47844 = 0.0;
for (; (k_47844 < 8.0); (k_47844 = (k_47844 + 1.0))) {
{
Value w_47845 = ({ const Value t95679[] = {Value((210.0 - (7.6 * k_47844)))}; call(clk2_47035, undefined, t95679, uint32_t(1)); }); double c2_47846 = std::cos(num(w_47845)); double s2_47847 = std::sin(num(w_47845));
(void)({ const Value t95680 = p_47828; ({ const Value t95681[] = {(({ double t95682 = (num(b_47835) * 8.0); (t95682 > (k_47844 + 0.5)); }) ? TX(5300) : TX(5443)), Value(3.0), Value((58.0 + (c2_47846 * 48.5))), Value((2.0 + (s2_47847 * 48.5))), Value((58.0 + (c2_47846 * 44.5))), Value((2.0 + (s2_47847 * 44.5)))}; invoke(t95680, NM(49), SITE(62456), t95681, uint32_t(6)); }); });
}
} }
(void)({ const Value t95688 = listed({listed({TX(5575), ({ const Value t95683 = get(v_47831, NM(131), SITE(62457)); !truthy(t95683) ? t95683 : Value(!truthy(get(t_47832, NM(2390), SITE(62458)))); })}), listed({TX(5575), ({ const Value t95686 = ({ const Value t95684 = get(v_47831, NM(131), SITE(62459)); !truthy(t95684) ? t95684 : get(t_47832, NM(2390), SITE(62460)); }); !truthy(t95686) ? t95686 : Value(less(({ const Value t95685 = get(t_47832, NM(2539), SITE(62461)); truthy(t95685) ? t95685 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t95687 = get(v_47831, NM(131), SITE(62462)); !truthy(t95687) ? t95687 : Value(!!truthy(get(t_47832, NM(2540), SITE(62463)))); })}), listed({TX(5575), Value(!!truthy(get(t_47832, NM(593), SITE(62464))))})}); ({ const Value t95689[] = {Value(function(w6784, "", 2, {p_47828}, 2))}; invoke(t95688, NM(21), SITE(62465), t95689, uint32_t(1)); }); });
(void)f6672(p_47828, get(v_47831, NM(940), SITE(62466)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t95690 = p_47828; ({ const Value t95691[] = {get(v_47831, NM(38), SITE(62467)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t95692 = v_47831; ({ const Value t95693[] = {TX(5690), TX(5699)}; invoke(t95692, NM(268), SITE(62468), t95693, uint32_t(2)); }); }), ({ Obj* t95694 = object(2); copyInto(t95694, SANS3_47049); t95694->put(NM(2432), Value(15.0)); Value{t95694}; })}; invoke(t95690, NM(2580), SITE(62469), t95691, uint32_t(6)); }); });
for (Walk t95695(listed({listed({Value((-58.0)), ({ const Value t95697[] = {Value(((-132.0) + (264.0 * num(f6677(v_47831, f6673(D10_47830, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95697, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t95698 = p_47828; ({ const Value t95699[] = {S37_47829, get(v_47831, NM(0), SITE(62470))}; invoke(t95698, NM(1421), SITE(62471), t95699, uint32_t(2)); }); })})})); t95695.next();) { const Value t95696 = listOf(t95695.now()); Value X_47851 = element(t95696, 0.0); Value w_47852 = element(t95696, 1.0);
{
(void)({ const Value t95700 = p_47828; ({ const Value t95701[] = {X_47851, Value(2.0), w_47852, TX(5280), Value(51.0), Value(3.6), N8_47833, Value(0.0)}; invoke(t95700, NM(593), SITE(62472), t95701, uint32_t(8)); }); });
(void)({ const Value t95702 = p_47828; ({ const Value t95703[] = {X_47851, Value(2.0), Value(10.4), hub2_47834}; invoke(t95702, NM(261), SITE(62473), t95703, uint32_t(4)); }); });
(void)({ const Value t95704 = p_47828; ({ const Value t95705[] = {X_47851, Value(2.0), Value(10.4), Value(0.9), TX(5698)}; invoke(t95704, NM(48), SITE(62474), t95705, uint32_t(5)); }); });
}
}
return undefined;
}
// sign 4291
Value w6877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48437 = c[0]; Value px3_48438 = c[1]; Value py2_48439 = c[2]; Value h4_48440 = c[3]; Value c2_48441 = c[4]; 
if (truthy(({ const Value t97022 = self; ({ const Value t97023[] = {px3_48438, py2_48439}; invoke(t97022, NM(968), SITE(63247), t97023, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48442 = get(self, NM(7), SITE(63248)); double w_48443 = ({ double t97024 = (num(h4_48440) * 0.1); Jmax(t97024, (0.9 / num(get(self, NM(163), SITE(63249))))); });
(void)({ const Value t97026 = ({ const Value t97025 = TX(91); set(x_48442, NM(176), t97025, SITE(63250)); t97025; }); set(x_48442, NM(177), t97026, SITE(63251)); t97026; });
(void)({ const Value t97027 = c2_48441; set(x_48442, NM(178), t97027, SITE(63252)); t97027; });
(void)({ const double t97028 = w_48443; set(x_48442, NM(182), Value(t97028), SITE(63253)); t97028; });
(void)({ const Value t97029 = G.icons_136; const Value t97030 = element(t97029, k_48437); ({ const Value t97031[] = {self, px3_48438, py2_48439, h4_48440, c2_48441, Value(w_48443)}; call(t97030, t97029, t97031, uint32_t(6)); }); });
(void)({ const Value t97032 = TX(757); set(x_48442, NM(177), t97032, SITE(63254)); t97032; });
(void)({ const Value t97033 = TX(1443); set(x_48442, NM(176), t97033, SITE(63255)); t97033; });
return undefined;
}
// rect 4483
Value w6893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48590 = c[0]; Value t_48591 = c[1]; Value w_48592 = c[2]; Value h4_48593 = c[3]; Value c2_48594 = c[4]; 
(void)({ const Value t97270 = c2_48594; set(get(self, NM(7), SITE(63405)), NM(27), t97270, SITE(63406)); t97270; });
(void)({ const Value t97271 = get(self, NM(7), SITE(63407)); ({ const Value t97272[] = {l_48590, t_48591, w_48592, h4_48593}; invoke(t97271, NM(46), SITE(63408), t97272, uint32_t(4)); }); });
return undefined;
}
// press 4852
Value w6953(const Call& c) { (void)c;     Value t_48887 = c[0]; Value D10_48888 = c[1]; 
return Value((equal(get(get(D10_48888, NM(970), SITE(63765)), NM(2097), SITE(63766)), TX(975)) ? (num(({ const Value t97791 = get(t_48887, NM(16), SITE(63761)); truthy(t97791) ? t97791 : Value(0.0); })) / 1.1) : ({ Value t97793 = add(({ const Value t97792 = get(t_48887, NM(1991), SITE(63762)); truthy(t97792) ? t97792 : Value(0.0); }), Value(0.4)); (num(t97793) / ((num(get(get(D10_48888, NM(970), SITE(63763)), NM(1991), SITE(63764))) * 1.6) + 0.4)); })));
}
// num2 4887
Value w6958(const Call& c) { (void)c;     Value p_48897 = c[0]; Value s2_48898 = c[1]; Value x_48899 = c[2]; Value y_48900 = c[3]; Value h4_48901 = c[4]; Value c2_48902 = c[5]; Value t97819 = c[6]; if (t97819.undef()) t97819 = Value(0.0); Value fit4_48903 = t97819; Value t97820 = c[7]; if (t97820.undef()) t97820 = Value(object()); Value o_48904 = t97820; 
return ({ const Value t97821 = p_48897; ({ const Value t97822[] = {Value(toStr(s2_48898)), x_48899, y_48900, h4_48901, c2_48902, ({ Obj* t97823 = object(3); t97823->put(NM(4), Value(600.0)); t97823->put(NM(2432), fit4_48903); copyInto(t97823, o_48904); Value{t97823}; })}; invoke(t97821, NM(39), SITE(63790), t97822, uint32_t(6)); }); });
}
// cell 6075
Value w7048(const Call& c) { (void)c; Value self = c.self;    Value p_49397 = c[0]; Value f3_49398 = c[1]; Value c2_49399 = c[2]; 
Value x_49400 = ({ const Value t99629 = self; ({ const Value t99630[] = {f3_49398}; invoke(t99629, NM(113), SITE(64921), t99630, uint32_t(1)); }); }); Value y_49401 = ({ const Value t99631 = self; ({ const Value t99632[] = {f3_49398}; invoke(t99631, NM(270), SITE(64922), t99632, uint32_t(1)); }); });
(void)({ const Value t99633 = p_49397; ({ const Value t99634[] = {listed({Value(((num(x_49400) - 2.6) + 4.0)), Value((num(y_49401) - 22.0)), add(add(x_49400, Value(2.4)), Value(4.0)), Value((num(y_49401) - 24.5)), Value((num(add(x_49400, Value(2.4))) - 4.0)), y_49401, Value(((num(x_49400) - 2.6) - 4.0)), add(y_49401, Value(2.5))})}; invoke(t99633, NM(273), SITE(64923), t99634, uint32_t(1)); }); });
(void)({ const Value t99635 = c2_49399; set(get(p_49397, NM(7), SITE(64924)), NM(27), t99635, SITE(64925)); t99635; });
(void)({ const Value t99636 = get(p_49397, NM(7), SITE(64926)); invoke(t99636, NM(181), SITE(64927), nullptr, uint32_t(0)); });
return undefined;
}
// X 6470
Value w7099(const Call& c) { (void)c;     Value f3_49593 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_49593))));
}
// back 6643
Value w7119(const Call& c) { Globals& G = *now_; (void)c;     Value p_49676 = c[0]; Value S37_49677 = c[1]; 
Value x_49678 = get(p_49676, NM(7), SITE(65485));
(void)({ const Value t100458 = x_49678; invoke(t100458, NM(179), SITE(65486), nullptr, uint32_t(0)); });
(void)({ const Value t100459 = x_49678; ({ const Value t100460[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_126)}; invoke(t100459, NM(180), SITE(65487), t100460, uint32_t(7)); }); });
(void)({ const Value t100463 = ({ const Value t100461 = p_49676; ({ const Value t100462[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5698), TX(5262)}; invoke(t100461, NM(1103), SITE(65488), t100462, uint32_t(6)); }); }); set(x_49678, NM(27), t100463, SITE(65489)); t100463; });
(void)({ const Value t100464 = x_49678; invoke(t100464, NM(181), SITE(65490), nullptr, uint32_t(0)); });
(void)({ const Value t100465 = TX(5936); set(x_49678, NM(178), t100465, SITE(65491)); t100465; });
(void)({ const double t100466 = 1.4; set(x_49678, NM(182), Value(t100466), SITE(65492)); t100466; });
(void)({ const Value t100467 = x_49678; invoke(t100467, NM(183), SITE(65493), nullptr, uint32_t(0)); });
(void)({ const Value t100468 = x_49678; invoke(t100468, NM(179), SITE(65494), nullptr, uint32_t(0)); });
(void)({ const Value t100469 = x_49678; ({ const Value t100470[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_126)}; invoke(t100469, NM(180), SITE(65495), t100470, uint32_t(7)); }); });
(void)({ const Value t100471 = TX(5541); set(x_49678, NM(27), t100471, SITE(65496)); t100471; });
(void)({ const Value t100472 = x_49678; invoke(t100472, NM(181), SITE(65497), nullptr, uint32_t(0)); });
for (Walk t100473(listed({Value((-1.0)), Value(1.0)})); t100473.next();) { Value m3_49679 = t100473.now();
{
(void)({ const Value t100474 = p_49676; ({ const Value t100475[] = {Value(((num(m3_49679) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6394), TX(5625), Value(1.2)}; invoke(t100474, NM(112), SITE(65498), t100475, uint32_t(8)); }); });
{ double i_49680 = 0.0;
for (; (i_49680 < 3.0); (i_49680 = (i_49680 + 1.0))) {
(void)({ const Value t100477 = p_49676; ({ const Value t100478[] = {Value(((num(m3_49679) * 146.0) - 8.0)), Value(((-34.0) + (i_49680 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_49680 == 1.0) ? TX(6395) : TX(3789))}; invoke(t100477, NM(112), SITE(65499), t100478, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t100479 = p_49676; ({ const Value t100480[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5260)}; invoke(t100479, NM(261), SITE(65500), t100480, uint32_t(4)); }); });
(void)({ const Value t100481 = p_49676; ({ const Value t100482[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t100483 = p_49676; ({ const Value t100484[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t100483, NM(1088), SITE(65501), t100484, uint32_t(3)); }); })}; invoke(t100481, NM(48), SITE(65502), t100482, uint32_t(5)); }); });
(void)({ const Value t100485 = p_49676; ({ const Value t100486[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5260)}; invoke(t100485, NM(261), SITE(65503), t100486, uint32_t(4)); }); });
(void)({ const Value t100487 = p_49676; ({ const Value t100488[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t100489 = p_49676; ({ const Value t100490[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t100489, NM(1088), SITE(65504), t100490, uint32_t(3)); }); })}; invoke(t100487, NM(48), SITE(65505), t100488, uint32_t(5)); }); });
(void)({ const Value t100491 = p_49676; ({ const Value t100492[] = {add(TX(5370), get(S37_49677, NM(2583), SITE(65506))), Value((-50.0)), Value(45.0), Value(7.4), TX(6396)}; invoke(t100491, NM(108), SITE(65507), t100492, uint32_t(5)); }); });
return undefined;
}
// function 7840
Value w7238(const Call& c) { (void)c;     Value c2_50268 = c[0]; 
return ({ Value t101746 = get(c2_50268, NM(7), SITE(66745)); add(t101746, f7236(c2_50268)); });
}
// needle 8300
Value w7301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50606 = c[0]; Value c2_50607 = c[1]; Value col_50608 = c[2]; Value a2_50609 = c[3]; 
Value x_50610 = get(p_50606, NM(7), SITE(67489)); Value r_50611 = get(c2_50607, NM(157), SITE(67490)); Value X_50612 = ({ Value t102518 = get(c2_50607, NM(7), SITE(67491)); add(t102518, element(get(c2_50607, NM(892), SITE(67492)), 0.0)); }); Value Y_50613 = ({ Value t102519 = get(c2_50607, NM(270), SITE(67493)); add(t102519, element(get(c2_50607, NM(892), SITE(67494)), 1.0)); }); double L3_50614 = (truthy(get(c2_50607, NM(2038), SITE(67497))) ? (num(r_50611) * (equal(get(c2_50607, NM(2640), SITE(67495)), TX(1038)) ? 0.84 : 0.87)) : (num(r_50611) * num(({ const Value t102520 = get(c2_50607, NM(2637), SITE(67496)); truthy(t102520) ? t102520 : Value(0.74); })))); double T5_50615 = (equal(get(c2_50607, NM(1113), SITE(67498)), Value(0.0)) ? 0.0 : (num(r_50611) * 0.1)); double w_50616 = ({ double t102521 = (truthy(get(c2_50607, NM(2038), SITE(67500))) ? (num(r_50611) * (equal(get(c2_50607, NM(2640), SITE(67499)), TX(1038)) ? 0.036 : 0.062)) : (num(r_50611) * 0.085)); Jmax(t102521, (1.2 / num(get(p_50606, NM(2622), SITE(67501))))); }); double h4_50617 = (w_50616 / 2.0);
(void)({ const Value t102522 = x_50610; invoke(t102522, NM(35), SITE(67502), nullptr, uint32_t(0)); });
(void)({ const Value t102523 = x_50610; ({ const Value t102524[] = {X_50612, Y_50613}; invoke(t102523, NM(200), SITE(67503), t102524, uint32_t(2)); }); });
(void)({ const Value t102525 = x_50610; ({ const Value t102526[] = {a2_50609}; invoke(t102525, NM(597), SITE(67504), t102526, uint32_t(1)); }); });
(void)({ const Value t102527 = x_50610; invoke(t102527, NM(179), SITE(67505), nullptr, uint32_t(0)); });
if (equal(get(c2_50607, NM(2640), SITE(67506)), TX(1038))) {
(void)({ const Value t102528 = x_50610; ({ const Value t102529[] = {Value((-T5_50615)), Value((-h4_50617)), Value((L3_50614 + T5_50615)), Value(w_50616)}; invoke(t102528, NM(244), SITE(67507), t102529, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t102530 = equal(get(c2_50607, NM(2640), SITE(67508)), TX(5355)); !t102530 ? Value(t102530) : get(c2_50607, NM(2038), SITE(67509)); }))) {
{
(void)({ const Value t102531 = x_50610; ({ const Value t102532[] = {Value((-T5_50615)), Value((-h4_50617))}; invoke(t102531, NM(186), SITE(67510), t102532, uint32_t(2)); }); });
(void)({ const Value t102533 = x_50610; ({ const Value t102534[] = {Value((L3_50614 * 0.58)), Value(((-h4_50617) * 0.45))}; invoke(t102533, NM(185), SITE(67511), t102534, uint32_t(2)); }); });
(void)({ const Value t102535 = x_50610; ({ const Value t102536[] = {Value((L3_50614 * 0.68)), Value(((-h4_50617) * 1.5))}; invoke(t102535, NM(185), SITE(67512), t102536, uint32_t(2)); }); });
(void)({ const Value t102537 = x_50610; ({ const Value t102538[] = {Value(L3_50614), Value(0.0)}; invoke(t102537, NM(185), SITE(67513), t102538, uint32_t(2)); }); });
(void)({ const Value t102539 = x_50610; ({ const Value t102540[] = {Value((L3_50614 * 0.68)), Value((h4_50617 * 1.5))}; invoke(t102539, NM(185), SITE(67514), t102540, uint32_t(2)); }); });
(void)({ const Value t102541 = x_50610; ({ const Value t102542[] = {Value((L3_50614 * 0.58)), Value((h4_50617 * 0.45))}; invoke(t102541, NM(185), SITE(67515), t102542, uint32_t(2)); }); });
(void)({ const Value t102543 = x_50610; ({ const Value t102544[] = {Value((-T5_50615)), Value(h4_50617)}; invoke(t102543, NM(185), SITE(67516), t102544, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t102545 = x_50610; ({ const Value t102546[] = {Value((-T5_50615)), Value((-h4_50617))}; invoke(t102545, NM(186), SITE(67517), t102546, uint32_t(2)); }); });
(void)({ const Value t102547 = x_50610; ({ const Value t102548[] = {Value(L3_50614), Value(((-h4_50617) * 0.42))}; invoke(t102547, NM(185), SITE(67518), t102548, uint32_t(2)); }); });
(void)({ const Value t102549 = x_50610; ({ const Value t102550[] = {Value(L3_50614), Value((h4_50617 * 0.42))}; invoke(t102549, NM(185), SITE(67519), t102550, uint32_t(2)); }); });
(void)({ const Value t102551 = x_50610; ({ const Value t102552[] = {Value((-T5_50615)), Value(h4_50617)}; invoke(t102551, NM(185), SITE(67520), t102552, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102553 = x_50610; invoke(t102553, NM(184), SITE(67521), nullptr, uint32_t(0)); });
(void)({ const Value t102554 = col_50608; set(x_50610, NM(27), t102554, SITE(67522)); t102554; });
(void)({ const Value t102555 = x_50610; invoke(t102555, NM(181), SITE(67523), nullptr, uint32_t(0)); });
(void)({ const Value t102556 = x_50610; invoke(t102556, NM(40), SITE(67524), nullptr, uint32_t(0)); });
return undefined;
}
// rgb2 8801
Value w7373(const Call& c) { (void)c;     Value c2_50807 = c[0]; Value a2_50808 = c[1]; 
return glue({TX(94), Value(double(i32(num(element(c2_50807, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50807, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50807, 2.0))) | i32(0.0))), TX(1), a2_50808, TX(22)});
}
// spring 9072
Value w7406(const Call& c) { (void)c;     Value q2_50931 = c[0]; Value to_50932 = c[1]; Value w_50933 = c[2]; Value dt_50934 = c[3]; 
double e_50935 = std::exp(((-num(w_50933)) * num(dt_50934))); double d_50936 = (num(get(q2_50931, NM(7), SITE(68309))) - num(to_50932)); double j_50937 = (num(({ Value t103439 = get(q2_50931, NM(187), SITE(68310)); add(t103439, Value((num(w_50933) * d_50936))); })) * num(dt_50934));
(void)({ const double t103441 = (({ Value t103440 = get(q2_50931, NM(187), SITE(68311)); (num(t103440) - (num(w_50933) * j_50937)); }) * e_50935); set(q2_50931, NM(187), Value(t103441), SITE(68312)); t103441; });
(void)({ const Value t103442 = add(to_50932, Value(((d_50936 + j_50937) * e_50935))); set(q2_50931, NM(7), t103442, SITE(68313)); t103442; });
return undefined;
}
// edges 9499
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51247 = c[0]; 
Value e_51248 = get(self, NM(207), SITE(68844));
if (less(e_51248, Value(0.02), 0)) {
return undefined;
}
const Value t104091 = K_51247; needObject(t104091); Value c2_51249 = get(t104091, NM(159), SITE(68845)); Value f3_51250 = get(t104091, NM(201), SITE(68846)); Value dz_51251 = get(t104091, NM(313), SITE(68847)); Value PX_51252 = get(t104091, NM(322), SITE(68848)); Value world_51253 = get(t104091, NM(149), SITE(68849)); Value s2_51254 = get(t104091, NM(78), SITE(68850)); Value L3_51255 = get(t104091, NM(191), SITE(68851)); Value css12_51256 = get(t104091, NM(262), SITE(68852)); Value mixc17_51257 = get(t104091, NM(263), SITE(68853)); Value bot_51258 = get(t104091, NM(320), SITE(68854)); Value box10_51259 = get(t104091, NM(112), SITE(68855)); Value right_51260 = get(t104091, NM(326), SITE(68856)); Value yh_51261 = get(t104091, NM(656), SITE(68857)); double w_51262 = (num(right_51260) - num(get(box10_51259, NM(7), SITE(68858)))); double B13_51263 = Jmin(110.0, (w_51262 * 0.2)); Value leaf4_51264 = (truthy(get(get(K_51247, NM(150), SITE(68867)), NM(481), SITE(68868))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t104092[] = {({ const Value t104093 = L3_51255; ({ const Value t104094[] = {({ const Value t104095 = K_51247; ({ const Value t104096[] = {({ const Value t104100 = ({ const Value t104097 = K_51247; ({ const Value t104098[] = {get(({ Value t104099 = get(K_51247, NM(399), SITE(68859)); element(t104099, get(get(K_51247, NM(150), SITE(68860)), NM(403), SITE(68861))); }), NM(1443), SITE(68862))}; invoke(t104097, NM(979), SITE(68863), t104098, uint32_t(1)); }); }); truthy(t104100) ? t104100 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104095, NM(375), SITE(68864), t104096, uint32_t(1)); }); })}; invoke(t104093, NM(296), SITE(68865), t104094, uint32_t(1)); }); }), get(L3_51255, NM(79), SITE(68866)), Value(0.2)}; call(mixc17_51257, undefined, t104092, uint32_t(3)); })); double sm_51265 = (std::fabs(num(get(K_51247, NM(187), SITE(68869)))) * 0.06);
for (Walk t104101(listed({Value(0.0), Value(1.0)})); t104101.next();) { Value sd_51266 = t104101.now();
{
Value x02_51267 = (truthy(sd_51266) ? right_51260 : get(box10_51259, NM(7), SITE(68870))); Value x12_51268 = (truthy(sd_51266) ? Value((num(right_51260) - B13_51263)) : add(get(box10_51259, NM(7), SITE(68871)), Value(B13_51263)));
for (Walk t104102(listed({Value(0.0), Value(1.0)})); t104102.next();) { Value pass2_51269 = t104102.now();
{
Value g_51270 = ({ const Value t104103 = c2_51249; ({ const Value t104104[] = {x02_51267, Value(0.0), x12_51268, Value(0.0)}; invoke(t104103, NM(294), SITE(68872), t104104, uint32_t(4)); }); }); Value col_51271 = (truthy(pass2_51269) ? ({ const Value t104105[] = {leaf4_51264, G.WHITE_294, Value(((0.22 * num(get(L3_51255, NM(292), SITE(68873)))) + 0.06))}; call(mixc17_51257, undefined, t104105, uint32_t(3)); }) : ({ const Value t104106[] = {leaf4_51264, G.BLACK_293, Value(0.6)}; call(mixc17_51257, undefined, t104106, uint32_t(3)); }));
(void)({ const Value t104107 = g_51270; ({ const Value t104108[] = {Value(0.0), ({ const Value t104109[] = {col_51271, Value((0.34 * num(e_51248)))}; call(css12_51256, undefined, t104109, uint32_t(2)); })}; invoke(t104107, NM(45), SITE(68874), t104108, uint32_t(2)); }); });
(void)({ const Value t104110 = g_51270; ({ const Value t104111[] = {Value(1.0), ({ const Value t104112[] = {col_51271, Value(0.0)}; call(css12_51256, undefined, t104112, uint32_t(2)); })}; invoke(t104110, NM(45), SITE(68875), t104111, uint32_t(2)); }); });
(void)({ const Value t104113 = g_51270; set(c2_51249, NM(178), t104113, SITE(68876)); t104113; });
(void)({ const double t104114 = (truthy(pass2_51269) ? 1.2 : 2.0); set(c2_51249, NM(182), Value(t104114), SITE(68877)); t104114; });
(void)({ const Value t104115 = c2_51249; invoke(t104115, NM(179), SITE(68878), nullptr, uint32_t(0)); });
{ Value n3_51272 = pass2_51269;
for (; less(n3_51272, Value(22.0), 0); (void)(n3_51272 = add(n3_51272, Value(2.0)))) {
{
Value y_51273 = ({ const Value t104117[] = {add(yh_51261, Value(10.0)), bot_51258, Value(({ double t104119 = (num(add(n3_51272, Value(0.5))) / 22.0); (t104119 + (0.02 * num(({ const Value t104118[] = {Value(5.0), n3_51272}; call(G.hash_259, undefined, t104118, uint32_t(2)); })))); }))}; call(G.mix3_256, undefined, t104117, uint32_t(3)); }); double z_51274 = Jmax(9.0, (({ double t104120 = (4.6 * num(f3_51250)); (t104120 / (num(y_51273) - num(yh_51261))); }) - num(dz_51251))); double m3_51275 = (num(f3_51250) / num(add(Value(z_51274), dz_51251))); double gap3_51276 = (7.0 + (sm_51265 * 1.6)); double i0_51277 = (std::floor((num(add(s2_51254, Value((truthy(sd_51266) ? ((num(x12_51268) - num(({ const Value t104121[] = {s2_51254, Value(z_51274)}; call(PX_51252, undefined, t104121, uint32_t(2)); }))) / m3_51275) : ((num(x02_51267) - num(({ const Value t104122[] = {s2_51254, Value(z_51274)}; call(PX_51252, undefined, t104122, uint32_t(2)); }))) / m3_51275))))) / gap3_51276)) - 1.0);
{ double i_51278 = i0_51277;
for (; (i_51278 <= ((i0_51277 + std::ceil(((B13_51263 / m3_51275) / gap3_51276))) + 2.0)); (i_51278 = (i_51278 + 1.0))) {
{
Value r_51279 = ({ const Value t104124[] = {get(world_51253, NM(136), SITE(68879)), add(Value(1560.0), n3_51272), Value(i_51278)}; call(G.hash_259, undefined, t104124, uint32_t(3)); });
if (less(r_51279, Value(0.7), 1)) {
continue;
}
double X_51280 = (({ double t104125 = i_51278; (t104125 + (num(r_51279) / 0.7)); }) * gap3_51276); Value a2_51281 = ({ const Value t104126[] = {Value(X_51280), Value(z_51274)}; call(PX_51252, undefined, t104126, uint32_t(2)); }); Value b_51282 = add(a2_51281, Value(((1.5 + (sm_51265 * (0.5 + (0.7 * num(({ const Value t104127[] = {get(world_51253, NM(136), SITE(68880)), Value((1561.0 + (30.0 * num(n3_51272)))), Value(i_51278)}; call(G.hash_259, undefined, t104127, uint32_t(3)); })))))) * m3_51275))); double d_51283 = ({ Value t104132 = ({ const Value t104128 = world_51253; ({ const Value t104129[] = {Value(X_51280)}; invoke(t104128, NM(42), SITE(68881), t104129, uint32_t(1)); }); }); (num(t104132) - num(({ const Value t104130 = world_51253; ({ const Value t104131[] = {s2_51254}; invoke(t104130, NM(42), SITE(68882), t104131, uint32_t(1)); }); }))); }); double yy_51284 = (num(y_51273) - (d_51283 * m3_51275));
if (less(Value(yy_51284), add(yh_51261, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t104133 = c2_51249; ({ const Value t104134[] = {({ const Value t104135[] = {a2_51281, Value(Jmin(num(x02_51267), num(x12_51268))), Value(Jmax(num(x02_51267), num(x12_51268)))}; call(G.clamp4_255, undefined, t104135, uint32_t(3)); }), Value(yy_51284)}; invoke(t104133, NM(186), SITE(68883), t104134, uint32_t(2)); }); });
(void)({ const Value t104136 = c2_51249; ({ const Value t104137[] = {({ const Value t104138[] = {b_51282, Value(Jmin(num(x02_51267), num(x12_51268))), Value(Jmax(num(x02_51267), num(x12_51268)))}; call(G.clamp4_255, undefined, t104138, uint32_t(3)); }), Value(yy_51284)}; invoke(t104136, NM(185), SITE(68884), t104137, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t104139 = c2_51249; invoke(t104139, NM(183), SITE(68885), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 9944
Value w7488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51435 = c.fn->held_()[0]; const Value b_51436 = c.fn->held_()[1];  Value i_51437 = c[0]; 
return Value((((equal(get(i_51437, NM(57), SITE(69038)), TX(41)) || equal(get(i_51437, NM(57), SITE(69039)), TX(42))) && ({ Value t104329 = get(i_51437, NM(78), SITE(69040)); less(t104329, Value((num(a2_51435) - G.APART_386)), 1); })) && ({ Value t104330 = get(i_51437, NM(78), SITE(69041)); less(t104330, add(b_51436, Value(G.APART_386)), 0); })));
}
// hi 12668
Value f7640(double X_52164, Value dx_52119, Value i0_52116, Value N8_52117, Value Y_52121) { Globals& G = *now_; 
Value u_52165 = ({ const Value t105865[] = {Value(((X_52164 / num(dx_52119)) - num(i0_52116))), Value(0.0), Value((num(N8_52117) - 1.001))}; call(G.clamp4_255, undefined, t105865, uint32_t(3)); }); double j_52166 = double(i32(num(u_52165)) | i32(0.0));
return ({ const Value t105866[] = {element(Y_52121, j_52166), element(Y_52121, (j_52166 + 1.0)), Value((num(u_52165) - j_52166))}; call(G.mix3_256, undefined, t105866, uint32_t(3)); });
}
// bank 13230
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_52407 = c[0]; Value X_52408 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t106393[] = {sd_52407, Value(1428.0), Value((num(X_52408) / 1900.0))}; call(G.noise_260, undefined, t106393, uint32_t(3)); })))));
}
// function 13475
Value w7704(const Call& c) { (void)c;   const Value l_52485 = c.fn->held_()[0]; const Value T5_52486 = c.fn->held_()[1];  Value p_52491 = c[0]; 
return listed({listed({Value(f7703(p_52491, l_52485, T5_52486)), Value((-0.2))}), listed({Value(f7703(p_52491, l_52485, T5_52486)), Value(1.05)})});
}
// people 13501
Value w7712(const Call& c) { (void)c;     Value K_52512 = c[0]; Value i_52513 = c[1]; Value z_52514 = c[2]; Value l_52515 = c[3]; 
if (less(get(get(K_52512, NM(191), SITE(70589)), NM(377), SITE(70590)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t106633(l_52515); t106633.next();) { const Value t106634 = listOf(t106633.now()); Value a2_52516 = element(t106634, 0.0); Value o_52517 = element(t106634, 1.0); Value t106635 = element(t106634, 2.0); if (t106635.undef()) t106635 = Value(0.0); Value e_52518 = t106635;
(void)({ const Value t106636 = K_52512; ({ const Value t106637[] = {add(get(i_52513, NM(78), SITE(70591)), a2_52516), z_52514, ({ Obj* t106638 = object(3); copyInto(t106638, ({ const Value t106639 = K_52512; ({ const Value t106640[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t106641 = get(i_52513, NM(136), SITE(70592)); add(t106641, Value((num(a2_52516) * 7.0))); }))) | i32(0.0))), e_52518))) & i32(4095.0)))}; invoke(t106639, NM(378), SITE(70593), t106640, uint32_t(1)); }); })); t106638->put(NM(144), Value((truthy(double(i32(num(a2_52516)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t106638, o_52517); Value{t106638}; })}; invoke(t106636, NM(156), SITE(70594), t106637, uint32_t(3)); }); });
}
return undefined;
}
// rimOf 13934
Value w7744(const Call& c) { (void)c;     Value S37_52754 = c[0]; 
return (truthy(get(S37_52754, NM(575), SITE(71022))) ? listed({listed({get(S37_52754, NM(125), SITE(70998)), get(S37_52754, NM(912), SITE(70999))}), listed({get(S37_52754, NM(125), SITE(71000)), ({ Value t107295 = get(S37_52754, NM(911), SITE(71001)); add(t107295, get(S37_52754, NM(575), SITE(71002))); })}), listed({({ Value t107296 = get(S37_52754, NM(125), SITE(71003)); add(t107296, get(S37_52754, NM(575), SITE(71004))); }), get(S37_52754, NM(911), SITE(71005))}), listed({Value(({ Value t107297 = get(S37_52754, NM(126), SITE(71006)); (num(t107297) - num(get(S37_52754, NM(575), SITE(71007)))); })), get(S37_52754, NM(911), SITE(71008))}), listed({get(S37_52754, NM(126), SITE(71009)), ({ Value t107298 = get(S37_52754, NM(911), SITE(71010)); add(t107298, get(S37_52754, NM(575), SITE(71011))); })}), listed({get(S37_52754, NM(126), SITE(71012)), get(S37_52754, NM(912), SITE(71013))})}) : listed({listed({get(S37_52754, NM(125), SITE(71014)), get(S37_52754, NM(912), SITE(71015))}), listed({get(S37_52754, NM(125), SITE(71016)), get(S37_52754, NM(911), SITE(71017))}), listed({get(S37_52754, NM(126), SITE(71018)), get(S37_52754, NM(911), SITE(71019))}), listed({get(S37_52754, NM(126), SITE(71020)), get(S37_52754, NM(912), SITE(71021))})}));
}
// shop 14320
Value w7825(const Call& c) { Globals& G = *now_; (void)c;     Value K_53041 = c[0]; Value i_53042 = c[1]; Value B13_53043 = c[2]; Value T5_53044 = c[3]; 
Value P15_53045 = get(T5_53044, NM(677), SITE(71521)); const Value t108106 = K_53041; needObject(t108106); Value L3_53046 = get(t108106, NM(191), SITE(71522)); Value north_53048 = ({ const Value t108107 = G.NORTH2_672; ({ const Value t108108[] = {get(i_53042, NM(403), SITE(71523))}; invoke(t108107, NM(58), SITE(71524), t108108, uint32_t(1)); }); }); Value foot8_53049 = ({ const Value t108109[] = {(truthy(north_53048) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_53045, undefined, t108109, uint32_t(1)); }); Value wall5_53050 = ({ const Value t108110[] = {(truthy(north_53048) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_53045, undefined, t108110, uint32_t(1)); }); Value tile_53051 = ({ const Value t108111[] = {(truthy(north_53048) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_53045, undefined, t108111, uint32_t(1)); }); Value dark5_53052 = ({ const Value t108112[] = {(truthy(north_53048) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_53045, undefined, t108112, uint32_t(1)); });
(void)({ const Value t108113 = B13_53043; ({ const Value t108114[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall5_53050}; invoke(t108113, NM(244), SITE(71525), t108114, uint32_t(5)); }); });
(void)({ const Value t108115 = B13_53043; ({ const Value t108116[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_53049, Value(false)}; invoke(t108115, NM(244), SITE(71526), t108116, uint32_t(6)); }); });
for (Walk t108117(listed({Value((-9.0)), Value(13.1)})); t108117.next();) { Value x_53054 = t108117.now();
(void)({ const Value t108118 = B13_53043; ({ const Value t108119[] = {x_53054, Value(0.0), Value(0.9), Value(4.1), foot8_53049, Value(false)}; invoke(t108118, NM(244), SITE(71527), t108119, uint32_t(6)); }); });
}
{ double e_53055 = 0.0;
for (; (e_53055 < 18.0); (e_53055 = (e_53055 + 1.0))) {
(void)({ const Value t108121 = B13_53043; ({ const Value t108122[] = {Value(({ double t108123 = ((-8.7) + (e_53055 * 1.28)); (t108123 + (0.3 * Jmod(e_53055, 3.0))); })), Value((truthy(double(i32(e_53055) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_53055, 4.0)))), Value(0.28), ({ const Value t108124[] = {(truthy(north_53048) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_53055, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_53045, undefined, t108124, uint32_t(1)); }), Value(false)}; invoke(t108121, NM(244), SITE(71528), t108122, uint32_t(6)); }); });
} }
if (less(get(B13_53043, NM(264), SITE(71529)), Value(6.0), 1)) {
(void)({ const Value t108125 = B13_53043; ({ const Value t108126[] = {({ Arr* t108127 = array(3); t108127->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t108127, ({ const Value t108128 = global(NM(174), SITE(71530)); ({ const Value t108129[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7827, "", 2, {}, 2))}; invoke(t108128, NM(130), SITE(71531), t108129, uint32_t(2)); }); })); spread(t108127, ({ const Value t108130 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t108131[] = {Value(function(w7828, "", 1, {}, 2))}; invoke(t108130, NM(500), SITE(71532), t108131, uint32_t(1)); }); })); Value{t108127}; }), Value(0.6), Value(0.55)}; invoke(t108125, NM(275), SITE(71533), t108126, uint32_t(3)); }); });
}
(void)({ const Value t108132 = B13_53043; ({ const Value t108133[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile_53051}; invoke(t108132, NM(306), SITE(71534), t108133, uint32_t(2)); }); });
if (less(get(B13_53043, NM(264), SITE(71535)), Value(6.0), 1)) {
(void)({ const Value t108134 = B13_53043; ({ const Value t108135[] = {({ const Value t108136 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t108137[] = {Value(function(w7830, "", 1, {}, 2))}; invoke(t108136, NM(16), SITE(71536), t108137, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108134, NM(275), SITE(71537), t108135, uint32_t(3)); }); });
}
(void)({ const Value t108138 = B13_53043; ({ const Value t108139[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t108140[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_53045, undefined, t108140, uint32_t(1)); })}; invoke(t108138, NM(244), SITE(71538), t108139, uint32_t(5)); }); });
(void)({ const Value t108141 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t108142[] = {Value(function(w7831, "", 2, {B13_53043, dark5_53052, wall5_53050, K_53041, P15_53045, L3_53046}, 2))}; invoke(t108141, NM(21), SITE(71539), t108142, uint32_t(1)); }); });
(void)({ const Value t108143 = T5_53044; ({ const Value t108144[] = {B13_53043}; invoke(t108143, NM(445), SITE(71540), t108144, uint32_t(1)); }); });
if (truthy(north_53048)) {
{
(void)({ const Value t108145 = B13_53043; ({ const Value t108146[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_53052}; invoke(t108145, NM(244), SITE(71541), t108146, uint32_t(5)); }); });
(void)({ const Value t108147 = B13_53043; ({ const Value t108148[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t108149[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_53045, undefined, t108149, uint32_t(1)); })}; invoke(t108147, NM(244), SITE(71542), t108148, uint32_t(5)); }); });
}
}
(void)({ const Value t108150[] = {K_53041, B13_53043, T5_53044, TX(135), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_666, undefined, t108150, uint32_t(8)); });
return undefined;
}
// species 18800
Value w8154(const Call& c) { (void)c;     Value r_55189 = c[0]; 
return (less(r_55189, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : (less(r_55189, Value(0.85), 0) ? listed({TX(119), Value(12.0), Value(21.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// brassband 19401
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value K_55392 = c[0]; Value q2_55393 = c[1]; Value T5_55394 = c[2]; 
if ((!truthy(({ const Value t114630[] = {K_55392}; call(G.out_779, undefined, t114630, uint32_t(1)); })) || !truthy(({ const Value t114631[] = {K_55392}; call(G.warm3_780, undefined, t114631, uint32_t(1)); })))) {
return undefined;
}
Value P15_55395 = f139(K_55392, T5_55394, undefined);
(void)({ const Value t114632 = P15_55395; ({ const Value t114633[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t114632, NM(112), SITE(75832), t114633, uint32_t(5)); }); });
{ double e_55396 = 0.0;
for (; (e_55396 < 7.0); (e_55396 = (e_55396 + 1.0))) {
{
double a2_55397 = ((-4.2) + (e_55396 * 1.4)); const Value t114637 = listOf(({ const Value t114635 = T5_55394; ({ const Value t114636[] = {add(get(q2_55393, NM(78), SITE(75833)), Value(a2_55397))}; invoke(t114635, NM(54), SITE(75834), t114636, uint32_t(1)); }); })); Value x_55398 = element(t114637, 0.0); Value y_55399 = element(t114637, 1.0);
(void)({ const Value t114638 = K_55392; ({ const Value t114639[] = {get(P15_55395, NM(159), SITE(75835)), x_55398, Value((num(y_55399) - (0.55 * num(get(T5_55394, NM(264), SITE(75836)))))), get(T5_55394, NM(264), SITE(75837)), ({ Obj* t114640 = object(9); copyInto(t114640, ({ const Value t114641 = K_55392; ({ const Value t114642[] = {({ Value t114643 = get(q2_55393, NM(140), SITE(75838)); add(t114643, Value(e_55396)); })}; invoke(t114641, NM(378), SITE(75839), t114642, uint32_t(1)); }); })); t114640->put(NM(91), ({ const Value t114644 = T5_55394; ({ const Value t114645[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t114644, NM(181), SITE(75840), t114645, uint32_t(1)); }); })); t114640->put(NM(97), ({ const Value t114646 = T5_55394; ({ const Value t114647[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t114646, NM(181), SITE(75841), t114647, uint32_t(1)); }); })); t114640->put(NM(89), ({ const Value t114648 = T5_55394; ({ const Value t114649[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t114648, NM(181), SITE(75842), t114649, uint32_t(1)); }); })); t114640->put(NM(103), Value(2.0)); t114640->put(NM(104), ({ const Value t114650 = T5_55394; ({ const Value t114651[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t114650, NM(181), SITE(75843), t114651, uint32_t(1)); }); })); t114640->put(NM(58), TX(717)); t114640->put(NM(49), get(T5_55394, NM(268), SITE(75844))); t114640->put(NM(153), ({ Value t114652 = get(K_55392, NM(153), SITE(75845)); add(t114652, Value(e_55396)); })); Value{t114640}; })}; invoke(t114638, NM(1520), SITE(75846), t114639, uint32_t(5)); }); });
(void)({ const Value t114653 = P15_55395; ({ const Value t114654[] = {Value((a2_55397 + 0.45)), Value(1.95), Value(((e_55396 == 3.0) ? 0.5 : 0.26)), ((e_55396 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t114653, NM(261), SITE(75847), t114654, uint32_t(4)); }); });
}
} }
{ double e_55400 = 0.0;
for (; (e_55400 < 6.0); (e_55400 = (e_55400 + 1.0))) {
(void)({ const Value t114656[] = {P15_55395, Value(((-5.0) + (e_55400 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_783, undefined, t114656, uint32_t(9)); });
} }
return undefined;
}
// carried 21247
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value o_55848 = c[0]; 
return (truthy(({ const Value t115710[] = {o_55848}; call(G.isLoaded_852, undefined, t115710, uint32_t(1)); })) ? ({ const Value t115709[] = {Value(std::fabs(num(get(o_55848, NM(50), SITE(76443)))))}; call(G.loadOf_850, undefined, t115709, uint32_t(1)); }) : null);
}
// cardboard 21269
Value w8295(const Call& c) { (void)c;     Value q2_55865 = c[0]; Value brand_55866 = c[1]; 
return Value(function(w8296, "", 3, {q2_55865, brand_55866}, 2));
}
// function 21944
Value w8332(const Call& c) { (void)c;     Value col_55988 = c[0]; Value n3_55989 = c[1]; 
return listed({({ const Value t115945 = ({ const Value t115943 = ({ const Value t115941 = ({ Arr* t115938 = array(1); spread(t115938, ({ const Value t115940 = ({ const Value t115939[] = {Value(12.0)}; call(global(NM(174), SITE(76521)), undefined, t115939, uint32_t(1)); }); invoke(t115940, NM(468), SITE(76522), nullptr, uint32_t(0)); })); Value{t115938}; }); ({ const Value t115942[] = {Value(function(w8333, "", 1, {n3_55989}, 2))}; invoke(t115941, NM(53), SITE(76523), t115942, uint32_t(1)); }); }); ({ const Value t115944[] = {Value(function(w8334, "", 1, {}, 2))}; invoke(t115943, NM(16), SITE(76524), t115944, uint32_t(1)); }); }); ({ const Value t115946[] = {TX(2)}; invoke(t115945, NM(17), SITE(76525), t115946, uint32_t(1)); }); }), col_55988});
}
// function 21964
Value w8337(const Call& c) { (void)c;     Value x_55998 = c[0]; 
return listed({x_55998, Value(1.3), x_55998, Value(3.66), Value(0.13), TX(5966)});
}
// find 24439
Value w8524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56829 = c[0]; Value t_56830 = c[1]; Value me_56831 = c[2]; Value W9_56832 = c[3]; Value t118088 = c[4]; if (t118088.undef()) t118088 = ({ const Value t118089 = self; ({ const Value t118090[] = {o_56829, t_56830, me_56831, W9_56832}; invoke(t118089, NM(75), SITE(78703), t118090, uint32_t(4)); }); }); Value list5_56833 = t118088; 
Value E2_56834 = ({ const Value t118091 = self; ({ const Value t118092[] = {o_56829, W9_56832}; invoke(t118091, NM(1338), SITE(78704), t118092, uint32_t(2)); }); }); Value h4_56835 = ({ const Value t118093[] = {o_56829}; call(G.halfOf_1016, undefined, t118093, uint32_t(1)); }); Value z0_56836 = ({ const Value t118094 = self; ({ const Value t118095[] = {o_56829}; invoke(t118094, NM(138), SITE(78705), t118095, uint32_t(1)); }); }); Value lo_56837 = add(add(get(E2_56834, NM(1095), SITE(78706)), h4_56835), Value(0.05)); double hi_56838 = ((num(get(E2_56834, NM(668), SITE(78707))) - num(h4_56835)) - 0.05);
if (less(Value(hi_56838), lo_56837, 0)) {
return null;
}
for (Walk t118096(listed({Value(G.GAP_1017), Value(G.TIGHT2_1018)})); t118096.next();) { Value gap3_56839 = t118096.now();
{
Box* best2_56840 = box(null);
Value at15_56841 = Value(function(w8525, "at15", 2, {lo_56837, Value(hi_56838), o_56829, z0_56836, h4_56835, list5_56833, gap3_56839, E2_56834, me_56831, Value(reinterpret_cast<uint64_t>(best2_56840), 0), self}, 2));
{ double l_56847 = 0.0;
for (; ({ double t118098 = l_56847; (t118098 < std::floor(num(add(get(get(E2_56834, NM(595), SITE(78708)), NM(145), SITE(78709)), Value(0.02))))); }); (l_56847 = (l_56847 + 1.0))) {
(void)({ const Value t118099[] = {Value(({ double t118101 = G.OURS_264; (t118101 + ({ double t118100 = G.LANE_263; (t118100 * l_56847); })); })), Value(0.0)}; call(at15_56841, undefined, t118099, uint32_t(2)); });
} }
{ double l_56848 = 0.0;
for (; ({ double t118103 = l_56848; (t118103 < std::floor(num(add(get(get(E2_56834, NM(595), SITE(78710)), NM(264), SITE(78711)), Value(0.02))))); }); (l_56848 = (l_56848 + 1.0))) {
(void)({ const Value t118104[] = {({ Value t118107 = ({ const Value t118105[] = {get(E2_56834, NM(595), SITE(78712))}; call(G.base_270, undefined, t118105, uint32_t(1)); }); add(t118107, Value(({ double t118106 = G.LANE_263; (t118106 * l_56848); }))); }), Value(0.0)}; call(at15_56841, undefined, t118104, uint32_t(2)); });
} }
(void)({ const Value t118108[] = {z0_56836, Value(0.0)}; call(at15_56841, undefined, t118108, uint32_t(2)); });
(void)({ const Value t118109[] = {lo_56837, Value(0.2)}; call(at15_56841, undefined, t118109, uint32_t(2)); });
(void)({ const Value t118110[] = {Value(hi_56838), Value(0.2)}; call(at15_56841, undefined, t118110, uint32_t(2)); });
for (Walk t118111(list5_56833); t118111.next();) { Value e_56849 = t118111.now();
{
(void)({ const Value t118112[] = {Value(((num(get(e_56849, NM(125), SITE(78713))) - num(h4_56835)) - num(gap3_56839))), Value(0.12)}; call(at15_56841, undefined, t118112, uint32_t(2)); });
(void)({ const Value t118113[] = {add(add(get(e_56849, NM(126), SITE(78714)), h4_56835), gap3_56839), Value(0.12)}; call(at15_56841, undefined, t118113, uint32_t(2)); });
}
}
if (truthy(best2_56840->v)) {
return best2_56840->v;
}
}
}
return null;
}
// function 24517
Value w8533(const Call& c) { (void)c;   const Value o_56891 = c.fn->held_()[0];  Value q2_56898 = c[0]; 
return Value((((!equal(q2_56898, o_56891) && ({ Value t118238 = get(q2_56898, NM(144), SITE(78818)); equal(t118238, get(o_56891, NM(144), SITE(78819))); })) && !truthy(get(q2_56898, NM(552), SITE(78820)))) && ({ double t118241 = std::fabs(({ Value t118239 = get(q2_56898, NM(78), SITE(78821)); (num(t118239) - num(get(o_56891, NM(78), SITE(78822)))); })); (t118241 < ((num(({ Value t118240 = get(q2_56898, NM(59), SITE(78823)); add(t118240, get(o_56891, NM(59), SITE(78824))); })) / 2.0) + 3.0)); })));
}
// function 25488
Value w8616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_57359 = c[0]; 
return ({ const bool t119650 = !truthy(element(e_57359, 4.0)); t119650 ? Value(t119650) : ({ const Value t119647 = e_57359; const Value t119648 = element(t119647, Value(4.0)); ({ const Value t119649[] = {get(self, NM(979), SITE(80316))}; call(t119648, t119647, t119649, uint32_t(1)); }); }); });
}
// home 25508
Value w8620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57372 = c[0]; Value lane3_57373 = c[1]; Value q2_57374 = c[2]; 
double edge5_57375 = (equal(get(o_57372, NM(163), SITE(80341)), TX(2057)) ? 0.4 : 0.0);
return (less(get(o_57372, NM(144), SITE(80345)), Value(0.0), 1) ? ({ const Value t119676 = lane3_57373; truthy(t119676) ? t119676 : Value((-edge5_57375)); }) : Value(((truthy(get(o_57372, NM(2808), SITE(80344))) ? (num(lane3_57373) - num(get(q2_57374, NM(264), SITE(80342)))) : Jmin((-1.0), (num(lane3_57373) - num(get(q2_57374, NM(264), SITE(80343)))))) - edge5_57375)));
}
// function 26069
Value w8661(const Call& c) { (void)c;     Value o_57655 = c[0]; 
return ({ const Value t121073 = get(o_57655, NM(2881), SITE(82042)); !truthy(t121073) ? t121073 : Value(!truthy(get(o_57655, NM(552), SITE(82043)))); });
}
// function 26457
Value w8667(const Call& c) { (void)c;   const Value m3_57766 = c.fn->held_()[0]; const Value o_57754 = c.fn->held_()[1];  Value h4_57791 = c[0]; 
return Value(((!truthy(({ const Value t121299 = get(h4_57791, NM(241), SITE(82303)); !truthy(t121299) ? t121299 : m3_57766; })) && (({ double t121301 = ({ Value t121300 = get(h4_57791, NM(78), SITE(82304)); (num(t121300) - num(get(o_57754, NM(78), SITE(82305)))); }); (t121301 * num(get(o_57754, NM(144), SITE(82306)))); }) > (-20.0))) && (({ double t121303 = ({ Value t121302 = get(h4_57791, NM(78), SITE(82307)); (num(t121302) - num(get(o_57754, NM(78), SITE(82308)))); }); (t121303 * num(get(o_57754, NM(144), SITE(82309)))); }) < 330.0)));
}
// kick 26974
Value w8705(const Call& c) { Globals& G = *now_; (void)c;     Value t_57910 = c[0]; 
Value u_57911 = ({ const Value t121533[] = {t_57910, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1076, undefined, t121533, uint32_t(4)); });
return made(SHAPE(1429), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_57911)))), Value((0.04 + (0.14 * num(u_57911))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_57911)))});
}
// write 27078
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value t_57980 = c[0]; 
return made(SHAPE(1425), {listed({Value((0.3 + (0.02 * num(({ const Value t121651[] = {Value((num(t_57980) * 14.0))}; call(G.sin2_1065, undefined, t121651, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// weld 27135
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value t_58022 = c[0]; 
return made(SHAPE(1432), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t121722[] = {Value((num(t_58022) * 21.0))}; call(G.sin2_1065, undefined, t121722, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 33881
static Sleeper g9113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_59331 = c.fn->held_()[0]; const Value c2_59347 = c.fn->held_()[1]; const Value v_59337 = c.fn->held_()[2];  
(void)({ const double t125296 = (truthy(({ const Value t125294 = S37_59331; ({ const Value t125295[] = {Value(0.6)}; invoke(t125294, NM(253), SITE(85057), t125295, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_59347, NM(804), Value(t125296), SITE(85058)); t125296; });
(void)(co_await Each{({ const Value t125297 = S37_59331; ({ const Value t125298[] = {({ const Value t125299 = S37_59331; ({ const Value t125300[] = {Value(2.0), Value(5.0)}; invoke(t125299, NM(145), SITE(85059), t125300, uint32_t(2)); }); })}; invoke(t125297, NM(894), SITE(85060), t125298, uint32_t(1)); }); })});
(void)({ const double t125301 = 0.0; set(c2_59347, NM(804), Value(t125301), SITE(85061)); t125301; });
if (truthy(({ const Value t125302 = S37_59331; ({ const Value t125303[] = {Value(0.5)}; invoke(t125302, NM(253), SITE(85062), t125303, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125304 = c2_59347; ({ const Value t125305[] = {({ Value t125308 = get(c2_59347, NM(7), SITE(85063)); add(t125308, ({ const Value t125306 = S37_59331; ({ const Value t125307[] = {Value((-0.8)), Value(0.8)}; invoke(t125306, NM(145), SITE(85064), t125307, uint32_t(2)); }); })); }), get(c2_59347, NM(138), SITE(85065)), made(SHAPE(208), {Value((num(v_59337) * 0.6))})}; invoke(t125304, NM(958), SITE(85066), t125305, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33995
Value w9126(const Call& c) { (void)c;   const Value more7_59374 = c.fn->held_()[0];   
return ({ const Value t125551 = more7_59374; ({ const Value t125552[] = {Value(function(w9127, "", 1, {}, 2))}; invoke(t125551, NM(330), SITE(85250), t125552, uint32_t(1)); }); });
}
// function 38410
static Sleeper g9200(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59589 = c[0]; 
Value a2_59590 = ({ const Value t126704 = S37_59589; ({ const Value t126705[] = {TX(1048), TX(13)}; invoke(t126704, NM(960), SITE(86092), t126705, uint32_t(2)); }); }); Value b_59591 = ({ const Value t126706 = S37_59589; ({ const Value t126707[] = {TX(815), TX(13)}; invoke(t126706, NM(960), SITE(86093), t126707, uint32_t(2)); }); });
(void)({ const Value t126708 = b_59591; const Value t126710 = get(t126708, NM(7), SITE(86094)); const double t126711 = (num(t126710) - 1.0); set(t126708, NM(7), Value(t126711), SITE(86095)); t126711; });
Value m3_59592 = ({ const Value t126712 = S37_59589; ({ const Value t126713[] = {({ const Value t126714 = S37_59589; ({ const Value t126715[] = {TX(991), TX(766), TX(765)}; invoke(t126714, NM(959), SITE(86096), t126715, uint32_t(3)); }); }), TX(13)}; invoke(t126712, NM(960), SITE(86097), t126713, uint32_t(2)); }); });
(void)({ const Value t126716 = m3_59592; const Value t126718 = get(t126716, NM(7), SITE(86098)); const double t126719 = (num(t126718) - 2.4); set(t126716, NM(7), Value(t126719), SITE(86099)); t126719; });
(void)({ const Value t126720 = S37_59589; ({ const Value t126721[] = {({ const Value t126722 = m3_59592; ({ const Value t126723[] = {Value((num(get(S37_59589, NM(7), SITE(86100))) - 2.0)), get(S37_59589, NM(138), SITE(86101))}; invoke(t126722, NM(958), SITE(86102), t126723, uint32_t(2)); }); })}; invoke(t126720, NM(342), SITE(86103), t126721, uint32_t(1)); }); });
{ double i_59593 = 0.0;
for (; (i_59593 < 6.0); (i_59593 = (i_59593 + 1.0))) {
{
Value x_59594 = ({ Value t126727 = get(S37_59589, NM(7), SITE(86104)); add(t126727, ({ const Value t126725 = S37_59589; ({ const Value t126726[] = {Value((-3.0)), Value(3.0)}; invoke(t126725, NM(145), SITE(86105), t126726, uint32_t(2)); }); })); });
if (truthy(({ const Value t126728 = S37_59589; ({ const Value t126729[] = {Value(0.35)}; invoke(t126728, NM(253), SITE(86106), t126729, uint32_t(1)); }); }))) {
(void)({ const Value t126730 = S37_59589; ({ const Value t126731[] = {TX(1062), Value((-18.0)), a2_59590}; invoke(t126730, NM(943), SITE(86107), t126731, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126732 = S37_59589; ({ const Value t126733[] = {({ const Value t126734 = a2_59590; ({ const Value t126735[] = {x_59594, get(S37_59589, NM(138), SITE(86108)), made(SHAPE(219), {Value(true)})}; invoke(t126734, NM(958), SITE(86109), t126735, uint32_t(3)); }); }), ({ const Value t126736 = b_59591; ({ const Value t126737[] = {add(x_59594, Value((truthy(double(i32(i_59593) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_59589, NM(138), SITE(86110)), made(SHAPE(219), {Value(true)})}; invoke(t126736, NM(958), SITE(86111), t126737, uint32_t(3)); }); })}; invoke(t126732, NM(299), SITE(86112), t126733, uint32_t(2)); }); })});
if (truthy(({ const Value t126738 = S37_59589; ({ const Value t126739[] = {Value(0.12)}; invoke(t126738, NM(253), SITE(86113), t126739, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126740 = a2_59590; ({ const Value t126741[] = {TX(1109), Value(1.6)}; invoke(t126740, NM(962), SITE(86114), t126741, uint32_t(2)); }); })});
(void)({ const Value t126742 = S37_59589; ({ const Value t126743[] = {TX(1324), Value((-18.0)), a2_59590}; invoke(t126742, NM(943), SITE(86115), t126743, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126744 = S37_59589; ({ const Value t126745[] = {({ const Value t126746 = m3_59592; ({ const Value t126747[] = {Value((num(get(a2_59590, NM(7), SITE(86116))) - 0.5)), get(S37_59589, NM(138), SITE(86117)), made(SHAPE(219), {Value(true)})}; invoke(t126746, NM(958), SITE(86118), t126747, uint32_t(3)); }); }), ({ const Value t126748 = a2_59590; ({ const Value t126749[] = {TX(1220), Value(2.0)}; invoke(t126748, NM(962), SITE(86119), t126749, uint32_t(2)); }); })}; invoke(t126744, NM(299), SITE(86120), t126745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126750 = S37_59589; ({ const Value t126751[] = {({ const Value t126752 = m3_59592; ({ const Value t126753[] = {TX(1219), Value(4.0)}; invoke(t126752, NM(962), SITE(86121), t126753, uint32_t(2)); }); }), ({ const Value t126754 = a2_59590; ({ const Value t126755[] = {TX(1220), Value(3.5)}; invoke(t126754, NM(962), SITE(86122), t126755, uint32_t(2)); }); })}; invoke(t126750, NM(299), SITE(86123), t126751, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t126756 = m3_59592; ({ const Value t126757[] = {a2_59590}; invoke(t126756, NM(121), SITE(86124), t126757, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126758 = m3_59592; ({ const Value t126759[] = {TX(1063), Value(2.0)}; invoke(t126758, NM(962), SITE(86125), t126759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126760 = S37_59589; ({ const Value t126761[] = {({ const Value t126762 = m3_59592; ({ const Value t126763[] = {Value(1.0)}; invoke(t126762, NM(964), SITE(86126), t126763, uint32_t(1)); }); }), ({ const Value t126764 = a2_59590; ({ const Value t126765[] = {Value(1.0)}; invoke(t126764, NM(964), SITE(86127), t126765, uint32_t(1)); }); }), ({ const Value t126766 = b_59591; ({ const Value t126767[] = {Value(1.0)}; invoke(t126766, NM(964), SITE(86128), t126767, uint32_t(1)); }); })}; invoke(t126760, NM(299), SITE(86129), t126761, uint32_t(3)); }); })});
co_return undefined;
}
Value w9200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39720
Value w9278(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_59815 = c[0]; 
return Value((((((!equal(b_59815, self) && !truthy(get(b_59815, NM(976), SITE(87117)))) && !truthy(get(b_59815, NM(968), SITE(87118)))) && !equal(get(b_59815, NM(997), SITE(87119)), self)) && less(({ const Value t128155[] = {Value(({ Value t128156 = get(b_59815, NM(7), SITE(87120)); (num(t128156) - num(get(self, NM(7), SITE(87121)))); }))}; call(G.abs7_1405, undefined, t128155, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t128157[] = {Value(({ Value t128158 = get(b_59815, NM(138), SITE(87122)); (num(t128158) - num(get(self, NM(138), SITE(87123)))); }))}; call(G.abs7_1405, undefined, t128157, uint32_t(1)); }), Value(0.3), 0)));
}
// function 40308
Value w9347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_60042 = c.fn->held_()[0];  Value a2_60046 = c[0]; Value z_60047 = c[1]; Value dt_60048 = c[2]; Value now4_60049 = c[3]; Value t128890 = c[4]; if (t128890.undef()) t128890 = z_60047; Value car3_60050 = t128890; 
if (truthy(({ const Value t128891 = get(a2_60046, NM(997), SITE(87750)); !truthy(t128891) ? t128891 : Value(!truthy(get(a2_60046, NM(498), SITE(87751)))); }))) {
(void)({ const Value t128892 = guests2_60042; ({ const Value t128893[] = {get(a2_60046, NM(997), SITE(87752)), z_60047, dt_60048, now4_60049, car3_60050}; invoke(t128892, NM(2306), SITE(87753), t128893, uint32_t(5)); }); });
}
double sg_60051 = ({ const double t128895 = Jsign((less(({ const Value t128894[] = {Value((num(car3_60050) - num(z_60047)))}; call(G.abs7_1405, undefined, t128894, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_60046, NM(138), SITE(87754))) - num(car3_60050)) : (num(get(a2_60046, NM(138), SITE(87755))) - num(z_60047)))); truthy(t128895) ? t128895 : 1.0; }); Value to_60052 = ({ Value t128896 = get(a2_60046, NM(138), SITE(87756)); add(t128896, Value(((sg_60051 * 0.8) * num(dt_60048)))); });
if (truthy(({ const bool t128900 = (less(to_60052, Value(24.6), 1) || less(to_60052, Value(7.6), 0)); t128900 ? Value(t128900) : ({ const bool t128899 = !truthy(now4_60049); !t128899 ? Value(t128899) : ({ const Value t128897 = self; ({ const Value t128898[] = {get(a2_60046, NM(7), SITE(87757)), to_60052}; invoke(t128897, NM(1022), SITE(87758), t128898, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t128901 = to_60052; set(a2_60046, NM(138), t128901, SITE(87759)); t128901; });
(void)({ const double t128902 = 0.7; set(a2_60046, NM(2767), Value(t128902), SITE(87760)); t128902; });
(void)({ Value t128904; t128904 = ({ const Value t128905 = a2_60046; const Value t128906 = get(t128905, NM(1785), SITE(87761)); if (t128906.none()) goto L128903; ({ const Value t128907[] = {Value((0.8 * num(dt_60048))), Value(0.8)}; call(t128906, t128905, t128907, uint32_t(2)); }); }); L128903: t128904; });
return undefined;
}
// like 40554
Value w9391(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_60167 = c[0]; 
double h4_60168 = double(i32((num(({ const Value t129337 = get(get(self, NM(969), SITE(88223)), NM(136), SITE(88224)); truthy(t129337) ? t129337 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t129338(get(get(q2_60167, NM(253), SITE(88225)), NM(50), SITE(88226))); t129338.next();) { Value c2_60169 = t129338.now();
(void)(h4_60168 = Jimul(({ double t129341 = h4_60168; double(i32(t129341) ^ i32(num(({ const Value t129339 = c2_60169; ({ const Value t129340[] = {Value(0.0)}; invoke(t129339, NM(171), SITE(88227), t129340, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_60168) >> (u32(0.0) & 31)), 997.0));
}
// mower 41223
Value w9505(const Call& c) { Globals& G = *now_; (void)c;     Value K_60850 = c[0]; Value a2_60851 = c[1]; Value x_60852 = c[2]; Value y_60853 = c[3]; Value m3_60854 = c[4]; Value t_60855 = c[5]; Value line8_60856 = c[6]; 
Value P15_60857 = ({ const Value t130435[] = {K_60850, a2_60851, x_60852, y_60853, m3_60854, line8_60856}; call(G.pen2_1427, undefined, t130435, uint32_t(6)); });
(void)({ const Value t130436 = P15_60857; ({ const Value t130437[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t130438[] = {TX(926)}; call(t_60855, undefined, t130438, uint32_t(1)); })}; invoke(t130436, NM(112), SITE(88932), t130437, uint32_t(5)); }); });
(void)({ const Value t130439[] = {P15_60857, t_60855, Value((-0.26)), Value(0.11)}; call(G.wheel3_1428, undefined, t130439, uint32_t(4)); });
(void)({ const Value t130440[] = {P15_60857, t_60855, Value(0.26), Value(0.11)}; call(G.wheel3_1428, undefined, t130440, uint32_t(4)); });
(void)({ const Value t130441 = P15_60857; ({ const Value t130442[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t130443[] = {TX(90)}; call(t_60855, undefined, t130443, uint32_t(1)); }), Value(0.035)}; invoke(t130441, NM(49), SITE(88933), t130442, uint32_t(3)); }); });
return undefined;
}
// function 44123
Value w9590(const Call& c) { (void)c;     Value l_61281 = c[0]; 
return ({ const Value t131616 = l_61281; ({ const Value t131617[] = {Value(function(w9591, "", 1, {}, 2))}; invoke(t131616, NM(16), SITE(89886), t131617, uint32_t(1)); }); });
}
// split 44399
Value w9622(const Call& c) { (void)c;     Value t_61452 = c[0]; 
return ({ const Value t131905 = ({ const Value t131903 = ({ const Value t131901 = ({ const Value t131898 = Value(array()); ({ const Value t131899[] = {({ const Value t131900 = t_61452; truthy(t131900) ? t131900 : Value(array()); })}; invoke(t131898, NM(412), SITE(90017), t131899, uint32_t(1)); }); }); ({ const Value t131902[] = {Value(function(w9623, "", 1, {}, 2))}; invoke(t131901, NM(500), SITE(90018), t131902, uint32_t(1)); }); }); ({ const Value t131904[] = {Value(function(w9624, "", 1, {}, 2))}; invoke(t131903, NM(16), SITE(90019), t131904, uint32_t(1)); }); }); ({ const Value t131906[] = {global(NM(530), SITE(90020))}; invoke(t131905, NM(53), SITE(90021), t131906, uint32_t(1)); }); });
}
// function 44399
Value w9623(const Call& c) { (void)c;     Value q2_61453 = c[0]; 
return ({ const Value t131907 = q2_61453; ({ const Value t131908[] = {TX(1488)}; invoke(t131907, NM(20), SITE(90022), t131908, uint32_t(1)); }); });
}
// ventsOf 44400
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value i_61455 = c[0]; Value d_61456 = c[1]; 
Value l_61457 = Value(array()); Value out10_61458 = Value(object());
for (Walk t131910(({ const Value t131911 = element(G.VENTS_1520, i_61455); truthy(t131911) ? t131911 : Value(array()); })); t131910.next();) { Value row7_61459 = t131910.now();
{
if (truthy(({ const Value t131912 = row7_61459; ({ const Value t131913[] = {TX(7069)}; invoke(t131912, NM(379), SITE(90024), t131913, uint32_t(1)); }); }))) {
{
const Value t131918 = listOf(({ const Value t131916 = ({ const Value t131914 = row7_61459; ({ const Value t131915[] = {Value(5.0)}; invoke(t131914, NM(231), SITE(90025), t131915, uint32_t(1)); }); }); ({ const Value t131917[] = {TX(129)}; invoke(t131916, NM(20), SITE(90026), t131917, uint32_t(1)); }); })); Value k_61463 = element(t131918, 0.0); Value r_61464 = element(t131918, 1.0); const Value t131923 = listOf(({ const Value t131921 = ({ const Value t131919 = r_61464; ({ const Value t131920[] = {TX(1473)}; invoke(t131919, NM(20), SITE(90027), t131920, uint32_t(1)); }); }); ({ const Value t131922[] = {global(NM(1085), SITE(90028))}; invoke(t131921, NM(16), SITE(90029), t131922, uint32_t(1)); }); })); Value a2_61465 = element(t131923, 0.0); Value t131924 = element(t131923, 1.0); if (t131924.undef()) t131924 = a2_61465; Value b_61466 = t131924;
{ Value n3_61467 = a2_61465;
for (; less(n3_61467, b_61466, 2); (n3_61467 = Value((num(n3_61467) + 1.0)))) {
(void)({ const Value t131929 = ({ const Value t131927 = out10_61458; const Value t131928 = k_61463; Value t131926 = element(t131927, t131928); if (!truthy(t131926)) { t131926 = construct(global(NM(482), SITE(90030)), nullptr, uint32_t(0)); put(t131927, t131928, t131926); } t131926; }); ({ const Value t131930[] = {n3_61467}; invoke(t131929, NM(240), SITE(90031), t131930, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_61460 = ({ const Value t131931 = row7_61459; ({ const Value t131932[] = {regex(TX(7070), "")}; invoke(t131931, NM(1086), SITE(90032), t131932, uint32_t(1)); }); });
if (!truthy(m3_61460)) {
throw Thrown{({ const Value t131933[] = {add(add(add(TX(7071), i_61455), TX(2848)), row7_61459)}; call(global(NM(1525), SITE(90033)), undefined, t131933, uint32_t(1)); })};
}
Value v_61461 = ({ const Value t131937 = ({ const Value t131935 = ({ const Value t131934 = element(m3_61460, 2.0); invoke(t131934, NM(1097), SITE(90034), nullptr, uint32_t(0)); }); ({ const Value t131936[] = {TX(231)}; invoke(t131935, NM(20), SITE(90035), t131936, uint32_t(1)); }); }); ({ const Value t131938[] = {global(NM(1085), SITE(90036))}; invoke(t131937, NM(16), SITE(90037), t131938, uint32_t(1)); }); }); Value q2_61462 = ((equal(element(m3_61460, 1.0), TX(1460)) || equal(element(m3_61460, 1.0), TX(1459))) ? made(SHAPE(1549), {element(v_61461, 0.0), element(v_61461, 1.0), ({ const Value t131939 = element(v_61461, 2.0); truthy(t131939) ? t131939 : Value(0.0); }), ({ const Value t131940 = element(v_61461, 3.0); truthy(t131940) ? t131940 : Value(1.0); })}) : (equal(element(m3_61460, 1.0), TX(1461)) ? made(SHAPE(1258), {element(v_61461, 0.0), element(v_61461, 1.0)}) : made(SHAPE(814), {element(v_61461, 0.0)})));
if (!truthy(({ const Value t131941 = regex(TX(7072), ""); ({ const Value t131942[] = {element(m3_61460, 3.0)}; invoke(t131941, NM(230), SITE(90038), t131942, uint32_t(1)); }); }))) {
{
(void)({ const Value t131943 = l_61457; ({ const Value t131944[] = {({ Obj* t131945 = object(3); t131945->put(NM(57), element(m3_61460, 1.0)); copyInto(t131945, q2_61462); t131945->put(NM(273), element(m3_61460, 3.0)); Value{t131945}; })}; invoke(t131943, NM(2), SITE(90039), t131944, uint32_t(1)); }); });
continue;
}
}
for (Walk t131946(({ const Value t131947 = element(m3_61460, 3.0); ({ const Value t131948[] = {TX(231)}; invoke(t131947, NM(20), SITE(90040), t131948, uint32_t(1)); }); })); t131946.next();) { Value ref_61468 = t131946.now();
{
const Value t131951 = listOf(({ const Value t131949 = ref_61468; ({ const Value t131950[] = {TX(129)}; invoke(t131949, NM(20), SITE(90041), t131950, uint32_t(1)); }); })); Value k_61469 = element(t131951, 0.0); Value r_61470 = element(t131951, 1.0); const Value t131956 = listOf(({ const Value t131954 = ({ const Value t131952 = r_61470; ({ const Value t131953[] = {TX(1473)}; invoke(t131952, NM(20), SITE(90042), t131953, uint32_t(1)); }); }); ({ const Value t131955[] = {global(NM(1085), SITE(90043))}; invoke(t131954, NM(16), SITE(90044), t131955, uint32_t(1)); }); })); Value a2_61471 = element(t131956, 0.0); Value t131957 = element(t131956, 1.0); if (t131957.undef()) t131957 = a2_61471; Value b_61472 = t131957; Value S37_61473 = ({ const Value t131958[] = {element(d_61456, k_61469)}; call(G.split_1521, undefined, t131958, uint32_t(1)); });
{ Value n3_61474 = a2_61471;
for (; less(n3_61474, b_61472, 2); (n3_61474 = Value((num(n3_61474) + 1.0)))) {
{
if (!truthy(element(S37_61473, n3_61474))) {
throw Thrown{({ const Value t131960[] = {add(add(add(TX(7071), i_61455), TX(2848)), ref_61468)}; call(global(NM(1525), SITE(90045)), undefined, t131960, uint32_t(1)); })};
}
(void)({ const Value t131964 = ({ const Value t131962 = out10_61458; const Value t131963 = k_61469; Value t131961 = element(t131962, t131963); if (!truthy(t131961)) { t131961 = construct(global(NM(482), SITE(90046)), nullptr, uint32_t(0)); put(t131962, t131963, t131961); } t131961; }); ({ const Value t131965[] = {n3_61474}; invoke(t131964, NM(240), SITE(90047), t131965, uint32_t(1)); }); });
(void)({ const Value t131966 = l_61457; ({ const Value t131967[] = {({ Obj* t131968 = object(3); t131968->put(NM(57), element(m3_61460, 1.0)); copyInto(t131968, q2_61462); t131968->put(NM(273), element(S37_61473, n3_61474)); Value{t131968}; })}; invoke(t131966, NM(2), SITE(90048), t131967, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1550), {l_61457, out10_61458});
}
// function 47563
Value w9664(const Call& c) { (void)c;     Value a2_61602 = c[0]; 
return ({ const Value t132233 = ({ const Value t132231 = a2_61602; ({ const Value t132232[] = {TX(1)}; invoke(t132231, NM(20), SITE(90213), t132232, uint32_t(1)); }); }); ({ const Value t132234[] = {global(NM(1085), SITE(90214))}; invoke(t132233, NM(16), SITE(90215), t132234, uint32_t(1)); }); });
}
// function 47594
Value w9686(const Call& c) { (void)c;   const double x_61637 = num(c.fn->held_()[0]);  Value q2_61642 = c[0]; 
return Value((std::fabs((num(element(q2_61642, 0.0)) - x_61637)) < 32.0));
}
// function 49176
Value w9816(const Call& c) { (void)c;     Value v_61815 = c[0]; 
return Value((1.0 - ((1.0 - num(v_61815)) * 0.8)));
}
// free4 49226
Value w9829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_61883 = c[0]; Value b_61884 = c[1]; 
Value p_61885 = ({ const Value t132837 = self; ({ const Value t132838[] = {a2_61883}; invoke(t132837, NM(121), SITE(90570), t132838, uint32_t(1)); }); }); Value q2_61886 = ({ const Value t132839 = self; ({ const Value t132840[] = {b_61884}; invoke(t132839, NM(121), SITE(90571), t132840, uint32_t(1)); }); });
return (({ Value t132841 = get(p_61885, NM(213), SITE(90572)); equal(t132841, get(q2_61886, NM(213), SITE(90573))); }) ? p_61885 : null);
}
// mouth 49381
Value w9860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_62041 = c[0]; Value S03_62042 = c[1]; Value line8_62043 = c[2]; Value area5_62044 = c[3]; 
Value w_62045 = get(self, NM(4), SITE(90625));
for (Walk t133107(get(N8_62041, NM(984), SITE(90626))); t133107.next();) { Value i_62046 = t133107.now();
for (Walk t133108(listed({Value((-1.0)), Value(1.0)})); t133108.next();) { Value d_62047 = t133108.now();
{
Value e_62048 = ({ Value t133109 = get(i_62046, NM(78), SITE(90627)); add(t133109, Value((num(d_62047) * num(get(G.STOP_811, NM(130), SITE(90628)))))); }); Value a2_62049 = ({ const Value t133110[] = {e_62048, Value((num(e_62048) - (num(d_62047) * 46.0)))}; call(G.min9_1590, undefined, t133110, uint32_t(2)); }); Value b_62050 = ({ const Value t133111[] = {e_62048, Value((num(e_62048) - (num(d_62047) * 46.0)))}; call(G.max9_1591, undefined, t133111, uint32_t(2)); });
if ((less(b_62050, S03_62042, 0) || less(a2_62049, add(S03_62042, Value(G.CELL7_1584)), 3))) {
continue;
}
Value p_62051 = Value(array());
{ Value X_62052 = ({ const Value t133113[] = {a2_62049, S03_62042}; call(G.max9_1591, undefined, t133113, uint32_t(2)); });
for (; ({ Value t133115 = X_62052; less(t133115, add(({ const Value t133114[] = {b_62050, add(S03_62042, Value(G.CELL7_1584))}; call(G.min9_1590, undefined, t133114, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62052 = add(X_62052, Value(5.0)))) {
(void)({ const Value t133116 = p_62051; ({ const Value t133117[] = {listed({X_62052, Value((({ Value t133121 = ({ const Value t133118[] = {({ const Value t133119 = w_62045; ({ const Value t133120[] = {X_62052}; invoke(t133119, NM(146), SITE(90629), t133120, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t133118, uint32_t(1)); }); (num(t133121) - G.OURS_264); }) + 0.1))})}; invoke(t133116, NM(2), SITE(90630), t133117, uint32_t(1)); }); });
} }
(void)({ const Value t133122[] = {p_62051, Value(0.07), Value(0.5)}; call(line8_62043, undefined, t133122, uint32_t(3)); });
for (Walk t133123(listed({Value((-G.TRACK_288)), Value(G.TRACK_288)})); t133123.next();) { Value u_62053 = t133123.now();
for (Walk t133124(listed({Value(0.0), Value(0.55)})); t133124.next();) { Value v_62054 = t133124.now();
{
Value q2_62055 = Value(array());
{ Value X_62056 = ({ const Value t133126[] = {Value((num(a2_62049) - 24.0)), S03_62042}; call(G.max9_1591, undefined, t133126, uint32_t(2)); });
for (; ({ Value t133128 = X_62056; less(t133128, add(({ const Value t133127[] = {add(b_62050, Value(24.0)), add(S03_62042, Value(G.CELL7_1584))}; call(G.min9_1590, undefined, t133127, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62056 = add(X_62056, Value(5.0)))) {
{
double o_62057 = (num(u_62053) - ({ Value t133132 = ({ const Value t133129[] = {Value(({ double t133131 = ({ Value t133130 = X_62056; (num(t133130) - ((num(v_62054) * 12.0) * num(d_62047))); }); (t133131 - num(get(i_62046, NM(78), SITE(90631)))); }))}; call(G.slip_816, undefined, t133129, uint32_t(1)); }); (num(t133132) * num(get(G.STOP_811, NM(892), SITE(90632)))); }));
if (((o_62057 > (({ Value t133136 = ({ const Value t133133[] = {({ const Value t133134 = w_62045; ({ const Value t133135[] = {X_62056}; invoke(t133134, NM(146), SITE(90633), t133135, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t133133, uint32_t(1)); }); (num(t133136) - G.OURS_264); }) + 0.15)) && less(({ const Value t133137[] = {Value(({ double t133139 = ({ Value t133138 = X_62056; (num(t133138) - ((num(v_62054) * 12.0) * num(d_62047))); }); (t133139 - num(get(i_62046, NM(78), SITE(90634)))); }))}; call(G.slip_816, undefined, t133137, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t133140 = q2_62055; ({ const Value t133141[] = {listed({X_62056, Value(o_62057)})}; invoke(t133140, NM(2), SITE(90635), t133141, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133142[] = {q2_62055, Value(0.34), Value(0.9), made(SHAPE(1577), {Value(1.0)})}; call(line8_62043, undefined, t133142, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// S5 49510
Value w9886(const Call& c) { (void)c;     Value t_62177 = c[0]; 
return Value(({ double t133361 = (num(t_62177) * num(t_62177)); (t133361 * (3.0 - (2.0 * num(t_62177)))); }));
}
// function 50010
Value w9923(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62546 = c.fn->held_()[0]; const Value ph_62538 = c.fn->held_()[1]; const Value top3_62543 = c.fn->held_()[2]; const Value long5_62544 = c.fn->held_()[3]; const double x02_62541 = num(c.fn->held_()[4]); const double d_62540 = num(c.fn->held_()[5]); const Value slant_62545 = c.fn->held_()[6]; const double wide4_62542 = num(c.fn->held_()[7]);  Value x_62547 = c[0]; Value y_62548 = c[1]; 
Value m3_62549 = ({ const Value t133850[] = {add(Value((num(x_62547) * 0.12)), s2_62546), Value(({ double t133851 = (num(y_62548) * 0.12); (t133851 + (num(ph_62538) * 0.01)); }))}; call(G.fb_1622, undefined, t133850, uint32_t(2)); }); Value m22_62550 = ({ const Value t133852[] = {add(Value((num(x_62547) * 0.8)), s2_62546), Value((num(y_62548) * 0.8))}; call(G.fb_1622, undefined, t133852, uint32_t(2)); }); Value m32_62551 = ({ const Value t133853[] = {Value((num(x_62547) * 2.2)), add(Value((num(y_62548) * 2.2)), s2_62546)}; call(G.fb_1622, undefined, t133853, uint32_t(2)); }); double q2_62552 = (({ double t133854 = (num(top3_62543) - num(y_62548)); (t133854 + (0.1 * num(m3_62549))); }) / num(long5_62544)); Value p_62553 = ({ const Value t133855[] = {Value(q2_62552)}; call(G.clamp4_255, undefined, t133855, uint32_t(1)); }); double P15_62554 = Jmax(0.0, q2_62552); double X_62555 = (({ double t133856 = (num(x_62547) - x02_62541); (t133856 + (((d_62540 * num(slant_62545)) * num(long5_62544)) * ((0.25 * P15_62554) + ((0.75 * P15_62554) * P15_62554)))); }) / wide4_62542); Value reach7_62556 = ({ const Value t133857[] = {Value(({ double t133860 = (0.62 + (0.9 * num(({ const Value t133858[] = {add(Value((X_62555 * 0.16)), s2_62546), Value(0.3)}; call(G.fb_1622, undefined, t133858, uint32_t(2)); })))); (t133860 + (0.35 * num(({ const Value t133859[] = {add(Value((X_62555 * 0.6)), s2_62546), Value(0.7)}; call(G.fb_1622, undefined, t133859, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_255, undefined, t133857, uint32_t(3)); });
Value th2_62557 = ({ const Value t133861[] = {add(Value((X_62555 * 0.24)), s2_62546), Value(({ double t133862 = (num(p_62553) * 0.05); (t133862 + (num(s2_62546) * 0.37)); }))}; call(G.fb_1622, undefined, t133861, uint32_t(2)); }); Value t2_62558 = ({ const Value t133863[] = {add(Value((X_62555 * 0.85)), s2_62546), Value(({ double t133864 = (num(p_62553) * 0.09); (t133864 + (0.01 * num(m22_62550))); }))}; call(G.fb_1622, undefined, t133863, uint32_t(2)); }); double t_62559 = ({ double t133870 = ({ double t133868 = (std::exp((((-X_62555) * X_62555) * 1.1)) * num(({ const Value t133865[] = {Value(({ double t133866 = (0.3 + (1.2 * num(th2_62557))); (t133866 + (0.9 * num(t2_62558))); }))}; call(G.clamp4_255, undefined, t133865, uint32_t(1)); }))); (t133868 * num(({ const Value t133867[] = {Value(q2_62552), Value((-0.06)), Value(0.1)}; call(G.ease_258, undefined, t133867, uint32_t(3)); }))); }); (t133870 * (1.0 - num(({ const Value t133869[] = {Value(q2_62552), Value((num(reach7_62556) * 0.35)), reach7_62556}; call(G.ease_258, undefined, t133869, uint32_t(3)); })))); }); double v_62560 = (({ double t133871 = (num(y_62548) - num(top3_62543)); (t133871 + (0.1 * num(m3_62549))); }) / 0.075); double cap4_62561 = (std::exp(((((-X_62555) * X_62555) * 0.8) - ((v_62560 * v_62560) * ((v_62560 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t133872[] = {Value(({ double t133873 = (0.55 + (1.3 * num(m22_62550))); (t133873 + (0.7 * num(m32_62551))); }))}; call(G.clamp4_255, undefined, t133872, uint32_t(1)); })));
(void)(G.A_1624 = Value((1.0 - std::exp(((-1.6) * (cap4_62561 + (t_62559 * 0.9)))))));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.2 * (1.0 - num(G.A_1624)))));
return undefined;
}
// function 50705
Value w9965(const Call& c) { (void)c;     Value a2_62823 = c[0]; Value q2_62824 = c[1]; 
return Value(double(i32(num(({ double t134188 = (num(a2_62823) * 31.0); add(Value(t134188), ({ const Value t134186 = q2_62824; ({ const Value t134187[] = {Value(0.0)}; invoke(t134186, NM(171), SITE(90810), t134187, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// when 52044
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63213 = c[0]; 
return ({ const Value t135627[] = {get(q2_63213, NM(151), SITE(92192)), Value(0.4), Value(0.8)}; call(G.ease_258, undefined, t135627, uint32_t(3)); });
}
// function 52534
Value w10079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_63403 = c.fn->held_()[0]; const Value h4_63402 = c.fn->held_()[1]; const Value X_63433 = c.fn->held_()[2]; const Value c2_63395 = c.fn->held_()[3]; const double side7_63413 = num(c.fn->held_()[4]); const Value P15_63400 = c.fn->held_()[5];   
Value f3_63434 = ({ const Value t136384[] = {st4_63403, Value((0.24 + (0.08 * num(({ const Value t136385[] = {add(Value(30.0), X_63433)}; call(h4_63402, undefined, t136385, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t136386[] = {add(Value(30.0), X_63433)}; call(h4_63402, undefined, t136386, uint32_t(1)); })))))}; call(G.ease_258, undefined, t136384, uint32_t(3)); });
(void)({ const Value t136387 = c2_63395; ({ const Value t136388[] = {Value(((side7_63413 * num(f3_63434)) * 1.5))}; invoke(t136387, NM(597), SITE(92767), t136388, uint32_t(1)); }); });
(void)({ const Value t136389 = c2_63395; ({ const Value t136390[] = {Value(0.0), Value((num(f3_63434) * 0.2))}; invoke(t136389, NM(200), SITE(92768), t136390, uint32_t(2)); }); });
(void)({ const Value t136391 = c2_63395; ({ const Value t136392[] = {Value((less(X_63433, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t136391, NM(175), SITE(92769), t136392, uint32_t(2)); }); });
(void)({ const Value t136393 = self; ({ const Value t136394[] = {c2_63395, ({ const Value t136395[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_63400, undefined, t136395, uint32_t(1)); }), Value(0.0)}; invoke(t136393, NM(581), SITE(92770), t136394, uint32_t(3)); }); });
return undefined;
}
// turbo 54341
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value p_64704 = c[0]; Value t138947 = c[1]; if (t138947.undef()) t138947 = Value(object()); Value s2_64705 = t138947; 
Value C6_64706 = (truthy(get(s2_64705, NM(1309), SITE(94856))) ? TX(1725) : TX(7158)); Value H6_64707 = (truthy(get(s2_64705, NM(1309), SITE(94857))) ? TX(7159) : G.RUST_1746);
(void)({ const Value t138948 = p_64704; ({ const Value t138949[] = {TX(7160), H6_64707}; invoke(t138948, NM(247), SITE(94858), t138949, uint32_t(2)); }); });
(void)({ const Value t138950 = p_64704; ({ const Value t138951[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7161)}; invoke(t138950, NM(142), SITE(94859), t138951, uint32_t(4)); }); });
(void)({ const Value t138952 = p_64704; ({ const Value t138953[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1730)}; invoke(t138952, NM(157), SITE(94860), t138953, uint32_t(5)); }); });
(void)({ const Value t138954 = p_64704; ({ const Value t138955[] = {Value(0.085), Value(0.1), Value(0.085), C6_64706}; invoke(t138954, NM(142), SITE(94861), t138955, uint32_t(4)); }); });
(void)({ const Value t138956 = p_64704; ({ const Value t138957[] = {Value(0.085), Value(0.1), Value(0.045), TX(1723)}; invoke(t138956, NM(142), SITE(94862), t138957, uint32_t(4)); }); });
(void)({ const Value t138958 = p_64704; ({ const Value t138959[] = {Value(0.085), Value(0.1), Value(function(w10226, "", 1, {}, 2)), ({ const Value t138960 = get(s2_64705, NM(573), SITE(94863)); truthy(t138960) ? t138960 : Value(0.0); })}; invoke(t138958, NM(457), SITE(94864), t138959, uint32_t(4)); }); });
(void)({ const Value t138961 = p_64704; ({ const Value t138962[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C6_64706}; invoke(t138961, NM(253), SITE(94865), t138962, uint32_t(2)); }); });
return undefined;
}
// plan 55091
Value w10331(const Call& c) { (void)c;     Value i_65028 = c[0]; Value wide4_65029 = c[1]; Value G17_65030 = c[2]; 
return made(SHAPE(1628), {Value(array()), Value(object()), add(get(G17_65030, NM(159), SITE(95367)), Value(0.2)), Value((num(get(G17_65030, NM(577), SITE(95368))) - 0.5)), add(get(G17_65030, NM(575), SITE(95369)), Value(0.9)), add(get(G17_65030, NM(575), SITE(95370)), Value(1.4)), add(get(G17_65030, NM(575), SITE(95371)), Value(0.02))});
}
// function 55756
Value w10367(const Call& c) { (void)c;     Value v_65201 = c[0]; Value i_65202 = c[1]; 
return Value(Jmin(255.0, (num(v_65201) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_65202)))));
}
// function 55764
Value w10371(const Call& c) { (void)c;     Value v_65214 = c[0]; 
return Value((num(v_65214) * 0.9));
}
// arm3 57818
Value f10484(double x_65881, double y_65882, double a2_65883, double len2_65884, double w_65885, double deep4_65886, Value m3_65879, Value s2_65878) { Globals& G = *now_; 
double x12_65887 = (x_65881 + (std::sin(a2_65883) * len2_65884)); double y12_65888 = (y_65882 + (std::cos(a2_65883) * len2_65884)); double u_65889 = (std::cos(a2_65883) * w_65885); double v_65890 = ((-std::sin(a2_65883)) * w_65885);
(void)({ const Value t141561 = m3_65879; ({ const Value t141562[] = {listed({listed({Value((x_65881 - u_65889)), Value((y_65882 - v_65890))}), listed({Value((x12_65887 - (u_65889 * 0.8))), Value((y12_65888 - (v_65890 * 0.8)))}), listed({Value((x12_65887 + (u_65889 * 0.8))), Value((y12_65888 + (v_65890 * 0.8)))}), listed({Value((x_65881 + u_65889)), Value((y_65882 + v_65890))})})}; invoke(t141561, NM(2), SITE(96454), t141562, uint32_t(1)); }); });
if (!truthy(deep4_65886)) {
{
(void)({ const Value t141563 = m3_65879; ({ const Value t141564[] = {({ const Value t141565[] = {Value(x12_65887), Value((y12_65888 + 0.03)), Value(0.1), add(s2_65878, lengthOf(m3_65879, SITE(96455)))}; call(G.spiky_1972, undefined, t141565, uint32_t(4)); })}; invoke(t141563, NM(2), SITE(96456), t141564, uint32_t(1)); }); });
return undefined;
}
}
double n3_65891 = (2.0 + (less(({ const Value t141566[] = {s2_65878, add(Value(40.0), lengthOf(m3_65879, SITE(96457)))}; call(G.hash_259, undefined, t141566, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_65892 = 0.0;
for (; (i_65892 < n3_65891); (i_65892 = (i_65892 + 1.0))) {
(void)({ double t141571 = ((a2_65883 * 0.4) + ({ double t141569 = (i_65892 - ((n3_65891 - 1.0) / 2.0)); (t141569 * (0.75 + (0.4 * num(({ const Value t141568[] = {s2_65878, add(Value(50.0), lengthOf(m3_65879, SITE(96458)))}; call(G.hash_259, undefined, t141568, uint32_t(2)); }))))); })); f10484(x12_65887, (y12_65888 - 0.02), t141571, (len2_65884 * (0.55 + (0.25 * num(({ const Value t141570[] = {s2_65878, add(Value(60.0), lengthOf(m3_65879, SITE(96459)))}; call(G.hash_259, undefined, t141570, uint32_t(2)); }))))), (w_65885 * 0.75), (deep4_65886 - 1.0), m3_65879, s2_65878); });
} }
return undefined;
}
// hill2 63902
Value f10642(Value b_66839, Value base10_66829, Value V4_66823, Value z_66828, Value soft9_66826, Value low9_66824, Value more7_66825, double R4_66834) { Globals& G = *now_; 
return ({ Value t144082 = ({ const Value t144079[] = {Value((num(base10_66829) - 1.5)), add(V4_66823, Value(3.0)), ({ const Value t144080[] = {b_66839, Value(80.0), Value(200.0)}; call(G.ease_258, undefined, t144080, uint32_t(3)); })}; call(G.mix3_256, undefined, t144079, uint32_t(3)); }); add(t144082, Value(({ double t144081 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_66828) - Jmax(70.0, num(b_66839))) - 20.0))) / num(soft9_66826)))); (t144081 * num(add(low9_66824, Value((num(more7_66825) * R4_66834))))); }))); });
}
// function 66108
Value w10857(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67725 = c.fn->held_()[0]; const Value i_67726 = c.fn->held_()[1]; const Value r_67728 = c.fn->held_()[2];   
return ({ const Value t145825[] = {K_67725, i_67726, Value((-0.6)), Value((num(get(i_67726, NM(138), SITE(98991))) - 5.0)), Value(Jmod(num(get(i_67726, NM(136), SITE(98992))), 97.0)), made(SHAPE(578), {(less(({ const Value t145826[] = {Value(7.0)}; call(r_67728, undefined, t145826, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))})}; call(G.people2_2178, undefined, t145825, uint32_t(6)); });
}
// hitch 66859
Value w10935(const Call& c) { (void)c;      
return undefined;
}
// mat5 67229
Value f10964(Value q2_68411, Value K_68399, Value T5_68402) { 
return ({ const Value t148092 = K_68399; ({ const Value t148093[] = {({ const Value t148094 = T5_68402; ({ const Value t148095[] = {q2_68411}; invoke(t148094, NM(677), SITE(100490), t148095, uint32_t(1)); }); })}; invoke(t148092, NM(262), SITE(100491), t148093, uint32_t(1)); }); });
}
// utahjuniper 67373
Value w10997(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148241[] = {Value(6.0), G.utah_2218}; call(G.set5_2211, undefined, t148241, uint32_t(2)); });
}
// function 68136
Value w11037(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68711 = c.fn->held_()[0];  Value K_68712 = c[0]; Value i_68713 = c[1]; Value T5_68714 = c[2]; 
if (!truthy(({ const Value t148493[] = {K_68712, i_68713}; call(G.wet3_2088, undefined, t148493, uint32_t(2)); }))) {
return ({ const Value t148494[] = {K_68712, i_68713, T5_68714}; call(f3_68711, undefined, t148494, uint32_t(3)); });
}
Value z_68715 = add(({ const Value t148495[] = {get(K_68712, NM(149), SITE(100681)), get(i_68713, NM(78), SITE(100682))}; call(G.far2_542, undefined, t148495, uint32_t(2)); }), Value(24.0));
if (less(z_68715, Value(200.0), 0)) {
return undefined;
}
double m3_68716 = ({ Value t148496 = get(K_68712, NM(201), SITE(100683)); (num(t148496) / num(add(z_68715, get(K_68712, NM(313), SITE(100684))))); });
(void)({ const Value t148497[] = {K_68712, ({ Obj* t148498 = object(2); copyInto(t148498, i_68713); t148498->put(NM(138), z_68715); Value{t148498}; }), ({ Obj* t148499 = object(5); copyInto(t148499, T5_68714); t148499->put(NM(113), ({ const Value t148500 = K_68712; ({ const Value t148501[] = {get(i_68713, NM(78), SITE(100685)), z_68715}; invoke(t148500, NM(322), SITE(100686), t148501, uint32_t(2)); }); })); t148499->put(NM(8), add(({ const Value t148502 = K_68712; ({ const Value t148503[] = {({ const Value t148504 = get(K_68712, NM(79), SITE(100687)); ({ const Value t148505[] = {get(i_68713, NM(78), SITE(100688)), z_68715}; invoke(t148504, NM(54), SITE(100689), t148505, uint32_t(2)); }); }), z_68715}; invoke(t148502, NM(323), SITE(100690), t148503, uint32_t(2)); }); }), Value(1.0))); t148499->put(NM(264), Value(m3_68716)); t148499->put(NM(269), ({ const Value t148506[] = {K_68712, z_68715}; call(G.near23_2075, undefined, t148506, uint32_t(2)); })); Value{t148499}; })}; call(f3_68711, undefined, t148497, uint32_t(3)); });
return undefined;
}
// dusk4 68903
Value w11077(const Call& c) { (void)c;     Value e_68803 = c[0]; 
return Value(less(get(e_68803, NM(223), SITE(100743)), Value(0.45), 1));
}
// function 70277
Value w11208(const Call& c) { (void)c;   Box* e_69591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_69602 = c[0]; 
return Value((num(v_69602) * (1.03 - (0.02 * num(e_69591->v)))));
}
// smelter 70293
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_69607 = c[0]; Value i_69608 = c[1]; Value T5_69609 = c[2]; 
Value g_69610 = ({ const Value t150734 = K_69607; ({ const Value t150735[] = {Value(0.62), get(T5_69609, NM(264), SITE(102016))}; invoke(t150734, NM(34), SITE(102017), t150735, uint32_t(2)); }); }); Value P15_69611 = ({ const Value t150736[] = {K_69607, T5_69609, made(SHAPE(1329), {g_69610, Value((less(({ const Value t150737 = T5_69609; ({ const Value t150738[] = {Value(1.0)}; invoke(t150737, NM(157), SITE(102018), t150738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150736, uint32_t(3)); });
(void)({ const Value t150739 = P15_69611; ({ const Value t150740[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t150739, NM(274), SITE(102019), t150740, uint32_t(2)); }); });
(void)({ const Value t150741 = P15_69611; ({ const Value t150742[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t150741, NM(284), SITE(102020), t150742, uint32_t(6)); }); });
for (Walk t150743(listed({Value(104.0), Value(122.0), Value(138.0)})); t150743.next();) { Value b_69612 = t150743.now();
(void)({ const Value t150744 = P15_69611; ({ const Value t150745[] = {listed({listed({listed({Value((45.4 + ((num(b_69612) - 104.0) * 0.02))), b_69612}), listed({Value(55.0), b_69612})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_69611, NM(264), SITE(102021))))))}; invoke(t150744, NM(275), SITE(102022), t150745, uint32_t(3)); }); });
}
(void)({ const Value t150746 = P15_69611; ({ const Value t150747[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150746, NM(286), SITE(102023), t150747, uint32_t(4)); }); });
(void)({ const Value t150748 = P15_69611; ({ const Value t150749[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150748, NM(286), SITE(102024), t150749, uint32_t(4)); }); });
(void)({ const Value t150750 = P15_69611; ({ const Value t150751[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t150750, NM(289), SITE(102025), t150751, uint32_t(7)); }); });
for (Walk t150752(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2300}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2301}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2300})})); t150752.next();) { const Value t150753 = listOf(t150752.now()); Value a2_69613 = element(t150753, 0.0); Value w_69614 = element(t150753, 1.0); Value h4_69615 = element(t150753, 2.0); Value q2_69616 = element(t150753, 3.0);
{
(void)({ const Value t150754 = P15_69611; ({ const Value t150755[] = {a2_69613, Value((-10.0)), w_69614, add(h4_69615, Value(10.0)), q2_69616}; invoke(t150754, NM(112), SITE(102026), t150755, uint32_t(5)); }); });
(void)({ const Value t150756 = P15_69611; ({ const Value t150757[] = {listed({listed({Value((num(a2_69613) - 1.0)), h4_69615}), listed({add(a2_69613, Value((num(w_69614) / 2.0))), add(h4_69615, Value((num(w_69614) * 0.16)))}), listed({add(add(a2_69613, w_69614), Value(1.0)), h4_69615})}), ({ const Value t150758 = q2_69616; ({ const Value t150759[] = {Value(function(w11210, "", 1, {}, 2))}; invoke(t150758, NM(16), SITE(102027), t150759, uint32_t(1)); }); })}; invoke(t150756, NM(274), SITE(102028), t150757, uint32_t(2)); }); });
(void)({ const Value t150760 = P15_69611; ({ const Value t150761[] = {add(a2_69613, Value((num(w_69614) * 0.7))), Value(0.0), Value((num(w_69614) * 0.3)), h4_69615, Value(0.14)}; invoke(t150760, NM(280), SITE(102029), t150761, uint32_t(5)); }); });
(void)({ const Value t150762 = P15_69611; ({ const Value t150763[] = {add(a2_69613, Value(2.0)), Value((num(h4_69615) * 0.4)), Value(double(i32((num(w_69614) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_69615) * 0.24)), Value(2.6), Value(2.4), add(get(i_69608, NM(136), SITE(102030)), a2_69613), made(SHAPE(459), {Value(0.9)})}; invoke(t150762, NM(283), SITE(102031), t150763, uint32_t(10)); }); });
}
}
(void)({ const Value t150764 = P15_69611; ({ const Value t150765[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t150764, NM(285), SITE(102032), t150765, uint32_t(5)); }); });
{ double e_69618 = 0.0;
for (; (e_69618 < 7.0); (e_69618 = (e_69618 + 1.0))) {
(void)({ const Value t150767 = P15_69611; ({ const Value t150768[] = {Value(((-34.0) + (e_69618 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t150767, NM(286), SITE(102033), t150768, uint32_t(4)); }); });
} }
(void)({ const Value t150769 = P15_69611; ({ const Value t150770[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t150769, NM(288), SITE(102034), t150770, uint32_t(5)); }); });
return undefined;
}
// guitar 70871
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_70014 = c[0]; Value q2_70015 = c[1]; Value T5_70016 = c[2]; 
Value P15_70017 = f139(K_70014, T5_70016, undefined);
(void)({ const Value t151776[] = {P15_70017, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_70015, NM(140), SITE(102686))}; call(G.rockOf_2333, undefined, t151776, uint32_t(6)); });
(void)({ const Value t151777[] = {K_70014, q2_70015, Value(0.0), made(SHAPE(1718), {Value(1.0), TX(848), TX(847), Value(1.0), Value(2.0), TX(7948)})}; call(G.doer_2324, undefined, t151777, uint32_t(4)); });
(void)({ const Value t151778[] = {K_70014, q2_70015, Value(2.6), made(SHAPE(4), {TX(969), Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t151778, uint32_t(5)); });
if (less(get(get(K_70014, NM(191), SITE(102687)), NM(223), SITE(102688)), Value(0.5), 1)) {
(void)({ const Value t151779[] = {K_70014, P15_70017, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2334, undefined, t151779, uint32_t(5)); });
}
return undefined;
}
// down 71896
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70674 = c[0]; Value P15_70675 = c[1]; Value t_70676 = c[2]; Value a2_70677 = c[3]; Value top3_70678 = c[4]; Value h4_70679 = c[5]; Value col_70680 = c[6]; Value t153354 = c[7]; if (t153354.undef()) t153354 = Value(1.0); Value on13_70681 = t153354; 
{ double e_70682 = 0.0;
for (; ({ double t153356 = e_70682; less(Value(t153356), lengthOf(t_70676, SITE(103668)), 0); }); (e_70682 = (e_70682 + 1.0))) {
(void)({ const Value t153357[] = {K_70674, P15_70675, element(t_70676, e_70682), a2_70677, Value((num(top3_70678) - (((e_70682 + 1.0) * num(h4_70679)) * 1.02))), h4_70679, col_70680, on13_70681}; call(G.neonText_2147, undefined, t153357, uint32_t(8)); });
} }
return undefined;
}
// function 73382
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71349 = c[0]; 
return ({ const Value t154831[] = {add(s2_71349, Value(80.0)), made(SHAPE(1770), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2380, undefined, t154831, uint32_t(2)); });
}
// fever 73382
Value w11525(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154833[] = {Value(6.0), G.fever_2383}; call(G.set6_2371, undefined, t154833, uint32_t(2)); });
}
// tuft 73382
Value w11530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154838[] = {({ const Value t154839[] = {Value(8.0), G.tuft_2389}; call(G.set6_2371, undefined, t154839, uint32_t(2)); })}; call(G.bare2_2395, undefined, t154838, uint32_t(1)); });
}
// show 73404
Value w11538(const Call& c) { (void)c;     Value K_71355 = c[0]; Value a2_71356 = c[1]; Value f3_71357 = c[2]; 
if (less(a2_71356, Value(0.01), 0)) {
return undefined;
}
const Value t154854 = K_71355; needObject(t154854); Value c2_71358 = get(t154854, NM(159), SITE(104448)); Value o_71359 = get(c2_71358, NM(30), SITE(104449));
(void)({ const double t154855 = (num(o_71359) * num(a2_71356)); set(c2_71358, NM(30), Value(t154855), SITE(104450)); t154855; });
(void)call(f3_71357, undefined, nullptr, uint32_t(0));
(void)({ const Value t154856 = o_71359; set(c2_71358, NM(30), t154856, SITE(104451)); t154856; });
return undefined;
}
// fireside 74013
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value K_71759 = c[0]; Value q2_71760 = c[1]; Value T5_71761 = c[2]; 
Value P15_71762 = ({ const Value t155661[] = {K_71759, q2_71760, T5_71761}; call(G.straight2_2415, undefined, t155661, uint32_t(3)); });
(void)({ const Value t155662[] = {K_71759, P15_71762, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2411, undefined, t155662, uint32_t(6)); });
{ double j_71763 = 0.0;
for (; (j_71763 < 3.0); (j_71763 = (j_71763 + 1.0))) {
(void)({ const Value t155664 = K_71759; ({ const Value t155665[] = {({ Value t155667 = get(q2_71760, NM(78), SITE(104928)); add(t155667, ({ Value t155666 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t155666, j_71763); })); }), ({ Value t155669 = get(q2_71760, NM(138), SITE(104929)); add(t155669, ({ Value t155668 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t155668, j_71763); })); }), ({ Obj* t155670 = object(4); copyInto(t155670, ({ const Value t155671 = K_71759; ({ const Value t155672[] = {({ Value t155673 = get(q2_71760, NM(140), SITE(104930)); add(t155673, Value(j_71763)); })}; invoke(t155671, NM(378), SITE(104931), t155672, uint32_t(1)); }); })); t155670->put(NM(143), TX(969)); t155670->put(NM(581), TX(2064)); t155670->put(NM(144), Value((truthy(j_71763) ? (-1.0) : 1.0))); Value{t155670}; })}; invoke(t155664, NM(156), SITE(104932), t155665, uint32_t(3)); }); });
} }
(void)f2749(K_71759, P15_71762, 0.0, 1.0);
(void)({ const Value t155674 = P15_71762; ({ const Value t155675[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t155676 = K_71759; ({ const Value t155677[] = {G.BLACK9_2405, Value(0.85)}; invoke(t155676, NM(262), SITE(104933), t155677, uint32_t(2)); }); })}; invoke(t155674, NM(274), SITE(104934), t155675, uint32_t(2)); }); });
if (less(({ const Value t155678 = T5_71761; ({ const Value t155679[] = {Value(3.0)}; invoke(t155678, NM(157), SITE(104935), t155679, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155680 = K_71759; ({ const Value t155681[] = {Value((num(get(q2_71760, NM(78), SITE(104936))) - 2.9)), add(get(q2_71760, NM(138), SITE(104937)), Value(0.3)), ({ Obj* t155682 = object(2); copyInto(t155682, ({ const Value t155683 = K_71759; ({ const Value t155684[] = {add(get(q2_71760, NM(140), SITE(104938)), Value(6.0))}; invoke(t155683, NM(378), SITE(104939), t155684, uint32_t(1)); }); })); t155682->put(NM(143), TX(1063)); Value{t155682}; })}; invoke(t155680, NM(156), SITE(104940), t155681, uint32_t(3)); }); });
}
return undefined;
}
// function 74604
Value w11698(const Call& c) { (void)c;   const double x_72152 = num(c.fn->held_()[0]); const double R4_72153 = num(c.fn->held_()[1]);  Value q2_72157 = c[0]; 
return Value(less(element(q2_72157, 0.0), Value((x_72152 + (R4_72153 * 0.3))), 1));
}
// function 75453
Value w11748(const Call& c) { (void)c;     Value a2_72480 = c[0]; 
return listed({listed({Value((num(a2_72480) * 0.5)), Value(6.5)}), listed({a2_72480, Value(2.9)})});
}
// cloth 75791
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72651 = c[0]; 
const Value t158451 = S37_72651; needObject(t158451); Value P15_72652 = get(t158451, NM(677), SITE(106777));
(void)({ const Value t158452 = P15_72652; ({ const Value t158453[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_72651, NM(665), SITE(106778)), get(S37_72651, NM(587), SITE(106779))}; invoke(t158452, NM(275), SITE(106780), t158453, uint32_t(3)); }); });
(void)({ const Value t158454 = S37_72651; ({ const Value t158455[] = {Value(function(w11801, "", 0, {S37_72651}, 2))}; invoke(t158454, NM(1077), SITE(106781), t158455, uint32_t(1)); }); });
(void)({ const Value t158456[] = {S37_72651, Value(2.6)}; call(G.seller_2470, undefined, t158456, uint32_t(2)); });
(void)({ const Value t158457[] = {S37_72651, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2471, undefined, t158457, uint32_t(2)); });
(void)({ const Value t158458 = S37_72651; ({ const Value t158459[] = {Value(0.0), Value(2.3)}; invoke(t158458, NM(1581), SITE(106782), t158459, uint32_t(2)); }); });
return undefined;
}
// function 75951
Value w11826(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72732 = c.fn->held_()[0]; const Value P15_72733 = c.fn->held_()[1]; const Value mat5_72734 = c.fn->held_()[2];   
{ double e_72736 = 0.0;
for (; (e_72736 < 5.0); (e_72736 = (e_72736 + 1.0))) {
{
double x_72737 = ((-1.7) + (e_72736 * 0.82)); Value q2_72738 = ({ Value t158732 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t158732, Jmod(double(i32(num(({ double t158731 = e_72736; add(Value(t158731), get(S37_72732, NM(140), SITE(106956))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t158733 = P15_72733; ({ const Value t158734[] = {Value(x_72737), Value(1.68), Value(0.32), ({ const Value t158735[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_72734, undefined, t158735, uint32_t(1)); })}; invoke(t158733, NM(261), SITE(106957), t158734, uint32_t(4)); }); });
(void)({ const Value t158736 = P15_72733; ({ const Value t158737[] = {Value(x_72737), Value(1.68), Value(0.2), ({ const Value t158738[] = {q2_72738}; call(mat5_72734, undefined, t158738, uint32_t(1)); }), Value(false)}; invoke(t158736, NM(261), SITE(106958), t158737, uint32_t(5)); }); });
(void)({ const Value t158739 = P15_72733; ({ const Value t158740[] = {Value(x_72737), Value(1.68), Value(0.09), ({ const Value t158741[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_72734, undefined, t158741, uint32_t(1)); }), Value(false)}; invoke(t158739, NM(261), SITE(106959), t158740, uint32_t(5)); }); });
}
} }
(void)({ const Value t158742[] = {S37_72732, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2461, undefined, t158742, uint32_t(4)); });
{ double e_72739 = 0.0;
for (; (e_72739 < 6.0); (e_72739 = (e_72739 + 1.0))) {
{
double x_72740 = ((-1.6) + (e_72739 * 0.62)); double k_72741 = Jmod(num(({ double t158744 = e_72739; add(Value(t158744), get(S37_72732, NM(140), SITE(106960))); })), 3.0);
if ((k_72741 == 0.0)) { (void)({ const Value t158745 = P15_72733; ({ const Value t158746[] = {listed({listed({Value((x_72740 - 0.14)), Value(0.7)}), listed({Value((x_72740 - 0.1)), Value(1.16)}), listed({Value((x_72740 + 0.1)), Value(1.16)}), listed({Value((x_72740 + 0.14)), Value(0.7)})}), ({ const Value t158747[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_72734, undefined, t158747, uint32_t(1)); })}; invoke(t158745, NM(274), SITE(106961), t158746, uint32_t(2)); }); });
 } else { if ((k_72741 == 1.0)) { (void)({ const Value t158748 = P15_72733; ({ const Value t158749[] = {listed({listed({listed({Value((x_72740 - 0.14)), Value(0.7)}), listed({Value((x_72740 - 0.12)), Value(0.94)}), listed({Value((x_72740 + 0.1)), Value(0.96)}), listed({Value((x_72740 + 0.1)), Value(0.7)})}), listed({listed({Value((x_72740 + 0.08)), Value(0.95)}), listed({Value((x_72740 + 0.16)), Value(1.24)})})}), ({ const Value t158750[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_72734, undefined, t158750, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_72732, NM(264), SITE(106962))))))}; invoke(t158748, NM(275), SITE(106963), t158749, uint32_t(3)); }); });
 } else { (void)f2817(S37_72732, x_72740, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2817(S37_72732, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2817(S37_72732, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// barber 78514
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_74118 = c[0]; Value q2_74119 = c[1]; Value T5_74120 = c[2]; 
Value P15_74121 = ({ const Value t162440[] = {K_74118, get(T5_74120, NM(7), SITE(109323)), get(T5_74120, NM(8), SITE(109324)), get(T5_74120, NM(264), SITE(109325)), get(T5_74120, NM(268), SITE(109326))}; call(G.pen5_2492, undefined, t162440, uint32_t(5)); }); Value f3_74122 = get(T5_74120, NM(181), SITE(109327));
(void)({ const Value t162441 = P15_74121; ({ const Value t162442[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t162443[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_74122, undefined, t162443, uint32_t(1)); })}; invoke(t162441, NM(112), SITE(109328), t162442, uint32_t(5)); }); });
(void)({ const Value t162444 = P15_74121; ({ const Value t162445[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t162446 = K_74118; ({ const Value t162447[] = {({ const Value t162448 = K_74118; ({ const Value t162449[] = {get(get(K_74118, NM(191), SITE(109329)), NM(302), SITE(109330)), G.WHITE13_2482, Value(0.3)}; invoke(t162448, NM(263), SITE(109331), t162449, uint32_t(3)); }); })}; invoke(t162446, NM(262), SITE(109332), t162447, uint32_t(1)); }); })}; invoke(t162444, NM(112), SITE(109333), t162445, uint32_t(5)); }); });
(void)({ const Value t162450[] = {K_74118, P15_74121, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t162451[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_74122, undefined, t162451, uint32_t(1)); })}; call(G.tarp2_2552, undefined, t162450, uint32_t(6)); });
(void)({ const Value t162452 = P15_74121; ({ const Value t162453[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t162454[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_74122, undefined, t162454, uint32_t(1)); })}; invoke(t162452, NM(112), SITE(109334), t162453, uint32_t(5)); }); });
(void)({ const Value t162455 = K_74118; ({ const Value t162456[] = {get(q2_74119, NM(78), SITE(109335)), get(q2_74119, NM(138), SITE(109336)), ({ Obj* t162457 = object(4); copyInto(t162457, ({ const Value t162458 = K_74118; ({ const Value t162459[] = {get(q2_74119, NM(140), SITE(109337))}; invoke(t162458, NM(378), SITE(109338), t162459, uint32_t(1)); }); })); t162457->put(NM(143), TX(969)); t162457->put(NM(144), Value(1.0)); t162457->put(NM(91), TX(8230)); Value{t162457}; })}; invoke(t162455, NM(156), SITE(109339), t162456, uint32_t(3)); }); });
(void)({ const Value t162460 = K_74118; ({ const Value t162461[] = {Value((num(get(q2_74119, NM(78), SITE(109340))) - 0.62)), get(q2_74119, NM(138), SITE(109341)), ({ Obj* t162462 = object(3); copyInto(t162462, ({ const Value t162463 = K_74118; ({ const Value t162464[] = {add(get(q2_74119, NM(140), SITE(109342)), Value(1.0))}; invoke(t162463, NM(378), SITE(109343), t162464, uint32_t(1)); }); })); t162462->put(NM(143), TX(107)); t162462->put(NM(144), Value(1.0)); Value{t162462}; })}; invoke(t162460, NM(156), SITE(109344), t162461, uint32_t(3)); }); });
return undefined;
}
// ring7 80143
Value f12119(double k_74751, Value c2_74726, Value sd_74735, Value i_74724, double zn_74733, double zf_74732, Value K_74723, Value X_74731, Value H6_74734) { Globals& G = *now_; 
(void)({ const Value t164331 = c2_74726; invoke(t164331, NM(179), SITE(110438), nullptr, uint32_t(0)); });
{ double e_74752 = 0.0;
for (; (e_74752 <= 48.0); (e_74752 = (e_74752 + 1.0))) {
{
double g2_74753 = ({ double t164333 = (e_74752 / 48.0); (t164333 * G.TAU41_2563); }); double q2_74754 = (k_74751 * (1.0 + (0.1 * num(({ const Value t164334[] = {sd_74735, Value(double(i32(num(get(i_74724, NM(78), SITE(110439)))) | i32(0.0))), Value((((std::cos(g2_74753) * 1.7) + 9.0) + std::sin(g2_74753)))}; call(G.noise_260, undefined, t164334, uint32_t(3)); }))))); const Value t164337 = listOf(f12118(((std::cos(g2_74753) * 58.0) * q2_74754), ({ const Value t164335[] = {Value(zn_74733), Value(zf_74732), ({ const Value t164336[] = {Value((0.5 + ((0.5 * std::sin(g2_74753)) * q2_74754))), Value((-0.04)), Value(1.06)}; call(G.clamp4_255, undefined, t164336, uint32_t(3)); })}; call(G.mix3_256, undefined, t164335, uint32_t(3)); }), K_74723, X_74731, H6_74734)); Value x_74755 = element(t164337, 0.0); Value y_74756 = element(t164337, 1.0);
(void)({ const Value t164338 = c2_74726; const Value t164339 = element(t164338, (truthy(e_74752) ? TX(116) : TX(117))); ({ const Value t164340[] = {x_74755, y_74756}; call(t164339, t164338, t164340, uint32_t(2)); }); });
}
} }
(void)({ const Value t164341 = c2_74726; invoke(t164341, NM(184), SITE(110440), nullptr, uint32_t(0)); });
return undefined;
}
// function 80747
Value w12172(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_75160 = c.fn->held_()[0]; const Value high4_75159 = c.fn->held_()[1];  Value X_75161 = c[0]; Value z_75162 = c[1]; Value base10_75163 = c[2]; Value k_75164 = c[3]; Value sd_75165 = c[4]; 
Value shore6_75166 = ({ const Value t165423[] = {sd_75165, X_75161}; call(G.SHORE_2497, undefined, t165423, uint32_t(2)); }); Value n3_75167 = ({ const Value t165424[] = {sd_75165, k_75164, X_75161, z_75162}; call(G.roll_2613, undefined, t165424, uint32_t(4)); });
if (less(z_75162, shore6_75166, 0)) {
return ({ Value t165429 = ({ const Value t165425[] = {Value((num(base10_75163) - 0.6)), ({ const Value t165426[] = {Value(Jmax(2.2, (num(base10_75163) - 3.4))), Value(0.9), ({ const Value t165427[] = {z_75162, Value(58.0), shore6_75166}; call(G.ease_258, undefined, t165427, uint32_t(3)); })}; call(G.mix3_256, undefined, t165426, uint32_t(3)); }), ({ const Value t165428[] = {z_75162, Value(40.0), Value(57.0)}; call(G.ease_258, undefined, t165428, uint32_t(3)); })}; call(G.mix3_256, undefined, t165425, uint32_t(3)); }); add(t165429, Value((0.2 * num(n3_75167)))); });
}
double c2_75168 = (less(z_75162, far7_75160, 1) ? (num(({ const Value t165430[] = {sd_75165, add(k_75164, Value(200.0)), Value((num(X_75161) / ((num(z_75162) * 0.4) + 900.0)))}; call(G.noise_260, undefined, t165430, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_75168 > 0.0) ? ({ double t165433 = ((1.0 - std::exp(((-c2_75168) * 3.0))) * num(add(high4_75159, Value(((num(z_75162) * num(high4_75159)) * 0.0003))))); (t165433 * ({ double t165432 = (0.55 + (0.5 * num(({ const Value t165431[] = {sd_75165, add(k_75164, Value(60.0)), Value((num(X_75161) / ((num(z_75162) * 0.1) + 300.0)))}; call(G.ridge4_2614, undefined, t165431, uint32_t(3)); })))); (t165432 + (0.3 * num(n3_75167))); })); }) : (-8.0)));
}
// function 83568
Value w12366(const Call& c) { (void)c;   const Value P15_76157 = c.fn->held_()[0]; const Value mat5_76158 = c.fn->held_()[1]; const Value S37_76156 = c.fn->held_()[2]; const Value K_76159 = c.fn->held_()[3];   
{ double e_76160 = 0.0;
for (; (e_76160 < 4.0); (e_76160 = (e_76160 + 1.0))) {
{
double x_76161 = ((-1.5) + e_76160);
(void)({ const Value t168025 = P15_76157; ({ const Value t168026[] = {listed({listed({Value((x_76161 - 0.38)), Value(0.0)}), listed({Value((x_76161 - 0.46)), Value(0.26)}), listed({Value((x_76161 + 0.46)), Value(0.26)}), listed({Value((x_76161 + 0.38)), Value(0.0)})}), ({ const Value t168027[] = {({ Value t168029 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t168029, Jmod(num(({ double t168028 = e_76160; add(Value(t168028), get(S37_76156, NM(140), SITE(112612))); })), 3.0)); })}; call(mat5_76158, undefined, t168027, uint32_t(1)); })}; invoke(t168025, NM(274), SITE(112613), t168026, uint32_t(2)); }); });
(void)({ const Value t168030 = P15_76157; ({ const Value t168031[] = {Value((x_76161 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t168032 = K_76159; ({ const Value t168033[] = {({ const Value t168034 = K_76159; ({ const Value t168035[] = {get(get(K_76159, NM(191), SITE(112614)), NM(302), SITE(112615)), ({ const Value t168036 = get(K_76159, NM(191), SITE(112616)); ({ const Value t168037[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t168036, NM(296), SITE(112617), t168037, uint32_t(1)); }); }), Value(0.5)}; invoke(t168034, NM(263), SITE(112618), t168035, uint32_t(3)); }); })}; invoke(t168032, NM(262), SITE(112619), t168033, uint32_t(1)); }); }), Value(false)}; invoke(t168030, NM(112), SITE(112620), t168031, uint32_t(6)); }); });
{ double k_76162 = 0.0;
for (; (k_76162 < 3.0); (k_76162 = (k_76162 + 1.0))) {
{
double a2_76163 = ({ double t168041 = ((x_76161 - 0.22) + (k_76162 * 0.2)); (t168041 + (0.03 * std::sin(({ double t168040 = ({ double t168039 = (num(get(K_76159, NM(153), SITE(112621))) * 2.0); (t168039 + k_76162); }); (t168040 + e_76160); })))); }); double y_76164 = 0.27;
(void)({ const Value t168042 = P15_76157; ({ const Value t168043[] = {listed({listed({Value((a2_76163 - 0.1)), Value(y_76164)}), listed({Value(a2_76163), Value((y_76164 + 0.07))}), listed({Value((a2_76163 + 0.1)), Value((y_76164 + 0.01))}), listed({Value((a2_76163 + 0.15)), Value((y_76164 + 0.07))}), listed({Value((a2_76163 + 0.15)), Value((y_76164 - 0.02))})}), ({ const Value t168044[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_76158, undefined, t168044, uint32_t(1)); }), Value(false)}; invoke(t168042, NM(274), SITE(112622), t168043, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 83610
Value w12371(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76171 = c.fn->held_()[0]; const Value S37_76170 = c.fn->held_()[1]; const Value mat5_76172 = c.fn->held_()[2];   
(void)({ const Value t168098 = P15_76171; ({ const Value t168099[] = {({ const Value t168100 = global(NM(174), SITE(112656)); ({ const Value t168101[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12372, "", 2, {S37_76170}, 2))}; invoke(t168100, NM(130), SITE(112657), t168101, uint32_t(2)); }); }), ({ const Value t168102[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_76172, undefined, t168102, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_76170, NM(264), SITE(112658))))))}; invoke(t168098, NM(275), SITE(112659), t168099, uint32_t(3)); }); });
(void)({ const Value t168103 = P15_76171; ({ const Value t168104[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t168105[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_76172, undefined, t168105, uint32_t(1)); })}; invoke(t168103, NM(112), SITE(112660), t168104, uint32_t(5)); }); });
(void)({ const Value t168106 = S37_76170; ({ const Value t168107[] = {Value((-1.3)), made(SHAPE(1823), {Value(0.1), TX(719), Value(1.0)})}; invoke(t168106, NM(156), SITE(112661), t168107, uint32_t(2)); }); });
(void)({ const Value t168108[] = {S37_76170, Value(2.6), Value(2.0), made(SHAPE(214), {Value((-1.0)), TX(717)})}; call(G.sit_2673, undefined, t168108, uint32_t(4)); });
return undefined;
}
// function 86516
Value w12613(const Call& c) { (void)c;   const Value K_77478 = c.fn->held_()[0]; const Value q2_77479 = c.fn->held_()[1];  Value X_77482 = c[0]; 
return ({ const Value t171670 = get(K_77478, NM(79), SITE(114743)); ({ const Value t171671[] = {X_77482, get(q2_77479, NM(138), SITE(114744))}; invoke(t171670, NM(54), SITE(114745), t171671, uint32_t(2)); }); });
}
// gator 86652
Value w12627(const Call& c) { (void)c;     Value K_77567 = c[0]; Value q2_77568 = c[1]; Value T5_77569 = c[2]; 
double n3_77570 = (1.0 + double(i32((num(({ const Value t171968 = T5_77569; ({ const Value t171969[] = {Value(1.0)}; invoke(t171968, NM(157), SITE(114940), t171969, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_77571 = 0.0;
for (; (j_77571 < n3_77570); (j_77571 = (j_77571 + 1.0))) {
(void)({ const Value t171971 = K_77567; ({ const Value t171972[] = {TX(1100), ({ Value t171973 = get(q2_77568, NM(78), SITE(114941)); add(t171973, Value((j_77571 * 3.6))); }), ({ Value t171974 = get(q2_77568, NM(138), SITE(114942)); add(t171974, Value((0.5 * j_77571))); }), made(SHAPE(1876), {Value((less(({ const Value t171975 = T5_77569; ({ const Value t171976[] = {Value((3.0 + j_77571))}; invoke(t171975, NM(157), SITE(114943), t171976, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t171977 = listed({TX(8493), TX(8494), TX(8495)}); element(t171977, Jmod(j_77571, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t171978 = T5_77569; ({ const Value t171979[] = {Value((6.0 + j_77571))}; invoke(t171978, NM(157), SITE(114944), t171979, uint32_t(1)); }); })))))})}; invoke(t171971, NM(986), SITE(114945), t171972, uint32_t(4)); }); });
} }
return undefined;
}
// cropduster 86789
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_77703 = c[0]; Value q2_77704 = c[1]; Value T5_77705 = c[2]; 
const Value t172334 = K_77703; needObject(t172334); Value c2_77706 = get(t172334, NM(159), SITE(115193)); Value D10_77707 = ({ const Value t172335[] = {({ Value t172338 = get(K_77703, NM(153), SITE(115194)); add(t172338, Value((num(({ const Value t172336 = T5_77705; ({ const Value t172337[] = {Value(1.0)}; invoke(t172336, NM(157), SITE(115195), t172337, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2293, undefined, t172335, uint32_t(1)); }); Value z_77708 = ({ Value t172339 = get(q2_77704, NM(138), SITE(115196)); add(t172339, get(D10_77707, NM(892), SITE(115197))); }); double m3_77709 = ({ Value t172340 = get(K_77703, NM(201), SITE(115198)); (num(t172340) / num(add(z_77708, get(K_77703, NM(313), SITE(115199))))); }); Value x_77710 = ({ const Value t172341 = K_77703; ({ const Value t172342[] = {({ Value t172343 = get(q2_77704, NM(78), SITE(115200)); add(t172343, get(D10_77707, NM(7), SITE(115201))); }), z_77708}; invoke(t172341, NM(322), SITE(115202), t172342, uint32_t(2)); }); }); Value y_77711 = ({ const Value t172344 = K_77703; ({ const Value t172345[] = {({ Value t172347 = ({ const Value t172346[] = {K_77703, get(q2_77704, NM(78), SITE(115203)), z_77708}; call(G.floorOf_2294, undefined, t172346, uint32_t(3)); }); add(t172347, get(D10_77707, NM(679), SITE(115204))); }), z_77708}; invoke(t172344, NM(323), SITE(115205), t172345, uint32_t(2)); }); }); Value k_77712 = ({ const Value t172348[] = {get(D10_77707, NM(202), SITE(115206)), Value(0.3)}; call(G.broad_2292, undefined, t172348, uint32_t(2)); }); Value g0_77713 = get(c2_77706, NM(30), SITE(115207));
if ((less(x_77710, Value((num(get(get(K_77703, NM(112), SITE(115208)), NM(7), SITE(115209))) - (60.0 * m3_77709))), 0) || less(x_77710, add(get(K_77703, NM(326), SITE(115210)), Value((60.0 * m3_77709))), 1))) {
return undefined;
}
if (less(get(D10_77707, NM(1226), SITE(115211)), Value(0.02), 1)) {
{
Value P16_77715 = ({ const Value t172349[] = {K_77703, x_77710, y_77711, Value((m3_77709 * 1.3)), get(T5_77705, NM(268), SITE(115212)), k_77712}; call(G.pen5_2492, undefined, t172349, uint32_t(6)); }); Value g_77716 = ({ const Value t172350 = c2_77706; ({ const Value t172351[] = {x_77710, Value(0.0), ({ const Value t172352 = P16_77715; ({ const Value t172353[] = {Value((-46.0))}; invoke(t172352, NM(113), SITE(115213), t172353, uint32_t(1)); }); }), Value(0.0)}; invoke(t172350, NM(294), SITE(115214), t172351, uint32_t(4)); }); });
(void)({ const Value t172354 = g_77716; ({ const Value t172355[] = {Value(0.0), ({ const Value t172356 = K_77703; ({ const Value t172357[] = {({ const Value t172358 = K_77703; ({ const Value t172359[] = {get(get(K_77703, NM(191), SITE(115215)), NM(302), SITE(115216)), G.WHITE16_2726, Value((0.5 * num(get(get(K_77703, NM(191), SITE(115217)), NM(292), SITE(115218)))))}; invoke(t172358, NM(263), SITE(115219), t172359, uint32_t(3)); }); }), Value((0.5 * num(get(D10_77707, NM(1226), SITE(115220)))))}; invoke(t172356, NM(262), SITE(115221), t172357, uint32_t(2)); }); })}; invoke(t172354, NM(45), SITE(115222), t172355, uint32_t(2)); }); });
(void)({ const Value t172360 = g_77716; ({ const Value t172361[] = {Value(1.0), ({ const Value t172362 = K_77703; ({ const Value t172363[] = {get(get(K_77703, NM(191), SITE(115223)), NM(302), SITE(115224)), Value(0.0)}; invoke(t172362, NM(262), SITE(115225), t172363, uint32_t(2)); }); })}; invoke(t172360, NM(45), SITE(115226), t172361, uint32_t(2)); }); });
(void)({ const Value t172364 = g_77716; set(c2_77706, NM(27), t172364, SITE(115227)); t172364; });
(void)({ const Value t172365 = c2_77706; invoke(t172365, NM(179), SITE(115228), nullptr, uint32_t(0)); });
(void)({ const Value t172366 = c2_77706; ({ const Value t172367[] = {({ const Value t172368 = P16_77715; ({ const Value t172369[] = {Value((-3.0))}; invoke(t172368, NM(113), SITE(115229), t172369, uint32_t(1)); }); }), ({ const Value t172370 = P16_77715; ({ const Value t172371[] = {Value(0.0)}; invoke(t172370, NM(270), SITE(115230), t172371, uint32_t(1)); }); })}; invoke(t172366, NM(186), SITE(115231), t172367, uint32_t(2)); }); });
(void)({ const Value t172372 = c2_77706; ({ const Value t172373[] = {({ const Value t172374 = P16_77715; ({ const Value t172375[] = {Value((-46.0))}; invoke(t172374, NM(113), SITE(115232), t172375, uint32_t(1)); }); }), ({ const Value t172376 = P16_77715; ({ const Value t172377[] = {Value((-1.0))}; invoke(t172376, NM(270), SITE(115233), t172377, uint32_t(1)); }); })}; invoke(t172372, NM(185), SITE(115234), t172373, uint32_t(2)); }); });
(void)({ const Value t172378 = c2_77706; ({ const Value t172379[] = {({ const Value t172380 = P16_77715; ({ const Value t172381[] = {Value((-46.0))}; invoke(t172380, NM(113), SITE(115235), t172381, uint32_t(1)); }); }), ({ const Value t172382 = P16_77715; ({ const Value t172383[] = {Value((-4.0))}; invoke(t172382, NM(270), SITE(115236), t172383, uint32_t(1)); }); })}; invoke(t172378, NM(185), SITE(115237), t172379, uint32_t(2)); }); });
(void)({ const Value t172384 = c2_77706; invoke(t172384, NM(184), SITE(115238), nullptr, uint32_t(0)); });
(void)({ const Value t172385 = c2_77706; invoke(t172385, NM(181), SITE(115239), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172386 = c2_77706; invoke(t172386, NM(35), SITE(115240), nullptr, uint32_t(0)); });
(void)({ const Value t172387 = c2_77706; ({ const Value t172388[] = {x_77710, y_77711}; invoke(t172387, NM(200), SITE(115241), t172388, uint32_t(2)); }); });
(void)({ const Value t172389 = c2_77706; ({ const Value t172390[] = {Value(({ double t172391 = (less(k_77712, Value(0.0), 0) ? 1.0 : (-1.0)); (t172391 * num(get(D10_77707, NM(1067), SITE(115242)))); }))}; invoke(t172389, NM(597), SITE(115243), t172390, uint32_t(1)); }); });
Value P15_77714 = ({ const Value t172392[] = {K_77703, Value(0.0), Value(0.0), Value((m3_77709 * 1.3)), get(T5_77705, NM(268), SITE(115244)), k_77712}; call(G.pen5_2492, undefined, t172392, uint32_t(6)); });
(void)({ const double t172393 = 0.9; set(c2_77706, NM(182), Value(t172393), SITE(115245)); t172393; });
(void)({ const Value t172394 = P15_77714; ({ const Value t172395[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t172396 = T5_77705; ({ const Value t172397[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172396, NM(181), SITE(115246), t172397, uint32_t(1)); }); })}; invoke(t172394, NM(512), SITE(115247), t172395, uint32_t(2)); }); });
(void)({ const Value t172398 = P15_77714; ({ const Value t172399[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t172400 = T5_77705; ({ const Value t172401[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172400, NM(181), SITE(115248), t172401, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_77709)))}; invoke(t172398, NM(275), SITE(115249), t172399, uint32_t(3)); }); });
(void)({ const Value t172402 = P15_77714; ({ const Value t172403[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T5_77705, NM(268), SITE(115250))}; invoke(t172402, NM(275), SITE(115251), t172403, uint32_t(2)); }); });
(void)({ const Value t172404 = c2_77706; invoke(t172404, NM(40), SITE(115252), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 87090
Value f12664(Value q2_77788, Value K_77778, Value T5_77781) { 
return ({ const Value t172627 = K_77778; ({ const Value t172628[] = {({ const Value t172629 = T5_77781; ({ const Value t172630[] = {q2_77788}; invoke(t172629, NM(677), SITE(115411), t172630, uint32_t(1)); }); })}; invoke(t172627, NM(262), SITE(115412), t172628, uint32_t(1)); }); });
}
Value w12664(const Call& c) { (void)c; const Value K_77778 = c.fn->held_()[0]; const Value T5_77781 = c.fn->held_()[1]; return Value(f12664(c[0], K_77778, T5_77781)); }
// rows_ 87897
Value w12702(const Call& c) { (void)c;     Value P15_77973 = c[0]; Value a2_77974 = c[1]; Value b_77975 = c[2]; Value n3_77976 = c[3]; Value y02_77977 = c[4]; Value y12_77978 = c[5]; 
return ({ const Value t172957 = global(NM(174), SITE(115579)); ({ const Value t172958[] = {made(SHAPE(12), {add(n3_77976, Value(1.0))}), Value(function(w12703, "", 2, {a2_77974, b_77975, n3_77976, y02_77977, y12_77978}, 2))}; invoke(t172957, NM(130), SITE(115580), t172958, uint32_t(2)); }); });
}
// storks 89134
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_78855 = c[0]; Value q2_78856 = c[1]; Value T5_78857 = c[2]; 
Value f3_78858 = get(T5_78857, NM(181), SITE(117112)); double n3_78859 = (3.0 + double(i32((num(({ const Value t175843 = T5_78857; ({ const Value t175844[] = {Value(1.0)}; invoke(t175843, NM(157), SITE(117113), t175844, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_78860 = 0.0;
for (; (e_78860 < n3_78859); (e_78860 = (e_78860 + 1.0))) {
{
Value X_78861 = ({ Value t175849 = ({ Value t175846 = get(q2_78856, NM(78), SITE(117114)); add(t175846, Value(((e_78860 - (n3_78859 / 2.0)) * 2.1))); }); add(t175849, ({ const Value t175847 = T5_78857; ({ const Value t175848[] = {Value((e_78860 + 5.0))}; invoke(t175847, NM(157), SITE(117115), t175848, uint32_t(1)); }); })); }); Value z_78862 = ({ Value t175850 = get(q2_78856, NM(138), SITE(117116)); add(t175850, Value((Jmod(e_78860, 3.0) * 1.2))); }); const Value t175852 = listOf(({ const Value t175851[] = {K_78855, X_78861, z_78862}; call(G.foot4_2539, undefined, t175851, uint32_t(3)); })); Value x_78863 = element(t175852, 0.0); Value y_78864 = element(t175852, 1.0); Value m3_78865 = element(t175852, 2.0); double d_78866 = (less(({ const Value t175853 = T5_78857; ({ const Value t175854[] = {Value((e_78860 + 10.0))}; invoke(t175853, NM(157), SITE(117117), t175854, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_78867 = ({ const Value t175855[] = {K_78855, x_78863, y_78864, m3_78865, get(T5_78857, NM(268), SITE(117118)), Value(d_78866)}; call(G.pen5_2492, undefined, t175855, uint32_t(6)); }); bool dip2_78868 = (std::sin(({ double t175856 = (num(get(K_78855, NM(153), SITE(117119))) * 0.5); (t175856 + (e_78860 * 2.0)); })) > 0.0);
(void)({ const double t175857 = 0.8; set(get(K_78855, NM(159), SITE(117120)), NM(182), Value(t175857), SITE(117121)); t175857; });
(void)({ const Value t175858 = P15_78867; ({ const Value t175859[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t175860[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_78858, undefined, t175860, uint32_t(1)); }), Value(1.1)}; invoke(t175858, NM(275), SITE(117122), t175859, uint32_t(3)); }); });
(void)({ const Value t175861 = P15_78867; ({ const Value t175862[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t175863[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_78858, undefined, t175863, uint32_t(1)); })}; invoke(t175861, NM(512), SITE(117123), t175862, uint32_t(2)); }); });
(void)({ const Value t175864 = P15_78867; ({ const Value t175865[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t175866[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_78858, undefined, t175866, uint32_t(1)); }), Value(false)}; invoke(t175864, NM(274), SITE(117124), t175865, uint32_t(3)); }); });
if (dip2_78868) {
{
(void)({ const Value t175867 = P15_78867; ({ const Value t175868[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t175869[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_78858, undefined, t175869, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_78865))))}; invoke(t175867, NM(275), SITE(117125), t175868, uint32_t(3)); }); });
(void)({ const Value t175870 = P15_78867; ({ const Value t175871[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t175872[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_78858, undefined, t175872, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_78865))))}; invoke(t175870, NM(275), SITE(117126), t175871, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t175873 = P15_78867; ({ const Value t175874[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t175875[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_78858, undefined, t175875, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_78865))))}; invoke(t175873, NM(275), SITE(117127), t175874, uint32_t(3)); }); });
(void)({ const Value t175876 = P15_78867; ({ const Value t175877[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t175878[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_78858, undefined, t175878, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_78865))))}; invoke(t175876, NM(275), SITE(117128), t175877, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// park4 89470
bool f12855(Value q2_79058, Value sd_79054) { Globals& G = *now_; 
return less(({ const Value t176431[] = {sd_79054, Value(2700.0), q2_79058}; call(G.hash_259, undefined, t176431, uint32_t(3)); }), Value(0.74), 1);
}
// species 90358
Value w12932(const Call& c) { (void)c;     Value r_79245 = c[0]; 
return (less(r_79245, Value(0.7), 0) ? listed({TX(2133), Value(11.0), Value(18.0)}) : (less(r_79245, Value(0.86), 0) ? listed({TX(8585), Value(14.0), Value(22.0)}) : listed({TX(2142), Value(6.0), Value(10.0)})));
}
// slab 91309
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79545 = c[0]; Value w_79546 = c[1]; Value h4_79547 = c[2]; Value sd_79548 = c[3]; 
Value st4_79550 = ({ Value t177254 = G.STONE3_2948; element(t177254, Jmod(num(sd_79548), 5.0)); }); double a2_79551 = ((-num(w_79546)) / 2.0); double s2_79552 = (less(f13016(1.0, sd_79548), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t177255 = B13_79545; ({ const Value t177256[] = {({ const Value t177257 = listed({listed({Value(a2_79551), Value(0.0)}), listed({Value(a2_79551), Value((num(h4_79547) - (num(w_79546) * 0.3)))}), listed({Value(a2_79551), h4_79547, Value((a2_79551 + (num(w_79546) * 0.34))), h4_79547}), listed({Value((num(w_79546) / 2.0)), h4_79547}), listed({Value((num(w_79546) / 2.0)), Value(0.0)})}); ({ const Value t177258[] = {Value(function(w13017, "", 1, {Value(s2_79552)}, 2))}; invoke(t177257, NM(16), SITE(118024), t177258, uint32_t(1)); }); }), st4_79550}; invoke(t177255, NM(274), SITE(118025), t177256, uint32_t(2)); }); });
(void)({ const Value t177259 = B13_79545; ({ const Value t177260[] = {Value((a2_79551 + 1.2)), Value(((num(w_79546) / 2.0) - 1.2)), Value(5.0), Value((num(h4_79547) - (num(w_79546) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_79548}; invoke(t177259, NM(1640), SITE(118026), t177260, uint32_t(9)); }); });
double x_79553 = ({ double t177261 = (s2_79552 * num(w_79546)); (t177261 * (0.16 + (0.1 * num(f13016(2.0, sd_79548))))); });
(void)({ const Value t177262 = B13_79545; ({ const Value t177263[] = {Value((x_79553 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_79547) - 2.0)), ({ const Value t177264 = B13_79545; ({ const Value t177265[] = {G.COOL2_2942, Value(0.75), Value(0.2)}; invoke(t177264, NM(131), SITE(118027), t177265, uint32_t(3)); }); }), Value(0.0)}; invoke(t177262, NM(112), SITE(118028), t177263, uint32_t(6)); }); });
(void)({ const Value t177266 = B13_79545; ({ const Value t177267[] = {listed({listed({Value(x_79553), Value(2.0)}), listed({Value(x_79553), Value((num(h4_79547) - 3.0))})}), ({ const Value t177268 = B13_79545; ({ const Value t177269[] = {G.COOL2_2942, Value(0.9), Value(0.5)}; invoke(t177268, NM(131), SITE(118029), t177269, uint32_t(3)); }); }), Value(0.5)}; invoke(t177266, NM(49), SITE(118030), t177267, uint32_t(3)); }); });
{ double y_79558 = (24.0 + (10.0 * num(f13016(3.0, sd_79548))));
for (; ({ double t177272 = y_79558; (t177272 < (num(h4_79547) - 18.0)); }); (void)(y_79558 = ({ double t177270 = y_79558; (t177270 + (36.0 + (12.0 * num(f13016(double(i32(y_79558) | i32(0.0)), sd_79548))))); }))) {
{
(void)({ const Value t177273 = B13_79545; ({ const Value t177274[] = {Value(a2_79551), Value(y_79558), w_79546, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t177273, NM(112), SITE(118031), t177274, uint32_t(6)); }); });
(void)({ const Value t177275 = B13_79545; ({ const Value t177276[] = {Value(a2_79551), Value(y_79558), w_79546, Value(0.7), st4_79550, Value(0.0)}; invoke(t177275, NM(112), SITE(118032), t177276, uint32_t(6)); }); });
(void)({ const Value t177277 = B13_79545; ({ const Value t177278[] = {Value((a2_79551 + 0.5)), Value((y_79558 + 0.6)), Value((num(w_79546) - 1.0)), Value(3.2), add(sd_79548, Value(double(i32(y_79558) | i32(0.0))))}; invoke(t177277, NM(72), SITE(118033), t177278, uint32_t(5)); }); });
if (truthy(get(B13_79545, NM(145), SITE(118034)))) {
(void)({ const Value t177279 = B13_79545; ({ const Value t177280[] = {Value(0.0), Value((y_79558 + 3.0)), Value((num(w_79546) * 0.7)), G.WARM20_2941, Value(0.3)}; invoke(t177279, NM(239), SITE(118035), t177280, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177281[] = {B13_79545, Value((num(w_79546) * 0.6)), h4_79547, sd_79548}; call(G.roofing_2957, undefined, t177281, uint32_t(4)); });
(void)({ const Value t177282 = B13_79545; ({ const Value t177283[] = {Value(a2_79551), Value(0.0), w_79546, Value((num(h4_79547) * 0.97)), Value(0.22)}; invoke(t177282, NM(15), SITE(118036), t177283, uint32_t(5)); }); });
return undefined;
}
// drum 91336
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79574 = c[0]; Value w_79575 = c[1]; Value h4_79576 = c[2]; Value sd_79577 = c[3]; 
Value st4_79579 = ({ Value t177297 = G.METAL2_2949; element(t177297, Jmod(num(sd_79577), 3.0)); });
(void)({ const Value t177298 = B13_79574; ({ const Value t177299[] = {listed({listed({Value(((-num(w_79575)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_79575)) / 2.0)), Value((num(h4_79576) - 6.0))}), listed({Value(((-num(w_79575)) * 0.4)), h4_79576, Value(0.0), h4_79576}), listed({Value((num(w_79575) * 0.4)), h4_79576, Value((num(w_79575) / 2.0)), Value((num(h4_79576) - 6.0))}), listed({Value((num(w_79575) / 2.0)), Value(0.0)})}), st4_79579}; invoke(t177298, NM(274), SITE(118041), t177299, uint32_t(2)); }); });
(void)({ const Value t177300 = B13_79574; ({ const Value t177301[] = {Value((((-num(w_79575)) / 2.0) + 0.8)), Value(((num(w_79575) / 2.0) - 0.8)), Value(6.0), Value((num(h4_79576) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_79577, Value(0.66), (less(f13022(4.0, sd_79577), Value(0.3), 0) ? G.TEAL_2944 : G.WARM20_2941)}; invoke(t177300, NM(1640), SITE(118042), t177301, uint32_t(11)); }); });
(void)({ const Value t177302 = B13_79574; ({ const Value t177303[] = {Value(((-num(w_79575)) / 2.0)), Value(0.0), w_79575, Value((num(h4_79576) - 3.0)), Value(0.42)}; invoke(t177302, NM(15), SITE(118043), t177303, uint32_t(5)); }); });
{ double y_79581 = (18.0 + (14.0 * num(f13022(1.0, sd_79577))));
for (; ({ double t177306 = y_79581; (t177306 < (num(h4_79576) - 10.0)); }); (void)(y_79581 = ({ double t177304 = y_79581; (t177304 + (22.0 + (22.0 * num(f13022(double(i32(y_79581) | i32(0.0)), sd_79577))))); }))) {
{
double W9_79582 = (num(w_79575) * (1.24 + (0.3 * num(f13022(double(i32((y_79581 + 3.0)) | i32(0.0)), sd_79577)))));
(void)({ const Value t177307 = B13_79574; ({ const Value t177308[] = {listed({listed({Value(((-W9_79582) / 2.0)), Value(y_79581)}), listed({Value(((-W9_79582) * 0.4)), Value((y_79581 + 3.2))}), listed({Value((W9_79582 * 0.4)), Value((y_79581 + 3.2))}), listed({Value((W9_79582 / 2.0)), Value(y_79581)}), listed({Value((W9_79582 * 0.44)), Value((y_79581 - 1.6))}), listed({Value(((-W9_79582) * 0.44)), Value((y_79581 - 1.6))})}), element(G.STONE3_2948, 2.0)}; invoke(t177307, NM(274), SITE(118044), t177308, uint32_t(2)); }); });
(void)({ const Value t177309 = B13_79574; ({ const Value t177310[] = {Value(((-W9_79582) * 0.42)), Value((y_79581 + 0.7)), Value((W9_79582 * 0.84)), Value(1.3), ({ const Value t177311 = B13_79574; ({ const Value t177312[] = {G.WARM20_2941, Value(0.95), Value(0.3)}; invoke(t177311, NM(131), SITE(118045), t177312, uint32_t(3)); }); }), Value(0.0)}; invoke(t177309, NM(112), SITE(118046), t177310, uint32_t(6)); }); });
if (less(f13022(double(i32(y_79581) | i32(0.0)), sd_79577), Value(0.6), 0)) {
(void)({ const Value t177313 = B13_79574; ({ const Value t177314[] = {Value(((-W9_79582) * 0.4)), Value((y_79581 + 3.1)), Value((W9_79582 * 0.8)), Value(1.7), add(sd_79577, Value(double(i32(y_79581) | i32(0.0))))}; invoke(t177313, NM(72), SITE(118047), t177314, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177315 = B13_79574; ({ const Value t177316[] = {listed({listed({Value(0.0), h4_79576}), listed({Value(0.0), add(h4_79576, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t177315, NM(49), SITE(118048), t177316, uint32_t(3)); }); });
return undefined;
}
// L3 91351
double f13024(double u_79593, Value w_79584) { 
return ({ double t177351 = ((-num(w_79584)) / 2.0); (t177351 + ((num(w_79584) * 0.5) * Jpow(u_79593, 2.2))); });
}
// pipes 91493
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79687 = c[0]; Value w_79688 = c[1]; Value h4_79689 = c[2]; Value sd_79690 = c[3]; 
{ double i_79691 = 0.0;
for (; (i_79691 < 5.0); (i_79691 = (i_79691 + 1.0))) {
{
double y_79692 = (num(h4_79689) * (0.15 + (0.16 * i_79691))); Value q2_79693 = ({ Value t177522 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t177522, Jmod(num(add(sd_79690, Value(i_79691))), 3.0)); });
(void)({ const Value t177523 = B13_79687; ({ const Value t177524[] = {listed({listed({Value(((-num(w_79688)) / 2.0)), Value(y_79692)}), listed({Value((num(w_79688) / 2.0)), Value(y_79692)})}), q2_79693, Value((num(h4_79689) * 0.07))}; invoke(t177523, NM(49), SITE(118134), t177524, uint32_t(3)); }); });
(void)({ const Value t177525 = B13_79687; ({ const Value t177526[] = {listed({listed({Value(((-num(w_79688)) / 2.0)), Value((y_79692 + (num(h4_79689) * 0.02)))}), listed({Value((num(w_79688) / 2.0)), Value((y_79692 + (num(h4_79689) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_79689) * 0.012)), Value(0.6)}; invoke(t177525, NM(49), SITE(118135), t177526, uint32_t(4)); }); });
}
} }
{ double x_79694 = (((-num(w_79688)) / 2.0) + 3.0);
for (; ({ double t177529 = x_79694; (t177529 < (num(w_79688) / 2.0)); }); (void)(x_79694 = ({ double t177527 = x_79694; (t177527 + (num(w_79688) / 5.0)); }))) {
{
(void)({ const Value t177530 = B13_79687; ({ const Value t177531[] = {listed({listed({Value(x_79694), Value(0.0)}), listed({Value(x_79694), h4_79689})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t177530, NM(49), SITE(118136), t177531, uint32_t(3)); }); });
(void)({ const Value t177532 = B13_79687; ({ const Value t177533[] = {listed({listed({Value(x_79694), Value((num(h4_79689) * 0.9))}), listed({Value(({ double t177534 = x_79694; (t177534 + (num(w_79688) / 5.0)); })), Value((num(h4_79689) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t177532, NM(49), SITE(118137), t177533, uint32_t(3)); }); });
}
} }
(void)({ const Value t177535 = B13_79687; ({ const Value t177536[] = {Value(((-num(w_79688)) * 0.14)), Value((num(h4_79689) * 0.9)), Value((num(w_79688) * 0.3)), Value((num(h4_79689) * 0.16)), element(G.STONE3_2948, 3.0)}; invoke(t177535, NM(112), SITE(118138), t177536, uint32_t(5)); }); });
(void)({ const Value t177537 = B13_79687; ({ const Value t177538[] = {Value(((-num(w_79688)) * 0.12)), Value((num(h4_79689) * 0.93)), Value((num(w_79688) * 0.26)), Value((num(h4_79689) * 0.08)), ({ const Value t177539 = B13_79687; ({ const Value t177540[] = {G.WARM20_2941, Value(0.9), Value(0.3)}; invoke(t177539, NM(131), SITE(118139), t177540, uint32_t(3)); }); }), Value(0.0)}; invoke(t177537, NM(112), SITE(118140), t177538, uint32_t(6)); }); });
return undefined;
}
// tower 91957
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79995 = c[0]; 
for (Walk t178220(listed({Value((-0.7)), Value(0.7)})); t178220.next();) { Value x_79996 = t178220.now();
(void)({ const Value t178221 = B13_79995; ({ const Value t178222[] = {listed({listed({x_79996, Value(0.0)}), listed({Value((num(x_79996) * 0.8)), Value(7.4)})}), G.WHITE18_2961, Value(0.14)}; invoke(t178221, NM(49), SITE(118404), t178222, uint32_t(3)); }); });
}
{ double y_79997 = 0.4;
for (; (y_79997 < 7.2); (void)(y_79997 = (y_79997 + 0.4))) {
(void)({ const Value t178224 = B13_79995; ({ const Value t178225[] = {listed({listed({Value((-0.7)), Value(y_79997)}), listed({Value(0.7), Value(y_79997)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t178224, NM(49), SITE(118405), t178225, uint32_t(3)); }); });
} }
(void)({ const Value t178226 = B13_79995; ({ const Value t178227[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t178226, NM(112), SITE(118406), t178227, uint32_t(5)); }); });
(void)({ const Value t178228 = B13_79995; ({ const Value t178229[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE18_2961, Value(0.06)}; invoke(t178228, NM(49), SITE(118407), t178229, uint32_t(3)); }); });
(void)({ const Value t178230 = B13_79995; ({ const Value t178231[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE18_2961, Value(0.06)}; invoke(t178230, NM(49), SITE(118408), t178231, uint32_t(3)); }); });
return undefined;
}
// ground 92447
Value w13164(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80230 = c.fn->held_()[0]; const Value d_80231 = c.fn->held_()[1];  Value X_80236 = c[0]; 
return Value((num(({ const Value t178755 = w_80230; ({ const Value t178756[] = {({ const Value t178757[] = {X_80236, get(d_80231, NM(78), SITE(118800)), get(d_80231, NM(76), SITE(118801))}; call(G.clamp4_255, undefined, t178757, uint32_t(3)); })}; invoke(t178755, NM(42), SITE(118802), t178756, uint32_t(1)); }); })) - 0.35));
}
// function 92746
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value k_80250 = c[0]; 
return element(G.BEASTS_1171, k_80250);
}
// function 94679
Value w13242(const Call& c) { (void)c;     Value p_80467 = c[0]; 
return ({ const Value t179235 = p_80467; ({ const Value t179236[] = {Value(0.0), Value(4.0)}; invoke(t179235, NM(231), SITE(119099), t179236, uint32_t(2)); }); });
}
// function 96056
Value w13334(const Call& c) { Globals& G = *now_; (void)c;   const Value l_81024 = c.fn->held_()[0];  Value x_81025 = c[0]; 
double o_81026 = 0.0; bool busy3_81027 = false;
for (Walk t180854(l_81024); t180854.next();) { Value a2_81028 = t180854.now();
{
if (truthy(({ const Value t180857 = ({ const Value t180856 = ({ const Value t180855 = get(a2_81028, NM(976), SITE(120007)); truthy(t180855) ? t180855 : get(a2_81028, NM(986), SITE(120008)); }); truthy(t180856) ? t180856 : get(a2_81028, NM(968), SITE(120009)); }); truthy(t180857) ? t180857 : Value(less(get(a2_81028, NM(138), SITE(120010)), Value(22.0), 0)); }))) {
continue;
}
double d_81029 = std::fabs((num(get(a2_81028, NM(7), SITE(120011))) - num(x_81025)));
if (truthy(({ const Value t180858 = get(a2_81028, NM(992), SITE(120012)); !truthy(t180858) ? t180858 : Value((d_81029 < 1.2)); }))) {
(void)(busy3_81027 = true);
} else {
if (!truthy(get(a2_81028, NM(992), SITE(120013)))) {
(void)(o_81026 = ({ double t180860 = o_81026; Jmax(t180860, num(({ const Value t180859[] = {Value(((1.7 - d_81029) - (Jmax(0.0, (24.6 - num(get(a2_81028, NM(138), SITE(120014))))) * 0.8)))}; call(G.clamp4_255, undefined, t180859, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t180861[] = {Value(o_81026), Value(0.1), Value(0.9)}; call(G.ease_258, undefined, t180861, uint32_t(3)); }), Value(busy3_81027)});
}
// function 96234
Value w13346(const Call& c) { (void)c;   const Value v_81054 = c.fn->held_()[0];  Value i_81055 = c[0]; 
return ({ const Value t180895[] = {({ const Value t180896 = v_81054; ({ const Value t180897[] = {i_81055, add(i_81055, Value(2.0))}; invoke(t180896, NM(231), SITE(120059), t180897, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(120058)), undefined, t180895, uint32_t(2)); });
}
// g 96915
Value f13388(Value X__81334, Value K_81314, Value q2_81315) { 
return ({ const Value t181616 = K_81314; ({ const Value t181617[] = {(less(get(q2_81315, NM(138), SITE(120480)), Value(52.0), 0) ? ({ const Value t181618 = get(K_81314, NM(149), SITE(120475)); ({ const Value t181619[] = {X__81334}; invoke(t181618, NM(42), SITE(120476), t181619, uint32_t(1)); }); }) : ({ const Value t181620 = get(K_81314, NM(79), SITE(120477)); ({ const Value t181621[] = {X__81334, get(q2_81315, NM(138), SITE(120478))}; invoke(t181620, NM(54), SITE(120479), t181621, uint32_t(2)); }); })), get(q2_81315, NM(138), SITE(120481))}; invoke(t181616, NM(323), SITE(120482), t181617, uint32_t(2)); }); });
}
// suitrack 97056
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_81430 = c[0]; Value q2_81431 = c[1]; Value T5_81432 = c[2]; 
Value P15_81433 = ({ const Value t181894[] = {K_81430, T5_81432}; call(G.small8_3159, undefined, t181894, uint32_t(2)); }); Value f3_81434 = get(T5_81432, NM(181), SITE(120690));
(void)({ const Value t181895 = P15_81433; ({ const Value t181896[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t181897[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_81434, undefined, t181897, uint32_t(1)); })}; invoke(t181895, NM(112), SITE(120691), t181896, uint32_t(5)); }); });
(void)({ const Value t181898 = P15_81433; ({ const Value t181899[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t181900[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_81434, undefined, t181900, uint32_t(1)); })}; invoke(t181898, NM(112), SITE(120692), t181899, uint32_t(5)); }); });
(void)({ const Value t181901 = P15_81433; ({ const Value t181902[] = {TX(8726), Value(0.0), Value(2.58), Value(0.3), ({ const Value t181903 = K_81430; ({ const Value t181904[] = {G.WHITE23_3148, Value(0.9)}; invoke(t181903, NM(262), SITE(120693), t181904, uint32_t(2)); }); })}; invoke(t181901, NM(39), SITE(120694), t181902, uint32_t(5)); }); });
for (Walk t181905(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t181905.next();) { Value x_81435 = t181905.now();
(void)({ Value t181911 = ({ const Value t181906 = P15_81433; ({ const Value t181907[] = {x_81435}; invoke(t181906, NM(113), SITE(120695), t181907, uint32_t(1)); }); }); Value t181912 = ({ const Value t181908 = P15_81433; ({ const Value t181909[] = {Value(0.25)}; invoke(t181908, NM(270), SITE(120696), t181909, uint32_t(1)); }); }); double t181913 = (num(get(T5_81432, NM(264), SITE(120697))) * 0.95); f3466(K_81430, t181911, t181912, t181913, made(SHAPE(1955), {Value(1.0), Value(({ double t181910 = (num(get(q2_81431, NM(140), SITE(120698))) * 5.0); (t181910 + (num(x_81435) * 10.0)); })), TX(69), Value(true)})); });
}
return undefined;
}
// crop2 97508
Value w13450(const Call& c) { (void)c;     Value d_81562 = c[0]; 
(void)(d_81562 = Value(Jmod((Jmod(num(d_81562), 365.0) + 365.0), 365.0)));
for (Walk t182079(listed({listed({Value(108.0), Value(128.0), TX(66)}), listed({Value(128.0), Value(156.0), TX(37)}), listed({Value(156.0), Value(230.0), TX(44)}), listed({Value(230.0), Value(268.0), TX(2073)})})); t182079.next();) { const Value t182080 = listOf(t182079.now()); Value a2_81563 = element(t182080, 0.0); Value b_81564 = element(t182080, 1.0); Value k_81565 = element(t182080, 2.0);
if ((less(d_81562, a2_81563, 3) && less(d_81562, b_81564, 0))) {
return listed({k_81565, Value(({ double t182081 = (num(d_81562) - num(a2_81563)); (t182081 / (num(b_81564) - num(a2_81563))); }))});
}
}
return listed({TX(2074), Value((less(d_81562, Value(268.0), 1) ? ((num(d_81562) - 268.0) / 205.0) : (num(add(d_81562, Value(97.0))) / 205.0)))});
}
// eve3 97548
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value K_81586 = c[0]; 
return ({ const Value t182121 = K_81586; Value t182120 = get(t182121, NM(3133), SITE(120778)); if (t182120.none()) { t182120 = Value(({ Value t182123 = get(get(K_81586, NM(191), SITE(120780)), NM(223), SITE(120781)); Jmax(num(t182123), (0.9 * num(({ const Value t182122[] = {Value((-num(get(get(get(K_81586, NM(346), SITE(120782)), NM(291), SITE(120783)), NM(349), SITE(120784))))), Value((-0.13)), Value(0.03)}; call(G.ease_258, undefined, t182122, uint32_t(3)); })))); })); set(t182121, NM(3133), t182120, SITE(120779)); } t182120; });
}
// px3 100667
Value f13607(Value X_82490, Value K_82475, Value z_82480) { 
return ({ const Value t183780 = K_82475; ({ const Value t183781[] = {X_82490, z_82480}; invoke(t183780, NM(322), SITE(121586), t183781, uint32_t(2)); }); });
}
// fishmarket 101136
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K_82829 = c[0]; Value i_82830 = c[1]; Value T5_82831 = c[2]; 
Value P15_82832 = ({ const Value t184773[] = {K_82829, T5_82831}; call(G.at7_3331, undefined, t184773, uint32_t(2)); }); Value f3_82833 = ({ const Value t184774[] = {K_82829}; call(G.near6_2489, undefined, t184774, uint32_t(1)); }); Value s2_82834 = get(i_82830, NM(136), SITE(122094)); Value t_82835 = ({ const Value t184775[] = {K_82829}; call(G.hourOf_3213, undefined, t184775, uint32_t(1)); });
(void)({ const Value t184776 = P15_82832; ({ const Value t184777[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t184778[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_82833, undefined, t184778, uint32_t(1)); })}; invoke(t184776, NM(112), SITE(122095), t184777, uint32_t(5)); }); });
(void)({ const Value t184779 = P15_82832; ({ const Value t184780[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t184781 = K_82829; ({ const Value t184782[] = {({ const Value t184783 = K_82829; ({ const Value t184784[] = {({ const Value t184785 = get(K_82829, NM(191), SITE(122096)); ({ const Value t184786[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t184785, NM(296), SITE(122097), t184786, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t184787[] = {K_82829}; call(G.eve3_3224, undefined, t184787, uint32_t(1)); }))))}; invoke(t184783, NM(263), SITE(122098), t184784, uint32_t(3)); }); })}; invoke(t184781, NM(262), SITE(122099), t184782, uint32_t(1)); }); })}; invoke(t184779, NM(112), SITE(122100), t184780, uint32_t(5)); }); });
(void)({ const Value t184788 = P15_82832; ({ const Value t184789[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t184790[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_82833, undefined, t184790, uint32_t(1)); })}; invoke(t184788, NM(274), SITE(122101), t184789, uint32_t(2)); }); });
(void)({ const Value t184791 = P15_82832; ({ const Value t184792[] = {TX(8782), Value(0.0), Value(4.25), Value(1.05), ({ const Value t184793[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_82833, undefined, t184793, uint32_t(1)); })}; invoke(t184791, NM(39), SITE(122102), t184792, uint32_t(5)); }); });
{ double e_82836 = 0.0;
for (; (e_82836 < 14.0); (e_82836 = (e_82836 + 1.0))) {
{
double a2_82837 = ((-13.0) + (e_82836 * 1.9));
(void)({ const Value t184795 = P15_82832; ({ const Value t184796[] = {Value(a2_82837), Value(0.0), Value(1.5), Value(0.5), ({ const Value t184797[] = {({ Value t184798 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t184798, double(i32(e_82836) & i32(1.0))); })}; call(f3_82833, undefined, t184797, uint32_t(1)); })}; invoke(t184795, NM(112), SITE(122103), t184796, uint32_t(5)); }); });
(void)({ const Value t184799 = P15_82832; ({ const Value t184800[] = {listed({listed({listed({Value((a2_82837 + 0.2)), Value(0.55)}), listed({Value((a2_82837 + 1.2)), Value(0.6)})})}), ({ const Value t184801[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_82833, undefined, t184801, uint32_t(1)); }), Value(1.6)}; invoke(t184799, NM(275), SITE(122104), t184800, uint32_t(3)); }); });
}
} }
if ((less(t_82835, Value(3.0), 1) && less(t_82835, Value(13.0), 0))) {
(void)({ const Value t184802[] = {K_82829, get(i_82830, NM(78), SITE(122105)), Value((num(get(i_82830, NM(138), SITE(122106))) - 0.6)), Value(5.0), s2_82834, Value(22.0), made(SHAPE(1971), {Value(1.0), TX(8783), TX(8206)})}; call(G.crowd_3333, undefined, t184802, uint32_t(7)); });
}
(void)({ const Value t184803[] = {K_82829, add(get(i_82830, NM(78), SITE(122107)), Value(19.0)), Value((num(get(i_82830, NM(138), SITE(122108))) - 2.0)), TX(2429), Value((-1.0)), s2_82834}; call(G.park3_3334, undefined, t184803, uint32_t(6)); });
{ double e_82838 = 0.0;
for (; (e_82838 < 4.0); (e_82838 = (e_82838 + 1.0))) {
(void)G.goes_3335;
} }
(void)({ const Value t184805[] = {K_82829, P15_82832, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8784), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3230, undefined, t184805, uint32_t(9)); });
return undefined;
}
// function 101299
Value w13664(const Call& c) { (void)c;     Value __82943 = c[0]; Value e_82944 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_82944) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_82944) * 3.0))), Value(1.5)})});
}
// function 102957
Value w13837(const Call& c) { (void)c;   const Value P15_84032 = c.fn->held_()[0]; const Value K_84027 = c.fn->held_()[1]; const Value T5_84030 = c.fn->held_()[2];  const Value t188236 = listOf(c[0]); Value t_84038 = element(t188236, 0.0); Value p_84039 = element(t188236, 1.0); Value q2_84040 = element(t188236, 2.0); Value lit7_84041 = element(t188236, 3.0); Value e_84042 = c[1]; 
double y_84043 = (4.9 - (num(e_84042) * 1.14));
(void)({ const Value t188237 = P15_84032; ({ const Value t188238[] = {Value((-1.7)), Value(y_84043), Value(3.4), Value(1.06), f13835(listed({Value(24.0), Value(26.0), Value(30.0)}), K_84027, T5_84030)}; invoke(t188237, NM(112), SITE(124000), t188238, uint32_t(5)); }); });
(void)({ const Value t188239 = P15_84032; ({ const Value t188240[] = {t_84038, Value((-1.55)), Value((y_84043 + 0.34)), Value(0.32), ({ const Value t188241 = K_84027; ({ const Value t188242[] = {q2_84040, Value(1.0)}; invoke(t188241, NM(262), SITE(124001), t188242, uint32_t(2)); }); }), TX(13)}; invoke(t188239, NM(39), SITE(124002), t188240, uint32_t(6)); }); });
(void)({ const Value t188243 = P15_84032; ({ const Value t188244[] = {f13836(p_84039), Value(1.55), Value((y_84043 + 0.18)), Value(0.78), ({ const Value t188245 = K_84027; ({ const Value t188246[] = {lit7_84041, Value(0.98)}; invoke(t188245, NM(262), SITE(124003), t188246, uint32_t(2)); }); }), TX(9)}; invoke(t188243, NM(39), SITE(124004), t188244, uint32_t(6)); }); });
return undefined;
}
// turn3 103915
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value k0_84208 = c[0]; Value a0_84209 = c[1]; Value want_84210 = c[2]; Value was_84211 = c[3]; 
Value k_84212 = ({ const Value t188396[] = {({ double t188399 = ({ double t188397 = (num(want_84210) - num(was_84211)); (t188397 / G.STEP9_3448); }); add(Value(t188399), ({ const Value t188398[] = {Value(((num(want_84210) - num(a0_84209)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_255, undefined, t188398, uint32_t(3)); })); }), Value((-G.BEND2_3453)), Value(G.BEND2_3453)}; call(G.clamp4_255, undefined, t188396, uint32_t(3)); });
return add(k0_84208, ({ const Value t188400[] = {Value((num(k_84212) - num(k0_84208))), Value(((-0.000022) * G.STEP9_3448)), Value((0.000022 * G.STEP9_3448))}; call(G.clamp4_255, undefined, t188400, uint32_t(3)); }));
}
// steep2 105621
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84667 = c[0]; Value X_84668 = c[1]; 
Value id_84669 = get(get(get(sc_84667, NM(4), SITE(124717)), NM(79), SITE(124718)), NM(50), SITE(124719)); Value kind3_84670 = get(({ const Value t189210 = get(sc_84667, NM(4), SITE(124720)); ({ const Value t189211[] = {X_84668}; invoke(t189210, NM(117), SITE(124721), t189211, uint32_t(1)); }); }), NM(119), SITE(124722)); Value q2_84671 = ({ const Value t189217 = ({ Value t189216 = G.LOOKS3_3544; element(t189216, ({ const Value t189215 = ({ Value t189213; t189213 = ({ const Value t189214 = element(G.TYPE_3545, id_84669); if (t189214.none()) goto L189212; element(t189214, kind3_84670); }); L189212: t189213; }); truthy(t189215) ? t189215 : (equal(id_84669, TX(146)) ? TX(203) : element(G.BASE_3546, id_84669)); })); }); truthy(t189217) ? t189217 : get(G.LOOKS3_3544, NM(374), SITE(124723)); });
return q2_84671;
}
// head6 105884
Value f14039(double d_84933, double k_84934, Value a2_84880, double s2_84893, double o_84894, Value g_84895, Value red_84886, Value L3_84878) { Globals& G = *now_; 
Value c2_84936 = ({ const Value t189645[] = {red_84886, Value(k_84934)}; call(G.dim4_3550, undefined, t189645, uint32_t(2)); }); Value l_84937 = listed({f14040(1.5, 10.6, a2_84880, s2_84893, d_84933, o_84894, g_84895), f14040(1.5, 12.2, a2_84880, s2_84893, d_84933, o_84894, g_84895), f14040((-1.6), 12.2, a2_84880, s2_84893, d_84933, o_84894, g_84895), f14040((-1.6), 10.6, a2_84880, s2_84893, d_84933, o_84894, g_84895)});
(void)({ const Value t189646 = L3_84878; ({ Arr* t189647 = array(3); spread(t189647, ((k_84934 == 1.0) ? ({ const Value t189648 = l_84937; invoke(t189648, NM(221), SITE(124919), nullptr, uint32_t(0)); }) : l_84937)); t189647->push(c2_84936); t189647->push(Value(3.0)); const Value t189647r = invoke(t189646, NM(1660), SITE(124920), t189647->a, uint32_t(t189647->n)); keep(t189647); t189647r; }); });
Value t_84938 = listed({f14040((-1.6), 9.9, a2_84880, s2_84893, d_84933, o_84894, g_84895), f14040((-1.6), 12.9, a2_84880, s2_84893, d_84933, o_84894, g_84895), f14040((-3.6), 11.4, a2_84880, s2_84893, d_84933, o_84894, g_84895), f14040((-3.6), 11.4, a2_84880, s2_84893, d_84933, o_84894, g_84895)});
(void)({ const Value t189649 = L3_84878; ({ Arr* t189650 = array(3); spread(t189650, ((k_84934 == 1.0) ? t_84938 : listed({element(t_84938, 1.0), element(t_84938, 0.0), element(t_84938, 2.0), element(t_84938, 3.0)}))); t189650->push(c2_84936); t189650->push(Value(3.0)); const Value t189650r = invoke(t189649, NM(1660), SITE(124921), t189650->a, uint32_t(t189650->n)); keep(t189650); t189650r; }); });
return undefined;
}
// kiosk 106041
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value l_85042 = c[0]; 
for (Walk t189812(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t189812.next();) { const Value t189813 = listOf(t189812.now()); Value o_85043 = element(t189813, 0.0); Value y_85044 = element(t189813, 1.0);
(void)({ const Value t189814[] = {l_85042, Value((-14.1)), o_85043, y_85044, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3557, undefined, t189814, uint32_t(7)); });
}
return undefined;
}
// rise 106539
double f14096(double e_85241) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_85241 / 74.0), 2.0))));
}
// odds 108414
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value K_86129 = c[0]; Value a2_86130 = c[1]; Value b_86131 = c[2]; 
Box* MAKE_86140 = box();
Value g_86132 = get(get(K_86129, NM(1810), SITE(125972)), NM(329), SITE(125973)); Value lime_86133 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_86134 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_86135 = add(get(K_86129, NM(78), SITE(125974)), Value(2.0));

MAKE_86140->v = made(SHAPE(2007), {Value(function(w14230, "straw", 2, {K_86129, a2_86130, b_86131, g_86132, S37_86135}, 2)), Value(function(w14232, "tyres", 2, {lime_86133, K_86129, a2_86130, b_86131, g_86132, S37_86135}, 2)), Value(function(w14234, "drums", 2, {lime_86133, K_86129, g_86132, a2_86130, b_86131, S37_86135}, 2)), Value(function(w14236, "bags", 2, {K_86129, a2_86130, b_86131, g_86132, S37_86135}, 2)), Value(function(w14238, "bamboo", 2, {K_86129, bam_86134, a2_86130, b_86131, g_86132, S37_86135}, 2)), Value(function(w14240, "rope", 2, {K_86129, lime_86133, a2_86130, b_86131, g_86132, S37_86135, bam_86134}, 2)), Value(function(w14242, "bricks", 2, {K_86129, a2_86130, b_86131, g_86132, S37_86135}, 2)), Value(function(w14244, "cloth", 2, {K_86129, a2_86130, b_86131, g_86132, S37_86135, bam_86134}, 2)), Value(function(w14246, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_86140), 0), K_86129, a2_86130, b_86131, g_86132, S37_86135}, 2))});
for (Walk t191646(({ const Value t191648[] = {get(K_86129, NM(78), SITE(125975))}; call(G.runs3_3659, undefined, t191648, uint32_t(1)); })); t191646.next();) { const Value t191647 = listOf(t191646.now()); Value A3_86254 = element(t191647, 0.0); Value B13_86255 = element(t191647, 1.0); Value kind3_86256 = element(t191647, 2.0);
if ((less(B13_86255, a2_86130, 1) && less(A3_86254, b_86131, 0))) {
(void)({ const Value t191649 = MAKE_86140->v; const Value t191650 = element(t191649, kind3_86256); ({ const Value t191651[] = {A3_86254, B13_86255}; call(t191650, t191649, t191651, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t191653 = ({ const Value t191652 = g_86132; !truthy(t191652) ? t191652 : Value(less(element(g_86132, 0.0), a2_86130, 3)); }); !truthy(t191653) ? t191653 : Value(less(element(g_86132, 0.0), b_86131, 0)); }))) {
for (Walk t191654(listed({Value((num(element(g_86132, 0.0)) - 0.1)), add(element(g_86132, 1.0), Value(0.1))})); t191654.next();) { Value X_86257 = t191654.now();
{
(void)f14228(X_86257, 0.3, 2.3, MISSING, K_86129, bam_86134);
(void)({ const Value t191655 = K_86129; ({ const Value t191656[] = {listed({listed({X_86257, Value(1.9), Value(0.28)}), listed({add(X_86257, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_86257, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_86257, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191655, NM(688), SITE(125976), t191656, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 109975
Value w14312(const Call& c) { (void)c;   const Value s2_86607 = c.fn->held_()[0];  Value a2_86614 = c[0]; Value b_86615 = c[1]; 
return Value(({ double t193241 = std::fabs((num(get(a2_86614, NM(113), SITE(126797))) - num(s2_86607))); (t193241 - std::fabs((num(get(b_86615, NM(113), SITE(126798))) - num(s2_86607)))); }));
}
// tar4 110174
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value i_86652 = c[0]; Value s2_86653 = c[1]; 
double d_86654 = (num(s2_86653) - num(get(i_86652, NM(78), SITE(126812))));
return Value(({ double t193258 = (30.0 - num(({ const Value t193256[] = {Value(d_86654)}; call(G.verge_1229, undefined, t193256, uint32_t(1)); }))); (t193258 + (equal(get(i_86652, NM(57), SITE(126813)), TX(41)) ? (5.4 * num(({ const Value t193257[] = {Value(d_86654)}; call(G.bay3_3719, undefined, t193257, uint32_t(1)); }))) : 0.0)); }));
}
// zed 110899
Value w14397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_86982 = c[0]; Value f3_86983 = c[1]; Value lat2_86984 = c[2]; 
return Value((less(side7_86982, Value(0.0), 0) ? (30.0 - num(lat2_86984)) : ((num(lat2_86984) - num(get(f3_86983, NM(1714), SITE(127285)))) + 35.6)));
}
// band7 110937
Value f14406(Value l_87030, Value oa_87031, Value ua_87032, Value ob_87033, Value ub_87034, Value col_87035, Value k_87036, Value F6_87012, Value L3_87003, Value pt_87014, Value W9_87015, Value cache2_87011, Value sc_87002, Value out10_87004, Value S03_87009) { 
{ double i_87037 = 0.0;
for (; ({ double t193944 = (i_87037 + 1.0); less(Value(t193944), lengthOf(l_87030, SITE(127377)), 0); }); (i_87037 = (i_87037 + 1.0))) {
{
Value a2_87038 = f14403(element(l_87030, i_87037), cache2_87011, sc_87002, out10_87004); Value b_87039 = f14403(element(l_87030, (i_87037 + 1.0)), cache2_87011, sc_87002, out10_87004); Value c2_87041 = (equal(Value(kindOf(col_87035)), TX(125)) ? ({ const Value t193945[] = {a2_87038, b_87039}; call(col_87035, undefined, t193945, uint32_t(2)); }) : col_87035);
if (!truthy(c2_87041)) {
continue;
}
Value va_87042 = ({ Value t193946 = f14407(oa_87031, a2_87038); add(t193946, Value((num(f14407(ua_87032, a2_87038)) * 0.7))); }); Value vb_87043 = ({ Value t193947 = f14407(ob_87033, a2_87038); add(t193947, Value((num(f14407(ub_87034, a2_87038)) * 0.7))); });
(void)({ const Value t193948 = L3_87003; ({ Arr* t193949 = array(7); t193949->push(({ Value t193950 = f14407(oa_87031, a2_87038); f14404(a2_87038, t193950, f14407(ua_87032, a2_87038), out10_87004); })); t193949->push(({ Value t193951 = f14407(oa_87031, b_87039); f14404(b_87039, t193951, f14407(ua_87032, b_87039), out10_87004); })); t193949->push(({ Value t193952 = f14407(ob_87033, b_87039); f14404(b_87039, t193952, f14407(ub_87034, b_87039), out10_87004); })); t193949->push(({ Value t193953 = f14407(ob_87033, a2_87038); f14404(a2_87038, t193953, f14407(ub_87034, a2_87038), out10_87004); })); t193949->push(c2_87041); t193949->push(k_87036); spread(t193949, (equal(k_87036, Value(18.0)) ? Value(array()) : listed({f14405(a2_87038, va_87042, S03_87009), f14405(b_87039, va_87042, S03_87009), f14405(b_87039, vb_87043, S03_87009), f14405(a2_87038, vb_87043, S03_87009)}))); const Value t193949r = invoke(t193948, NM(1660), SITE(127378), t193949->a, uint32_t(t193949->n)); keep(t193949); t193949r; }); });
}
} }
return undefined;
}
Value w14406(const Call& c) { (void)c; const Value F6_87012 = c.fn->held_()[0]; const Value L3_87003 = c.fn->held_()[1]; const Value pt_87014 = c.fn->held_()[2]; const Value W9_87015 = c.fn->held_()[3]; const Value cache2_87011 = c.fn->held_()[4]; const Value sc_87002 = c.fn->held_()[5]; const Value out10_87004 = c.fn->held_()[6]; const Value S03_87009 = c.fn->held_()[7]; return Value(f14406(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_87012, L3_87003, pt_87014, W9_87015, cache2_87011, sc_87002, out10_87004, S03_87009)); }
// function 111438
Value w14524(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_87699 = c.fn->held_()[0]; const Value flat11_87700 = c.fn->held_()[1]; const Value X2_87698 = c.fn->held_()[2];  Value K_87702 = c[0]; 
(void)({ const Value t194902 = get(get(K_87702, NM(191), SITE(127850)), NM(223), SITE(127851)); set(self, NM(223), t194902, SITE(127852)); t194902; });
(void)f3376(({ Obj* t194903 = object(2); copyInto(t194903, K_87702); t194903->put(NM(149), ({ Obj* t194904 = object(2); copyInto(t194904, get(K_87702, NM(149), SITE(127853))); t194904->put(NM(42), Value(function(w14525, "height", 0, {g_87699}, 2))); Value{t194904}; })); Value{t194903}; }), flat11_87700, X2_87698, 50.0);
return undefined;
}
// pools 111550
Value w14582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87895 = c[0]; Value h4_87896 = c[1]; Value Q5_87897 = c[2]; Value l_87898 = c[3]; const Value t195122 = c[4]; needObject(t195122); Value z_87899 = get(t195122, NM(138), SITE(127993)); Value a2_87900 = c[5]; Value b_87901 = c[6]; 
double G17_87902 = 90.0; const Value t195123 = k_87895; needObject(t195123); Value L3_87903 = get(t195123, NM(191), SITE(127994)); Value F6_87904 = get(t195123, NM(311), SITE(127995)); Value pt_87905 = get(t195123, NM(3210), SITE(127996)); Value x02_87906 = (less(get(Q5_87897, NM(114), SITE(127999)), Value(0.0), 0) ? a2_87900 : Value((num(({ Value t195124 = get(h4_87896, NM(125), SITE(127997)); add(t195124, get(h4_87896, NM(126), SITE(127998))); })) - num(b_87901)))); Value x12_87907 = (less(get(Q5_87897, NM(114), SITE(128002)), Value(0.0), 0) ? b_87901 : Value((num(({ Value t195125 = get(h4_87896, NM(125), SITE(128000)); add(t195125, get(h4_87896, NM(126), SITE(128001))); })) - num(a2_87900))));
{ double i_87908 = std::floor((num(x02_87906) / G17_87902));
for (; ({ double t195127 = i_87908; (t195127 <= std::ceil((num(x12_87907) / G17_87902))); }); (i_87908 = (i_87908 + 1.0))) {
{
if (less(({ const Value t195128[] = {get(Q5_87897, NM(136), SITE(128003)), Value(7660.0), Value(i_87908)}; call(G.hash_259, undefined, t195128, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_87909 = ((i_87908 + 0.5) * G17_87902); double wd_87910 = (16.0 + (12.0 * num(({ const Value t195129[] = {get(Q5_87897, NM(136), SITE(128004)), Value(7661.0), Value(i_87908)}; call(G.hash_259, undefined, t195129, uint32_t(3)); }))));
if ((((less(Value(X_87909), x02_87906, 0) || less(Value(X_87909), x12_87907, 3)) || less(Value((X_87909 - wd_87910)), ({ const Value t195130 = Q5_87897; ({ const Value t195131[] = {z_87899}; invoke(t195130, NM(125), SITE(128005), t195131, uint32_t(1)); }); }), 0)) || less(Value((X_87909 + wd_87910)), ({ const Value t195132 = Q5_87897; ({ const Value t195133[] = {z_87899}; invoke(t195132, NM(126), SITE(128006), t195133, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_87911 = ({ Value t195134 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t195134, Jmod(std::fabs(i_87908), 3.0)); }); Value s2_87912 = ({ const Value t195135 = Q5_87897; ({ const Value t195136[] = {Value(X_87909)}; invoke(t195135, NM(78), SITE(128007), t195136, uint32_t(1)); }); }); Value f3_87913 = ({ const Value t195137[] = {s2_87912}; call(F6_87904, undefined, t195137, uint32_t(1)); }); Value o_87914 = ({ const Value t195138 = self; ({ const Value t195139[] = {get(Q5_87897, NM(114), SITE(128008)), f3_87913, z_87899}; invoke(t195138, NM(420), SITE(128009), t195139, uint32_t(3)); }); }); Value c2_87916 = f14583(Value(0.0), 0.0, (-0.22), pt_87905, f3_87913, o_87914);
{ double e_87922 = 0.0;
for (; (e_87922 < 18.0); (e_87922 = (e_87922 + 1.0))) {
{
double p_87923 = ((e_87922 / 18.0) * 6.2832); double q2_87924 = (((e_87922 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t195141 = L3_87903; ({ const Value t195142[] = {c2_87916, f14583(Value(p_87923), wd_87910, (-0.22), pt_87905, f3_87913, o_87914), f14583(Value(q2_87924), wd_87910, (-0.22), pt_87905, f3_87913, o_87914), c2_87916, ({ const Value t195143[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_87911, Value(0.42)}; call(G.mixc10_3745, undefined, t195143, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t195144[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_87911, Value(0.3)}; call(G.mixc10_3745, undefined, t195144, uint32_t(3)); })}; invoke(t195141, NM(1660), SITE(128010), t195142, uint32_t(11)); }); });
(void)({ const Value t195145 = L3_87903; ({ const Value t195146[] = {f14583(Value(p_87923), wd_87910, (-0.2), pt_87905, f3_87913, o_87914), f14583(Value(q2_87924), wd_87910, (-0.2), pt_87905, f3_87913, o_87914), f14583(Value(q2_87924), (wd_87910 + 0.8), (-0.1), pt_87905, f3_87913, o_87914), f14583(Value(p_87923), (wd_87910 + 0.8), (-0.1), pt_87905, f3_87913, o_87914), ({ const Value t195147[] = {col_87911, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3745, undefined, t195147, uint32_t(3)); }), Value(2.0)}; invoke(t195145, NM(1660), SITE(128011), t195146, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(895), SITE(128012)))) {
for (Walk t195148(listed({Value(0.0), Value(1.57)})); t195148.next();) { Value e_87925 = t195148.now();
(void)({ const Value t195149 = self; ({ const Value t195150[] = {f14583(e_87925, wd_87910, 0.0, pt_87905, f3_87913, o_87914), f14583(add(e_87925, Value(3.1416)), wd_87910, 0.0, pt_87905, f3_87913, o_87914), f14583(add(e_87925, Value(3.1416)), (wd_87910 * 0.8), 9.0, pt_87905, f3_87913, o_87914), f14583(e_87925, (wd_87910 * 0.8), 9.0, pt_87905, f3_87913, o_87914), col_87911, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t195149, NM(876), SITE(128013), t195150, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// cross3 112054
Value w14663(const Call& c) { (void)c;     Value a0_88349 = c[0]; Value a1_88350 = c[1]; Value b0_88351 = c[2]; Value b1_88352 = c[3]; 
return Value((Jmin(num(a1_88350), num(b1_88352)) - Jmax(num(a0_88349), num(b0_88351))));
}
// function 113128
Value w14700(const Call& c) { (void)c;     Value s2_88484 = c[0]; 
return Value(!f14699(s2_88484));
}
// near 113451
Value w14720(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3885;
}
// function 113593
Value w14736(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_88518 = c.fn->held_()[0]; const Value Q5_88517 = c.fn->held_()[1]; const Value dt_88512 = c.fn->held_()[2];  Value i_88526 = c[0]; 
return ({ const Value t196106[] = {element(get(P15_88518, NM(202), SITE(128885)), i_88526), element(get(Q5_88517, NM(202), SITE(128886)), i_88526), Value(f14734(11.0, dt_88512))}; call(G.mix8_3811, undefined, t196106, uint32_t(3)); });
}
// mixc11 115466
Value w14803(const Call& c) { (void)c;     Value a2_88782 = c[0]; Value b_88783 = c[1]; Value t_88784 = c[2]; 
return listed({({ Value t196756 = element(a2_88782, 0.0); add(t196756, Value((({ Value t196755 = element(b_88783, 0.0); (num(t196755) - num(element(a2_88782, 0.0))); }) * num(t_88784)))); }), ({ Value t196758 = element(a2_88782, 1.0); add(t196758, Value((({ Value t196757 = element(b_88783, 1.0); (num(t196757) - num(element(a2_88782, 1.0))); }) * num(t_88784)))); }), ({ Value t196760 = element(a2_88782, 2.0); add(t196760, Value((({ Value t196759 = element(b_88783, 2.0); (num(t196759) - num(element(a2_88782, 2.0))); }) * num(t_88784)))); })});
}
// function 116100
Value w14879(const Call& c) { (void)c;     Value q2_89244 = c[0]; 
return Value((!truthy(get(q2_89244, NM(398), SITE(130120))) && less(get(q2_89244, NM(479), SITE(130121)), Value(14.0), 1)));
}
// function 116182
Value w14904(const Call& c) { (void)c;     Value a2_89385 = c[0]; Value b_89386 = c[1]; 
return Value(({ Value t198341 = get(a2_89385, NM(78), SITE(130623)); (num(t198341) - num(get(b_89386, NM(78), SITE(130624)))); }));
}
// x 116285
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value e_89467 = c[0]; 
return ({ const Value t198487[] = {get(e_89467, NM(78), SITE(130776))}; call(G.toFro3_3964, undefined, t198487, uint32_t(1)); });
}
// up 116776
Value w15018(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89890 = c.fn->held_()[0];  Value X_89896 = c[0]; 
return ({ const Value t199161[] = {Value((16.0 - std::fabs((num(X_89896) - num(s2_89890))))), Value(0.0), Value(7.0)}; call(G.ease_258, undefined, t199161, uint32_t(3)); });
}
// ring7 117643
Value w15138(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_90796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_90794 = c.fn->held_()[1];  Value map_90802 = c[0]; Value a3_90803 = c[1]; Value b_90804 = c[2]; Value make6_90805 = c[3]; Value first3_90806 = c[4]; 
if (!truthy(first3_90806)) {
{
for (Walk t200817(map_90802); t200817.next();) { const Value t200818 = listOf(t200817.now()); Value k_90807 = element(t200818, 0.0); Value q2_90808 = element(t200818, 1.0);
if ((less(k_90807, Value((num(a3_90803) - 1.0)), 0) || less(k_90807, add(b_90804, Value(1.0)), 1))) {
{
(void)({ const Value t200819 = self; ({ const Value t200820[] = {q2_90808}; invoke(t200819, NM(498), SITE(133167), t200820, uint32_t(1)); }); });
(void)({ const Value t200821 = map_90802; ({ const Value t200822[] = {k_90807}; invoke(t200821, NM(527), SITE(133168), t200822, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_90809 = a3_90803;
for (; (less(k_90809, b_90804, 2) && less(n3_90796->v, most_90794, 0)); (k_90809 = Value((num(k_90809) + 1.0)))) {
{
Value q2_90810 = ({ const Value t200824 = map_90802; ({ const Value t200825[] = {k_90809}; invoke(t200824, NM(196), SITE(133169), t200825, uint32_t(1)); }); });
if ((!truthy(q2_90810) || ((std::fabs(({ Value t200826 = get(q2_90810, NM(357), SITE(133170)); (num(t200826) - num(get(self, NM(357), SITE(133171)))); })) > 0.2) && less(n3_90796->v, Value(1.0), 0)))) {
{
Value e2_90811 = ({ const Value t200827[] = {k_90809}; call(make6_90805, undefined, t200827, uint32_t(1)); });
if (!truthy(e2_90811)) {
{
(n3_90796->v = Value((num(n3_90796->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t200828 = get(self, NM(357), SITE(133172)); set(e2_90811, NM(357), t200828, SITE(133173)); t200828; });
(void)({ const Value t200829 = k_90809; set(e2_90811, NM(163), t200829, SITE(133174)); t200829; });
if (truthy(q2_90810)) {
(void)({ const Value t200830 = self; ({ const Value t200831[] = {q2_90810}; invoke(t200830, NM(498), SITE(133175), t200831, uint32_t(1)); }); });
}
(void)({ const Value t200832 = map_90802; ({ const Value t200833[] = {k_90809, e2_90811}; invoke(t200832, NM(199), SITE(133176), t200833, uint32_t(2)); }); });
(n3_90796->v = Value((num(n3_90796->v) + 1.0)));
}
}
}
} }
return undefined;
}
// mixc12 118164
Value w15181(const Call& c) { (void)c;     Value a2_91018 = c[0]; Value b_91019 = c[1]; Value t_91020 = c[2]; 
return ({ const Value t201587 = a2_91018; ({ const Value t201588[] = {Value(function(w15182, "", 2, {b_91019, t_91020}, 2))}; invoke(t201587, NM(16), SITE(134001), t201588, uint32_t(1)); }); });
}
// dim12 119570
Value w15245(const Call& c) { (void)c;     Value P15_91269 = c[0]; 
return Value(!truthy(get(get(P15_91269, NM(142), SITE(134225)), NM(224), SITE(134226))));
}
// pane4 120296
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91390 = c[0]; Value d_91391 = c[1]; Value y02_91392 = c[2]; Value y12_91393 = c[3]; Value t202557 = c[4]; if (t202557.undef()) t202557 = Value(1.2); Value f3_91394 = t202557; 
(void)({ const Value t202558 = P15_91390; ({ const Value t202559[] = {d_91391, Value((2.0 * num(f3_91394))), TX(242), Value(1.0)}; invoke(t202558, NM(569), SITE(134397), t202559, uint32_t(4)); }); });
(void)({ const Value t202560 = P15_91390; ({ const Value t202561[] = {d_91391, y02_91392, y12_91393, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4013})})}; invoke(t202560, NM(1869), SITE(134398), t202561, uint32_t(4)); }); });
return undefined;
}
// first 122648
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91809 = c[0]; 
(void)({ const Value t204987[] = {P15_91809, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_4094, undefined, t204987, uint32_t(4)); });
return undefined;
}
// draw 125288
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92369 = c[0]; 
Value R4_92370 = ({ const Value t208797[] = {TX(9690)}; call(G.m_4135, undefined, t208797, uint32_t(1)); });
(void)({ const Value t208798 = P15_92369; ({ const Value t208799[] = {R4_92370, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t208798, NM(203), SITE(136364), t208799, uint32_t(4)); }); });
(void)({ const Value t208800 = P15_92369; ({ const Value t208801[] = {R4_92370, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t208800, NM(203), SITE(136365), t208801, uint32_t(4)); }); });
(void)({ const Value t208802 = P15_92369; ({ const Value t208803[] = {({ const Value t208804[] = {TX(9691)}; call(G.s_4134, undefined, t208804, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t208802, NM(569), SITE(136366), t208803, uint32_t(4)); }); });
(void)({ const Value t208805 = P15_92369; ({ const Value t208806[] = {({ const Value t208807[] = {TX(9692)}; call(G.s_4134, undefined, t208807, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208805, NM(126), SITE(136367), t208806, uint32_t(2)); }); });
(void)({ const Value t208808 = P15_92369; ({ const Value t208809[] = {({ const Value t208810[] = {TX(9693)}; call(G.s_4134, undefined, t208810, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t208808, NM(126), SITE(136368), t208809, uint32_t(2)); }); });
(void)({ const Value t208811 = P15_92369; ({ const Value t208812[] = {({ const Value t208813[] = {TX(9693)}; call(G.s_4134, undefined, t208813, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t208811, NM(569), SITE(136369), t208812, uint32_t(4)); }); });
(void)({ const Value t208814 = P15_92369; ({ const Value t208815[] = {TX(9694), Value(0.3), TX(242), Value(0.8)}; invoke(t208814, NM(569), SITE(136370), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = P15_92369; ({ const Value t208817[] = {({ const Value t208818[] = {TX(9695)}; call(G.s_4134, undefined, t208818, uint32_t(1)); }), TX(242)}; invoke(t208816, NM(126), SITE(136371), t208817, uint32_t(2)); }); });
(void)({ const Value t208819 = P15_92369; ({ const Value t208820[] = {({ const Value t208821[] = {TX(9696)}; call(G.s_4134, undefined, t208821, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208819, NM(201), SITE(136372), t208820, uint32_t(2)); }); });
(void)({ const Value t208822 = P15_92369; ({ const Value t208823[] = {({ const Value t208824[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_4138, undefined, t208824, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208822, NM(201), SITE(136373), t208823, uint32_t(2)); }); });
(void)({ const Value t208825 = P15_92369; ({ const Value t208826[] = {({ const Value t208827[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_4138, undefined, t208827, uint32_t(5)); }), TX(46)}; invoke(t208825, NM(201), SITE(136374), t208826, uint32_t(2)); }); });
Value H6_92371 = ({ const Value t208828[] = {TX(9697)}; call(G.m_4135, undefined, t208828, uint32_t(1)); });
(void)({ const Value t208829 = P15_92369; ({ const Value t208830[] = {H6_92371, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t208829, NM(201), SITE(136375), t208830, uint32_t(2)); }); });
(void)({ const Value t208831 = P15_92369; ({ const Value t208832[] = {H6_92371, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t208831, NM(265), SITE(136376), t208832, uint32_t(4)); }); });
(void)({ const Value t208833 = P15_92369; ({ const Value t208834[] = {H6_92371, Value(0.35), TX(242), Value(0.8)}; invoke(t208833, NM(203), SITE(136377), t208834, uint32_t(4)); }); });
Value I2_92372 = ({ const Value t208835[] = {TX(9698)}; call(G.m_4135, undefined, t208835, uint32_t(1)); });
(void)({ const Value t208836 = P15_92369; ({ const Value t208837[] = {I2_92372, Value(0.35), TX(242), Value(0.75)}; invoke(t208836, NM(203), SITE(136378), t208837, uint32_t(4)); }); });
return undefined;
}
// bonnet 126364
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92649 = c[0]; 
Value d_92650 = ({ const Value t210991[] = {TX(10102)}; call(G.s_4134, undefined, t210991, uint32_t(1)); });
(void)({ const Value t210992 = P15_92649; ({ const Value t210993[] = {d_92650}; invoke(t210992, NM(201), SITE(137136), t210993, uint32_t(1)); }); });
(void)({ const Value t210994 = P15_92649; ({ const Value t210995[] = {d_92650, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.6), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t210994, NM(265), SITE(137137), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = P15_92649; ({ const Value t210997[] = {({ const Value t210998[] = {TX(10103)}; call(G.s_4134, undefined, t210998, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t210996, NM(203), SITE(137138), t210997, uint32_t(4)); }); });
(void)({ const Value t210999 = P15_92649; ({ const Value t211000[] = {({ const Value t211001[] = {TX(10104)}; call(G.s_4134, undefined, t211001, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t210999, NM(203), SITE(137139), t211000, uint32_t(4)); }); });
(void)({ const Value t211002 = P15_92649; ({ const Value t211003[] = {({ const Value t211004[] = {TX(10105)}; call(G.s_4134, undefined, t211004, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211002, NM(201), SITE(137140), t211003, uint32_t(3)); }); });
(void)({ const Value t211005 = P15_92649; ({ const Value t211006[] = {({ const Value t211007[] = {TX(10106)}; call(G.s_4134, undefined, t211007, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211005, NM(201), SITE(137141), t211006, uint32_t(3)); }); });
return undefined;
}
// dash 129083
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93296 = c[0]; 
(void)({ const Value t216528 = P15_93296; ({ const Value t216529[] = {({ const Value t216530[] = {TX(11116)}; call(G.run4_4162, undefined, t216530, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t216528, NM(569), SITE(138975), t216529, uint32_t(4)); }); });
Value h4_93297 = ({ const Value t216531[] = {TX(11117)}; call(G.shut_4161, undefined, t216531, uint32_t(1)); });
(void)({ const Value t216532 = P15_93296; ({ const Value t216533[] = {h4_93297, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216532, NM(201), SITE(138976), t216533, uint32_t(2)); }); });
(void)({ const Value t216534 = P15_93296; ({ const Value t216535[] = {h4_93297, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216534, NM(265), SITE(138977), t216535, uint32_t(4)); }); });
(void)({ const Value t216536 = P15_93296; ({ const Value t216537[] = {h4_93297, Value(0.5), TX(242), Value(0.8)}; invoke(t216536, NM(203), SITE(138978), t216537, uint32_t(4)); }); });
(void)({ const Value t216538 = P15_93296; ({ const Value t216539[] = {({ const Value t216540[] = {TX(11118)}; call(G.shut_4161, undefined, t216540, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t216538, NM(201), SITE(138979), t216539, uint32_t(2)); }); });
Value y_93298 = ({ const Value t216541[] = {TX(11119)}; call(G.half2_4159, undefined, t216541, uint32_t(1)); });
(void)({ const Value t216542 = P15_93296; ({ const Value t216543[] = {y_93298, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t216542, NM(201), SITE(138980), t216543, uint32_t(2)); }); });
(void)({ const Value t216544 = P15_93296; ({ const Value t216545[] = {y_93298, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216544, NM(265), SITE(138981), t216545, uint32_t(4)); }); });
(void)({ const Value t216546 = P15_93296; ({ const Value t216547[] = {y_93298, Value(0.4), TX(242), Value(0.8)}; invoke(t216546, NM(203), SITE(138982), t216547, uint32_t(4)); }); });
(void)({ const Value t216548 = P15_93296; ({ const Value t216549[] = {({ const Value t216550[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov3_4163, undefined, t216550, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t216548, NM(126), SITE(138983), t216549, uint32_t(2)); }); });
(void)({ const Value t216551 = P15_93296; ({ const Value t216552[] = {({ const Value t216553[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov3_4163, undefined, t216553, uint32_t(3)); }), TX(46)}; invoke(t216551, NM(126), SITE(138984), t216552, uint32_t(2)); }); });
(void)({ const Value t216554 = P15_93296; ({ const Value t216555[] = {({ const Value t216556[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov3_4163, undefined, t216556, uint32_t(3)); }), TX(2615)}; invoke(t216554, NM(201), SITE(138985), t216555, uint32_t(2)); }); });
(void)({ const Value t216557 = P15_93296; ({ const Value t216558[] = {({ const Value t216559[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov3_4163, undefined, t216559, uint32_t(3)); }), TX(242)}; invoke(t216557, NM(201), SITE(138986), t216558, uint32_t(2)); }); });
(void)({ const Value t216560 = P15_93296; ({ const Value t216561[] = {({ const Value t216562[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_4164, undefined, t216562, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t216560, NM(126), SITE(138987), t216561, uint32_t(2)); }); });
Value t_93299 = ({ const Value t216563[] = {TX(11120)}; call(G.half2_4159, undefined, t216563, uint32_t(1)); });
(void)({ const Value t216564 = P15_93296; ({ const Value t216565[] = {t_93299}; invoke(t216564, NM(201), SITE(138988), t216565, uint32_t(1)); }); });
(void)({ const Value t216566 = P15_93296; ({ const Value t216567[] = {t_93299, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.6), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t216566, NM(265), SITE(138989), t216567, uint32_t(4)); }); });
(void)({ const Value t216568 = P15_93296; ({ const Value t216569[] = {t_93299, Value(0.45), TX(2589), Value(0.7)}; invoke(t216568, NM(203), SITE(138990), t216569, uint32_t(4)); }); });
return undefined;
}
// bars4 129178
Value w15824(const Call& c) { (void)c;     Value P15_93372 = c[0]; Value y02_93373 = c[1]; Value y12_93374 = c[2]; Value n3_93375 = c[3]; Value x_93376 = c[4]; Value t216667 = c[5]; if (t216667.undef()) t216667 = TX(2594); Value col_93377 = t216667; Value t216668 = c[6]; if (t216668.undef()) t216668 = Value(0.8); Value w_93378 = t216668; Value t216669 = c[7]; if (t216669.undef()) t216669 = Value(0.9); Value a2_93379 = t216669; 
{ double i_93380 = 0.0;
for (; less(Value(i_93380), n3_93375, 0); (i_93380 = (i_93380 + 1.0))) {
{
Value y_93381 = add(y02_93373, Value(({ double t216672 = ({ double t216671 = (num(y12_93374) - num(y02_93373)); (t216671 * i_93380); }); (t216672 / (num(n3_93375) - 1.0)); })));
(void)({ const Value t216673 = P15_93372; ({ const Value t216674[] = {glue({TX(260), Value((-num(x_93376))), TX(1), y_93381, TX(241), x_93376, TX(1), y_93381}), w_93378, col_93377, a2_93379}; invoke(t216673, NM(203), SITE(139024), t216674, uint32_t(4)); }); });
}
} }
return undefined;
}
// rear 131918
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94036 = c[0]; 
(void)({ const Value t221336 = P15_94036; ({ const Value t221337[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t221336, NM(582), SITE(140867), t221337, uint32_t(3)); }); });
(void)({ const Value t221338 = P15_94036; ({ const Value t221339[] = {TX(12099), TX(242)}; invoke(t221338, NM(201), SITE(140868), t221339, uint32_t(2)); }); });
(void)({ const Value t221340[] = {P15_94036, ({ const Value t221341[] = {G.S322_4267}; call(G.hull5_4242, undefined, t221341, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2144), {Value(0.3)})}; call(G.shell3_4246, undefined, t221340, uint32_t(5)); });
(void)({ const Value t221342[] = {P15_94036, ({ const Value t221343[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4242, undefined, t221343, uint32_t(1)); }), ({ const Value t221344[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4242, undefined, t221344, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_4247, undefined, t221342, uint32_t(6)); });
Value l_94037 = ({ const Value t221345[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4242, undefined, t221345, uint32_t(1)); });
(void)({ const Value t221346 = P15_94036; ({ const Value t221347[] = {l_94037, TX(1544)}; invoke(t221346, NM(201), SITE(140869), t221347, uint32_t(2)); }); });
(void)({ const Value t221348 = P15_94036; ({ const Value t221349[] = {l_94037, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t221348, NM(265), SITE(140870), t221349, uint32_t(4)); }); });
(void)({ const Value t221350 = P15_94036; ({ const Value t221351[] = {l_94037, Value(0.4), TX(2589), Value(0.7)}; invoke(t221350, NM(203), SITE(140871), t221351, uint32_t(4)); }); });
(void)({ const Value t221352 = P15_94036; ({ const Value t221353[] = {({ const Value t221354[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4242, undefined, t221354, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.7), TX(1456), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t221352, NM(265), SITE(140872), t221353, uint32_t(4)); }); });
(void)({ const Value t221355 = P15_94036; ({ const Value t221356[] = {TX(12100), Value(0.5), TX(2589), Value(0.8)}; invoke(t221355, NM(569), SITE(140873), t221356, uint32_t(4)); }); });
(void)({ const Value t221357 = P15_94036; ({ const Value t221358[] = {TX(12101), Value(0.45), TX(2589), Value(0.6)}; invoke(t221357, NM(203), SITE(140874), t221358, uint32_t(4)); }); });
(void)({ const Value t221359 = P15_94036; ({ const Value t221360[] = {({ const Value t221361[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4245, undefined, t221361, uint32_t(3)); }), TX(242)}; invoke(t221359, NM(201), SITE(140875), t221360, uint32_t(2)); }); });
(void)({ const Value t221362 = P15_94036; ({ const Value t221363[] = {({ const Value t221364[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4245, undefined, t221364, uint32_t(3)); }), TX(2632)}; invoke(t221362, NM(201), SITE(140876), t221363, uint32_t(2)); }); });
(void)({ const Value t221365 = P15_94036; ({ const Value t221366[] = {({ const Value t221367[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4242, undefined, t221367, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.1)})})}; invoke(t221365, NM(265), SITE(140877), t221366, uint32_t(4)); }); });
(void)({ const Value t221368 = P15_94036; ({ const Value t221369[] = {TX(12102), TX(1517)}; invoke(t221368, NM(201), SITE(140878), t221369, uint32_t(2)); }); });
(void)({ const Value t221370 = P15_94036; ({ const Value t221371[] = {TX(12102), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.85)})})}; invoke(t221370, NM(265), SITE(140879), t221371, uint32_t(4)); }); });
(void)({ const Value t221372 = P15_94036; ({ const Value t221373[] = {TX(12103), Value(0.4), TX(2589), Value(0.6)}; invoke(t221372, NM(569), SITE(140880), t221373, uint32_t(4)); }); });
(void)({ const Value t221374 = P15_94036; ({ const Value t221375[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t221374, NM(614), SITE(140881), t221375, uint32_t(4)); }); });
Value L3_94038 = TX(12104);
(void)({ const Value t221376 = P15_94036; ({ const Value t221377[] = {L3_94038, TX(242)}; invoke(t221376, NM(126), SITE(140882), t221377, uint32_t(2)); }); });
(void)({ const Value t221378 = P15_94036; ({ const Value t221379[] = {TX(12105), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221378, NM(126), SITE(140883), t221379, uint32_t(2)); }); });
(void)({ const Value t221380 = P15_94036; ({ const Value t221381[] = {TX(192), TX(12106), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221380, NM(286), SITE(140884), t221381, uint32_t(3)); }); });
(void)({ const Value t221382 = P15_94036; ({ const Value t221383[] = {TX(2608), TX(12107), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t221382, NM(286), SITE(140885), t221383, uint32_t(3)); }); });
(void)({ const Value t221384 = P15_94036; ({ const Value t221385[] = {TX(4972), TX(12108)}; invoke(t221384, NM(286), SITE(140886), t221385, uint32_t(2)); }); });
(void)({ const Value t221386 = P15_94036; ({ const Value t221387[] = {TX(1946), TX(12109)}; invoke(t221386, NM(286), SITE(140887), t221387, uint32_t(2)); }); });
for (Walk t221388(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t221388.next();) { Value y_94040 = t221388.now();
{
(void)({ const Value t221389 = P15_94036; ({ const Value t221390[] = {glue({TX(12110), y_94040, TX(9290), y_94040}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t221389, NM(569), SITE(140888), t221390, uint32_t(4)); }); });
(void)({ const Value t221391 = P15_94036; ({ const Value t221392[] = {glue({TX(12110), add(y_94040, Value(0.55)), TX(9290), add(y_94040, Value(0.55))}), Value(0.25), TX(263), Value(0.22)}; invoke(t221391, NM(569), SITE(140889), t221392, uint32_t(4)); }); });
}
}
(void)({ const Value t221393 = P15_94036; ({ const Value t221394[] = {L3_94038, Value(0.4), TX(242), Value(0.8)}; invoke(t221393, NM(569), SITE(140890), t221394, uint32_t(4)); }); });
(void)({ const Value t221395 = P15_94036; ({ const Value t221396[] = {({ const Value t221397[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4242, undefined, t221397, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.05)}), listed({Value(0.85), TX(1456), Value(0.55)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t221395, NM(265), SITE(140891), t221396, uint32_t(4)); }); });
(void)({ const Value t221398 = P15_94036; ({ const Value t221399[] = {TX(12111), Value(0.8), TX(242), Value(0.8)}; invoke(t221398, NM(203), SITE(140892), t221399, uint32_t(4)); }); });
(void)({ const Value t221400 = P15_94036; ({ const Value t221401[] = {TX(12112), Value(0.7), TX(2589), Value(0.8)}; invoke(t221400, NM(203), SITE(140893), t221401, uint32_t(4)); }); });
(void)({ const Value t221402 = P15_94036; ({ const Value t221403[] = {({ const Value t221404[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4242, undefined, t221404, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1857), Value(0.15)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; invoke(t221402, NM(265), SITE(140894), t221403, uint32_t(4)); }); });
Value s2_94039 = TX(12113);
(void)({ const Value t221405 = P15_94036; ({ const Value t221406[] = {s2_94039, TX(1517)}; invoke(t221405, NM(201), SITE(140895), t221406, uint32_t(2)); }); });
(void)({ const Value t221407 = P15_94036; ({ const Value t221408[] = {s2_94039, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.75)})})}; invoke(t221407, NM(265), SITE(140896), t221408, uint32_t(4)); }); });
(void)({ const Value t221409 = P15_94036; ({ const Value t221410[] = {TX(12114), Value(0.4), TX(2589), Value(0.6)}; invoke(t221409, NM(203), SITE(140897), t221410, uint32_t(4)); }); });
(void)({ const Value t221411 = P15_94036; ({ const Value t221412[] = {TX(12115), TX(242)}; invoke(t221411, NM(201), SITE(140898), t221412, uint32_t(2)); }); });
(void)({ const Value t221413 = P15_94036; ({ const Value t221414[] = {({ const Value t221415[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4245, undefined, t221415, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t221413, NM(201), SITE(140899), t221414, uint32_t(2)); }); });
(void)({ const Value t221416 = P15_94036; ({ const Value t221417[] = {({ const Value t221418[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4245, undefined, t221418, uint32_t(4)); }), TX(242)}; invoke(t221416, NM(201), SITE(140900), t221417, uint32_t(2)); }); });
(void)({ const Value t221419 = P15_94036; ({ const Value t221420[] = {({ const Value t221421[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4245, undefined, t221421, uint32_t(4)); }), Value(0.5), TX(2632), Value(0.7)}; invoke(t221419, NM(203), SITE(140901), t221420, uint32_t(4)); }); });
(void)({ const Value t221422 = P15_94036; ({ const Value t221423[] = {TX(12116), Value(0.4), TX(2589), Value(0.4)}; invoke(t221422, NM(569), SITE(140902), t221423, uint32_t(4)); }); });
(void)({ const Value t221424[] = {P15_94036, TX(12117), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; call(G.side4_4250, undefined, t221424, uint32_t(5)); });
if (!truthy(get(get(P15_94036, NM(142), SITE(140903)), NM(1019), SITE(140904)))) {
{
Value u_94041 = TX(12118);
(void)({ const Value t221425 = P15_94036; ({ const Value t221426[] = {u_94041, TX(1544)}; invoke(t221425, NM(126), SITE(140905), t221426, uint32_t(2)); }); });
(void)({ const Value t221427 = P15_94036; ({ const Value t221428[] = {u_94041, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.2), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.4)})})}; invoke(t221427, NM(1869), SITE(140906), t221428, uint32_t(4)); }); });
(void)({ const Value t221429 = P15_94036; ({ const Value t221430[] = {u_94041, Value(0.45), TX(2589), Value(0.8)}; invoke(t221429, NM(569), SITE(140907), t221430, uint32_t(4)); }); });
(void)({ const Value t221431 = P15_94036; ({ const Value t221432[] = {TX(12119), Value(0.5), TX(1456), Value(0.45)}; invoke(t221431, NM(569), SITE(140908), t221432, uint32_t(4)); }); });
Value b_94042 = TX(12120);
(void)({ const Value t221433 = P15_94036; ({ const Value t221434[] = {b_94042, TX(1544)}; invoke(t221433, NM(201), SITE(140909), t221434, uint32_t(2)); }); });
(void)({ const Value t221435 = P15_94036; ({ const Value t221436[] = {b_94042, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.75)})})}; invoke(t221435, NM(265), SITE(140910), t221436, uint32_t(4)); }); });
(void)({ const Value t221437 = P15_94036; ({ const Value t221438[] = {b_94042, Value(0.45), TX(2589), Value(0.8)}; invoke(t221437, NM(203), SITE(140911), t221438, uint32_t(4)); }); });
}
}
return undefined;
}
// light 132469
Value w15965(const Call& c) { (void)c;     Value t_94164 = c[0]; Value lamps3_94165 = c[1]; 
return Value(!!truthy(lamps3_94165));
}
// bonnet 134969
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94815 = c[0]; 
Value d_94816 = ({ const Value t226803[] = {TX(13177)}; call(G.shut_4161, undefined, t226803, uint32_t(1)); });
(void)({ const Value t226804 = P15_94815; ({ const Value t226805[] = {d_94816}; invoke(t226804, NM(201), SITE(142926), t226805, uint32_t(1)); }); });
(void)({ const Value t226806 = P15_94815; ({ const Value t226807[] = {d_94816, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t226806, NM(265), SITE(142927), t226807, uint32_t(4)); }); });
(void)({ const Value t226808 = P15_94815; ({ const Value t226809[] = {({ const Value t226810[] = {TX(13178)}; call(G.run4_4162, undefined, t226810, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t226808, NM(203), SITE(142928), t226809, uint32_t(4)); }); });
(void)({ const Value t226811 = P15_94815; ({ const Value t226812[] = {({ const Value t226813[] = {TX(13179)}; call(G.run4_4162, undefined, t226813, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t226811, NM(203), SITE(142929), t226812, uint32_t(4)); }); });
for (Walk t226814(listed({Value(6.0), Value(42.0)})); t226814.next();) { Value x_94817 = t226814.now();
{
(void)({ const Value t226815 = P15_94815; ({ const Value t226816[] = {({ const Value t226817[] = {glue({Value((num(x_94817) - 4.0)), TX(13180), add(x_94817, Value(4.0)), TX(13180), add(x_94817, Value(1.0)), TX(13181), x_94817, TX(13182), Value((num(x_94817) - 1.0)), TX(13183)})}; call(G.shut_4161, undefined, t226817, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t226815, NM(201), SITE(142930), t226816, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 135630
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94982 = c[0]; 
Value c2_94983 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t228103[] = {P15_94982, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_94983}; call(G.spoke2_4171, undefined, t228103, uint32_t(5)); });
(void)({ const Value t228104[] = {P15_94982, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_94983}; call(G.spoke2_4171, undefined, t228104, uint32_t(5)); });
(void)({ const Value t228105[] = {P15_94982, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_94983}; call(G.spoke2_4171, undefined, t228105, uint32_t(5)); });
for (Walk t228106(listed({TX(13414), TX(13415), TX(13416)})); t228106.next();) { Value s2_94984 = t228106.now();
(void)({ const Value t228107 = P15_94982; ({ const Value t228108[] = {s2_94984, Value(0.5), TX(263), Value(0.14)}; invoke(t228107, NM(203), SITE(143382), t228108, uint32_t(4)); }); });
}
(void)({ const Value t228109[] = {P15_94982, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4170, undefined, t228109, uint32_t(4)); });
(void)({ const Value t228110 = P15_94982; ({ const Value t228111[] = {({ const Value t228112[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4163, undefined, t228112, uint32_t(3)); }), c2_94983}; invoke(t228110, NM(201), SITE(143383), t228111, uint32_t(2)); }); });
(void)({ const Value t228113 = P15_94982; ({ const Value t228114[] = {({ const Value t228115[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4163, undefined, t228115, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t228113, NM(203), SITE(143384), t228114, uint32_t(4)); }); });
{ double i_94985 = 0.0;
for (; (i_94985 < 6.0); (i_94985 = (i_94985 + 1.0))) {
{
double t_94986 = (((i_94985 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228117 = P15_94982; ({ const Value t228118[] = {({ const Value t228119[] = {Value((std::cos(t_94986) * 4.3)), Value((std::sin(t_94986) * 4.3)), Value(0.5)}; call(G.ov3_4163, undefined, t228119, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228117, NM(201), SITE(143385), t228118, uint32_t(2)); }); });
}
} }
(void)({ const Value t228120 = P15_94982; ({ const Value t228121[] = {({ const Value t228122[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4163, undefined, t228122, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t228120, NM(265), SITE(143386), t228121, uint32_t(4)); }); });
(void)({ const Value t228123 = P15_94982; ({ const Value t228124[] = {({ const Value t228125[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4163, undefined, t228125, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t228123, NM(203), SITE(143387), t228124, uint32_t(4)); }); });
return undefined;
}
// draw 136431
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95410 = c[0]; Value L3_95411 = c[1]; Value X_95412 = c[2]; 

(void)({ const Value t229501[] = {P15_95410, glue({TX(260), ({ const Value t229502[] = {Value((num(({ const Value t229503[] = {Value(2.0)}; call(X_95412, undefined, t229503, uint32_t(1)); })) * 0.78))}; call(G.N5_4329, undefined, t229502, uint32_t(1)); }), TX(13546), ({ const Value t229504[] = {Value((num(({ const Value t229505[] = {Value(9.0)}; call(X_95412, undefined, t229505, uint32_t(1)); })) * 0.66))}; call(G.N5_4329, undefined, t229504, uint32_t(1)); }), TX(1), ({ const Value t229506[] = {Value((num(L3_95411) * 0.3))}; call(G.N5_4329, undefined, t229506, uint32_t(1)); }), TX(231), ({ const Value t229507[] = {Value((num(({ const Value t229508[] = {Value((num(L3_95411) * 0.6))}; call(X_95412, undefined, t229508, uint32_t(1)); })) * 0.56))}; call(G.N5_4329, undefined, t229507, uint32_t(1)); }), TX(1), ({ const Value t229509[] = {Value((num(L3_95411) * 0.5))}; call(G.N5_4329, undefined, t229509, uint32_t(1)); }), TX(12309), ({ const Value t229510[] = {Value((num(L3_95411) - 26.0))}; call(G.N5_4329, undefined, t229510, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4335, undefined, t229501, uint32_t(4)); });
(void)({ const Value t229511[] = {P15_95410, Value((num(({ const Value t229512[] = {Value(8.0)}; call(X_95412, undefined, t229512, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_95411, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2148), {Value(4.0)})}; call(G.wing2_4331, undefined, t229511, uint32_t(8)); });
(void)({ const Value t229513[] = {P15_95410, Value((num(({ const Value t229514[] = {Value(2.0)}; call(X_95412, undefined, t229514, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_95411) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2148), {Value((-6.0))})}; call(G.swell_4330, undefined, t229513, uint32_t(8)); });
(void)({ const Value t229515 = P15_95410; ({ const Value t229516[] = {glue({TX(260), ({ const Value t229517[] = {Value((num(({ const Value t229518[] = {Value(2.0)}; call(X_95412, undefined, t229518, uint32_t(1)); })) * 0.62))}; call(G.N5_4329, undefined, t229517, uint32_t(1)); }), TX(13546), ({ const Value t229519[] = {Value((num(({ const Value t229520[] = {Value(9.0)}; call(X_95412, undefined, t229520, uint32_t(1)); })) * 0.6))}; call(G.N5_4329, undefined, t229519, uint32_t(1)); }), TX(1), ({ const Value t229521[] = {Value((num(L3_95411) * 0.3))}; call(G.N5_4329, undefined, t229521, uint32_t(1)); }), TX(12935), ({ const Value t229522[] = {Value((num(L3_95411) * 0.5))}; call(G.N5_4329, undefined, t229522, uint32_t(1)); }), TX(13547), ({ const Value t229523[] = {Value((num(L3_95411) - 24.0))}; call(G.N5_4329, undefined, t229523, uint32_t(1)); }), TX(13548), ({ const Value t229524[] = {Value((num(L3_95411) - 14.0))}; call(G.N5_4329, undefined, t229524, uint32_t(1)); }), TX(2640), ({ const Value t229525[] = {Value((num(L3_95411) - 12.0))}; call(G.N5_4329, undefined, t229525, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229515, NM(569), SITE(143774), t229516, uint32_t(4)); }); });
(void)({ const Value t229526[] = {P15_95410, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_95411) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2163), {Value(10.0)})}; call(G.swell_4330, undefined, t229526, uint32_t(8)); });
(void)({ const Value t229527[] = {P15_95410, f16154(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_95412, L3_95411), made(SHAPE(2173), {Value(2.0), Value(0.25)})}; call(G.hole3_4337, undefined, t229527, uint32_t(3)); });
{ double k_95425 = 1.0;
for (; (k_95425 < 5.0); (k_95425 = (k_95425 + 1.0))) {
{
double e_95426 = (k_95425 * 4.9); Value a2_95427 = glue({TX(12858), ({ const Value t229529[] = {Value(((num(L3_95411) - 47.0) - e_95426))}; call(G.N5_4329, undefined, t229529, uint32_t(1)); }), TX(13549), ({ const Value t229530[] = {Value(((num(L3_95411) - 50.0) - e_95426))}; call(G.N5_4329, undefined, t229530, uint32_t(1)); }), TX(231), ({ const Value t229531[] = {Value((34.0 + (k_95425 * 1.4)))}; call(G.N5_4329, undefined, t229531, uint32_t(1)); }), TX(1), ({ const Value t229532[] = {Value(((num(L3_95411) - 61.0) - (e_95426 * 0.9)))}; call(G.N5_4329, undefined, t229532, uint32_t(1)); })});
(void)({ const Value t229533 = P15_95410; ({ const Value t229534[] = {a2_95427, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t229533, NM(569), SITE(143775), t229534, uint32_t(4)); }); });
(void)({ const Value t229535 = P15_95410; ({ const Value t229536[] = {a2_95427, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t229535, NM(569), SITE(143776), t229536, uint32_t(4)); }); });
}
} }
(void)({ const Value t229537[] = {P15_95410, f16154(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_95412, L3_95411), made(SHAPE(2174), {Value(1.2)})}; call(G.hole3_4337, undefined, t229537, uint32_t(3)); });
(void)({ Value t229538 = f16152(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_95412, L3_95411); f16156(t229538, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_95410); });
(void)({ Value t229539 = f16152(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_95412, L3_95411); f16156(t229539, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_95410); });
(void)({ Value t229542 = glue({TX(260), ({ const Value t229540[] = {Value((58.0 + 4.0))}; call(G.N5_4329, undefined, t229540, uint32_t(1)); }), TX(1), ({ const Value t229541[] = {Value((num(L3_95411) - 33.0))}; call(G.N5_4329, undefined, t229541, uint32_t(1)); }), TX(13550)}); f16156(t229542, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_95410); });
(void)({ Value t229543 = f16152(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_95412, L3_95411); f16156(t229543, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_95410); });
(void)({ Value t229544 = f16152(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_95412, L3_95411); f16156(t229544, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_95410); });
(void)({ Value t229545 = f16152(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_95412, L3_95411); f16156(t229545, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_95410); });
(void)({ Value t229546 = f16152(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_95412, L3_95411); f16156(t229546, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_95410); });
return undefined;
}
// function 136432
Value w16155(const Call& c) { (void)c;   const Value X_95412 = c.fn->held_()[0]; const Value L3_95411 = c.fn->held_()[1];  const Value t229557 = listOf(c[0]); Value x_95420 = element(t229557, 0.0); Value d_95421 = element(t229557, 1.0); 
return listed({Value(Jmin(num(x_95420), (num(({ const Value t229558[] = {Value((num(L3_95411) - num(d_95421)))}; call(X_95412, undefined, t229558, uint32_t(1)); })) * 0.97))), Value((num(L3_95411) - num(d_95421)))});
}
// draw 136503
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95463 = c[0]; Value L3_95464 = c[1]; Value X_95465 = c[2]; 
Value q2_95466 = ({ const Value t229630[] = {Value((num(L3_95464) * 0.5))}; call(X_95465, undefined, t229630, uint32_t(1)); }); Value T5_95467 = get(get(P15_95463, NM(142), SITE(143788)), NM(1097), SITE(143789));
(void)({ const Value t229631 = P15_95463; ({ const Value t229632[] = {glue({TX(260), ({ const Value t229633[] = {Value(((-num(q2_95466)) * 0.62))}; call(G.N5_4329, undefined, t229633, uint32_t(1)); }), TX(1), ({ const Value t229634[] = {Value((num(L3_95464) * 0.1))}; call(G.N5_4329, undefined, t229634, uint32_t(1)); }), TX(261), ({ const Value t229635[] = {Value(((-num(q2_95466)) * 0.58))}; call(G.N5_4329, undefined, t229635, uint32_t(1)); }), TX(1), ({ const Value t229636[] = {Value((num(L3_95464) * 0.62))}; call(G.N5_4329, undefined, t229636, uint32_t(1)); }), TX(231), ({ const Value t229637[] = {Value(((-num(q2_95466)) * 0.52))}; call(G.N5_4329, undefined, t229637, uint32_t(1)); }), TX(1), ({ const Value t229638[] = {Value((num(L3_95464) * 0.9))}; call(G.N5_4329, undefined, t229638, uint32_t(1)); }), TX(13552), ({ const Value t229639[] = {Value((num(q2_95466) * 0.62))}; call(G.N5_4329, undefined, t229639, uint32_t(1)); }), TX(1), ({ const Value t229640[] = {Value((num(L3_95464) * 0.1))}; call(G.N5_4329, undefined, t229640, uint32_t(1)); }), TX(261), ({ const Value t229641[] = {Value((num(q2_95466) * 0.58))}; call(G.N5_4329, undefined, t229641, uint32_t(1)); }), TX(1), ({ const Value t229642[] = {Value((num(L3_95464) * 0.62))}; call(G.N5_4329, undefined, t229642, uint32_t(1)); }), TX(231), ({ const Value t229643[] = {Value((num(q2_95466) * 0.52))}; call(G.N5_4329, undefined, t229643, uint32_t(1)); }), TX(1), ({ const Value t229644[] = {Value((num(L3_95464) * 0.9))}; call(G.N5_4329, undefined, t229644, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.5)}; invoke(t229631, NM(203), SITE(143790), t229632, uint32_t(4)); }); });
for (Walk t229645(listed({Value((-1.0)), Value(1.0)})); t229645.next();) { Value s2_95468 = t229645.now();
(void)({ const Value t229646 = P15_95463; ({ const Value t229647[] = {({ const Value t229648[] = {Value((less(s2_95468, Value(0.0), 1) ? (num(q2_95466) * 0.62) : ((-num(q2_95466)) * 0.98))), Value(0.0), Value((less(s2_95468, Value(0.0), 1) ? (num(q2_95466) * 0.98) : ((-num(q2_95466)) * 0.62))), Value((num(L3_95464) * 0.84)), Value(8.0)}; call(G.box8_4339, undefined, t229648, uint32_t(5)); }), Value(0.0), Value((num(L3_95464) * 0.84)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.5), TX(263), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.04)})})}; invoke(t229646, NM(265), SITE(143791), t229647, uint32_t(4)); }); });
}
if (truthy(T5_95467)) {
for (Walk t229649(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t229649.next();) { const Value t229650 = listOf(t229649.now()); Value a2_95469 = element(t229650, 0.0); Value c2_95470 = element(t229650, 1.0);
(void)({ const Value t229651 = P15_95463; ({ const Value t229652[] = {glue({TX(260), ({ const Value t229653[] = {Value((num(q2_95466) * num(a2_95469)))}; call(G.N5_4329, undefined, t229653, uint32_t(1)); }), TX(6781), ({ const Value t229654[] = {Value(((num(q2_95466) * num(a2_95469)) * 0.95))}; call(G.N5_4329, undefined, t229654, uint32_t(1)); }), TX(1), ({ const Value t229655[] = {Value((num(L3_95464) * 0.9))}; call(G.N5_4329, undefined, t229655, uint32_t(1)); })}), Value(1.4), c2_95470, Value(1.0)}; invoke(t229651, NM(569), SITE(143792), t229652, uint32_t(4)); }); });
}
}
(void)({ const Value t229656 = P15_95463; ({ const Value t229657[] = {glue({TX(260), ({ const Value t229658[] = {Value((num(q2_95466) * 0.66))}; call(G.N5_4329, undefined, t229658, uint32_t(1)); }), TX(1), ({ const Value t229659[] = {Value((num(L3_95464) * 0.86))}; call(G.N5_4329, undefined, t229659, uint32_t(1)); }), TX(241), ({ const Value t229660[] = {Value((num(q2_95466) * 0.94))}; call(G.N5_4329, undefined, t229660, uint32_t(1)); }), TX(1), ({ const Value t229661[] = {Value((num(L3_95464) * 0.84))}; call(G.N5_4329, undefined, t229661, uint32_t(1)); })}), Value((truthy(get(get(P15_95463, NM(142), SITE(143793)), NM(408), SITE(143794))) ? 2.4 : 0.8)), TX(242), Value(0.8)}; invoke(t229656, NM(569), SITE(143795), t229657, uint32_t(4)); }); });
for (Walk t229662(listed({Value(0.26), Value(0.56)})); t229662.next();) { Value x_95471 = t229662.now();
(void)({ const Value t229663 = P15_95463; ({ const Value t229664[] = {({ const Value t229665[] = {Value(((num(q2_95466) * num(x_95471)) - 1.4)), Value(((num(L3_95464) * 0.8) - 1.4)), Value(((num(q2_95466) * num(x_95471)) + 1.4)), Value(((num(L3_95464) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_4339, undefined, t229665, uint32_t(5)); }), TX(1523)}; invoke(t229663, NM(126), SITE(143796), t229664, uint32_t(2)); }); });
}
return undefined;
}
// end 137283
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4372 = ({ Value t230546 = get(self, NM(163), SITE(144500)); f16285(t230546, G.spare2_4372); }));
(void)(G.spare22_4373 = ({ Value t230547 = get(self, NM(679), SITE(144501)); f16285(t230547, G.spare22_4373); }));
(void)({ const Value t230549 = ({ const Value t230548 = null; set(self, NM(679), t230548, SITE(144502)); t230548; }); set(self, NM(163), t230549, SITE(144503)); t230549; });
(void)({ const Value t230550[] = {G.tired_4375}; call(global(NM(1250), SITE(144504)), undefined, t230550, uint32_t(1)); });
(void)(G.tired_4375 = ({ const Value t230551[] = {Value(function(w16286, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1073), SITE(144505)), undefined, t230551, uint32_t(2)); }));
return undefined;
}
// gates 137914
Value w16360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_96261 = get(self, NM(1421), SITE(145214)); Value gl_96262 = get(self, NM(338), SITE(145215)); Value s2_96263 = get(A3_96261, NM(1236), SITE(145216)); Value w_96264 = get(self, NM(4), SITE(145217)); Value l_96265 = ({ const Value t231377 = ({ const Value t231375 = ({ const Value t231374[] = {w_96264, Value((num(s2_96263) - 40.0)), add(s2_96263, Value(1500.0))}; call(G.locksNear_2907, undefined, t231374, uint32_t(3)); }); ({ const Value t231376[] = {Value(function(w16361, "", 2, {}, 2))}; invoke(t231375, NM(68), SITE(145218), t231376, uint32_t(1)); }); }); set(self, NM(75), t231377, SITE(145219)); t231377; });
if (!truthy(lengthOf(l_96265, SITE(145220)))) {
return undefined;
}
Value t_96266 = ({ const Value t231378 = self; invoke(t231378, NM(1204), SITE(145221), nullptr, uint32_t(0)); }); Value v_96267 = get(self, NM(1024), SITE(145222));
Box* n3_96268 = box(Value(0.0));

double paints_96270 = 0.0;
for (Walk t231379(l_96265); t231379.next();) { Value q2_96285 = t231379.now();
{
Value S37_96286 = ({ const Value t231380[] = {w_96264, q2_96285}; call(G.lockState_2914, undefined, t231380, uint32_t(2)); }); double jr_96287 = ((30.0 - num(({ const Value t231381[] = {({ const Value t231382 = w_96264; ({ const Value t231383[] = {get(q2_96285, NM(125), SITE(145223))}; invoke(t231382, NM(146), SITE(145224), t231383, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t231381, uint32_t(1)); }))) + 0.7); double jl_96288 = (-7.7); double T5_96289 = 0.27; bool first3_96290 = equal(q2_96285, ({ const Value t231384 = l_96265; ({ const Value t231385[] = {Value((-1.0))}; invoke(t231384, NM(54), SITE(145225), t231385, uint32_t(1)); }); }));
if ((first3_96290 && ((num(get(q2_96285, NM(125), SITE(145226))) - num(s2_96263)) < 500.0))) {
{
if (({ Value t231386 = get(self, NM(328), SITE(145227)); !equal(t231386, get(q2_96285, NM(50), SITE(145228))); })) {
{
(void)({ const Value t231387 = get(q2_96285, NM(50), SITE(145229)); set(self, NM(328), t231387, SITE(145230)); t231387; });
(void)({ const Value t231388 = get(self, NM(260), SITE(145231)); invoke(t231388, NM(198), SITE(145232), nullptr, uint32_t(0)); });
}
}
Value all6_96291 = ({ const Value t231390 = self; Value t231389 = get(t231390, NM(1471), SITE(145233)); if (!truthy(t231389)) { t231389 = construct(global(NM(422), SITE(145235)), nullptr, uint32_t(0)); set(t231390, NM(1471), t231389, SITE(145234)); } t231389; });
Value list5_96292 = ({ const Value t231391 = all6_96291; ({ const Value t231392[] = {get(q2_96285, NM(50), SITE(145236))}; invoke(t231391, NM(196), SITE(145237), t231392, uint32_t(1)); }); });
if (!truthy(list5_96292)) {
{
(void)({ const Value t231393 = all6_96291; invoke(t231393, NM(198), SITE(145238), nullptr, uint32_t(0)); });
(void)({ const Value t231394 = all6_96291; ({ const Value t231395[] = {get(q2_96285, NM(50), SITE(145239)), (list5_96292 = ({ const Value t231396 = f3442(q2_96285); ({ const Value t231397[] = {Value(function(w16363, "", 1, {}, 2))}; invoke(t231396, NM(53), SITE(145240), t231397, uint32_t(1)); }); }))}; invoke(t231394, NM(199), SITE(145241), t231395, uint32_t(2)); }); });
}
}
for (Walk t231398(list5_96292); t231398.next();) { Value e_96294 = t231398.now();
{
if (({ Value t231399 = get(e_96294, NM(113), SITE(145242)); less(t231399, Value((num(s2_96263) - 30.0)), 0); })) {
continue;
}
double col_96295 = (equal(get(e_96294, NM(163), SITE(145243)), TX(2251)) ? 0.0 : 1.0); Value box10_96296 = ({ Value t231400 = G.BOARD3_3099; element(t231400, get(e_96294, NM(163), SITE(145244))); }); double W9_96297 = 512.0; double H6_96298 = 176.0; Value word4_96299 = ({ const Value t231401[] = {q2_96285, S37_96286, get(e_96294, NM(140), SITE(145245)), get(e_96294, NM(163), SITE(145246)), get(A3_96261, NM(1307), SITE(145247))}; call(G.boardWord_3100, undefined, t231401, uint32_t(5)); }); Value id_96300 = ({ Value t231402 = get(e_96294, NM(163), SITE(145248)); add(t231402, get(e_96294, NM(140), SITE(145249))); }); double d_96301 = std::fabs((num(get(e_96294, NM(113), SITE(145250))) - num(s2_96263)));
if ((!equal(({ const Value t231403 = get(self, NM(260), SITE(145251)); ({ const Value t231404[] = {id_96300}; invoke(t231403, NM(196), SITE(145252), t231404, uint32_t(1)); }); }), word4_96299) && (!truthy(({ const Value t231405 = get(self, NM(260), SITE(145253)); ({ const Value t231406[] = {id_96300}; invoke(t231405, NM(58), SITE(145254), t231406, uint32_t(1)); }); })) || (((paints_96270 < 2.0) && (d_96301 < 160.0)) && ({ double t231407 = Jmod(num(get(A3_96261, NM(145), SITE(145255))), 4.0); (t231407 == double(i32(num(get(e_96294, NM(140), SITE(145256)))) & i32(3.0))); }))))) {
{
(void)({ const Value t231408 = get(self, NM(260), SITE(145257)); ({ const Value t231409[] = {id_96300, word4_96299}; invoke(t231408, NM(199), SITE(145258), t231409, uint32_t(2)); }); });
(paints_96270 = (paints_96270 + 1.0));
Value c2_96311 = get(self, NM(159), SITE(145259));
(void)({ const double t231410 = W9_96297; set(get(c2_96311, NM(1532), SITE(145260)), NM(29), Value(t231410), SITE(145261)); t231410; });
(void)({ const double t231411 = H6_96298; set(get(c2_96311, NM(1532), SITE(145262)), NM(42), Value(t231411), SITE(145263)); t231411; });
(void)({ const Value t231412 = c2_96311; ({ const Value t231413[] = {Value((W9_96297 / ({ Value t231414 = element(box10_96296, 2.0); (num(t231414) - num(element(box10_96296, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_96298) / ({ Value t231415 = element(box10_96296, 3.0); (num(t231415) - num(element(box10_96296, 1.0))); }))), Value(({ double t231417 = ((-num(element(box10_96296, 0.0))) * W9_96297); (t231417 / ({ Value t231416 = element(box10_96296, 2.0); (num(t231416) - num(element(box10_96296, 0.0))); })); })), Value(({ double t231419 = (num(element(box10_96296, 3.0)) * H6_96298); (t231419 / ({ Value t231418 = element(box10_96296, 3.0); (num(t231418) - num(element(box10_96296, 1.0))); })); }))}; invoke(t231412, NM(567), SITE(145264), t231413, uint32_t(6)); }); });
(void)({ Value t231421 = ({ const Value t231420[] = {c2_96311, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2951, t231420, uint32_t(3)); }); Value t231422 = get(e_96294, NM(140), SITE(145265)); Value t231423 = get(e_96294, NM(163), SITE(145266)); f3449(t231421, w_96264, q2_96285, S37_96286, t231422, t231423, get(A3_96261, NM(1307), SITE(145267))); });
(void)({ const Value t231424 = gl_96262; ({ const Value t231425[] = {t_96266, get(c2_96311, NM(1532), SITE(145268)), Value((col_96295 * 512.0)), Value((num(get(e_96294, NM(140), SITE(145269))) * 184.0)), Value(false)}; invoke(t231424, NM(181), SITE(145270), t231425, uint32_t(5)); }); });
(void)({ const bool t231426 = true; set(self, NM(2429), Value(t231426), SITE(145271)); t231426; });
}
}
double u0_96302 = (((col_96295 * 512.0) + 1.0) / 1024.0); double u1_96303 = (((col_96295 * 512.0) + 511.0) / 1024.0); double v0_96304 = (((num(get(e_96294, NM(140), SITE(145272))) * 184.0) + 175.0) / 1024.0); double v1_96305 = (((num(get(e_96294, NM(140), SITE(145273))) * 184.0) + 1.0) / 1024.0); double k_96306 = (num(get(e_96294, NM(813), SITE(145274))) / 12.0); Value a2_96307 = ({ Value t231427 = get(e_96294, NM(113), SITE(145275)); add(t231427, Value((num(element(box10_96296, 0.0)) * k_96306))); }); Value b_96308 = ({ Value t231428 = get(e_96294, NM(113), SITE(145276)); add(t231428, Value((num(element(box10_96296, 2.0)) * k_96306))); });
(void)({ Value t231437 = ({ const Value t231429 = self; ({ const Value t231430[] = {a2_96307, Value((jl_96288 - 0.46)), element(box10_96296, 1.0)}; invoke(t231429, NM(54), SITE(145277), t231430, uint32_t(3)); }); }); Value t231438 = ({ const Value t231431 = self; ({ const Value t231432[] = {b_96308, Value((jl_96288 - 0.46)), element(box10_96296, 1.0)}; invoke(t231431, NM(54), SITE(145278), t231432, uint32_t(3)); }); }); Value t231439 = ({ const Value t231433 = self; ({ const Value t231434[] = {b_96308, Value((jl_96288 - 0.46)), element(box10_96296, 3.0)}; invoke(t231433, NM(54), SITE(145279), t231434, uint32_t(3)); }); }); f16362(t231437, t231438, t231439, ({ const Value t231435 = self; ({ const Value t231436[] = {a2_96307, Value((jl_96288 - 0.46)), element(box10_96296, 3.0)}; invoke(t231435, NM(54), SITE(145280), t231436, uint32_t(3)); }); }), u0_96302, v0_96304, u1_96303, v1_96305, 0.96, n3_96268, v_96267); });
double a22_96309 = ({ Value t231440 = get(e_96294, NM(113), SITE(145281)); (num(t231440) - (num(element(box10_96296, 2.0)) * k_96306)); }); double b2_96310 = ({ Value t231441 = get(e_96294, NM(113), SITE(145282)); (num(t231441) - (num(element(box10_96296, 0.0)) * k_96306)); });
(void)({ Value t231450 = ({ const Value t231442 = self; ({ const Value t231443[] = {Value(b2_96310), Value((jr_96287 + 0.46)), element(box10_96296, 1.0)}; invoke(t231442, NM(54), SITE(145283), t231443, uint32_t(3)); }); }); Value t231451 = ({ const Value t231444 = self; ({ const Value t231445[] = {Value(a22_96309), Value((jr_96287 + 0.46)), element(box10_96296, 1.0)}; invoke(t231444, NM(54), SITE(145284), t231445, uint32_t(3)); }); }); Value t231452 = ({ const Value t231446 = self; ({ const Value t231447[] = {Value(a22_96309), Value((jr_96287 + 0.46)), element(box10_96296, 3.0)}; invoke(t231446, NM(54), SITE(145285), t231447, uint32_t(3)); }); }); f16362(t231450, t231451, t231452, ({ const Value t231448 = self; ({ const Value t231449[] = {Value(b2_96310), Value((jr_96287 + 0.46)), element(box10_96296, 3.0)}; invoke(t231448, NM(54), SITE(145286), t231449, uint32_t(3)); }); }), u0_96302, v0_96304, u1_96303, v1_96305, 0.96, n3_96268, v_96267); });
}
}
}
}
{ Value k_96312 = lengthOf(get(q2_96285, NM(1619), SITE(145287)), SITE(145288));
for (; truthy(({ const double t231454 = num(k_96312); k_96312 = Value((t231454 - 1.0)); t231454; })); ) {
{
Value g_96313 = ({ Value t231455 = get(q2_96285, NM(1619), SITE(145289)); element(t231455, k_96312); }); Value o_96314 = ({ Value t231456 = get(S37_96286, NM(142), SITE(145290)); element(t231456, k_96312); }); double up6_96315 = (2.8 * num(o_96314));
if ((less(o_96314, Value(0.999), 1) || less(g_96313, Value((num(s2_96263) - 30.0)), 0))) {
continue;
}
double inner2_96316 = (truthy(({ const Value t231459 = get(q2_96285, NM(114), SITE(145291)); !truthy(t231459) ? t231459 : Value(equal(({ const Value t231457[] = {q2_96285, Value(({ double t231458 = (num(get(q2_96285, NM(1620), SITE(145292))) - 1.0); Jmin(t231458, num(k_96312)); }))}; call(G.role_3076, undefined, t231457, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_96317 = (((inner2_96316 * 512.0) + 1.0) / 1024.0); double U1_96318 = (((inner2_96316 * 512.0) + 511.0) / 1024.0);
for (Walk t231460((less(g_96313, s2_96263, 1) ? listed({Value(T5_96289), Value((-T5_96289))}) : listed({Value((-T5_96289)), Value(T5_96289)}))); t231460.next();) { Value d_96321 = t231460.now();
for (Walk t231461(listed({listed({Value(up6_96315), Value(2.8), Value((-up6_96315))}), listed({Value(2.8), Value((5.6 - up6_96315)), Value(up6_96315)})})); t231461.next();) { const Value t231462 = listOf(t231461.now()); Value y02_96322 = element(t231462, 0.0); Value y12_96323 = element(t231462, 1.0); Value dy_96324 = element(t231462, 2.0);
if (((num(y12_96323) - num(y02_96322)) > 0.01)) {
(void)({ Value t231471 = ({ const Value t231463 = self; ({ const Value t231464[] = {add(g_96313, d_96321), Value(jl_96288), add(y02_96322, dy_96324)}; invoke(t231463, NM(54), SITE(145293), t231464, uint32_t(3)); }); }); Value t231472 = ({ const Value t231465 = self; ({ const Value t231466[] = {add(g_96313, d_96321), Value(jr_96287), add(y02_96322, dy_96324)}; invoke(t231465, NM(54), SITE(145294), t231466, uint32_t(3)); }); }); Value t231473 = ({ const Value t231467 = self; ({ const Value t231468[] = {add(g_96313, d_96321), Value(jr_96287), add(y12_96323, dy_96324)}; invoke(t231467, NM(54), SITE(145295), t231468, uint32_t(3)); }); }); Value t231474 = ({ const Value t231469 = self; ({ const Value t231470[] = {add(g_96313, d_96321), Value(jl_96288), add(y12_96323, dy_96324)}; invoke(t231469, NM(54), SITE(145296), t231470, uint32_t(3)); }); }); double t231475 = f16364(y02_96322); double t231476 = f16364(y12_96323); f16362(t231471, t231472, t231473, t231474, U0_96317, t231475, U1_96318, t231476, (less(d_96321, Value(0.0), 0) ? 0.95 : 0.82), n3_96268, v_96267); });
}
}
}
for (Walk t231477(listed({Value((2.8 - up6_96315)), Value((2.8 + up6_96315))})); t231477.next();) { Value y_96325 = t231477.now();
if (less(o_96314, Value(0.004), 1)) {
(void)({ Value t231486 = ({ const Value t231478 = self; ({ const Value t231479[] = {Value((num(g_96313) - T5_96289)), Value(jl_96288), y_96325}; invoke(t231478, NM(54), SITE(145297), t231479, uint32_t(3)); }); }); Value t231487 = ({ const Value t231480 = self; ({ const Value t231481[] = {Value((num(g_96313) - T5_96289)), Value(jr_96287), y_96325}; invoke(t231480, NM(54), SITE(145298), t231481, uint32_t(3)); }); }); Value t231488 = ({ const Value t231482 = self; ({ const Value t231483[] = {add(g_96313, Value(T5_96289)), Value(jr_96287), y_96325}; invoke(t231482, NM(54), SITE(145299), t231483, uint32_t(3)); }); }); Value t231489 = ({ const Value t231484 = self; ({ const Value t231485[] = {add(g_96313, Value(T5_96289)), Value(jl_96288), y_96325}; invoke(t231484, NM(54), SITE(145300), t231485, uint32_t(3)); }); }); double t231490 = f16364(Value(2.72)); f16362(t231486, t231487, t231488, t231489, (U0_96317 + 0.01), t231490, (U0_96317 + 0.012), f16364(Value(2.7)), 0.9, n3_96268, v_96267); });
}
}
}
} }
}
}
if (truthy(({ const Value t231491 = get(self, NM(2429), SITE(145301)); !truthy(t231491) ? t231491 : Value((Jmod(num(get(A3_96261, NM(145), SITE(145302))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t231492 = gl_96262; ({ const Value t231493[] = {t_96266}; invoke(t231492, NM(3167), SITE(145303), t231493, uint32_t(1)); }); });
(void)({ const bool t231494 = false; set(self, NM(2429), Value(t231494), SITE(145304)); t231494; });
}
}
if (truthy(n3_96268->v)) {
{
(void)({ const Value t231495 = gl_96262; ({ const Value t231496[] = {t_96266}; invoke(t231495, NM(959), SITE(145305), t231496, uint32_t(1)); }); });
(void)({ const Value t231497 = gl_96262; ({ const Value t231498[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231497, NM(199), SITE(145306), t231498, uint32_t(2)); }); });
(void)({ const Value t231499 = gl_96262; ({ const Value t231500[] = {TX(8687), v_96267, n3_96268->v}; invoke(t231499, NM(832), SITE(145307), t231500, uint32_t(3)); }); });
}
}
return undefined;
}
// stands2 139116
Value w16423(const Call& c) { (void)c;     Value o_96759 = c[0]; Value H6_96760 = c[1]; 
return (truthy(get(o_96759, NM(1429), SITE(146244))) ? listed({made(SHAPE(2210), {get(o_96759, NM(78), SITE(146236)), ({ const Value t232668[] = {get(o_96759, NM(78), SITE(146237))}; call(H6_96760, undefined, t232668, uint32_t(1)); }), Value(std::atan((({ Value t232671 = ({ const Value t232669[] = {add(get(o_96759, NM(78), SITE(146238)), Value(1.0))}; call(H6_96760, undefined, t232669, uint32_t(1)); }); (num(t232671) - num(({ const Value t232670[] = {Value((num(get(o_96759, NM(78), SITE(146239))) - 1.0))}; call(H6_96760, undefined, t232670, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t232673 = get(o_96759, NM(163), SITE(146240)); Value t232674 = get(o_96759, NM(596), SITE(146241)); Value t232675 = get(o_96759, NM(78), SITE(146242)); f529(t232673, t232674, t232675, ({ const Value t232672 = get(o_96759, NM(144), SITE(146243)); truthy(t232672) ? t232672 : Value(1.0); }), H6_96760); }));
}
// n3 139182
double f16430(double q2_96802, Value time_96781) { 
return ({ double t232864 = (std::sin((num(time_96781) * q2_96802)) * 0.6); (t232864 + (std::sin((((num(time_96781) * q2_96802) * 1.73) + 1.1)) * 0.4)); });
}
// function 139228
Value w16435(const Call& c) { Globals& G = *now_; (void)c;   const Value o_96827 = c.fn->held_()[0]; const Value H6_96820 = c.fn->held_()[1];   
return ({ const Value t233061[] = {o_96827, H6_96820}; call(G.stands2_4475, undefined, t233061, uint32_t(2)); });
}
// d 141033
Value w16612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97889 = c[0]; Value t235786 = c[1]; if (t235786.undef()) t235786 = Value(true); Value shut3_97890 = t235786; Value t235787 = c[2]; if (t235787.undef()) t235787 = Value(0.0); Value o_97891 = t235787; 
return ({ const Value t235788 = self; ({ const Value t235789[] = {({ const Value t235791 = (equal(Value(kindOf(t_97889)), TX(112)) ? ({ const Value t235790[] = {t_97889}; call(G.list3_4533, undefined, t235790, uint32_t(1)); }) : t_97889); ({ const Value t235792[] = {Value(function(w16613, "", 1, {o_97891, self}, 2))}; invoke(t235791, NM(16), SITE(148945), t235792, uint32_t(1)); }); }), shut3_97890}; invoke(t235788, NM(253), SITE(148946), t235789, uint32_t(2)); }); });
}
// speaker 141225
Value w16653(const Call& c) { (void)c;     Value D10_98103 = c[0]; Value b_98104 = c[1]; Value h4_98105 = c[2]; Value r_98106 = c[3]; Value t236184 = c[4]; if (t236184.undef()) t236184 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98107 = t236184; 
(void)({ const Value t236185 = D10_98103; ({ const Value t236186[] = {({ const Value t236187 = D10_98103; ({ const Value t236188[] = {b_98104, h4_98105, r_98106}; invoke(t236187, NM(15), SITE(149176), t236188, uint32_t(3)); }); }), col_98107}; invoke(t236185, NM(201), SITE(149177), t236186, uint32_t(2)); }); });
(void)({ const Value t236189 = D10_98103; ({ const Value t236190[] = {({ const Value t236191 = D10_98103; ({ const Value t236192[] = {b_98104, h4_98105, r_98106}; invoke(t236191, NM(15), SITE(149178), t236192, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t236189, NM(48), SITE(149179), t236190, uint32_t(4)); }); });
(void)({ const Value t236193 = D10_98103; ({ const Value t236194[] = {({ const Value t236195 = D10_98103; ({ const Value t236196[] = {b_98104, h4_98105, Value((num(r_98106) * 0.72))}; invoke(t236195, NM(15), SITE(149180), t236196, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236193, NM(48), SITE(149181), t236194, uint32_t(4)); }); });
return undefined;
}
// door 141496
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98153 = c[0]; 
(void)({ const Value t236521 = D10_98153; ({ const Value t236522[] = {TX(13687), Value(0.5), TX(242), Value(0.7)}; invoke(t236521, NM(203), SITE(149336), t236522, uint32_t(4)); }); });
Value I2_98154 = TX(13688);
(void)({ const Value t236523 = D10_98153; ({ const Value t236524[] = {I2_98154, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t236523, NM(201), SITE(149337), t236524, uint32_t(2)); }); });
(void)({ const Value t236525 = D10_98153; ({ const Value t236526[] = {I2_98154, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236525, NM(265), SITE(149338), t236526, uint32_t(2)); }); });
(void)({ const Value t236527 = D10_98153; ({ const Value t236528[] = {I2_98154, Value(0.4), TX(242), Value(0.7)}; invoke(t236527, NM(48), SITE(149339), t236528, uint32_t(4)); }); });
(void)({ const Value t236529[] = {D10_98153, Value(5.0), Value(10.0)}; call(G.opener_4542, undefined, t236529, uint32_t(3)); });
(void)({ const Value t236530 = D10_98153; ({ const Value t236531[] = {TX(13689), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t236530, NM(201), SITE(149340), t236531, uint32_t(4)); }); });
(void)({ const Value t236532 = D10_98153; ({ const Value t236533[] = {TX(13690), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236532, NM(203), SITE(149341), t236533, uint32_t(5)); }); });
(void)({ const Value t236534 = D10_98153; ({ const Value t236535[] = {({ const Value t236536 = D10_98153; ({ const Value t236537[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t236536, NM(112), SITE(149342), t236537, uint32_t(5)); }); }), TX(242), Value(0.8), Value(5.4)}; invoke(t236534, NM(201), SITE(149343), t236535, uint32_t(4)); }); });
(void)({ const Value t236538[] = {D10_98153, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4541, undefined, t236538, uint32_t(4)); });
return undefined;
}
// function 142961
Value w16777(const Call& c) { (void)c;   const double u_98563 = num(c.fn->held_()[0]);  Value v_98564 = c[0]; 
return Value((num(v_98564) - u_98563));
}
// fx 144187
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99008 = c[0]; Value r_99009 = c[1]; 
return ({ Value t239508 = G.Fx_4659; add(t239508, Value(({ double t239507 = ({ double t239506 = (num(f3_99008) * G.Fc_4662); (t239506 - (num(r_99009) * G.Fs_4663)); }); (t239507 * num(G.Fk_4661)); }))); });
}
// climbs 146042
Value w17001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99831 = c[0]; 
return Value((!!truthy(get(a2_99831, NM(253), SITE(153481))) && equal(get(get(a2_99831, NM(253), SITE(153482)), NM(958), SITE(153483)), TX(13908))));
}
// front 146248
Value w17010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99886 = c[0]; Value v_99887 = c[1]; 
if ((!truthy(get(self, NM(448), SITE(153700))) || !truthy(get(self, NM(3231), SITE(153701))))) {
return undefined;
}
Value k_99888 = get(v_99887, NM(163), SITE(153702)); Value y_99889 = get(v_99887, NM(8), SITE(153703)); Value K_99890 = get(self, NM(1029), SITE(153704));
(void)({ const Value t242384 = x_99886; invoke(t242384, NM(35), SITE(153705), nullptr, uint32_t(0)); });
(void)({ const Value t242385 = TX(91); set(x_99886, NM(176), t242385, SITE(153706)); t242385; });
if (less(get(self, NM(1242), SITE(153707)), Value(0.02), 1)) {
(void)({ const Value t242386 = self; ({ const Value t242387[] = {x_99886, v_99887}; invoke(t242386, NM(3584), SITE(153708), t242387, uint32_t(2)); }); });
}
(void)({ const Value t242388 = self; ({ const Value t242389[] = {x_99886, v_99887, Value(1.0)}; invoke(t242388, NM(3026), SITE(153709), t242389, uint32_t(3)); }); });
{ double i_99891 = 0.0;
for (; ({ double t242391 = i_99891; less(Value(t242391), lengthOf(get(self, NM(160), SITE(153710)), SITE(153711)), 0); }); (i_99891 = (i_99891 + 1.0))) {
if (truthy(({ const Value t242396 = get(({ Value t242392 = get(self, NM(160), SITE(153712)); element(t242392, i_99891); }), NM(2536), SITE(153713)); !truthy(t242396) ? t242396 : ({ const Value t242393 = self; ({ const Value t242394[] = {({ Value t242395 = get(self, NM(160), SITE(153714)); element(t242395, i_99891); })}; invoke(t242393, NM(3585), SITE(153715), t242394, uint32_t(1)); }); }); }))) {
(void)({ const Value t242397 = self; ({ const Value t242398[] = {x_99886, v_99887, ({ Value t242399 = get(self, NM(160), SITE(153716)); element(t242399, i_99891); })}; invoke(t242397, NM(643), SITE(153717), t242398, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t242400 = less(get(self, NM(3523), SITE(153718)), Value(0.02), 1); !t242400 ? Value(t242400) : get(self, NM(891), SITE(153719)); }))) {
(void)({ const Value t242401 = self; ({ const Value t242402[] = {x_99886, ({ const Value t242403 = v_99887; ({ const Value t242404[] = {get(self, NM(254), SITE(153720))}; invoke(t242403, NM(113), SITE(153721), t242404, uint32_t(1)); }); }), y_99889, k_99888}; invoke(t242401, NM(3586), SITE(153722), t242402, uint32_t(4)); }); });
}
{ double i_99892 = 0.0;
for (; ({ double t242406 = i_99892; less(Value(t242406), lengthOf(get(self, NM(160), SITE(153723)), SITE(153724)), 0); }); (i_99892 = (i_99892 + 1.0))) {
if (truthy(({ const Value t242411 = get(({ Value t242407 = get(self, NM(160), SITE(153725)); element(t242407, i_99892); }), NM(2536), SITE(153726)); !truthy(t242411) ? t242411 : Value(!truthy(({ const Value t242408 = self; ({ const Value t242409[] = {({ Value t242410 = get(self, NM(160), SITE(153727)); element(t242410, i_99892); })}; invoke(t242408, NM(3585), SITE(153728), t242409, uint32_t(1)); }); }))); }))) {
(void)({ const Value t242412 = self; ({ const Value t242413[] = {x_99886, v_99887, ({ Value t242414 = get(self, NM(160), SITE(153729)); element(t242414, i_99892); })}; invoke(t242412, NM(643), SITE(153730), t242413, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t242415 = get(self, NM(1725), SITE(153731)); !truthy(t242415) ? t242415 : get(self, NM(1442), SITE(153732)); }))) {
{
const Value t242416 = listOf(get(self, NM(1442), SITE(153733))); Value a2_99893 = element(t242416, 0.0); Value b_99894 = element(t242416, 1.0); Value c2_99895 = element(t242416, 2.0); Value d_99896 = element(t242416, 3.0); Value X_99897 = ({ const Value t242417 = v_99887; ({ const Value t242418[] = {a2_99893}; invoke(t242417, NM(113), SITE(153734), t242418, uint32_t(1)); }); }); double Y_99898 = (num(y_99889) - (num(b_99894) * num(k_99888))); Value U2_99899 = ({ const Value t242419 = v_99887; ({ const Value t242420[] = {c2_99895}; invoke(t242419, NM(113), SITE(153735), t242420, uint32_t(1)); }); }); double W9_99900 = (num(y_99889) - (num(d_99896) * num(k_99888))); double w_99901 = (0.2 * num(k_99888)); Value G17_99902 = ({ const Value t242421 = x_99886; ({ const Value t242422[] = {X_99897, Value(Y_99898), U2_99899, Value(W9_99900)}; invoke(t242421, NM(294), SITE(153736), t242422, uint32_t(4)); }); });
(void)({ const Value t242423 = G17_99902; ({ const Value t242424[] = {Value(0.0), TX(13947)}; invoke(t242423, NM(45), SITE(153737), t242424, uint32_t(2)); }); });
(void)({ const Value t242425 = G17_99902; ({ const Value t242426[] = {Value(1.0), TX(13948)}; invoke(t242425, NM(45), SITE(153738), t242426, uint32_t(2)); }); });
(void)({ const Value t242427 = G17_99902; set(x_99886, NM(27), t242427, SITE(153739)); t242427; });
(void)({ const Value t242428 = x_99886; invoke(t242428, NM(179), SITE(153740), nullptr, uint32_t(0)); });
(void)({ const Value t242429 = x_99886; ({ const Value t242430[] = {X_99897, Value((Y_99898 - (0.02 * num(k_99888))))}; invoke(t242429, NM(186), SITE(153741), t242430, uint32_t(2)); }); });
(void)({ const Value t242431 = x_99886; ({ const Value t242432[] = {U2_99899, Value((W9_99900 - w_99901))}; invoke(t242431, NM(185), SITE(153742), t242432, uint32_t(2)); }); });
(void)({ const Value t242433 = x_99886; ({ const Value t242434[] = {U2_99899, Value((W9_99900 + w_99901))}; invoke(t242433, NM(185), SITE(153743), t242434, uint32_t(2)); }); });
(void)({ const Value t242435 = x_99886; ({ const Value t242436[] = {X_99897, Value((Y_99898 + (0.02 * num(k_99888))))}; invoke(t242435, NM(185), SITE(153744), t242436, uint32_t(2)); }); });
(void)({ const Value t242437 = x_99886; invoke(t242437, NM(184), SITE(153745), nullptr, uint32_t(0)); });
(void)({ const Value t242438 = x_99886; invoke(t242438, NM(181), SITE(153746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242439 = self; ({ const Value t242440[] = {x_99886, v_99887}; invoke(t242439, NM(219), SITE(153747), t242440, uint32_t(2)); }); });
(void)({ const Value t242441 = self; ({ const Value t242442[] = {x_99886, v_99887}; invoke(t242441, NM(3442), SITE(153748), t242442, uint32_t(2)); }); });
(void)({ const Value t242443 = x_99886; invoke(t242443, NM(40), SITE(153749), nullptr, uint32_t(0)); });
return undefined;
}
// function 146316
Value w17013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_99933 = c[0]; Value j_99934 = c[1]; 
Value own9_99935 = (truthy(({ const Value t242527 = get(self, NM(60), SITE(153799)); !truthy(t242527) ? t242527 : Value((equal(j_99934, Value(0.0)) || equal(j_99934, Value(5.0)))); })) ? get(self, NM(60), SITE(153798)) : element(m3_99933, 0.0)); Value t_99936 = (truthy(get(self, NM(312), SITE(153801))) ? ({ const Value t242528 = self; ({ const Value t242529[] = {own9_99935}; invoke(t242528, NM(312), SITE(153800), t242529, uint32_t(1)); }); }) : own9_99935);
return ((equal(element(t_99936, 0.0), TX(1442)) && less(lengthOf(t_99936, SITE(153804)), Value(6.0), 1)) ? add(TX(1442), ({ const Value t242532 = ({ const Value t242530 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242531[] = {Value(function(w17014, "", 1, {t_99936}, 2))}; invoke(t242530, NM(16), SITE(153802), t242531, uint32_t(1)); }); }); ({ const Value t242533[] = {TX(2)}; invoke(t242532, NM(17), SITE(153803), t242533, uint32_t(1)); }); })) : own9_99935);
}
// ground 146611
Value w17036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100075 = c[0]; Value L3_100076 = c[1]; Value k_100077 = c[2]; Value u_100078 = c[3]; 
Value m3_100079 = get(self, NM(264), SITE(154217)); Value C6_100080 = get(self, NM(159), SITE(154218)); Value v_100081 = get(self, NM(940), SITE(154219)); double ca_100082 = std::cos(num(get(m3_100079, NM(125), SITE(154220)))); double sa_100083 = std::sin(num(get(m3_100079, NM(125), SITE(154221)))); double slip3_100084 = std::fabs(({ double t242936 = ((-num(get(m3_100079, NM(2714), SITE(154222)))) * sa_100083); (t242936 + (num(get(m3_100079, NM(3590), SITE(154223))) * ca_100082)); })); Value hot3_100085 = (equal(k_100077, TX(5066)) ? ({ const Value t242937[] = {Value((num(v_100081) / 14.0))}; call(G.clamp20_4689, undefined, t242937, uint32_t(1)); }) : ({ const Value t242938[] = {Value((slip3_100084 / 6.0))}; call(G.clamp20_4689, undefined, t242938, uint32_t(1)); }));
if (less(hot3_100085, Value(0.06), 1)) {
{
{ Value i_100086 = ({ const Value t242940 = L3_100076; ({ const Value t242941[] = {Value(3.0), Value((55.0 * num(hot3_100085))), dt_100075}; invoke(t242940, NM(2872), SITE(154224), t242941, uint32_t(3)); }); });
for (; truthy(({ const double t242942 = num(i_100086); i_100086 = Value((t242942 - 1.0)); t242942; })); ) {
(void)({ const Value t242943 = L3_100076; ({ const Value t242944[] = {Value(0.0), ({ Value t242945 = get(m3_100079, NM(7), SITE(154225)); add(t242945, Value((num((truthy(double(i32(num(i_100086)) & i32(1.0))) ? get(C6_100080, NM(386), SITE(154226)) : get(C6_100080, NM(596), SITE(154227)))) * ca_100082))); }), Value(0.06), Value((num(get(m3_100079, NM(2714), SITE(154228))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t242946[] = {({ double t242947 = (num(u_100078) * 50.0); add(Value(t242947), i_100086); })}; call(G.rand_4695, undefined, t242946, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_100085))))}; invoke(t242943, NM(836), SITE(154229), t242944, uint32_t(7)); }); });
} }
}
}
for (Walk t242948(({ const Value t242950 = listed({get(C6_100080, NM(386), SITE(154230)), get(C6_100080, NM(596), SITE(154231))}); invoke(t242950, NM(52), SITE(154232), nullptr, uint32_t(0)); })); t242948.next();) { const Value t242949 = listOf(t242948.now()); Value j_100087 = element(t242949, 0.0); Value d_100088 = element(t242949, 1.0);
for (Walk t242951(listed({Value((-1.0)), Value(1.0)})); t242951.next();) { Value s2_100089 = t242951.now();
{
double o_100090 = ((num(s2_100089) * num(get(C6_100080, NM(4), SITE(154233)))) * 0.42); double X_100091 = (num(({ Value t242952 = get(m3_100079, NM(7), SITE(154234)); add(t242952, Value((num(d_100088) * ca_100082))); })) - (o_100090 * sa_100083)); Value Z6_100092 = add(({ Value t242953 = get(m3_100079, NM(138), SITE(154235)); add(t242953, Value((num(d_100088) * sa_100083))); }), Value((o_100090 * ca_100082))); double n3_100093 = ({ double t242954 = (num(j_100087) * 2.0); (t242954 + (less(s2_100089, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_100094 = element(({ const Value t242956 = self; Value t242955 = get(t242956, NM(1307), SITE(154236)); if (!truthy(t242955)) { t242955 = Value(array()); set(t242956, NM(1307), t242955, SITE(154237)); } t242955; }), n3_100093); Value on13_100095 = ({ const bool t242959 = less(hot3_100085, Value(0.1), 1); t242959 ? Value(t242959) : ({ const Value t242958 = ({ const bool t242957 = equal(k_100077, TX(6905)); !t242957 ? Value(t242957) : j_100087; }); !truthy(t242958) ? t242958 : Value(less(s2_100089, Value(0.0), 1)); }); });
if (truthy(({ const Value t242962 = ({ const Value t242960 = on13_100095; !truthy(t242960) ? t242960 : was_100094; }); !truthy(t242962) ? t242962 : Value((({ double t242961 = (X_100091 - num(element(was_100094, 0.0))); Jhypot(t242961, (num(Z6_100092) - num(element(was_100094, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3587), SITE(154238)), SITE(154239)), Value(700.0), 0)) {
(void)({ const Value t242963 = get(self, NM(3587), SITE(154240)); ({ const Value t242964[] = {listed({element(was_100094, 0.0), element(was_100094, 1.0), Value(X_100091), Z6_100092, Value((equal(k_100077, TX(6905)) ? 0.7 : (0.35 + (0.5 * num(hot3_100085))))), Value((equal(k_100077, TX(6905)) ? 2.0 : 0.0))})}; invoke(t242963, NM(2), SITE(154241), t242964, uint32_t(1)); }); });
}
(void)({ Value t242966 = get(self, NM(1307), SITE(154242)); ({ const Value t242965 = listed({Value(X_100091), Z6_100092}); put(t242966, Value(n3_100093), t242965); t242965; }); });
}
} else {
if ((!truthy(on13_100095) || !truthy(was_100094))) {
(void)({ Value t242968 = get(self, NM(1307), SITE(154243)); ({ const Value t242967 = listed({Value(X_100091), Z6_100092}); put(t242968, Value(n3_100093), t242967); t242967; }); });
}
}
}
}
}
if (truthy(({ const Value t242969 = get(self, NM(3593), SITE(154244)); !truthy(t242969) ? t242969 : Value(less(v_100081, Value(3.0), 1)); }))) {
{ Value i_100096 = ({ const Value t242971 = L3_100076; ({ const Value t242972[] = {Value(1.0), Value((80.0 * num(({ const Value t242973[] = {Value((num(v_100081) / 20.0))}; call(G.clamp20_4689, undefined, t242973, uint32_t(1)); })))), dt_100075}; invoke(t242971, NM(2872), SITE(154245), t242972, uint32_t(3)); }); });
for (; truthy(({ const double t242974 = num(i_100096); i_100096 = Value((t242974 - 1.0)); t242974; })); ) {
(void)({ const Value t242975 = L3_100076; ({ const Value t242976[] = {element(get(self, NM(1359), SITE(154246)), 0.0), Value((0.3 + (0.4 * num(({ const Value t242977[] = {({ double t242978 = (num(u_100078) * 60.0); add(Value(t242978), i_100096); })}; call(G.rand_4695, undefined, t242977, uint32_t(1)); }))))), Value(({ Value t242980 = get(m3_100079, NM(2714), SITE(154247)); (num(t242980) * (0.5 + (0.4 * num(({ const Value t242979[] = {add(u_100078, i_100096)}; call(G.rand_4695, undefined, t242979, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t242981[] = {({ double t242982 = (num(u_100078) * 20.0); add(Value(t242982), i_100096); })}; call(G.rand_4695, undefined, t242981, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t242983[] = {i_100096}; call(G.rand_4695, undefined, t242983, uint32_t(1)); })))))}; invoke(t242975, NM(3236), SITE(154248), t242976, uint32_t(5)); }); });
} }
}
if (equal(k_100077, TX(1213))) {
{ Value i_100097 = ({ const Value t242985 = L3_100076; ({ const Value t242986[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_100078)) * 0.32)))), dt_100075}; invoke(t242985, NM(2872), SITE(154249), t242986, uint32_t(3)); }); });
for (; truthy(({ const double t242987 = num(i_100097); i_100097 = Value((t242987 - 1.0)); t242987; })); ) {
(void)({ const Value t242988 = L3_100076; ({ const Value t242989[] = {Value((less(({ const Value t242990[] = {({ double t242991 = (num(u_100078) * 70.0); add(Value(t242991), i_100097); })}; call(G.rand_4695, undefined, t242990, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t242992 = get(m3_100079, NM(7), SITE(154250)); add(t242992, get(C6_100080, NM(1993), SITE(154251))); }), Value((num(get(C6_100080, NM(202), SITE(154252))) * 0.5)), Value((num(v_100081) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t242988, NM(836), SITE(154253), t242989, uint32_t(7)); }); });
} }
}
if ((equal(k_100077, TX(13952)) || equal(k_100077, TX(6905)))) {
{ Value i_100098 = ({ const Value t242994 = L3_100076; ({ const Value t242995[] = {Value(1.0), Value((num(({ const Value t242996[] = {Value((num(v_100081) / 20.0))}; call(G.clamp20_4689, undefined, t242996, uint32_t(1)); })) * 70.0)), dt_100075}; invoke(t242994, NM(2872), SITE(154254), t242995, uint32_t(3)); }); });
for (; truthy(({ const double t242997 = num(i_100098); i_100098 = Value((t242997 - 1.0)); t242997; })); ) {
(void)({ const Value t242998 = L3_100076; ({ const Value t242999[] = {({ Value t243000 = get(m3_100079, NM(7), SITE(154255)); add(t243000, (equal(k_100077, TX(6905)) ? get(C6_100080, NM(596), SITE(154256)) : Value(0.0))); }), Value(0.03), Value((num(v_100081) * (0.5 + (0.4 * num(({ const Value t243001[] = {({ double t243002 = (num(u_100078) * 40.0); add(Value(t243002), i_100098); })}; call(G.rand_4695, undefined, t243001, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t243003[] = {({ double t243004 = (num(u_100078) * 17.0); add(Value(t243004), i_100098); })}; call(G.rand_4695, undefined, t243003, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t243005[] = {i_100098}; call(G.rand_4695, undefined, t243005, uint32_t(1)); })))))}; invoke(t242998, NM(3236), SITE(154257), t242999, uint32_t(5)); }); });
} }
}
return undefined;
}
// write 148156
Value w17172(const Call& c) { (void)c;     Value k_100892 = c[0]; Value v_100893 = c[1]; 
{ try {
(void)({ const Value t245225 = global(NM(3637), SITE(156460)); ({ const Value t245226[] = {k_100892, ({ const Value t245227 = global(NM(2666), SITE(156461)); ({ const Value t245228[] = {v_100893}; invoke(t245227, NM(2667), SITE(156462), t245228, uint32_t(1)); }); })}; invoke(t245225, NM(3640), SITE(156463), t245226, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t245224) { (void)t245224; 
return Value(false);
} }
}
// now 148177
Value w17183(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245264 = ({ const Value t245262 = get(G.D8_4746, NM(75), SITE(156480)); ({ const Value t245263[] = {Value(function(w17184, "", 1, {}, 2))}; invoke(t245262, NM(380), SITE(156481), t245263, uint32_t(1)); }); }); truthy(t245264) ? t245264 : element(get(G.D8_4746, NM(75), SITE(156482)), 0.0); });
}
// function 148478
Value w17226(const Call& c) { Globals& G = *now_; (void)c;   const Value i_100986 = c.fn->held_()[0];  Value p_101010 = c[0]; Value n3_101011 = c[1]; 
return glue({TX(14115), n3_101011, TX(14116), ({ const Value t245653[] = {get(p_101010, NM(145), SITE(156889))}; call(G.h_4755, undefined, t245653, uint32_t(1)); }), TX(14093), Value(equal(p_101010, ({ const Value t245654[] = {i_100986}; call(G.worn_1512, undefined, t245654, uint32_t(1)); }))), TX(4919), (equal(p_101010, ({ const Value t245655[] = {i_100986}; call(G.worn_1512, undefined, t245655, uint32_t(1)); })) ? TX(2502) : TX(2)), TX(4876), ({ const Value t245656[] = {p_101010}; call(G.chip2_4757, undefined, t245656, uint32_t(1)); }), TX(4920)});
}
// function 149352
Value w17298(const Call& c) { (void)c;     Value p_101195 = c[0]; 
return Value(less(get(p_101195, NM(3708), SITE(157688)), Value(1.0), 1));
}
// function 150104
Value w17527(const Call& c) { Globals& G = *now_; (void)c;     Value e_101612 = c[0]; 
return Value((({ double t248630 = ({ Value t248628 = ({ const Value t248626[] = {e_101612, TX(188), TX(132), TX(14238), TX(14209), TX(14237), TX(1999)}; call(G.at13_4799, undefined, t248626, uint32_t(7)); }); (num(t248628) * num(({ const Value t248627[] = {e_101612, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4800, undefined, t248627, uint32_t(4)); }))); }); (t248630 * num(({ const Value t248629[] = {e_101612}; call(G.mild_4803, undefined, t248629, uint32_t(1)); }))); }) * 0.4));
}
// function 150323
Value w17682(const Call& c) { (void)c;     Value e_101775 = c[0]; 
return Value((({ Value t249515 = ({ const Value t249511 = e_101775; ({ const Value t249512[] = {TX(8381)}; invoke(t249511, NM(54), SITE(159662), t249512, uint32_t(1)); }); }); (num(t249515) * ({ double t249514 = (num(get(e_101775, NM(3762), SITE(159663))) * 1.8); (t249514 + ({ double t249513 = (0.5 * num(get(e_101775, NM(3764), SITE(159664)))); (t249513 * num(get(e_101775, NM(292), SITE(159665)))); })); })); }) * 1.2));
}
// function 150365
Value w17724(const Call& c) { Globals& G = *now_; (void)c;     Value e_101817 = c[0]; 
return Value(({ double t249826 = ({ double t249824 = ({ double t249823 = ({ Value t249820 = ({ const Value t249817 = e_101817; ({ const Value t249818[] = {Value(140.0), Value(215.0)}; invoke(t249817, NM(421), SITE(159832), t249818, uint32_t(2)); }); }); (num(t249820) * num(({ Value t249819 = get(e_101817, NM(3763), SITE(159833)); add(t249819, get(e_101817, NM(351), SITE(159834))); }))); }); (t249823 * num(({ const Value t249821 = e_101817; ({ const Value t249822[] = {TX(1890)}; invoke(t249821, NM(54), SITE(159835), t249822, uint32_t(1)); }); }))); }); (t249824 * double(less(get(e_101817, NM(202), SITE(159836)), Value(1400.0), 0))); }); (t249826 * num(({ const Value t249825[] = {get(e_101817, NM(134), SITE(159837)), Value(10.0), Value(15.0)}; call(G.up4_4819, undefined, t249825, uint32_t(3)); }))); }));
}
// join 150620
Value w17772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101933 = c[0]; Value t250368 = c[1]; if (t250368.undef()) t250368 = null; Value wait_101934 = t250368; 
Value V4_101935 = element(G.VOX_4825, v_101933); Value m3_101936 = element(V4_101935, 7.0); const Value t250369 = listOf(element(V4_101935, 2.0)); Value a2_101937 = element(t250369, 0.0); Value b_101938 = element(t250369, 1.0); Value spot6_101939 = ({ const Value t250374 = get(m3_101936, NM(867), SITE(160283)); !truthy(t250374) ? t250374 : ({ Value t250371; t250371 = element(({ const Value t250372 = get(self, NM(483), SITE(160284)); if (t250372.none()) goto L250370; ({ const Value t250373[] = {Value(function(w17773, "", 1, {m3_101936, b_101938, self}, 2))}; invoke(t250372, NM(53), SITE(160285), t250373, uint32_t(1)); }); }), 0.0); L250370: t250371; }); }); Value home2_101940 = ({ const Value t250377 = get(m3_101936, NM(475), SITE(160286)); !truthy(t250377) ? t250377 : ({ const Value t250375 = get(self, NM(116), SITE(160287)); ({ const Value t250376[] = {Value(function(w17774, "", 1, {b_101938, self}, 2))}; invoke(t250375, NM(53), SITE(160288), t250376, uint32_t(1)); }); }); }); Value at15_101941 = (truthy(({ Value t250381; t250381 = ({ const Value t250382 = home2_101940; if (t250382.none()) goto L250380; lengthOf(t250382, SITE(160291)); }); L250380: t250381; })) ? element(home2_101940, double(i32(({ Value t250379 = ({ const Value t250378 = self; invoke(t250378, NM(1305), SITE(160289), nullptr, uint32_t(0)); }); (num(t250379) * num(lengthOf(home2_101940, SITE(160290)))); })) | i32(0.0))) : null); Value all6_101942 = ({ const Value t250383 = self; ({ const Value t250384[] = {v_101933}; invoke(t250383, NM(2886), SITE(160292), t250384, uint32_t(1)); }); }); Value who4_101943 = (truthy(get(m3_101936, NM(949), SITE(160296))) ? ({ const Value t250389 = ({ Arr* t250385 = array(1); spread(t250385, ({ const Value t250386[] = {({ const Value t250387 = all6_101942; ({ const Value t250388[] = {Value(function(w17775, "", 1, {}, 2))}; invoke(t250387, NM(16), SITE(160293), t250388, uint32_t(1)); }); })}; construct(global(NM(482), SITE(160294)), t250386, uint32_t(1)); })); Value{t250385}; }); ({ const Value t250390[] = {Value(function(w17776, "", 1, {self}, 2))}; invoke(t250389, NM(53), SITE(160295), t250390, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_101936, NM(1992), SITE(160297)))) {
(void)({ const Value t250393 = ({ Value t250392 = add(get(self, NM(152), SITE(160298)), Value(150.0)); add(t250392, Value((150.0 * num(({ const Value t250391 = self; invoke(t250391, NM(1305), SITE(160299), nullptr, uint32_t(0)); }))))); }); set(self, NM(3770), t250393, SITE(160300)); t250393; });
}
Value z_101944 = undefined; Value x_101945 = undefined; double vx_101946 = 0.0;
if (truthy(spot6_101939)) {
{
(void)(z_101944 = Value(({ double t250394 = (num(a2_101937) * 0.6); Jmax(t250394, num(get(spot6_101939, NM(138), SITE(160301)))); })));
(void)(x_101945 = get(spot6_101939, NM(78), SITE(160302)));
}
} else {
if (truthy(at15_101941)) {
{
(void)(z_101944 = Value(({ double t250397 = (num(a2_101937) * 0.6); Jmax(t250397, num(({ Value t250396 = get(at15_101941, NM(138), SITE(160303)); add(t250396, Value((120.0 * (num(({ const Value t250395 = self; invoke(t250395, NM(1305), SITE(160304), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_101945 = ({ Value t250399 = get(at15_101941, NM(78), SITE(160305)); add(t250399, Value((340.0 * (num(({ const Value t250398 = self; invoke(t250398, NM(1305), SITE(160306), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_101944 = Value((num(a2_101937) * ({ double t250401 = (num(b_101938) / num(a2_101937)); Jpow(t250401, num(({ const Value t250400 = self; invoke(t250400, NM(1305), SITE(160307), nullptr, uint32_t(0)); }))); }))));
(void)(x_101945 = ({ Value t250408 = ({ Value t250404 = get(self, NM(1819), SITE(160308)); add(t250404, Value(({ Value t250403 = z_101944; (num(t250403) * ((2.2 * num(({ const Value t250402 = self; invoke(t250402, NM(1305), SITE(160309), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t250408, Value(({ double t250407 = Jmin(400.0, (num(({ const Value t250405 = get(get(self, NM(246), SITE(160310)), NM(1904), SITE(160311)); truthy(t250405) ? t250405 : Value(0.0); })) * 8.0)); (t250407 * num(({ const Value t250406 = self; invoke(t250406, NM(1305), SITE(160312), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_101936, NM(980), SITE(160313)))) {
{
(void)(vx_101946 = ({ Value t250412 = ({ const Value t250409 = self; ({ const Value t250410[] = {get(m3_101936, NM(980), SITE(160314))}; invoke(t250409, NM(1411), SITE(160315), t250410, uint32_t(1)); }); }); (num(t250412) * (less(({ const Value t250411 = self; invoke(t250411, NM(1305), SITE(160316), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_101945 = Value(({ Value t250416 = get(self, NM(1819), SITE(160317)); (num(t250416) - ({ double t250415 = ({ double t250413 = Jsign(vx_101946); (t250413 * num(z_101944)); }); (t250415 * (1.1 + (0.5 * num(({ const Value t250414 = self; invoke(t250414, NM(1305), SITE(160318), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_101947 = ({ const Value t250417 = self; invoke(t250417, NM(1305), SITE(160319), nullptr, uint32_t(0)); }); Value t_101948 = get(self, NM(152), SITE(160320)); Value r_101949 = made(SHAPE(2361), {v_101933, V4_101935, x_101945, z_101944, ({ const Value t250418 = get(m3_101936, NM(202), SITE(160321)); truthy(t250418) ? t250418 : Value(0.0); }), Value(vx_101946), Value((1.0 + ({ double t250420 = (equal(v_101933, TX(14246)) ? 0.1 : (truthy(({ const bool t250419 = equal(v_101933, TX(1142)); t250419 ? Value(t250419) : get(m3_101936, NM(949), SITE(160322)); })) ? 0.05 : 0.035)); (t250420 * ((2.0 * num(sd_101947)) - 1.0)); }))), (truthy(lengthOf(who4_101943, SITE(160325))) ? element(who4_101943, double(i32(({ Value t250422 = ({ const Value t250421 = self; invoke(t250421, NM(1305), SITE(160323), nullptr, uint32_t(0)); }); (num(t250422) * num(lengthOf(who4_101943, SITE(160324)))); })) | i32(0.0))) : null), Value(0.0), add(t_101948, Value((truthy(({ const Value t250424 = get(m3_101936, NM(980), SITE(160327)); !truthy(t250424) ? t250424 : Value((std::fabs(vx_101946) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t250423 = self; invoke(t250423, NM(1305), SITE(160326), nullptr, uint32_t(0)); }))))))), add(t_101948, ({ const Value t250431 = wait_101934; !t250431.none() ? t250431 : Value(({ double t250430 = (less(lengthOf(get(self, NM(832), SITE(160330)), SITE(160331)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t250425 = self; invoke(t250425, NM(1305), SITE(160328), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t250426 = self; invoke(t250426, NM(1305), SITE(160329), nullptr, uint32_t(0)); }))))); (t250430 + ({ Value t250429 = ({ const Value t250427 = get(m3_101936, NM(3785), SITE(160332)); truthy(t250427) ? t250427 : Value(0.0); }); (num(t250429) * (less(get(self, NM(552), SITE(160334)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t250428 = self; invoke(t250428, NM(1305), SITE(160333), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t250432 = get(m3_101936, NM(3785), SITE(160335)); !truthy(t250432) ? t250432 : Value(less(get(self, NM(2896), SITE(160336)), t_101948, 1)); }))) {
(void)({ const double t250436 = ({ Value t250435 = get(r_101949, NM(525), SITE(160337)); Jmax(num(t250435), num(({ Value t250434 = get(self, NM(2896), SITE(160338)); add(t250434, Value((12.0 * num(({ const Value t250433 = self; invoke(t250433, NM(1305), SITE(160339), nullptr, uint32_t(0)); }))))); }))); }); set(r_101949, NM(525), Value(t250436), SITE(160340)); t250436; });
}
(void)({ const Value t250437 = get(self, NM(832), SITE(160341)); ({ const Value t250438[] = {r_101949}; invoke(t250437, NM(2), SITE(160342), t250438, uint32_t(1)); }); });
(void)({ Value t250440; t250440 = ({ const Value t250441 = get(self, NM(142), SITE(160343)); const Value t250442 = get(t250441, NM(537), SITE(160344)); if (t250442.none()) goto L250439; ({ const Value t250443[] = {(truthy(get(r_101949, NM(949), SITE(160346))) ? ({ const Value t250444 = all6_101942; ({ const Value t250445[] = {Value(function(w17778, "", 1, {r_101949}, 2))}; invoke(t250444, NM(53), SITE(160345), t250445, uint32_t(1)); }); }) : all6_101942)}; call(t250442, t250441, t250443, uint32_t(1)); }); }); L250439: t250440; });
(void)({ Value t250447; t250447 = ({ const Value t250448 = self; const Value t250449 = get(t250448, NM(1990), SITE(160347)); if (t250449.none()) goto L250446; ({ const Value t250450[] = {made(SHAPE(2362), {t_101948, v_101933, Value(({ Value t250451 = x_101945; (num(t250451) - num(get(self, NM(1819), SITE(160348)))); })), z_101944})}; call(t250449, t250448, t250450, uint32_t(1)); }); }); L250446: t250447; });
return r_101949;
}
// function 150699
Value w17787(const Call& c) { (void)c;   const Value r_101956 = c.fn->held_()[0];  Value q2_101981 = c[0]; 
return Value(({ Value t250599 = get(q2_101981, NM(187), SITE(160511)); equal(t250599, get(r_101956, NM(187), SITE(160512))); }));
}
// murmur 150703
Value w17788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_101982 = c[0]; 
Value t_101983 = get(self, NM(152), SITE(160513)); Value e_101984 = get(self, NM(246), SITE(160514));
if (truthy(({ const Value t250602 = ({ const Value t250601 = ({ const bool t250600 = (less(t_101983, get(self, NM(895), SITE(160515)), 0) || less(kmh_101982, Value(40.0), 1)); t250600 ? Value(t250600) : get(e_101984, NM(481), SITE(160516)); }); truthy(t250601) ? t250601 : Value(less(get(self, NM(2896), SITE(160517)), t_101983, 1)); }); truthy(t250602) ? t250602 : Value(less(get(e_101984, NM(133), SITE(160518)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_101985 = Value(array());
double sum5_101986 = 0.0;
for (Keys t250603(G.VOX_4825); t250603.next();) { Value v2_101998 = t250603.now();
{
Value m4_101999 = element(element(G.VOX_4825, v2_101998), 7.0);
if (truthy(({ const Value t250607 = ({ const Value t250605 = ({ const Value t250604 = get(m4_101999, NM(1466), SITE(160519)); truthy(t250604) ? t250604 : get(m4_101999, NM(3783), SITE(160520)); }); truthy(t250605) ? t250605 : get(m4_101999, NM(3544), SITE(160521)); }); truthy(t250607) ? t250607 : Value(!truthy(({ const Value t250606 = get(m4_101999, NM(3785), SITE(160522)); truthy(t250606) ? t250606 : get(m4_101999, NM(949), SITE(160523)); }))); }))) {
continue;
}
double w_102000 = ({ double t250610 = std::sqrt(num(({ const Value t250608 = self; ({ const Value t250609[] = {v2_101998}; invoke(t250608, NM(1966), SITE(160524), t250609, uint32_t(1)); }); }))); (t250610 * (truthy(get(m4_101999, NM(949), SITE(160525))) ? 0.5 : 1.0)); });
if ((w_102000 > 0.1)) {
{
(void)({ const Value t250611 = W9_101985; ({ const Value t250612[] = {listed({v2_101998, Value(w_102000)})}; invoke(t250611, NM(2), SITE(160526), t250612, uint32_t(1)); }); });
(void)(sum5_101986 = (sum5_101986 + w_102000));
}
}
}
}
(void)({ const Value t250618 = add(t_101983, Value(({ double t250617 = ({ double t250615 = (({ double t250614 = (1.2 + (6.5 * Jpow(num(({ const Value t250613 = self; invoke(t250613, NM(1305), SITE(160527), nullptr, uint32_t(0)); })), 1.5))); (t250614 * (less(get(e_101984, NM(351), SITE(160528)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t250615 * (1.0 + (2.5 * num(get(e_101984, NM(583), SITE(160529)))))); }); (t250617 / num(({ const Value t250616[] = {Value((sum5_101986 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4818, undefined, t250616, uint32_t(3)); }))); }))); set(self, NM(895), t250618, SITE(160530)); t250618; });
if (!truthy(lengthOf(W9_101985, SITE(160531)))) {
return undefined;
}
double q2_101987 = ({ Value t250620 = ({ const Value t250619 = self; invoke(t250619, NM(1305), SITE(160532), nullptr, uint32_t(0)); }); (num(t250620) * sum5_101986); }); Value v_101988 = element(element(W9_101985, 0.0), 0.0);
for (Walk t250621(W9_101985); t250621.next();) { const Value t250622 = listOf(t250621.now()); Value n3_102001 = element(t250622, 0.0); Value w_102002 = element(t250622, 1.0);
if (((q2_101987 = (q2_101987 - num(w_102002))) <= 0.0)) {
{
(void)(v_101988 = n3_102001);
break;
}
}
}
Value V4_101989 = ({ Value t250623 = G.VOX_4825; element(t250623, v_101988); }); Value m3_101990 = element(V4_101989, 7.0); Value old3_101991 = Value(function(w17789, "old3", 1, {t_101983, self}, 2)); Value L3_101992 = ({ const Value t250626 = ({ const Value t250624 = self; ({ const Value t250625[] = {v_101988}; invoke(t250624, NM(2886), SITE(160533), t250625, uint32_t(1)); }); }); ({ const Value t250627[] = {Value(function(w17790, "", 1, {old3_101991}, 2))}; invoke(t250626, NM(53), SITE(160534), t250627, uint32_t(1)); }); });
if (({ Value t250628 = lengthOf(L3_101992, SITE(160535)); less(t250628, Value((truthy(get(m3_101990, NM(1578), SITE(160536))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_101993 = element(L3_101992, double(i32(({ Value t250630 = ({ const Value t250629 = self; invoke(t250629, NM(1305), SITE(160537), nullptr, uint32_t(0)); }); (num(t250630) * num(lengthOf(L3_101992, SITE(160538)))); })) | i32(0.0))); double want_101994 = (13.0 + (13.0 * Jpow(num(({ const Value t250631 = self; invoke(t250631, NM(1305), SITE(160539), nullptr, uint32_t(0)); })), 1.4))); double z_101995 = ({ double t250634 = (truthy(get(m3_101990, NM(949), SITE(160540))) ? 3000.0 : 1300.0); Jmin(t250634, ({ Value t250633 = element(element(V4_101989, 2.0), 1.0); (num(t250633) * (1.1 + (1.6 * num(({ const Value t250632 = self; invoke(t250632, NM(1305), SITE(160541), nullptr, uint32_t(0)); }))))); })); }); Value x_101996 = ({ Value t250636 = get(self, NM(1819), SITE(160542)); add(t250636, Value((z_101995 * ((2.4 * num(({ const Value t250635 = self; invoke(t250635, NM(1305), SITE(160543), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_101997 = Jmin(want_101994, num(({ const Value t250637 = self; ({ const Value t250638[] = {element(V4_101989, 1.0), x_101996, Value(z_101995), ({ const Value t250639 = get(m3_101990, NM(202), SITE(160544)); truthy(t250639) ? t250639 : Value(0.0); })}; invoke(t250637, NM(3789), SITE(160545), t250638, uint32_t(4)); }); })));
if ((spl_101997 < 11.0)) {
return undefined;
}
(void)({ const Value t250640 = get(self, NM(2953), SITE(160546)); ({ const Value t250641[] = {k_101993, t_101983}; invoke(t250640, NM(199), SITE(160547), t250641, uint32_t(2)); }); });
(void)({ const Value t250642 = get(self, NM(142), SITE(160548)); ({ const Value t250643[] = {made(SHAPE(2365), {k_101993, add(v_101988, TX(1496)), x_101996, Value(z_101995), ({ const Value t250644 = get(m3_101990, NM(202), SITE(160549)); truthy(t250644) ? t250644 : Value(0.0); }), Value(0.0), Value(spl_101997), Value((0.95 + (0.1 * num(({ const Value t250645 = self; invoke(t250645, NM(1305), SITE(160550), nullptr, uint32_t(0)); }))))), null})}; invoke(t250642, NM(932), SITE(160551), t250643, uint32_t(1)); }); });
(void)({ Value t250647; t250647 = ({ const Value t250648 = self; const Value t250649 = get(t250648, NM(1990), SITE(160552)); if (t250649.none()) goto L250646; ({ const Value t250650[] = {made(SHAPE(2366), {t_101983, k_101993, v_101988, Value(spl_101997), Value((num(x_101996) - num(get(self, NM(1819), SITE(160553))))), Value(z_101995), ({ const Value t250651 = get(self, NM(142), SITE(160554)); ({ const Value t250652[] = {k_101993}; invoke(t250651, NM(95), SITE(160555), t250652, uint32_t(1)); }); }), kmh_101982, Value(1.0)})}; call(t250649, t250648, t250650, uint32_t(1)); }); }); L250646: t250647; });
return undefined;
}
// noise 151211
Value w17848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251473 = c[0]; if (t251473.undef()) t251473 = Value(object()); const Value t251474 = t251473; needObject(t251474); Value what_102233 = get(t251474, NM(115), SITE(161335)); Value t251475 = get(t251474, NM(1370), SITE(161336)); if (t251475.undef()) t251475 = Value(40.0); Value dist_102234 = t251475; Value t251476 = get(t251474, NM(784), SITE(161337)); if (t251476.undef()) t251476 = Value(0.0); Value pan3_102235 = t251476; Value t251477 = get(t251474, NM(448), SITE(161338)); if (t251477.undef()) t251477 = Value(1.0); Value level2_102236 = t251477; 
if (truthy(({ const Value t251481 = ({ const bool t251480 = (!truthy(get(self, NM(1955), SITE(161339))) || !truthy(what_102233)); t251480 ? Value(t251480) : ({ const Value t251478 = G.NOT_MINE_4844; ({ const Value t251479[] = {what_102233}; invoke(t251478, NM(58), SITE(161340), t251479, uint32_t(1)); }); }); }); truthy(t251481) ? t251481 : get(self, NM(957), SITE(161341)); }))) {
return Value(false);
}
if (equal(what_102233, TX(7112))) {
{
(void)({ const Value t251484 = ({ const Value t251482[] = {Value(({ const double t251483 = num(level2_102236); truthy(t251483) ? t251483 : 0.0; }))}; call(G.lim5_4831, undefined, t251482, uint32_t(1)); }); set(self, NM(133), t251484, SITE(161342)); t251484; });
(void)({ const Value t251485 = get(self, NM(152), SITE(161343)); set(self, NM(3011), t251485, SITE(161344)); t251485; });
return Value(true);
}
}
if (truthy(({ const bool t251486 = equal(what_102233, TX(1851)); !t251486 ? Value(t251486) : get(self, NM(1800), SITE(161345)); }))) {
{
(void)({ const Value t251487 = get(self, NM(3809), SITE(161346)); ({ const Value t251488[] = {Value((Jmax(80.0, num(dist_102234)) / G.SOUND_4834))}; invoke(t251487, NM(1202), SITE(161347), t251488, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_102233, TX(1851))) {
{
double d_102242 = Jmax(80.0, num(dist_102234)); Value k2_102243 = ((d_102242 < 900.0) ? TX(14286) : ((d_102242 < 2600.0) ? ({ Value t251490 = listed({TX(14287), TX(14288)}); element(t251490, double(i32((num(({ const Value t251489 = self; invoke(t251489, NM(1305), SITE(161348), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t251492 = listed({TX(14288), TX(14289)}); element(t251492, double(i32((num(({ const Value t251491 = self; invoke(t251491, NM(1305), SITE(161349), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_102242 > 16000.0) || ({ Value t251494 = get(self, NM(152), SITE(161350)); less(t251494, ({ const Value t251493 = get(get(self, NM(486), SITE(161351)), NM(1202), SITE(161352)); !t251493.none() ? t251493 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t251496 = get(self, NM(486), SITE(161354)); ({ const Value t251495 = add(get(self, NM(152), SITE(161353)), Value(3.0)); set(t251496, NM(1202), t251495, SITE(161355)); t251495; }); });
(void)({ const Value t251497 = get(self, NM(3809), SITE(161356)); ({ const Value t251498[] = {Value((d_102242 / G.SOUND_4834))}; invoke(t251497, NM(1202), SITE(161357), t251498, uint32_t(1)); }); });
(void)({ const Value t251499 = self; ({ const Value t251500[] = {k2_102243, Value((d_102242 / G.SOUND_4834)), Value((1.0 - (13.0 * std::log10((d_102242 / 300.0))))), made(SHAPE(2397), {Value((num(pan3_102235) * 0.5)), ({ const Value t251501[] = {Value((d_102242 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4831, undefined, t251501, uint32_t(3)); }), Value(2.0)})}; invoke(t251499, NM(3721), SITE(161358), t251500, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_102237 = element(G.SAYS2_4841, what_102233);
if ((!truthy(q2_102237) || ({ Value t251503 = get(self, NM(152), SITE(161359)); less(t251503, ({ const Value t251502 = element(get(self, NM(486), SITE(161360)), what_102233); !t251502.none() ? t251502 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_102238 = ({ const Value t251504[] = {Value((1.15 - Jpow((num(get(self, NM(1904), SITE(161361))) / 95.0), 1.4)))}; call(G.lim5_4831, undefined, t251504, uint32_t(1)); });
if (less(by3_102238, Value(0.08), 0)) {
return Value(false);
}
Value all6_102239 = ({ const Value t251505 = element(q2_102237, 0.0); ({ const Value t251506[] = {Value(function(w17849, "", 1, {self}, 2))}; invoke(t251505, NM(500), SITE(161362), t251506, uint32_t(1)); }); }); Value L3_102240 = ({ const Value t251507 = all6_102239; ({ const Value t251508[] = {Value(function(w17850, "", 1, {all6_102239, what_102233, self}, 2))}; invoke(t251507, NM(53), SITE(161363), t251508, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102240, SITE(161364)))) {
return Value(false);
}
Value k_102241 = element(L3_102240, double(i32(({ Value t251510 = ({ const Value t251509 = self; invoke(t251509, NM(1305), SITE(161365), nullptr, uint32_t(0)); }); (num(t251510) * num(lengthOf(L3_102240, SITE(161366)))); })) | i32(0.0)));
(void)({ const Value t251513 = k_102241; put(({ const Value t251512 = self; Value t251511 = get(t251512, NM(1973), SITE(161367)); if (!truthy(t251511)) { t251511 = Value(object()); set(t251512, NM(1973), t251511, SITE(161368)); } t251511; }), what_102233, t251513); t251513; });
(void)({ Value t251518 = get(self, NM(486), SITE(161371)); ({ const Value t251517 = ({ Value t251516 = get(self, NM(152), SITE(161369)); add(t251516, Value(({ Value t251515 = element(q2_102237, 2.0); (num(t251515) * (0.8 + (0.6 * num(({ const Value t251514 = self; invoke(t251514, NM(1305), SITE(161370), nullptr, uint32_t(0)); }))))); }))); }); put(t251518, what_102233, t251517); t251517; }); });
(void)({ const Value t251519 = self; ({ const Value t251520[] = {k_102241, Value((0.05 + (0.2 * num(({ const Value t251521 = self; invoke(t251521, NM(1305), SITE(161372), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_102237, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_102234)) / 10.0)))) + (20.0 * std::log10(num(by3_102238))))), made(SHAPE(2398), {pan3_102235, dist_102234, Value((equal(what_102233, TX(7118)) ? 1.0 : 0.0)), Value(({ Value t251524 = ({ const Value t251522 = element(q2_102237, 3.0); truthy(t251522) ? t251522 : Value(1.0); }); (num(t251524) * (0.96 + (0.08 * num(({ const Value t251523 = self; invoke(t251523, NM(1305), SITE(161373), nullptr, uint32_t(0)); }))))); }))})}; invoke(t251519, NM(3721), SITE(161374), t251520, uint32_t(4)); }); });
return Value(true);
}
// function 151626
Value w17897(const Call& c) { (void)c;      
return null;
}
// sound 151760
static Sleeper g17909(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_102445 = c[0]; 
if (!truthy(({ const Value t252285 = self; invoke(t252285, NM(832), SITE(162163), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t252286 = self; invoke(t252286, NM(3544), SITE(162164), nullptr, uint32_t(0)); });
Value c2_102446 = get(self, NM(2068), SITE(162165)); Value p_102447 = get(v_102445, NM(253), SITE(162166)); Value t0_102448 = get(self, NM(152), SITE(162167)); Value buf2_102449 = (co_await Wait{({ const Value t252287 = self; ({ const Value t252288[] = {get(v_102445, NM(163), SITE(162168))}; invoke(t252287, NM(3746), SITE(162169), t252288, uint32_t(1)); }); })});
if (truthy(({ const Value t252292 = ({ const Value t252290 = ({ const bool t252289 = (!truthy(buf2_102449) || !equal(c2_102446, get(self, NM(2068), SITE(162170)))); t252289 ? Value(t252289) : get(v_102445, NM(2208), SITE(162171)); }); truthy(t252290) ? t252290 : Value(((num(get(self, NM(152), SITE(162172))) - num(t0_102448)) > 0.8)); }); truthy(t252292) ? t252292 : Value(!truthy(({ const Value t252291 = self; invoke(t252291, NM(832), SITE(162173), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_102450 = ({ const Value t252293 = c2_102446; invoke(t252293, NM(3747), SITE(162174), nullptr, uint32_t(0)); }); Value f3_102451 = ({ const Value t252294 = c2_102446; invoke(t252294, NM(3743), SITE(162175), nullptr, uint32_t(0)); }); Value g_102452 = ({ const Value t252295 = c2_102446; invoke(t252295, NM(3742), SITE(162176), nullptr, uint32_t(0)); }); Value a2_102453 = add(get(c2_102446, NM(3724), SITE(162177)), Value(0.005));
(void)({ const Value t252296 = buf2_102449; set(s2_102450, NM(1695), t252296, SITE(162178)); t252296; });
(void)({ const Value t252297 = TX(14189); set(f3_102451, NM(119), t252297, SITE(162179)); t252297; });
(void)({ const Value t252298 = s2_102450; ({ const Value t252299[] = {f3_102451}; invoke(t252298, NM(3734), SITE(162180), t252299, uint32_t(1)); }); });
(void)({ const Value t252300 = s2_102450; set(v_102445, NM(885), t252300, SITE(162181)); t252300; });
(void)({ const Value t252301 = g_102452; set(v_102445, NM(671), t252301, SITE(162182)); t252301; });
Value last4_102454 = f3_102451; Box* extra2_102455 = box(Value(array()));
if (truthy(get(p_102447, NM(54), SITE(162183)))) {
{
Value w_102456 = ({ const Value t252302 = self; ({ const Value t252303[] = {v_102445}; invoke(t252302, NM(3839), SITE(162184), t252303, uint32_t(1)); }); }); Value f22_102457 = ({ const Value t252304 = c2_102446; invoke(t252304, NM(3743), SITE(162185), nullptr, uint32_t(0)); }); Value n3_102458 = ({ Value t252306; t252306 = ({ const Value t252307 = c2_102446; const Value t252308 = get(t252307, NM(3752), SITE(162186)); if (t252308.none()) goto L252305; call(t252308, t252307, nullptr, uint32_t(0)); }); L252305: t252306; }); Value e_102459 = ({ const Value t252309 = c2_102446; invoke(t252309, NM(3742), SITE(162187), nullptr, uint32_t(0)); }); Value i_102460 = ({ const Value t252310 = get(p_102447, NM(495), SITE(162188)); truthy(t252310) ? t252310 : Value(0.004); }); Value gr_102461 = ({ const Value t252311 = c2_102446; invoke(t252311, NM(3743), SITE(162189), nullptr, uint32_t(0)); });
(void)({ const Value t252312 = TX(14189); set(f22_102457, NM(119), t252312, SITE(162190)); t252312; });
(void)({ const Value t252313 = TX(14298); set(gr_102461, NM(119), t252313, SITE(162191)); t252313; });
(void)({ Value t252318 = get(gr_102461, NM(3744), SITE(162195)); ({ const double t252317 = (truthy(({ Value t252315; t252315 = ({ const Value t252316 = get(get(self, NM(3809), SITE(162192)), NM(246), SITE(162193)); if (t252316.none()) goto L252314; get(t252316, NM(3775), SITE(162194)); }); L252314: t252315; })) ? 260.0 : 420.0); set(t252318, NM(526), Value(t252317), SITE(162196)); t252317; }); });
(void)({ const double t252319 = 0.8; set(get(gr_102461, NM(1192), SITE(162197)), NM(526), Value(t252319), SITE(162198)); t252319; });
(void)({ Value t252321 = get(gr_102461, NM(671), SITE(162200)); ({ const Value t252320 = get(w_102456, NM(3836), SITE(162199)); set(t252321, NM(526), t252320, SITE(162201)); t252320; }); });
(void)({ Value t252324 = get(f3_102451, NM(1192), SITE(162204)); ({ const double t252323 = ({ const double t252322 = (-6.02); set(get(f22_102457, NM(1192), SITE(162202)), NM(526), Value(t252322), SITE(162203)); t252322; }); set(t252324, NM(526), Value(t252323), SITE(162205)); t252323; }); });
(void)({ Value t252328 = get(f3_102451, NM(3744), SITE(162209)); ({ const Value t252327 = ({ Value t252326 = get(f22_102457, NM(3744), SITE(162207)); ({ const Value t252325 = get(w_102456, NM(201), SITE(162206)); set(t252326, NM(526), t252325, SITE(162208)); t252325; }); }); set(t252328, NM(526), t252327, SITE(162210)); t252327; }); });
(void)({ const Value t252329 = f3_102451; ({ const Value t252330[] = {f22_102457}; invoke(t252329, NM(3734), SITE(162211), t252330, uint32_t(1)); }); });
(void)({ const Value t252331 = f22_102457; ({ const Value t252332[] = {gr_102461}; invoke(t252331, NM(3734), SITE(162212), t252332, uint32_t(1)); }); });
(void)({ const Value t252333 = gr_102461; ({ const Value t252334[] = {g_102452}; invoke(t252333, NM(3734), SITE(162213), t252334, uint32_t(1)); }); });
(void)({ Value t252336 = get(s2_102450, NM(3748), SITE(162215)); ({ const Value t252335 = get(w_102456, NM(1624), SITE(162214)); set(t252336, NM(526), t252335, SITE(162216)); t252335; }); });
(void)({ const Value t252337 = get(g_102452, NM(671), SITE(162217)); ({ const Value t252338[] = {Value(0.0), a2_102453}; invoke(t252337, NM(3749), SITE(162218), t252338, uint32_t(2)); }); });
(void)({ const Value t252339 = get(g_102452, NM(671), SITE(162219)); ({ const Value t252340[] = {({ const Value t252341[] = {get(w_102456, NM(944), SITE(162220))}; call(G.db2_4832, undefined, t252341, uint32_t(1)); }), add(a2_102453, i_102460)}; invoke(t252339, NM(3750), SITE(162221), t252340, uint32_t(2)); }); });
if (truthy(get(p_102447, NM(495), SITE(162222)))) {
{
Value end_102462 = add(a2_102453, Value(({ Value t252342 = get(buf2_102449, NM(3751), SITE(162223)); (num(t252342) / num(get(w_102456, NM(1624), SITE(162224)))); })));
(void)({ const Value t252343 = get(g_102452, NM(671), SITE(162225)); ({ const Value t252344[] = {Value(0.0), Value((num(end_102462) - num(i_102460))), Value((num(i_102460) / 3.0))}; invoke(t252343, NM(3726), SITE(162226), t252344, uint32_t(3)); }); });
(void)({ const double t252345 = (num(end_102462) - num(i_102460)); set(v_102445, NM(3840), Value(t252345), SITE(162227)); t252345; });
}
}
if (truthy(n3_102458)) {
(void)({ Value t252347 = get(n3_102458, NM(784), SITE(162229)); ({ const Value t252346 = get(w_102456, NM(784), SITE(162228)); set(t252347, NM(526), t252346, SITE(162230)); t252346; }); });
}
(void)({ Value t252350 = get(e_102459, NM(671), SITE(162232)); ({ const Value t252349 = ({ const Value t252348[] = {get(w_102456, NM(519), SITE(162231))}; call(G.db2_4832, undefined, t252348, uint32_t(1)); }); set(t252350, NM(526), t252349, SITE(162233)); t252349; }); });
if (truthy(n3_102458)) {
(void)({ const Value t252351 = g_102452; ({ const Value t252352[] = {n3_102458}; invoke(t252351, NM(3734), SITE(162234), t252352, uint32_t(1)); }); });
}
(void)({ const Value t252354 = ({ const Value t252353 = n3_102458; truthy(t252353) ? t252353 : g_102452; }); ({ const Value t252355[] = {get(self, NM(2228), SITE(162235))}; invoke(t252354, NM(3734), SITE(162236), t252355, uint32_t(1)); }); });
(void)({ const Value t252356 = g_102452; ({ const Value t252357[] = {e_102459}; invoke(t252356, NM(3734), SITE(162237), t252357, uint32_t(1)); }); });
(void)({ const Value t252358 = e_102459; ({ const Value t252359[] = {({ const Value t252360 = self; invoke(t252360, NM(1618), SITE(162238), nullptr, uint32_t(0)); })}; invoke(t252358, NM(3734), SITE(162239), t252359, uint32_t(1)); }); });
(void)({ const Value t252361 = made(SHAPE(2414), {f3_102451, f22_102457, n3_102458, e_102459}); set(v_102445, NM(3842), t252361, SITE(162240)); t252361; });
(void)({ const Value t252362 = add(add(get(self, NM(152), SITE(162241)), i_102460), Value(0.05)); set(v_102445, NM(1955), t252362, SITE(162242)); t252362; });
(void)(extra2_102455->v = listed({f22_102457, gr_102461, n3_102458, e_102459}));
}
} else {
{
(void)({ Value t252364 = get(s2_102450, NM(3748), SITE(162244)); ({ const Value t252363 = get(p_102447, NM(1624), SITE(162243)); set(t252364, NM(526), t252363, SITE(162245)); t252363; }); });
if (truthy(get(p_102447, NM(464), SITE(162246)))) {
{
(void)({ const Value t252365 = get(s2_102450, NM(3748), SITE(162247)); ({ const Value t252366[] = {Value((num(get(p_102447, NM(1624), SITE(162248))) * 1.12)), a2_102453}; invoke(t252365, NM(3749), SITE(162249), t252366, uint32_t(2)); }); });
(void)({ const Value t252367 = get(s2_102450, NM(3748), SITE(162250)); ({ const Value t252368[] = {Value((num(get(p_102447, NM(1624), SITE(162251))) * 0.84)), add(a2_102453, Value((num(get(buf2_102449, NM(3751), SITE(162252))) * 0.8)))}; invoke(t252367, NM(3750), SITE(162253), t252368, uint32_t(2)); }); });
}
}
(void)({ Value t252371 = get(f3_102451, NM(3744), SITE(162260)); ({ const double t252370 = (truthy(get(self, NM(957), SITE(162259))) ? (truthy(({ const Value t252369 = get(p_102447, NM(2400), SITE(162254)); truthy(t252369) ? t252369 : Value(equal(get(p_102447, NM(163), SITE(162255)), TX(1233))); })) ? 2700.0 : 420.0) : (truthy(get(p_102447, NM(247), SITE(162258))) ? f5133(get(p_102447, NM(247), SITE(162256)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_102447, NM(362), SITE(162257)))), 1.7)) + 900.0))); set(t252371, NM(526), Value(t252370), SITE(162261)); t252370; }); });
(void)({ const Value t252372 = get(g_102452, NM(671), SITE(162262)); ({ const Value t252373[] = {Value(0.0), a2_102453}; invoke(t252372, NM(3749), SITE(162263), t252373, uint32_t(2)); }); });
(void)({ const Value t252374 = get(g_102452, NM(671), SITE(162264)); ({ const Value t252375[] = {({ const Value t252376[] = {get(p_102447, NM(944), SITE(162265))}; call(G.db2_4832, undefined, t252376, uint32_t(1)); }), add(a2_102453, Value(0.004))}; invoke(t252374, NM(3750), SITE(162266), t252375, uint32_t(2)); }); });
(void)({ const Value t252377 = f3_102451; ({ const Value t252378[] = {g_102452}; invoke(t252377, NM(3734), SITE(162267), t252378, uint32_t(1)); }); });
Value end_102463 = g_102452;
if (truthy(({ const Value t252379 = get(c2_102446, NM(3752), SITE(162268)); !truthy(t252379) ? t252379 : Value((std::fabs(num(get(p_102447, NM(784), SITE(162269)))) > 0.04)); }))) {
{
(void)(end_102463 = ({ const Value t252380 = c2_102446; invoke(t252380, NM(3752), SITE(162270), nullptr, uint32_t(0)); }));
(void)({ Value t252382 = get(end_102463, NM(784), SITE(162272)); ({ const Value t252381 = get(p_102447, NM(784), SITE(162271)); set(t252382, NM(526), t252381, SITE(162273)); t252381; }); });
(void)({ const Value t252383 = g_102452; ({ const Value t252384[] = {end_102463}; invoke(t252383, NM(3734), SITE(162274), t252384, uint32_t(1)); }); });
(void)(extra2_102455->v = listed({end_102463}));
}
}
(void)({ const Value t252385 = end_102463; ({ const Value t252386[] = {get(self, NM(2228), SITE(162275))}; invoke(t252385, NM(3734), SITE(162276), t252386, uint32_t(1)); }); });
Value hall5_102464 = ({ const Value t252387 = regex(TX(14300), ""); ({ const Value t252388[] = {({ Value t252390; t252390 = ({ const Value t252391 = get(get(self, NM(3809), SITE(162277)), NM(246), SITE(162278)); if (t252391.none()) goto L252389; get(t252391, NM(3776), SITE(162279)); }); L252389: t252390; })}; invoke(t252387, NM(230), SITE(162280), t252388, uint32_t(1)); }); });
if (truthy(({ const Value t252393 = ({ const bool t252392 = less(get(p_102447, NM(247), SITE(162281)), Value(40.0), 1); t252392 ? Value(t252392) : hall5_102464; }); !truthy(t252393) ? t252393 : Value(!truthy(get(self, NM(957), SITE(162282)))); }))) {
{
Value e_102465 = ({ const Value t252394 = c2_102446; invoke(t252394, NM(3742), SITE(162283), nullptr, uint32_t(0)); });
(void)({ Value t252404 = get(e_102465, NM(671), SITE(162289)); ({ const Value t252403 = ({ const Value t252395[] = {({ Value t252402 = get(({ Value t252400 = G.ECHO_4823; element(t252400, ({ const Value t252399 = ({ Value t252397; t252397 = ({ const Value t252398 = get(get(self, NM(3809), SITE(162284)), NM(246), SITE(162285)); if (t252398.none()) goto L252396; get(t252398, NM(3776), SITE(162286)); }); L252396: t252397; }); truthy(t252399) ? t252399 : TX(239); })); }), NM(519), SITE(162287)); add(t252402, Value((7.0 * std::log10((({ double t252401 = (truthy(hall5_102464) ? 14.0 : 1.0); Jmax(t252401, num(get(p_102447, NM(247), SITE(162288)))); }) / 300.0))))); })}; call(G.db2_4832, undefined, t252395, uint32_t(1)); }); set(t252404, NM(526), t252403, SITE(162290)); t252403; }); });
(void)({ const Value t252405 = g_102452; ({ const Value t252406[] = {e_102465}; invoke(t252405, NM(3734), SITE(162291), t252406, uint32_t(1)); }); });
(void)({ const Value t252407 = e_102465; ({ const Value t252408[] = {({ const Value t252409 = self; invoke(t252409, NM(1618), SITE(162292), nullptr, uint32_t(0)); })}; invoke(t252407, NM(3734), SITE(162293), t252408, uint32_t(1)); }); });
(void)({ const Value t252410 = extra2_102455->v; ({ const Value t252411[] = {e_102465}; invoke(t252410, NM(2), SITE(162294), t252411, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t252412 = Value(function(w17910, "", 0, {s2_102450, f3_102451, g_102452, Value(reinterpret_cast<uint64_t>(extra2_102455), 0)}, 2)); set(s2_102450, NM(3754), t252412, SITE(162295)); t252412; });
(void)({ const Value t252413 = s2_102450; ({ const Value t252414[] = {a2_102453}; invoke(t252413, NM(972), SITE(162296), t252414, uint32_t(1)); }); });
co_return undefined;
}
Value w17909(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17909(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152484
Value w17984(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102772 = c.fn->held_()[0]; const Value H6_102773 = c.fn->held_()[1];  Value c3_102781 = c[0]; 
return Value(!({ double t253330 = (num(t_102772) - num(element(H6_102773, get(c3_102781, NM(50), SITE(163128))))); (t253330 < G.EVENING_4869); }));
}
// wander 154087
Value w18155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103536 = c[0]; Value dt_103537 = c[1]; Value t255692 = c[2]; if (t255692.undef()) t255692 = Value(object()); const Value t255693 = t255692; needObject(t255693); Value t255694 = get(t255693, NM(1763), SITE(165042)); if (t255694.undef()) t255694 = Value(200.0); Value finish2_103538 = t255694; Value t255695 = get(t255693, NM(832), SITE(165043)); if (t255695.undef()) t255695 = Value(true); Value live3_103539 = t255695; Value t255696 = get(t255693, NM(2386), SITE(165044)); if (t255696.undef()) t255696 = null; Value send2_103540 = t255696; 
Value c2_103541 = get(self, NM(1078), SITE(165045));
if (!truthy(({ Value t255698; t255698 = ({ const Value t255699 = c2_103541; if (t255699.none()) goto L255697; get(t255699, NM(1822), SITE(165046)); }); L255697: t255698; }))) {
return Value(array());
}
(void)({ const Value t255700 = c2_103541; ({ const Value t255701[] = {dt_103537, made(SHAPE(2452), {({ const Value t255702 = get(t_103536, NM(1820), SITE(165047)); truthy(t255702) ? t255702 : Value(0.0); }), ({ const Value t255703 = get(t_103536, NM(1819), SITE(165048)); truthy(t255703) ? t255703 : Value(0.0); }), ({ const Value t255704 = get(t_103536, NM(1438), SITE(165049)); truthy(t255704) ? t255704 : Value(0.0); }), get(get(self, NM(3618), SITE(165050)), NM(132), SITE(165051)), finish2_103538, live3_103539})}; invoke(t255700, NM(423), SITE(165052), t255701, uint32_t(2)); }); });
Value S37_103542 = ({ const Value t255706 = self; Value t255705 = get(t255706, NM(2115), SITE(165053)); if (!truthy(t255705)) { t255705 = Value(object()); set(t255706, NM(2115), t255705, SITE(165054)); } t255705; }); double v_103543 = (truthy(get(c2_103541, NM(963), SITE(165055))) ? 1.0 : 0.0);
if (truthy(({ const Value t255707 = send2_103540; !truthy(t255707) ? t255707 : Value(!equal(element(S37_103542, 125.0), Value(v_103543))); }))) {
{
(void)({ const double t255708 = v_103543; put(S37_103542, Value(125.0), Value(t255708)); t255708; });
(void)({ const Value t255709[] = {Value(125.0), Value(v_103543)}; call(send2_103540, undefined, t255709, uint32_t(2)); });
}
}
return ({ const Value t255710 = get(c2_103541, NM(1254), SITE(165056)); ({ const Value t255711[] = {Value(0.0)}; invoke(t255710, NM(343), SITE(165057), t255711, uint32_t(1)); }); });
}
// tone3 154335
Value f18200(Value q2_103733, Value a2_103734, Value L3_103709, Value lit7_103713, double hazy2_103717) { Globals& G = *now_; if (missing(a2_103734)) a2_103734 = Value(0.0); 
return ({ const Value t256316[] = {({ const Value t256317[] = {({ const Value t256318[] = {({ const Value t256319 = L3_103709; ({ const Value t256320[] = {q2_103733}; invoke(t256319, NM(296), SITE(165596), t256320, uint32_t(1)); }); }), q2_103733, Value((0.42 * num(lit7_103713)))}; call(G.mixc2_1876, undefined, t256318, uint32_t(3)); }), get(L3_103709, NM(302), SITE(165597)), ({ const Value t256321[] = {add(Value(hazy2_103717), a2_103734)}; call(G.clamp4_255, undefined, t256321, uint32_t(1)); })}; call(G.mixc2_1876, undefined, t256317, uint32_t(3)); })}; call(G.css2_1875, undefined, t256316, uint32_t(1)); });
}
Value w18200(const Call& c) { (void)c; const Value L3_103709 = c.fn->held_()[0]; const Value lit7_103713 = c.fn->held_()[1]; const double hazy2_103717 = num(c.fn->held_()[2]); return Value(f18200(c[0], c[1], L3_103709, lit7_103713, hazy2_103717)); }
// function 154517
Value w18226(const Call& c) { (void)c;     Value q2_103888 = c[0]; 
return get(q2_103888, NM(131), SITE(165806));
}
// function 154681
Value w18247(const Call& c) { (void)c;     Value v_104040 = c[0]; 
return Value((num(v_104040) * 40.0));
}
// seen2 154740
bool f18258(Value a2_104100, Value b_104101, Value box10_104078, Value right_104079, Value K_104076, Value s2_104080, Value k_104075) { 
return (({ Value t256958 = f18255(b_104101, box10_104078, K_104076, s2_104080, k_104075); less(t256958, get(box10_104078, NM(7), SITE(166128)), 1); }) && less(f18255(a2_104100, box10_104078, K_104076, s2_104080, k_104075), right_104079, 0));
}
// clear 155160
Value w18296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257373 = ({ const bool t257372 = ({ const bool t257371 = ({ const bool t257370 = false; set(self, NM(2901), Value(t257370), SITE(166538)); t257370; }); set(self, NM(1479), Value(t257371), SITE(166539)); t257371; }); set(self, NM(1799), Value(t257372), SITE(166540)); t257372; }); set(self, NM(131), Value(t257373), SITE(166541)); t257373; });
(void)({ const double t257374 = 0.0; set(self, NM(126), Value(t257374), SITE(166542)); t257374; });
(void)({ const double t257375 = 0.0; set(self, NM(265), Value(t257375), SITE(166543)); t257375; });
(void)({ const Value t257376 = null; set(self, NM(1236), t257376, SITE(166544)); t257376; });
(void)({ const double t257377 = 0.0; set(self, NM(2505), Value(t257377), SITE(166545)); t257377; });
(void)({ const double t257378 = 0.05; set(self, NM(163), Value(t257378), SITE(166546)); t257378; });
(void)({ const double t257379 = 0.5; set(self, NM(3886), Value(t257379), SITE(166547)); t257379; });
(void)({ const double t257380 = 0.0; set(self, NM(894), Value(t257380), SITE(166548)); t257380; });
(void)({ const double t257381 = 0.0; set(self, NM(152), Value(t257381), SITE(166549)); t257381; });
(void)({ const Value t257382 = null; set(self, NM(3887), t257382, SITE(166550)); t257382; });
(void)({ const bool t257384 = ({ const bool t257383 = false; set(self, NM(3888), Value(t257383), SITE(166551)); t257383; }); set(self, NM(1413), Value(t257384), SITE(166552)); t257384; });
(void)({ const double t257385 = 0.0; set(self, NM(1675), Value(t257385), SITE(166553)); t257385; });
return undefined;
}
// lay3 156388
Value w18407(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_104706 = c.fn->held_()[0]; const Value x_104680 = c.fn->held_()[1]; const double e_104707 = num(c.fn->held_()[2]); const Value inside13_104709 = c.fn->held_()[3]; Box* wedge2_104715 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_104705 = c.fn->held_()[5]; Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_104808 = c[0]; Value L3_104809 = c[1]; Value t259576 = c[2]; if (t259576.undef()) t259576 = l_104706; Value l12_104810 = t259576; 

if (less(l12_104810, l_104706, 1)) {
while ((less(lengthOf(L3_104809, SITE(169243)), Value(2.0), 1) && ({ Value t259579 = ({ const Value t259577 = L3_104809; ({ const Value t259578[] = {Value(function(w18409, "", 2, {x_104680}, 2)), Value((-9.0))}; invoke(t259577, NM(469), SITE(169244), t259578, uint32_t(2)); }); }); less(t259579, Value((e_104707 - num(l12_104810))), 1); }))) {
{
Value k_104821 = ({ const Value t259580 = L3_104809; ({ const Value t259581[] = {Value(function(w18410, "", 2, {}, 2))}; invoke(t259580, NM(470), SITE(169245), t259581, uint32_t(1)); }); });
(void)({ const Value t259582 = L3_104809; ({ const Value t259583[] = {(less(k_104821, Value(0.0), 1) ? k_104821 : Value(1.0)), Value(1.0)}; invoke(t259582, NM(343), SITE(169246), t259583, uint32_t(2)); }); });
}
}
}
Value W9_104812 = ({ const Value t259584 = L3_104809; ({ const Value t259585[] = {Value(function(w18411, "", 1, {x_104680}, 2))}; invoke(t259584, NM(16), SITE(169247), t259585, uint32_t(1)); }); }); double free4_104813 = ({ double t259588 = (e_104707 - num(l12_104810)); (t259588 - num(({ const Value t259586 = W9_104812; ({ const Value t259587[] = {Value(function(w18412, "", 2, {}, 2)), Value(0.0)}; invoke(t259586, NM(469), SITE(169248), t259587, uint32_t(2)); }); }))); }); double n3_104814 = (num(lengthOf(L3_104809, SITE(169249))) - 1.0); Value on13_104815 = Value(function(w18413, "on13", 1, {inside13_104709, y2_104808, self}, 2));
Box* X02_104816 = box(l12_104810); Box* done2_104817 = box(l12_104810);
(void)({ const Value t259589 = L3_104809; ({ const Value t259590[] = {Value(function(w18414, "", 2, {Value(reinterpret_cast<uint64_t>(X02_104816), 0), Value(n3_104814), on13_104815, W9_104812, Value(reinterpret_cast<uint64_t>(done2_104817), 0), Value(reinterpret_cast<uint64_t>(wedge2_104715), 0), inside13_104709, y2_104808, soft9_104705, x_104680, Value(e_104707), Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0), Value(free4_104813), self}, 2))}; invoke(t259589, NM(21), SITE(169250), t259590, uint32_t(1)); }); });
return undefined;
}
// function 156515
Value w18427(const Call& c) { Globals& G = *now_; (void)c;   const Value x_104680 = c.fn->held_()[0]; Box* X_104865 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double y_104702 = num(c.fn->held_()[2]); const Value soft9_104705 = c.fn->held_()[3]; const double tight2_104862 = num(c.fn->held_()[4]);  Value q2_104869 = c[0]; 
(void)({ const Value t259692[] = {x_104680, q2_104869, X_104865->v, Value((y_104702 + 18.0)), Value(17.5), soft9_104705}; call(G.figure_96, undefined, t259692, uint32_t(6)); });
(void)(X_104865->v = ({ Value t259693 = X_104865->v; add(t259693, Value(f18424(q2_104869, tight2_104862))); }));
return undefined;
}
// need3 156532
Value f18431(Box* L3_104883, Value x_104680) { 
return ({ const Value t259710 = L3_104883->v; ({ const Value t259711[] = {Value(function(w18432, "", 2, {x_104680}, 2)), Value((-7.0))}; invoke(t259710, NM(469), SITE(169328), t259711, uint32_t(2)); }); });
}
// key 157182
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105162 = c[0]; 
if (equal(k_105162, TX(14138))) {
(void)({ const Value t260272 = self; invoke(t260272, NM(873), SITE(169792), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(1982), SITE(169793)), Value(0.0)) && equal(get(self, NM(1060), SITE(169794)), TX(14543))) && (equal(k_105162, TX(14544)) || equal(k_105162, TX(14545))))) {
(void)({ const Value t260273 = self; ({ const Value t260274[] = {Value((equal(k_105162, TX(14544)) ? (-1.0) : 1.0))}; invoke(t260273, NM(2451), SITE(169795), t260274, uint32_t(1)); }); });
} else {
if ((equal(k_105162, TX(14546)) || equal(k_105162, TX(14547)))) {
(void)({ const Value t260275 = self; ({ const Value t260276[] = {Value(1.0)}; invoke(t260275, NM(390), SITE(169796), t260276, uint32_t(1)); }); });
} else {
if ((equal(k_105162, TX(14548)) || equal(k_105162, TX(14549)))) {
(void)({ const Value t260277 = self; ({ const Value t260278[] = {Value((-1.0))}; invoke(t260277, NM(390), SITE(169797), t260278, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// send 157936
Value w18576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105466 = c[0]; Value w_105467 = c[1]; 
(void)({ const Value t261152 = s2_105466; set(self, NM(78), t261152, SITE(170579)); t261152; });
(void)({ const Value t261153 = w_105467; set(self, NM(4), t261153, SITE(170580)); t261153; });
const Value t261154 = listOf(get(self, NM(2160), SITE(170581))); Value a2_105468 = element(t261154, 0.0); Value b_105469 = element(t261154, 1.0); bool quiet4_105470 = (less(s2_105466, Value(0.03), 0) && less(w_105467, Value(0.03), 0)); Value n3_105471 = ({ const Value t261155 = global(NM(1071), SITE(170582)); invoke(t261155, NM(979), SITE(170583), nullptr, uint32_t(0)); });
if (((quiet4_105470 && !truthy(a2_105468)) && !truthy(b_105469))) {
return undefined;
}
bool moved2_105472 = ((std::fabs((num(s2_105466) - num(a2_105468))) > 0.04) || (std::fabs((num(w_105467) - num(b_105469))) > 0.04));
if ((quiet4_105470 ? false : ((num(n3_105471) - num(get(self, NM(163), SITE(170584)))) < (moved2_105472 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t261156 = n3_105471; set(self, NM(163), t261156, SITE(170585)); t261156; });
(void)({ const Value t261157 = (quiet4_105470 ? listed({Value(0.0), Value(0.0)}) : listed({s2_105466, w_105467})); set(self, NM(2160), t261157, SITE(170586)); t261157; });
if (truthy(get(self, NM(3625), SITE(170587)))) {
{
{ try {
(void)({ const Value t261159 = get(self, NM(3625), SITE(170588)); ({ const Value t261160[] = {listed({(quiet4_105470 ? Value(0.0) : s2_105466), (quiet4_105470 ? Value(0.0) : w_105467)})}; invoke(t261159, NM(2653), SITE(170589), t261160, uint32_t(1)); }); });
}
 catch (Thrown& t261158) { (void)t261158; 
} }
return undefined;
}
}
Value m3_105473 = ({ Value t261162; t261162 = ({ const Value t261164 = ({ const Value t261163 = get(self, NM(782), SITE(170590)); invoke(t261163, NM(380), SITE(170591), nullptr, uint32_t(0)); }); if (t261164.none()) goto L261161; get(t261164, NM(3968), SITE(170592)); }); L261161: t261162; });
{ try {
if (quiet4_105470) {
(void)({ Value t261167; t261167 = ({ const Value t261170 = ({ const Value t261168 = m3_105473; if (t261168.none()) goto L261166; const Value t261169 = get(t261168, NM(2490), SITE(170593)); if (t261169.none()) goto L261166; call(t261169, t261168, nullptr, uint32_t(0)); }); if (t261170.none()) goto L261166; const Value t261171 = get(t261170, NM(2664), SITE(170594)); if (t261171.none()) goto L261166; ({ const Value t261172[] = {Value(function(w18577, "", 0, {}, 2))}; call(t261171, t261170, t261172, uint32_t(1)); }); }); L261166: t261167; });
} else {
(void)({ Value t261174; t261174 = ({ const Value t261178 = ({ const Value t261175 = m3_105473; if (t261175.none()) goto L261173; const Value t261176 = get(t261175, NM(3969), SITE(170595)); if (t261176.none()) goto L261173; ({ const Value t261177[] = {TX(14624), made(SHAPE(2520), {Value(190.0), s2_105466, w_105467})}; call(t261176, t261175, t261177, uint32_t(2)); }); }); if (t261178.none()) goto L261173; const Value t261179 = get(t261178, NM(2664), SITE(170596)); if (t261179.none()) goto L261173; ({ const Value t261180[] = {Value(function(w18578, "", 0, {}, 2))}; call(t261179, t261178, t261180, uint32_t(1)); }); }); L261173: t261174; });
}
}
 catch (Thrown& t261165) { (void)t261165; 
} }
return undefined;
}
// tease 158631
Value w18607(const Call& c) { (void)c;      
return TX(14687);
}
// clamp31 159684
Value w18872(const Call& c) { (void)c;     Value x_105760 = c[0]; Value t261397 = c[1]; if (t261397.undef()) t261397 = Value(0.0); Value a2_105761 = t261397; Value t261398 = c[2]; if (t261398.undef()) t261398 = Value(1.0); Value b_105762 = t261398; 
return (less(x_105760, a2_105761, 0) ? a2_105761 : (less(x_105760, b_105762, 1) ? b_105762 : x_105760));
}
// a 159807
Value w18900(const Call& c) { Globals& G = *now_; (void)c;     Value i_105821 = c[0]; 
return ({ Value t261465 = (truthy(({ const Value t261461 = regex(TX(15611), ""); ({ const Value t261462[] = {({ const Value t261463[] = {i_105821}; call(G.carName_5045, undefined, t261463, uint32_t(1)); })}; invoke(t261461, NM(230), SITE(171008), t261462, uint32_t(1)); }); })) ? TX(15606) : TX(15607)); add(t261465, ({ const Value t261464[] = {i_105821}; call(G.carName_5045, undefined, t261464, uint32_t(1)); })); });
}
// kindsFor 159815
Value w18902(const Call& c) { Globals& G = *now_; (void)c;     Value i_105824 = c[0]; 
return ({ const Value t261467 = ({ Value t261466 = made(SHAPE(2535), {listed({TX(3098)}), listed({TX(3098), TX(3110)}), listed({TX(2464), TX(3113)})}); element(t261466, get(element(G.CARS4_5039, i_105824), NM(57), SITE(171010))); }); truthy(t261467) ? t261467 : listed({TX(3098), TX(3110), TX(2464), TX(3113)}); });
}
// function 160640
Value w19104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106121 = c.fn->held_()[0];  Value c2_106122 = c[0]; 
return ({ const Value t262023 = ({ const Value t262022 = ({ const Value t262020[] = {s2_106121, c2_106122}; call(G.fit2_5207, undefined, t262020, uint32_t(2)); }); !truthy(t262022) ? t262022 : Value(equal(get(({ Value t262021 = G.CARS4_5039; element(t262021, get(c2_106122, NM(140), SITE(171420))); }), NM(57), SITE(171421)), TX(2609))); }); !truthy(t262023) ? t262023 : Value(less(get(get(c2_106122, NM(1755), SITE(171422)), NM(12), SITE(171423)), Value(20.0), 1)); });
}
// next 161527
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106421 = c[0]; 
Value e_106422 = get(s2_106421, NM(2111), SITE(172342));
(void)({ const Value t263238[] = {Value(equal(({ Value t263240; t263240 = ({ const Value t263241 = e_106422; if (t263241.none()) goto L263239; get(t263241, NM(1820), SITE(172343)); }); L263239: t263240; }), TX(3415))), TX(15744)}; call(G.need2_5215, undefined, t263238, uint32_t(2)); });
(void)f5455(s2_106421);
return undefined;
}
// weekText 161575
Value w19243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106454 = c[0]; 
return ({ const Value t263294 = ({ const Value t263293[] = {s2_106454}; call(G.weekSum_5227, undefined, t263293, uint32_t(1)); }); ({ const Value t263295[] = {Value(function(w19244, "", 1, {s2_106454}, 2))}; invoke(t263294, NM(16), SITE(172395), t263295, uint32_t(1)); }); });
}
// function 162630
Value w19302(const Call& c) { (void)c;     Value __106576 = c[0]; Value k_106577 = c[1]; 
return add(TX(15972), k_106577);
}
// function 162826
Value w19391(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value t_106761 = c[0]; Value n3_106762 = c[1]; 
return ({ const Value t264568[] = {glue({({ const Value t264569[] = {get(c2_106734, NM(140), SITE(173664)), get(t_106761, NM(57), SITE(173665))}; call(G.tyreName_5059, undefined, t264569, uint32_t(2)); }), TX(16290)}), listed({TX(2825), get(c2_106734, NM(50), SITE(173666)), n3_106762}), made(SHAPE(753), {glue({Value(Jround(num(get(t_106761, NM(12), SITE(173667))))), TX(16291)})})}; call(G.ch_5285, undefined, t264568, uint32_t(3)); });
}
// function 162826
Value w19392(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value t_106763 = c[0]; 
return ({ const Value t264570[] = {({ const Value t264571[] = {get(c2_106734, NM(140), SITE(173668)), t_106763}; call(G.tyreName_5059, undefined, t264571, uint32_t(2)); }), listed({TX(3176), get(c2_106734, NM(50), SITE(173669)), t_106763}), made(SHAPE(2611), {({ const Value t264572[] = {get(c2_106734, NM(140), SITE(173670)), t_106763, get(get(c2_106734, NM(574), SITE(173671)), NM(325), SITE(173672))}; call(G.tyrePrice_5221, undefined, t264572, uint32_t(3)); }), glue({get(element(G.TYRES2_5058, t_106763), NM(506), SITE(173673)), TX(16292), get(element(G.TYRES2_5058, t_106763), NM(909), SITE(173674)), TX(16293)})})}; call(G.ch_5285, undefined, t264570, uint32_t(3)); });
}
// function 162980
Value w19477(const Call& c) { (void)c;   const Value S37_106908 = c.fn->held_()[0];  Value k_106912 = c[0]; 
return listed({k_106912, element(get(S37_106908, NM(2395), SITE(174154)), k_106912)});
}
// first 163205
Value w19507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_106997 = c[0]; 
Value d_106998 = ({ const Value t265340 = self; ({ const Value t265341[] = {run9_106997}; invoke(t265340, NM(894), SITE(174567), t265341, uint32_t(1)); }); });
return ((std::fabs(num(d_106998)) < 0.05) ? TX(2) : (less(d_106998, Value(0.0), 1) ? glue({TX(16442), ({ const Value t265342 = d_106998; ({ const Value t265343[] = {Value(2.0)}; invoke(t265342, NM(194), SITE(174568), t265343, uint32_t(1)); }); }), TX(16443)}) : glue({TX(16444), ({ const Value t265344 = Value((-num(d_106998))); ({ const Value t265345[] = {Value(2.0)}; invoke(t265344, NM(194), SITE(174569), t265345, uint32_t(1)); }); }), TX(16443)})));
}
// cat 163944
Value w19582(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7357;
}
// function 164108
Value w19599(const Call& c) { (void)c;   const Value tape2_107203 = c.fn->held_()[0];  Value p2_107233 = c[0]; 
return ({ const Value t265949 = p2_107233; ({ const Value t265950[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_107203, Value(0.0)}; invoke(t265949, NM(157), SITE(175257), t265950, uint32_t(6)); }); });
}
// constructor 164225
Value w19608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t266069[] = {null}; superCall(self, c.fn, t266069, uint32_t(1), fresh); });
(void)({ const double t266070 = 1.0; set(get(self, NM(1692), SITE(175342)), NM(2536), Value(t266070), SITE(175343)); t266070; });
return self;
}
// function 164399
Value w19634(const Call& c) { (void)c;   const Value c2_107330 = c.fn->held_()[0];  Value p_107331 = c[0]; 
(void)({ const Value t266193 = p_107331; ({ const Value t266194[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1828), Value(1.0), Value(0.02)}; invoke(t266193, NM(157), SITE(175520), t266194, uint32_t(7)); }); });
(void)({ const Value t266195 = p_107331; ({ const Value t266196[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1828), Value(0.02)}; invoke(t266195, NM(284), SITE(175521), t266196, uint32_t(3)); }); });
double u_107332 = Jmod(num(get(c2_107330, NM(152), SITE(175522))), 6.0);
if ((u_107332 < 0.5)) {
(void)({ const Value t266197 = p_107331; ({ const Value t266198[] = {Value(0.2), Value((0.15 - ((u_107332 * u_107332) * 0.6))), Value(0.006), Value(0.01), TX(3808), Value(0.0)}; invoke(t266197, NM(246), SITE(175523), t266198, uint32_t(6)); }); });
}
return undefined;
}
// until 164499
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107377 = c[0]; 
if (less(t_107377, get(self, NM(152), SITE(175572)), 1)) {
(void)({ const Value t266269 = self; ({ const Value t266270[] = {TX(70), Value((num(t_107377) - num(get(self, NM(152), SITE(175573)))))}; invoke(t266269, NM(962), SITE(175574), t266270, uint32_t(2)); }); });
}
return self;
}
// key 164539
Value w19677(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5420;
}
// function 165275
Value w19748(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107560 = c[0]; 
Value d_107561 = ({ const Value t266754[] = {({ const Value t266755 = get(get(c2_107560, NM(78), SITE(175837)), NM(132), SITE(175838)); !t266755.none() ? t266755 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t266754, uint32_t(1)); });
if (truthy(({ const bool t266756 = less(d_107561, Value(0.5), 0); t266756 ? Value(t266756) : get(get(c2_107560, NM(78), SITE(175839)), NM(519), SITE(175840)); }))) {
return undefined;
}
Value x_107562 = get(c2_107560, NM(7), SITE(175841)); Value w_107563 = get(get(get(c2_107560, NM(677), SITE(175842)), NM(54), SITE(175843)), NM(4038), SITE(175844)); Value a2_107564 = ({ const Value t266757 = c2_107560; ({ const Value t266758[] = {add(get(w_107563, NM(7), SITE(175845)), Value(0.1))}; invoke(t266757, NM(113), SITE(175846), t266758, uint32_t(1)); }); }); Value b_107565 = ({ const Value t266759 = c2_107560; ({ const Value t266760[] = {({ Value t266761 = get(w_107563, NM(7), SITE(175847)); add(t266761, get(w_107563, NM(4), SITE(175848))); })}; invoke(t266759, NM(113), SITE(175849), t266760, uint32_t(1)); }); }); double Y_107566 = ({ Value t266764 = get(get(c2_107560, NM(560), SITE(175850)), NM(118), SITE(175851)); (num(t266764) - ({ Value t266763 = ({ Value t266762 = get(w_107563, NM(8), SITE(175852)); add(t266762, get(w_107563, NM(202), SITE(175853))); }); (num(t266763) * num(get(get(c2_107560, NM(560), SITE(175854)), NM(163), SITE(175855)))); })); }); Value k_107567 = get(get(c2_107560, NM(560), SITE(175856)), NM(163), SITE(175857));
(void)({ const Value t266765 = glue({TX(16609), Value((0.12 * num(d_107561))), TX(22)}); set(x_107562, NM(27), t266765, SITE(175858)); t266765; });
(void)({ const Value t266766 = x_107562; invoke(t266766, NM(179), SITE(175859), nullptr, uint32_t(0)); });
(void)({ const Value t266767 = x_107562; ({ const Value t266768[] = {a2_107564, Value(Y_107566)}; invoke(t266767, NM(186), SITE(175860), t266768, uint32_t(2)); }); });
(void)({ const Value t266769 = x_107562; ({ const Value t266770[] = {b_107565, Value(Y_107566)}; invoke(t266769, NM(185), SITE(175861), t266770, uint32_t(2)); }); });
(void)({ const Value t266771 = x_107562; ({ const Value t266772[] = {add(b_107565, Value((1.7 * num(k_107567)))), get(get(c2_107560, NM(560), SITE(175862)), NM(8), SITE(175863))}; invoke(t266771, NM(185), SITE(175864), t266772, uint32_t(2)); }); });
(void)({ const Value t266773 = x_107562; ({ const Value t266774[] = {add(a2_107564, Value((1.2 * num(k_107567)))), get(get(c2_107560, NM(560), SITE(175865)), NM(8), SITE(175866))}; invoke(t266773, NM(185), SITE(175867), t266774, uint32_t(2)); }); });
(void)({ const Value t266775 = x_107562; invoke(t266775, NM(184), SITE(175868), nullptr, uint32_t(0)); });
(void)({ const Value t266776 = x_107562; invoke(t266776, NM(181), SITE(175869), nullptr, uint32_t(0)); });
{ double n3_107568 = 0.0;
for (; (n3_107568 < 18.0); (n3_107568 = (n3_107568 + 1.0))) {
{
const Value t266779 = listOf(({ Value t266778 = get(c2_107560, NM(152), SITE(175870)); f62(t266778, Value(0.02), Value(n3_107568), Value(11.0)); })); Value u_107569 = element(t266779, 0.0); Value r_107570 = element(t266779, 1.0);
(void)({ const Value t266780 = glue({TX(16471), Value((0.6 * std::sin((num(u_107569) * M_PI)))), TX(22)}); set(x_107562, NM(27), t266780, SITE(175871)); t266780; });
(void)({ const Value t266781 = x_107562; ({ const Value t266782[] = {({ Value t266786 = ({ const Value t266783[] = {a2_107564, add(b_107565, Value((1.3 * num(k_107567)))), ({ const Value t266784[] = {Value(1.0)}; call(r_107570, undefined, t266784, uint32_t(1)); })}; call(G.mix22_5371, undefined, t266783, uint32_t(3)); }); add(t266786, Value(((std::sin(({ double t266785 = (num(get(c2_107560, NM(152), SITE(175872))) * 0.3); (t266785 + n3_107568); })) * 0.06) * num(k_107567)))); }), ({ const Value t266787[] = {Value(Y_107566), get(get(c2_107560, NM(560), SITE(175873)), NM(8), SITE(175874)), u_107569}; call(G.mix22_5371, undefined, t266787, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t266781, NM(46), SITE(175875), t266782, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 165353
Value w19772(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107616 = c.fn->held_()[0];  Value p2_107618 = c[0]; 
return ({ const Value t266894[] = {p2_107618, get(c2_107616, NM(152), SITE(175970)), made(SHAPE(907), {get(get(c2_107616, NM(78), SITE(175971)), NM(2261), SITE(175972)), get(get(c2_107616, NM(78), SITE(175973)), NM(2261), SITE(175974))})}; call(G.cat2_5401, undefined, t266894, uint32_t(3)); });
}
// hauled 165536
Value w19800(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107722 = c[0]; Value b_107723 = c[1]; 
return ({ const Value t267090 = ({ const Value t267089[] = {a2_107722, b_107723}; call(G.tugs_5350, undefined, t267089, uint32_t(2)); }); ({ const Value t267091[] = {Value(function(w19801, "", 1, {}, 2))}; invoke(t267090, NM(16), SITE(176145), t267091, uint32_t(1)); }); });
}
// function 166854
Value w19978(const Call& c) { (void)c;   const Value d_108041 = c.fn->held_()[0];  Value q2_108047 = c[0]; 
return Value((num(q2_108047) * (0.2 + (0.8 * num(d_108041)))));
}
// at 167236
Value w20060(const Call& c) { (void)c;   const Value h4_108251 = c.fn->held_()[0]; const Value g_108250 = c.fn->held_()[1];  Value t_108253 = c[0]; 
return made(SHAPE(2668), {({ const Value t268679 = h4_108251; ({ const Value t268680[] = {t_108253}; invoke(t268679, NM(54), SITE(177318), t268680, uint32_t(1)); }); }), listed({({ const Value t268681 = g_108250; ({ const Value t268682[] = {t_108253}; invoke(t268681, NM(54), SITE(177319), t268682, uint32_t(1)); }); })})});
}
// function 167986
Value w20190(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_108586 = c.fn->held_()[0];  Value p2_108587 = c[0]; 
(void)({ const Value t269556 = p2_108587; ({ const Value t269557[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16923), G.INK14_5511, Value(0.12)}; invoke(t269556, NM(157), SITE(177828), t269557, uint32_t(7)); }); });
(void)({ const Value t269558 = p2_108587; ({ const Value t269559[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16924), Value(0.0), Value(0.06)}; invoke(t269558, NM(157), SITE(177829), t269559, uint32_t(7)); }); });
{ double a2_108588 = (-0.24);
for (; (a2_108588 < 0.3); (void)(a2_108588 = (a2_108588 + 0.12))) {
{
(void)({ const Value t269561 = p2_108587; ({ const Value t269562[] = {listed({listed({Value(a2_108588), Value((-0.25))}), listed({Value(a2_108588), Value(0.29)})}), TX(16925), Value(0.016)}; invoke(t269561, NM(203), SITE(177830), t269562, uint32_t(3)); }); });
(void)({ const Value t269563 = p2_108587; ({ const Value t269564[] = {listed({listed({Value((-0.29)), Value(a2_108588)}), listed({Value(0.29), Value(a2_108588)})}), TX(16926), Value(0.009)}; invoke(t269563, NM(203), SITE(177831), t269564, uint32_t(3)); }); });
}
} }
(void)({ const Value t269565 = p2_108587; ({ const Value t269566[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(287), G.INK14_5511, Value(0.03)}; invoke(t269565, NM(157), SITE(177832), t269566, uint32_t(7)); }); });
(void)({ const Value t269567 = p2_108587; ({ const Value t269568[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4521), G.INK14_5511, Value(0.01)}; invoke(t269567, NM(157), SITE(177833), t269568, uint32_t(7)); }); });
if (truthy(bottle2_108586)) {
(void)({ const Value t269569 = p2_108587; ({ const Value t269570[] = {Value((-0.02)), Value(0.02), Value(function(w20191, "", 1, {}, 2)), Value(0.4)}; invoke(t269569, NM(457), SITE(177834), t269570, uint32_t(4)); }); });
} else {
(void)({ const Value t269571 = p2_108587; ({ const Value t269572[] = {Value(0.02), Value(0.02), Value(function(w20192, "", 1, {}, 2)), Value(0.5)}; invoke(t269571, NM(457), SITE(177835), t269572, uint32_t(4)); }); });
}
return undefined;
}
// at 169318
Value w20251(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_108753 = num(c.fn->held_()[0]); const Value a2_108752 = c.fn->held_()[1];  Value t_108758 = c[0]; 
Value pose3_108759 = (less(t_108758, Value(4.0), 0) ? ({ const Value t269796[] = {Value((num(t_108758) / 4.0))}; call(G.clamp43_5593, undefined, t269796, uint32_t(1)); }) : Value((less(t_108758, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t269797[] = {Value(((num(t_108758) - 7.0) / 5.0))}; call(G.clamp43_5593, undefined, t269797, uint32_t(1)); })))))); Value x_108760 = ({ const Value t269798[] = {Value(hole5_108753), a2_108752, pose3_108759}; call(G.mix28_5594, undefined, t269798, uint32_t(3)); }); bool run9_108761 = ((less(t_108758, Value(4.0), 0) && (Jmod(num(t_108758), 1.4) < 1.0)) || less(t_108758, Value(7.0), 1));
return made(SHAPE(2698), {made(SHAPE(2699), {({ const Value t269799[] = {t_108758, Value(3.4), Value(10.0)}; call(G.on9_5598, undefined, t269799, uint32_t(3)); }), ({ const Value t269800[] = {t_108758, Value(6.4), Value(7.6)}; call(G.on9_5598, undefined, t269800, uint32_t(3)); })}), listed({Value(function(w20252, "", 1, {t_108758, a2_108752, x_108760, Value(run9_108761)}, 2))})});
}
// takes 170091
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value I2_109163 = c[0]; Value k_109164 = c[1]; 
return (truthy(element(G.NAMES13_5630, k_109164)) ? ({ const Value t270872 = element(G.NAMES13_5630, k_109164); ({ const Value t270873[] = {Value(function(w20407, "", 1, {I2_109163}, 2))}; invoke(t270872, NM(53), SITE(178877), t270873, uint32_t(1)); }); }) : ({ const Value t270876 = ({ const Value t270874 = global(NM(51), SITE(178878)); ({ const Value t270875[] = {I2_109163}; invoke(t270874, NM(468), SITE(178879), t270875, uint32_t(1)); }); }); ({ const Value t270877[] = {Value(function(w20408, "", 1, {k_109164}, 2))}; invoke(t270876, NM(53), SITE(178880), t270877, uint32_t(1)); }); }));
}
// wideOf2 170398
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value x_109290 = c[0]; Value text2_109291 = c[1]; 
(void)({ const Value t271311 = ({ const Value t271310[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t271310, uint32_t(2)); }); set(x_109290, NM(26), t271311, SITE(179294)); t271311; });
Value all6_109292 = get(({ const Value t271312 = x_109290; ({ const Value t271313[] = {text2_109291}; invoke(t271312, NM(28), SITE(179295), t271313, uint32_t(1)); }); }), NM(29), SITE(179296));
if (less(all6_109292, Value(118.0), 0)) {
return Value(128.0);
}
Value w_109293 = ({ const Value t271314 = text2_109291; ({ const Value t271315[] = {TX(231)}; invoke(t271314, NM(20), SITE(179297), t271315, uint32_t(1)); }); });
double best2_109294 = 1000000000.0;
{ double i_109295 = 1.0;
for (; ({ double t271317 = i_109295; less(Value(t271317), lengthOf(w_109293, SITE(179298)), 0); }); (i_109295 = (i_109295 + 1.0))) {
(void)(best2_109294 = ({ double t271331 = best2_109294; Jmin(t271331, ({ Value t271330 = get(({ const Value t271318 = x_109290; ({ const Value t271319[] = {({ const Value t271322 = ({ const Value t271320 = w_109293; ({ const Value t271321[] = {Value(0.0), Value(i_109295)}; invoke(t271320, NM(231), SITE(179299), t271321, uint32_t(2)); }); }); ({ const Value t271323[] = {TX(231)}; invoke(t271322, NM(17), SITE(179300), t271323, uint32_t(1)); }); })}; invoke(t271318, NM(28), SITE(179301), t271319, uint32_t(1)); }); }), NM(29), SITE(179302)); Jmax(num(t271330), num(get(({ const Value t271324 = x_109290; ({ const Value t271325[] = {({ const Value t271328 = ({ const Value t271326 = w_109293; ({ const Value t271327[] = {Value(i_109295)}; invoke(t271326, NM(231), SITE(179303), t271327, uint32_t(1)); }); }); ({ const Value t271329[] = {TX(231)}; invoke(t271328, NM(17), SITE(179304), t271329, uint32_t(1)); }); })}; invoke(t271324, NM(28), SITE(179305), t271325, uint32_t(1)); }); }), NM(29), SITE(179306)))); })); }));
} }
return Value((best2_109294 + 1.0));
}
// X 170742
Value w20505(const Call& c) { (void)c;   const double cx_109426 = num(c.fn->held_()[0]); const double k_109422 = num(c.fn->held_()[1]);  Value m3_109428 = c[0]; 
return Value((cx_109426 + (num(m3_109428) * k_109422)));
}
// function 171141
Value w20590(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_109684 = c.fn->held_()[0]; const Value next3_109682 = c.fn->held_()[1]; const Value id_109683 = c.fn->held_()[2]; const Value act5_109685 = c.fn->held_()[3]; const Value o_109686 = c.fn->held_()[4];   
(void)({ const Value t272783 = self; ({ const Value t272784[] = {room8_109684}; invoke(t272783, NM(971), SITE(180773), t272784, uint32_t(1)); }); });
(void)({ Value t272787 = get(self, NM(387), SITE(180780)); ({ const Value t272786 = (truthy(({ const Value t272785 = get(get(self, NM(387), SITE(180776)), NM(213), SITE(180777)); !truthy(t272785) ? t272785 : Value(equal(get(get(self, NM(387), SITE(180778)), NM(445), SITE(180779)), room8_109684)); })) ? get(get(self, NM(387), SITE(180774)), NM(213), SITE(180775)) : null); set(t272787, NM(213), t272786, SITE(180781)); t272786; }); });
if (!truthy(({ const Value t272788 = self; ({ const Value t272789[] = {next3_109682, id_109683, Value(true)}; invoke(t272788, NM(476), SITE(180782), t272789, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t272790 = get(self, NM(387), SITE(180783)); invoke(t272790, NM(333), SITE(180784), nullptr, uint32_t(0)); });
Value c2_109687 = ({ const Value t272791 = get(next3_109682, NM(1427), SITE(180785)); ({ const Value t272792[] = {Value(function(w20591, "", 1, {id_109683}, 2))}; invoke(t272791, NM(380), SITE(180786), t272792, uint32_t(1)); }); }); bool stays2_109688 = (!!truthy(c2_109687) && ({ Value t272795 = get(c2_109687, NM(964), SITE(180787)); less(t272795, ({ double t272794 = ({ double t272793 = (num(get(next3_109682, NM(421), SITE(180788))) - 1.0); (t272793 * G.WEEKS_5022); }); add(Value(t272794), get(next3_109682, NM(1978), SITE(180789))); }), 1); }));
(void)({ const Value t272796 = get(self, NM(387), SITE(180790)); ({ const Value t272797[] = {act5_109685, ({ Obj* t272798 = object(3); copyInto(t272798, o_109686); t272798->put(NM(4084), Value(stays2_109688)); t272798->put(NM(898), Value(function(w20592, "done", 0, {self}, 2))); Value{t272798}; })}; invoke(t272796, NM(2053), SITE(180791), t272797, uint32_t(2)); }); });
(void)({ const Value t272799 = self; invoke(t272799, NM(2030), SITE(180792), nullptr, uint32_t(0)); });
return undefined;
}
// done 171147
Value w20592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t272801 = true; set(self, NM(1309), Value(t272801), SITE(180794)); t272801; });
(void)({ const Value t272802 = self; invoke(t272802, NM(2030), SITE(180795), nullptr, uint32_t(0)); });
return undefined;
}
// scene2 171407
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value d_109822 = c[0]; Value play_109823 = c[1]; Value t273093 = c[2]; if (t273093.undef()) t273093 = Value(15.4); Value hour_109824 = t273093; 
return made(SHAPE(2763), {TX(2284), (equal(get(d_109822, NM(76), SITE(181051)), TX(4635)) ? TX(2054) : get(({ Value t273094 = G.SELLERS_5664; element(t273094, get(d_109822, NM(130), SITE(181049))); }), NM(969), SITE(181050))), get(d_109822, NM(140), SITE(181052)), get(d_109822, NM(1062), SITE(181053)), get(d_109822, NM(1978), SITE(181054)), get(d_109822, NM(1375), SITE(181055)), Value(0.0), hour_109824, play_109823});
}
// tick 171858
Value w20701(const Call& c) { (void)c;   const Value snd_109968 = c.fn->held_()[0];  Value l_109972 = c[0]; 
return ({ Value t273402; t273402 = ({ const Value t273403 = snd_109968; if (t273403.none()) goto L273401; ({ const Value t273404[] = {l_109972}; invoke(t273403, NM(2476), SITE(181294), t273404, uint32_t(1)); }); }); L273401: t273402; });
}
// arm3 172019
Value w20735(const Call& c) { (void)c;   const Value p_110059 = c.fn->held_()[0]; Box* arm3_110064 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R4_110063 = c.fn->held_()[2];  Value a2_110065 = c[0]; Value b_110066 = c[1]; Value l_110067 = c[2]; Value d_110068 = c[3]; Value w_110069 = c[4]; 
if (less(l_110067, Value(0.16), 0)) {
return undefined;
}
Value e_110070 = listed({add(a2_110065, Value((std::cos(num(d_110068)) * num(l_110067)))), add(b_110066, Value((std::sin(num(d_110068)) * num(l_110067))))});
(void)({ const Value t273642 = p_110059; ({ const Value t273643[] = {listed({listed({a2_110065, b_110066}), e_110070}), TX(17123), w_110069}; invoke(t273642, NM(203), SITE(181474), t273643, uint32_t(3)); }); });
double n3_110071 = (less(l_110067, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_110072 = 0.0;
for (; (i_110072 < n3_110071); (i_110072 = (i_110072 + 1.0))) {
(void)({ Arr* t273645 = array(4); spread(t273645, e_110070); t273645->push(Value((num(l_110067) * (0.62 + (0.16 * num(call(R4_110063, undefined, nullptr, uint32_t(0)))))))); t273645->push(({ Value t273647 = ({ Value t273646 = add(d_110068, Value(((i_110072 - ((n3_110071 - 1.0) / 2.0)) * 0.62))); add(t273646, Value(((num(call(R4_110063, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t273647, Value((((M_PI / 2.0) - num(d_110068)) * 0.08))); })); t273645->push(Value((num(w_110069) * 0.62))); const Value t273645r = call(arm3_110064->v, undefined, t273645->a, uint32_t(t273645->n)); keep(t273645); t273645r; });
} }
return undefined;
}
// base 172556
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value p_110389 = c[0]; Value b_110390 = c[1]; 
Value R4_110391 = ({ const Value t274446[] = {Value(59.0)}; call(G.rng7_5713, undefined, t274446, uint32_t(1)); });
(void)({ const Value t274447[] = {p_110389, b_110390}; call(G.sky_5724, undefined, t274447, uint32_t(2)); });

(void)f20803((-9.9), 5.3, 6.4, TX(17265), TX(17266), TX(16782), p_110389);
(void)f20803(4.6, 5.6, 5.9, TX(17267), TX(17268), TX(17269), p_110389);
(void)({ const Value t274448 = p_110389; ({ const Value t274449[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17270), Value(0.0)}; invoke(t274448, NM(157), SITE(181895), t274449, uint32_t(6)); }); });
{ double y_110402 = 0.1; double i_110403 = 0.0;
for (; (y_110402 < 7.6); (void)(y_110402 = (y_110402 + 0.42)), (i_110403 = (i_110403 + 1.0))) {
{
(void)({ const Value t274451 = p_110389; ({ const Value t274452[] = {listed({listed({Value((-4.6)), Value(y_110402)}), listed({Value(4.6), Value(y_110402)})}), TX(17271), Value(0.018)}; invoke(t274451, NM(203), SITE(181896), t274452, uint32_t(3)); }); });
{ double a2_110404 = ((-4.6) + (double(i32(i_110403) & i32(1.0)) * 0.5));
for (; (a2_110404 < 4.6); (void)(a2_110404 = (a2_110404 + 1.0))) {
{
(void)({ const Value t274454 = p_110389; ({ const Value t274455[] = {listed({listed({Value(a2_110404), Value(y_110402)}), listed({Value(a2_110404), Value((y_110402 + 0.42))})}), TX(17272), Value(0.014)}; invoke(t274454, NM(203), SITE(181897), t274455, uint32_t(3)); }); });
if (less(call(R4_110391, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t274456 = p_110389; ({ const Value t274457[] = {Value(a2_110404), Value(y_110402), Value(1.0), Value(0.42), (less(call(R4_110391, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17273) : TX(594)), Value(0.0)}; invoke(t274456, NM(157), SITE(181898), t274457, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t274458 = p_110389; ({ const Value t274459[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17274)}; invoke(t274458, NM(157), SITE(181899), t274459, uint32_t(5)); }); });
(void)({ const Value t274460 = p_110389; ({ const Value t274461[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17275)}; invoke(t274460, NM(157), SITE(181900), t274461, uint32_t(5)); }); });
(void)({ const Value t274462 = p_110389; ({ const Value t274463[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17275)}; invoke(t274462, NM(157), SITE(181901), t274463, uint32_t(5)); }); });
for (Walk t274464(listed({Value((-3.75)), Value(2.35)})); t274464.next();) { Value a2_110405 = t274464.now();
{
(void)({ const Value t274465 = p_110389; ({ const Value t274466[] = {Value((num(a2_110405) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17275)}; invoke(t274465, NM(157), SITE(181902), t274466, uint32_t(5)); }); });
(void)({ const Value t274467 = p_110389; ({ const Value t274468[] = {a2_110405, Value(1.08), Value(1.4), Value(1.6), TX(17276), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274467, NM(157), SITE(181903), t274468, uint32_t(8)); }); });
{ double q2_110406 = 0.2;
for (; (q2_110406 < 1.4); (void)(q2_110406 = (q2_110406 + 0.2))) {
(void)({ const Value t274470 = p_110389; ({ const Value t274471[] = {listed({listed({add(a2_110405, Value(q2_110406)), Value(1.08)}), listed({add(a2_110405, Value(q2_110406)), Value(2.68)})}), TX(17277), Value(0.035)}; invoke(t274470, NM(203), SITE(181904), t274471, uint32_t(3)); }); });
} }
(void)({ const Value t274472 = p_110389; ({ const Value t274473[] = {listed({listed({a2_110405, Value(1.9)}), listed({add(a2_110405, Value(1.4)), Value(1.9)})}), TX(17277), Value(0.035)}; invoke(t274472, NM(203), SITE(181905), t274473, uint32_t(3)); }); });
}
}
for (Walk t274474(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t274474.next();) { Value a2_110407 = t274474.now();
{
(void)({ const Value t274475 = p_110389; ({ const Value t274476[] = {Value((num(a2_110407) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17275)}; invoke(t274475, NM(157), SITE(181906), t274476, uint32_t(5)); }); });
(void)({ const Value t274477 = p_110389; ({ const Value t274478[] = {a2_110407, Value(4.55), Value(0.88), Value(1.7), TX(17276), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274477, NM(157), SITE(181907), t274478, uint32_t(8)); }); });
(void)({ const Value t274479 = p_110389; ({ const Value t274480[] = {listed({listed({add(a2_110407, Value(0.44)), Value(4.55)}), listed({add(a2_110407, Value(0.44)), Value(6.25)})}), TX(17278), Value(0.04)}; invoke(t274479, NM(203), SITE(181908), t274480, uint32_t(3)); }); });
(void)({ const Value t274481 = p_110389; ({ const Value t274482[] = {listed({listed({a2_110407, Value(5.5)}), listed({add(a2_110407, Value(0.88)), Value(5.5)})}), TX(17278), Value(0.04)}; invoke(t274481, NM(203), SITE(181909), t274482, uint32_t(3)); }); });
}
}
for (Walk t274483(listed({Value((-1.62)), Value(1.18)})); t274483.next();) { Value a2_110408 = t274483.now();
{
(void)({ const Value t274484 = p_110389; ({ const Value t274485[] = {a2_110408, Value(0.3), Value(0.44), Value(2.42), ({ const Value t274486 = p_110389; ({ const Value t274487[] = {a2_110408, Value(0.0), add(a2_110408, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17274)}), listed({Value(0.4), TX(17279)}), listed({Value(1.0), TX(17274)})}; invoke(t274486, NM(265), SITE(181910), t274487, uint32_t(7)); }); })}; invoke(t274484, NM(157), SITE(181911), t274485, uint32_t(5)); }); });
(void)({ const Value t274488 = p_110389; ({ const Value t274489[] = {Value((num(a2_110408) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17280)}; invoke(t274488, NM(157), SITE(181912), t274489, uint32_t(5)); }); });
(void)({ const Value t274490 = p_110389; ({ const Value t274491[] = {Value((num(a2_110408) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17280)}; invoke(t274490, NM(157), SITE(181913), t274491, uint32_t(5)); }); });
}
}
(void)({ const Value t274492 = p_110389; ({ const Value t274493[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17281)}; invoke(t274492, NM(157), SITE(181914), t274493, uint32_t(5)); }); });
for (Walk t274494(listed({Value((-0.98)), Value(0.06)})); t274494.next();) { Value a2_110409 = t274494.now();
{
(void)({ const Value t274495 = p_110389; ({ const Value t274496[] = {a2_110409, Value(0.24), Value(0.92), Value(2.3), TX(17282)}; invoke(t274495, NM(157), SITE(181915), t274496, uint32_t(5)); }); });
for (Walk t274497(listed({Value(0.4), Value(1.2)})); t274497.next();) { Value y_110410 = t274497.now();
(void)({ const Value t274498 = p_110389; ({ const Value t274499[] = {add(a2_110409, Value(0.14)), y_110410, Value(0.64), Value(0.66), TX(17283), TX(17284), Value(0.0), Value(0.014)}; invoke(t274498, NM(157), SITE(181916), t274499, uint32_t(8)); }); });
}
(void)({ const Value t274500 = p_110389; ({ const Value t274501[] = {add(a2_110409, Value((less(a2_110409, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17285)}; invoke(t274500, NM(142), SITE(181917), t274501, uint32_t(4)); }); });
}
}
(void)({ const Value t274502 = p_110389; ({ const Value t274503[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17286)}; invoke(t274502, NM(157), SITE(181918), t274503, uint32_t(5)); }); });
(void)({ const Value t274504 = p_110389; ({ const Value t274505[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17280)}; invoke(t274504, NM(157), SITE(181919), t274505, uint32_t(5)); }); });
(void)({ const Value t274506 = p_110389; ({ const Value t274507[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17287), TX(3933), Value(0.03), Value(0.035)}; invoke(t274506, NM(157), SITE(181920), t274507, uint32_t(8)); }); });
(void)({ const Value t274508 = p_110389; ({ const Value t274509[] = {element(b_110390, 0.0), Value((-0.12)), Value(({ Value t274510 = element(b_110390, 1.0); (num(t274510) - num(element(b_110390, 0.0))); })), Value(0.24), TX(17288), Value(0.0)}; invoke(t274508, NM(157), SITE(181921), t274509, uint32_t(6)); }); });
{ double a2_110411 = std::floor(num(element(b_110390, 0.0)));
for (; ({ double t274512 = a2_110411; less(Value(t274512), element(b_110390, 1.0), 0); }); (void)(a2_110411 = (a2_110411 + 0.8))) {
(void)({ const Value t274513 = p_110389; ({ const Value t274514[] = {listed({listed({Value(a2_110411), Value((-0.12))}), listed({Value((a2_110411 + 0.06)), Value(0.12)})}), TX(17289), Value(0.014)}; invoke(t274513, NM(203), SITE(181922), t274514, uint32_t(3)); }); });
} }
(void)({ const Value t274515 = p_110389; ({ const Value t274516[] = {element(b_110390, 0.0), Value((-0.26)), Value(({ Value t274517 = element(b_110390, 1.0); (num(t274517) - num(element(b_110390, 0.0))); })), Value(0.15), TX(17290), Value(1.0)}; invoke(t274515, NM(157), SITE(181923), t274516, uint32_t(6)); }); });
(void)({ const Value t274518[] = {p_110389, b_110390, Value((-0.26)), TX(17218), TX(17291), R4_110391, Value(16.0)}; call(G.wet6_5725, undefined, t274518, uint32_t(7)); });
(void)({ const Value t274519[] = {p_110389, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_5726, undefined, t274519, uint32_t(2)); });
{ double a2_110412 = (std::floor((num(element(b_110390, 0.0)) / 3.0)) * 3.0);
for (; ({ double t274521 = a2_110412; less(Value(t274521), element(b_110390, 1.0), 0); }); (void)(a2_110412 = (a2_110412 + 3.0))) {
(void)({ const Value t274522 = p_110389; ({ const Value t274523[] = {listed({listed({Value(a2_110412), Value((-1.92))}), listed({Value((a2_110412 + 1.5)), Value((-1.92))}), listed({Value((a2_110412 + 1.46)), Value((-2.06))}), listed({Value((a2_110412 - 0.06)), Value((-2.06))})}), TX(17292), Value(0.0)}; invoke(t274522, NM(253), SITE(181924), t274523, uint32_t(3)); }); });
} }
if (less(element(b_110390, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t274524 = p_110389; ({ const Value t274525[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1772), Value(0.1)}; invoke(t274524, NM(284), SITE(181925), t274525, uint32_t(3)); }); });
(void)({ const Value t274526 = p_110389; ({ const Value t274527[] = {TX(17293), TX(1730)}; invoke(t274526, NM(247), SITE(181926), t274527, uint32_t(2)); }); });
(void)({ const Value t274528 = p_110389; ({ const Value t274529[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17149)}; invoke(t274528, NM(253), SITE(181927), t274529, uint32_t(2)); }); });
}
}
(void)({ const Value t274530 = p_110389; ({ const Value t274531[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1772), Value(0.1)}; invoke(t274530, NM(284), SITE(181928), t274531, uint32_t(3)); }); });
(void)({ const Value t274532 = p_110389; ({ const Value t274533[] = {TX(17294), TX(1730)}; invoke(t274532, NM(247), SITE(181929), t274533, uint32_t(2)); }); });
(void)({ const Value t274534 = p_110389; ({ const Value t274535[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17149)}; invoke(t274534, NM(253), SITE(181930), t274535, uint32_t(2)); }); });
return undefined;
}
// function 173353
Value w20879(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_110759 = c.fn->held_()[0];  Value p2_110763 = c[0]; 
(void)({ const Value t275621 = p2_110763; ({ const Value t275622[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t275623 = p2_110763; ({ const Value t275624[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17350)}), listed({Value(0.5), TX(17351)}), listed({Value(1.0), TX(17352)})}; invoke(t275623, NM(265), SITE(182992), t275624, uint32_t(7)); }); })}; invoke(t275621, NM(253), SITE(182993), t275622, uint32_t(2)); }); });
(void)({ const Value t275625 = p2_110763; ({ const Value t275626[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17353)}; invoke(t275625, NM(157), SITE(182994), t275626, uint32_t(5)); }); });
{ double i_110764 = 0.0;
for (; (i_110764 < 11.0); (i_110764 = (i_110764 + 1.0))) {
{
double a2_110765 = ({ double t275629 = ((-1.0) + (i_110764 * 0.2)); (t275629 + (0.02 * std::sin(({ double t275628 = (num(T5_110759) * 0.6); (t275628 + i_110764); })))); }); double l_110766 = (0.07 + (0.05 * num(({ const Value t275630[] = {Value(4.0), Value(i_110764)}; call(G.hash_259, undefined, t275630, uint32_t(2)); })))); Value e_110767 = listed({Value((std::sin(a2_110765) * l_110766)), Value((0.1 + (std::cos(a2_110765) * l_110766)))});
(void)({ const Value t275631 = p2_110763; ({ const Value t275632[] = {listed({listed({Value((std::sin(a2_110765) * 0.015)), Value(0.095)}), e_110767}), TX(17354), Value(0.006)}; invoke(t275631, NM(203), SITE(182995), t275632, uint32_t(3)); }); });
for (Walk t275633(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t275633.next();) { const Value t275634 = listOf(t275633.now()); Value u_110768 = element(t275634, 0.0); Value v_110769 = element(t275634, 1.0);
(void)({ const Value t275635 = p2_110763; ({ const Value t275636[] = {add(element(e_110767, 0.0), u_110768), add(element(e_110767, 1.0), v_110769), Value(0.0125), ({ Value t275637 = listed({TX(17355), TX(17356), TX(17357)}); element(t275637, Jmod(i_110764, 3.0)); }), Value(0.0)}; invoke(t275635, NM(142), SITE(182996), t275636, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 173400
Value w20887(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_110813 = num(c.fn->held_()[1]); const double b_110814 = num(c.fn->held_()[2]);  Value v_110817 = c[0]; 
Value e_110818 = ({ double t275720 = (1.1 + (num(v_110817) * 6.9)); add(Value(t275720), ({ const Value t275719[] = {Value(2.0), i_110811->v}; call(G.hash_259, undefined, t275719, uint32_t(2)); })); });
return listed({Value((a2_110813 + (std::cos(num(e_110818)) * ({ double t275722 = (0.088 + (0.008 * num(({ const Value t275721[] = {Value(3.0), i_110811->v}; call(G.hash_259, undefined, t275721, uint32_t(2)); })))); (t275722 - (0.01 * num(v_110817))); })))), Value(({ double t275725 = (b_110814 + (std::sin(num(e_110818)) * ({ double t275724 = (0.078 + (0.01 * num(({ const Value t275723[] = {Value(4.0), i_110811->v}; call(G.hash_259, undefined, t275723, uint32_t(2)); })))); (t275724 - (0.007 * num(v_110817))); }))); (t275725 + (0.008 * (num(v_110817) - 0.5))); }))});
}
// function 174205
Value w21010(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_111229 = c.fn->held_()[0]; const double f3_111233 = num(c.fn->held_()[1]); const double g_111234 = num(c.fn->held_()[2]); const Value y02_111230 = c.fn->held_()[3]; const Value w_111231 = c.fn->held_()[4]; const Value h4_111232 = c.fn->held_()[5];  Value p2_111236 = c[0]; 
(void)({ const Value t276773 = p2_111236; ({ const Value t276774[] = {Value((((num(a2_111229) - f3_111233) - g_111234) + 0.006)), Value((((num(y02_111230) - f3_111233) - g_111234) - 0.008)), add(w_111231, Value((2.0 * (f3_111233 + g_111234)))), add(h4_111232, Value((2.0 * (f3_111233 + g_111234)))), TX(17507), Value(0.0)}; invoke(t276773, NM(157), SITE(183806), t276774, uint32_t(6)); }); });
(void)({ const Value t276775 = p2_111236; ({ const Value t276776[] = {Value(((num(a2_111229) - f3_111233) - g_111234)), Value((num(y02_111230) - f3_111233)), add(w_111231, Value((2.0 * (f3_111233 + g_111234)))), add(add(h4_111232, Value((2.0 * f3_111233))), Value(g_111234)), TX(17326), G.INK20_5815, Value(0.0), Value(0.002)}; invoke(t276775, NM(157), SITE(183807), t276776, uint32_t(8)); }); });
(void)({ const Value t276777 = p2_111236; ({ const Value t276778[] = {Value((num(a2_111229) - g_111234)), Value((num(y02_111230) - g_111234)), add(w_111231, Value((2.0 * g_111234))), add(h4_111232, Value((2.0 * g_111234))), TX(17327), G.INK20_5815, Value(0.0), Value(0.002)}; invoke(t276777, NM(157), SITE(183808), t276778, uint32_t(8)); }); });
(void)({ const Value t276779 = p2_111236; ({ const Value t276780[] = {Value((num(a2_111229) - g_111234)), add(add(y02_111230, h4_111232), Value((g_111234 * 0.6))), add(w_111231, Value((2.0 * g_111234))), Value((g_111234 * 0.4)), TX(17330), Value(0.0)}; invoke(t276779, NM(157), SITE(183809), t276780, uint32_t(6)); }); });
(void)({ const Value t276781 = p2_111236; ({ const Value t276782[] = {add(add(a2_111229, w_111231), Value((g_111234 * 0.25))), add(y02_111230, Value((num(h4_111232) * 0.46))), Value((g_111234 * 0.5)), Value(0.03), TX(17264), G.INK20_5815, Value(0.0), Value(0.0014)}; invoke(t276781, NM(157), SITE(183810), t276782, uint32_t(8)); }); });
(void)({ const Value t276783 = p2_111236; ({ const Value t276784[] = {add(add(a2_111229, w_111231), Value((g_111234 * 0.3))), Value((num(add(y02_111230, Value((num(h4_111232) * 0.46)))) - 0.045)), Value((g_111234 * 0.36)), Value(0.055), TX(1657), G.INK20_5815, Value(0.003), Value(0.0014)}; invoke(t276783, NM(157), SITE(183811), t276784, uint32_t(8)); }); });
(void)({ const Value t276785 = p2_111236; ({ const Value t276786[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17470), Value(0.0)}; invoke(t276785, NM(157), SITE(183812), t276786, uint32_t(6)); }); });
(void)({ const Value t276787 = self; ({ const Value t276788[] = {p2_111236}; invoke(t276787, NM(1775), SITE(183813), t276788, uint32_t(1)); }); });
(void)({ const Value t276789 = self; ({ const Value t276790[] = {p2_111236}; invoke(t276789, NM(4117), SITE(183814), t276790, uint32_t(1)); }); });
(void)({ const Value t276791 = p2_111236; ({ const Value t276792[] = {element(G.NAIL_5824, 0.0), element(G.NAIL_5824, 1.0), Value(0.005), TX(7158), G.INK20_5815, Value(0.0014)}; invoke(t276791, NM(142), SITE(183815), t276792, uint32_t(6)); }); });
(void)({ const Value t276793 = p2_111236; ({ const Value t276794[] = {Value((((num(a2_111229) - f3_111233) - g_111234) - 0.012)), Value((((num(y02_111230) - f3_111233) - g_111234) - 0.006)), add(add(w_111231, Value((2.0 * (f3_111233 + g_111234)))), Value(0.024)), Value(0.02), TX(17329), G.INK20_5815, Value(0.002), Value(0.0018)}; invoke(t276793, NM(157), SITE(183816), t276794, uint32_t(8)); }); });
(void)({ const Value t276795 = p2_111236; ({ const Value t276796[] = {Value(0.66), Value(0.0), Value(function(w21011, "", 1, {}, 2))}; invoke(t276795, NM(457), SITE(183817), t276796, uint32_t(3)); }); });
return undefined;
}
// sheeted 174664
Value w21074(const Call& c) { Globals& G = *now_; (void)c;     Value me_111586 = c[0]; Value q2_111587 = c[1]; Value k_111588 = c[2]; 
Value key7_111589 = add(add(TX(17578), get(q2_111587, NM(140), SITE(184170))), k_111588);
if (truthy(element(me_111586, key7_111589))) {
return element(me_111586, key7_111589);
}
double w_111590 = std::ceil((num(add(({ const Value t277493[] = {q2_111587}; call(G.long3_5849, undefined, t277493, uint32_t(1)); }), Value(0.6))) * num(k_111588))); double h4_111591 = std::ceil((2.4 * num(k_111588))); Value c2_111592 = ({ const Value t277494 = global(NM(51), SITE(184171)); ({ const Value t277495[] = {({ const Value t277496 = global(NM(5), SITE(184172)); ({ const Value t277497[] = {TX(19)}; invoke(t277496, NM(41), SITE(184173), t277497, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111590), Value(h4_111591)})}; invoke(t277494, NM(453), SITE(184174), t277495, uint32_t(2)); }); }); Value x_111593 = ({ const Value t277498 = c2_111592; ({ const Value t277499[] = {TX(20)}; invoke(t277498, NM(43), SITE(184175), t277499, uint32_t(1)); }); }); Value p_111594 = ({ const Value t277500[] = {x_111593, k_111588}; construct(G.Pen8_5835, t277500, uint32_t(2)); });

(void)f21075(p_111594, w_111590, h4_111591, k_111588, q2_111587);
(void)({ const Value t277501 = TX(7075); set(x_111593, NM(237), t277501, SITE(184176)); t277501; });
(void)({ const Value t277502 = TX(17579); set(x_111593, NM(27), t277502, SITE(184177)); t277502; });
(void)({ const Value t277503 = x_111593; ({ const Value t277504[] = {Value(0.0), Value(0.0), Value(w_111590), Value(h4_111591)}; invoke(t277503, NM(46), SITE(184178), t277504, uint32_t(4)); }); });
(void)({ const Value t277505 = TX(111); set(x_111593, NM(237), t277505, SITE(184179)); t277505; });
Value g_111596 = ({ const Value t277506 = x_111593; ({ const Value t277507[] = {Value(0.0), Value((h4_111591 * 0.2)), Value(0.0), Value(h4_111591)}; invoke(t277506, NM(294), SITE(184180), t277507, uint32_t(4)); }); });
(void)({ const Value t277508 = g_111596; ({ const Value t277509[] = {Value(0.0), TX(17580)}; invoke(t277508, NM(45), SITE(184181), t277509, uint32_t(2)); }); });
(void)({ const Value t277510 = g_111596; ({ const Value t277511[] = {Value(0.5), TX(17581)}; invoke(t277510, NM(45), SITE(184182), t277511, uint32_t(2)); }); });
(void)({ const Value t277512 = g_111596; ({ const Value t277513[] = {Value(1.0), TX(17582)}; invoke(t277512, NM(45), SITE(184183), t277513, uint32_t(2)); }); });
(void)({ const Value t277514 = g_111596; set(x_111593, NM(27), t277514, SITE(184184)); t277514; });
(void)({ const Value t277515 = x_111593; ({ const Value t277516[] = {Value(0.0), Value(0.0), Value(w_111590), Value(h4_111591)}; invoke(t277515, NM(46), SITE(184185), t277516, uint32_t(4)); }); });
(void)({ const Value t277517 = p_111594; ({ const Value t277518[] = {Value(0.0), Value(h4_111591), Value(function(w21077, "", 1, {Value(w_111590), k_111588}, 2))}; invoke(t277517, NM(54), SITE(184186), t277518, uint32_t(3)); }); });
(void)({ const Value t277519 = TX(110); set(x_111593, NM(237), t277519, SITE(184187)); t277519; });
Value o_111597 = ({ const Value t277520 = global(NM(51), SITE(184188)); ({ const Value t277521[] = {({ const Value t277522 = global(NM(5), SITE(184189)); ({ const Value t277523[] = {TX(19)}; invoke(t277522, NM(41), SITE(184190), t277523, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111590), Value(h4_111591)})}; invoke(t277520, NM(453), SITE(184191), t277521, uint32_t(2)); }); }); Value y_111598 = ({ const Value t277524 = o_111597; ({ const Value t277525[] = {TX(20)}; invoke(t277524, NM(43), SITE(184192), t277525, uint32_t(1)); }); });
{ double i_111605 = 0.0;
for (; (i_111605 < 12.0); (i_111605 = (i_111605 + 1.0))) {
(void)({ const Value t277527 = y_111598; ({ const Value t277528[] = {c2_111592, Value((std::cos((({ double t277529 = i_111605; (t277529 * num(G.TAU86_5836)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t277530 = i_111605; (t277530 * num(G.TAU86_5836)); }) / 12.0)) * 1.7))}; invoke(t277527, NM(47), SITE(184193), t277528, uint32_t(3)); }); });
} }
(void)({ const Value t277531 = TX(7075); set(y_111598, NM(237), t277531, SITE(184194)); t277531; });
(void)({ const Value t277532 = G.INK21_5837; set(y_111598, NM(27), t277532, SITE(184195)); t277532; });
(void)({ const Value t277533 = y_111598; ({ const Value t277534[] = {Value(0.0), Value(0.0), Value(w_111590), Value(h4_111591)}; invoke(t277533, NM(46), SITE(184196), t277534, uint32_t(4)); }); });
(void)({ const Value t277535 = TX(110); set(y_111598, NM(237), t277535, SITE(184197)); t277535; });
(void)({ const Value t277536 = y_111598; ({ const Value t277537[] = {c2_111592, Value(0.0), Value(0.0)}; invoke(t277536, NM(47), SITE(184198), t277537, uint32_t(3)); }); });
return ({ const Value t277538 = o_111597; put(me_111586, key7_111589, t277538); t277538; });
}
// function 175383
Value w21187(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175742
Value w21247(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112037 = c[0]; 
(void)({ const Value t278839 = p2_112037; ({ const Value t278840[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t278839, NM(340), SITE(184693), t278840, uint32_t(4)); }); });
(void)({ const Value t278841 = p2_112037; ({ const Value t278842[] = {Value(0.0), Value(0.0), Value(0.058), TX(4154), G.INK21_5837, Value(0.004)}; invoke(t278841, NM(142), SITE(184694), t278842, uint32_t(6)); }); });
(void)({ const Value t278843 = p2_112037; ({ const Value t278844[] = {Value(0.0), Value(0.0), Value(0.047), TX(17759), G.INK21_5837, Value(0.002)}; invoke(t278843, NM(142), SITE(184695), t278844, uint32_t(6)); }); });
(void)({ const Value t278845 = p2_112037; ({ const Value t278846[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4154), Value(0.013)}; invoke(t278845, NM(195), SITE(184696), t278846, uint32_t(7)); }); });
(void)({ const Value t278847 = p2_112037; ({ const Value t278848[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17760), Value(0.004)}; invoke(t278847, NM(195), SITE(184697), t278848, uint32_t(7)); }); });
return undefined;
}
// live 175750
Value w21248(const Call& c) { Globals& G = *now_; (void)c;     Value p_112038 = c[0]; Value t_112039 = c[1]; 
double X_112040 = 0.74; double Y_112041 = 0.022; double W9_112042 = 0.52; double H6_112043 = 0.375; Value u_112044 = ({ const Value t278849[] = {t_112039, Value(1.1), Value(2.3)}; call(G.st3_5794, undefined, t278849, uint32_t(3)); }); double c2_112045 = std::cos((M_PI * num(u_112044)));
(void)({ const Value t278850 = p_112038; ({ const Value t278851[] = {listed({listed({Value(((X_112040 - W9_112042) + 0.01)), Value((Y_112041 - 0.008))}), listed({Value(((X_112040 + W9_112042) + 0.01)), Value((Y_112041 - 0.008))}), listed({Value(((X_112040 + W9_112042) + 0.01)), Value(((Y_112041 + H6_112043) - 0.01))}), listed({Value(((X_112040 - W9_112042) + 0.01)), Value(((Y_112041 + H6_112043) - 0.01))})}), TX(17646), Value(0.0)}; invoke(t278850, NM(253), SITE(184698), t278851, uint32_t(3)); }); });
Value left_112046 = Value(function(w21249, "left", 1, {Value(W9_112042), Value(H6_112043)}, 2)); Value eleven_112047 = Value(function(w21251, "eleven", 1, {Value(W9_112042), Value(H6_112043)}, 2));
Value front6_112048 = Value(function(w21254, "front6", 1, {Value(W9_112042), Value(H6_112043)}, 2));

if (less(u_112044, Value(1.0), 3)) {
(void)({ const Value t278852 = p_112038; ({ const Value t278853[] = {Value((X_112040 - W9_112042)), Value(Y_112041), left_112046}; invoke(t278852, NM(457), SITE(184699), t278853, uint32_t(3)); }); });
} else {
(void)({ const Value t278854 = p_112038; ({ const Value t278855[] = {Value((X_112040 - W9_112042)), Value(Y_112041), Value(function(w21257, "", 1, {Value(W9_112042), Value(H6_112043), Value(Y_112041)}, 2))}; invoke(t278854, NM(457), SITE(184700), t278855, uint32_t(3)); }); });
}
(void)f21256(1.0, eleven_112047, p_112038, X_112040, Y_112041);
if (less(u_112044, Value(1.0), 0)) {
{
if ((c2_112045 > 0.0)) {
(void)f21256(Jmax(0.01, c2_112045), front6_112048, p_112038, X_112040, Y_112041);
} else {
(void)({ const Value t278856 = p_112038; ({ const Value t278857[] = {Value((X_112040 + (c2_112045 * W9_112042))), Value(Y_112041), left_112046, Value(0.0), Value(Jmax(0.01, (-c2_112045))), Value(1.0)}; invoke(t278856, NM(457), SITE(184701), t278857, uint32_t(6)); }); });
}
(void)({ const Value t278858 = p_112038; ({ const Value t278859[] = {Value(Jmin(X_112040, (X_112040 + (c2_112045 * W9_112042)))), Value(Y_112041), Value((std::fabs(c2_112045) * W9_112042)), Value(H6_112043), glue({TX(17761), Value((0.28 * (1.0 - std::fabs(c2_112045)))), TX(22)}), Value(0.0)}; invoke(t278858, NM(157), SITE(184702), t278859, uint32_t(6)); }); });
}
}
Value n3_112050 = ({ const Value t278860[] = {Value(((num(t_112039) - 4.1) / 1.1))}; call(G.clamp52_5838, undefined, t278860, uint32_t(1)); });
if (less(n3_112050, Value(0.0), 1)) {
{
Value P15_112065 = Value(array());
{ double i_112066 = 0.0;
for (; ({ double t278862 = i_112066; (t278862 <= (40.0 * num(n3_112050))); }); (i_112066 = (i_112066 + 1.0))) {
{
double a2_112067 = (0.75 - ((i_112066 / 40.0) * 6.7));
(void)({ const Value t278863 = P15_112065; ({ const Value t278864[] = {listed({Value((((X_112040 + 0.285) + (0.136 * std::cos(a2_112067))) + (0.003 * num(({ const Value t278865[] = {Value(i_112066)}; call(G.sin9_5842, undefined, t278865, uint32_t(1)); }))))), Value((((Y_112041 + 0.199) + (0.113 * std::sin(a2_112067))) + ((0.004 * i_112066) / 40.0)))})}; invoke(t278863, NM(2), SITE(184703), t278864, uint32_t(1)); }); });
}
} }
(void)({ const Value t278866 = p_112038; ({ const Value t278867[] = {P15_112065, TX(17124), Value(0.006)}; invoke(t278866, NM(203), SITE(184704), t278867, uint32_t(3)); }); });
}
}
return undefined;
}
// live 176459
Value w21338(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_112377 = c.fn->held_()[0];  Value p_112390 = c[0]; Value t_112391 = c[1]; Value q2_112392 = c[2]; 
if (truthy(kind3_112377)) {
{
double a2_112393 = 3.7;
(void)({ const Value t279574 = p_112390; ({ const Value t279575[] = {Value(a2_112393), Value(2.3), Value(0.5), Value(0.06)}; invoke(t279574, NM(340), SITE(185118), t279575, uint32_t(4)); }); });
(void)({ const Value t279576[] = {p_112390, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_112393), Value(1.0)}; call(G.auto_5851, undefined, t279576, uint32_t(4)); });
(void)({ const Value t279577[] = {p_112390, Value(a2_112393), t_112391}; call(G.chalk_5928, undefined, t279577, uint32_t(3)); });
}
} else {
{
Value c2_112394 = ({ const Value t279578[] = {q2_112392, made(SHAPE(1106), {Value(59.0)}), get(p_112390, NM(163), SITE(185119))}; call(G.sheeted_5872, undefined, t279578, uint32_t(3)); });
(void)({ const Value t279579 = p_112390; ({ const Value t279580[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t279579, NM(340), SITE(185120), t279580, uint32_t(4)); }); });
(void)({ const Value t279581 = get(p_112390, NM(7), SITE(185121)); invoke(t279581, NM(35), SITE(185122), nullptr, uint32_t(0)); });
(void)({ const Value t279582 = get(p_112390, NM(7), SITE(185123)); ({ const Value t279583[] = {Value(3.7), Value(0.0)}; invoke(t279582, NM(200), SITE(185124), t279583, uint32_t(2)); }); });
(void)({ const Value t279584 = get(p_112390, NM(7), SITE(185125)); ({ const Value t279585[] = {Value((1.0 / num(get(p_112390, NM(163), SITE(185126))))), Value(((-1.0) / num(get(p_112390, NM(163), SITE(185127)))))}; invoke(t279584, NM(175), SITE(185128), t279585, uint32_t(2)); }); });
(void)({ const Value t279586 = get(p_112390, NM(7), SITE(185129)); ({ const Value t279587[] = {c2_112394, Value(((-num(get(c2_112394, NM(29), SITE(185130)))) / 2.0)), Value(({ double t279588 = (-num(get(c2_112394, NM(42), SITE(185131)))); (t279588 + (0.06 * num(get(p_112390, NM(163), SITE(185132))))); }))}; invoke(t279586, NM(47), SITE(185133), t279587, uint32_t(3)); }); });
(void)({ const Value t279589 = get(p_112390, NM(7), SITE(185134)); invoke(t279589, NM(40), SITE(185135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t279590 = q2_112392; ({ const Value t279591[] = {p_112390, t_112391, TX(3248), Value(5.95), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t279590, NM(2053), SITE(185136), t279591, uint32_t(5)); }); });
return undefined;
}
// live 177014
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value p_112611 = c[0]; Value t_112612 = c[1]; Value q2_112613 = c[2]; 
Value s2_112614 = ({ const Value t280342 = q2_112613; ({ const Value t280343[] = {TX(1327)}; invoke(t280342, NM(2372), SITE(185460), t280343, uint32_t(1)); }); }); double a2_112615 = (less(s2_112614, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t280344[] = {(truthy(({ const Value t280345 = get(q2_112613, NM(552), SITE(185461)); truthy(t280345) ? t280345 : get(q2_112613, NM(1730), SITE(185462)); })) ? Value(9.0) : t_112612), Value(0.2), Value(1.8)}; call(G.st3_5794, undefined, t280344, uint32_t(3)); }))))) : (truthy(get(q2_112613, NM(552), SITE(185463))) ? 5.4 : (3.1 + ((2.6 * num(s2_112614)) * num(s2_112614)))));
if (less(s2_112614, Value(0.0), 3)) {
(void)({ const Value t280346 = p_112611; ({ const Value t280347[] = {Value(4.42), Value(0.99), Value(0.05), TX(18031), Value(0.0)}; invoke(t280346, NM(142), SITE(185464), t280347, uint32_t(5)); }); });
}
if ((a2_112615 < 9.0)) {
{
(void)({ const Value t280348[] = {p_112611, made(SHAPE(1087), {Value(14.0), Value(1.0)}), Value(a2_112615), Value(1.0), made(SHAPE(2877), {Value(1.0), Value((a2_112615 * 3.0)), Value(false)})}; call(G.auto_5851, undefined, t280348, uint32_t(5)); });
(void)({ const Value t280349 = q2_112613; ({ const Value t280350[] = {p_112611, t_112612, TX(3043), Value((a2_112615 - 0.2)), made(SHAPE(2878), {Value(1.0), Value(1.0), (less(s2_112614, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(969), Value(0.0), made(SHAPE(1459), {Value(0.47), Value((less(s2_112614, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t280349, NM(2053), SITE(185465), t280350, uint32_t(6)); }); });
(void)({ const Value t280351 = p_112611; ({ const Value t280352[] = {Value((a2_112615 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t280351, NM(239), SITE(185466), t280352, uint32_t(6)); }); });
}
}
return undefined;
}
// live 177041
Value w21441(const Call& c) { Globals& G = *now_; (void)c;     Value p_112621 = c[0]; Value t_112622 = c[1]; Value q3_112623 = c[2]; 
(void)({ const Value t280364[] = {p_112621, G.BERTS_5932, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14635), made(SHAPE(2821), {t_112622, TX(719), made(SHAPE(2880), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t280365[] = {Value((num(t_112622) * 6.0))}; call(G.sin11_5895, undefined, t280365, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t280366[] = {Value((num(t_112622) * 6.0))}; call(G.cos10_5896, undefined, t280366, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2539), ({ Obj* t280367 = object(2); t280367->put(NM(152), t_112622); copyInto(t280367, (truthy(({ const Value t280368 = q3_112623; ({ const Value t280369[] = {TX(2539), t_112622}; invoke(t280368, NM(2356), SITE(185471), t280369, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1114)}) : made(SHAPE(1678), {TX(1113), TX(717)}))); Value{t280367}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside12_5920, undefined, t280364, uint32_t(6)); });
return undefined;
}
// function 177080
Value w21445(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112636 = c.fn->held_()[0]; const Value go4_112638 = c.fn->held_()[1];  Value x_112640 = c[0]; Value k_112641 = c[1]; 
return ({ double t280434 = (num(k_112641) * 0.92); f716(x_112640, TX(1209), Value(0.0), Value(0.0), Value(t280434), ({ Obj* t280432 = object(5); t280432->put(NM(153), t_112636); t280432->put(NM(144), Value((-1.0))); t280432->put(NM(317), Value(function(w21446, "tint", 1, {}, 2))); t280432->put(NM(50), Value(5.0)); copyInto(t280432, ((less(go4_112638, Value(0.0), 1) && less(go4_112638, Value(9.0), 0)) ? made(SHAPE(2448), {Value((num(go4_112638) * 2.6))}) : made(SHAPE(2883), {Value((0.4 * num(({ const Value t280433[] = {t_112636, Value(2.0), Value(3.0)}; call(G.st3_5794, undefined, t280433, uint32_t(3)); }))))}))); Value{t280432}; })); });
}
// live 177824
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value p_113046 = c[0]; Value t_113047 = c[1]; Value q3_113048 = c[2]; 
double y_113049 = 0.16; double v_113050 = (truthy(get(q3_113048, NM(552), SITE(185984))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_113047) / 7.0))))); double spin_113051 = (less(t_113047, Value(7.0), 0) ? ({ double t281502 = (9.0 * num(t_113047)); (t281502 - (((9.0 * num(t_113047)) * num(t_113047)) / 14.0)); }) : 31.5);
(void)({ const Value t281503 = p_113046; ({ const Value t281504[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t281503, NM(340), SITE(185985), t281504, uint32_t(4)); }); });
(void)({ const Value t281505 = p_113046; ({ const Value t281506[] = {Value(0.98), Value((y_113049 - 0.04)), Value(function(w21582, "", 1, {Value(spin_113051)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t281505, NM(457), SITE(185986), t281506, uint32_t(6)); }); });
{ double i_113053 = 0.0;
for (; (i_113053 < 9.0); (i_113053 = (i_113053 + 1.0))) {
{
double a2_113054 = (0.2 + (i_113053 * 0.2));
(void)({ const Value t281508 = p_113046; ({ const Value t281509[] = {listed({listed({Value(a2_113054), Value((-0.05))}), listed({Value(((a2_113054 + 0.03) + (0.01 * num(({ const Value t281510[] = {add(t_113047, Value(i_113053))}; call(G.sin11_5895, undefined, t281510, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t281511[] = {Value(i_113053), Value(2.0)}; call(G.hash_259, undefined, t281511, uint32_t(2)); })))))})}), (truthy(Jmod(i_113053, 2.0)) ? TX(18224) : TX(18219)), Value(0.012)}; invoke(t281508, NM(203), SITE(185987), t281509, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 177905
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value p_113104 = c[0]; Value t_113105 = c[1]; Value q3_113106 = c[2]; 
(void)({ double t281619 = (num(({ const Value t281618[] = {q3_113106, Value(1.2)}; call(G.pit2_5939, undefined, t281618, uint32_t(2)); })) - 0.02); f6337(p_113104, TX(18241), 0.44, Value(t281619), 1.2, made(SHAPE(2921), {t_113105, TX(2194), TX(2808), Value(0.16), TX(4730), Value(1.0), Value(1.0)})); });
(void)({ Value t281621 = ({ const Value t281620[] = {q3_113106, Value(1.2)}; call(G.pit2_5939, undefined, t281620, uint32_t(2)); }); f6337(p_113104, TX(37), 1.56, t281621, 1.2, made(SHAPE(2922), {t_113105, TX(4771), Value((-1.0)), TX(4609), Value(0.6), Value(0.6)})); });
for (Walk t281622(listed({Value(0.05), Value(0.15), Value(0.25)})); t281622.next();) { Value b_113107 = t281622.now();
(void)({ const Value t281623 = p_113104; ({ const Value t281624[] = {listed({listed({Value((-0.1)), Value((num(get(q3_113106, NM(220), SITE(186042))) * num(b_113107)))}), listed({Value(2.2), Value((num(get(q3_113106, NM(220), SITE(186043))) * num(b_113107)))})}), TX(4125), Value(0.022)}; invoke(t281623, NM(284), SITE(186044), t281624, uint32_t(3)); }); });
}
(void)({ const Value t281625 = p_113104; ({ const Value t281626[] = {listed({listed({Value(0.06), Value((num(get(q3_113106, NM(220), SITE(186045))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_113106, NM(220), SITE(186046))) * 0.25))})}), TX(1790), Value(0.018)}; invoke(t281625, NM(284), SITE(186047), t281626, uint32_t(3)); }); });
for (Walk t281627(listed({Value(0.04), Value(1.96)})); t281627.next();) { Value a2_113108 = t281627.now();
(void)({ const Value t281628 = p_113104; ({ const Value t281629[] = {listed({listed({a2_113108, Value((-0.1))}), listed({a2_113108, Value((num(get(q3_113106, NM(220), SITE(186048))) * 0.3))})}), TX(4243), Value(0.036)}; invoke(t281628, NM(284), SITE(186049), t281629, uint32_t(3)); }); });
}
(void)({ const Value t281630 = TX(18242); set(get(p_113104, NM(7), SITE(186050)), NM(27), t281630, SITE(186051)); t281630; });
(void)({ const Value t281631 = get(p_113104, NM(7), SITE(186052)); ({ const Value t281632[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_113106, NM(220), SITE(186053)), Value(0.3))}; invoke(t281631, NM(46), SITE(186054), t281632, uint32_t(4)); }); });
return undefined;
}
// what 177969
Value w21615(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_113151 = truthy(c.fn->held_()[0]);  Value p2_113153 = c[0]; Value h4_113154 = c[1]; 
if (chain2_113151) {
{ double i_113155 = 0.0;
for (; (i_113155 < 9.0); (i_113155 = (i_113155 + 1.0))) {
(void)({ const Value t281732 = p2_113153; ({ const Value t281733[] = {({ Value t281735 = add(element(h4_113154, 0.0), Value(0.09)); add(t281735, Value((0.04 * num(({ const Value t281734[] = {Value((i_113155 * 2.4))}; call(G.sin11_5895, undefined, t281734, uint32_t(1)); }))))); }), Value(({ double t281736 = (num(element(h4_113154, 1.0)) - 0.02); (t281736 - (i_113155 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4243), Value(0.009)}; invoke(t281732, NM(246), SITE(186102), t281733, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t281737 = p2_113153; ({ const Value t281738[] = {listed({listed({add(element(h4_113154, 0.0), Value(0.1)), add(element(h4_113154, 1.0), Value(0.06))}), listed({add(element(h4_113154, 0.0), Value(0.12)), Value((-0.95))})}), TX(18252), Value(0.024)}; invoke(t281737, NM(284), SITE(186103), t281738, uint32_t(3)); }); });
(void)({ const Value t281739 = p2_113153; ({ const Value t281740[] = {add(element(h4_113154, 0.0), Value(0.06)), add(element(h4_113154, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5892, Value(0.032)}; invoke(t281739, NM(195), SITE(186104), t281740, uint32_t(7)); }); });
(void)({ const Value t281741 = p2_113153; ({ const Value t281742[] = {add(element(h4_113154, 0.0), Value(0.06)), add(element(h4_113154, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18252), Value(0.022)}; invoke(t281741, NM(195), SITE(186105), t281742, uint32_t(7)); }); });
}
}
return undefined;
}
// skip 178375
Value w21697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 178979
Value w21789(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_113576 = c[0]; 
return Value(({ Value t283245 = get(l2_113576, NM(50), SITE(187389)); equal(t283245, Value(num(element(get(self, NM(54), SITE(187390)), 1.0)))); }));
}
// bark 179184
Value w21823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113650 = c[0]; Value t_113651 = c[1]; 
return glue({TX(18424), ({ const Value t283522[] = {({ const Value t283526 = ({ Value t283524; t283524 = ({ const Value t283525 = element(G.RIVALS_5092, id_113650); if (t283525.none()) goto L283523; get(t283525, NM(145), SITE(187740)); }); L283523: t283524; }); truthy(t283526) ? t283526 : TX(2); })}; call(G.h3_5968, undefined, t283522, uint32_t(1)); }), TX(18425), ({ const Value t283527[] = {t_113651}; call(G.h3_5968, undefined, t283527, uint32_t(1)); }), TX(2733)});
}
// thumbs 179336
Value w21890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113803 = c[0]; Value c2_113804 = c[1]; Value shift_113805 = c[2]; 
double L3_113806 = (truthy(get(c2_113804, NM(12), SITE(188230))) ? 47.0 : 3.0); double R4_113807 = (truthy(get(c2_113804, NM(12), SITE(188231))) ? 3.0 : 47.0); Value on13_113808 = element(made(SHAPE(2963), {({ Arr* t284028 = array(2); t284028->push(TX(1844)); spread(t284028, (equal(get(c2_113804, NM(112), SITE(188232)), Value(2.0)) ? listed({TX(2471)}) : Value(array()))); Value{t284028}; }), listed({TX(244)}), ({ Arr* t284029 = array(3); t284029->push(TX(1457)); t284029->push(TX(246)); spread(t284029, (equal(get(c2_113804, NM(112), SITE(188233)), Value(2.0)) ? listed({TX(2471)}) : Value(array()))); Value{t284029}; }), ({ Arr* t284030 = array(3); t284030->push(TX(246)); t284030->push(TX(1457)); spread(t284030, (equal(get(c2_113804, NM(112), SITE(188234)), Value(2.0)) ? listed({TX(2471)}) : Value(array()))); Value{t284030}; }), (equal(get(c2_113804, NM(112), SITE(188235)), Value(2.0)) ? listed({TX(1457), TX(2576), TX(5868)}) : listed({TX(1457), TX(2576)})), (truthy(shift_113805) ? listed({TX(246), TX(2471)}) : listed({TX(246)}))}), n3_113803); Value up6_113809 = (truthy(({ const Value t284031 = shift_113805; !truthy(t284031) ? t284031 : Value(!truthy(get(c2_113804, NM(217), SITE(188236)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_113810 = (truthy(shift_113805) ? (truthy(get(c2_113804, NM(217), SITE(188237))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_113811 = Value(function(w21891, "box10", 4, {on13_113808}, 2));
return glue({TX(18566), ({ const Value t284032[] = {Value(L3_113806), listed({Value(3.0), Value(10.0)}), TX(244), (equal(n3_113803, TX(14182)) ? TX(5013) : TX(2))}; call(box10_113811, undefined, t284032, uint32_t(4)); }), (truthy(shift_113805) ? ({ const Value t284033[] = {Value(L3_113806), up6_113809, TX(2471), TX(4873)}; call(box10_113811, undefined, t284033, uint32_t(4)); }) : TX(2)), ({ const Value t284034[] = {Value(L3_113806), br_113810, TX(246), TX(5211)}; call(box10_113811, undefined, t284034, uint32_t(4)); }), ({ const Value t284035[] = {Value(R4_113807), listed({Value(3.0), Value(10.0)}), TX(1844), (equal(n3_113803, TX(4652)) ? TX(13974) : TX(2))}; call(box10_113811, undefined, t284035, uint32_t(4)); }), ({ const Value t284036[] = {Value(R4_113807), listed({Value(16.0), Value(34.0)}), TX(1457), TX(5031)}; call(box10_113811, undefined, t284036, uint32_t(4)); }), TX(4946)});
}
// function 179366
Value w21908(const Call& c) { (void)c;     Value a2_113854 = c[0]; Value b_113855 = c[1]; 
return Value((num(a2_113854) - num(b_113855)));
}
// side 179465
Value w21949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_113923 = c[0]; 
double h4_113924 = 5.0;
for (Walk t284452(who4_113923); t284452.next();) { Value c2_113925 = t284452.now();
(void)(h4_113924 = double(u32(num(({ double t284455 = (h4_113924 * 31.0); add(Value(t284455), ({ const Value t284453 = c2_113925; ({ const Value t284454[] = {Value(0.0)}; invoke(t284453, NM(171), SITE(188662), t284454, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_113924, 7.0) - 3.0) / 9.0));
}
// warmth 180160
Value w22012(const Call& c) { (void)c;     Value t_114025 = c[0]; 
return Value((({ Value t284923 = get(t_114025, NM(2463), SITE(189076)); less(t284923, ({ const Value t284922 = get(t_114025, NM(2464), SITE(189077)); !t284922.none() ? t284922 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t284921 = get(t_114025, NM(2463), SITE(189074)); less(t284921, ({ const Value t284920 = get(t_114025, NM(3572), SITE(189075)); !t284920.none() ? t284920 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 180243
Value w22019(const Call& c) { Globals& G = *now_; (void)c;     Value e_114036 = c[0]; 
Value x_114037 = get(get(get(e_114036, NM(3647), SITE(189123)), NM(80), SITE(189124)), NM(7), SITE(189125));
if (equal(x_114037, TX(4823))) {
{
(void)f6421(TX(223), undefined);
(void)({ const Value t284963 = G.garage2_6265; invoke(t284963, NM(4161), SITE(189126), nullptr, uint32_t(0)); });
}
}
if (equal(x_114037, TX(14130))) {
{
(void)f6376();
(void)f6396();
}
}
if (equal(x_114037, TX(4815))) {
(void)f6396();
}
if (equal(x_114037, TX(4879))) {
(void)f6421(TX(4879), undefined);
}
if (equal(x_114037, TX(18735))) {
(void)f6421(TX(4879), Value(true));
}
if (equal(x_114037, TX(2502))) {
(void)({ const bool t284965 = true; set(({ const Value t284964[] = {TX(4840)}; call(G.__5981, undefined, t284964, uint32_t(1)); }), NM(992), Value(t284965), SITE(189127)); t284965; });
}
return undefined;
}
// function 181323
Value w22198(const Call& c) { (void)c;     const Value t285899 = listOf(c[0]); Value k_114220 = element(t285899, 0.0); Value n3_114221 = element(t285899, 1.0); 
return listed({k_114220, n3_114221});
}
// late 181814
Value w22296(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t286523 = (num(({ const Value t286521 = get(G.host3_5989, NM(3647), SITE(190632)); truthy(t286521) ? t286521 : Value(0.0); })) / 48.0); add(Value(t286523), ({ const Value t286522 = get(G.host3_5989, NM(4177), SITE(190633)); truthy(t286522) ? t286522 : Value(0.0); })); })) / 1000.0));
}
// tank 181814
Value w22297(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_6008, NM(970), SITE(190634)), NM(547), SITE(190635)), NM(250), SITE(190636));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f79, "shadows.js:27 out10"},
{(const void*)w236, "germanydom.js:26 function"},
{(const void*)f325, "road.js:63 down5"},
{(const void*)f424, "road.js:49 could"},
{(const void*)f471, "road.js:219 profile2"}, {(const void*)w471, "road.js:219 profile2"},
{(const void*)f778, "wildkin.js:48 put7"},
{(const void*)w811, "nature.js:22 function"},
{(const void*)f819, "roadyard.js:32 drive2"},
{(const void*)w956, "restplace.js:52 function"},
{(const void*)w960, "restplace.js:57 function"},
{(const void*)w987, "stationlocal.js:55 function"},
{(const void*)w993, "stationlocal.js:58 function"},
{(const void*)w1000, "stationlocal.js:61 function"},
{(const void*)g1311, "stationwild.js:63 function"}, {(const void*)w1311, "stationwild.js:63 function"},
{(const void*)w1349, "stationrest.js:54 function"},
{(const void*)w1421, "stationmoonrest.js:30 function"},
{(const void*)w1488, "stationmoon.js:17 function"},
{(const void*)w1497, "stationmoon.js:20 function"},
{(const void*)w1614, "carlines.js:79 function"},
{(const void*)w1618, "carforms.js:384 function"},
{(const void*)f1656, "carpipes.js:42 tube2"},
{(const void*)f1660, "carart.js:1177 bow"},
{(const void*)f1754, "carart.js:1407 body3"},
{(const void*)g1789, "cloudpaint.js:12 tiles"}, {(const void*)w1789, "cloudpaint.js:12 tiles"},
{(const void*)f1815, "clouds.js:100 small11"},
{(const void*)w2000, "roadpaint.js:77 function"},
{(const void*)f2068, "lightview.js:32 tailGlow"},
{(const void*)f2090, "roadview.js:276 ocean"},
{(const void*)w2156, "roadview.js:441 function"},
{(const void*)f2184, "roadview.js:500 all6"},
{(const void*)f2275, "roadview.js:681 bays2"},
{(const void*)w2466, "roadview.js:780 function"},
{(const void*)f2639, "nevadaland.js:117 foot8"},
{(const void*)w2645, "nevadaland.js:129 function"},
{(const void*)w2668, "nevadaland.js:164 function"},
{(const void*)f2724, "nevadacity.js:159 rail"},
{(const void*)f2782, "africaview.js:100 mat5"}, {(const void*)w2782, "africaview.js:100 mat5"},
{(const void*)w2796, "africaview.js:133 function"},
{(const void*)w2874, "asiaview.js:135 function"},
{(const void*)f2884, "asiaview.js:145 seen2"},
{(const void*)f2888, "asiaview.js:153 mist2"},
{(const void*)f3055, "floridaview.js:217 tree3"},
{(const void*)f3099, "floridaplaces.js:70 state4"},
{(const void*)f3218, "mooncity.js:68 pussy"},
{(const void*)f3272, "mooncity.js:128 works"}, {(const void*)w3272, "mooncity.js:128 works"},
{(const void*)f3334, "mooncity.js:199 lining"},
{(const void*)f3566, "japantokyo.js:46 plan3"},
{(const void*)w3575, "japantokyo.js:58 function"},
{(const void*)f3637, "japantokyo.js:170 deck"},
{(const void*)w3687, "japantokyo.js:235 function"},
{(const void*)f3712, "japansights.js:18 store3"},
{(const void*)w3748, "japansights.js:86 function"},
{(const void*)f3818, "coarse.js:56 vines2"},
{(const void*)w3865, "gorge.js:71 blocks3"},
{(const void*)f3892, "bridges.js:30 q2"},
{(const void*)f4073, "borewall.js:7 wall5"},
{(const void*)f4197, "mend.js:24 join2"},
{(const void*)f4236, "stop.js:37 P15"},
{(const void*)w4329, "form3.js:158 function"},
{(const void*)f4351, "form3.js:134 uv"}, {(const void*)w4351, "form3.js:134 uv"},
{(const void*)w4416, "houses.js:23 body"},
{(const void*)f4461, "lineup.js:20 at15"},
{(const void*)f4604, "tokyo.js:35 up6"}, {(const void*)w4604, "tokyo.js:35 up6"},
{(const void*)w4614, "skyline.js:14 function"},
{(const void*)w4666, "skin.js:15 function"},
{(const void*)w4668, "skin.js:15 function"},
{(const void*)f4893, "traffic.js:20 round10"},
{(const void*)f4895, "traffic.js:21 glass2"},
{(const void*)w4905, "traffic.js:29 function"},
{(const void*)f4951, "traffic.js:521 lug"},
{(const void*)f4959, "traffic.js:626 monowheel"},
{(const void*)f4966, "eight.js:7 run9"},
{(const void*)w5099, "order.js:10 function"},
{(const void*)w5309, "story.js:537 function"},
{(const void*)f5374, "career.js:367 out8"},
{(const void*)f5407, "career.js:447 driveOffers"},
{(const void*)f5474, "career.js:758 p"},
{(const void*)f5485, "career.js:806 verdict"},
{(const void*)w5525, "career.js:900 function"},
{(const void*)w5558, "career.js:931 function"},
{(const void*)w5592, "shopyard.js:29 function"},
{(const void*)w5716, "shopollie.js:55 function"},
{(const void*)w5728, "shopollie.js:65 function"},
{(const void*)w5812, "shopdrive.js:40 function"},
{(const void*)w5815, "shopdrive.js:42 function"},
{(const void*)w5934, "shopshed.js:130 function"},
{(const void*)w5940, "shopshed.js:138 function"},
{(const void*)w5982, "shopshed.js:201 function"},
{(const void*)w5998, "shopshed.js:219 function"},
{(const void*)f6012, "shopshed.js:236 loses"}, {(const void*)w6012, "shopshed.js:236 loses"},
{(const void*)f6013, "shopshed.js:237 x"},
{(const void*)w6108, "shoppaint.js:56 room5"},
{(const void*)w6134, "shopacts.js:46 view"},
{(const void*)w6194, "shopacts.js:141 function"},
{(const void*)f6214, "shoplines.js:39 choose2"},
{(const void*)f6221, "shoplife.js:77 idle4"},
{(const void*)w6258, "shopdeal.js:91 function"},
{(const void*)w6447, "main.js:649 function"},
{(const void*)w6497, "draw.js:7 fix"},
{(const void*)w6557, "draw.js:187 function"},
{(const void*)w6592, "draw.js:244 constructor"},
{(const void*)w6599, "draw.js:246 function"},
{(const void*)w6652, "draw.js:342 function"},
{(const void*)w6671, "dials2.js:3 classics"},
{(const void*)w6767, "dials2.js:244 max"},
{(const void*)w6782, "dials2.js:287 live"},
{(const void*)w6877, "dials.js:44 sign"},
{(const void*)w6893, "dials.js:80 rect"},
{(const void*)w6953, "dials.js:151 press"},
{(const void*)w6958, "dials.js:164 num2"},
{(const void*)w7048, "dials.js:381 cell"},
{(const void*)w7099, "dials.js:433 X"},
{(const void*)w7119, "dials.js:455 back"},
{(const void*)w7238, "clocks.js:209 function"},
{(const void*)w7301, "clocks.js:319 needle"},
{(const void*)w7373, "ready.js:26 rgb2"},
{(const void*)w7406, "motion.js:24 spring"},
{(const void*)w7435, "motion.js:132 edges"},
{(const void*)w7488, "townfolk.js:29 function"},
{(const void*)f7640, "germanyview.js:91 hi"},
{(const void*)w7687, "germanydom.js:7 bank"},
{(const void*)w7704, "germanydom.js:42 function"},
{(const void*)w7712, "germanydom.js:52 people"},
{(const void*)w7744, "slabs.js:34 rimOf"},
{(const void*)w7825, "germanystation.js:68 shop"},
{(const void*)w8154, "germanyregions.js:28 species"},
{(const void*)w8196, "germanylittles.js:56 brassband"},
{(const void*)w8288, "loads.js:9 carried"},
{(const void*)w8295, "loads.js:20 cardboard"},
{(const void*)w8332, "roadcars.js:10 function"},
{(const void*)w8337, "roadcars.js:19 function"},
{(const void*)w8524, "roadroom.js:42 find"},
{(const void*)w8533, "roadroom.js:61 function"},
{(const void*)w8616, "traffic.js:28 function"},
{(const void*)w8620, "traffic.js:33 home"},
{(const void*)w8661, "traffic.js:154 function"},
{(const void*)w8667, "traffic.js:218 function"},
{(const void*)w8705, "figure.js:33 kick"},
{(const void*)w8766, "figure.js:95 write"},
{(const void*)w8801, "figure.js:131 weld"},
{(const void*)g9113, "stationlocal.js:10 function"}, {(const void*)w9113, "stationlocal.js:10 function"},
{(const void*)w9126, "stationlocal.js:27 function"},
{(const void*)g9200, "stationplays.js:95 function"}, {(const void*)w9200, "stationplays.js:95 function"},
{(const void*)w9278, "stationlife.js:31 function"},
{(const void*)w9347, "stationlife.js:126 function"},
{(const void*)w9391, "stationlife.js:179 like"},
{(const void*)w9505, "stationlife.js:267 mower"},
{(const void*)w9590, "paint.js:69 function"},
{(const void*)w9622, "carvents.js:37 split"},
{(const void*)w9623, "carvents.js:37 function"},
{(const void*)w9625, "carvents.js:39 ventsOf"},
{(const void*)w9664, "carart.js:1320 function"},
{(const void*)w9686, "carart.js:1335 function"},
{(const void*)w9816, "roadage.js:76 function"},
{(const void*)w9829, "roadage.js:90 free4"},
{(const void*)w9860, "roadage.js:132 mouth"},
{(const void*)w9886, "cloudpaint.js:6 S5"},
{(const void*)w9923, "cloudpaint.js:149 function"},
{(const void*)w9965, "clouds.js:115 function"},
{(const void*)w10034, "wild.js:14 when"},
{(const void*)w10079, "wild.js:90 function"},
{(const void*)w10225, "shopthings.js:86 turbo"},
{(const void*)w10331, "shopwrecks.js:107 plan"},
{(const void*)w10367, "roaddust.js:50 function"},
{(const void*)w10371, "roaddust.js:52 function"},
{(const void*)f10484, "roadview.js:146 arm3"},
{(const void*)f10642, "alpsland.js:14 hill2"},
{(const void*)w10857, "nevadaview.js:160 function"},
{(const void*)w10935, "nevadaview.js:286 hitch"},
{(const void*)f10964, "nevadaview.js:347 mat5"},
{(const void*)w10997, "nevadaland.js:31 utahjuniper"},
{(const void*)w11037, "nevadaland.js:182 function"},
{(const void*)w11077, "nevadathird.js:4 dusk4"},
{(const void*)w11208, "nevadasights.js:133 function"},
{(const void*)w11209, "nevadasights.js:135 smelter"},
{(const void*)w11280, "nevadalittles.js:55 guitar"},
{(const void*)w11403, "nevadacity.js:13 down"},
{(const void*)w11523, "africaplants.js:32 function"},
{(const void*)w11525, "africaplants.js:32 fever"},
{(const void*)w11530, "africaplants.js:32 tuft"},
{(const void*)w11538, "africahouses.js:6 show"},
{(const void*)w11627, "africalittles.js:73 fireside"},
{(const void*)w11698, "africaview.js:45 function"},
{(const void*)w11748, "africaview.js:158 function"},
{(const void*)w11800, "africamarket.js:17 cloth"},
{(const void*)w11826, "africamarket.js:35 function"},
{(const void*)w12026, "asiaview.js:377 barber"},
{(const void*)f12119, "asiaplaces.js:203 ring7"},
{(const void*)w12172, "africaplaces.js:22 function"},
{(const void*)w12366, "asiabazaar.js:19 function"},
{(const void*)w12371, "asiabazaar.js:23 function"},
{(const void*)w12613, "floridaview.js:248 function"},
{(const void*)w12627, "floridaview.js:264 gator"},
{(const void*)w12649, "floridaview.js:287 cropduster"},
{(const void*)f12664, "floridaview.js:353 mat5"}, {(const void*)w12664, "floridaview.js:353 mat5"},
{(const void*)w12702, "floridaplaces.js:142 rows_"},
{(const void*)w12825, "floridaplaces.js:266 storks"},
{(const void*)f12855, "floridacity.js:7 park4"},
{(const void*)w12932, "florida.js:88 species"},
{(const void*)w13015, "moonstamp.js:54 slab"},
{(const void*)w13021, "moonstamp.js:58 drum"},
{(const void*)f13024, "moonstamp.js:60 L3"},
{(const void*)w13039, "moonstamp.js:75 pipes"},
{(const void*)w13096, "moontown.js:68 tower"},
{(const void*)w13164, "mooncity.js:16 ground"},
{(const void*)w13170, "mooncity.js:65 function"},
{(const void*)w13242, "moonlockview.js:25 function"},
{(const void*)w13334, "moonrest.js:11 function"},
{(const void*)w13346, "dreamview.js:15 function"},
{(const void*)f13388, "dreamview.js:141 g"},
{(const void*)w13401, "dreamview.js:161 suitrack"},
{(const void*)w13450, "japankit.js:19 crop2"},
{(const void*)w13456, "japankit.js:42 eve3"},
{(const void*)f13607, "japanplaces.js:25 px3"},
{(const void*)w13648, "japanplaces.js:65 fishmarket"},
{(const void*)w13664, "japanplaces.js:79 function"},
{(const void*)w13837, "japancars.js:44 function"},
{(const void*)w13894, "track.js:5 turn3"},
{(const void*)w14010, "earth.js:109 steep2"},
{(const void*)f14039, "roofs.js:60 head6"},
{(const void*)w14055, "roofs.js:108 kiosk"},
{(const void*)f14096, "rails.js:42 rise"},
{(const void*)w14224, "sites.js:137 odds"},
{(const void*)w14312, "alive.js:11 function"},
{(const void*)w14323, "stop.js:10 tar4"},
{(const void*)w14397, "moon.js:36 zed"},
{(const void*)f14406, "moon.js:48 band7"}, {(const void*)w14406, "moon.js:48 band7"},
{(const void*)w14524, "moon.js:150 function"},
{(const void*)w14582, "moon.js:163 pools"},
{(const void*)w14663, "form3.js:12 cross3"},
{(const void*)w14700, "houses.js:8 function"},
{(const void*)w14720, "meet.js:1 near"},
{(const void*)w14736, "lineup.js:35 function"},
{(const void*)w14803, "scene.js:14 mixc11"},
{(const void*)w14879, "scene.js:154 function"},
{(const void*)w14904, "scene.js:181 function"},
{(const void*)w14917, "scene.js:191 x"},
{(const void*)w15018, "scene.js:275 up"},
{(const void*)w15138, "scene.js:440 ring7"},
{(const void*)w15181, "pen.js:14 mixc12"},
{(const void*)w15245, "traffic.js:18 dim12"},
{(const void*)w15297, "traffic.js:149 pane4"},
{(const void*)w15466, "traffic.js:464 first"},
{(const void*)w15658, "eight.js:286 draw"},
{(const void*)w15688, "eight.js:629 bonnet"},
{(const void*)w15810, "young.js:755 dash"},
{(const void*)w15824, "street.js:18 bars4"},
{(const void*)w15944, "icons.js:521 rear"},
{(const void*)w15965, "tells.js:5 light"},
{(const void*)w16055, "cars2.js:309 bonnet"},
{(const void*)w16084, "groupc.js:75 draw"},
{(const void*)w16151, "hoods.js:87 draw"},
{(const void*)w16155, "hoods.js:87 function"},
{(const void*)w16163, "hoods.js:98 draw"},
{(const void*)w16284, "mirror.js:24 end"},
{(const void*)w16360, "moonview.js:71 gates"},
{(const void*)w16423, "others.js:12 stands2"},
{(const void*)f16430, "others.js:30 n3"},
{(const void*)w16435, "others.js:40 function"},
{(const void*)w16612, "room.js:26 d"},
{(const void*)w16653, "young.js:2 speaker"},
{(const void*)w16668, "street.js:11 door"},
{(const void*)w16777, "cab.js:61 function"},
{(const void*)w16884, "scene.js:201 fx"},
{(const void*)w17001, "scene.js:638 climbs"},
{(const void*)w17010, "scene.js:668 front"},
{(const void*)w17013, "scene.js:685 function"},
{(const void*)w17036, "crash.js:58 ground"},
{(const void*)w17172, "profile.js:2 write"},
{(const void*)w17183, "profile.js:12 now"},
{(const void*)w17226, "garage.js:51 function"},
{(const void*)w17298, "crowd.js:154 function"},
{(const void*)w17527, "surroundlife.js:167 function"},
{(const void*)w17682, "surround.js:119 function"},
{(const void*)w17724, "surround.js:161 function"},
{(const void*)w17772, "surround.js:221 join"},
{(const void*)w17787, "surround.js:235 function"},
{(const void*)w17788, "surround.js:238 murmur"},
{(const void*)w17848, "station.js:72 noise"},
{(const void*)w17897, "station.js:155 function"},
{(const void*)g17909, "station.js:182 sound"}, {(const void*)w17909, "station.js:182 sound"},
{(const void*)w17984, "announcer.js:47 function"},
{(const void*)w18155, "venue.js:27 wander"},
{(const void*)f18200, "venue.js:103 tone3"}, {(const void*)w18200, "venue.js:103 tone3"},
{(const void*)w18226, "venue.js:127 function"},
{(const void*)w18247, "venue.js:157 function"},
{(const void*)f18258, "venue.js:164 seen2"},
{(const void*)w18296, "roadaid.js:11 clear"},
{(const void*)w18407, "tour.js:204 lay3"},
{(const void*)w18427, "tour.js:232 function"},
{(const void*)f18431, "tour.js:238 need3"},
{(const void*)w18504, "hello.js:45 key"},
{(const void*)w18576, "rumble.js:38 send"},
{(const void*)w18607, "story.js:61 tease"},
{(const void*)w18872, "career.js:14 clamp31"},
{(const void*)w18900, "career.js:82 a"},
{(const void*)w18902, "career.js:92 kindsFor"},
{(const void*)w19104, "career.js:499 function"},
{(const void*)w19224, "career.js:632 next"},
{(const void*)w19243, "career.js:647 weekText"},
{(const void*)w19302, "career.js:920 function"},
{(const void*)w19391, "career.js:1017 function"},
{(const void*)w19392, "career.js:1017 function"},
{(const void*)w19477, "careerrun.js:26 function"},
{(const void*)w19507, "careerrun.js:86 first"},
{(const void*)w19582, "shopmarta.js:1 cat"},
{(const void*)w19599, "shopcar.js:34 function"},
{(const void*)w19608, "shopmarta.js:5 constructor"},
{(const void*)w19634, "shopmarta.js:45 function"},
{(const void*)w19652, "shopway.js:24 until"},
{(const void*)w19677, "shopollie.js:1 key"},
{(const void*)w19748, "shopollie.js:101 function"},
{(const void*)w19772, "shopollie.js:109 function"},
{(const void*)w19800, "shopollie.js:150 hauled"},
{(const void*)w19978, "shophome.js:77 function"},
{(const void*)w20060, "shophome.js:139 at"},
{(const void*)w20190, "shopshed.js:177 function"},
{(const void*)w20251, "shoplife.js:20 at"},
{(const void*)w20406, "shopsound.js:18 takes"},
{(const void*)w20450, "shop.js:12 wideOf2"},
{(const void*)w20505, "shop.js:69 X"},
{(const void*)w20590, "shopview.js:40 function"},
{(const void*)w20592, "shopview.js:40 done"},
{(const void*)w20638, "shopdeal.js:59 scene2"},
{(const void*)w20701, "shopfilm.js:37 tick"},
{(const void*)w20735, "firstplaces.js:18 arm3"},
{(const void*)w20802, "firstplaces.js:143 base"},
{(const void*)w20879, "firstevening.js:143 function"},
{(const void*)w20887, "firstevening.js:151 function"},
{(const void*)w21010, "lastweek.js:30 function"},
{(const void*)w21074, "weekcard.js:58 sheeted"},
{(const void*)w21187, "weekcard.js:147 function"},
{(const void*)w21247, "weekcard.js:189 function"},
{(const void*)w21248, "weekcard.js:190 live"},
{(const void*)w21338, "storyart.js:69 live"},
{(const void*)w21435, "storyart.js:123 live"},
{(const void*)w21441, "storyart.js:126 live"},
{(const void*)w21445, "storyart.js:130 function"},
{(const void*)w21581, "storyart.js:195 live"},
{(const void*)w21600, "storyart.js:202 live"},
{(const void*)w21615, "storyart.js:207 what"},
{(const void*)w21697, "storyart.js:250 skip"},
{(const void*)w21789, "careerview.js:107 function"},
{(const void*)w21823, "careerview.js:149 bark"},
{(const void*)w21890, "careerview.js:227 thumbs"},
{(const void*)w21908, "careerview.js:247 function"},
{(const void*)w21949, "storyvoice.js:19 side"},
{(const void*)w22012, "main.js:160 warmth"},
{(const void*)w22019, "main.js:192 function"},
{(const void*)w22198, "main.js:374 function"},
{(const void*)w22296, "main.js:469 late"},
{(const void*)w22297, "main.js:469 tank"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
