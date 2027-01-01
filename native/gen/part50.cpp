#include "game.hpp"
// function 9338
Value w33(const Call& c) { (void)c;   const Value o_8875 = c.fn->held_()[0]; const double w_8873 = num(c.fn->held_()[1]);  Value p_8876 = c[0]; 
return listed({({ Value t473 = element(p_8876, 0.0); add(t473, Value((((truthy(o_8875) ? 1.0 : (-1.0)) * w_8873) * 2.2))); }), element(p_8876, 1.0)});
}
// surfaces 9617
Value f50(Value top3_9042, Value land2_9043, Value R6_9044, Value road7_9045, Value seed2_9046, Value id_9047, Value L5_9048, Value items_9049) { Globals& G = *now_; 
Value out10_9050 = Value(array());
(void)({ const Value t633 = top3_9042; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9046, id_9047, top3_9042, L5_9048, out10_9050, land2_9043}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9051 = ({ Value t635 = G.DIRT_311; element(t635, get(land2_9043, NM(80), SITE(299))); }); Value share9_9052 = ({ const Value t640 = get(R6_9044, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9045, TX(41)); !t636 ? Value(t636) : D11_9051; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9044, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9044, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9044, NM(90), SITE(304)))); })) ? get(D11_9051, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9052, Value(0.0), 1) && less(L5_9048, Value(6000.0), 1))) {
{ Box* k_9066 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9066 = box(k_9066->v); (k_9066->v = Value((num(k_9066->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9066->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9048) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9046, id_9047, k_9066); less(t643, Value((num(share9_9052) * 4.2)), 1); })) {
continue;
}
double a2_9068 = Jmax(1800.0, ({ double t644 = (num(k_9066->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9046, id_9047, k_9066)))); })); double b_9069 = ({ double t645 = (num(L5_9048) - 1800.0); Jmin(t645, ((a2_9068 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9046, id_9047, k_9066))))); });
if (truthy(({ const bool t648 = ((b_9069 - a2_9068) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9049; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9069), Value(a2_9068)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9071 = f55(b_9069, out10_9050); Value keep4_9072 = ({ const Value t649 = out10_9050; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9068), Value(b_9069)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9050, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9050; ({ Arr* t653 = array(3); spread(t653, keep4_9072); t653->push(made(SHAPE(5), {Value(a2_9068), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9071); t654->put(NM(7), Value(b_9069)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9050; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9050;
}
// function 13542
Value w124(const Call& c) { (void)c;     Value v_9449 = c[0]; 
return Value(((num(v_9449) * 0.22) + 6.0));
}
// f3 23428
Value f240(double u_10386, double v_10387, Value x_10375, double c2_10382, double d_10383, Value y_10376) { 
return listed({Value((num(add(x_10375, Value((u_10386 * c2_10382)))) - (v_10387 * d_10383))), add(add(y_10376, Value((u_10386 * d_10383))), Value((v_10387 * c2_10382)))});
}
// function 41635
Value w531(const Call& c) { (void)c;     Value x_12457 = c[0]; 
double y_12458 = (less(x_12457, Value((-1.2)), 0) ? (num(add(x_12457, Value(4.5))) * 0.636) : (less(x_12457, Value(1.2), 1) ? ((4.5 - num(x_12457)) * 0.636) : 2.1));
return listed({listed({x_12457, Value(y_12458)}), listed({x_12457, Value((y_12458 + 0.95))})});
}
// crest3 42491
double f549(double u_12617, double H7_12605, Value i_12592) { Globals& G = *now_; 
return ((u_12617 < 1.0) ? (((H7_12605 * Jpow(Jmax(0.0, u_12617), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8506[] = {get(i_12592, NM(516), SITE(5217)), Value(21.0), Value((u_12617 * 5.0))}; call(G.noise_269, undefined, t8506, uint32_t(3)); }))) * Jmin(1.0, (u_12617 * 4.0)))) : (((H7_12605 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12617 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8507[] = {get(i_12592, NM(516), SITE(5218)), Value(21.0), Value((u_12617 * 5.0))}; call(G.noise_269, undefined, t8507, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12617 - 1.0) / 1.5))))));
}
// function 49495
Value w848(const Call& c) { (void)c;   const double x_14313 = num(c.fn->held_()[0]); const double y_14314 = num(c.fn->held_()[1]);  Value __14315 = c[0]; Value i_14316 = c[1]; 
double u_14317 = ((num(i_14316) / 12.0) * M_PI);
return listed({Value((x_14313 - (std::cos(u_14317) * 0.6))), Value((y_14314 + (std::sin(u_14317) * 0.28)))});
}
// box 58258
Value w1069(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value o_15494 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4];   
return ({ Value t14447 = add(element(S44_15493, 0.0), Value(0.12)); double t14448 = (num(y_15497) - 0.06); f983(t14447, Value(t14448), 0.42, 0.34, ({ const Value t14445[] = {({ const Value t14446 = get(o_15494, NM(792), SITE(9258)); truthy(t14446) ? t14446 : TX(888); })}; call(tint4_15488, undefined, t14445, uint32_t(1)); }), undefined, area6_15491); });
}
// lower2 58882
Value f1093(Value L5_15786, Value col_15787, Box* c2_15577) { Globals& G = *now_; 
(void)({ const Value t15239 = c2_15577->v; invoke(t15239, NM(119), SITE(9685), nullptr, uint32_t(0)); });
for (Walk t15240(L5_15786); t15240.next();) { Value l_15788 = t15240.now();
(void)({ Value t15243 = c2_15577->v; Value t15244 = listed({listed({({ const Value t15241[] = {element(element(get(l_15788, NM(124), SITE(9686)), 1.0), 0.0), element(element(get(l_15788, NM(124), SITE(9687)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15241, uint32_t(3)); }), ({ const Value t15242[] = {element(element(get(l_15788, NM(124), SITE(9688)), 1.0), 1.0), element(element(get(l_15788, NM(124), SITE(9689)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15242, uint32_t(3)); })}), element(get(l_15788, NM(124), SITE(9690)), 2.0), element(get(l_15788, NM(124), SITE(9691)), 3.0), element(get(l_15788, NM(124), SITE(9692)), 4.0)}); f1080(t15243, t15244, listed({Value((num(element(get(l_15788, NM(4), SITE(9693)), 2.0)) * 0.96)), Value((num(element(get(l_15788, NM(4), SITE(9694)), 2.0)) * 1.02)), Value((num(element(get(l_15788, NM(4), SITE(9695)), 3.0)) * 1.03)), Value((num(element(get(l_15788, NM(4), SITE(9696)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15245 = col_15787; set(c2_15577->v, NM(27), t15245, SITE(9697)); t15245; });
(void)({ const Value t15246 = c2_15577->v; invoke(t15246, NM(204), SITE(9698), nullptr, uint32_t(0)); });
return undefined;
}
// person 61303
Value f1168(Value c2_16445, Value x_16446, Value y_16447, Value m3_16448, Value o_16449) { Globals& G = *now_; if (missing(o_16449)) o_16449 = Value(object()); 
Value n3_16450 = ({ const Value t18011 = get(o_16449, NM(1072), SITE(11406)); !t18011.none() ? t18011 : ({ const Value t18010[] = {o_16449}; call(G.own4_2007, undefined, t18010, uint32_t(1)); }); }); bool going2_16451 = ({ Value t18012 = get(o_16449, NM(784), SITE(11407)); !equal(t18012, ({ 0.0; undefined; })); }); Value has10_16452 = (({ Value t18015 = get(o_16449, NM(84), SITE(11410)); isIn(t18015, G.HAS_2006); }) ? ({ Value t18013 = G.HAS_2006; element(t18013, get(o_16449, NM(84), SITE(11408))); }) : ({ const Value t18014 = get(o_16449, NM(84), SITE(11409)); truthy(t18014) ? t18014 : ({ 0.0; undefined; }); })); Value q2_16453 = ({ Obj* t18016 = object(4); copyInto(t18016, o_16449); t18016->put(NM(84), has10_16452); t18016->put(NM(790), ((equal(get(o_16449, NM(84), SITE(11412)), TX(510)) || equal(get(o_16449, NM(84), SITE(11413)), TX(1073))) ? ({ const Value t18017 = get(o_16449, NM(790), SITE(11411)); truthy(t18017) ? t18017 : TX(1072); }) : ({ 0.0; undefined; }))); t18016->put(NM(507), ({ Value t18019 = ({ const Value t18018 = get(o_16449, NM(507), SITE(11414)); truthy(t18018) ? t18018 : Value(0.0); }); add(t18019, Value((num(n3_16450) * 0.37))); })); Value{t18016}; });
if ((equal(get(o_16449, NM(361), SITE(11415)), TX(637)) || going2_16451)) {
(void)({ const Value t18020 = TX(509); set(q2_16453, NM(361), t18020, SITE(11416)); t18020; });
} else {
if ((!truthy(get(o_16449, NM(361), SITE(11417))) || equal(get(o_16449, NM(361), SITE(11418)), TX(509)))) {
(void)({ const Value t18023 = (equal(get(o_16449, NM(84), SITE(11424)), TX(1078)) ? TX(1074) : (equal(get(o_16449, NM(84), SITE(11423)), TX(1077)) ? TX(1075) : (equal(get(o_16449, NM(84), SITE(11422)), TX(777)) ? TX(1076) : (truthy(({ const Value t18022 = get(o_16449, NM(84), SITE(11420)); truthy(t18022) ? t18022 : get(o_16449, NM(791), SITE(11421)); })) ? TX(509) : ({ Value t18021 = G.IDLE_2005; element(t18021, Jmod(num(n3_16450), num(lengthOf(G.IDLE_2005, SITE(11419))))); }))))); set(q2_16453, NM(361), t18023, SITE(11425)); t18023; });
} else {
if ((equal(get(o_16449, NM(361), SITE(11426)), TX(1079)) && equal(get(o_16449, NM(84), SITE(11427)), TX(1080)))) {
(void)({ const Value t18024 = TX(588); set(q2_16453, NM(361), t18024, SITE(11428)); t18024; });
}
}
}
if (truthy(get(o_16449, NM(1073), SITE(11429)))) {
(void)({ const Value t18026 = ({ const Value t18025 = listed({Value(0.08), Value(0.37)}); set(q2_16453, NM(892), t18025, SITE(11430)); t18025; }); set(q2_16453, NM(183), t18026, SITE(11431)); t18026; });
} else {
if (truthy(get(o_16449, NM(791), SITE(11432)))) {
(void)({ const Value t18027 = listed({Value(0.2), Value((-0.15))}); set(q2_16453, NM(183), t18027, SITE(11433)); t18027; });
} else {
if (truthy(get(o_16449, NM(214), SITE(11434)))) {
(void)({ const Value t18028 = listed({Value(0.48), Value((-0.12))}); set(q2_16453, NM(183), t18028, SITE(11435)); t18028; });
} else {
if (equal(get(o_16449, NM(84), SITE(11436)), TX(1081))) {
(void)({ const Value t18029 = listed({Value(0.28), Value(0.2)}); set(q2_16453, NM(183), t18029, SITE(11437)); t18029; });
} else {
if ((equal(get(o_16449, NM(84), SITE(11438)), TX(777)) && going2_16451)) {
(void)({ const Value t18030 = listed({Value(0.3), Value(0.14)}); set(q2_16453, NM(183), t18030, SITE(11439)); t18030; });
}
}
}
}
}
(void)f951(c2_16445, x_16446, y_16447, m3_16448, q2_16453);
return undefined;
}
Value w1168(const Call& c) { (void)c;  return Value(f1168(c[0], c[1], c[2], c[3], c[4])); }
// g 62679
Value f1231(Value a2_16873, Value b_16874, Value u_16869) { 
return listed({({ Value t19090 = element(a2_16873, 0.0); add(t19090, Value((({ Value t19089 = element(b_16874, 0.0); (num(t19089) - num(element(a2_16873, 0.0))); }) * num(u_16869)))); }), ({ Value t19092 = element(a2_16873, 1.0); add(t19092, Value((({ Value t19091 = element(b_16874, 1.0); (num(t19091) - num(element(a2_16873, 1.0))); }) * num(u_16869)))); })});
}
// function 63689
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17247 = c.fn->held_()[0];  Value B14_17292 = c[0]; 
for (Walk t19912(listed({listed({Value((G.BIN_2131 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2131 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19912.next();) { const Value t19913 = listOf(t19912.now()); Value x_17293 = element(t19913, 0.0); Value col_17294 = element(t19913, 1.0);
{
(void)({ const Value t19914 = B14_17292; ({ const Value t19915[] = {x_17293, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19916[] = {col_17294}; call(P15_17247, undefined, t19916, uint32_t(1)); })}; invoke(t19914, NM(120), SITE(12672), t19915, uint32_t(5)); }); });
(void)({ const Value t19917 = B14_17292; ({ const Value t19918[] = {listed({listed({Value((num(x_17293) - 0.04)), Value(0.84)}), listed({add(x_17293, Value(0.04)), Value(1.0)}), listed({add(x_17293, Value(0.38)), Value(1.0)}), listed({add(x_17293, Value(0.46)), Value(0.84)})}), ({ const Value t19919[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17247, undefined, t19919, uint32_t(1)); })}; invoke(t19917, NM(509), SITE(12673), t19918, uint32_t(2)); }); });
}
}
return undefined;
}
// function 63857
Value w1333(const Call& c) { (void)c;     Value v_17414 = c[0]; 
return Value((num(v_17414) * 0.7));
}
// function 64208
Value w1350(const Call& c) { (void)c;   const Value S44_17477 = c.fn->held_()[0];  Value a2_17490 = c[0]; Value i_17491 = c[1]; 
return ({ const Value t20620 = Value(function(w1351, "", 0, {S44_17477, i_17491, a2_17490}, 0)); call(t20620, undefined, nullptr, uint32_t(0)); });
}
// n 65048
Value w1498(const Call& c) { (void)c;     Value S44_17795 = c[0]; 
return ({ const Value t22432 = S44_17795; ({ const Value t22433[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22432, NM(1137), SITE(14271), t22433, uint32_t(3)); }); });
}
// function 65265
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17874 = c[0]; 
const Value t22945 = listOf(({ const Value t22944[] = {S44_17874, TX(1122), Value(2.0)}; call(G.group2_2155, undefined, t22944, uint32_t(3)); })); Value a2_17875 = element(t22945, 0.0); Value b_17876 = element(t22945, 1.0);
(void)(co_await Each{({ const Value t22946 = S44_17874; ({ const Value t22947[] = {({ const Value t22948 = a2_17875; ({ const Value t22949[] = {add(get(S44_17874, NM(7), SITE(14593)), Value(0.5)), get(S44_17874, NM(522), SITE(14594)), made(SHAPE(271), {Value(0.8)})}; invoke(t22948, NM(1136), SITE(14595), t22949, uint32_t(3)); }); }), ({ const Value t22950 = b_17876; ({ const Value t22951[] = {Value((num(get(S44_17874, NM(7), SITE(14596))) - 0.5)), get(S44_17874, NM(522), SITE(14597)), made(SHAPE(271), {Value(0.8)})}; invoke(t22950, NM(1136), SITE(14598), t22951, uint32_t(3)); }); })}; invoke(t22946, NM(292), SITE(14599), t22947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22952[] = {S44_17874, a2_17875, b_17876, Value(14.0)}; call(G.chat_7542, undefined, t22952, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22953 = S44_17874; ({ const Value t22954[] = {({ const Value t22955 = a2_17875; ({ const Value t22956[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22955, NM(143), SITE(14600), t22956, uint32_t(2)); }); }), ({ const Value t22957 = b_17876; ({ const Value t22958[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22957, NM(143), SITE(14601), t22958, uint32_t(2)); }); })}; invoke(t22953, NM(292), SITE(14602), t22954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65324
static Sleeper g1544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17889 = c.fn->held_()[0]; const Value i_17894 = c.fn->held_()[1]; const Value r4_17893 = c.fn->held_()[2]; const Value v_17892 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23037 = S44_17889; ({ const Value t23038[] = {Value((num(i_17894) * 0.7))}; invoke(t23037, NM(1079), SITE(14654), t23038, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23039 = r4_17893; ({ const Value t23040[] = {Value(({ double t23041 = (num(get(v_17892, NM(7), SITE(14655))) - 0.2); (t23041 - (num(i_17894) * 0.5)); })), get(v_17892, NM(271), SITE(14656)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t23039, NM(1136), SITE(14657), t23040, uint32_t(3)); }); })});
(void)({ const bool t23042 = true; set(r4_17893, NM(1144), Value(t23042), SITE(14658)); t23042; });
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66018
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18079 = c.fn->held_()[0]; const Value b_18082 = c.fn->held_()[1]; const Value x_18084 = c.fn->held_()[2]; Box* i_18083 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24556 = S44_18079; ({ const Value t24557[] = {Value(0.3)}; invoke(t24556, NM(1079), SITE(15679), t24557, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24558 = b_18082; ({ const Value t24559[] = {add(x_18084, Value((truthy(double(i32(num(i_18083->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2173, NM(784), SITE(15680)), made(SHAPE(282), {Value(true)})}; invoke(t24558, NM(1136), SITE(15681), t24559, uint32_t(3)); }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66456
static Sleeper g1673(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18179 = c[0]; 
Value b_18180 = ({ const Value t25463 = S44_18179; ({ const Value t25464[] = {TX(1562), null, made(SHAPE(331), {Value((num(element(get(S44_18179, NM(545), SITE(16333)), 0.0)) - 3.0)), get(S44_18179, NM(522), SITE(16334)), Value(3.0)})}; invoke(t25463, NM(1139), SITE(16335), t25464, uint32_t(3)); }); }); Value k_18181 = ({ const Value t25465 = S44_18179; ({ const Value t25466[] = {TX(1402), TX(13)}; invoke(t25465, NM(1138), SITE(16336), t25466, uint32_t(2)); }); });
(void)({ const Value t25467 = k_18181; const Value t25469 = get(t25467, NM(7), SITE(16337)); const double t25470 = (num(t25469) - 5.0); set(t25467, NM(7), Value(t25470), SITE(16338)); t25470; });
(void)({ const Value t25471 = TX(1392); set(k_18181, NM(84), t25471, SITE(16339)); t25471; });
(void)({ const Value t25472 = S44_18179; ({ const Value t25473[] = {TX(909), Value((-12.0)), b_18180}; invoke(t25472, NM(1122), SITE(16340), t25473, uint32_t(3)); }); });
(void)({ const Value t25474 = S44_18179; ({ const Value t25475[] = {({ const Value t25476 = k_18181; ({ const Value t25477[] = {Value((num(get(S44_18179, NM(7), SITE(16341))) - 3.0)), get(S44_18179, NM(522), SITE(16342)), made(SHAPE(282), {Value(true)})}; invoke(t25476, NM(1136), SITE(16343), t25477, uint32_t(3)); }); })}; invoke(t25474, NM(453), SITE(16344), t25475, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25478 = b_18180; ({ const Value t25479[] = {get(S44_18179, NM(7), SITE(16345)), get(S44_18179, NM(522), SITE(16346)), made(SHAPE(271), {Value(1.6)})}; invoke(t25478, NM(1136), SITE(16347), t25479, uint32_t(3)); }); })});
(void)({ const double t25480 = 1.0; set(b_18180, NM(1001), Value(t25480), SITE(16348)); t25480; });
Value a2_18182 = ({ const Value t25481 = S44_18179; ({ const Value t25482[] = {TX(1366), TX(9)}; invoke(t25481, NM(1138), SITE(16349), t25482, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25483 = a2_18182; ({ const Value t25484[] = {add(get(S44_18179, NM(7), SITE(16350)), Value(3.0)), get(S44_18179, NM(522), SITE(16351))}; invoke(t25483, NM(1136), SITE(16352), t25484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25485 = a2_18182; ({ const Value t25486[] = {TX(1385), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25485, NM(1140), SITE(16353), t25486, uint32_t(3)); }); })});
(void)({ const double t25487 = 0.0; set(b_18180, NM(1001), Value(t25487), SITE(16354)); t25487; });
Value p_18183 = ({ const Value t25488 = S44_18179; ({ const Value t25489[] = {TX(42), Value((num(get(b_18180, NM(7), SITE(16355))) - 1.2)), get(S44_18179, NM(522), SITE(16356)), Value(200.0), made(SHAPE(287), {Value(2.6)})}; invoke(t25488, NM(1149), SITE(16357), t25489, uint32_t(5)); }); });
(void)({ p_18183; undefined; });
(void)({ const Value t25490 = S44_18179; ({ const Value t25491[] = {TX(1415), Value((-14.0)), k_18181}; invoke(t25490, NM(1122), SITE(16358), t25491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25492 = S44_18179; ({ const Value t25493[] = {({ const Value t25494 = a2_18182; ({ const Value t25495[] = {TX(1382), Value(3.0)}; invoke(t25494, NM(1140), SITE(16359), t25495, uint32_t(2)); }); }), ({ const Value t25496 = k_18181; ({ const Value t25497[] = {TX(1240), Value(3.0)}; invoke(t25496, NM(1140), SITE(16360), t25497, uint32_t(2)); }); })}; invoke(t25492, NM(292), SITE(16361), t25493, uint32_t(2)); }); })});
(void)({ const Value t25498 = S44_18179; ({ const Value t25499[] = {({ const Value t25500 = a2_18182; ({ const Value t25501[] = {Value(1.0)}; invoke(t25500, NM(143), SITE(16362), t25501, uint32_t(1)); }); })}; invoke(t25498, NM(453), SITE(16363), t25499, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25502 = S44_18179; ({ const Value t25503[] = {({ const Value t25504 = Value(function(w1674, "", 0, {b_18180, S44_18179}, 0)); call(t25504, undefined, nullptr, uint32_t(0)); }), ({ const Value t25505 = Value(function(w1675, "", 0, {S44_18179, k_18181}, 0)); call(t25505, undefined, nullptr, uint32_t(0)); })}; invoke(t25502, NM(292), SITE(16364), t25503, uint32_t(2)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66557
Value w1690(const Call& c) { (void)c;   const Value S44_18208 = c.fn->held_()[0]; const Value t0_18223 = c.fn->held_()[1]; const Value secs2_18221 = c.fn->held_()[2];   
return ({ const Value t25722 = get(S44_18208, NM(158), SITE(16514)); truthy(t25722) ? t25722 : Value(less(Value((num(get(S44_18208, NM(174), SITE(16515))) - num(t0_18223))), secs2_18221, 1)); });
}
// function 66893
static Sleeper g1730(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18328 = c[0]; 
Value a2_18329 = ({ const Value t26338 = S44_18328; ({ const Value t26339[] = {TX(1168), TX(13)}; invoke(t26338, NM(1138), SITE(16853), t26339, uint32_t(2)); }); }); Value b_18330 = ({ const Value t26340 = S44_18328; ({ const Value t26341[] = {({ const Value t26342 = S44_18328; ({ const Value t26343[] = {TX(1168), TX(1122)}; invoke(t26342, NM(1137), SITE(16854), t26343, uint32_t(2)); }); }), TX(9)}; invoke(t26340, NM(1138), SITE(16855), t26341, uint32_t(2)); }); }); Value d_18331 = (truthy(({ const Value t26347 = S44_18328; ({ const Value t26348[] = {Value(0.5)}; invoke(t26347, NM(124), SITE(16857), t26348, uint32_t(1)); }); })) ? ({ const Value t26344 = S44_18328; ({ const Value t26345[] = {({ const Value t26346[] = {S44_18328}; call(G.breed_2176, undefined, t26346, uint32_t(1)); }), a2_18329}; invoke(t26344, NM(1139), SITE(16856), t26345, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26349 = S44_18328; ({ const Value t26350[] = {({ const Value t26351 = a2_18329; ({ const Value t26352[] = {Value((num(get(S44_18328, NM(7), SITE(16858))) - 3.4)), get(S44_18328, NM(522), SITE(16859))}; invoke(t26351, NM(1136), SITE(16860), t26352, uint32_t(2)); }); }), ({ const Value t26353 = b_18330; ({ const Value t26354[] = {add(get(S44_18328, NM(7), SITE(16861)), Value(3.4)), get(S44_18328, NM(522), SITE(16862))}; invoke(t26353, NM(1136), SITE(16863), t26354, uint32_t(2)); }); })}; invoke(t26349, NM(292), SITE(16864), t26350, uint32_t(2)); }); })});
(void)({ const double t26355 = 1.0; set(a2_18329, NM(370), Value(t26355), SITE(16865)); t26355; });
(void)({ const double t26356 = (-1.0); set(b_18330, NM(370), Value(t26356), SITE(16866)); t26356; });
Value f3_18332 = ({ const Value t26357 = S44_18328; ({ const Value t26358[] = {TX(1674), add(get(a2_18329, NM(7), SITE(16867)), Value(0.4)), Value((num(get(S44_18328, NM(522), SITE(16868))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26357, NM(411), SITE(16869), t26358, uint32_t(4)); }); });
if (truthy(d_18331)) {
(void)({ const bool t26359 = true; set(d_18331, NM(1141), Value(t26359), SITE(16870)); t26359; });
}
{ double i_18333 = 0.0;
for (; ({ double t26363 = i_18333; less(Value(t26363), ({ const Value t26361 = S44_18328; ({ const Value t26362[] = {Value(5.0), Value(7.0)}; invoke(t26361, NM(1137), SITE(16871), t26362, uint32_t(2)); }); }), 0); }); (i_18333 = (i_18333 + 1.0))) {
{
const Value t26364 = listOf((truthy(double(i32(i_18333) & i32(1.0))) ? listed({b_18330, a2_18329}) : listed({a2_18329, b_18330}))); Value p_18334 = element(t26364, 0.0); Value q2_18335 = element(t26364, 1.0); Value from4_18336 = ({ Value t26365 = get(p_18334, NM(7), SITE(16872)); add(t26365, Value((num(get(p_18334, NM(370), SITE(16873))) * 0.4))); }); Value to2_18337 = ({ Value t26366 = get(q2_18335, NM(7), SITE(16874)); add(t26366, Value((num(get(q2_18335, NM(370), SITE(16875))) * 0.4))); });
(void)({ const Value t26367 = S44_18328; ({ const Value t26368[] = {({ const Value t26369 = p_18334; ({ const Value t26370[] = {TX(1393), Value(1.3)}; invoke(t26369, NM(1140), SITE(16876), t26370, uint32_t(2)); }); })}; invoke(t26367, NM(453), SITE(16877), t26368, uint32_t(1)); }); });
(void)({ const Value t26371 = TX(1489); set(q2_18335, NM(361), t26371, SITE(16878)); t26371; });
(void)(co_await Each{({ const Value t26372 = S44_18328; ({ const Value t26373[] = {Value(1.0)}; invoke(t26372, NM(1079), SITE(16879), t26373, uint32_t(1)); }); })});
double u_18338 = 0.0;
while ((u_18338 < 1.0)) {
{
(void)(u_18338 = Jmin(1.0, ({ double t26374 = u_18338; (t26374 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26376 = add(from4_18336, Value(({ double t26375 = (num(to2_18337) - num(from4_18336)); (t26375 * u_18338); }))); set(f3_18332, NM(7), t26376, SITE(16880)); t26376; });
(void)({ const double t26378 = (1.1 + (({ double t26377 = (1.5 * u_18338); (t26377 * (1.0 - u_18338)); }) * 2.0)); set(f3_18332, NM(145), Value(t26378), SITE(16881)); t26378; });
}
}
(void)({ const Value t26379 = TX(509); set(q2_18335, NM(361), t26379, SITE(16882)); t26379; });
if (truthy(d_18331)) {
{
(void)({ const Value t26380 = S44_18328; ({ const Value t26381[] = {({ const Value t26382 = d_18331; ({ const Value t26383[] = {Value((num(to2_18337) - (num(get(q2_18335, NM(370), SITE(16883))) * (-0.6)))), Value((num(get(S44_18328, NM(522), SITE(16884))) - 0.1)), made(SHAPE(271), {Value(4.0)})}; invoke(t26382, NM(1136), SITE(16885), t26383, uint32_t(3)); }); })}; invoke(t26380, NM(453), SITE(16886), t26381, uint32_t(1)); }); });
if (truthy(({ const Value t26384 = S44_18328; ({ const Value t26385[] = {Value(0.6)}; invoke(t26384, NM(124), SITE(16887), t26385, uint32_t(1)); }); }))) {
(void)({ const Value t26386[] = {S44_18328, d_18331, Value((-18.0))}; call(G.bark_2177, undefined, t26386, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26387 = S44_18328; ({ const Value t26388[] = {Value(0.6)}; invoke(t26387, NM(1079), SITE(16888), t26388, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26389 = true; set(f3_18332, NM(1144), Value(t26389), SITE(16889)); t26389; });
if (truthy(d_18331)) {
(void)({ const bool t26390 = false; set(d_18331, NM(1141), Value(t26390), SITE(16890)); t26390; });
}
(void)(co_await Each{({ const Value t26391 = S44_18328; ({ const Value t26392[] = {({ const Value t26393 = a2_18329; ({ const Value t26394[] = {Value((-1.0))}; invoke(t26393, NM(143), SITE(16891), t26394, uint32_t(1)); }); }), ({ const Value t26395 = b_18330; ({ const Value t26396[] = {Value(1.0)}; invoke(t26395, NM(143), SITE(16892), t26396, uint32_t(1)); }); })}; invoke(t26391, NM(292), SITE(16893), t26392, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66972
Value w1738(const Call& c) { (void)c;   const Value b_18349 = c.fn->held_()[0];  Value a2_18355 = c[0]; Value i_18356 = c[1]; 
(void)({ Value t26530 = element(b_18349, i_18356); ({ const Value t26529 = ({ Value t26528 = get(a2_18355, NM(7), SITE(16978)); add(t26528, Value((num(get(a2_18355, NM(370), SITE(16979))) * 0.5))); }); set(t26530, NM(7), t26529, SITE(16980)); t26529; }); });
(void)({ Value t26532 = element(b_18349, i_18356); ({ const Value t26531 = get(a2_18355, NM(370), SITE(16981)); set(t26532, NM(370), t26531, SITE(16982)); t26531; }); });
return undefined;
}
// function 69288
static Sleeper g1874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18795 = c[0]; 
Value a2_18796 = ({ const Value t29241 = S44_18795; ({ const Value t29242[] = {TX(1366), TX(13)}; invoke(t29241, NM(1138), SITE(18747), t29242, uint32_t(2)); }); }); Value b_18797 = ({ const Value t29243 = S44_18795; ({ const Value t29244[] = {TX(1569), add(get(S44_18795, NM(7), SITE(18748)), Value(0.5)), get(S44_18795, NM(522), SITE(18749)), made(SHAPE(280), {({ const Value t29245 = S44_18795; ({ const Value t29246[] = {TX(1774), TX(1286), TX(1775)}; invoke(t29245, NM(1137), SITE(18750), t29246, uint32_t(3)); }); })})}; invoke(t29243, NM(411), SITE(18751), t29244, uint32_t(4)); }); }); Value k_18798 = ({ const Value t29247 = S44_18795; ({ const Value t29248[] = {TX(1439), Value((num(get(S44_18795, NM(7), SITE(18752))) - 0.5)), add(get(S44_18795, NM(522), SITE(18753)), Value(0.03))}; invoke(t29247, NM(411), SITE(18754), t29248, uint32_t(3)); }); });
(void)({ const Value t29249 = TX(1776); set(a2_18796, NM(902), t29249, SITE(18755)); t29249; });
(void)(co_await Each{({ const Value t29250 = a2_18796; ({ const Value t29251[] = {get(S44_18795, NM(7), SITE(18756)), get(S44_18795, NM(522), SITE(18757))}; invoke(t29250, NM(1136), SITE(18758), t29251, uint32_t(2)); }); })});
(void)({ const double t29252 = 1.0; set(a2_18796, NM(370), Value(t29252), SITE(18759)); t29252; });
(void)(co_await Each{({ const Value t29253 = a2_18796; ({ const Value t29254[] = {TX(807), ({ const Value t29255 = S44_18795; ({ const Value t29256[] = {Value(4.0), Value(7.0)}; invoke(t29255, NM(126), SITE(18760), t29256, uint32_t(2)); }); })}; invoke(t29253, NM(1140), SITE(18761), t29254, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29257 = a2_18796; ({ const Value t29258[] = {TX(1238), ({ const Value t29259 = S44_18795; ({ const Value t29260[] = {Value(5.0), Value(9.0)}; invoke(t29259, NM(126), SITE(18762), t29260, uint32_t(2)); }); })}; invoke(t29257, NM(1140), SITE(18763), t29258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29261 = a2_18796; ({ const Value t29262[] = {TX(117), ({ const Value t29263 = S44_18795; ({ const Value t29264[] = {Value(3.0), Value(6.0)}; invoke(t29263, NM(126), SITE(18764), t29264, uint32_t(2)); }); })}; invoke(t29261, NM(1140), SITE(18765), t29262, uint32_t(2)); }); })});
if (truthy(({ const Value t29265 = S44_18795; ({ const Value t29266[] = {Value(0.6)}; invoke(t29265, NM(124), SITE(18766), t29266, uint32_t(1)); }); }))) {
{
Value c2_18799 = ({ const Value t29267 = S44_18795; ({ const Value t29268[] = {TX(1402), TX(9)}; invoke(t29267, NM(1138), SITE(18767), t29268, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29269 = c2_18799; ({ const Value t29270[] = {add(get(S44_18795, NM(7), SITE(18768)), Value(1.3)), get(S44_18795, NM(522), SITE(18769))}; invoke(t29269, NM(1136), SITE(18770), t29270, uint32_t(2)); }); })});
(void)({ const double t29271 = (-1.0); set(c2_18799, NM(370), Value(t29271), SITE(18771)); t29271; });
(void)(co_await Each{({ const Value t29272 = S44_18795; ({ const Value t29273[] = {({ const Value t29274 = c2_18799; ({ const Value t29275[] = {TX(928), Value(2.0)}; invoke(t29274, NM(1140), SITE(18772), t29275, uint32_t(2)); }); }), ({ const Value t29276 = a2_18796; ({ const Value t29277[] = {TX(634), Value(3.0)}; invoke(t29276, NM(1140), SITE(18773), t29277, uint32_t(2)); }); })}; invoke(t29272, NM(292), SITE(18774), t29273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29278 = S44_18795; ({ const Value t29279[] = {({ const Value t29280 = c2_18799; ({ const Value t29281[] = {TX(117), Value(4.0)}; invoke(t29280, NM(1140), SITE(18775), t29281, uint32_t(2)); }); }), ({ const Value t29282 = a2_18796; ({ const Value t29283[] = {TX(1212), Value(4.0)}; invoke(t29282, NM(1140), SITE(18776), t29283, uint32_t(2)); }); })}; invoke(t29278, NM(292), SITE(18777), t29279, uint32_t(2)); }); })});
(void)({ const Value t29284 = S44_18795; ({ const Value t29285[] = {({ const Value t29286 = c2_18799; ({ const Value t29287[] = {Value(1.0)}; invoke(t29286, NM(143), SITE(18778), t29287, uint32_t(1)); }); })}; invoke(t29284, NM(453), SITE(18779), t29285, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29288 = a2_18796; ({ const Value t29289[] = {TX(1132), Value(2.0)}; invoke(t29288, NM(1140), SITE(18780), t29289, uint32_t(2)); }); })});
(void)({ const bool t29290 = true; set(k_18798, NM(1144), Value(t29290), SITE(18781)); t29290; });
(void)({ const double t29291 = 1.0; set(b_18797, NM(1151), Value(t29291), SITE(18782)); t29291; });
(void)({ const bool t29292 = true; set(b_18797, NM(1144), Value(t29292), SITE(18783)); t29292; });
(void)(co_await Each{({ const Value t29293 = a2_18796; ({ const Value t29294[] = {Value((-1.0))}; invoke(t29293, NM(143), SITE(18784), t29294, uint32_t(1)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78732
Value w2058(const Call& c) { (void)c;     const Value t33082 = listOf(c[0]); Value a2_20553 = element(t33082, 0.0); Value b_20554 = element(t33082, 1.0); 
return listed({Value((num(a2_20553) * 1.04)), Value((num(b_20554) * 1.04))});
}
// function 78747
Value w2060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20559 = c[0]; 
return ({ const Value t33090[] = {p2_20559, Value(0.34)}; call(G.leaf_2502, undefined, t33090, uint32_t(2)); });
}
// cyl2 78753
Value f2064(double a2_20566, Value p_20562, Value hot3_20564, Value s2_20563) { Globals& G = *now_; 
double c2_20567 = std::cos(a2_20566); double z_20568 = std::fabs(std::sin(a2_20566)); double y02_20569 = (0.2 * c2_20567); double y12_20570 = (0.62 * c2_20567); double w_20571 = 0.13; double lo_20572 = (Jmin(y02_20569, y12_20570) - ((w_20571 * z_20568) * 0.8)); double hi_20573 = (Jmax(y02_20569, y12_20570) + ((w_20571 * z_20568) * 0.8)); Value G23_20574 = ({ const Value t33117 = p_20562; ({ const Value t33118[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1863)}), listed({Value(0.45), TX(1885)}), listed({Value(1.0), TX(1884)})}; invoke(t33117, NM(127), SITE(21380), t33118, uint32_t(7)); }); });
(void)({ const Value t33119 = p_20562; ({ const Value t33120[] = {Value((-0.13)), Value(lo_20572), Value(0.26), Value((hi_20573 - lo_20572)), G23_20574, G.INK5_2492, Value(0.02)}; invoke(t33119, NM(61), SITE(21381), t33120, uint32_t(7)); }); });
{ double y_20575 = (lo_20572 + 0.02);
for (; (y_20575 < hi_20573); (void)(y_20575 = (y_20575 + 0.026))) {
(void)({ const Value t33122 = p_20562; ({ const Value t33123[] = {listed({listed({Value((-0.135)), Value(y_20575)}), listed({Value(0.135), Value(y_20575)})}), TX(1877), Value(0.007)}; invoke(t33122, NM(117), SITE(21382), t33123, uint32_t(3)); }); });
} }
if (less(hot3_20564, Value(0.02), 1)) {
(void)({ const Value t33124 = p_20562; ({ const Value t33125[] = {Value((num(hot3_20564) * 0.55)), Value(function(w2065, "", 1, {Value(lo_20572), Value(hi_20573)}, 2))}; invoke(t33124, NM(1200), SITE(21383), t33125, uint32_t(2)); }); });
}
if ((z_20568 > 0.7)) {
{
(void)({ const Value t33126 = p_20562; ({ const Value t33127[] = {Value(0.0), Value(((lo_20572 + hi_20573) / 2.0)), Value(0.085), TX(1886)}; invoke(t33126, NM(171), SITE(21384), t33127, uint32_t(4)); }); });
for (Walk t33128(listed({Value((-1.0)), Value(1.0)})); t33128.next();) { Value d_20577 = t33128.now();
(void)({ const Value t33129 = p_20562; ({ const Value t33130[] = {Value(((num(d_20577) * 0.075) - 0.04)), Value((((lo_20572 + hi_20573) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1861), G.INK5_2492, Value(0.02)}; invoke(t33129, NM(61), SITE(21385), t33130, uint32_t(7)); }); });
}
}
} else {
{
double q2_20578 = ((c2_20567 > 0.0) ? hi_20573 : lo_20572);
(void)({ const Value t33131 = p_20562; ({ const Value t33132[] = {Value((-0.11)), Value((q2_20578 - ((c2_20567 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1861), G.INK5_2492, Value(0.015)}; invoke(t33131, NM(61), SITE(21386), t33132, uint32_t(7)); }); });
(void)({ const Value t33133 = p_20562; ({ const Value t33134[] = {Value(0.01), Value((q2_20578 - ((c2_20567 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1861), G.INK5_2492, Value(0.015)}; invoke(t33133, NM(61), SITE(21387), t33134, uint32_t(7)); }); });
(void)({ const Value t33135 = p_20562; ({ const Value t33136[] = {listed({listed({Value(0.12), Value(((c2_20567 > 0.0) ? lo_20572 : hi_20573))}), listed({Value(0.1), Value(q2_20578)})}), TX(1878), Value(0.014)}; invoke(t33135, NM(117), SITE(21388), t33136, uint32_t(3)); }); });
}
}
if (((c2_20567 < 0.0) && !equal(get(s2_20563, NM(1399), SITE(21389)), Value(0.0)))) {
{
(void)({ const Value t33137 = p_20562; ({ const Value t33138[] = {Value((-0.12)), Value((lo_20572 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2495, Value(0.0)}; invoke(t33137, NM(61), SITE(21390), t33138, uint32_t(6)); }); });
(void)({ const Value t33139 = p_20562; ({ const Value t33140[] = {Value((-0.04)), Value((lo_20572 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2496, Value(0.0)}; invoke(t33139, NM(61), SITE(21391), t33140, uint32_t(6)); }); });
(void)({ const Value t33141 = p_20562; ({ const Value t33142[] = {Value((-0.13)), Value((lo_20572 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2495, Value(0.0)}; invoke(t33141, NM(61), SITE(21392), t33142, uint32_t(6)); }); });
}
}
return undefined;
}
// function 79272
Value w2085(const Call& c) { (void)c;   const Value c2_20678 = c.fn->held_()[0]; const Value Yb_20718 = c.fn->held_()[1];  Value p_20721 = c[0]; Value i_20722 = c[1]; 
return ({ const Value t33655 = c2_20678; const Value t33656 = element(t33655, (truthy(i_20722) ? TX(257) : TX(258))); ({ const Value t33657[] = {element(p_20721, 0.0), ({ const Value t33658[] = {p_20721}; call(Yb_20718, undefined, t33658, uint32_t(1)); })}; call(t33656, t33655, t33657, uint32_t(2)); }); });
}
// far8 80008
Value f2132(Value X_21093, Value world_21071) { Globals& G = *now_; 
return ({ const Value t34208[] = {({ const Value t34209 = world_21071; ({ const Value t34210[] = {X_21093}; invoke(t34209, NM(661), SITE(22043), t34210, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34208, uint32_t(1)); });
}
Value w2132(const Call& c) { (void)c; const Value world_21071 = c.fn->held_()[0]; return Value(f2132(c[0], world_21071)); }
// function 80326
Value w2185(const Call& c) { (void)c;     Value q2_21399 = c[0]; 
return Value(less(get(q2_21399, NM(452), SITE(22292)), Value(0.3), 1));
}
// function 81007
Value w2256(const Call& c) { (void)c;   const Value M22_21735 = c.fn->held_()[0]; const double grey2_21712 = num(c.fn->held_()[1]); const Value land2_21736 = c.fn->held_()[2]; const Value dusty2_21714 = c.fn->held_()[3]; const Value share__21721 = c.fn->held_()[4];  Value o_21873 = c[0]; 
return f2253(o_21873, M22_21735, grey2_21712, land2_21736, dusty2_21714, share__21721);
}
// function 82768
Value w2299(const Call& c) { (void)c;   const double X_22626 = num(c.fn->held_()[0]);  Value i_22632 = c[0]; 
return Value((((equal(get(i_22632, NM(83), SITE(24232)), TX(61)) || equal(get(i_22632, NM(83), SITE(24233)), TX(592))) && (X_22626 > (num(get(i_22632, NM(103), SITE(24234))) - 5.0))) && less(Value(X_22626), add(get(i_22632, NM(101), SITE(24235)), Value(5.0)), 0)));
}
// function 83425
Value w2326(const Call& c) { (void)c;   const double lit8_22791 = num(c.fn->held_()[0]);  Value v2_22864 = c[0]; 
return Value((num(v2_22864) * lit8_22791));
}
// function 83533
Value w2340(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38381 = c2_22158->v; invoke(t38381, NM(204), SITE(24528), nullptr, uint32_t(0)); });
}
// function 84443
Value w2421(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39828 = c2_22158->v; invoke(t39828, NM(204), SITE(25315), nullptr, uint32_t(0)); });
}
// bays2 85771
Value f2502(Box* inTunnel_22276, Box* land2_22176, Box* X0_22294, Box* X1_22295, Box* along4_22390, Box* c2_22158, Box* PX_22194, Box* PY_22195, Value world_22160, Box* frost_22249, Value asphalt_22392, Box* L5_22216, Box* ground8_22252, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* snowy7_22248, Box* white2_22210) { Globals& G = *now_; 
if (truthy(inTunnel_22276->v)) {
return undefined;
}
for (Walk t41624(({ const Value t41625 = get(land2_22176->v, NM(271), SITE(26356)); ({ const Value t41626[] = {Value((num(X0_22294->v) - 10.0)), add(X1_22295->v, Value(10.0)), Value((-1.0))}; invoke(t41625, NM(1562), SITE(26357), t41626, uint32_t(3)); }); })); t41624.next();) { Value q2_24160 = t41624.now();
{
if (truthy(get(q2_24160, NM(462), SITE(26358)))) {
continue;
}
Value XS_24161 = ({ Value t41627 = get(q2_24160, NM(60), SITE(26359)); f2476(t41627, get(q2_24160, NM(129), SITE(26360)), Value(3.0)); });
(void)({ const Value t41628 = c2_22158->v; invoke(t41628, NM(119), SITE(26361), nullptr, uint32_t(0)); });
(void)({ const Value t41629 = XS_24161; ({ const Value t41630[] = {Value(function(w2505, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t41629, NM(21), SITE(26362), t41630, uint32_t(1)); }); });
{ double i_24168 = (num(lengthOf(XS_24161, SITE(26363))) - 1.0);
for (; (i_24168 >= 0.0); (i_24168 = (i_24168 - 1.0))) {
{
Value X_24169 = element(XS_24161, i_24168); double e_24170 = ({ double t41632 = f2503(X_24169, world_22160); (t41632 + f2504(X_24169, q2_24160)); });
(void)({ const Value t41633 = c2_22158->v; ({ const Value t41634[] = {f2590(X_24169, Value(e_24170), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(({ const Value t41635 = world_22160; ({ const Value t41636[] = {X_24169}; invoke(t41635, NM(42), SITE(26364), t41636, uint32_t(1)); }); }), Value(e_24170), yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41633, NM(276), SITE(26365), t41634, uint32_t(2)); }); });
}
} }
(void)({ const Value t41637 = c2_22158->v; invoke(t41637, NM(277), SITE(26366), nullptr, uint32_t(0)); });
(void)({ Value t41643 = c2_22158->v; ({ const Value t41642 = ({ const Value t41638[] = {f2607((truthy(get(q2_24160, NM(1512), SITE(26368))) ? asphalt_22392 : ({ const Value t41639[] = {({ const Value t41640 = L5_22216->v; ({ const Value t41641[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41640, NM(193), SITE(26367), t41641, uint32_t(1)); }); }), ground8_22252->v, Value(0.3)}; call(G.mixc3_2577, undefined, t41639, uint32_t(3)); })), Value(0.9), snowy7_22248, white2_22210)}; call(G.css2_2576, undefined, t41638, uint32_t(1)); }); set(t41643, NM(27), t41642, SITE(26369)); t41642; }); });
(void)({ const Value t41644 = c2_22158->v; invoke(t41644, NM(204), SITE(26370), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86345
Value w2548(const Call& c) { (void)c;   Box* o_24479 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24480 = c.fn->held_()[1]; const Value H7_24481 = c.fn->held_()[2]; const Value beam2_24482 = c.fn->held_()[3]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22160 = c.fn->held_()[6]; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22161 = c.fn->held_()[26]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22159 = c.fn->held_()[33]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2549(o_24479->v, z_24480, H7_24481, beam2_24482, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, c2_22158, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
// self2 86440
Value f2562(Box* lamps4_22229, Box* highK_22227, Box* here3_22186, Box* own9_22166, Box* len3_22177, Box* PX_22194, Box* zMe_22424, Value world_22160, Box* PY_22195, Box* lampK_22226, Box* thick_22235, Box* glare2_22233, Box* L5_22216, Box* me_22425, Box* c2_22158, Box* myX_22437, Box* carY_22436, Box* vel_22167, Box* stopK_22228, Box* WX_22217, Box* bored_22183, Value st6_22161, Box* T6_22422, Box* v_22168, Box* pitch_22438, Box* mine7_22442, Box* out10_22423, Box* time_22173, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* bore2_22223, Box* SOFT11_22219, Box* onGround_22222, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* land2_22176, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here__22214, Box* sky3_22197, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* eye5_22187) { Globals& G = *now_; 
if (truthy(lamps4_22229->v)) {
{
double reach9_24546 = ({ Value t42670 = ({ const Value t42669[] = {Value(75.0), Value(120.0), highK_22227->v}; call(G.mix3_265, undefined, t42669, uint32_t(3)); }); Jmin(num(t42670), (14.0 + (0.9 * num(get(here3_22186->v, NM(730), SITE(27028)))))); }); Value X_24547 = add(own9_22166->v, Value((num(len3_22177->v) * 0.46))); Value fx2_24548 = f2590(X_24547, zMe_22424->v, carX_22189, s2_22181, f3_22179, dz_22171); Value X3_24549 = add(X_24547, Value(20.0)); Value H02_24550 = ({ const Value t42671 = world_22160; ({ const Value t42672[] = {X_24547}; invoke(t42671, NM(42), SITE(27029), t42672, uint32_t(1)); }); });
double air__24552 = ({ double t42682 = ({ double t42675 = ({ double t42673 = (Jmax(num(lampK_22226->v), num(highK_22227->v)) * (1.0 + (0.6 * num(highK_22227->v)))); (t42673 * (0.03 + (0.42 * num(thick_22235->v)))); }); (t42675 * num(({ const Value t42674[] = {Value(0.3), Value(1.0), glare2_22233->v}; call(G.mix3_265, undefined, t42674, uint32_t(3)); }))); }); (t42682 * (truthy(({ const Value t42681 = get(L5_22216->v, NM(1472), SITE(27030)); !truthy(t42681) ? t42681 : Value(!truthy(({ Value t42677; t42677 = ({ const Value t42678 = get(world_22160, NM(104), SITE(27031)); const Value t42679 = get(t42678, NM(601), SITE(27032)); if (t42679.none()) goto L42676; ({ const Value t42680[] = {world_22160, X_24547}; call(t42679, t42678, t42680, uint32_t(2)); }); }); L42676: t42677; }))); })) ? 0.0 : 1.0)); }); double hi_24553 = ((num(({ const Value t42683[] = {Value(1.7), Value(3.6), highK_22227->v}; call(G.mix3_265, undefined, t42683, uint32_t(3)); })) * reach9_24546) / 75.0); double y02_24554 = f2591(add(H02_24550, Value(0.66)), zMe_22424->v, yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ double t42684 = (reach9_24546 * num(me_22425->v)); double t42685 = (hi_24553 * num(me_22425->v)); f2561(fx2_24548, y02_24554, Value(1.0), t42684, t42685, (f2563(num(zMe_22424->v), PY_22195, world_22160, X3_24549, H02_24550, PX_22194, X_24547, yh_22191, H0_22188, f3_22179, dz_22171, carX_22189, s2_22181) - std::atan(((hi_24553 - 0.9) / (reach9_24546 / 2.0)))), (air__24552 * 1.5), undefined, c2_22158); });
}
}

(void)f2540(myX_22437->v, num(carY_22436->v), (num(len3_22177->v) * num(me_22425->v)), zMe_22424->v, undefined, f3_22179, dz_22171, world_22160, L5_22216, bore2_22223, SOFT11_22219, onGround_22222, s2_22181, carX_22189, PX_22194, PY_22195, c2_22158, yh_22191, H0_22188);
(void)({ Value t42687; t42687 = ({ const Value t42688 = get(world_22160, NM(104), SITE(27033)); const Value t42689 = get(t42688, NM(1588), SITE(27034)); if (t42689.none()) goto L42686; ({ const Value t42690[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), made(SHAPE(489), {own9_22166->v, vel_22167->v, Value(1.0), len3_22177->v, Value(true)}), myX_22437->v, carY_22436->v, me_22425->v, zMe_22424->v}; call(t42689, t42688, t42690, uint32_t(6)); }); }); L42686: t42687; });
if (truthy(lamps4_22229->v)) {
(void)({ Value t42691 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42692 = add(myX_22437->v, Value(((num(len3_22177->v) * 0.47) * num(me_22425->v)))); double t42693 = (num(carY_22436->v) - (0.66 * num(me_22425->v))); double t42694 = (4.0 * num(me_22425->v)); Value t42695 = G.LAMP4_2655; f2269(t42691, t42692, t42693, t42694, t42695, ((0.7 * Jmax(num(lampK_22226->v), num(highK_22227->v))) * (0.2 + (0.8 * num(glare2_22233->v))))); });
}
if (less(stopK_22228->v, Value(0.01), 1)) {
(void)({ Value t42696 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); double t42697 = (num(myX_22437->v) - ((num(len3_22177->v) * 0.485) * num(me_22425->v))); f2272(t42696, t42697, num(carY_22436->v), num(me_22425->v), stopK_22228->v, get(here3_22186->v, NM(729), SITE(27035))); });
}
if (truthy(({ const Value t42698 = WX_22217->v; !truthy(t42698) ? t42698 : Value(((truthy(bored_22183->v) ? f60(world_22160, own9_22166->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42699 = WX_22217->v; ({ const Value t42700[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), myX_22437->v, carY_22436->v, me_22425->v, len3_22177->v}; invoke(t42699, NM(1591), SITE(27036), t42700, uint32_t(5)); }); });
}
if (truthy(get(st6_22161, NM(1146), SITE(27037)))) {
{
(void)({ const Value t42701 = c2_22158->v; invoke(t42701, NM(35), SITE(27038), nullptr, uint32_t(0)); });
(void)f2544(Value(1.0), Value((num(get(T6_22422->v, NM(1592), SITE(27039))) * 3.7)), v_22168->v, myX_22437->v, num(carY_22436->v), undefined, c2_22158, eye5_22187);
(void)({ const Value t42702[] = {Value(function(w2565, "", 0, {st6_22161, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(myX_22437), 0), Value(reinterpret_cast<uint64_t>(carY_22436), 0), Value(reinterpret_cast<uint64_t>(me_22425), 0), Value(reinterpret_cast<uint64_t>(pitch_22438), 0), Value(reinterpret_cast<uint64_t>(mine7_22442), 0)}, 2))}; call(G.plain2_1077, undefined, t42702, uint32_t(1)); });
(void)({ const Value t42703 = c2_22158->v; invoke(t42703, NM(40), SITE(27040), nullptr, uint32_t(0)); });
}
}
if (less(highK_22227->v, Value(0.01), 1)) {
(void)({ Value t42704 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42705 = add(myX_22437->v, Value(((num(len3_22177->v) * 0.475) * num(me_22425->v)))); f2271(t42704, t42705, (num(carY_22436->v) - (0.66 * num(me_22425->v))), num(me_22425->v), highK_22227->v); });
}
if (truthy(({ const Value t42709 = ({ const bool t42708 = !equal(get(st6_22161, NM(449), SITE(27041)), Value(false)); !t42708 ? Value(t42708) : ({ const Value t42707 = ({ const Value t42706 = get(st6_22161, NM(1061), SITE(27042)); truthy(t42706) ? t42706 : Value(((!truthy(get(st6_22161, NM(442), SITE(27043))) && less(out10_22423->v, Value((-0.6)), 0)) && less(v_22168->v, Value(8.0), 0))); }); truthy(t42707) ? t42707 : Value(((std::fabs((num(get(T6_22422->v, NM(809), SITE(27044))) - num(out10_22423->v))) > 0.12) && less(v_22168->v, Value(1.0), 1))); }); }); !truthy(t42709) ? t42709 : Value((Jmod(num(time_22173->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42710 = c2_22158->v; invoke(t42710, NM(35), SITE(27045), nullptr, uint32_t(0)); });
(void)({ const Value t42711 = c2_22158->v; ({ const Value t42712[] = {myX_22437->v, carY_22436->v}; invoke(t42711, NM(187), SITE(27046), t42712, uint32_t(2)); }); });
(void)({ const Value t42713 = c2_22158->v; ({ const Value t42714[] = {Value((-num(pitch_22438->v)))}; invoke(t42713, NM(279), SITE(27047), t42714, uint32_t(1)); }); });
(void)({ Value t42717 = c2_22158->v; ({ const Value t42716 = ({ const Value t42715[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2576, undefined, t42715, uint32_t(1)); }); set(t42717, NM(27), t42716, SITE(27048)); t42716; }); });
(void)({ const Value t42718 = c2_22158->v; ({ const Value t42719[] = {Value((((-num(len3_22177->v)) * 0.485) * num(me_22425->v))), Value(((-0.72) * num(me_22425->v))), Value(2.2), Value(2.0)}; invoke(t42718, NM(46), SITE(27049), t42719, uint32_t(4)); }); });
(void)({ const Value t42720 = c2_22158->v; ({ const Value t42721[] = {Value(((num(len3_22177->v) * 0.47) * num(me_22425->v))), Value(((-0.66) * num(me_22425->v))), Value(2.2), Value(2.0)}; invoke(t42720, NM(46), SITE(27050), t42721, uint32_t(4)); }); });
(void)({ const Value t42722 = c2_22158->v; invoke(t42722, NM(40), SITE(27051), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2562(const Call& c) { (void)c; Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22227 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22160 = c.fn->held_()[7]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22425 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22437 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22436 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22228 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22183 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22161 = c.fn->held_()[21]; Box* T6_22422 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22438 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22442 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22423 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22223 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22222 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22159 = c.fn->held_()[44]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22187 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2562(lamps4_22229, highK_22227, here3_22186, own9_22166, len3_22177, PX_22194, zMe_22424, world_22160, PY_22195, lampK_22226, thick_22235, glare2_22233, L5_22216, me_22425, c2_22158, myX_22437, carY_22436, vel_22167, stopK_22228, WX_22217, bored_22183, st6_22161, T6_22422, v_22168, pitch_22438, mine7_22442, out10_22423, time_22173, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, bore2_22223, SOFT11_22219, onGround_22222, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here__22214, sky3_22197, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266, eye5_22187)); }
// function 83171
Value w2677(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25034 = c.fn->held_()[0]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22160 = c.fn->held_()[3];  Value X_25126 = c[0]; 
return (less(z_25034, Value(80.0), 1) ? ({ const Value t43640 = land2_22176->v; ({ const Value t43641[] = {X_25126, ({ Value t43642 = G.Z3_2646; element(t43642, add(n3_25033->v, Value(1.0))); })}; invoke(t43640, NM(81), SITE(27577), t43641, uint32_t(2)); }); }) : ({ const Value t43643[] = {({ const Value t43644 = land2_22176->v; ({ const Value t43645[] = {X_25126, Value(53.0)}; invoke(t43644, NM(81), SITE(27578), t43645, uint32_t(2)); }); }), ({ const Value t43646 = world_22160; ({ const Value t43647[] = {X_25126}; invoke(t43646, NM(42), SITE(27579), t43647, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43643, uint32_t(3)); }));
}
// top3 85473
Value f2683(Value i_25148, Box* X0_22294, double dX_22293, Value A3_22299, Box* seaNow_22284, Value world_22160, Box* PX_22194, Box* PY_22195, Value P15_22297, Value V5_22298, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double X_25149 = num(add(X0_22294->v, Value((num(i_25148) * dX_22293)))); Value z_25150 = ({ Value t43660 = element(A3_22299, i_25148); add(t43660, Value((truthy(seaNow_22284->v) ? (4.2 + (1.2 * num(({ const Value t43659[] = {get(world_22160, NM(516), SITE(27585)), Value(645.0), Value((X_25149 / 9.0))}; call(G.noise_269, undefined, t43659, uint32_t(3)); })))) : 5.0))); });
return listed({f2590(Value(X_25149), z_25150, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(Value(({ Value t43662 = element(P15_22297, i_25148); (num(t43662) - ({ Value t43661 = element(V5_22298, i_25148); (num(t43661) * (less(element(V5_22298, i_25148), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25150, yh_22191, H0_22188, f3_22179, dz_22171))});
}
// function 85609
Value w2690(const Call& c) { (void)c;     Value a2_25202 = c[0]; Value b_25203 = c[1]; 
return add(a2_25202, b_25203);
}
// key7 86973
double f2733(Value q2_25424) { 
return ({ double t44136 = (Jround(num(get(q2_25424, NM(103), SITE(27990)))) * 10.0); (t44136 + std::floor(num(get(q2_25424, NM(126), SITE(27991))))); });
}
// hut3 88558
Value f2753(Value K2_25535, Value x_25536, Value y_25537, Value m3_25538, Value o_25539) { Globals& G = *now_; 
const Value t44378 = K2_25535; needObject(t44378); Value c2_25540 = get(t44378, NM(186), SITE(28139)); Value css12_25541 = get(t44378, NM(479), SITE(28140)); Value mixc18_25542 = get(t44378, NM(480), SITE(28141)); Value L5_25543 = get(t44378, NM(207), SITE(28142)); Value type_25545 = get(({ const Value t44379 = get(K2_25535, NM(515), SITE(28143)); ({ const Value t44380[] = {get(o_25539, NM(481), SITE(28144)), Value(12.0)}; invoke(t44379, NM(81), SITE(28145), t44380, uint32_t(2)); }); }), NM(623), SITE(28146)); Value k_25546 = ({ const Value t44381 = element(G.HOUSE_2783, type_25545); !t44381.none() ? t44381 : Value(5.0); }); Value dim15_25547 = Value(function(w2755, "dim15", 1, {css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543}, 2)); Value X_25549 = Value(function(w2757, "X", 1, {x_25536, m3_25538}, 2)); Value Yb_25550 = Value(function(w2758, "Yb", 1, {y_25537, m3_25538}, 2));
(void)({ const Value t44386 = ({ const Value t44382[] = {({ const Value t44383[] = {get(K2_25535, NM(49), SITE(28147)), get(L5_25543, NM(506), SITE(28148)), ({ const Value t44384 = K2_25535; ({ const Value t44385[] = {get(o_25539, NM(522), SITE(28149))}; invoke(t44384, NM(519), SITE(28150), t44385, uint32_t(1)); }); })}; call(mixc18_25542, undefined, t44383, uint32_t(3)); }), Value((less(get(o_25539, NM(522), SITE(28151)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25541, undefined, t44382, uint32_t(2)); }); set(c2_25540, NM(289), t44386, SITE(28152)); t44386; });
(void)({ const double t44387 = 0.7; set(c2_25540, NM(290), Value(t44387), SITE(28153)); t44387; });
Value walls2_25552 = Value(array()); Value WOOD8_25555 = ({ Value t44388 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44388, double(i32((num(f2754(3.0, K2_25535, o_25539)) * 4.0)) | i32(0.0))); }); double w_25556 = (9.0 + (4.0 * num(f2754(2.0, K2_25535, o_25539))));
double W9_25557 = w_25556;
if (equal(k_25546, Value(0.0))) {
{
Value q2_25579 = ({ Value t44389 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44389, double(i32((num(f2754(4.0, K2_25535, o_25539)) * 5.0)) | i32(0.0))); });
(void)({ double t44390 = (W9_25557 = w_25556); double t44391 = (6.0 + (3.0 * double(less(f2754(5.0, K2_25535, o_25539), Value(0.4), 0)))); f2761(0.0, t44390, t44391, 1.8, q2_25579, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
if (truthy(get(o_25539, NM(34), SITE(28154)))) {
{
(void)({ Value t44392 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2761((w_25556 + 0.4), 7.0, 5.0, 1.4, t44392, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
(void)(W9_25557 = (W9_25557 + 7.0));
}
}
if ((less(f2754(6.0, K2_25535, o_25539), Value(0.5), 0) && less(m3_25538, Value(0.5), 1))) {
(void)({ Value t44393 = listed({listed({Value((W9_25557 + 2.0)), Value(0.0)}), listed({Value((W9_25557 + 1.2)), Value(4.0)}), listed({Value((W9_25557 + 2.4)), Value(13.0)}), listed({Value((W9_25557 + 3.6)), Value(4.0)}), listed({Value((W9_25557 + 2.8)), Value(0.0)})}); f2759(t44393, f2755(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543), c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
}
} else {
if (equal(k_25546, Value(1.0))) {
{
(void)({ double t44395 = (W9_25557 = (w_25556 + 3.0)); Value t44396 = ({ Value t44394 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44394, double(i32((num(f2754(4.0, K2_25535, o_25539)) * 3.0)) | i32(0.0))); }); f2760(0.0, t44395, 7.4, 2.8, t44396, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
if (truthy(get(o_25539, NM(34), SITE(28155)))) {
(void)({ double t44397 = W9_25557; f2761(t44397, 12.0, 6.0, 2.4, WOOD8_25555, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
}
} else {
if (equal(k_25546, Value(2.0))) {
{
(void)({ double t44398 = (W9_25557 = (w_25556 * 0.7)); Value t44399 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2760(0.0, t44398, 2.6, 2.0, t44399, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
} else {
if (equal(k_25546, Value(3.0))) {
{
(void)({ double t44400 = (W9_25557 = (w_25556 * 0.85)); Value t44401 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2760(0.0, t44400, 5.0, 2.4, t44401, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25555, walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
if (truthy(get(o_25539, NM(34), SITE(28156)))) {
(void)({ double t44402 = (W9_25557 + 3.0); f2761(t44402, 11.0, 3.6, 2.6, WOOD8_25555, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
}
} else {
if (equal(k_25546, Value(4.0))) {
{
if (less(f2754(4.0, K2_25535, o_25539), Value(0.5), 0)) {
(void)({ double t44403 = (W9_25557 = (w_25556 * 0.8)); Value t44404 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2760(0.0, t44403, 7.0, 2.8, t44404, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
} else {
(void)({ double t44405 = (W9_25557 = (w_25556 * 0.8)); Value t44406 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44407 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2760(0.0, t44405, 6.4, 2.8, t44406, t44407, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
if (truthy(get(o_25539, NM(34), SITE(28157)))) {
(void)({ double t44408 = (W9_25557 + 1.0); Value t44409 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2760(t44408, 6.0, 5.0, 2.4, t44409, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
}
} else {
{
(void)({ double t44410 = (W9_25557 = (w_25556 + 1.0)); Value t44411 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2760(0.0, t44410, 6.0, 3.2, t44411, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25555, walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
if (truthy(get(o_25539, NM(34), SITE(28158)))) {
(void)({ double t44412 = W9_25557; f2761(t44412, 13.0, 4.8, 3.2, WOOD8_25555, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25552, dim15_25547, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543, c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
}
}
}
}
}
}
}
if (less(m3_25538, Value(0.6), 1)) {
(void)({ const Value t44413[] = {c2_25540, walls2_25552, X_25549, Yb_25550, m3_25538, dim15_25547}; call(G.panes2_1349, undefined, t44413, uint32_t(6)); });
}
if (less(get(o_25539, NM(66), SITE(28159)), Value(0.01), 1)) {
{
Value s2_25580 = ({ const Value t44414[] = {Value((1.5 * num(m3_25538))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44414, uint32_t(3)); });
(void)({ const Value t44416 = ({ const Value t44415[] = {G.WARM3_1031, get(o_25539, NM(66), SITE(28160))}; call(css12_25541, undefined, t44415, uint32_t(2)); }); set(c2_25540, NM(27), t44416, SITE(28161)); t44416; });
(void)({ const Value t44417 = c2_25540; ({ const Value t44418[] = {f2757(Value((W9_25557 * 0.2)), x_25536, m3_25538), Value(f2758(Value(2.6), y_25537, m3_25538)), s2_25580, Value((num(s2_25580) * 1.1))}; invoke(t44417, NM(46), SITE(28162), t44418, uint32_t(4)); }); });
if (less(f2754(8.0, K2_25535, o_25539), Value(0.6), 0)) {
(void)({ const Value t44419 = c2_25540; ({ const Value t44420[] = {f2757(Value((W9_25557 * 0.62)), x_25536, m3_25538), Value(f2758(Value(2.6), y_25537, m3_25538)), s2_25580, Value((num(s2_25580) * 1.1))}; invoke(t44419, NM(46), SITE(28163), t44420, uint32_t(4)); }); });
}
if (less(f2754(9.0, K2_25535, o_25539), Value(0.4), 0)) {
(void)({ const Value t44421 = c2_25540; ({ const Value t44422[] = {f2757(Value((W9_25557 * 0.4)), x_25536, m3_25538), Value(f2758(Value(5.0), y_25537, m3_25538)), s2_25580, s2_25580}; invoke(t44421, NM(46), SITE(28164), t44422, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2753(const Call& c) { (void)c;  return Value(f2753(c[0], c[1], c[2], c[3], c[4])); }
// path4 90457
Value f2808(double up6_25862, Box* pen__25858, Value N8_25824, Value i0_25823, Value dx_25826, Value c2_25831, Value x02_25825, Value SP_25827, Value Y_25828, double m3_25856, Value K2_25820) { 
(void)(pen__25858->v = Value(false));
{ double i_25863 = 0.0;
for (; less(Value(i_25863), N8_25824, 0); (i_25863 = (i_25863 + 1.0))) {
{
if (!f2806((num(add(i0_25823, Value(i_25863))) * num(dx_25826)), K2_25820)) {
{
(void)(pen__25858->v = Value(false));
continue;
}
}
(void)({ const Value t45048 = c2_25831; const Value t45049 = element(t45048, (truthy(pen__25858->v) ? TX(257) : TX(258))); ({ const Value t45050[] = {add(x02_25825, Value((i_25863 * num(SP_25827)))), Value((num(element(Y_25828, i_25863)) - (up6_25862 * m3_25856)))}; call(t45049, t45048, t45050, uint32_t(2)); }); });
(void)(pen__25858->v = Value(true));
}
} }
return undefined;
}
// X 91609
Value w2837(const Call& c) { (void)c;   const Value P15_26014 = c.fn->held_()[0];  Value q2_26052 = c[0]; 
return ({ const Value t45562 = P15_26014; ({ const Value t45563[] = {q2_26052}; invoke(t45562, NM(481), SITE(28877), t45563, uint32_t(1)); }); });
}
// foot8 92349
Value f2884(Value K3_26443, Value P16_26444, Value glow_2_26445, Value k_26404, Value W9_26402, Value H7_26403, Value tops2_26412) { Globals& G = *now_; 
if (equal(k_26404, Value(6.0))) {
for (Walk t46176(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t46176.next();) { const Value t46177 = listOf(t46176.now()); Value a2_26446 = element(t46177, 0.0); Value h4_26447 = element(t46177, 1.0);
{
double w_26448 = 0.32; double d_26449 = ((w_26448 * 0.3) * num(W9_26402));
(void)({ const Value t46178[] = {K3_26443, P16_26444, listed({listed({Value((num(W9_26402) * num(a2_26446))), Value(0.0)}), listed({Value((num(W9_26402) * num(a2_26446))), Value(((num(H7_26403) * num(h4_26447)) - d_26449))}), listed({Value((num(W9_26402) * num(add(a2_26446, Value((w_26448 * 0.2)))))), Value((num(H7_26403) * num(h4_26447)))}), listed({Value((num(W9_26402) * num(add(a2_26446, Value((w_26448 * 0.8)))))), Value((num(H7_26403) * num(h4_26447)))}), listed({Value((num(W9_26402) * num(add(a2_26446, Value(w_26448))))), Value(((num(H7_26403) * num(h4_26447)) - d_26449))}), listed({Value((num(W9_26402) * num(add(a2_26446, Value(w_26448))))), Value(0.0)})}), glow_2_26445, Value(0.42)}; call(G.LIT5_2938, undefined, t46178, uint32_t(5)); });
}
}
} else {
(void)({ const Value t46179[] = {K3_26443, P16_26444, ({ Arr* t46180 = array(3); t46180->push(listed({Value(0.0), Value(0.0)})); spread(t46180, ({ const Value t46181 = tops2_26412; ({ const Value t46182[] = {Value(function(w2885, "", 1, {W9_26402, H7_26403}, 2))}; invoke(t46181, NM(16), SITE(29243), t46182, uint32_t(1)); }); })); t46180->push(listed({W9_26402, Value(0.0)})); Value{t46180}; }), glow_2_26445, Value(0.42)}; call(G.LIT5_2938, undefined, t46179, uint32_t(5)); });
}
return undefined;
}
// piece2 93255
Value f2929(double a3_26673, double b_26674, Value K2_26647, Value D11_26668, double sh4_26669, Value z_26649, double m3_26664, Value sd_26663, Value i0_26650, Value dx_26653, Value on14_26665, Value css12_26658, Value c2_26657, Value x02_26652, Value SP_26654, Value Y_26655, double st6_26666, Value tone3_26662, Value L5_26660, Value n3_26648, Value mixc18_26659) { Globals& G = *now_; 
double X0_26676 = (num(add(i0_26650, Value(a3_26673))) * num(dx_26653)); double X1_26677 = (num(add(i0_26650, Value(b_26674))) * num(dx_26653)); Value w0_26678 = ({ const Value t46713[] = {Value(X0_26676)}; call(on14_26665, undefined, t46713, uint32_t(1)); }); Value w1_26679 = ({ const Value t46714[] = {Value(X1_26677)}; call(on14_26665, undefined, t46714, uint32_t(1)); }); bool whole3_26680 = (less(w0_26678, Value(0.98), 1) && less(w1_26679, Value(0.98), 1));
double hi_26682 = 1000000000.0;
{ double i_26699 = a3_26673;
for (; (i_26699 <= b_26674); (i_26699 = (i_26699 + 1.0))) {
(void)(hi_26682 = ({ double t46716 = hi_26682; Jmin(t46716, num(element(Y_26655, i_26699))); }));
} }
(void)({ const Value t46717 = c2_26657; invoke(t46717, NM(35), SITE(29574), nullptr, uint32_t(0)); });
(void)({ const Value t46718 = c2_26657; invoke(t46718, NM(119), SITE(29575), nullptr, uint32_t(0)); });
(void)({ const Value t46719 = c2_26657; ({ const Value t46720[] = {add(x02_26652, Value((a3_26673 * num(SP_26654)))), element(Y_26655, a3_26673)}; invoke(t46719, NM(326), SITE(29576), t46720, uint32_t(2)); }); });
{ double i_26700 = (a3_26673 + 1.0);
for (; (i_26700 <= b_26674); (i_26700 = (i_26700 + 1.0))) {
(void)({ const Value t46722 = c2_26657; ({ const Value t46723[] = {add(x02_26652, Value((i_26700 * num(SP_26654)))), element(Y_26655, i_26700)}; invoke(t46722, NM(276), SITE(29577), t46723, uint32_t(2)); }); });
} }
(void)({ const Value t46724 = c2_26657; ({ const Value t46725[] = {add(x02_26652, Value((b_26674 * num(SP_26654)))), add(get(K2_26647, NM(521), SITE(29578)), Value(4.0))}; invoke(t46724, NM(276), SITE(29579), t46725, uint32_t(2)); }); });
(void)({ const Value t46726 = c2_26657; ({ const Value t46727[] = {add(x02_26652, Value((a3_26673 * num(SP_26654)))), add(get(K2_26647, NM(521), SITE(29580)), Value(4.0))}; invoke(t46726, NM(276), SITE(29581), t46727, uint32_t(2)); }); });
(void)({ const Value t46728 = c2_26657; invoke(t46728, NM(277), SITE(29582), nullptr, uint32_t(0)); });
(void)({ const Value t46729 = c2_26657; invoke(t46729, NM(121), SITE(29583), nullptr, uint32_t(0)); });
Value edges2_26683 = Value(object()); Value warm16_26685 = listed({Value(array()), Value(array())});
Value at19_26686 = null; Value seen4_26687 = get(K2_26647, NM(521), SITE(29584));
{
double m22_26704 = ({ Value t46730 = get(K2_26647, NM(116), SITE(29585)); (num(t46730) / num(add(Value(53.0), get(K2_26647, NM(517), SITE(29586))))); }); Value x2_26705 = ({ const Value t46731 = K2_26647; ({ const Value t46732[] = {get(K2_26647, NM(103), SITE(29587)), Value(53.0)}; invoke(t46731, NM(523), SITE(29588), t46732, uint32_t(2)); }); });
(void)(seen4_26687 = Value((-1000000000.0)));
{ double e_26706 = 0.0;
for (; (e_26706 <= 6.0); (e_26706 = (e_26706 + 1.0))) {
{
Value X_26707 = ({ Value t46735 = get(K2_26647, NM(103), SITE(29589)); add(t46735, Value(((num(add(x02_26652, Value((num(({ const Value t46734[] = {Value(a3_26673), Value(b_26674), Value((e_26706 / 6.0))}; call(G.mix3_265, undefined, t46734, uint32_t(3)); })) * num(SP_26654))))) - num(x2_26705)) / m22_26704))); });
(void)(seen4_26687 = Value(({ Value t46740 = seen4_26687; Jmax(num(t46740), num(add(({ const Value t46736 = K2_26647; ({ const Value t46737[] = {({ const Value t46738 = get(K2_26647, NM(104), SITE(29590)); ({ const Value t46739[] = {X_26707, Value(53.0)}; invoke(t46738, NM(81), SITE(29591), t46739, uint32_t(2)); }); }), Value(53.0)}; invoke(t46736, NM(524), SITE(29592), t46737, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26708 = box(Value(0.0));
for (bool t46741 = false;; t46741 = true) { if (t46741) { e_26708 = box(e_26708->v); (e_26708->v = Value((num(e_26708->v) + 1.0)));
 } if (!({ Value t46742 = e_26708->v; less(t46742, lengthOf(G.LAYERS2_2973, SITE(29593)), 0); })) break;
{
const Value t46744 = listOf(({ Value t46743 = G.LAYERS2_2973; element(t46743, e_26708->v); })); Value h4_26709 = element(t46744, 0.0); Value q2_26710 = element(t46744, 1.0); Value h1_26711 = ({ const Value t46749 = ({ Value t46746; t46746 = ({ const Value t46748 = ({ Value t46747 = G.LAYERS2_2973; element(t46747, add(e_26708->v, Value(1.0))); }); if (t46748.none()) goto L46745; element(t46748, 0.0); }); L46745: t46746; }); !t46749.none() ? t46749 : Value(0.0); }); Value y02_26712 = ({ const Value t46750 = K2_26647; ({ const Value t46751[] = {add(h4_26709, D11_26668), z_26649}; invoke(t46750, NM(524), SITE(29594), t46751, uint32_t(2)); }); }); Value y12_26713 = ({ const Value t46752 = K2_26647; ({ const Value t46753[] = {add(h1_26711, D11_26668), z_26649}; invoke(t46752, NM(524), SITE(29595), t46753, uint32_t(2)); }); });
if ((((less(y12_26713, Value((hi_26682 - 6.0)), 0) && ({ Value t46754 = e_26708->v; less(t46754, Value((num(lengthOf(G.LAYERS2_2973, SITE(29596))) - 1.0)), 0); })) || less(y02_26712, add(get(K2_26647, NM(521), SITE(29597)), Value(6.0)), 1)) || ({ Value t46758 = ({ const Value t46755 = K2_26647; ({ const Value t46756[] = {add(add(h4_26709, D11_26668), Value(sh4_26669)), z_26649}; invoke(t46755, NM(524), SITE(29598), t46756, uint32_t(2)); }); }); less(t46758, add(({ Value t46757 = seen4_26687; add(t46757, Value(((2.0 * m3_26664) * ((num(z_26649) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46759 = c2_26657; invoke(t46759, NM(119), SITE(29599), nullptr, uint32_t(0)); });
Value E2_26714 = ({ const Value t46760 = e_26708->v; !truthy(t46760) ? t46760 : f2932(h4_26709, edges2_26683, a3_26673, b_26674, st6_26666, K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653); });
{ double i_26717 = a3_26673; double k_26718 = 0.0;
for (; (i_26717 <= (b_26674 + st6_26666)); (void)(i_26717 = (i_26717 + st6_26666)), (k_26718 = (k_26718 + 1.0))) {
(void)({ const Value t46762 = c2_26657; ({ const Value t46763[] = {add(x02_26652, Value((Jmin(i_26717, b_26674) * num(SP_26654)))), (truthy(e_26708->v) ? element(E2_26714, k_26718) : Value((hi_26682 - 4.0)))}; invoke(t46762, NM(276), SITE(29600), t46763, uint32_t(2)); }); });
} }
if ((whole3_26680 || ({ Value t46764 = e_26708->v; equal(t46764, Value((num(lengthOf(G.LAYERS2_2973, SITE(29601))) - 1.0))); }))) {
{
(void)({ const Value t46765 = c2_26657; ({ const Value t46766[] = {add(x02_26652, Value((b_26674 * num(SP_26654)))), add(get(K2_26647, NM(521), SITE(29602)), Value(6.0))}; invoke(t46765, NM(276), SITE(29603), t46766, uint32_t(2)); }); });
(void)({ const Value t46767 = c2_26657; ({ const Value t46768[] = {add(x02_26652, Value((a3_26673 * num(SP_26654)))), add(get(K2_26647, NM(521), SITE(29604)), Value(6.0))}; invoke(t46767, NM(276), SITE(29605), t46768, uint32_t(2)); }); });
}
} else {
{
Value F6_26719 = f2932(h1_26711, edges2_26683, a3_26673, b_26674, st6_26666, K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653);
{ Value k_26720 = lengthOf(F6_26719, SITE(29606));
for (; truthy(({ const double t46770 = num(k_26720); k_26720 = Value((t46770 - 1.0)); t46770; })); ) {
(void)({ const Value t46771 = c2_26657; ({ const Value t46772[] = {add(x02_26652, Value((Jmin((a3_26673 + (num(k_26720) * st6_26666)), b_26674) * num(SP_26654)))), add(element(F6_26719, k_26720), Value(0.6))}; invoke(t46771, NM(276), SITE(29607), t46772, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46773 = c2_26657; invoke(t46773, NM(277), SITE(29608), nullptr, uint32_t(0)); });
(void)({ const Value t46780 = f2931(({ const Value t46774[] = {z_26649, ({ const Value t46775 = K2_26647; ({ const Value t46776[] = {({ const Value t46777 = L5_26660; ({ const Value t46778[] = {q2_26710}; invoke(t46777, NM(193), SITE(29609), t46778, uint32_t(1)); }); }), Value((truthy(element(({ Value t46779 = G.LAYERS2_2973; element(t46779, e_26708->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46775, NM(512), SITE(29610), t46776, uint32_t(2)); }); })}; call(tone3_26662, undefined, t46774, uint32_t(2)); }), MISSING, whole3_26680, css12_26658, c2_26657, x02_26652, a3_26673, SP_26654, b_26674, on14_26665, X0_26676, X1_26677); set(c2_26657, NM(27), t46780, SITE(29611)); t46780; });
(void)({ const Value t46781[] = {Value(function(w2933, "", 0, {c2_26657}, 2))}; call(G.row_1074, undefined, t46781, uint32_t(1)); });
double tall2_26715 = ((num(y12_26713) - num(y02_26712)) / m3_26664); Value beds__26716 = ({ const Value t46785 = ({ const Value t46784 = ({ const bool t46783 = less(z_26649, Value(1000.0), 0); !t46783 ? Value(t46783) : element(({ Value t46782 = G.LAYERS2_2973; element(t46782, e_26708->v); }), 2.0); }); !truthy(t46784) ? t46784 : Value(((num(y12_26713) - num(y02_26712)) > 40.0)); }); !truthy(t46785) ? t46785 : Value(less(y02_26712, add(seen4_26687, Value((std::fabs(sh4_26669) * m3_26664))), 0)); });
if (truthy(beds__26716)) {
{
double nb_26721 = Jmin(9.0, Jround((tall2_26715 / (less(z_26649, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26722 = (st6_26666 * 6.0);
if (!truthy(at19_26686)) {
{
(void)(at19_26686 = Value(array()));
{ double i_26723 = (a3_26673 - Jmod((Jmod(num(add(i0_26650, Value(a3_26673))), st22_26722) + st22_26722), st22_26722));
for (; (i_26723 < (b_26674 + st22_26722)); (void)(i_26723 = (i_26723 + st22_26722))) {
{
Value p_26724 = ({ const Value t46787[] = {Value(i_26723), Value(a3_26673), Value(b_26674)}; call(G.clamp4_264, undefined, t46787, uint32_t(3)); }); double X_26725 = (num(add(i0_26650, p_26724)) * num(dx_26653));
(void)({ const Value t46788 = at19_26686; ({ const Value t46789[] = {listed({add(x02_26652, Value((num(p_26724) * num(SP_26654)))), Value((0.35 * (num(f2930(p_26724, h4_26709, K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653)) - num(y02_26712)))), ({ const Value t46790[] = {sd_26663, Value(1776.0), Value((X_26725 / ((num(z_26649) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46790, uint32_t(3)); }), ({ const Value t46791[] = {sd_26663, Value(1778.0), Value((X_26725 / ((num(z_26649) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46791, uint32_t(3)); })})}; invoke(t46788, NM(2), SITE(29612), t46789, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26726 = box(Value(0.0));
for (bool t46792 = false;; t46792 = true) { if (t46792) { j_26726 = box(j_26726->v); (j_26726->v = Value((num(j_26726->v) + 1.0)));
 } if (!less(j_26726->v, Value(nb_26721), 0)) break;
{
double v0_26728 = (num(({ Value t46793 = add(j_26726->v, Value(0.15)); add(t46793, Value((0.6 * num(f2934(0.0, sd_26663, e_26708, j_26726, n3_26648))))); })) / nb_26721); double t0_26729 = ({ double t46794 = ((num(y12_26713) - num(y02_26712)) / nb_26721); (t46794 * (0.14 + (0.5 * Jpow(num(f2934(1.0, sd_26663, e_26708, j_26726, n3_26648)), 1.6)))); }); Value up6_26730 = Value(array()); Value lo_26731 = Value(array());
if ((({ Value t46795 = add(Value((v0_26728 * (num(y12_26713) - num(y02_26712)))), y02_26712); less(t46795, add(seen4_26687, Value((std::fabs(sh4_26669) * m3_26664))), 1); }) || ({ Value t46796 = add(y02_26712, Value(((v0_26728 + 0.3) * (num(y12_26713) - num(y02_26712))))); less(t46796, Value(hi_26682), 0); }))) {
continue;
}
Value y__26732 = ({ const Value t46797[] = {y02_26712, y12_26713, Value(v0_26728)}; call(G.mix3_265, undefined, t46797, uint32_t(3)); }); double q1_26733 = (truthy(double(i32(num(j_26726->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26734 = (Jmod(num(j_26726->v), 3.0) - 1.0);
for (Walk t46798(at19_26686); t46798.next();) { const Value t46799 = listOf(t46798.now()); Value x_26736 = element(t46799, 0.0); Value o_26737 = element(t46799, 1.0); Value u_26738 = element(t46799, 2.0); Value w_26739 = element(t46799, 3.0);
{
Value y_26740 = ({ Value t46801 = add(y__26732, o_26737); add(t46801, Value((1.2 * ({ double t46800 = (q22_26734 * num(w_26739)); (t46800 + (0.4 * num(u_26738))); })))); });
(void)({ const Value t46802 = up6_26730; ({ const Value t46803[] = {listed({x_26736, y_26740})}; invoke(t46802, NM(2), SITE(29613), t46803, uint32_t(1)); }); });
(void)({ const Value t46804 = lo_26731; ({ const Value t46805[] = {listed({x_26736, add(y_26740, Value((t0_26729 * num(({ const Value t46806[] = {Value(({ double t46807 = (0.7 + (q1_26733 * num(u_26738))); (t46807 + ((0.5 * q22_26734) * num(w_26739))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46806, uint32_t(3)); })))))})}; invoke(t46804, NM(2), SITE(29614), t46805, uint32_t(1)); }); });
}
}
(void)({ const Value t46808 = element(warm16_26685, (less(f2934(2.0, sd_26663, e_26708, j_26726, n3_26648), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46809[] = {listed({up6_26730, lo_26731})}; invoke(t46808, NM(2), SITE(29615), t46809, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46813 = ({ const Value t46812 = ({ const bool t46811 = ((num(y12_26713) - num(y02_26712)) > 7.0); !t46811 ? Value(t46811) : element(({ Value t46810 = G.LAYERS2_2973; element(t46810, e_26708->v); }), 2.0); }); !truthy(t46812) ? t46812 : Value(!truthy(beds__26716)); }); !truthy(t46813) ? t46813 : Value(less(y02_26712, add(seen4_26687, Value((std::fabs(sh4_26669) * m3_26664))), 0)); }))) {
{
(void)({ const Value t46814 = c2_26657; invoke(t46814, NM(119), SITE(29616), nullptr, uint32_t(0)); });
for (Walk t46815(listed({Value(0.36), Value(0.7)})); t46815.next();) { Value v_26741 = t46815.now();
{
bool pen7_26742 = false;
{ double i_26743 = a3_26673;
for (; (i_26743 <= (b_26674 + st6_26666)); (void)(i_26743 = (i_26743 + st6_26666))) {
{
double p_26744 = Jmin(i_26743, b_26674);
if (less(({ const Value t46817[] = {sd_26663, ({ Value t46818 = add(Value(1720.0), e_26708->v); add(t46818, Value((num(v_26741) * 10.0))); }), Value(({ double t46819 = (num(add(i0_26650, Value(p_26744))) * num(dx_26653)); (t46819 / (num(z_26649) * 0.06)); }))}; call(G.noise_269, undefined, t46817, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26742 = false);
continue;
}
}
Value x_26745 = add(x02_26652, Value((p_26744 * num(SP_26654)))); Value y_26746 = ({ const Value t46820[] = {f2930(Value(p_26744), h4_26709, K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653), y12_26713, v_26741}; call(G.mix3_265, undefined, t46820, uint32_t(3)); });
if (pen7_26742) { (void)({ const Value t46821 = c2_26657; ({ const Value t46822[] = {x_26745, y_26746}; invoke(t46821, NM(276), SITE(29617), t46822, uint32_t(2)); }); });
 } else { (void)({ const Value t46823 = c2_26657; ({ const Value t46824[] = {x_26745, y_26746}; invoke(t46823, NM(326), SITE(29618), t46824, uint32_t(2)); }); });
 }
(void)(pen7_26742 = true);
}
} }
}
}
(void)({ const Value t46832 = ({ Value t46831 = ({ const Value t46825[] = {({ const Value t46826[] = {z_26649, ({ const Value t46827 = L5_26660; ({ const Value t46828[] = {q2_26710}; invoke(t46827, NM(193), SITE(29619), t46828, uint32_t(1)); }); })}; call(tone3_26662, undefined, t46826, uint32_t(2)); }), G.BLACK3_1032, Value(0.34)}; call(mixc18_26659, undefined, t46825, uint32_t(3)); }); f2931(t46831, (0.34 * (1.0 - num(({ const Value t46829 = K2_26647; ({ const Value t46830[] = {z_26649}; invoke(t46829, NM(519), SITE(29620), t46830, uint32_t(1)); }); })))), whole3_26680, css12_26658, c2_26657, x02_26652, a3_26673, SP_26654, b_26674, on14_26665, X0_26676, X1_26677); }); set(c2_26657, NM(289), t46832, SITE(29621)); t46832; });
(void)({ const double t46833 = 0.8; set(c2_26657, NM(290), Value(t46833), SITE(29622)); t46833; });
(void)({ const Value t46834 = c2_26657; invoke(t46834, NM(291), SITE(29623), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46835(({ const Value t46837 = warm16_26685; invoke(t46837, NM(71), SITE(29624), nullptr, uint32_t(0)); })); t46835.next();) { const Value t46836 = listOf(t46835.now()); Value k_26747 = element(t46836, 0.0); Value l_26748 = element(t46836, 1.0);
{
if (!truthy(lengthOf(l_26748, SITE(29625)))) {
continue;
}
(void)({ const Value t46838 = c2_26657; invoke(t46838, NM(119), SITE(29626), nullptr, uint32_t(0)); });
for (Walk t46839(l_26748); t46839.next();) { const Value t46840 = listOf(t46839.now()); Value up6_26749 = element(t46840, 0.0); Value lo_26750 = element(t46840, 1.0);
{
(void)({ const Value t46841 = up6_26749; ({ const Value t46842[] = {Value(function(w2935, "", 2, {c2_26657}, 2))}; invoke(t46841, NM(21), SITE(29627), t46842, uint32_t(1)); }); });
{ double i_26753 = (num(lengthOf(lo_26750, SITE(29628))) - 1.0);
for (; (i_26753 >= 0.0); (i_26753 = (i_26753 - 1.0))) {
(void)({ const Value t46844 = c2_26657; ({ const Value t46845[] = {element(element(lo_26750, i_26753), 0.0), element(element(lo_26750, i_26753), 1.0)}; invoke(t46844, NM(276), SITE(29629), t46845, uint32_t(2)); }); });
} }
(void)({ const Value t46846 = c2_26657; invoke(t46846, NM(277), SITE(29630), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46852 = f2931(({ const Value t46847[] = {z_26649, ({ const Value t46848 = K2_26647; ({ const Value t46849[] = {({ const Value t46850 = L5_26660; ({ const Value t46851[] = {(truthy(k_26747) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46850, NM(193), SITE(29631), t46851, uint32_t(1)); }); }), Value(0.22)}; invoke(t46848, NM(512), SITE(29632), t46849, uint32_t(2)); }); })}; call(tone3_26662, undefined, t46847, uint32_t(2)); }), 0.5, whole3_26680, css12_26658, c2_26657, x02_26652, a3_26673, SP_26654, b_26674, on14_26665, X0_26676, X1_26677); set(c2_26657, NM(27), t46852, SITE(29633)); t46852; });
(void)({ const Value t46853[] = {Value(function(w2936, "", 0, {c2_26657}, 2))}; call(G.plain2_1077, undefined, t46853, uint32_t(1)); });
}
}
double sun_26688 = 1.0; double day17_26689 = (0.25 + (0.75 * num(get(L5_26660, NM(502), SITE(29634))))); Value airy2_26690 = ({ const Value t46854 = K2_26647; ({ const Value t46855[] = {z_26649}; invoke(t46854, NM(519), SITE(29635), t46855, uint32_t(1)); }); }); double hard_26691 = ({ double t46856 = (1.0 - (0.6 * num(airy2_26690))); (t46856 * (0.35 + (0.65 * num(get(L5_26660, NM(513), SITE(29636)))))); }); Value beds3_26692 = ({ const Value t46857 = G.LAYERS2_2973; ({ const Value t46858[] = {Value(function(w2937, "", 1, {K2_26647, D11_26668, z_26649}, 2))}; invoke(t46857, NM(16), SITE(29637), t46858, uint32_t(1)); }); });
for (Walk t46859(listed({listed({Value(((num(z_26649) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1032, Value(0.62)}), listed({Value(((num(z_26649) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1032, Value(0.42)}), listed({Value(((num(z_26649) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46859.next();) { const Value t46860 = listOf(t46859.now()); Value w_26755 = element(t46860, 0.0); Value k_26756 = element(t46860, 1.0); Value al_26757 = element(t46860, 2.0); Value col_26758 = element(t46860, 3.0); Value few2_26759 = element(t46860, 4.0);
{
if (((num(w_26755) * m3_26664) < 3.0)) {
continue;
}

(void)({ const Value t46861 = c2_26657; invoke(t46861, NM(119), SITE(29638), nullptr, uint32_t(0)); });
double p0_26762 = (-1.0);
{ double i_26765 = a3_26673;
for (; (i_26765 <= (b_26674 + 1.0)); (i_26765 = (i_26765 + 1.0))) {
{
bool q2_26766 = ((i_26765 <= b_26674) && (f2939(i_26765, i0_26650, dx_26653, w_26755, sun_26688, k_26756, sd_26663, n3_26648) > 0.16));
if ((q2_26766 && (p0_26762 < 0.0))) {
(void)(p0_26762 = i_26765);
}
if ((q2_26766 || (p0_26762 < 0.0))) {
continue;
}
Value at20_26767 = add(i0_26650, Value(p0_26762)); Value xa_26769 = add(x02_26652, Value((p0_26762 * num(SP_26654)))); Value xb_26770 = add(x02_26652, Value(((i_26765 - 1.0) * num(SP_26654)))); double W9_26771 = (num(xb_26770) - num(xa_26769)); double mid6_26772 = double(i32((({ double t46863 = p0_26762; (t46863 + i_26765); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26773 = (({ Value t46864 = element(Y_26655, p0_26762); Value t46865 = element(Y_26655, (i_26765 - 1.0)); Jmin(Jmin(num(t46864), num(t46865)), num(element(Y_26655, mid6_26772))); }) - 1.0);
(void)(p0_26762 = (-1.0));
if (((W9_26771 < 1.0) || less(f2940(0.0, sd_26663, at20_26767), few2_26759, 1))) {
continue;
}
Value end2_26774 = ({ Value t46867 = element(Y_26655, mid6_26772); add(t46867, Value(({ double t46866 = (((num(z_26649) * 0.05) + 26.0) * m3_26664); (t46866 * (0.35 + (2.6 * Jpow(num(f2940(1.0, sd_26663, at20_26767)), 2.2)))); }))); });
Value u_26775 = xa_26769; Value v_26776 = xb_26770; Value y_26777 = Value(y02_26773);
Value left_26778 = listed({listed({u_26775, Value(y02_26773)})}); Value right2_26779 = listed({listed({v_26776, Value(y02_26773)})});
{ Box* e_26781 = box(Value(1.0));
for (bool t46868 = false;; t46868 = true) { if (t46868) { e_26781 = box(e_26781->v); (e_26781->v = Value((num(e_26781->v) + 1.0)));
 } if (!({ Value t46869 = e_26781->v; less(t46869, lengthOf(beds3_26692, SITE(29639)), 0); })) break;
{
Value to2_26782 = element(beds3_26692, e_26781->v);
if (less(to2_26782, add(y_26777, Value(2.0)), 0)) {
continue;
}
Value cliff_26783 = element(({ Value t46870 = G.LAYERS2_2973; element(t46870, (num(e_26781->v) - 1.0)); }), 2.0);
if (truthy(cliff_26783)) {
{
double part3_26784 = ((less(z_26649, Value(200.0), 0) ? 4.2 : ((num(z_26649) * 0.022) + 8.0)) * m3_26664); Value y12_26785 = y_26777;
{ Box* g_26786 = box(Value(1.0));
for (bool t46871 = false;; t46871 = true) { if (t46871) { g_26786 = box(g_26786->v); (g_26786->v = Value((num(g_26786->v) + 1.0)));
 } if (!less(g_26786->v, Value(7.0), 0)) break;
{
double V5_26788 = ({ Value t46872 = v_26776; (num(t46872) - num(u_26775)); }); Value yy_26789 = add(y12_26785, Value((part3_26784 * num(({ Value t46873 = g_26786->v; add(t46873, Value((0.6 * (num(f2941(0.0, sd_26663, at20_26767, e_26781, g_26786)) - 0.5)))); })))));
if ((less(yy_26789, end2_26774, 1) || less(yy_26789, Value((num(to2_26782) - (part3_26784 * 0.4))), 1))) {
break;
}
double in0_26790 = ((V5_26788 * 0.3) * Jpow(num(f2941(1.0, sd_26663, at20_26767, e_26781, g_26786)), 2.0)); double in1_26791 = ((V5_26788 * 0.34) * Jpow(num(f2941(2.0, sd_26663, at20_26767, e_26781, g_26786)), 2.0)); double aside7_26792 = ((V5_26788 * 0.1) * (num(f2941(3.0, sd_26663, at20_26767, e_26781, g_26786)) - 0.5));
(void)({ const Value t46874 = left_26778; ({ const Value t46875[] = {listed({u_26775, Value((num(yy_26789) - (part3_26784 * 0.18)))})}; invoke(t46874, NM(2), SITE(29640), t46875, uint32_t(1)); }); });
(void)({ const Value t46876 = right2_26779; ({ const Value t46877[] = {listed({v_26776, yy_26789})}; invoke(t46876, NM(2), SITE(29641), t46877, uint32_t(1)); }); });
(void)(u_26775 = add(u_26775, Value((in0_26790 + aside7_26792))));
(void)(v_26776 = Value((num(v_26776) - (in1_26791 - aside7_26792))));
(void)({ const Value t46878 = left_26778; ({ const Value t46879[] = {listed({u_26775, yy_26789})}; invoke(t46878, NM(2), SITE(29642), t46879, uint32_t(1)); }); });
(void)({ const Value t46880 = right2_26779; ({ const Value t46881[] = {listed({v_26776, add(yy_26789, Value((part3_26784 * 0.18)))})}; invoke(t46880, NM(2), SITE(29643), t46881, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26783)) {
{
(void)(u_26775 = ({ Value t46885 = u_26775; add(t46885, Value(({ double t46884 = (({ Value t46882 = v_26776; (num(t46882) - num(u_26775)); }) * 0.26); (t46884 * num(({ const Value t46883[] = {sd_26663, Value(1734.0), at20_26767, e_26781->v}; call(G.hash_268, undefined, t46883, uint32_t(4)); }))); }))); }));
(void)(v_26776 = Value(({ Value t46889 = v_26776; (num(t46889) - ({ double t46888 = (({ Value t46886 = v_26776; (num(t46886) - num(u_26775)); }) * 0.3); (t46888 * num(({ const Value t46887[] = {sd_26663, Value(1735.0), at20_26767, e_26781->v}; call(G.hash_268, undefined, t46887, uint32_t(4)); }))); })); })));
}
}
(void)(y_26777 = to2_26782);
(void)({ const Value t46890 = left_26778; ({ const Value t46891[] = {listed({u_26775, y_26777})}; invoke(t46890, NM(2), SITE(29644), t46891, uint32_t(1)); }); });
(void)({ const Value t46892 = right2_26779; ({ const Value t46893[] = {listed({v_26776, y_26777})}; invoke(t46892, NM(2), SITE(29645), t46893, uint32_t(1)); }); });
if (truthy(cliff_26783)) {
{
double g_26794 = ({ double t46896 = (({ Value t46894 = v_26776; (num(t46894) - num(u_26775)); }) * 0.12); (t46896 * (num(({ const Value t46895[] = {sd_26663, Value(1736.0), at20_26767, e_26781->v}; call(G.hash_268, undefined, t46895, uint32_t(4)); })) - 0.3)); });
(void)(u_26775 = add(u_26775, Value(g_26794)));
(void)(v_26776 = add(v_26776, Value(((g_26794 * 0.4) * sun_26688))));
(void)({ const Value t46897 = left_26778; ({ const Value t46898[] = {listed({u_26775, y_26777})}; invoke(t46897, NM(2), SITE(29646), t46898, uint32_t(1)); }); });
(void)({ const Value t46899 = right2_26779; ({ const Value t46900[] = {listed({v_26776, y_26777})}; invoke(t46899, NM(2), SITE(29647), t46900, uint32_t(1)); }); });
}
}
if ((less(y_26777, end2_26774, 1) || (({ Value t46901 = v_26776; (num(t46901) - num(u_26775)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26778, SITE(29648)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46902 = c2_26657; ({ const Value t46903[] = {element(element(left_26778, 0.0), 0.0), Value(y02_26773)}; invoke(t46902, NM(326), SITE(29649), t46903, uint32_t(2)); }); });
for (Walk t46904(left_26778); t46904.next();) { Value q3_26795 = t46904.now();
(void)({ const Value t46905 = c2_26657; ({ const Value t46906[] = {element(q3_26795, 0.0), element(q3_26795, 1.0)}; invoke(t46905, NM(276), SITE(29650), t46906, uint32_t(2)); }); });
}
(void)({ const Value t46907 = c2_26657; ({ const Value t46908[] = {({ const Value t46909[] = {u_26775, v_26776, Value((0.2 + (0.6 * num(f2940(2.0, sd_26663, at20_26767)))))}; call(G.mix3_265, undefined, t46909, uint32_t(3)); }), ({ Value t46911 = y_26777; add(t46911, Value(Jmin(14.0, (({ Value t46910 = v_26776; (num(t46910) - num(u_26775)); }) * 0.8)))); })}; invoke(t46907, NM(276), SITE(29651), t46908, uint32_t(2)); }); });
{ Value e_26796 = lengthOf(right2_26779, SITE(29652));
for (; truthy(({ const double t46913 = num(e_26796); e_26796 = Value((t46913 - 1.0)); t46913; })); ) {
(void)({ const Value t46914 = c2_26657; ({ const Value t46915[] = {element(element(right2_26779, e_26796), 0.0), element(element(right2_26779, e_26796), 1.0)}; invoke(t46914, NM(276), SITE(29653), t46915, uint32_t(2)); }); });
} }
(void)({ const Value t46916 = c2_26657; invoke(t46916, NM(277), SITE(29654), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46920 = f2931(col_26758, ({ double t46919 = ({ double t46918 = ({ double t46917 = (num(al_26757) * day17_26689); (t46917 * (less(z_26649, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46918 * (truthy(k_26756) ? (hard_26691 * num(get(L5_26660, NM(502), SITE(29655)))) : (0.4 + (0.6 * hard_26691)))); }); (t46919 * (1.0 - (0.55 * num(airy2_26690)))); }), whole3_26680, css12_26658, c2_26657, x02_26652, a3_26673, SP_26654, b_26674, on14_26665, X0_26676, X1_26677); set(c2_26657, NM(27), t46920, SITE(29656)); t46920; });
(void)({ const Value t46921 = c2_26657; invoke(t46921, NM(204), SITE(29657), nullptr, uint32_t(0)); });
}
}
if (less(z_26649, Value(5000.0), 0)) {
{
(void)({ const Value t46922 = c2_26657; invoke(t46922, NM(119), SITE(29658), nullptr, uint32_t(0)); });
double G23_26797 = ((num(z_26649) * 0.012) + 3.0);
{ double j_26798 = std::floor((X0_26676 / G23_26797));
for (; (j_26798 < (X1_26677 / G23_26797)); (j_26798 = (j_26798 + 1.0))) {
{
Value r4_26799 = ({ const Value t46924[] = {sd_26663, add(Value(1741.0), n3_26648), Value(j_26798)}; call(G.hash_268, undefined, t46924, uint32_t(3)); });
if (less(r4_26799, Value(0.7), 1)) {
continue;
}
double X_26800 = (num(add(Value(j_26798), r4_26799)) * G23_26797); double i_26801 = Jround(((X_26800 / num(dx_26653)) - num(i0_26650))); Value e_26802 = ({ Value t46926 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46926, double(i32((num(({ const Value t46925[] = {sd_26663, add(Value(1742.0), n3_26648), Value(j_26798)}; call(G.hash_268, undefined, t46925, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26801 <= a3_26673) || (i_26801 >= b_26674))) {
continue;
}
double y02_26803 = ({ Value t46927 = element(Y_26655, i_26801); Jmax(num(t46927), num(f2930(Value(i_26801), element(element(G.LAYERS2_2973, e_26802), 0.0), K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653))); }); Value y12_26804 = ({ const Value t46928 = K2_26647; ({ const Value t46929[] = {add(element(({ Value t46930 = G.LAYERS2_2973; element(t46930, add(e_26802, Value(1.0))); }), 0.0), D11_26668), z_26649}; invoke(t46928, NM(524), SITE(29659), t46929, uint32_t(2)); }); });
if (((num(y12_26804) - y02_26803) < 5.0)) {
continue;
}
Value x_26805 = add(x02_26652, Value((i_26801 * num(SP_26654))));
(void)({ const Value t46931 = c2_26657; ({ const Value t46932[] = {x_26805, Value((y02_26803 + 1.0))}; invoke(t46931, NM(326), SITE(29660), t46932, uint32_t(2)); }); });
(void)({ const Value t46933 = c2_26657; ({ const Value t46934[] = {add(x_26805, Value(((num(r4_26799) - 0.35) * 3.0))), ({ const Value t46935[] = {Value(y02_26803), y12_26804, Value((0.5 + (0.4 * num(r4_26799))))}; call(G.mix3_265, undefined, t46935, uint32_t(3)); })}; invoke(t46933, NM(276), SITE(29661), t46934, uint32_t(2)); }); });
}
} }
(void)({ const Value t46937 = f2931(({ const Value t46936[] = {get(L5_26660, NM(104), SITE(29662)), G.BLACK3_1032, Value(0.3)}; call(mixc18_26659, undefined, t46936, uint32_t(3)); }), (0.3 * day17_26689), whole3_26680, css12_26658, c2_26657, x02_26652, a3_26673, SP_26654, b_26674, on14_26665, X0_26676, X1_26677); set(c2_26657, NM(289), t46937, SITE(29663)); t46937; });
(void)({ const double t46938 = 0.8; set(c2_26657, NM(290), Value(t46938), SITE(29664)); t46938; });
(void)({ const Value t46939 = c2_26657; invoke(t46939, NM(291), SITE(29665), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46940 = c2_26657; invoke(t46940, NM(40), SITE(29666), nullptr, uint32_t(0)); });
return undefined;
}
// Y 99723
Value w3027(const Call& c) { (void)c;   const Value P15_27317 = c.fn->held_()[0]; const double H7_27347 = num(c.fn->held_()[1]);  Value b_27353 = c[0]; 
return ({ const Value t48280 = P15_27317; ({ const Value t48281[] = {add(add(b_27353, Value(H7_27347)), Value(0.4))}; invoke(t48280, NM(485), SITE(30475), t48281, uint32_t(1)); }); });
}
// r4 101440
Value f3113(Value e_28010, Value sd_27999, Value n3_27985, Box* i_28003) { Globals& G = *now_; 
return ({ const Value t49573[] = {sd_27999, add(Value((1920.0 + (num(n3_27985) * 20.0))), e_28010), i_28003->v}; call(G.hash_268, undefined, t49573, uint32_t(3)); });
}
Value w3113(const Call& c) { (void)c; const Value sd_27999 = c.fn->held_()[0]; const Value n3_27985 = c.fn->held_()[1]; Box* i_28003 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3113(c[0], sd_27999, n3_27985, i_28003)); }
// function 101645
Value w3127(const Call& c) { (void)c;   const Value c2_28139 = c.fn->held_()[0];  const Value t49932 = listOf(c[0]); Value x_28170 = element(t49932, 0.0); Value y_28171 = element(t49932, 1.0); Value e_28172 = c[1]; 
return ({ const Value t49933 = c2_28139; const Value t49934 = element(t49933, (truthy(e_28172) ? TX(257) : TX(258))); ({ const Value t49935[] = {x_28170, y_28171}; call(t49934, t49933, t49935, uint32_t(2)); }); });
}
// function 103776
Value w3190(const Call& c) { (void)c;     Value q2_28712 = c[0]; 
return ({ const Value t51215 = get(q2_28712, NM(1702), SITE(32246)); truthy(t51215) ? t51215 : Value(0.0); });
}
// shops 104091
Value f3212(double a2_28945, double w_28946, double h4_28947, double i_28918, Value P15_28915, Value K2_28914, Value L5_28921, bool big4_28924, double X_28920) { Globals& G = *now_; if (missing(h4_28947)) h4_28947 = 3.4; 
double n3_28948 = Jmax(2.0, double(i32((w_28946 / 4.6)) | i32(0.0)));
{ double e_28949 = 0.0;
for (; (e_28949 < n3_28948); (e_28949 = (e_28949 + 1.0))) {
{
double x_28950 = (a2_28945 + ((w_28946 * e_28949) / n3_28948)); double ww_28951 = ((w_28946 / n3_28948) - 0.15); Value q2_28952 = ({ Value t51730 = G.NEON3_3191; element(t51730, ({ Value t51729 = G.COLS4_3192; element(t51729, Jmod(double(i32((i_28918 + e_28949)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51731 = P15_28915; ({ const Value t51732[] = {Value(x_28950), Value(0.0), Value(ww_28951), Value(h4_28947), ({ const Value t51733 = K2_28914; ({ const Value t51734[] = {({ const Value t51735 = K2_28914; ({ const Value t51736[] = {({ const Value t51737 = L5_28921; ({ const Value t51738[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51737, NM(193), SITE(32471), t51738, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51741 = (0.8 * num(get(L5_28921, NM(65), SITE(32472)))); (t51741 * num(({ const Value t51739 = L5_28921; ({ const Value t51740[] = {Value(0.3), Value(0.6)}; invoke(t51739, NM(154), SITE(32473), t51740, uint32_t(2)); }); }))); }))}; invoke(t51735, NM(480), SITE(32474), t51736, uint32_t(3)); }); })}; invoke(t51733, NM(479), SITE(32475), t51734, uint32_t(1)); }); })}; invoke(t51731, NM(488), SITE(32476), t51732, uint32_t(5)); }); });
(void)({ const Value t51742 = P15_28915; ({ const Value t51743[] = {Value(x_28950), Value((h4_28947 - 0.75)), Value(ww_28951), Value(0.75), ({ const Value t51744 = K2_28914; ({ const Value t51745[] = {({ const Value t51746 = K2_28914; ({ const Value t51747[] = {({ const Value t51748 = L5_28921; ({ const Value t51749[] = {({ const Value t51750 = K2_28914; ({ const Value t51751[] = {q2_28952, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51750, NM(480), SITE(32477), t51751, uint32_t(3)); }); })}; invoke(t51748, NM(193), SITE(32478), t51749, uint32_t(1)); }); }), q2_28952, Value((0.55 * num(get(L5_28921, NM(65), SITE(32479)))))}; invoke(t51746, NM(480), SITE(32480), t51747, uint32_t(3)); }); })}; invoke(t51744, NM(479), SITE(32481), t51745, uint32_t(1)); }); })}; invoke(t51742, NM(488), SITE(32482), t51743, uint32_t(5)); }); });
if (big4_28924) {
{
Value name_28953 = ({ const Value t51752[] = {K2_28914, Value((X_28920 + x_28950)), Value(((i_28918 * 3.0) + e_28949))}; call(G.shopAt_3240, undefined, t51752, uint32_t(3)); });
(void)({ const Value t51753 = P15_28915; ({ const Value t51754[] = {name_28953, Value((x_28950 + (ww_28951 / 2.0))), Value((h4_28947 - 0.58)), ({ const Value t51755[] = {name_28953, Value((ww_28951 - 0.4)), Value(0.44)}; call(G.fitOf_1205, undefined, t51755, uint32_t(3)); }), ({ const Value t51756 = K2_28914; ({ const Value t51757[] = {G.WHITE15_3272, Value(0.95)}; invoke(t51756, NM(479), SITE(32483), t51757, uint32_t(2)); }); })}; invoke(t51753, NM(39), SITE(32484), t51754, uint32_t(5)); }); });
if (less(({ const Value t51758[] = {Value(i_28918), Value(e_28949), Value(4.0)}; call(G.hash_268, undefined, t51758, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51759 = K2_28914; ({ const Value t51760[] = {Value(((X_28920 + x_28950) + (ww_28951 * 0.5))), Value(60.0), ({ Obj* t51761 = object(3); copyInto(t51761, ({ const Value t51762 = K2_28914; ({ const Value t51763[] = {Value(((i_28918 * 5.0) + e_28949))}; invoke(t51762, NM(578), SITE(32485), t51763, uint32_t(1)); }); })); t51761->put(NM(361), (less(({ const Value t51764[] = {Value(i_28918), Value(e_28949), Value(5.0)}; call(G.hash_268, undefined, t51764, uint32_t(3)); }), Value(0.4), 0) ? TX(635) : TX(509))); t51761->put(NM(370), Value((truthy(double(i32(e_28949) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51761}; })}; invoke(t51759, NM(579), SITE(32486), t51760, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// at19 105518
Value f3237(double j_29173, Value i0_29140, Value dx_29143, Value sd_29151, Box* e_29167, Value z_29139, Value K2_29137, double H7_29168, Value Y_29145, double thick_29169, double m3_29154) { Globals& G = *now_; 
double X_29174 = (num(add(i0_29140, Value(j_29173))) * num(dx_29143)); Value on14_29175 = ({ const Value t52130[] = {({ Value t52133 = ({ const Value t52131[] = {sd_29151, add(Value(2572.0), e_29167->v), Value((X_29174 / (num(z_29139) * 0.06)))}; call(G.noise_269, undefined, t52131, uint32_t(3)); }); add(t52133, Value((0.35 * num(({ const Value t52132[] = {sd_29151, add(Value(2580.0), e_29167->v), Value((X_29174 / (num(z_29139) * 0.015)))}; call(G.noise_269, undefined, t52132, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t52130, uint32_t(3)); }); Value y_29176 = ({ const Value t52134 = K2_29137; ({ const Value t52135[] = {Value((H7_29168 + (26.0 * num(({ const Value t52136[] = {sd_29151, add(Value(2590.0), e_29167->v), Value((X_29174 / (num(z_29139) * 0.05)))}; call(G.noise_269, undefined, t52136, uint32_t(3)); }))))), z_29139}; invoke(t52134, NM(524), SITE(32729), t52135, uint32_t(2)); }); }); double hi_29177 = Jmax(num(element(Y_29145, j_29173)), num(y_29176));
return listed({Value(hi_29177), Value(Jmax(hi_29177, num(add(y_29176, Value(((thick_29169 * num(on14_29175)) * m3_29154))))))});
}
// function 105751
Value w3256(const Call& c) { (void)c;   const Value w_29355 = c.fn->held_()[0];  Value __29372 = c[0]; Value e_29373 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29373) * (num(w_29355) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29373) * (num(w_29355) - 0.6)) / 11.0))), Value(4.6)})});
}
// tar2 111612
Value f3322(Value K2_29978) { Globals& G = *now_; 
if (truthy(({ const bool t53715 = !truthy(({ const Value t53714[] = {K2_29978, TX(486)}; call(G.either_3466, undefined, t53714, uint32_t(2)); })); t53715 ? Value(t53715) : get(K2_29978, NM(528), SITE(33663)); }))) {
return undefined;
}
const Value t53716 = K2_29978; needObject(t53716); Value world_29979 = get(t53716, NM(515), SITE(33664)); Value box11_29980 = get(t53716, NM(488), SITE(33665)); Value right2_29981 = get(t53716, NM(526), SITE(33666)); Value PX_29982 = get(t53716, NM(523), SITE(33667)); Value f3_29983 = get(t53716, NM(116), SITE(33668)); Value dz_29984 = get(t53716, NM(517), SITE(33669)); Value s2_29985 = get(t53716, NM(103), SITE(33670)); Value z_29986 = add(get(K2_29978, NM(1601), SITE(33671)), Value(3.6)); double m3_29987 = (num(f3_29983) / num(add(z_29986, dz_29984))); double G23_29988 = 7.4; double a2_29989 = (std::floor(((num(s2_29985) - (({ Value t53718 = ({ const Value t53717[] = {s2_29985, z_29986}; call(PX_29982, undefined, t53717, uint32_t(2)); }); (num(t53718) - num(get(box11_29980, NM(7), SITE(33672)))); }) / m3_29987)) / G23_29988)) - 1.0); double b_29990 = (std::ceil((num(add(s2_29985, Value(((num(right2_29981) - num(({ const Value t53719[] = {s2_29985, z_29986}; call(PX_29982, undefined, t53719, uint32_t(2)); }))) / m3_29987)))) / G23_29988)) + 1.0);
{ Box* i_29991 = box(Value(a2_29989));
for (bool t53720 = false;; t53720 = true) { if (t53720) { i_29991 = box(i_29991->v); (i_29991->v = Value((num(i_29991->v) + 1.0)));
 } if (!less(i_29991->v, Value(b_29990), 2)) break;
{
double X_29992 = (num(i_29991->v) * G23_29988); Value t_29995 = ({ const Value t53721[] = {K2_29978, Value(X_29992), Value((X_29992 + 9.0))}; call(G.homeAt_996, undefined, t53721, uint32_t(3)); });
if (((!truthy(t_29995) || !truthy(({ const Value t53722 = K2_29978; ({ const Value t53723[] = {Value(X_29992), Value(20.0)}; invoke(t53722, NM(530), SITE(33673), t53723, uint32_t(2)); }); }))) || ({ Value t53726 = f3323(0.0, world_29979, i_29991); less(t53726, Value((equal(get(({ const Value t53724 = world_29979; ({ const Value t53725[] = {Value(X_29992), Value(12.0)}; invoke(t53724, NM(81), SITE(33674), t53725, uint32_t(2)); }); }), NM(623), SITE(33675)), TX(2247)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29996 = ({ Value t53727 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1737), TX(138), TX(187)}); element(t53727, double(i32((f3324(1.0, i_29991, world_29979) * 10.0)) | i32(0.0))); });
(void)({ const Value t53728[] = {K2_29978, made(SHAPE(521), {k_29996, Value(X_29992), Value((less(f3323(2.0, world_29979, i_29991), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53729 = G.COATS5_3448; element(t53729, double(i32((f3324(3.0, i_29991, world_29979) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29986, Value(function(w3325, "", 1, {world_29979}, 2))}; call(G.park_3447, undefined, t53728, uint32_t(4)); });
}
} }
return undefined;
}
Value w3322(const Call& c) { (void)c;  return Value(f3322(c[0])); }
// fig 116991
Value w3425(const Call& c) { (void)c;   const Value K2_30864 = c.fn->held_()[0]; const double z_30869 = num(c.fn->held_()[1]); const Value Q6_30865 = c.fn->held_()[2]; const Value i_30871 = c.fn->held_()[3];  Value k_30888 = c[0]; Value x_30889 = c[1]; Value y_30890 = c[2]; Value t55922 = c[3]; if (t55922.undef()) t55922 = Value(object()); Value o_30891 = t55922; 
return f3463(K2_30864, null, Value(z_30869), ({ Obj* t55923 = object(4); copyInto(t55923, f3460(Value(f3421(k_30888, Q6_30865, i_30871)))); copyInto(t55923, o_30891); t55923->put(NM(80), Value(Jmod(f3421(k_30888, Q6_30865, i_30871), 97.0))); t55923->put(NM(81), listed({x_30889, y_30890})); Value{t55923}; }), MISSING);
}
// P15 117563
Value f3477(Value q2_31304, Value K2_31287, Value L5_31291) { 
return ({ const Value t56880 = K2_31287; ({ const Value t56881[] = {({ const Value t56882 = get(K2_31287, NM(207), SITE(35536)); ({ const Value t56883[] = {q2_31304}; invoke(t56882, NM(193), SITE(35537), t56883, uint32_t(1)); }); }), get(L5_31291, NM(104), SITE(35538)), Value(0.12)}; invoke(t56880, NM(480), SITE(35539), t56881, uint32_t(3)); }); });
}
Value w3477(const Call& c) { (void)c; const Value K2_31287 = c.fn->held_()[0]; const Value L5_31291 = c.fn->held_()[1]; return Value(f3477(c[0], K2_31287, L5_31291)); }
// pave 118499
Value f3590(Value K2_31937, Value h4_31938) { Globals& G = *now_; 
const Value t58494 = K2_31937; needObject(t58494); Value c2_31939 = get(t58494, NM(186), SITE(36436)); Value PX_31940 = get(t58494, NM(523), SITE(36437)); Value PY_31941 = get(t58494, NM(524), SITE(36438)); Value world_31942 = get(t58494, NM(515), SITE(36439)); Value bot_31943 = get(t58494, NM(521), SITE(36440)); Value L5_31944 = get(t58494, NM(207), SITE(36441));
if (({ double t58497 = ({ Value t58495 = get(h4_31938, NM(129), SITE(36442)); Jmin(num(t58495), num(get(K2_31937, NM(614), SITE(36443)))); }); (t58497 <= ({ Value t58496 = get(h4_31938, NM(60), SITE(36444)); Jmax(num(t58496), num(get(K2_31937, NM(613), SITE(36445)))); })); })) {
return undefined;
}
if (equal(get(h4_31938, NM(83), SITE(36446)), TX(273))) {
{
(void)({ const Value t58498 = c2_31939; invoke(t58498, NM(35), SITE(36447), nullptr, uint32_t(0)); });
for (Walk t58499(get(K2_31937, NM(450), SITE(36448))); t58499.next();) { Value q2_31945 = t58499.now();
{
if ((((!equal(get(q2_31945, NM(83), SITE(36449)), TX(54)) && !equal(get(q2_31945, NM(83), SITE(36450)), TX(55))) || ({ Value t58500 = get(q2_31945, NM(103), SITE(36451)); less(t58500, get(h4_31938, NM(60), SITE(36452)), 0); })) || ({ Value t58501 = get(q2_31945, NM(103), SITE(36453)); less(t58501, get(h4_31938, NM(129), SITE(36454)), 1); }))) {
continue;
}
double R6_31946 = 222.0; double n3_31947 = 74.0;
if ((({ Value t58502 = add(get(q2_31945, NM(103), SITE(36455)), Value(R6_31946)); less(t58502, get(K2_31937, NM(613), SITE(36456)), 0); }) || ({ double t58503 = (num(get(q2_31945, NM(103), SITE(36457))) - R6_31946); less(Value(t58503), get(K2_31937, NM(614), SITE(36458)), 1); }))) {
continue;
}
(void)({ const Value t58504 = c2_31939; invoke(t58504, NM(119), SITE(36459), nullptr, uint32_t(0)); });
(void)({ const Value t58505 = c2_31939; ({ const Value t58506[] = {Value((num(get(get(K2_31937, NM(488), SITE(36460)), NM(7), SITE(36461))) - 40.0)), Value((num(get(get(K2_31937, NM(488), SITE(36462)), NM(8), SITE(36463))) - 40.0)), Value((({ Value t58507 = get(K2_31937, NM(526), SITE(36464)); (num(t58507) - num(get(get(K2_31937, NM(488), SITE(36465)), NM(7), SITE(36466)))); }) + 80.0)), Value(((num(bot_31943) - num(get(get(K2_31937, NM(488), SITE(36467)), NM(8), SITE(36468)))) + 80.0))}; invoke(t58505, NM(120), SITE(36469), t58506, uint32_t(4)); }); });
(void)({ const Value t58508 = c2_31939; ({ const Value t58509[] = {({ const Value t58510[] = {Value((num(get(q2_31945, NM(103), SITE(36470))) - R6_31946)), Value(28.2)}; call(PX_31940, undefined, t58510, uint32_t(2)); }), ({ const Value t58511[] = {({ const Value t58512 = world_31942; ({ const Value t58513[] = {Value((num(get(q2_31945, NM(103), SITE(36471))) - R6_31946))}; invoke(t58512, NM(42), SITE(36472), t58513, uint32_t(1)); }); }), Value(28.2)}; call(PY_31941, undefined, t58511, uint32_t(2)); })}; invoke(t58508, NM(326), SITE(36473), t58509, uint32_t(2)); }); });
{ double i_31951 = 0.0;
for (; (i_31951 <= n3_31947); (i_31951 = (i_31951 + 1.0))) {
(void)f3591(Value(({ double t58515 = (num(get(q2_31945, NM(103), SITE(36474))) - R6_31946); (t58515 + (((2.0 * R6_31946) * i_31951) / n3_31947)); })), 28.2, c2_31939, PX_31940, PY_31941, world_31942);
} }
{ double i_31952 = n3_31947;
for (; (i_31952 >= 0.0); (i_31952 = (i_31952 - 1.0))) {
{
double d_31953 = ((-R6_31946) + (((2.0 * R6_31946) * i_31952) / n3_31947));
(void)({ Value t58518 = add(get(q2_31945, NM(103), SITE(36475)), Value(d_31953)); f3591(t58518, Jmin(28.2, num(({ const Value t58517[] = {Value(d_31953)}; call(G.tarmac_2032, undefined, t58517, uint32_t(1)); }))), c2_31939, PX_31940, PY_31941, world_31942); });
}
} }
(void)({ const Value t58519 = c2_31939; invoke(t58519, NM(277), SITE(36476), nullptr, uint32_t(0)); });
(void)({ const Value t58520 = c2_31939; ({ const Value t58521[] = {TX(194)}; invoke(t58520, NM(121), SITE(36477), t58521, uint32_t(1)); }); });
}
}
}
}
{
double a2_31954 = ({ Value t58522 = get(h4_31938, NM(60), SITE(36478)); Jmax(num(t58522), num(get(K2_31937, NM(613), SITE(36479)))); }); double b_31955 = ({ Value t58523 = get(h4_31938, NM(129), SITE(36480)); Jmin(num(t58523), num(get(K2_31937, NM(614), SITE(36481)))); });
if ((b_31955 <= a2_31954)) {
return undefined;
}
double zb_31956 = ({ double t58525 = Jmax(4.0, ({ double t58524 = (4.6 * num(get(K2_31937, NM(116), SITE(36482)))); (t58524 / Jmax(1.0, (num(bot_31943) - num(get(K2_31937, NM(867), SITE(36483)))))); })); (t58525 - num(get(K2_31937, NM(517), SITE(36484)))); }); Value col_31957 = ({ Value t58526 = made(SHAPE(578), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58526, get(h4_31938, NM(83), SITE(36485))); }); double n3_31958 = Jmax(2.0, std::ceil(((b_31955 - a2_31954) / 8.0)));
(void)({ const Value t58527 = c2_31939; invoke(t58527, NM(119), SITE(36486), nullptr, uint32_t(0)); });
{ double i_31960 = 0.0;
for (; (i_31960 <= n3_31958); (i_31960 = (i_31960 + 1.0))) {
{
Value X_31961 = ({ const Value t58529[] = {Value(a2_31954), Value(b_31955), Value((i_31960 / n3_31958))}; call(G.mix3_265, undefined, t58529, uint32_t(3)); });
(void)({ const Value t58530 = c2_31939; ({ const Value t58531[] = {({ const Value t58532[] = {X_31961, Value(28.1)}; call(PX_31940, undefined, t58532, uint32_t(2)); }), ({ const Value t58533[] = {add(({ const Value t58534 = world_31942; ({ const Value t58535[] = {X_31961}; invoke(t58534, NM(42), SITE(36487), t58535, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31941, undefined, t58533, uint32_t(2)); })}; invoke(t58530, NM(276), SITE(36488), t58531, uint32_t(2)); }); });
}
} }
(void)({ const Value t58536 = c2_31939; ({ const Value t58537[] = {({ const Value t58538[] = {Value(b_31955), Value(zb_31956)}; call(PX_31940, undefined, t58538, uint32_t(2)); }), add(bot_31943, Value(2.0))}; invoke(t58536, NM(276), SITE(36489), t58537, uint32_t(2)); }); });
(void)({ const Value t58539 = c2_31939; ({ const Value t58540[] = {({ const Value t58541[] = {Value(a2_31954), Value(zb_31956)}; call(PX_31940, undefined, t58541, uint32_t(2)); }), add(bot_31943, Value(2.0))}; invoke(t58539, NM(276), SITE(36490), t58540, uint32_t(2)); }); });
(void)({ const Value t58542 = c2_31939; invoke(t58542, NM(277), SITE(36491), nullptr, uint32_t(0)); });
(void)({ const Value t58549 = ({ const Value t58543 = K2_31937; ({ const Value t58544[] = {({ const Value t58545 = K2_31937; ({ const Value t58546[] = {({ const Value t58547 = L5_31944; ({ const Value t58548[] = {col_31957}; invoke(t58547, NM(193), SITE(36492), t58548, uint32_t(1)); }); }), get(L5_31944, NM(104), SITE(36493)), Value(0.12)}; invoke(t58545, NM(480), SITE(36494), t58546, uint32_t(3)); }); })}; invoke(t58543, NM(479), SITE(36495), t58544, uint32_t(1)); }); }); set(c2_31939, NM(27), t58549, SITE(36496)); t58549; });
(void)({ const Value t58550 = c2_31939; invoke(t58550, NM(204), SITE(36497), nullptr, uint32_t(0)); });
(void)({ const Value t58551 = c2_31939; invoke(t58551, NM(35), SITE(36498), nullptr, uint32_t(0)); });
(void)({ const Value t58552 = c2_31939; invoke(t58552, NM(121), SITE(36499), nullptr, uint32_t(0)); });
for (Walk t58553(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58555 = made(SHAPE(578), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58555, get(h4_31938, NM(83), SITE(36500))); })})})); t58553.next();) { const Value t58554 = listOf(t58553.now()); Value z0_31962 = element(t58554, 0.0); Value z1_31963 = element(t58554, 1.0); Value q2_31964 = element(t58554, 2.0);
{
if (less(add(z1_31963, get(K2_31937, NM(517), SITE(36501))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58556 = c2_31939; invoke(t58556, NM(119), SITE(36502), nullptr, uint32_t(0)); });
(void)({ const Value t58557 = c2_31939; ({ const Value t58558[] = {({ const Value t58559[] = {Value(a2_31954), z0_31962}; call(PX_31940, undefined, t58559, uint32_t(2)); }), ({ const Value t58560[] = {({ const Value t58561 = world_31942; ({ const Value t58562[] = {Value(a2_31954)}; invoke(t58561, NM(42), SITE(36503), t58562, uint32_t(1)); }); }), z0_31962}; call(PY_31941, undefined, t58560, uint32_t(2)); })}; invoke(t58557, NM(326), SITE(36504), t58558, uint32_t(2)); }); });
{ double i_31965 = 1.0;
for (; (i_31965 <= n3_31958); (i_31965 = (i_31965 + 1.0))) {
{
Value X_31966 = ({ const Value t58564[] = {Value(a2_31954), Value(b_31955), Value((i_31965 / n3_31958))}; call(G.mix3_265, undefined, t58564, uint32_t(3)); });
(void)({ const Value t58565 = c2_31939; ({ const Value t58566[] = {({ const Value t58567[] = {X_31966, z0_31962}; call(PX_31940, undefined, t58567, uint32_t(2)); }), ({ const Value t58568[] = {({ const Value t58569 = world_31942; ({ const Value t58570[] = {X_31966}; invoke(t58569, NM(42), SITE(36505), t58570, uint32_t(1)); }); }), z0_31962}; call(PY_31941, undefined, t58568, uint32_t(2)); })}; invoke(t58565, NM(276), SITE(36506), t58566, uint32_t(2)); }); });
}
} }
{ double i_31967 = n3_31958;
for (; (i_31967 >= 0.0); (i_31967 = (i_31967 - 1.0))) {
{
Value X_31968 = ({ const Value t58572[] = {Value(a2_31954), Value(b_31955), Value((i_31967 / n3_31958))}; call(G.mix3_265, undefined, t58572, uint32_t(3)); });
(void)({ const Value t58573 = c2_31939; ({ const Value t58574[] = {({ const Value t58575[] = {X_31968, z1_31963}; call(PX_31940, undefined, t58575, uint32_t(2)); }), ({ const Value t58576[] = {({ const Value t58577 = world_31942; ({ const Value t58578[] = {X_31968}; invoke(t58577, NM(42), SITE(36507), t58578, uint32_t(1)); }); }), z1_31963}; call(PY_31941, undefined, t58576, uint32_t(2)); })}; invoke(t58573, NM(276), SITE(36508), t58574, uint32_t(2)); }); });
}
} }
(void)({ const Value t58579 = c2_31939; invoke(t58579, NM(277), SITE(36509), nullptr, uint32_t(0)); });
(void)({ const Value t58586 = ({ const Value t58580 = K2_31937; ({ const Value t58581[] = {({ const Value t58582 = K2_31937; ({ const Value t58583[] = {({ const Value t58584 = L5_31944; ({ const Value t58585[] = {q2_31964}; invoke(t58584, NM(193), SITE(36510), t58585, uint32_t(1)); }); }), get(L5_31944, NM(104), SITE(36511)), Value(0.14)}; invoke(t58582, NM(480), SITE(36512), t58583, uint32_t(3)); }); })}; invoke(t58580, NM(479), SITE(36513), t58581, uint32_t(1)); }); }); set(c2_31939, NM(27), t58586, SITE(36514)); t58586; });
(void)({ const Value t58587 = c2_31939; invoke(t58587, NM(204), SITE(36515), nullptr, uint32_t(0)); });
}
}
double calm2_31959 = (1.0 - num(({ const Value t58588[] = {Value((num(get(K2_31937, NM(618), SITE(36516))) / 1.1))}; call(G.clamp4_264, undefined, t58588, uint32_t(1)); })));
if ((calm2_31959 > 0.04)) {
{
(void)({ const Value t58589 = c2_31939; invoke(t58589, NM(119), SITE(36517), nullptr, uint32_t(0)); });
{ double X_31969 = (std::ceil((a2_31954 / 3.0)) * 3.0);
for (; (X_31969 < b_31955); (void)(X_31969 = (X_31969 + 3.0))) {
{
(void)({ const Value t58591 = c2_31939; ({ const Value t58592[] = {({ const Value t58593[] = {Value(X_31969), Value(28.0)}; call(PX_31940, undefined, t58593, uint32_t(2)); }), ({ const Value t58594[] = {({ const Value t58595 = world_31942; ({ const Value t58596[] = {Value(X_31969)}; invoke(t58595, NM(42), SITE(36518), t58596, uint32_t(1)); }); }), Value(28.0)}; call(PY_31941, undefined, t58594, uint32_t(2)); })}; invoke(t58591, NM(326), SITE(36519), t58592, uint32_t(2)); }); });
(void)({ const Value t58597 = c2_31939; ({ const Value t58598[] = {({ const Value t58599[] = {Value(X_31969), Value(24.7)}; call(PX_31940, undefined, t58599, uint32_t(2)); }), ({ const Value t58600[] = {({ const Value t58601 = world_31942; ({ const Value t58602[] = {Value(X_31969)}; invoke(t58601, NM(42), SITE(36520), t58602, uint32_t(1)); }); }), Value(24.7)}; call(PY_31941, undefined, t58600, uint32_t(2)); })}; invoke(t58597, NM(276), SITE(36521), t58598, uint32_t(2)); }); });
}
} }
(void)({ const Value t58605 = ({ const Value t58603 = K2_31937; ({ const Value t58604[] = {get(K2_31937, NM(49), SITE(36522)), Value((0.2 * calm2_31959))}; invoke(t58603, NM(479), SITE(36523), t58604, uint32_t(2)); }); }); set(c2_31939, NM(289), t58605, SITE(36524)); t58605; });
(void)({ const double t58606 = 0.8; set(c2_31939, NM(290), Value(t58606), SITE(36525)); t58606; });
(void)({ const Value t58607 = c2_31939; invoke(t58607, NM(291), SITE(36526), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58608 = c2_31939; invoke(t58608, NM(40), SITE(36527), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31938, NM(83), SITE(36528)), TX(273))) {
(void)({ const Value t58609 = c2_31939; invoke(t58609, NM(40), SITE(36529), nullptr, uint32_t(0)); });
}
return undefined;
}
// at19 119731
Value f3681(double z0_32643, double h0_32644, Value z1_32645, double h1_32646, Value col_32647, Value c2_32631, Value PX_32632, double a2_32637, Value PY_32633, double b_32638, Value K2_32629) { 
(void)({ const Value t59970 = c2_32631; invoke(t59970, NM(119), SITE(37369), nullptr, uint32_t(0)); });
(void)({ const Value t59971 = c2_32631; ({ const Value t59972[] = {({ const Value t59973[] = {Value(a2_32637), Value(z0_32643)}; call(PX_32632, undefined, t59973, uint32_t(2)); }), ({ const Value t59974[] = {add(f3680(a2_32637, K2_32629), Value(h0_32644)), Value(z0_32643)}; call(PY_32633, undefined, t59974, uint32_t(2)); })}; invoke(t59971, NM(326), SITE(37370), t59972, uint32_t(2)); }); });
(void)({ const Value t59975 = c2_32631; ({ const Value t59976[] = {({ const Value t59977[] = {Value(b_32638), Value(z0_32643)}; call(PX_32632, undefined, t59977, uint32_t(2)); }), ({ const Value t59978[] = {add(f3680(b_32638, K2_32629), Value(h0_32644)), Value(z0_32643)}; call(PY_32633, undefined, t59978, uint32_t(2)); })}; invoke(t59975, NM(276), SITE(37371), t59976, uint32_t(2)); }); });
(void)({ const Value t59979 = c2_32631; ({ const Value t59980[] = {({ const Value t59981[] = {Value(b_32638), z1_32645}; call(PX_32632, undefined, t59981, uint32_t(2)); }), ({ const Value t59982[] = {add(f3680(b_32638, K2_32629), Value(h1_32646)), z1_32645}; call(PY_32633, undefined, t59982, uint32_t(2)); })}; invoke(t59979, NM(276), SITE(37372), t59980, uint32_t(2)); }); });
(void)({ const Value t59983 = c2_32631; ({ const Value t59984[] = {({ const Value t59985[] = {Value(a2_32637), z1_32645}; call(PX_32632, undefined, t59985, uint32_t(2)); }), ({ const Value t59986[] = {add(f3680(a2_32637, K2_32629), Value(h1_32646)), z1_32645}; call(PY_32633, undefined, t59986, uint32_t(2)); })}; invoke(t59983, NM(276), SITE(37373), t59984, uint32_t(2)); }); });
(void)({ const Value t59987 = c2_32631; invoke(t59987, NM(277), SITE(37374), nullptr, uint32_t(0)); });
(void)({ const Value t59988 = col_32647; set(c2_32631, NM(27), t59988, SITE(37375)); t59988; });
(void)({ const Value t59989 = c2_32631; invoke(t59989, NM(204), SITE(37376), nullptr, uint32_t(0)); });
return undefined;
}
// function 120693
Value w3705(const Call& c) { (void)c;   const double N8_32805 = num(c.fn->held_()[0]); const Value a2_32799 = c.fn->held_()[1]; const Value b_32800 = c.fn->held_()[2]; const double H7_32804 = num(c.fn->held_()[3]);  Value __32808 = c[0]; Value q2_32809 = c[1]; 
double u_32810 = (num(q2_32809) / (N8_32805 - 1.0));
return listed({Value(({ double t60371 = (num(a2_32799) - 0.35); (t60371 + (((num(b_32800) - num(a2_32799)) + 0.7) * u_32810)); })), Value(((H7_32804 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32810) - 1.0)), 3.0))))});
}
// shopfront2 123379
Value f3838(Value K2_33892, Value P15_33893, Value a2_33894, double w_33895, double h4_33896, Value s2_33897, Value X_33898, Value o_33899) { Globals& G = *now_; if (missing(o_33899)) o_33899 = Value(object()); 
const Value t62555 = K2_33892; needObject(t62555); Value L5_33900 = get(t62555, NM(207), SITE(38982)); Value k_33901 = ({ const Value t62557 = get(o_33899, NM(152), SITE(38983)); !t62557.none() ? t62557 : ({ const Value t62556[] = {s2_33897, Value(1.0)}; call(G.hash_268, undefined, t62556, uint32_t(2)); }); }); Value f3_33902 = ({ const Value t62558[] = {K2_33892}; call(G.near6_3193, undefined, t62558, uint32_t(1)); }); bool big4_33903 = less(get(P15_33893, NM(302), SITE(38984)), Value(5.0), 1); Value t_33904 = ({ const Value t62559[] = {K2_33892}; call(G.hourOf_3915, undefined, t62559, uint32_t(1)); }); bool open11_33905 = ((less(t_33904, Value((7.0 + (3.0 * num(({ const Value t62560[] = {s2_33897, Value(2.0)}; call(G.hash_268, undefined, t62560, uint32_t(2)); }))))), 1) && less(t_33904, Value((22.5 + (2.0 * num(({ const Value t62561[] = {s2_33897, Value(3.0)}; call(G.hash_268, undefined, t62561, uint32_t(2)); }))))), 0)) || less(t_33904, Value((1.4 * num(({ const Value t62562[] = {s2_33897, Value(4.0)}; call(G.hash_268, undefined, t62562, uint32_t(2)); })))), 0)); Value warm16_33906 = ({ const Value t62563 = K2_33892; ({ const Value t62564[] = {({ const Value t62565 = K2_33892; ({ const Value t62566[] = {({ const Value t62567 = L5_33900; ({ const Value t62568[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62567, NM(193), SITE(38985), t62568, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33905 ? ((0.86 * num(({ const Value t62569[] = {K2_33892}; call(G.eve3_3926, undefined, t62569, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62565, NM(480), SITE(38986), t62566, uint32_t(3)); }); })}; invoke(t62563, NM(479), SITE(38987), t62564, uint32_t(1)); }); }); Value cool_33907 = ({ const Value t62570 = K2_33892; ({ const Value t62571[] = {({ const Value t62572 = K2_33892; ({ const Value t62573[] = {({ const Value t62574 = L5_33900; ({ const Value t62575[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62574, NM(193), SITE(38988), t62575, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33905 ? ((0.9 * num(({ const Value t62576[] = {K2_33892}; call(G.eve3_3926, undefined, t62576, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62572, NM(480), SITE(38989), t62573, uint32_t(3)); }); })}; invoke(t62570, NM(479), SITE(38990), t62571, uint32_t(1)); }); }); Value q2_33908 = ({ Value t62578 = G.BAND_3913; element(t62578, double(i32((num(({ const Value t62577[] = {s2_33897, Value(5.0)}; call(G.hash_268, undefined, t62577, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33905 && less(({ const Value t62579[] = {K2_33892}; call(G.eve3_3926, undefined, t62579, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62580[] = {K2_33892, add(add(X_33898, a2_33894), Value((w_33895 / 2.0))), ({ Value t62581 = G.SHOPLIGHT_4002; element(t62581, (less(k_33901, Value(0.26), 0) ? 0.0 : (less(k_33901, Value(0.46), 0) ? 1.0 : (less(k_33901, Value(0.6), 0) ? 2.0 : (less(k_33901, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_4018, undefined, t62580, uint32_t(4)); });
}
if (!open11_33905) {
{
(void)({ const Value t62582 = P15_33893; ({ const Value t62583[] = {a2_33894, Value(0.0), Value(w_33895), Value((h4_33896 - 0.7)), ({ const Value t62584[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33902, undefined, t62584, uint32_t(1)); })}; invoke(t62582, NM(488), SITE(38991), t62583, uint32_t(5)); }); });
if (big4_33903) {
(void)({ const Value t62585 = P15_33893; ({ const Value t62586[] = {({ const Value t62587 = global(NM(122), SITE(38992)); ({ const Value t62588[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3839, "", 2, {a2_33894, Value(w_33895)}, 2))}; invoke(t62587, NM(123), SITE(38993), t62588, uint32_t(2)); }); }), ({ const Value t62589[] = {K2_33892, Value(0.18)}; call(G.shade9_3934, undefined, t62589, uint32_t(2)); }), Value(0.6)}; invoke(t62585, NM(210), SITE(38994), t62586, uint32_t(3)); }); });
}
(void)({ const Value t62590[] = {K2_33892, P15_33893, a2_33894, Value((h4_33896 - 0.75)), Value(w_33895), Value(0.75), ({ const Value t62591[] = {get(G.WORD_3923, NM(1083), SITE(38995)), s2_33897}; call(G.turnOf2_3978, undefined, t62591, uint32_t(2)); }), q2_33908, made(SHAPE(613), {Value(0.1)})}; call(G.plate5_3932, undefined, t62590, uint32_t(9)); });
return undefined;
}
}
if (less(k_33901, Value(0.3), 0)) {
{
(void)({ const Value t62592 = P15_33893; ({ const Value t62593[] = {a2_33894, Value(0.0), Value(w_33895), Value(h4_33896), ({ const Value t62594[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33902, undefined, t62594, uint32_t(1)); })}; invoke(t62592, NM(488), SITE(38996), t62593, uint32_t(5)); }); });
(void)({ const Value t62595 = P15_33893; ({ const Value t62596[] = {add(a2_33894, Value(0.3)), Value(0.9), Value((w_33895 * 0.5)), Value(1.35), warm16_33906}; invoke(t62595, NM(488), SITE(38997), t62596, uint32_t(5)); }); });
(void)({ const Value t62597 = P15_33893; ({ const Value t62598[] = {add(a2_33894, Value((w_33895 * 0.6))), Value(0.0), Value((w_33895 * 0.32)), Value(2.15), warm16_33906}; invoke(t62597, NM(488), SITE(38998), t62598, uint32_t(5)); }); });
if (big4_33903) {
(void)({ const Value t62599 = P15_33893; ({ const Value t62600[] = {({ Arr* t62601 = array(1); spread(t62601, ({ const Value t62602 = global(NM(122), SITE(38999)); ({ const Value t62603[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3840, "", 2, {a2_33894, Value(w_33895)}, 2))}; invoke(t62602, NM(123), SITE(39000), t62603, uint32_t(2)); }); })); Value{t62601}; }), ({ const Value t62604[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33902, undefined, t62604, uint32_t(1)); }), Value(0.8)}; invoke(t62599, NM(210), SITE(39001), t62600, uint32_t(3)); }); });
}
(void)({ const Value t62605[] = {K2_33892, P15_33893, add(a2_33894, Value((w_33895 * 0.55))), Value(2.35), Value((w_33895 * 0.42)), Value(0.78), ({ Value t62606 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62606, (truthy(double(i32(num(s2_33897)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62607[] = {listed({TX(2403), TX(2404), TX(2405), TX(2406), TX(2407), TX(2406)}), s2_33897}; call(G.turnOf2_3978, undefined, t62607, uint32_t(2)); })}; call(G.noren_3940, undefined, t62605, uint32_t(8)); });
(void)({ const Value t62608[] = {K2_33892, P15_33893, Value(function(w3841, "", 2, {a2_33894, Value(h4_33896), Value(w_33895), s2_33897}, 2))}; call(G.alive_2630, undefined, t62608, uint32_t(3)); });
(void)({ const Value t62609[] = {K2_33892, P15_33893, Value(function(w3842, "", 2, {a2_33894, Value(w_33895), s2_33897}, 2))}; call(G.alive_2630, undefined, t62609, uint32_t(3)); });
if (less(({ const Value t62610[] = {s2_33897, Value(10.0)}; call(G.hash_268, undefined, t62610, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62611 = P15_33893; ({ const Value t62612[] = {add(a2_33894, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62613[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33902, undefined, t62613, uint32_t(1)); })}; invoke(t62611, NM(488), SITE(39002), t62612, uint32_t(5)); }); });
}
}
} else {
if (less(k_33901, Value(0.46), 0)) {
{
(void)({ const Value t62614 = P15_33893; ({ const Value t62615[] = {a2_33894, Value(0.0), Value(w_33895), Value(h4_33896), cool_33907}; invoke(t62614, NM(488), SITE(39003), t62615, uint32_t(5)); }); });
{ double e_33917 = 0.0;
for (; (e_33917 < (w_33895 / 0.62)); (e_33917 = (e_33917 + 1.0))) {
{ double j_33918 = 0.0;
for (; (j_33918 < 3.0); (j_33918 = (j_33918 + 1.0))) {
(void)({ const Value t62618 = P15_33893; ({ const Value t62619[] = {({ Value t62620 = add(a2_33894, Value(0.1)); add(t62620, Value((e_33917 * 0.62))); }), Value((0.1 + (j_33918 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62621[] = {({ Value t62623 = G.BAND_3913; element(t62623, double(i32((num(({ const Value t62622[] = {s2_33897, Value(e_33917), Value((j_33918 + 20.0))}; call(G.hash_268, undefined, t62622, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33902, undefined, t62621, uint32_t(1)); }), Value(false)}; invoke(t62618, NM(488), SITE(39004), t62619, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62624[] = {K2_33892, P15_33893, a2_33894, Value((h4_33896 - 0.95)), Value(w_33895), Value(0.95), ({ const Value t62625[] = {listed({TX(2408), TX(2409), TX(2410), TX(2411), TX(2402), TX(2412)}), s2_33897}; call(G.turnOf2_3978, undefined, t62625, uint32_t(2)); }), (less(({ const Value t62626[] = {s2_33897, Value(8.0)}; call(G.hash_268, undefined, t62626, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33908), made(SHAPE(614), {Value(1.0), (less(({ const Value t62627[] = {s2_33897, Value(8.0)}; call(G.hash_268, undefined, t62627, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3932, undefined, t62624, uint32_t(9)); });
}
} else {
if (less(k_33901, Value(0.53), 0)) {
{
(void)({ const Value t62628 = P15_33893; ({ const Value t62629[] = {a2_33894, Value(0.0), Value(w_33895), Value(h4_33896), ({ const Value t62630 = K2_33892; ({ const Value t62631[] = {({ const Value t62632 = K2_33892; ({ const Value t62633[] = {({ const Value t62634 = L5_33900; ({ const Value t62635[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62634, NM(193), SITE(39005), t62635, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62636[] = {K2_33892}; call(G.eve3_3926, undefined, t62636, uint32_t(1)); }))))}; invoke(t62632, NM(480), SITE(39006), t62633, uint32_t(3)); }); })}; invoke(t62630, NM(479), SITE(39007), t62631, uint32_t(1)); }); })}; invoke(t62628, NM(488), SITE(39008), t62629, uint32_t(5)); }); });
{ double e_33919 = 0.0;
for (; (e_33919 < 4.0); (e_33919 = (e_33919 + 1.0))) {
{
(void)({ const Value t62638 = P15_33893; ({ const Value t62639[] = {({ Value t62640 = add(a2_33894, Value(0.3)); add(t62640, Value(((e_33919 * (w_33895 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33895 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62641 = K2_33892; ({ const Value t62642[] = {({ const Value t62643 = K2_33892; ({ const Value t62644[] = {({ const Value t62645 = L5_33900; ({ const Value t62646[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62645, NM(193), SITE(39009), t62646, uint32_t(1)); }); }), ({ const Value t62647[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62648[] = {s2_33897, Value(e_33919), Value(3.0)}; call(G.hash_268, undefined, t62648, uint32_t(3)); })}; call(G.pickOf3_3981, undefined, t62647, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62649[] = {K2_33892}; call(G.eve3_3926, undefined, t62649, uint32_t(1)); }))) + 0.1))}; invoke(t62643, NM(480), SITE(39010), t62644, uint32_t(3)); }); })}; invoke(t62641, NM(479), SITE(39011), t62642, uint32_t(1)); }); })}; invoke(t62638, NM(488), SITE(39012), t62639, uint32_t(5)); }); });
}
} }
(void)({ const Value t62650[] = {K2_33892, P15_33893, a2_33894, Value((h4_33896 - 1.0)), Value(w_33895), Value(1.0), ({ const Value t62651[] = {listed({TX(2413), TX(2414), TX(2415), TX(2416)}), ({ const Value t62652[] = {s2_33897, Value(7.0)}; call(G.hash_268, undefined, t62652, uint32_t(2)); })}; call(G.pickOf3_3981, undefined, t62651, uint32_t(2)); }), ({ const Value t62653[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62654[] = {s2_33897, Value(8.0)}; call(G.hash_268, undefined, t62654, uint32_t(2)); })}; call(G.pickOf3_3981, undefined, t62653, uint32_t(2)); }), made(SHAPE(614), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3932, undefined, t62650, uint32_t(9)); });
(void)({ const Value t62655[] = {K2_33892, P15_33893, ({ const Value t62658 = ({ const Value t62656 = global(NM(122), SITE(39013)); ({ const Value t62657[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33895 * 1.4)) | i32(0.0))))}), Value(function(w3843, "", 3, {a2_33894, Value(h4_33896)}, 2))}; invoke(t62656, NM(123), SITE(39014), t62657, uint32_t(2)); }); }); ({ const Value t62659[] = {Value(function(w3844, "", 2, {K2_33892}, 2))}; invoke(t62658, NM(70), SITE(39015), t62659, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3256, undefined, t62655, uint32_t(6)); });
}
} else {
if (less(k_33901, Value(0.8), 0)) {
{
(void)({ const Value t62660 = P15_33893; ({ const Value t62661[] = {a2_33894, Value(0.0), Value(w_33895), Value(h4_33896), ({ const Value t62662[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33902, undefined, t62662, uint32_t(1)); })}; invoke(t62660, NM(488), SITE(39016), t62661, uint32_t(5)); }); });
(void)({ const Value t62663 = P15_33893; ({ const Value t62664[] = {add(a2_33894, Value(0.3)), Value(0.25), Value((w_33895 - 0.6)), Value((h4_33896 - 1.3)), warm16_33906}; invoke(t62663, NM(488), SITE(39017), t62664, uint32_t(5)); }); });
if (big4_33903) {
{
(void)({ const Value t62665 = P15_33893; ({ const Value t62666[] = {listed({listed({listed({add(a2_33894, Value((w_33895 * 0.5))), Value(0.25)}), listed({add(a2_33894, Value((w_33895 * 0.5))), Value((h4_33896 - 1.05))})})}), ({ const Value t62667[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33902, undefined, t62667, uint32_t(1)); }), Value(1.0)}; invoke(t62665, NM(210), SITE(39018), t62666, uint32_t(3)); }); });
Value what_33925 = ({ const Value t62668[] = {listed({TX(2417), TX(2418), TX(2419), TX(2420), TX(2421), TX(2422)}), s2_33897}; call(G.turnOf2_3978, undefined, t62668, uint32_t(2)); }); Value wood5_33926 = ({ const Value t62669[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33902, undefined, t62669, uint32_t(1)); });
if (equal(what_33925, TX(2418))) {
{ double e_33927 = 0.0;
for (; (e_33927 < 3.0); (e_33927 = (e_33927 + 1.0))) {
{
Value x_33928 = add(a2_33894, Value((w_33895 * (0.2 + (0.24 * e_33927)))));
(void)({ const Value t62671 = P15_33893; ({ const Value t62672[] = {x_33928, Value(1.62), Value(0.13), ({ const Value t62673[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33902, undefined, t62673, uint32_t(1)); }), Value(false)}; invoke(t62671, NM(349), SITE(39019), t62672, uint32_t(5)); }); });
(void)({ const Value t62674 = P15_33893; ({ const Value t62675[] = {listed({listed({Value((num(x_33928) - 0.24)), Value(1.44)}), listed({add(x_33928, Value(0.24)), Value(1.44)}), listed({add(x_33928, Value(0.17)), Value(0.6)}), listed({Value((num(x_33928) - 0.17)), Value(0.6)})}), ({ const Value t62676[] = {({ Value t62678 = G.BAND_3913; element(t62678, double(i32((num(({ const Value t62677[] = {s2_33897, Value(e_33927), Value(9.0)}; call(G.hash_268, undefined, t62677, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33902, undefined, t62676, uint32_t(1)); }), Value(false)}; invoke(t62674, NM(487), SITE(39020), t62675, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33925, TX(2419)) || equal(what_33925, TX(2421)))) {
{ double e_33929 = 0.0;
for (; (e_33929 < 3.0); (e_33929 = (e_33929 + 1.0))) {
{
Value x_33930 = add(a2_33894, Value((w_33895 * (0.2 + (0.27 * e_33929)))));
(void)({ const Value t62680 = P15_33893; ({ const Value t62681[] = {Value((num(x_33930) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33926, Value(false)}; invoke(t62680, NM(488), SITE(39021), t62681, uint32_t(6)); }); });
(void)({ const Value t62682 = P15_33893; ({ const Value t62683[] = {Value((num(x_33930) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33926, Value(false)}; invoke(t62682, NM(488), SITE(39022), t62683, uint32_t(6)); }); });
for (Walk t62684(listed({Value((-1.0)), Value(1.0)})); t62684.next();) { Value d_33931 = t62684.now();
if (less(({ const Value t62685[] = {s2_33897, Value(e_33929), add(Value(20.0), d_33931)}; call(G.hash_268, undefined, t62685, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62686 = P15_33893; ({ const Value t62687[] = {add(x_33930, Value((num(d_33931) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62688[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33902, undefined, t62688, uint32_t(1)); }), Value(false)}; invoke(t62686, NM(349), SITE(39023), t62687, uint32_t(5)); }); });
(void)({ const Value t62689 = P15_33893; ({ const Value t62690[] = {listed({listed({add(x_33930, Value((num(d_33931) * 0.5))), Value(1.36)}), listed({add(x_33930, Value((num(d_33931) * 0.84))), Value(1.36)}), listed({add(x_33930, Value((num(d_33931) * 0.88))), Value(0.7)}), listed({add(x_33930, Value((num(d_33931) * 0.46))), Value(0.7)})}), ({ const Value t62691[] = {({ const Value t62694 = ({ Value t62693 = G.BAND_3913; element(t62693, double(i32((num(({ const Value t62692[] = {s2_33897, Value(e_33929), add(Value(30.0), d_33931)}; call(G.hash_268, undefined, t62692, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62695[] = {Value(function(w3845, "", 1, {}, 2))}; invoke(t62694, NM(16), SITE(39024), t62695, uint32_t(1)); }); })}; call(f3_33902, undefined, t62691, uint32_t(1)); }), Value(false)}; invoke(t62689, NM(487), SITE(39025), t62690, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62696 = P15_33893; ({ const Value t62697[] = {Value((num(x_33930) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62698[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33902, undefined, t62698, uint32_t(1)); }), Value(false)}; invoke(t62696, NM(488), SITE(39026), t62697, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33925, TX(2422))) {
{ double j_33933 = 0.0;
for (; (j_33933 < 3.0); (j_33933 = (j_33933 + 1.0))) {
{
(void)({ const Value t62700 = P15_33893; ({ const Value t62701[] = {add(a2_33894, Value(0.5)), Value((0.5 + (j_33933 * 0.55))), Value((w_33895 - 1.0)), Value(0.06), wood5_33926, Value(false)}; invoke(t62700, NM(488), SITE(39027), t62701, uint32_t(6)); }); });
{ double e_33934 = 0.0;
for (; (e_33934 < ((w_33895 - 1.2) / 0.3)); (e_33934 = (e_33934 + 1.0))) {
(void)({ const Value t62703 = P15_33893; ({ const Value t62704[] = {({ Value t62705 = add(a2_33894, Value(0.6)); add(t62705, Value((e_33934 * 0.3))); }), Value((0.56 + (j_33933 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62706[] = {s2_33897, Value(e_33934), Value(j_33933)}; call(G.hash_268, undefined, t62706, uint32_t(3)); }))))), ({ const Value t62707[] = {({ Value t62709 = G.BAND_3913; element(t62709, double(i32((num(({ const Value t62708[] = {s2_33897, Value(e_33934), Value((j_33933 + 40.0))}; call(G.hash_268, undefined, t62708, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33902, undefined, t62707, uint32_t(1)); }), Value(false)}; invoke(t62703, NM(488), SITE(39028), t62704, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33925, TX(2420))) {
{ double e_33935 = 0.0;
for (; (e_33935 < 7.0); (e_33935 = (e_33935 + 1.0))) {
{
Value x_33936 = ({ Value t62711 = add(a2_33894, Value(0.8)); add(t62711, Value(((e_33935 * (w_33895 - 1.6)) / 6.0))); }); Value q3_33937 = ({ Value t62713 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62713, double(i32((num(({ const Value t62712[] = {s2_33897, Value(e_33935), Value(44.0)}; call(G.hash_268, undefined, t62712, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62714 = P15_33893; ({ const Value t62715[] = {Value((num(x_33936) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62716[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33902, undefined, t62716, uint32_t(1)); }), Value(false)}; invoke(t62714, NM(488), SITE(39029), t62715, uint32_t(6)); }); });
(void)({ const Value t62717 = P15_33893; ({ const Value t62718[] = {listed({listed({Value((num(x_33936) - 0.15)), Value(0.7)}), listed({add(x_33936, Value(0.15)), Value(0.7)}), listed({add(x_33936, Value(0.28)), Value(1.15)}), listed({Value((num(x_33936) - 0.28)), Value(1.15)})}), ({ const Value t62719[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33902, undefined, t62719, uint32_t(1)); }), Value(false)}; invoke(t62717, NM(487), SITE(39030), t62718, uint32_t(3)); }); });
for (Walk t62720(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62720.next();) { Value d_33938 = t62720.now();
(void)({ const Value t62721 = P15_33893; ({ const Value t62722[] = {add(x_33936, d_33938), Value((1.2 + (0.08 * num(({ const Value t62723[] = {s2_33897, Value(e_33935), Value(((num(d_33938) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62723, uint32_t(3)); }))))), Value(0.1), ({ const Value t62724[] = {q3_33937}; call(f3_33902, undefined, t62724, uint32_t(1)); }), Value(false)}; invoke(t62721, NM(349), SITE(39031), t62722, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33939 = 0.0;
for (; (j_33939 < 2.0); (j_33939 = (j_33939 + 1.0))) {
{
(void)({ const Value t62726 = P15_33893; ({ const Value t62727[] = {add(a2_33894, Value(0.5)), Value((0.8 + (j_33939 * 0.6))), Value((w_33895 - 1.0)), Value(0.05), ({ const Value t62728[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33902, undefined, t62728, uint32_t(1)); }), Value(false)}; invoke(t62726, NM(488), SITE(39032), t62727, uint32_t(6)); }); });
{ double e_33940 = 0.0;
for (; (e_33940 < ((w_33895 - 1.4) / 0.62)); (e_33940 = (e_33940 + 1.0))) {
{
(void)({ const Value t62730 = P15_33893; ({ const Value t62731[] = {({ Value t62732 = add(a2_33894, Value(0.7)); add(t62732, Value((e_33940 * 0.62))); }), Value((0.9 + (j_33939 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62733[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33902, undefined, t62733, uint32_t(1)); }), Value(false)}; invoke(t62730, NM(488), SITE(39033), t62731, uint32_t(6)); }); });
(void)({ const Value t62734 = P15_33893; ({ const Value t62735[] = {({ Value t62736 = add(a2_33894, Value(0.9)); add(t62736, Value((e_33940 * 0.62))); }), Value((0.9 + (j_33939 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62737[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33902, undefined, t62737, uint32_t(1)); }), Value(false)}; invoke(t62734, NM(488), SITE(39034), t62735, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t62738[] = {K2_33892, P15_33893, add(a2_33894, Value(0.2)), Value((h4_33896 - 0.92)), Value((w_33895 - 0.4)), Value(0.74), ({ const Value t62739[] = {listed({TX(2417), TX(2418), TX(2419), TX(2420), TX(2421), TX(2422)}), s2_33897}; call(G.turnOf2_3978, undefined, t62739, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(615), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3932, undefined, t62738, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62740 = P15_33893; ({ const Value t62741[] = {a2_33894, Value(0.0), Value(w_33895), Value(h4_33896), ({ const Value t62742[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33902, undefined, t62742, uint32_t(1)); })}; invoke(t62740, NM(488), SITE(39035), t62741, uint32_t(5)); }); });
(void)({ const Value t62743 = P15_33893; ({ const Value t62744[] = {add(a2_33894, Value((w_33895 * 0.56))), Value(0.0), Value((w_33895 * 0.36)), Value(2.4), cool_33907}; invoke(t62743, NM(488), SITE(39036), t62744, uint32_t(5)); }); });
(void)({ const Value t62745 = P15_33893; ({ const Value t62746[] = {add(a2_33894, Value(0.2)), Value(0.7), Value((w_33895 * 0.3)), Value(1.9), ({ const Value t62747[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33902, undefined, t62747, uint32_t(1)); })}; invoke(t62745, NM(488), SITE(39037), t62746, uint32_t(5)); }); });
if (big4_33903) {
{ double e_33941 = 0.0;
for (; (e_33941 < 5.0); (e_33941 = (e_33941 + 1.0))) {
(void)({ const Value t62749 = P15_33893; ({ const Value t62750[] = {add(a2_33894, Value(0.28)), Value((0.84 + (e_33941 * 0.34))), Value(((w_33895 * 0.3) - 0.16)), Value(0.26), ({ const Value t62751[] = {K2_33892, ({ Value t62753 = G.BAND_3913; element(t62753, double(i32((num(({ const Value t62752[] = {s2_33897, Value(e_33941)}; call(G.hash_268, undefined, t62752, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3928, undefined, t62751, uint32_t(3)); }), Value(false)}; invoke(t62749, NM(488), SITE(39038), t62750, uint32_t(6)); }); });
} }
}
(void)f3846(K2_33892, P15_33893, add(a2_33894, Value((w_33895 * 0.36))), s2_33897, MISSING);
(void)({ const Value t62754[] = {K2_33892, P15_33893, a2_33894, Value((h4_33896 - 0.7)), Value(w_33895), Value(0.7), ({ const Value t62755[] = {get(G.WORD_3923, NM(1769), SITE(39039)), s2_33897}; call(G.turnOf2_3978, undefined, t62755, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(615), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3932, undefined, t62754, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 123407
Value w3843(const Call& c) { (void)c;   const Value a2_33894 = c.fn->held_()[0]; const double h4_33896 = num(c.fn->held_()[1]);  Value __33920 = c[0]; Value e_33921 = c[1]; Value l_33922 = c[2]; 
return listed({({ Value t62764 = add(a2_33894, Value(0.2)); add(t62764, Value((num(e_33921) * 0.7))); }), Value((h4_33896 - 1.08))});
}
// function 123407
Value w3844(const Call& c) { (void)c;   const Value K2_33892 = c.fn->held_()[0];  Value __33923 = c[0]; Value e_33924 = c[1]; 
return Value(Jmod(num(add(e_33924, Value(std::floor((num(get(K2_33892, NM(507), SITE(39040))) * 3.0))))), 3.0));
}
// function 123762
Value w3885(const Call& c) { (void)c;   const Value K2_34153 = c.fn->held_()[0];  Value q2_34162 = c[0]; 
return ({ const Value t63360 = get(K2_34153, NM(515), SITE(39267)); ({ const Value t63361[] = {q2_34162}; invoke(t63360, NM(42), SITE(39268), t63361, uint32_t(1)); }); });
}
// function 124451
Value w3957(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34654 = c[0]; Value P15_34655 = c[1]; Value r4_34656 = c[2]; Value i_34657 = c[3]; Value G23_34658 = c[4]; Value X_34659 = c[5]; 
double n3_34660 = std::fabs(num(i_34657));
if (less(({ const Value t64582[] = {Value(1.0)}; call(r4_34656, undefined, t64582, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64583[] = {K3_34654, P15_34655, Value((num(G23_34658) * 0.4)), Value(7.0), TX(2478), ({ const Value t64584[] = {Value(n3_34660), Value(6.0)}; call(G.mod2_3980, undefined, t64584, uint32_t(2)); })}; call(G.grow2_3967, undefined, t64583, uint32_t(6)); });
(void)({ const Value t64585[] = {K3_34654, P15_34655, Value((num(G23_34658) * 0.78)), Value(2.0)}; call(G.lantern_4028, undefined, t64585, uint32_t(4)); });
(void)({ const Value t64586 = P15_34655; ({ const Value t64587[] = {({ Arr* t64588 = array(3); t64588->push(listed({listed({Value(0.0), Value(0.5)}), listed({G23_34658, Value(0.5)})})); t64588->push(listed({listed({Value(0.0), Value(1.0)}), listed({G23_34658, Value(1.0)})})); spread(t64588, ({ const Value t64589 = global(NM(122), SITE(39885)); ({ const Value t64590[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3958, "", 2, {G23_34658}, 2))}; invoke(t64589, NM(123), SITE(39886), t64590, uint32_t(2)); }); })); Value{t64588}; }), ({ const Value t64592 = ({ const Value t64591[] = {K3_34654}; call(G.near6_3193, undefined, t64591, uint32_t(1)); }); ({ const Value t64593[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64592, undefined, t64593, uint32_t(1)); }); }), Value(1.3)}; invoke(t64586, NM(210), SITE(39887), t64587, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64594[] = {Value(1.0)}; call(r4_34656, undefined, t64594, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64595[] = {K3_34654, P15_34655, Value(0.6), Value((num(G23_34658) - 1.4)), Value(n3_34660)}; call(G.storehouse_4033, undefined, t64595, uint32_t(5)); });
} else {
(void)f3951(K3_34654, P15_34655, 0.2, (num(G23_34658) - 0.5), n3_34660, X_34659);
}
}
return undefined;
}
// function 129817
Value w4112(const Call& c) { (void)c;   const Value X_36006 = c.fn->held_()[0]; const Value z_36005 = c.fn->held_()[1]; const Value side8_36002 = c.fn->held_()[2]; const Value sc_35976 = c.fn->held_()[3]; const Value out10_35978 = c.fn->held_()[4];  Value e_36018 = c[0]; 
return f4111(add(X_36006, e_36018), z_36005, side8_36002, sc_35976, out10_35978);
}
// old2 129852
Value f4122(Value sc_36044, Value L5_36045, Value out10_36046) { Globals& G = *now_; 
Value w_36047 = get(sc_36044, NM(4), SITE(41451));
if (truthy(({ const bool t67586 = !equal(get(get(w_36047, NM(104), SITE(41452)), NM(80), SITE(41453)), TX(47)); t67586 ? Value(t67586) : get(w_36047, NM(457), SITE(41454)); }))) {
return undefined;
}
double G23_36048 = 13.0; double deck4_36049 = 4.6; double O2_36050 = (-74.0); double half6_36051 = 3.0; Value col_36052 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_36053 = construct(global(NM(653), SITE(41455)), nullptr, uint32_t(0));
for (Walk t67587(({ const Value t67588 = w_36047; ({ const Value t67589[] = {get(out10_36046, NM(103), SITE(41456)), ({ Value t67590 = get(out10_36046, NM(103), SITE(41457)); add(t67590, get(out10_36046, NM(85), SITE(41458))); }), TX(592)}; invoke(t67588, NM(100), SITE(41459), t67589, uint32_t(3)); }); })); t67587.next();) { Value b_36066 = t67587.now();
{
if (((!truthy(get(b_36066, NM(137), SITE(41460))) || !less(get(b_36066, NM(85), SITE(41461)), Value(1450.0), 1)) || ({ Value t67591 = get(b_36066, NM(101), SITE(41462)); less(t67591, get(out10_36046, NM(103), SITE(41463)), 0); }))) {
continue;
}
Value gone2_36067 = ({ Value t67594 = get(b_36066, NM(103), SITE(41464)); add(t67594, Value(({ Value t67593 = get(b_36066, NM(85), SITE(41465)); (num(t67593) * (0.38 + (0.24 * num(({ const Value t67592[] = {Value(double(i32(num(get(b_36066, NM(103), SITE(41466)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67592, uint32_t(2)); }))))); }))); });
{ double i_36070 = std::ceil((num(get(out10_36046, NM(103), SITE(41467))) / G23_36048));
for (; ({ double t67597 = (i_36070 * G23_36048); less(Value(t67597), ({ Value t67596 = get(out10_36046, NM(103), SITE(41468)); add(t67596, get(out10_36046, NM(85), SITE(41469))); }), 0); }); (i_36070 = (i_36070 + 1.0))) {
{
double X_36071 = (i_36070 * G23_36048);
if ((less(Value(X_36071), add(get(b_36066, NM(103), SITE(41470)), Value(40.0)), 0) || (X_36071 > (num(get(b_36066, NM(101), SITE(41471))) - 40.0)))) {
continue;
}
double top3_36072 = (f4125(X_36071, gone2_36067, G23_36048) ? 2.0 : (deck4_36049 - 0.9));
(void)({ Value t67598 = f4123(Value((X_36071 - 0.75)), Value((O2_36050 + half6_36051)), Value((-2.0)), C7_36053, sc_36044, out10_36046); Value t67599 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 + half6_36051)), Value((-2.0)), C7_36053, sc_36044, out10_36046); Value t67600 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 + half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046); f4124(t67598, t67599, t67600, f4123(Value((X_36071 - 0.75)), Value((O2_36050 + half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046), Value(0.78), L5_36045, col_36052); });
(void)({ Value t67601 = f4123(Value((X_36071 - 0.75)), Value((O2_36050 - half6_36051)), Value((-2.0)), C7_36053, sc_36044, out10_36046); Value t67602 = f4123(Value((X_36071 - 0.75)), Value((O2_36050 + half6_36051)), Value((-2.0)), C7_36053, sc_36044, out10_36046); Value t67603 = f4123(Value((X_36071 - 0.75)), Value((O2_36050 + half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046); f4124(t67601, t67602, t67603, f4123(Value((X_36071 - 0.75)), Value((O2_36050 - half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046), Value(0.66), L5_36045, col_36052); });
(void)({ Value t67604 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 - half6_36051)), Value((-2.0)), C7_36053, sc_36044, out10_36046); Value t67605 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 + half6_36051)), Value((-2.0)), C7_36053, sc_36044, out10_36046); Value t67606 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 + half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046); f4124(t67604, t67605, t67606, f4123(Value((X_36071 + 0.75)), Value((O2_36050 - half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046), Value(0.66), L5_36045, col_36052); });
(void)({ Value t67607 = f4123(Value((X_36071 - 0.75)), Value((O2_36050 - half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046); Value t67608 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 - half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046); Value t67609 = f4123(Value((X_36071 + 0.75)), Value((O2_36050 + half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046); f4124(t67607, t67608, t67609, f4123(Value((X_36071 - 0.75)), Value((O2_36050 + half6_36051)), Value(top3_36072), C7_36053, sc_36044, out10_36046), Value(0.95), L5_36045, col_36052); });
double a2_36073 = X_36071; double c2_36074 = (X_36071 + G23_36048);
if (((f4125(a2_36073, gone2_36067, G23_36048) || f4125(c2_36074, gone2_36067, G23_36048)) || (c2_36074 > (num(get(b_36066, NM(101), SITE(41472))) - 40.0)))) {
continue;
}
for (Walk t67610(listed({listed({Value(((O2_36050 + half6_36051) + 0.2)), Value(0.9)}), listed({Value(((O2_36050 - half6_36051) - 0.2)), Value(0.8)})})); t67610.next();) { const Value t67611 = listOf(t67610.now()); Value o_36075 = element(t67611, 0.0); Value k_36076 = element(t67611, 1.0);
(void)({ Value t67612 = f4123(Value(a2_36073), o_36075, Value((deck4_36049 - 1.0)), C7_36053, sc_36044, out10_36046); Value t67613 = f4123(Value(c2_36074), o_36075, Value((deck4_36049 - 1.0)), C7_36053, sc_36044, out10_36046); Value t67614 = f4123(Value(c2_36074), o_36075, Value(deck4_36049), C7_36053, sc_36044, out10_36046); f4124(t67612, t67613, t67614, f4123(Value(a2_36073), o_36075, Value(deck4_36049), C7_36053, sc_36044, out10_36046), k_36076, L5_36045, col_36052); });
}
(void)({ Value t67615 = f4123(Value(a2_36073), Value(((O2_36050 - half6_36051) - 0.2)), Value(deck4_36049), C7_36053, sc_36044, out10_36046); Value t67616 = f4123(Value(c2_36074), Value(((O2_36050 - half6_36051) - 0.2)), Value(deck4_36049), C7_36053, sc_36044, out10_36046); Value t67617 = f4123(Value(c2_36074), Value(((O2_36050 + half6_36051) + 0.2)), Value(deck4_36049), C7_36053, sc_36044, out10_36046); f4124(t67615, t67616, t67617, f4123(Value(a2_36073), Value(((O2_36050 + half6_36051) + 0.2)), Value(deck4_36049), C7_36053, sc_36044, out10_36046), Value(1.02), L5_36045, col_36052); });
(void)({ Value t67618 = f4123(Value(a2_36073), Value((O2_36050 - half6_36051)), Value((deck4_36049 - 1.0)), C7_36053, sc_36044, out10_36046); Value t67619 = f4123(Value(c2_36074), Value((O2_36050 - half6_36051)), Value((deck4_36049 - 1.0)), C7_36053, sc_36044, out10_36046); Value t67620 = f4123(Value(c2_36074), Value((O2_36050 + half6_36051)), Value((deck4_36049 - 1.0)), C7_36053, sc_36044, out10_36046); f4124(t67618, t67619, t67620, f4123(Value(a2_36073), Value((O2_36050 + half6_36051)), Value((deck4_36049 - 1.0)), C7_36053, sc_36044, out10_36046), Value(0.5), L5_36045, col_36052); });
for (Walk t67621(listed({Value((O2_36050 + half6_36051)), Value((O2_36050 - half6_36051))})); t67621.next();) { Value o_36077 = t67621.now();
{
for (Walk t67622(listed({Value(0.55), Value(1.0)})); t67622.next();) { Value y_36078 = t67622.now();
(void)({ const Value t67623 = L5_36045; ({ const Value t67624[] = {f4123(Value(a2_36073), o_36077, Value((num(add(Value(deck4_36049), y_36078)) - 0.05)), C7_36053, sc_36044, out10_36046), f4123(Value(c2_36074), o_36077, Value((num(add(Value(deck4_36049), y_36078)) - 0.05)), C7_36053, sc_36044, out10_36046), f4123(Value(c2_36074), o_36077, add(add(Value(deck4_36049), y_36078), Value(0.04)), C7_36053, sc_36044, out10_36046), f4123(Value(a2_36073), o_36077, add(add(Value(deck4_36049), y_36078), Value(0.04)), C7_36053, sc_36044, out10_36046), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67623, NM(767), SITE(41473), t67624, uint32_t(6)); }); });
}
for (Walk t67625(listed({Value(a2_36073), Value((a2_36073 + (G23_36048 / 2.0)))})); t67625.next();) { Value X2_36079 = t67625.now();
(void)({ const Value t67626 = L5_36045; ({ const Value t67627[] = {f4123(Value((num(X2_36079) - 0.05)), o_36077, Value(deck4_36049), C7_36053, sc_36044, out10_36046), f4123(add(X2_36079, Value(0.05)), o_36077, Value(deck4_36049), C7_36053, sc_36044, out10_36046), f4123(add(X2_36079, Value(0.05)), o_36077, Value((deck4_36049 + 1.1)), C7_36053, sc_36044, out10_36046), f4123(Value((num(X2_36079) - 0.05)), o_36077, Value((deck4_36049 + 1.1)), C7_36053, sc_36044, out10_36046), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67626, NM(767), SITE(41474), t67627, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 130032
Value w4140(const Call& c) { (void)c;     Value l_36206 = c[0]; 
return ({ const Value t68017 = l_36206; ({ const Value t68018[] = {Value(function(w4141, "", 1, {}, 2))}; invoke(t68017, NM(16), SITE(41761), t68018, uint32_t(1)); }); });
}
// function 130155
Value w4169(const Call& c) { (void)c;   const Value A3_36302 = c.fn->held_()[0];  Value e_36313 = c[0]; 
return ({ const Value t68213 = get(get(e_36313, NM(1204), SITE(41982)), NM(514), SITE(41983)); !truthy(t68213) ? t68213 : Value(({ Value t68212 = get(get(get(e_36313, NM(1204), SITE(41984)), NM(514), SITE(41985)), NM(80), SITE(41986)); equal(t68212, ({ Value t68210; t68210 = ({ const Value t68211 = A3_36302; if (t68211.none()) goto L68209; get(t68211, NM(80), SITE(41987)); }); L68209: t68210; })); })); });
}
// function 130176
Value w4183(const Call& c) { (void)c;     Value e_36335 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36335, NM(1204), SITE(42038)), NM(61), SITE(42039)))));
}
// function 130537
Value w4244(const Call& c) { (void)c;   const Value z_36811 = c.fn->held_()[0];  Value q2_36812 = c[0]; 
return listed({get(q2_36812, NM(103), SITE(42571)), Value(({ Value t68992 = get(q2_36812, NM(522), SITE(42572)); (num(t68992) - num(element(z_36811, 0.0))); })), Value((-1.0))});
}
// r4 130554
Value f4249(Value e_36892, Value sd_36875, Box* s2_36878, Value side8_36877) { Globals& G = *now_; 
return ({ const Value t69093[] = {sd_36875, add(Value(1790.0), e_36892), s2_36878->v, side8_36877}; call(G.hash_268, undefined, t69093, uint32_t(4)); });
}
// function 131002
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37477 = c.fn->held_()[0]; Box* a2_37490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37480 = c.fn->held_()[2];  Value d_37497 = c[0]; 
return ({ const Value t70115[] = {w_37477, add(a2_37490->v, Value(5.0)), list5_37480, d_37497}; call(G.deckOn_1470, undefined, t70115, uint32_t(4)); });
}
// arch2 132125
Value f4371(Value q2_37804, double n3_37805) { if (missing(n3_37805)) n3_37805 = 24.0; 
double a2_37806 = ((-num(get(q2_37804, NM(768), SITE(43631)))) - 1.0); Value b_37807 = add(get(q2_37804, NM(774), SITE(43632)), Value(1.0)); double m3_37808 = (num(add(Value(a2_37806), b_37807)) / 2.0); double r4_37809 = ((num(b_37807) - a2_37806) / 2.0); Value l_37810 = listed({listed({Value(a2_37806), Value(0.0)})});
{ double i_37811 = 0.0;
for (; (i_37811 <= n3_37805); (i_37811 = (i_37811 + 1.0))) {
{
double u_37812 = (-std::cos(((M_PI * i_37811) / n3_37805)));
(void)({ const Value t70586 = l_37810; ({ const Value t70587[] = {listed({Value((m3_37808 + (r4_37809 * u_37812))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37812 * u_37812)))), 0.92))))})}; invoke(t70586, NM(2), SITE(43633), t70587, uint32_t(1)); }); });
}
} }
(void)({ const Value t70588 = l_37810; ({ const Value t70589[] = {listed({b_37807, Value(0.0)})}; invoke(t70588, NM(2), SITE(43634), t70589, uint32_t(1)); }); });
return l_37810;
}
// pt 132242
Value f4386(Value q2_37943, Value y_37944, double k_37945, Value side8_37933, Value out10_37822) { Globals& G = *now_; if (missing(k_37945)) k_37945 = 0.0; 
Value v_37946 = ({ const Value t70864[] = {get(q2_37943, NM(124), SITE(43733)), ({ Value t70865 = get(q2_37943, NM(171), SITE(43734)); add(t70865, Value((num(side8_37933) * k_37945))); })}; call(G.aside_4170, undefined, t70864, uint32_t(2)); });
return listed({({ Value t70866 = get(get(q2_37943, NM(124), SITE(43735)), NM(7), SITE(43736)); add(t70866, element(v_37946, 0.0)); }), add(Value(({ Value t70867 = get(get(q2_37943, NM(124), SITE(43737)), NM(552), SITE(43738)); (num(t70867) - num(get(out10_37822, NM(8), SITE(43739)))); })), y_37944), ({ Value t70868 = get(get(q2_37943, NM(124), SITE(43740)), NM(522), SITE(43741)); add(t70868, element(v_37946, 1.0)); })});
}
// function 135137
Value w4510(const Call& c) { (void)c;   const Value r4_38860 = c.fn->held_()[0]; const Value q2_38859 = c.fn->held_()[1];  Value x_38864 = c[0]; Value y_38865 = c[1]; 
return Value(({ double t72276 = (num(x_38864) - num(y_38865)); (t72276 * Jsign(({ Value t72275 = element(r4_38860, 1.0); (num(t72275) - num(element(q2_38859, 1.0))); }))); }));
}
// edge8 135361
double f4529(Value X_39022, Value sd_39014) { Globals& G = *now_; 
return ({ double t72440 = ({ double t72437 = ({ double t72434 = G.OUT3_4433; (t72434 - (230.0 * Jpow(num(({ const Value t72433[] = {sd_39014, Value(2001.0), Value((num(X_39022) / 1150.0))}; call(G.ridge7_4442, undefined, t72433, uint32_t(3)); })), 2.0))); }); (t72437 + (460.0 * num(({ const Value t72435[] = {({ const Value t72436[] = {sd_39014, Value(2003.0), Value((num(X_39022) / 1700.0))}; call(G.noise_269, undefined, t72436, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_267, undefined, t72435, uint32_t(3)); })))); }); (t72440 + (380.0 * num(({ const Value t72438[] = {({ const Value t72439[] = {sd_39014, Value(2008.0), Value((num(X_39022) / 5200.0))}; call(G.noise_269, undefined, t72439, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_267, undefined, t72438, uint32_t(3)); })))); });
}
// function 135362
Value w4530(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_39019 = c.fn->held_()[0]; const Value sd_39014 = c.fn->held_()[1]; const Value sc_39007 = c.fn->held_()[2]; const Value w_39013 = c.fn->held_()[3]; const Value at19_39012 = c.fn->held_()[4];  Value p_39023 = c[0]; 
Value X_39024 = ({ Value t72441 = get(p_39023, NM(103), SITE(44424)); add(t72441, Value((less(side8_39019, Value(0.0), 1) ? G.OTHER3_4434 : 0.0))); }); double own9_39025 = std::fabs(num(({ const Value t72442[] = {p_39023, Value((num(side8_39019) * G.OUT3_4433))}; call(G.bow2_4173, undefined, t72442, uint32_t(2)); }))); Value wide4_39026 = (truthy(get(p_39023, NM(1856), SITE(44430))) ? ({ const Value t72443[] = {Value(((1.6 * num(({ const Value t72444 = get(p_39023, NM(1856), SITE(44425)); ({ const Value t72445[] = {get(p_39023, NM(1857), SITE(44426)), Value((num(side8_39019) * own9_39025))}; invoke(t72444, NM(1858), SITE(44427), t72445, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72443, uint32_t(3)); }) : ({ const Value t72446[] = {Value((1.25 - ((1.25 * own9_39025) * num((less(side8_39019, Value(0.0), 0) ? get(p_39023, NM(1859), SITE(44428)) : get(p_39023, NM(1503), SITE(44429))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72446, uint32_t(3)); })); Value e_39027 = ({ const Value t72447[] = {Value(G.OUT3_4433), Value(f4529(X_39024, sd_39014)), wide4_39026}; call(G.mix3_265, undefined, t72447, uint32_t(3)); }); double n3_39028 = (0.5 + ((f4524(sd_39014, X_39024) - 0.5) * num(wide4_39026))); Value v__39029 = ({ const Value t72448[] = {p_39023, Value((num(side8_39019) * own9_39025))}; call(G.aside_4170, undefined, t72448, uint32_t(2)); }); Value x_39030 = ({ Value t72450 = ({ Value t72449 = get(p_39023, NM(7), SITE(44431)); add(t72449, element(v__39029, 0.0)); }); add(t72450, get(sc_39007, NM(1860), SITE(44432))); }); Value z_39031 = ({ Value t72452 = ({ Value t72451 = get(p_39023, NM(522), SITE(44433)); add(t72451, element(v__39029, 1.0)); }); add(t72452, get(sc_39007, NM(1861), SITE(44434))); }); Value q__39032 = f4527(sc_39007, x_39030, z_39031, get(p_39023, NM(103), SITE(44435)), own9_39025); double here3_39033 = ({ Value t72456 = ({ const Value t72453[] = {get(q__39032, NM(60), SITE(44436)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72453, uint32_t(3)); }); (num(t72456) * (1.0 - num(({ const Value t72454[] = {({ const Value t72455[] = {w_39013, get(p_39023, NM(103), SITE(44437)), side8_39019}; call(G.plateauAt_1487, undefined, t72455, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72454, uint32_t(3)); })))); }); double away3_39034 = (3400.0 * (1.0 - here3_39033)); Value free4_39035 = get(q__39032, NM(61), SITE(44438)); Value H7_39036 = get(q__39032, NM(140), SITE(44439)); double k_39037 = ((0.3 * num(get(q__39032, NM(302), SITE(44440)))) / 1150.0); double cap5_39038 = ({ double t72461 = (num(wide4_39026) * num(wide4_39026)); (t72461 * ({ double t72460 = (60.0 * num(({ const Value t72457[] = {({ const Value t72458[] = {sd_39014, Value(2004.0), Value((num(X_39024) / 900.0))}; call(G.noise_269, undefined, t72458, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72457, uint32_t(3)); }))); (t72460 + (10.0 * num(({ const Value t72459[] = {sd_39014, Value(2005.0), Value((num(X_39024) / 170.0))}; call(G.noise_269, undefined, t72459, uint32_t(3)); })))); })); });
double up6_39039 = ({ double t72466 = (num(free4_39035) * num(({ const Value t72462[] = {Value(here3_39033), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72462, uint32_t(3)); }))); (t72466 * num(((away3_39034 > 1.0) ? ({ const Value t72463[] = {get(({ Value t72464 = add(x_39030, Value(((num(get(p_39023, NM(186), SITE(44441))) * num(side8_39019)) * away3_39034))); Value t72465 = add(z_39031, Value(((num(get(p_39023, NM(126), SITE(44442))) * num(side8_39019)) * away3_39034))); f4527(sc_39007, t72464, t72465, get(p_39023, NM(103), SITE(44443)), own9_39025); }), NM(302), SITE(44444)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72463, uint32_t(3)); }) : Value(1.0)))); });
double q2_39040 = (({ double t72470 = ((({ double t72467 = f4529(add(X_39024, Value(25.0)), sd_39014); (t72467 - f4529(Value((num(X_39024) - 25.0)), sd_39014)); }) * 0.6) * num(wide4_39026)); (t72470 - ({ double t72469 = (190.0 * num(wide4_39026)); (t72469 * ({ double t72468 = f4524(sd_39014, add(X_39024, Value(25.0))); (t72468 - f4524(sd_39014, Value((num(X_39024) - 25.0)))); })); })); }) * num(side8_39019)); double lit8_39041 = ((0.86 + ((0.3 * q2_39040) / (std::fabs(q2_39040) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_39028))))); Value more8_39042 = add(({ const Value t72471[] = {Value(((num(e_39027) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72471, uint32_t(3)); }), Value((0.3 * (1.0 - here3_39033))));
return made(SHAPE(690), {Value(up6_39039), ({ const Value t72472 = G.BEDS_4440; ({ const Value t72473[] = {Value(function(w4531, "", 2, {Value(cap5_39038), wide4_39026, sd_39014, X_39024, e_39027, Value(n3_39028), sc_39007, at19_39012, p_39023, side8_39019, H7_39036, Value(k_39037), Value(up6_39039), Value(away3_39034), Value(lit8_39041), more8_39042}, 2))}; invoke(t72472, NM(16), SITE(44445), t72473, uint32_t(1)); }); })});
}
// function 135754
Value w4566(const Call& c) { (void)c;   const Value top3_39468 = c.fn->held_()[0]; const Value o0_39465 = c.fn->held_()[1];  Value s2_39479 = c[0]; Value o_39480 = c[1]; 
return f4565(o_39480, top3_39468, o0_39465);
}
// function 138172
Value w4687(const Call& c) { (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40090 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40098 = c[0]; Value h4_40099 = c[1]; Value b_40100 = c[2]; 
return listed({Value((num(b_40100) - num(B14_39756->v))), Value(({ double t74382 = (num(a2_40098) - num(x_40087->v)); Jhypot(t74382, (num(h4_40099) - num(y_40090->v))); }))});
}
// small9 139479
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40825 = c[0]; const Value t75670 = c[1]; needObject(t75670); Value X_40826 = get(t75670, NM(481), SITE(47089)); Value d_40827 = get(t75670, NM(473), SITE(47090)); 
(void)({ const Value t75671 = K2_40825; ({ const Value t75672[] = {X_40826, d_40827, get(G.C3_4595, NM(1146), SITE(47091))}; invoke(t75671, NM(1146), SITE(47092), t75672, uint32_t(3)); }); });
Value e_40828 = add(d_40827, Value(0.05));
(void)({ const Value t75673 = K2_40825; ({ const Value t75674[] = {add(X_40826, Value(2.15)), Value(1.1), Value(0.13), e_40828, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75673, NM(349), SITE(47093), t75674, uint32_t(5)); }); });
(void)f4805(2.0, 2.31, 1.16, 1.25, get(G.C3_4595, NM(440), SITE(47094)), 0.01, K2_40825, X_40826, e_40828);
(void)f4805(2.24, 2.4, 1.15, 1.19, ({ const Value t75675[] = {get(G.C3_4595, NM(440), SITE(47095)), Value(0.8)}; call(G.dim13_4594, undefined, t75675, uint32_t(2)); }), 0.015, K2_40825, X_40826, e_40828);
(void)f4805(1.98, 2.34, 0.88, 0.99, get(G.C3_4595, NM(1900), SITE(47096)), 0.01, K2_40825, X_40826, e_40828);
(void)({ const Value t75676 = K2_40825; ({ const Value t75677[] = {add(X_40826, Value(1.62)), Value(1.12), Value(0.11), e_40828, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75676, NM(349), SITE(47097), t75677, uint32_t(5)); }); });
(void)f4805(1.5, 1.72, 0.88, 0.98, get(G.C3_4595, NM(1014), SITE(47098)), 0.01, K2_40825, X_40826, e_40828);
(void)f4805(1.84, 1.9, 0.88, 1.38, ({ const Value t75678[] = {get(G.C3_4595, NM(1146), SITE(47099)), Value(0.8)}; call(G.dim13_4594, undefined, t75678, uint32_t(2)); }), 0.03, K2_40825, X_40826, e_40828);
double f3_40830 = (num(d_40827) - 1.1);
{ double i_40837 = 0.0;
for (; (i_40837 < 4.0); (i_40837 = (i_40837 + 1.0))) {
(void)({ const Value t75680 = K2_40825; ({ const Value t75681[] = {Value(((-4.6) + (i_40837 * 2.85))), Value(f3_40830), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4595, NM(1890), SITE(47100))}; invoke(t75680, NM(700), SITE(47101), t75681, uint32_t(6)); }); });
} }
for (Walk t75682(listed({Value(0.12), Value(0.9), Value(1.7)})); t75682.next();) { Value y_40838 = t75682.now();
(void)({ const Value t75683 = K2_40825; ({ const Value t75684[] = {Value((-4.6)), y_40838, Value(f3_40830), Value(3.95), y_40838, Value(f3_40830), Value(0.022), get(G.C3_4595, NM(1890), SITE(47102))}; invoke(t75683, NM(146), SITE(47103), t75684, uint32_t(8)); }); });
}
{ double i_40839 = 0.0;
for (; (i_40839 < 22.0); (i_40839 = (i_40839 + 1.0))) {
{
double x_40840 = ((-4.6) + (i_40839 * 0.39));
(void)({ const Value t75686 = K2_40825; ({ const Value t75687[] = {Value(x_40840), Value(0.12), Value(f3_40830), Value((x_40840 + 0.36)), Value(1.7), Value(f3_40830), Value(0.012), ({ const Value t75688[] = {get(G.C3_4595, NM(1890), SITE(47104)), Value(0.92)}; call(G.dim13_4594, undefined, t75688, uint32_t(2)); })}; invoke(t75686, NM(146), SITE(47105), t75687, uint32_t(8)); }); });
(void)({ const Value t75689 = K2_40825; ({ const Value t75690[] = {Value((x_40840 + 0.36)), Value(0.12), Value(f3_40830), Value(x_40840), Value(1.7), Value(f3_40830), Value(0.012), ({ const Value t75691[] = {get(G.C3_4595, NM(1890), SITE(47106)), Value(0.92)}; call(G.dim13_4594, undefined, t75691, uint32_t(2)); })}; invoke(t75689, NM(146), SITE(47107), t75690, uint32_t(8)); }); });
}
} }
return undefined;
}
// fr 139845
Value f4856(Value q2_41072, Value sc_40943) { 
return ({ const Value t76360 = sc_40943; ({ const Value t76361[] = {q2_41072, Value(0.8)}; invoke(t76360, NM(512), SITE(47431), t76361, uint32_t(2)); }); });
}
// f3 144874
Value w5157(const Call& c) { (void)c;   const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value p_42958 = c[0]; 
return ({ Value t79591 = element(p_42958, 0.0); f5116(t79591, element(p_42958, 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// e 145206
double f5228(double v_43409) { 
return (Jsign(v_43409) * Jpow(std::fabs(v_43409), 0.62));
}
// at19 145573
Value w5274(const Call& c) { (void)c;   const Value x_43612 = c.fn->held_()[0]; const Value d_43613 = c.fn->held_()[1];  Value a2_43617 = c[0]; Value b_43618 = c[1]; Value t80036 = c[2]; if (t80036.undef()) t80036 = Value(1.0); Value k_43619 = t80036; 
return listed({Value((num(add(x_43612, Value(((num(d_43613) * ({ double t80037 = (num(a2_43617) * 0.87); (t80037 + (num(b_43618) * 0.5)); })) * 0.76)))) * num(k_43619))), Value((((-7.4) + (({ double t80038 = (num(b_43618) * 0.87); (t80038 - (num(a2_43617) * 0.5)); }) * 0.76)) * num(k_43619)))});
}
// function 156564
Value w5418(const Call& c) { (void)c;   const double top3_44698 = num(c.fn->held_()[0]);  Value own9_44711 = c[0]; 
return Value(function(w5419, "", 2, {own9_44711, Value(top3_44698)}, 2));
}
// mine7 171566
Value f5628(Value x_45948, Box* FAULTS2_45639) { 
return ({ const Value t84727 = listed({TX(3028), TX(3029)}); ({ const Value t84728[] = {get(element(FAULTS2_45639->v, get(x_45948, NM(116), SITE(53351))), NM(1946), SITE(53352))}; invoke(t84727, NM(443), SITE(53353), t84728, uint32_t(1)); }); });
}
Value w5628(const Call& c) { (void)c; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5628(c[0], FAULTS2_45639)); }
// restOf 171716
Value f5649(Value c2_46008, Box* round53_45670, Box* HANDS3_45638) { Globals& G = *now_; 
Value l_46009 = ({ const Value t84934 = get(({ Value t84933 = G.KITS_130; element(t84933, get(get(c2_46008, NM(692), SITE(53515)), NM(152), SITE(53516))); }), NM(880), SITE(53517)); ({ const Value t84935[] = {Value(function(w5650, "", 1, {c2_46008}, 2))}; invoke(t84934, NM(70), SITE(53518), t84935, uint32_t(1)); }); });
return made(SHAPE(872), {({ const Value t84936[] = {({ const Value t84937 = l_46009; ({ const Value t84938[] = {Value(function(w5651, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45638), 0)}, 2)), Value(0.0)}; invoke(t84937, NM(132), SITE(53519), t84938, uint32_t(2)); }); })}; call(round53_45670->v, undefined, t84936, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84939 = l_46009; ({ const Value t84940[] = {Value(function(w5652, "", 2, {}, 2)), Value(0.0)}; invoke(t84939, NM(132), SITE(53520), t84940, uint32_t(2)); }); })) / 8.0))))});
}
// function 173153
Value w5736(const Call& c) { (void)c;   const Value home2_46278 = c.fn->held_()[0];  Value l2_46288 = c[0]; 
return Value(!equal(l2_46288, home2_46278));
}
// prace 173937
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46547 = c.fn->held_()[0]; const Value car3_46542 = c.fn->held_()[1]; const Value q2_46546 = c.fn->held_()[2];   
return glue({({ const Value t86286[] = {({ const Value t86287[] = {r4_46547}; call(G.he_5810, undefined, t86287, uint32_t(1)); })}; call(G.cap3_5812, undefined, t86286, uint32_t(1)); }), TX(3404), ({ const Value t86288[] = {get(car3_46542, NM(532), SITE(54769))}; call(G.ride5_5764, undefined, t86288, uint32_t(1)); }), TX(3405), ({ const Value t86289[] = {r4_46547}; call(G.his_5811, undefined, t86289, uint32_t(1)); }), TX(3406), ({ const Value t86290[] = {r4_46547}; call(G.he_5810, undefined, t86290, uint32_t(1)); }), TX(3407), ({ const Value t86291[] = {get(get(q2_46546, NM(127), SITE(54770)), NM(2319), SITE(54771))}; call(G.money_5738, undefined, t86291, uint32_t(1)); }), TX(3408)});
}
// phorn 173937
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46542 = c.fn->held_()[0];   
return (truthy(get(({ const Value t86301[] = {get(car3_46542, NM(1023), SITE(54798))}; call(G.hornAt_5865, undefined, t86301, uint32_t(1)); }), NM(2320), SITE(54799))) ? glue({TX(3420)}) : glue({TX(3421)}));
}
// recordRun 175850
Value f5928(Value s2_47005, Value e_47006, Value car3_47007, Value me_47008, Value dead2_47009) { Globals& G = *now_; 
({ const Value t88033 = e_47006; const Value t88035 = get(t88033, NM(293), SITE(56528)); const double t88036 = (num(t88035) - 1.0); set(t88033, NM(293), Value(t88036), SITE(56529)); t88036; });
if (truthy(dead2_47009)) {
{
(void)({ const Value t88037 = get(e_47006, NM(2253), SITE(56530)); ({ const Value t88038[] = {dead2_47009}; invoke(t88037, NM(2), SITE(56531), t88038, uint32_t(1)); }); });
(void)({ const bool t88039 = true; set(e_47006, NM(2162), Value(t88039), SITE(56532)); t88039; });
}
}
bool good2_47010 = (!looseEqual(get(me_47008, NM(2105), SITE(56533)), null) && less(get(me_47008, NM(1600), SITE(56534)), Value(0.0), 3));
if (!truthy(get(e_47006, NM(177), SITE(56535)))) {
{
if ((good2_47010 && ({ Value t88040 = get(me_47008, NM(2105), SITE(56536)); less(t88040, get(e_47006, NM(997), SITE(56537)), 0); }))) {
{
(void)({ const Value t88041 = get(me_47008, NM(2105), SITE(56538)); set(e_47006, NM(177), t88041, SITE(56539)); t88041; });
(void)({ const Value t88045 = glue({({ const Value t88042[] = {get(me_47008, NM(2105), SITE(56540)), Value(3.0)}; call(G.sec5_5740, undefined, t88042, uint32_t(2)); }), TX(3737), ({ const Value t88043[] = {get(e_47006, NM(997), SITE(56541)), Value(3.0)}; call(G.sec5_5740, undefined, t88043, uint32_t(2)); }), TX(3039), ((less(get(e_47006, NM(293), SITE(56543)), Value(0.0), 1) && !truthy(dead2_47009)) ? glue({TX(3738), ({ const Value t88044[] = {Value((num(get(me_47008, NM(2105), SITE(56542))) * 1.01)), Value(3.0)}; call(G.sec5_5740, undefined, t88044, uint32_t(2)); }), TX(3739)}) : TX(3740))}); set(e_47006, NM(2374), t88045, SITE(56544)); t88045; });
}
} else {
(void)({ const Value t88050 = (looseEqual(get(me_47008, NM(2105), SITE(56550)), null) ? TX(3658) : (less(get(me_47008, NM(1600), SITE(56549)), Value(0.0), 0) ? glue({({ const Value t88046[] = {get(me_47008, NM(2105), SITE(56545)), Value(3.0)}; call(G.sec5_5740, undefined, t88046, uint32_t(2)); }), TX(3741), ({ const Value t88047[] = {get(e_47006, NM(997), SITE(56546)), Value(3.0)}; call(G.sec5_5740, undefined, t88047, uint32_t(2)); }), TX(2884)}) : glue({({ const Value t88048[] = {get(me_47008, NM(2105), SITE(56547)), Value(3.0)}; call(G.sec5_5740, undefined, t88048, uint32_t(2)); }), TX(3737), ({ const Value t88049[] = {get(e_47006, NM(997), SITE(56548)), Value(3.0)}; call(G.sec5_5740, undefined, t88049, uint32_t(2)); }), TX(2884)}))); set(e_47006, NM(2374), t88050, SITE(56551)); t88050; });
}
(void)({ const Value t88051 = ((less(get(e_47006, NM(293), SITE(56552)), Value(0.0), 1) && !truthy(dead2_47009)) ? TX(3638) : TX(3306)); set(e_47006, NM(1913), t88051, SITE(56553)); t88051; });
if (truthy(({ const Value t88053 = get(e_47006, NM(177), SITE(56554)); !truthy(t88053) ? t88053 : ({ const bool t88052 = less(get(e_47006, NM(293), SITE(56555)), Value(0.0), 2); t88052 ? Value(t88052) : dead2_47009; }); }))) {
{
(void)({ const Value t88054 = get(e_47006, NM(2253), SITE(56556)); ({ const Value t88055[] = {TX(3742)}; invoke(t88054, NM(2), SITE(56557), t88055, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_47010 && ({ Value t88056 = get(me_47008, NM(2105), SITE(56558)); less(t88056, Value((num(get(e_47006, NM(177), SITE(56559))) * 1.01)), 2); }))) {
{
double et_47011 = ({ Value t88057 = get(e_47006, NM(177), SITE(56560)); Jmin(num(t88057), num(get(me_47008, NM(2105), SITE(56561)))); });
{
Value k_47012 = glue({get(car3_47007, NM(532), SITE(56562)), TX(2884), get(e_47006, NM(1458), SITE(56563))});
(void)({ Value t88061 = get(s2_47005, NM(1224), SITE(56566)); ({ const Value t88060 = ({ Obj* t88058 = object(3); copyInto(t88058, element(get(s2_47005, NM(1224), SITE(56564)), k_47012)); t88058->put(NM(2105), ({ const Value t88059[] = {Value(et_47011)}; call(G.r3_5736, undefined, t88059, uint32_t(1)); })); t88058->put(NM(8), get(s2_47005, NM(652), SITE(56565))); Value{t88058}; }); put(t88061, k_47012, t88060); t88060; }); });
}
(void)({ const bool t88062 = true; set(e_47006, NM(2266), Value(t88062), SITE(56567)); t88062; });
(void)({ const Value t88063 = TX(2896); set(e_47006, NM(1913), t88063, SITE(56568)); t88063; });
(void)({ const Value t88066 = glue({({ const Value t88064[] = {get(me_47008, NM(2105), SITE(56569)), Value(3.0)}; call(G.sec5_5740, undefined, t88064, uint32_t(2)); }), TX(3743), ({ const Value t88065[] = {Value(et_47011), Value(3.0)}; call(G.sec5_5740, undefined, t88065, uint32_t(2)); }), TX(2884)}); set(e_47006, NM(2374), t88066, SITE(56570)); t88066; });
}
} else {
{
(void)({ const Value t88067 = TX(3306); set(e_47006, NM(1913), t88067, SITE(56571)); t88067; });
(void)({ const Value t88069 = (looseEqual(get(me_47008, NM(2105), SITE(56573)), null) ? TX(3744) : glue({({ const Value t88068[] = {get(me_47008, NM(2105), SITE(56572)), Value(3.0)}; call(G.sec5_5740, undefined, t88068, uint32_t(2)); }), TX(3745)})); set(e_47006, NM(2374), t88069, SITE(56574)); t88069; });
}
}
return undefined;
}
// function 175943
Value w5930(const Call& c) { (void)c;   const Value car3_47015 = c.fn->held_()[0];  Value x_47027 = c[0]; 
return Value(!equal(x_47027, car3_47015));
}
// function 177912
Value w6093(const Call& c) { (void)c;     Value q2_47543 = c[0]; 
return Value((num(element(({ const Value t89784 = q2_47543; ({ const Value t89785[] = {TX(1)}; invoke(t89784, NM(20), SITE(57980), t89785, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// at 181558
Value w6362(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48459 = c.fn->held_()[0]; const Value r4_48458 = c.fn->held_()[1]; const Value y_48460 = c.fn->held_()[2]; const Value X_48457 = c.fn->held_()[3];  Value t_48462 = c[0]; 
Value u_48463 = ({ const Value t92300[] = {t_48462, Value(2.8), Value(3.9)}; call(G.S37_6224, undefined, t92300, uint32_t(3)); }); Value M7_48464 = listed({({ const Value t92301 = z_48459; ({ const Value t92302[] = {t_48462}; invoke(t92301, NM(81), SITE(59338), t92302, uint32_t(1)); }); }), ({ const Value t92303 = r4_48458; ({ const Value t92304[] = {t_48462}; invoke(t92303, NM(81), SITE(59339), t92304, uint32_t(1)); }); }), ({ const Value t92305 = y_48460; ({ const Value t92306[] = {t_48462}; invoke(t92305, NM(81), SITE(59340), t92306, uint32_t(1)); }); })});
if (truthy(({ const Value t92307[] = {t_48462, Value(2.7), Value(3.9)}; call(G.on7_6225, undefined, t92307, uint32_t(3)); }))) {
(void)({ Value t92310 = element(M7_48464, 1.0); Value t92311 = ({ const Value t92308[] = {add(X_48457, Value(0.5)), add(X_48457, Value(0.72)), u_48463}; call(G.mix24_6219, undefined, t92308, uint32_t(3)); }); Value t92312 = ({ const Value t92309[] = {Value(0.62), Value(0.9), u_48463}; call(G.mix24_6219, undefined, t92309, uint32_t(3)); }); f6116(t92310, t92311, t92312, made(SHAPE(1013), {Value(1.0)})); });
}
if ((less(t_48462, Value(3.9), 1) && less(t_48462, Value(12.9), 0))) {
(void)({ Value t92313 = element(M7_48464, 1.0); Value t92314 = add(X_48457, Value(0.74)); f6116(t92313, t92314, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48462, Value(13.0), 1)) {
{
(void)({ const Value t92315 = TX(1567); set(element(M7_48464, 1.0), NM(361), t92315, SITE(59341)); t92315; });
(void)({ const double t92316 = 0.0; set(element(M7_48464, 1.0), NM(174), Value(t92316), SITE(59342)); t92316; });
(void)({ const Value t92317 = TX(1445); set(element(M7_48464, 2.0), NM(361), t92317, SITE(59343)); t92317; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48464, listed({Value(function(w6363, "", 1, {X_48457}, 2))}), listed({Value(function(w6365, "", 1, {t_48462, X_48457, u_48463}, 2))})});
}
// sink 181799
Value f6420(Value t_48622, double dead2_48617) { Globals& G = *now_; 
return ({ const Value t92683[] = {Value((-0.05)), Value(G.CHIN_6245), Value(Jpow(num(({ const Value t92684[] = {Value((((num(t_48622) - dead2_48617) + 0.2) / 1.1))}; call(G.clamp51_6220, undefined, t92684, uint32_t(1)); })), 2.0))}; call(G.mix24_6219, undefined, t92683, uint32_t(3)); });
}
// function 181933
Value w6469(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48754 = c.fn->held_()[0]; const double push_48766 = num(c.fn->held_()[1]); const Value t_48764 = c.fn->held_()[2];  Value p_48773 = c[0]; 
(void)({ const Value t92912[] = {p_48773, add(get(P15_48754, NM(568), SITE(59744)), Value(0.6)), Value(5.0), Value((push_48766 * 0.3)), Value(1.0)}; call(G.tyres_6235, undefined, t92912, uint32_t(5)); });
if (less(t_48764, Value(9.6), 0)) {
(void)({ const Value t92913 = p_48773; ({ const Value t92914[] = {add(get(P15_48754, NM(117), SITE(59745)), Value(0.72)), Value(0.02), Value(function(w6470, "", 1, {}, 2))}; invoke(t92913, NM(638), SITE(59746), t92914, uint32_t(3)); }); });
}
if (truthy(({ const Value t92915[] = {t_48764, Value(9.0), Value(10.2)}; call(G.on7_6225, undefined, t92915, uint32_t(3)); }))) {
(void)({ const Value t92916 = p_48773; ({ const Value t92917[] = {add(get(P15_48754, NM(117), SITE(59747)), Value(0.62)), Value((0.3 + (num(({ const Value t92918[] = {t_48764, Value(9.4), Value(10.2)}; call(G.S37_6224, undefined, t92918, uint32_t(3)); })) * 1.3))), Value(function(w6471, "", 1, {}, 2))}; invoke(t92916, NM(638), SITE(59748), t92917, uint32_t(3)); }); });
}
return undefined;
}
// function 182470
Value w6592(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49225 = num(c.fn->held_()[0]); const double L5_49226 = num(c.fn->held_()[1]); const double pump_49220 = num(c.fn->held_()[2]); const Value i_49229 = c.fn->held_()[3]; const Value y_49218 = c.fn->held_()[4]; const Value s2_49230 = c.fn->held_()[5]; const Value G23_49217 = c.fn->held_()[6];  Value p2_49231 = c[0]; 
Value e_49232 = ({ const Value t93761[] = {p2_49231, made(SHAPE(1133), {Value(arm3_49225), Value(L5_49226), Value(pump_49220)})}; call(G.hoist_2453, undefined, t93761, uint32_t(2)); });
if (!equal(i_49229, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93762[] = {p2_49231, e_49232, listed({element(e_49232, 0.0), add(add(y_49218, ({ const Value t93763 = get(s2_49230, NM(552), SITE(60269)); !t93763.none() ? t93763 : get(G23_49217, NM(552), SITE(60270)); })), Value(0.12))})}; call(G.chain2_2454, undefined, t93762, uint32_t(3)); });
const Value t93765 = listOf(({ const Value t93764[] = {i_49229}; call(G.engineSize_2447, undefined, t93764, uint32_t(1)); })); Value W9_49233 = element(t93765, 0.0);
(void)({ const Value t93766[] = {p2_49231, listed({element(e_49232, 0.0), add(add(y_49218, ({ const Value t93767 = get(s2_49230, NM(552), SITE(60271)); !t93767.none() ? t93767 : get(G23_49217, NM(552), SITE(60272)); })), Value(0.12))}), listed({Value(({ Value t93768 = element(e_49232, 0.0); (num(t93768) - (num(W9_49233) * 0.28)); })), Value((num(add(y_49218, ({ const Value t93769 = get(s2_49230, NM(552), SITE(60273)); !t93769.none() ? t93769 : get(G23_49217, NM(552), SITE(60274)); }))) - 0.02))})}; call(G.chain2_2454, undefined, t93766, uint32_t(3)); });
(void)({ const Value t93770[] = {p2_49231, listed({element(e_49232, 0.0), add(add(y_49218, ({ const Value t93771 = get(s2_49230, NM(552), SITE(60275)); !t93771.none() ? t93771 : get(G23_49217, NM(552), SITE(60276)); })), Value(0.12))}), listed({({ Value t93772 = element(e_49232, 0.0); add(t93772, Value((num(W9_49233) * 0.28))); }), Value((num(add(y_49218, ({ const Value t93773 = get(s2_49230, NM(552), SITE(60277)); !t93773.none() ? t93773 : get(G23_49217, NM(552), SITE(60278)); }))) - 0.02))})}; call(G.chain2_2454, undefined, t93770, uint32_t(3)); });
}
}
return undefined;
}
// function 182575
Value w6622(const Call& c) { (void)c;   const bool gas_49323 = truthy(c.fn->held_()[0]);  Value p2_49331 = c[0]; 
if (gas_49323) {
{
(void)({ const Value t93936 = p2_49331; ({ const Value t93937[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93938 = p2_49331; ({ const Value t93939[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1940)}), listed({Value(1.0), TX(4820)})}; invoke(t93938, NM(127), SITE(60360), t93939, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93936, NM(61), SITE(60361), t93937, uint32_t(7)); }); });
(void)({ const Value t93940 = p2_49331; ({ const Value t93941[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4148)}; invoke(t93940, NM(61), SITE(60362), t93941, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93942 = p2_49331; ({ const Value t93943[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1835), Value(1.0), Value(0.015)}; invoke(t93942, NM(61), SITE(60363), t93943, uint32_t(7)); }); });
(void)({ const Value t93944 = p2_49331; ({ const Value t93945[] = {Value(0.03), Value(0.005), Value(0.03), TX(797)}; invoke(t93944, NM(171), SITE(60364), t93945, uint32_t(4)); }); });
(void)({ const Value t93946 = p2_49331; ({ const Value t93947[] = {TX(4822), Value(0.0), TX(4285), Value(0.014)}; invoke(t93946, NM(473), SITE(60365), t93947, uint32_t(4)); }); });
}
}
return undefined;
}
// dx 185322
double f6728(Value t_49801, double stop2_49796) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94781[] = {Value((num(t_49801) / stop2_49796))}; call(G.clamp57_6390, undefined, t94781, uint32_t(1)); }))), 2.0));
}
// function 185397
Value w6752(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49878 = c.fn->held_()[0]; const Value t_49888 = c.fn->held_()[1];  Value p_49895 = c[0]; 
Value x02_49897 = add(element(get(P15_49878, NM(688), SITE(61047)), 0.0), Value(0.1)); Value x12_49898 = get(P15_49878, NM(2343), SITE(61048));
for (Walk t94874(listed({listed({x02_49897, add(get(P15_49878, NM(186), SITE(61049)), Value(0.3))}), listed({add(get(P15_49878, NM(186), SITE(61050)), Value(0.3)), x12_49898})})); t94874.next();) { const Value t94875 = listOf(t94874.now()); Value f3_49900 = element(t94875, 0.0); Value g_49901 = element(t94875, 1.0);
{
Value q2_49902 = null;
{ double n3_49903 = 0.0;
for (; (n3_49903 <= 14.0); (n3_49903 = (n3_49903 + 1.0))) {
{
Value s2_49904 = listed({({ const Value t94877[] = {f3_49900, g_49901, Value((n3_49903 / 14.0))}; call(G.mix30_6391, undefined, t94877, uint32_t(3)); }), Value(f6753((n3_49903 / 14.0)))});
if (truthy(q2_49902)) {
(void)({ const Value t94878 = p_49895; ({ const Value t94879[] = {listed({q2_49902, s2_49904}), TX(660), Value(0.012)}; invoke(t94878, NM(117), SITE(61051), t94879, uint32_t(3)); }); });
}
(void)(q2_49902 = s2_49904);
if (truthy(Jmod(n3_49903, 2.0))) {
{
(void)({ const Value t94880 = p_49895; ({ const Value t94881[] = {element(s2_49904, 0.0), Value((num(element(s2_49904, 1.0)) - 0.05)), Value(0.035), ({ Value t94882 = listed({TX(4912), TX(4913), TX(4914), TX(4915)}); element(t94882, Jmod(double(i32(n3_49903) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94880, NM(171), SITE(61052), t94881, uint32_t(5)); }); });
(void)({ const Value t94883 = p_49895; ({ const Value t94884[] = {element(s2_49904, 0.0), Value((num(element(s2_49904, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94885 = (num(t_49888) * 3.0); (t94885 + n3_49903); })))))}; invoke(t94883, NM(470), SITE(61053), t94884, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 1223
Value w7119(const Call& c) { (void)c;     Value c2_51202 = c[0]; 
return element(c2_51202, 0.0);
}
// function 1334
Value w7134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51281 = c.fn->held_()[0]; const Value w_51268 = c.fn->held_()[1]; const Value h4_51269 = c.fn->held_()[2];  Value n4_51283 = c[0]; Value i_51284 = c[1]; 
return ({ const Value t99690[] = {q2_51281, n4_51283, Value(((num(add(i_51284, Value(0.5))) / 4.0) * num(w_51268))), Value((num(h4_51269) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65864)), TX(11)}; call(G.label_60, undefined, t99690, uint32_t(7)); });
}
// Y 1341
Value w7136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51273 = num(c.fn->held_()[0]); const double H7_51274 = num(c.fn->held_()[1]);  Value v_51288 = c[0]; 
return Value((base11_51273 - (num(({ const Value t99691[] = {Value((num(v_51288) / num(get(self, NM(13), SITE(65865)))))}; call(G.clamp_34, undefined, t99691, uint32_t(1)); })) * H7_51274)));
}
// max 2565
Value w7249(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3563
Value w7341(const Call& c) { (void)c;   const Value p_52655 = c.fn->held_()[0];  const Value t102977 = listOf(c[0]); Value c2_52667 = element(t102977, 0.0); Value on14_52668 = element(t102977, 1.0); Value i_52669 = c[1]; 
return ({ const Value t102978 = p_52655; ({ const Value t102979[] = {Value(((-29.0) + (num(i_52669) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52668) ? c2_52667 : TX(5835))}; invoke(t102978, NM(488), SITE(67839), t102979, uint32_t(6)); }); });
}
// function 4313
Value w7356(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52733 = c.fn->held_()[0];  Value k_52734 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52734), NM(1145), SITE(67988)), place9_52733));
}
// snail 4394
Value w7366(const Call& c) { (void)c;     Value p_52787 = c[0]; Value x_52788 = c[1]; Value y_52789 = c[2]; Value h4_52790 = c[3]; Value c2_52791 = c[4]; Value w_52792 = c[5]; 
double q2_52793 = (num(h4_52790) / 2.0);
(void)({ const Value t103281 = p_52787; ({ const Value t103282[] = {Value((num(x_52788) - (q2_52793 * 0.2))), add(y_52789, Value((q2_52793 * 0.15))), Value((q2_52793 * 0.72)), w_52792, c2_52791}; invoke(t103281, NM(48), SITE(68020), t103282, uint32_t(5)); }); });
(void)({ const Value t103283 = p_52787; ({ const Value t103284[] = {Value((num(x_52788) - (q2_52793 * 0.2))), add(y_52789, Value((q2_52793 * 0.15))), Value((q2_52793 * 0.22)), c2_52791}; invoke(t103283, NM(349), SITE(68021), t103284, uint32_t(4)); }); });
(void)({ const Value t103285 = p_52787; ({ const Value t103286[] = {c2_52791, w_52792, Value((num(x_52788) - (q2_52793 * 0.2))), Value((num(y_52789) - (q2_52793 * 0.57))), add(x_52788, Value(q2_52793)), Value((num(y_52789) - (q2_52793 * 0.57))), add(x_52788, Value(q2_52793)), add(y_52789, Value((q2_52793 * 0.05))), add(x_52788, Value((q2_52793 * 0.5))), add(y_52789, Value((q2_52793 * 0.05)))}; invoke(t103285, NM(49), SITE(68022), t103286, uint32_t(10)); }); });
return undefined;
}
// poly 4677
Value w7392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52998 = c[0]; Value r4_52999 = c[1]; Value c2_53000 = c[2]; Value e_53001 = c[3]; Value t103630 = c[4]; if (t103630.undef()) t103630 = Value(1.0); Value ew_53002 = t103630; 
Value x_53003 = get(self, NM(7), SITE(68261));
(void)({ const Value t103631 = self; ({ const Value t103632[] = {q2_52998, r4_52999}; invoke(t103631, NM(314), SITE(68262), t103632, uint32_t(2)); }); });
if (truthy(c2_53000)) {
{
(void)({ const Value t103633 = c2_53000; set(x_53003, NM(27), t103633, SITE(68263)); t103633; });
(void)({ const Value t103634 = x_53003; invoke(t103634, NM(204), SITE(68264), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53001)) {
{
(void)({ const Value t103635 = e_53001; set(x_53003, NM(289), t103635, SITE(68265)); t103635; });
(void)({ const Value t103636 = ew_53002; set(x_53003, NM(290), t103636, SITE(68266)); t103636; });
(void)({ const Value t103637 = x_53003; invoke(t103637, NM(291), SITE(68267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 4877
Value w7415(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_53145 = c.fn->held_()[0]; const Value py2_53146 = c.fn->held_()[1]; const Value r4_53147 = c.fn->held_()[2]; const Value c2_53148 = c.fn->held_()[3]; const Value on14_53149 = c.fn->held_()[4]; Box* rim4_53150 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103919 = self; ({ const Value t103920[] = {px3_53145, py2_53146, r4_53147, c2_53148, on14_53149, rim4_53150->v}; invoke(t103919, NM(133), SITE(68467), t103920, uint32_t(6)); }); });
}
// toward 4914
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53183 = c[0]; Value n3_53184 = c[1]; Value f3_53185 = c[2]; 
Value a2_53186 = ({ const Value t103977[] = {c2_53183}; call(G.hue_149, undefined, t103977, uint32_t(1)); }); Value b_53187 = ({ const Value t103978[] = {n3_53184}; call(G.hue_149, undefined, t103978, uint32_t(1)); });
return ({ Value t103986 = ({ Value t103983 = add(TX(1790), ({ const Value t103979[] = {({ const Value t103980[] = {get(a2_53186, NM(61), SITE(68500)), get(b_53187, NM(61), SITE(68501)), f3_53185}; call(G.mix_138, undefined, t103980, uint32_t(3)); })}; call(G.two6_151, undefined, t103979, uint32_t(1)); })); add(t103983, ({ const Value t103981[] = {({ const Value t103982[] = {get(a2_53186, NM(127), SITE(68502)), get(b_53187, NM(127), SITE(68503)), f3_53185}; call(G.mix_138, undefined, t103982, uint32_t(3)); })}; call(G.two6_151, undefined, t103981, uint32_t(1)); })); }); add(t103986, ({ const Value t103984[] = {({ const Value t103985[] = {get(a2_53186, NM(129), SITE(68504)), get(b_53187, NM(129), SITE(68505)), f3_53185}; call(G.mix_138, undefined, t103985, uint32_t(3)); })}; call(G.two6_151, undefined, t103984, uint32_t(1)); })); });
}
// function 4966
Value w7436(const Call& c) { (void)c;   const Value X_53241 = c.fn->held_()[0]; const Value Y_53242 = c.fn->held_()[1];  const Value t104062 = listOf(c[0]); Value x_53243 = element(t104062, 0.0); Value y_53244 = element(t104062, 1.0); Value r4_53245 = element(t104062, 2.0); 
return Value(less(Value(({ double t104063 = (num(X_53241) - num(x_53243)); Jhypot(t104063, (num(Y_53242) - num(y_53244))); })), r4_53245, 0));
}
// bowl 4984
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53257 = c[0]; Value py2_53258 = c[1]; Value r4_53259 = c[2]; Value c0_53260 = c[3]; Value c1_53261 = c[4]; 
Value h4_53262 = ({ const Value t104085[] = {c0_53260}; call(G.hue_149, undefined, t104085, uint32_t(1)); });
if ((less(get(h4_53262, NM(117), SITE(68566)), Value(0.5), 0) && !truthy(({ const Value t104088 = ({ const Value t104087 = ({ const Value t104086 = get(self, NM(116), SITE(68567)); !truthy(t104086) ? t104086 : Value(less(get(h4_53262, NM(103), SITE(68568)), Value(0.5), 1)); }); !truthy(t104087) ? t104087 : Value(less(get(h4_53262, NM(117), SITE(68569)), Value(0.1), 1)); }); !truthy(t104088) ? t104088 : Value(less(r4_53259, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t104091 = ({ const Value t104090 = self; Value t104089 = get(t104090, NM(36), SITE(68570)); if (!truthy(t104089)) { t104089 = Value(array()); set(t104090, NM(36), t104089, SITE(68571)); } t104089; }); ({ const Value t104092[] = {listed({px3_53257, py2_53258, r4_53259})}; invoke(t104091, NM(2), SITE(68572), t104092, uint32_t(1)); }); });
(void)({ const bool t104093 = true; set(self, NM(2773), Value(t104093), SITE(68573)); t104093; });
Value n3_53263 = ({ const Value t104097 = get(self, NM(116), SITE(68574)); truthy(t104097) ? t104097 : ({ const Value t104094[] = {({ const Value t104095[] = {c0_53260, ({ const Value t104096 = get(self, NM(126), SITE(68575)); truthy(t104096) ? t104096 : TX(6163); }), Value((less(get(h4_53262, NM(103), SITE(68576)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t104095, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t104094, uint32_t(3)); }); });
(void)({ const Value t104098[] = {px3_53257, py2_53258, r4_53259, n3_53263, ({ const Value t104099[] = {n3_53263, TX(365), Value(0.17)}; call(G.toward_152, undefined, t104099, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(925), false, self), self, t104098, uint32_t(5)); });
(void)({ const bool t104100 = false; set(self, NM(2773), Value(t104100), SITE(68577)); t104100; });
return undefined;
}
// live 5223
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53352 = c[0]; Value S44_53353 = c[1]; Value D11_53354 = c[2]; Value v_53355 = c[3]; 
Value t_53356 = get(v_53355, NM(174), SITE(68792));
(void)({ const Value t104430 = p_53352; ({ const Value t104431[] = {get(v_53355, NM(38), SITE(68793)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104432 = v_53355; ({ const Value t104433[] = {TX(6237), TX(6240)}; invoke(t104432, NM(190), SITE(68794), t104433, uint32_t(2)); }); }), ({ Obj* t104434 = object(2); copyInto(t104434, G.SQUARE_169); t104434->put(NM(1961), Value(29.0)); Value{t104434}; })}; invoke(t104430, NM(2747), SITE(68795), t104431, uint32_t(6)); }); });
(void)({ const Value t104435 = p_53352; ({ const Value t104436[] = {Value(0.0), Value(0.0), ({ const Value t104437 = p_53352; ({ const Value t104438[] = {S44_53353, get(v_53355, NM(0), SITE(68796))}; invoke(t104437, NM(1510), SITE(68797), t104438, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104435, NM(1520), SITE(68798), t104436, uint32_t(8)); }); });
(void)({ const Value t104439 = p_53352; ({ const Value t104440[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104439, NM(349), SITE(68799), t104440, uint32_t(4)); }); });
(void)({ const Value t104441 = p_53352; ({ const Value t104442[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104441, NM(48), SITE(68800), t104442, uint32_t(5)); }); });
(void)({ const Value t104443[] = {p_53352, get(v_53355, NM(1119), SITE(68801)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104443, uint32_t(7)); });
(void)({ const Value t104444 = p_53352; ({ const Value t104445[] = {get(v_53355, NM(2755), SITE(68802)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104444, NM(39), SITE(68803), t104445, uint32_t(5)); }); });
for (Walk t104446(listed({listed({Value((-18.0)), ({ const Value t104448[] = {t_53356}; call(G.oilT_155, undefined, t104448, uint32_t(1)); }), Value(less(get(t_53356, NM(2544), SITE(68804)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104449[] = {t_53356}; call(G.water_156, undefined, t104449, uint32_t(1)); }), Value(less(get(t_53356, NM(2710), SITE(68805)), Value(108.0), 1))})})); t104446.next();) { const Value t104447 = listOf(t104446.now()); Value y_53357 = element(t104447, 0.0); Value f3_53358 = element(t104447, 1.0); Value hot3_53359 = element(t104447, 2.0);
{ double i_53360 = 0.0;
for (; (i_53360 < 7.0); (i_53360 = (i_53360 + 1.0))) {
(void)({ const Value t104451 = p_53352; ({ const Value t104452[] = {Value(((-133.0) + (i_53360 * 4.6))), Value((num(y_53357) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53360 / 7.0)), f3_53358, 0) ? (truthy(hot3_53359) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104451, NM(120), SITE(68806), t104452, uint32_t(5)); }); });
} }
}
return undefined;
}
// D11 6149
Value f7532(double r4_53752, Value c2_53753, Value e_53754, Value x_53748) { Globals& G = *now_; 
(void)({ const Value t105873 = x_53748; invoke(t105873, NM(119), SITE(69691), nullptr, uint32_t(0)); });
(void)({ const Value t105874 = x_53748; ({ const Value t105875[] = {Value(0.0), Value(22.0), Value(r4_53752), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105874, NM(275), SITE(69692), t105875, uint32_t(5)); }); });
(void)({ const Value t105876 = x_53748; ({ const Value t105877[] = {Value(r4_53752), Value(74.0), Value((r4_53752 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105876, NM(2767), SITE(69693), t105877, uint32_t(5)); }); });
(void)({ const Value t105878 = x_53748; ({ const Value t105879[] = {Value(((-r4_53752) + 20.0)), Value(74.0)}; invoke(t105878, NM(276), SITE(69694), t105879, uint32_t(2)); }); });
(void)({ const Value t105880 = x_53748; ({ const Value t105881[] = {Value((-r4_53752)), Value(74.0), Value((-r4_53752)), Value(30.0), Value(12.0)}; invoke(t105880, NM(2767), SITE(69695), t105881, uint32_t(5)); }); });
(void)({ const Value t105882 = x_53748; invoke(t105882, NM(277), SITE(69696), nullptr, uint32_t(0)); });
(void)({ const Value t105883 = c2_53753; set(x_53748, NM(27), t105883, SITE(69697)); t105883; });
(void)({ const Value t105884 = x_53748; invoke(t105884, NM(204), SITE(69698), nullptr, uint32_t(0)); });
if (truthy(e_53754)) {
{
(void)({ const Value t105885 = e_53754; set(x_53748, NM(289), t105885, SITE(69699)); t105885; });
(void)({ const double t105886 = 1.4; set(x_53748, NM(290), Value(t105886), SITE(69700)); t105886; });
(void)({ const Value t105887 = x_53748; invoke(t105887, NM(291), SITE(69701), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// small 6993
Value w7632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t107014 = get(self, NM(103), SITE(70476)); needObject(t107014); Value w_54127 = get(t107014, NM(4), SITE(70477)); Value h4_54128 = get(t107014, NM(140), SITE(70478)); Value D11_54129 = get(self, NM(473), SITE(70479)); Value S44_54130 = get(self, NM(857), SITE(70480)); Value i_54131 = ({ const Value t107015[] = {get(get(self, NM(1146), SITE(70481)), NM(532), SITE(70482))}; call(G.bodyOf_127, undefined, t107015, uint32_t(1)); }); Value G23_54132 = ({ const Value t107016[] = {w_54127, h4_54128, get(G.HUD_71, NM(136), SITE(70483))}; call(G.group_96, undefined, t107016, uint32_t(3)); }); Value side8_54133 = made(SHAPE(1380), {Value(({ double t107017 = (num(get(G23_54132, NM(473), SITE(70484))) / 2.0); (t107017 + (truthy(get(G23_54132, NM(145), SITE(70485))) ? 6.0 : 2.0)); })), add(get(G23_54132, NM(473), SITE(70486)), Value(6.0)), Value((truthy(get(G23_54132, NM(145), SITE(70489))) ? 0.0 : (({ Value t107018 = get(G23_54132, NM(186), SITE(70487)); (num(t107018) - (num(get(G23_54132, NM(552), SITE(70488))) / 2.0)); }) - 17.0))), h4_54128, G23_54132});
if (truthy(get(G.HUD_71, NM(136), SITE(70490)))) {
{
double H7_54138 = std::floor(({ Value t107020 = get(G23_54132, NM(552), SITE(70491)); Jmin(num(t107020), ({ Value t107019 = get(G23_54132, NM(473), SITE(70492)); (num(t107019) / num(get(D11_54129, NM(2743), SITE(70493)))); })); })); double k2_54139 = (H7_54138 / 200.0); Value cy_54140 = get(G23_54132, NM(186), SITE(70494));
return ({ Obj* t107021 = object(7); t107021->put(NM(331), get(G23_54132, NM(302), SITE(70495))); t107021->put(NM(330), cy_54140); t107021->put(NM(152), Value(k2_54139)); t107021->put(NM(2781), listed({made(SHAPE(1381), {get(G23_54132, NM(302), SITE(70496)), cy_54140, Value(k2_54139)})})); t107021->put(NM(552), Value(H7_54138)); copyInto(t107021, side8_54133); t107021->put(NM(13), Value(((num(cy_54140) - (H7_54138 / 2.0)) - 17.0))); Value{t107021}; });
}
}
Value P15_54134 = element(G.PAIR_181, i_54131); Value q2_54135 = ({ const Value t107024 = P15_54134; truthy(t107024) ? t107024 : listed({get(S44_54130, NM(7), SITE(70497)), get(S44_54130, NM(8), SITE(70498)), Value(({ double t107023 = (num(get(S44_54130, NM(61), SITE(70499))) * 1.17); (t107023 * num(({ const Value t107022 = element(G.CLEAN_180, i_54131); truthy(t107022) ? t107022 : Value(1.0); }))); }))}); }); double d_54136 = ({ Value t107025 = get(G23_54132, NM(473), SITE(70500)); Jmin(num(t107025), num(get(G23_54132, NM(552), SITE(70501)))); }); double k_54137 = ((d_54136 / 2.0) / num(element(q2_54135, 2.0)));
return ({ Obj* t107026 = object(7); t107026->put(NM(331), get(G23_54132, NM(302), SITE(70502))); t107026->put(NM(330), get(G23_54132, NM(186), SITE(70503))); t107026->put(NM(152), Value(k_54137)); t107026->put(NM(2781), listed({made(SHAPE(1382), {Value(({ Value t107027 = get(G23_54132, NM(302), SITE(70504)); (num(t107027) - (num(element(q2_54135, 0.0)) * k_54137)); })), Value(({ Value t107028 = get(G23_54132, NM(186), SITE(70505)); (num(t107028) - (num(element(q2_54135, 1.0)) * k_54137)); })), Value(k_54137), get(G23_54132, NM(302), SITE(70506)), get(G23_54132, NM(186), SITE(70507)), Value((d_54136 / 2.0))})})); t107026->put(NM(552), Value(d_54136)); copyInto(t107026, side8_54133); t107026->put(NM(13), Value(((num(get(G23_54132, NM(186), SITE(70508))) - (d_54136 / 2.0)) - 16.0))); Value{t107026}; });
}
// of4 8006
Value f7737(Value l2_54668, Value D11_54662) { 
return listed({({ const Value t108107 = global(NM(14), SITE(71608)); ({ Arr* t108108 = array(2); t108108->push(Value(({ Value t108109 = get(D11_54662, NM(7), SITE(71609)); (num(t108109) - num(get(D11_54662, NM(61), SITE(71610)))); }))); spread(t108108, ({ const Value t108110 = l2_54668; ({ const Value t108111[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t108110, NM(16), SITE(71611), t108111, uint32_t(1)); }); })); const Value t108108r = invoke(t108107, NM(134), SITE(71612), t108108->a, uint32_t(t108108->n)); keep(t108108); t108108r; }); }), ({ const Value t108112 = global(NM(14), SITE(71613)); ({ Arr* t108113 = array(2); t108113->push(({ Value t108114 = get(D11_54662, NM(7), SITE(71614)); add(t108114, get(D11_54662, NM(61), SITE(71615))); })); spread(t108113, ({ const Value t108115 = l2_54668; ({ const Value t108116[] = {Value(function(w7739, "", 1, {}, 2))}; invoke(t108115, NM(16), SITE(71616), t108116, uint32_t(1)); }); })); const Value t108113r = invoke(t108112, NM(130), SITE(71617), t108113->a, uint32_t(t108113->n)); keep(t108113); t108113r; }); })});
}
// paint 8138
Value w7763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54757 = c[0]; const Value t108290 = c[1]; needObject(t108290); Value tone3_54758 = get(t108290, NM(372), SITE(71816)); Value t108291 = get(t108290, NM(470), SITE(71817)); if (t108291.undef()) t108291 = Value(0.0); Value glow4_54759 = t108291; Value t108292 = get(t108290, NM(220), SITE(71818)); if (t108292.undef()) t108292 = Value(1.0); Value on14_54760 = t108292; Value kc_54761 = get(t108290, NM(2789), SITE(71819)); Value k_54762 = get(t108290, NM(152), SITE(71820)); Value hid_54763 = get(t108290, NM(1876), SITE(71821)); 
Value p_54764 = get(self, NM(124), SITE(71822));
(void)({ const Value t108293 = x_54757; set(p_54764, NM(7), t108293, SITE(71823)); t108293; });
(void)({ const Value t108294 = k_54762; set(p_54764, NM(152), t108294, SITE(71824)); t108294; });
(void)({ const Value t108295 = kc_54761; set(p_54764, NM(2789), t108295, SITE(71825)); t108295; });
(void)({ const Value t108296 = self; invoke(t108296, NM(1087), SITE(71826), nullptr, uint32_t(0)); });
Value ink2_54766 = Value(function(w7766, "ink2", 3, {tone3_54758, glow4_54759}, 2));
(void)({ const Value t108297 = Value(array()); set(self, NM(1311), t108297, SITE(71827)); t108297; });
for (Walk t108298(get(self, NM(207), SITE(71828))); t108298.next();) { Value c2_54776 = t108298.now();
{
if (truthy(({ Value t108300; t108300 = ({ const Value t108301 = hid_54763; if (t108301.none()) goto L108299; ({ const Value t108302[] = {c2_54776}; call(t108301, undefined, t108302, uint32_t(1)); }); }); L108299: t108300; }))) {
continue;
}
if (truthy(get(c2_54776, NM(150), SITE(71829)))) {
{
(void)({ const Value t108306 = listed({f7766(({ const Value t108303 = get(c2_54776, NM(442), SITE(71830)); truthy(t108303) ? t108303 : TX(451); }), undefined, undefined, tone3_54758, glow4_54759), ({ Value t108305 = ({ const Value t108304 = get(c2_54776, NM(602), SITE(71831)); truthy(t108304) ? t108304 : TX(451); }); f7766(t108305, get(c2_54776, NM(602), SITE(71832)), undefined, tone3_54758, glow4_54759); })}); set(c2_54776, NM(1288), t108306, SITE(71833)); t108306; });
continue;
}
}
const Value t108307 = c2_54776; needObject(t108307); Value X_54777 = get(t108307, NM(7), SITE(71834)); Value Y_54778 = get(t108307, NM(485), SITE(71835)); Value r4_54779 = get(t108307, NM(61), SITE(71836)); Value I2_54780 = ({ const Value t108309 = ({ Value t108308 = get(c2_54776, NM(190), SITE(71837)); f7766(t108308, get(c2_54776, NM(126), SITE(71838)), undefined, tone3_54758, glow4_54759); }); set(c2_54776, NM(1302), t108309, SITE(71839)); t108309; }); Value N8_54781 = ({ const Value t108310 = get(c2_54776, NM(126), SITE(71840)); truthy(t108310) ? t108310 : (truthy(get(c2_54776, NM(2795), SITE(71842))) ? null : get(c2_54776, NM(190), SITE(71841))); }); Value F6_54782 = get(c2_54776, NM(2795), SITE(71843));
(void)({ const Value t108314 = listed({({ Value t108312 = get(c2_54776, NM(2796), SITE(71844)); f7766(t108312, (truthy(glow4_54759) ? ({ const Value t108311 = get(c2_54776, NM(2797), SITE(71845)); truthy(t108311) ? t108311 : get(c2_54776, NM(2796), SITE(71846)); }) : null), undefined, tone3_54758, glow4_54759); }), f7766((truthy(({ const Value t108313 = get(c2_54776, NM(2795), SITE(71847)); truthy(t108313) ? t108313 : Value(equal(get(c2_54776, NM(2796), SITE(71848)), TX(5773))); })) ? TX(684) : TX(4430)), undefined, undefined, tone3_54758, glow4_54759), I2_54780}); set(c2_54776, NM(1288), t108314, SITE(71849)); t108314; });
Value face7_54783 = Value(function(w7767, "face7", 2, {x_54757, X_54777, Y_54778, r4_54779, ink2_54766, F6_54782, tone3_54758, glow4_54759}, 2));
if (equal(get(c2_54776, NM(152), SITE(71850)), TX(6760))) {
{
if (truthy(get(c2_54776, NM(228), SITE(71851)))) {
(void)({ const Value t108316 = (less(glow4_54759, Value(0.02), 1) ? ({ Value t108315 = element(get(c2_54776, NM(228), SITE(71852)), 0.0); f7766(t108315, element(get(c2_54776, NM(228), SITE(71853)), 1.0), undefined, tone3_54758, glow4_54759); }) : Value(0.0)); set(c2_54776, NM(158), t108316, SITE(71854)); t108316; });
}
if (!equal(get(c2_54776, NM(602), SITE(71855)), Value(0.0))) {
{
(void)({ const Value t108317 = p_54764; ({ const Value t108318[] = {Value((num(X_54777) - (num(get(c2_54776, NM(4), SITE(71856))) / 2.0))), Value((num(Y_54778) - (num(get(c2_54776, NM(140), SITE(71857))) / 2.0))), get(c2_54776, NM(4), SITE(71858)), get(c2_54776, NM(140), SITE(71859)), Value(0.5), (truthy(get(c2_54776, NM(602), SITE(71864))) ? (truthy(on14_54760) ? ({ Value t108320 = get(c2_54776, NM(602), SITE(71860)); f7766(t108320, ({ const Value t108319 = get(c2_54776, NM(2798), SITE(71861)); truthy(t108319) ? t108319 : get(c2_54776, NM(602), SITE(71862)); }), undefined, tone3_54758, glow4_54759); }) : f7766(get(c2_54776, NM(442), SITE(71863)), undefined, undefined, tone3_54758, glow4_54759)) : f7766(TX(6231), undefined, undefined, tone3_54758, glow4_54759))}; invoke(t108317, NM(488), SITE(71865), t108318, uint32_t(6)); }); });
(void)({ Value t108322 = get(p_54764, NM(7), SITE(71866)); ({ const Value t108321 = f7766(TX(6762), undefined, undefined, tone3_54758, glow4_54759); set(t108322, NM(289), t108321, SITE(71867)); t108321; }); });
(void)({ const double t108323 = 0.15; set(get(p_54764, NM(7), SITE(71868)), NM(290), Value(t108323), SITE(71869)); t108323; });
(void)({ const Value t108324 = get(p_54764, NM(7), SITE(71870)); invoke(t108324, NM(291), SITE(71871), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54776, NM(152), SITE(71872)), TX(6761))) {
{
(void)({ const Value t108325 = self; ({ const Value t108326[] = {p_54764, c2_54776, ink2_54766, on14_54760}; invoke(t108325, NM(2772), SITE(71873), t108326, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54776, NM(488), SITE(71874)))) {
{
(void)({ const Value t108327 = p_54764; ({ const Value t108328[] = {Value((num(X_54777) - (num(element(get(c2_54776, NM(488), SITE(71875)), 0.0)) / 2.0))), Value((num(Y_54778) - (num(element(get(c2_54776, NM(488), SITE(71876)), 1.0)) / 2.0))), element(get(c2_54776, NM(488), SITE(71877)), 0.0), element(get(c2_54776, NM(488), SITE(71878)), 1.0), Value(0.5), ({ Value t108332 = element(get(c2_54776, NM(186), SITE(71879)), 1.0); f7766(t108332, ({ Value t108330; t108330 = ({ const Value t108331 = F6_54782; if (t108331.none()) goto L108329; element(t108331, 1.0); }); L108329: t108330; }), undefined, tone3_54758, glow4_54759); })}; invoke(t108327, NM(488), SITE(71880), t108328, uint32_t(6)); }); });
(void)({ const Value t108333 = f7766(TX(5915), undefined, undefined, tone3_54758, glow4_54759); set(x_54757, NM(289), t108333, SITE(71881)); t108333; });
(void)({ const double t108334 = 0.15; set(x_54757, NM(290), Value(t108334), SITE(71882)); t108334; });
(void)({ const Value t108335 = x_54757; invoke(t108335, NM(291), SITE(71883), nullptr, uint32_t(0)); });
(void)({ const Value t108336 = x_54757; invoke(t108336, NM(35), SITE(71884), nullptr, uint32_t(0)); });
(void)({ const Value t108337 = p_54764; ({ const Value t108338[] = {listed({Value((num(X_54777) - (num(element(get(c2_54776, NM(488), SITE(71885)), 0.0)) / 2.0))), Value((num(Y_54778) - (num(element(get(c2_54776, NM(488), SITE(71886)), 1.0)) / 2.0))), add(X_54777, Value((num(element(get(c2_54776, NM(488), SITE(71887)), 0.0)) / 2.0))), Value((num(Y_54778) - (num(element(get(c2_54776, NM(488), SITE(71888)), 1.0)) / 2.0))), add(X_54777, Value((num(element(get(c2_54776, NM(488), SITE(71889)), 0.0)) / 2.0))), add(Y_54778, Value((num(element(get(c2_54776, NM(488), SITE(71890)), 1.0)) / 2.0))), Value((num(X_54777) - (num(element(get(c2_54776, NM(488), SITE(71891)), 0.0)) / 2.0))), add(Y_54778, Value((num(element(get(c2_54776, NM(488), SITE(71892)), 1.0)) / 2.0)))})}; invoke(t108337, NM(314), SITE(71893), t108338, uint32_t(1)); }); });
(void)({ const Value t108339 = x_54757; invoke(t108339, NM(121), SITE(71894), nullptr, uint32_t(0)); });
(void)({ const Value t108340 = self; ({ const Value t108341[] = {p_54764, c2_54776, ink2_54766}; invoke(t108340, NM(188), SITE(71895), t108341, uint32_t(3)); }); });
(void)({ const Value t108342 = x_54757; invoke(t108342, NM(40), SITE(71896), nullptr, uint32_t(0)); });
if (((num(kc_54761) * num(element(get(c2_54776, NM(488), SITE(71897)), 1.0))) > 15.0)) {
(void)({ const Value t108343 = self; ({ const Value t108344[] = {p_54764, c2_54776, ink2_54766}; invoke(t108343, NM(713), SITE(71898), t108344, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54776, NM(294), SITE(71899))) && !truthy(get(c2_54776, NM(775), SITE(71900))))) {
{
if (equal(get(c2_54776, NM(68), SITE(71901)), TX(116))) {
{
Value g_54787 = ({ const Value t108345 = x_54757; ({ const Value t108346[] = {Value((num(X_54777) - (num(r4_54779) * 0.6))), Value((num(Y_54778) - num(r4_54779))), add(X_54777, Value((num(r4_54779) * 0.6))), add(Y_54778, r4_54779)}; invoke(t108345, NM(301), SITE(71902), t108346, uint32_t(4)); }); });
(void)({ const Value t108347 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108348[] = {Value(function(w7768, "", 1, {g_54787, ink2_54766, tone3_54758, glow4_54759}, 2))}; invoke(t108347, NM(21), SITE(71903), t108348, uint32_t(1)); }); });
(void)({ const Value t108349 = p_54764; ({ const Value t108350[] = {X_54777, Y_54778, Value((num(r4_54779) * 1.12)), g_54787}; invoke(t108349, NM(349), SITE(71904), t108350, uint32_t(4)); }); });
(void)({ const Value t108351 = p_54764; ({ const Value t108352[] = {X_54777, Y_54778, Value((num(r4_54779) * 1.02)), f7766(TX(5544), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108351, NM(349), SITE(71905), t108352, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54776, NM(68), SITE(71906)), TX(128)) || equal(get(c2_54776, NM(68), SITE(71907)), TX(6766)))) {
{
Value g_54790 = ({ const Value t108353 = x_54757; ({ const Value t108354[] = {X_54777, Value((num(Y_54778) - num(r4_54779))), X_54777, add(Y_54778, r4_54779)}; invoke(t108353, NM(301), SITE(71908), t108354, uint32_t(4)); }); });
(void)({ const Value t108355 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108356[] = {Value(function(w7769, "", 1, {g_54790, ink2_54766, tone3_54758, glow4_54759}, 2))}; invoke(t108355, NM(21), SITE(71909), t108356, uint32_t(1)); }); });
(void)({ const Value t108357 = p_54764; ({ const Value t108358[] = {X_54777, Y_54778, Value((num(r4_54779) * (equal(get(c2_54776, NM(68), SITE(71910)), TX(6766)) ? 1.045 : 1.07))), g_54790}; invoke(t108357, NM(349), SITE(71911), t108358, uint32_t(4)); }); });
(void)({ const Value t108359 = p_54764; ({ const Value t108360[] = {X_54777, Y_54778, Value((num(r4_54779) * 0.995)), f7766(TX(5527), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108359, NM(349), SITE(71912), t108360, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54776, NM(68), SITE(71913)), TX(70))) {
{
(void)({ const Value t108361 = p_54764; ({ const Value t108362[] = {X_54777, Y_54778, Value((num(r4_54779) * 1.06)), f7766(TX(5527), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108361, NM(349), SITE(71914), t108362, uint32_t(4)); }); });
(void)({ const Value t108363 = p_54764; ({ const Value t108364[] = {X_54777, Y_54778, Value((num(r4_54779) * 1.045)), Value((num(r4_54779) * 0.025)), f7766(TX(5721), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108363, NM(48), SITE(71915), t108364, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54776, NM(68), SITE(71916)), TX(6769))) {
{
(void)({ const Value t108365 = p_54764; ({ const Value t108366[] = {X_54777, Y_54778, Value((num(r4_54779) * 1.05)), f7766(TX(5527), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108365, NM(349), SITE(71917), t108366, uint32_t(4)); }); });
(void)({ const Value t108367 = p_54764; ({ const Value t108368[] = {X_54777, Y_54778, Value((num(r4_54779) * 1.03)), Value(({ double t108369 = (num(r4_54779) * 0.03); Jmax(t108369, (0.8 / num(kc_54761))); })), f7766(TX(6770), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108367, NM(48), SITE(71918), t108368, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108370 = p_54764; ({ const Value t108371[] = {X_54777, Y_54778, r4_54779, ({ Arr* t108372 = array(1); spread(t108372, get(c2_54776, NM(186), SITE(71919))); const Value t108372r = call(face7_54783, undefined, t108372->a, uint32_t(t108372->n)); keep(t108372); t108372r; })}; invoke(t108370, NM(349), SITE(71920), t108371, uint32_t(4)); }); });
if (equal(get(c2_54776, NM(68), SITE(71921)), TX(968))) {
(void)({ const Value t108373 = p_54764; ({ const Value t108374[] = {X_54777, Y_54778, r4_54779, Value(Jmax(0.14, (0.7 / num(kc_54761)))), f7766(TX(6771), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108373, NM(48), SITE(71922), t108374, uint32_t(5)); }); });
}
if (truthy(get(c2_54776, NM(295), SITE(71923)))) {
{
(void)({ const Value t108375 = x_54757; invoke(t108375, NM(35), SITE(71924), nullptr, uint32_t(0)); });
(void)({ const Value t108376 = x_54757; invoke(t108376, NM(119), SITE(71925), nullptr, uint32_t(0)); });
(void)({ const Value t108377 = x_54757; ({ const Value t108378[] = {X_54777, Y_54778, Value((num(r4_54779) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108377, NM(275), SITE(71926), t108378, uint32_t(5)); }); });
(void)({ const Value t108379 = x_54757; invoke(t108379, NM(121), SITE(71927), nullptr, uint32_t(0)); });
(void)({ const Value t108380 = p_54764; ({ const Value t108381[] = {Value((num(X_54777) - num(r4_54779))), add(Y_54778, Value((num(r4_54779) * 0.25))), Value((2.0 * num(r4_54779))), r4_54779, f7766(get(c2_54776, NM(295), SITE(71928)), undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108380, NM(120), SITE(71929), t108381, uint32_t(5)); }); });
(void)({ const Value t108382 = x_54757; invoke(t108382, NM(40), SITE(71930), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54776, NM(152), SITE(71931)), TX(5439))) {
{
{ double i_54794 = 0.0;
for (; (i_54794 < 12.0); (i_54794 = (i_54794 + 1.0))) {
{
double a2_54795 = (({ double t108384 = i_54794; (t108384 * G.TAU3_187); }) / 12.0); double C7_54796 = std::cos(a2_54795); double s2_54797 = std::sin(a2_54795); double w_54798 = ({ double t108385 = (num(r4_54779) * (truthy(Jmod(i_54794, 3.0)) ? 0.035 : 0.06)); Jmax(t108385, (0.7 / num(kc_54761))); });
(void)({ const Value t108386 = p_54764; ({ const Value t108387[] = {I2_54780, Value(w_54798), add(X_54777, Value(((C7_54796 * num(r4_54779)) * 0.92))), add(Y_54778, Value(((s2_54797 * num(r4_54779)) * 0.92))), add(X_54777, Value(({ double t108388 = (C7_54796 * num(r4_54779)); (t108388 * (truthy(Jmod(i_54794, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54778, Value(({ double t108389 = (s2_54797 * num(r4_54779)); (t108389 * (truthy(Jmod(i_54794, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108386, NM(49), SITE(71932), t108387, uint32_t(6)); }); });
}
} }
double h4_54793 = (5.2 / num(kc_54761));
if ((h4_54793 < (num(r4_54779) * 0.34))) {
for (Walk t108390(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108390.next();) { const Value t108391 = listOf(t108390.now()); Value s2_54799 = element(t108391, 0.0); Value a2_54800 = element(t108391, 1.0);
(void)({ const Value t108392 = self; ({ const Value t108393[] = {p_54764, s2_54799, add(X_54777, Value(({ double t108394 = std::cos(((num(a2_54800) * M_PI) / 180.0)); (t108394 * ((num(r4_54779) * 0.7) - (h4_54793 * 0.55))); }))), add(Y_54778, Value(({ double t108395 = std::sin(((num(a2_54800) * M_PI) / 180.0)); (t108395 * ((num(r4_54779) * 0.7) - (h4_54793 * 0.55))); }))), Value(h4_54793), I2_54780, get(c2_54776, NM(268), SITE(71933))}; invoke(t108392, NM(1901), SITE(71934), t108393, uint32_t(7)); }); });
}
}
(void)({ const Value t108396 = self; ({ const Value t108397[] = {x_54757, c2_54776}; invoke(t108396, NM(693), SITE(71935), t108397, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54776, NM(152), SITE(71936)), TX(1108))) {
continue;
}
if (truthy(get(c2_54776, NM(2191), SITE(71937)))) {
(void)({ const Value t108398 = self; ({ const Value t108399[] = {p_54764, c2_54776, ink2_54766, on14_54760}; invoke(t108398, NM(2306), SITE(71938), t108399, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108400 = self; ({ const Value t108401[] = {p_54764, c2_54776, ink2_54766}; invoke(t108400, NM(188), SITE(71939), t108401, uint32_t(3)); }); });
(void)({ const Value t108402 = self; ({ const Value t108403[] = {p_54764, c2_54776, ink2_54766}; invoke(t108402, NM(713), SITE(71940), t108403, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54776, NM(294), SITE(71941))) && !truthy(get(c2_54776, NM(775), SITE(71942)))) && !equal(get(c2_54776, NM(68), SITE(71943)), TX(968)))) {
(void)({ const Value t108404 = self; ({ const Value t108405[] = {x_54757, c2_54776}; invoke(t108404, NM(693), SITE(71944), t108405, uint32_t(2)); }); });
}
}
}
return undefined;
}
// next 10261
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110620 = Jmod(num(add(get(self, NM(1230), SITE(73812)), Value(1.0))), 5.0); set(self, NM(1230), Value(t110620), SITE(73813)); t110620; });
if (truthy(({ const Value t110621 = get(self, NM(1892), SITE(73814)); !truthy(t110621) ? t110621 : Value(!truthy(get(self, NM(1230), SITE(73815)))); }))) {
(void)({ const double t110622 = 1.0; set(self, NM(1230), Value(t110622), SITE(73816)); t110622; });
}
(void)({ const double t110623 = 0.0; set(self, NM(698), Value(t110623), SITE(73817)); t110623; });
return ({ Value t110624 = G.WIPES_356; element(t110624, get(self, NM(1230), SITE(73818))); });
}
// function 11333
Value w8087(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56309 = c.fn->held_()[0]; const Value o_56310 = c.fn->held_()[1];  Value q2_56311 = c[0]; Value i_56312 = c[1]; 
if (((!truthy(element(q2_56311, 2.0)) || !truthy(i_56312)) || equal(i_56312, Value((num(lengthOf(p_56309, SITE(74190))) - 1.0))))) {
return ({ const Value t111583 = o_56310; ({ const Value t111584[] = {listed({element(q2_56311, 0.0), element(q2_56311, 1.0)})}; invoke(t111583, NM(2), SITE(74191), t111584, uint32_t(1)); }); });
}
Value a2_56314 = f8088(element(p_56309, (num(i_56312) - 1.0)), q2_56311); Value b_56315 = f8088(element(p_56309, add(i_56312, Value(1.0))), q2_56311);
if ((equal(i_56312, Value((num(lengthOf(p_56309, SITE(74192))) - 2.0))) && !truthy(element(element(p_56309, add(i_56312, Value(1.0))), 0.0)))) {
{
Value h4_56319 = element(element(p_56309, add(i_56312, Value(1.0))), 1.0);
{ double t_56322 = 0.0;
for (; (t_56322 < 1.01); (void)(t_56322 = (t_56322 + 0.2))) {
(void)({ const Value t111586 = o_56310; ({ const Value t111587[] = {listed({({ const Value t111588[] = {Value(({ double t111595 = ({ double t111592 = ({ Value t111589 = element(a2_56314, 0.0); (num(t111589) * Jpow((1.0 - t_56322), 2.0)); }); (t111592 + ({ double t111591 = ({ double t111590 = (2.0 * num(element(q2_56311, 0.0))); (t111590 * t_56322); }); (t111591 * (1.0 - t_56322)); })); }); (t111595 + ({ double t111594 = ({ Value t111593 = element(b_56315, 0.0); (num(t111593) * t_56322); }); (t111594 * t_56322); })); }))}; call(G.N2_442, undefined, t111588, uint32_t(1)); }), ({ const Value t111596[] = {Value(({ double t111603 = ({ double t111600 = ({ Value t111597 = element(a2_56314, 1.0); (num(t111597) * Jpow((1.0 - t_56322), 2.0)); }); (t111600 + ({ double t111599 = ({ double t111598 = (2.0 * num(element(q2_56311, 1.0))); (t111598 * t_56322); }); (t111599 * (1.0 - t_56322)); })); }); (t111603 + ({ double t111602 = ({ Value t111601 = element(b_56315, 1.0); (num(t111601) * t_56322); }); (t111602 * t_56322); })); }))}; call(G.N2_442, undefined, t111596, uint32_t(1)); })})}; invoke(t111586, NM(2), SITE(74193), t111587, uint32_t(1)); }); });
} }
const Value t111604 = listOf(element(o_56310, (num(lengthOf(o_56310, SITE(74194))) - 1.0))); Value x_56320 = element(t111604, 0.0); Value y_56321 = element(t111604, 1.0);
for (Walk t111605(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111605.next();) { Value t_56323 = t111605.now();
(void)({ const Value t111606 = o_56310; ({ const Value t111607[] = {listed({({ const Value t111608[] = {Value((num(x_56320) * num(t_56323)))}; call(G.N2_442, undefined, t111608, uint32_t(1)); }), ({ const Value t111609[] = {Value((num(h4_56319) - (((num(h4_56319) - num(y_56321)) * num(t_56323)) * num(t_56323))))}; call(G.N2_442, undefined, t111609, uint32_t(1)); })})}; invoke(t111606, NM(2), SITE(74195), t111607, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56324 = 0.0;
for (; (t_56324 < 1.01); (void)(t_56324 = (t_56324 + 0.2))) {
(void)({ const Value t111611 = o_56310; ({ const Value t111612[] = {listed({({ const Value t111613[] = {Value(({ double t111620 = ({ double t111617 = ({ Value t111614 = element(a2_56314, 0.0); (num(t111614) * Jpow((1.0 - t_56324), 2.0)); }); (t111617 + ({ double t111616 = ({ double t111615 = (2.0 * num(element(q2_56311, 0.0))); (t111615 * t_56324); }); (t111616 * (1.0 - t_56324)); })); }); (t111620 + ({ double t111619 = ({ Value t111618 = element(b_56315, 0.0); (num(t111618) * t_56324); }); (t111619 * t_56324); })); }))}; call(G.N2_442, undefined, t111613, uint32_t(1)); }), ({ const Value t111621[] = {Value(({ double t111628 = ({ double t111625 = ({ Value t111622 = element(a2_56314, 1.0); (num(t111622) * Jpow((1.0 - t_56324), 2.0)); }); (t111625 + ({ double t111624 = ({ double t111623 = (2.0 * num(element(q2_56311, 1.0))); (t111623 * t_56324); }); (t111624 * (1.0 - t_56324)); })); }); (t111628 + ({ double t111627 = ({ Value t111626 = element(b_56315, 1.0); (num(t111626) * t_56324); }); (t111627 * t_56324); })); }))}; call(G.N2_442, undefined, t111621, uint32_t(1)); })})}; invoke(t111611, NM(2), SITE(74196), t111612, uint32_t(1)); }); });
} }
return undefined;
}
// back 11705
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56397 = c[0]; 
(void)({ const Value t111833[] = {P15_56397, TX(6951)}; call(G.line_468, undefined, t111833, uint32_t(2)); });
(void)({ const Value t111834 = P15_56397; ({ const Value t111835[] = {({ const Value t111836[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111836, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111834, NM(116), SITE(74270), t111835, uint32_t(3)); }); });
(void)({ const Value t111837 = P15_56397; ({ const Value t111838[] = {({ const Value t111839[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111839, uint32_t(5)); }), TX(119)}; invoke(t111837, NM(116), SITE(74271), t111838, uint32_t(2)); }); });
(void)({ const Value t111840[] = {P15_56397, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7263, undefined, t111840, uint32_t(5)); });
(void)({ const Value t111841 = P15_56397; ({ const Value t111842[] = {({ const Value t111843[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111843, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111841, NM(116), SITE(74272), t111842, uint32_t(3)); }); });
(void)({ const Value t111844 = P15_56397; ({ const Value t111845[] = {({ const Value t111846[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111846, uint32_t(5)); }), TX(6947)}; invoke(t111844, NM(129), SITE(74273), t111845, uint32_t(2)); }); });
(void)({ const Value t111847 = P15_56397; ({ const Value t111848[] = {TX(287), ({ const Value t111849[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111849, uint32_t(5)); })}; invoke(t111847, NM(133), SITE(74274), t111848, uint32_t(2)); }); });
return undefined;
}
// nose 12756
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56583 = c[0]; 
(void)({ Value t112983 = ({ const Value t112982[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t112982, uint32_t(4)); }); f97(P15_56583, t112983, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112984 = P15_56583; ({ const Value t112985[] = {TX(143), ({ const Value t112986[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t112986, uint32_t(4)); })}; invoke(t112984, NM(133), SITE(74601), t112985, uint32_t(2)); }); });
Value d_56584 = ({ const Value t112987[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112987, uint32_t(7)); });
(void)({ const Value t112988[] = {P15_56583, d_56584, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t112988, uint32_t(4)); });
(void)({ const Value t112989[] = {P15_56583, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112989, uint32_t(9)); });
(void)({ const Value t112990 = P15_56583; ({ const Value t112991[] = {({ const Value t112992[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t112992, uint32_t(4)); }), TX(70)}; invoke(t112990, NM(129), SITE(74602), t112991, uint32_t(2)); }); });
(void)f107(P15_56583, 66.0, 42.0, 3.8);
return undefined;
}
// nose 12843
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56595 = c[0]; 
(void)f115(P15_56595, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t113067 = P15_56595; ({ const Value t113068[] = {({ const Value t113069[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113069, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t113067, NM(127), SITE(74623), t113068, uint32_t(4)); }); });
(void)({ const Value t113070 = P15_56595; ({ const Value t113071[] = {({ const Value t113072[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113072, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113070, NM(117), SITE(74624), t113071, uint32_t(4)); }); });
Value d_56596 = ({ const Value t113073[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t113073, uint32_t(5)); });
(void)({ const Value t113074[] = {P15_56595, d_56596, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t113074, uint32_t(4)); });
(void)({ const Value t113075[] = {P15_56595, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t113075, uint32_t(9)); });
(void)({ const Value t113076 = P15_56595; ({ const Value t113077[] = {d_56596, Value(1.2), TX(116), Value(0.8)}; invoke(t113076, NM(117), SITE(74625), t113077, uint32_t(4)); }); });
(void)f96(P15_56595, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t113078 = P15_56595; ({ const Value t113079[] = {TX(143), ({ const Value t113080[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t113080, uint32_t(5)); })}; invoke(t113078, NM(133), SITE(74626), t113079, uint32_t(2)); }); });
(void)({ const Value t113081[] = {P15_56595, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7266, undefined, t113081, uint32_t(7)); });
(void)({ const Value t113082 = P15_56595; ({ const Value t113083[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t113082, NM(136), SITE(74627), t113083, uint32_t(4)); }); });
return undefined;
}
// back 13056
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56638 = c[0]; 
Value g_56639 = ({ const Value t113349[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113349, uint32_t(7)); });
(void)({ const Value t113350[] = {P15_56638, g_56639, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113350, uint32_t(5)); });
(void)({ const Value t113351 = P15_56638; ({ const Value t113352[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113351, NM(117), SITE(74710), t113352, uint32_t(4)); }); });
(void)({ const Value t113353 = P15_56638; ({ const Value t113354[] = {({ const Value t113355[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113355, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113353, NM(117), SITE(74711), t113354, uint32_t(4)); }); });
(void)({ const Value t113356[] = {P15_56638, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113356, uint32_t(6)); });
(void)({ const Value t113357[] = {P15_56638, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113357, uint32_t(6)); });
(void)({ const Value t113358 = P15_56638; ({ const Value t113359[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113358, NM(117), SITE(74712), t113359, uint32_t(4)); }); });
(void)({ const Value t113360[] = {P15_56638, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7263, undefined, t113360, uint32_t(6)); });
(void)({ const Value t113361[] = {P15_56638, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7266, undefined, t113361, uint32_t(7)); });
(void)({ const Value t113362[] = {P15_56638, Value(122.0), TX(121)}; call(G.plate_7267, undefined, t113362, uint32_t(3)); });
(void)({ const Value t113363 = P15_56638; ({ const Value t113364[] = {({ const Value t113365[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113365, uint32_t(5)); }), TX(59)}; invoke(t113363, NM(129), SITE(74713), t113364, uint32_t(2)); }); });
(void)({ const Value t113366[] = {P15_56638, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113366, uint32_t(6)); });
(void)({ const Value t113367[] = {P15_56638, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113367, uint32_t(4)); });
return undefined;
}
// back 13628
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56732 = c[0]; 
(void)({ const Value t113926 = P15_56732; ({ const Value t113927[] = {({ const Value t113928[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113928, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113926, NM(117), SITE(74865), t113927, uint32_t(4)); }); });
{ double y_56733 = 158.0;
for (; (y_56733 < 372.0); (void)(y_56733 = (y_56733 + 34.0))) {
(void)({ const Value t113930 = P15_56732; ({ const Value t113931[] = {({ const Value t113932[] = {Value(9.0), Value(y_56733), Value(107.0), Value((y_56733 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113932, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113930, NM(129), SITE(74866), t113931, uint32_t(3)); }); });
(void)({ const Value t113933 = P15_56732; ({ const Value t113934[] = {glue({TX(7080), Value((y_56733 + 18.0)), TX(146), Value((y_56733 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113933, NM(128), SITE(74867), t113934, uint32_t(4)); }); });
} }
(void)f117(P15_56732, 113.0, 143.0, 385.0, made(SHAPE(1421), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113935(listed({Value(135.0), Value(383.0)})); t113935.next();) { Value y_56734 = t113935.now();
{
(void)({ const Value t113936 = P15_56732; ({ const Value t113937[] = {({ const Value t113938[] = {Value(110.0), y_56734, Value(122.0), add(y_56734, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113938, uint32_t(5)); }), TX(281)}; invoke(t113936, NM(129), SITE(74868), t113937, uint32_t(2)); }); });
(void)({ const Value t113939 = P15_56732; ({ const Value t113940[] = {({ const Value t113941[] = {Value(116.0), add(y_56734, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113941, uint32_t(4)); }), TX(70)}; invoke(t113939, NM(129), SITE(74869), t113940, uint32_t(2)); }); });
}
}
(void)({ const Value t113942 = P15_56732; ({ const Value t113943[] = {({ const Value t113944[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113944, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113942, NM(116), SITE(74870), t113943, uint32_t(3)); }); });
(void)({ const Value t113945 = P15_56732; ({ const Value t113946[] = {({ const Value t113947[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113947, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113945, NM(116), SITE(74871), t113946, uint32_t(3)); }); });
(void)f118(P15_56732, 132.0, undefined);
(void)({ const Value t113948[] = {P15_56732, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113948, uint32_t(4)); });
return undefined;
}
// arm 14941
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56982 = c[0]; Value s2_56983 = c[1]; Value e_56984 = c[2]; Value h4_56985 = c[3]; Value col_56986 = c[4]; Value t115250 = c[5]; if (t115250.undef()) t115250 = Value(10.0); Value w_56987 = t115250; Value t115251 = c[6]; if (t115251.undef()) t115251 = TX(119); Value glove_56988 = t115251; 
if (truthy(({ const Value t115252 = P15_56982; invoke(t115252, NM(200), SITE(75286), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115253 = P15_56982; ({ const Value t115254[] = {glue({TX(89), element(s2_56983, 0.0), TX(1), element(s2_56983, 1.0), TX(69), element(e_56984, 0.0), TX(1), element(e_56984, 1.0), TX(69), element(h4_56985, 0.0), TX(1), element(h4_56985, 1.0)}), w_56987, col_56986, Value(1.0)}; invoke(t115253, NM(128), SITE(75287), t115254, uint32_t(4)); }); });
(void)({ const Value t115255 = P15_56982; ({ const Value t115256[] = {glue({TX(89), ({ Value t115257 = element(s2_56983, 0.0); add(t115257, Value((num(w_56987) * 0.2))); }), TX(1), Value((num(element(s2_56983, 1.0)) - 1.0)), TX(69), ({ Value t115258 = element(e_56984, 0.0); add(t115258, Value((num(w_56987) * 0.2))); }), TX(1), Value((num(element(e_56984, 1.0)) - 1.0)), TX(69), element(h4_56985, 0.0), TX(1), Value(({ Value t115259 = element(h4_56985, 1.0); (num(t115259) - (num(w_56987) * 0.3)); }))}), Value((num(w_56987) * 0.3)), TX(70), Value(0.22)}; invoke(t115255, NM(128), SITE(75288), t115256, uint32_t(4)); }); });
(void)({ const Value t115260 = P15_56982; ({ const Value t115261[] = {({ const Value t115262[] = {element(h4_56985, 0.0), element(h4_56985, 1.0), Value((num(w_56987) * 0.5)), Value((num(w_56987) * 0.46))}; call(G.ov3_446, undefined, t115262, uint32_t(4)); }), glove_56988}; invoke(t115260, NM(129), SITE(75289), t115261, uint32_t(2)); }); });
return undefined;
}
// mirrorglass 14998
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57021 = c[0]; Value x_57022 = c[1]; Value y_57023 = c[2]; 
return ({ const Value t115343 = P15_57021; ({ const Value t115344[] = {({ const Value t115345[] = {x_57022, y_57023, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115345, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115343, NM(129), SITE(75331), t115344, uint32_t(2)); }); });
}
// dust 15710
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57138 = c[0]; Value x02_57139 = c[1]; Value y02_57140 = c[2]; Value x12_57141 = c[3]; Value y12_57142 = c[4]; 
return ({ const Value t116215 = P15_57138; ({ const Value t116216[] = {({ const Value t116217[] = {x02_57139, y02_57140, x12_57141, y12_57142}; call(G.bx3_445, undefined, t116217, uint32_t(4)); }), y02_57140, y12_57142, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t116215, NM(127), SITE(75660), t116216, uint32_t(4)); }); });
}
// lid 16091
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57214 = c[0]; 
(void)({ const Value t116630 = P15_57214; ({ const Value t116631[] = {({ const Value t116632[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116632, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116630, NM(116), SITE(75780), t116631, uint32_t(3)); }); });
return undefined;
}
// function 16253
Value w8461(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57244 = c.fn->held_()[0];   
Value shut3_57245 = ({ const Value t116762 = regex(TX(7251), ""); ({ const Value t116763[] = {t_57244}; invoke(t116762, NM(72), SITE(75821), t116763, uint32_t(1)); }); });
return f149(({ const Value t116764[] = {({ const Value t116765 = t_57244; ({ const Value t116766[] = {regex(TX(7251), ""), TX(2)}; invoke(t116765, NM(1662), SITE(75822), t116766, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116764, uint32_t(1)); }), shut3_57245);
}
// draw 17653
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57582 = c[0]; 
(void)({ const Value t119727 = P15_57582; ({ const Value t119728[] = {({ const Value t119729[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119729, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119727, NM(117), SITE(76846), t119728, uint32_t(4)); }); });
(void)({ const Value t119730 = P15_57582; ({ const Value t119731[] = {({ const Value t119732[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119732, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119730, NM(117), SITE(76847), t119731, uint32_t(4)); }); });
(void)({ const Value t119733 = P15_57582; ({ const Value t119734[] = {({ const Value t119735[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119735, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119733, NM(117), SITE(76848), t119734, uint32_t(4)); }); });
for (Walk t119736(listed({Value(30.0), Value(150.0), Value(270.0)})); t119736.next();) { Value a2_57583 = t119736.now();
{
double v_57584 = ((num(a2_57583) * M_PI) / 180.0); double c2_57585 = std::cos(v_57584); double t_57586 = std::sin(v_57584);
Value d_57588 = ({ const Value t119737[] = {glue({f8513(4.0, 2.9, c2_57585, t_57586), TX(67), f8513(18.6, 2.0, c2_57585, t_57586), TX(67), f8513(18.6, (-2.0), c2_57585, t_57586), TX(67), f8513(4.0, (-2.9), c2_57585, t_57586), TX(7611)})}; call(G.s_576, undefined, t119737, uint32_t(1)); });
(void)({ const Value t119738 = P15_57582; ({ const Value t119739[] = {d_57588, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119738, NM(116), SITE(76849), t119739, uint32_t(2)); }); });
(void)({ const Value t119740 = P15_57582; ({ const Value t119741[] = {d_57588, Value(0.3), TX(70), Value(0.6)}; invoke(t119740, NM(117), SITE(76850), t119741, uint32_t(4)); }); });
for (Walk t119742(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119742.next();) { const Value t119743 = listOf(t119742.now()); Value r4_57591 = element(t119743, 0.0); Value o_57592 = element(t119743, 1.0);
(void)({ const Value t119744 = P15_57582; ({ const Value t119745[] = {({ const Value t119746[] = {Value((c2_57585 * num(r4_57591))), Value((t_57586 * num(r4_57591))), o_57592}; call(G.ring_579, undefined, t119746, uint32_t(3)); }), TX(70)}; invoke(t119744, NM(116), SITE(76851), t119745, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119747 = P15_57582; ({ const Value t119748[] = {({ const Value t119749[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119749, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119747, NM(116), SITE(76852), t119748, uint32_t(2)); }); });
(void)({ const Value t119750 = P15_57582; ({ const Value t119751[] = {({ const Value t119752[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119752, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119750, NM(117), SITE(76853), t119751, uint32_t(4)); }); });
{ double i_57593 = 0.0;
for (; (i_57593 < 6.0); (i_57593 = (i_57593 + 1.0))) {
(void)({ const Value t119754 = P15_57582; ({ const Value t119755[] = {({ const Value t119756[] = {Value((std::cos((i_57593 * 1.047)) * 4.4)), Value((std::sin((i_57593 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119756, uint32_t(3)); }), TX(70)}; invoke(t119754, NM(116), SITE(76854), t119755, uint32_t(2)); }); });
} }
(void)({ const Value t119757 = P15_57582; ({ const Value t119758[] = {({ const Value t119759[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119759, uint32_t(3)); }), TX(70)}; invoke(t119757, NM(116), SITE(76855), t119758, uint32_t(2)); }); });
(void)({ const Value t119760 = P15_57582; ({ const Value t119761[] = {({ const Value t119762[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119762, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119760, NM(117), SITE(76856), t119761, uint32_t(4)); }); });
return undefined;
}
// vent3 28287
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59004 = c[0]; Value x_59005 = c[1]; Value y_59006 = c[2]; Value r4_59007 = c[3]; Value t126967 = c[4]; if (t126967.undef()) t126967 = TX(119); Value rim4_59008 = t126967; 
(void)({ const Value t126968 = P15_59004; ({ const Value t126969[] = {({ const Value t126970[] = {x_59005, y_59006, r4_59007}; call(G.ell_805, undefined, t126970, uint32_t(3)); }), TX(70)}; invoke(t126968, NM(116), SITE(79549), t126969, uint32_t(2)); }); });
(void)({ const Value t126971 = P15_59004; ({ const Value t126972[] = {({ const Value t126973[] = {x_59005, y_59006, r4_59007}; call(G.ell_805, undefined, t126973, uint32_t(3)); }), Value(1.0), rim4_59008, Value(1.0)}; invoke(t126971, NM(117), SITE(79550), t126972, uint32_t(4)); }); });
for (Walk t126974(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t126974.next();) { Value q2_59009 = t126974.now();
(void)({ const Value t126975 = P15_59004; ({ const Value t126976[] = {glue({TX(89), Value(((num(x_59005) - (num(r4_59007) * std::sqrt((1.0 - (num(q2_59009) * num(q2_59009)))))) + 0.8)), TX(1), add(y_59006, Value((num(q2_59009) * num(r4_59007)))), TX(69), Value((num(add(x_59005, Value((num(r4_59007) * std::sqrt((1.0 - (num(q2_59009) * num(q2_59009)))))))) - 0.8)), TX(1), add(y_59006, Value((num(q2_59009) * num(r4_59007))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126975, NM(117), SITE(79551), t126976, uint32_t(4)); }); });
}
(void)({ const Value t126977 = P15_59004; ({ const Value t126978[] = {glue({TX(89), x_59005, TX(1), Value(((num(y_59006) - num(r4_59007)) + 1.0)), TX(2727), Value(((2.0 * num(r4_59007)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126977, NM(117), SITE(79552), t126978, uint32_t(4)); }); });
return undefined;
}
// front 28521
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59059 = c[0]; 
Value D11_59060 = ({ const Value t127337[] = {G.F10_816}; call(G.sym_803, undefined, t127337, uint32_t(1)); });
(void)({ const Value t127338 = P15_59059; ({ const Value t127339[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127338, NM(150), SITE(79700), t127339, uint32_t(3)); }); });
(void)({ const Value t127340 = P15_59059; ({ const Value t127341[] = {TX(9064), TX(281)}; invoke(t127340, NM(129), SITE(79701), t127341, uint32_t(2)); }); });
(void)({ const Value t127342 = P15_59059; ({ const Value t127343[] = {TX(9065), TX(281)}; invoke(t127342, NM(116), SITE(79702), t127343, uint32_t(2)); }); });
(void)({ const Value t127344 = P15_59059; ({ const Value t127345[] = {D11_59060}; invoke(t127344, NM(116), SITE(79703), t127345, uint32_t(1)); }); });
(void)({ const Value t127346[] = {P15_59059, D11_59060, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127346, uint32_t(5)); });
(void)({ const Value t127347[] = {P15_59059, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127347, uint32_t(5)); });
(void)({ const Value t127348 = P15_59059; ({ const Value t127349[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127348, NM(117), SITE(79704), t127349, uint32_t(4)); }); });
(void)({ const Value t127350 = P15_59059; ({ const Value t127351[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127350, NM(117), SITE(79705), t127351, uint32_t(4)); }); });
Value N8_59061 = TX(9070);
(void)({ const Value t127352 = P15_59059; ({ const Value t127353[] = {N8_59061, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127352, NM(127), SITE(79706), t127353, uint32_t(4)); }); });
(void)({ const Value t127354 = P15_59059; ({ const Value t127355[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127354, NM(128), SITE(79707), t127355, uint32_t(4)); }); });
(void)({ const Value t127356 = P15_59059; ({ const Value t127357[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127356, NM(128), SITE(79708), t127357, uint32_t(4)); }); });
Value S44_59062 = TX(9073);
(void)({ const Value t127358 = P15_59059; ({ const Value t127359[] = {S44_59062}; invoke(t127358, NM(116), SITE(79709), t127359, uint32_t(1)); }); });
(void)({ const Value t127360 = P15_59059; ({ const Value t127361[] = {S44_59062, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127360, NM(127), SITE(79710), t127361, uint32_t(4)); }); });
(void)({ const Value t127362 = P15_59059; ({ const Value t127363[] = {TX(9074), TX(70)}; invoke(t127362, NM(116), SITE(79711), t127363, uint32_t(2)); }); });
(void)({ const Value t127364 = P15_59059; ({ const Value t127365[] = {S44_59062, Value(0.45), TX(123), Value(0.7)}; invoke(t127364, NM(117), SITE(79712), t127365, uint32_t(4)); }); });
Value G23_59063 = TX(9075);
(void)({ const Value t127366 = P15_59059; ({ const Value t127367[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127366, NM(116), SITE(79713), t127367, uint32_t(3)); }); });
(void)({ const Value t127368 = P15_59059; ({ const Value t127369[] = {G23_59063, TX(70)}; invoke(t127368, NM(116), SITE(79714), t127369, uint32_t(2)); }); });
for (Walk t127370(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127370.next();) { Value y_59067 = t127370.now();
(void)({ const Value t127371 = P15_59059; ({ const Value t127372[] = {glue({TX(9077), y_59067, TX(9078), add(y_59067, Value(0.6)), TX(9079), add(y_59067, Value(0.6)), TX(9080), y_59067}), Value(0.45), TX(119), Value(1.0)}; invoke(t127371, NM(117), SITE(79715), t127372, uint32_t(4)); }); });
}
(void)({ const Value t127373 = P15_59059; ({ const Value t127374[] = {G23_59063, Value(0.6), TX(123), Value(0.8)}; invoke(t127373, NM(117), SITE(79716), t127374, uint32_t(4)); }); });
Value L5_59064 = TX(9081);
(void)({ const Value t127375 = P15_59059; ({ const Value t127376[] = {L5_59064, TX(70)}; invoke(t127375, NM(129), SITE(79717), t127376, uint32_t(2)); }); });
(void)({ const Value t127377 = P15_59059; ({ const Value t127378[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127377, NM(129), SITE(79718), t127378, uint32_t(2)); }); });
(void)({ const Value t127379 = P15_59059; ({ const Value t127380[] = {TX(143), TX(9083), TX(149)}; invoke(t127379, NM(133), SITE(79719), t127380, uint32_t(3)); }); });
(void)({ const Value t127381 = P15_59059; ({ const Value t127382[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127381, NM(129), SITE(79720), t127382, uint32_t(3)); }); });
(void)({ const Value t127383 = P15_59059; ({ const Value t127384[] = {({ const Value t127385[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127385, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127383, NM(129), SITE(79721), t127384, uint32_t(2)); }); });
(void)({ const Value t127386 = P15_59059; ({ const Value t127387[] = {TX(7020), ({ const Value t127388[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127388, uint32_t(3)); })}; invoke(t127386, NM(133), SITE(79722), t127387, uint32_t(2)); }); });
(void)({ const Value t127389 = P15_59059; ({ const Value t127390[] = {({ const Value t127391[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127391, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127389, NM(129), SITE(79723), t127390, uint32_t(2)); }); });
(void)({ const Value t127392 = P15_59059; ({ const Value t127393[] = {TX(117), ({ const Value t127394[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127394, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127392, NM(133), SITE(79724), t127393, uint32_t(3)); }); });
(void)({ const Value t127395 = P15_59059; ({ const Value t127396[] = {({ const Value t127397[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127397, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127395, NM(129), SITE(79725), t127396, uint32_t(3)); }); });
(void)({ const Value t127398 = P15_59059; ({ const Value t127399[] = {({ const Value t127400[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127400, uint32_t(3)); }), TX(118)}; invoke(t127398, NM(129), SITE(79726), t127399, uint32_t(2)); }); });
(void)({ const Value t127401 = P15_59059; ({ const Value t127402[] = {L5_59064, Value(0.5), TX(123), Value(0.8)}; invoke(t127401, NM(128), SITE(79727), t127402, uint32_t(4)); }); });
(void)({ const Value t127403 = P15_59059; ({ const Value t127404[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127403, NM(117), SITE(79728), t127404, uint32_t(4)); }); });
Value M7_59065 = TX(9086);
(void)({ const Value t127405 = P15_59059; ({ const Value t127406[] = {M7_59065, TX(70)}; invoke(t127405, NM(116), SITE(79729), t127406, uint32_t(2)); }); });
(void)({ const Value t127407[] = {P15_59059, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127407, uint32_t(7)); });
(void)({ const Value t127408 = P15_59059; ({ const Value t127409[] = {M7_59065, Value(0.5), TX(123), Value(0.7)}; invoke(t127408, NM(117), SITE(79730), t127409, uint32_t(4)); }); });
(void)({ const Value t127410 = P15_59059; ({ const Value t127411[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127410, NM(136), SITE(79731), t127411, uint32_t(4)); }); });
Value C7_59066 = TX(9087);
(void)({ const Value t127412 = P15_59059; ({ const Value t127413[] = {C7_59066, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127412, NM(135), SITE(79732), t127413, uint32_t(4)); }); });
(void)({ const Value t127414 = P15_59059; ({ const Value t127415[] = {C7_59066, Value(0.5), TX(123), Value(0.75)}; invoke(t127414, NM(128), SITE(79733), t127415, uint32_t(4)); }); });
(void)({ const Value t127416 = P15_59059; ({ const Value t127417[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127416, NM(128), SITE(79734), t127417, uint32_t(4)); }); });
(void)({ const Value t127418 = P15_59059; ({ const Value t127419[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127418, NM(128), SITE(79735), t127419, uint32_t(4)); }); });
(void)({ const Value t127420 = P15_59059; ({ const Value t127421[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t127420, NM(135), SITE(79736), t127421, uint32_t(4)); }); });
(void)({ const Value t127422 = P15_59059; ({ const Value t127423[] = {TX(9091), TX(70)}; invoke(t127422, NM(129), SITE(79737), t127423, uint32_t(2)); }); });
(void)({ const Value t127424 = P15_59059; ({ const Value t127425[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127424, NM(128), SITE(79738), t127425, uint32_t(4)); }); });
(void)({ const Value t127426 = P15_59059; ({ const Value t127427[] = {TX(9093), TX(70)}; invoke(t127426, NM(116), SITE(79739), t127427, uint32_t(2)); }); });
return undefined;
}
// bonnet 30250
Value w8954(const Call& c) { (void)c;     Value P15_59498 = c[0]; 
Value d_59499 = TX(9710);
(void)({ const Value t130316 = P15_59498; ({ const Value t130317[] = {d_59499, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130316, NM(127), SITE(80887), t130317, uint32_t(4)); }); });
(void)({ const Value t130318 = P15_59498; ({ const Value t130319[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t130318, NM(117), SITE(80888), t130319, uint32_t(4)); }); });
(void)({ const Value t130320 = P15_59498; ({ const Value t130321[] = {TX(9712), Value(0.8), TX(281), Value(0.5)}; invoke(t130320, NM(117), SITE(80889), t130321, uint32_t(4)); }); });
return undefined;
}
// dash 34365
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60521 = c[0]; 
(void)({ const Value t137663 = P15_60521; ({ const Value t137664[] = {({ const Value t137665[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137665, uint32_t(5)); }), TX(70)}; invoke(t137663, NM(116), SITE(83636), t137664, uint32_t(2)); }); });
(void)({ const Value t137666 = P15_60521; ({ const Value t137667[] = {({ const Value t137668[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137668, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137666, NM(127), SITE(83637), t137667, uint32_t(4)); }); });
(void)({ const Value t137669 = P15_60521; ({ const Value t137670[] = {({ const Value t137671[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137671, uint32_t(4)); }), TX(70)}; invoke(t137669, NM(116), SITE(83638), t137670, uint32_t(2)); }); });
Value d_60522 = ({ const Value t137672[] = {TX(11109)}; call(G.shut_739, undefined, t137672, uint32_t(1)); });
(void)({ const Value t137673 = P15_60521; ({ const Value t137674[] = {d_60522, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137673, NM(116), SITE(83639), t137674, uint32_t(2)); }); });
(void)({ const Value t137675 = P15_60521; ({ const Value t137676[] = {d_60522, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137675, NM(127), SITE(83640), t137676, uint32_t(4)); }); });
(void)({ const Value t137677 = P15_60521; ({ const Value t137678[] = {({ const Value t137679[] = {TX(11110)}; call(G.shut_739, undefined, t137679, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137677, NM(127), SITE(83641), t137678, uint32_t(4)); }); });
(void)({ const Value t137680 = P15_60521; ({ const Value t137681[] = {({ const Value t137682[] = {TX(11111)}; call(G.run2_740, undefined, t137682, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137680, NM(117), SITE(83642), t137681, uint32_t(4)); }); });
(void)({ const Value t137683 = P15_60521; ({ const Value t137684[] = {({ const Value t137685[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137685, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137683, NM(116), SITE(83643), t137684, uint32_t(3)); }); });
(void)({ const Value t137686 = P15_60521; ({ const Value t137687[] = {({ const Value t137688[] = {TX(11112)}; call(G.shut_739, undefined, t137688, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137686, NM(116), SITE(83644), t137687, uint32_t(2)); }); });
(void)({ const Value t137689 = P15_60521; ({ const Value t137690[] = {({ const Value t137691[] = {TX(11113)}; call(G.shut_739, undefined, t137691, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137689, NM(127), SITE(83645), t137690, uint32_t(4)); }); });
(void)({ const Value t137692 = P15_60521; ({ const Value t137693[] = {({ const Value t137694[] = {TX(11114)}; call(G.run2_740, undefined, t137694, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137692, NM(117), SITE(83646), t137693, uint32_t(4)); }); });
for (Walk t137695(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137695.next();) { const Value t137696 = listOf(t137695.now()); Value x_60524 = element(t137696, 0.0); Value k_60525 = element(t137696, 1.0);
{
(void)({ const Value t137697 = P15_60521; ({ const Value t137698[] = {({ const Value t137699[] = {Value((num(x_60524) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137699, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137697, NM(127), SITE(83647), t137698, uint32_t(4)); }); });
for (Walk t137700(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137700.next();) { Value y_60526 = t137700.now();
(void)({ const Value t137701 = P15_60521; ({ const Value t137702[] = {({ const Value t137703[] = {Value((num(x_60524) - 3.2)), Value((num(y_60526) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137703, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137701, NM(116), SITE(83648), t137702, uint32_t(3)); }); });
}
(void)({ k_60525; undefined; });
}
}
Value c2_60523 = ({ const Value t137704[] = {TX(11115)}; call(G.shut_739, undefined, t137704, uint32_t(1)); });
(void)({ const Value t137705 = P15_60521; ({ const Value t137706[] = {c2_60523, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137705, NM(116), SITE(83649), t137706, uint32_t(2)); }); });
(void)({ const Value t137707 = P15_60521; ({ const Value t137708[] = {c2_60523, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137707, NM(127), SITE(83650), t137708, uint32_t(4)); }); });
if (truthy(get(P15_60521, NM(128), SITE(83651)))) { (void)({ const Value t137709 = P15_60521; ({ const Value t137710[] = {({ const Value t137711[] = {TX(11116)}; call(G.run2_740, undefined, t137711, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137709, NM(117), SITE(83652), t137710, uint32_t(4)); }); });
 }
(void)({ const Value t137712[] = {P15_60521, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137712, uint32_t(7)); });
(void)({ const Value t137713[] = {P15_60521, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137713, uint32_t(7)); });
(void)({ const Value t137714 = P15_60521; ({ const Value t137715[] = {({ const Value t137716[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137716, uint32_t(5)); }), TX(70)}; invoke(t137714, NM(116), SITE(83653), t137715, uint32_t(2)); }); });
(void)({ const Value t137717 = P15_60521; ({ const Value t137718[] = {({ const Value t137719[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137719, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137717, NM(116), SITE(83654), t137718, uint32_t(3)); }); });
(void)({ const Value t137720 = P15_60521; ({ const Value t137721[] = {({ const Value t137722[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137722, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137720, NM(116), SITE(83655), t137721, uint32_t(2)); }); });
{ double k_60527 = 0.0;
for (; (k_60527 < 6.0); (k_60527 = (k_60527 + 1.0))) {
(void)({ const Value t137724 = P15_60521; ({ const Value t137725[] = {({ const Value t137726[] = {Value((45.4 + (k_60527 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137726, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137724, NM(116), SITE(83656), t137725, uint32_t(2)); }); });
} }
(void)({ const Value t137727 = P15_60521; ({ const Value t137728[] = {({ const Value t137729[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137729, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137727, NM(116), SITE(83657), t137728, uint32_t(3)); }); });
(void)({ const Value t137730 = P15_60521; ({ const Value t137731[] = {({ const Value t137732[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137732, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137730, NM(116), SITE(83658), t137731, uint32_t(2)); }); });
(void)({ const Value t137733 = P15_60521; ({ const Value t137734[] = {({ const Value t137735[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137735, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137733, NM(116), SITE(83659), t137734, uint32_t(2)); }); });
(void)({ const Value t137736 = P15_60521; ({ const Value t137737[] = {({ const Value t137738[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137738, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137736, NM(116), SITE(83660), t137737, uint32_t(3)); }); });
for (Walk t137739(listed({Value(46.8), Value(65.8)})); t137739.next();) { Value x_60528 = t137739.now();
{
(void)({ const Value t137740 = P15_60521; ({ const Value t137741[] = {({ const Value t137742[] = {x_60528, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137742, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137740, NM(116), SITE(83661), t137741, uint32_t(2)); }); });
(void)({ const Value t137743 = P15_60521; ({ const Value t137744[] = {({ const Value t137745[] = {x_60528, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137745, uint32_t(3)); }), TX(70)}; invoke(t137743, NM(116), SITE(83662), t137744, uint32_t(2)); }); });
}
}
(void)({ const Value t137746 = P15_60521; ({ const Value t137747[] = {({ const Value t137748[] = {TX(11117)}; call(G.shut_739, undefined, t137748, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137746, NM(127), SITE(83663), t137747, uint32_t(4)); }); });
(void)({ const Value t137749 = P15_60521; ({ const Value t137750[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137749, NM(117), SITE(83664), t137750, uint32_t(4)); }); });
(void)({ const Value t137751 = P15_60521; ({ const Value t137752[] = {({ const Value t137753[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137753, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137751, NM(127), SITE(83665), t137752, uint32_t(4)); }); });
return undefined;
}
// door 35928
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61449 = c[0]; 
(void)({ const Value t140427 = D11_61449; ({ const Value t140428[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140427, NM(117), SITE(84568), t140428, uint32_t(4)); }); });
(void)({ const Value t140429 = D11_61449; ({ const Value t140430[] = {({ const Value t140431 = D11_61449; ({ const Value t140432[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140431, NM(488), SITE(84569), t140432, uint32_t(5)); }); }), TX(70)}; invoke(t140429, NM(116), SITE(84570), t140430, uint32_t(2)); }); });
(void)({ const Value t140433 = D11_61449; ({ const Value t140434[] = {({ const Value t140435 = D11_61449; ({ const Value t140436[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140435, NM(488), SITE(84571), t140436, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140433, NM(48), SITE(84572), t140434, uint32_t(4)); }); });
(void)({ const Value t140437 = D11_61449; ({ const Value t140438[] = {({ const Value t140439 = D11_61449; ({ const Value t140440[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140439, NM(488), SITE(84573), t140440, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140437, NM(116), SITE(84574), t140438, uint32_t(4)); }); });
{ double h4_61452 = 8.6;
for (; (h4_61452 < 17.0); (void)(h4_61452 = (h4_61452 + 1.5))) {
(void)({ const Value t140442 = D11_61449; ({ const Value t140443[] = {listed({listed({Value(2.0), Value(h4_61452)}), listed({Value(11.4), Value(h4_61452)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140442, NM(117), SITE(84575), t140443, uint32_t(4)); }); });
} }
Value I2_61450 = TX(11348);
(void)({ const Value t140444 = D11_61449; ({ const Value t140445[] = {I2_61450, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140444, NM(116), SITE(84576), t140445, uint32_t(2)); }); });
(void)({ const Value t140446 = D11_61449; ({ const Value t140447[] = {I2_61450, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140446, NM(127), SITE(84577), t140447, uint32_t(2)); }); });
(void)({ const Value t140448 = D11_61449; ({ const Value t140449[] = {I2_61450, Value(0.35), TX(70), Value(0.7)}; invoke(t140448, NM(48), SITE(84578), t140449, uint32_t(4)); }); });
(void)({ const Value t140450 = D11_61449; ({ const Value t140451[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140450, NM(116), SITE(84579), t140451, uint32_t(4)); }); });
(void)({ const Value t140452 = D11_61449; ({ const Value t140453[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140452, NM(117), SITE(84580), t140453, uint32_t(5)); }); });
Value C7_61451 = TX(11351);
(void)({ const Value t140454 = D11_61449; ({ const Value t140455[] = {C7_61451, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140454, NM(116), SITE(84581), t140455, uint32_t(2)); }); });
(void)({ const Value t140456 = D11_61449; ({ const Value t140457[] = {C7_61451, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140456, NM(127), SITE(84582), t140457, uint32_t(2)); }); });
(void)({ const Value t140458 = D11_61449; ({ const Value t140459[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140458, NM(117), SITE(84583), t140459, uint32_t(4)); }); });
(void)({ const Value t140460[] = {D11_61449, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140460, uint32_t(4)); });
return undefined;
}
// after 36596
Value w9316(const Call& c) { (void)c;     Value D11_61573 = c[0]; Value P15_61574 = c[1]; Value far8_61575 = c[2]; 

if (truthy(far8_61575)) {
return f9317(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61574, D11_61573);
}
(void)f9317(listed({({ const Value t141275 = D11_61573; ({ const Value t141276[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t141275, NM(81), SITE(84969), t141276, uint32_t(3)); }); }), ({ const Value t141277 = D11_61573; ({ const Value t141278[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t141277, NM(81), SITE(84970), t141278, uint32_t(3)); }); })}), 3.4, P15_61574, D11_61573);
(void)f9317(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61574, D11_61573);
return undefined;
}
// function 40009
Value w9539(const Call& c) { (void)c;     Value __62637 = c[0]; Value e_62638 = c[1]; 
return listed({Value((14.0 + (num(e_62638) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// function 41255
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63218 = c.fn->held_()[0]; const Value F6_63212 = c.fn->held_()[1]; const Value B14_63207 = c.fn->held_()[2]; const Value u_63251 = c.fn->held_()[3]; const Value hi_63217 = c.fn->held_()[4]; const Value lo_63216 = c.fn->held_()[5];  Value x_63252 = c[0]; Value n3_63253 = c[1]; 
return ({ const Value t145591 = c2_63218; const Value t145592 = element(t145591, (truthy(n3_63253) ? TX(257) : TX(258))); ({ const Value t145593[] = {({ const Value t145594[] = {({ const Value t145595 = F6_63212; ({ const Value t145596[] = {x_63252}; invoke(t145595, NM(481), SITE(87713), t145596, uint32_t(1)); }); }), ({ const Value t145597 = B14_63207; ({ const Value t145598[] = {x_63252}; invoke(t145597, NM(481), SITE(87714), t145598, uint32_t(1)); }); }), u_63251}; call(G.mix3_265, undefined, t145594, uint32_t(3)); }), ({ const Value t145599[] = {({ const Value t145600 = F6_63212; ({ const Value t145601[] = {element(element(hi_63217, n3_63253), 1.0)}; invoke(t145600, NM(485), SITE(87715), t145601, uint32_t(1)); }); }), ({ const Value t145602 = B14_63207; ({ const Value t145603[] = {element(element(lo_63216, n3_63253), 1.0)}; invoke(t145602, NM(485), SITE(87716), t145603, uint32_t(1)); }); }), u_63251}; call(G.mix3_265, undefined, t145599, uint32_t(3)); })}; call(t145592, t145591, t145593, uint32_t(2)); }); });
}
// gateAt 41667
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value i_63528 = c[0]; Value time_63529 = c[1]; 
double t_63530 = Jmod(num(add(time_63529, Value((74.0 * num(({ const Value t146408[] = {get(i_63528, NM(516), SITE(88192)), Value(4.0)}; call(G.hash_268, undefined, t146408, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1533), {Value(t_63530), Value(((t_63530 > 4.0) && (t_63530 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// redtrain 42067
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63665 = c[0]; Value i_63666 = c[1]; Value T6_63667 = c[2]; 
const Value t146703 = K2_63665; needObject(t146703); Value c2_63668 = get(t146703, NM(186), SITE(88419)); Value css12_63669 = get(t146703, NM(479), SITE(88420)); Value L5_63670 = get(t146703, NM(207), SITE(88421)); const Value t146704 = T6_63667; needObject(t146704); Value m3_63671 = get(t146704, NM(302), SITE(88422)); Value r4_63672 = get(t146704, NM(61), SITE(88423)); Value z_63673 = get(i_63666, NM(522), SITE(88424)); const Value t146705 = f532(i_63666, get(K2_63665, NM(507), SITE(88425))); needObject(t146705); Value X0_63674 = get(t146705, NM(7), SITE(88426)); Value dir_63675 = get(t146705, NM(370), SITE(88427)); Value n3_63676 = get(t146705, NM(126), SITE(88428)); double va_63677 = (num(get(i_63666, NM(103), SITE(88429))) - 75.0); Value vb_63678 = add(get(i_63666, NM(103), SITE(88430)), Value(75.0)); Value deck4_63679 = add(({ const Value t146706 = get(K2_63665, NM(104), SITE(88431)); ({ const Value t146707[] = {get(i_63666, NM(103), SITE(88432)), z_63673}; invoke(t146706, NM(81), SITE(88433), t146707, uint32_t(2)); }); }), Value(13.0));
for (Walk t146708(listed({Value((-1.0)), Value(1.0)})); t146708.next();) { Value d_63687 = t146708.now();
{
Value A3_63688 = ({ Value t146709 = get(i_63666, NM(103), SITE(88434)); add(t146709, Value((num(d_63687) * 74.0))); });
if ((({ double t146711 = ({ Value t146710 = element(f9784(A3_63688, Value(0.0), K2_63665, z_63673), 0.0); Jmax(num(t146710), num(element(f9784(add(A3_63688, Value((num(d_63687) * 152.0))), Value(0.0), K2_63665, z_63673), 0.0))); }); less(Value(t146711), get(get(K2_63665, NM(488), SITE(88435)), NM(7), SITE(88436)), 0); }) || ({ double t146713 = ({ Value t146712 = element(f9784(A3_63688, Value(0.0), K2_63665, z_63673), 0.0); Jmin(num(t146712), num(element(f9784(add(A3_63688, Value((num(d_63687) * 152.0))), Value(0.0), K2_63665, z_63673), 0.0))); }); less(Value(t146713), get(K2_63665, NM(526), SITE(88437)), 1); }))) {
continue;
}
(void)({ const Value t146714 = c2_63668; invoke(t146714, NM(119), SITE(88438), nullptr, uint32_t(0)); });
{ double e_63689 = 0.0;
for (; (e_63689 <= 12.0); (e_63689 = (e_63689 + 1.0))) {
(void)({ const Value t146716 = c2_63668; ({ Arr* t146717 = array(1); spread(t146717, ({ Value t146718 = add(A3_63688, Value(((num(d_63687) * e_63689) * 12.7))); f9784(t146718, f9783(add(A3_63688, Value(((num(d_63687) * e_63689) * 12.7))), i_63666, K2_63665, z_63673, deck4_63679), K2_63665, z_63673); })); const Value t146717r = invoke(t146716, NM(276), SITE(88439), t146717->a, uint32_t(t146717->n)); keep(t146717); t146717r; }); });
} }
{ double e_63690 = 12.0;
for (; (e_63690 >= 0.0); (e_63690 = (e_63690 - 1.0))) {
(void)({ const Value t146720 = c2_63668; ({ Arr* t146721 = array(1); spread(t146721, ({ Value t146724 = add(A3_63688, Value(((num(d_63687) * e_63690) * 12.7))); f9784(t146724, Value((num(({ const Value t146722 = get(K2_63665, NM(104), SITE(88440)); ({ const Value t146723[] = {add(A3_63688, Value(((num(d_63687) * e_63690) * 12.7))), z_63673}; invoke(t146722, NM(81), SITE(88441), t146723, uint32_t(2)); }); })) - 1.5)), K2_63665, z_63673); })); const Value t146721r = invoke(t146720, NM(276), SITE(88442), t146721->a, uint32_t(t146721->n)); keep(t146721); t146721r; }); });
} }
(void)({ const Value t146725 = c2_63668; invoke(t146725, NM(277), SITE(88443), nullptr, uint32_t(0)); });
(void)({ const Value t146726 = get(T6_63667, NM(1413), SITE(88444)); set(c2_63668, NM(27), t146726, SITE(88445)); t146726; });
(void)({ const Value t146727 = c2_63668; invoke(t146727, NM(204), SITE(88446), nullptr, uint32_t(0)); });
}
}
if ((({ Value t146728 = element(f9784(vb_63678, Value(0.0), K2_63665, z_63673), 0.0); less(t146728, Value((num(get(get(K2_63665, NM(488), SITE(88447)), NM(7), SITE(88448))) - 20.0)), 1); }) && ({ Value t146729 = element(f9784(Value(va_63677), Value(0.0), K2_63665, z_63673), 0.0); less(t146729, add(get(K2_63665, NM(526), SITE(88449)), Value(20.0)), 0); }))) {
{
(void)({ const Value t146730 = c2_63668; invoke(t146730, NM(119), SITE(88450), nullptr, uint32_t(0)); });
(void)({ const Value t146731 = c2_63668; ({ Arr* t146732 = array(1); spread(t146732, f9784(Value(va_63677), deck4_63679, K2_63665, z_63673)); const Value t146732r = invoke(t146731, NM(326), SITE(88451), t146732->a, uint32_t(t146732->n)); keep(t146732); t146732r; }); });
(void)({ const Value t146733 = c2_63668; ({ Arr* t146734 = array(1); spread(t146734, f9784(vb_63678, deck4_63679, K2_63665, z_63673)); const Value t146734r = invoke(t146733, NM(276), SITE(88452), t146734->a, uint32_t(t146734->n)); keep(t146734); t146734r; }); });
(void)({ const Value t146735 = c2_63668; ({ Arr* t146736 = array(1); spread(t146736, f9784(vb_63678, Value((num(deck4_63679) - 1.4)), K2_63665, z_63673)); const Value t146736r = invoke(t146735, NM(276), SITE(88453), t146736->a, uint32_t(t146736->n)); keep(t146736); t146736r; }); });
{ double e_63691 = 6.0;
for (; (e_63691 >= 0.0); (e_63691 = (e_63691 - 1.0))) {
{
double a2_63692 = (va_63677 + (((e_63691 + 0.5) * 150.0) / 7.0));
(void)({ const Value t146738 = c2_63668; ({ Arr* t146739 = array(1); spread(t146739, f9784(Value((a2_63692 + 8.6)), Value((num(deck4_63679) - 8.0)), K2_63665, z_63673)); const Value t146739r = invoke(t146738, NM(276), SITE(88454), t146739->a, uint32_t(t146739->n)); keep(t146739); t146739r; }); });
(void)({ const Value t146740 = c2_63668; ({ Arr* t146741 = array(1); spread(t146741, f9784(Value((a2_63692 + 8.6)), Value(f9785((a2_63692 + 8.6), K2_63665, z_63673)), K2_63665, z_63673)); const Value t146741r = invoke(t146740, NM(276), SITE(88455), t146741->a, uint32_t(t146741->n)); keep(t146741); t146741r; }); });
(void)({ const Value t146742 = c2_63668; ({ Arr* t146743 = array(1); spread(t146743, f9784(Value((a2_63692 + 8.6)), Value((num(deck4_63679) - 8.0)), K2_63665, z_63673)); const Value t146743r = invoke(t146742, NM(276), SITE(88456), t146743->a, uint32_t(t146743->n)); keep(t146743); t146743r; }); });
const Value t146744 = listOf(f9784(Value(a2_63692), Value((num(deck4_63679) - 8.0)), K2_63665, z_63673)); Value x12_63694 = element(t146744, 0.0); Value y12_63695 = element(t146744, 1.0);
(void)({ const Value t146745 = c2_63668; ({ const Value t146746[] = {x12_63694, y12_63695, Value((8.6 * num(m3_63671))), Value(0.0), Value(M_PI), Value(true)}; invoke(t146745, NM(275), SITE(88457), t146746, uint32_t(6)); }); });
(void)({ const Value t146747 = c2_63668; ({ Arr* t146748 = array(1); spread(t146748, f9784(Value((a2_63692 - 8.6)), Value(f9785((a2_63692 - 8.6), K2_63665, z_63673)), K2_63665, z_63673)); const Value t146748r = invoke(t146747, NM(276), SITE(88458), t146748->a, uint32_t(t146748->n)); keep(t146748); t146748r; }); });
(void)({ const Value t146749 = c2_63668; ({ Arr* t146750 = array(1); spread(t146750, f9784(Value((a2_63692 - 10.7)), Value(f9785((a2_63692 - 10.0), K2_63665, z_63673)), K2_63665, z_63673)); const Value t146750r = invoke(t146749, NM(276), SITE(88459), t146750->a, uint32_t(t146750->n)); keep(t146750); t146750r; }); });
if (truthy(e_63691)) {
(void)({ const Value t146751 = c2_63668; ({ Arr* t146752 = array(1); spread(t146752, f9784(Value((a2_63692 - 12.8)), Value(f9785((a2_63692 - 12.0), K2_63665, z_63673)), K2_63665, z_63673)); const Value t146752r = invoke(t146751, NM(276), SITE(88460), t146752->a, uint32_t(t146752->n)); keep(t146752); t146752r; }); });
}
}
} }
(void)({ const Value t146753 = c2_63668; ({ Arr* t146754 = array(1); spread(t146754, f9784(Value(va_63677), Value((num(deck4_63679) - 1.4)), K2_63665, z_63673)); const Value t146754r = invoke(t146753, NM(276), SITE(88461), t146754->a, uint32_t(t146754->n)); keep(t146754); t146754r; }); });
(void)({ const Value t146755 = c2_63668; invoke(t146755, NM(277), SITE(88462), nullptr, uint32_t(0)); });
(void)({ const Value t146758 = ({ const Value t146756 = T6_63667; ({ const Value t146757[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t146756, NM(484), SITE(88463), t146757, uint32_t(1)); }); }); set(c2_63668, NM(27), t146758, SITE(88464)); t146758; });
(void)({ const Value t146759 = c2_63668; invoke(t146759, NM(204), SITE(88465), nullptr, uint32_t(0)); });
(void)({ const Value t146760 = get(T6_63667, NM(49), SITE(88466)); set(c2_63668, NM(289), t146760, SITE(88467)); t146760; });
(void)({ const double t146761 = 0.7; set(c2_63668, NM(290), Value(t146761), SITE(88468)); t146761; });
(void)({ const Value t146762 = c2_63668; invoke(t146762, NM(291), SITE(88469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146763 = c2_63668; invoke(t146763, NM(119), SITE(88470), nullptr, uint32_t(0)); });
bool up6_63682 = true;
{ double X_63697 = ({ double t146766 = (num(get(i_63666, NM(103), SITE(88471))) - 900.0); Jmax(t146766, ({ Value t146765 = get(K2_63665, NM(613), SITE(88472)); (num(t146765) - ((900.0 * num(z_63673)) / 420.0)); })); });
for (; ({ double t146767 = X_63697; less(Value(t146767), add(get(i_63666, NM(103), SITE(88473)), Value(900.0)), 0); }); (void)(X_63697 = (X_63697 + 30.0))) {
{
const Value t146769 = listOf(({ double t146768 = X_63697; f9784(Value(t146768), f9783(Value(X_63697), i_63666, K2_63665, z_63673, deck4_63679), K2_63665, z_63673); })); Value x_63698 = element(t146769, 0.0); Value y_63699 = element(t146769, 1.0);
if ((less(x_63698, Value((num(get(get(K2_63665, NM(488), SITE(88474)), NM(7), SITE(88475))) - 40.0)), 0) || less(x_63698, add(get(K2_63665, NM(526), SITE(88476)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t146770 = get(K2_63665, NM(104), SITE(88477)); ({ const Value t146771[] = {Value(X_63697), z_63673}; invoke(t146770, NM(531), SITE(88478), t146771, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t146772 = X_63697; (t146772 - num(get(i_63666, NM(103), SITE(88479)))); })) > 90.0))) {
{
(void)(up6_63682 = true);
continue;
}
}
(void)({ const Value t146773 = c2_63668; const Value t146774 = element(t146773, (up6_63682 ? TX(258) : TX(257))); ({ const Value t146775[] = {x_63698, y_63699}; call(t146774, t146773, t146775, uint32_t(2)); }); });
(void)(up6_63682 = false);
}
} }
(void)({ const Value t146779 = ({ const Value t146776[] = {({ const Value t146777 = K2_63665; ({ const Value t146778[] = {get(get(K2_63665, NM(207), SITE(88480)), NM(49), SITE(88481)), get(L5_63670, NM(506), SITE(88482)), get(T6_63667, NM(612), SITE(88483))}; invoke(t146777, NM(480), SITE(88484), t146778, uint32_t(3)); }); }), Value(0.5)}; call(css12_63669, undefined, t146776, uint32_t(2)); }); set(c2_63668, NM(289), t146779, SITE(88485)); t146779; });
(void)({ const double t146780 = 0.8; set(c2_63668, NM(290), Value(t146780), SITE(88486)); t146780; });
(void)({ const Value t146781 = c2_63668; invoke(t146781, NM(291), SITE(88487), nullptr, uint32_t(0)); });
{ double j_63700 = 0.0;
for (; less(Value(j_63700), n3_63676, 0); (j_63700 = (j_63700 + 1.0))) {
{
double wx_63701 = (num(X0_63674) - ((num(dir_63675) * j_63700) * 17.4)); Value a2_63702 = f9784(Value((wx_63701 - 8.3)), f9783(Value((wx_63701 - 8.3)), i_63666, K2_63665, z_63673, deck4_63679), K2_63665, z_63673); Value b_63703 = f9784(Value((wx_63701 + 8.3)), f9783(Value((wx_63701 + 8.3)), i_63666, K2_63665, z_63673, deck4_63679), K2_63665, z_63673); double q2_63704 = (1.0 - num(({ const Value t146783[] = {Value(std::fabs((wx_63701 - num(get(i_63666, NM(103), SITE(88488)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t146783, uint32_t(3)); })));
if ((((q2_63704 <= 0.0) || ({ double t146785 = ({ Value t146784 = element(a2_63702, 0.0); Jmax(num(t146784), num(element(b_63703, 0.0))); }); less(Value(t146785), get(get(K2_63665, NM(488), SITE(88489)), NM(7), SITE(88490)), 0); })) || ({ double t146787 = ({ Value t146786 = element(a2_63702, 0.0); Jmin(num(t146786), num(element(b_63703, 0.0))); }); less(Value(t146787), get(K2_63665, NM(526), SITE(88491)), 1); }))) {
continue;
}
(void)({ const Value t146788 = c2_63668; invoke(t146788, NM(35), SITE(88492), nullptr, uint32_t(0)); });
(void)({ const Value t146789 = c2_63668; const Value t146791 = get(t146789, NM(30), SITE(88493)); const double t146792 = (num(t146791) * q2_63704); set(t146789, NM(30), Value(t146792), SITE(88494)); t146792; });
(void)({ const Value t146793 = c2_63668; ({ const Value t146794[] = {Value((num(({ Value t146795 = element(a2_63702, 0.0); add(t146795, element(b_63703, 0.0)); })) / 2.0)), Value((num(({ Value t146796 = element(a2_63702, 1.0); add(t146796, element(b_63703, 1.0)); })) / 2.0))}; invoke(t146793, NM(187), SITE(88495), t146794, uint32_t(2)); }); });
(void)({ const Value t146797 = c2_63668; ({ const Value t146798[] = {Value(({ double t146801 = ({ Value t146799 = element(b_63703, 1.0); (num(t146799) - num(element(a2_63702, 1.0))); }); std::atan2(t146801, ({ Value t146800 = element(b_63703, 0.0); (num(t146800) - num(element(a2_63702, 0.0))); })); }))}; invoke(t146797, NM(279), SITE(88496), t146798, uint32_t(1)); }); });
double W9_63705 = (16.6 * num(m3_63671)); double h4_63706 = (3.5 * num(m3_63671));
(void)({ const Value t146804 = ({ const Value t146802 = T6_63667; ({ const Value t146803[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t146802, NM(484), SITE(88497), t146803, uint32_t(1)); }); }); set(c2_63668, NM(27), t146804, SITE(88498)); t146804; });
(void)({ const Value t146805 = get(T6_63667, NM(49), SITE(88499)); set(c2_63668, NM(289), t146805, SITE(88500)); t146805; });
(void)({ const double t146806 = 0.7; set(c2_63668, NM(290), Value(t146806), SITE(88501)); t146806; });
(void)({ const Value t146807 = c2_63668; invoke(t146807, NM(119), SITE(88502), nullptr, uint32_t(0)); });
(void)({ const Value t146808 = c2_63668; ({ const Value t146809[] = {Value(((-W9_63705) / 2.0)), Value(((-h4_63706) - (0.4 * num(m3_63671)))), Value(W9_63705), Value(h4_63706)}; invoke(t146808, NM(120), SITE(88503), t146809, uint32_t(4)); }); });
(void)({ const Value t146810 = c2_63668; invoke(t146810, NM(204), SITE(88504), nullptr, uint32_t(0)); });
(void)({ const Value t146811 = c2_63668; invoke(t146811, NM(291), SITE(88505), nullptr, uint32_t(0)); });
(void)({ const Value t146816 = ({ const Value t146812[] = {({ const Value t146813[] = {K2_63665, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t146814 = L5_63670; ({ const Value t146815[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t146814, NM(220), SITE(88506), t146815, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t146813, uint32_t(3)); })}; call(css12_63669, undefined, t146812, uint32_t(1)); }); set(c2_63668, NM(27), t146816, SITE(88507)); t146816; });
double g_63707 = Jmax(3.0, double(i32((W9_63705 / 3.2)) | i32(0.0)));
{ double e_63708 = 0.0;
for (; (e_63708 < Jmin(g_63707, 7.0)); (e_63708 = (e_63708 + 1.0))) {
(void)({ const Value t146818 = c2_63668; ({ const Value t146819[] = {Value((((-W9_63705) * 0.44) + (((e_63708 * W9_63705) * 0.88) / Jmin(g_63707, 7.0)))), Value(((-h4_63706) * 0.86)), Value((((W9_63705 * 0.88) / Jmin(g_63707, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63706 * 0.36)))}; invoke(t146818, NM(46), SITE(88508), t146819, uint32_t(4)); }); });
} }
if (!truthy(j_63700)) {
{
(void)({ const Value t146821 = ({ const Value t146820[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63670, NM(65), SITE(88509))))))}; call(css12_63669, undefined, t146820, uint32_t(2)); }); set(c2_63668, NM(27), t146821, SITE(88510)); t146821; });
(void)({ const Value t146822 = c2_63668; ({ const Value t146823[] = {Value((((num(dir_63675) * W9_63705) / 2.0) - 1.0)), Value(((-h4_63706) * 0.4)), Value(2.0), Value(1.6)}; invoke(t146822, NM(46), SITE(88511), t146823, uint32_t(4)); }); });
}
}
(void)({ const Value t146824 = c2_63668; invoke(t146824, NM(40), SITE(88512), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 42172
Value w9797(const Call& c) { (void)c;   const Value P15_63712 = c.fn->held_()[0]; const Value green5_63722 = c.fn->held_()[1]; const Value foot8_63719 = c.fn->held_()[2]; const Value T6_63711 = c.fn->held_()[3]; const Value K2_63709 = c.fn->held_()[4]; const double peak3_63715 = num(c.fn->held_()[5]); const double W9_63714 = num(c.fn->held_()[6]); const Value i_63710 = c.fn->held_()[7]; const double h4_63713 = num(c.fn->held_()[8]);   
(void)({ const Value t146964 = P15_63712; ({ const Value t146965[] = {({ Arr* t146966 = array(2); spread(t146966, f9794(green5_63722, 72.0, peak3_63715, W9_63714)); spread(t146966, foot8_63719); Value{t146966}; }), get(T6_63711, NM(1413), SITE(88591)), Value(false)}; invoke(t146964, NM(487), SITE(88592), t146965, uint32_t(3)); }); });
for (Walk t146967(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t146967.next();) { const Value t146968 = listOf(t146967.now()); Value lo_63755 = element(t146968, 0.0); Value hi_63756 = element(t146968, 1.0); Value k_63757 = element(t146968, 2.0); Value q2_63758 = element(t146968, 3.0);
{
Value top4_63759 = f9795(lo_63755, hi_63756, k_63757, green5_63722, i_63710, K2_63709, P15_63712, h4_63713, peak3_63715, W9_63714); Value low9_63760 = ({ double t146969 = (num(lo_63755) - 0.3); double t146970 = (num(hi_63756) - 0.42); f9795(Value(t146969), Value(t146970), add(k_63757, Value(4.0)), green5_63722, i_63710, K2_63709, P15_63712, h4_63713, peak3_63715, W9_63714); }); Value tips_63761 = f9794(Value(function(w9798, "", 2, {top4_63759, T6_63711, k_63757, Value(peak3_63715), Value(W9_63714), Value(h4_63713), i_63710, K2_63709, P15_63712}, 2)), 110.0, peak3_63715, W9_63714);
(void)({ const Value t146971 = P15_63712; ({ const Value t146972[] = {({ Arr* t146973 = array(2); spread(t146973, tips_63761); spread(t146973, ({ const Value t146974 = f9794(low9_63760, 40.0, peak3_63715, W9_63714); invoke(t146974, NM(59), SITE(88593), nullptr, uint32_t(0)); })); Value{t146973}; })}; invoke(t146971, NM(314), SITE(88594), t146972, uint32_t(1)); }); });
(void)({ Value t146978 = get(P15_63712, NM(186), SITE(88596)); ({ const Value t146977 = ({ const Value t146975 = K2_63709; ({ const Value t146976[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_63758, Value(0.1))}; invoke(t146975, NM(479), SITE(88595), t146976, uint32_t(2)); }); }); set(t146978, NM(27), t146977, SITE(88597)); t146977; }); });
(void)({ const Value t146979 = get(P15_63712, NM(186), SITE(88598)); invoke(t146979, NM(204), SITE(88599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146980 = P15_63712; ({ const Value t146981[] = {({ Arr* t146982 = array(3); spread(t146982, ({ const Value t146983 = f9794(green5_63722, 72.0, peak3_63715, W9_63714); ({ const Value t146984[] = {Value(function(w9799, "", 1, {Value(peak3_63715)}, 2))}; invoke(t146983, NM(70), SITE(88600), t146984, uint32_t(1)); }); })); t146982->push(listed({Value((peak3_63715 + W9_63714)), Value((f9787(Value((peak3_63715 + W9_63714)), K2_63709, i_63710, P15_63712) - 1.0))})); t146982->push(listed({Value((peak3_63715 + 60.0)), Value((f9787(Value((peak3_63715 + 60.0)), K2_63709, i_63710, P15_63712) - 1.0))})); Value{t146982}; }), Value(0.14)}; invoke(t146980, NM(215), SITE(88601), t146981, uint32_t(2)); }); });
return undefined;
}
// panels 44267
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64701 = c[0]; Value i_64702 = c[1]; Value T6_64703 = c[2]; 
double n3_64704 = 3.0; Value C7_64705 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64706 = 0.0;
for (; (e_64706 < n3_64704); (e_64706 = (e_64706 + 1.0))) {
{
Value h4_64707 = ({ Value t149942 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t149942, double(i32((num(({ const Value t149940 = T6_64703; ({ const Value t149941[] = {Value(1.0), Value(e_64706)}; invoke(t149940, NM(61), SITE(90673), t149941, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64708 = (34.0 + (22.0 * num(({ const Value t149943 = T6_64703; ({ const Value t149944[] = {Value(2.0), Value(e_64706)}; invoke(t149943, NM(61), SITE(90674), t149944, uint32_t(2)); }); })))); Value P15_64709 = f419(K2_64701, T6_64703, made(SHAPE(1554), {Value(({ double t149947 = ((e_64706 - (n3_64704 / 2.0)) * 66.0); (t149947 + (6.0 * num(({ const Value t149945 = T6_64703; ({ const Value t149946[] = {Value(3.0), Value(e_64706)}; invoke(t149945, NM(61), SITE(90675), t149946, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64710 = Jround((num(h4_64707) / 2.8)); double nx_64711 = Jround((w_64708 / 3.0));
(void)({ const Value t149948 = P15_64709; ({ const Value t149949[] = {Value(0.0), Value((-0.4)), Value(w_64708), add(h4_64707, Value(0.4)), element(C7_64705, Jmod(double(i32(({ double t149952 = (num(({ const Value t149950 = T6_64703; ({ const Value t149951[] = {Value(4.0)}; invoke(t149950, NM(61), SITE(90676), t149951, uint32_t(1)); }); })) * 5.0); (t149952 + e_64706); })) | i32(0.0)), 5.0))}; invoke(t149948, NM(488), SITE(90677), t149949, uint32_t(5)); }); });
(void)({ const Value t149953 = P15_64709; ({ const Value t149954[] = {Value((w_64708 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64707, Value(0.4)), element(C7_64705, Jmod(double(i32((({ double t149957 = (num(({ const Value t149955 = T6_64703; ({ const Value t149956[] = {Value(4.0)}; invoke(t149955, NM(61), SITE(90678), t149956, uint32_t(1)); }); })) * 5.0); (t149957 + e_64706); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t149953, NM(488), SITE(90679), t149954, uint32_t(5)); }); });
(void)({ const Value t149958 = P15_64709; ({ const Value t149959[] = {Value(1.0), Value(1.0), Value((nx_64711 - 2.0)), Value(f3_64710), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t149960 = get(i_64702, NM(516), SITE(90680)); add(t149960, Value((e_64706 * 3.0))); })}; invoke(t149958, NM(495), SITE(90681), t149959, uint32_t(9)); }); });
if (less(get(T6_64703, NM(302), SITE(90682)), Value(0.9), 1)) {
{
Value l_64712 = Value(array());
{ double q2_64713 = 1.0;
for (; (q2_64713 < f3_64710); (q2_64713 = (q2_64713 + 1.0))) {
(void)({ const Value t149962 = l_64712; ({ const Value t149963[] = {listed({listed({Value(0.0), Value((q2_64713 * 2.8))}), listed({Value(w_64708), Value((q2_64713 * 2.8))})})}; invoke(t149962, NM(2), SITE(90683), t149963, uint32_t(1)); }); });
} }
(void)({ const Value t149964 = P15_64709; ({ const Value t149965[] = {l_64712, ({ const Value t149966 = K2_64701; ({ const Value t149967[] = {G.BLACK3_1032, Value(0.16)}; invoke(t149966, NM(479), SITE(90684), t149967, uint32_t(2)); }); }), Value(0.6)}; invoke(t149964, NM(210), SITE(90685), t149965, uint32_t(3)); }); });
{ double q2_64714 = 0.0;
for (; (q2_64714 < f3_64710); (q2_64714 = (q2_64714 + 1.0))) {
{ double u_64715 = 0.0;
for (; (u_64715 < 3.0); (u_64715 = (u_64715 + 1.0))) {
(void)({ const Value t149970 = P15_64709; ({ const Value t149971[] = {Value((w_64708 * (0.12 + (u_64715 * 0.26)))), Value((0.5 + (q2_64714 * 2.8))), Value(3.2), Value(1.0), ({ Value t149974 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t149974, double(i32((num(({ const Value t149972 = T6_64703; ({ const Value t149973[] = {Value(5.0)}; invoke(t149972, NM(61), SITE(90686), t149973, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t149970, NM(488), SITE(90687), t149971, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t149975 = P15_64709; ({ const Value t149976[] = {Value((w_64708 * 0.4)), h4_64707, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t149975, NM(488), SITE(90688), t149976, uint32_t(5)); }); });
(void)({ const Value t149977 = P15_64709; ({ const Value t149978[] = {Value((w_64708 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149977, NM(488), SITE(90689), t149978, uint32_t(5)); }); });
(void)({ const Value t149979 = P15_64709; ({ const Value t149980[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t149981 = T6_64703; ({ const Value t149982[] = {Value(6.0), Value(e_64706)}; invoke(t149981, NM(61), SITE(90690), t149982, uint32_t(2)); }); }))))), TX(225), Value((e_64706 + 1.0))}; invoke(t149979, NM(500), SITE(90691), t149980, uint32_t(5)); }); });
(void)({ const Value t149983 = P15_64709; ({ const Value t149984[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64706 + 3.0))}; invoke(t149983, NM(500), SITE(90692), t149984, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 44360
Value w9924(const Call& c) { (void)c;   const double W9_64773 = num(c.fn->held_()[0]);  Value __64775 = c[0]; Value q2_64776 = c[1]; 
return listed({listed({Value(((-W9_64773) + ((num(q2_64776) * W9_64773) / 11.0))), Value(0.0)}), listed({Value(((-W9_64773) + ((num(q2_64776) * W9_64773) / 11.0))), Value(1.5)})});
}
// function 45792
Value w10046(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65541 = c.fn->held_()[0];  Value K2_65542 = c[0]; Value i_65543 = c[1]; Value T6_65544 = c[2]; 
if (truthy(({ const Value t152120[] = {K2_65542, i_65543, Value(200.0)}; call(G.wet2_1372, undefined, t152120, uint32_t(3)); }))) {
(void)({ const Value t152121 = G.sights3_1321; const Value t152122 = element(t152121, k_65541); ({ const Value t152123[] = {K2_65542, i_65543, T6_65544}; call(t152122, t152121, t152123, uint32_t(3)); }); });
}
return undefined;
}
// function 45816
Value w10048(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65558 = c.fn->held_()[0];  Value K2_65559 = c[0]; Value i_65560 = c[1]; Value T6_65561 = c[2]; 
(void)({ const Value t152158 = get(K2_65559, NM(186), SITE(92024)); invoke(t152158, NM(35), SITE(92025), nullptr, uint32_t(0)); });
(void)({ const Value t152159 = G.sights3_1321; const Value t152160 = element(t152159, k_65558); ({ const Value t152161[] = {K2_65559, i_65560, T6_65561}; call(t152160, t152159, t152161, uint32_t(3)); }); });
(void)({ const Value t152162 = get(K2_65559, NM(186), SITE(92026)); invoke(t152162, NM(40), SITE(92027), nullptr, uint32_t(0)); });
return undefined;
}
// maytree 46528
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65751 = c[0]; Value q2_65752 = c[1]; Value T6_65753 = c[2]; 
Value P15_65754 = f419(K2_65751, T6_65753, undefined); double h4_65755 = 17.0;
{ double e_65756 = 0.0;
for (; (e_65756 < 17.0); (e_65756 = (e_65756 + 1.0))) {
(void)({ const Value t152559 = P15_65754; ({ const Value t152560[] = {listed({listed({listed({Value(0.0), Value(((e_65756 * h4_65755) / 17.0))}), listed({Value(0.0), Value((((e_65756 + 1.0) * h4_65755) / 17.0))})})}), (truthy(double(i32(e_65756) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_65753, NM(302), SITE(92282))))))}; invoke(t152559, NM(210), SITE(92283), t152560, uint32_t(3)); }); });
} }
for (Walk t152561(listed({listed({Value((h4_65755 - 1.4)), Value(0.9)}), listed({Value((h4_65755 - 3.4)), Value(1.3)})})); t152561.next();) { const Value t152562 = listOf(t152561.now()); Value b_65757 = element(t152562, 0.0); Value r4_65758 = element(t152562, 1.0);
{
(void)({ const Value t152563 = get(P15_65754, NM(186), SITE(92284)); invoke(t152563, NM(119), SITE(92285), nullptr, uint32_t(0)); });
(void)({ const Value t152564 = get(P15_65754, NM(186), SITE(92286)); ({ const Value t152565[] = {({ const Value t152566 = P15_65754; ({ const Value t152567[] = {Value(0.0)}; invoke(t152566, NM(481), SITE(92287), t152567, uint32_t(1)); }); }), ({ const Value t152568 = P15_65754; ({ const Value t152569[] = {b_65757}; invoke(t152568, NM(485), SITE(92288), t152569, uint32_t(1)); }); }), Value((num(r4_65758) * num(get(T6_65753, NM(302), SITE(92289))))), Value((0.3 * num(get(T6_65753, NM(302), SITE(92290))))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t152564, NM(324), SITE(92291), t152565, uint32_t(7)); }); });
(void)({ Value t152573 = get(P15_65754, NM(186), SITE(92293)); ({ const Value t152572 = ({ const Value t152570 = T6_65753; ({ const Value t152571[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152570, NM(204), SITE(92292), t152571, uint32_t(1)); }); }); set(t152573, NM(289), t152572, SITE(92294)); t152572; }); });
(void)({ Value t152575 = get(P15_65754, NM(186), SITE(92296)); ({ const double t152574 = Jmax(1.4, (0.26 * num(get(T6_65753, NM(302), SITE(92295))))); set(t152575, NM(290), Value(t152574), SITE(92297)); t152574; }); });
(void)({ const Value t152576 = get(P15_65754, NM(186), SITE(92298)); invoke(t152576, NM(291), SITE(92299), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152577 = P15_65754; ({ const Value t152578[] = {Value(0.0), Value((h4_65755 - 0.4)), Value(2.4), TX(499), Value(1.0)}; invoke(t152577, NM(500), SITE(92300), t152578, uint32_t(5)); }); });
{ double e_65759 = 0.0;
for (; (e_65759 < 5.0); (e_65759 = (e_65759 + 1.0))) {
for (Walk t152580(listed({Value((-1.0)), Value(1.0)})); t152580.next();) { Value d_65760 = t152580.now();
{
(void)({ const Value t152581 = P15_65754; ({ const Value t152582[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_65759 * 1.7)))}), listed({Value((num(d_65760) * 1.5)), Value((4.6 + (e_65759 * 1.7)))})})}), get(P15_65754, NM(190), SITE(92301)), Value(0.8)}; invoke(t152581, NM(210), SITE(92302), t152582, uint32_t(3)); }); });
(void)({ const Value t152583 = P15_65754; ({ const Value t152584[] = {Value((less(d_65760, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_65759 * 1.7))), Value(0.85), Value(0.9), ({ Value t152586 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152586, Jmod(({ double t152585 = (e_65759 * 2.0); (t152585 + (less(d_65760, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152583, NM(488), SITE(92303), t152584, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// two5 50254
Value w10372(const Call& c) { (void)c;     Value o_67092 = c[0]; 
return Value((truthy(get(o_67092, NM(1518), SITE(94048))) ? (((equal(get(o_67092, NM(152), SITE(94041)), Value(12.0)) || equal(get(o_67092, NM(152), SITE(94042)), Value(13.0))) || equal(get(o_67092, NM(152), SITE(94043)), Value(14.0))) || equal(get(o_67092, NM(152), SITE(94044)), Value(20.0))) : ((equal(get(o_67092, NM(152), SITE(94045)), TX(259)) || equal(get(o_67092, NM(152), SITE(94046)), TX(1617))) || equal(get(o_67092, NM(152), SITE(94047)), TX(2165)))));
}
// function 50749
Value w10420(const Call& c) { (void)c;     Value x_67209 = c[0]; 
return listed({x_67209, Value(1.3), x_67209, Value(3.66), Value(0.13), TX(6245)});
}
// box 50845
Value w10432(const Call& c) { (void)c;     Value c2_67232 = c[0]; Value a2_67233 = c[1]; Value b_67234 = c[2]; Value y_67235 = c[3]; 
(void)({ const Value t155497 = c2_67232; ({ const Value t155498[] = {a2_67233, add(y_67235, Value(0.1))}; invoke(t155497, NM(326), SITE(94167), t155498, uint32_t(2)); }); });
(void)({ const Value t155499 = c2_67232; ({ const Value t155500[] = {a2_67233, add(y_67235, Value(0.38)), add(a2_67233, Value(0.2)), add(y_67235, Value(0.4))}; invoke(t155499, NM(327), SITE(94168), t155500, uint32_t(4)); }); });
(void)({ const Value t155501 = c2_67232; ({ const Value t155502[] = {Value((num(b_67234) - 0.3)), add(y_67235, Value(0.4))}; invoke(t155501, NM(276), SITE(94169), t155502, uint32_t(2)); }); });
(void)({ const Value t155503 = c2_67232; ({ const Value t155504[] = {add(b_67234, Value(0.2)), add(y_67235, Value(0.34)), add(b_67234, Value(0.3)), add(y_67235, Value(0.1))}; invoke(t155503, NM(327), SITE(94170), t155504, uint32_t(4)); }); });
(void)({ const Value t155505 = c2_67232; invoke(t155505, NM(277), SITE(94171), nullptr, uint32_t(0)); });
return Value(true);
}
// put7 52054
Value f10499(Value k_67507, Value x_67508, Value prep_67509, Value T6_67483, double dir_67495, Value moto2_67491, Value st6_67482, Value L5_67500, Value V5_67494) { 
Value o_67510 = ({ const Value t156272 = T6_67483; ({ const Value t156273[] = {x_67508, Value(dir_67495), ({ const Value t156274 = get(T6_67483, NM(4), SITE(94929)); ({ const Value t156275[] = {x_67508, Value(0.0)}; invoke(t156274, NM(81), SITE(94930), t156275, uint32_t(2)); }); }), Value((truthy(moto2_67491) ? 1.0 : 0.0)), get(st6_67482, NM(1518), SITE(94931)), listed({k_67507, Value(1.0), Value(1.0)}), Value(function(w10500, "", 1, {prep_67509, L5_67500, V5_67494, moto2_67491}, 2))}; invoke(t156272, NM(307), SITE(94932), t156273, uint32_t(7)); }); });
if (truthy(o_67510)) {
(void)({ const Value t156276 = L5_67500; ({ const Value t156277[] = {o_67510}; invoke(t156276, NM(2), SITE(94933), t156277, uint32_t(1)); }); });
}
return o_67510;
}
// function 52135
Value w10510(const Call& c) { (void)c;   const Value s2_67518 = c.fn->held_()[0];  Value o_67542 = c[0]; 
return Value(({ Value t156386 = get(o_67542, NM(103), SITE(95065)); less(t156386, add(s2_67518, Value(200.0)), 1); }));
}
// ahead 52376
Value w10540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67670 = c[0]; Value s2_67671 = c[1]; Value v_67672 = c[2]; Value st6_67673 = c[3]; Value open11_67674 = c[4]; Value time_67675 = c[5]; 
Value T6_67676 = get(self, NM(807), SITE(95450)); Value l_67677 = get(T6_67676, NM(117), SITE(95451));
Value hit3_67678 = null; double gap3_67679 = 0.0; double half6_67680 = 0.0;
for (Walk t156742(l_67677); t156742.next();) { Value o_67684 = t156742.now();
if ((((less(get(o_67684, NM(370), SITE(95452)), Value(0.0), 1) && !truthy(get(o_67684, NM(757), SITE(95453)))) && less(get(o_67684, NM(81), SITE(95454)), Value(0.7), 0)) && less(v_67672, add(get(o_67684, NM(296), SITE(95455)), Value(0.6)), 1))) {
{
double h4_67685 = (num(({ Value t156743 = get(o_67684, NM(85), SITE(95456)); add(t156743, get(T6_67676, NM(85), SITE(95457))); })) / 2.0); double g_67686 = ((num(get(o_67684, NM(103), SITE(95458))) - num(s2_67671)) - h4_67685);
if ((((g_67686 > ((-2.0) * h4_67685)) && (g_67686 < Jmax(16.0, ((num(v_67672) - num(get(o_67684, NM(296), SITE(95459)))) * 4.0)))) && (!truthy(hit3_67678) || (g_67686 < gap3_67679)))) {
{
(void)(hit3_67678 = o_67684);
(void)(gap3_67679 = g_67686);
(void)(half6_67680 = h4_67685);
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95460)))) {
{
Value c2_67687 = get(self, NM(1254), SITE(95461)); Value o_67688 = get(c2_67687, NM(171), SITE(95462));
if (truthy(({ const bool t156750 = ((!truthy(({ const Value t156744 = l_67677; ({ const Value t156745[] = {o_67688}; invoke(t156744, NM(443), SITE(95463), t156745, uint32_t(1)); }); })) || ({ Value t156746 = get(o_67688, NM(103), SITE(95464)); less(t156746, Value((num(s2_67671) - 25.0)), 0); })) || less(time_67675, add(get(c2_67687, NM(1246), SITE(95465)), Value(3.0)), 1)); t156750 ? Value(t156750) : ({ const Value t156749 = get(c2_67687, NM(1080), SITE(95466)); !truthy(t156749) ? t156749 : Value(!truthy(({ const Value t156747 = l_67677; ({ const Value t156748[] = {get(c2_67687, NM(1080), SITE(95467))}; invoke(t156747, NM(443), SITE(95468), t156748, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t156751 = null; set(self, NM(1254), t156751, SITE(95469)); t156751; });
(void)({ const Value t156752 = ({ 0.0; undefined; }); set(o_67688, NM(3014), t156752, SITE(95470)); t156752; });
if (truthy(get(c2_67687, NM(641), SITE(95471)))) {
(void)({ const double t156753 = 0.0; set(get(c2_67687, NM(641), SITE(95472)), NM(3015), Value(t156753), SITE(95473)); t156753; });
}
}
} else {
{
double r4_67689 = (num(get(c2_67687, NM(1246), SITE(95474))) - num(time_67675)); double d_67690 = ({ double t156755 = (num(get(o_67688, NM(103), SITE(95475))) - num(s2_67671)); (t156755 - (num(({ Value t156754 = get(o_67688, NM(85), SITE(95476)); add(t156754, get(T6_67676, NM(85), SITE(95477))); })) / 2.0)); });
if ((r4_67689 > 0.8)) {
{
(void)({ const Value t156758 = ({ const Value t156756[] = {Value(((d_67690 / r4_67689) - num(v_67672))), Value((num(get(c2_67687, NM(296), SITE(95478))) * 0.72)), Value(({ Value t156757 = get(c2_67687, NM(13), SITE(95479)); Jmin(num(t156757), (num(get(c2_67687, NM(296), SITE(95480))) * 1.25)); }))}; call(G.clamp4_264, undefined, t156756, uint32_t(3)); }); set(o_67688, NM(3014), t156758, SITE(95481)); t156758; });
if (truthy(get(c2_67687, NM(641), SITE(95482)))) {
(void)({ Value t156761 = get(c2_67687, NM(641), SITE(95485)); ({ const Value t156760 = ({ Value t156759 = get(o_67688, NM(3014), SITE(95483)); add(t156759, get(c2_67687, NM(2057), SITE(95484))); }); set(t156761, NM(3014), t156760, SITE(95486)); t156760; }); });
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95487)))) {
return undefined;
}
}
}
double rel_67681 = (truthy(hit3_67678) ? (num(v_67672) - num(get(hit3_67678, NM(296), SITE(95488)))) : 0.0); Value tail4_67682 = (truthy(hit3_67678) ? ({ const Value t156762 = self; ({ const Value t156763[] = {Value(gap3_67679), Value(half6_67680), Value(rel_67681)}; invoke(t156762, NM(394), SITE(95489), t156763, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67683 = ({ const Value t156764 = hit3_67678; !truthy(t156764) ? t156764 : Value(((gap3_67679 < (rel_67681 * 3.6)) || less(get(T6_67676, NM(143), SITE(95490)), Value(0.1), 1))); });
if (truthy(busy3_67683)) {
{
Value due2_67691 = ({ const Value t156770 = ({ const Value t156769 = ({ const Value t156768 = ({ const Value t156767 = ({ const Value t156766 = ({ const Value t156765 = open11_67674; !truthy(t156765) ? t156765 : Value(less(get(self, NM(113), SITE(95491)), Value(0.0), 0)); }); !truthy(t156766) ? t156766 : Value(equal(get(T6_67676, NM(809), SITE(95492)), Value(1.0))); }); !truthy(t156767) ? t156767 : Value(less(get(T6_67676, NM(143), SITE(95493)), Value(0.6), 0)); }); !truthy(t156768) ? t156768 : Value((rel_67681 > 2.5)); }); !truthy(t156769) ? t156769 : Value(less(tail4_67682, Value(9.0), 0)); }); !truthy(t156770) ? t156770 : Value(less(tail4_67682, Value(1.0), 1)); });
if (truthy(due2_67691)) {
{
Value p_67692 = ({ const Value t156771 = get(T6_67676, NM(762), SITE(95494)); ({ const Value t156772[] = {add(s2_67671, Value(60.0))}; invoke(t156771, NM(81), SITE(95495), t156772, uint32_t(1)); }); }); bool three3_67693 = less(({ const Value t156773 = self; invoke(t156773, NM(1391), SITE(95496), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t156774 = self; ({ const Value t156775[] = {s2_67671, v_67672, st6_67673, hit3_67678, tail4_67682, Value(three3_67693)}; invoke(t156774, NM(1621), SITE(95497), t156775, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67692; undefined; });
}
}
{ double i_67694 = (num(lengthOf(l_67677, SITE(95498))) - 1.0);
for (; (i_67694 >= 0.0); (i_67694 = (i_67694 - 1.0))) {
{
Value o_67695 = element(l_67677, i_67694); double d_67696 = (num(get(o_67695, NM(103), SITE(95499))) - num(s2_67671));
if ((((((less(get(o_67695, NM(370), SITE(95500)), Value(0.0), 0) && !truthy(get(o_67695, NM(757), SITE(95501)))) && !truthy(get(o_67695, NM(790), SITE(95502)))) && !truthy(get(o_67695, NM(838), SITE(95503)))) && (d_67696 > ({ double t156777 = G.FAR_1734; (t156777 + (num(v_67672) * 0.3)); }))) && ({ double t156778 = (d_67696 / num(add(v_67672, get(o_67695, NM(296), SITE(95504))))); less(Value(t156778), add(tail4_67682, Value(1.6)), 0); }))) {
(void)({ const Value t156779 = l_67677; ({ const Value t156780[] = {Value(i_67694), Value(1.0)}; invoke(t156779, NM(540), SITE(95505), t156780, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t156786 = ({ const Value t156783 = ({ const Value t156782 = ({ const Value t156781 = open11_67674; !truthy(t156781) ? t156781 : Value(less(get(self, NM(1563), SITE(95506)), Value(0.0), 0)); }); !truthy(t156782) ? t156782 : Value(less(get(T6_67676, NM(143), SITE(95507)), Value(0.1), 0)); }); !truthy(t156783) ? t156783 : Value(less(get(T6_67676, NM(143), SITE(95508)), Value((-0.1)), 1)); }); !truthy(t156786) ? t156786 : Value(!truthy(({ const Value t156784 = l_67677; ({ const Value t156785[] = {Value(function(w10541, "", 1, {s2_67671, v_67672}, 2))}; invoke(t156784, NM(73), SITE(95509), t156785, uint32_t(1)); }); }))); }))) {
(void)({ const Value t156787 = self; ({ const Value t156788[] = {s2_67671, v_67672, st6_67673}; invoke(t156787, NM(3016), SITE(95510), t156788, uint32_t(3)); }); });
}
}
return undefined;
}
// other 52430
Value w10544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67706 = c[0]; 
return ({ const Value t156801 = get(get(self, NM(807), SITE(95525)), NM(117), SITE(95526)); ({ const Value t156802[] = {Value(function(w10545, "", 1, {s2_67706}, 2))}; invoke(t156801, NM(73), SITE(95527), t156802, uint32_t(1)); }); });
}
// stage 52434
Value w10546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67708 = c[0]; Value v_67709 = c[1]; Value st6_67710 = c[2]; Value hit3_67711 = c[3]; Value tail4_67712 = c[4]; Value three3_67713 = c[5]; 
if (truthy(({ const Value t156809 = self; ({ const Value t156810[] = {s2_67708}; invoke(t156809, NM(1727), SITE(95534), t156810, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67714 = get(self, NM(807), SITE(95535)); Value l_67715 = get(T6_67714, NM(117), SITE(95536)); Value P15_67716 = ({ const Value t156811 = get(T6_67714, NM(762), SITE(95537)); ({ const Value t156812[] = {add(s2_67708, Value(200.0))}; invoke(t156811, NM(81), SITE(95538), t156812, uint32_t(1)); }); }); double top3_67717 = (truthy(get(P15_67716, NM(708), SITE(95542))) ? ({ double t156813 = (num(get(P15_67716, NM(708), SITE(95539))) / 3.6); (t156813 * num(element(get(get(T6_67714, NM(807), SITE(95540)), NM(159), SITE(95541)), 0.0))); }) : 99.0); double u_67718 = Jmin(top3_67717, ({ Value t156817 = ({ const Value t156814 = T6_67714; ({ const Value t156815[] = {P15_67716}; invoke(t156814, NM(2174), SITE(95543), t156815, uint32_t(1)); }); }); (num(t156817) * (0.9 + (0.15 * num(({ const Value t156816 = self; invoke(t156816, NM(1391), SITE(95544), nullptr, uint32_t(0)); }))))); })); double at19_67719 = ({ double t156818 = (num(tail4_67712) * (truthy(three3_67713) ? 0.55 : 1.0)); (t156818 + (truthy(three3_67713) ? 0.0 : 0.7)); }); double tm_67720 = Jmax(at19_67719, ({ double t156819 = (G.FAR_1734 + 6.0); (t156819 / num(add(v_67709, Value(u_67718)))); }));
if (truthy(({ const bool t156822 = less(Value(tm_67720), add(tail4_67712, Value((truthy(three3_67713) ? (-0.4) : 1.1))), 1); t156822 ? Value(t156822) : ({ const Value t156820 = l_67715; ({ const Value t156821[] = {Value(function(w10547, "", 1, {s2_67708, v_67709}, 2))}; invoke(t156820, NM(73), SITE(95545), t156821, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67721 = add(add(s2_67708, Value((tm_67720 * num(add(v_67709, Value(u_67718)))))), Value(5.0));
if (!truthy(({ const Value t156823 = self; ({ const Value t156824[] = {s2_67708, add(x_67721, Value(60.0)), get(P15_67716, NM(708), SITE(95546))}; invoke(t156823, NM(1670), SITE(95547), t156824, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t156831 = !truthy(({ const Value t156825 = self; ({ const Value t156826[] = {s2_67708, add(x_67721, Value(60.0))}; invoke(t156825, NM(3017), SITE(95548), t156826, uint32_t(2)); }); })); t156831 ? Value(t156831) : ({ const Value t156829 = ({ const Value t156827 = get(T6_67714, NM(4), SITE(95549)); ({ const Value t156828[] = {Value((num(x_67721) - 60.0)), add(x_67721, Value(60.0))}; invoke(t156827, NM(100), SITE(95550), t156828, uint32_t(2)); }); }); ({ const Value t156830[] = {Value(function(w10548, "", 1, {}, 2))}; invoke(t156829, NM(73), SITE(95551), t156830, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67725 = (num(lengthOf(l_67715, SITE(95552))) - 1.0);
for (; (i_67725 >= 0.0); (i_67725 = (i_67725 - 1.0))) {
if ((((less(get(element(l_67715, i_67725), NM(370), SITE(95553)), Value(0.0), 0) && !truthy(get(element(l_67715, i_67725), NM(757), SITE(95554)))) && less(get(element(l_67715, i_67725), NM(103), SITE(95555)), s2_67708, 1)) && ({ Value t156833 = get(element(l_67715, i_67725), NM(103), SITE(95556)); less(t156833, add(x_67721, Value(90.0)), 0); }))) {
(void)({ const Value t156834 = l_67715; ({ const Value t156835[] = {Value(i_67725), Value(1.0)}; invoke(t156834, NM(540), SITE(95557), t156835, uint32_t(2)); }); });
}
} }
Value o_67722 = ({ const Value t156836 = T6_67714; ({ const Value t156837[] = {x_67721, Value((-1.0)), ({ const Value t156838 = get(T6_67714, NM(4), SITE(95558)); ({ const Value t156839[] = {x_67721, Value(0.0)}; invoke(t156838, NM(81), SITE(95559), t156839, uint32_t(2)); }); }), Value(0.0), get(st6_67710, NM(1518), SITE(95560)), null, Value(function(w10549, "", 1, {Value(u_67718)}, 2))}; invoke(t156836, NM(307), SITE(95561), t156837, uint32_t(7)); }); });
if ((!truthy(o_67722) || (u_67718 < 11.0))) {
{
if (truthy(o_67722)) {
(void)({ const Value t156840 = l_67715; ({ const Value t156841[] = {({ const Value t156842 = l_67715; ({ const Value t156843[] = {o_67722}; invoke(t156842, NM(229), SITE(95562), t156843, uint32_t(1)); }); }), Value(1.0)}; invoke(t156840, NM(540), SITE(95563), t156841, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t156844 = regex(TX(11838), ""); ({ const Value t156845[] = {get(o_67722, NM(152), SITE(95564))}; invoke(t156844, NM(72), SITE(95565), t156845, uint32_t(1)); }); }))) {
{
(void)({ const Value t156846 = l_67715; ({ const Value t156847[] = {({ const Value t156848 = l_67715; ({ const Value t156849[] = {o_67722}; invoke(t156848, NM(229), SITE(95566), t156849, uint32_t(1)); }); }), Value(1.0)}; invoke(t156846, NM(540), SITE(95567), t156847, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t156850 = u_67718; set(o_67722, NM(296), Value(t156850), SITE(95568)); t156850; });
(void)({ const Value t156851 = made(SHAPE(1638), {o_67722, hit3_67711, add(get(T6_67714, NM(507), SITE(95569)), Value(tm_67720)), Value(u_67718), three3_67713, Value(top3_67717)}); set(self, NM(1254), t156851, SITE(95570)); t156851; });
({ const Value t156852 = get(self, NM(1973), SITE(95571)); const Value t156854 = get(t156852, NM(1059), SITE(95572)); const double t156855 = (num(t156854) + 1.0); set(t156852, NM(1059), Value(t156855), SITE(95573)); t156855; });
(void)({ const Value t156858 = ({ const Value t156856 = self; ({ const Value t156857[] = {st6_67710}; invoke(t156856, NM(529), SITE(95574), t156857, uint32_t(1)); }); }); set(self, NM(113), t156858, SITE(95575)); t156858; });
return Value(true);
}
// waits 53881
Value w10672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68462 = c[0]; Value t_68463 = c[1]; 
return ({ const bool t158679 = (less(t_68463, ({ const Value t158674 = self; ({ const Value t158675[] = {o_68462}; invoke(t158674, NM(1771), SITE(97366), t158675, uint32_t(1)); }); }), 1) && less(t_68463, Value(13.0), 0)); !t158679 ? Value(t158679) : ({ const Value t158677 = o_68462; Value t158676 = get(t158677, NM(3056), SITE(97367)); if (t158676.none()) { t158676 = Value(less(({ const Value t158678 = get(self, NM(807), SITE(97369)); invoke(t158678, NM(1391), SITE(97370), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t158677, NM(3056), t158676, SITE(97368)); } t158676; }); });
}
// function 56705
Value w10849(const Call& c) { (void)c;     Value i_69501 = c[0]; 
return Value(equal(get(i_69501, NM(83), SITE(101475)), TX(616)));
}
// function 56787
Value w10874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69590 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(101581)), NM(457), SITE(101582)))) {
return Value(array());
}
Value l_69591 = ({ const Value t162370 = self; ({ const Value t162371[] = {j_69590}; invoke(t162370, NM(222), SITE(101583), t162371, uint32_t(1)); }); });
for (Walk t162372(l_69591); t162372.next();) { Value m3_69592 = t162372.now();
for (Walk t162373(get(m3_69592, NM(124), SITE(101584))); t162373.next();) { Value p_69593 = t162373.now();
{
Value q2_69594 = ({ const Value t162374 = get(self, NM(4), SITE(101585)); ({ const Value t162375[] = {element(p_69593, 0.0)}; invoke(t162374, NM(661), SITE(101586), t162375, uint32_t(1)); }); });
(void)({ const Value t162381 = ({ const Value t162376[] = {element(p_69593, 1.0), Value((({ Value t162378 = ({ const Value t162377[] = {q2_69594}; call(G.nearOf_298, undefined, t162377, uint32_t(1)); }); (num(t162378) - G.OURS_289); }) - 0.05)), Value((({ Value t162380 = ({ const Value t162379[] = {q2_69594}; call(G.farOf_299, undefined, t162379, uint32_t(1)); }); (num(t162380) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t162376, uint32_t(3)); }); put(p_69593, Value(1.0), t162381); t162381; });
}
}
}
return l_69591;
}
// sitdrink 57239
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value t_70078 = c[0]; 
Value u_70079 = ({ const Value t163248[] = {t_70078, Value(6.0), Value(1.4)}; call(G.tog_1898, undefined, t163248, uint32_t(3)); });
return made(SHAPE(1712), {Value(0.47), Value(0.0), ({ const Value t163249[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_70079}; call(G.mid2_1899, undefined, t163249, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_70079)))});
}
// listen 57399
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value t_70189 = c[0]; 
return made(SHAPE(1710), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t163430[] = {Value((num(t_70189) * 2.0))}; call(G.sin3_1887, undefined, t163430, uint32_t(1)); })))))});
}
// eye3 61080
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70453 = c[0]; Value e_70454 = c[1]; Value m3_70455 = c[2]; Value o_70456 = c[3]; 
const Value t163879 = listOf(e_70454); Value X_70457 = element(t163879, 0.0); Value Y_70458 = element(t163879, 1.0); Value r4_70459 = element(t163879, 2.0); Value T6_70460 = ({ Value t163882 = ({ const Value t163880 = get(o_70456, NM(507), SITE(102081)); truthy(t163880) ? t163880 : Value(0.0); }); add(t163882, Value((num(({ const Value t163881 = get(o_70456, NM(80), SITE(102082)); truthy(t163881) ? t163881 : Value(0.0); })) * 1.7))); }); double R6_70461 = Jmax(num(r4_70459), (0.55 / num(m3_70455)));
(void)({ const Value t163883 = c2_70453; invoke(t163883, NM(119), SITE(102083), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_70460), 4.3) < 0.13)) {
{
(void)({ const Value t163884 = c2_70453; ({ const Value t163885[] = {Value((num(X_70457) - R6_70461)), Y_70458}; invoke(t163884, NM(326), SITE(102084), t163885, uint32_t(2)); }); });
(void)({ const Value t163886 = c2_70453; ({ const Value t163887[] = {add(X_70457, Value(R6_70461)), Y_70458}; invoke(t163886, NM(276), SITE(102085), t163887, uint32_t(2)); }); });
(void)({ const Value t163888 = TX(11882); set(c2_70453, NM(289), t163888, SITE(102086)); t163888; });
(void)({ const double t163889 = (R6_70461 * 0.6); set(c2_70453, NM(290), Value(t163889), SITE(102087)); t163889; });
(void)({ const Value t163890 = c2_70453; invoke(t163890, NM(291), SITE(102088), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t163891 = c2_70453; ({ const Value t163892[] = {X_70457, Y_70458, Value(R6_70461), Value(0.0), Value(G.TAU19_1990)}; invoke(t163891, NM(275), SITE(102089), t163892, uint32_t(5)); }); });
(void)({ const Value t163893 = TX(11882); set(c2_70453, NM(27), t163893, SITE(102090)); t163893; });
(void)({ const Value t163894 = c2_70453; invoke(t163894, NM(204), SITE(102091), nullptr, uint32_t(0)); });
if (((num(r4_70459) * num(m3_70455)) > 1.1)) {
{
(void)({ const Value t163895 = c2_70453; invoke(t163895, NM(119), SITE(102092), nullptr, uint32_t(0)); });
(void)({ const Value t163896 = c2_70453; ({ const Value t163897[] = {add(X_70457, Value((num(r4_70459) * 0.3))), add(Y_70458, Value((num(r4_70459) * 0.35))), Value((num(r4_70459) * 0.3)), Value(0.0), Value(G.TAU19_1990)}; invoke(t163896, NM(275), SITE(102093), t163897, uint32_t(5)); }); });
(void)({ const Value t163898 = TX(983); set(c2_70453, NM(27), t163898, SITE(102094)); t163898; });
(void)({ const Value t163899 = c2_70453; invoke(t163899, NM(204), SITE(102095), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// colour 61368
Value w11142(const Call& c) { (void)c;     Value q2_70479 = c[0]; 
return ({ const Value t163921 = ({ const Value t163920 = ({ const Value t163919 = ({ const Value t163918 = ({ const Value t163916 = global(NM(122), SITE(102105)); ({ const Value t163917[] = {q2_70479}; invoke(t163916, NM(773), SITE(102106), t163917, uint32_t(1)); }); }); !truthy(t163918) ? t163918 : Value(equal(lengthOf(q2_70479, SITE(102107)), Value(3.0))); }); !truthy(t163919) ? t163919 : Value(equal(Value(kindOf(element(q2_70479, 0.0))), TX(1962))); }); !truthy(t163920) ? t163920 : Value(equal(Value(kindOf(element(q2_70479, 1.0))), TX(1962))); }); !truthy(t163921) ? t163921 : Value(equal(Value(kindOf(element(q2_70479, 2.0))), TX(1962))); });
}
// fork 61409
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value d_70483 = c[0]; 
return ({ const Value t163924[] = {Value(28.1), Value((31.75 - ({ Value t163926 = ({ const Value t163925[] = {d_70483}; call(G.slip_1428, undefined, t163925, uint32_t(1)); }); (num(t163926) * num(get(G.YARD_2022, NM(811), SITE(102109)))); })))}; call(G.min6_2017, undefined, t163924, uint32_t(2)); });
}
// diner 62314
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70753 = c[0]; Value i_70754 = c[1]; Value B14_70755 = c[2]; Value T6_70756 = c[3]; 
Value P15_70757 = get(T6_70756, NM(887), SITE(102769)); const Value t164763 = K2_70753; needObject(t164763); Value L5_70758 = get(t164763, NM(207), SITE(102770)); Value red_70759 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky3_70760 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_70761 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t164764 = B14_70755; ({ const Value t164765[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t164766[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_70757, undefined, t164766, uint32_t(1)); })}; invoke(t164764, NM(120), SITE(102771), t164765, uint32_t(5)); }); });
(void)({ const Value t164767 = B14_70755; ({ const Value t164768[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t164769[] = {red_70759}; call(P15_70757, undefined, t164769, uint32_t(1)); }), Value(false)}; invoke(t164767, NM(120), SITE(102772), t164768, uint32_t(6)); }); });
(void)({ const Value t164770 = B14_70755; ({ const Value t164771[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t164772[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_70757, undefined, t164772, uint32_t(1)); })}; invoke(t164770, NM(120), SITE(102773), t164771, uint32_t(5)); }); });
(void)({ const Value t164773 = B14_70755; ({ const Value t164774[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t164775[] = {sky3_70760}; call(P15_70757, undefined, t164775, uint32_t(1)); })}; invoke(t164773, NM(120), SITE(102774), t164774, uint32_t(5)); }); });
(void)({ const Value t164776 = B14_70755; ({ const Value t164777[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t164778[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_70757, undefined, t164778, uint32_t(1)); }), Value(false)}; invoke(t164776, NM(120), SITE(102775), t164777, uint32_t(6)); }); });
(void)({ const Value t164779 = B14_70755; ({ const Value t164780[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t164781[] = {low9_70761}; call(P15_70757, undefined, t164781, uint32_t(1)); }), Value(false)}; invoke(t164779, NM(120), SITE(102776), t164780, uint32_t(6)); }); });
(void)({ const Value t164782 = B14_70755; ({ const Value t164783[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t164784[] = {red_70759}; call(P15_70757, undefined, t164784, uint32_t(1)); }), Value(false)}; invoke(t164782, NM(120), SITE(102777), t164783, uint32_t(6)); }); });
(void)({ const Value t164785 = B14_70755; ({ const Value t164786[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t164787[] = {red_70759}; call(P15_70757, undefined, t164787, uint32_t(1)); }), Value(false)}; invoke(t164785, NM(120), SITE(102778), t164786, uint32_t(6)); }); });
for (Walk t164788(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t164788.next();) { const Value t164789 = listOf(t164788.now()); Value x_70762 = element(t164789, 0.0); Value w_70763 = element(t164789, 1.0); Value k_70764 = element(t164789, 2.0);
(void)({ const Value t164790 = B14_70755; ({ const Value t164791[] = {x_70762, Value(0.62), w_70763, Value(3.05), ({ const Value t164792[] = {({ const Value t164793 = sky3_70760; ({ const Value t164794[] = {Value(function(w11230, "", 1, {k_70764}, 2))}; invoke(t164793, NM(16), SITE(102779), t164794, uint32_t(1)); }); })}; call(P15_70757, undefined, t164792, uint32_t(1)); }), Value(false)}; invoke(t164790, NM(120), SITE(102780), t164791, uint32_t(6)); }); });
}
if (less(get(B14_70755, NM(302), SITE(102781)), Value(6.0), 1)) {
(void)({ const Value t164795 = B14_70755; ({ const Value t164796[] = {({ Arr* t164797 = array(1); spread(t164797, ({ const Value t164798[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows3_2089, undefined, t164798, uint32_t(3)); })); Value{t164797}; }), Value(0.6), Value(0.35)}; invoke(t164795, NM(210), SITE(102782), t164796, uint32_t(3)); }); });
}
(void)({ const Value t164799 = B14_70755; ({ const Value t164800[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t164801[] = {K2_70753, T6_70756, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top2_2091, undefined, t164801, uint32_t(3)); })}; invoke(t164799, NM(509), SITE(102783), t164800, uint32_t(2)); }); });
(void)({ const Value t164802 = T6_70756; ({ const Value t164803[] = {B14_70755}; invoke(t164802, NM(647), SITE(102784), t164803, uint32_t(1)); }); });
(void)({ const Value t164804 = B14_70755; ({ const Value t164805[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t164806[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_70757, undefined, t164806, uint32_t(1)); })}; invoke(t164804, NM(120), SITE(102785), t164805, uint32_t(5)); }); });
(void)({ const Value t164807 = B14_70755; ({ const Value t164808[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t164809[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_70757, undefined, t164809, uint32_t(1)); })}; invoke(t164807, NM(120), SITE(102786), t164808, uint32_t(5)); }); });
(void)({ const Value t164810 = B14_70755; ({ const Value t164811[] = {({ const Value t164812 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t164813[] = {Value(function(w11231, "", 1, {}, 2))}; invoke(t164812, NM(16), SITE(102787), t164813, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B14_70755, NM(302), SITE(102788)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t164810, NM(210), SITE(102789), t164811, uint32_t(4)); }); });
(void)({ const Value t164814 = B14_70755; ({ const Value t164815[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t164816[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_70757, undefined, t164816, uint32_t(1)); })}; invoke(t164814, NM(120), SITE(102790), t164815, uint32_t(5)); }); });
(void)({ const Value t164817[] = {K2_70753, B14_70755, T6_70756, TX(11896), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_2088, undefined, t164817, uint32_t(9)); });
(void)({ const Value t164818 = B14_70755; ({ const Value t164819[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B14_70755, NM(302), SITE(102791)))))), Value(1.0), (less(get(L5_70758, NM(65), SITE(102792)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t164818, NM(210), SITE(102793), t164819, uint32_t(4)); }); });
if (!truthy(get(T6_70756, NM(656), SITE(102794)))) {
{
double h4_70767 = Jmod(num(({ const Value t164820 = get(get(K2_70753, NM(268), SITE(102795)), NM(174), SITE(102796)); truthy(t164820) ? t164820 : Value(12.0); })), 24.0); double a2_70768 = (((h4_70767 / 12.0) * 2.0) * M_PI); double b_70769 = ((Jmod(h4_70767, 1.0) * 2.0) * M_PI);
(void)({ const Value t164821 = B14_70755; ({ const Value t164822[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t164823[] = {red_70759}; call(P15_70757, undefined, t164823, uint32_t(1)); })}; invoke(t164821, NM(349), SITE(102797), t164822, uint32_t(4)); }); });
(void)({ const Value t164824 = B14_70755; ({ const Value t164825[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t164826 = K2_70753; ({ const Value t164827[] = {({ const Value t164828 = K2_70753; ({ const Value t164829[] = {({ const Value t164830[] = {G.CREAM4_2084}; call(P15_70757, undefined, t164830, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L5_70758, NM(65), SITE(102798)))))}; invoke(t164828, NM(480), SITE(102799), t164829, uint32_t(3)); }); })}; invoke(t164826, NM(479), SITE(102800), t164827, uint32_t(1)); }); })}; invoke(t164824, NM(349), SITE(102801), t164825, uint32_t(4)); }); });
(void)({ const Value t164831 = B14_70755; ({ const Value t164832[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_70768)))), Value((5.1 + (0.24 * std::cos(a2_70768))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_70769)))), Value((5.1 + (0.4 * std::cos(b_70769))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164831, NM(210), SITE(102802), t164832, uint32_t(4)); }); });
(void)({ const Value t164833[] = {B14_70755, T6_70756, Value((-14.0)), Value(5.0)}; call(G.bikeRow_2092, undefined, t164833, uint32_t(4)); });
(void)({ const Value t164834 = B14_70755; ({ const Value t164835[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t164836[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_70757, undefined, t164836, uint32_t(1)); }), Value(false)}; invoke(t164834, NM(120), SITE(102803), t164835, uint32_t(6)); }); });
(void)({ const Value t164837 = B14_70755; ({ const Value t164838[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t164839[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_70757, undefined, t164839, uint32_t(1)); })}; invoke(t164837, NM(120), SITE(102804), t164838, uint32_t(5)); }); });
(void)({ const Value t164840[] = {K2_70753, B14_70755, T6_70756, TX(11897), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_2084}; call(G.say2_2088, undefined, t164840, uint32_t(8)); });
}
}
return undefined;
}
// tint 62917
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70980 = c[0]; Value i_70981 = c[1]; Value look7_70982 = c[2]; Value ink2_70983 = c[3]; 
const Value t165459 = K2_70980; needObject(t165459); Value css12_70984 = get(t165459, NM(479), SITE(103075)); Value mixc18_70985 = get(t165459, NM(480), SITE(103076)); Value L5_70986 = get(t165459, NM(207), SITE(103077)); Value P15_70987 = Value(function(w11266, "P15", 1, {mixc18_70985, L5_70986}, 2));
return made(SHAPE(176), {P15_70987, ink2_70983, Value(function(w11267, "glow", 0, {css12_70984, L5_70986}, 2)), get(L5_70986, NM(65), SITE(103078)), Value(function(w11268, "r", 1, {i_70981}, 2)), ({ const Value t165460[] = {get(K2_70980, NM(515), SITE(103079)), i_70981, ({ const Value t165461 = get(look7_70982, NM(1101), SITE(103080)); truthy(t165461) ? t165461 : G.ACCENT_2104; })}; call(G.accentOf_1252, undefined, t165460, uint32_t(3)); })});
}
// function 63192
Value w11287(const Call& c) { (void)c;     Value g_71076 = c[0]; 
return Value(!truthy(get(g_71076, NM(1594), SITE(103336))));
}
// behind 63491
Value w11324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71244 = c[0]; Value i_71245 = c[1]; Value things21_71246 = c[2]; Value m3_71247 = c[3]; 
Value b_71248 = ({ const Value t166452 = self; ({ const Value t166453[] = {g_71244, i_71245, m3_71247}; invoke(t166452, NM(148), SITE(104017), t166453, uint32_t(3)); }); });
return Value(!truthy(({ const Value t166454 = things21_71246; ({ const Value t166455[] = {Value(function(w11325, "", 1, {b_71248}, 2))}; invoke(t166454, NM(73), SITE(104018), t166455, uint32_t(1)); }); })));
}
// function 68423
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71568 = c.fn->held_()[0]; const Value b_71569 = c.fn->held_()[1];  
while (!truthy(get(a2_71568, NM(1144), SITE(105197)))) {
{
(void)({ const Value t168030 = ({ Value t168029 = get(a2_71568, NM(7), SITE(105198)); add(t168029, Value((num(get(a2_71568, NM(370), SITE(105199))) * 0.6))); }); set(b_71569, NM(7), t168030, SITE(105200)); t168030; });
(void)({ const Value t168031 = get(a2_71568, NM(370), SITE(105201)); set(b_71569, NM(370), t168031, SITE(105202)); t168031; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t168032 = true; set(b_71569, NM(1144), Value(t168032), SITE(105203)); t168032; });
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 69479
Value w11502(const Call& c) { (void)c;     Value r4_71757 = c[0]; Value f3_71758 = c[1]; Value H7_71759 = c[2]; Value T6_71760 = c[3]; Value t169403 = c[4]; if (t169403.undef()) t169403 = Value(0.08); Value g_71761 = t169403; 
return listed({listed({Value((num(r4_71757) - num(g_71761))), H7_71759, T6_71760}), listed({r4_71757, H7_71759, T6_71760}), listed({Value((num(f3_71758) - num(g_71761))), H7_71759, T6_71760}), listed({f3_71758, H7_71759, T6_71760})});
}
// until 70174
static Sleeper g11550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71955 = c[0]; Value t169999 = c[1]; if (t169999.undef()) t169999 = Value(60.0); Value most2_71956 = t169999; 
Value t_71957 = Value(0.0);
while ((!truthy(call(f3_71955, undefined, nullptr, uint32_t(0))) && less(t_71957, most2_71956, 0))) {
(void)(t_71957 = ({ Value t170000 = t_71957; add(t170000, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fits 70593
Value w11614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72125 = c[0]; 
Value N8_72126 = get(self, NM(219), SITE(107282)); Value P15_72127 = get(self, NM(1145), SITE(107283));
return ({ const Value t170656 = ({ const Value t170653 = ({ const Value t170649 = ({ const Value t170648 = ({ const Value t170647 = ({ const Value t170645 = ({ const Value t170642 = ({ const Value t170639 = ({ const Value t170636 = ({ const Value t170634 = ({ const Value t170631 = ({ const bool t170627 = !truthy(get(p_72125, NM(1120), SITE(107284))); t170627 ? Value(t170627) : ({ const Value t170625 = get(p_72125, NM(1120), SITE(107285)); ({ const Value t170626[] = {get(N8_72126, NM(104), SITE(107286))}; invoke(t170625, NM(443), SITE(107287), t170626, uint32_t(1)); }); }); }); !truthy(t170631) ? t170631 : ({ const bool t170630 = ((!truthy(get(p_72125, NM(267), SITE(107288))) || !truthy(get(self, NM(200), SITE(107289)))) || equal(get(N8_72126, NM(104), SITE(107290)), TX(191))); t170630 ? Value(t170630) : ({ const Value t170628 = get(p_72125, NM(267), SITE(107291)); ({ const Value t170629[] = {get(self, NM(200), SITE(107292))}; invoke(t170628, NM(443), SITE(107293), t170629, uint32_t(1)); }); }); }); }); !truthy(t170634) ? t170634 : Value(((!truthy(get(p_72125, NM(1165), SITE(107294))) || !truthy(({ const Value t170632 = get(p_72125, NM(1165), SITE(107295)); ({ const Value t170633[] = {get(N8_72126, NM(104), SITE(107296))}; invoke(t170632, NM(443), SITE(107297), t170633, uint32_t(1)); }); }))) || equal(get(N8_72126, NM(104), SITE(107298)), TX(191)))); }); !truthy(t170636) ? t170636 : Value((!truthy(get(p_72125, NM(81), SITE(107299))) || ({ Value t170635 = get(p_72125, NM(81), SITE(107300)); equal(t170635, get(P15_72127, NM(83), SITE(107301))); }))); }); !truthy(t170639) ? t170639 : Value((({ Value t170637 = get(p_72125, NM(608), SITE(107302)); equal(t170637, ({ 0.0; undefined; })); }) || ({ Value t170638 = get(N8_72126, NM(608), SITE(107303)); less(t170638, get(p_72125, NM(608), SITE(107304)), 3); }))); }); !truthy(t170642) ? t170642 : Value((({ Value t170640 = get(p_72125, NM(586), SITE(107305)); equal(t170640, ({ 0.0; undefined; })); }) || ({ Value t170641 = get(N8_72126, NM(608), SITE(107306)); less(t170641, get(p_72125, NM(586), SITE(107307)), 2); }))); }); !truthy(t170645) ? t170645 : Value((({ Value t170643 = get(p_72125, NM(65), SITE(107308)); equal(t170643, ({ 0.0; undefined; })); }) || ({ bool t170644 = less(get(N8_72126, NM(65), SITE(107309)), Value(0.5), 1); equal(Value(t170644), get(p_72125, NM(65), SITE(107310))); }))); }); !truthy(t170647) ? t170647 : ({ const bool t170646 = (less(get(N8_72126, NM(542), SITE(107311)), Value(0.12), 0) && !truthy(get(N8_72126, NM(486), SITE(107312)))); t170646 ? Value(t170646) : get(p_72125, NM(729), SITE(107313)); }); }); !truthy(t170648) ? t170648 : Value((!equal(get(p_72125, NM(729), SITE(107314)), TX(1274)) || less(get(N8_72126, NM(542), SITE(107315)), Value(0.12), 3))); }); !truthy(t170649) ? t170649 : Value(!(less(get(N8_72126, NM(1286), SITE(107316)), Value(0.3), 1) && !equal(get(p_72125, NM(61), SITE(107317)), Value(0.0)))); }); !truthy(t170653) ? t170653 : ({ const bool t170652 = !truthy(get(p_72125, NM(1126), SITE(107318))); t170652 ? Value(t170652) : ({ const Value t170650 = p_72125; ({ const Value t170651[] = {N8_72126, P15_72127}; invoke(t170650, NM(1126), SITE(107319), t170651, uint32_t(2)); }); }); }); }); !truthy(t170656) ? t170656 : ({ const bool t170655 = !equal(get(N8_72126, NM(104), SITE(107320)), TX(191)); t170655 ? Value(t170655) : ({ const Value t170654[] = {p_72125, N8_72126}; call(G.moonFits_2184, undefined, t170654, uint32_t(2)); }); }); });
}
// balls 71077
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72639 = c[0]; Value a2_72640 = c[1]; Value x_72641 = c[2]; Value y_72642 = c[3]; Value m3_72643 = c[4]; Value t_72644 = c[5]; 
Value P15_72645 = ({ const Value t171485[] = {K2_72639, a2_72640, x_72641, y_72642, m3_72643}; call(G.pen2_2234, undefined, t171485, uint32_t(5)); });
{ double i_72646 = 0.0;
for (; (i_72646 < 9.0); (i_72646 = (i_72646 + 1.0))) {
(void)({ const Value t171487 = P15_72645; ({ const Value t171488[] = {Value(({ double t171491 = (Jmod((i_72646 * 0.37), 1.0) - 0.5); (t171491 + (({ Value t171490 = ({ const Value t171489[] = {Value((num(get(a2_72640, NM(174), SITE(107900))) / 2.0))}; call(G.clamp8_2216, undefined, t171489, uint32_t(1)); }); (num(t171490) * (i_72646 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t171493 = ({ const Value t171492[] = {Value(0.0), Value((0.5 - num(get(a2_72640, NM(174), SITE(107901)))))}; call(G.max9_2211, undefined, t171492, uint32_t(2)); }); (num(t171493) * i_72646); }) * 0.1))), Value(0.05), ({ const Value t171494[] = {({ Value t171495 = listed({TX(866), TX(890), TX(898)}); element(t171495, Jmod(i_72646, 3.0)); })}; call(t_72644, undefined, t171494, uint32_t(1)); }), Value(false)}; invoke(t171487, NM(349), SITE(107902), t171488, uint32_t(5)); }); });
} }
return undefined;
}
// sign 71091
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72663 = c[0]; Value a2_72664 = c[1]; Value x_72665 = c[2]; Value y_72666 = c[3]; Value m3_72667 = c[4]; Value t_72668 = c[5]; Value line10_72669 = c[6]; 
Value P15_72670 = ({ const Value t171511[] = {K2_72663, a2_72664, x_72665, y_72666, m3_72667, line10_72669}; call(G.pen2_2234, undefined, t171511, uint32_t(6)); });
(void)({ const Value t171512 = P15_72670; ({ const Value t171513[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171514[] = {TX(12000)}; call(t_72668, undefined, t171514, uint32_t(1)); })}; invoke(t171512, NM(509), SITE(107908), t171513, uint32_t(2)); }); });
(void)({ const Value t171515 = P15_72670; ({ const Value t171516[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t171517[] = {TX(12001)}; call(t_72668, undefined, t171517, uint32_t(1)); }), Value(false)}; invoke(t171515, NM(488), SITE(107909), t171516, uint32_t(6)); }); });
return undefined;
}
// handcart 71167
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72737 = c[0]; Value a2_72738 = c[1]; Value x_72739 = c[2]; Value y_72740 = c[3]; Value m3_72741 = c[4]; Value t_72742 = c[5]; Value line10_72743 = c[6]; 
Value P15_72744 = ({ const Value t171647[] = {K2_72737, a2_72738, x_72739, y_72740, m3_72741, line10_72743}; call(G.pen2_2234, undefined, t171647, uint32_t(6)); });
(void)({ const Value t171648 = P15_72744; ({ const Value t171649[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t171650[] = {TX(1161)}; call(t_72742, undefined, t171650, uint32_t(1)); }), Value(0.045)}; invoke(t171648, NM(49), SITE(107978), t171649, uint32_t(3)); }); });
(void)({ const Value t171651[] = {P15_72744, t_72742, Value((-0.08)), Value(0.12)}; call(G.wheel3_2235, undefined, t171651, uint32_t(4)); });
{ double i_72745 = 0.0;
for (; ({ double t171654 = i_72745; less(Value(t171654), ({ const Value t171653 = get(a2_72738, NM(126), SITE(107979)); truthy(t171653) ? t171653 : Value(3.0); }), 0); }); (i_72745 = (i_72745 + 1.0))) {
(void)({ const Value t171655 = P15_72744; ({ const Value t171656[] = {Value(((-0.08) + (i_72745 * 0.02))), Value((0.1 + (i_72745 * 0.31))), Value(0.4), Value(0.3), ({ const Value t171657[] = {({ Value t171658 = listed({TX(888), TX(514), TX(12004)}); element(t171658, Jmod(i_72745, 3.0)); })}; call(t_72742, undefined, t171657, uint32_t(1)); })}; invoke(t171655, NM(488), SITE(107980), t171656, uint32_t(5)); }); });
} }
return undefined;
}
// horn 71281
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72843 = c[0]; Value a2_72844 = c[1]; Value x_72845 = c[2]; Value y_72846 = c[3]; Value m3_72847 = c[4]; Value t_72848 = c[5]; 
Value P15_72849 = ({ const Value t171839[] = {K2_72843, a2_72844, x_72845, y_72846, m3_72847}; call(G.pen2_2234, undefined, t171839, uint32_t(5)); });
(void)({ const Value t171840 = P15_72849; ({ const Value t171841[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171842[] = {TX(888)}; call(t_72848, undefined, t171842, uint32_t(1)); }), Value(0.09)}; invoke(t171840, NM(49), SITE(108100), t171841, uint32_t(3)); }); });
(void)({ const Value t171843 = P15_72849; ({ const Value t171844[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171845[] = {TX(888)}; call(t_72848, undefined, t171845, uint32_t(1)); })}; invoke(t171843, NM(509), SITE(108101), t171844, uint32_t(2)); }); });
return undefined;
}
// grill 71299
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72877 = c[0]; Value a2_72878 = c[1]; Value x_72879 = c[2]; Value y_72880 = c[3]; Value m3_72881 = c[4]; Value t_72882 = c[5]; Value line10_72883 = c[6]; 
Value P15_72884 = ({ const Value t171878[] = {K2_72877, a2_72878, x_72879, y_72880, m3_72881, line10_72883}; call(G.pen2_2234, undefined, t171878, uint32_t(6)); });
(void)({ const Value t171879 = P15_72884; ({ const Value t171880[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171881[] = {TX(2323)}; call(t_72882, undefined, t171881, uint32_t(1)); })}; invoke(t171879, NM(49), SITE(108117), t171880, uint32_t(2)); }); });
(void)({ const Value t171882 = P15_72884; ({ const Value t171883[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171884[] = {TX(2323)}; call(t_72882, undefined, t171884, uint32_t(1)); })}; invoke(t171882, NM(49), SITE(108118), t171883, uint32_t(2)); }); });
(void)({ const Value t171885 = P15_72884; ({ const Value t171886[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171887[] = {TX(11934)}; call(t_72882, undefined, t171887, uint32_t(1)); })}; invoke(t171885, NM(509), SITE(108119), t171886, uint32_t(2)); }); });
{ double i_72885 = 0.0;
for (; (i_72885 < 4.0); (i_72885 = (i_72885 + 1.0))) {
(void)({ const Value t171889 = P15_72884; ({ const Value t171890[] = {Value(((-0.26) + (i_72885 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171891[] = {TX(12009)}; call(t_72882, undefined, t171891, uint32_t(1)); }), Value(false)}; invoke(t171889, NM(488), SITE(108120), t171890, uint32_t(6)); }); });
} }
(void)({ const Value t171892 = G.THINGS_2237; ({ const Value t171893[] = {K2_72877, made(SHAPE(1812), {Value(0.9), Value(0.25), Value(1.0)}), x_72879, y_72880, m3_72881, t_72882}; invoke(t171892, NM(499), SITE(108121), t171893, uint32_t(6)); }); });
return undefined;
}
// herds 72648
Value w11797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73165 = c[0]; Value b_73166 = c[1]; 
Value l_73167 = Value(array());
for (Walk t172826(({ const Value t172827 = get(self, NM(779), SITE(108914)); invoke(t172827, NM(1419), SITE(108915), nullptr, uint32_t(0)); })); t172826.next();) { Value g_73168 = t172826.now();
if (truthy(({ const Value t172832 = ({ const Value t172830 = ({ const Value t172828 = get(g_73168, NM(783), SITE(108916)); truthy(t172828) ? t172828 : get(g_73168, NM(1727), SITE(108917)); }); !truthy(t172830) ? t172830 : Value(less(({ Value t172829 = get(g_73168, NM(103), SITE(108918)); add(t172829, get(g_73168, NM(295), SITE(108919))); }), a2_73165, 1)); }); !truthy(t172832) ? t172832 : Value(less(Value(({ Value t172831 = get(g_73168, NM(103), SITE(108920)); (num(t172831) - num(get(g_73168, NM(295), SITE(108921)))); })), b_73166, 0)); }))) {
(void)({ const Value t172833 = l_73167; ({ const Value t172834[] = {made(SHAPE(1822), {get(g_73168, NM(103), SITE(108922)), get(g_73168, NM(295), SITE(108923)), get(g_73168, NM(783), SITE(108924)), get(g_73168, NM(1727), SITE(108925)), Value(true)})}; invoke(t172833, NM(2), SITE(108926), t172834, uint32_t(1)); }); });
}
}
return l_73167;
}
// sack 72885
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2510;
}
// arc 73387
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73431 = c[0]; Value seed2_73432 = c[1]; Value ph_73433 = c[2]; 
Value r4_73434 = ({ const Value t173263[] = {seed2_73432, Value(19.0)}; call(G.dice3_2292, undefined, t173263, uint32_t(2)); }); Value s2_73435 = ({ const Value t173264[] = {seed2_73432, Value(6.0)}; call(G.hash_268, undefined, t173264, uint32_t(2)); }); double mid6_73436 = (num(W9_73431) * num(({ const Value t173265[] = {Value(0.35), Value(0.65)}; call(r4_73434, undefined, t173265, uint32_t(2)); }))); Value bow4_73437 = ({ const Value t173266[] = {Value(0.24), Value(0.36)}; call(r4_73434, undefined, t173266, uint32_t(2)); }); Value tilt2_73438 = ({ const Value t173267[] = {Value((-0.1)), Value(0.1)}; call(r4_73434, undefined, t173267, uint32_t(2)); }); Value steps3_73439 = ({ const Value t173268[] = {Value(2.2), Value(3.4)}; call(r4_73434, undefined, t173268, uint32_t(2)); });
return Value(function(w11907, "", 2, {Value(mid6_73436), W9_73431, s2_73435, ph_73433, bow4_73437, tilt2_73438, steps3_73439}, 2));
}
// when 75901
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74348 = c[0]; 
return ({ const Value t175527[] = {get(q2_74348, NM(268), SITE(110770)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t175527, uint32_t(3)); });
}
// paper 76125
Value w12072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74456 = c[0]; Value e_74457 = c[1]; Value c2_74458 = c[2]; Value P15_74459 = c[3]; Value t_74460 = c[4]; 
(void)({ const Value t175871 = ({ const Value t175870[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74459, undefined, t175870, uint32_t(1)); }); set(c2_74458, NM(27), t175871, SITE(111060)); t175871; });
{ double i_74461 = 0.0;
for (; (i_74461 < 3.0); (i_74461 = (i_74461 + 1.0))) {
{
double a2_74462 = ({ double t175873 = (num(t_74460) * (5.0 + i_74461)); (t175873 + (i_74461 * 2.0)); }); double x_74463 = (((-i_74461) * 1.1) + (0.4 * std::sin((a2_74462 * 0.5)))); double y_74464 = (0.5 * std::sin(((a2_74462 * 0.7) + i_74461)));
(void)({ const Value t175874 = c2_74458; invoke(t175874, NM(119), SITE(111061), nullptr, uint32_t(0)); });
(void)({ const Value t175875 = c2_74458; ({ const Value t175876[] = {Value((x_74463 - (0.24 * std::cos(a2_74462)))), Value((y_74464 - 0.15))}; invoke(t175875, NM(326), SITE(111062), t175876, uint32_t(2)); }); });
(void)({ const Value t175877 = c2_74458; ({ const Value t175878[] = {Value((x_74463 + (0.24 * std::cos(a2_74462)))), Value(((y_74464 - 0.15) + (0.2 * std::sin(a2_74462))))}; invoke(t175877, NM(276), SITE(111063), t175878, uint32_t(2)); }); });
(void)({ const Value t175879 = c2_74458; ({ const Value t175880[] = {Value((x_74463 + (0.2 * std::cos(a2_74462)))), Value((y_74464 + 0.2))}; invoke(t175879, NM(276), SITE(111064), t175880, uint32_t(2)); }); });
(void)({ const Value t175881 = c2_74458; ({ const Value t175882[] = {Value((x_74463 - (0.24 * std::cos(a2_74462)))), Value(((y_74464 + 0.16) - (0.2 * std::sin(a2_74462))))}; invoke(t175881, NM(276), SITE(111065), t175882, uint32_t(2)); }); });
(void)({ const Value t175883 = c2_74458; invoke(t175883, NM(277), SITE(111066), nullptr, uint32_t(0)); });
(void)({ const Value t175884 = c2_74458; invoke(t175884, NM(204), SITE(111067), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// swarm 76796
Value w12128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74743 = num(c.fn->held_()[0]); const Value css12_74719 = c.fn->held_()[1]; const Value mixc18_74720 = c.fn->held_()[2]; const Value L5_74721 = c.fn->held_()[3]; const Value air_74735 = c.fn->held_()[4]; const Value c2_74718 = c.fn->held_()[5]; const Value time_74723 = c.fn->held_()[6]; const Value q2_74717 = c.fn->held_()[7]; const double slim4_74732 = num(c.fn->held_()[8]); const double m3_74726 = num(c.fn->held_()[9]); const Value K2_74716 = c.fn->held_()[10]; const Value z_74725 = c.fn->held_()[11]; const Value G23_74727 = c.fn->held_()[12];  Value front7_74757 = c[0]; 
if ((dusty2_74743 < 0.05)) {
return undefined;
}
double n3_74758 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111905)), NM(819), SITE(111906)))) + 8.0));
(void)({ const Value t176976 = ({ const Value t176974[] = {({ const Value t176975[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74721, NM(506), SITE(111907)), Value((num(air_74735) * 0.6))}; call(mixc18_74720, undefined, t176975, uint32_t(3)); }), Value((0.95 * dusty2_74743))}; call(css12_74719, undefined, t176974, uint32_t(2)); }); set(c2_74718, NM(27), t176976, SITE(111908)); t176976; });
(void)({ const Value t176977 = c2_74718; invoke(t176977, NM(119), SITE(111909), nullptr, uint32_t(0)); });
{ double i_74759 = 0.0;
for (; (i_74759 < n3_74758); (i_74759 = (i_74759 + 1.0))) {
{
double w_74760 = (1.9 / (1.0 + (0.5 * num(({ const Value t176979[] = {Value(i_74759), Value(81.0)}; call(G.hash_268, undefined, t176979, uint32_t(2)); }))))); double a2_74761 = ({ double t176982 = (num(time_74723) * w_74760); (t176982 + ({ Value t176981 = ({ const Value t176980[] = {Value(i_74759), Value(82.0)}; call(G.hash_268, undefined, t176980, uint32_t(2)); }); (num(t176981) * G.TAU27_2402); })); }); bool F6_74762 = (std::sin(a2_74761) > 0.0);
if (!equal(Value(F6_74762), front7_74757)) {
continue;
}
double h4_74763 = ({ double t176985 = (150.0 * Jpow(num(({ const Value t176983[] = {Value(i_74759), Value(83.0)}; call(G.hash_268, undefined, t176983, uint32_t(2)); })), 1.7)); (t176985 + (12.0 * std::sin(({ double t176984 = (num(time_74723) * 0.8); (t176984 + i_74759); })))); }); double R6_74764 = (((({ Value t176987 = get(q2_74717, NM(61), SITE(111910)); (num(t176987) * (1.2 + (1.5 * num(({ const Value t176986[] = {Value(i_74759), Value(84.0)}; call(G.hash_268, undefined, t176986, uint32_t(2)); }))))); }) + (0.16 * h4_74763)) * slim4_74732) + 6.0); Value x_74765 = add(f12122(Value(h4_74763), K2_74716, q2_74717, time_74723, z_74725), Value(((std::cos(a2_74761) * R6_74764) * m3_74726))); double y_74766 = (num(f12123(Value(h4_74763), K2_74716, G23_74727, z_74725)) - (((std::sin(a2_74761) * R6_74764) * 0.16) * m3_74726)); double s2_74767 = Jmax(0.7, ({ double t176989 = ((1.2 + (3.0 * num(({ const Value t176988[] = {Value(i_74759), Value(85.0)}; call(G.hash_268, undefined, t176988, uint32_t(2)); })))) * m3_74726); (t176989 * (less(get(q2_74717, NM(522), SITE(111911)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74768 = ({ double t176990 = (num(time_74723) * 5.0); (t176990 + i_74759); });
(void)({ const Value t176991 = c2_74718; ({ const Value t176992[] = {add(x_74765, Value((std::cos(b_74768) * s2_74767))), Value((y_74766 + (std::sin(b_74768) * s2_74767)))}; invoke(t176991, NM(326), SITE(111912), t176992, uint32_t(2)); }); });
(void)({ const Value t176993 = c2_74718; ({ const Value t176994[] = {Value((num(x_74765) - ((std::sin(b_74768) * s2_74767) * 0.4))), Value((y_74766 + ((std::cos(b_74768) * s2_74767) * 0.4)))}; invoke(t176993, NM(276), SITE(111913), t176994, uint32_t(2)); }); });
(void)({ const Value t176995 = c2_74718; ({ const Value t176996[] = {Value((num(x_74765) - (std::cos(b_74768) * s2_74767))), Value((y_74766 - (std::sin(b_74768) * s2_74767)))}; invoke(t176995, NM(276), SITE(111914), t176996, uint32_t(2)); }); });
(void)({ const Value t176997 = c2_74718; invoke(t176997, NM(277), SITE(111915), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176998 = c2_74718; invoke(t176998, NM(204), SITE(111916), nullptr, uint32_t(0)); });
if (truthy(({ const Value t176999 = front7_74757; !truthy(t176999) ? t176999 : Value(less(get(q2_74717, NM(522), SITE(111917)), Value(460.0), 0)); }))) {
{
Value a2_74769 = ({ double t177000 = (num(time_74723) * 0.9); add(Value(t177000), get(q2_74717, NM(516), SITE(111918))); }); double F6_74770 = std::sin(num(a2_74769));
if ((F6_74770 > 0.0)) {
{
double h4_74771 = (34.0 + (18.0 * std::sin((num(time_74723) * 0.5)))); Value x_74772 = ({ Value t177001 = f12122(Value(h4_74771), K2_74716, q2_74717, time_74723, z_74725); add(t177001, Value(((std::cos(num(a2_74769)) * ((num(get(q2_74717, NM(61), SITE(111919))) * 1.8) + 8.0)) * m3_74726))); }); double k_74773 = Jmax(3.4, (m3_74726 * 1.7));
(void)({ const Value t177002 = c2_74718; invoke(t177002, NM(35), SITE(111920), nullptr, uint32_t(0)); });
(void)({ const Value t177003 = c2_74718; ({ const Value t177004[] = {x_74772, Value((num(f12123(Value(h4_74771), K2_74716, G23_74727, z_74725)) - ((F6_74770 * 5.0) * m3_74726)))}; invoke(t177003, NM(187), SITE(111921), t177004, uint32_t(2)); }); });
(void)({ const Value t177005 = c2_74718; ({ const Value t177006[] = {Value((0.4 * std::sin(num(time_74723))))}; invoke(t177005, NM(279), SITE(111922), t177006, uint32_t(1)); }); });
Value col_74774 = ({ const Value t177007[] = {({ const Value t177008[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74721, NM(506), SITE(111923)), Value((num(air_74735) * 0.5))}; call(mixc18_74720, undefined, t177008, uint32_t(3)); })}; call(css12_74719, undefined, t177007, uint32_t(1)); });
(void)({ const Value t177009 = K2_74716; ({ const Value t177010[] = {c2_74718, TX(909), Value(0.0), Value(k_74773), Value(k_74773), made(SHAPE(1866), {Value(((std::cos(num(a2_74769)) > 0.0) ? (-1.0) : 1.0)), time_74723, col_74774, col_74774, ({ const Value t177011[] = {({ const Value t177012[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74721, NM(506), SITE(111924)), Value((num(air_74735) * 0.5))}; call(mixc18_74720, undefined, t177012, uint32_t(3)); })}; call(css12_74719, undefined, t177011, uint32_t(1)); }), ({ const Value t177013[] = {({ const Value t177014[] = {get(L5_74721, NM(49), SITE(111925)), get(L5_74721, NM(506), SITE(111926)), air_74735}; call(mixc18_74720, undefined, t177014, uint32_t(3)); }), Value(0.5)}; call(css12_74719, undefined, t177013, uint32_t(2)); }), time_74723, Value(0.5)})}; invoke(t177009, NM(1613), SITE(111927), t177010, uint32_t(6)); }); });
(void)({ const Value t177015 = c2_74718; invoke(t177015, NM(40), SITE(111928), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 77223
Value w12166(const Call& c) { (void)c;   const Value R6_74979 = c.fn->held_()[0];  Value i_75036 = c[0]; 
return Value((num(element(get(R6_74979, NM(1510), SITE(112409)), i_75036)) - 0.7));
}
// dog 78562
Value w12280(const Call& c) { (void)c;     Value p_76009 = c[0]; Value t179429 = c[1]; if (t179429.undef()) t179429 = Value(object()); Value s2_76010 = t179429; 
Value f3_76011 = TX(12192); Value d_76012 = TX(12193); Value w_76013 = TX(12194); Value t_76014 = ({ const Value t179430 = get(s2_76010, NM(174), SITE(113768)); truthy(t179430) ? t179430 : Value(0.0); }); double br_76015 = (std::sin((num(t_76014) * 2.1)) * 0.008); double tail4_76016 = (truthy(get(s2_76010, NM(994), SITE(113770))) ? ({ double t179431 = (std::sin((num(t_76014) * 15.0)) * 0.12); (t179431 * num(get(s2_76010, NM(994), SITE(113769)))); }) : 0.0);
if ((equal(get(s2_76010, NM(1870), SITE(113771)), TX(637)) || equal(get(s2_76010, NM(1870), SITE(113772)), TX(1323)))) {
{
if (equal(get(s2_76010, NM(1870), SITE(113773)), TX(1323))) {
{
(void)({ const Value t179432 = p_76009; ({ const Value t179433[] = {glue({TX(12195), Value((0.04 + tail4_76016)), TX(12196), Value((0.1 + tail4_76016))}), Value(0.0), f3_76011, Value(0.035)}; invoke(t179432, NM(473), SITE(113774), t179433, uint32_t(4)); }); });
(void)({ const Value t179434 = p_76009; ({ const Value t179435[] = {TX(12197), f3_76011}; invoke(t179434, NM(473), SITE(113775), t179435, uint32_t(2)); }); });
(void)({ const Value t179436 = p_76009; ({ const Value t179437[] = {TX(12198), w_76013, Value(0.0)}; invoke(t179436, NM(473), SITE(113776), t179437, uint32_t(3)); }); });
(void)({ const Value t179438 = p_76009; ({ const Value t179439[] = {Value(0.12), Value(0.55), Value(function(w12281, "", 1, {s2_76010, f3_76011, d_76012, w_76013}, 2)), Value((truthy(get(s2_76010, NM(145), SITE(113777))) ? 0.35 : 0.0))}; invoke(t179438, NM(638), SITE(113778), t179439, uint32_t(4)); }); });
return undefined;
}
}
Value a2_76017 = ({ const Value t179440 = get(s2_76010, NM(784), SITE(113779)); truthy(t179440) ? t179440 : Value(0.0); });
for (Walk t179441(listed({listed({Value((-0.24)), Value(0.4), d_76012}), listed({Value(0.17), Value(1.9), d_76012}), listed({Value((-0.19)), Value(3.5), f3_76011}), listed({Value(0.22), Value(5.0), f3_76011})})); t179441.next();) { const Value t179442 = listOf(t179441.now()); Value x_76019 = element(t179442, 0.0); Value q2_76020 = element(t179442, 1.0); Value c2_76021 = element(t179442, 2.0);
{
double S44_76022 = (std::sin(num(add(a2_76017, q2_76020))) * 0.1);
(void)({ const Value t179443 = p_76009; ({ const Value t179444[] = {listed({listed({x_76019, Value(0.28)}), listed({Value((num(add(x_76019, Value((S44_76022 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_76019, Value(S44_76022)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_76017, q2_76020)))) * 0.04)))})}), c2_76021, Value(0.045)}; invoke(t179443, NM(496), SITE(113780), t179444, uint32_t(3)); }); });
}
}
(void)({ const Value t179445 = p_76009; ({ const Value t179446[] = {glue({TX(12199), Value((0.46 + tail4_76016)), TX(12200), Value((0.55 + tail4_76016))}), Value(0.0), f3_76011, Value(0.035)}; invoke(t179445, NM(473), SITE(113781), t179446, uint32_t(4)); }); });
(void)({ const Value t179447 = p_76009; ({ const Value t179448[] = {TX(12201), f3_76011}; invoke(t179447, NM(473), SITE(113782), t179448, uint32_t(2)); }); });
(void)({ const Value t179449 = p_76009; ({ const Value t179450[] = {TX(12202), w_76013, Value(0.0)}; invoke(t179449, NM(473), SITE(113783), t179450, uint32_t(3)); }); });
(void)({ const Value t179451 = p_76009; ({ const Value t179452[] = {Value(0.33), Value(0.47), Value(function(w12282, "", 1, {s2_76010, f3_76011, d_76012, w_76013}, 2)), Value((truthy(get(s2_76010, NM(433), SITE(113784))) ? (-0.6) : 0.0))}; invoke(t179451, NM(638), SITE(113785), t179452, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t179453 = p_76009; ({ const Value t179454[] = {glue({TX(12203), Value((0.04 + (tail4_76016 * 0.6))), TX(12204), Value((0.1 + tail4_76016))}), Value(0.0), f3_76011, Value(0.04)}; invoke(t179453, NM(473), SITE(113786), t179454, uint32_t(4)); }); });
(void)({ const Value t179455 = p_76009; ({ const Value t179456[] = {glue({TX(12205), Value((0.2 + br_76015)), TX(1852), Value((0.24 + br_76015)), TX(12206), Value((0.25 + br_76015)), TX(12207)}), f3_76011}; invoke(t179455, NM(473), SITE(113787), t179456, uint32_t(2)); }); });
(void)({ const Value t179457 = p_76009; ({ const Value t179458[] = {glue({TX(12208)}), f3_76011}; invoke(t179457, NM(473), SITE(113788), t179458, uint32_t(2)); }); });
(void)({ const Value t179459 = p_76009; ({ const Value t179460[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_76013, Value(0.045)}; invoke(t179459, NM(496), SITE(113789), t179460, uint32_t(3)); }); });
if (equal(get(s2_76010, NM(1870), SITE(113790)), TX(286))) {
(void)({ const Value t179461 = p_76009; ({ const Value t179462[] = {Value(0.55), Value(0.25), Value(function(w12283, "", 1, {s2_76010, f3_76011, d_76012, w_76013}, 2))}; invoke(t179461, NM(638), SITE(113791), t179462, uint32_t(3)); }); });
} else {
(void)({ const Value t179463 = p_76009; ({ const Value t179464[] = {Value(0.56), Value(0.1), Value(function(w12284, "", 1, {s2_76010, f3_76011, d_76012, w_76013}, 2)), Value((-0.12))}; invoke(t179463, NM(638), SITE(113792), t179464, uint32_t(4)); }); });
}
return undefined;
}
// laptop 78633
Value w12293(const Call& c) { (void)c;     Value p_76051 = c[0]; 
(void)({ const Value t179550 = p_76051; ({ const Value t179551[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4224)}; invoke(t179550, NM(61), SITE(113843), t179551, uint32_t(5)); }); });
(void)({ const Value t179552 = p_76051; ({ const Value t179553[] = {Value(0.17), Value(0.018), Value(function(w12294, "", 1, {}, 2)), Value((-0.25))}; invoke(t179552, NM(638), SITE(113844), t179553, uint32_t(4)); }); });
return undefined;
}
// function 78844
Value w12322(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76091 = c.fn->held_()[0];  Value p4_76103 = c[0]; 
double y_76104 = (-num(get(G23_76091, NM(61), SITE(113894))));
(void)({ const Value t179657 = p4_76103; ({ const Value t179658[] = {glue({TX(12243), Value((y_76104 + 0.93)), TX(12244), Value((y_76104 + 0.985)), TX(12245), Value((y_76104 + 1.03)), TX(12246), Value((y_76104 + 1.032)), TX(12247), Value((y_76104 + 1.012)), TX(12248), Value((y_76104 + 1.0)), TX(12249), Value((y_76104 + 0.94)), TX(12250), Value((y_76104 + 0.83)), TX(12251), Value((y_76104 + 0.9)), TX(4008)}), TX(12252), G.INK5_2492, Value(0.01)}; invoke(t179657, NM(473), SITE(113895), t179658, uint32_t(4)); }); });
(void)({ const Value t179659 = p4_76103; ({ const Value t179660[] = {glue({TX(12253), Value((y_76104 + 1.012)), TX(12254), Value((y_76104 + 1.022)), TX(12255), Value((y_76104 + 1.021)), TX(12247), Value((y_76104 + 1.001)), TX(12256), Value((y_76104 + 0.994)), TX(12257), Value((y_76104 + 0.97))}), Value(0.0), TX(12258), Value(0.009)}; invoke(t179659, NM(473), SITE(113896), t179660, uint32_t(4)); }); });
for (Walk t179661(listed({Value(1.96), Value(2.04), Value(2.12)})); t179661.next();) { Value x_76105 = t179661.now();
(void)({ const Value t179662 = p4_76103; ({ const Value t179663[] = {listed({listed({x_76105, Value((y_76104 + 0.975))}), listed({add(x_76105, Value(0.05)), Value((y_76104 + 0.97))})}), TX(5890), Value(0.012)}; invoke(t179662, NM(117), SITE(113897), t179663, uint32_t(3)); }); });
}
return undefined;
}
// function 79013
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76209 = c[0]; 
(void)({ const Value t179889 = p3_76209; ({ const Value t179890[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1842), Value(0.04)}; invoke(t179889, NM(117), SITE(114036), t179890, uint32_t(3)); }); });
(void)({ const Value t179891 = p3_76209; ({ const Value t179892[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4474), G.INK5_2492, Value(0.01)}; invoke(t179891, NM(61), SITE(114037), t179892, uint32_t(7)); }); });
(void)({ const Value t179893 = p3_76209; ({ const Value t179894[] = {TX(12322), Value(0.0), Value(0.9), Value(0.17), TX(1834)}; invoke(t179893, NM(174), SITE(114038), t179894, uint32_t(5)); }); });
(void)({ const Value t179895 = p3_76209; ({ const Value t179896[] = {TX(12323), Value(0.0), Value(0.7), Value(0.12), TX(1842)}; invoke(t179895, NM(174), SITE(114039), t179896, uint32_t(5)); }); });
return undefined;
}
// mix_ 79986
Value w12427(const Call& c) { (void)c;     Value a2_76639 = c[0]; Value b_76640 = c[1]; Value t_76641 = c[2]; 
return add(a2_76639, Value(((num(b_76640) - num(a2_76639)) * num(t_76641))));
}
// driver2 81058
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76781 = c[0]; Value r4_76782 = c[1]; Value t180895 = c[2]; if (t180895.undef()) t180895 = Value(0.0); Value need3_76783 = t180895; 
return Value(({ Value t180898 = ({ const Value t180896[] = {get(L5_76781, NM(577), SITE(114628)), Value((num(r4_76782) * num(r4_76782))), Value(3.6), Value((-2.6))}; call(G.lampAt_2612, undefined, t180896, uint32_t(4)); }); Jmax(num(t180898), num(({ const Value t180897[] = {need3_76783}; call(G.clamp4_264, undefined, t180897, uint32_t(1)); }))); }));
}
// step 81076
Value w12466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76797 = c[0]; Value s2_76798 = c[1]; Value time_76799 = c[2]; 
double dt_76800 = (num(time_76799) - num(get(self, NM(174), SITE(114635))));
if ((((dt_76800 < 0.0) || (dt_76800 > 2.0)) || (std::fabs((num(s2_76798) - num(get(self, NM(103), SITE(114636))))) > 200.0))) {
(void)({ const Value t180923 = bore2_76797; set(self, NM(60), t180923, SITE(114637)); t180923; });
}
(void)({ const Value t180924 = time_76799; set(self, NM(174), t180924, SITE(114638)); t180924; });
(void)({ const Value t180925 = s2_76798; set(self, NM(103), t180925, SITE(114639)); t180925; });
(void)({ const Value t180926 = self; const Value t180928 = get(t180926, NM(60), SITE(114640)); const Value t180929 = add(t180928, Value(({ double t180930 = (num(bore2_76797) - num(get(self, NM(60), SITE(114641)))); (t180930 * (1.0 - std::exp(((-dt_76800) / (less(bore2_76797, get(self, NM(60), SITE(114642)), 0) ? 0.26 : 0.3))))); }))); set(t180926, NM(60), t180929, SITE(114643)); t180929; });
return Value((num(get(self, NM(60), SITE(114644))) - num(bore2_76797)));
}
// tan 81847
Value w12513(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77086 = c.fn->held_()[0]; const Value H7_77101 = c.fn->held_()[1];  Value q2_77105 = c[0]; 
return Value(((num(({ const Value t181682 = self; ({ const Value t181683[] = {get(i_77086, NM(103), SITE(115187)), q2_77105}; invoke(t181682, NM(81), SITE(115188), t181683, uint32_t(2)); }); })) - num(H7_77101)) / num(q2_77105)));
}
// casa 87192
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77443 = c[0]; Value a2_77444 = c[1]; Value b_77445 = c[2]; Value w_77446 = c[3]; Value f3_77447 = c[4]; Value s2_77448 = c[5]; Value t182268 = c[6]; if (t182268.undef()) t182268 = Value(object()); Value o_77449 = t182268; 
double h4_77450 = ((num(f3_77447) * 3.0) + 0.8); Value q2_77451 = ({ Value t182270 = G.SKIN4_2716; element(t182270, double(i32((num(({ const Value t182269[] = {s2_77448, Value(1.0)}; call(G.hash_268, undefined, t182269, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t182271 = P15_77443; ({ const Value t182272[] = {a2_77444, b_77445, w_77446, Value(h4_77450), q2_77451}; invoke(t182271, NM(488), SITE(115502), t182272, uint32_t(5)); }); });
(void)({ const Value t182273 = P15_77443; ({ const Value t182274[] = {listed({listed({Value((num(a2_77444) - 0.6)), Value((num(add(b_77445, Value(h4_77450))) - 0.1))}), listed({add(a2_77444, Value(1.6)), add(add(b_77445, Value(h4_77450)), Value(1.7))}), listed({Value((num(add(a2_77444, w_77446)) - 1.6)), add(add(b_77445, Value(h4_77450)), Value(1.7))}), listed({add(add(a2_77444, w_77446), Value(0.6)), Value((num(add(b_77445, Value(h4_77450))) - 0.1))})}), ({ const Value t182275 = P15_77443; ({ const Value t182276[] = {G.TERRA_2717}; invoke(t182275, NM(491), SITE(115503), t182276, uint32_t(1)); }); })}; invoke(t182273, NM(487), SITE(115504), t182274, uint32_t(2)); }); });
double n3_77452 = Jmax(2.0, Jround((num(w_77446) / 3.0))); double d_77453 = (num(w_77446) / n3_77452);
if (less(get(P15_77443, NM(302), SITE(115505)), Value(1.6), 1)) {
{
Value sh4_77454 = ({ Value t182278 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t182278, double(i32((num(({ const Value t182277[] = {s2_77448, Value(2.0)}; call(G.hash_268, undefined, t182277, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77455 = 0.0;
for (; (e_77455 < n3_77452); (e_77455 = (e_77455 + 1.0))) {
{ double g_77456 = 0.0;
for (; less(Value(g_77456), f3_77447, 0); (g_77456 = (g_77456 + 1.0))) {
(void)({ const Value t182281 = P15_77443; ({ const Value t182282[] = {Value((num(add(a2_77444, Value((d_77453 * (e_77455 + 0.5))))) - 1.0)), add(add(b_77445, Value((g_77456 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77454, Value(false)}; invoke(t182281, NM(488), SITE(115506), t182282, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t182283 = P15_77443; ({ const Value t182284[] = {Value((num(add(a2_77444, Value((d_77453 * 0.5)))) - 0.5)), add(b_77445, Value(1.0)), Value(n3_77452), f3_77447, Value(d_77453), Value(3.0), Value(1.0), Value(1.6), s2_77448}; invoke(t182283, NM(495), SITE(115507), t182284, uint32_t(9)); }); });
if (truthy(get(o_77449, NM(275), SITE(115508)))) {
{ double e_77457 = 0.0;
for (; (e_77457 < n3_77452); (e_77457 = (e_77457 + 1.0))) {
{
Value x_77458 = add(a2_77444, Value((d_77453 * (e_77457 + 0.5))));
(void)({ const Value t182286 = P15_77443; ({ const Value t182287[] = {listed({listed({Value((num(x_77458) - 0.9)), b_77445}), listed({Value((num(x_77458) - 0.9)), add(b_77445, Value(1.8))}), listed({x_77458, add(b_77445, Value(2.6))}), listed({add(x_77458, Value(0.9)), add(b_77445, Value(1.8))}), listed({add(x_77458, Value(0.9)), b_77445})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t182286, NM(487), SITE(115509), t182287, uint32_t(3)); }); });
}
} }
}
return Value(h4_77450);
}
// room2 88012
Value w12640(const Call& c) { (void)c;     Value K2_77974 = c[0]; Value X_77975 = c[1]; Value wide4_77976 = c[2]; 
return ({ const Value t183779 = get(K2_77974, NM(450), SITE(116427)); ({ const Value t183780[] = {Value(function(w12641, "", 1, {X_77975, wide4_77976}, 2))}; invoke(t183779, NM(73), SITE(116428), t183780, uint32_t(1)); }); });
}
// function 88270
Value w12673(const Call& c) { (void)c;   const Value c2_78095 = c.fn->held_()[0]; const Value x_78117 = c.fn->held_()[1]; const double d_78096 = num(c.fn->held_()[2]); const double m3_78119 = num(c.fn->held_()[3]); const Value y_78118 = c.fn->held_()[4];  const Value t184237 = listOf(c[0]); Value a2_78123 = element(t184237, 0.0); Value b_78124 = element(t184237, 1.0); Value e_78125 = c[1]; 
return ({ const Value t184238 = c2_78095; const Value t184239 = element(t184238, (truthy(e_78125) ? TX(257) : TX(258))); ({ const Value t184240[] = {add(x_78117, Value(((d_78096 * num(a2_78123)) * m3_78119))), Value((num(y_78118) - (num(b_78124) * m3_78119)))}; call(t184239, t184238, t184240, uint32_t(2)); }); });
}
// apres 88298
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78132 = c[0]; Value i_78133 = c[1]; Value T6_78134 = c[2]; 
Value P15_78135 = f419(K2_78132, T6_78134, undefined); Value sd_78136 = get(i_78133, NM(516), SITE(116706));
(void)({ Value t184245 = ({ const Value t184241 = P15_78135; ({ const Value t184242[] = {Value((-19.0))}; invoke(t184241, NM(481), SITE(116707), t184242, uint32_t(1)); }); }); Value t184246 = ({ const Value t184243 = P15_78135; ({ const Value t184244[] = {Value(0.0)}; invoke(t184243, NM(485), SITE(116708), t184244, uint32_t(1)); }); }); Value t184247 = get(P15_78135, NM(302), SITE(116709)); f536(K2_78132, t184245, t184246, t184247, made(SHAPE(505), {Value(15.0), Value(1.0), sd_78136, Value(true)})); });
(void)({ const Value t184248 = P15_78135; ({ const Value t184249[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t184248, NM(488), SITE(116710), t184249, uint32_t(5)); }); });
(void)({ const Value t184250 = P15_78135; ({ const Value t184251[] = {(truthy(({ const Value t184252[] = {K2_78132}; call(G.snowy_2740, undefined, t184252, uint32_t(1)); })) ? TX(12337) : TX(12338)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t184250, NM(39), SITE(116711), t184251, uint32_t(5)); }); });
(void)({ const Value t184253 = P15_78135; ({ const Value t184254[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t184253, NM(488), SITE(116712), t184254, uint32_t(5)); }); });
(void)({ const Value t184255 = P15_78135; ({ const Value t184256[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2734}; invoke(t184255, NM(487), SITE(116713), t184256, uint32_t(2)); }); });
(void)({ const Value t184257 = P15_78135; ({ const Value t184258[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_78135, NM(190), SITE(116714)), Value(1.0)}; invoke(t184257, NM(210), SITE(116715), t184258, uint32_t(3)); }); });
(void)({ const Value t184259 = P15_78135; ({ const Value t184260[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t184259, NM(210), SITE(116716), t184260, uint32_t(3)); }); });
(void)({ const Value t184261 = P15_78135; ({ const Value t184262[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t184261, NM(488), SITE(116717), t184262, uint32_t(5)); }); });
(void)({ const Value t184263 = P15_78135; ({ const Value t184264[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t184263, NM(488), SITE(116718), t184264, uint32_t(5)); }); });
{ double e_78137 = 0.0;
for (; (e_78137 <= 12.0); (e_78137 = (e_78137 + 1.0))) {
(void)({ const Value t184266 = P15_78135; ({ const Value t184267[] = {Value((1.8 + (e_78137 * 1.2))), Value(2.45), Value(2.0), ({ Value t184268 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t184268, Jmod(e_78137, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t184266, NM(133), SITE(116719), t184267, uint32_t(6)); }); });
} }
(void)({ const Value t184269 = P15_78135; ({ const Value t184270[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.42), Value(0.3)}; invoke(t184269, NM(498), SITE(116720), t184270, uint32_t(6)); }); });
(void)({ const Value t184271 = P15_78135; ({ const Value t184272[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.3), Value(0.3)}; invoke(t184271, NM(498), SITE(116721), t184272, uint32_t(6)); }); });
if ((less(get(get(K2_78132, NM(504), SITE(116722)), NM(542), SITE(116723)), Value(0.5), 0) && less(get(K2_78132, NM(633), SITE(116724)), Value(9.5), 1))) {
{
double busy3_78138 = (truthy(({ const Value t184273[] = {K2_78132}; call(G.snowy_2740, undefined, t184273, uint32_t(1)); })) ? ((less(get(K2_78132, NM(633), SITE(116725)), Value(14.5), 1) && less(get(K2_78132, NM(633), SITE(116726)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_78139 = 0.0;
for (; (e_78139 < busy3_78138); (e_78139 = (e_78139 + 1.0))) {
(void)({ const Value t184275 = K2_78132; ({ const Value t184276[] = {Value(({ double t184279 = ({ double t184277 = (num(get(i_78133, NM(103), SITE(116727))) - 2.0); (t184277 + (e_78139 * 1.45)); }); (t184279 + (0.5 * num(({ const Value t184278[] = {sd_78136, Value(e_78139)}; call(G.hash_268, undefined, t184278, uint32_t(2)); })))); })), Value(({ double t184280 = (num(get(i_78133, NM(522), SITE(116728))) - 1.4); (t184280 - (Jmod(e_78139, 3.0) * 0.7)); })), ({ Obj* t184281 = object(7); copyInto(t184281, ({ const Value t184282 = K2_78132; ({ const Value t184283[] = {Value(double(i32(num(add(sd_78136, Value((e_78139 * 5.0))))) & i32(4095.0)))}; invoke(t184282, NM(578), SITE(116729), t184283, uint32_t(1)); }); })); t184281->put(NM(370), Value((truthy(double(i32(e_78139) & i32(1.0))) ? 1.0 : (-1.0)))); t184281->put(NM(361), (truthy(({ const Value t184286 = ({ const Value t184284[] = {K2_78132}; call(G.snowy_2740, undefined, t184284, uint32_t(1)); }); !truthy(t184286) ? t184286 : Value((std::sin(({ double t184285 = (num(get(K2_78132, NM(507), SITE(116730))) * 3.4); (t184285 + (e_78139 * 1.7)); })) > 0.55)); })) ? TX(1416) : ((Jmod(e_78139, 4.0) == 2.0) ? TX(1323) : TX(509)))); t184281->put(NM(818), TX(1500)); t184281->put(NM(84), (truthy(double(i32(e_78139) & i32(1.0))) ? TX(1077) : ({ 0.0; undefined; }))); t184281->put(NM(297), Value((truthy(({ const Value t184287[] = {K2_78132}; call(G.snowy_2740, undefined, t184287, uint32_t(1)); })) ? 3.0 : 0.0))); t184281->put(NM(597), ({ Value t184288 = G.CAPS_2736; element(t184288, Jmod(e_78139, 6.0)); })); Value{t184281}; })}; invoke(t184275, NM(579), SITE(116731), t184276, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t184289[] = {K2_78132}; call(G.snowy_2740, undefined, t184289, uint32_t(1)); }))) {
(void)({ const Value t184290 = P15_78135; ({ const Value t184291[] = {({ const Value t184292 = global(NM(122), SITE(116732)); ({ const Value t184293[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12675, "", 2, {}, 2))}; invoke(t184292, NM(123), SITE(116733), t184293, uint32_t(2)); }); }), ({ Value t184294 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t184294, double(i32(num(sd_78136)) & i32(1.0))); }), Value(1.1)}; invoke(t184290, NM(210), SITE(116734), t184291, uint32_t(3)); }); });
}
return undefined;
}
// hill2 88398
Value f12692(Value b_78200, Value base11_78190, Value V5_78184, Value z_78189, Value soft9_78187, Value low9_78185, Value more8_78186, double R6_78195) { Globals& G = *now_; 
return ({ Value t184396 = ({ const Value t184393[] = {Value((num(base11_78190) - 1.5)), add(V5_78184, Value(3.0)), ({ const Value t184394[] = {b_78200, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t184394, uint32_t(3)); })}; call(G.mix3_265, undefined, t184393, uint32_t(3)); }); add(t184396, Value(({ double t184395 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_78189) - Jmax(70.0, num(b_78200))) - 20.0))) / num(soft9_78187)))); (t184395 * num(add(low9_78185, Value((num(more8_78186) * R6_78195))))); }))); });
}
// function 88995
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value e_78458 = c[0]; 
return ({ const Value t184818 = ({ const Value t184817[] = {e_78458}; call(G.day2_2796, undefined, t184817, uint32_t(1)); }); !truthy(t184818) ? t184818 : Value(less(get(get(e_78458, NM(504), SITE(117082)), NM(42), SITE(117083)), Value(1700.0), 1)); });
}
// function 88995
Value w12760(const Call& c) { (void)c;     Value e_78460 = c[0]; 
return Value(less(get(get(e_78460, NM(504), SITE(117086)), NM(42), SITE(117087)), Value(1700.0), 0));
}
// ready5 89912
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78855 = c[0]; 
for (Walk t185707(G.KEYS2_2836); t185707.next();) { Value k_78856 = t185707.now();
if (equal(Value(kindOf(element(q2_78855, k_78856))), TX(495))) {
(void)({ const Value t185709 = ({ const Value t185708[] = {element(q2_78855, k_78856)}; call(G.P23_2834, undefined, t185708, uint32_t(1)); }); put(q2_78855, k_78856, t185709); t185709; });
}
}
return q2_78855;
}
// vultures 91286
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79556 = c[0]; Value q2_79557 = c[1]; Value T6_79558 = c[2]; 
Value P15_79559 = ({ const Value t187666[] = {K2_79556, q2_79557, T6_79558}; call(G.straight2_2886, undefined, t187666, uint32_t(3)); });
(void)({ const Value t187667 = P15_79559; ({ const Value t187668[] = {({ const Value t187669 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t187670[] = {Value(function(w12977, "", 1, {}, 2))}; invoke(t187669, NM(16), SITE(118805), t187670, uint32_t(1)); }); }), ({ const Value t187671 = T6_79558; ({ const Value t187672[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t187671, NM(204), SITE(118806), t187672, uint32_t(1)); }); }), Value(1.3)}; invoke(t187667, NM(210), SITE(118807), t187668, uint32_t(3)); }); });
(void)({ const Value t187673 = P15_79559; ({ const Value t187674[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t187675 = T6_79558; ({ const Value t187676[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t187675, NM(204), SITE(118808), t187676, uint32_t(1)); }); })}; invoke(t187673, NM(487), SITE(118809), t187674, uint32_t(2)); }); });
bool near__79560 = ((std::fabs(({ Value t187677 = get(q2_79557, NM(103), SITE(118810)); (num(t187677) - num(get(K2_79556, NM(103), SITE(118811)))); })) < 45.0) && less(get(K2_79556, NM(296), SITE(118812)), Value(9.0), 1)); double n3_79561 = (3.0 + double(i32((num(({ const Value t187678 = T6_79558; ({ const Value t187679[] = {Value(1.0)}; invoke(t187678, NM(61), SITE(118813), t187679, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79563 = 0.0;
for (; (j_79563 < n3_79561); (j_79563 = (j_79563 + 1.0))) {
{
double a2_79564 = ({ double t187683 = ((-2.2) + (j_79563 * 1.5)); (t187683 + (0.6 * num(({ const Value t187681 = T6_79558; ({ const Value t187682[] = {Value((10.0 + j_79563))}; invoke(t187681, NM(61), SITE(118814), t187682, uint32_t(1)); }); })))); }); double fly3_79565 = (near__79560 ? 1.0 : 0.0);
if (truthy(fly3_79565)) {
{
double u_79566 = Jmod(({ double t187684 = (num(get(K2_79556, NM(507), SITE(118815))) * 0.5); (t187684 + (j_79563 * 0.3)); }), 1.0);
(void)({ const Value t187685 = get(K2_79556, NM(186), SITE(118816)); invoke(t187685, NM(119), SITE(118817), nullptr, uint32_t(0)); });
(void)({ const Value t187686 = K2_79556; ({ const Value t187687[] = {get(K2_79556, NM(186), SITE(118818)), ({ const Value t187688 = P15_79559; ({ const Value t187689[] = {Value((a2_79564 * 1.6))}; invoke(t187688, NM(481), SITE(118819), t187689, uint32_t(1)); }); }), ({ const Value t187690 = P15_79559; ({ const Value t187691[] = {Value(((2.2 + j_79563) + (2.0 * u_79566)))}; invoke(t187690, NM(485), SITE(118820), t187691, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79558, NM(302), SITE(118821))))), Value(({ double t187692 = (num(get(K2_79556, NM(507), SITE(118822))) * 15.0); (t187692 + j_79563); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t187686, NM(1612), SITE(118823), t187687, uint32_t(8)); }); });
(void)({ Value t187696 = get(K2_79556, NM(186), SITE(118825)); ({ const Value t187695 = ({ const Value t187693 = K2_79556; ({ const Value t187694[] = {G.BLACK9_2842, Value(0.9)}; invoke(t187693, NM(479), SITE(118824), t187694, uint32_t(2)); }); }); set(t187696, NM(289), t187695, SITE(118826)); t187695; }); });
(void)({ Value t187698 = get(K2_79556, NM(186), SITE(118828)); ({ const double t187697 = Jmax(1.6, (0.16 * num(get(T6_79558, NM(302), SITE(118827))))); set(t187698, NM(290), Value(t187697), SITE(118829)); t187697; }); });
(void)({ const Value t187699 = get(K2_79556, NM(186), SITE(118830)); invoke(t187699, NM(291), SITE(118831), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t187700 = K2_79556; ({ const Value t187701[] = {TX(1341), add(get(q2_79557, NM(103), SITE(118832)), Value(a2_79564)), Value((num(get(q2_79557, NM(522), SITE(118833))) - 0.5)), made(SHAPE(1934), {Value((truthy(double(i32(j_79563) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t187702 = (num(get(K2_79556, NM(507), SITE(118834))) * 1.2); (t187702 + (j_79563 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t187703 = K2_79556; ({ const Value t187704[] = {({ const Value t187705 = get(K2_79556, NM(207), SITE(118835)); ({ const Value t187706[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t187705, NM(193), SITE(118836), t187706, uint32_t(1)); }); })}; invoke(t187703, NM(479), SITE(118837), t187704, uint32_t(1)); }); })})}; invoke(t187700, NM(1161), SITE(118838), t187701, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cowboy 91303
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79567 = c[0]; Value q2_79568 = c[1]; Value T6_79569 = c[2]; 
double u_79570 = Jmod(num(({ double t187709 = (num(get(K2_79567, NM(507), SITE(118839))) / 45.0); add(Value(t187709), ({ const Value t187707 = T6_79569; ({ const Value t187708[] = {Value(1.0)}; invoke(t187707, NM(61), SITE(118840), t187708, uint32_t(1)); }); })); })), 2.0); double a2_79571 = ((u_79570 < 1.0) ? u_79570 : (2.0 - u_79570)); double dir_79572 = ((u_79570 < 1.0) ? 1.0 : (-1.0)); double go4_79573 = (num(({ const Value t187710[] = {Value(a2_79571), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t187710, uint32_t(3)); })) * 44.0); bool on14_79574 = ((a2_79571 > 0.05) && (a2_79571 < 0.8));
(void)({ const Value t187711[] = {K2_79567, Value((num(add(get(q2_79568, NM(103), SITE(118841)), Value(go4_79573))) - 22.0)), get(q2_79568, NM(522), SITE(118842)), Value(dir_79572), Value((Jmod(num(get(q2_79568, NM(532), SITE(118843))), 89.0) + 1.0)), (on14_79574 ? Value(((go4_79573 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2889, undefined, t187711, uint32_t(6)); });
if (less(({ const Value t187712 = T6_79569; ({ const Value t187713[] = {Value(3.0)}; invoke(t187712, NM(61), SITE(118844), t187713, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187714[] = {K2_79567, Value((num(add(get(q2_79568, NM(103), SITE(118845)), Value(go4_79573))) - 26.0)), add(get(q2_79568, NM(522), SITE(118846)), Value(3.0)), Value(dir_79572), Value((Jmod(num(get(q2_79568, NM(532), SITE(118847))), 83.0) + 4.0)), (on14_79574 ? Value((((go4_79573 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2889, undefined, t187714, uint32_t(6)); });
}
if (less(({ const Value t187715 = T6_79569; ({ const Value t187716[] = {Value(4.0)}; invoke(t187715, NM(61), SITE(118848), t187716, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187717 = K2_79567; ({ const Value t187718[] = {TX(969), Value(({ double t187719 = (num(add(get(q2_79568, NM(103), SITE(118849)), Value(go4_79573))) - 18.0); (t187719 + (3.0 * std::sin((num(get(K2_79567, NM(507), SITE(118850))) * 0.4)))); })), get(q2_79568, NM(522), SITE(118851)), made(SHAPE(482), {Value(dir_79572), (on14_79574 ? Value((go4_79573 / 0.3)) : ({ 0.0; undefined; })), TX(11629), Value((num(get(K2_79567, NM(507), SITE(118852))) * 6.0))})}; invoke(t187717, NM(1161), SITE(118853), t187718, uint32_t(4)); }); });
}
return undefined;
}
// devil 91421
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79659 = c[0]; Value q2_79660 = c[1]; Value T6_79661 = c[2]; 
const Value t187997 = K2_79659; needObject(t187997); Value c2_79662 = get(t187997, NM(186), SITE(119036)); double u_79663 = Jmod(num(({ double t188000 = (num(get(K2_79659, NM(507), SITE(119037))) * 0.035); add(Value(t188000), ({ const Value t187998 = T6_79661; ({ const Value t187999[] = {Value(1.0)}; invoke(t187998, NM(61), SITE(119038), t187999, uint32_t(1)); }); })); })), 1.0); Value X_79664 = add(get(q2_79660, NM(103), SITE(119039)), Value(((u_79663 - 0.5) * 260.0))); const Value t188003 = listOf(({ const Value t188001 = T6_79661; ({ const Value t188002[] = {X_79664}; invoke(t188001, NM(81), SITE(119040), t188002, uint32_t(1)); }); })); Value x_79665 = element(t188003, 0.0); Value y_79666 = element(t188003, 1.0); double life_79667 = ({ Value t188006 = ({ const Value t188004[] = {Value(u_79663), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t188004, uint32_t(3)); }); (num(t188006) * (1.0 - num(({ const Value t188005[] = {Value(u_79663), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188005, uint32_t(3)); })))); }); double H7_79668 = ({ double t188009 = (26.0 + (40.0 * num(({ const Value t188007 = T6_79661; ({ const Value t188008[] = {Value(2.0)}; invoke(t188007, NM(61), SITE(119041), t188008, uint32_t(1)); }); })))); (t188009 * num(get(T6_79661, NM(302), SITE(119042)))); }); Value dust2_79669 = ({ const Value t188010 = K2_79659; ({ const Value t188011[] = {({ const Value t188012 = K2_79659; ({ const Value t188013[] = {get(q2_79660, NM(522), SITE(119043)), ({ const Value t188014 = get(K2_79659, NM(207), SITE(119044)); ({ const Value t188015[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t188014, NM(193), SITE(119045), t188015, uint32_t(1)); }); })}; invoke(t188012, NM(372), SITE(119046), t188013, uint32_t(2)); }); }), get(get(K2_79659, NM(207), SITE(119047)), NM(506), SITE(119048)), Value(0.22)}; invoke(t188010, NM(480), SITE(119049), t188011, uint32_t(3)); }); }); double n3_79670 = 26.0;
{ double j_79671 = 0.0;
for (; (j_79671 < n3_79670); (j_79671 = (j_79671 + 1.0))) {
{
double v_79672 = (j_79671 / n3_79670); double w_79673 = ({ double t188018 = ((1.6 + ((9.0 * v_79672) * v_79672)) + (1.2 * std::sin(({ double t188017 = (j_79671 * 1.7); (t188017 + (num(get(K2_79659, NM(507), SITE(119050))) * 3.0)); })))); (t188018 * num(get(T6_79661, NM(302), SITE(119051)))); }); double sway2_79674 = ({ double t188020 = (({ double t188019 = (std::sin(((num(get(K2_79659, NM(507), SITE(119052))) * 0.7) + (v_79672 * 3.2))) * 5.0); (t188019 * num(get(T6_79661, NM(302), SITE(119053)))); }) * v_79672); (t188020 + (((v_79672 * v_79672) * 9.0) * num(get(T6_79661, NM(302), SITE(119054))))); }); double a2_79675 = ({ double t188021 = (num(get(K2_79659, NM(507), SITE(119055))) * 6.0); (t188021 - (j_79671 * 0.8)); });
(void)({ const Value t188024 = ({ const Value t188022 = K2_79659; ({ const Value t188023[] = {dust2_79669, Value(((0.3 * life_79667) * (1.0 - (v_79672 * 0.72))))}; invoke(t188022, NM(479), SITE(119056), t188023, uint32_t(2)); }); }); set(c2_79662, NM(27), t188024, SITE(119057)); t188024; });
(void)({ const Value t188025 = c2_79662; invoke(t188025, NM(119), SITE(119058), nullptr, uint32_t(0)); });
(void)({ const Value t188026 = c2_79662; ({ const Value t188027[] = {add(add(x_79665, Value(sway2_79674)), Value(((std::cos(a2_79675) * w_79673) * 0.28))), Value((num(y_79666) - (v_79672 * H7_79668))), Value(w_79673), Value(Jmax(1.4, ((H7_79668 / n3_79670) * 1.2))), Value((0.1 * std::sin(a2_79675))), Value(0.0), Value(G.TAU36_2839)}; invoke(t188026, NM(324), SITE(119059), t188027, uint32_t(7)); }); });
(void)({ const Value t188028 = c2_79662; invoke(t188028, NM(204), SITE(119060), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188031 = ({ const Value t188029 = K2_79659; ({ const Value t188030[] = {dust2_79669, Value((0.3 * life_79667))}; invoke(t188029, NM(479), SITE(119061), t188030, uint32_t(2)); }); }); set(c2_79662, NM(27), t188031, SITE(119062)); t188031; });
(void)({ const Value t188032 = c2_79662; invoke(t188032, NM(119), SITE(119063), nullptr, uint32_t(0)); });
(void)({ const Value t188033 = c2_79662; ({ const Value t188034[] = {x_79665, y_79666, Value((7.0 * num(get(T6_79661, NM(302), SITE(119064))))), Value((1.7 * num(get(T6_79661, NM(302), SITE(119065))))), Value(0.0), Value(0.0), Value(G.TAU36_2839)}; invoke(t188033, NM(324), SITE(119066), t188034, uint32_t(7)); }); });
(void)({ const Value t188035 = c2_79662; invoke(t188035, NM(204), SITE(119067), nullptr, uint32_t(0)); });
return undefined;
}
// function 91801
Value w13029(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79832 = c.fn->held_()[0]; const Value far_2_79833 = c.fn->held_()[1]; const Value w_79834 = c.fn->held_()[2];  Value X_79835 = c[0]; Value z_79836 = c[1]; Value base11_79837 = c[2]; Value k_79838 = c[3]; Value sd_79839 = c[4]; 
Value top3_79840 = (less(z_79836, Value(9000.0), 0) ? near__79832 : (less(z_79836, Value(20000.0), 0) ? far_2_79833 : Value((num(far_2_79833) * 1.6)))); double u_79841 = ({ double t188468 = (num(w_79834) * 0.34); (t188468 + (num(z_79836) * 0.06)); }); double a2_79842 = (1.0 - std::fabs(num(({ const Value t188469[] = {sd_79839, add(k_79838, Value(100.0)), Value((num(X_79835) / u_79841))}; call(G.noise_269, undefined, t188469, uint32_t(3)); })))); double b_79843 = (1.0 - std::fabs(num(({ const Value t188470[] = {sd_79839, add(k_79838, Value(120.0)), Value((num(X_79835) / (u_79841 * 0.36)))}; call(G.noise_269, undefined, t188470, uint32_t(3)); })))); double d_79844 = (1.0 - std::fabs(num(({ const Value t188471[] = {sd_79839, add(k_79838, Value(140.0)), Value((num(X_79835) / (u_79841 * 0.13)))}; call(G.noise_269, undefined, t188471, uint32_t(3)); })))); Value on14_79845 = ({ const Value t188472[] = {({ const Value t188473[] = {sd_79839, add(k_79838, Value(160.0)), Value((num(X_79835) / (num(w_79834) * 1.4)))}; call(G.noise_269, undefined, t188473, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t188472, uint32_t(3)); });
return add(base11_79837, Value(((num(top3_79840) * num(on14_79845)) * (((0.16 + (0.58 * Jpow(a2_79842, 3.0))) + (((0.3 * b_79843) * b_79843) * a2_79842)) + ((0.13 * d_79844) * b_79843)))));
}
// function 93815
Value w13165(const Call& c) { (void)c;   const Value R6_80338 = c.fn->held_()[0];  Value p_80342 = c[0]; 
return ({ Arr* t189193 = array(1); spread(t189193, p_80342); const Value t189193r = call(R6_80338, undefined, t189193->a, uint32_t(t189193->n)); keep(t189193); t189193r; });
}
// ironflower 93875
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80383 = c[0]; Value i_80384 = c[1]; Value T6_80385 = c[2]; 
Value P15_80386 = ({ const Value t189301[] = {K2_80383, T6_80385}; call(G.kit3_3000, undefined, t189301, uint32_t(2)); }); bool k_80387 = less(({ const Value t189302 = T6_80385; ({ const Value t189303[] = {Value(1.0)}; invoke(t189302, NM(61), SITE(119779), t189303, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t189304 = P15_80386; ({ const Value t189305[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t189304, NM(488), SITE(119780), t189305, uint32_t(5)); }); });
(void)({ const Value t189306 = P15_80386; ({ const Value t189307[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t189306, NM(487), SITE(119781), t189307, uint32_t(2)); }); });
if (k_80387) {
{ double e_80388 = 0.0;
for (; (e_80388 < 7.0); (e_80388 = (e_80388 + 1.0))) {
{
double a2_80389 = ((M_PI * (e_80388 + 0.5)) / 7.0); double u_80390 = std::cos(a2_80389); double v_80391 = std::sin(a2_80389); Value q2_80392 = ({ Value t189309 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t189309, Jmod(e_80388, 3.0)); });
(void)({ const Value t189310 = P15_80386; ({ const Value t189311[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80390 * 3.4) - (v_80391 * 1.3))), Value(((13.0 + (v_80391 * 3.4)) + (u_80390 * 1.3)))}), listed({Value((u_80390 * 8.0)), Value((13.0 + (v_80391 * 7.4)))}), listed({Value(((u_80390 * 3.4) + (v_80391 * 1.3))), Value(((13.0 + (v_80391 * 3.4)) - (u_80390 * 1.3)))})}), q2_80392}; invoke(t189310, NM(487), SITE(119782), t189311, uint32_t(2)); }); });
}
} }
} else {
for (Walk t189312(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t189312.next();) { const Value t189313 = listOf(t189312.now()); Value a2_80393 = element(t189313, 0.0); Value b_80394 = element(t189313, 1.0); Value h4_80395 = element(t189313, 2.0); Value q2_80396 = element(t189313, 3.0);
{
(void)({ const Value t189314 = P15_80386; ({ const Value t189315[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80393, b_80394})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80386, NM(302), SITE(119783))))))}; invoke(t189314, NM(210), SITE(119784), t189315, uint32_t(3)); }); });
(void)({ const Value t189316 = P15_80386; ({ const Value t189317[] = {a2_80393, b_80394, h4_80395, q2_80396}; invoke(t189316, NM(349), SITE(119785), t189317, uint32_t(4)); }); });
(void)({ const Value t189318 = P15_80386; ({ const Value t189319[] = {listed({listed({a2_80393, Value((num(b_80394) - (num(h4_80395) * 0.96)))}), listed({add(a2_80393, Value((num(h4_80395) * 0.9))), Value((num(b_80394) - (num(h4_80395) * 0.3)))}), listed({add(a2_80393, Value((num(h4_80395) * 0.7))), add(b_80394, Value((num(h4_80395) * 0.6)))}), listed({add(a2_80393, Value((num(h4_80395) * 0.2))), add(b_80394, Value((num(h4_80395) * 0.2)))})}), Value(0.16)}; invoke(t189318, NM(215), SITE(119786), t189319, uint32_t(2)); }); });
}
}
}
(void)({ const Value t189320[] = {K2_80383, i_80384, Value((num(get(i_80384, NM(522), SITE(119787))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t189321 = G.PAINT_3010; element(t189321, Jmod(num(get(i_80384, NM(516), SITE(119788))), 7.0)); })})})}; call(G.cars2_3007, undefined, t189320, uint32_t(4)); });
(void)({ const Value t189322[] = {K2_80383, i_80384, Value((num(get(i_80384, NM(522), SITE(119789))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1416), Value((-1.0))})})})}; call(G.people3_3006, undefined, t189322, uint32_t(4)); });
return undefined;
}
// speedboats 94482
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80746 = c[0]; Value i_80747 = c[1]; Value T6_80748 = c[2]; 
Value o_80749 = ({ const Value t190353[] = {K2_80746, i_80747, T6_80748, Value(11.0), Value(760.0)}; call(G.afloat2_2722, undefined, t190353, uint32_t(5)); });
if (!truthy(o_80749)) {
return undefined;
}
Value P15_80750 = ({ const Value t190354[] = {K2_80746, get(o_80749, NM(807), SITE(120410)), made(SHAPE(1891), {get(o_80749, NM(370), SITE(120411)), Value(Jmax(1.0, (2.0 / num(get(o_80749, NM(302), SITE(120412))))))})}; call(G.kit3_3000, undefined, t190354, uint32_t(3)); });
(void)({ const Value t190355 = P15_80750; ({ const Value t190356[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t190357 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t190357, Jmod(num(get(i_80747, NM(516), SITE(120413))), 3.0)); })}; invoke(t190355, NM(487), SITE(120414), t190356, uint32_t(2)); }); });
(void)({ const Value t190358 = P15_80750; ({ const Value t190359[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t190358, NM(487), SITE(120415), t190359, uint32_t(2)); }); });
if (truthy(({ const Value t190360[] = {K2_80746}; call(G.day6_3001, undefined, t190360, uint32_t(1)); }))) {
{
(void)({ const Value t190361 = P15_80750; ({ const Value t190362[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t190361, NM(487), SITE(120416), t190362, uint32_t(2)); }); });
(void)({ const Value t190363 = P15_80750; ({ const Value t190364[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80750, NM(302), SITE(120417))))))}; invoke(t190363, NM(210), SITE(120418), t190364, uint32_t(3)); }); });
(void)({ const Value t190365 = P15_80750; ({ const Value t190366[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t190365, NM(349), SITE(120419), t190366, uint32_t(4)); }); });
(void)({ const Value t190367 = P15_80750; ({ const Value t190368[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t190367, NM(487), SITE(120420), t190368, uint32_t(3)); }); });
(void)({ const Value t190369 = P15_80750; ({ const Value t190370[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t190369, NM(210), SITE(120421), t190370, uint32_t(3)); }); });
(void)({ const Value t190371 = P15_80750; ({ const Value t190372[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80750, NM(302), SITE(120422))))))}; invoke(t190371, NM(210), SITE(120423), t190372, uint32_t(3)); }); });
(void)({ const Value t190373 = P15_80750; ({ const Value t190374[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t190373, NM(349), SITE(120424), t190374, uint32_t(5)); }); });
}
}
(void)({ const Value t190375 = P15_80750; ({ const Value t190376[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t190377 = K2_80746; ({ const Value t190378[] = {({ const Value t190379 = K2_80746; ({ const Value t190380[] = {get(get(K2_80746, NM(207), SITE(120425)), NM(104), SITE(120426)), G.WHITE3_1030, Value((0.3 + (0.5 * num(get(get(K2_80746, NM(207), SITE(120427)), NM(502), SITE(120428))))))}; invoke(t190379, NM(480), SITE(120429), t190380, uint32_t(3)); }); }), Value(0.6)}; invoke(t190377, NM(479), SITE(120430), t190378, uint32_t(2)); }); }), Value(1.6)}; invoke(t190375, NM(210), SITE(120431), t190376, uint32_t(3)); }); });
(void)({ const double t190381 = 1.0; set(get(K2_80746, NM(186), SITE(120432)), NM(30), Value(t190381), SITE(120433)); t190381; });
return undefined;
}
// sheepwagon 94598
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80811 = c[0]; Value i_80812 = c[1]; Value T6_80813 = c[2]; 
Value P15_80814 = ({ const Value t190571[] = {K2_80811, T6_80813}; call(G.kit3_3000, undefined, t190571, uint32_t(2)); });
(void)({ const Value t190572 = P15_80814; ({ const Value t190573[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t190572, NM(488), SITE(120555), t190573, uint32_t(5)); }); });
(void)({ const Value t190574 = P15_80814; ({ const Value t190575[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t190574, NM(487), SITE(120556), t190575, uint32_t(2)); }); });
(void)({ const Value t190576 = P15_80814; ({ const Value t190577[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t190576, NM(210), SITE(120557), t190577, uint32_t(3)); }); });
(void)({ const Value t190578 = P15_80814; ({ const Value t190579[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80812, NM(516), SITE(120558)), made(SHAPE(514), {Value(1.0)})}; invoke(t190578, NM(495), SITE(120559), t190579, uint32_t(10)); }); });
for (Walk t190580(listed({Value((-1.6)), Value(1.6)})); t190580.next();) { Value a2_80815 = t190580.now();
{
(void)({ const Value t190581 = P15_80814; ({ const Value t190582[] = {a2_80815, Value(0.6), Value(0.6), null}; invoke(t190581, NM(349), SITE(120560), t190582, uint32_t(4)); }); });
(void)({ const Value t190583 = P15_80814; ({ const Value t190584[] = {({ const Value t190585 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190586[] = {Value(function(w13239, "", 1, {a2_80815}, 2))}; invoke(t190585, NM(16), SITE(120561), t190586, uint32_t(1)); }); }), get(P15_80814, NM(190), SITE(120562)), Value(0.9)}; invoke(t190583, NM(210), SITE(120563), t190584, uint32_t(3)); }); });
}
}
(void)({ const Value t190587 = P15_80814; ({ const Value t190588[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80814, NM(190), SITE(120564))}; invoke(t190587, NM(488), SITE(120565), t190588, uint32_t(5)); }); });
if (less(get(get(K2_80811, NM(504), SITE(120566)), NM(608), SITE(120567)), Value(14.0), 0)) {
(void)({ const Value t190589 = P15_80814; ({ const Value t190590[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t190589, NM(499), SITE(120568), t190590, uint32_t(7)); }); });
}
(void)({ const Value t190591 = K2_80811; ({ const Value t190592[] = {({ Obj* t190593 = object(4); copyInto(t190593, i_80812); t190593->put(NM(103), add(get(i_80812, NM(103), SITE(120569)), Value(22.0))); t190593->put(NM(532), get(i_80812, NM(516), SITE(120570))); t190593->put(NM(61), get(T6_80813, NM(61), SITE(120571))); Value{t190593}; }), TX(1687), made(SHAPE(1539), {Value(14.0), Value(22.0)})}; invoke(t190591, NM(1579), SITE(120572), t190592, uint32_t(3)); }); });
if (truthy(({ const Value t190594[] = {K2_80811}; call(G.day6_3001, undefined, t190594, uint32_t(1)); }))) {
{
(void)({ const Value t190595 = K2_80811; ({ const Value t190596[] = {Value((num(get(i_80812, NM(103), SITE(120573))) - 5.0)), get(i_80812, NM(522), SITE(120574)), ({ Obj* t190597 = object(4); copyInto(t190597, ({ const Value t190598 = K2_80811; ({ const Value t190599[] = {get(i_80812, NM(516), SITE(120575))}; invoke(t190598, NM(578), SITE(120576), t190599, uint32_t(1)); }); })); t190597->put(NM(84), TX(1392)); t190597->put(NM(297), Value(2.0)); t190597->put(NM(370), Value(1.0)); Value{t190597}; })}; invoke(t190595, NM(579), SITE(120577), t190596, uint32_t(3)); }); });
(void)({ const Value t190600 = K2_80811; ({ const Value t190601[] = {TX(969), Value((num(get(i_80812, NM(103), SITE(120578))) - 3.6)), get(i_80812, NM(522), SITE(120579)), made(SHAPE(1957), {Value(1.0), TX(12868), Value((num(get(K2_80811, NM(507), SITE(120580))) * 5.0))})}; invoke(t190600, NM(1161), SITE(120581), t190601, uint32_t(4)); }); });
}
}
return undefined;
}
// manAt 95247
Value w13305(const Call& c) { (void)c;     Value K2_81213 = c[0]; Value z_81214 = c[1]; Value x_81215 = c[2]; Value y_81216 = c[3]; Value seed2_81217 = c[4]; Value o_81218 = c[5]; 
Value l_81219 = ({ Obj* t191712 = object(2); copyInto(t191712, ({ const Value t191713 = K2_81213; ({ const Value t191714[] = {seed2_81217}; invoke(t191713, NM(578), SITE(121234), t191714, uint32_t(1)); }); })); copyInto(t191712, o_81218); Value{t191712}; });
(void)({ Value t191722 = get(K2_81213, NM(186), SITE(121235)); double t191723 = ({ Value t191715 = get(K2_81213, NM(116), SITE(121236)); (num(t191715) / num(add(z_81214, get(K2_81213, NM(517), SITE(121237))))); }); f951(t191722, x_81215, y_81216, Value(t191723), ({ Obj* t191716 = object(6); copyInto(t191716, l_81219); t191716->put(NM(507), get(K2_81213, NM(507), SITE(121238))); t191716->put(NM(284), ({ const Value t191717 = get(l_81219, NM(284), SITE(121239)); truthy(t191717) ? t191717 : TX(374); })); t191716->put(NM(790), get(o_81218, NM(790), SITE(121240))); t191716->put(NM(168), Value(function(w13306, "tint", 1, {K2_81213, z_81214}, 2))); t191716->put(NM(49), ({ const Value t191718 = K2_81213; ({ const Value t191719[] = {get(K2_81213, NM(49), SITE(121241)), Value((0.7 * (1.0 - num(({ const Value t191720 = K2_81213; ({ const Value t191721[] = {z_81214}; invoke(t191720, NM(519), SITE(121242), t191721, uint32_t(1)); }); })))))}; invoke(t191718, NM(479), SITE(121243), t191719, uint32_t(2)); }); })); Value{t191716}; })); });
return undefined;
}
// function 96737
Value w13471(const Call& c) { (void)c;     Value u_82183 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_82183)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_82183))))))});
}
// h4 97809
Value f13541(double n4_82542, Value s2_82535) { Globals& G = *now_; 
return ({ const Value t194930[] = {s2_82535, Value(n4_82542)}; call(G.hash_268, undefined, t194930, uint32_t(2)); });
}
// meerkats 98478
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83045 = c[0]; Value q2_83046 = c[1]; Value T6_83047 = c[2]; 
Value P15_83048 = ({ const Value t195607[] = {K2_83045, q2_83046, T6_83047}; call(G.straight3_3119, undefined, t195607, uint32_t(3)); }); Value n3_83049 = ({ const Value t195608[] = {T6_83047, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3120, undefined, t195608, uint32_t(4)); });
(void)({ const Value t195609 = P15_83048; ({ const Value t195610[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t195611 = T6_83047; ({ const Value t195612[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t195611, NM(204), SITE(123517), t195612, uint32_t(1)); }); })}; invoke(t195609, NM(487), SITE(123518), t195610, uint32_t(2)); }); });
{ double j_83050 = 0.0;
for (; less(Value(j_83050), n3_83049, 0); (j_83050 = (j_83050 + 1.0))) {
(void)({ const Value t195614 = K2_83045; ({ const Value t195615[] = {TX(1343), Value(({ double t195619 = ({ double t195616 = (num(get(q2_83046, NM(103), SITE(123519))) - 1.2); (t195616 + ((j_83050 * 2.6) / num(n3_83049))); }); (t195619 + (0.2 * num(({ const Value t195617 = T6_83047; ({ const Value t195618[] = {Value((20.0 + j_83050))}; invoke(t195617, NM(61), SITE(123520), t195618, uint32_t(1)); }); })))); })), get(q2_83046, NM(522), SITE(123521)), made(SHAPE(2042), {Value(((std::sin(({ double t195620 = (num(get(K2_83045, NM(507), SITE(123522))) * 0.7); (t195620 + (j_83050 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t195621 = P15_83048; ({ const Value t195622[] = {Value((0.12 + (0.1 * double(i32(j_83050) & i32(1.0)))))}; invoke(t195621, NM(485), SITE(123523), t195622, uint32_t(1)); }); }), Value(1.15)})}; invoke(t195614, NM(1161), SITE(123524), t195615, uint32_t(4)); }); });
} }
return undefined;
}
// function 98609
Value w13684(const Call& c) { (void)c;   const Value K2_83159 = c.fn->held_()[0]; const Value q2_83160 = c.fn->held_()[1];   
(void)({ const Value t195960 = K2_83159; ({ const Value t195961[] = {add(get(q2_83160, NM(103), SITE(123737)), Value(13.0)), Value((num(get(q2_83160, NM(522), SITE(123738))) - 1.0)), ({ Obj* t195962 = object(5); copyInto(t195962, ({ const Value t195963 = K2_83159; ({ const Value t195964[] = {get(q2_83160, NM(532), SITE(123739))}; invoke(t195963, NM(578), SITE(123740), t195964, uint32_t(1)); }); })); t195962->put(NM(84), TX(1392)); t195962->put(NM(297), Value(2.0)); t195962->put(NM(597), TX(2173)); t195962->put(NM(370), Value((-1.0))); Value{t195962}; })}; invoke(t195960, NM(579), SITE(123741), t195961, uint32_t(3)); }); });
return undefined;
}
// bend4 98809
Value f13709(Value l_83300) { 
Value o_83301 = listed({element(l_83300, 0.0)});
const Value t196490 = listOf(element(l_83300, 0.0)); Value x_83302 = element(t196490, 0.0); Value y_83303 = element(t196490, 1.0);
for (Walk t196491(({ const Value t196493 = l_83300; ({ const Value t196494[] = {Value(1.0)}; invoke(t196493, NM(74), SITE(124064), t196494, uint32_t(1)); }); })); t196491.next();) { const Value t196492 = listOf(t196491.now()); Value a2_83304 = element(t196492, 0.0); Value b_83305 = element(t196492, 1.0); Value e_83306 = element(t196492, 2.0); Value g_83307 = element(t196492, 3.0);
{
{ double i_83308 = 1.0;
for (; (i_83308 < 7.0); (i_83308 = (i_83308 + 1.0))) {
{
double u_83309 = (i_83308 / 6.0); double w_83310 = (1.0 - u_83309);
(void)({ const Value t196496 = o_83301; ({ const Value t196497[] = {listed({Value(({ double t196499 = ({ double t196498 = ((w_83310 * w_83310) * num(x_83302)); (t196498 + (((2.0 * w_83310) * u_83309) * num(a2_83304))); }); (t196499 + ((u_83309 * u_83309) * num(e_83306))); })), Value(({ double t196501 = ({ double t196500 = ((w_83310 * w_83310) * num(y_83303)); (t196500 + (((2.0 * w_83310) * u_83309) * num(b_83305))); }); (t196501 + ((u_83309 * u_83309) * num(g_83307))); }))})}; invoke(t196496, NM(2), SITE(124065), t196497, uint32_t(1)); }); });
}
} }
(void)({ const Value t196502 = listed({e_83306, g_83307}); const Value t196503 = listOf(t196502); x_83302 = element(t196503, 0.0); y_83303 = element(t196503, 1.0); t196502; });
}
}
return o_83301;
}
// lift6 100187
double f13823(Value X_83975, Value z_83976, Value K2_83961, Value i_83962) { 
return (less(z_83976, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198587 = ({ const Value t198579 = K2_83961; ({ const Value t198580[] = {({ const Value t198581 = get(K2_83961, NM(515), SITE(125498)); ({ const Value t198582[] = {get(i_83962, NM(103), SITE(125499))}; invoke(t198581, NM(42), SITE(125500), t198582, uint32_t(1)); }); }), z_83976}; invoke(t198579, NM(524), SITE(125501), t198580, uint32_t(2)); }); }); (num(t198587) - num(({ const Value t198583 = K2_83961; ({ const Value t198584[] = {({ const Value t198585 = get(K2_83961, NM(104), SITE(125502)); ({ const Value t198586[] = {X_83975, z_83976}; invoke(t198585, NM(81), SITE(125503), t198586, uint32_t(2)); }); }), z_83976}; invoke(t198583, NM(524), SITE(125504), t198584, uint32_t(2)); }); }))); })));
}
// function 100213
Value w13833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83990 = c.fn->held_()[0];  Value X_83999 = c[0]; Value z_84000 = c[1]; Value o_84001 = c[2]; 
return ({ const Value t198619[] = {K2_83990, null, Value(function(w13834, "", 1, {X_83999, z_84000, o_84001}, 2))}; call(G.alive_2630, undefined, t198619, uint32_t(3)); });
}
// function 100213
Value w13834(const Call& c) { (void)c;   const Value X_83999 = c.fn->held_()[0]; const Value z_84000 = c.fn->held_()[1]; const Value o_84001 = c.fn->held_()[2];  Value K3_84002 = c[0]; 
return f13832(K3_84002, X_83999, z_84000, Value(function(w13835, "", 0, {K3_84002, X_83999, z_84000, o_84001}, 2)));
}
// function 100718
Value w13902(const Call& c) { (void)c;   const Value K2_84208 = c.fn->held_()[0]; const Value S44_84205 = c.fn->held_()[1];   
(void)({ const Value t199287 = K2_84208; ({ const Value t199288[] = {made(SHAPE(521), {TX(2165), add(get(S44_84205, NM(481), SITE(125898)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2166), Value(0.0), Value(1.0), Value(true)}), get(S44_84205, NM(522), SITE(125899)), get(get(K2_84208, NM(515), SITE(125900)), NM(42), SITE(125901))}; invoke(t199287, NM(1604), SITE(125902), t199288, uint32_t(3)); }); });
(void)({ const Value t199289 = S44_84205; ({ const Value t199290[] = {Value(1.6), made(SHAPE(2072), {Value(0.2), TX(1079), Value((-1.0))})}; invoke(t199289, NM(579), SITE(125903), t199290, uint32_t(2)); }); });
return undefined;
}
// foot4 101921
Value w13998(const Call& c) { (void)c;     Value K2_84626 = c[0]; Value X_84627 = c[1]; Value z_84628 = c[2]; 
return listed({({ const Value t200048 = K2_84626; ({ const Value t200049[] = {X_84627, z_84628}; invoke(t200048, NM(523), SITE(126261), t200049, uint32_t(2)); }); }), ({ Value t200056 = ({ const Value t200050 = K2_84626; ({ const Value t200051[] = {(less(z_84628, Value(52.0), 0) ? ({ const Value t200052 = get(K2_84626, NM(515), SITE(126262)); ({ const Value t200053[] = {X_84627}; invoke(t200052, NM(42), SITE(126263), t200053, uint32_t(1)); }); }) : ({ const Value t200054 = get(K2_84626, NM(104), SITE(126264)); ({ const Value t200055[] = {X_84627, z_84628}; invoke(t200054, NM(81), SITE(126265), t200055, uint32_t(2)); }); })), z_84628}; invoke(t200050, NM(524), SITE(126266), t200051, uint32_t(2)); }); }); add(t200056, Value((less(z_84628, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t200057 = get(K2_84626, NM(116), SITE(126267)); (num(t200057) / num(add(z_84628, get(K2_84626, NM(517), SITE(126268))))); }))});
}
// tinhouses 102303
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84911 = c[0]; Value i_84912 = c[1]; Value T6_84913 = c[2]; 
const Value t200860 = T6_84913; needObject(t200860); Value r4_84914 = get(t200860, NM(61), SITE(126766)); Value sea_84915 = get(({ Value t200863 = get(K2_84911, NM(619), SITE(126767)); element(t200863, get(({ const Value t200861 = get(K2_84911, NM(515), SITE(126768)); ({ const Value t200862[] = {get(i_84912, NM(103), SITE(126769)), Value(12.0)}; invoke(t200861, NM(81), SITE(126770), t200862, uint32_t(2)); }); }), NM(623), SITE(126771))); }), NM(699), SITE(126772)); Value lev_84916 = (less(({ Value t200865; t200865 = ({ const Value t200869 = get(({ Value t200868 = get(K2_84911, NM(619), SITE(126773)); element(t200868, get(({ const Value t200866 = get(K2_84911, NM(515), SITE(126774)); ({ const Value t200867[] = {get(i_84912, NM(103), SITE(126775)), Value(12.0)}; invoke(t200866, NM(81), SITE(126776), t200867, uint32_t(2)); }); }), NM(623), SITE(126777))); }), NM(676), SITE(126778)); if (t200869.none()) goto L200864; get(t200869, NM(677), SITE(126779)); }); L200864: t200865; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84917 = (truthy(({ const Value t200871 = lev_84916; !truthy(t200871) ? t200871 : Value(less(get(i_84912, NM(522), SITE(126783)), Value(150.0), 1)); })) ? Value((num(({ const Value t200870[] = {get(K2_84911, NM(515), SITE(126780)), get(i_84912, NM(103), SITE(126781))}; call(G.far3_1114, undefined, t200870, uint32_t(2)); })) - 5.0)) : get(i_84912, NM(522), SITE(126782))); Value y_84918 = (!equal(B14_84917, get(i_84912, NM(522), SITE(126786))) ? ({ const Value t200872 = K2_84911; ({ const Value t200873[] = {lev_84916, B14_84917}; invoke(t200872, NM(524), SITE(126784), t200873, uint32_t(2)); }); }) : get(T6_84913, NM(8), SITE(126785))); Value P15_84919 = ({ const Value t200874[] = {K2_84911, (!equal(B14_84917, get(i_84912, NM(522), SITE(126790))) ? ({ const Value t200875 = K2_84911; ({ const Value t200876[] = {get(i_84912, NM(103), SITE(126787)), B14_84917}; invoke(t200875, NM(523), SITE(126788), t200876, uint32_t(2)); }); }) : get(T6_84913, NM(481), SITE(126789))), y_84918, Value(({ Value t200877 = get(K2_84911, NM(116), SITE(126791)); (num(t200877) / num(add(B14_84917, get(K2_84911, NM(517), SITE(126792))))); })), get(T6_84913, NM(49), SITE(126793))}; call(G.pen5_3196, undefined, t200874, uint32_t(5)); }); double n3_84920 = (5.0 + double(i32((num(({ const Value t200878[] = {Value(1.0)}; call(r4_84914, undefined, t200878, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200879 = K2_84911; needObject(t200879); Value c2_84921 = get(t200879, NM(186), SITE(126794));
(void)({ const double t200880 = 0.9; set(c2_84921, NM(290), Value(t200880), SITE(126795)); t200880; });
double a2_84922 = ((-n3_84920) * 4.6);
(void)({ const Value t200881[] = {K2_84911, P15_84919, Value((a2_84922 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200882 = T6_84913; ({ const Value t200883[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200882, NM(484), SITE(126796), t200883, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t200881, uint32_t(6)); });
(void)({ const Value t200884[] = {K2_84911, P15_84919, Value((a2_84922 + (n3_84920 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200885 = T6_84913; ({ const Value t200886[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200885, NM(484), SITE(126797), t200886, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t200884, uint32_t(6)); });
{ Box* j_84923 = box(Value(0.0));
for (bool t200887 = false;; t200887 = true) { if (t200887) { j_84923 = box(j_84923->v); (j_84923->v = Value((num(j_84923->v) + 1.0)));
 } if (!less(j_84923->v, Value(n3_84920), 0)) break;
{
double w_84924 = (5.4 + (2.6 * num(({ const Value t200888[] = {add(Value(10.0), j_84923->v)}; call(r4_84914, undefined, t200888, uint32_t(1)); })))); double up6_84925 = (2.5 + (0.5 * num(({ const Value t200889[] = {add(Value(16.0), j_84923->v)}; call(r4_84914, undefined, t200889, uint32_t(1)); }))));
if (less(({ const Value t200890[] = {add(Value(80.0), j_84923->v)}; call(r4_84914, undefined, t200890, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200891[] = {K2_84911, P15_84919, Value((a2_84922 + (w_84924 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200892[] = {add(Value(84.0), j_84923->v)}; call(r4_84914, undefined, t200892, uint32_t(1)); }))))), add(Value(2.0), j_84923->v), ({ const Value t200893 = T6_84913; ({ const Value t200894[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200893, NM(484), SITE(126798), t200894, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t200891, uint32_t(6)); });
}
(void)({ double t200897 = a2_84922; Value t200898 = ({ const Value t200895 = Value(function(w14029, "", 1, {Value(reinterpret_cast<uint64_t>(j_84923), 0)}, 2)); ({ const Value t200896[] = {r4_84914}; call(t200895, undefined, t200896, uint32_t(1)); }); }); Value t200899 = get(T6_84913, NM(484), SITE(126799)); f3158(K2_84911, P15_84919, t200897, w_84924, up6_84925, t200898, 30.0, t200899, made(SHAPE(637), {Value(0.6)})); });
if (truthy(({ const Value t200901 = lev_84916; !truthy(t200901) ? t200901 : Value(less(({ const Value t200900[] = {add(Value(60.0), j_84923->v)}; call(r4_84914, undefined, t200900, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200902[] = {K2_84911, P15_84919, Value((a2_84922 + (w_84924 * 0.5))), Value(4.4), ({ const Value t200903 = T6_84913; ({ const Value t200904[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200903, NM(484), SITE(126800), t200904, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t200902, uint32_t(5)); });
}
(void)(a2_84922 = ({ double t200906 = a2_84922; (t200906 + ((w_84924 + 1.0) + (1.6 * num(({ const Value t200905[] = {add(Value(70.0), j_84923->v)}; call(r4_84914, undefined, t200905, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84916)) {
(void)({ const Value t200907[] = {K2_84911, ({ const Value t200908 = P15_84919; ({ const Value t200909[] = {Value((((-n3_84920) * 4.6) + (n3_84920 * 4.0)))}; invoke(t200908, NM(481), SITE(126801), t200909, uint32_t(1)); }); }), add(y_84918, Value(1.0)), Value(((n3_84920 * 8.4) * num(get(P15_84919, NM(302), SITE(126802))))), Value((2.0 * num(get(P15_84919, NM(302), SITE(126803))))), Value(0.22)}; call(G.mirrorOf_3253, undefined, t200907, uint32_t(6)); });
}
if (less(get(get(K2_84911, NM(207), SITE(126804)), NM(65), SITE(126805)), Value(0.01), 1)) {
{
Value l_84929 = Value(array());
{ double j_84930 = 0.0;
for (; (j_84930 < n3_84920); (j_84930 = (j_84930 + 1.0))) {
(void)({ const Value t200911 = l_84929; ({ const Value t200912[] = {listed({Value(((((-n3_84920) * 4.6) + 3.0) + (j_84930 * 8.0))), Value(4.2)})}; invoke(t200911, NM(2), SITE(126806), t200912, uint32_t(1)); }); });
} }
(void)({ const Value t200913[] = {K2_84911, P15_84919, l_84929, G.KEROSENE_3241, Value(0.9), Value(2.6)}; call(G.lampRow_3256, undefined, t200913, uint32_t(6)); });
(void)({ const Value t200916 = ({ const Value t200914 = K2_84911; ({ const Value t200915[] = {G.KEROSENE_3241, Value((0.2 * num(get(get(K2_84911, NM(207), SITE(126807)), NM(65), SITE(126808)))))}; invoke(t200914, NM(479), SITE(126809), t200915, uint32_t(2)); }); }); set(c2_84921, NM(27), t200916, SITE(126810)); t200916; });
for (Walk t200917(l_84929); t200917.next();) { const Value t200918 = listOf(t200917.now()); Value x_84931 = element(t200918, 0.0);
(void)({ const Value t200919 = c2_84921; ({ const Value t200920[] = {Value((num(({ const Value t200921 = P15_84919; ({ const Value t200922[] = {x_84931}; invoke(t200921, NM(481), SITE(126811), t200922, uint32_t(1)); }); })) - 0.6)), add(y_84918, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200919, NM(46), SITE(126812), t200920, uint32_t(4)); }); });
}
}
}
(void)({ sea_84915; undefined; });
return undefined;
}
// hillvilla 104598
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86027 = c[0]; Value i_86028 = c[1]; Value T6_86029 = c[2]; 
const Value t204155 = T6_86029; needObject(t204155); Value r4_86030 = get(t204155, NM(61), SITE(128922)); double k_86031 = double(i32((num(({ const Value t204156[] = {Value(1.0)}; call(r4_86030, undefined, t204156, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86032 = ({ const Value t204157[] = {K2_86027, T6_86029, Value((less(({ const Value t204158[] = {Value(2.0)}; call(r4_86030, undefined, t204158, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3276, undefined, t204157, uint32_t(4)); }); const Value t204159 = K2_86027; needObject(t204159); Value c2_86033 = get(t204159, NM(186), SITE(128923)); Value wall6_86034 = ({ const Value t204160 = T6_86029; ({ const Value t204161[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_86031)}; invoke(t204160, NM(484), SITE(128924), t204161, uint32_t(1)); }); }); Value beam2_86035 = ({ const Value t204162 = T6_86029; ({ const Value t204163[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t204162, NM(484), SITE(128925), t204163, uint32_t(1)); }); }); Value roof6_86036 = ({ const Value t204164 = T6_86029; ({ const Value t204165[] = {({ Value t204167 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t204167, double(i32((num(({ const Value t204166[] = {Value(3.0)}; call(r4_86030, undefined, t204166, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204164, NM(484), SITE(128926), t204165, uint32_t(1)); }); }); Value stone3_86037 = ({ const Value t204168 = T6_86029; ({ const Value t204169[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204168, NM(484), SITE(128927), t204169, uint32_t(1)); }); });
(void)({ const Value t204170 = P15_86032; ({ const Value t204171[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_86037}; invoke(t204170, NM(488), SITE(128928), t204171, uint32_t(5)); }); });

(void)({ const Value t204172 = P15_86032; ({ const Value t204173[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_86031 == 2.0) ? stone3_86037 : wall6_86034)}; invoke(t204172, NM(488), SITE(128929), t204173, uint32_t(5)); }); });
(void)({ const Value t204174 = P15_86032; ({ const Value t204175[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_86036}; invoke(t204174, NM(487), SITE(128930), t204175, uint32_t(2)); }); });
{ double e_86043 = 0.0;
for (; (e_86043 < 7.0); (e_86043 = (e_86043 + 1.0))) {
if (!(e_86043 == 3.0)) {
(void)({ const Value t204177 = P15_86032; ({ const Value t204178[] = {Value(((-10.0) + (e_86043 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t204179[] = {K2_86027, ({ const Value t204180[] = {Value((10.0 + e_86043))}; call(r4_86030, undefined, t204180, uint32_t(1)); })}; call(G.pane7_3195, undefined, t204179, uint32_t(2)); })}; invoke(t204177, NM(488), SITE(128931), t204178, uint32_t(5)); }); });
}
} }
(void)({ const Value t204181 = P15_86032; ({ const Value t204182[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_86035}; invoke(t204181, NM(488), SITE(128932), t204182, uint32_t(5)); }); });
for (Walk t204183(listed({Value((-7.0)), Value(8.0)})); t204183.next();) { Value a2_86044 = t204183.now();
{
(void)({ const Value t204184 = P15_86032; ({ const Value t204185[] = {a2_86044, Value(7.6), Value(1.2), Value(3.0), stone3_86037}; invoke(t204184, NM(488), SITE(128933), t204185, uint32_t(5)); }); });
{ double e_86045 = 0.0;
for (; (e_86045 < 4.0); (e_86045 = (e_86045 + 1.0))) {
{
Value u_86046 = ({ Value t204187 = get(K2_86027, NM(507), SITE(128934)); f379(t204187, 0.09, e_86045, Value(4.0), undefined); });
if (({ bool t204189 = less(a2_86044, Value(0.0), 1); (t204189 == less(({ const Value t204188[] = {Value(5.0)}; call(r4_86030, undefined, t204188, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t204198 = ({ const Value t204190 = P15_86032; ({ const Value t204191[] = {({ Value t204192 = add(a2_86044, Value(0.6)); add(t204192, Value(((4.0 * num(u_86046)) * num(u_86046)))); })}; invoke(t204190, NM(481), SITE(128935), t204191, uint32_t(1)); }); }); Value t204199 = ({ const Value t204193 = P15_86032; ({ const Value t204194[] = {Value((10.9 + (5.0 * num(u_86046))))}; invoke(t204193, NM(485), SITE(128936), t204194, uint32_t(1)); }); }); double t204200 = ({ double t204195 = (0.35 + (1.4 * num(u_86046))); (t204195 * num(get(T6_86029, NM(302), SITE(128937)))); }); Value t204201 = ({ const Value t204196 = K2_86027; ({ const Value t204197[] = {get(get(K2_86027, NM(207), SITE(128938)), NM(506), SITE(128939)), G.WHITE15_3272, Value(0.3)}; invoke(t204196, NM(480), SITE(128940), t204197, uint32_t(3)); }); }); double t204202 = (0.34 * (1.0 - num(u_86046))); f417(c2_86033, t204198, t204199, t204200, t204201, Value(t204202), Value(e_86045)); });
}
}
} }
}
}
(void)f14166(((-6.4) + (1.5 * num(({ const Value t204203[] = {Value(6.0)}; call(r4_86030, undefined, t204203, uint32_t(1)); })))), 3.0, ((k_86031 == 1.0) ? 0.7 : 3.4), 3.4, P15_86032, wall6_86034, k_86031, beam2_86035, T6_86029, roof6_86036, K2_86027, r4_86030);
if (!(k_86031 == 1.0)) {
(void)f14166((6.0 - (2.0 * num(({ const Value t204204[] = {Value(7.0)}; call(r4_86030, undefined, t204204, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_86032, wall6_86034, k_86031, beam2_86035, T6_86029, roof6_86036, K2_86027, r4_86030);
} else {
{
(void)({ const Value t204205 = P15_86032; ({ const Value t204206[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_86035}; invoke(t204205, NM(488), SITE(128941), t204206, uint32_t(5)); }); });
(void)({ const Value t204207 = P15_86032; ({ const Value t204208[] = {({ const Value t204209 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t204210[] = {Value(function(w14167, "", 1, {}, 2))}; invoke(t204209, NM(16), SITE(128942), t204210, uint32_t(1)); }); }), beam2_86035, Value(Jmax(1.0, (0.2 * num(get(T6_86029, NM(302), SITE(128943))))))}; invoke(t204207, NM(210), SITE(128944), t204208, uint32_t(3)); }); });
}
}
{ double e_86048 = 0.0;
for (; (e_86048 < 8.0); (e_86048 = (e_86048 + 1.0))) {
(void)({ const Value t204212 = P15_86032; ({ const Value t204213[] = {({ const Value t204214[] = {({ Value t204215 = get(i_86028, NM(516), SITE(128945)); add(t204215, Value(e_86048)); }), Value(((-15.5) + (e_86048 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3209, undefined, t204214, uint32_t(7)); }), ({ const Value t204216 = T6_86029; ({ const Value t204217[] = {({ Value t204218 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t204218, Jmod(e_86048, 4.0)); })}; invoke(t204216, NM(484), SITE(128946), t204217, uint32_t(1)); }); }), Value(false)}; invoke(t204212, NM(487), SITE(128947), t204213, uint32_t(3)); }); });
} }
if (less(get(get(K2_86027, NM(207), SITE(128948)), NM(65), SITE(128949)), Value(0.01), 1)) {
(void)({ const Value t204219[] = {K2_86027, P15_86032, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3273, Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t204219, uint32_t(6)); });
}
return undefined;
}
// function 106554
Value w14322(const Call& c) { (void)c;   const Value K2_87192 = c.fn->held_()[0]; const Value i_87193 = c.fn->held_()[1]; const Value P15_87195 = c.fn->held_()[2];   
(void)({ const Value t207590 = K2_87192; ({ const Value t207591[] = {TX(1434), ({ Value t207592 = get(i_87193, NM(103), SITE(130941)); add(t207592, Value((num(get(P15_87195, NM(370), SITE(130942))) * 13.0))); }), Value((num(get(i_87193, NM(522), SITE(130943))) - 0.5)), made(SHAPE(2103), {Value(1.0), get(K2_87192, NM(507), SITE(130944)), TX(13180), Value(0.86)})}; invoke(t207590, NM(1161), SITE(130945), t207591, uint32_t(4)); }); });
(void)({ const Value t207593 = K2_87192; ({ const Value t207594[] = {TX(1434), ({ Value t207595 = get(i_87193, NM(103), SITE(130946)); add(t207595, Value((num(get(P15_87195, NM(370), SITE(130947))) * 16.6))); }), Value((num(get(i_87193, NM(522), SITE(130948))) - 0.5)), made(SHAPE(2104), {Value((-1.0)), add(get(K2_87192, NM(507), SITE(130949)), Value(2.0)), TX(11771), Value(0.86), Value(0.7)})}; invoke(t207593, NM(1161), SITE(130950), t207594, uint32_t(4)); }); });
(void)({ double t207597 = ({ Value t207596 = get(i_87193, NM(103), SITE(130951)); (num(t207596) - (num(get(P15_87195, NM(370), SITE(130952))) * 4.0)); }); double t207598 = (num(get(i_87193, NM(522), SITE(130953))) - 1.0); Value t207599 = get(i_87193, NM(516), SITE(130954)); f3277(K2_87192, Value(t207597), Value(t207598), t207599, get(P15_87195, NM(370), SITE(130955)), undefined); });
(void)({ double t207601 = ({ Value t207600 = get(i_87193, NM(103), SITE(130956)); (num(t207600) - (num(get(P15_87195, NM(370), SITE(130957))) * 5.4)); }); double t207602 = (num(get(i_87193, NM(522), SITE(130958))) - 1.0); Value t207603 = add(get(i_87193, NM(516), SITE(130959)), Value(1.0)); f3277(K2_87192, Value(t207601), Value(t207602), t207603, Value((-num(get(P15_87195, NM(370), SITE(130960))))), undefined); });
return undefined;
}
// honeystand 106644
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87268 = c[0]; Value q2_87269 = c[1]; Value T6_87270 = c[2]; 
Value P15_87271 = ({ const Value t207731[] = {K2_87268, get(T6_87270, NM(7), SITE(131048)), get(T6_87270, NM(8), SITE(131049)), get(T6_87270, NM(302), SITE(131050)), get(T6_87270, NM(190), SITE(131051))}; call(G.pen5_3196, undefined, t207731, uint32_t(5)); }); Value f3_87272 = get(T6_87270, NM(204), SITE(131052));
(void)({ const Value t207732 = T6_87270; ({ const Value t207733[] = {get(T6_87270, NM(7), SITE(131053)), get(T6_87270, NM(8), SITE(131054)), Value(1.6)}; invoke(t207732, NM(239), SITE(131055), t207733, uint32_t(3)); }); });
(void)({ const Value t207734 = P15_87271; ({ const Value t207735[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207736[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87272, undefined, t207736, uint32_t(1)); })}; invoke(t207734, NM(488), SITE(131056), t207735, uint32_t(5)); }); });
(void)({ const Value t207737 = P15_87271; ({ const Value t207738[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207739[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87272, undefined, t207739, uint32_t(1)); }), Value(1.3)}; invoke(t207737, NM(210), SITE(131057), t207738, uint32_t(3)); }); });
{ double e_87273 = 0.0;
for (; (e_87273 < 9.0); (e_87273 = (e_87273 + 1.0))) {
{
(void)({ const Value t207741 = P15_87271; ({ const Value t207742[] = {Value(((-1.45) + (e_87273 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207743[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_87272, undefined, t207743, uint32_t(1)); })}; invoke(t207741, NM(488), SITE(131058), t207742, uint32_t(5)); }); });
(void)({ const Value t207744 = P15_87271; ({ const Value t207745[] = {Value(((-1.45) + (e_87273 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207746[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_87272, undefined, t207746, uint32_t(1)); }), Value(false)}; invoke(t207744, NM(488), SITE(131059), t207745, uint32_t(6)); }); });
}
} }
{ double e_87274 = 0.0;
for (; (e_87274 < 3.0); (e_87274 = (e_87274 + 1.0))) {
{
(void)({ const Value t207748 = P15_87271; ({ const Value t207749[] = {listed({listed({Value((2.0 + (e_87274 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_87274 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_87274 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_87274 * 0.7))), Value(0.0)})}), ({ const Value t207750[] = {({ Value t207752 = G.STRONG_3110; element(t207752, Jmod(double(i32(num(({ double t207751 = e_87274; add(Value(t207751), get(q2_87269, NM(532), SITE(131060))); }))) & i32(255.0)), 9.0)); })}; call(f3_87272, undefined, t207750, uint32_t(1)); })}; invoke(t207748, NM(487), SITE(131061), t207749, uint32_t(2)); }); });
(void)({ const Value t207753 = P15_87271; ({ const Value t207754[] = {({ const Value t207755[] = {Value(e_87274), Value((2.2 + (e_87274 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t207755, uint32_t(7)); }), ({ const Value t207756[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_87272, undefined, t207756, uint32_t(1)); }), Value(false)}; invoke(t207753, NM(487), SITE(131062), t207754, uint32_t(3)); }); });
}
} }
(void)({ const Value t207757 = K2_87268; ({ const Value t207758[] = {Value((num(get(q2_87269, NM(103), SITE(131063))) - 2.2)), get(q2_87269, NM(522), SITE(131064)), ({ Obj* t207759 = object(3); copyInto(t207759, ({ const Value t207760 = K2_87268; ({ const Value t207761[] = {get(q2_87269, NM(532), SITE(131065))}; invoke(t207760, NM(578), SITE(131066), t207761, uint32_t(1)); }); })); t207759->put(NM(361), TX(1416)); t207759->put(NM(370), Value(1.0)); Value{t207759}; })}; invoke(t207757, NM(579), SITE(131067), t207758, uint32_t(3)); }); });
(void)({ const Value t207762 = K2_87268; ({ const Value t207763[] = {add(get(q2_87269, NM(103), SITE(131068)), Value(0.2)), add(get(q2_87269, NM(522), SITE(131069)), Value(0.4)), ({ Obj* t207764 = object(3); copyInto(t207764, ({ const Value t207765 = K2_87268; ({ const Value t207766[] = {add(get(q2_87269, NM(532), SITE(131070)), Value(1.0))}; invoke(t207765, NM(578), SITE(131071), t207766, uint32_t(1)); }); })); t207764->put(NM(361), TX(1323)); t207764->put(NM(818), TX(1387)); Value{t207764}; })}; invoke(t207762, NM(579), SITE(131072), t207763, uint32_t(3)); }); });
return undefined;
}
// hot2 106852
Value w14363(const Call& c) { (void)c;     Value e_87433 = c[0]; 
return Value(((less(get(e_87433, NM(65), SITE(131351)), Value(0.3), 0) && less(get(e_87433, NM(546), SITE(131352)), Value(22.0), 1)) && less(get(get(e_87433, NM(504), SITE(131353)), NM(729), SITE(131354)), Value(0.2), 0)));
}
// species 107757
Value w14410(const Call& c) { (void)c;     Value r4_87569 = c[0]; Value d_87570 = c[1]; 
return (less(d_87570, Value(5.0), 0) ? (less(r4_87569, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87569, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87569, Value(0.3), 0) ? listed({TX(2016), Value(0.6), Value(1.4)}) : (less(r4_87569, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87569, Value(0.8), 0) ? listed({TX(504), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// table7 108173
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87601 = c[0]; Value x_87602 = c[1]; Value e_87603 = c[2]; 
const Value t208336 = S44_87601; needObject(t208336); Value P15_87604 = get(t208336, NM(887), SITE(131405)); Value mat5_87605 = get(t208336, NM(484), SITE(131406)); Value q2_87606 = ({ const Value t208337[] = {({ Value t208338 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t208338, Jmod(num(add(get(S44_87601, NM(532), SITE(131407)), e_87603)), 3.0)); })}; call(mat5_87605, undefined, t208337, uint32_t(1)); });
(void)({ const Value t208339 = P15_87604; ({ const Value t208340[] = {Value((num(x_87602) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87606}; invoke(t208339, NM(488), SITE(131408), t208340, uint32_t(5)); }); });
(void)({ const Value t208341 = P15_87604; ({ const Value t208342[] = {listed({listed({listed({Value((num(x_87602) - 0.34)), Value(0.0)}), listed({Value((num(x_87602) - 0.34)), Value(0.42)})}), listed({listed({add(x_87602, Value(0.34)), Value(0.0)}), listed({add(x_87602, Value(0.34)), Value(0.42)})})}), q2_87606, Value(1.1)}; invoke(t208341, NM(210), SITE(131409), t208342, uint32_t(3)); }); });
if (truthy(get(S44_87601, NM(34), SITE(131410)))) {
{
(void)({ const Value t208343 = P15_87604; ({ const Value t208344[] = {Value((num(x_87602) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t208345[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87605, undefined, t208345, uint32_t(1)); }), Value(false)}; invoke(t208343, NM(488), SITE(131411), t208344, uint32_t(6)); }); });
(void)({ const Value t208346 = P15_87604; ({ const Value t208347[] = {add(x_87602, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t208348[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87605, undefined, t208348, uint32_t(1)); }), Value(false)}; invoke(t208346, NM(349), SITE(131412), t208347, uint32_t(5)); }); });
}
}
(void)({ const Value t208349[] = {S44_87601, Value((num(x_87602) - 0.72)), Value((num(e_87603) * 2.0)), made(SHAPE(277), {Value(1.0), TX(1077)})}; call(G.sit_3379, undefined, t208349, uint32_t(4)); });
if (less(({ const Value t208350 = S44_87601; ({ const Value t208351[] = {add(Value(20.0), e_87603)}; invoke(t208350, NM(61), SITE(131413), t208351, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t208352[] = {S44_87601, add(x_87602, Value(0.72)), Value(((num(e_87603) * 2.0) + 1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.sit_3379, undefined, t208352, uint32_t(4)); });
}
return undefined;
}
// isTown 108387
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87696 = c[0]; Value X_87697 = c[1]; Value t208693 = c[2]; if (t208693.undef()) t208693 = Value(45.0); Value e_87698 = t208693; 
return ({ const Value t208694[] = {K2_87696, Value((num(X_87697) - Jmax(0.0, (num(e_87698) - 61.0)))), add(X_87697, Value(Jmax(0.0, (num(e_87698) - 86.0))))}; call(G.homeAt_996, undefined, t208694, uint32_t(3)); });
}
// function 108467
Value w14468(const Call& c) { (void)c;   const double w_87723 = num(c.fn->held_()[0]);  Value __87731 = c[0]; Value f3_87732 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87732) * 3.1) + 9.3))}), listed({Value(w_87723), Value(((num(f3_87732) * 3.1) + 9.3))})});
}
// function 108638
Value w14495(const Call& c) { (void)c;     Value e_87848 = c[0]; 
return Value(less(get(e_87848, NM(65), SITE(131824)), Value(0.5), 0));
}
// beach2 108682
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value X_87909 = c[0]; Value z_87910 = c[1]; Value base11_87911 = c[2]; Value k_87912 = c[3]; Value sd_87913 = c[4]; 
Value shore6_87914 = ({ const Value t209143[] = {sd_87913, X_87909}; call(G.SHORE_3200, undefined, t209143, uint32_t(2)); }); Value n3_87915 = ({ const Value t209144[] = {sd_87913, k_87912, X_87909, Value(((num(z_87910) * 0.42) + 230.0)), Value(((num(z_87910) * 0.15) + 70.0)), Value(((num(z_87910) * 0.05) + 22.0))}; call(G.N32_3411, undefined, t209144, uint32_t(6)); });
if (less(z_87910, shore6_87914, 0)) {
return ({ Value t209149 = ({ const Value t209145[] = {Value((num(base11_87911) - 0.6)), ({ const Value t209146[] = {Value(Jmax(2.2, (num(base11_87911) - 3.4))), Value(0.9), ({ const Value t209147[] = {z_87910, Value(58.0), shore6_87914}; call(G.ease_267, undefined, t209147, uint32_t(3)); })}; call(G.mix3_265, undefined, t209146, uint32_t(3)); }), ({ const Value t209148[] = {z_87910, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t209148, uint32_t(3)); })}; call(G.mix3_265, undefined, t209145, uint32_t(3)); }); add(t209149, Value((0.2 * num(n3_87915)))); });
}
double cape2_87916 = (less(z_87910, Value(700.0), 1) ? (num(({ const Value t209150[] = {sd_87913, add(k_87912, Value(200.0)), Value((num(X_87909) / ((num(z_87910) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t209150, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87916 > 0.0) ? Value(({ double t209151 = ((1.0 - std::exp(((-cape2_87916) * 3.0))) * (90.0 + (num(z_87910) * 0.03))); (t209151 * (0.7 + (0.5 * num(n3_87915)))); })) : ({ const Value t209152[] = {Value(8.0), z_87910}; call(G.deep2_3416, undefined, t209152, uint32_t(2)); }));
}
// biglobster 110439
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88431 = c[0]; Value i_88432 = c[1]; Value T6_88433 = c[2]; 
Value P15_88434 = ({ const Value t210351[] = {K2_88431, i_88432, T6_88433}; call(G.begin_3443, undefined, t210351, uint32_t(3)); }); Value mat5_88435 = ({ const Value t210352[] = {K2_88431}; call(G.near6_3193, undefined, t210352, uint32_t(1)); }); Value red_88436 = ({ const Value t210353[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88435, undefined, t210353, uint32_t(1)); }); Value dk_88437 = ({ const Value t210354[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88435, undefined, t210354, uint32_t(1)); }); const Value t210355 = K2_88431; needObject(t210355); Value L5_88438 = get(t210355, NM(207), SITE(132534));
(void)({ const Value t210356 = P15_88434; ({ const Value t210357[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t210358[] = {element(G.PASTEL_3436, 2.0)}; call(mat5_88435, undefined, t210358, uint32_t(1)); })}; invoke(t210356, NM(488), SITE(132535), t210357, uint32_t(5)); }); });
(void)({ const Value t210359 = P15_88434; ({ const Value t210360[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t210361[] = {element(G.TIN4_3441, 0.0)}; call(mat5_88435, undefined, t210361, uint32_t(1)); })}; invoke(t210359, NM(487), SITE(132536), t210360, uint32_t(2)); }); });
(void)({ const Value t210362 = P15_88434; ({ const Value t210363[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210364[] = {K2_88431, Value(0.2)}; call(G.pane7_3195, undefined, t210364, uint32_t(2)); })}; invoke(t210362, NM(488), SITE(132537), t210363, uint32_t(5)); }); });
(void)({ const Value t210365 = P15_88434; ({ const Value t210366[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t210367[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88435, undefined, t210367, uint32_t(1)); })}; invoke(t210365, NM(488), SITE(132538), t210366, uint32_t(5)); }); });
(void)({ const Value t210368 = P15_88434; ({ const Value t210369[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t210370[] = {K2_88431, Value(0.6)}; call(G.pane7_3195, undefined, t210370, uint32_t(2)); })}; invoke(t210368, NM(488), SITE(132539), t210369, uint32_t(5)); }); });
(void)({ const Value t210371 = P15_88434; ({ const Value t210372[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t210373[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88435, undefined, t210373, uint32_t(1)); })}; invoke(t210371, NM(488), SITE(132540), t210372, uint32_t(5)); }); });
(void)({ const Value t210374 = P15_88434; ({ const Value t210375[] = {TX(13355), Value(12.5), Value(3.08), Value(0.5), ({ const Value t210376 = K2_88431; ({ const Value t210377[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t210376, NM(479), SITE(132541), t210377, uint32_t(1)); }); })}; invoke(t210374, NM(39), SITE(132542), t210375, uint32_t(5)); }); });
(void)({ const Value t210378 = P15_88434; ({ const Value t210379[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t210380[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88435, undefined, t210380, uint32_t(1)); })}; invoke(t210378, NM(488), SITE(132543), t210379, uint32_t(5)); }); });
(void)({ const Value t210381 = P15_88434; ({ const Value t210382[] = {({ const Value t210383 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t210384[] = {Value(function(w14622, "", 1, {}, 2))}; invoke(t210383, NM(206), SITE(132544), t210384, uint32_t(1)); }); }), dk_88437, Value(Jmax(1.4, (0.2 * num(get(P15_88434, NM(302), SITE(132545))))))}; invoke(t210381, NM(210), SITE(132546), t210382, uint32_t(3)); }); });
(void)({ const Value t210385 = P15_88434; ({ const Value t210386[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88436}; invoke(t210385, NM(722), SITE(132547), t210386, uint32_t(2)); }); });
(void)({ const Value t210387 = P15_88434; ({ const Value t210388[] = {({ const Value t210389 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t210390[] = {Value(function(w14623, "", 1, {}, 2))}; invoke(t210389, NM(16), SITE(132548), t210390, uint32_t(1)); }); }), ({ const Value t210391 = K2_88431; ({ const Value t210392[] = {G.BLACK15_3434, Value(0.35)}; invoke(t210391, NM(479), SITE(132549), t210392, uint32_t(2)); }); }), Value(1.0)}; invoke(t210387, NM(210), SITE(132550), t210388, uint32_t(3)); }); });
(void)({ const Value t210393 = P15_88434; ({ const Value t210394[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88436}; invoke(t210393, NM(487), SITE(132551), t210394, uint32_t(2)); }); });
(void)({ const Value t210395 = P15_88434; ({ const Value t210396[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88436}; invoke(t210395, NM(487), SITE(132552), t210396, uint32_t(2)); }); });
(void)({ const Value t210397 = P15_88434; ({ const Value t210398[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88437, Value(1.2)}; invoke(t210397, NM(210), SITE(132553), t210398, uint32_t(3)); }); });
(void)({ const Value t210399 = P15_88434; ({ const Value t210400[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88436}; invoke(t210399, NM(487), SITE(132554), t210400, uint32_t(2)); }); });
(void)({ const Value t210401 = P15_88434; ({ const Value t210402[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t210403 = K2_88431; ({ const Value t210404[] = {G.BLACK15_3434, Value(0.3)}; invoke(t210403, NM(479), SITE(132555), t210404, uint32_t(2)); }); }), Value(0.8)}; invoke(t210401, NM(210), SITE(132556), t210402, uint32_t(3)); }); });
(void)({ const Value t210405 = P15_88434; ({ const Value t210406[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t210407 = K2_88431; ({ const Value t210408[] = {G.BLACK15_3434}; invoke(t210407, NM(479), SITE(132557), t210408, uint32_t(1)); }); }), Value(false)}; invoke(t210405, NM(349), SITE(132558), t210406, uint32_t(5)); }); });
for (Walk t210409(listed({Value((-13.0)), Value(22.0)})); t210409.next();) { Value x_88441 = t210409.now();
(void)({ double t210411 = double(i32(num(add(get(i_88432, NM(516), SITE(132559)), x_88441))) | i32(0.0)); f3305(K2_88431, P15_88434, x_88441, Value(8.4), Value(t210411), ({ const Value t210410[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88435, undefined, t210410, uint32_t(1)); }), undefined); });
}
(void)({ const Value t210412[] = {K2_88431, P15_88434, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3433, Value(1.0), Value(1.6)}; call(G.lampRow_3256, undefined, t210412, uint32_t(6)); });
if (less(get(L5_88438, NM(65), SITE(132560)), Value(0.6), 0)) {
(void)({ const Value t210413 = K2_88431; ({ const Value t210414[] = {Value((num(get(i_88432, NM(103), SITE(132561))) - 3.0)), Value((num(get(i_88432, NM(522), SITE(132562))) - 2.4)), ({ Obj* t210415 = object(3); copyInto(t210415, ({ const Value t210416 = K2_88431; ({ const Value t210417[] = {get(i_88432, NM(516), SITE(132563))}; invoke(t210416, NM(578), SITE(132564), t210417, uint32_t(1)); }); })); t210415->put(NM(84), TX(1078)); t210415->put(NM(370), Value(1.0)); Value{t210415}; })}; invoke(t210413, NM(579), SITE(132565), t210414, uint32_t(3)); }); });
}
return undefined;
}
// surfers 111032
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88809 = c[0]; Value q2_88810 = c[1]; Value T6_88811 = c[2]; 
const Value t211745 = K2_88809; needObject(t211745); Value c2_88812 = get(t211745, NM(186), SITE(133351)); Value css12_88813 = get(t211745, NM(479), SITE(133352)); Value L5_88814 = get(t211745, NM(207), SITE(133353));
{ double j_88815 = 0.0;
for (; (j_88815 < 4.0); (j_88815 = (j_88815 + 1.0))) {
{
double z_88816 = ({ Value t211747 = get(q2_88810, NM(522), SITE(133354)); (num(t211747) * (1.0 + (0.09 * j_88815))); }); double m3_88817 = ({ Value t211748 = get(K2_88809, NM(116), SITE(133355)); (num(t211748) / num(add(Value(z_88816), get(K2_88809, NM(517), SITE(133356))))); }); double t_88818 = Jmod(num(({ double t211751 = (num(get(K2_88809, NM(507), SITE(133357))) * 0.06); add(Value(t211751), ({ const Value t211749 = T6_88811; ({ const Value t211750[] = {Value(j_88815)}; invoke(t211749, NM(61), SITE(133358), t211750, uint32_t(1)); }); })); })), 1.0); bool go4_88819 = (t_88818 > 0.6); double u_88820 = ((t_88818 - 0.6) / 0.4); double X_88821 = (({ double t211752 = (num(get(q2_88810, NM(103), SITE(133359))) - 12.0); (t211752 + (j_88815 * 7.0)); }) + (go4_88819 ? (u_88820 * 26.0) : 0.0)); Value x_88822 = ({ const Value t211753 = K2_88809; ({ const Value t211754[] = {Value(X_88821), Value(z_88816)}; invoke(t211753, NM(523), SITE(133360), t211754, uint32_t(2)); }); }); double y_88823 = ({ Value t211758 = ({ const Value t211755 = K2_88809; ({ const Value t211756[] = {Value(0.0), Value(z_88816)}; invoke(t211755, NM(524), SITE(133361), t211756, uint32_t(2)); }); }); (num(t211758) - (go4_88819 ? ((0.5 * std::sin((M_PI * u_88820))) * m3_88817) : ((0.1 * m3_88817) * std::sin(num(({ Value t211757 = get(K2_88809, NM(507), SITE(133362)); add(t211757, Value(j_88815)); })))))); }); Value P15_88824 = ({ const Value t211759[] = {K2_88809, x_88822, Value(y_88823), Value(m3_88817), get(T6_88811, NM(190), SITE(133363))}; call(G.pen5_3196, undefined, t211759, uint32_t(5)); });
if (go4_88819) {
{
double a2_88826 = std::sin((M_PI * Jmin(1.0, (u_88820 * 1.1))));
(void)({ const Value t211760 = P15_88824; ({ const Value t211761[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88826)), Value(1.4), Value((1.1 * a2_88826))}), listed({Value(5.0), Value((0.9 * a2_88826)), Value(9.0), Value((-0.1))})}), ({ const Value t211762[] = {({ const Value t211763 = K2_88809; ({ const Value t211764[] = {({ const Value t211765 = K2_88809; ({ const Value t211766[] = {get(L5_88814, NM(506), SITE(133364)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88814, NM(502), SITE(133365)))))}; invoke(t211765, NM(480), SITE(133366), t211766, uint32_t(3)); }); }), G.WHITE17_3432, Value((0.3 * num(get(L5_88814, NM(502), SITE(133367)))))}; invoke(t211763, NM(480), SITE(133368), t211764, uint32_t(3)); }); }), Value((0.8 * a2_88826))}; call(css12_88813, undefined, t211762, uint32_t(2)); }), Value(false)}; invoke(t211760, NM(722), SITE(133369), t211761, uint32_t(3)); }); });
(void)({ const Value t211767 = P15_88824; ({ const Value t211768[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88826))}), listed({Value(2.0), Value((0.7 * a2_88826))})})}), ({ const Value t211769[] = {G.WHITE17_3432, Value(((0.7 * a2_88826) * (0.3 + (0.7 * num(get(L5_88814, NM(502), SITE(133370)))))))}; call(css12_88813, undefined, t211769, uint32_t(2)); }), Value(1.6)}; invoke(t211767, NM(210), SITE(133371), t211768, uint32_t(3)); }); });
}
}
(void)({ const Value t211770 = P15_88824; ({ const Value t211771[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88819 ? 0.32 : 0.16))})})}), ({ const Value t211772 = T6_88811; ({ const Value t211773[] = {({ Value t211774 = G.SHADE_3439; element(t211774, Jmod(j_88815, 6.0)); })}; invoke(t211772, NM(204), SITE(133372), t211773, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88817)))}; invoke(t211770, NM(210), SITE(133373), t211771, uint32_t(3)); }); });
Value skin4_88825 = ({ const Value t211775 = T6_88811; ({ const Value t211776[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211775, NM(204), SITE(133374), t211776, uint32_t(1)); }); });
if ((go4_88819 && (u_88820 < 0.94))) {
{
(void)({ const Value t211777 = P15_88824; ({ const Value t211778[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88825, Value(Jmax(1.2, (0.16 * m3_88817)))}; invoke(t211777, NM(210), SITE(133375), t211778, uint32_t(3)); }); });
(void)({ const Value t211779 = P15_88824; ({ const Value t211780[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88825, Value(false)}; invoke(t211779, NM(349), SITE(133376), t211780, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211781 = P15_88824; ({ const Value t211782[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211783 = T6_88811; ({ const Value t211784[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211783, NM(204), SITE(133377), t211784, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88817)))}; invoke(t211781, NM(210), SITE(133378), t211782, uint32_t(3)); }); });
(void)({ const Value t211785 = P15_88824; ({ const Value t211786[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88825, Value(false)}; invoke(t211785, NM(349), SITE(133379), t211786, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 111403
Value w14713(const Call& c) { (void)c;   const Value K2_89113 = c.fn->held_()[0]; const Value q2_89114 = c.fn->held_()[1];  Value X_89121 = c[0]; 
return ({ const Value t212617 = get(K2_89113, NM(104), SITE(133964)); ({ const Value t212618[] = {X_89121, get(q2_89114, NM(522), SITE(133965))}; invoke(t212617, NM(81), SITE(133966), t212618, uint32_t(2)); }); });
}
// pondfountain 111516
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89219 = c[0]; Value q2_89220 = c[1]; Value T6_89221 = c[2]; 
Value P15_89222 = ({ const Value t212921[] = {K2_89219, T6_89221}; call(G.small6_3444, undefined, t212921, uint32_t(2)); }); const Value t212922 = K2_89219; needObject(t212922); Value c2_89223 = get(t212922, NM(186), SITE(134165)); Value css12_89224 = get(t212922, NM(479), SITE(134166)); Value L5_89225 = get(t212922, NM(207), SITE(134167)); Value time_89226 = get(t212922, NM(507), SITE(134168));
(void)({ const Value t212923 = c2_89223; invoke(t212923, NM(119), SITE(134169), nullptr, uint32_t(0)); });
(void)({ const Value t212924 = c2_89223; ({ const Value t212925[] = {get(T6_89221, NM(7), SITE(134170)), get(T6_89221, NM(8), SITE(134171)), Value((13.0 * num(get(T6_89221, NM(302), SITE(134172))))), Value((1.5 * num(get(T6_89221, NM(302), SITE(134173))))), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t212924, NM(324), SITE(134174), t212925, uint32_t(7)); }); });
(void)({ const Value t212929 = ({ const Value t212926[] = {({ const Value t212927 = K2_89219; ({ const Value t212928[] = {get(L5_89225, NM(506), SITE(134175)), get(L5_89225, NM(13), SITE(134176)), Value(0.3)}; invoke(t212927, NM(480), SITE(134177), t212928, uint32_t(3)); }); })}; call(css12_89224, undefined, t212926, uint32_t(1)); }); set(c2_89223, NM(27), t212929, SITE(134178)); t212929; });
(void)({ const Value t212930 = c2_89223; invoke(t212930, NM(204), SITE(134179), nullptr, uint32_t(0)); });
(void)({ const Value t212932 = ({ const Value t212931[] = {get(K2_89219, NM(49), SITE(134180)), Value(0.4)}; call(css12_89224, undefined, t212931, uint32_t(2)); }); set(c2_89223, NM(289), t212932, SITE(134181)); t212932; });
(void)({ const Value t212933 = c2_89223; invoke(t212933, NM(291), SITE(134182), nullptr, uint32_t(0)); });
double h4_89227 = (3.4 + (0.3 * std::sin((num(time_89226) * 1.3))));
(void)({ const Value t212934 = P15_89222; ({ const Value t212935[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_89227 * 1.2)), Value(0.0), Value(h4_89227)}), listed({Value(1.6), Value((h4_89227 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_89227 * 0.5)), Value(0.0), Value((h4_89227 * 0.7))}), listed({Value((-0.9)), Value((h4_89227 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t212936[] = {({ const Value t212937 = K2_89219; ({ const Value t212938[] = {get(L5_89225, NM(506), SITE(134183)), G.WHITE17_3432, Value(((0.4 * num(get(L5_89225, NM(502), SITE(134184)))) + 0.1))}; invoke(t212937, NM(480), SITE(134185), t212938, uint32_t(3)); }); }), Value(0.55)}; call(css12_89224, undefined, t212936, uint32_t(2)); }), Value(false)}; invoke(t212934, NM(722), SITE(134186), t212935, uint32_t(3)); }); });
return undefined;
}
// room 111745
Value w14734(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1095)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// springs 112014
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value X_89400 = c[0]; Value z_89401 = c[1]; Value base11_89402 = c[2]; Value k_89403 = c[3]; Value sd_89404 = c[4]; 
double up6_89405 = Jmax(0.0, (num(base11_89402) - 5.5)); Value n3_89406 = ({ const Value t213313[] = {sd_89404, k_89403, X_89400, z_89401}; call(G.roll4_3517, undefined, t213313, uint32_t(4)); });
if (less(z_89401, Value(58.0), 0)) {
return Value(((G.RUN2_3532 + up6_89405) + 0.45));
}
if (less(z_89401, Value(82.0), 0)) {
return Value(((G.RUN2_3532 + up6_89405) - 1.6));
}
return Value(({ double t213317 = ({ double t213316 = ({ double t213315 = ((G.RUN2_3532 + up6_89405) + 1.1); (t213315 + ({ double t213314 = (Jmin((num(z_89401) - 82.0), 900.0) * 0.008); (t213314 * num(add(Value(1.0), n3_89406))); })); }); (t213316 + (1.2 * num(n3_89406))); }); (t213317 + (less(z_89401, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89406))) : 0.0)); }));
}
// function 112969
Value w14811(const Call& c) { (void)c;     Value x_89716 = c[0]; 
return listed({listed({x_89716, Value(1.6)}), listed({x_89716, Value(4.6)})});
}
// stiltcabin 113656
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90212 = c[0]; Value i_90213 = c[1]; Value T6_90214 = c[2]; 
Value P15_90215 = ({ const Value t215982[] = {K2_90212, T6_90214}; call(G.P04_3506, undefined, t215982, uint32_t(2)); }); const Value t215983 = T6_90214; needObject(t215983); Value mat5_90216 = get(t215983, NM(484), SITE(135818)); Value r4_90217 = get(t215983, NM(61), SITE(135819)); Value wd_90218 = ({ const Value t215984[] = {({ Value t215985 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t215985, Jmod(num(get(i_90213, NM(516), SITE(135820))), 3.0)); })}; call(mat5_90216, undefined, t215984, uint32_t(1)); }); Value tin_90219 = ({ const Value t215986[] = {({ Value t215987 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t215987, Jmod(double(i32(num(get(i_90213, NM(516), SITE(135821)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_90216, undefined, t215986, uint32_t(1)); });
(void)({ const double t215988 = 0.9; set(get(K2_90212, NM(186), SITE(135822)), NM(290), Value(t215988), SITE(135823)); t215988; });
(void)({ const Value t215989 = P15_90215; ({ const Value t215990[] = {({ const Value t215991 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t215992[] = {Value(function(w14882, "", 1, {}, 2))}; invoke(t215991, NM(16), SITE(135824), t215992, uint32_t(1)); }); }), wd_90218, Value(Jmax(1.6, (0.3 * num(get(P15_90215, NM(302), SITE(135825))))))}; invoke(t215989, NM(210), SITE(135826), t215990, uint32_t(3)); }); });
(void)({ const Value t215993 = P15_90215; ({ const Value t215994[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_90218}; invoke(t215993, NM(488), SITE(135827), t215994, uint32_t(5)); }); });
(void)({ const Value t215995 = P15_90215; ({ const Value t215996[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_90218}; invoke(t215995, NM(488), SITE(135828), t215996, uint32_t(5)); }); });
if (less(get(P15_90215, NM(302), SITE(135829)), Value(3.0), 1)) {
(void)({ const Value t215997 = P15_90215; ({ const Value t215998[] = {({ const Value t215999[] = {P15_90215, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3546, undefined, t215999, uint32_t(6)); }), ({ const Value t216000[] = {K2_90212, Value(0.14)}; call(G.dark3_3508, undefined, t216000, uint32_t(2)); }), Value(0.7)}; invoke(t215997, NM(210), SITE(135830), t215998, uint32_t(3)); }); });
}
(void)({ const Value t216001 = P15_90215; ({ const Value t216002[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_90219}; invoke(t216001, NM(487), SITE(135831), t216002, uint32_t(2)); }); });
(void)({ const Value t216003 = P15_90215; ({ const Value t216004[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_90218, Value(1.5)}; invoke(t216003, NM(210), SITE(135832), t216004, uint32_t(3)); }); });
for (Walk t216005(listed({Value((-4.8)), Value(1.4)})); t216005.next();) { Value x_90221 = t216005.now();
(void)({ const Value t216006 = P15_90215; ({ const Value t216007[] = {x_90221, Value(3.2), Value(1.4), Value(1.2), ({ const Value t216008[] = {K2_90212, ({ const Value t216009[] = {add(x_90221, Value(9.0))}; call(r4_90217, undefined, t216009, uint32_t(1)); })}; call(G.pane7_3195, undefined, t216008, uint32_t(2)); })}; invoke(t216006, NM(488), SITE(135833), t216007, uint32_t(5)); }); });
}
(void)({ const Value t216010 = P15_90215; ({ const Value t216011[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t216012[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_90216, undefined, t216012, uint32_t(1)); })}; invoke(t216010, NM(488), SITE(135834), t216011, uint32_t(5)); }); });
(void)({ const Value t216013 = P15_90215; ({ const Value t216014[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t216015[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_90216, undefined, t216015, uint32_t(1)); })}; invoke(t216013, NM(722), SITE(135835), t216014, uint32_t(3)); }); });
(void)({ const Value t216016 = P15_90215; ({ const Value t216017[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_90218, Value(Jmax(1.5, (0.3 * num(get(P15_90215, NM(302), SITE(135836))))))}; invoke(t216016, NM(210), SITE(135837), t216017, uint32_t(3)); }); });
(void)({ const Value t216018[] = {K2_90212, P15_90215, Value((-21.0)), Value(5.0), ({ const Value t216019[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_90216, undefined, t216019, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3430, undefined, t216018, uint32_t(6)); });
(void)({ const Value t216020[] = {K2_90212, P15_90215, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3499, Value(1.0), Value(4.0)}; call(G.lampRow_3256, undefined, t216020, uint32_t(6)); });
if (less(get(get(K2_90212, NM(207), SITE(135838)), NM(65), SITE(135839)), Value(0.02), 1)) {
{
(void)({ Value t216024 = get(K2_90212, NM(186), SITE(135843)); ({ const Value t216023 = ({ const Value t216021 = K2_90212; ({ const Value t216022[] = {G.WARM19_3499, Value((0.14 * num(get(get(K2_90212, NM(207), SITE(135840)), NM(65), SITE(135841)))))}; invoke(t216021, NM(479), SITE(135842), t216022, uint32_t(2)); }); }); set(t216024, NM(27), t216023, SITE(135844)); t216023; }); });
(void)({ const Value t216025 = get(K2_90212, NM(186), SITE(135845)); ({ const Value t216026[] = {({ const Value t216027 = P15_90215; ({ const Value t216028[] = {Value(3.6)}; invoke(t216027, NM(481), SITE(135846), t216028, uint32_t(1)); }); }), ({ const Value t216029 = P15_90215; ({ const Value t216030[] = {Value(0.0)}; invoke(t216029, NM(485), SITE(135847), t216030, uint32_t(1)); }); }), Value((2.0 * num(get(P15_90215, NM(302), SITE(135848))))), Value((3.0 * num(get(P15_90215, NM(302), SITE(135849)))))}; invoke(t216025, NM(46), SITE(135850), t216026, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t216033 = less(({ const Value t216031[] = {Value(3.0)}; call(r4_90217, undefined, t216031, uint32_t(1)); }), Value(0.7), 0); !t216033 ? Value(t216033) : ({ const Value t216032[] = {K2_90212}; call(G.day13_3511, undefined, t216032, uint32_t(1)); }); }))) {
{
(void)({ const Value t216034[] = {K2_90212, P15_90215, Value((-15.6)), Value(0.6), ({ const Value t216035[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_90216, undefined, t216035, uint32_t(1)); }), ({ const Value t216036[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90216, undefined, t216036, uint32_t(1)); })}; call(G.body_3516, undefined, t216034, uint32_t(6)); });
(void)({ const Value t216037 = P15_90215; ({ const Value t216038[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t216039[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_90216, undefined, t216039, uint32_t(1)); }), Value(0.9)}; invoke(t216037, NM(210), SITE(135851), t216038, uint32_t(3)); }); });
}
}
for (Walk t216040(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t216040.next();) { const Value t216041 = listOf(t216040.now()); Value x_90222 = element(t216041, 0.0); Value h4_90223 = element(t216041, 1.0);
(void)({ double t216043 = double(i32(num(add(get(i_90213, NM(516), SITE(135852)), x_90222))) & i32(1023.0)); f3305(K2_90212, P15_90215, x_90222, h4_90223, Value(t216043), ({ const Value t216042[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_90216, undefined, t216042, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// function 113924
Value w14910(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90410 = c.fn->held_()[0]; const double dir_90412 = num(c.fn->held_()[1]); const Value u_90413 = c.fn->held_()[2]; const Value K2_90409 = c.fn->held_()[3]; const Value T6_90411 = c.fn->held_()[4];   
{ double e_90415 = 0.0;
for (; (e_90415 < 5.0); (e_90415 = (e_90415 + 1.0))) {
{
Value X_90416 = ({ Value t216573 = get(q2_90410, NM(103), SITE(136148)); add(t216573, Value((dir_90412 * (num(u_90413) - (e_90415 * 1.5))))); }); const Value t216575 = listOf(({ const Value t216574[] = {K2_90409, X_90416, get(q2_90410, NM(522), SITE(136149))}; call(G.foot4_3247, undefined, t216574, uint32_t(3)); })); Value x_90417 = element(t216575, 0.0); Value y_90418 = element(t216575, 1.0); Value m3_90419 = element(t216575, 2.0); Value P15_90420 = ({ const Value t216576[] = {K2_90409, x_90417, y_90418, m3_90419, get(T6_90411, NM(190), SITE(136150)), Value(dir_90412)}; call(G.pen5_3196, undefined, t216576, uint32_t(6)); }); Value f3_90421 = get(T6_90411, NM(204), SITE(136151));
(void)({ const Value t216577 = K2_90409; ({ const Value t216578[] = {X_90416, get(q2_90410, NM(522), SITE(136152)), ({ Obj* t216579 = object(5); copyInto(t216579, ({ const Value t216580 = K2_90409; ({ const Value t216581[] = {({ Value t216582 = get(q2_90410, NM(532), SITE(136153)); add(t216582, Value(e_90415)); })}; invoke(t216580, NM(578), SITE(136154), t216581, uint32_t(1)); }); })); t216579->put(NM(588), TX(13486)); t216579->put(NM(258), TX(516)); t216579->put(NM(370), Value(dir_90412)); t216579->put(NM(784), Value((num(u_90413) * 4.0))); Value{t216579}; })}; invoke(t216577, NM(579), SITE(136155), t216578, uint32_t(3)); }); });
(void)({ const Value t216583 = P15_90420; ({ const Value t216584[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t216585[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90421, undefined, t216585, uint32_t(1)); })}; invoke(t216583, NM(487), SITE(136156), t216584, uint32_t(2)); }); });
(void)({ const Value t216586 = P15_90420; ({ const Value t216587[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t216588[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90421, undefined, t216588, uint32_t(1)); }), Value(false)}; invoke(t216586, NM(488), SITE(136157), t216587, uint32_t(6)); }); });
if (truthy(e_90415)) {
(void)({ const Value t216589 = P15_90420; ({ const Value t216590[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t216591[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90421, undefined, t216591, uint32_t(1)); }), Value(1.4)}; invoke(t216589, NM(210), SITE(136158), t216590, uint32_t(3)); }); });
} else {
{
(void)({ const Value t216592 = P15_90420; ({ const Value t216593[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t216594[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90421, undefined, t216594, uint32_t(1)); })}; invoke(t216592, NM(488), SITE(136159), t216593, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 114851
Value w14994(const Call& c) { (void)c;     Value e_90696 = c[0]; 
return Value(less(get(get(e_90696, NM(504), SITE(136502)), NM(542), SITE(136503)), Value(0.2), 0));
}
// slab 115969
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91006 = c[0]; Value w_91007 = c[1]; Value h4_91008 = c[2]; Value sd_91009 = c[3]; 
Value st6_91011 = ({ Value t217660 = G.STONE3_3653; element(t217660, Jmod(num(sd_91009), 5.0)); }); double a2_91012 = ((-num(w_91007)) / 2.0); double s2_91013 = (less(f15088(1.0, sd_91009), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t217661 = B14_91006; ({ const Value t217662[] = {({ const Value t217663 = listed({listed({Value(a2_91012), Value(0.0)}), listed({Value(a2_91012), Value((num(h4_91008) - (num(w_91007) * 0.3)))}), listed({Value(a2_91012), h4_91008, Value((a2_91012 + (num(w_91007) * 0.34))), h4_91008}), listed({Value((num(w_91007) / 2.0)), h4_91008}), listed({Value((num(w_91007) / 2.0)), Value(0.0)})}); ({ const Value t217664[] = {Value(function(w15089, "", 1, {Value(s2_91013)}, 2))}; invoke(t217663, NM(16), SITE(136871), t217664, uint32_t(1)); }); }), st6_91011}; invoke(t217661, NM(487), SITE(136872), t217662, uint32_t(2)); }); });
(void)({ const Value t217665 = B14_91006; ({ const Value t217666[] = {Value((a2_91012 + 1.2)), Value(((num(w_91007) / 2.0) - 1.2)), Value(5.0), Value((num(h4_91008) - (num(w_91007) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_91009}; invoke(t217665, NM(1738), SITE(136873), t217666, uint32_t(9)); }); });
double x_91014 = ({ double t217667 = (s2_91013 * num(w_91007)); (t217667 * (0.16 + (0.1 * num(f15088(2.0, sd_91009))))); });
(void)({ const Value t217668 = B14_91006; ({ const Value t217669[] = {Value((x_91014 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_91008) - 2.0)), ({ const Value t217670 = B14_91006; ({ const Value t217671[] = {G.COOL2_3647, Value(0.75), Value(0.2)}; invoke(t217670, NM(220), SITE(136874), t217671, uint32_t(3)); }); }), Value(0.0)}; invoke(t217668, NM(488), SITE(136875), t217669, uint32_t(6)); }); });
(void)({ const Value t217672 = B14_91006; ({ const Value t217673[] = {listed({listed({Value(x_91014), Value(2.0)}), listed({Value(x_91014), Value((num(h4_91008) - 3.0))})}), ({ const Value t217674 = B14_91006; ({ const Value t217675[] = {G.COOL2_3647, Value(0.9), Value(0.5)}; invoke(t217674, NM(220), SITE(136876), t217675, uint32_t(3)); }); }), Value(0.5)}; invoke(t217672, NM(49), SITE(136877), t217673, uint32_t(3)); }); });
{ double y_91019 = (24.0 + (10.0 * num(f15088(3.0, sd_91009))));
for (; ({ double t217678 = y_91019; (t217678 < (num(h4_91008) - 18.0)); }); (void)(y_91019 = ({ double t217676 = y_91019; (t217676 + (36.0 + (12.0 * num(f15088(double(i32(y_91019) | i32(0.0)), sd_91009))))); }))) {
{
(void)({ const Value t217679 = B14_91006; ({ const Value t217680[] = {Value(a2_91012), Value(y_91019), w_91007, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t217679, NM(488), SITE(136878), t217680, uint32_t(6)); }); });
(void)({ const Value t217681 = B14_91006; ({ const Value t217682[] = {Value(a2_91012), Value(y_91019), w_91007, Value(0.7), st6_91011, Value(0.0)}; invoke(t217681, NM(488), SITE(136879), t217682, uint32_t(6)); }); });
(void)({ const Value t217683 = B14_91006; ({ const Value t217684[] = {Value((a2_91012 + 0.5)), Value((y_91019 + 0.6)), Value((num(w_91007) - 1.0)), Value(3.2), add(sd_91009, Value(double(i32(y_91019) | i32(0.0))))}; invoke(t217683, NM(97), SITE(136880), t217684, uint32_t(5)); }); });
if (truthy(get(B14_91006, NM(126), SITE(136881)))) {
(void)({ const Value t217685 = B14_91006; ({ const Value t217686[] = {Value(0.0), Value((y_91019 + 3.0)), Value((num(w_91007) * 0.7)), G.WARM21_3646, Value(0.3)}; invoke(t217685, NM(470), SITE(136882), t217686, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217687[] = {B14_91006, Value((num(w_91007) * 0.6)), h4_91008, sd_91009}; call(G.roofing_3662, undefined, t217687, uint32_t(4)); });
(void)({ const Value t217688 = B14_91006; ({ const Value t217689[] = {Value(a2_91012), Value(0.0), w_91007, Value((num(h4_91008) * 0.97)), Value(0.22)}; invoke(t217688, NM(15), SITE(136883), t217689, uint32_t(5)); }); });
return undefined;
}
// r4 116208
Value f15117(double i_91204, Value sd_91200) { Globals& G = *now_; 
return ({ const Value t218048[] = {sd_91200, Value(50.0), Value(i_91204)}; call(G.hash_268, undefined, t218048, uint32_t(3)); });
}
// function 116394
Value w15139(const Call& c) { (void)c;     Value v_91350 = c[0]; 
return Value((num(v_91350) * 0.3));
}
// pipe2 119241
Value w15306(const Call& c) { (void)c;     Value B14_91876 = c[0]; Value y_91877 = c[1]; Value q2_91878 = c[2]; Value w_91879 = c[3]; 
(void)({ const Value t219475 = B14_91876; ({ const Value t219476[] = {listed({listed({Value((-6.0)), y_91877}), listed({Value(6.0), y_91877})}), q2_91878, w_91879}; invoke(t219475, NM(49), SITE(137882), t219476, uint32_t(3)); }); });
(void)({ const Value t219477 = B14_91876; ({ const Value t219478[] = {listed({listed({Value((-6.0)), add(y_91877, Value((num(w_91879) * 0.24)))}), listed({Value(6.0), add(y_91877, Value((num(w_91879) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91879) * 0.16)), Value(0.7)}; invoke(t219477, NM(49), SITE(137883), t219478, uint32_t(4)); }); });
{ double x_91880 = (-5.0);
for (; (x_91880 < 6.0); (void)(x_91880 = (x_91880 + 3.4))) {
(void)({ const Value t219480 = B14_91876; ({ const Value t219481[] = {Value(x_91880), Value((num(y_91877) - (num(w_91879) * 0.7))), Value(0.16), Value((num(w_91879) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219480, NM(488), SITE(137884), t219481, uint32_t(6)); }); });
} }
return undefined;
}
// lockHull 119888
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value i_92030 = c[0]; Value B14_92031 = c[1]; 
return ({ const Value t219852[] = {B14_92031, Value(12.0), Value(3.2), i_92030}; call(G.ROOF3_3796, undefined, t219852, uint32_t(4)); });
}
// open 120544
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92375 = c[0]; Value i_92376 = c[1]; Value B14_92377 = c[2]; Value T6_92378 = c[3]; Value P15_92379 = c[4]; Value mat5_92380 = c[5]; Value F6_92381 = c[6]; 
const Value t220993 = K2_92375; needObject(t220993); Value c2_92382 = get(t220993, NM(186), SITE(138704)); Value L5_92383 = get(t220993, NM(207), SITE(138705)); Value H7_92384 = Value(function(w15389, "H7", 1, {}, 2));
for (Walk t220994(listed({Value((-9.0)), Value(9.0)})); t220994.next();) { Value a2_92386 = t220994.now();
{
(void)({ const Value t220995 = P15_92379; ({ const Value t220996[] = {Value((num(a2_92386) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92386)) / 14.0))), ({ const Value t220997[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92380, undefined, t220997, uint32_t(1)); })}; invoke(t220995, NM(488), SITE(138706), t220996, uint32_t(5)); }); });
(void)({ const Value t220998 = P15_92379; ({ const Value t220999[] = {listed({listed({listed({a2_92386, Value(3.7)}), listed({Value((num(a2_92386) - 3.0)), Value(f15389(Value(((num(a2_92386) - 3.0) / 14.0))))})}), listed({listed({a2_92386, Value(3.7)}), listed({add(a2_92386, Value(3.0)), Value(f15389(Value((num(add(a2_92386, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t220998, NM(210), SITE(138707), t220999, uint32_t(3)); }); });
}
}
(void)({ const Value t221000 = c2_92382; invoke(t221000, NM(119), SITE(138708), nullptr, uint32_t(0)); });
(void)({ const Value t221001 = c2_92382; ({ const Value t221002[] = {({ const Value t221003 = B14_92377; ({ const Value t221004[] = {Value((-14.0))}; invoke(t221003, NM(481), SITE(138709), t221004, uint32_t(1)); }); }), ({ const Value t221005 = B14_92377; ({ const Value t221006[] = {Value(f15389(Value((-1.0))))}; invoke(t221005, NM(485), SITE(138710), t221006, uint32_t(1)); }); })}; invoke(t221001, NM(326), SITE(138711), t221002, uint32_t(2)); }); });
(void)({ const Value t221007 = c2_92382; ({ const Value t221008[] = {({ const Value t221009 = B14_92377; ({ const Value t221010[] = {Value(14.0)}; invoke(t221009, NM(481), SITE(138712), t221010, uint32_t(1)); }); }), ({ const Value t221011 = B14_92377; ({ const Value t221012[] = {Value(f15389(Value(1.0)))}; invoke(t221011, NM(485), SITE(138713), t221012, uint32_t(1)); }); })}; invoke(t221007, NM(276), SITE(138714), t221008, uint32_t(2)); }); });
(void)({ const Value t221013 = c2_92382; ({ const Value t221014[] = {({ const Value t221015 = F6_92381; ({ const Value t221016[] = {Value(14.0)}; invoke(t221015, NM(481), SITE(138715), t221016, uint32_t(1)); }); }), ({ const Value t221017 = F6_92381; ({ const Value t221018[] = {Value(f15389(Value(1.0)))}; invoke(t221017, NM(485), SITE(138716), t221018, uint32_t(1)); }); })}; invoke(t221013, NM(276), SITE(138717), t221014, uint32_t(2)); }); });
(void)({ const Value t221019 = c2_92382; ({ const Value t221020[] = {({ const Value t221021 = F6_92381; ({ const Value t221022[] = {Value((-14.0))}; invoke(t221021, NM(481), SITE(138718), t221022, uint32_t(1)); }); }), ({ const Value t221023 = F6_92381; ({ const Value t221024[] = {Value(f15389(Value((-1.0))))}; invoke(t221023, NM(485), SITE(138719), t221024, uint32_t(1)); }); })}; invoke(t221019, NM(276), SITE(138720), t221020, uint32_t(2)); }); });
(void)({ const Value t221025 = c2_92382; invoke(t221025, NM(277), SITE(138721), nullptr, uint32_t(0)); });
(void)({ const Value t221032 = ({ const Value t221026 = K2_92375; ({ const Value t221027[] = {({ const Value t221028 = K2_92375; ({ const Value t221029[] = {({ const Value t221030 = T6_92378; ({ const Value t221031[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t221030, NM(887), SITE(138722), t221031, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92383, NM(65), SITE(138723)))))}; invoke(t221028, NM(480), SITE(138724), t221029, uint32_t(3)); }); })}; invoke(t221026, NM(479), SITE(138725), t221027, uint32_t(1)); }); }); set(c2_92382, NM(27), t221032, SITE(138726)); t221032; });
(void)({ const Value t221033 = c2_92382; invoke(t221033, NM(204), SITE(138727), nullptr, uint32_t(0)); });
(void)({ const Value t221034 = P15_92379; ({ const Value t221035[] = {listed({listed({Value((-14.4)), Value((f15389(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15389(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15389(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15389(Value((-1.0))) + 0.62))})}), ({ const Value t221036[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92380, undefined, t221036, uint32_t(1)); })}; invoke(t221034, NM(487), SITE(138728), t221035, uint32_t(2)); }); });
(void)({ const Value t221037 = P15_92379; ({ const Value t221038[] = {listed({listed({Value((-14.4)), Value((f15389(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15389(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15389(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15389(Value((-1.0))) + 0.38))})}), ({ const Value t221039[] = {get(T6_92378, NM(1089), SITE(138729))}; call(mat5_92380, undefined, t221039, uint32_t(1)); })}; invoke(t221037, NM(487), SITE(138730), t221038, uint32_t(2)); }); });
{ double e_92387 = (-7.0);
for (; (e_92387 < 7.0); (e_92387 = (e_92387 + 1.0))) {
(void)({ const Value t221041 = P15_92379; ({ const Value t221042[] = {listed({listed({Value(((e_92387 * 2.0) + 0.1)), Value((f15389(Value((e_92387 / 7.0))) + 0.66))}), listed({Value(((e_92387 * 2.0) + 1.9)), Value((f15389(Value(((e_92387 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92387 * 2.0) + 2.2)), Value((f15389(Value(((e_92387 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92387 * 2.0) + 0.4)), Value((f15389(Value((e_92387 / 7.0))) + 1.15))})}), ({ const Value t221043[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92380, undefined, t221043, uint32_t(1)); })}; invoke(t221041, NM(487), SITE(138731), t221042, uint32_t(2)); }); });
} }
(void)({ const Value t221044[] = {K2_92375, B14_92377, H7_92384, Value(14.0)}; call(G.lampsUnder_3834, undefined, t221044, uint32_t(4)); });
return undefined;
}
// tone_ 120851
Value w15416(const Call& c) { (void)c;     Value K2_92515 = c[0]; 
return Value(function(w15417, "", 1, {K2_92515}, 2));
}
// drill 121620
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92859 = c[0]; Value q2_92860 = c[1]; Value T6_92861 = c[2]; 
Value P15_92862 = ({ const Value t222195[] = {K2_92859, T6_92861}; call(G.small8_3861, undefined, t222195, uint32_t(2)); }); Value f3_92863 = get(T6_92861, NM(204), SITE(139456)); double a2_92864 = (num(get(K2_92859, NM(507), SITE(139457))) * 6.0);
(void)({ const Value t222196 = T6_92861; ({ const Value t222197[] = {get(T6_92861, NM(7), SITE(139458)), get(T6_92861, NM(8), SITE(139459)), Value(3.0)}; invoke(t222196, NM(239), SITE(139460), t222197, uint32_t(3)); }); });
(void)({ const Value t222198 = P15_92862; ({ const Value t222199[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t222198, NM(210), SITE(139461), t222199, uint32_t(3)); }); });
(void)({ const Value t222200 = P15_92862; ({ const Value t222201[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t222200, NM(210), SITE(139462), t222201, uint32_t(3)); }); });
(void)({ const Value t222202 = P15_92862; ({ const Value t222203[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92859, NM(507), SITE(139463))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t222204[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92863, undefined, t222204, uint32_t(1)); })}; invoke(t222202, NM(488), SITE(139464), t222203, uint32_t(5)); }); });
(void)({ const Value t222205 = P15_92862; ({ const Value t222206[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92864))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92864))), Value(1.3)})})}), null, Value(1.2)}; invoke(t222205, NM(210), SITE(139465), t222206, uint32_t(3)); }); });
(void)({ const Value t222207 = P15_92862; ({ const Value t222208[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t222209[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92863, undefined, t222209, uint32_t(1)); })}; invoke(t222207, NM(722), SITE(139466), t222208, uint32_t(2)); }); });
(void)({ const Value t222210[] = {K2_92859, Value((num(get(q2_92860, NM(103), SITE(139467))) - 3.2)), get(q2_92860, NM(522), SITE(139468)), made(SHAPE(2185), {Value(1.0), TX(1079), element(G.HUE2_3869, 2.0)})}; call(G.who_3870, undefined, t222210, uint32_t(4)); });
return undefined;
}
// highland 121831
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value X_92941 = c[0]; Value z_92942 = c[1]; Value base11_92943 = c[2]; Value k_92944 = c[3]; Value sd_92945 = c[4]; 
double u_92946 = ({ double t222390 = ({ double t222388 = (num(({ const Value t222386[] = {sd_92945, k_92944, Value((num(X_92941) / ((num(z_92942) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t222386, uint32_t(3)); })) * 0.74); (t222388 + (num(({ const Value t222387[] = {sd_92945, add(k_92944, Value(40.0)), Value((num(X_92941) / ((num(z_92942) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t222387, uint32_t(3)); })) * 0.24)); }); (t222390 + (0.03 * num(({ const Value t222389[] = {sd_92945, add(k_92944, Value(80.0)), Value((num(X_92941) / ((num(z_92942) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t222389, uint32_t(3)); })))); });
return Value(({ double t222399 = ({ double t222394 = (num(base11_92943) - 0.5); (t222394 - ({ double t222393 = (5.0 * num(({ const Value t222391[] = {z_92942, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t222391, uint32_t(3)); }))); (t222393 * (1.0 - num(({ const Value t222392[] = {z_92942, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t222392, uint32_t(3)); })))); })); }); (t222399 + (({ Value t222398 = ({ const Value t222395[] = {z_92942}; call(G.upTo_3893, undefined, t222395, uint32_t(1)); }); (num(t222398) * num(({ const Value t222396[] = {({ const Value t222397[] = {Value(u_92946), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t222397, uint32_t(3)); })}; call(G.S18_3890, undefined, t222396, uint32_t(1)); }))); }) * 0.95)); }));
}
// high2 122523
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93404 = c[0]; 
(void)(r4_93404 = Value(std::fabs(num(r4_93404))));
{ double i_93405 = 1.0;
for (; ({ double t223172 = i_93405; less(Value(t223172), lengthOf(G.FUJI_3968, SITE(139897)), 0); }); (i_93405 = (i_93405 + 1.0))) {
if (({ Value t223174 = r4_93404; less(t223174, element(({ Value t223173 = G.FUJI_3968; element(t223173, i_93405); }), 0.0), 0); })) {
{
const Value t223176 = listOf(({ Value t223175 = G.FUJI_3968; element(t223175, (i_93405 - 1.0)); })); Value a2_93406 = element(t223176, 0.0); Value h4_93407 = element(t223176, 1.0); const Value t223178 = listOf(({ Value t223177 = G.FUJI_3968; element(t223177, i_93405); })); Value b_93408 = element(t223178, 0.0); Value g_93409 = element(t223178, 1.0);
return ({ const Value t223179[] = {h4_93407, g_93409, Value(({ double t223180 = (num(r4_93404) - num(a2_93406)); (t223180 / (num(b_93408) - num(a2_93406))); }))}; call(G.mix3_265, undefined, t223179, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// fl 123662
Value f15621(double q2_93627, double n3_93625) { Globals& G = *now_; 
return made(SHAPE(2208), {Value((5.0 + double(i32((num(({ const Value t223506[] = {Value(n3_93625), Value(q2_93627)}; call(G.hash_268, undefined, t223506, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// kannon 125407
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94026 = c[0]; Value i_94027 = c[1]; Value T6_94028 = c[2]; 
(void)({ const double t224368 = 0.9; set(get(K2_94026, NM(186), SITE(140512)), NM(290), Value(t224368), SITE(140513)); t224368; });
Value P15_94029 = ({ const Value t224369[] = {K2_94026, get(T6_94028, NM(481), SITE(140514)), add(get(T6_94028, NM(8), SITE(140515)), Value(1.0)), Value((num(get(T6_94028, NM(302), SITE(140516))) * 0.46)), get(T6_94028, NM(49), SITE(140517))}; call(G.pen6_3917, undefined, t224369, uint32_t(5)); }); Value q2_94030 = ({ const Value t224370 = T6_94028; ({ const Value t224371[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t224370, NM(484), SITE(140518), t224371, uint32_t(1)); }); }); Value dk_94031 = ({ const Value t224372 = T6_94028; ({ const Value t224373[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t224372, NM(484), SITE(140519), t224373, uint32_t(1)); }); }); double k_94032 = 0.62;

(void)({ const Value t224374 = P15_94029; ({ const Value t224375[] = {Value(f15691((-14.0), k_94032)), Value(0.0), Value(f15691(28.0, k_94032)), Value(6.0), ({ const Value t224376 = T6_94028; ({ const Value t224377[] = {G.CONC2_4050}; invoke(t224376, NM(484), SITE(140520), t224377, uint32_t(1)); }); })}; invoke(t224374, NM(488), SITE(140521), t224375, uint32_t(5)); }); });
(void)({ const Value t224378 = P15_94029; ({ const Value t224379[] = {listed({listed({Value(f15691((-11.0), k_94032)), Value(6.0)}), listed({Value(f15691((-13.0), k_94032)), Value(34.0), Value(f15691((-10.0), k_94032)), Value(52.0)}), listed({Value(f15691((-12.0), k_94032)), Value(66.0), Value(f15691((-7.0), k_94032)), Value(72.0)}), listed({Value(f15691((-5.0), k_94032)), Value(74.0), Value(f15691((-4.0), k_94032)), Value(76.0)}), listed({Value(f15691((-6.4), k_94032)), Value(82.0), Value(f15691((-4.0), k_94032)), Value(90.0)}), listed({Value(f15691(0.0, k_94032)), Value(97.0), Value(f15691(4.0, k_94032)), Value(90.0)}), listed({Value(f15691(6.4, k_94032)), Value(82.0), Value(f15691(4.0, k_94032)), Value(76.0)}), listed({Value(f15691(5.0, k_94032)), Value(74.0), Value(f15691(7.0, k_94032)), Value(72.0)}), listed({Value(f15691(12.0, k_94032)), Value(66.0), Value(f15691(10.0, k_94032)), Value(52.0)}), listed({Value(f15691(13.0, k_94032)), Value(34.0), Value(f15691(11.0, k_94032)), Value(6.0)})}), q2_94030}; invoke(t224378, NM(722), SITE(140522), t224379, uint32_t(2)); }); });
(void)({ const Value t224380 = P15_94029; ({ const Value t224381[] = {listed({listed({listed({Value(f15691((-7.0), k_94032)), Value(60.0)}), listed({Value(f15691((-3.0), k_94032)), Value(40.0)}), listed({Value(f15691((-4.0), k_94032)), Value(8.0)})}), listed({listed({Value(f15691(7.0, k_94032)), Value(60.0)}), listed({Value(f15691(3.0, k_94032)), Value(40.0)}), listed({Value(f15691(5.0, k_94032)), Value(8.0)})}), listed({listed({Value(f15691((-6.0), k_94032)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15691(6.0, k_94032)), Value(66.0)})}), listed({listed({Value(f15691((-3.0), k_94032)), Value(82.0)}), listed({Value(f15691(3.0, k_94032)), Value(82.0)})})}), dk_94031, Value(1.0)}; invoke(t224380, NM(210), SITE(140523), t224381, uint32_t(3)); }); });
(void)({ const Value t224382 = P15_94029; ({ const Value t224383[] = {listed({listed({Value(f15691((-3.6), k_94032)), Value(85.0)}), listed({Value(f15691((-3.4), k_94032)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15691(3.4, k_94032)), Value(79.4), Value(f15691(3.6, k_94032)), Value(85.0)}), listed({Value(f15691(2.6, k_94032)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15691((-2.6), k_94032)), Value(89.6), Value(f15691((-3.6), k_94032)), Value(85.0)})}), ({ const Value t224384 = T6_94028; ({ const Value t224385[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t224384, NM(484), SITE(140524), t224385, uint32_t(1)); }); }), Value(false)}; invoke(t224382, NM(722), SITE(140525), t224383, uint32_t(3)); }); });
if (less(get(P15_94029, NM(302), SITE(140526)), Value(0.5), 1)) {
{
for (Walk t224386(listed({Value((-1.0)), Value(1.0)})); t224386.next();) { Value d_94035 = t224386.now();
(void)({ const Value t224387 = P15_94029; ({ const Value t224388[] = {listed({listed({Value((num(d_94035) * f15691(0.8, k_94032))), Value(85.2)}), listed({Value((num(d_94035) * f15691(1.7, k_94032))), Value(84.7), Value((num(d_94035) * f15691(2.6, k_94032))), Value(85.2)})}), null, dk_94031}; invoke(t224387, NM(722), SITE(140527), t224388, uint32_t(3)); }); });
}
(void)({ const Value t224389 = P15_94029; ({ const Value t224390[] = {listed({listed({Value(f15691((-0.9), k_94032)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15691(0.9, k_94032)), Value(81.4)})}), null, dk_94031}; invoke(t224389, NM(722), SITE(140528), t224390, uint32_t(3)); }); });
(void)({ const Value t224391 = P15_94029; ({ const Value t224392[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15691(0.3, k_94032)), Value(83.0)}), listed({Value(f15691((-0.3), k_94032)), Value(82.8)})})}), dk_94031, Value(0.8)}; invoke(t224391, NM(210), SITE(140529), t224392, uint32_t(3)); }); });
}
}
(void)({ const Value t224393 = P15_94029; ({ const Value t224394[] = {listed({listed({Value(f15691((-3.2), k_94032)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15691(3.2, k_94032)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15691((-3.2), k_94032)), Value(89.6)})}), dk_94031, Value(false)}; invoke(t224393, NM(722), SITE(140530), t224394, uint32_t(3)); }); });
(void)({ const Value t224395 = P15_94029; ({ const Value t224396[] = {listed({listed({Value(f15691((-3.0), k_94032)), Value(60.0)}), listed({Value(f15691((-1.4), k_94032)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15691(1.4, k_94032)), Value(63.6), Value(f15691(3.0, k_94032)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15691((-3.0), k_94032)), Value(60.0)})}), q2_94030}; invoke(t224395, NM(722), SITE(140531), t224396, uint32_t(2)); }); });
if (less(({ const Value t224397[] = {K2_94026}; call(G.eve3_3926, undefined, t224397, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224398[] = {K2_94026, P15_94029, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3931, undefined, t224398, uint32_t(8)); });
}
return undefined;
}
// taxirank 126854
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94983 = c[0]; Value q2_94984 = c[1]; Value T6_94985 = c[2]; 
Value P15_94986 = ({ const Value t227119[] = {K2_94983, T6_94985}; call(G.at11_4073, undefined, t227119, uint32_t(2)); });
(void)({ const Value t227120[] = {K2_94983, P15_94986, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4084, undefined, t227120, uint32_t(6)); });
(void)({ const Value t227121 = P15_94986; ({ const Value t227122[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t227124 = ({ const Value t227123[] = {K2_94983}; call(G.near6_3193, undefined, t227123, uint32_t(1)); }); ({ const Value t227125[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t227124, undefined, t227125, uint32_t(1)); }); }), Value(1.4)}; invoke(t227121, NM(210), SITE(141982), t227122, uint32_t(3)); }); });
(void)({ const Value t227126 = P15_94986; ({ const Value t227127[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t227129 = ({ const Value t227128[] = {K2_94983}; call(G.near6_3193, undefined, t227128, uint32_t(1)); }); ({ const Value t227130[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t227129, undefined, t227130, uint32_t(1)); }); })}; invoke(t227126, NM(39), SITE(141983), t227127, uint32_t(5)); }); });
{ double e_94987 = 0.0;
for (; (e_94987 < 2.0); (e_94987 = (e_94987 + 1.0))) {
(void)({ const Value t227132[] = {K2_94983, Value(({ double t227133 = (num(get(q2_94984, NM(103), SITE(141984))) - 2.0); (t227133 + (e_94987 * 5.0)); })), get(q2_94984, NM(522), SITE(141985)), TX(2494), Value(1.0), ({ Value t227134 = get(q2_94984, NM(532), SITE(141986)); add(t227134, Value(e_94987)); })}; call(G.park3_4037, undefined, t227132, uint32_t(6)); });
} }
(void)({ const Value t227135 = K2_94983; ({ const Value t227136[] = {Value((num(get(q2_94984, NM(103), SITE(141987))) - 5.8)), Value((num(get(q2_94984, NM(522), SITE(141988))) - 0.2)), ({ Obj* t227137 = object(2); copyInto(t227137, ({ const Value t227138 = K2_94983; ({ const Value t227139[] = {get(q2_94984, NM(532), SITE(141989))}; invoke(t227138, NM(578), SITE(141990), t227139, uint32_t(1)); }); })); t227137->put(NM(361), TX(635)); Value{t227137}; })}; invoke(t227135, NM(579), SITE(141991), t227136, uint32_t(3)); }); });
return undefined;
}
// sospost 127250
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95267 = c[0]; Value q2_95268 = c[1]; Value T6_95269 = c[2]; 
Value P15_95270 = ({ const Value t228014[] = {K2_95267, T6_95269}; call(G.at11_4073, undefined, t228014, uint32_t(2)); }); Value f3_95271 = ({ const Value t228015[] = {K2_95267}; call(G.near6_3193, undefined, t228015, uint32_t(1)); });
(void)({ const Value t228016 = P15_95270; ({ const Value t228017[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t228018[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_95271, undefined, t228018, uint32_t(1)); })}; invoke(t228016, NM(488), SITE(142504), t228017, uint32_t(5)); }); });
(void)({ const Value t228019 = P15_95270; ({ const Value t228020[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t228021[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95271, undefined, t228021, uint32_t(1)); })}; invoke(t228019, NM(488), SITE(142505), t228020, uint32_t(5)); }); });
(void)({ const Value t228022 = P15_95270; ({ const Value t228023[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t228024[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95271, undefined, t228024, uint32_t(1)); })}; invoke(t228022, NM(39), SITE(142506), t228023, uint32_t(5)); }); });
(void)({ const Value t228025 = P15_95270; ({ const Value t228026[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t228027[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_95271, undefined, t228027, uint32_t(1)); })}; invoke(t228025, NM(488), SITE(142507), t228026, uint32_t(5)); }); });
(void)({ const Value t228028 = P15_95270; ({ const Value t228029[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t228030[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95271, undefined, t228030, uint32_t(1)); })}; invoke(t228028, NM(39), SITE(142508), t228029, uint32_t(5)); }); });
(void)({ const Value t228031 = P15_95270; ({ const Value t228032[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t228033[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_95271, undefined, t228033, uint32_t(1)); })}; invoke(t228031, NM(39), SITE(142509), t228032, uint32_t(5)); }); });
return undefined;
}
// night8 127861
Value w15925(const Call& c) { (void)c;     Value e_95544 = c[0]; 
return Value(less(get(e_95544, NM(65), SITE(142872)), Value(0.6), 1));
}
// valley3 127925
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value X_95637 = c[0]; Value z_95638 = c[1]; Value base11_95639 = c[2]; Value k_95640 = c[3]; Value sd_95641 = c[4]; 
Value n3_95642 = ({ const Value t228773[] = {sd_95641, k_95640, X_95637, Value(((num(z_95638) * 0.42) + 200.0)), Value(((num(z_95638) * 0.15) + 60.0)), Value(((num(z_95638) * 0.05) + 20.0))}; call(G.N35_4123, undefined, t228773, uint32_t(6)); }); double edge8_95643 = (210.0 + (90.0 * num(({ const Value t228774[] = {sd_95641, Value(611.0), Value((num(X_95637) / 1100.0))}; call(G.noise_269, undefined, t228774, uint32_t(3)); })))); double off3_95644 = Jmax(0.0, (num(z_95638) - edge8_95643)); Value r4_95645 = ({ const Value t228775[] = {sd_95641, add(k_95640, Value(100.0)), X_95637, Value(((num(z_95638) * 0.24) + 260.0))}; call(G.ribs2_4125, undefined, t228775, uint32_t(4)); });
return Value(({ double t228780 = ({ double t228779 = ({ double t228778 = ({ double t228777 = ({ double t228776 = (num(base11_95639) - 0.5); (t228776 + ((Jmin(num(z_95638), 260.0) * 0.006) * num(n3_95642))); }); (t228777 + ((Jmin(off3_95644, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95645))))); }); (t228778 + (less(z_95638, Value(1500.0), 1) ? (200.0 * num(r4_95645)) : 0.0)); }); (t228779 + (less(z_95638, Value(5000.0), 1) ? (460.0 * num(r4_95645)) : 0.0)); }); (t228780 + (less(z_95638, Value(12000.0), 1) ? (700.0 * num(r4_95645)) : 0.0)); }));
}
// good 130682
Value w16116(const Call& c) { (void)c;     Value sc_96286 = c[0]; Value a2_96287 = c[1]; Value b_96288 = c[2]; Value X_96289 = c[3]; Value side8_96290 = c[4]; 
return Value((((std::fabs(({ Value t229929 = get(a2_96287, NM(140), SITE(143762)); (num(t229929) - num(get(b_96288, NM(140), SITE(143763)))); })) < 9.0) && less(({ const Value t229930 = get(sc_96286, NM(104), SITE(143764)); ({ const Value t229931[] = {X_96289, get(b_96288, NM(522), SITE(143765)), side8_96290}; invoke(t229930, NM(531), SITE(143766), t229931, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229932 = sc_96286; ({ const Value t229933[] = {X_96289, get(b_96288, NM(522), SITE(143767)), get(b_96288, NM(140), SITE(143768))}; invoke(t229932, NM(777), SITE(143769), t229933, uint32_t(3)); }); }), null)));
}
// q2 133587
Value f16328(double t_97715, Value X_97705, double lean6_97708, Value h4_97707) { 
return add(X_97705, Value(((((lean6_97708 * num(h4_97707)) * 0.3) * t_97715) * t_97715)));
}
// function 136557
Value w16594(const Call& c) { (void)c;     Value f3_99105 = c[0]; 
return add(get(f3_99105, NM(770), SITE(146711)), Value(0.5));
}
// function 136565
Value w16597(const Call& c) { (void)c;   Box* s2_99113 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_99114 = c[0]; 
return Value((std::fabs((num(g_99114) - num(s2_99113->v))) < 1.1));
}
// function 136794
Value w16651(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0]; const Value e_99421 = c.fn->held_()[1];  Value f3_99426 = c[0]; 
return add(({ const Value t235742[] = {f3_99426}; call(o_99412, undefined, t235742, uint32_t(1)); }), e_99421);
}
// LANE 138773
Value w16823(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4615;
}
// steam 138791
Value w16841(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8150;
}
// under 141225
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100551 = c[0]; Value z_100552 = c[1]; Value side8_100553 = c[2]; Value h4_100554 = c[3]; 
Value b_100555 = ({ const bool t237807 = less(z_100552, Value(60.0), 0); !t237807 ? Value(t237807) : ({ const Value t237806[] = {get(self, NM(4), SITE(148627)), X_100551}; call(G.at12_4210, undefined, t237806, uint32_t(2)); }); }); Value v_100556 = (((less(z_100552, Value(53.0), 0) && !truthy(get(self, NM(548), SITE(148630)))) && !truthy(get(get(get(self, NM(4), SITE(148631)), NM(104), SITE(148632)), NM(64), SITE(148633)))) ? ({ const Value t237808 = get(self, NM(104), SITE(148628)); ({ const Value t237809[] = {X_100551, z_100552, side8_100553}; invoke(t237808, NM(531), SITE(148629), t237809, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100555) && !less(v_100556, Value(0.02), 1))) {
return h4_100554;
}
Value H7_100557 = ({ const Value t237810 = get(self, NM(4), SITE(148634)); ({ const Value t237811[] = {X_100551}; invoke(t237810, NM(42), SITE(148635), t237811, uint32_t(1)); }); });
if (less(z_100552, Value(53.0), 0)) {
(void)(h4_100554 = Value(({ Value t237823 = ({ const Value t237812[] = {Value((num(H7_100557) - 0.06)), ({ Value t237819 = (less(side8_100553, Value(0.0), 0) ? ({ const Value t237813 = self; ({ const Value t237814[] = {X_100551, Value(53.0)}; invoke(t237813, NM(3477), SITE(148636), t237814, uint32_t(2)); }); }) : ({ const Value t237815 = self; ({ const Value t237816[] = {X_100551, Value(53.0)}; invoke(t237815, NM(3478), SITE(148637), t237816, uint32_t(2)); }); })); add(t237819, ({ const Value t237817 = get(self, NM(104), SITE(148638)); ({ const Value t237818[] = {X_100551, Value(53.0), side8_100553}; invoke(t237817, NM(531), SITE(148639), t237818, uint32_t(3)); }); })); }), ({ const Value t237820[] = {Value(((num(z_100552) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237820, uint32_t(1)); })}; call(G.mix3_265, undefined, t237812, uint32_t(3)); }); (num(t237823) - num((truthy(b_100555) ? ({ const Value t237821 = get(self, NM(104), SITE(148640)); ({ const Value t237822[] = {X_100551, z_100552, side8_100553}; invoke(t237821, NM(531), SITE(148641), t237822, uint32_t(3)); }); }) : v_100556))); })));
}
if (!truthy(b_100555)) {
return h4_100554;
}
return Value(({ Value t237829 = h4_100554; Jmin(num(t237829), ({ double t237828 = (num(H7_100557) - ({ Value t237824 = get(self, NM(4), SITE(148642)); f4091(t237824, get(self, NM(104), SITE(148643)), X_100551, z_100552, side8_100553); })); (t237828 + (1.25 * Jmax(0.0, ((num(z_100552) - num((less(side8_100553, Value(0.0), 0) ? ({ const Value t237825[] = {({ const Value t237826 = get(self, NM(4), SITE(148644)); ({ const Value t237827[] = {X_100551}; invoke(t237826, NM(661), SITE(148645), t237827, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237825, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// right_ 141254
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100571 = c[0]; Value z_100572 = c[1]; 
Value H7_100573 = ({ const Value t237861 = get(self, NM(4), SITE(148672)); ({ const Value t237862[] = {X_100571}; invoke(t237861, NM(42), SITE(148673), t237862, uint32_t(1)); }); }); Value h4_100574 = ({ const Value t237863 = self; ({ const Value t237864[] = {X_100571, z_100572, Value(1.0), (less(z_100572, Value(53.0), 3) ? ({ const Value t237865 = self; ({ const Value t237866[] = {X_100571, z_100572}; invoke(t237865, NM(3478), SITE(148674), t237866, uint32_t(2)); }); }) : (less(z_100572, Value(45.0), 2) ? Value((num(H7_100573) - 0.06)) : ({ const Value t237867[] = {H7_100573, ({ const Value t237868 = self; ({ const Value t237869[] = {X_100571, Value(53.0)}; invoke(t237868, NM(3478), SITE(148675), t237869, uint32_t(2)); }); }), Value(((num(z_100572) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237867, uint32_t(3)); })))}; invoke(t237863, NM(176), SITE(148676), t237864, uint32_t(4)); }); });
return (less(z_100572, Value(340.0), 0) ? ({ Value t237870 = get(self, NM(4), SITE(148677)); f4369(t237870, X_100571, Value((num(z_100572) - 35.6)), h4_100574, Value(1.0)); }) : h4_100574);
}
// function 142284
Value w17116(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101462 = c.fn->held_()[0];  Value i_101470 = c[0]; 
return Value(((equal(get(i_101470, NM(83), SITE(150250)), TX(54)) || (equal(get(i_101470, NM(83), SITE(150251)), TX(55)) && ({ Value t239679 = get(i_101470, NM(516), SITE(150252)); !equal(t239679, ({ 0.0; undefined; })); }))) && ({ double t239680 = std::fabs((num(X_101462) - num(get(i_101470, NM(103), SITE(150253))))); less(Value(t239680), add(get(G.STOP_1423, NM(123), SITE(150254)), Value(40.0)), 0); })));
}
// m3 142322
Value f17126(Value q2_101529, Value e_101527) { Globals& G = *now_; 
return add(add(Value((((-({ double t239933 = ({ double t239932 = G.LANE_288; (t239932 * num(get(get(q2_101529, NM(780), SITE(150395)), NM(126), SITE(150396)))); }); (t239933 + (num(get(get(q2_101529, NM(780), SITE(150397)), NM(1430), SITE(150398))) / 2.0)); })) + 1.85) - 0.0)), e_101527), Value(0.0));
}
// function 142372
Value w17131(const Call& c) { (void)c;   Box* X_101585 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101587 = c[0]; 
return Value((({ Value t239951 = X_101585->v; less(t239951, Value((num(get(i_101587, NM(103), SITE(150404))) - 5.0)), 1); }) && ({ Value t239952 = X_101585->v; less(t239952, add(get(i_101587, NM(101), SITE(150405)), Value(5.0)), 0); })));
}
// function 142917
Value w17228(const Call& c) { (void)c;     Value p2_102132 = c[0]; 
return get(p2_102132, NM(552), SITE(151796));
}
// u 143209
double f17256(Value m3_102400, Value c2_102380) { 
return ({ double t241588 = (num(m3_102400) - num(get(c2_102380, NM(321), SITE(152181)))); (t241588 / ({ Value t241587 = get(c2_102380, NM(322), SITE(152182)); (num(t241587) - num(get(c2_102380, NM(321), SITE(152183)))); })); });
}
Value w17256(const Call& c) { (void)c; const Value c2_102380 = c.fn->held_()[0]; return Value(f17256(c[0], c2_102380)); }
// pt 143290
Value f17268(Value p_102530, Value y_102531, Value out10_102507, Value i_102506, Value off3_102513) { Globals& G = *now_; 
Value v_102532 = ({ const Value t241785[] = {p_102530, f17266(p_102530, i_102506, off3_102513)}; call(G.aside_4170, undefined, t241785, uint32_t(2)); });
return listed({({ Value t241786 = get(p_102530, NM(7), SITE(152360)); add(t241786, element(v_102532, 0.0)); }), add(Value(({ Value t241787 = get(p_102530, NM(552), SITE(152361)); (num(t241787) - num(get(out10_102507, NM(8), SITE(152362)))); })), y_102531), ({ Value t241788 = get(p_102530, NM(522), SITE(152363)); add(t241788, element(v_102532, 1.0)); })});
}
// function 143377
Value w17281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102604 = c[0]; 
return ({ const Value t241871 = self; ({ const Value t241872[] = {k_102604}; invoke(t241871, NM(2493), SITE(152424), t241872, uint32_t(1)); }); });
}
// place 143388
Value w17283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102611 = c[0]; 
Value g_102612 = ({ const Value t241889 = get(self, NM(3403), SITE(152432)); ({ const Value t241890[] = {i_102611, Value(4.6)}; invoke(t241889, NM(1621), SITE(152433), t241890, uint32_t(2)); }); }); Value d_102613 = ({ Value t241891 = G.OVER3_4722; element(t241891, get(g_102612, NM(603), SITE(152434))); });
if (equal(d_102613, ({ 0.0; undefined; }))) {
return g_102612;
}
Value w_102614 = get(get(self, NM(268), SITE(152435)), NM(4), SITE(152436)); const Value t241894 = listOf(({ const Value t241892 = w_102614; ({ const Value t241893[] = {get(g_102612, NM(103), SITE(152437))}; invoke(t241892, NM(658), SITE(152438), t241893, uint32_t(1)); }); })); Value a2_102615 = element(t241894, 0.0); Value b_102616 = element(t241894, 1.0); Value R6_102617 = get(get(w_102614, NM(104), SITE(152439)), NM(649), SITE(152440));
if (!truthy(({ const Value t241895 = get(element(R6_102617, a2_102615), NM(676), SITE(152441)); truthy(t241895) ? t241895 : get(element(R6_102617, b_102616), NM(676), SITE(152442)); }))) {
return g_102612;
}
Value B14_102618 = ({ const Value t241896[] = {w_102614, get(g_102612, NM(103), SITE(152443))}; call(G.far3_1114, undefined, t241896, uint32_t(2)); }); Value r4_102619 = ({ const Value t241897[] = {get(g_102612, NM(516), SITE(152444)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241897, uint32_t(3)); }); Value z_102620 = (equal(get(g_102612, NM(603), SITE(152447)), TX(12364)) ? Value(Jmin(470.0, (num(B14_102618) * (0.5 + (0.14 * num(r4_102619)))))) : (equal(get(g_102612, NM(603), SITE(152446)), TX(12383)) ? ({ const Value t241898[] = {Value((150.0 + (230.0 * num(r4_102619)))), Value(150.0), Value(Jmax(150.0, (num(B14_102618) - 60.0)))}; call(G.clamp4_264, undefined, t241898, uint32_t(3)); }) : (equal(get(g_102612, NM(603), SITE(152445)), TX(12367)) ? Value(Jmax(300.0, num(add(B14_102618, Value(26.0))))) : add(B14_102618, d_102613))));
return (truthy(({ const bool t241901 = less(z_102620, Value(128.0), 0); t241901 ? Value(t241901) : ({ const Value t241900 = d_102613; !truthy(t241900) ? t241900 : Value(less(z_102620, Value(210.0), 0)); }); })) ? g_102612 : ({ Obj* t241899 = object(3); copyInto(t241899, g_102612); t241899->put(NM(522), z_102620); t241899->put(NM(1754), Value(1.0)); Value{t241899}; }));
}
// function 143857
Value w17313(const Call& c) { (void)c;     Value p2_102783 = c[0]; Value q3_102784 = c[1]; 
return Value(({ Value t242643 = get(p2_102783, NM(126), SITE(153297)); (num(t242643) - num(get(q3_102784, NM(126), SITE(153298)))); }));
}
// function 144029
Value w17348(const Call& c) { (void)c;   const double W9_102915 = num(c.fn->held_()[0]); const double H7_102916 = num(c.fn->held_()[1]);  Value e2_102923 = c[0]; 
(void)({ const double t242906 = W9_102915; set(e2_102923, NM(29), Value(t242906), SITE(153492)); t242906; });
(void)({ const double t242907 = H7_102916; set(e2_102923, NM(42), Value(t242907), SITE(153493)); t242907; });
return ({ const Value t242908 = e2_102923; ({ const Value t242909[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242908, NM(43), SITE(153494), t242909, uint32_t(2)); }); });
}
// constructor 145364
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103021 = c[0]; 
(void)({ const Value t243032 = t_103021; set(self, NM(174), t243032, SITE(153557)); t243032; });
(void)({ const Value t243033 = Value(object()); set(self, NM(3565), t243033, SITE(153558)); t243033; });
(void)({ const Value t243034 = Value(array()); set(self, NM(100), t243034, SITE(153559)); t243034; });
Value c2_103022 = get(t_103021, NM(186), SITE(153560)); double w_103023 = std::floor((num(get(t_103021, NM(857), SITE(153561))) / 34.0)); double h4_103024 = std::floor((num(get(t_103021, NM(857), SITE(153562))) * 0.017)); double y_103025 = ((num(get(t_103021, NM(857), SITE(153563))) - h4_103024) - 1.0);
(void)({ const Value t243035 = c2_103022; invoke(t243035, NM(35), SITE(153564), nullptr, uint32_t(0)); });
(void)({ const Value t243036 = c2_103022; ({ const Value t243037[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243036, NM(118), SITE(153565), t243037, uint32_t(6)); }); });
(void)({ const Value t243040 = ({ const Value t243038 = global(NM(50), SITE(153566)); ({ const Value t243039[] = {G.TONES_4773}; invoke(t243038, NM(112), SITE(153567), t243039, uint32_t(1)); }); }); ({ const Value t243041[] = {Value(function(w17380, "", 2, {t_103021, Value(w_103023), c2_103022, Value(y_103025), Value(h4_103024), self}, 2))}; invoke(t243040, NM(21), SITE(153568), t243041, uint32_t(1)); }); });
(void)({ const Value t243042 = c2_103022; invoke(t243042, NM(40), SITE(153569), nullptr, uint32_t(0)); });
return self;
}
// function 145809
Value w17456(const Call& c) { (void)c;     Value o_103324 = c[0]; 
return made(SHAPE(2378), {get(get(o_103324, NM(532), SITE(154058)), NM(103), SITE(154059)), get(o_103324, NM(124), SITE(154060))});
}
// P15 146754
Value w17567(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103831 = num(c.fn->held_()[0]); const double jr_103830 = num(c.fn->held_()[1]);  Value x_103841 = c[0]; 
return listed({({ const Value t244902 = self; ({ const Value t244903[] = {x_103841, Value(jl_103831), Value(0.24)}; invoke(t244902, NM(81), SITE(155152), t244903, uint32_t(3)); }); }), ({ const Value t244904 = self; ({ const Value t244905[] = {x_103841, Value(jl_103831), Value(6.14)}; invoke(t244904, NM(81), SITE(155153), t244905, uint32_t(3)); }); }), ({ const Value t244906 = self; ({ const Value t244907[] = {x_103841, Value(jr_103830), Value(6.14)}; invoke(t244906, NM(81), SITE(155154), t244907, uint32_t(3)); }); }), ({ const Value t244908 = self; ({ const Value t244909[] = {x_103841, Value(jr_103830), Value(0.24)}; invoke(t244908, NM(81), SITE(155155), t244909, uint32_t(3)); }); })});
}
// lift 147081
Value w17590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104033 = c[0]; Value o_104034 = c[1]; 
Value i_104035 = get(self, NM(81), SITE(155565)); Value e_104036 = ({ const Value t245395[] = {i_104035, add(get(i_104035, NM(103), SITE(155566)), x_104033)}; call(G.tar4_4461, undefined, t245395, uint32_t(2)); });
if (equal(get(i_104035, NM(83), SITE(155567)), TX(55))) {
return Value((less(o_104034, add(e_104036, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t245396[] = {Value((num(o_104034) - 11.8))}; call(G.abs11_4837, undefined, t245396, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t245397[] = {x_104033}; call(G.abs11_4837, undefined, t245397, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_104034, e_104036, 1) && less(o_104034, add(e_104036, Value(1.9)), 0)) && less(({ const Value t245398[] = {e_104036, ({ const Value t245399[] = {i_104035, add(add(get(i_104035, NM(103), SITE(155568)), x_104033), Value(3.0))}; call(G.tar4_4461, undefined, t245399, uint32_t(2)); }), ({ const Value t245400[] = {i_104035, Value((num(add(get(i_104035, NM(103), SITE(155569)), x_104033)) - 3.0))}; call(G.tar4_4461, undefined, t245400, uint32_t(2)); })}; call(G.min11_4839, undefined, t245398, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R6_104037 = ({ Value t245402; t245402 = ({ const Value t245403 = get(self, NM(1054), SITE(155570)); if (t245403.none()) goto L245401; get(t245403, NM(647), SITE(155571)); }); L245401: t245402; });
return Value((less(o_104034, e_104036, 1) ? (((less(o_104034, Value((G.SHOP3_4459 + 0.1)), 0) && less(x_104033, Value(((-num((truthy(R6_104037) ? get(R6_104037, NM(129), SITE(155572)) : Value(7.0)))) - 3.1)), 1)) && less(x_104033, Value((3.1 - num((truthy(R6_104037) ? get(R6_104037, NM(60), SITE(155573)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 148994
Value w17709(const Call& c) { (void)c;     Value v_104730 = c[0]; 
return Value((num(v_104730) / 255.0));
}
// function 149376
Value w17749(const Call& c) { (void)c;     Value a2_104977 = c[0]; Value b_104978 = c[1]; 
return Value(({ Value t248322 = get(b_104978, NM(522), SITE(158181)); (num(t248322) - num(get(a2_104977, NM(522), SITE(158182)))); }));
}
// function 149771
Value w17789(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_105209 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t248903 = listOf(c[0]); Value x_105220 = element(t248903, 0.0); Value o_105221 = element(t248903, 1.0); 
return ({ const Value t248904 = get(self, NM(1565), SITE(158718)); ({ const Value t248905[] = {add(get(i_105209->v, NM(103), SITE(158719)), x_105220), o_105221}; invoke(t248904, NM(1054), SITE(158720), t248905, uint32_t(2)); }); });
}
// out10 150241
Value f17850(Value v_105597, Value L5_105576) { 
return ({ const Value t249629 = L5_105576; ({ const Value t249630[] = {v_105597}; invoke(t249629, NM(193), SITE(159304), t249630, uint32_t(1)); }); });
}
Value w17850(const Call& c) { (void)c; const Value L5_105576 = c.fn->held_()[0]; return Value(f17850(c[0], L5_105576)); }
// SOFT6 151345
Value w17919(const Call& c) { (void)c;     Value v_106121 = c[0]; 
return Value((less(v_106121, Value(0.35), 0) ? ((num(v_106121) / 0.35) * 0.9) : (less(v_106121, Value(0.9), 0) ? (0.9 + (((num(v_106121) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_106121)) * 10.0))));
}
// ease10 151469
Value w17929(const Call& c) { (void)c;     Value x_106220 = c[0]; 
return Value((less(x_106220, Value(0.0), 2) ? 0.0 : (less(x_106220, Value(1.0), 3) ? 1.0 : ({ double t251048 = (num(x_106220) * num(x_106220)); (t251048 * (3.0 - (2.0 * num(x_106220)))); }))));
}
// busy 152428
Value w18002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(161014)), SITE(161015)), Value(0.0), 1) || !!truthy(get(self, NM(2270), SITE(161016)))) || (!!truthy(get(self, NM(2210), SITE(161017))) && less(get(get(self, NM(2210), SITE(161018)), NM(174), SITE(161019)), Value(3.0), 0))));
}
// settles 152553
Value w18011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106522 = c[0]; Value h4_106523 = c[1]; 
return Value((((less(h4_106523, Value(0.35), 1) && (std::sin(((num(kmh_106522) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t251907 = listed({TX(775), TX(4198), TX(529)}); ({ const Value t251908[] = {get(self, NM(83), SITE(161210))}; invoke(t251907, NM(443), SITE(161211), t251908, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106522) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106523)))) : (-1.0)));
}
// face7 153295
double f18060(double i_106919, Value X0_106888, Value k_106879, double bend4_106906) { Globals& G = *now_; 
return ({ double t253424 = (num(X0_106888) - (0.02 * num(k_106879))); (t253424 - ((bend4_106906 * (1.0 - num(element(G.RAILS_5092, (i_106919 + 1.0))))) * 0.6)); });
}
// body3 155274
Value f18212(Value i_107978, Value k_107979, Value year_107980, Value coat3_107981, Value id_107982) { Globals& G = *now_; 
Value A3_107983 = element(G.ART2_708, i_107978); double mid6_107984 = (num(({ Value t256256 = get(A3_107983, NM(166), SITE(165086)); add(t256256, get(A3_107983, NM(394), SITE(165087))); })) / 2.0); Value ax2_107985 = get(A3_107983, NM(236), SITE(165088));
return made(SHAPE(2505), {id_107982, k_107979, lengthOf(A3_107983, SITE(165089)), Value((equal(k_107979, TX(775)) ? 0.5 : ((equal(k_107979, TX(769)) || equal(k_107979, TX(772))) ? 2.5 : (equal(k_107979, TX(4198)) ? 1.3 : 1.8)))), get(A3_107983, NM(42), SITE(165090)), Value((num(get(({ const Value t256257 = ax2_107985; ({ const Value t256258[] = {Value((-1.0))}; invoke(t256257, NM(81), SITE(165091), t256258, uint32_t(1)); }); }), NM(7), SITE(165092))) - mid6_107984)), Value((num(get(element(ax2_107985, 0.0), NM(7), SITE(165093))) - mid6_107984)), get(({ const Value t256259 = ax2_107985; ({ const Value t256260[] = {Value((-1.0))}; invoke(t256259, NM(81), SITE(165094), t256260, uint32_t(1)); }); }), NM(61), SITE(165095)), year_107980, coat3_107981});
}
// function 155985
Value w18255(const Call& c) { (void)c;     Value c2_108295 = c[0]; 
return Value(equal(get(get(c2_108295, NM(1274), SITE(166256)), NM(3881), SITE(166257)), Value(8.0)));
}
// swipe 156228
Value w18299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_108360 = box(null); Box* x02_108361 = box(Value(0.0)); Box* y02_108362 = box(Value(0.0)); Box* dx_108363 = box(Value(0.0)); Box* vx_108364 = box(Value(0.0)); Box* last4_108365 = box(Value(0.0)); Box* on14_108366 = box(Value(false)); Box* W9_108367 = box(Value(1.0)); Box* way4_108368 = box(Value(0.0)); Box* land2_108369 = box(null);
Value at19_108370 = Value(function(w18300, "at19", 0, {self}, 2)); Value side8_108371 = Value(object());
Value beside8_108372 = Value(function(w18301, "beside8", 1, {self}, 2));
Value show4_108373 = Value(function(w18302, "show4", 1, {side8_108371, at19_108370, beside8_108372, self}, 2));

Value settle5_108376 = Value(function(w18305, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land2_108369), 0)}, 2));
Value end2_108377 = Value(function(w18306, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_108360), 0), Value(reinterpret_cast<uint64_t>(on14_108366), 0), Value(reinterpret_cast<uint64_t>(way4_108368), 0), Value(reinterpret_cast<uint64_t>(dx_108363), 0), Value(reinterpret_cast<uint64_t>(W9_108367), 0), Value(reinterpret_cast<uint64_t>(vx_108364), 0), beside8_108372, settle5_108376, Value(reinterpret_cast<uint64_t>(land2_108369), 0), at19_108370, side8_108371, self}, 2));
(void)({ const Value t257630 = get(self, NM(488), SITE(166471)); ({ const Value t257631[] = {TX(5109), Value(function(w18308, "", 1, {Value(reinterpret_cast<uint64_t>(id_108360), 0), settle5_108376, Value(reinterpret_cast<uint64_t>(x02_108361), 0), Value(reinterpret_cast<uint64_t>(y02_108362), 0), Value(reinterpret_cast<uint64_t>(way4_108368), 0), Value(reinterpret_cast<uint64_t>(vx_108364), 0), Value(reinterpret_cast<uint64_t>(dx_108363), 0), Value(reinterpret_cast<uint64_t>(on14_108366), 0), Value(reinterpret_cast<uint64_t>(last4_108365), 0), at19_108370, Value(reinterpret_cast<uint64_t>(W9_108367), 0), Value(reinterpret_cast<uint64_t>(land2_108369), 0)}, 2))}; invoke(t257630, NM(2572), SITE(166472), t257631, uint32_t(2)); }); });
(void)({ const Value t257632[] = {TX(5110), Value(function(w18309, "", 1, {Value(reinterpret_cast<uint64_t>(id_108360), 0), Value(reinterpret_cast<uint64_t>(x02_108361), 0), Value(reinterpret_cast<uint64_t>(on14_108366), 0), Value(reinterpret_cast<uint64_t>(y02_108362), 0), at19_108370, Value(reinterpret_cast<uint64_t>(last4_108365), 0), Value(reinterpret_cast<uint64_t>(dx_108363), 0), Value(reinterpret_cast<uint64_t>(vx_108364), 0), Value(reinterpret_cast<uint64_t>(W9_108367), 0), Value(reinterpret_cast<uint64_t>(way4_108368), 0), show4_108373}, 2))}; call(global(NM(2572), SITE(166473)), undefined, t257632, uint32_t(2)); });
(void)({ const Value t257633[] = {TX(5111), Value(function(w18310, "", 1, {Value(reinterpret_cast<uint64_t>(id_108360), 0), Value(reinterpret_cast<uint64_t>(last4_108365), 0), Value(reinterpret_cast<uint64_t>(vx_108364), 0), end2_108377}, 2))}; call(global(NM(2572), SITE(166474)), undefined, t257633, uint32_t(2)); });
(void)({ const Value t257634[] = {TX(5112), Value(function(w18311, "", 1, {Value(reinterpret_cast<uint64_t>(id_108360), 0), end2_108377}, 2))}; call(global(NM(2572), SITE(166475)), undefined, t257634, uint32_t(2)); });
return undefined;
}
// f3 156272
Value w18307(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_108391 = num(c.fn->held_()[0]); const Value to2_108392 = c.fn->held_()[1]; const Value side8_108371 = c.fn->held_()[2]; const Value at19_108370 = c.fn->held_()[3];   
(void)f18304(side8_108371);
if (truthy(d_108391)) {
{
(void)({ const Value t257682 = get(self, NM(3871), SITE(166512)); ({ const Value t257683[] = {to2_108392}; invoke(t257682, NM(1137), SITE(166513), t257683, uint32_t(1)); }); });
(void)({ const Value t257684 = self; ({ const Value t257685[] = {to2_108392}; invoke(t257684, NM(137), SITE(166514), t257685, uint32_t(1)); }); });
}
} else {
(void)f18303(0.0, MISSING, at19_108370);
}
return undefined;
}
// drop 157071
Value w18384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258284 = ({ const Value t258281 = get(self, NM(2428), SITE(167104)); !truthy(t258281) ? t258281 : Value(!equal(get(self, NM(3917), SITE(167105)), null)); }); !truthy(t258284) ? t258284 : Value(({ double t258283 = ({ Value t258282 = get(self, NM(3917), SITE(167106)); (num(t258282) - num(get(get(self, NM(153), SITE(167107)), NM(2227), SITE(167108)))); }); (t258283 > G.LATE4_5223); })); }))) {
{
(void)({ const Value t258285 = null; set(self, NM(3917), t258285, SITE(167109)); t258285; });
(void)({ const Value t258286 = self; ({ const Value t258287[] = {get(G.SAY4_5216, NM(3923), SITE(167110))}; invoke(t258286, NM(1182), SITE(167111), t258287, uint32_t(1)); }); });
}
}
return undefined;
}
// choices 158692
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109229 = call(G.net3_5188, undefined, nullptr, uint32_t(0));
return (truthy(n3_109229) ? ({ Arr* t260131 = array(2); t260131->push(listed({TX(14297), TX(14298)})); spread(t260131, (truthy(get(n3_109229, NM(3963), SITE(168861))) ? listed({listed({TX(14299), TX(14300)})}) : Value(array()))); Value{t260131}; }) : Value(array()));
}
// doused 159416
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109423 = get(self, NM(219), SITE(169812));
if (truthy(({ const Value t260961 = get(n3_109423, NM(2639), SITE(169813)); truthy(t260961) ? t260961 : Value((!truthy(get(n3_109423, NM(1326), SITE(169814))) && !truthy(get(get(n3_109423, NM(2251), SITE(169815)), NM(1326), SITE(169816))))); }))) {
return undefined;
}
(void)({ const bool t260962 = true; set(n3_109423, NM(2639), Value(t260962), SITE(169817)); t260962; });
(void)({ const bool t260963 = false; set(n3_109423, NM(1326), Value(t260963), SITE(169818)); t260963; });
(void)({ const Value t260964 = null; set(n3_109423, NM(4030), t260964, SITE(169819)); t260964; });
if ((less(get(self, NM(2379), SITE(169820)), Value(0.0), 1) && !truthy(get(n3_109423, NM(2074), SITE(169821))))) {
{
(void)({ const double t260965 = Jmin(num(get(self, NM(2379), SITE(169822))), 0.5); set(self, NM(2379), Value(t260965), SITE(169823)); t260965; });
(void)({ const double t260966 = Jmin(num(get(self, NM(1576), SITE(169824))), 3.0); set(self, NM(1576), Value(t260966), SITE(169825)); t260966; });
return ({ const Value t260967 = self; ({ const Value t260968[] = {Value(0.8), Value(3.0), listed({TX(14413), TX(14409)}), made(SHAPE(2570), {Value(0.15), Value(0.8)})}; invoke(t260967, NM(4015), SITE(169826), t260968, uint32_t(4)); }); });
}
}
double w_109424 = (truthy(({ const Value t260973 = ({ const Value t260969 = get(self, NM(1482), SITE(169827)); ({ const Value t260970[] = {Value(function(w18575, "", 1, {self}, 2))}; invoke(t260969, NM(73), SITE(169828), t260970, uint32_t(1)); }); }); truthy(t260973) ? t260973 : ({ const Value t260971 = get(self, NM(142), SITE(169829)); ({ const Value t260972[] = {Value(function(w18576, "", 1, {}, 2))}; invoke(t260971, NM(73), SITE(169830), t260972, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t260974 = self; ({ const Value t260975[] = {Value(0.2)}; invoke(t260974, NM(3674), SITE(169831), t260975, uint32_t(1)); }); });
(void)({ const Value t260978 = ({ const Value t260976 = get(self, NM(142), SITE(169832)); ({ const Value t260977[] = {Value(function(w18577, "", 1, {}, 2))}; invoke(t260976, NM(70), SITE(169833), t260977, uint32_t(1)); }); }); set(self, NM(142), t260978, SITE(169834)); t260978; });
(void)({ const Value t260979 = self; ({ const Value t260980[] = {Value(3.0), listed({TX(1431), TX(1431), TX(14421)}), made(SHAPE(2570), {Value(0.6), Value(w_109424)})}; invoke(t260979, NM(3053), SITE(169835), t260980, uint32_t(3)); }); });
(void)({ const Value t260981 = self; ({ const Value t260982[] = {Value((num(get(self, NM(110), SITE(169836))) * 0.5)), Value(2.0), listed({TX(1675), TX(14408)}), made(SHAPE(2567), {Value((w_109424 + 2.0))})}; invoke(t260981, NM(4015), SITE(169837), t260982, uint32_t(4)); }); });
return undefined;
}
// pick 159698
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109525 = c[0]; Value want_109526 = c[1]; Value many4_109527 = c[2]; Value t261437 = c[3]; if (t261437.undef()) t261437 = add(({ const Value t261438 = get(self, NM(3998), SITE(170239)); truthy(t261438) ? t261438 : Value(1.0); }), Value(1.0)); Value most2_109528 = t261437; 
double top3_109529 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170240))))); Value S44_109530 = ({ const Value t261439 = get(self, NM(3998), SITE(170241)); truthy(t261439) ? t261439 : Value(1.0); }); Value L5_109531 = ({ const Value t261440 = element(get(self, NM(1633), SITE(170242)), g_109525); ({ const Value t261441[] = {Value(function(w18605, "", 1, {Value(top3_109529), many4_109527, most2_109528, want_109526, S44_109530, self}, 2))}; invoke(t261440, NM(70), SITE(170243), t261441, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109531, SITE(170244)))) {
return null;
}
Value has10_109532 = ({ const Value t261442[] = {({ const Value t261443 = element(get(self, NM(1520), SITE(170245)), g_109525); truthy(t261443) ? t261443 : Value(array()); })}; construct(global(NM(306), SITE(170246)), t261442, uint32_t(1)); }); Value w_109533 = ({ const Value t261444 = L5_109531; ({ const Value t261445[] = {Value(function(w18606, "", 1, {want_109526, has10_109532, self}, 2))}; invoke(t261444, NM(16), SITE(170247), t261445, uint32_t(1)); }); });
double r4_109534 = ({ Value t261449 = ({ const Value t261446 = self; invoke(t261446, NM(1391), SITE(170248), nullptr, uint32_t(0)); }); (num(t261449) * num(({ const Value t261447 = w_109533; ({ const Value t261448[] = {Value(function(w18607, "", 2, {}, 2)), Value(0.0)}; invoke(t261447, NM(132), SITE(170249), t261448, uint32_t(2)); }); }))); }); double i_109535 = 0.0;
while ((({ double t261450 = i_109535; (t261450 < (num(lengthOf(w_109533, SITE(170250))) - 1.0)); }) && ((r4_109534 = ({ double t261451 = r4_109534; (t261451 - num(element(w_109533, i_109535))); })) > 0.0))) {
(i_109535 = (i_109535 + 1.0));
}
Value c2_109536 = element(L5_109531, i_109535);
(void)({ Value t261453 = get(self, NM(3183), SITE(170252)); Value t261454 = get(c2_109536, NM(80), SITE(170253)); ({ const Value t261452 = get(self, NM(563), SITE(170251)); put(t261453, t261454, t261452); t261452; }); });
if (truthy(element(get(self, NM(1520), SITE(170254)), g_109525))) {
(void)({ Value t261458 = get(self, NM(1520), SITE(170257)); ({ const Value t261457 = ({ const Value t261455 = element(get(self, NM(1520), SITE(170255)), g_109525); ({ const Value t261456[] = {Value(function(w18608, "", 1, {c2_109536}, 2))}; invoke(t261455, NM(70), SITE(170256), t261456, uint32_t(1)); }); }); put(t261458, g_109525, t261457); t261457; }); });
}
return c2_109536;
}
// function 159903
Value w18641(const Call& c) { (void)c;      
return null;
}
// function 160115
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109743 = c[0]; 
return Value((({ Value t262388 = ({ const Value t262385[] = {e_109743, TX(11888), TX(2107), TX(1258)}; call(G.at16_5353, undefined, t262385, uint32_t(4)); }); (num(t262388) * num(({ const Value t262386 = e_109743; ({ const Value t262387[] = {Value(0.0), Value(6.0)}; invoke(t262386, NM(624), SITE(171064), t262387, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160132
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value e_109758 = c[0]; 
return Value((({ double t262504 = ({ Value t262501 = ({ const Value t262499[] = {e_109758, TX(14447), TX(12805), TX(2562), TX(14445)}; call(G.at16_5353, undefined, t262499, uint32_t(5)); }); (num(t262501) * num(({ Value t262500 = get(e_109758, NM(549), SITE(171120)); add(t262500, Value((0.5 * num(get(e_109758, NM(426), SITE(171121)))))); }))); }); (t262504 * num(({ const Value t262502 = e_109758; ({ const Value t262503[] = {Value(75.0), Value(262.0)}; invoke(t262502, NM(652), SITE(171122), t262503, uint32_t(2)); }); }))); }) * 0.8));
}
// dry5 160281
Value w18853(const Call& c) { Globals& G = *now_; (void)c;     Value e_109901 = c[0]; 
return Value((1.0 - num(({ const Value t263488[] = {Value((num(get(e_109901, NM(542), SITE(171581))) * 4.0))}; call(G.lim3_5350, undefined, t263488, uint32_t(1)); }))));
}
// function 160322
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value e_109929 = c[0]; 
return ({ const Value t263523 = ({ const Value t263522[] = {Value(18.0), Value(21.5)}; call(G.run6_5370, undefined, t263522, uint32_t(2)); }); ({ const Value t263524[] = {e_109929}; call(t263523, undefined, t263524, uint32_t(1)); }); });
}
// function 160408
Value w18920(const Call& c) { (void)c;     Value e_109974 = c[0]; 
return Value(({ double t263830 = ({ double t263829 = ({ double t263826 = ({ Value t263825 = ({ const Value t263821 = e_109974; ({ const Value t263822[] = {TX(14440), TX(608)}; invoke(t263821, NM(81), SITE(171746), t263822, uint32_t(2)); }); }); (num(t263825) * num(({ const Value t263823 = e_109974; ({ const Value t263824[] = {Value(0.0), Value(5.0)}; invoke(t263823, NM(624), SITE(171747), t263824, uint32_t(2)); }); }))); }); (t263826 * (equal(get(e_109974, NM(623), SITE(171748)), TX(11895)) ? 1.5 : 0.5)); }); (t263829 * num(add(Value(0.5), ({ const Value t263827 = e_109974; ({ const Value t263828[] = {Value(50.0), Value(210.0)}; invoke(t263827, NM(652), SITE(171749), t263828, uint32_t(2)); }); })))); }); (t263830 * (truthy(get(e_109974, NM(1886), SITE(171750))) ? 0.5 : 1.0)); }));
}
// function 160410
Value w18922(const Call& c) { (void)c;     Value e_109976 = c[0]; 
return Value(({ double t263846 = ({ double t263845 = ({ Value t263842 = ({ const Value t263838 = e_109976; ({ const Value t263839[] = {TX(14440), TX(486), TX(608), TX(26), TX(2239)}; invoke(t263838, NM(81), SITE(171755), t263839, uint32_t(5)); }); }); (num(t263842) * num(({ const Value t263840 = e_109976; ({ const Value t263841[] = {Value((-3.0)), Value(2.0)}; invoke(t263840, NM(624), SITE(171756), t263841, uint32_t(2)); }); }))); }); (t263845 * num(add(Value(0.3), ({ const Value t263843 = e_109976; ({ const Value t263844[] = {Value(60.0), Value(240.0)}; invoke(t263843, NM(652), SITE(171757), t263844, uint32_t(2)); }); })))); }); (t263846 * (truthy(get(e_109976, NM(1886), SITE(171758))) ? 0.5 : 1.0)); }));
}
// function 160484
Value w18990(const Call& c) { (void)c;     Value e_110044 = c[0]; 
return Value((({ Value t264284 = ({ const Value t264280 = e_110044; ({ const Value t264281[] = {TX(14446), TX(486), TX(618)}; invoke(t264280, NM(81), SITE(172004), t264281, uint32_t(3)); }); }); (num(t264284) * num(({ const Value t264282 = e_110044; ({ const Value t264283[] = {Value((-1.0)), Value(3.0)}; invoke(t264282, NM(624), SITE(172005), t264283, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160487
Value w18993(const Call& c) { (void)c;     Value e_110047 = c[0]; 
return Value((({ double t264306 = ({ Value t264303 = ({ const Value t264299 = e_110047; ({ const Value t264300[] = {TX(14446), TX(2239)}; invoke(t264299, NM(81), SITE(172012), t264300, uint32_t(2)); }); }); (num(t264303) * num(({ const Value t264301 = e_110047; ({ const Value t264302[] = {Value((-2.0)), Value(3.0)}; invoke(t264301, NM(624), SITE(172013), t264302, uint32_t(2)); }); }))); }); (t264306 * num(add(Value(0.3), ({ const Value t264304 = e_110047; ({ const Value t264305[] = {Value(35.0), Value(200.0)}; invoke(t264304, NM(652), SITE(172014), t264305, uint32_t(2)); }); })))); }) * 1.4));
}
// function 160502
Value w19021(const Call& c) { Globals& G = *now_; (void)c;     Value e_110075 = c[0]; 
return Value(({ double t264524 = ({ double t264522 = ({ Value t264519 = ({ Value t264516 = get(e_110075, NM(549), SITE(172131)); add(t264516, Value((0.6 * num(get(e_110075, NM(426), SITE(172132)))))); }); (num(t264519) * num(({ const Value t264517 = e_110075; ({ const Value t264518[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t264517, NM(652), SITE(172133), t264518, uint32_t(3)); }); }))); }); (t264522 * num(({ const Value t264520 = e_110075; ({ const Value t264521[] = {TX(3654), TX(600), TX(633)}; invoke(t264520, NM(81), SITE(172134), t264521, uint32_t(3)); }); }))); }); (t264524 * num(({ const Value t264523[] = {get(e_110075, NM(608), SITE(172135)), Value(10.0), Value(16.0)}; call(G.up4_5373, undefined, t264523, uint32_t(3)); }))); }));
}
// sounding 161236
Value w19112(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265812 = ({ const Value t265810 = get(self, NM(1482), SITE(173346)); ({ const Value t265811[] = {Value(function(w19113, "", 1, {}, 2))}; invoke(t265810, NM(70), SITE(173347), t265811, uint32_t(1)); }); }); ({ const Value t265813[] = {Value(function(w19114, "", 1, {}, 2))}; invoke(t265812, NM(16), SITE(173348), t265813, uint32_t(1)); }); });
}
// function 161489
Value w19143(const Call& c) { (void)c;     Value p_110539 = c[0]; 
return Value((!equal(get(p_110539, NM(2342), SITE(173792)), TX(622)) || equal(get(p_110539, NM(152), SITE(173793)), TX(14534))));
}
// sound 161893
static Sleeper g19192(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110689 = c[0]; 
if (!truthy(({ const Value t266880 = self; invoke(t266880, NM(779), SITE(174404), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t266881 = self; invoke(t266881, NM(3787), SITE(174405), nullptr, uint32_t(0)); });
Value c2_110690 = get(self, NM(2220), SITE(174406)); Value p_110691 = get(v_110689, NM(124), SITE(174407)); Value t0_110692 = get(self, NM(174), SITE(174408)); Value buf2_110693 = (co_await Wait{({ const Value t266882 = self; ({ const Value t266883[] = {get(v_110689, NM(152), SITE(174409))}; invoke(t266882, NM(4065), SITE(174410), t266883, uint32_t(1)); }); })});
if (truthy(({ const Value t266887 = ({ const Value t266885 = ({ const bool t266884 = (!truthy(buf2_110693) || !equal(c2_110690, get(self, NM(2220), SITE(174411)))); t266884 ? Value(t266884) : get(v_110689, NM(2373), SITE(174412)); }); truthy(t266885) ? t266885 : Value(((num(get(self, NM(174), SITE(174413))) - num(t0_110692)) > 0.8)); }); truthy(t266887) ? t266887 : Value(!truthy(({ const Value t266886 = self; invoke(t266886, NM(779), SITE(174414), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110694 = ({ const Value t266888 = c2_110690; invoke(t266888, NM(4066), SITE(174415), nullptr, uint32_t(0)); }); Value f3_110695 = ({ const Value t266889 = c2_110690; invoke(t266889, NM(4062), SITE(174416), nullptr, uint32_t(0)); }); Value g_110696 = ({ const Value t266890 = c2_110690; invoke(t266890, NM(4061), SITE(174417), nullptr, uint32_t(0)); }); Value a2_110697 = add(get(c2_110690, NM(4043), SITE(174418)), Value(0.005));
(void)({ const Value t266891 = buf2_110693; set(s2_110694, NM(1788), t266891, SITE(174419)); t266891; });
(void)({ const Value t266892 = TX(14430); set(f3_110695, NM(199), t266892, SITE(174420)); t266892; });
(void)({ const Value t266893 = s2_110694; ({ const Value t266894[] = {f3_110695}; invoke(t266893, NM(4053), SITE(174421), t266894, uint32_t(1)); }); });
(void)({ const Value t266895 = s2_110694; set(v_110689, NM(1071), t266895, SITE(174422)); t266895; });
(void)({ const Value t266896 = g_110696; set(v_110689, NM(881), t266896, SITE(174423)); t266896; });
Value last4_110698 = f3_110695; Box* extra2_110699 = box(Value(array()));
if (truthy(get(p_110691, NM(81), SITE(174424)))) {
{
Value w_110700 = ({ const Value t266897 = self; ({ const Value t266898[] = {v_110689}; invoke(t266897, NM(4153), SITE(174425), t266898, uint32_t(1)); }); }); Value f22_110701 = ({ const Value t266899 = c2_110690; invoke(t266899, NM(4062), SITE(174426), nullptr, uint32_t(0)); }); Value n3_110702 = ({ Value t266901; t266901 = ({ const Value t266902 = c2_110690; const Value t266903 = get(t266902, NM(4071), SITE(174427)); if (t266903.none()) goto L266900; call(t266903, t266902, nullptr, uint32_t(0)); }); L266900: t266901; }); Value e_110703 = ({ const Value t266904 = c2_110690; invoke(t266904, NM(4061), SITE(174428), nullptr, uint32_t(0)); }); Value i_110704 = ({ const Value t266905 = get(p_110691, NM(707), SITE(174429)); truthy(t266905) ? t266905 : Value(0.004); }); Value gr_110705 = ({ const Value t266906 = c2_110690; invoke(t266906, NM(4062), SITE(174430), nullptr, uint32_t(0)); });
(void)({ const Value t266907 = TX(14430); set(f22_110701, NM(199), t266907, SITE(174431)); t266907; });
(void)({ const Value t266908 = TX(14538); set(gr_110705, NM(199), t266908, SITE(174432)); t266908; });
(void)({ Value t266913 = get(gr_110705, NM(4063), SITE(174436)); ({ const double t266912 = (truthy(({ Value t266910; t266910 = ({ const Value t266911 = get(get(self, NM(4123), SITE(174433)), NM(472), SITE(174434)); if (t266911.none()) goto L266909; get(t266911, NM(4092), SITE(174435)); }); L266909: t266910; })) ? 260.0 : 420.0); set(t266913, NM(114), Value(t266912), SITE(174437)); t266912; }); });
(void)({ const double t266914 = 0.8; set(get(gr_110705, NM(1262), SITE(174438)), NM(114), Value(t266914), SITE(174439)); t266914; });
(void)({ Value t266916 = get(gr_110705, NM(881), SITE(174441)); ({ const Value t266915 = get(w_110700, NM(4150), SITE(174440)); set(t266916, NM(114), t266915, SITE(174442)); t266915; }); });
(void)({ Value t266919 = get(f3_110695, NM(1262), SITE(174445)); ({ const double t266918 = ({ const double t266917 = (-6.02); set(get(f22_110701, NM(1262), SITE(174443)), NM(114), Value(t266917), SITE(174444)); t266917; }); set(t266919, NM(114), Value(t266918), SITE(174446)); t266918; }); });
(void)({ Value t266923 = get(f3_110695, NM(4063), SITE(174450)); ({ const Value t266922 = ({ Value t266921 = get(f22_110701, NM(4063), SITE(174448)); ({ const Value t266920 = get(w_110700, NM(116), SITE(174447)); set(t266921, NM(114), t266920, SITE(174449)); t266920; }); }); set(t266923, NM(114), t266922, SITE(174451)); t266922; }); });
(void)({ const Value t266924 = f3_110695; ({ const Value t266925[] = {f22_110701}; invoke(t266924, NM(4053), SITE(174452), t266925, uint32_t(1)); }); });
(void)({ const Value t266926 = f22_110701; ({ const Value t266927[] = {gr_110705}; invoke(t266926, NM(4053), SITE(174453), t266927, uint32_t(1)); }); });
(void)({ const Value t266928 = gr_110705; ({ const Value t266929[] = {g_110696}; invoke(t266928, NM(4053), SITE(174454), t266929, uint32_t(1)); }); });
(void)({ Value t266931 = get(s2_110694, NM(4067), SITE(174456)); ({ const Value t266930 = get(w_110700, NM(1723), SITE(174455)); set(t266931, NM(114), t266930, SITE(174457)); t266930; }); });
(void)({ const Value t266932 = get(g_110696, NM(881), SITE(174458)); ({ const Value t266933[] = {Value(0.0), a2_110697}; invoke(t266932, NM(4068), SITE(174459), t266933, uint32_t(2)); }); });
(void)({ const Value t266934 = get(g_110696, NM(881), SITE(174460)); ({ const Value t266935[] = {({ const Value t266936[] = {get(w_110700, NM(1123), SITE(174461))}; call(G.db2_5386, undefined, t266936, uint32_t(1)); }), add(a2_110697, i_110704)}; invoke(t266934, NM(4069), SITE(174462), t266935, uint32_t(2)); }); });
if (truthy(get(p_110691, NM(707), SITE(174463)))) {
{
Value end2_110706 = add(a2_110697, Value(({ Value t266937 = get(buf2_110693, NM(4070), SITE(174464)); (num(t266937) / num(get(w_110700, NM(1723), SITE(174465)))); })));
(void)({ const Value t266938 = get(g_110696, NM(881), SITE(174466)); ({ const Value t266939[] = {Value(0.0), Value((num(end2_110706) - num(i_110704))), Value((num(i_110704) / 3.0))}; invoke(t266938, NM(4045), SITE(174467), t266939, uint32_t(3)); }); });
(void)({ const double t266940 = (num(end2_110706) - num(i_110704)); set(v_110689, NM(4154), Value(t266940), SITE(174468)); t266940; });
}
}
if (truthy(n3_110702)) {
(void)({ Value t266942 = get(n3_110702, NM(982), SITE(174470)); ({ const Value t266941 = get(w_110700, NM(982), SITE(174469)); set(t266942, NM(114), t266941, SITE(174471)); t266941; }); });
}
(void)({ Value t266945 = get(e_110703, NM(881), SITE(174473)); ({ const Value t266944 = ({ const Value t266943[] = {get(w_110700, NM(729), SITE(174472))}; call(G.db2_5386, undefined, t266943, uint32_t(1)); }); set(t266945, NM(114), t266944, SITE(174474)); t266944; }); });
if (truthy(n3_110702)) {
(void)({ const Value t266946 = g_110696; ({ const Value t266947[] = {n3_110702}; invoke(t266946, NM(4053), SITE(174475), t266947, uint32_t(1)); }); });
}
(void)({ const Value t266949 = ({ const Value t266948 = n3_110702; truthy(t266948) ? t266948 : g_110696; }); ({ const Value t266950[] = {get(self, NM(2393), SITE(174476))}; invoke(t266949, NM(4053), SITE(174477), t266950, uint32_t(1)); }); });
(void)({ const Value t266951 = g_110696; ({ const Value t266952[] = {e_110703}; invoke(t266951, NM(4053), SITE(174478), t266952, uint32_t(1)); }); });
(void)({ const Value t266953 = e_110703; ({ const Value t266954[] = {({ const Value t266955 = self; invoke(t266955, NM(1717), SITE(174479), nullptr, uint32_t(0)); })}; invoke(t266953, NM(4053), SITE(174480), t266954, uint32_t(1)); }); });
(void)({ const Value t266956 = made(SHAPE(2642), {f3_110695, f22_110701, n3_110702, e_110703}); set(v_110689, NM(4156), t266956, SITE(174481)); t266956; });
(void)({ const Value t266957 = add(add(get(self, NM(174), SITE(174482)), i_110704), Value(0.05)); set(v_110689, NM(2113), t266957, SITE(174483)); t266957; });
(void)(extra2_110699->v = listed({f22_110701, gr_110705, n3_110702, e_110703}));
}
} else {
{
(void)({ Value t266959 = get(s2_110694, NM(4067), SITE(174485)); ({ const Value t266958 = get(p_110691, NM(1723), SITE(174484)); set(t266959, NM(114), t266958, SITE(174486)); t266958; }); });
if (truthy(get(p_110691, NM(683), SITE(174487)))) {
{
(void)({ const Value t266960 = get(s2_110694, NM(4067), SITE(174488)); ({ const Value t266961[] = {Value((num(get(p_110691, NM(1723), SITE(174489))) * 1.12)), a2_110697}; invoke(t266960, NM(4068), SITE(174490), t266961, uint32_t(2)); }); });
(void)({ const Value t266962 = get(s2_110694, NM(4067), SITE(174491)); ({ const Value t266963[] = {Value((num(get(p_110691, NM(1723), SITE(174492))) * 0.84)), add(a2_110697, Value((num(get(buf2_110693, NM(4070), SITE(174493))) * 0.8)))}; invoke(t266962, NM(4069), SITE(174494), t266963, uint32_t(2)); }); });
}
}
(void)({ Value t266966 = get(f3_110695, NM(4063), SITE(174501)); ({ const double t266965 = (truthy(get(self, NM(1135), SITE(174500))) ? (truthy(({ const Value t266964 = get(p_110691, NM(2553), SITE(174495)); truthy(t266964) ? t266964 : Value(equal(get(p_110691, NM(152), SITE(174496)), TX(1586))); })) ? 2700.0 : 420.0) : (truthy(get(p_110691, NM(473), SITE(174499))) ? f5460(get(p_110691, NM(473), SITE(174497)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110691, NM(57), SITE(174498)))), 1.7)) + 900.0))); set(t266966, NM(114), Value(t266965), SITE(174502)); t266965; }); });
(void)({ const Value t266967 = get(g_110696, NM(881), SITE(174503)); ({ const Value t266968[] = {Value(0.0), a2_110697}; invoke(t266967, NM(4068), SITE(174504), t266968, uint32_t(2)); }); });
(void)({ const Value t266969 = get(g_110696, NM(881), SITE(174505)); ({ const Value t266970[] = {({ const Value t266971[] = {get(p_110691, NM(1123), SITE(174506))}; call(G.db2_5386, undefined, t266971, uint32_t(1)); }), add(a2_110697, Value(0.004))}; invoke(t266969, NM(4069), SITE(174507), t266970, uint32_t(2)); }); });
(void)({ const Value t266972 = f3_110695; ({ const Value t266973[] = {g_110696}; invoke(t266972, NM(4053), SITE(174508), t266973, uint32_t(1)); }); });
Value end2_110707 = g_110696;
if (truthy(({ const Value t266974 = get(c2_110690, NM(4071), SITE(174509)); !truthy(t266974) ? t266974 : Value((std::fabs(num(get(p_110691, NM(982), SITE(174510)))) > 0.04)); }))) {
{
(void)(end2_110707 = ({ const Value t266975 = c2_110690; invoke(t266975, NM(4071), SITE(174511), nullptr, uint32_t(0)); }));
(void)({ Value t266977 = get(end2_110707, NM(982), SITE(174513)); ({ const Value t266976 = get(p_110691, NM(982), SITE(174512)); set(t266977, NM(114), t266976, SITE(174514)); t266976; }); });
(void)({ const Value t266978 = g_110696; ({ const Value t266979[] = {end2_110707}; invoke(t266978, NM(4053), SITE(174515), t266979, uint32_t(1)); }); });
(void)(extra2_110699->v = listed({end2_110707}));
}
}
(void)({ const Value t266980 = end2_110707; ({ const Value t266981[] = {get(self, NM(2393), SITE(174516))}; invoke(t266980, NM(4053), SITE(174517), t266981, uint32_t(1)); }); });
Value hall5_110708 = ({ const Value t266982 = regex(TX(14540), ""); ({ const Value t266983[] = {({ Value t266985; t266985 = ({ const Value t266986 = get(get(self, NM(4123), SITE(174518)), NM(472), SITE(174519)); if (t266986.none()) goto L266984; get(t266986, NM(4093), SITE(174520)); }); L266984: t266985; })}; invoke(t266982, NM(72), SITE(174521), t266983, uint32_t(1)); }); });
if (truthy(({ const Value t266988 = ({ const bool t266987 = less(get(p_110691, NM(473), SITE(174522)), Value(40.0), 1); t266987 ? Value(t266987) : hall5_110708; }); !truthy(t266988) ? t266988 : Value(!truthy(get(self, NM(1135), SITE(174523)))); }))) {
{
Value e_110709 = ({ const Value t266989 = c2_110690; invoke(t266989, NM(4061), SITE(174524), nullptr, uint32_t(0)); });
(void)({ Value t266999 = get(e_110709, NM(881), SITE(174530)); ({ const Value t266998 = ({ const Value t266990[] = {({ Value t266997 = get(({ Value t266995 = G.ECHO_5377; element(t266995, ({ const Value t266994 = ({ Value t266992; t266992 = ({ const Value t266993 = get(get(self, NM(4123), SITE(174525)), NM(472), SITE(174526)); if (t266993.none()) goto L266991; get(t266993, NM(4093), SITE(174527)); }); L266991: t266992; }); truthy(t266994) ? t266994 : TX(265); })); }), NM(729), SITE(174528)); add(t266997, Value((7.0 * std::log10((({ double t266996 = (truthy(hall5_110708) ? 14.0 : 1.0); Jmax(t266996, num(get(p_110691, NM(473), SITE(174529)))); }) / 300.0))))); })}; call(G.db2_5386, undefined, t266990, uint32_t(1)); }); set(t266999, NM(114), t266998, SITE(174531)); t266998; }); });
(void)({ const Value t267000 = g_110696; ({ const Value t267001[] = {e_110709}; invoke(t267000, NM(4053), SITE(174532), t267001, uint32_t(1)); }); });
(void)({ const Value t267002 = e_110709; ({ const Value t267003[] = {({ const Value t267004 = self; invoke(t267004, NM(1717), SITE(174533), nullptr, uint32_t(0)); })}; invoke(t267002, NM(4053), SITE(174534), t267003, uint32_t(1)); }); });
(void)({ const Value t267005 = extra2_110699->v; ({ const Value t267006[] = {e_110709}; invoke(t267005, NM(2), SITE(174535), t267006, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t267007 = Value(function(w19193, "", 0, {s2_110694, f3_110695, g_110696, Value(reinterpret_cast<uint64_t>(extra2_110699), 0)}, 2)); set(s2_110694, NM(4073), t267007, SITE(174536)); t267007; });
(void)({ const Value t267008 = s2_110694; ({ const Value t267009[] = {a2_110697}; invoke(t267008, NM(1148), SITE(174537), t267009, uint32_t(1)); }); });
co_return undefined;
}
Value w19192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162566
Value w19257(const Call& c) { (void)c;     Value a2_110996 = c[0]; Value q2_110997 = c[1]; 
return add(a2_110996, element(q2_110997, 1.0));
}
// function 162669
Value w19279(const Call& c) { (void)c;   const Value files_111058 = c.fn->held_()[0]; const Value n3_111065 = c.fn->held_()[1];  Value e_111066 = c[0]; 
return ({ const Value t268063 = global(NM(2510), SITE(175453)); ({ const Value t268064[] = {TX(14549), element(files_111058, n3_111065), e_111066}; invoke(t268063, NM(32), SITE(175454), t268064, uint32_t(3)); }); });
}
// constructor 162995
Value w19362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111273 = c[0]; 
(void)({ const Value t268595 = (truthy(el2_111273) ? ({ const Value t268594[] = {el2_111273, null, null}; construct(G.Surface_53, t268594, uint32_t(3)); }) : null); set(self, NM(103), t268595, SITE(175833)); t268595; });
(void)({ const Value t268596 = construct(G.Scene3_5099, nullptr, uint32_t(0)); set(self, NM(2217), t268596, SITE(175834)); t268596; });
(void)({ Value t268599 = get(self, NM(2217), SITE(175837)); ({ const bool t268598 = ({ const bool t268597 = true; set(get(self, NM(2217), SITE(175835)), NM(1311), Value(t268597), SITE(175836)); t268597; }); set(t268599, NM(1092), Value(t268598), SITE(175838)); t268598; }); });
(void)({ const Value t268600 = made(SHAPE(2499), {Value(function(w19363, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t268600, SITE(175839)); t268600; });
(void)({ const double t268601 = 0.0; set(self, NM(331), Value(t268601), SITE(175840)); t268601; });
(void)({ const double t268610 = ({ const double t268609 = ({ const double t268608 = ({ const double t268607 = ({ const double t268606 = ({ const double t268605 = ({ const double t268604 = ({ const double t268603 = ({ const double t268602 = 0.0; set(self, NM(4097), Value(t268602), SITE(175841)); t268602; }); set(self, NM(834), Value(t268603), SITE(175842)); t268603; }); set(self, NM(470), Value(t268604), SITE(175843)); t268604; }); set(self, NM(1799), Value(t268605), SITE(175844)); t268605; }); set(self, NM(732), Value(t268606), SITE(175845)); t268606; }); set(self, NM(762), Value(t268607), SITE(175846)); t268607; }); set(self, NM(507), Value(t268608), SITE(175847)); t268608; }); set(self, NM(803), Value(t268609), SITE(175848)); t268609; }); set(self, NM(81), Value(t268610), SITE(175849)); t268610; });
(void)({ const Value t268611 = Value(array()); set(self, NM(2052), t268611, SITE(175850)); t268611; });
(void)({ const Value t268612 = Value(array()); set(self, NM(1294), t268612, SITE(175851)); t268612; });
(void)({ const Value t268614 = ({ const Value t268613[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t268613, uint32_t(3)); }); set(self, NM(1000), t268614, SITE(175852)); t268614; });
(void)({ const Value t268615 = made(SHAPE(2660), {TX(1399), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1785), t268615, SITE(175853)); t268615; });
return self;
}
// function 163181
Value w19377(const Call& c) { (void)c;     Value a2_111335 = c[0]; 
return listed({a2_111335, get(a2_111335, NM(7), SITE(176189))});
}
// w 165135
Value f19577(Value t_112504, Value f3_112505, double b_112506, Value x_112486) { Globals& G = *now_; 
(void)({ const Value t271762 = ({ const Value t271761[] = {f3_112505, Value(b_112506)}; call(G.F_31, undefined, t271761, uint32_t(2)); }); set(x_112486, NM(26), t271762, SITE(178508)); t271762; });
return get(({ const Value t271763 = x_112486; ({ const Value t271764[] = {t_112504}; invoke(t271763, NM(28), SITE(178509), t271764, uint32_t(1)); }); }), NM(29), SITE(178510));
}
// ask 166581
Value w19675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112969 = get(self, NM(2537), SITE(180033));
Value a2_112970 = Value(0.0);
for (Keys t273256(W9_112969); t273256.next();) { Value k_112971 = t273256.now();
(void)(a2_112970 = ({ Value t273257 = a2_112970; add(t273257, element(W9_112969, k_112971)); }));
}
(void)(a2_112970 = ({ const Value t273258[] = {a2_112970, Value((-1.0)), Value(1.0)}; call(G.clamp33_5535, undefined, t273258, uint32_t(3)); }));
return ({ const Value t273259 = (truthy(get(get(self, NM(3865), SITE(180034)), NM(2640), SITE(180035))) ? a2_112970 : Value((-num(a2_112970)))); truthy(t273259) ? t273259 : Value(0.0); });
}
// smoke 166711
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t273423; t273423 = ({ const Value t273425 = ({ const Value t273424 = get(self, NM(807), SITE(180230)); if (t273424.none()) goto L273422; get(t273424, NM(732), SITE(180231)); }); if (t273425.none()) goto L273422; ({ const Value t273426[] = {Value(function(w19688, "", 1, {}, 2))}; invoke(t273425, NM(16), SITE(180232), t273426, uint32_t(1)); }); }); L273422: t273423; });
}
// function 166731
Value w19692(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113032 = c.fn->held_()[0];  Value s2_113033 = c[0]; Value v_113034 = c[1]; Value st6_113035 = c[2]; Value N8_113036 = c[3]; 
if (truthy(({ const Value t273438 = get(get(self, NM(150), SITE(180252)), NM(710), SITE(180253)); !truthy(t273438) ? t273438 : Value(!truthy(get(get(self, NM(3865), SITE(180254)), NM(2540), SITE(180255)))); }))) {
(void)({ const Value t273439 = self; ({ const Value t273440[] = {s2_113033, v_113034, N8_113036}; invoke(t273439, NM(2171), SITE(180256), t273440, uint32_t(3)); }); });
}
return get(T6_113032, NM(143), SITE(180257));
}
// leave 166761
Value w19695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113044 = get(self, NM(807), SITE(180286));
if (!truthy(T6_113044)) {
return undefined;
}
(void)eraseName(T6_113044, NM(2537));
(void)eraseName(T6_113044, NM(655));
Value H7_113045 = get(T6_113044, NM(1520), SITE(180287)); Value far8_113046 = ({ const Value t273469 = ({ const Value t273467 = ({ const Value t273466 = get(get(self, NM(150), SITE(180288)), NM(710), SITE(180289)); !truthy(t273466) ? t273466 : Value(!truthy(get(get(self, NM(3865), SITE(180290)), NM(2540), SITE(180291)))); }); !truthy(t273467) ? t273467 : get(T6_113044, NM(707), SITE(180292)); }); !truthy(t273469) ? t273469 : Value(({ Value t273468 = get(T6_113044, NM(143), SITE(180293)); less(t273468, Value((num(get(get(T6_113044, NM(707), SITE(180294)), NM(126), SITE(180295))) - 0.45)), 1); })); });
(void)({ const Value t273470 = null; set(T6_113044, NM(732), t273470, SITE(180296)); t273470; });
if (truthy(get(get(self, NM(3865), SITE(180297)), NM(2217), SITE(180298)))) {
(void)({ const double t273471 = 0.0; set(get(get(self, NM(3865), SITE(180299)), NM(2217), SITE(180300)), NM(1184), Value(t273471), SITE(180301)); t273471; });
}
(void)({ Value t273473; t273473 = ({ const Value t273474 = get(self, NM(234), SITE(180302)); if (t273474.none()) goto L273472; invoke(t273474, NM(1149), SITE(180303), nullptr, uint32_t(0)); }); L273472: t273473; });
(void)({ const Value t273475 = null; set(self, NM(234), t273475, SITE(180304)); t273475; });
(void)({ const double t273477 = (truthy(get(get(self, NM(150), SITE(180307)), NM(710), SITE(180308))) ? ({ Value t273476 = get(get(self, NM(150), SITE(180305)), NM(861), SITE(180306)); (num(t273476) / G.LANE_288); }) : 0.0); set(T6_113044, NM(1592), Value(t273477), SITE(180309)); t273477; });
(void)({ const double t273478 = 0.0; set(T6_113044, NM(3031), Value(t273478), SITE(180310)); t273478; });
(void)({ const bool t273481 = ({ const bool t273480 = ({ const bool t273479 = false; set(H7_113045, NM(1892), Value(t273479), SITE(180311)); t273479; }); set(H7_113045, NM(3028), Value(t273480), SITE(180312)); t273480; }); set(H7_113045, NM(2077), Value(t273481), SITE(180313)); t273481; });
(void)({ const Value t273482 = null; set(self, NM(807), t273482, SITE(180314)); t273482; });
(void)({ const Value t273485 = (truthy(far8_113046) ? Value(Jround(Jmax(0.0, ({ double t273484 = (num(get(get(T6_113044, NM(707), SITE(180315)), NM(302), SITE(180316))) - 1.0); Jmin(t273484, ({ Value t273483 = get(T6_113044, NM(143), SITE(180317)); (num(t273483) - num(get(get(T6_113044, NM(707), SITE(180318)), NM(126), SITE(180319)))); })); })))) : null); set(H7_113045, NM(152), t273485, SITE(180320)); t273485; });
(void)({ Value t273489 = get(T6_113044, NM(1520), SITE(180323)); ({ const double t273488 = Jmax(0.0, ({ double t273487 = (num(({ const Value t273486 = get(T6_113044, NM(1517), SITE(180321)); truthy(t273486) ? t273486 : Value(1.0); })) - 1.0); Jmin(t273487, Jround(num(get(T6_113044, NM(143), SITE(180322))))); })); set(t273489, NM(117), Value(t273488), SITE(180324)); t273488; }); });
(void)({ const double t273490 = (less(get(T6_113044, NM(143), SITE(180325)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_113044, NM(1931), Value(t273490), SITE(180326)); t273490; });
(void)({ const bool t273491 = less(get(T6_113044, NM(143), SITE(180327)), Value(0.5), 1); set(T6_113044, NM(12), Value(t273491), SITE(180328)); t273491; });
if (truthy(far8_113046)) {
(void)({ const bool t273492 = true; set(T6_113044, NM(1892), Value(t273492), SITE(180329)); t273492; });
}
return undefined;
}
// function 167797
Value w19772(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_113407 = c.fn->held_()[0];  Value m3_113408 = c[0]; 
return ({ const Value t274960 = ({ const Value t274956 = m3_113408; invoke(t274956, NM(3866), SITE(181779), nullptr, uint32_t(0)); }); !truthy(t274960) ? t274960 : ({ const Value t274957 = m3_113408; ({ const Value t274958[] = {Value(!!truthy(({ const Value t274959 = race2_113407; truthy(t274959) ? t274959 : get(get(self, NM(76), SITE(181780)), NM(1850), SITE(181781)); })))}; invoke(t274957, NM(743), SITE(181782), t274958, uint32_t(1)); }); }); });
}
// need3 168796
Value f19879(Value L5_113932, double air_113936, Value x_113697) { 
return ({ const Value t276988 = L5_113932; ({ const Value t276989[] = {Value(function(w19880, "", 2, {Value(air_113936), x_113697}, 2)), Value((-air_113936))}; invoke(t276988, NM(132), SITE(184233), t276989, uint32_t(2)); }); });
}
// function 168862
Value w19888(const Call& c) { (void)c;     Value c2_113968 = c[0]; 
return element(c2_113968, 0.0);
}
// poll 169940
Value w19998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114430 = c[0]; 
Value p_114431 = ({ const Value t278159 = self; invoke(t278159, NM(208), SITE(185242), nullptr, uint32_t(0)); });
if (!truthy(p_114431)) {
{
if (truthy(get(self, NM(220), SITE(185243)))) {
{
(void)({ const bool t278160 = false; set(self, NM(220), Value(t278160), SITE(185244)); t278160; });
(void)({ const Value t278161 = self; invoke(t278161, NM(4300), SITE(185245), nullptr, uint32_t(0)); });
(void)({ const Value t278162 = get(self, NM(140), SITE(185246)); ({ const Value t278163[] = {Value(false)}; invoke(t278162, NM(446), SITE(185247), t278163, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(185248))) || ({ Value t278164 = get(p_114431, NM(80), SITE(185249)); !equal(t278164, get(self, NM(80), SITE(185250))); }))) {
{
(void)({ const Value t278165 = get(p_114431, NM(80), SITE(185251)); set(self, NM(80), t278165, SITE(185252)); t278165; });
(void)({ const bool t278166 = true; set(self, NM(220), Value(t278166), SITE(185253)); t278166; });
(void)({ const bool t278167 = equal(get(p_114431, NM(4301), SITE(185254)), TX(14904)); set(self, NM(2683), Value(t278167), SITE(185255)); t278167; });
(void)({ const Value t278168 = Value(object()); set(self, NM(698), t278168, SITE(185256)); t278168; });
(void)({ const Value t278169 = get(p_114431, NM(4299), SITE(185257)); ({ const Value t278170[] = {Value(function(w19999, "", 2, {self}, 2))}; invoke(t278169, NM(21), SITE(185258), t278170, uint32_t(1)); }); });
(void)({ const Value t278171 = Value(object()); set(self, NM(1313), t278171, SITE(185259)); t278171; });
(void)({ const bool t278172 = true; set(self, NM(737), Value(t278172), SITE(185260)); t278172; });
(void)({ const Value t278173 = get(self, NM(140), SITE(185261)); ({ const Value t278174[] = {Value(true)}; invoke(t278173, NM(446), SITE(185262), t278174, uint32_t(1)); }); });
}
}
Value now4_114432 = Value(object()); Value side8_114433 = Value(function(w20000, "side8", 1, {p_114431}, 2)); Value code_114434 = Value(function(w20001, "code", 1, {side8_114433, p_114431, self}, 2));
(void)({ const Value t278175 = self; ({ const Value t278176[] = {p_114431, ({ const Value t278179 = ({ const bool t278177 = !!truthy(get(self, NM(1079), SITE(185263))); t278177 ? Value(t278177) : get(self, NM(737), SITE(185264)); }); truthy(t278179) ? t278179 : ({ const Value t278178 = get(self, NM(140), SITE(185265)); invoke(t278178, NM(2622), SITE(185266), nullptr, uint32_t(0)); }); })}; invoke(t278175, NM(2227), SITE(185267), t278176, uint32_t(2)); }); });
if (truthy(get(self, NM(1079), SITE(185268)))) {
{
(void)({ const Value t278181 = self; Value t278180 = get(t278181, NM(456), SITE(185269)); if (!truthy(t278180)) { t278180 = made(SHAPE(2780), {({ const Value t278182 = get(p_114431, NM(2695), SITE(185271)); ({ const Value t278183[] = {Value(function(w20003, "", 1, {}, 2))}; invoke(t278182, NM(16), SITE(185272), t278183, uint32_t(1)); }); }), ({ Arr* t278184 = array(1); spread(t278184, get(p_114431, NM(4299), SITE(185273))); Value{t278184}; })}); set(t278181, NM(456), t278180, SITE(185270)); } t278180; });
Box* hit3_114441 = box(null);
(void)({ const Value t278185 = get(p_114431, NM(2695), SITE(185274)); ({ const Value t278186[] = {Value(function(w20004, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114441), 0), self}, 2))}; invoke(t278185, NM(21), SITE(185275), t278186, uint32_t(1)); }); });
(void)({ const Value t278187 = get(p_114431, NM(4299), SITE(185276)); ({ const Value t278188[] = {Value(function(w20005, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114441), 0), self}, 2))}; invoke(t278187, NM(21), SITE(185277), t278188, uint32_t(1)); }); });
if (truthy(get(self, NM(2269), SITE(185278)))) {
{
const Value t278189 = get(self, NM(2269), SITE(185279)); needObject(t278189); Value n3_114447 = get(t278189, NM(126), SITE(185280)); Value b_114448 = element(get(p_114431, NM(2695), SITE(185281)), n3_114447); Value on14_114449 = ({ const Value t278191 = get(b_114448, NM(3045), SITE(185282)); truthy(t278191) ? t278191 : Value(({ Value t278190 = get(b_114448, NM(114), SITE(185283)); less(t278190, Value(G.ON2_5626), 1); })); });
if (truthy(({ const Value t278195 = on14_114449; !truthy(t278195) ? t278195 : Value(({ double t278194 = ({ Value t278193 = ({ const Value t278192 = global(NM(218), SITE(185284)); invoke(t278192, NM(219), SITE(185285), nullptr, uint32_t(0)); }); (num(t278193) - num(get(get(self, NM(2269), SITE(185286)), NM(174), SITE(185287)))); }); (t278194 < (G.HELD2_5616 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_114441->v = glue({TX(74), n3_114447, (truthy(on14_114449) ? TX(978) : TX(2))}));
(void)({ const Value t278196 = null; set(self, NM(2269), t278196, SITE(185288)); t278196; });
}
} else {
if (truthy(({ const Value t278198 = ({ const Value t278197 = hit3_114441->v; !truthy(t278197) ? t278197 : get(self, NM(1163), SITE(185289)); }); !truthy(t278198) ? t278198 : Value(equal(element(hit3_114441->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t278202 = made(SHAPE(1398), {Value(num(({ const Value t278199 = hit3_114441->v; ({ const Value t278200[] = {Value(1.0)}; invoke(t278199, NM(74), SITE(185290), t278200, uint32_t(1)); }); }))), ({ const Value t278201 = global(NM(218), SITE(185291)); invoke(t278201, NM(219), SITE(185292), nullptr, uint32_t(0)); })}); set(self, NM(2269), t278202, SITE(185293)); t278202; });
return undefined;
}
}
}
if (truthy(hit3_114441->v)) {
{
Value f3_114450 = get(self, NM(1079), SITE(185294));
(void)({ const Value t278203 = null; set(self, NM(1079), t278203, SITE(185295)); t278203; });
(void)({ const bool t278204 = true; set(self, NM(737), Value(t278204), SITE(185296)); t278204; });
(void)({ const Value t278205[] = {hit3_114441->v}; call(f3_114450, undefined, t278205, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(185297)), NM(66), SITE(185298)))) {
{
Value l_114451 = ({ const Value t278210 = ({ const Value t278208 = ({ const Value t278206 = get(p_114431, NM(2695), SITE(185299)); ({ const Value t278207[] = {Value(function(w20006, "", 2, {}, 2))}; invoke(t278206, NM(16), SITE(185300), t278207, uint32_t(1)); }); }); ({ const Value t278209[] = {Value(function(w20007, "", 1, {}, 2))}; invoke(t278208, NM(70), SITE(185301), t278209, uint32_t(1)); }); }); invoke(t278210, NM(17), SITE(185302), nullptr, uint32_t(0)); });
if (!equal(l_114451, get(self, NM(66), SITE(185303)))) {
{
(void)({ const Value t278211 = l_114451; set(self, NM(66), t278211, SITE(185304)); t278211; });
(void)({ const Value t278212 = get(self, NM(140), SITE(185305)); ({ const Value t278213[] = {(truthy(l_114451) ? ({ const Value t278214 = l_114451; ({ const Value t278215[] = {TX(1)}; invoke(t278214, NM(20), SITE(185306), t278215, uint32_t(1)); }); }) : Value(array()))}; invoke(t278212, NM(66), SITE(185307), t278213, uint32_t(1)); }); });
}
}
}
}
Value any2_114435 = ({ const Value t278216 = get(p_114431, NM(2695), SITE(185308)); ({ const Value t278217[] = {Value(function(w20008, "", 1, {}, 2))}; invoke(t278216, NM(73), SITE(185309), t278217, uint32_t(1)); }); });
if (truthy(get(self, NM(737), SITE(185310)))) {
{
if (truthy(any2_114435)) {
return undefined;
}
(void)({ const bool t278218 = false; set(self, NM(737), Value(t278218), SITE(185311)); t278218; });
}
}
if (truthy(({ const Value t278219 = get(self, NM(140), SITE(185312)); invoke(t278219, NM(2622), SITE(185313), nullptr, uint32_t(0)); }))) {
{
bool live3_114456 = !!truthy(({ Value t278221; t278221 = ({ const Value t278222 = get(self, NM(140), SITE(185314)); const Value t278223 = get(t278222, NM(4302), SITE(185315)); if (t278223.none()) goto L278220; call(t278223, t278222, nullptr, uint32_t(0)); }); L278220: t278221; })); bool first4_114457 = !truthy(get(self, NM(4303), SITE(185316)));
if (first4_114457) {
{
(void)({ const bool t278224 = true; set(self, NM(4303), Value(t278224), SITE(185317)); t278224; });
if (live3_114456) {
{
for (Keys t278225(get(self, NM(1313), SITE(185318))); t278225.next();) { Value a2_114458 = t278225.now();
if (truthy(element(get(self, NM(1313), SITE(185319)), a2_114458))) {
(void)({ Value t278227; t278227 = ({ const Value t278228 = element(get(get(self, NM(140), SITE(185320)), NM(2205), SITE(185321)), a2_114458); if (t278228.none()) goto L278226; const Value t278229 = get(t278228, NM(145), SITE(185322)); if (t278229.none()) goto L278226; call(t278229, t278228, nullptr, uint32_t(0)); }); L278226: t278227; });
}
}
(void)({ const Value t278230 = Value(object()); set(self, NM(1313), t278230, SITE(185323)); t278230; });
}
} else {
{
(void)({ const Value t278231 = self; invoke(t278231, NM(4300), SITE(185324), nullptr, uint32_t(0)); });
(void)({ const Value t278232 = any2_114435; set(self, NM(737), t278232, SITE(185325)); t278232; });
if (truthy(any2_114435)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t278233 = get(self, NM(779), SITE(185326)); !truthy(t278233) ? t278233 : Value(!live3_114456); }))) {
(void)({ const Value t278234 = self; invoke(t278234, NM(4300), SITE(185327), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t278235 = live3_114456; set(self, NM(779), Value(t278235), SITE(185328)); t278235; });
if (live3_114456) {
(void)({ const Value t278236 = self; ({ const Value t278237[] = {p_114431, dt_114430, side8_114433}; invoke(t278236, NM(1854), SITE(185329), t278237, uint32_t(3)); }); });
}
(void)({ const Value t278238 = self; ({ const Value t278239[] = {p_114431, dt_114430, Value((live3_114456 && first4_114457))}; invoke(t278238, NM(2622), SITE(185330), t278239, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4303), SITE(185331)))) {
{
(void)({ const bool t278240 = false; set(self, NM(4303), Value(t278240), SITE(185332)); t278240; });
(void)({ const Value t278241 = Value(object()); set(self, NM(1313), t278241, SITE(185333)); t278241; });
if (truthy(get(self, NM(779), SITE(185334)))) {
for (Keys t278242(get(self, NM(16), SITE(185335))); t278242.next();) { Value a2_114459 = t278242.now();
(void)({ Value t278245 = get(self, NM(1313), SITE(185337)); ({ const Value t278244 = ({ const Value t278243[] = {element(get(self, NM(16), SITE(185336)), a2_114459)}; call(code_114434, undefined, t278243, uint32_t(1)); }); put(t278245, a2_114459, t278244); t278244; }); });
}
} else {
{
(void)({ const Value t278246 = any2_114435; set(self, NM(737), t278246, SITE(185338)); t278246; });
if (truthy(any2_114435)) {
return undefined;
}
}
}
(void)({ const bool t278247 = false; set(self, NM(779), Value(t278247), SITE(185339)); t278247; });
}
}
(void)({ const Value t278248 = self; ({ const Value t278249[] = {p_114431, dt_114430, side8_114433}; invoke(t278248, NM(1854), SITE(185340), t278249, uint32_t(3)); }); });
for (Keys t278250(get(self, NM(16), SITE(185341))); t278250.next();) { Value a2_114460 = t278250.now();
if ((((!equal(a2_114460, TX(5217)) && !equal(a2_114460, TX(5218))) && !equal(a2_114460, TX(4928))) && !equal(a2_114460, TX(3007)))) {
{
(void)({ const Value t278252 = ({ const Value t278251[] = {element(get(self, NM(16), SITE(185342)), a2_114460)}; call(code_114434, undefined, t278251, uint32_t(1)); }); put(now4_114432, a2_114460, t278252); t278252; });
if (truthy(({ const Value t278253 = element(now4_114432, a2_114460); !truthy(t278253) ? t278253 : Value(!truthy(element(get(self, NM(1313), SITE(185343)), a2_114460))); }))) {
(void)({ Value t278255; t278255 = ({ const Value t278256 = element(get(get(self, NM(140), SITE(185344)), NM(2205), SITE(185345)), a2_114460); if (t278256.none()) goto L278254; const Value t278257 = get(t278256, NM(1004), SITE(185346)); if (t278257.none()) goto L278254; call(t278257, t278256, nullptr, uint32_t(0)); }); L278254: t278255; });
}
if (truthy(({ const bool t278258 = !truthy(element(now4_114432, a2_114460)); !t278258 ? Value(t278258) : element(get(self, NM(1313), SITE(185347)), a2_114460); }))) {
(void)({ Value t278260; t278260 = ({ const Value t278261 = element(get(get(self, NM(140), SITE(185348)), NM(2205), SITE(185349)), a2_114460); if (t278261.none()) goto L278259; const Value t278262 = get(t278261, NM(145), SITE(185350)); if (t278262.none()) goto L278259; call(t278262, t278261, nullptr, uint32_t(0)); }); L278259: t278260; });
}
}
}
}
(void)({ const Value t278263 = now4_114432; set(self, NM(1313), t278263, SITE(185351)); t278263; });
return undefined;
}
// comes 171948
Value w20117(const Call& c) { (void)c;     Value x_114940 = c[0]; 
return Value((!!truthy(get(get(x_114940, NM(116), SITE(187158)), NM(2230), SITE(187159))) && !equal(get(get(get(x_114940, NM(103), SITE(187160)), NM(2212), SITE(187161)), NM(101), SITE(187162)), TX(3240))));
}
// ask 171997
Value w20127(const Call& c) { (void)c;     Value x_114948 = c[0]; 
return listed({TX(14967), listed({listed({TX(4247), TX(14968), TX(14969), (less(get(get(x_114948, NM(103), SITE(187167)), NM(2121), SITE(187168)), Value(2.0), 0) ? TX(3527) : TX(2))}), listed({TX(5045), TX(14970), TX(14971)})})});
}
// act 172439
Value w20270(const Call& c) { (void)c;     Value x_115075 = c[0]; 
(void)({ const double t279990 = 1.0; set(get(x_115075, NM(116), SITE(187283)), NM(2233), Value(t279990), SITE(187284)); t279990; });
return undefined;
}
// function 172836
Value w20381(const Call& c) { (void)c;     Value x_115189 = c[0]; 
return Value(less(get(x_115189, NM(563), SITE(187512)), Value((-1.0)), 0));
}
// function 172841
Value w20389(const Call& c) { (void)c;     Value x_115197 = c[0]; 
return Value((less(get(x_115197, NM(126), SITE(187519)), Value(2.0), 1) && less(get(x_115197, NM(126), SITE(187520)), Value(19.0), 0)));
}
// clamp41 173103
Value w20405(const Call& c) { (void)c;     Value x_115215 = c[0]; Value t280112 = c[1]; if (t280112.undef()) t280112 = Value(0.0); Value a2_115216 = t280112; Value t280113 = c[2]; if (t280113.undef()) t280113 = Value(1.0); Value b_115217 = t280113; 
return (less(x_115215, a2_115216, 0) ? a2_115216 : (less(x_115215, b_115217, 1) ? b_115217 : x_115215));
}
// note 173578
Value w20455(const Call& c) { (void)c;     Value s2_115309 = c[0]; Value text2_115310 = c[1]; Value t280237 = c[2]; if (t280237.undef()) t280237 = TX(2); Value tone3_115311 = t280237; 
(void)({ const Value t280238 = get(s2_115309, NM(2293), SITE(187602)); ({ const Value t280239[] = {made(SHAPE(2817), {get(s2_115309, NM(652), SITE(187603)), get(s2_115309, NM(2136), SITE(187604)), text2_115310, tone3_115311})}; invoke(t280238, NM(2), SITE(187605), t280239, uint32_t(1)); }); });
if (less(lengthOf(get(s2_115309, NM(2293), SITE(187606)), SITE(187607)), Value(900.0), 1)) {
(void)({ const Value t280240 = get(s2_115309, NM(2293), SITE(187608)); invoke(t280240, NM(224), SITE(187609), nullptr, uint32_t(0)); });
}
return undefined;
}
// toRace 173727
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115415 = c[0]; Value c2_115416 = c[1]; 
Value q2_115417 = ({ const Value t280422[] = {c2_115416}; call(G.expected_5846, undefined, t280422, uint32_t(1)); }); Value l_115418 = f5780(s2_115415, c2_115416, q2_115417, ({ const Value t280423[] = {c2_115416, q2_115417}; call(G.trapOf_5836, undefined, t280423, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_115418, SITE(187745))) ? glue({TX(15932), ({ const Value t280426 = ({ const Value t280424 = l_115418; ({ const Value t280425[] = {Value(function(w20506, "", 1, {}, 2))}; invoke(t280424, NM(16), SITE(187743), t280425, uint32_t(1)); }); }); ({ const Value t280427[] = {TX(2835)}; invoke(t280426, NM(17), SITE(187744), t280427, uint32_t(1)); }); }), TX(2884)}) : TX(15933));
}
// function 174626
Value w20708(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115705 = c.fn->held_()[0]; const Value c2_115707 = c.fn->held_()[1];  Value x_115711 = c[0]; 
return ({ const Value t281181[] = {s2_115705, c2_115707, x_115711}; call(G.spell3_5882, undefined, t281181, uint32_t(3)); });
}
// function 177289
Value w21095(const Call& c) { (void)c;   Box* s2_116573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116573->v = Value(Jmod((num(s2_116573->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 177840
Value w21156(const Call& c) { (void)c;   const Value n3_116700 = c.fn->held_()[0]; const Value p_116707 = c.fn->held_()[1]; const Value paper2_116701 = c.fn->held_()[2];  Value w_116737 = c[0]; Value i_116738 = c[1]; 
if (less(n3_116700, Value((0.5 + (0.2 * num(i_116738)))), 0)) {
return undefined;
}
Value r4_116739 = add(get(w_116737, NM(61), SITE(191983)), Value(0.025));
(void)({ const Value t284793 = p_116707; ({ const Value t284794[] = {get(w_116737, NM(7), SITE(191984)), get(w_116737, NM(61), SITE(191985)), Value(function(w21157, "", 1, {r4_116739, i_116738, w_116737, paper2_116701}, 2))}; invoke(t284793, NM(638), SITE(191986), t284794, uint32_t(3)); }); });
return undefined;
}
// function 178083
Value w21175(const Call& c) { (void)c;     Value c2_116806 = c[0]; 
return ({ const Value t284958 = get(c2_116806, NM(124), SITE(192133)); ({ const Value t284959[] = {({ const Value t284960 = c2_116806; ({ const Value t284961[] = {add(get(get(get(get(c2_116806, NM(887), SITE(192134)), NM(81), SITE(192135)), NM(1973), SITE(192136)), NM(7), SITE(192137)), Value(0.72))}; invoke(t284960, NM(481), SITE(192138), t284961, uint32_t(1)); }); }), Value(({ Value t284962 = get(get(c2_116806, NM(806), SITE(192139)), NM(456), SITE(192140)); (num(t284962) - (1.45 * num(get(get(c2_116806, NM(806), SITE(192141)), NM(152), SITE(192142))))); })), Value(function(w21176, "", 1, {c2_116806}, 2))}; invoke(t284958, NM(81), SITE(192143), t284959, uint32_t(3)); }); });
}
// function 178294
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116903 = c[0]; 
(void)({ const Value t285135 = p2_116903; ({ const Value t285136[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t285135, NM(239), SITE(192324), t285136, uint32_t(3)); }); });
(void)({ const Value t285137[] = {p2_116903}; call(G.creeper_2442, undefined, t285137, uint32_t(1)); });
return undefined;
}
// function 179037
Value w21312(const Call& c) { (void)c;   const Value o_117088 = c.fn->held_()[0];  Value p2_117091 = c[0]; 
(void)({ const Value t285678 = p2_117091; ({ const Value t285679[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t285678, NM(117), SITE(192637), t285679, uint32_t(3)); }); });
(void)({ const Value t285680 = p2_117091; ({ const Value t285681[] = {TX(16905), TX(16906)}; invoke(t285680, NM(473), SITE(192638), t285681, uint32_t(2)); }); });
(void)({ const Value t285682 = p2_117091; ({ const Value t285683[] = {TX(16907), (less(o_117088, Value(0.1), 1) ? TX(16908) : TX(16763))}; invoke(t285682, NM(473), SITE(192639), t285683, uint32_t(2)); }); });
if (less(o_117088, Value(0.1), 1)) {
{
(void)({ const Value t285684 = p2_117091; ({ const Value t285685[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_117088))), Value(0.5)}; invoke(t285684, NM(470), SITE(192640), t285685, uint32_t(6)); }); });
(void)({ const Value t285686 = p2_117091; ({ const Value t285687[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_117088))), Value(1.4)}; invoke(t285686, NM(470), SITE(192641), t285687, uint32_t(6)); }); });
}
}
return undefined;
}
// answer 179164
Value w21345(const Call& c) { (void)c;     Value shop2_117193 = c[0]; Value id_117194 = c[1]; Value n3_117195 = c[2]; Value S44_117196 = c[3]; 
if ((equal(id_117194, TX(1369)) || equal(id_117194, TX(4260)))) {
{
(void)({ const Value t285888[] = {TX(11932)}; call(S44_117196, undefined, t285888, uint32_t(1)); });
if ((equal(n3_117195, Value(3.0)) && !truthy(get(shop2_117193, NM(2253), SITE(192848))))) {
(void)({ const Value t285889 = shop2_117193; ({ const Value t285890[] = {TX(3160), TX(16927), Value(0.6)}; invoke(t285889, NM(4397), SITE(192849), t285890, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117194, TX(4253))) {
{
(void)({ const Value t285891[] = {TX(4714), Value((-6.0))}; call(S44_117196, undefined, t285891, uint32_t(2)); });
if ((!truthy(get(shop2_117193, NM(2253), SITE(192850))) && equal(n3_117195, Value(1.0)))) {
(void)({ const Value t285892 = shop2_117193; ({ const Value t285893[] = {TX(3160), TX(16928), Value(0.5)}; invoke(t285892, NM(4397), SITE(192851), t285893, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117194, TX(4257))) {
{
(void)({ const Value t285894[] = {TX(4247), Value((-8.0))}; call(S44_117196, undefined, t285894, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117194, TX(4258))) {
{
(void)({ const Value t285895[] = {TX(1588), Value((-6.0))}; call(S44_117196, undefined, t285895, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_117194, TX(4256)) || equal(id_117194, TX(4254)))) {
{
(void)({ const Value t285896[] = {TX(16929)}; call(S44_117196, undefined, t285896, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t285897 = id_117194; ({ const Value t285898[] = {TX(1783)}; invoke(t285897, NM(201), SITE(192852), t285898, uint32_t(1)); }); }))) {
{
(void)({ const Value t285899[] = {TX(750)}; call(S44_117196, undefined, t285899, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// HIGH 179501
Value w21440(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6155);
}
// things 179513
Value w21452(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6168;
}
// helmet 180244
Value w21526(const Call& c) { (void)c;     Value p_117524 = c[0]; Value t286864 = c[1]; if (t286864.undef()) t286864 = TX(17045); Value c2_117525 = t286864; 
(void)({ const Value t286865 = p_117524; ({ const Value t286866[] = {TX(17046), ({ const Value t286867 = p_117524; ({ const Value t286868[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4354)}), listed({Value(1.0), c2_117525})}; invoke(t286867, NM(127), SITE(193546), t286868, uint32_t(6)); }); })}; invoke(t286865, NM(473), SITE(193547), t286866, uint32_t(2)); }); });
(void)({ const Value t286869 = p_117524; ({ const Value t286870[] = {TX(17047), TX(16993)}; invoke(t286869, NM(473), SITE(193548), t286870, uint32_t(2)); }); });
(void)({ const Value t286871 = p_117524; ({ const Value t286872[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4206), Value(0.014)}; invoke(t286871, NM(117), SITE(193549), t286872, uint32_t(3)); }); });
return undefined;
}
// function 180918
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117713 = c[0]; 
const Value t287376 = c2_117713; needObject(t287376); Value P15_117714 = get(t287376, NM(887), SITE(193944)); Value G23_117715 = get(t287376, NM(678), SITE(193945)); Value x_117716 = add(get(P15_117714, NM(117), SITE(193946)), Value(0.16)); Value w_117717 = ({ const Value t287377[] = {TX(3155), get(P15_117714, NM(690), SITE(193947))}; construct(G.Way2_6065, t287377, uint32_t(2)); });
(void)({ const Value t287380 = ({ const Value t287378 = w_117717; ({ const Value t287379[] = {Value((num(x_117716) - 0.4)), Value(1.0)}; invoke(t287378, NM(1136), SITE(193948), t287379, uint32_t(2)); }); }); ({ const Value t287381[] = {Value(1.0)}; invoke(t287380, NM(169), SITE(193949), t287381, uint32_t(1)); }); });
Value t0_117718 = get(w_117717, NM(174), SITE(193950));
(void)({ const Value t287388 = ({ const Value t287386 = ({ const Value t287384 = ({ const Value t287382 = w_117717; ({ const Value t287383[] = {TX(1323), Value(9.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.04)})})}; invoke(t287382, NM(1140), SITE(193951), t287383, uint32_t(3)); }); }); ({ const Value t287385[] = {TX(1181), Value(2.0)}; invoke(t287384, NM(1140), SITE(193952), t287385, uint32_t(2)); }); }); ({ const Value t287387[] = {get(P15_117714, NM(690), SITE(193953)), Value(1.0)}; invoke(t287386, NM(1136), SITE(193954), t287387, uint32_t(2)); }); }); invoke(t287388, NM(101), SITE(193955), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117717, NM(174), SITE(193956)), Value(array()), Value(array()), Value(function(w21601, "at", 1, {w_117717, t0_117718, x_117716}, 2))});
}
// still 181134
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value x_117797 = c[0]; Value V5_117798 = c[1]; Value P15_117799 = c[2]; Value s2_117800 = c[3]; Value shop2_117801 = c[4]; 
const Value t287618 = V5_117798; needObject(t287618); Value k_117802 = get(t287618, NM(152), SITE(194098)); Value X_117803 = get(t287618, NM(481), SITE(194099)); Value g_117804 = get(t287618, NM(8), SITE(194100)); Value w_117805 = get(t287618, NM(4), SITE(194101)); Value h4_117806 = get(t287618, NM(140), SITE(194102)); Value B14_117807 = get(V5_117798, NM(456), SITE(194103)); Value R6_117808 = ({ const Value t287619[] = {Value(23.0)}; call(G.rng6_6226, undefined, t287619, uint32_t(1)); }); Value p_117809 = ({ const Value t287620[] = {x_117797, k_117802}; construct(G.Pen2_2427, t287620, uint32_t(2)); }); double L5_117810 = ({ Value t287621 = get(P15_117799, NM(186), SITE(194104)); (num(t287621) - G.HALL3_6232); }); Value E2_117811 = ({ Value t287622 = get(P15_117799, NM(186), SITE(194105)); add(t287622, Value(G.HALL3_6232)); }); Value day17_117812 = ({ const Value t287623[] = {get(s2_117800, NM(633), SITE(194106))}; call(G.dayOf4_6024, undefined, t287623, uint32_t(1)); }); bool truck3_117813 = equal(get(get(shop2_117801, NM(780), SITE(194107)), NM(2161), SITE(194108)), TX(769)); Value out10_117814 = glue({TX(470), Value(double(i32(num(({ const Value t287624[] = {Value(16.0), Value(150.0), day17_117812}; call(G.mix24_6219, undefined, t287624, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t287625[] = {Value(22.0), Value(178.0), day17_117812}; call(G.mix24_6219, undefined, t287625, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t287626[] = {Value(34.0), Value(190.0), day17_117812}; call(G.mix24_6219, undefined, t287626, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t287627 = TX(17109); set(x_117797, NM(27), t287627, SITE(194109)); t287627; });
(void)({ const Value t287628 = x_117797; ({ const Value t287629[] = {Value(0.0), Value(0.0), w_117805, h4_117806}; invoke(t287628, NM(46), SITE(194110), t287629, uint32_t(4)); }); });
(void)({ const Value t287630 = out10_117814; set(x_117797, NM(27), t287630, SITE(194111)); t287630; });
(void)({ const Value t287631 = x_117797; ({ const Value t287632[] = {Value(({ Value t287634 = ({ const Value t287633[] = {Value(L5_117810)}; call(X_117803, undefined, t287633, uint32_t(1)); }); (num(t287634) - (0.6 * num(k_117802))); })), Value(0.0), Value((((num(E2_117811) - L5_117810) + 1.2) * num(k_117802))), B14_117807}; invoke(t287631, NM(46), SITE(194112), t287632, uint32_t(4)); }); });
(void)({ const Value t287635 = p_117809; ({ const Value t287636[] = {({ const Value t287637[] = {Value(L5_117810)}; call(X_117803, undefined, t287637, uint32_t(1)); }), B14_117807, Value(function(w21647, "", 1, {E2_117811, Value(L5_117810), R6_117808, Value(truck3_117813), day17_117812, shop2_117801}, 2))}; invoke(t287635, NM(81), SITE(194113), t287636, uint32_t(3)); }); });
(void)({ const Value t287638 = p_117809; ({ const Value t287639[] = {({ const Value t287640[] = {get(P15_117799, NM(186), SITE(194114))}; call(X_117803, undefined, t287640, uint32_t(1)); }), B14_117807, Value(function(w21653, "", 1, {Value(truck3_117813), shop2_117801}, 2))}; invoke(t287638, NM(81), SITE(194115), t287639, uint32_t(3)); }); });
Value G23_117815 = ({ const Value t287641 = x_117797; ({ const Value t287642[] = {Value(0.0), B14_117807, Value(0.0), g_117804}; invoke(t287641, NM(301), SITE(194116), t287642, uint32_t(4)); }); });
(void)({ const Value t287643 = G23_117815; ({ const Value t287644[] = {Value(0.0), TX(17110)}; invoke(t287643, NM(45), SITE(194117), t287644, uint32_t(2)); }); });
(void)({ const Value t287645 = G23_117815; ({ const Value t287646[] = {Value(1.0), TX(17111)}; invoke(t287645, NM(45), SITE(194118), t287646, uint32_t(2)); }); });
(void)({ const Value t287647 = G23_117815; set(x_117797, NM(27), t287647, SITE(194119)); t287647; });
(void)({ const Value t287648 = x_117797; ({ const Value t287649[] = {({ const Value t287650[] = {Value(L5_117810)}; call(X_117803, undefined, t287650, uint32_t(1)); }), B14_117807, Value(((num(E2_117811) - L5_117810) * num(k_117802))), Value((num(g_117804) - num(B14_117807)))}; invoke(t287648, NM(46), SITE(194120), t287649, uint32_t(4)); }); });
{ double n3_117852 = 0.0;
for (; (n3_117852 < 160.0); (n3_117852 = (n3_117852 + 1.0))) {
{
(void)({ const Value t287652 = (less(call(R6_117808, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17112) : TX(17113)); set(x_117797, NM(27), t287652, SITE(194121)); t287652; });
(void)({ const Value t287653 = x_117797; ({ const Value t287654[] = {({ Value t287657 = ({ const Value t287655[] = {Value(L5_117810)}; call(X_117803, undefined, t287655, uint32_t(1)); }); add(t287657, Value((({ Value t287656 = call(R6_117808, undefined, nullptr, uint32_t(0)); (num(t287656) * (num(E2_117811) - L5_117810)); }) * num(k_117802)))); }), add(B14_117807, Value(({ Value t287658 = call(R6_117808, undefined, nullptr, uint32_t(0)); (num(t287658) * (num(g_117804) - num(B14_117807))); }))), Value(5.0), Value(1.2)}; invoke(t287653, NM(46), SITE(194122), t287654, uint32_t(4)); }); });
}
} }
(void)({ const Value t287659 = TX(17114); set(x_117797, NM(27), t287659, SITE(194123)); t287659; });
(void)({ const Value t287660 = x_117797; ({ const Value t287661[] = {Value(0.0), g_117804, w_117805, Value((num(h4_117806) - num(g_117804)))}; invoke(t287660, NM(46), SITE(194124), t287661, uint32_t(4)); }); });
(void)({ const Value t287662 = TX(17115); set(x_117797, NM(27), t287662, SITE(194125)); t287662; });
(void)({ const Value t287663 = x_117797; ({ const Value t287664[] = {({ const Value t287665[] = {Value(L5_117810)}; call(X_117803, undefined, t287665, uint32_t(1)); }), g_117804, Value(((num(E2_117811) - L5_117810) * num(k_117802))), Value(1.0)}; invoke(t287663, NM(46), SITE(194126), t287664, uint32_t(4)); }); });
(void)({ const Value t287666 = p_117809; ({ const Value t287667[] = {({ const Value t287668[] = {get(P15_117799, NM(186), SITE(194127))}; call(X_117803, undefined, t287668, uint32_t(1)); }), g_117804, Value(function(w21661, "", 1, {shop2_117801, Value(truck3_117813)}, 2))}; invoke(t287666, NM(81), SITE(194128), t287667, uint32_t(3)); }); });
return undefined;
}
// function 181236
Value w21657(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117846 = c[0]; 
return ({ const Value t287838[] = {p3_117846, Value(0.7)}; call(G.sack_2510, undefined, t287838, uint32_t(2)); });
}
// function 181653
Value w21744(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118082 = c.fn->held_()[0]; const Value t_118083 = c.fn->held_()[1]; const Value run9_118084 = c.fn->held_()[2];  Value p_118085 = c[0]; 
return ({ const Value t288393[] = {p_118085, Value((num(get(G23_118082, NM(394), SITE(194550))) - 0.3)), made(SHAPE(1022), {t_118083, run9_118084})}; call(G.dropped_6251, undefined, t288393, uint32_t(3)); });
}
// function 183165
Value w21845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118359 = c[0]; 
const Value t288878 = c2_118359; needObject(t288878); Value P15_118360 = get(t288878, NM(887), SITE(194904)); Value G23_118361 = get(t288878, NM(678), SITE(194905)); double d_118362 = (truthy(get(G23_118361, NM(148), SITE(194906))) ? (-1.0) : 1.0); double x_118363 = (truthy(get(G23_118361, NM(148), SITE(194911))) ? ({ double t288879 = (num(get(G23_118361, NM(2149), SITE(194907))) - 0.55); Jmax(t288879, num(get(P15_118360, NM(690), SITE(194908)))); }) : ({ double t288880 = (num(get(G23_118361, NM(166), SITE(194909))) - 0.15); Jmin(t288880, num(add(get(G23_118361, NM(2149), SITE(194910)), Value(0.62)))); })); Value w_118364 = ({ const Value t288881[] = {TX(3159), get(P15_118360, NM(690), SITE(194912))}; construct(G.Way2_6065, t288881, uint32_t(2)); });
(void)({ const Value t288884 = ({ const Value t288882 = w_118364; ({ const Value t288883[] = {Value(x_118363)}; invoke(t288882, NM(1136), SITE(194913), t288883, uint32_t(1)); }); }); ({ const Value t288885[] = {Value((-d_118362))}; invoke(t288884, NM(169), SITE(194914), t288885, uint32_t(1)); }); });
Value t0_118365 = get(w_118364, NM(174), SITE(194915));
(void)({ const Value t288894 = ({ const Value t288892 = ({ const Value t288890 = ({ const Value t288888 = ({ const Value t288886 = w_118364; ({ const Value t288887[] = {TX(1566), Value(2.6), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.62)})})}; invoke(t288886, NM(1140), SITE(194916), t288887, uint32_t(3)); }); }); ({ const Value t288889[] = {TX(1385), Value(1.8), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.1)})})}; invoke(t288888, NM(1140), SITE(194917), t288889, uint32_t(3)); }); }); ({ const Value t288891[] = {TX(1445), Value(1.8)}; invoke(t288890, NM(1140), SITE(194918), t288891, uint32_t(2)); }); }); ({ const Value t288893[] = {get(P15_118360, NM(690), SITE(194919))}; invoke(t288892, NM(1136), SITE(194920), t288893, uint32_t(1)); }); }); invoke(t288894, NM(101), SITE(194921), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118364, NM(174), SITE(194922)), listed({listed({add(t0_118365, Value(2.9)), TX(3159), TX(17245)})}), listed({listed({add(t0_118365, Value(2.7)), TX(4247), Value(0.0), Value(0.6)})}), Value(function(w21846, "at", 1, {w_118364, t0_118365}, 2))});
}
// at 183287
Value w21881(const Call& c) { (void)c;   const Value h4_118467 = c.fn->held_()[0]; const Value k_118466 = c.fn->held_()[1];  Value t_118470 = c[0]; 
return made(SHAPE(2950), {({ const Value t289185 = h4_118467; ({ const Value t289186[] = {t_118470}; invoke(t289185, NM(81), SITE(195141), t289186, uint32_t(1)); }); }), listed({({ const Value t289187 = k_118466; ({ const Value t289188[] = {t_118470}; invoke(t289187, NM(81), SITE(195142), t289188, uint32_t(1)); }); })})});
}
// function 183404
Value w21926(const Call& c) { (void)c;      
return Value(1.0);
}
// ctx 183840
Value w21967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118672 = get(self, NM(268), SITE(195634));
return (truthy(({ Value t289749; t289749 = ({ const Value t289750 = s2_118672; if (t289750.none()) goto L289748; const Value t289751 = get(t289750, NM(779), SITE(195637)); if (t289751.none()) goto L289748; call(t289751, t289750, nullptr, uint32_t(0)); }); L289748: t289749; })) ? get(get(s2_118672, NM(140), SITE(195635)), NM(2220), SITE(195636)) : null);
}
// due2 184436
Value w22058(const Call& c) { (void)c;      
return Value(0.0);
}
// smoke4 185717
Value w22283(const Call& c) { Globals& G = *now_; (void)c;     Value p_119522 = c[0]; Value a2_119523 = c[1]; Value b_119524 = c[2]; Value r4_119525 = c[3]; Value col_119526 = c[4]; Value al_119527 = c[5]; Value n3_119528 = c[6]; 
return ({ const Value t292435[] = {p_119522, a2_119523, b_119524, Value(function(w22284, "", 2, {r4_119525, col_119526, al_119527, n3_119528}, 2))}; call(G.px2_6431, undefined, t292435, uint32_t(4)); });
}
// over 185812
Value w22299(const Call& c) { Globals& G = *now_; (void)c;     Value p_119603 = c[0]; Value c2_119604 = c[1]; 
(void)({ const Value t292573 = p_119603; ({ const Value t292574[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t292573, NM(61), SITE(198230), t292574, uint32_t(6)); }); });
(void)({ const Value t292575 = p_119603; ({ const Value t292576[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17443), Value(0.04)}; invoke(t292575, NM(117), SITE(198231), t292576, uint32_t(3)); }); });
if (truthy(get(c2_119604, NM(433), SITE(198232)))) {
{
(void)({ const Value t292577 = p_119603; ({ const Value t292578[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17444), Value(0.0)}; invoke(t292577, NM(61), SITE(198233), t292578, uint32_t(6)); }); });
(void)({ const Value t292579 = p_119603; ({ const Value t292580[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17443), Value(0.04)}; invoke(t292579, NM(117), SITE(198234), t292580, uint32_t(3)); }); });
}
}
(void)({ const Value t292581 = p_119603; ({ const Value t292582[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t292581, NM(472), SITE(198235), t292582, uint32_t(6)); }); });
(void)({ const Value t292583 = p_119603; ({ const Value t292584[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6429, Value(0.42)}; invoke(t292583, NM(470), SITE(198236), t292584, uint32_t(5)); }); });
(void)({ const Value t292585 = p_119603; ({ const Value t292586[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6429, Value(0.13), Value(2.2)}; invoke(t292585, NM(470), SITE(198237), t292586, uint32_t(6)); }); });
return undefined;
}
// function 186094
Value w22328(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119784 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119785 = c[0]; 
Value A3_119786 = ({ Value t292955 = G.ART2_708; element(t292955, get(q2_119785, NM(532), SITE(198401))); }); double x_119787 = ({ Value t292956 = a2_119784->v; (num(t292956) - num(get(A3_119786, NM(394), SITE(198402)))); }); Value m3_119788 = ({ Value t292957 = a2_119784->v; add(t292957, Value((num(lengthOf(A3_119786, SITE(198403))) / 2.0))); });
(void)(a2_119784->v = ({ Value t292958 = a2_119784->v; add(t292958, add(lengthOf(A3_119786, SITE(198404)), Value(1.05))); }));
return ({ Obj* t292959 = object(4); copyInto(t292959, q2_119785); t292959->put(NM(7), Value(x_119787)); t292959->put(NM(302), m3_119788); t292959->put(NM(1510), A3_119786); Value{t292959}; });
}
// table 186866
Value w22424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294112 = self; needObject(t294112); Value L5_120138 = get(t294112, NM(207), SITE(199370)); Value w_120139 = get(t294112, NM(4), SITE(199371)); Value h4_120140 = get(t294112, NM(140), SITE(199372)); Value pd_120141 = get(t294112, NM(4202), SITE(199373)); double H7_120142 = (num(h4_120140) - num(get(L5_120138, NM(807), SITE(199374)))); Value c2_120143 = ({ const Value t294113 = self; ({ const Value t294114[] = {Value((num(w_120139) * num(pd_120141))), Value(((H7_120142 + 2.0) * num(pd_120141)))}; invoke(t294113, NM(1626), SITE(199375), t294114, uint32_t(2)); }); }); Value x_120144 = ({ const Value t294115 = c2_120143; ({ const Value t294116[] = {TX(20)}; invoke(t294115, NM(43), SITE(199376), t294116, uint32_t(1)); }); }); Value R6_120145 = ({ const Value t294117[] = {Value(11.0)}; call(G.rng8_6484, undefined, t294117, uint32_t(1)); }); double vx_120146 = (num(w_120139) / 2.0); double hz_120147 = ({ Value t294118 = get(L5_120138, NM(2706), SITE(199377)); (num(t294118) - num(get(L5_120138, NM(807), SITE(199378)))); });
(void)({ const Value t294119 = x_120144; ({ const Value t294120[] = {pd_120141, pd_120141}; invoke(t294119, NM(188), SITE(199379), t294120, uint32_t(2)); }); });
(void)({ const Value t294121 = x_120144; ({ const Value t294122[] = {Value(0.0), Value(2.0)}; invoke(t294121, NM(187), SITE(199380), t294122, uint32_t(2)); }); });
(void)({ const Value t294123 = TX(17620); set(x_120144, NM(27), t294123, SITE(199381)); t294123; });
(void)({ const Value t294124 = x_120144; ({ const Value t294125[] = {Value(0.0), Value(0.0), w_120139, Value(H7_120142)}; invoke(t294124, NM(46), SITE(199382), t294125, uint32_t(4)); }); });
double n3_120149 = (truthy(get(self, NM(433), SITE(199383))) ? 15.0 : 9.0); double W9_120150 = ((num(w_120139) * 1.9) / n3_120149);
{ double i_120156 = (-1.0);
for (; (i_120156 <= n3_120149); (i_120156 = (i_120156 + 1.0))) {
{
double a2_120157 = ({ double t294127 = (vx_120146 - (num(w_120139) * 0.95)); (t294127 + (i_120156 * W9_120150)); }); double b_120158 = (a2_120157 + W9_120150);
(void)({ const Value t294128 = x_120144; invoke(t294128, NM(119), SITE(199384), nullptr, uint32_t(0)); });
(void)({ const Value t294129 = x_120144; ({ const Value t294130[] = {Value(f22425(a2_120157, 0.0, vx_120146, hz_120147, H7_120142)), Value(0.0)}; invoke(t294129, NM(326), SITE(199385), t294130, uint32_t(2)); }); });
(void)({ const Value t294131 = x_120144; ({ const Value t294132[] = {Value(f22425(b_120158, 0.0, vx_120146, hz_120147, H7_120142)), Value(0.0)}; invoke(t294131, NM(276), SITE(199386), t294132, uint32_t(2)); }); });
(void)({ const Value t294133 = x_120144; ({ const Value t294134[] = {Value(f22425(b_120158, H7_120142, vx_120146, hz_120147, H7_120142)), Value(H7_120142)}; invoke(t294133, NM(276), SITE(199387), t294134, uint32_t(2)); }); });
(void)({ const Value t294135 = x_120144; ({ const Value t294136[] = {Value(f22425(a2_120157, H7_120142, vx_120146, hz_120147, H7_120142)), Value(H7_120142)}; invoke(t294135, NM(276), SITE(199388), t294136, uint32_t(2)); }); });
(void)({ const Value t294137 = x_120144; invoke(t294137, NM(277), SITE(199389), nullptr, uint32_t(0)); });
(void)({ const Value t294140 = glue({TX(218), (less(call(R6_120145, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17621) : TX(17622)), TX(1), ({ const Value t294138 = Value((0.05 + (0.16 * num(call(R6_120145, undefined, nullptr, uint32_t(0)))))); ({ const Value t294139[] = {Value(3.0)}; invoke(t294138, NM(437), SITE(199390), t294139, uint32_t(1)); }); }), TX(22)}); set(x_120144, NM(27), t294140, SITE(199391)); t294140; });
(void)({ const Value t294141 = x_120144; invoke(t294141, NM(204), SITE(199392), nullptr, uint32_t(0)); });
{ double g_120159 = 0.0;
for (; (g_120159 < 9.0); (g_120159 = (g_120159 + 1.0))) {
{
double u_120160 = (a2_120157 + (W9_120150 * num(call(R6_120145, undefined, nullptr, uint32_t(0))))); double y12_120161 = ((H7_120142 * num(call(R6_120145, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_120162 = (y12_120161 + (H7_120142 * (0.15 + (0.4 * num(call(R6_120145, undefined, nullptr, uint32_t(0))))))); double s2_120163 = ((W9_120150 * 0.05) * (num(call(R6_120145, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t294145 = glue({TX(17623), ({ const Value t294143 = Value((0.1 + (0.18 * num(call(R6_120145, undefined, nullptr, uint32_t(0)))))); ({ const Value t294144[] = {Value(3.0)}; invoke(t294143, NM(437), SITE(199393), t294144, uint32_t(1)); }); }), TX(22)}); set(x_120144, NM(289), t294145, SITE(199394)); t294145; });
(void)({ const Value t294146 = add(Value(0.7), call(R6_120145, undefined, nullptr, uint32_t(0))); set(x_120144, NM(290), t294146, SITE(199395)); t294146; });
(void)({ const Value t294147 = x_120144; invoke(t294147, NM(119), SITE(199396), nullptr, uint32_t(0)); });
(void)({ const Value t294148 = x_120144; ({ const Value t294149[] = {Value(f22425(u_120160, y12_120161, vx_120146, hz_120147, H7_120142)), Value(y12_120161)}; invoke(t294148, NM(326), SITE(199397), t294149, uint32_t(2)); }); });
(void)({ const Value t294150 = x_120144; ({ const Value t294151[] = {Value(f22425((u_120160 + (s2_120163 * 3.0)), ((y12_120161 + y2_120162) / 2.0), vx_120146, hz_120147, H7_120142)), Value(((y12_120161 + y2_120162) / 2.0)), Value(f22425((u_120160 + s2_120163), y2_120162, vx_120146, hz_120147, H7_120142)), Value(y2_120162)}; invoke(t294150, NM(327), SITE(199398), t294151, uint32_t(4)); }); });
(void)({ const Value t294152 = x_120144; invoke(t294152, NM(291), SITE(199399), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_120145, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_120164 = (H7_120142 * (0.1 + (0.7 * num(call(R6_120145, undefined, nullptr, uint32_t(0)))))); double u_120165 = (a2_120157 + (W9_120150 * (0.3 + (0.4 * num(call(R6_120145, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t294153 = TX(17624); set(x_120144, NM(27), t294153, SITE(199400)); t294153; });
(void)({ const Value t294154 = x_120144; invoke(t294154, NM(119), SITE(199401), nullptr, uint32_t(0)); });
(void)({ const Value t294155 = x_120144; ({ const Value t294156[] = {Value(f22425(u_120165, y2_120164, vx_120146, hz_120147, H7_120142)), Value(y2_120164), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6475}; invoke(t294155, NM(324), SITE(199402), t294156, uint32_t(7)); }); });
(void)({ const Value t294157 = x_120144; invoke(t294157, NM(204), SITE(199403), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294158 = TX(17625); set(x_120144, NM(289), t294158, SITE(199404)); t294158; });
(void)({ const double t294159 = 1.3; set(x_120144, NM(290), Value(t294159), SITE(199405)); t294159; });
(void)({ const Value t294160 = x_120144; invoke(t294160, NM(119), SITE(199406), nullptr, uint32_t(0)); });
(void)({ const Value t294161 = x_120144; ({ const Value t294162[] = {Value(f22425(a2_120157, 0.0, vx_120146, hz_120147, H7_120142)), Value(0.0)}; invoke(t294161, NM(326), SITE(199407), t294162, uint32_t(2)); }); });
(void)({ const Value t294163 = x_120144; ({ const Value t294164[] = {Value(f22425(a2_120157, H7_120142, vx_120146, hz_120147, H7_120142)), Value(H7_120142)}; invoke(t294163, NM(276), SITE(199408), t294164, uint32_t(2)); }); });
(void)({ const Value t294165 = x_120144; invoke(t294165, NM(291), SITE(199409), nullptr, uint32_t(0)); });
}
} }
for (Walk t294166(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t294166.next();) { const Value t294167 = listOf(t294166.now()); Value a2_120166 = element(t294167, 0.0); Value y2_120167 = element(t294167, 1.0); Value r4_120168 = element(t294167, 2.0);
{
(void)({ const Value t294168 = TX(17626); set(x_120144, NM(289), t294168, SITE(199410)); t294168; });
(void)({ const double t294169 = 1.8; set(x_120144, NM(290), Value(t294169), SITE(199411)); t294169; });
(void)({ const Value t294170 = x_120144; invoke(t294170, NM(119), SITE(199412), nullptr, uint32_t(0)); });
(void)({ const Value t294171 = x_120144; ({ const Value t294172[] = {Value((num(w_120139) * num(a2_120166))), Value((H7_120142 * num(y2_120167))), r4_120168, Value((num(r4_120168) * G.F5_6481)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t294171, NM(324), SITE(199413), t294172, uint32_t(7)); }); });
(void)({ const Value t294173 = x_120144; invoke(t294173, NM(291), SITE(199414), nullptr, uint32_t(0)); });
}
}
Value m3_120151 = ({ const Value t294174 = self; ({ const Value t294175[] = {Value((num(w_120139) / 4.0)), Value((H7_120142 / 4.0))}; invoke(t294174, NM(1626), SITE(199415), t294175, uint32_t(2)); }); }); Value y_120152 = ({ const Value t294176 = m3_120151; ({ const Value t294177[] = {TX(20)}; invoke(t294176, NM(43), SITE(199416), t294177, uint32_t(1)); }); });
(void)({ const Value t294178 = y_120152; ({ const Value t294179[] = {Value(0.25), Value(0.25)}; invoke(t294178, NM(188), SITE(199417), t294179, uint32_t(2)); }); });
(void)({ const Value t294180 = TX(17627); set(y_120152, NM(27), t294180, SITE(199418)); t294180; });
(void)({ const Value t294181 = y_120152; ({ const Value t294182[] = {Value(0.0), Value(0.0), w_120139, Value(H7_120142)}; invoke(t294181, NM(46), SITE(199419), t294182, uint32_t(4)); }); });
(void)({ const Value t294183 = TX(750); set(y_120152, NM(468), t294183, SITE(199420)); t294183; });
double cy_120153 = ({ double t294185 = ({ Value t294184 = get(L5_120138, NM(330), SITE(199421)); (num(t294184) - num(get(L5_120138, NM(807), SITE(199422)))); }); (t294185 - (truthy(get(self, NM(433), SITE(199423))) ? 4.0 : 12.0)); });
(void)({ double t294186 = (num(w_120139) * 0.5); double t294187 = (num(w_120139) * (truthy(get(self, NM(433), SITE(199424))) ? 0.62 : 0.85)); double t294188 = (H7_120142 * (truthy(get(self, NM(433), SITE(199425))) ? 0.82 : 0.62)); f2046(y_120152, Value(t294186), Value(cy_120153), Value(t294187), Value(t294188), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t294189 = (num(w_120139) * 0.5); double t294190 = (num(w_120139) * 0.42); f2046(y_120152, Value(t294189), Value(cy_120153), Value(t294190), Value((H7_120142 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t294191 = TX(2069); set(x_120144, NM(468), t294191, SITE(199426)); t294191; });
(void)({ const Value t294192 = x_120144; ({ const Value t294193[] = {m3_120151, Value(1.0), Value(1.0), Value((num(get(m3_120151, NM(29), SITE(199427))) - 2.0)), Value((num(get(m3_120151, NM(42), SITE(199428))) - 2.0)), Value(0.0), Value(0.0), w_120139, Value(H7_120142)}; invoke(t294192, NM(47), SITE(199429), t294193, uint32_t(9)); }); });
(void)({ const Value t294194 = TX(493); set(x_120144, NM(468), t294194, SITE(199430)); t294194; });
(void)({ const Value t294195 = TX(17628); set(x_120144, NM(27), t294195, SITE(199431)); t294195; });
(void)({ const Value t294196 = x_120144; ({ const Value t294197[] = {Value(0.0), Value((-2.0)), w_120139, Value(2.0)}; invoke(t294196, NM(46), SITE(199432), t294197, uint32_t(4)); }); });
(void)({ const Value t294198 = TX(17629); set(x_120144, NM(27), t294198, SITE(199433)); t294198; });
(void)({ const Value t294199 = x_120144; ({ const Value t294200[] = {Value(0.0), Value(0.0), w_120139, Value(1.0)}; invoke(t294199, NM(46), SITE(199434), t294200, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120143});
}
// function 187089
Value w22437(const Call& c) { (void)c;     Value p2_120278 = c[0]; 
return ({ const Value t294480 = p2_120278; ({ const Value t294481[] = {Value(0.0), Value(0.0), Value(1.02), TX(17646), Value(0.0)}; invoke(t294480, NM(171), SITE(199729), t294481, uint32_t(5)); }); });
}
// function 187600
Value w22522(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120592 = c.fn->held_()[0]; const bool oil3_120593 = truthy(c.fn->held_()[1]); const Value cloth4_120590 = c.fn->held_()[2]; const Value cuff2_120591 = c.fn->held_()[3]; const Value a2_120589 = c.fn->held_()[4];  Value p2_120594 = c[0]; 
(void)({ const Value t295128 = p2_120594; ({ const Value t295129[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120592, Value(0.017)}; invoke(t295128, NM(496), SITE(200173), t295129, uint32_t(3)); }); });
(void)({ const Value t295130 = p2_120594; ({ const Value t295131[] = {TX(17726), skin4_120592, G.INK19_6502, Value(0.0018)}; invoke(t295130, NM(473), SITE(200174), t295131, uint32_t(4)); }); });
(void)({ const Value t295132 = p2_120594; ({ const Value t295133[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120592, Value(0.0185)}; invoke(t295132, NM(496), SITE(200175), t295133, uint32_t(3)); }); });
(void)({ const Value t295134 = p2_120594; ({ const Value t295135[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120592, Value(0.017)}; invoke(t295134, NM(117), SITE(200176), t295135, uint32_t(3)); }); });
(void)({ const Value t295136 = p2_120594; ({ const Value t295137[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17727), Value(0.0014)}; invoke(t295136, NM(117), SITE(200177), t295137, uint32_t(3)); }); });
(void)({ const Value t295138 = p2_120594; ({ const Value t295139[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120592, Value(0.0185)}; invoke(t295138, NM(496), SITE(200178), t295139, uint32_t(3)); }); });
(void)({ const Value t295140 = p2_120594; ({ const Value t295141[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120592, Value(0.017)}; invoke(t295140, NM(117), SITE(200179), t295141, uint32_t(3)); }); });
(void)({ const Value t295142 = p2_120594; ({ const Value t295143[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17391), Value(0.0)}; invoke(t295142, NM(472), SITE(200180), t295143, uint32_t(6)); }); });
if (oil3_120593) {
{
(void)({ const Value t295144 = p2_120594; ({ const Value t295145[] = {Value(0.09), Value(0.006), Value(0.006), TX(17728), Value(0.0)}; invoke(t295144, NM(171), SITE(200181), t295145, uint32_t(5)); }); });
(void)({ const Value t295146 = p2_120594; ({ const Value t295147[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17728), Value(0.0)}; invoke(t295146, NM(171), SITE(200182), t295147, uint32_t(5)); }); });
}
}
(void)({ const Value t295148 = p2_120594; ({ const Value t295149[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t295150 = p2_120594; ({ const Value t295151[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4079)}), listed({Value(1.0), TX(308)})}; invoke(t295150, NM(127), SITE(200183), t295151, uint32_t(6)); }); }), Value(0.0)}; invoke(t295148, NM(124), SITE(200184), t295149, uint32_t(3)); }); });
(void)({ const Value t295152 = p2_120594; ({ const Value t295153[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120590, G.INK19_6502, Value(0.002)}; invoke(t295152, NM(124), SITE(200185), t295153, uint32_t(4)); }); });
(void)({ const Value t295154 = p2_120594; ({ const Value t295155[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17729), Value(0.0)}; invoke(t295154, NM(124), SITE(200186), t295155, uint32_t(3)); }); });
for (Walk t295156(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t295156.next();) { const Value t295157 = listOf(t295156.now()); Value u_120595 = element(t295157, 0.0); Value h4_120596 = element(t295157, 1.0);
(void)({ const Value t295158 = p2_120594; ({ const Value t295159[] = {listed({listed({u_120595, h4_120596}), listed({add(u_120595, Value(0.022)), Value((num(h4_120596) - 0.032))})}), TX(17730), Value(0.002)}; invoke(t295158, NM(117), SITE(200187), t295159, uint32_t(3)); }); });
}
(void)({ const Value t295160 = p2_120594; ({ const Value t295161[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120591, G.INK19_6502, Value(0.005), Value(0.0018)}; invoke(t295160, NM(61), SITE(200188), t295161, uint32_t(8)); }); });
if (equal(get(a2_120589, NM(425), SITE(200189)), TX(3354))) {
(void)({ const Value t295162 = p2_120594; ({ const Value t295163[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17731), G.INK19_6502, Value(0.001)}; invoke(t295162, NM(171), SITE(200190), t295163, uint32_t(6)); }); });
}
if ((equal(get(a2_120589, NM(425), SITE(200191)), TX(3881)) || equal(cuff2_120591, TX(2716)))) {
(void)({ const Value t295164 = p2_120594; ({ const Value t295165[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17732), Value(0.0)}; invoke(t295164, NM(171), SITE(200192), t295165, uint32_t(5)); }); });
}
return undefined;
}
// function 188684
Value w22672(const Call& c) { (void)c;   const Value q2_121193 = c.fn->held_()[0];  Value p3_121204 = c[0]; 
return ({ Value t296697 = get(get(q2_121193, NM(1072), SITE(201046)), NM(532), SITE(201047)); f2053(p3_121204, t296697, made(SHAPE(1008), {Value(1.0)})); });
}
// function 188749
Value w22685(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121238 = c[0]; 
return ({ const Value t296754 = p3_121238; ({ const Value t296755[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17927), G.INK21_6549, Value(0.004), Value(0.008)}; invoke(t296754, NM(61), SITE(201073), t296755, uint32_t(8)); }); });
}
// function 189010
Value w22727(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121342 = c.fn->held_()[0];  Value p3_121349 = c[0]; 
return ({ const Value t297053[] = {p3_121349, made(SHAPE(3111), {t_121342, TX(1323), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2477, undefined, t297053, uint32_t(2)); });
}
// photo 189457
Value w22801(const Call& c) { (void)c;     Value q2_121538 = c[0]; 
return made(SHAPE(3122), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18044)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18044)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18044)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18044)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18044)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18044)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18044)})}), listed({listed({Value(1.1), TX(1142), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1142), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4825), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4709), Value((-11.0)), Value(0.1)})}), Value(function(w22802, "back", 1, {}, 2)), Value(function(w22804, "live", 2, {}, 2))});
}
// function 190204
Value w22897(const Call& c) { (void)c;   const Value s2_121902 = c.fn->held_()[0];  Value p2_121904 = c[0]; 
(void)({ const Value t298434 = p2_121904; ({ const Value t298435[] = {s2_121902, Value(0.25), Value(0.02), Value(0.2), TX(18175), TX(11), Value(500.0)}; invoke(t298434, NM(174), SITE(201862), t298435, uint32_t(7)); }); });
return undefined;
}
// fence 190493
Value w22945(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122015 = c[0]; 
Value n3_122016 = ({ const Value t298848 = ({ Value t298846; t298846 = ({ const Value t298847 = get(q2_122015, NM(267), SITE(202050)); if (t298847.none()) goto L298845; get(t298847, NM(126), SITE(202051)); }); L298845: t298846; }); truthy(t298848) ? t298848 : Value(3.0); }); bool late3_122017 = less(n3_122016, Value(14.0), 3);
return ({ const Value t298849[] = {({ Obj* t298850 = object(3); t298850->put(NM(584), Value(!truthy(({ const Value t298855 = ({ Value t298852; t298852 = ({ const Value t298854 = ({ const Value t298853 = get(q2_122015, NM(267), SITE(202052)); if (t298853.none()) goto L298851; get(t298853, NM(116), SITE(202053)); }); if (t298854.none()) goto L298851; get(t298854, NM(100), SITE(202054)); }); L298851: t298852; }); !truthy(t298855) ? t298855 : Value(less(n3_122016, Value(10.0), 1)); })))); copyInto(t298850, (late3_122017 ? made(SHAPE(3143), {listed({TX(18249), TX(18250)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t298850->put(NM(779), (less(n3_122016, Value(6.0), 0) ? Value(function(w22946, "", 2, {}, 2)) : Value(0.0))); Value{t298850}; })}; call(G.FENCE2_6642, undefined, t298849, uint32_t(1)); });
}
// ramp 190701
Value w22981(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5031), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22982, "back", 3, {}, 2)), Value(function(w22983, "live", 3, {}, 2)), Value(function(w22984, "over", 1, {}, 2))});
}
// over 190722
Value w22988(const Call& c) { (void)c;     Value p_122109 = c[0]; 
(void)({ const Value t299163 = p_122109; ({ const Value t299164[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299163, NM(470), SITE(202175), t299164, uint32_t(5)); }); });
(void)({ const Value t299165 = p_122109; ({ const Value t299166[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299165, NM(470), SITE(202176), t299166, uint32_t(5)); }); });
return undefined;
}
// live 190824
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value p_122153 = c[0]; Value t_122154 = c[1]; Value q2_122155 = c[2]; 
(void)({ const Value t299293 = p_122153; ({ const Value t299294[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t299293, NM(239), SITE(202225), t299294, uint32_t(4)); }); });
(void)({ const Value t299295 = p_122153; ({ const Value t299296[] = {TX(18344), TX(18345), G.INK22_6604}; invoke(t299295, NM(473), SITE(202226), t299296, uint32_t(3)); }); });
(void)({ const Value t299297 = q2_122155; ({ const Value t299298[] = {p_122153, t_122154, TX(3248), Value(2.3), made(SHAPE(3166), {TX(1671), TX(1671), Value(1.0), Value(0.0)})}; invoke(t299297, NM(2205), SITE(202227), t299298, uint32_t(5)); }); });
double b_122156 = (0.008 * num(({ const Value t299299[] = {Value((num(t_122154) * 1.3))}; call(G.sin12_6607, undefined, t299299, uint32_t(1)); })));
(void)({ const Value t299300 = p_122153; ({ const Value t299301[] = {glue({TX(18346), Value((0.3 + b_122156)), TX(18347), Value((0.33 + b_122156)), TX(18348), Value((0.3 + b_122156)), TX(18349)}), TX(4923)}; invoke(t299300, NM(473), SITE(202228), t299301, uint32_t(2)); }); });
for (Walk t299302(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t299302.next();) { Value a2_122157 = t299302.now();
(void)({ const Value t299303 = p_122153; ({ const Value t299304[] = {listed({listed({a2_122157, Value((0.3 - ((num(a2_122157) - 2.05) * 0.08)))}), listed({add(a2_122157, Value(0.07)), Value(0.02)})}), TX(18350), Value(0.012)}; invoke(t299303, NM(117), SITE(202229), t299304, uint32_t(3)); }); });
}
(void)({ const Value t299305 = p_122153; ({ const Value t299306[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1866), Value(0.02)}; invoke(t299305, NM(117), SITE(202230), t299306, uint32_t(3)); }); });
if (truthy(({ const Value t299307 = q2_122155; ({ const Value t299308[] = {TX(3336), TX(3248)}; invoke(t299307, NM(4468), SITE(202231), t299308, uint32_t(2)); }); }))) {
{
(void)({ const Value t299309 = p_122153; ({ const Value t299310[] = {Value(1.32), Value(0.0), Value(function(w23009, "", 1, {}, 2))}; invoke(t299309, NM(638), SITE(202232), t299310, uint32_t(3)); }); });
}
}
return undefined;
}
// over 190865
Value w23014(const Call& c) { (void)c;     Value p_122169 = c[0]; Value t_122170 = c[1]; Value q3_122171 = c[2]; 
if (truthy(({ const Value t299351 = ({ const Value t299345 = q3_122171; ({ const Value t299346[] = {TX(15687), TX(3239)}; invoke(t299345, NM(4468), SITE(202246), t299346, uint32_t(2)); }); }); !truthy(t299351) ? t299351 : Value(equal(({ Value t299348; t299348 = ({ const Value t299350 = ({ const Value t299349 = get(q3_122171, NM(267), SITE(202247)); if (t299349.none()) goto L299347; get(t299349, NM(116), SITE(202248)); }); if (t299350.none()) goto L299347; get(t299350, NM(142), SITE(202249)); }); L299347: t299348; }), TX(3239))); }))) {
{
(void)({ const Value t299352 = p_122169; ({ const Value t299353[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t299352, NM(470), SITE(202250), t299353, uint32_t(6)); }); });
(void)({ const Value t299354 = p_122169; ({ const Value t299355[] = {Value(6.95), Value(0.8), Value(0.07), TX(17664), Value(0.0)}; invoke(t299354, NM(171), SITE(202251), t299355, uint32_t(5)); }); });
}
}
(void)({ const Value t299356 = p_122169; ({ const Value t299357[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t299356, NM(470), SITE(202252), t299357, uint32_t(5)); }); });
return undefined;
}
// function 191486
Value w23122(const Call& c) { (void)c;     Value p_122504 = c[0]; Value w_122505 = c[1]; Value h4_122506 = c[2]; 
(void)({ const Value t300231 = p_122504; ({ const Value t300232[] = {Value((-0.1)), Value((-0.1)), add(w_122505, Value(0.2)), add(h4_122506, Value(0.2)), TX(18498), Value(0.0)}; invoke(t300231, NM(61), SITE(202657), t300232, uint32_t(6)); }); });
(void)({ const Value t300233 = p_122504; ({ const Value t300234[] = {Value(0.78), Value((num(h4_122506) * 0.3)), Value(0.86), Value((num(h4_122506) * 0.56)), ({ const Value t300235 = p_122504; ({ const Value t300236[] = {Value(0.0), Value((num(h4_122506) * 0.3)), Value(0.0), Value((num(h4_122506) * 0.86)), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t300235, NM(127), SITE(202658), t300236, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.04)}; invoke(t300233, NM(61), SITE(202659), t300234, uint32_t(8)); }); });
(void)({ const Value t300237 = p_122504; ({ const Value t300238[] = {listed({listed({Value(0.76), Value((num(h4_122506) * 0.88))}), listed({Value(1.0), Value((num(h4_122506) * 0.88))}), listed({Value(0.86), Value((num(h4_122506) * 0.28))}), listed({Value(0.76), Value((num(h4_122506) * 0.28))})}), TX(18499)}; invoke(t300237, NM(124), SITE(202660), t300238, uint32_t(2)); }); });
(void)({ const Value t300239 = p_122504; ({ const Value t300240[] = {Value((-0.1)), Value((num(h4_122506) * 0.14)), add(w_122505, Value(0.2)), Value(0.03), TX(17859)}; invoke(t300239, NM(61), SITE(202661), t300240, uint32_t(5)); }); });
return undefined;
}
// over 191661
Value w23164(const Call& c) { (void)c;     Value p_122629 = c[0]; Value t_122630 = c[1]; Value q3_122631 = c[2]; 
return ({ const Value t300514 = p_122629; ({ const Value t300515[] = {Value(0.94), add(get(q3_122631, NM(552), SITE(202795)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t300514, NM(470), SITE(202796), t300515, uint32_t(5)); }); });
}
// grid 192907
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123391 = c[0]; 
Value A3_123392 = ({ Arr* t302483 = array(2); t302483->push(get(q2_123391, NM(1072), SITE(204217))); spread(t302483, get(q2_123391, NM(2211), SITE(204218))); Value{t302483}; }); double m3_123393 = num(({ const Value t302484 = global(NM(14), SITE(204219)); ({ Arr* t302485 = array(1); spread(t302485, ({ const Value t302486 = A3_123392; ({ const Value t302487[] = {G.long3_6561}; invoke(t302486, NM(16), SITE(204220), t302487, uint32_t(1)); }); })); const Value t302485r = invoke(t302484, NM(130), SITE(204221), t302485->a, uint32_t(t302485->n)); keep(t302485); t302485r; }); })); bool few2_123394 = less(lengthOf(A3_123392, SITE(204222)), Value(3.0), 0); double gap3_123395 = (m3_123393 * 1.24); double W9_123396 = Jmax((few2_123394 ? 9.6 : 13.2), (((few2_123394 ? 1.62 : 2.9) * m3_123393) + 2.5)); double X_123397 = (W9_123396 - 1.9);
return ({ const Value t302488[] = {q2_123391, Value(W9_123396), made(SHAPE(3237), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5031), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5031), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23397, "back", 1, {Value(X_123397), Value(W9_123396)}, 2)), Value(function(w23398, "live", 2, {q2_123391, Value(W9_123396), Value(X_123397), Value(gap3_123395)}, 2))})}; call(G.base10_6738, undefined, t302488, uint32_t(3)); });
}
// function 193180
Value w23446(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123529 = c[0]; 
(void)({ const Value t302784 = p2_123529; ({ const Value t302785[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12077), G.INK23_6687, Value(0.014), Value(0.03)}; invoke(t302784, NM(61), SITE(204343), t302785, uint32_t(8)); }); });
(void)({ const Value t302786 = p2_123529; ({ const Value t302787[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18852), Value(0.0)}; invoke(t302786, NM(61), SITE(204344), t302787, uint32_t(6)); }); });
(void)({ const Value t302788 = p2_123529; ({ const Value t302789[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1842), G.INK23_6687, Value(0.008)}; invoke(t302788, NM(61), SITE(204345), t302789, uint32_t(7)); }); });
return undefined;
}
// over 193221
Value w23451(const Call& c) { (void)c;     Value p_123543 = c[0]; 
return ({ const Value t302837 = p_123543; ({ const Value t302838[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t302837, NM(470), SITE(204365), t302838, uint32_t(5)); }); });
}
// bake 193244
Value w23458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123554 = get(self, NM(679), SITE(204393)); Value W9_123555 = get(E2_123554, NM(4), SITE(204394)); const Value t302873 = listOf(({ const Value t302871 = self; ({ const Value t302872[] = {Value(G.HIGH15_6692), Value(0.0)}; invoke(t302871, NM(2810), SITE(204395), t302872, uint32_t(2)); }); })); Value b_123556 = element(t302873, 0.0); Value l_123557 = element(t302873, 1.0); double M7_123558 = ({ const double t302874 = (num(get(get(self, NM(186), SITE(204396)), NM(29), SITE(204397))) / num(W9_123555)); set(self, NM(1424), Value(t302874), SITE(204398)); t302874; });
(void)({ const double t302876 = Jround(({ Value t302875 = get(get(self, NM(186), SITE(204399)), NM(42), SITE(204400)); (num(t302875) - (num(get(E2_123554, NM(433), SITE(204401))) * M7_123558)); })); set(self, NM(368), Value(t302876), SITE(204402)); t302876; });
double h4_123559 = ({ double t302877 = (num(get(get(self, NM(186), SITE(204403)), NM(42), SITE(204404))) / M7_123558); (t302877 - num(get(E2_123554, NM(433), SITE(204405)))); });
(void)({ const Value t302881 = ({ const Value t302878[] = {({ const Value t302879 = b_123556; ({ const Value t302880[] = {TX(20)}; invoke(t302879, NM(43), SITE(204406), t302880, uint32_t(1)); }); }), Value(M7_123558)}; construct(G.Pen10_6685, t302878, uint32_t(2)); }); ({ const Value t302882[] = {Value(0.0), get(self, NM(368), SITE(204407)), Value(function(w23459, "", 1, {E2_123554, W9_123555, Value(h4_123559)}, 2))}; invoke(t302881, NM(81), SITE(204408), t302882, uint32_t(3)); }); });
Value y_123560 = ({ const Value t302883 = l_123557; ({ const Value t302884[] = {TX(20)}; invoke(t302883, NM(43), SITE(204409), t302884, uint32_t(1)); }); });
(void)({ const Value t302885 = glue({TX(470), get(E2_123554, NM(1252), SITE(204410)), TX(22)}); set(y_123560, NM(27), t302885, SITE(204411)); t302885; });
(void)({ const Value t302886 = y_123560; ({ const Value t302887[] = {Value(0.0), Value(0.0), get(l_123557, NM(29), SITE(204412)), get(l_123557, NM(42), SITE(204413))}; invoke(t302886, NM(46), SITE(204414), t302887, uint32_t(4)); }); });
(void)({ const Value t302888 = TX(750); set(y_123560, NM(468), t302888, SITE(204415)); t302888; });
for (Walk t302889(({ const Value t302891 = get(E2_123554, NM(197), SITE(204416)); truthy(t302891) ? t302891 : Value(array()); })); t302889.next();) { const Value t302890 = listOf(t302889.now()); Value a2_123562 = element(t302890, 0.0); Value b2_123563 = element(t302890, 1.0); Value r4_123564 = element(t302890, 2.0); Value q2_123565 = element(t302890, 3.0); Value c2_123566 = element(t302890, 4.0); Value al_123567 = element(t302890, 5.0);
(void)({ double t302893 = (num(a2_123562) * M7_123558); double t302894 = ({ Value t302892 = get(self, NM(368), SITE(204417)); (num(t302892) - (num(b2_123563) * M7_123558)); }); double t302895 = (num(r4_123564) * M7_123558); f2046(y_123560, Value(t302893), Value(t302894), Value(t302895), Value((num(q2_123565) * M7_123558)), c2_123566, al_123567); });
}
return undefined;
}
// sum4 193332
Value w23476(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123592 = c[0]; 
return (truthy(get(c2_123592, NM(718), SITE(204469))) ? ({ Value t302951 = (truthy(get(c2_123592, NM(2345), SITE(204465))) ? TX(5096) : TX(2)); add(t302951, ({ const Value t302950[] = {get(c2_123592, NM(718), SITE(204466))}; call(G.__2_6752, undefined, t302950, uint32_t(1)); })); }) : (truthy(get(c2_123592, NM(2209), SITE(204468))) ? add(TX(2974), ({ const Value t302952[] = {get(c2_123592, NM(2209), SITE(204467))}; call(G.__2_6752, undefined, t302952, uint32_t(1)); })) : TX(2)));
}
// function 194042
Value w23683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_124012 = c.fn->held_()[0];  Value c2_124015 = c[0]; 
bool sure3_124016 = ({ Value t304675 = get(self, NM(527), SITE(206292)); equal(t304675, ({ const Value t304673 = global(NM(2615), SITE(206293)); ({ const Value t304674[] = {get(c2_124015, NM(1140), SITE(206294))}; invoke(t304673, NM(2616), SITE(206295), t304674, uint32_t(1)); }); })); });
return glue({TX(18986), Value((num(({ const Value t304676 = get(self, NM(100), SITE(206296)); ({ const Value t304677[] = {c2_124015}; invoke(t304676, NM(2), SITE(206297), t304677, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_124016 ? TX(15041) : TX(2)), TX(67), (equal(get(c2_124015, NM(442), SITE(206298)), TX(16024)) ? TX(5281) : TX(2)), TX(14229), (truthy(get(c2_124015, NM(442), SITE(206299))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304678[] = {made(SHAPE(1201), {get(g_124012, NM(1396), SITE(206300)), get(c2_124015, NM(1232), SITE(206301))})}; call(G.pic3_6744, undefined, t304678, uint32_t(1)); }), TX(14161), (sure3_124016 ? TX(19153) : ({ const Value t304679[] = {get(c2_124015, NM(2184), SITE(206302))}; call(G.h3_6751, undefined, t304679, uint32_t(1)); })), TX(17597), (truthy(get(c2_124015, NM(442), SITE(206304))) ? ({ const Value t304680[] = {get(c2_124015, NM(442), SITE(206303))}; call(G.h3_6751, undefined, t304680, uint32_t(1)); }) : ({ const Value t304681[] = {c2_124015}; call(G.sum4_6754, undefined, t304681, uint32_t(1)); })), TX(18980)});
}
// freshTune 194267
Value w23717(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124078 = c[0]; 
return made(SHAPE(3279), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_124078, NM(2563), SITE(206439))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t304840[] = {get(c2_124078, NM(1274), SITE(206440))}; call(G.tankOf_27, undefined, t304840, uint32_t(1)); }), NM(2683), SITE(206441)), ({ const Value t304841 = get(get(c2_124078, NM(1274), SITE(206442)), NM(2026), SITE(206443)); ({ const Value t304842[] = {Value(function(w23718, "", 0, {}, 2))}; invoke(t304841, NM(16), SITE(206444), t304842, uint32_t(1)); }); })});
}
// curveOf 194275
Value w23720(const Call& c) { Globals& G = *now_; (void)c;     Value i_124082 = c[0]; 
Value t_124083 = ({ const Value t304856[] = {i_124082}; call(G.tuneOf_6800, undefined, t304856, uint32_t(1)); }); Value k_124084 = glue({get(t_124083, NM(2070), SITE(206458)), TX(254), get(t_124083, NM(2007), SITE(206459))});
Value s2_124085 = ({ const Value t304857 = G.store4_5158; ({ const Value t304858[] = {add(TX(14145), i_124082), null}; invoke(t304857, NM(75), SITE(206460), t304858, uint32_t(2)); }); });
return (truthy(({ const Value t304859 = s2_124085; !truthy(t304859) ? t304859 : Value(equal(get(s2_124085, NM(221), SITE(206462)), k_124084)); })) ? get(s2_124085, NM(2066), SITE(206461)) : null);
}
// function 194448
Value w23738(const Call& c) { (void)c;   const Value e_124099 = c.fn->held_()[0];   
(void)({ const bool t304937 = true; set(e_124099, NM(1167), Value(t304937), SITE(206565)); t304937; });
return undefined;
}
// flatWay 196110
Value w23930(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(207736)), Value(520.0), 2));
}
// spec 196921
Value w24108(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6792, NM(1146), SITE(208737));
}
// function 197047
Value w24158(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124606 = c.fn->held_()[0];  Value c2_124607 = c[0]; 
return Value(({ Value t307484 = get(c2_124607, NM(104), SITE(208844)); equal(t307484, get(element(G.LANDS2_4151, n3_124606), NM(80), SITE(208845))); }));
}
// typing 197374
Value w24200(const Call& c) { (void)c;     Value e_124661 = c[0]; 
return ({ Value t307717; t307717 = ({ const Value t307718 = e_124661; if (t307718.none()) goto L307716; ({ const Value t307719[] = {TX(19781)}; invoke(t307718, NM(2579), SITE(209047), t307719, uint32_t(1)); }); }); L307716: t307717; });
}
// function 197458
Value w24210(const Call& c) { (void)c;     Value e_124686 = c[0]; 
return ({ const Value t307835 = e_124686; ({ const Value t307836[] = {TX(19784)}; invoke(t307835, NM(2579), SITE(209124), t307836, uint32_t(1)); }); });
}
// still12 197485
Value w24224(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6773, NM(219), SITE(209161)), NM(1992), SITE(209162)), Value(3.0), 0) && !((equal(get(G.S43_6792, NM(1230), SITE(209163)), TX(52)) && less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 197526
Value w24245(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6943, undefined, nullptr, uint32_t(0));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w33, "leafwork.js:59 function"},
{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)w531, "germanystation.js:124 function"},
{(const void*)f549, "alpsview.js:115 crest3"},
{(const void*)w848, "townfolk.js:76 function"},
{(const void*)w1069, "figure.js:215 box"},
{(const void*)f1093, "fauna.js:180 lower2"},
{(const void*)f1168, "roadbeasts.js:64 person"}, {(const void*)w1168, "roadbeasts.js:64 person"},
{(const void*)f1231, "stationkinds.js:142 g"},
{(const void*)w1310, "restplace.js:46 function"},
{(const void*)w1333, "restplace.js:82 function"},
{(const void*)w1350, "stationlocal.js:55 function"},
{(const void*)w1498, "stationlocal.js:142 n"},
{(const void*)g1537, "stationlocal.js:173 function"}, {(const void*)w1537, "stationlocal.js:173 function"},
{(const void*)g1544, "stationwild.js:12 function"}, {(const void*)w1544, "stationwild.js:12 function"},
{(const void*)g1625, "stationwild.js:50 function"}, {(const void*)w1625, "stationwild.js:50 function"},
{(const void*)g1673, "stationwild.js:63 function"}, {(const void*)w1673, "stationwild.js:63 function"},
{(const void*)w1690, "stationrest.js:16 function"},
{(const void*)g1730, "stationrest.js:60 function"}, {(const void*)w1730, "stationrest.js:60 function"},
{(const void*)w1738, "stationrest.js:63 function"},
{(const void*)g1874, "stationmoon.js:26 function"}, {(const void*)w1874, "stationmoon.js:26 function"},
{(const void*)w2058, "shopwrecks.js:26 function"},
{(const void*)w2060, "shopwrecks.js:31 function"},
{(const void*)f2064, "shopwrecks.js:35 cyl2"},
{(const void*)w2085, "roadcut.js:17 function"},
{(const void*)f2132, "roadpaint.js:16 far8"}, {(const void*)w2132, "roadpaint.js:16 far8"},
{(const void*)w2185, "roadpaint.js:70 function"},
{(const void*)w2256, "light.js:127 function"},
{(const void*)w2299, "roadview.js:301 function"},
{(const void*)w2326, "roadview.js:406 function"},
{(const void*)w2340, "roadview.js:420 function"},
{(const void*)w2421, "roadview.js:571 function"},
{(const void*)f2502, "roadview.js:744 bays2"},
{(const void*)w2548, "roadview.js:827 function"},
{(const void*)f2562, "roadview.js:849 self2"}, {(const void*)w2562, "roadview.js:849 self2"},
{(const void*)w2677, "roadview.js:362 function"},
{(const void*)f2683, "roadview.js:694 top3"},
{(const void*)w2690, "roadview.js:711 function"},
{(const void*)f2733, "roadview.js:951 key7"},
{(const void*)f2753, "alpsland.js:49 hut3"}, {(const void*)w2753, "alpsland.js:49 hut3"},
{(const void*)f2808, "nevadaview.js:121 path4"},
{(const void*)w2837, "nevadaview.js:327 X"},
{(const void*)f2884, "nevadaland.js:116 foot8"},
{(const void*)f2929, "nevadacanyon.js:36 piece2"},
{(const void*)w3027, "africaview.js:91 Y"},
{(const void*)f3113, "asiaview.js:127 r4"}, {(const void*)w3113, "asiaview.js:127 r4"},
{(const void*)w3127, "asiaview.js:163 function"},
{(const void*)w3190, "asiaplaces.js:57 function"},
{(const void*)f3212, "asiaplaces.js:110 shops"},
{(const void*)f3237, "africaplaces.js:45 at19"},
{(const void*)w3256, "africaplaces.js:90 function"},
{(const void*)f3322, "floridaview.js:320 tar2"}, {(const void*)w3322, "floridaview.js:320 tar2"},
{(const void*)w3425, "moontown.js:142 fig"},
{(const void*)f3477, "mooncity.js:95 P15"}, {(const void*)w3477, "mooncity.js:95 P15"},
{(const void*)f3590, "mooncity.js:203 pave"},
{(const void*)f3681, "moonlockview.js:95 at19"},
{(const void*)w3705, "moonrest.js:16 function"},
{(const void*)f3838, "japantokyo.js:92 shopfront2"},
{(const void*)w3843, "japantokyo.js:101 function"},
{(const void*)w3844, "japantokyo.js:101 function"},
{(const void*)w3885, "japantokyo.js:167 function"},
{(const void*)w3957, "japantowns.js:40 function"},
{(const void*)w4112, "bridges.js:46 function"},
{(const void*)f4122, "bridges.js:52 old2"},
{(const void*)w4140, "earth.js:47 function"},
{(const void*)w4169, "earth.js:82 function"},
{(const void*)w4183, "earth.js:85 function"},
{(const void*)w4244, "gorge.js:62 function"},
{(const void*)f4249, "gorge.js:73 r4"},
{(const void*)w4338, "shuto.js:8 function"},
{(const void*)f4371, "portal.js:21 arch2"},
{(const void*)f4386, "portal.js:53 pt"},
{(const void*)w4510, "mend.js:19 function"},
{(const void*)f4529, "canyon.js:23 edge8"},
{(const void*)w4530, "canyon.js:24 function"},
{(const void*)w4566, "stop.js:74 function"},
{(const void*)w4687, "form3.js:138 function"},
{(const void*)w4804, "storypeople.js:28 small9"},
{(const void*)f4856, "meet.js:17 fr"},
{(const void*)w5157, "solid.js:80 f3"},
{(const void*)f5228, "solid.js:140 e"},
{(const void*)w5274, "out.js:79 at19"},
{(const void*)w5418, "ground.js:29 function"},
{(const void*)f5628, "builder.js:41 mine7"}, {(const void*)w5628, "builder.js:41 mine7"},
{(const void*)f5649, "builder.js:59 restOf"},
{(const void*)w5736, "careerroad.js:33 function"},
{(const void*)w5809, "career.js:365 prace"},
{(const void*)w5814, "career.js:365 phorn"},
{(const void*)f5928, "career.js:814 recordRun"},
{(const void*)w5930, "career.js:840 function"},
{(const void*)w6093, "shopcar.js:50 function"},
{(const void*)w6362, "shopshed.js:121 at"},
{(const void*)f6420, "shopshed.js:198 sink"},
{(const void*)w6469, "shopshed.js:254 function"},
{(const void*)w6592, "shopacts.js:62 function"},
{(const void*)w6622, "shopacts.js:105 function"},
{(const void*)f6728, "shopbig.js:23 dx"},
{(const void*)w6752, "shopbig.js:54 function"},
{(const void*)w7119, "draw.js:307 function"},
{(const void*)w7134, "draw.js:342 function"},
{(const void*)w7136, "draw.js:344 Y"},
{(const void*)w7249, "dials2.js:224 max"},
{(const void*)w7341, "dials2.js:439 function"},
{(const void*)w7356, "swaps.js:420 function"},
{(const void*)w7366, "dials.js:32 snail"},
{(const void*)w7392, "dials.js:84 poly"},
{(const void*)w7415, "dials.js:122 function"},
{(const void*)w7422, "dials.js:129 toward"},
{(const void*)w7436, "dials.js:144 function"},
{(const void*)w7439, "dials.js:147 bowl"},
{(const void*)w7469, "dials.js:201 live"},
{(const void*)f7532, "dials.js:365 D11"},
{(const void*)w7632, "dials.js:504 small"},
{(const void*)f7737, "clocks.js:215 of4"},
{(const void*)w7763, "clocks.js:247 paint"},
{(const void*)w7955, "wipers.js:11 next"},
{(const void*)w8087, "traffic.js:15 function"},
{(const void*)w8113, "traffic.js:91 back"},
{(const void*)w8190, "traffic.js:250 nose"},
{(const void*)w8197, "traffic.js:260 nose"},
{(const void*)w8212, "traffic.js:279 back"},
{(const void*)w8260, "traffic.js:363 back"},
{(const void*)w8357, "traffic.js:536 arm"},
{(const void*)w8366, "traffic.js:547 mirrorglass"},
{(const void*)w8408, "traffic.js:628 dust"},
{(const void*)w8444, "traffic.js:666 lid"},
{(const void*)w8461, "eight.js:12 function"},
{(const void*)w8512, "eight.js:508 draw"},
{(const void*)w8863, "street.js:48 vent3"},
{(const void*)w8872, "street.js:128 front"},
{(const void*)w8954, "icons.js:227 bonnet"},
{(const void*)w9104, "cars2.js:428 dash"},
{(const void*)w9275, "young.js:21 door"},
{(const void*)w9316, "eight.js:94 after"},
{(const void*)w9539, "germanchurches.js:23 function"},
{(const void*)w9696, "pumproofs.js:69 function"},
{(const void*)w9755, "trains.js:15 gateAt"},
{(const void*)w9782, "alpsview.js:50 redtrain"},
{(const void*)w9797, "alpsview.js:64 function"},
{(const void*)w9917, "germanysights.js:90 panels"},
{(const void*)w9924, "germanysights.js:99 function"},
{(const void*)w10046, "germanyland.js:173 function"},
{(const void*)w10048, "germanyland.js:176 function"},
{(const void*)w10101, "germanylittles.js:48 maytree"},
{(const void*)w10372, "roadlean.js:8 two5"},
{(const void*)w10420, "roadcars.js:19 function"},
{(const void*)w10432, "roadcars.js:81 box"},
{(const void*)f10499, "roadfast.js:49 put7"},
{(const void*)w10510, "roadfast.js:62 function"},
{(const void*)w10540, "roadclose.js:34 ahead"},
{(const void*)w10544, "roadclose.js:46 other"},
{(const void*)w10546, "roadclose.js:48 stage"},
{(const void*)w10672, "roadhand.js:114 waits"},
{(const void*)w10849, "roadage.js:53 function"},
{(const void*)w10874, "roadage.js:85 function"},
{(const void*)w10982, "figure.js:41 sitdrink"},
{(const void*)w11077, "figure.js:138 listen"},
{(const void*)w11135, "roadbeasts.js:41 eye3"},
{(const void*)w11142, "nature.js:16 colour"},
{(const void*)w11145, "roadyard.js:13 fork"},
{(const void*)w11229, "stationkinds.js:42 diner"},
{(const void*)w11265, "roadstop.js:48 tint"},
{(const void*)w11287, "roadstop.js:116 function"},
{(const void*)w11324, "roadstop.js:186 behind"},
{(const void*)g11433, "stationplays.js:93 function"}, {(const void*)w11433, "stationplays.js:93 function"},
{(const void*)w11502, "pets.js:3 L4"},
{(const void*)g11550, "stationlife.js:100 until"}, {(const void*)w11550, "stationlife.js:100 until"},
{(const void*)w11614, "stationlife.js:175 fits"},
{(const void*)w11717, "stationlife.js:263 balls"},
{(const void*)w11720, "stationlife.js:263 sign"},
{(const void*)w11729, "stationlife.js:264 handcart"},
{(const void*)w11741, "stationlife.js:267 horn"},
{(const void*)w11746, "stationlife.js:267 grill"},
{(const void*)w11797, "roadherd.js:56 herds"},
{(const void*)w11814, "shopwrecks.js:1 sack"},
{(const void*)w11906, "cloudpaint.js:138 arc"},
{(const void*)w12045, "wild.js:11 when"},
{(const void*)w12072, "wild.js:65 paper"},
{(const void*)w12128, "wild.js:149 swarm"},
{(const void*)w12166, "weatherview.js:89 function"},
{(const void*)w12280, "shopthings.js:124 dog"},
{(const void*)w12293, "shopthings.js:135 laptop"},
{(const void*)w12322, "shopwrecks.js:67 function"},
{(const void*)w12352, "shopwrecks.js:110 function"},
{(const void*)w12427, "roadpaint.js:13 mix_"},
{(const void*)w12461, "light.js:152 driver2"},
{(const void*)w12466, "light.js:160 step"},
{(const void*)w12513, "roadview.js:118 tan"},
{(const void*)w12573, "alpssights.js:21 casa"},
{(const void*)w12640, "alpsvillage.js:13 room2"},
{(const void*)w12673, "alpsvillage.js:69 function"},
{(const void*)w12674, "alpsvillage.js:72 apres"},
{(const void*)f12692, "alpsland.js:14 hill2"},
{(const void*)w12758, "alpsregions.js:41 function"},
{(const void*)w12760, "alpsregions.js:41 function"},
{(const void*)w12849, "tow.js:7 ready5"},
{(const void*)w12976, "nevadaview.js:278 vultures"},
{(const void*)w12978, "nevadaview.js:279 cowboy"},
{(const void*)w12995, "nevadaview.js:295 devil"},
{(const void*)w13029, "nevadaland.js:8 function"},
{(const void*)w13165, "nevadasights.js:22 function"},
{(const void*)w13174, "nevadasights.js:31 ironflower"},
{(const void*)w13228, "nevadasights.js:92 speedboats"},
{(const void*)w13238, "nevadasights.js:104 sheepwagon"},
{(const void*)w13305, "nevadalittles.js:14 manAt"},
{(const void*)w13471, "nevadacity.js:51 function"},
{(const void*)f13541, "africaplants.js:9 h4"},
{(const void*)w13661, "africalittles.js:52 meerkats"},
{(const void*)w13684, "africalittles.js:68 function"},
{(const void*)f13709, "africalittles.js:94 bend4"},
{(const void*)f13823, "stalls.js:16 lift6"},
{(const void*)w13833, "stalls.js:22 function"},
{(const void*)w13834, "stalls.js:22 function"},
{(const void*)w13902, "africamarket.js:47 function"},
{(const void*)w13998, "asiaview.js:216 foot4"},
{(const void*)w14028, "asiaview.js:292 tinhouses"},
{(const void*)w14165, "asiaplaces.js:181 hillvilla"},
{(const void*)w14322, "africaplaces.js:190 function"},
{(const void*)w14335, "africaplaces.js:211 honeystand"},
{(const void*)w14363, "africa.js:9 hot2"},
{(const void*)w14410, "africa.js:137 species"},
{(const void*)w14429, "asiabazaar.js:10 table7"},
{(const void*)w14460, "asiabazaar.js:40 isTown"},
{(const void*)w14468, "asiabazaar.js:52 function"},
{(const void*)w14495, "asiabazaar.js:82 function"},
{(const void*)w14510, "asia.js:20 beach2"},
{(const void*)w14621, "floridaview.js:175 biglobster"},
{(const void*)w14669, "floridaview.js:232 surfers"},
{(const void*)w14713, "floridaview.js:278 function"},
{(const void*)w14729, "floridaview.js:296 pondfountain"},
{(const void*)w14734, "floridaview.js:351 room"},
{(const void*)w14767, "floridaplaces.js:40 springs"},
{(const void*)w14811, "floridaplaces.js:181 function"},
{(const void*)w14881, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14910, "floridaplaces.js:280 function"},
{(const void*)w14994, "florida.js:71 function"},
{(const void*)w15087, "moonstamp.js:54 slab"},
{(const void*)f15117, "moonstamp.js:82 r4"},
{(const void*)w15139, "moontown.js:40 function"},
{(const void*)w15306, "moonlockview.js:17 pipe2"},
{(const void*)w15339, "moonlockview.js:122 lockHull"},
{(const void*)w15388, "moonstation.js:62 open"},
{(const void*)w15416, "dreamview.js:15 tone_"},
{(const void*)w15470, "dreamview.js:156 drill"},
{(const void*)w15489, "dream.js:12 highland"},
{(const void*)w15582, "japankit.js:119 high2"},
{(const void*)f15621, "japantokyo.js:153 fl"},
{(const void*)w15690, "japanplaces.js:35 kannon"},
{(const void*)w15827, "japanlittles.js:86 taxirank"},
{(const void*)w15870, "japanlittles.js:128 sospost"},
{(const void*)w15925, "japan.js:4 night8"},
{(const void*)w15947, "japan.js:28 valley3"},
{(const void*)w16116, "sown.js:6 good"},
{(const void*)f16328, "sites.js:116 q2"},
{(const void*)w16594, "moon.js:112 function"},
{(const void*)w16597, "moon.js:113 function"},
{(const void*)w16651, "moon.js:152 function"},
{(const void*)w16823, "meet.js:1 LANE"},
{(const void*)w16841, "meet.js:1 steam"},
{(const void*)w16948, "scene.js:56 under"},
{(const void*)w16955, "scene.js:61 right_"},
{(const void*)w17116, "scene.js:264 function"},
{(const void*)f17126, "scene.js:274 m3"},
{(const void*)w17131, "scene.js:280 function"},
{(const void*)w17228, "scene.js:384 function"},
{(const void*)f17256, "scene.js:435 u"}, {(const void*)w17256, "scene.js:435 u"},
{(const void*)f17268, "scene.js:456 pt"},
{(const void*)w17281, "scene.js:469 function"},
{(const void*)w17283, "scene.js:474 place"},
{(const void*)w17313, "sky.js:73 function"},
{(const void*)w17348, "pen.js:45 function"},
{(const void*)w17379, "out.js:10 constructor"},
{(const void*)w17456, "maker.js:31 function"},
{(const void*)w17567, "moonview.js:90 P15"},
{(const void*)w17590, "yard.js:29 lift"},
{(const void*)w17709, "view.js:18 function"},
{(const void*)w17749, "view.js:79 function"},
{(const void*)w17789, "view.js:145 function"},
{(const void*)f17850, "cab.js:51 out10"}, {(const void*)w17850, "cab.js:51 out10"},
{(const void*)w17919, "heat.js:5 SOFT6"},
{(const void*)w17929, "scene.js:15 ease10"},
{(const void*)w18002, "scene.js:287 busy"},
{(const void*)w18011, "scene.js:331 settles"},
{(const void*)f18060, "scene.js:543 face7"},
{(const void*)f18212, "strip.js:28 body3"},
{(const void*)w18255, "order.js:4 function"},
{(const void*)w18299, "garage.js:30 swipe"},
{(const void*)w18307, "garage.js:37 f3"},
{(const void*)w18384, "link.js:21 drop"},
{(const void*)w18514, "evening.js:25 choices"},
{(const void*)w18574, "crowd.js:137 doused"},
{(const void*)w18604, "crowd.js:229 pick"},
{(const void*)w18641, "crowd.js:278 function"},
{(const void*)w18697, "surroundlife.js:48 function"},
{(const void*)w18712, "surroundlife.js:64 function"},
{(const void*)w18853, "surroundlife.js:206 dry5"},
{(const void*)w18880, "surroundlife.js:212 function"},
{(const void*)w18920, "surround.js:72 function"},
{(const void*)w18922, "surround.js:74 function"},
{(const void*)w18990, "surround.js:146 function"},
{(const void*)w18993, "surround.js:149 function"},
{(const void*)w19021, "surround.js:165 function"},
{(const void*)w19112, "station.js:37 sounding"},
{(const void*)w19143, "station.js:99 function"},
{(const void*)g19192, "station.js:182 sound"}, {(const void*)w19192, "station.js:182 sound"},
{(const void*)w19257, "announcer.js:29 function"},
{(const void*)w19279, "announcer.js:62 function"},
{(const void*)w19362, "stage.js:21 constructor"},
{(const void*)w19377, "stage.js:60 function"},
{(const void*)f19577, "board.js:43 w"},
{(const void*)w19675, "reins.js:13 ask"},
{(const void*)w19687, "reins.js:40 smoke"},
{(const void*)w19692, "reins.js:45 function"},
{(const void*)w19695, "reins.js:46 leave"},
{(const void*)w19772, "tour.js:75 function"},
{(const void*)f19879, "tour.js:308 need3"},
{(const void*)w19888, "tour.js:323 function"},
{(const void*)w19998, "pad.js:52 poll"},
{(const void*)w20117, "story.js:24 comes"},
{(const void*)w20127, "story.js:53 ask"},
{(const void*)w20270, "story.js:306 act"},
{(const void*)w20381, "story.js:507 function"},
{(const void*)w20389, "story.js:512 function"},
{(const void*)w20405, "careerroad.js:15 clamp41"},
{(const void*)w20455, "career.js:187 note"},
{(const void*)w20505, "career.js:256 toRace"},
{(const void*)w20708, "career.js:571 function"},
{(const void*)w21095, "shoprudy.js:6 function"},
{(const void*)w21156, "shopcar.js:35 function"},
{(const void*)w21175, "shopmarta.js:37 function"},
{(const void*)w21251, "shopunder.js:8 function"},
{(const void*)w21312, "shopollie.js:103 function"},
{(const void*)w21345, "shopollie.js:126 answer"},
{(const void*)w21440, "shopdrive.js:1 HIGH"},
{(const void*)w21452, "shopdrive.js:1 things"},
{(const void*)w21526, "shophome.js:37 helmet"},
{(const void*)w21600, "shophome.js:135 function"},
{(const void*)w21646, "shopshed.js:41 still"},
{(const void*)w21657, "shopshed.js:52 function"},
{(const void*)w21744, "shopshed.js:161 function"},
{(const void*)w21845, "shoplife.js:30 function"},
{(const void*)w21881, "shoplife.js:40 at"},
{(const void*)w21926, "shoplife.js:57 function"},
{(const void*)w21967, "shopsound.js:21 ctx"},
{(const void*)w22058, "shop.js:64 due2"},
{(const void*)w22283, "firstplaces.js:13 smoke4"},
{(const void*)w22299, "firstplaces.js:37 over"},
{(const void*)w22328, "firstplaces.js:101 function"},
{(const void*)w22424, "firstevening.js:111 table"},
{(const void*)w22437, "firstevening.js:145 function"},
{(const void*)w22522, "tin.js:63 function"},
{(const void*)w22672, "weekcard.js:102 function"},
{(const void*)w22685, "weekcard.js:112 function"},
{(const void*)w22727, "weekcard.js:138 function"},
{(const void*)w22801, "weekcard.js:188 photo"},
{(const void*)w22897, "storyart.js:70 function"},
{(const void*)w22945, "storyart.js:101 fence"},
{(const void*)w22981, "storyart.js:121 ramp"},
{(const void*)w22988, "storyart.js:122 over"},
{(const void*)w23008, "storyart.js:132 live"},
{(const void*)w23014, "storyart.js:134 over"},
{(const void*)w23122, "storyart.js:191 function"},
{(const void*)w23164, "storyart.js:205 over"},
{(const void*)w23396, "roadcards.js:67 grid"},
{(const void*)w23446, "roadcards.js:103 function"},
{(const void*)w23451, "roadcards.js:107 over"},
{(const void*)w23458, "roadcards.js:114 bake"},
{(const void*)w23476, "careerview.js:63 sum4"},
{(const void*)w23683, "careerview.js:281 function"},
{(const void*)w23717, "main.js:43 freshTune"},
{(const void*)w23720, "main.js:45 curveOf"},
{(const void*)w23738, "main.js:93 function"},
{(const void*)w23930, "main.js:383 flatWay"},
{(const void*)w24108, "main.js:538 spec"},
{(const void*)w24158, "main.js:556 function"},
{(const void*)w24200, "main.js:605 typing"},
{(const void*)w24210, "main.js:620 function"},
{(const void*)w24224, "main.js:627 still12"},
{(const void*)w24245, "main.js:633 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
