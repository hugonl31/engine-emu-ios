#include "game.hpp"
// cell3 423
Value f5(Value c2_7632, Value w_7626, Value x_7619) { 
return ((less(c2_7632, TX(10), 3) && less(c2_7632, TX(14), 2)) ? w_7626 : get(({ const Value t63 = x_7619; ({ const Value t64[] = {c2_7632}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// go4 10947
Value f116(Value c2_8448, Value x_8449, Value y_8450, Value r_8451, Box* cur_8435, Box* subs_8434, Box* M7_8433) { Globals& G = *now_; 
if (!truthy(cur_8435->v)) {
{
(void)({ const Value t1161 = subs_8434->v; ({ const Value t1162[] = {(cur_8435->v = Value(array()))}; invoke(t1161, NM(2), SITE(815), t1162, uint32_t(1)); }); });
}
}
if (truthy(r_8451)) {
(void)({ const double t1163 = 1.0; set(cur_8435->v, NM(15), Value(t1163), SITE(816)); t1163; });
}
if (({ Value t1164 = lengthOf(cur_8435->v, SITE(817)); less(t1164, Value(G.MOST3_445), 0); })) {
(void)({ const Value t1165 = cur_8435->v; ({ const Value t1166[] = {f115(c2_8448, x_8449, y_8450, M7_8433)}; invoke(t1165, NM(2), SITE(818), t1166, uint32_t(1)); }); });
} else {
(void)({ const double t1167 = 1.0; set(cur_8435->v, NM(249), Value(t1167), SITE(819)); t1167; });
}
return undefined;
}
// fill 11047
Value w132(const Call& c) { (void)c; Value self = c.self;  const Value own9_8432 = c.fn->held_()[0]; Box* told5_8436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8428 = c.fn->held_()[3]; const Value Y_8429 = c.fn->held_()[4]; const Value out10_8431 = c.fn->held_()[5]; Box* n3_8437 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_8532 = c[0]; Value r_8533 = c[1]; 
(void)({ const Value t1281 = get(own9_8432, NM(182), SITE(879)); ({ const Value t1282[] = {self, argumentsOf(c)}; invoke(t1281, NM(239), SITE(880), t1282, uint32_t(2)); }); });
if (truthy(({ const Value t1283 = q2_8532; !truthy(t1283) ? t1283 : Value(equal(Value(kindOf(q2_8532)), TX(114))); }))) {
return undefined;
}
if (truthy(told5_8436->v)) {
return undefined;
}
(void)(told5_8436->v = Value(true));
for (Walk t1284(subs_8434->v); t1284.next();) { Value l_8534 = t1284.now();
(void)f120(l_8534, self, X_8428, Y_8429, out10_8431, n3_8437);
}
return undefined;
}
// path4 12215
Value f196(Value c2_9057, Value P15_9079) { 
(void)({ const Value t2384 = c2_9057; invoke(t2384, NM(180), SITE(1615), nullptr, uint32_t(0)); });
(void)({ const Value t2385 = P15_9079; ({ const Value t2386[] = {Value(function(w197, "", 2, {c2_9057}, 2))}; invoke(t2385, NM(21), SITE(1616), t2386, uint32_t(1)); }); });
{ Value i_9118 = lengthOf(P15_9079, SITE(1617));
for (; truthy(({ const double t2388 = num(i_9118); i_9118 = Value((t2388 - 1.0)); t2388; })); ) {
(void)({ const Value t2389 = c2_9057; ({ const Value t2390[] = {element(element(P15_9079, i_9118), 0.0), element(element(P15_9079, i_9118), 1.0)}; invoke(t2389, NM(186), SITE(1618), t2390, uint32_t(2)); }); });
} }
(void)({ const Value t2391 = c2_9057; invoke(t2391, NM(185), SITE(1619), nullptr, uint32_t(0)); });
return undefined;
}
// function 12774
Value w208(const Call& c) { (void)c;     Value R5_9237 = c[0]; 
return Value((truthy(get(R5_9237, NM(64), SITE(1736))) ? 1.0 : 0.0));
}
// h4 18190
Value f291(double q2_9902, Value sd_9885, Value o_9880) { Globals& G = *now_; 
return ({ const Value t4110[] = {sd_9885, Value((763.0 + q2_9902)), get(o_9880, NM(141), SITE(2630)), get(o_9880, NM(146), SITE(2631))}; call(G.hash_260, undefined, t4110, uint32_t(4)); });
}
// function 20742
Value w377(const Call& c) { (void)c;     Value a2_10456 = c[0]; Value b_10457 = c[1]; 
return Value((num(a2_10456) - num(b_10457)));
}
// stand 28135
Value f706(Value k_12582, Value rear2_12583, Value s2_12584, Value dir_12585, Value H6_12586) { 
const Value t9745 = f704(k_12582, rear2_12583); needObject(t9745); Value parts4_12587 = get(t9745, NM(715), SITE(6430)); Value mid5_12588 = get(t9745, NM(620), SITE(6431)); const Value t9746 = listOf(parts4_12587); Value q2_12590 = element(t9746, 0.0); Value r_12591 = element(t9746, 1.0);
const Value t9747 = listOf(f708(get(q2_12590, NM(4), SITE(6432)), undefined)); Value xa_12594 = element(t9747, 0.0); Value xb_12595 = element(t9747, 1.0); const Value t9753 = listOf(({ Value t9750 = f707(xa_12594, s2_12584, dir_12585, mid5_12588); Value t9751 = ({ const Value t9748[] = {f707(xa_12594, s2_12584, dir_12585, mid5_12588)}; call(H6_12586, undefined, t9748, uint32_t(1)); }); Value t9752 = f707(xb_12595, s2_12584, dir_12585, mid5_12588); f710(t9750, t9751, t9752, ({ const Value t9749[] = {f707(xb_12595, s2_12584, dir_12585, mid5_12588)}; call(H6_12586, undefined, t9749, uint32_t(1)); })); })); Value g_12596 = element(t9753, 0.0); Value y_12597 = element(t9753, 1.0); Value out10_12598 = listed({made(SHAPE(109), {q2_12590, f707(Value(0.0), s2_12584, dir_12585, mid5_12588), ({ const Value t9754[] = {f707(Value(0.0), s2_12584, dir_12585, mid5_12588)}; call(y_12597, undefined, t9754, uint32_t(1)); }), Value(std::atan(num(g_12596)))})});
if (!truthy(r_12591)) {
return out10_12598;
}
Value Xp_12599 = f707(element(get(q2_12590, NM(463), SITE(6433)), 0.0), s2_12584, dir_12585, mid5_12588); Value hp_12600 = ({ const Value t9755[] = {Xp_12599}; call(y_12597, undefined, t9755, uint32_t(1)); }); Value w_12601 = ({ Value t9756 = get(r_12591, NM(4), SITE(6434)); f708(t9756, element(get(q2_12590, NM(463), SITE(6435)), 0.0)); }); Value Xw_12602 = f707(Value((num(({ Value t9757 = element(w_12601, 0.0); add(t9757, element(w_12601, 1.0)); })) / 2.0)), s2_12584, dir_12585, mid5_12588); const Value t9759 = listOf(f710(Xw_12602, ({ const Value t9758[] = {Xw_12602}; call(H6_12586, undefined, t9758, uint32_t(1)); }), Xp_12599, hp_12600)); Value g2_12603 = element(t9759, 0.0);
(void)({ const Value t9760 = out10_12598; ({ const Value t9761[] = {made(SHAPE(109), {r_12591, Xp_12599, hp_12600, Value(std::atan(num(g2_12603)))})}; invoke(t9760, NM(2), SITE(6436), t9761, uint32_t(1)); }); });
return out10_12598;
}
// belt2 32803
Value f757(Value h4_13013, double rag_13014, double id_13015, Value col_13016, double holes2_13017, Value bot_12968, Value K_12959, Value c2_12969, double N8_12964, double i0_12963, Value sd_12977, double n3_12960, Value Y_12967, double SP_12966, Value css12_12970, double g_12976, Value x02_12965) { Globals& G = *now_; if (missing(holes2_13017)) holes2_13017 = 0.0; 
double top3_13018 = f752(add(h4_13013, Value(rag_13014)), K_12959, g_12976);
if (less(Value(top3_13018), bot_12968, 3)) {
return undefined;
}
double big3_13019 = Jmax(1.0, (num(get(K_12959, NM(202), SITE(7469))) / 900.0));
Value was_13020 = null;
(void)({ const Value t10925 = c2_12969; invoke(t10925, NM(180), SITE(7470), nullptr, uint32_t(0)); });
(void)({ const Value t10926 = c2_12969; ({ const Value t10927[] = {f753(0.0, x02_12965, SP_12966), bot_12968}; invoke(t10926, NM(187), SITE(7471), t10927, uint32_t(2)); }); });
{ double i_13021 = 0.0;
for (; (i_13021 < N8_12964); (i_13021 = (i_13021 + 1.0))) {
{
double j_13022 = (i0_12963 + i_13021); double l_13023 = f752(Value(({ Value t10935 = ({ Value t10931 = add(h4_13013, Value((rag_13014 * num(({ const Value t10929[] = {sd_12977, Value((id_13015 + n3_12960)), Value((j_13022 / 6.3))}; call(G.noise_261, undefined, t10929, uint32_t(3)); }))))); add(t10931, Value(((rag_13014 * 0.45) * (num(({ const Value t10930[] = {sd_12977, Value(((id_13015 + n3_12960) + 20.0)), Value(j_13022)}; call(G.hash_260, undefined, t10930, uint32_t(3)); })) - 0.5)))); }); (num(t10935) - (truthy(holes2_13017) ? ({ double t10934 = ((1.9 * rag_13014) * (0.6 - num(({ const Value t10932[] = {sd_12977, Value(((id_13015 + n3_12960) + 110.0)), Value((j_13022 / 11.0))}; call(G.noise_261, undefined, t10932, uint32_t(3)); })))); (t10934 + ((0.5 * rag_13014) * num(({ const Value t10933[] = {sd_12977, Value(((id_13015 + n3_12960) + 120.0)), Value(std::floor((j_13022 / 1.7)))}; call(G.hash_260, undefined, t10933, uint32_t(3)); })))); }) : 0.0)); })), K_12959, g_12976); Value gap3_13024 = (truthy(holes2_13017) ? ({ const Value t10936[] = {({ Value t10941 = ({ Value t10939 = ({ const Value t10937[] = {sd_12977, Value(((id_13015 + n3_12960) + 40.0)), Value((j_13022 / 14.0))}; call(G.noise_261, undefined, t10937, uint32_t(3)); }); add(t10939, Value((0.26 * num(({ const Value t10938[] = {sd_12977, Value(((id_13015 + n3_12960) + 60.0)), Value((j_13022 / 2.1))}; call(G.noise_261, undefined, t10938, uint32_t(3)); }))))); }); add(t10941, Value((0.22 * (num(({ const Value t10940[] = {sd_12977, Value(((id_13015 + n3_12960) + 80.0)), Value(j_13022)}; call(G.hash_260, undefined, t10940, uint32_t(3)); })) - 0.5)))); }), Value((holes2_13017 - 0.55)), Value((holes2_13017 + 0.75))}; call(G.ease_259, undefined, t10936, uint32_t(3)); }) : Value(0.0));
double yy_13025 = ({ double t10944 = ({ double t10942 = Jmax(num(element(Y_12967, i_13021)), l_13023); (t10942 + (((num(gap3_13024) * num(gap3_13024)) * 46.0) * big3_13019)); }); (t10944 + ((less(gap3_13024, Value(0.03), 1) && less(gap3_13024, Value(0.8), 0)) ? (5.0 * num(({ const Value t10943[] = {sd_12977, Value(((id_13015 + n3_12960) + 90.0)), Value(j_13022)}; call(G.hash_260, undefined, t10943, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t10946 = ({ const double t10945 = holes2_13017; !truthy(t10945) ? Value(t10945) : Value(!equal(was_13020, null)); }); !truthy(t10946) ? t10946 : Value(less(Value(yy_13025), bot_12968, 0)); }))) {
{
double T5_13026 = Jmax(2.0, Jmin(9.0, Jround((SP_12966 / 2.6))));
{ double k_13027 = 1.0;
for (; (k_13027 < T5_13026); (k_13027 = (k_13027 + 1.0))) {
(void)({ const Value t10948 = c2_12969; ({ const Value t10949[] = {({ Value t10950 = f753((i_13021 - 1.0), x02_12965, SP_12966); add(t10950, Value(((SP_12966 * k_13027) / T5_13026))); }), ({ Value t10954 = ({ const Value t10951[] = {was_13020, Value(yy_13025), Value((k_13027 / T5_13026))}; call(G.mix3_257, undefined, t10951, uint32_t(3)); }); add(t10954, Value(({ double t10953 = ((truthy(double(i32(k_13027) & i32(1.0))) ? (-1.0) : 0.7) * big3_13019); (t10953 * (0.5 + (1.5 * num(({ const Value t10952[] = {sd_12977, Value(((id_13015 + n3_12960) + 130.0)), Value(j_13022), Value(k_13027)}; call(G.hash_260, undefined, t10952, uint32_t(4)); }))))); }))); })}; invoke(t10948, NM(186), SITE(7472), t10949, uint32_t(2)); }); });
} }
}
}
(void)(was_13020 = Value(yy_13025));
(void)({ const Value t10955 = c2_12969; ({ const Value t10956[] = {f753(i_13021, x02_12965, SP_12966), Value(yy_13025)}; invoke(t10955, NM(186), SITE(7473), t10956, uint32_t(2)); }); });
}
} }
(void)({ const Value t10957 = c2_12969; ({ const Value t10958[] = {f753((N8_12964 - 1.0), x02_12965, SP_12966), bot_12968}; invoke(t10957, NM(186), SITE(7474), t10958, uint32_t(2)); }); });
(void)({ const Value t10960 = ({ const Value t10959[] = {col_13016}; call(css12_12970, undefined, t10959, uint32_t(1)); }); set(c2_12969, NM(27), t10960, SITE(7475)); t10960; });
(void)({ const Value t10961 = c2_12969; invoke(t10961, NM(182), SITE(7476), nullptr, uint32_t(0)); });
return undefined;
}
// function 33530
Value w790(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const Value Rh_13208 = c.fn->held_()[2]; const Value L3_13199 = c.fn->held_()[3];   
return f794(kit5_13193, get(o_13163, NM(58), SITE(7787)), Rh_13208, false, L3_13199);
}
// tray 34062
Value w861(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t12010 = (num(x_13335) - 0.1); Value t12011 = add(y_13336, Value(0.03)); f795(Value(t12010), t12011, 0.4, 0.03, ({ const Value t12009[] = {TX(90)}; call(tint4_13327, undefined, t12009, uint32_t(1)); }), undefined, area5_13330); });
for (Walk t12012(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t12012.next();) { Value a2_13384 = t12012.now();
(void)({ Value t12014 = add(x_13335, a2_13384); Value t12015 = add(y_13336, Value(0.06)); f795(t12014, t12015, 0.06, 0.1, ({ const Value t12013[] = {TX(735)}; call(tint4_13327, undefined, t12013, uint32_t(1)); }), Value(false), area5_13330); });
}
return undefined;
}
// lower2 34764
Value f905(Value L3_13625, Value col_13626, Box* c2_13416) { Globals& G = *now_; 
(void)({ const Value t12914 = c2_13416->v; invoke(t12914, NM(180), SITE(8517), nullptr, uint32_t(0)); });
for (Walk t12915(L3_13625); t12915.next();) { Value l_13627 = t12915.now();
(void)({ Value t12918 = c2_13416->v; Value t12919 = listed({listed({({ const Value t12916[] = {element(element(get(l_13627, NM(254), SITE(8518)), 1.0), 0.0), element(element(get(l_13627, NM(254), SITE(8519)), 2.0), 0.0), Value(0.6)}; call(G.mix3_257, undefined, t12916, uint32_t(3)); }), ({ const Value t12917[] = {element(element(get(l_13627, NM(254), SITE(8520)), 1.0), 1.0), element(element(get(l_13627, NM(254), SITE(8521)), 2.0), 1.0), Value(0.6)}; call(G.mix3_257, undefined, t12917, uint32_t(3)); })}), element(get(l_13627, NM(254), SITE(8522)), 2.0), element(get(l_13627, NM(254), SITE(8523)), 3.0), element(get(l_13627, NM(254), SITE(8524)), 4.0)}); f892(t12918, t12919, listed({Value((num(element(get(l_13627, NM(4), SITE(8525)), 2.0)) * 0.96)), Value((num(element(get(l_13627, NM(4), SITE(8526)), 2.0)) * 1.02)), Value((num(element(get(l_13627, NM(4), SITE(8527)), 3.0)) * 1.03)), Value((num(element(get(l_13627, NM(4), SITE(8528)), 4.0)) * 1.03))})); });
}
(void)({ const Value t12920 = col_13626; set(c2_13416->v, NM(27), t12920, SITE(8529)); t12920; });
(void)({ const Value t12921 = c2_13416->v; invoke(t12921, NM(182), SITE(8530), nullptr, uint32_t(0)); });
return undefined;
}
// restFront 39735
Value f1108(Value K_15093, Value i_15094) { Globals& G = *now_; 
const Value t17508 = K_15093; needObject(t17508); Value c2_15095 = get(t17508, NM(160), SITE(11450)); Value world_15096 = get(t17508, NM(150), SITE(11451)); Value css12_15097 = get(t17508, NM(263), SITE(11452)); Value mixc17_15098 = get(t17508, NM(264), SITE(11453)); Value L3_15099 = get(t17508, NM(192), SITE(11454)); Value dz_15100 = get(t17508, NM(314), SITE(11455)); Value line9_15101 = get(t17508, NM(49), SITE(11456)); Value ink2_15102 = ({ const Value t17509[] = {({ const Value t17510[] = {line9_15101, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15098, undefined, t17510, uint32_t(3)); }), Value(0.9)}; call(css12_15097, undefined, t17509, uint32_t(2)); }); Value box10_15103 = f1065(K_15093, i_15094, ink2_15102, undefined); Value out10_15104 = Value(array()); Value look7_15105 = ({ Obj* t17511 = object(3); copyInto(t17511, ({ const Value t17512[] = {world_15096, i_15094}; call(G.lookOf3_1457, undefined, t17512, uint32_t(2)); })); t17511->put(NM(273), get(K_15093, NM(358), SITE(11457))); t17511->put(NM(1036), ({ const Value t17513[] = {get(L3_15099, NM(79), SITE(11458)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17514 = (0.2 + (0.16 * num(get(L3_15099, NM(351), SITE(11459))))); (t17514 + (0.64 * num(get(L3_15099, NM(293), SITE(11460))))); }))}; call(mixc17_15098, undefined, t17513, uint32_t(3)); })); Value{t17511}; }); Value P15_15106 = ({ const Value t17515[] = {K_15093}; call(G.paintOf2_1460, undefined, t17515, uint32_t(1)); }); Value r_15107 = Value(function(w1109, "r", 1, {i_15094}, 2)); Value n3_15108 = get(L3_15099, NM(224), SITE(11461));
Value warm16_15111 = Value(function(w1116, "warm16", 0, {css12_15097, n3_15108}, 2));
(void)({ Value t17516 = get(G.WC_1448, NM(139), SITE(11462)); double t17517 = (num(get(G.WC_1448, NM(126), SITE(11463))) - 1.0); Value t17518 = add(get(G.WC_1448, NM(127), SITE(11464)), Value(1.0)); f1112(TX(983), t17516, t17517, t17518, 8.0, Value(function(w1117, "", 2, {look7_15105, P15_15106, warm16_15111, i_15094}, 2)), 3.2, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
(void)({ const Value t17519 = G.TABLES_1445; ({ const Value t17520[] = {Value(function(w1118, "", 2, {look7_15105, P15_15106, r_15107, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102}, 2))}; invoke(t17519, NM(21), SITE(11465), t17520, uint32_t(1)); }); });
(void)({ const Value t17521 = G.LAMPS3_1449; ({ const Value t17522[] = {Value(function(w1122, "", 2, {P15_15106, css12_15097, mixc17_15098, n3_15108, c2_15095, look7_15105, K_15093, box10_15103, out10_15104}, 2))}; invoke(t17521, NM(21), SITE(11466), t17522, uint32_t(1)); }); });
(void)({ double t17523 = (G.BIN_1450 - 0.4); double t17524 = (G.BIN_1450 + 1.2); f1110(24.5, t17523, Value(t17524), Value(function(w1124, "", 1, {P15_15106}, 2)), box10_15103, out10_15104, c2_15095); });
(void)({ double t17525 = (G.BOARD2_1451 - 1.4); double t17526 = (G.BOARD2_1451 + 1.4); f1112(TX(984), Value(25.4), t17525, Value(t17526), 4.0, Value(function(w1125, "", 2, {look7_15105, P15_15106, r_15107}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
(void)({ double t17527 = (G.SCOPE_1452 - 0.6); double t17528 = (G.SCOPE_1452 + 0.6); f1110(27.4, t17527, Value(t17528), Value(function(w1126, "", 1, {P15_15106}, 2)), box10_15103, out10_15104, c2_15095); });
if (truthy(get(look7_15105, NM(1037), SITE(11467)))) {
(void)f1110(26.6, (-24.5), Value((-17.0)), Value(function(w1127, "", 1, {K_15093, P15_15106, r_15107}, 2)), box10_15103, out10_15104, c2_15095);
}
if (truthy(get(look7_15105, NM(735), SITE(11468)))) {
(void)f1110(26.6, (-25.0), Value((-16.8)), Value(function(w1128, "", 1, {look7_15105, K_15093, P15_15106, r_15107}, 2)), box10_15103, out10_15104, c2_15095);
}
if (truthy(get(look7_15105, NM(1038), SITE(11469)))) {
(void)f1110(27.6, (-16.0), Value(6.0), Value(function(w1129, "", 1, {P15_15106}, 2)), box10_15103, out10_15104, c2_15095);
}
Value kinds4_15112 = (truthy(get(look7_15105, NM(250), SITE(11477))) ? ({ const Value t17529 = get(look7_15105, NM(250), SITE(11470)); ({ const Value t17530[] = {Value(function(w1130, "", 1, {K_15093}, 2))}; invoke(t17529, NM(53), SITE(11471), t17530, uint32_t(1)); }); }) : (truthy(({ Value t17536; t17536 = ({ const Value t17538 = ({ Value t17537 = get(K_15093, NM(400), SITE(11474)); element(t17537, get(K_15093, NM(401), SITE(11475))); }); if (t17538.none()) goto L17535; get(t17538, NM(1039), SITE(11476)); }); L17535: t17536; })) ? ({ const Value t17533 = ({ const Value t17531 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t17532[] = {Value(function(w1131, "", 2, {K_15093, r_15107, i_15094}, 2))}; invoke(t17531, NM(16), SITE(11472), t17532, uint32_t(1)); }); }); ({ const Value t17534[] = {Value(function(w1132, "", 1, {K_15093}, 2))}; invoke(t17533, NM(53), SITE(11473), t17534, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_15112, SITE(11478)))) {
(void)({ const Value t17539 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t17540[] = {Value(function(w1133, "", 2, {r_15107, look7_15105, kinds4_15112, K_15093, i_15094, box10_15103, out10_15104, c2_15095, ink2_15102}, 2))}; invoke(t17539, NM(21), SITE(11479), t17540, uint32_t(1)); }); });
}
return out10_15104;
}
// dim15 39827
Value f1139(Value q2_15219, Value css12_15196, Value L3_15198, Value mixc17_15197) { 
return ({ const Value t17778[] = {f1138(({ const Value t17779 = L3_15198; ({ const Value t17780[] = {q2_15219}; invoke(t17779, NM(297), SITE(11627), t17780, uint32_t(1)); }); }), mixc17_15197, L3_15198)}; call(css12_15196, undefined, t17778, uint32_t(1)); });
}
// n 40582
Value w1218(const Call& c) { (void)c;     Value S37_15460 = c[0]; 
return ({ const Value t18941 = S37_15460; ({ const Value t18942[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18941, NM(1063), SITE(12265), t18942, uint32_t(3)); }); });
}
// function 40780
Value w1249(const Call& c) { (void)c;   const Value S37_15516 = c.fn->held_()[0];  Value a2_15523 = c[0]; 
const Value t19381 = listOf(f1248(S37_15516)); Value p_15524 = element(t19381, 0.0); Value q2_15525 = element(t19381, 1.0);
return ({ const Value t19382 = a2_15523; ({ const Value t19383[] = {p_15524, ({ const Value t19384 = S37_15516; ({ const Value t19385[] = {Value(5.0), Value(10.0)}; invoke(t19384, NM(146), SITE(12567), t19385, uint32_t(2)); }); }), made(SHAPE(140), {q2_15525})}; invoke(t19382, NM(1066), SITE(12568), t19383, uint32_t(3)); }); });
}
// function 41091
Value w1307(const Call& c) { (void)c;     Value a2_15640 = c[0]; 
return ({ const Value t20051 = a2_15640; ({ const Value t20052[] = {Value(1.0)}; invoke(t20051, NM(581), SITE(13047), t20052, uint32_t(1)); }); });
}
// function 42580
Value w1491(const Call& c) { (void)c;     Value q2_16050 = c[0]; Value i_16051 = c[1]; 
return Value(({ const double t23308 = (truthy(i_16051) ? (-1.0) : 1.0); set(q2_16050, NM(145), Value(t23308), SITE(15267)); t23308; }));
}
// function 45217
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16588 = c[0]; 
const Value t26551 = listOf(({ const Value t26550[] = {S37_16588, TX(996), Value(2.0)}; call(G.group5_1506, undefined, t26550, uint32_t(3)); })); Value a2_16589 = element(t26551, 0.0); Value b_16590 = element(t26551, 1.0); Value t_16591 = ({ const Value t26552 = S37_16588; ({ const Value t26553[] = {TX(1651), Value((num(get(S37_16588, NM(7), SITE(17333))) - 1.8)), get(S37_16588, NM(139), SITE(17334))}; invoke(t26552, NM(684), SITE(17335), t26553, uint32_t(3)); }); });
(void)({ const bool t26554 = true; set(t_16591, NM(1093), Value(t26554), SITE(17336)); t26554; });
(void)(co_await Each{({ const Value t26555 = a2_16589; ({ const Value t26556[] = {Value((num(get(S37_16588, NM(7), SITE(17337))) - 2.2)), get(S37_16588, NM(139), SITE(17338)), G.slow3_1505}; invoke(t26555, NM(1062), SITE(17339), t26556, uint32_t(3)); }); })});
(void)({ const bool t26557 = false; set(t_16591, NM(1093), Value(t26557), SITE(17340)); t26557; });
(void)({ const double t26558 = 1.0; set(a2_16589, NM(145), Value(t26558), SITE(17341)); t26558; });
(void)({ const Value t26559 = TX(1266); set(b_16590, NM(58), t26559, SITE(17342)); t26559; });
(void)({ const Value t26560 = S37_16588; ({ const Value t26561[] = {({ const Value t26562 = b_16590; ({ const Value t26563[] = {add(get(S37_16588, NM(7), SITE(17343)), Value(2.4)), get(S37_16588, NM(139), SITE(17344)), G.slow3_1505}; invoke(t26562, NM(1062), SITE(17345), t26563, uint32_t(3)); }); })}; invoke(t26560, NM(343), SITE(17346), t26561, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26564 = a2_16589; ({ const Value t26565[] = {TX(212), Value(5.0)}; invoke(t26564, NM(1066), SITE(17347), t26565, uint32_t(2)); }); })});
(void)({ const double t26566 = (-1.0); set(b_16590, NM(145), Value(t26566), SITE(17348)); t26566; });
{ double i_16592 = 0.0;
for (; ({ double t26570 = i_16592; less(Value(t26570), ({ const Value t26568 = S37_16588; ({ const Value t26569[] = {Value(2.0), Value(3.0)}; invoke(t26568, NM(1063), SITE(17349), t26569, uint32_t(2)); }); }), 0); }); (i_16592 = (i_16592 + 1.0))) {
{
(void)(co_await Each{({ const Value t26571 = S37_16588; ({ const Value t26572[] = {({ const Value t26573 = a2_16589; ({ const Value t26574[] = {TX(1292), ({ const Value t26575 = S37_16588; ({ const Value t26576[] = {Value(3.0), Value(5.0)}; invoke(t26575, NM(146), SITE(17350), t26576, uint32_t(2)); }); })}; invoke(t26573, NM(1066), SITE(17351), t26574, uint32_t(2)); }); }), ({ const Value t26577 = b_16590; ({ const Value t26578[] = {TX(1252), Value(4.0), made(SHAPE(140), {TX(1266)})}; invoke(t26577, NM(1066), SITE(17352), t26578, uint32_t(3)); }); })}; invoke(t26571, NM(300), SITE(17353), t26572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26579 = a2_16589; ({ const Value t26580[] = {({ const Value t26581 = S37_16588; ({ const Value t26582[] = {TX(1291), TX(800)}; invoke(t26581, NM(1063), SITE(17354), t26582, uint32_t(2)); }); }), Value(1.4)}; invoke(t26579, NM(1066), SITE(17355), t26580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26583 = b_16590; ({ const Value t26584[] = {({ Value t26587 = get(b_16590, NM(7), SITE(17356)); add(t26587, ({ const Value t26585 = S37_16588; ({ const Value t26586[] = {Value((-0.5)), Value(0.6)}; invoke(t26585, NM(146), SITE(17357), t26586, uint32_t(2)); }); })); }), get(S37_16588, NM(139), SITE(17358)), G.slow3_1505}; invoke(t26583, NM(1062), SITE(17359), t26584, uint32_t(3)); }); })});
(void)({ const double t26588 = (-1.0); set(b_16590, NM(145), Value(t26588), SITE(17360)); t26588; });
}
} }
(void)(co_await Each{({ const Value t26589 = a2_16589; ({ const Value t26590[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1016)})}; invoke(t26589, NM(1066), SITE(17361), t26590, uint32_t(3)); }); })});
(void)({ const bool t26591 = true; set(t_16591, NM(1070), Value(t26591), SITE(17362)); t26591; });
(void)(co_await Each{({ const Value t26592 = S37_16588; ({ const Value t26593[] = {({ const Value t26594 = a2_16589; ({ const Value t26595[] = {Value(1.0), G.slow3_1505}; invoke(t26594, NM(581), SITE(17363), t26595, uint32_t(2)); }); }), ({ const Value t26596 = b_16590; ({ const Value t26597[] = {Value(1.0), G.slow3_1505}; invoke(t26596, NM(581), SITE(17364), t26597, uint32_t(2)); }); })}; invoke(t26592, NM(300), SITE(17365), t26593, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// Yb 55470
double f1898(Value e_18484, Value X_18485, Value q2_18418, double mid5_18444, Value dip2_18443, Value sd_18441) { Globals& G = *now_; 
return ({ double t31136 = ({ double t31133 = ({ double t31132 = (num(e_18484) * 1.35); (t31132 + (0.7 * num(({ const Value t31131[] = {get(q2_18418, NM(141), SITE(20263)), e_18484}; call(G.hash_260, undefined, t31131, uint32_t(2)); })))); }); (t31133 + ((num(X_18485) - mid5_18444) * num(dip2_18443))); }); (t31136 + (0.5 * num(({ const Value t31134[] = {sd_18441, Value(995.0), Value(({ double t31135 = (num(X_18485) / 14.0); (t31135 + (num(e_18484) * 0.3)); }))}; call(G.noise_261, undefined, t31134, uint32_t(3)); })))); });
}
// wide4 56166
Value f1949(Value open11_18851, double sm_18852, Value c2_18810, Value PX_18811, Value PY_18812, Value H6_18820) { 
for (Walk t31704(open11_18851); t31704.next();) { Value m3_18903 = t31704.now();
{
(void)f1947(m3_18903, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31705 = c2_18810; invoke(t31705, NM(185), SITE(20689), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56190
Value w1950(const Call& c) { Globals& G = *now_; (void)c;   const Value K_18808 = c.fn->held_()[0]; const Value world_18813 = c.fn->held_()[1]; const Value open11_18851 = c.fn->held_()[2]; const Value wet7_18825 = c.fn->held_()[3];  Value v_18906 = c[0]; Value i_18907 = c[1]; 
return Value(({ Value t31710 = ({ const Value t31706[] = {Value((num(v_18906) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_18907)))), (truthy(get(K_18808, NM(192), SITE(20693))) ? Value((num(element(({ const Value t31707[] = {get(world_18813, NM(79), SITE(20690)), ({ const Value t31708 = world_18813; ({ const Value t31709[] = {get(element(open11_18851, 0.0), NM(126), SITE(20691))}; invoke(t31708, NM(433), SITE(20692), t31709, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t31707, uint32_t(2)); }), i_18907)) * 0.8)) : v_18906), Value((truthy(get(get(element(open11_18851, 0.0), NM(402), SITE(20694)), NM(208), SITE(20695))) ? 0.8 : 0.25))}; call(G.mix__1880, undefined, t31706, uint32_t(3)); }); (num(t31710) * (1.0 - (0.4 * num(wet7_18825)))); }));
}
// h4 56195
Value f1951(double e_18914, Value hash3_18899, Value m3_18908, Box* i_18909) { 
return ({ const Value t31711[] = {get(get(m3_18908, NM(402), SITE(20696)), NM(141), SITE(20697)), Value((1760.0 + e_18914)), i_18909->v}; call(hash3_18899, undefined, t31711, uint32_t(3)); });
}
// lane3 56222
Value f1952(double l_18930, double n3_18926, Value world_18813) { 
return ((l_18930 < n3_18926) ? Value(function(w1953, "", 0, {Value(l_18930)}, 2)) : Value(function(w1954, "", 1, {world_18813, Value(l_18930), Value(n3_18926)}, 2)));
}
// notch 59191
double f2103(Value i_20366, Value way3_20353, Box* X02_20035, double dX_20034, Value world_19902, Value P15_20038, Value V5_20039) { Globals& G = *now_; 
double h5_20367 = num(({ double t35256 = (f2102(i_20366, P15_20038, V5_20039) * num(way3_20353)); add(Value(t35256), add(X02_20035->v, Value((num(i_20366) * dX_20034)))); }));
return Jmax(0.0, ({ double t35259 = (1.3 + (1.8 * num(({ const Value t35257[] = {get(world_19902, NM(137), SITE(22808)), Value(1760.0), Value((h5_20367 / 2.3))}; call(G.noise_261, undefined, t35257, uint32_t(3)); })))); (t35259 + (1.5 * (num(({ const Value t35258[] = {get(world_19902, NM(137), SITE(22809)), Value(1761.0), Value(Jround((h5_20367 / 0.9)))}; call(G.hash_260, undefined, t35258, uint32_t(3)); })) - 0.5))); }));
}
// tarOf 59471
Value f2133(Box* frost_19990, Box* L3_19957, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
return ({ const Value t35643[] = {f2381(({ const Value t35644 = L3_19957->v; ({ const Value t35645[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t35644, NM(297), SITE(22996), t35645, uint32_t(1)); }); }), Value(0.3), snowy7_19989, white2_19951), get(L3_19957->v, NM(49), SITE(22997)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19957->v, NM(352), SITE(22998)))))))}; call(G.mixc2_1897, undefined, t35643, uint32_t(3)); });
}
// rivers 59674
Value f2153(Value n3_20752, Value Y2_20753, Value x02_20754, double N8_20755, double SP__20756, Box* SP_20002, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Value box10_19901, Box* right_19935, Box* water5_20016, Value seaAt_20013, Box* f3_19921, Box* dz_19913, Box* WX_19958, Box* s2_19923, Box* carX_19931, Value FRONT3_20043, Box* c2_19900, Box* tone3_20000, Box* frost_19990, Box* L3_19957, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Box* RG_19914, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(SP__20756)) SP__20756 = num(SP_20002->v); 
if (truthy(get(get(world_19902, NM(79), SITE(23141)), NM(996), SITE(23142)))) {
return undefined;
}
for (Walk t35979(({ const Value t35980 = get(land2_19918->v, NM(1418), SITE(23143)); truthy(t35980) ? t35980 : Value(array()); })); t35979.next();) { Value b_20757 = t35979.now();
{
Value under__20758 = Value(function(w2154, "under_", 1, {x02_20754, Value(SP__20756), Value(N8_20755), Y2_20753}, 0));
if (less(get(b_20757, NM(480), SITE(23144)), Value(15.0), 0)) {
continue;
}
double mid5_20759 = (num(({ Value t35981 = get(b_20757, NM(78), SITE(23145)); add(t35981, get(b_20757, NM(76), SITE(23146))); })) / 2.0); Value E2_20761 = ({ const Value t35982 = listed({Value((num(n3_20752) - 1.0)), n3_20752, add(n3_20752, Value(1.0)), add(n3_20752, Value(2.0))}); ({ const Value t35983[] = {Value(function(w2156, "", 1, {FRONT3_20043, Value(mid5_20759), Value(reinterpret_cast<uint64_t>(land2_19918), 0), b_20757, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t35982, NM(16), SITE(23147), t35983, uint32_t(1)); }); }); const Value t35984 = listOf(E2_20761); Value far7_20762 = element(t35984, 0.0); Value a2_20763 = element(t35984, 1.0); Value e_20764 = element(t35984, 2.0);
if (((((!truthy(a2_20763) || !truthy(e_20764)) || ({ Value t35985 = element(e_20764, 1.0); less(t35985, add(element(a2_20763, 1.0), Value(2.0)), 0); })) || ({ double t35987 = ({ Value t35986 = element(a2_20763, 0.0); Jmax(num(t35986), num(element(e_20764, 0.0))); }); (t35987 < (num(get(box10_19901, NM(7), SITE(23148))) - 300.0)); })) || ({ double t35989 = ({ Value t35988 = element(a2_20763, 0.0); Jmin(num(t35988), num(element(e_20764, 0.0))); }); less(Value(t35989), add(right_19935->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t35990 = water5_20016->v; !truthy(t35990) ? t35990 : Value(f2403(Value(mid5_20759), land2_19918, world_19902, RG_19914)); }))) {
continue;
}
double turn7_20765 = ((less(({ const Value t35991[] = {Value(double(i32(num(get(b_20757, NM(78), SITE(23149)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t35991, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_20767 = (!truthy(far7_20762) || equal(n3_20752, Value(4.0)));
double gone_2_20768 = 0.0; double deep__20769 = 0.0;
if (truthy(({ const bool t35992 = !tip2_20767; !t35992 ? Value(t35992) : far7_20762; }))) {
{ double q2_20798 = 7.0; Value was_20799 = Value(0.0);
for (; (q2_20798 >= 1.0); (q2_20798 = (q2_20798 - 1.0))) {
{
Value p__20800 = ({ double t35994 = (num(n3_20752) - 1.0); f2157(Value(t35994), Value((q2_20798 / 8.0)), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043); }); Value v2_20801 = ({ const Value t35995[] = {p__20800}; call(under__20758, undefined, t35995, uint32_t(1)); });
if (less(v2_20801, Value(0.0), 2)) {
{
(void)(gone_2_20768 = ((q2_20798 < 7.0) ? (1.0 - (({ double t35997 = q2_20798; (t35997 + (truthy(was_20799) ? ({ double t35996 = (-num(v2_20801)); (t35996 / (num(was_20799) - num(v2_20801))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_20799 = v2_20801);
(void)(gone_2_20768 = (1.0 - (q2_20798 / 8.0)));
if (truthy(p__20800)) {
(void)(deep__20769 = ({ double t35999 = deep__20769; Jmax(t35999, ({ double t35998 = (4.0 * num(v2_20801)); (t35998 / num(element(p__20800, 2.0))); })); }));
}
}
} }
}
double share9_20770 = 0.0;
if (less(n3_20752, Value((num(lengthOf(G.Z3_1965, SITE(23150))) - 1.0)), 3)) {
{ double q2_20802 = 1.0; double k2_20803 = (num(lengthOf(G.Z3_1965, SITE(23151))) - 1.0);
for (; (q2_20802 < 8.0); (q2_20802 = (q2_20802 + 1.0))) {
{
Value p__20804 = f2157(Value(k2_20803), Value((q2_20802 / 8.0)), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043);
if (!truthy(p__20804)) {
{
(void)(share9_20770 = (share9_20770 + (1.0 / 7.0)));
continue;
}
}
Value X_20805 = add(s2_19923->v, Value((({ double t36001 = (num(element(p__20804, 0.0)) - num(carX_19931->v)); (t36001 * num(add(FRONT3_20043, dz_19913->v))); }) / num(f3_19921->v))));
(void)(share9_20770 = ({ double t36010 = share9_20770; (t36010 + (num(({ const Value t36002[] = {Value((({ double t36009 = (({ Value t36008 = element(p__20804, 1.0); (num(t36008) - f2365(Value(({ Value t36007 = ({ const Value t36003 = world_19902; ({ const Value t36004[] = {X_20805}; invoke(t36003, NM(42), SITE(23152), t36004, uint32_t(1)); }); }); (num(t36007) - num(({ const Value t36005 = land2_19918->v; ({ const Value t36006[] = {X_20805, Value(30.0)}; invoke(t36005, NM(333), SITE(23153), t36006, uint32_t(2)); }); }))); })), FRONT3_20043, yh_19933, H0_19930, f3_19921, dz_19913)); }) * 4.0); (t36009 / num(element(p__20804, 2.0))); }) / 1.5))}; call(G.clamp4_256, undefined, t36002, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__20771 = (less(n3_20752, Value(8.0), 1) ? 0.0 : ({ Value t36013 = ({ const Value t36011[] = {Value(gone_2_20768), Value(0.2), Value(0.4)}; call(G.ease_259, undefined, t36011, uint32_t(3)); }); Jmax(num(t36013), num(({ const Value t36012[] = {Value(deep__20769), Value(1.6), Value(3.6)}; call(G.ease_259, undefined, t36012, uint32_t(3)); }))); })); double over23_20772 = ((tip2_20767 || !truthy(far7_20762)) ? 0.0 : (less(n3_20752, Value(7.0), 0) ? 0.12 : ({ double t36017 = ((1.0 - hide__20771) * num(({ const Value t36014[] = {Value((gone_2_20768 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_256, undefined, t36014, uint32_t(3)); }))); Jmin(t36017, (((({ Value t36015 = get(G.ROCK_1967, NM(78), SITE(23155)); equal(t36015, get(b_20757, NM(78), SITE(23156))); }) && ({ Value t36016 = get(G.ROCK_1967, NM(726), SITE(23157)); equal(t36016, Value((num(n3_20752) - 1.0))); })) && less(get(G.ROCK_1967, NM(569), SITE(23158)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_1967, NM(569), SITE(23154))))) : 1.0)); }))); double show__20773 = (1.0 - num(({ const Value t36018[] = {Value(share9_20770), Value(0.25), Value(0.5)}; call(G.ease_259, undefined, t36018, uint32_t(3)); }))); Value at__20774 = Value(function(w2159, "at_", 1, {n3_20752, E2_20761, Value(reinterpret_cast<uint64_t>(land2_19918), 0), b_20757, Value(turn7_20765), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), FRONT3_20043}, 2));
if ((show__20773 < 0.02)) {
continue;
}
Box* from__20775 = box(Value((-over23_20772)));
if (truthy(({ const Value t36021 = ({ const Value t36020 = ({ const Value t36019 = far7_20762; !truthy(t36019) ? t36019 : Value(less(n3_20752, Value(4.0), 1)); }); !truthy(t36020) ? t36020 : Value(less(n3_20752, Value(9.0), 0)); }); !truthy(t36021) ? t36021 : Value(equal(get(G.ROCK_1967, NM(146), SITE(23159)), n3_20752)); }))) {
{

{ double q2_20811 = 11.0;
for (; ((q2_20811 / 16.0) > (-over23_20772)); (q2_20811 = (q2_20811 - 1.0))) {
if (truthy(f2160((q2_20811 / 16.0), at__20774, n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043))) {
{
double lo_20812 = (q2_20811 / 16.0); double hi_20813 = (lo_20812 + (1.0 / 16.0));
{ double k2_20814 = 0.0;
for (; (k2_20814 < 6.0); (k2_20814 = (k2_20814 + 1.0))) {
{
double m3_20815 = (({ double t36024 = lo_20812; (t36024 + hi_20813); }) / 2.0);
if (truthy(f2160(m3_20815, at__20774, n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043))) {
(void)(lo_20812 = m3_20815);
} else {
(void)(hi_20813 = m3_20815);
}
}
} }
(void)(from__20775->v = Value(hi_20813));
break;
}
}
} }
}
}
(void)({ Value t36026 = G.ROCK_1967; ({ const Value t36025 = get(b_20757, NM(78), SITE(23160)); set(t36026, NM(78), t36025, SITE(23161)); t36025; }); });
(void)({ const Value t36027 = n3_20752; set(G.ROCK_1967, NM(726), t36027, SITE(23162)); t36027; });
(void)({ Value t36029 = G.ROCK_1967; ({ const Value t36028 = from__20775->v; set(t36029, NM(569), t36028, SITE(23163)); t36028; }); });
double hide_20776 = Jmax(hide__20771, num(({ const Value t36030[] = {add(from__20775->v, Value(over23_20772)), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t36030, uint32_t(3)); })));
Value T6_20777 = listed({from__20775->v});
{ double q2_20816 = (-7.0);
for (; (q2_20816 <= 8.0); (q2_20816 = (q2_20816 + 1.0))) {
if (({ double t36032 = (q2_20816 / 8.0); less(Value(t36032), add(element(T6_20777, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t36033 = T6_20777; ({ const Value t36034[] = {Value((q2_20816 / 8.0))}; invoke(t36033, NM(2), SITE(23164), t36034, uint32_t(1)); }); });
}
} }
Value l_20778 = ({ Arr* t36035 = array(3); t36035->push(f2159(Value((num(element(T6_20777, 0.0)) - 0.06)), n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)); spread(t36035, ({ const Value t36036 = T6_20777; ({ const Value t36037[] = {at__20774}; invoke(t36036, NM(16), SITE(23165), t36037, uint32_t(1)); }); })); t36035->push(f2159(Value(1.06), n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)); Value{t36035}; });
(void)({ const Value t36039 = l_20778; const Value t36040 = Value(0.0); Value t36038 = element(t36039, t36040); if (!truthy(t36038)) { t36038 = ({ const Value t36041 = element(l_20778, 1.0); ({ const Value t36042[] = {Value(function(w2162, "", 2, {l_20778}, 2))}; invoke(t36041, NM(16), SITE(23166), t36042, uint32_t(1)); }); }); put(t36039, t36040, t36038); } t36038; });
(void)({ const Value t36044 = l_20778; const Value t36045 = Value((num(lengthOf(l_20778, SITE(23167))) - 1.0)); Value t36043 = element(t36044, t36045); if (!truthy(t36043)) { t36043 = ({ const Value t36046 = element(l_20778, (num(lengthOf(l_20778, SITE(23168))) - 2.0)); ({ const Value t36047[] = {Value(function(w2163, "", 2, {l_20778}, 2))}; invoke(t36046, NM(16), SITE(23169), t36047, uint32_t(1)); }); }); put(t36044, t36045, t36043); } t36043; });

Value was__20780 = get(c2_19900->v, NM(30), SITE(23170));
(void)({ Value t36049 = c2_19900->v; ({ const double t36048 = (num(was__20780) * show__20773); set(t36049, NM(30), Value(t36048), SITE(23171)); t36048; }); });
if (equal(get(get(world_19902, NM(79), SITE(23172)), NM(50), SITE(23173)), TX(43))) {
{
(void)f2164(2.4, 0.3, l_20778, T6_20777, tip2_20767, hide_20776, from__20775, b_20757, n3_20752, c2_19900);
(void)({ Value t36055 = c2_19900->v; ({ const Value t36054 = ({ const Value t36050[] = {({ Value t36053 = f2152(n3_20752, FRONT3_20043); f2385(t36053, f2381(({ const Value t36051 = L3_19957->v; ({ const Value t36052[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t36051, NM(297), SITE(23174), t36052, uint32_t(1)); }); }), Value(0.5), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); })}; call(G.css2_1896, undefined, t36050, uint32_t(1)); }); set(t36055, NM(27), t36054, SITE(23175)); t36054; }); });
(void)({ const Value t36056[] = {Value(function(w2166, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36056, uint32_t(1)); });
}
}
(void)f2164(1.0, 0.0, l_20778, T6_20777, tip2_20767, hide_20776, from__20775, b_20757, n3_20752, c2_19900);
(void)({ Value t36071 = c2_19900->v; ({ const Value t36070 = ({ const Value t36057[] = {({ const Value t36058[] = {f2385(f2152(n3_20752, FRONT3_20043), undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), (truthy(({ const Value t36064 = WX_19958->v; !truthy(t36064) ? t36064 : Value(less(get(WX_19958->v, NM(1451), SITE(23182)), Value(1.02), 1)); })) ? ({ const Value t36059[] = {({ const Value t36060[] = {get(L3_19957->v, NM(303), SITE(23176)), get(L3_19957->v, NM(49), SITE(23177)), Value(0.2)}; call(G.mixc2_1897, undefined, t36060, uint32_t(3)); }), ({ const Value t36061 = L3_19957->v; ({ const Value t36062[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t36061, NM(297), SITE(23178), t36062, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_19958->v, NM(1451), SITE(23179))) - 1.0)))}; call(G.mixc2_1897, undefined, t36059, uint32_t(3)); }) : ({ const Value t36063[] = {get(L3_19957->v, NM(303), SITE(23180)), get(L3_19957->v, NM(49), SITE(23181)), Value(0.2)}; call(G.mixc2_1897, undefined, t36063, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t36065[] = {Value((num(({ const Value t36069 = ({ Value t36067; t36067 = ({ const Value t36068 = WX_19958->v; if (t36068.none()) goto L36066; get(t36068, NM(1451), SITE(23183)); }); L36066: t36067; }); truthy(t36069) ? t36069 : Value(1.0); })) - 1.0))}; call(G.clamp4_256, undefined, t36065, uint32_t(1)); })))))}; call(G.mixc2_1897, undefined, t36058, uint32_t(3)); })}; call(G.css2_1896, undefined, t36057, uint32_t(1)); }); set(t36071, NM(27), t36070, SITE(23184)); t36070; }); });
(void)({ const Value t36072[] = {Value(function(w2167, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36072, uint32_t(1)); });
(void)({ const Value t36073 = was__20780; set(c2_19900->v, NM(30), t36073, SITE(23185)); t36073; });
}
}
return undefined;
}
// function 60398
Value w2222(const Call& c) { (void)c;   const Value lit7_21195 = c.fn->held_()[0]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21185 = num(c.fn->held_()[3]); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21188 = c.fn->held_()[6]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21189 = num(c.fn->held_()[8]); const Value i_21184 = c.fn->held_()[9];  const Value t37643 = listOf(c[0]); Value a2_21234 = element(t37643, 0.0); Value b_21235 = element(t37643, 1.0); Value j_21236 = c[1]; 
(void)({ Value t37645 = c2_19900->v; ({ const Value t37644 = f2217(Value(0.9), j_21236, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37645, NM(27), t37644, SITE(24109)); t37644; }); });
(void)({ const Value t37646 = c2_19900->v; ({ const Value t37647[] = {({ Value t37648 = X_21186->v; add(t37648, Value(((num(a2_21234) * 1.2) * m3_21185))); }), Value(({ Value t37649 = y_21187->v; (num(t37649) - ((num(b_21235) * 1.2) * m3_21185)); })), Value(1.3), Value(1.6)}; invoke(t37646, NM(46), SITE(24110), t37647, uint32_t(4)); }); });
return undefined;
}
// bays2 61525
Value f2282(Box* inTunnel_20017, Box* land2_19918, Box* X02_20035, Box* X12_20036, Box* along3_20118, Box* c2_19900, Box* PX_19936, Box* PY_19937, Value world_19902, Box* frost_19990, Value asphalt_20120, Box* L3_19957, Box* ground5_19993, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
if (truthy(inTunnel_20017->v)) {
return undefined;
}
for (Walk t38642(({ const Value t38643 = get(land2_19918->v, NM(115), SITE(24683)); ({ const Value t38644[] = {Value((num(X02_20035->v) - 10.0)), add(X12_20036->v, Value(10.0)), Value((-1.0))}; invoke(t38643, NM(1468), SITE(24684), t38644, uint32_t(3)); }); })); t38642.next();) { Value q2_21706 = t38642.now();
{
if (truthy(get(q2_21706, NM(130), SITE(24685)))) {
continue;
}
Value XS_21707 = ({ Value t38645 = get(q2_21706, NM(126), SITE(24686)); f2256(t38645, get(q2_21706, NM(127), SITE(24687)), Value(3.0)); });
(void)({ const Value t38646 = c2_19900->v; invoke(t38646, NM(180), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38647 = XS_21707; ({ const Value t38648[] = {Value(function(w2285, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t38647, NM(21), SITE(24689), t38648, uint32_t(1)); }); });
{ double i_21714 = (num(lengthOf(XS_21707, SITE(24690))) - 1.0);
for (; (i_21714 >= 0.0); (i_21714 = (i_21714 - 1.0))) {
{
Value X_21715 = element(XS_21707, i_21714); double e_21716 = ({ double t38650 = f2283(X_21715, world_19902); (t38650 + f2284(X_21715, q2_21706)); });
(void)({ const Value t38651 = c2_19900->v; ({ const Value t38652[] = {f2364(X_21715, Value(e_21716), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t38653 = world_19902; ({ const Value t38654[] = {X_21715}; invoke(t38653, NM(42), SITE(24691), t38654, uint32_t(1)); }); }), Value(e_21716), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38651, NM(186), SITE(24692), t38652, uint32_t(2)); }); });
}
} }
(void)({ const Value t38655 = c2_19900->v; invoke(t38655, NM(185), SITE(24693), nullptr, uint32_t(0)); });
(void)({ Value t38661 = c2_19900->v; ({ const Value t38660 = ({ const Value t38656[] = {f2381((truthy(get(q2_21706, NM(1427), SITE(24695))) ? asphalt_20120 : ({ const Value t38657[] = {({ const Value t38658 = L3_19957->v; ({ const Value t38659[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t38658, NM(297), SITE(24694), t38659, uint32_t(1)); }); }), ground5_19993->v, Value(0.3)}; call(G.mixc2_1897, undefined, t38657, uint32_t(3)); })), Value(0.9), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t38656, uint32_t(1)); }); set(t38661, NM(27), t38660, SITE(24696)); t38660; }); });
(void)({ const Value t38662 = c2_19900->v; invoke(t38662, NM(182), SITE(24697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beamOf 58318
Value f2375(Value o_22348, Box* L3_19957, Value world_19902, Box* need3_19965) { Globals& G = *now_; 
return (f2374(o_22348) ? Value(0.0) : ({ const Value t40309[] = {L3_19957->v, ({ const Value t40310[] = {get(world_19902, NM(137), SITE(25679)), Value(991.0), Value(double(i32(num(get(o_22348, NM(50), SITE(25680)))) | i32(0.0)))}; call(G.hash_260, undefined, t40310, uint32_t(3)); }), need3_19965->v}; call(G.driver2_1936, undefined, t40309, uint32_t(3)); }));
}
// turn7 58423
Value f2405(Value az_22435, Value el2_22436, Box* view10_19938, Value st4_19903, Box* w_19905, Box* f3_19921, Value cx_22428, Box* yh_19933) { Globals& G = *now_; 
double d_22437 = (num(az_22435) - num(view10_19938->v));
(void)(d_22437 = ({ double t40406 = d_22437; (t40406 - ({ double t40405 = G.TAU34_1959; (t40405 * Jround(({ double t40404 = d_22437; (t40404 / G.TAU34_1959); }))); })); }));
return (truthy(get(st4_19903, NM(15), SITE(25729))) ? (({ double t40407 = std::fabs(d_22437); (t40407 > (((num(w_19905->v) / 2.0) / num(f3_19921->v)) + 0.6)); }) ? null : listed({add(cx_22428, Value((num(f3_19921->v) * d_22437))), Value((num(yh_19933->v) - (num(f3_19921->v) * std::tan(num(el2_22436))))), Value(d_22437)})) : ((std::fabs(d_22437) > 1.25) ? null : listed({add(cx_22428, Value((num(f3_19921->v) * std::tan(d_22437)))), Value((num(yh_19933->v) - ({ double t40408 = (num(f3_19921->v) * std::tan(num(el2_22436))); (t40408 / std::cos(d_22437)); }))), Value(d_22437)})));
}
Value w2405(const Call& c) { (void)c; Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_19903 = c.fn->held_()[1]; Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_22428 = c.fn->held_()[4]; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2405(c[0], c[1], view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933)); }
// key7 62754
double f2499(Value q2_22934) { 
return ({ double t41140 = (Jround(num(get(q2_22934, NM(78), SITE(26306)))) * 10.0); (t41140 + std::floor(num(get(q2_22934, NM(146), SITE(26307))))); });
}
// r 67309
Value f2591(Value n3_23515, Value world_23491, Box* i_23509) { Globals& G = *now_; 
return ({ const Value t42275[] = {get(world_23491, NM(137), SITE(27053)), add(Value(1900.0), n3_23515), i_23509->v}; call(G.hash_260, undefined, t42275, uint32_t(3)); });
}
// function 68139
Value w2656(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23980 = c.fn->held_()[0]; const double X_23978 = num(c.fn->held_()[1]); const Value w_23979 = c.fn->held_()[2];  Value q2_23982 = c[0]; 
return Value((((equal(get(q2_23982, NM(57), SITE(27618)), TX(204)) && ({ Value t43237 = get(q2_23982, NM(139), SITE(27619)); less(t43237, Value((num(z_23980) - 25.0)), 1); })) && ({ Value t43241 = add(Value(X_23978), w_23979); less(t43241, Value(({ Value t43240 = get(q2_23982, NM(78), SITE(27620)); (num(t43240) - num(({ const Value t43239 = ({ Value t43238 = G.HALF2_2256; element(t43238, get(q2_23982, NM(116), SITE(27621))); }); truthy(t43239) ? t43239 : Value(50.0); }))); })), 1); })) && less(Value(X_23978), ({ Value t43244 = get(q2_23982, NM(78), SITE(27622)); add(t43244, ({ const Value t43243 = ({ Value t43242 = G.HALF2_2256; element(t43242, get(q2_23982, NM(116), SITE(27623))); }); truthy(t43243) ? t43243 : Value(50.0); })); }), 0)));
}
// bottom 69106
Value f2699(Value K_24248, Value z_24249, Value i0_24250, Value N8_24251, Value x02_24252, Value dx_24253) { Globals& G = *now_; 
if ((!equal(z_24249, Value(15000.0)) || !(equal(get(({ Value t43858 = get(K_24248, NM(400), SITE(27944)); element(t43858, get(K_24248, NM(401), SITE(27945))); }), NM(1572), SITE(27946)), TX(2020)) || equal(get(({ Value t43859 = get(K_24248, NM(400), SITE(27947)); element(t43859, get(K_24248, NM(403), SITE(27948))); }), NM(1572), SITE(27949)), TX(2020))))) {
return undefined;
}
const Value t43860 = K_24248; needObject(t43860); Value c2_24254 = get(t43860, NM(160), SITE(27950)); Value css12_24255 = get(t43860, NM(263), SITE(27951)); Value L3_24256 = get(t43860, NM(192), SITE(27952)); Value on13_24257 = ({ const Value t43861[] = {K_24248, TX(2019)}; call(G.share4_2298, undefined, t43861, uint32_t(2)); }); Value al_24258 = ({ const Value t43862[] = {get(K_24248, NM(78), SITE(27953))}; call(on13_24257, undefined, t43862, uint32_t(1)); });
if (less(al_24258, Value(0.02), 0)) {
return undefined;
}
Value y02_24259 = ({ const Value t43863 = K_24248; ({ const Value t43864[] = {Value(1700.0), z_24249}; invoke(t43863, NM(324), SITE(27954), t43864, uint32_t(2)); }); }); Value y12_24260 = ({ const Value t43865 = K_24248; ({ const Value t43866[] = {Value(G.RIVER_2289), z_24249}; invoke(t43865, NM(324), SITE(27955), t43866, uint32_t(2)); }); }); Value g_24261 = ({ const Value t43867 = c2_24254; ({ const Value t43868[] = {Value(0.0), y02_24259, Value(0.0), y12_24260}; invoke(t43867, NM(295), SITE(27956), t43868, uint32_t(4)); }); });
(void)({ const Value t43869 = g_24261; ({ const Value t43870[] = {Value(0.0), ({ const Value t43871[] = {get(L3_24256, NM(303), SITE(27957)), Value(0.0)}; call(css12_24255, undefined, t43871, uint32_t(2)); })}; invoke(t43869, NM(45), SITE(27958), t43870, uint32_t(2)); }); });
(void)({ const Value t43872 = g_24261; ({ const Value t43873[] = {Value(1.0), ({ const Value t43874[] = {({ const Value t43875 = K_24248; ({ const Value t43876[] = {get(L3_24256, NM(303), SITE(27959)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_24256, NM(293), SITE(27960)))))}; invoke(t43875, NM(264), SITE(27961), t43876, uint32_t(3)); }); }), Value((0.34 * num(al_24258)))}; call(css12_24255, undefined, t43874, uint32_t(2)); })}; invoke(t43872, NM(45), SITE(27962), t43873, uint32_t(2)); }); });
(void)({ const Value t43877 = g_24261; set(c2_24254, NM(27), t43877, SITE(27963)); t43877; });
(void)({ const Value t43878 = c2_24254; ({ const Value t43879[] = {get(get(K_24248, NM(113), SITE(27964)), NM(7), SITE(27965)), y02_24259, Value(({ Value t43880 = get(K_24248, NM(327), SITE(27966)); (num(t43880) - num(get(get(K_24248, NM(113), SITE(27967)), NM(7), SITE(27968)))); })), Value((num(get(K_24248, NM(321), SITE(27969))) - num(y02_24259)))}; invoke(t43878, NM(46), SITE(27970), t43879, uint32_t(4)); }); });
double m3_24262 = ({ Value t43881 = get(K_24248, NM(202), SITE(27971)); (num(t43881) / num(add(z_24249, get(K_24248, NM(314), SITE(27972))))); }); Value sd_24263 = get(get(K_24248, NM(150), SITE(27973)), NM(137), SITE(27974)); double G17_24264 = 900.0;
(void)({ const Value t43882 = c2_24254; invoke(t43882, NM(180), SITE(27975), nullptr, uint32_t(0)); });
{ Box* j_24265 = box(Value((std::floor(((num(i0_24250) * num(dx_24253)) / G17_24264)) - 1.0)));
for (bool t43883 = false;; t43883 = true) { if (t43883) { j_24265 = box(j_24265->v); (j_24265->v = Value((num(j_24265->v) + 1.0)));
 } if (!({ Value t43884 = j_24265->v; less(t43884, Value((((num(add(i0_24250, N8_24251)) * num(dx_24253)) / G17_24264) + 1.0)), 2); })) break;
{

if (less(f2700(0.0, sd_24263, j_24265), Value(0.42), 1)) {
continue;
}
double X_24267 = (num(({ Value t43885 = j_24265->v; add(t43885, f2700(1.0, sd_24263, j_24265)); })) * G17_24264); Value x_24268 = ({ const Value t43886 = K_24248; ({ const Value t43887[] = {Value(X_24267), z_24249}; invoke(t43886, NM(323), SITE(27976), t43887, uint32_t(2)); }); }); double w_24269 = ((200.0 + (500.0 * num(f2700(2.0, sd_24263, j_24265)))) * m3_24262); Value y_24270 = ({ const Value t43888 = K_24248; ({ const Value t43889[] = {Value(({ double t43890 = (G.RIVER_2289 - 40.0); (t43890 + (90.0 * num(f2700(3.0, sd_24263, j_24265)))); })), z_24249}; invoke(t43888, NM(324), SITE(27977), t43889, uint32_t(2)); }); });
(void)({ const Value t43891 = c2_24254; ({ const Value t43892[] = {Value((num(x_24268) - (w_24269 / 2.0))), y_24270}; invoke(t43891, NM(187), SITE(27978), t43892, uint32_t(2)); }); });
(void)({ const Value t43893 = c2_24254; ({ const Value t43894[] = {x_24268, Value((num(y_24270) - 1.3)), add(x_24268, Value((w_24269 / 2.0))), add(y_24270, Value(0.4))}; invoke(t43893, NM(243), SITE(27979), t43894, uint32_t(4)); }); });
(void)({ const Value t43895 = c2_24254; ({ const Value t43896[] = {x_24268, add(y_24270, Value(1.0)), Value((num(x_24268) - (w_24269 / 2.0))), y_24270}; invoke(t43895, NM(243), SITE(27980), t43896, uint32_t(4)); }); });
}
} }
(void)({ const Value t43900 = ({ const Value t43897[] = {({ const Value t43898 = K_24248; ({ const Value t43899[] = {get(L3_24256, NM(303), SITE(27981)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_24256, NM(293), SITE(27982)))))}; invoke(t43898, NM(264), SITE(27983), t43899, uint32_t(3)); }); }), Value((0.6 * num(al_24258)))}; call(css12_24255, undefined, t43897, uint32_t(2)); }); set(c2_24254, NM(27), t43900, SITE(27984)); t43900; });
(void)({ const Value t43901 = c2_24254; invoke(t43901, NM(182), SITE(27985), nullptr, uint32_t(0)); });
return undefined;
}
// halo3 72923
Value f2720(Value K_24402) { Globals& G = *now_; 
double v_24403 = ({ Value t44261 = get(get(K_24402, NM(192), SITE(28179)), NM(224), SITE(28180)); (num(t44261) * num(({ const Value t44259 = get(K_24402, NM(150), SITE(28181)); ({ const Value t44260[] = {get(K_24402, NM(78), SITE(28182)), call(G.LIGHTS_2378, undefined, nullptr, uint32_t(0))}; invoke(t44259, NM(329), SITE(28183), t44260, uint32_t(2)); }); }))); });
if ((v_24403 < 0.03)) {
return undefined;
}
const Value t44262 = K_24402; needObject(t44262); Value c2_24404 = get(t44262, NM(160), SITE(28184)); Value L3_24405 = get(t44262, NM(192), SITE(28185)); Value y_24406 = ({ const Value t44263 = K_24402; ({ const Value t44264[] = {({ const Value t44265 = get(K_24402, NM(150), SITE(28186)); ({ const Value t44266[] = {get(K_24402, NM(78), SITE(28187))}; invoke(t44265, NM(42), SITE(28188), t44266, uint32_t(1)); }); }), Value(900.0)}; invoke(t44263, NM(324), SITE(28189), t44264, uint32_t(2)); }); }); double H6_24407 = (truthy(get(get(K_24402, NM(113), SITE(28192)), NM(203), SITE(28193))) ? (num(get(get(K_24402, NM(113), SITE(28190)), NM(203), SITE(28191))) * 0.42) : 340.0); Value g_24408 = ({ const Value t44267 = c2_24404; ({ const Value t44268[] = {Value(0.0), Value((num(y_24406) - H6_24407)), Value(0.0), y_24406}; invoke(t44267, NM(295), SITE(28194), t44268, uint32_t(4)); }); });
(void)({ const Value t44269 = g_24408; ({ const Value t44270[] = {Value(0.0), ({ const Value t44271 = K_24402; ({ const Value t44272[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t44271, NM(263), SITE(28195), t44272, uint32_t(2)); }); })}; invoke(t44269, NM(45), SITE(28196), t44270, uint32_t(2)); }); });
(void)({ const Value t44273 = g_24408; ({ const Value t44274[] = {Value(0.55), ({ const Value t44275 = K_24402; ({ const Value t44276[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_24403))}; invoke(t44275, NM(263), SITE(28197), t44276, uint32_t(2)); }); })}; invoke(t44273, NM(45), SITE(28198), t44274, uint32_t(2)); }); });
(void)({ const Value t44277 = g_24408; ({ const Value t44278[] = {Value(1.0), ({ const Value t44279 = K_24402; ({ const Value t44280[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_24403))}; invoke(t44279, NM(263), SITE(28199), t44280, uint32_t(2)); }); })}; invoke(t44277, NM(45), SITE(28200), t44278, uint32_t(2)); }); });
(void)({ const Value t44281 = g_24408; set(c2_24404, NM(27), t44281, SITE(28201)); t44281; });
(void)({ const Value t44282 = c2_24404; ({ const Value t44283[] = {get(get(K_24402, NM(113), SITE(28202)), NM(7), SITE(28203)), Value((num(y_24406) - H6_24407)), Value(({ Value t44284 = get(K_24402, NM(327), SITE(28204)); (num(t44284) - num(get(get(K_24402, NM(113), SITE(28205)), NM(7), SITE(28206)))); })), Value((H6_24407 + 4.0))}; invoke(t44282, NM(46), SITE(28207), t44283, uint32_t(4)); }); });
(void)({ L3_24405; undefined; });
return undefined;
}
// P15 75561
Value f2804(Value l_24983, Value c2_24954, Value x_24973, double m3_24974, Value PY_24966, Value base10_24975, double z_24969) { 
(void)({ const Value t45592 = l_24983; ({ const Value t45593[] = {Value(function(w2805, "", 2, {c2_24954, x_24973, Value(m3_24974), PY_24966, base10_24975, Value(z_24969)}, 2))}; invoke(t45592, NM(21), SITE(29030), t45593, uint32_t(1)); }); });
return undefined;
}
// function 76408
Value w2839(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value __25258 = c[0]; Value e_25259 = c[1]; 
return listed({listed({Value(((num(w_25230) * num(e_25259)) / 15.0)), Value(3.4)}), listed({Value(((num(w_25230) * num(e_25259)) / 15.0)), Value(4.5)})});
}
// mist2 77305
Value f2895(Value K_25648, Value n3_25649, Value z_25650, Value i0_25651, Value N8_25652, Value x02_25653, Value dx_25654, Value SP_25655, Value Y_25656, bool high4_25657) { Globals& G = *now_; 
const Value t46865 = K_25648; needObject(t46865); Value c2_25658 = get(t46865, NM(160), SITE(29817)); Value L3_25659 = get(t46865, NM(192), SITE(29818)); Value css12_25660 = get(t46865, NM(263), SITE(29819)); Value mixc17_25661 = get(t46865, NM(264), SITE(29820)); Value here3_25662 = get(t46865, NM(151), SITE(29821)); double t_25663 = Jmod((Jmod(num(get(get(K_25648, NM(152), SITE(29822)), NM(153), SITE(29823))), 24.0) + 24.0), 24.0); double dawn_25664 = ({ Value t46868 = ({ const Value t46866[] = {Value(t_25663), Value(3.5), Value(5.6)}; call(G.ease_259, undefined, t46866, uint32_t(3)); }); (num(t46868) * (1.0 - num(({ const Value t46867[] = {Value(t_25663), Value(7.4), Value(10.0)}; call(G.ease_259, undefined, t46867, uint32_t(3)); })))); }); Value sd_25665 = get(get(K_25648, NM(150), SITE(29824)), NM(137), SITE(29825)); double G17_25666 = (num(z_25650) * (high4_25657 ? 0.75 : 0.55)); double T5_25667 = (num(get(K_25648, NM(154), SITE(29826))) * (high4_25657 ? 3.0 : 0.8)); Value col_25668 = ({ const Value t46869[] = {({ const Value t46870[] = {get(L3_25659, NM(303), SITE(29827)), ({ const Value t46871[] = {get(L3_25659, NM(49), SITE(29828)), G.WHITE13_2503, Value((0.8 * num(get(L3_25659, NM(293), SITE(29829)))))}; call(mixc17_25661, undefined, t46871, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_25659, NM(293), SITE(29830))))))}; call(mixc17_25661, undefined, t46870, uint32_t(3)); }), Value(1.0)}; call(css12_25660, undefined, t46869, uint32_t(2)); });
(void)({ const Value t46872 = col_25668; set(c2_25658, NM(27), t46872, SITE(29831)); t46872; });
(void)({ const Value t46873 = c2_25658; invoke(t46873, NM(35), SITE(29832), nullptr, uint32_t(0)); });
{ Box* i_25669 = box(Value((std::floor((((num(i0_25651) * num(dx_25654)) - T5_25667) / G17_25666)) - 1.0)));
for (bool t46874 = false;; t46874 = true) { if (t46874) { i_25669 = box(i_25669->v); (i_25669->v = Value((num(i_25669->v) + 1.0)));
 } if (!({ Value t46875 = i_25669->v; less(t46875, Value((std::ceil((((num(add(i0_25651, N8_25652)) * num(dx_25654)) - T5_25667) / G17_25666)) + 1.0)), 2); })) break;
{
double X_25671 = ((num(({ Value t46876 = i_25669->v; add(t46876, f2896(1.0, sd_25665, n3_25649, i_25669)); })) * G17_25666) + T5_25667); double a2_25672 = ({ double t46883 = ({ double t46882 = ({ Value t46880 = ({ const Value t46877 = get(K_25648, NM(150), SITE(29833)); ({ const Value t46878[] = {Value(X_25671), Value(function(w2897, "", 1, {}, 2))}; invoke(t46877, NM(329), SITE(29834), t46878, uint32_t(2)); }); }); (num(t46880) * ({ double t46879 = (((high4_25657 ? 0.3 : 0.08) + (0.62 * dawn_25664)) + (0.34 * num(get(here3_25662, NM(520), SITE(29835))))); (t46879 + (0.24 * num(get(here3_25662, NM(207), SITE(29836))))); })); }); (t46882 * ({ double t46881 = (0.4 + (0.6 * num(get(L3_25659, NM(293), SITE(29837))))); (t46881 + (0.2 * num(get(L3_25659, NM(351), SITE(29838))))); })); }); (t46883 - (num(f2896(0.0, sd_25665, n3_25649, i_25669)) * 0.55)); });
if ((a2_25672 < 0.04)) {
continue;
}
Value x_25673 = ({ const Value t46884 = K_25648; ({ const Value t46885[] = {Value(X_25671), z_25650}; invoke(t46884, NM(323), SITE(29839), t46885, uint32_t(2)); }); }); Value j_25674 = ({ const Value t46886[] = {Value(Jround(((num(x_25673) - num(x02_25653)) / num(SP_25655)))), Value(0.0), Value((num(N8_25652) - 1.0))}; call(G.clamp4_256, undefined, t46886, uint32_t(3)); }); double foot8_25675 = ({ Value t46891 = get(K_25648, NM(321), SITE(29840)); Jmin(num(t46891), num(({ const Value t46887 = K_25648; ({ const Value t46888[] = {Value((num(({ const Value t46889 = get(K_25648, NM(150), SITE(29841)); ({ const Value t46890[] = {Value(X_25671)}; invoke(t46889, NM(42), SITE(29842), t46890, uint32_t(1)); }); })) - 1.0)), z_25650}; invoke(t46887, NM(324), SITE(29843), t46888, uint32_t(2)); }); }))); }); Value y_25676 = (high4_25657 ? ({ const Value t46892[] = {element(Y_25656, j_25674), Value(foot8_25675), Value((0.12 + (0.4 * num(f2896(2.0, sd_25665, n3_25649, i_25669)))))}; call(G.mix3_257, undefined, t46892, uint32_t(3)); }) : ({ const Value t46893[] = {Value(foot8_25675), element(Y_25656, j_25674), Value((0.12 + (0.2 * num(f2896(2.0, sd_25665, n3_25649, i_25669)))))}; call(G.mix3_257, undefined, t46893, uint32_t(3)); })); double w_25677 = ((46.0 + (90.0 * num(f2896(3.0, sd_25665, n3_25649, i_25669)))) * (high4_25657 ? 0.8 : 1.0)); double h4_25678 = ((high4_25657 ? 5.0 : 3.0) + (5.0 * num(f2896(4.0, sd_25665, n3_25649, i_25669))));
if (((less(x_25673, Value((num(get(get(K_25648, NM(113), SITE(29844)), NM(7), SITE(29845))) - w_25677)), 0) || less(x_25673, add(get(K_25648, NM(327), SITE(29846)), Value(w_25677)), 1)) || (high4_25657 && ((foot8_25675 - num(element(Y_25656, j_25674))) < 16.0)))) {
continue;
}
double A3_25679 = Jmin(0.5, a2_25672);
for (Walk t46894(listed({Value(1.0), Value(0.72), Value(0.46)})); t46894.next();) { Value q2_25682 = t46894.now();
{
(void)({ const double t46895 = (A3_25679 * 0.42); set(c2_25658, NM(30), Value(t46895), SITE(29847)); t46895; });
(void)({ const Value t46896 = c2_25658; invoke(t46896, NM(180), SITE(29848), nullptr, uint32_t(0)); });
(void)({ const Value t46897 = c2_25658; ({ const Value t46898[] = {Value((num(x_25673) - (w_25677 * num(q2_25682)))), y_25676}; invoke(t46897, NM(187), SITE(29849), t46898, uint32_t(2)); }); });
(void)({ const Value t46899 = c2_25658; ({ const Value t46900[] = {Value((num(x_25673) - ((w_25677 * 0.5) * num(q2_25682)))), Value((num(y_25676) - ({ double t46901 = (h4_25678 * num(q2_25682)); (t46901 * (1.1 + (0.5 * num(f2896(5.0, sd_25665, n3_25649, i_25669))))); }))), add(x_25673, Value(((w_25677 * 0.1) * num(q2_25682)))), Value((num(y_25676) - ({ double t46902 = (h4_25678 * num(q2_25682)); (t46902 * (0.7 + (0.7 * num(f2896(6.0, sd_25665, n3_25649, i_25669))))); }))), add(x_25673, Value((w_25677 * num(q2_25682)))), add(y_25676, Value((h4_25678 * 0.15)))}; invoke(t46899, NM(244), SITE(29850), t46900, uint32_t(6)); }); });
(void)({ const Value t46903 = c2_25658; ({ const Value t46904[] = {add(x_25673, Value(((w_25677 * 0.4) * num(q2_25682)))), add(y_25676, Value(((h4_25678 * 0.7) * num(q2_25682)))), Value((num(x_25673) - ((w_25677 * 0.5) * num(q2_25682)))), add(y_25676, Value(((h4_25678 * 0.6) * num(q2_25682)))), Value((num(x_25673) - (w_25677 * num(q2_25682)))), y_25676}; invoke(t46903, NM(244), SITE(29851), t46904, uint32_t(6)); }); });
(void)({ const Value t46905 = c2_25658; invoke(t46905, NM(182), SITE(29852), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t46906 = c2_25658; invoke(t46906, NM(40), SITE(29853), nullptr, uint32_t(0)); });
return undefined;
}
// function 77347
Value w2900(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25717 = c[0]; Value i_25718 = c[1]; 
return ({ const Value t47007 = c2_25692; const Value t47008 = element(t47007, (truthy(i_25718) ? TX(116) : TX(117))); ({ const Value t47009[] = {element(p_25717, 0.0), element(p_25717, 1.0)}; call(t47008, t47007, t47009, uint32_t(2)); }); });
}
// function 79797
Value w2978(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26449 = num(c.fn->held_()[0]); const double D10_26451 = num(c.fn->held_()[1]);  Value __26452 = c[0]; Value e_26453 = c[1]; 
return listed({listed({Value((((-h4_26449) + 2.0) + ((num(e_26453) * (G.STOPS_2612 - 4.0)) / 8.0))), Value((D10_26451 + 1.2))}), listed({Value((((-h4_26449) + 2.0) + ((num(e_26453) * (G.STOPS_2612 - 4.0)) / 8.0))), Value(((D10_26451 + 5.9) + (std::sin(((num(e_26453) / 8.0) * M_PI)) * 1.0)))})});
}
// function 81413
Value w3027(const Call& c) { (void)c;   const Value r_26858 = c.fn->held_()[0];  Value a2_26868 = c[0]; 
return (equal(a2_26868, Value(1.0)) ? Value(0.5) : ({ const Value t49529[] = {a2_26868}; call(r_26858, undefined, t49529, uint32_t(1)); }));
}
// robed 82126
Value f3032(Value K_26885, Value X_26886, Value z_26887, Value i_26888, Value dir_26889, Value walk6_26890) { Globals& G = *now_; if (missing(dir_26889)) dir_26889 = Value(1.0); 
double s2_26891 = (equal(walk6_26890, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26890)) * 0.07)); Value q2_26892 = ({ Value t49559 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t49559, Jmod(double(i32(num(i_26888)) & i32(255.0)), 6.0)); });
(void)({ const Value t49560 = K_26885; ({ const Value t49561[] = {X_26886, z_26887, ({ Obj* t49562 = object(4); copyInto(t49562, ({ const Value t49563 = K_26885; ({ const Value t49564[] = {i_26888}; invoke(t49563, NM(379), SITE(31260), t49564, uint32_t(1)); }); })); t49562->put(NM(145), dir_26889); t49562->put(NM(142), walk6_26890); t49562->put(NM(98), TX(2117)); Value{t49562}; })}; invoke(t49560, NM(157), SITE(31261), t49561, uint32_t(3)); }); });
Value P15_26893 = ({ const Value t49565[] = {K_26885, X_26886, z_26887, dir_26889, listed({listed({Value(((-0.27) - s2_26891)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_26891)), Value(0.1)})}), q2_26892}; call(G.cloth_2652, undefined, t49565, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_26888)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_26893, NM(265), SITE(31262)), Value(3.0), 1))) {
(void)({ const Value t49566 = P15_26893; ({ const Value t49567[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t49568 = K_26885; ({ const Value t49569[] = {({ const Value t49570 = K_26885; ({ const Value t49571[] = {({ const Value t49572 = get(K_26885, NM(192), SITE(31263)); ({ const Value t49573[] = {(truthy(Jmod(double(i32(num(i_26888)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_26892)}; invoke(t49572, NM(297), SITE(31264), t49573, uint32_t(1)); }); }), get(get(K_26885, NM(192), SITE(31265)), NM(79), SITE(31266)), Value((0.3 * num(get(get(K_26885, NM(192), SITE(31267)), NM(224), SITE(31268)))))}; invoke(t49570, NM(264), SITE(31269), t49571, uint32_t(3)); }); })}; invoke(t49568, NM(263), SITE(31270), t49569, uint32_t(1)); }); })}; invoke(t49566, NM(275), SITE(31271), t49567, uint32_t(2)); }); });
}
return undefined;
}
// q2 83949
Value f3035(double n3_26924, Value sd_26906, double b_26908) { Globals& G = *now_; 
return ({ const Value t49719[] = {sd_26906, Value((3300.0 + n3_26924)), Value(b_26908)}; call(G.hash_260, undefined, t49719, uint32_t(3)); });
}
// function 87123
Value w3069(const Call& c) { (void)c;   const Value dim15_27320 = c.fn->held_()[0]; const Value c2_27319 = c.fn->held_()[1];  Value p_27323 = c[0]; Value v_27324 = c[1]; Value t50399 = c[2]; if (t50399.undef()) t50399 = Value(true); Value s2_27325 = t50399; 
(void)({ const Value t50401 = ({ const Value t50400[] = {v_27324}; call(dim15_27320, undefined, t50400, uint32_t(1)); }); set(c2_27319, NM(27), t50401, SITE(31810)); t50401; });
(void)({ const Value t50402 = c2_27319; ({ const Value t50403[] = {p_27323}; invoke(t50402, NM(182), SITE(31811), t50403, uint32_t(1)); }); });
if (truthy(s2_27325)) {
(void)({ const Value t50404 = c2_27319; ({ const Value t50405[] = {p_27323}; invoke(t50404, NM(184), SITE(31812), t50405, uint32_t(1)); }); });
}
return undefined;
}
// fronts11 87163
Value f3073(Value K_27338) { Globals& G = *now_; 
const Value t50434 = K_27338; needObject(t50434); Value world_27339 = get(t50434, NM(150), SITE(31832)); Value right_27340 = get(t50434, NM(327), SITE(31833)); Value box10_27341 = get(t50434, NM(113), SITE(31834)); Value PX_27342 = get(t50434, NM(323), SITE(31835)); Value PY_27343 = get(t50434, NM(324), SITE(31836)); Value f3_27344 = get(t50434, NM(202), SITE(31837)); Value dz_27345 = get(t50434, NM(314), SITE(31838)); Value s2_27346 = get(t50434, NM(78), SITE(31839)); Value around2_27347 = get(t50434, NM(218), SITE(31840)); Value clearOf_27348 = get(t50434, NM(332), SITE(31841)); Value c2_27349 = get(t50434, NM(160), SITE(31842)); double z_27350 = 60.0; double m3_27351 = (num(f3_27344) / num(add(Value(z_27350), dz_27345))); Value mat5_27352 = ({ const Value t50435[] = {K_27338}; call(G.near6_2510, undefined, t50435, uint32_t(1)); }); Value ink2_27353 = ({ const Value t50436 = K_27338; ({ const Value t50437[] = {get(K_27338, NM(49), SITE(31843)), Value(0.7)}; invoke(t50436, NM(263), SITE(31844), t50437, uint32_t(2)); }); }); Value wide4_27355 = made(SHAPE(479), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t50438[] = {K_27338, TX(61)}; call(G.either_2782, undefined, t50438, uint32_t(2)); }))) {
{
if ((({ Value t50440 = ({ Value t50439 = get(K_27338, NM(400), SITE(31845)); element(t50439, get(K_27338, NM(401), SITE(31846))); }); equal(t50440, get(get(get(world_27339, NM(79), SITE(31847)), NM(419), SITE(31848)), NM(1620), SITE(31849))); }) || ({ Value t50442 = ({ Value t50441 = get(K_27338, NM(400), SITE(31850)); element(t50441, get(K_27338, NM(403), SITE(31851))); }); equal(t50442, get(get(get(world_27339, NM(79), SITE(31852)), NM(419), SITE(31853)), NM(1620), SITE(31854))); }))) {
(void)f3075(18.0, true, G.hotel2_6873, s2_27346, PX_27342, z_27350, box10_27341, m3_27351, right_27340, world_27339, K_27338, c2_27349, ink2_27353, clearOf_27348, around2_27347, wide4_27355, PY_27343, mat5_27352);
}
if ((({ Value t50444 = ({ Value t50443 = get(K_27338, NM(400), SITE(31855)); element(t50443, get(K_27338, NM(401), SITE(31856))); }); equal(t50444, get(get(get(world_27339, NM(79), SITE(31857)), NM(419), SITE(31858)), NM(130), SITE(31859))); }) || ({ Value t50446 = ({ Value t50445 = get(K_27338, NM(400), SITE(31860)); element(t50445, get(K_27338, NM(403), SITE(31861))); }); equal(t50446, get(get(get(world_27339, NM(79), SITE(31862)), NM(419), SITE(31863)), NM(130), SITE(31864))); }))) {
(void)f3075(12.5, false, G.conch_6874, s2_27346, PX_27342, z_27350, box10_27341, m3_27351, right_27340, world_27339, K_27338, c2_27349, ink2_27353, clearOf_27348, around2_27347, wide4_27355, PY_27343, mat5_27352);
}
}
}
return undefined;
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0])); }
// r 87184
Value f3079(double n3_27388, Value world_27370, Box* i_27382) { Globals& G = *now_; 
return ({ const Value t50485[] = {get(world_27370, NM(137), SITE(31890)), Value((2360.0 + n3_27388)), i_27382->v}; call(G.hash_260, undefined, t50485, uint32_t(3)); });
}
// function 87685
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27568 = c.fn->held_()[0]; const Value PX_27572 = c.fn->held_()[1]; const double z1_27580 = num(c.fn->held_()[2]); const Value PY_27573 = c.fn->held_()[3]; const Value K_27567 = c.fn->held_()[4];  Value X_27591 = c[0]; Value i_27592 = c[1]; 
return ({ const Value t50955 = c2_27568; const Value t50956 = element(t50955, (truthy(i_27592) ? TX(116) : TX(117))); ({ const Value t50957[] = {({ const Value t50958[] = {X_27591, Value(z1_27580)}; call(PX_27572, undefined, t50958, uint32_t(2)); }), ({ const Value t50959[] = {({ const Value t50960[] = {K_27567, X_27591}; call(G.levOf_2851, undefined, t50960, uint32_t(2)); }), Value(z1_27580)}; call(PY_27573, undefined, t50959, uint32_t(2)); })}; call(t50956, t50955, t50957, uint32_t(2)); }); });
}
// tree 92561
Value w3184(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28257 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]);  Value x_28290 = c[0]; Value dz_28291 = c[1]; Value w_28292 = c[2]; Value h4_28293 = c[3]; Value sd_28294 = c[4]; 
return ({ const Value t52685 = U2_28257; ({ const Value t52686[] = {TX(572), add(Value(X_28259), x_28290), add(Value(z_28260), dz_28291), w_28292, h4_28293, sd_28294, get(G.TOWER2_2979, NM(291), SITE(33096))}; invoke(t52685, NM(1078), SITE(33097), t52686, uint32_t(7)); }); });
}
// floor6 92747
Value f3203(Value K_28428, Value Q6_28429, Value z_28430, Value col_28431, double drop4_28432) { Globals& G = *now_; if (missing(drop4_28432)) drop4_28432 = 0.0; 
if (truthy(get(K_28428, NM(1632), SITE(33301)))) {
return undefined;
}
const Value t52967 = listOf(({ const Value t52966[] = {K_28428, z_28430, Value(4.0)}; call(G.span3_3019, undefined, t52966, uint32_t(3)); })); Value x02_28433 = element(t52967, 0.0); Value x12_28434 = element(t52967, 1.0); double a2_28435 = Jmax(num(x02_28433), (num(({ const Value t52968 = Q6_28429; ({ const Value t52969[] = {z_28430}; invoke(t52968, NM(126), SITE(33302), t52969, uint32_t(1)); }); })) - 9.0)); double b_28436 = Jmin(num(x12_28434), num(add(({ const Value t52970 = Q6_28429; ({ const Value t52971[] = {z_28430}; invoke(t52970, NM(127), SITE(33303), t52971, uint32_t(1)); }); }), Value(9.0))));
if ((b_28436 <= a2_28435)) {
return undefined;
}
const Value t52972 = K_28428; needObject(t52972); Value c2_28437 = get(t52972, NM(160), SITE(33304)); double G17_28438 = Jmax(6.0, (num(z_28430) * 0.06));
(void)({ const Value t52973 = c2_28437; invoke(t52973, NM(180), SITE(33305), nullptr, uint32_t(0)); });

(void)({ const Value t52974 = c2_28437; ({ const Value t52975[] = {({ const Value t52976 = K_28428; ({ const Value t52977[] = {Value(a2_28435), z_28430}; invoke(t52976, NM(323), SITE(33306), t52977, uint32_t(2)); }); }), f3204(a2_28435, K_28428, Q6_28429, drop4_28432, z_28430)}; invoke(t52974, NM(187), SITE(33307), t52975, uint32_t(2)); }); });
{ double X_28442 = (std::ceil((a2_28435 / G17_28438)) * G17_28438);
for (; (X_28442 < b_28436); (void)(X_28442 = (X_28442 + G17_28438))) {
(void)({ const Value t52979 = c2_28437; ({ const Value t52980[] = {({ const Value t52981 = K_28428; ({ const Value t52982[] = {Value(X_28442), z_28430}; invoke(t52981, NM(323), SITE(33308), t52982, uint32_t(2)); }); }), f3204(X_28442, K_28428, Q6_28429, drop4_28432, z_28430)}; invoke(t52979, NM(186), SITE(33309), t52980, uint32_t(2)); }); });
} }
(void)({ const Value t52983 = c2_28437; ({ const Value t52984[] = {({ const Value t52985 = K_28428; ({ const Value t52986[] = {Value(b_28436), z_28430}; invoke(t52985, NM(323), SITE(33310), t52986, uint32_t(2)); }); }), f3204(b_28436, K_28428, Q6_28429, drop4_28432, z_28430)}; invoke(t52983, NM(186), SITE(33311), t52984, uint32_t(2)); }); });
double zb_28440 = Jmax(37.0, (num(z_28430) * 0.45));
(void)({ const Value t52987 = c2_28437; ({ const Value t52988[] = {({ Value t52993 = ({ const Value t52989 = K_28428; ({ const Value t52990[] = {Value(Jmin(b_28436, num(({ const Value t52991 = Q6_28429; ({ const Value t52992[] = {Value(zb_28440)}; invoke(t52991, NM(127), SITE(33312), t52992, uint32_t(1)); }); })))), Value(zb_28440)}; invoke(t52989, NM(323), SITE(33313), t52990, uint32_t(2)); }); }); add(t52993, Value((less(Value(b_28436), x12_28434, 0) ? 0.0 : 60.0))); }), add(get(K_28428, NM(321), SITE(33314)), Value(2.0))}; invoke(t52987, NM(186), SITE(33315), t52988, uint32_t(2)); }); });
(void)({ const Value t52994 = c2_28437; ({ const Value t52995[] = {Value(({ Value t53000 = ({ const Value t52996 = K_28428; ({ const Value t52997[] = {Value(Jmax(a2_28435, num(({ const Value t52998 = Q6_28429; ({ const Value t52999[] = {Value(zb_28440)}; invoke(t52998, NM(126), SITE(33316), t52999, uint32_t(1)); }); })))), Value(zb_28440)}; invoke(t52996, NM(323), SITE(33317), t52997, uint32_t(2)); }); }); (num(t53000) - (less(Value(a2_28435), x02_28433, 1) ? 0.0 : 60.0)); })), add(get(K_28428, NM(321), SITE(33318)), Value(2.0))}; invoke(t52994, NM(186), SITE(33319), t52995, uint32_t(2)); }); });
(void)({ const Value t53001 = c2_28437; invoke(t53001, NM(185), SITE(33320), nullptr, uint32_t(0)); });
(void)({ const Value t53004 = (equal(Value(kindOf(col_28431)), TX(112)) ? col_28431 : ({ const Value t53002 = K_28428; ({ const Value t53003[] = {col_28431}; invoke(t53002, NM(263), SITE(33321), t53003, uint32_t(1)); }); })); set(c2_28437, NM(27), t53004, SITE(33322)); t53004; });
(void)({ const Value t53005[] = {Value(function(w3205, "", 0, {c2_28437}, 2))}; call(G.plain_506, undefined, t53005, uint32_t(1)); });
return undefined;
}
// works 93387
Value f3278(Value K_28857, Value Q6_28858, Value U2_28859) { 
const Value t54006 = K_28857; needObject(t54006); Value time_28860 = get(t54006, NM(154), SITE(33948)); Value out10_28861 = Value(array());
(void)({ const Value t54007 = U2_28859; ({ const Value t54008[] = {Value(56.0), Value(26.0), Value(function(w3279, "", 2, {U2_28859, out10_28861, K_28857, Q6_28858}, 2))}; invoke(t54007, NM(1648), SITE(33949), t54008, uint32_t(3)); }); });
(void)({ const Value t54009 = U2_28859; ({ const Value t54010[] = {Value(58.0), Value(34.0), Value(function(w3283, "", 2, {U2_28859, out10_28861, K_28857, Q6_28858}, 2))}; invoke(t54009, NM(1648), SITE(33950), t54010, uint32_t(3)); }); });
(void)({ const Value t54011 = out10_28861; ({ const Value t54012[] = {listed({Value(58.2), Value(function(w3285, "", 0, {K_28857, Q6_28858, U2_28859}, 2))}), listed({Value(48.0), Value(function(w3286, "", 0, {K_28857, Q6_28858}, 2))}), listed({Value(51.4), Value(function(w3287, "", 0, {K_28857, Q6_28858}, 2))})}; invoke(t54011, NM(2), SITE(33951), t54012, uint32_t(3)); }); });
return out10_28861;
}
Value w3278(const Call& c) { (void)c;  return Value(f3278(c[0], c[1], c[2])); }
// y 93902
Value f3327(double X_29216, double h4_29217, Value K_29200, Value Q6_29201, double z_29202) { 
return ({ const Value t55010 = K_29200; ({ const Value t55011[] = {add(({ const Value t55012 = Q6_29201; ({ const Value t55013[] = {Value(X_29216)}; invoke(t55012, NM(392), SITE(34496), t55013, uint32_t(1)); }); }), Value(h4_29217)), Value(z_29202)}; invoke(t55010, NM(324), SITE(34497), t55011, uint32_t(2)); }); });
}
// one9 94260
double f3364(double e_29484, double n3_29485, Value Q6_29472) { Globals& G = *now_; 
return double(i32((num(({ const Value t55606[] = {get(Q6_29472, NM(137), SITE(34917)), Value(7801.0), Value(e_29484)}; call(G.hash_260, undefined, t55606, uint32_t(3)); })) * n3_29485)) | i32(0.0));
}
// rockRoof 95163
Value f3423(Value K_29940, Value q2_29941, double a2_29942, double b_29943) { Globals& G = *now_; 
const Value t56441 = K_29940; needObject(t56441); Value c2_29944 = get(t56441, NM(160), SITE(35445)); Value f3_29945 = get(t56441, NM(202), SITE(35446)); Value dz_29946 = get(t56441, NM(314), SITE(35447)); Value PX_29947 = get(t56441, NM(323), SITE(35448)); Value PY_29948 = get(t56441, NM(324), SITE(35449)); double m3_29949 = (num(f3_29945) / num(add(G.Z0_3085, dz_29946)));
(void)({ const Value t56442 = c2_29944; invoke(t56442, NM(180), SITE(35450), nullptr, uint32_t(0)); });
(void)({ const Value t56443 = c2_29944; ({ const Value t56444[] = {({ const Value t56445[] = {Value(a2_29942), G.Z0_3085}; call(PX_29947, undefined, t56445, uint32_t(2)); }), ({ const Value t56446[] = {({ Value t56447 = f3424(a2_29942, K_29940); add(t56447, Value(G.H3_3087)); }), G.Z0_3085}; call(PY_29948, undefined, t56446, uint32_t(2)); })}; invoke(t56443, NM(187), SITE(35451), t56444, uint32_t(2)); }); });
(void)({ const Value t56448 = c2_29944; ({ const Value t56449[] = {({ const Value t56450[] = {Value(b_29943), G.Z0_3085}; call(PX_29947, undefined, t56450, uint32_t(2)); }), ({ const Value t56451[] = {({ Value t56452 = f3424(b_29943, K_29940); add(t56452, Value(G.H3_3087)); }), G.Z0_3085}; call(PY_29948, undefined, t56451, uint32_t(2)); })}; invoke(t56448, NM(186), SITE(35452), t56449, uint32_t(2)); }); });
(void)({ const Value t56453 = c2_29944; ({ const Value t56454[] = {({ const Value t56455[] = {Value(b_29943), G.Z0_3085}; call(PX_29947, undefined, t56455, uint32_t(2)); }), ({ const Value t56456[] = {add(({ Value t56457 = f3424(b_29943, K_29940); add(t56457, Value(G.H3_3087)); }), Value(1.0)), G.Z0_3085}; call(PY_29948, undefined, t56456, uint32_t(2)); })}; invoke(t56453, NM(186), SITE(35453), t56454, uint32_t(2)); }); });
(void)({ const Value t56458 = c2_29944; ({ const Value t56459[] = {({ const Value t56460[] = {Value(a2_29942), G.Z0_3085}; call(PX_29947, undefined, t56460, uint32_t(2)); }), ({ const Value t56461[] = {add(({ Value t56462 = f3424(a2_29942, K_29940); add(t56462, Value(G.H3_3087)); }), Value(1.0)), G.Z0_3085}; call(PY_29948, undefined, t56461, uint32_t(2)); })}; invoke(t56458, NM(186), SITE(35454), t56459, uint32_t(2)); }); });
(void)({ const Value t56463 = c2_29944; invoke(t56463, NM(185), SITE(35455), nullptr, uint32_t(0)); });
(void)({ const Value t56465 = ({ const Value t56464[] = {K_29940, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3095, undefined, t56464, uint32_t(3)); }); set(c2_29944, NM(27), t56465, SITE(35456)); t56465; });
(void)({ const Value t56466 = c2_29944; invoke(t56466, NM(182), SITE(35457), nullptr, uint32_t(0)); });
(void)({ const Value t56469 = ({ const Value t56467 = K_29940; ({ const Value t56468[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t56467, NM(263), SITE(35458), t56468, uint32_t(2)); }); }); set(c2_29944, NM(179), t56469, SITE(35459)); t56469; });
(void)({ const double t56470 = 1.0; set(c2_29944, NM(183), Value(t56470), SITE(35460)); t56470; });
(void)({ const Value t56471 = c2_29944; invoke(t56471, NM(184), SITE(35461), nullptr, uint32_t(0)); });
(void)({ const Value t56472 = c2_29944; invoke(t56472, NM(180), SITE(35462), nullptr, uint32_t(0)); });
{ double X_29952 = (std::ceil((a2_29942 / 3.0)) * 3.0);
for (; (X_29952 < b_29943); (void)(X_29952 = (X_29952 + 3.0))) {
{
(void)({ const Value t56474 = c2_29944; ({ const Value t56475[] = {({ const Value t56476[] = {Value(X_29952), G.Z0_3085}; call(PX_29947, undefined, t56476, uint32_t(2)); }), ({ const Value t56477[] = {add(({ Value t56478 = f3424(X_29952, K_29940); add(t56478, Value(G.H3_3087)); }), Value(0.5)), G.Z0_3085}; call(PY_29948, undefined, t56477, uint32_t(2)); })}; invoke(t56474, NM(187), SITE(35463), t56475, uint32_t(2)); }); });
(void)({ const Value t56479 = c2_29944; ({ const Value t56480[] = {({ const Value t56481[] = {Value((X_29952 + 0.6)), G.Z0_3085}; call(PX_29947, undefined, t56481, uint32_t(2)); }), ({ const Value t56482[] = {add(({ Value t56483 = f3424(X_29952, K_29940); add(t56483, Value(G.H3_3087)); }), Value(2.4)), G.Z0_3085}; call(PY_29948, undefined, t56482, uint32_t(2)); })}; invoke(t56479, NM(186), SITE(35464), t56480, uint32_t(2)); }); });
}
} }
(void)({ const Value t56486 = ({ const Value t56484 = K_29940; ({ const Value t56485[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t56484, NM(263), SITE(35465), t56485, uint32_t(2)); }); }); set(c2_29944, NM(179), t56486, SITE(35466)); t56486; });
(void)({ const double t56487 = Jmax(1.0, (0.07 * m3_29949)); set(c2_29944, NM(183), Value(t56487), SITE(35467)); t56487; });
(void)({ const Value t56488 = c2_29944; invoke(t56488, NM(184), SITE(35468), nullptr, uint32_t(0)); });
return undefined;
}
// function 96433
Value w3472(const Call& c) { (void)c;     Value v_30290 = c[0]; 
return Value((num(v_30290) * 0.62));
}
// function 96657
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30472 = c.fn->held_()[0]; const Value o_30473 = c.fn->held_()[1];  Value c2_30482 = c[0]; Value dim15_30483 = c[1]; 
Value lw_30484 = get(c2_30482, NM(183), SITE(36174));
for (Walk t57644(listed({Value((-1.14)), Value(1.14)})); t57644.next();) { Value x_30485 = t57644.now();
{
(void)({ const Value t57645 = c2_30482; invoke(t57645, NM(180), SITE(36175), nullptr, uint32_t(0)); });
(void)({ const Value t57646 = c2_30482; ({ const Value t57647[] = {x_30485, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_3164)}; invoke(t57646, NM(196), SITE(36176), t57647, uint32_t(5)); }); });
(void)({ const Value t57650 = ({ const Value t57648 = K_30472; ({ const Value t57649[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t57648, NM(263), SITE(36177), t57649, uint32_t(2)); }); }); set(c2_30482, NM(27), t57650, SITE(36178)); t57650; });
(void)({ const Value t57651 = c2_30482; invoke(t57651, NM(182), SITE(36179), nullptr, uint32_t(0)); });
(void)({ const Value t57653 = ({ const Value t57652[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_30483, undefined, t57652, uint32_t(1)); }); set(c2_30482, NM(179), t57653, SITE(36180)); t57653; });
(void)({ const double t57654 = 0.09; set(c2_30482, NM(183), Value(t57654), SITE(36181)); t57654; });
(void)({ const Value t57655 = c2_30482; invoke(t57655, NM(184), SITE(36182), nullptr, uint32_t(0)); });
(void)({ const double t57656 = Jmax(0.025, num(lw_30484)); set(c2_30482, NM(183), Value(t57656), SITE(36183)); t57656; });
(void)({ const Value t57657 = c2_30482; invoke(t57657, NM(180), SITE(36184), nullptr, uint32_t(0)); });
{ double e_30486 = 0.0;
for (; (e_30486 < 8.0); (e_30486 = (e_30486 + 1.0))) {
{
double a2_30487 = ({ double t57661 = ({ double t57659 = (e_30486 / 8.0); (t57659 * G.TAU52_3164); }); (t57661 - (num(({ const Value t57660 = get(o_30473, NM(565), SITE(36185)); truthy(t57660) ? t57660 : Value(0.0); })) / 0.41)); });
(void)({ const Value t57662 = c2_30482; ({ const Value t57663[] = {add(x_30485, Value((0.1 * std::cos(a2_30487)))), Value((0.41 + (0.1 * std::sin(a2_30487))))}; invoke(t57662, NM(187), SITE(36186), t57663, uint32_t(2)); }); });
(void)({ const Value t57664 = c2_30482; ({ const Value t57665[] = {add(x_30485, Value((0.33 * std::cos(a2_30487)))), Value((0.41 + (0.33 * std::sin(a2_30487))))}; invoke(t57664, NM(186), SITE(36187), t57665, uint32_t(2)); }); });
}
} }
(void)({ const Value t57666 = c2_30482; invoke(t57666, NM(184), SITE(36188), nullptr, uint32_t(0)); });
(void)({ const Value t57667 = c2_30482; invoke(t57667, NM(180), SITE(36189), nullptr, uint32_t(0)); });
(void)({ const Value t57668 = c2_30482; ({ const Value t57669[] = {x_30485, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_3164)}; invoke(t57668, NM(196), SITE(36190), t57669, uint32_t(5)); }); });
(void)({ const Value t57671 = ({ const Value t57670[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_30483, undefined, t57670, uint32_t(1)); }); set(c2_30482, NM(27), t57671, SITE(36191)); t57671; });
(void)({ const Value t57672 = c2_30482; invoke(t57672, NM(182), SITE(36192), nullptr, uint32_t(0)); });
}
}
(void)({ const double t57673 = (num(lw_30484) * 0.9); set(c2_30482, NM(183), Value(t57673), SITE(36193)); t57673; });
(void)({ const Value t57676 = ({ const Value t57674 = K_30472; ({ const Value t57675[] = {get(K_30472, NM(49), SITE(36194)), Value(0.85)}; invoke(t57674, NM(263), SITE(36195), t57675, uint32_t(2)); }); }); set(c2_30482, NM(179), t57676, SITE(36196)); t57676; });
(void)({ const Value t57678 = ({ const Value t57677[] = {G.GOLD4_3174}; call(dim15_30483, undefined, t57677, uint32_t(1)); }); set(c2_30482, NM(27), t57678, SITE(36197)); t57678; });
(void)({ const Value t57679 = c2_30482; invoke(t57679, NM(180), SITE(36198), nullptr, uint32_t(0)); });
(void)({ const Value t57680 = c2_30482; ({ const Value t57681[] = {Value((-1.52)), Value(2.62)}; invoke(t57680, NM(187), SITE(36199), t57681, uint32_t(2)); }); });
(void)({ const Value t57682 = c2_30482; ({ const Value t57683[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t57682, NM(243), SITE(36200), t57683, uint32_t(4)); }); });
(void)({ const Value t57684 = c2_30482; invoke(t57684, NM(185), SITE(36201), nullptr, uint32_t(0)); });
(void)({ const Value t57685 = c2_30482; invoke(t57685, NM(182), SITE(36202), nullptr, uint32_t(0)); });
(void)({ const Value t57686 = c2_30482; invoke(t57686, NM(184), SITE(36203), nullptr, uint32_t(0)); });
(void)({ const Value t57687 = c2_30482; invoke(t57687, NM(180), SITE(36204), nullptr, uint32_t(0)); });
(void)({ const Value t57688 = c2_30482; ({ const Value t57689[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t57688, NM(245), SITE(36205), t57689, uint32_t(4)); }); });
(void)({ const Value t57691 = ({ const Value t57690[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_30483, undefined, t57690, uint32_t(1)); }); set(c2_30482, NM(27), t57691, SITE(36206)); t57691; });
(void)({ const Value t57692 = c2_30482; invoke(t57692, NM(182), SITE(36207), nullptr, uint32_t(0)); });
(void)({ const Value t57693 = c2_30482; invoke(t57693, NM(184), SITE(36208), nullptr, uint32_t(0)); });
return undefined;
}
// W9 96748
Value f3502(double y_30543, double w0_30534, double w1_30535, Value h4_30536) { Globals& G = *now_; 
return ({ const Value t57790[] = {Value(w0_30534), Value(w1_30535), Value((y_30543 / num(h4_30536)))}; call(G.mix3_257, undefined, t57790, uint32_t(3)); });
}
// function 99098
Value w3612(const Call& c) { (void)c;   const Value a2_31392 = c.fn->held_()[0]; const Value w_31393 = c.fn->held_()[1]; const double n3_31405 = num(c.fn->held_()[2]); const double g_31402 = num(c.fn->held_()[3]); const double top3_31403 = num(c.fn->held_()[4]);  Value __31414 = c[0]; Value k_31415 = c[1]; 
return listed({listed({({ Value t59719 = add(a2_31392, Value(0.1)); add(t59719, Value(((num(k_31415) * (num(w_31393) - 0.2)) / n3_31405))); }), Value(g_31402)}), listed({({ Value t59720 = add(a2_31392, Value(0.1)); add(t59720, Value(((num(k_31415) * (num(w_31393) - 0.2)) / n3_31405))); }), Value(top3_31403)})});
}
// r 99130
Value f3623(double n3_31457, Value s2_31448) { Globals& G = *now_; 
return ({ const Value t59822[] = {s2_31448, Value(n3_31457), Value(37.0)}; call(G.hash_260, undefined, t59822, uint32_t(3)); });
}
// function 99289
Value w3636(const Call& c) { (void)c;     Value v_31531 = c[0]; 
return Value((num(v_31531) * 0.8));
}
// r 99430
Value f3656(double n3_31670, double s2_31664) { Globals& G = *now_; 
return ({ const Value t60472[] = {Value(s2_31664), Value(n3_31670), Value(71.0)}; call(G.hash_260, undefined, t60472, uint32_t(3)); });
}
// levelcrossing 100474
Value f3742(Value K_32312, Value i_32313, Value T5_32314) { Globals& G = *now_; 
Value P15_32315 = ({ const Value t62171[] = {K_32312, T5_32314}; call(G.at7_3349, undefined, t62171, uint32_t(2)); }); Value f3_32316 = ({ const Value t62172[] = {K_32312}; call(G.near6_2510, undefined, t62172, uint32_t(1)); }); const Value t62173 = K_32312; needObject(t62173); Value L3_32317 = get(t62173, NM(192), SITE(38448)); Value c2_32318 = get(t62173, NM(160), SITE(38449)); Value s2_32319 = get(i_32313, NM(137), SITE(38450)); Value z2_32320 = add(get(i_32313, NM(139), SITE(38451)), Value(7.0)); double m22_32321 = ({ Value t62174 = get(K_32312, NM(202), SITE(38452)); (num(t62174) / num(add(z2_32320, get(K_32312, NM(314), SITE(38453))))); }); Value Q6_32322 = ({ const Value t62175[] = {K_32312, ({ const Value t62176 = K_32312; ({ const Value t62177[] = {get(i_32313, NM(78), SITE(38454)), z2_32320}; invoke(t62176, NM(323), SITE(38455), t62177, uint32_t(2)); }); }), Value(({ Value t62178 = get(T5_32314, NM(8), SITE(38456)); (num(t62178) - ((0.4 * num(get(T5_32314, NM(265), SITE(38457)))) * 1.0)); })), Value(m22_32321), get(T5_32314, NM(49), SITE(38458))}; call(G.pen6_3233, undefined, t62175, uint32_t(5)); }); const Value t62180 = ({ const Value t62179[] = {i_32313, get(K_32312, NM(154), SITE(38459))}; call(G.gateAt_402, undefined, t62179, uint32_t(2)); }); needObject(t62180); Value t_32323 = get(t62180, NM(153), SITE(38460)); Value on13_32324 = get(t62180, NM(132), SITE(38461)); double dir_32325 = (truthy(double(i32(num(s2_32319)) & i32(1.0))) ? 1.0 : (-1.0)); double v_32326 = 17.0; double x_32327 = (((num(t_32323) - 20.0) * v_32326) * dir_32325); double low9_32328 = ({ Value t62183 = ({ const Value t62181[] = {t_32323, Value(6.0), Value(11.0)}; call(G.ease_259, undefined, t62181, uint32_t(3)); }); (num(t62183) * (1.0 - num(({ const Value t62182[] = {t_32323, Value((20.0 + (num(add(get(G.GATE2_3360, NM(59), SITE(38462)), Value(60.0))) / v_32326))), Value((23.0 + (num(add(get(G.GATE2_3360, NM(59), SITE(38463)), Value(60.0))) / v_32326)))}; call(G.ease_259, undefined, t62182, uint32_t(3)); })))); });
(void)({ const Value t62184 = P15_32315; ({ const Value t62185[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t62186[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_32316, undefined, t62186, uint32_t(1)); }), Value(false)}; invoke(t62184, NM(275), SITE(38464), t62185, uint32_t(3)); }); });
(void)({ const Value t62187 = P15_32315; ({ const Value t62188[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t62189[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32316, undefined, t62189, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_32315, NM(265), SITE(38465))))))}; invoke(t62187, NM(276), SITE(38466), t62188, uint32_t(3)); }); });
(void)({ const Value t62190 = P15_32315; ({ const Value t62191[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t62192[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32316, undefined, t62192, uint32_t(1)); }), Value(false)}; invoke(t62190, NM(275), SITE(38467), t62191, uint32_t(3)); }); });
(void)({ const Value t62193 = P15_32315; ({ const Value t62194[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t62195[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_32316, undefined, t62195, uint32_t(1)); }), Value(false)}; invoke(t62193, NM(275), SITE(38468), t62194, uint32_t(3)); }); });
{
Value l_32330 = Value(array());
{ double e_32331 = 0.0;
for (; (e_32331 < 150.0); (e_32331 = (e_32331 + 1.0))) {
{
double a2_32332 = ((-60.0) + (e_32331 * 0.8));
if ((std::fabs(a2_32332) > 4.8)) {
(void)({ const Value t62197 = l_32330; ({ const Value t62198[] = {listed({listed({Value(a2_32332), Value(0.5)}), listed({Value((a2_32332 - (0.04 * Jsign(a2_32332)))), Value(0.02)})})}; invoke(t62197, NM(2), SITE(38469), t62198, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t62199 = P15_32315; ({ const Value t62200[] = {l_32330, ({ const Value t62201[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_32316, undefined, t62201, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_32315, NM(265), SITE(38470))))))}; invoke(t62199, NM(276), SITE(38471), t62200, uint32_t(3)); }); });
}
(void)({ const Value t62202 = P15_32315; ({ const Value t62203[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t62204[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_32316, undefined, t62204, uint32_t(1)); }), Value(false)}; invoke(t62202, NM(275), SITE(38472), t62203, uint32_t(3)); }); });
(void)({ const Value t62205 = P15_32315; ({ const Value t62206[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t62207[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_32316, undefined, t62207, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_32315, NM(265), SITE(38473))))))}; invoke(t62205, NM(276), SITE(38474), t62206, uint32_t(3)); }); });
if ((std::fabs(x_32327) < 160.0)) {
{ double e_32333 = 0.0;
for (; (e_32333 < 4.0); (e_32333 = (e_32333 + 1.0))) {
(void)({ double t62210 = (x_32327 - ((dir_32325 * e_32333) * 20.2)); bool t62211 = (e_32333 == 0.0); bool t62212 = (e_32333 == 3.0); f3744(K_32312, Q6_32322, t62210, dir_32325, t62211, t62212, ({ const Value t62209[] = {s2_32319, Value(4.0)}; call(G.mod2_3296, undefined, t62209, uint32_t(2)); })); });
} }
}
Value poles3_32329 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t62213 = P15_32315; ({ const Value t62214[] = {({ Arr* t62215 = array(3); spread(t62215, ({ const Value t62216 = poles3_32329; ({ const Value t62217[] = {Value(function(w3743, "", 1, {}, 2))}; invoke(t62216, NM(16), SITE(38475), t62217, uint32_t(1)); }); })); t62215->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t62215->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t62215}; }), ({ const Value t62218[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_32316, undefined, t62218, uint32_t(1)); }), Value(1.0)}; invoke(t62213, NM(276), SITE(38476), t62214, uint32_t(3)); }); });
for (Walk t62219(listed({Value((-1.0)), Value(1.0)})); t62219.next();) { Value d_32335 = t62219.now();
{
double a2_32336 = (num(d_32335) * 5.4);
(void)({ const Value t62220 = P15_32315; ({ const Value t62221[] = {Value((a2_32336 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t62222[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32316, undefined, t62222, uint32_t(1)); })}; invoke(t62220, NM(113), SITE(38477), t62221, uint32_t(5)); }); });
{ double e_32343 = 0.0;
for (; (e_32343 < 4.0); (e_32343 = (e_32343 + 1.0))) {
(void)({ const Value t62224 = P15_32315; ({ const Value t62225[] = {Value((a2_32336 - 0.09)), Value((0.4 + (e_32343 * 0.9))), Value(0.18), Value(0.42), ({ const Value t62226[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32316, undefined, t62226, uint32_t(1)); }), Value(false)}; invoke(t62224, NM(113), SITE(38478), t62225, uint32_t(6)); }); });
} }
(void)({ const Value t62227 = P15_32315; ({ const Value t62228[] = {listed({listed({listed({Value((a2_32336 - 0.8)), Value(4.4)}), listed({Value((a2_32336 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_32336 - 0.8)), Value(3.4)}), listed({Value((a2_32336 + 0.8)), Value(4.4)})})}), ({ const Value t62229[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32316, undefined, t62229, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_32315, NM(265), SITE(38479))))))}; invoke(t62227, NM(276), SITE(38480), t62228, uint32_t(3)); }); });
(void)({ const Value t62230 = P15_32315; ({ const Value t62231[] = {Value((a2_32336 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t62232[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_32316, undefined, t62232, uint32_t(1)); })}; invoke(t62230, NM(113), SITE(38481), t62231, uint32_t(5)); }); });
for (Walk t62233(listed({Value((-0.5)), Value(0.5)})); t62233.next();) { Value u_32344 = t62233.now();
{
Value hot3_32345 = ({ const Value t62235 = on13_32324; !truthy(t62235) ? t62235 : Value(({ double t62234 = double(i32(std::floor((num(get(K_32312, NM(154), SITE(38482))) * 1.7))) & i32(1.0)); (t62234 == (less(u_32344, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t62236 = P15_32315; ({ const Value t62237[] = {add(Value(a2_32336), u_32344), Value(2.75), Value(0.18), (truthy(hot3_32345) ? ({ const Value t62238 = K_32312; ({ const Value t62239[] = {G.RED16_3226}; invoke(t62238, NM(263), SITE(38483), t62239, uint32_t(1)); }); }) : ({ const Value t62240[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_32316, undefined, t62240, uint32_t(1)); })), Value(false)}; invoke(t62236, NM(262), SITE(38484), t62237, uint32_t(5)); }); });
if (truthy(hot3_32345)) {
(void)({ const Value t62241[] = {K_32312, ({ const Value t62242 = P15_32315; ({ const Value t62243[] = {add(Value(a2_32336), u_32344)}; invoke(t62242, NM(114), SITE(38485), t62243, uint32_t(1)); }); }), ({ const Value t62244 = P15_32315; ({ const Value t62245[] = {Value(2.75)}; invoke(t62244, NM(271), SITE(38486), t62245, uint32_t(1)); }); }), Value((2.2 * num(get(P15_32315, NM(265), SITE(38487))))), G.RED16_3226, Value(0.5)}; call(G.glow3_2514, undefined, t62241, uint32_t(6)); });
}
}
}
double an2_32337 = ((1.0 - low9_32328) * 1.45); double L__32338 = 4.8; double px3_32339 = (a2_32336 - (num(d_32335) * 0.1)); double ex_32340 = (px3_32339 - ((num(d_32335) * L__32338) * std::cos(an2_32337))); double ey_32341 = (1.0 + (L__32338 * std::sin(an2_32337)));
(void)({ const Value t62246 = P15_32315; ({ const Value t62247[] = {listed({listed({listed({Value(px3_32339), Value(1.0)}), listed({Value(ex_32340), Value(ey_32341)})})}), ({ const Value t62248[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32316, undefined, t62248, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_32315, NM(265), SITE(38488))))))}; invoke(t62246, NM(276), SITE(38489), t62247, uint32_t(3)); }); });
Value l_32342 = Value(array());
{ double e_32346 = 0.0;
for (; (e_32346 < 5.0); (e_32346 = (e_32346 + 1.0))) {
(void)({ const Value t62250 = l_32342; ({ const Value t62251[] = {listed({listed({({ const Value t62252[] = {Value(px3_32339), Value(ex_32340), Value(((e_32346 / 5.0) + 0.02))}; call(G.mix3_257, undefined, t62252, uint32_t(3)); }), ({ const Value t62253[] = {Value(1.0), Value(ey_32341), Value(((e_32346 / 5.0) + 0.02))}; call(G.mix3_257, undefined, t62253, uint32_t(3)); })}), listed({({ const Value t62254[] = {Value(px3_32339), Value(ex_32340), Value(((e_32346 / 5.0) + 0.11))}; call(G.mix3_257, undefined, t62254, uint32_t(3)); }), ({ const Value t62255[] = {Value(1.0), Value(ey_32341), Value(((e_32346 / 5.0) + 0.11))}; call(G.mix3_257, undefined, t62255, uint32_t(3)); })})})}; invoke(t62250, NM(2), SITE(38490), t62251, uint32_t(1)); }); });
} }
(void)({ const Value t62256 = P15_32315; ({ const Value t62257[] = {l_32342, ({ const Value t62258[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32316, undefined, t62258, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_32315, NM(265), SITE(38491))))))}; invoke(t62256, NM(276), SITE(38492), t62257, uint32_t(3)); }); });
}
}
(void)({ const Value t62259 = P15_32315; ({ const Value t62260[] = {TX(2421), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t62259, NM(39), SITE(38493), t62260, uint32_t(5)); }); });
if (truthy(({ const Value t62263 = on13_32324; !truthy(t62263) ? t62263 : Value(less(({ const Value t62261 = T5_32314; ({ const Value t62262[] = {Value(6.0)}; invoke(t62261, NM(158), SITE(38494), t62262, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t62264[] = {K_32312, add(get(i_32313, NM(78), SITE(38495)), Value(3.0)), Value((num(get(i_32313, NM(139), SITE(38496))) - 1.0)), Value(2.0), s2_32319, Value(3.0)}; call(G.crowd_3351, undefined, t62264, uint32_t(6)); });
(void)G.goes_3353;
}
}
return undefined;
}
Value w3742(const Call& c) { (void)c;  return Value(f3742(c[0], c[1], c[2])); }
// yakatabune 100583
Value f3746(Value K_32383, Value i_32384, Value T5_32385) { Globals& G = *now_; 
{ double e_32386 = 0.0;
for (; ({ double t62402 = e_32386; (t62402 < (truthy(get(K_32383, NM(553), SITE(38571))) ? 1.0 : 3.0)); }); (e_32386 = (e_32386 + 1.0))) {
{
const Value t62410 = listOf((truthy(get(K_32383, NM(553), SITE(38575))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t62403 = T5_32385; ({ const Value t62404[] = {Value(1.0)}; invoke(t62403, NM(158), SITE(38572), t62404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t62405[] = {({ Value t62409 = ({ Value t62406 = get(K_32383, NM(154), SITE(38573)); add(t62406, Value((150.0 * e_32386))); }); add(t62409, Value((90.0 * num(({ const Value t62407 = T5_32385; ({ const Value t62408[] = {Value(e_32386)}; invoke(t62407, NM(158), SITE(38574), t62408, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_32386))), Value(190.0), Value(12.0)}; call(G.lap_2311, undefined, t62405, uint32_t(4)); }))); Value u_32387 = element(t62410, 0.0); Value off3_32388 = element(t62410, 1.0); Value h4_32389 = element(t62410, 2.0); Value z_32390 = add(({ Value t62411 = get(i_32384, NM(139), SITE(38576)); add(t62411, Value((e_32386 * 44.0))); }), off3_32388); Value P15_32391 = ({ const Value t62412[] = {K_32383, ({ const Value t62413 = K_32383; ({ const Value t62414[] = {add(get(i_32384, NM(78), SITE(38577)), u_32387), z_32390}; invoke(t62413, NM(323), SITE(38578), t62414, uint32_t(2)); }); }), ({ const Value t62415 = K_32383; ({ const Value t62416[] = {Value(0.0), z_32390}; invoke(t62415, NM(324), SITE(38579), t62416, uint32_t(2)); }); }), Value(({ Value t62417 = get(K_32383, NM(202), SITE(38580)); (num(t62417) / num(add(z_32390, get(K_32383, NM(314), SITE(38581))))); })), get(T5_32385, NM(49), SITE(38582)), ({ const Value t62418[] = {h4_32389, Value(0.26)}; call(G.broad_2313, undefined, t62418, uint32_t(2)); })}; call(G.pen6_3233, undefined, t62412, uint32_t(6)); }); Value g_32392 = get(get(K_32383, NM(160), SITE(38583)), NM(30), SITE(38584));
if ((({ Value t62421 = ({ const Value t62419 = P15_32391; ({ const Value t62420[] = {Value(0.0)}; invoke(t62419, NM(114), SITE(38585), t62420, uint32_t(1)); }); }); less(t62421, Value((num(get(get(K_32383, NM(113), SITE(38586)), NM(7), SITE(38587))) - 60.0)), 0); }) || ({ Value t62424 = ({ const Value t62422 = P15_32391; ({ const Value t62423[] = {Value(0.0)}; invoke(t62422, NM(114), SITE(38588), t62423, uint32_t(1)); }); }); less(t62424, add(get(K_32383, NM(327), SITE(38589)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62425 = 0.8; set(get(K_32383, NM(160), SITE(38590)), NM(183), Value(t62425), SITE(38591)); t62425; });
Value q2_32393 = get(T5_32385, NM(270), SITE(38592));
(void)({ const Value t62426 = P15_32391; ({ const Value t62427[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62428[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_32393, undefined, t62428, uint32_t(1)); })}; invoke(t62426, NM(513), SITE(38593), t62427, uint32_t(2)); }); });
(void)({ const Value t62429 = P15_32391; ({ const Value t62430[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62431 = K_32383; ({ const Value t62432[] = {({ const Value t62433 = K_32383; ({ const Value t62434[] = {({ const Value t62435 = get(K_32383, NM(192), SITE(38594)); ({ const Value t62436[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62435, NM(297), SITE(38595), t62436, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62437[] = {K_32383}; call(G.eve3_3242, undefined, t62437, uint32_t(1)); }))))}; invoke(t62433, NM(264), SITE(38596), t62434, uint32_t(3)); }); })}; invoke(t62431, NM(263), SITE(38597), t62432, uint32_t(1)); }); })}; invoke(t62429, NM(113), SITE(38598), t62430, uint32_t(5)); }); });
(void)({ const Value t62438 = P15_32391; ({ const Value t62439[] = {({ const Value t62440 = global(NM(175), SITE(38599)); ({ const Value t62441[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3747, "", 2, {}, 2))}; invoke(t62440, NM(131), SITE(38600), t62441, uint32_t(2)); }); }), ({ const Value t62442[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_32393, undefined, t62442, uint32_t(1)); }), Value(1.0)}; invoke(t62438, NM(276), SITE(38601), t62439, uint32_t(3)); }); });
(void)({ const Value t62443 = P15_32391; ({ const Value t62444[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62445[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_32393, undefined, t62445, uint32_t(1)); })}; invoke(t62443, NM(275), SITE(38602), t62444, uint32_t(2)); }); });
Value l_32394 = Value(array());
{ double k_32397 = 0.0;
for (; (k_32397 < 14.0); (k_32397 = (k_32397 + 1.0))) {
(void)({ const Value t62447 = l_32394; ({ const Value t62448[] = {listed({Value(((-9.6) + (k_32397 * 1.42))), Value(2.55)})}; invoke(t62447, NM(2), SITE(38603), t62448, uint32_t(1)); }); });
} }
if (less(get(P15_32391, NM(265), SITE(38604)), Value(2.4), 1)) {
for (Walk t62449(l_32394); t62449.next();) { const Value t62450 = listOf(t62449.now()); Value x_32398 = element(t62450, 0.0); Value y_32399 = element(t62450, 1.0);
(void)({ const Value t62451 = P15_32391; ({ const Value t62452[] = {x_32398, y_32399, Value(0.3), ({ const Value t62453 = K_32383; ({ const Value t62454[] = {({ const Value t62455 = K_32383; ({ const Value t62456[] = {({ const Value t62457 = get(K_32383, NM(192), SITE(38605)); ({ const Value t62458[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62457, NM(297), SITE(38606), t62458, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62459[] = {K_32383}; call(G.eve3_3242, undefined, t62459, uint32_t(1)); })}; invoke(t62455, NM(264), SITE(38607), t62456, uint32_t(3)); }); })}; invoke(t62453, NM(263), SITE(38608), t62454, uint32_t(1)); }); }), Value(false)}; invoke(t62451, NM(262), SITE(38609), t62452, uint32_t(5)); }); });
}
}
(void)({ const Value t62460[] = {K_32383, P15_32391, l_32394, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62461[] = {K_32383}; call(G.eve3_3242, undefined, t62461, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2569, undefined, t62460, uint32_t(6)); });
if (less(({ const Value t62462[] = {K_32383}; call(G.eve3_3242, undefined, t62462, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62463 = get(K_32383, NM(160), SITE(38610)); invoke(t62463, NM(35), SITE(38611), nullptr, uint32_t(0)); });
(void)({ const Value t62464 = get(K_32383, NM(160), SITE(38612)); ({ const Value t62465[] = {({ const Value t62466 = P15_32391; ({ const Value t62467[] = {Value(0.0)}; invoke(t62466, NM(114), SITE(38613), t62467, uint32_t(1)); }); }), ({ const Value t62468 = P15_32391; ({ const Value t62469[] = {Value((-0.6))}; invoke(t62468, NM(271), SITE(38614), t62469, uint32_t(1)); }); })}; invoke(t62464, NM(201), SITE(38615), t62465, uint32_t(2)); }); });
(void)({ const Value t62470 = get(K_32383, NM(160), SITE(38616)); ({ const Value t62471[] = {Value(1.0), Value(0.16)}; invoke(t62470, NM(176), SITE(38617), t62471, uint32_t(2)); }); });
(void)({ const Value t62472[] = {K_32383, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_32391, NM(265), SITE(38618))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62473[] = {K_32383}; call(G.eve3_3242, undefined, t62473, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t62472, uint32_t(6)); });
(void)({ const Value t62474 = get(K_32383, NM(160), SITE(38619)); invoke(t62474, NM(40), SITE(38620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62475 = g_32392; set(get(K_32383, NM(160), SITE(38621)), NM(30), t62475, SITE(38622)); t62475; });
}
} }
return undefined;
}
Value w3746(const Call& c) { (void)c;  return Value(f3746(c[0], c[1], c[2])); }
// h4 104935
Value f3833(double e_33090, Value sd_33048, double k_33062) { Globals& G = *now_; 
return ({ const Value t63844[] = {sd_33048, Value((763.0 + e_33090)), Value(k_33062)}; call(G.hash_260, undefined, t63844, uint32_t(3)); });
}
// function 105245
Value w3881(const Call& c) { (void)c;   const Value u_33535 = c.fn->held_()[0];  Value q2_33542 = c[0]; 
return Value(less(u_33535, element(q2_33542, 1.0), 0));
}
// function 105780
Value w3995(const Call& c) { (void)c;   const Value o_34075 = c.fn->held_()[0];   
return get(o_34075, NM(488), SITE(40638));
}
// face3 105810
Value f3998(Value sc_34109, Value L3_34110, Value a2_34111, Value b_34112, Value c2_34113, Value d_34114, Value cut3_34115, Value o_34116, Value rough_34117, Value afar2_34118) { Globals& G = *now_; if (missing(rough_34117)) rough_34117 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_34118)) afar2_34118 = Value(false); 
Value Q6_34119 = f3997(sc_34109, cut3_34115); Value sd_34120 = get(get(sc_34109, NM(4), SITE(40651)), NM(137), SITE(40652)); double len2_34121 = ({ Value t65596 = get(b_34112, NM(78), SITE(40653)); (num(t65596) - num(get(a2_34111, NM(78), SITE(40654)))); }); Value id_34122 = get(get(get(sc_34109, NM(4), SITE(40655)), NM(79), SITE(40656)), NM(50), SITE(40657)); Value base10_34123 = ({ const Value t65597 = sc_34109; ({ const Value t65598[] = {({ const Value t65600 = ({ const Value t65599[] = {id_34122, get(cut3_34115, NM(57), SITE(40658))}; call(G.soilOf2_1864, undefined, t65599, uint32_t(2)); }); truthy(t65600) ? t65600 : get(get(a2_34111, NM(1130), SITE(40659)), NM(365), SITE(40660)); })}; invoke(t65597, NM(577), SITE(40661), t65598, uint32_t(1)); }); }); double n3_34124 = Jmax(1.0, Jround((len2_34121 / (truthy(afar2_34118) ? 3.4 : 1.15)))); double high4_34125 = ({ double t65603 = ({ Value t65601 = get(d_34114, NM(203), SITE(40662)); (num(t65601) - num(get(a2_34111, NM(203), SITE(40663)))); }); Jmax(t65603, ({ Value t65602 = get(c2_34113, NM(203), SITE(40664)); (num(t65602) - num(get(b_34112, NM(203), SITE(40665)))); })); }); double mAll_34127 = f3999(high4_34125, afar2_34118); double mid5_34128 = (num(({ Value t65604 = get(cut3_34115, NM(126), SITE(40666)); add(t65604, get(cut3_34115, NM(127), SITE(40667))); })) / 2.0); Value G17_34129 = Value(array());
Value body3_34131 = ({ const Value t65605 = sc_34109; ({ const Value t65606[] = {base10_34123, Value(0.32)}; invoke(t65605, NM(310), SITE(40668), t65606, uint32_t(2)); }); }); Value pale2_34132 = ({ const Value t65607 = sc_34109; ({ const Value t65608[] = {({ const Value t65609[] = {base10_34123, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3535, undefined, t65609, uint32_t(3)); }), Value(0.5)}; invoke(t65607, NM(310), SITE(40669), t65608, uint32_t(2)); }); }); Value dark5_34133 = ({ const Value t65610[] = {({ const Value t65611 = sc_34109; ({ const Value t65612[] = {base10_34123, Value(0.2)}; invoke(t65611, NM(310), SITE(40670), t65612, uint32_t(2)); }); }), Value(0.62)}; call(G.dim3_3536, undefined, t65610, uint32_t(2)); });


{ double i_34160 = (-1.0);
for (; (i_34160 <= (n3_34124 + 1.0)); (i_34160 = (i_34160 + 1.0))) {
{
bool whole3_34161 = ((i_34160 <= 0.0) || (i_34160 >= n3_34124)); Value X_34162 = ({ Value t65617 = get(a2_34111, NM(78), SITE(40671)); add(t65617, Value(((len2_34121 * ({ double t65616 = i_34160; (t65616 + (whole3_34161 ? 0.0 : (0.62 * (num(({ const Value t65614[] = {sd_34120, Value(995.0), Value(({ double t65615 = Jround((num(get(a2_34111, NM(78), SITE(40672))) * 2.0)); (t65615 + i_34160); }))}; call(G.hash_260, undefined, t65614, uint32_t(3)); })) - 0.5)))); })) / n3_34124))); }); double u_34163 = ((num(X_34162) - num(get(a2_34111, NM(78), SITE(40673)))) / len2_34121); Value F7_34164 = ({ const Value t65618[] = {get(a2_34111, NM(254), SITE(40674)), get(b_34112, NM(254), SITE(40675)), Value(u_34163)}; call(G.lerp32_3566, undefined, t65618, uint32_t(3)); }); Value K_34165 = ({ const Value t65619[] = {get(d_34114, NM(254), SITE(40676)), get(c2_34113, NM(254), SITE(40677)), Value(u_34163)}; call(G.lerp32_3566, undefined, t65619, uint32_t(3)); }); double H6_34166 = ({ Value t65620 = element(K_34165, 1.0); (num(t65620) - num(element(F7_34164, 1.0))); }); double ox_34167 = (({ Value t65621 = element(K_34165, 0.0); (num(t65621) - num(element(F7_34164, 0.0))); }) / 2.5); double oz_34168 = (({ Value t65622 = element(K_34165, 2.0); (num(t65622) - num(element(F7_34164, 2.0))); }) / 2.5); Value big3_34169 = ({ const Value t65623[] = {Value((H6_34166 / 3.5))}; call(G.clamp4_256, undefined, t65623, uint32_t(1)); }); double lip_34170 = (equal(get(Q6_34119, NM(164), SITE(40678)), Value(23.0)) ? 0.0 : ({ double t65625 = (num(big3_34169) * Jmin(1.7, (H6_34166 * 0.24))); (t65625 * num(({ Value t65624 = f4002(985.0, (num(X_34162) / 8.5), sd_34120); add(t65624, Value((0.7 * num(f4002(986.0, (num(X_34162) / 2.6), sd_34120))))); }))); })); double rib_34171 = Jpow((1.0 - std::fabs(num(f4002(987.0, (num(X_34162) / num(get(Q6_34119, NM(71), SITE(40679)))), sd_34120)))), 2.0); double rib2_34172 = std::fabs(num(f4002(988.0, (num(X_34162) / (num(get(Q6_34119, NM(71), SITE(40680))) * 0.32)), sd_34120))); double rub2_34173 = ({ double t65630 = ({ double t65628 = (num(get(Q6_34119, NM(209), SITE(40681))) * num(big3_34169)); (t65628 * num(({ const Value t65626[] = {Value(({ double t65627 = (0.2 + (1.2 * num(f4002(989.0, (num(X_34162) / 6.2), sd_34120)))); (t65627 + (0.6 * num(f4002(992.0, (num(X_34162) / 2.1), sd_34120)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_256, undefined, t65626, uint32_t(3)); }))); }); (t65630 * (0.6 + (0.55 * num(({ const Value t65629[] = {sd_34120, Value(997.0), Value(Jround((num(X_34162) * 4.0)))}; call(G.hash_260, undefined, t65629, uint32_t(3)); }))))); }); Value l_34174 = Value(array()); double T03_34175 = Jmax(1.0, (H6_34166 / num(get(Q6_34119, NM(739), SITE(40682))))); Value end_34176 = ((i_34160 <= 0.0) ? element(rough_34117, 0.0) : ((i_34160 >= n3_34124) ? element(rough_34117, 1.0) : Value(1.0))); double m3_34177 = (!truthy(end_34176) ? 1.0 : (whole3_34161 ? f3999(H6_34166, afar2_34118) : mAll_34127));
(void)({ const Value t65631 = G17_34129; ({ const Value t65632[] = {l_34174}; invoke(t65631, NM(2), SITE(40683), t65632, uint32_t(1)); }); });
if (!truthy(end_34176)) {
{
for (Walk t65633(listed({Value(0.0), Value(1.0)})); t65633.next();) { Value e_34178 = t65633.now();
(void)({ const Value t65634 = l_34174; ({ const Value t65635[] = {made(SHAPE(606), {(truthy(e_34178) ? K_34165 : F7_34164), X_34162, Value((num(e_34178) * H6_34166)), Value(f4001(X_34162, (num(e_34178) * H6_34166), mid5_34128, Q6_34119, cut3_34115, sd_34120)), Value(0.5), Value(0.0), Value(H6_34166), null, Value(0.0), null, e_34178})}; invoke(t65634, NM(2), SITE(40684), t65635, uint32_t(1)); }); });
}
continue;
}
}
{ double e_34179 = 0.0;
for (; (e_34179 <= m3_34177); (e_34179 = (e_34179 + 1.0))) {
{
double v_34180 = (e_34179 / m3_34177); double y_34181 = ((e_34179 == m3_34177) ? H6_34166 : Jmax(0.0, (((H6_34166 * 0.985) + lip_34170) * (v_34180 + (((whole3_34161 || !truthy(e_34179)) || (e_34179 >= (m3_34177 - 1.0))) ? 0.0 : ((0.62 / m3_34177) * (num(({ const Value t65637[] = {sd_34120, Value(993.0), Value(Jround((num(X_34162) * 4.0))), Value(e_34179)}; call(G.hash_260, undefined, t65637, uint32_t(4)); })) - 0.5))))))); double bed3_34182 = f4001(X_34162, y_34181, mid5_34128, Q6_34119, cut3_34115, sd_34120); double k_34183 = std::floor(bed3_34182); Value t_34184 = ({ const Value t65638[] = {get(cut3_34115, NM(141), SITE(40685)), Value(k_34183), Value(2.0)}; call(G.hash_260, undefined, t65638, uint32_t(3)); }); Value block7_34185 = ({ const Value t65639[] = {Value(((num(get(cut3_34115, NM(141), SITE(40686))) * 31.0) + k_34183)), Value(std::floor(({ Value t65641 = add(X_34162, Value((3.0 * num(({ const Value t65640[] = {get(cut3_34115, NM(141), SITE(40687)), Value(k_34183), Value(9.0)}; call(G.hash_260, undefined, t65640, uint32_t(3)); }))))); (num(t65641) / ((num(get(Q6_34119, NM(739), SITE(40688))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_260, undefined, t65639, uint32_t(3)); }); Value stair_34186 = (equal(get(Q6_34119, NM(164), SITE(40689)), Value(21.0)) ? ({ const Value t65642[] = {Value(v_34180), ({ const Value t65643[] = {Value((((k_34183 + 0.5) + (0.5 * num(t_34184))) / T03_34175))}; call(G.clamp4_256, undefined, t65643, uint32_t(1)); }), Value(0.75)}; call(G.mix3_257, undefined, t65642, uint32_t(3)); }) : Value(v_34180));
Value back5_34187 = Value(({ double t65648 = (0.12 + (num(get(Q6_34119, NM(617), SITE(40690))) * num(stair_34186))); (t65648 + (num(big3_34169) * ({ double t65647 = ({ double t65644 = ((num(get(Q6_34119, NM(622), SITE(40691))) * (1.0 - rib_34171)) * (0.45 + (0.4 * v_34180))); (t65644 + ((0.35 * num(get(Q6_34119, NM(622), SITE(40692)))) * rib2_34172)); }); (t65647 + ({ Value t65646 = get(Q6_34119, NM(581), SITE(40693)); (num(t65646) * (({ double t65645 = (0.55 * num(block7_34185)); (t65645 + (0.45 * num(t_34184))); }) - 0.3)); })); }))); }));
if ((e_34179 == 0.0)) {
(void)(back5_34187 = Value(((-0.12) - (0.75 * rub2_34173))));
} else {
if ((y_34181 < rub2_34173)) {
(void)(back5_34187 = Value(({ Value t65650 = back5_34187; Jmin(num(t65650), (((-0.05) - (0.75 * (rub2_34173 - y_34181))) + (0.32 * (num(({ const Value t65649[] = {sd_34120, Value(998.0), Value(Jround((num(X_34162) * 4.0))), Value(e_34179)}; call(G.hash_260, undefined, t65649, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back5_34187 = ((e_34179 == m3_34177) ? Value(2.5) : ({ const Value t65651[] = {back5_34187, Value((-0.8)), Value(2.3)}; call(G.clamp4_256, undefined, t65651, uint32_t(3)); })));
if ((e_34179 == (m3_34177 - 1.0))) {
(void)(back5_34187 = ({ const Value t65652[] = {back5_34187, Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t65652, uint32_t(3)); }));
}
(void)({ const Value t65653 = l_34174; ({ const Value t65654[] = {made(SHAPE(606), {listed({({ Value t65655 = element(F7_34164, 0.0); add(t65655, Value((ox_34167 * num(back5_34187)))); }), Value(({ Value t65656 = add(element(F7_34164, 1.0), Value(y_34181)); (num(t65656) - ((e_34179 == 0.0) ? 0.08 : 0.0)); })), ({ Value t65657 = element(F7_34164, 2.0); add(t65657, Value((oz_34168 * num(back5_34187)))); })}), X_34162, Value(y_34181), Value(bed3_34182), t_34184, Value(((y_34181 < (rub2_34173 * 1.05)) ? 1.0 : 0.0)), Value(H6_34166), null, Value(0.0), null, Value(v_34180)})}; invoke(t65653, NM(2), SITE(40694), t65654, uint32_t(1)); }); });
}
} }
}
} }
double ax2_34136 = ({ Value t65658 = element(get(b_34112, NM(254), SITE(40695)), 0.0); (num(t65658) - num(element(get(a2_34111, NM(254), SITE(40696)), 0.0))); }); double az_34137 = ({ Value t65659 = element(get(b_34112, NM(254), SITE(40697)), 2.0); (num(t65659) - num(element(get(a2_34111, NM(254), SITE(40698)), 2.0))); }); double al_34138 = ({ const double t65660 = Jhypot(ax2_34136, az_34137); truthy(t65660) ? t65660 : 1.0; }); double dx_34139 = (ax2_34136 / al_34138); double dz_34140 = (az_34137 / al_34138); double ux_34141 = ({ Value t65661 = element(get(d_34114, NM(254), SITE(40699)), 0.0); (num(t65661) - num(element(get(a2_34111, NM(254), SITE(40700)), 0.0))); }); double uz_34142 = ({ Value t65662 = element(get(d_34114, NM(254), SITE(40701)), 2.0); (num(t65662) - num(element(get(a2_34111, NM(254), SITE(40702)), 2.0))); }); double ul_34143 = ({ const double t65663 = Jhypot(ux_34141, uz_34142); truthy(t65663) ? t65663 : 1.0; }); double bx3_34144 = (ux_34141 / ul_34143); double bz_34145 = (uz_34142 / ul_34143);

{ double i_34190 = 1.0;
for (; ({ double t65665 = i_34190; (t65665 < (num(lengthOf(G17_34129, SITE(40703))) - 1.0)); }); (i_34190 = (i_34190 + 1.0))) {
{ double e_34191 = 0.0; double m3_34192 = (num(lengthOf(element(G17_34129, i_34190), SITE(40704))) - 1.0);
for (; (e_34191 <= m3_34192); (e_34191 = (e_34191 + 1.0))) {
{
Value q2_34193 = ({ Value t65667 = element(G17_34129, i_34190); element(t65667, e_34191); }); Value l_34194 = ({ Value t65668 = element(G17_34129, (i_34190 - 1.0)); f4003(t65668, (e_34191 / m3_34192)); }); Value r_34195 = ({ Value t65669 = element(G17_34129, (i_34190 + 1.0)); f4003(t65669, (e_34191 / m3_34192)); }); Value up6_34196 = get(({ Value t65670 = element(G17_34129, i_34190); element(t65670, Jmin(m3_34192, (e_34191 + 1.0))); }), NM(254), SITE(40705)); Value lo_34197 = get(({ Value t65671 = element(G17_34129, i_34190); element(t65671, Jmax(0.0, (e_34191 - 1.0))); }), NM(254), SITE(40706)); double lean5_34200 = ({ double t65674 = ({ double t65672 = f4004(up6_34196, bx3_34144, bz_34145); (t65672 - f4004(lo_34197, bx3_34144, bz_34145)); }); (t65674 / Jmax(0.15, ({ Value t65673 = element(up6_34196, 1.0); (num(t65673) - num(element(lo_34197, 1.0))); }))); }); double deep4_34201 = ({ double t65678 = (({ double t65677 = ({ double t65676 = ({ double t65675 = f4004(l_34194, bx3_34144, bz_34145); (t65675 + f4004(r_34195, bx3_34144, bz_34145)); }); (t65676 + f4004(up6_34196, bx3_34144, bz_34145)); }); (t65677 + f4004(lo_34197, bx3_34144, bz_34145)); }) / 4.0); (t65678 - f4004(get(q2_34193, NM(254), SITE(40707)), bx3_34144, bz_34145)); });
double k_34202 = ({ double t65685 = ({ double t65681 = (1.0 + (0.34 * num(({ const Value t65679[] = {Value(deep4_34201), Value((-0.6)), Value(0.5)}; call(G.clamp4_256, undefined, t65679, uint32_t(3)); })))); (t65681 * (1.0 + (({ Value t65680 = get(Q6_34119, NM(313), SITE(40708)); (num(t65680) * (num(get(q2_34193, NM(153), SITE(40709))) - 0.5)); }) * 2.0))); }); (t65685 * num(({ const Value t65682[] = {Value(0.86), Value(1.04), ({ const Value t65683[] = {get(q2_34193, NM(8), SITE(40710)), Value(0.0), ({ const Value t65684[] = {Value((num(get(q2_34193, NM(221), SITE(40711))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_256, undefined, t65684, uint32_t(3)); })}; call(G.ease_259, undefined, t65683, uint32_t(3)); })}; call(G.mix3_257, undefined, t65682, uint32_t(3)); }))); });
if (truthy(get(q2_34193, NM(209), SITE(40712)))) {
{
Value h5_34205 = ({ const Value t65686[] = {sd_34120, Value(999.0), Value(Jround((num(get(q2_34193, NM(114), SITE(40713))) * 4.0))), Value(e_34191)}; call(G.hash_260, undefined, t65686, uint32_t(4)); });
(void)({ const Value t65689 = ({ const Value t65687[] = {({ const Value t65688[] = {body3_34131, pale2_34132, Value((0.7 * num(h5_34205)))}; call(G.mixc6_3535, undefined, t65688, uint32_t(3)); }), Value((k_34202 * (0.8 + (0.22 * num(h5_34205)))))}; call(G.dim3_3536, undefined, t65687, uint32_t(2)); }); set(q2_34193, NM(160), t65689, SITE(40714)); t65689; });
(void)({ const Value t65693 = ((less(h5_34205, Value(0.45), 0) && less(get(Q6_34119, NM(72), SITE(40717)), Value(0.2), 1)) ? ({ const Value t65690[] = {f4000(({ const Value t65691[] = {Value((({ Value t65692 = get(q2_34193, NM(114), SITE(40715)); (num(t65692) - num(get(a2_34111, NM(78), SITE(40716)))); }) / len2_34121))}; call(G.clamp4_256, undefined, t65691, uint32_t(1)); }), sc_34109, d_34114, c2_34113), Value(k_34202)}; call(G.dim3_3536, undefined, t65690, uint32_t(2)); }) : dark5_34133); set(q2_34193, NM(1726), t65693, SITE(40718)); t65693; });
(void)({ const double t65694 = (less(h5_34205, Value(0.45), 0) ? 0.36 : 0.2); set(q2_34193, NM(78), Value(t65694), SITE(40719)); t65694; });
}
} else {
{
(void)({ const Value t65697 = ({ const Value t65695[] = {({ const Value t65696[] = {body3_34131, pale2_34132, Value((0.5 * num(get(q2_34193, NM(153), SITE(40720)))))}; call(G.mixc6_3535, undefined, t65696, uint32_t(3)); }), Value(k_34202)}; call(G.dim3_3536, undefined, t65695, uint32_t(2)); }); set(q2_34193, NM(160), t65697, SITE(40721)); t65697; });
Value flat11_34206 = ({ const Value t65698[] = {Value(((lean5_34200 - 0.45) * 1.1))}; call(G.clamp4_256, undefined, t65698, uint32_t(1)); }); Value g_34207 = ((e_34191 >= (m3_34192 - 1.0)) ? Value(((e_34191 == m3_34192) ? 1.0 : 0.55)) : ({ const Value t65699[] = {Value(({ double t65702 = ({ Value t65700 = get(Q6_34119, NM(72), SITE(40722)); (num(t65700) * num(add(flat11_34206, Value((0.35 * num(get(q2_34193, NM(188), SITE(40723)))))))); }); (t65702 * (0.4 + (1.6 * num(({ const Value t65701[] = {sd_34120, Value(994.0), Value((num(get(q2_34193, NM(114), SITE(40724))) / 5.0)), Value((num(get(q2_34193, NM(8), SITE(40725))) / 3.0))}; call(G.noise2_262, undefined, t65701, uint32_t(4)); }))))); }))}; call(G.clamp4_256, undefined, t65699, uint32_t(1)); }));
(void)({ const Value t65703 = g_34207; set(q2_34193, NM(78), t65703, SITE(40726)); t65703; });
(void)({ const Value t65708 = (less(g_34207, Value(0.0), 1) ? ({ const Value t65704[] = {f4000(({ const Value t65705[] = {Value((({ Value t65706 = get(q2_34193, NM(114), SITE(40727)); (num(t65706) - num(get(a2_34111, NM(78), SITE(40728)))); }) / len2_34121))}; call(G.clamp4_256, undefined, t65705, uint32_t(1)); }), sc_34109, d_34114, c2_34113), ({ const Value t65707[] = {Value(k_34202), Value(0.8), Value(1.08)}; call(G.clamp4_256, undefined, t65707, uint32_t(3)); })}; call(G.dim3_3536, undefined, t65704, uint32_t(2)); }) : dark5_34133); set(q2_34193, NM(1726), t65708, SITE(40729)); t65708; });
}
}
}
} }
} }

Value S37_34148 = get(Q6_34119, NM(164), SITE(40730));
{ double i_34223 = 1.0;
for (; ({ double t65710 = i_34223; (t65710 < (num(lengthOf(G17_34129, SITE(40731))) - 2.0)); }); (i_34223 = (i_34223 + 1.0))) {
{
Value A3_34224 = element(G17_34129, i_34223); Value B13_34225 = element(G17_34129, (i_34223 + 1.0)); double ma_34226 = (num(lengthOf(A3_34224, SITE(40732))) - 2.0); double mb_34227 = (num(lengthOf(B13_34225, SITE(40733))) - 2.0);
if ((ma_34226 == mb_34227)) {
{
{ double e_34228 = 0.0;
for (; (e_34228 < ma_34226); (e_34228 = (e_34228 + 1.0))) {
{
Value p_34229 = element(A3_34224, e_34228); Value q2_34230 = element(B13_34225, e_34228); Value r_34231 = element(B13_34225, (e_34228 + 1.0)); Value t_34232 = element(A3_34224, (e_34228 + 1.0));
if (less(({ const Value t65712[] = {sd_34120, Value(996.0), Value(Jround((num(get(p_34229, NM(114), SITE(40734))) * 4.0))), Value(e_34228)}; call(G.hash_260, undefined, t65712, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4007(t_34232, p_34229, q2_34230, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
(void)f4007(t_34232, q2_34230, r_34231, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
}
} else {
{
(void)f4007(p_34229, q2_34230, r_34231, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
(void)f4007(p_34229, r_34231, t_34232, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
}
}
}
} }
}
} else {
{ double x_34233 = 0.0; double y_34234 = 0.0;
for (; ((x_34233 < ma_34226) || (y_34234 < mb_34227)); ) {
if (((y_34234 >= mb_34227) || ((x_34233 < ma_34226) && ({ double t65714 = ((x_34233 + 1.0) / ma_34226); (t65714 <= ((y_34234 + 1.0) / mb_34227)); })))) {
{
(void)({ Value t65715 = element(A3_34224, (x_34233 + 1.0)); Value t65716 = element(A3_34224, x_34233); f4007(t65715, t65716, element(B13_34225, y_34234), L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); });
(x_34233 = (x_34233 + 1.0));
}
} else {
{
(void)({ Value t65717 = element(B13_34225, (y_34234 + 1.0)); Value t65718 = element(A3_34224, x_34233); f4007(t65717, t65718, element(B13_34225, y_34234), L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); });
(y_34234 = (y_34234 + 1.0));
}
}
} }
}
}
} }
Value D10_34150 = ({ Value t65719 = element(G17_34129, 1.0); element(t65719, (num(lengthOf(element(G17_34129, 1.0), SITE(40735))) - 1.0)); }); Value C6_34151 = ({ Value t65720 = element(G17_34129, (num(lengthOf(G17_34129, SITE(40736))) - 2.0)); element(t65720, (num(lengthOf(element(G17_34129, (num(lengthOf(G17_34129, SITE(40737))) - 2.0)), SITE(40738))) - 1.0)); }); Value top3_34152 = ({ const Value t65723 = ({ const Value t65721 = G17_34129; ({ const Value t65722[] = {Value(1.0), Value((-1.0))}; invoke(t65721, NM(232), SITE(40739), t65722, uint32_t(2)); }); }); ({ const Value t65724[] = {Value(function(w4008, "", 1, {}, 2))}; invoke(t65723, NM(16), SITE(40740), t65724, uint32_t(1)); }); }); double h4_34153 = double(i32(num(lengthOf(top3_34152, SITE(40741)))) >> (u32(1.0) & 31));
{ double i_34236 = 0.0;
for (; ({ double t65726 = (i_34236 + 1.0); less(Value(t65726), lengthOf(top3_34152, SITE(40742)), 0); }); (i_34236 = (i_34236 + 1.0))) {
(void)({ Value t65727 = ((i_34236 < h4_34153) ? D10_34150 : C6_34151); Value t65728 = element(top3_34152, i_34236); f4007(t65727, t65728, element(top3_34152, (i_34236 + 1.0)), L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); });
} }
(void)f4007(D10_34150, element(top3_34152, h4_34153), C6_34151, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
return undefined;
}
// ro 106566
Value f4042(Value p_34541) { 
return add(get(p_34541, NM(1714), SITE(41067)), Value(1.15));
}
Value w4042(const Call& c) { (void)c;  return Value(f4042(c[0])); }
// flag3 107431
Value f4107(Value q2_35054, double h4_35055, double high4_35056, Value word4_35057, Value col_35058, Value ink2_35059, Value L3_34769, Value C6_34776, Value sc_34768, Value out10_34770) { Globals& G = *now_; 
Value G17_35060 = ({ const Value t67167[] = {word4_35057}; call(G.strokes_367, undefined, t67167, uint32_t(1)); }); double k_35061 = (high4_35056 * 0.6); double wide4_35062 = ((num(get(G17_35060, NM(4), SITE(41486))) * k_35061) + (high4_35056 * 0.34)); Value e_35063 = get(q2_35054, NM(115), SITE(41487));
for (Walk t67168(listed({Value((-1.0)), Value(1.0)})); t67168.next();) { Value dir_35064 = t67168.now();
{
Value p_35065 = f4075(({ Value t67169 = get(q2_35054, NM(114), SITE(41488)); add(t67169, Value((num(dir_35064) * 0.07))); }), C6_34776, sc_34768, out10_34770); double o0_35066 = ({ Value t67170 = f4077(p_35065, e_35063); (num(t67170) - (num(e_35063) * (0.06 + wide4_35062))); }); Value lo_35067 = (less(e_35063, Value(0.0), 1) ? Value(o0_35066) : add(f4077(p_35065, e_35063), Value(0.06)));
(void)({ const Value t67171 = L3_34769; ({ const Value t67172[] = {f4076(p_35065, lo_35067, Value(h4_35055), out10_34770), f4076(p_35065, add(lo_35067, Value(wide4_35062)), Value(h4_35055), out10_34770), f4076(p_35065, add(lo_35067, Value(wide4_35062)), Value((h4_35055 + high4_35056)), out10_34770), f4076(p_35065, lo_35067, Value((h4_35055 + high4_35056)), out10_34770), col_35058, Value(2.0)}; invoke(t67171, NM(1663), SITE(41489), t67172, uint32_t(6)); }); });
Value f3_35068 = f4075(({ Value t67173 = get(q2_35054, NM(114), SITE(41490)); add(t67173, Value((num(dir_35064) * 0.1))); }), C6_34776, sc_34768, out10_34770); bool flip4_35069 = less(dir_35064, Value(0.0), 1);
for (Walk t67174(get(G17_35060, NM(204), SITE(41491))); t67174.next();) { const Value t67175 = listOf(t67174.now()); Value x02_35070 = element(t67175, 0.0); Value y02_35071 = element(t67175, 1.0); Value x12_35072 = element(t67175, 2.0); Value y12_35073 = element(t67175, 3.0); Value th2_35074 = element(t67175, 4.0);
{
double dx_35077 = (num(x12_35072) - num(x02_35070)); double dy_35078 = (num(y12_35073) - num(y02_35071)); double z_35079 = ({ const double t67176 = Jhypot(dx_35077, dy_35078); truthy(t67176) ? t67176 : 1.0; }); double nx_35080 = ((((-dy_35078) / z_35079) * num(th2_35074)) / 2.0); double ny_35081 = (((dx_35077 / z_35079) * num(th2_35074)) / 2.0); double ex_35082 = (((dx_35077 / z_35079) * num(th2_35074)) * 0.5); double ey_35083 = (((dy_35078 / z_35079) * num(th2_35074)) * 0.5);
(void)({ const Value t67177 = L3_34769; ({ const Value t67178[] = {({ Value t67179 = f4108(Value(((num(x02_35070) - ex_35082) + nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67179, Value(f4109(Value(((num(y02_35071) - ey_35083) + ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ({ Value t67180 = f4108(add(add(x12_35072, Value(ex_35082)), Value(nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67180, Value(f4109(add(add(y12_35073, Value(ey_35083)), Value(ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ({ Value t67181 = f4108(Value((num(add(x12_35072, Value(ex_35082))) - nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67181, Value(f4109(Value((num(add(y12_35073, Value(ey_35083))) - ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ({ Value t67182 = f4108(Value(((num(x02_35070) - ex_35082) - nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67182, Value(f4109(Value(((num(y02_35071) - ey_35083) - ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ink2_35059, Value(2.0)}; invoke(t67177, NM(1663), SITE(41492), t67178, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(283), {Value(wide4_35062)});
}
// function 110036
Value w4193(const Call& c) { (void)c;   const Value r_35654 = c.fn->held_()[0]; const Value q2_35653 = c.fn->held_()[1];  Value x_35658 = c[0]; Value y_35659 = c[1]; 
return Value(({ double t68019 = (num(x_35658) - num(y_35659)); (t68019 * Jsign(({ Value t68018 = element(r_35654, 1.0); (num(t68018) - num(element(q2_35653, 1.0))); }))); }));
}
// slope2 113422
Value f4421(double dx_37179, double dz_37180, Value swim2_37115, Value sc_37110, Value out10_37112, Value X_37135, Value ex_37141, Value eb_37142, Value Z6_37136, Value i_37111, Value sg_37118, double cs2_37127, double sn_37128) { Globals& G = *now_; 
return ({ const Value t70618[] = {Value((({ Value t70619 = f4419(Value(dx_37179), Value(dz_37180), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); (num(t70619) - num(f4419(Value((-dx_37179)), Value((-dz_37180)), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_256, undefined, t70618, uint32_t(3)); });
}
// e 113617
Value f4460(Value x_37418, Value g_37403, Value P15_37379, Value mid5_37400) { 
return listed({({ Value t70886 = element(g_37403, 0.0); add(t70886, Value(({ Value t70885 = element(get(P15_37379, NM(115), SITE(44193)), 0.0); (num(t70885) * (num(x_37418) - num(mid5_37400))); }))); }), ({ Value t70888 = element(g_37403, 2.0); add(t70888, Value(({ Value t70887 = element(get(P15_37379, NM(115), SITE(44194)), 1.0); (num(t70887) * (num(x_37418) - num(mid5_37400))); }))); })});
}
// at15 113742
double f4467(Value p2_37465, double X_37455, double W9_37457) { Globals& G = *now_; 
double e_37466 = (1.0 / 1.24); double v_37467 = (less(p2_37465, Value(0.0), 2) ? (e_37466 * (1.0 - std::sqrt(num(({ const Value t71014[] = {Value(((-num(p2_37465)) / 12.0))}; call(G.clamp12_3831, undefined, t71014, uint32_t(1)); }))))) : (e_37466 + ((1.0 - e_37466) * num(({ const Value t71015[] = {Value(std::sqrt((num(p2_37465) / 1.2)))}; call(G.clamp12_3831, undefined, t71015, uint32_t(1)); })))));
return ((X_37455 - W9_37457) + (v_37467 * W9_37457));
}
// fore2 119287
bool f4802(double i2_39462, Value skin3_39339, Value kind3_39340, Value nor_39330, Value m3_39329, Value ring7_39327, Value E2_39069) { Globals& G = *now_; 
if (truthy(skin3_39339)) {
return equal(element(kind3_39340, i2_39462), Value(2.0));
}
Value a2_39463 = ({ Value t74823 = element(nor_39330, i2_39462); element(t74823, (num(m3_39329) - 1.0)); }); Value b_39464 = ({ Value t74824 = element(nor_39330, (i2_39462 + 1.0)); element(t74824, (num(m3_39329) - 1.0)); }); Value N8_39465 = ({ const Value t74825[] = {listed({Value(0.0), ({ Value t74826 = element(a2_39463, 1.0); add(t74826, element(b_39464, 1.0)); }), ({ Value t74827 = element(a2_39463, 2.0); add(t74827, element(b_39464, 2.0)); })})}; call(G.norm2_4019, undefined, t74825, uint32_t(1)); }); bool over23_39466 = ({ double t74832 = (num(({ Value t74830 = element(({ Value t74828 = element(ring7_39327, i2_39462); element(t74828, (num(m3_39329) - 1.0)); }), 1.0); add(t74830, element(({ Value t74829 = element(ring7_39327, (i2_39462 + 1.0)); element(t74829, (num(m3_39329) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t74832), add(({ const Value t74831 = get(E2_39069, NM(812), SITE(46527)); truthy(t74831) ? t74831 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_39465, 2.0), Value((over23_39466 ? 0.16 : 0.5)), 1) && (({ Value t74833 = element(N8_39465, 2.0); less(t74833, Value((num(element(N8_39465, 1.0)) * 0.9)), 1); }) || over23_39466));
}
// h4 137900
Value f5002(double e_40568, Value w_40549, Value side7_40566, Box* i_40562) { Globals& G = *now_; 
return ({ const Value t76550[] = {get(w_40549, NM(137), SITE(47352)), Value(((7900.0 + e_40568) + (less(side7_40566, Value(0.0), 1) ? 40.0 : 0.0))), i_40562->v}; call(G.hash_260, undefined, t76550, uint32_t(3)); });
}
// stride2 144014
Value f5062(Value p_41155, Value amp_41156, Value run9_41157, Value o_41158) { Globals& G = *now_; 
double L3_41159 = ((truthy(run9_41157) ? G.RUNLONG_4670 : G.LONG8_4669) * num(amp_41156));
(void)({ const Value t77712 = (truthy(run9_41157) ? Value((0.855 - (0.03 * std::cos(({ double t77709 = ((num(p_41155) - 0.14) * 2.0); (t77709 * G.TAU62_4642); }))))) : ({ const Value t77710[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t77711 = ((num(p_41155) - 0.3) * 2.0); (t77711 * G.TAU62_4642); }))))), Value(Jmin(1.0, num(amp_41156)))}; call(G.mix13_4648, undefined, t77710, uint32_t(3)); })); put(o_41158, Value(0.0), t77712); t77712; });
{ double s2_41160 = 0.0;
for (; (s2_41160 < 2.0); (s2_41160 = (s2_41160 + 1.0))) {
{
Value c2_41161 = add(p_41155, Value((s2_41160 * 0.5))); double b_41162 = (3.0 + (s2_41160 * 3.0));
(void)f5060(c2_41161, Value(L3_41159), amp_41156, run9_41157);
(void)({ const Value t77714 = element(G._f_4681, 0.0); put(o_41158, Value(b_41162), t77714); t77714; });
(void)({ const Value t77715 = element(G._f_4681, 1.0); put(o_41158, Value((b_41162 + 1.0)), t77715); t77715; });
(void)({ const Value t77716 = element(G._f_4681, 2.0); put(o_41158, Value((b_41162 + 2.0)), t77716); t77716; });
double w_41163 = std::cos(({ Value t77717 = add(c2_41161, Value(0.53)); (num(t77717) * G.TAU62_4642); })); double ua_41164 = ({ double t77718 = (truthy(run9_41157) ? (5.0 + (34.0 * w_41163)) : ((-4.0) + ((17.0 * w_41163) * num(amp_41156)))); (t77718 * G.D6_4643); }); double el2_41165 = ({ double t77719 = (truthy(run9_41157) ? (88.0 + (14.0 * w_41163)) : (20.0 + ((11.0 * w_41163) * num(amp_41156)))); (t77719 * G.D6_4643); }); double h4_41166 = (9.0 + (s2_41160 * 2.0));
(void)({ const double t77721 = ({ double t77720 = (G.UA_4663 * std::sin(ua_41164)); (t77720 + (G.FA_4664 * std::sin((ua_41164 + el2_41165)))); }); put(o_41158, Value(h4_41166), Value(t77721)); t77721; });
(void)({ const double t77723 = ({ double t77722 = ((-G.UA_4663) * std::cos(ua_41164)); (t77722 - (G.FA_4664 * std::cos((ua_41164 + el2_41165)))); }); put(o_41158, Value((h4_41166 + 1.0)), Value(t77723)); t77723; });
}
} }
(void)({ const double t77725 = ({ double t77724 = (truthy(run9_41157) ? 12.0 : 2.5); (t77724 * G.D6_4643); }); put(o_41158, Value(1.0), Value(t77725)); t77725; });
(void)({ const double t77726 = 0.0; put(o_41158, Value(2.0), Value(t77726)); t77726; });
return undefined;
}
Value w5062(const Call& c) { (void)c;  return Value(f5062(c[0], c[1], c[2], c[3])); }
// function 147270
Value w5089(const Call& c) { (void)c;     Value v_41419 = c[0]; 
return Value((num(v_41419) * 0.92));
}
// worthOf 158377
Value f5230(Value e_42058, Box* round53_41811) { Globals& G = *now_; 
return ({ const Value t79572[] = {Value((({ double t79576 = ({ double t79575 = ({ double t79574 = G.SHARE4_5025; (t79574 * num(get(get(get(({ Value t79573 = G.KITS_122; element(t79573, get(e_42058, NM(164), SITE(49646))); }), NM(131), SITE(49647)), NM(1454), SITE(49648)), NM(508), SITE(49649)))); }); (t79575 * (truthy(get(e_42058, NM(1799), SITE(49650))) ? 0.6 : 1.0)); }); (t79576 * num(get(e_42058, NM(1997), SITE(49651)))); }) / 100.0))}; call(round53_41811->v, undefined, t79572, uint32_t(1)); });
}
// function 158502
Value w5247(const Call& c) { (void)c;   const Value e_42100 = c.fn->held_()[0];  Value x_42103 = c[0]; 
return Value(!equal(x_42103, e_42100));
}
// function 158508
Value w5249(const Call& c) { (void)c;     Value x_42105 = c[0]; 
return get(x_42105, NM(50), SITE(49769));
}
// function 158508
Value w5250(const Call& c) { (void)c;     Value x_42106 = c[0]; 
return Value(!equal(x_42106, TX(2822)));
}
// function 159911
Value w5301(const Call& c) { (void)c;   const Value l_42267 = c.fn->held_()[0]; const Value x_42269 = c.fn->held_()[1];  Value k2_42277 = c[0]; 
return ({ const bool t80146 = !truthy(element(element(l_42267, k2_42277), 1.0)); t80146 ? Value(t80146) : ({ const Value t80143 = element(l_42267, k2_42277); const Value t80144 = element(t80143, Value(1.0)); ({ const Value t80145[] = {x_42269}; call(t80144, t80143, t80145, uint32_t(1)); }); }); });
}
// ladderWithout 160434
Value f5357(Value s2_42469, Value cls_42470) { Globals& G = *now_; 
Value l_42471 = ({ const Value t80637[] = {s2_42469, f5351(s2_42469, cls_42470)}; call(G.shuffle_5067, undefined, t80637, uint32_t(2)); }); double n3_42472 = 0.0;
Value got_42473 = Value(object());
(void)({ const Value t80638 = l_42471; ({ const Value t80639[] = {Value(function(w5358, "", 1, {got_42473}, 2))}; invoke(t80638, NM(21), SITE(50598), t80639, uint32_t(1)); }); });
while (less(lengthOf(l_42471, SITE(50599)), Value(1.0), 1)) {
{
Value next3_42475 = Value(array());
{ double k_42476 = 0.0;
for (; ({ double t80641 = k_42476; less(Value(t80641), lengthOf(l_42471, SITE(50600)), 0); }); (void)(k_42476 = (k_42476 + 2.0))) {
{
Value w_42477 = (truthy(({ Value t80646 = l_42471; element(t80646, (k_42476 + 1.0)); })) ? ({ const Value t80642[] = {s2_42469, ({ Value t80643 = l_42471; element(t80643, k_42476); }), ({ Value t80644 = l_42471; element(t80644, (k_42476 + 1.0)); }), Value(true)}; call(G.beats_5180, undefined, t80642, uint32_t(4)); }) : ({ Value t80645 = l_42471; element(t80645, k_42476); }));
(void)({ const Value t80647 = got_42473; const Value t80648 = w_42477; const Value t80649 = element(t80647, t80648); const Value t80650 = add(t80649, Value(10.0)); put(t80647, t80648, t80650); t80650; });
(void)({ const Value t80651 = next3_42475; ({ const Value t80652[] = {w_42477}; invoke(t80651, NM(2), SITE(50601), t80652, uint32_t(1)); }); });
if (equal(lengthOf(l_42471, SITE(50602)), Value(2.0))) {
{
(void)({ const Value t80653 = got_42473; const Value t80654 = w_42477; const Value t80655 = element(t80653, t80654); const Value t80656 = add(t80655, Value(5.0)); put(t80653, t80654, t80656); t80656; });
(void)({ const Value t80657 = got_42473; const Value t80658 = (equal(w_42477, ({ Value t80663 = l_42471; element(t80663, k_42476); })) ? ({ Value t80661 = l_42471; element(t80661, (k_42476 + 1.0)); }) : ({ Value t80662 = l_42471; element(t80662, k_42476); })); const Value t80659 = element(t80657, t80658); const Value t80660 = add(t80659, Value(2.0)); put(t80657, t80658, t80660); t80660; });
}
}
}
} }
(void)(l_42471 = next3_42475);
(n3_42472 = (n3_42472 + 1.0));
}
}
for (Keys t80664(got_42473); t80664.next();) { Value id_42478 = t80664.now();
(void)({ const Value t80665[] = {s2_42469, cls_42470, id_42478, element(got_42473, id_42478)}; call(G.score_5181, undefined, t80665, uint32_t(4)); });
}
return element(l_42471, 0.0);
}
// function 160563
Value w5372(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42498 = c.fn->held_()[0];  Value i2_42514 = c[0]; 
return Value(({ Value t80798 = get(element(G.CARS4_5070, i2_42514), NM(2026), SITE(50705)); less(t80798, Value(Jmin(3.0, num(add(({ const Value t80797[] = {s2_42498}; call(G.tier_5229, undefined, t80797, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 162170
Value w5472(const Call& c) { (void)c;   const Value car3_42852 = c.fn->held_()[0];  Value q2_42857 = c[0]; 
return Value(({ Value t82070 = get(q2_42857, NM(50), SITE(51911)); equal(t82070, get(car3_42852, NM(50), SITE(51912))); }));
}
// page 163602
Value f5577(Value p_43185, Value m3_43186, Value o_43187) { Globals& G = *now_; if (missing(o_43187)) o_43187 = Value(object()); 
const Value t83557 = listOf(element(G.PAGES2_5339, m3_43186)); Value i_43188 = element(t83557, 0.0); Value coat3_43189 = element(t83557, 1.0); Value words2_43190 = element(t83557, 2.0); Value A3_43191 = element(G.ART_971, i_43188); double S37_43192 = ({ double t83558 = (0.33 / num(lengthOf(A3_43191, SITE(53465)))); Jmin(t83558, (0.17 / num(get(A3_43191, NM(42), SITE(53466))))); }); double W9_43193 = 0.374; double H6_43194 = 0.285; double x02_43195 = 0.023; double y02_43196 = 0.3;
(void)({ const Value t83559 = p_43185; ({ const Value t83560[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3751)}; invoke(t83559, NM(158), SITE(53467), t83560, uint32_t(5)); }); });
{ double n4_43200 = 0.0;
for (; (n4_43200 < 9.0); (n4_43200 = (n4_43200 + 1.0))) {
(void)({ const Value t83562 = p_43185; ({ const Value t83563[] = {Value((0.05 + (n4_43200 * 0.04))), Value(0.607), Value(0.006), TX(1723), Value(0.0)}; invoke(t83562, NM(143), SITE(53468), t83563, uint32_t(5)); }); });
} }
(void)({ const Value t83564 = p_43185; ({ const Value t83565[] = {Value(0.21), Value(0.632), Value(0.009), TX(1783)}; invoke(t83564, NM(143), SITE(53469), t83565, uint32_t(4)); }); });
(void)({ const Value t83566 = p_43185; ({ const Value t83567[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), Value(function(w5578, "", 1, {A3_43191, Value(x02_43195), Value(W9_43193), Value(S37_43192), Value(y02_43196), Value(H6_43194), i_43188, coat3_43189, m3_43186}, 2))}; invoke(t83566, NM(317), SITE(53470), t83567, uint32_t(5)); }); });
(void)({ const Value t83568 = p_43185; ({ const Value t83569[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), Value(0.0), TX(3752), Value(0.0), Value(0.003)}; invoke(t83568, NM(158), SITE(53471), t83569, uint32_t(8)); }); });
(void)({ const Value t83570 = p_43185; ({ const Value t83571[] = {add(TX(3753), ({ const Value t83572 = element(G.MONTHS_5338, m3_43186); invoke(t83572, NM(1601), SITE(53472), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3754)}; invoke(t83570, NM(153), SITE(53473), t83571, uint32_t(5)); }); });
(void)({ const Value t83573 = p_43185; ({ const Value t83574[] = {words2_43190, Value(0.21), Value(0.222), Value(0.0235), TX(3755), TX(11), Value(500.0)}; invoke(t83573, NM(153), SITE(53474), t83574, uint32_t(7)); }); });
Value n3_43197 = element(G.DAYS_5340, m3_43186); double first3_43198 = Jmod(num(add(({ const Value t83577 = ({ const Value t83575[] = {({ const Value t83576 = get(o_43187, NM(422), SITE(53475)); truthy(t83576) ? t83576 : Value(2026.0); }), m3_43186, Value(1.0)}; construct(global(NM(541), SITE(53476)), t83575, uint32_t(3)); }); invoke(t83577, NM(2243), SITE(53477), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_43199 = ({ const Value t83578 = get(o_43187, NM(293), SITE(53478)); truthy(t83578) ? t83578 : Value(12.0); });
{ double d_43254 = 1.0;
for (; less(Value(d_43254), n3_43197, 2); (d_43254 = (d_43254 + 1.0))) {
{
double q2_43255 = ((d_43254 + first3_43198) - 1.0); double a2_43256 = (0.057 + (Jmod(q2_43255, 7.0) * 0.051)); double b_43257 = (0.178 - (double(i32((q2_43255 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t83580 = p_43185; ({ const Value t83581[] = {Value(toStr(Value(d_43254))), Value(a2_43256), Value(b_43257), Value(0.022), ((Jmod(q2_43255, 7.0) == 6.0) ? TX(3756) : TX(3757)), TX(11), Value(600.0)}; invoke(t83580, NM(153), SITE(53479), t83581, uint32_t(7)); }); });
if (less(Value(d_43254), t_43199, 0)) {
(void)({ const Value t83582 = p_43185; ({ const Value t83583[] = {listed({listed({Value((a2_43256 - 0.012)), Value((b_43257 - 0.001))}), listed({Value((a2_43256 + 0.012)), Value((b_43257 + 0.016))})}), TX(3758), Value(0.0025)}; invoke(t83582, NM(204), SITE(53480), t83583, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 163960
Value w5611(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p4_43389 = c[0]; 
return ({ const Value t84024 = p4_43389; ({ const Value t84025[] = {Value((truthy(get(s2_43345, NM(2249), SITE(53733))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5612, "", 1, {s2_43345}, 2)), Value((truthy(get(s2_43345, NM(2249), SITE(53734))) ? M_PI : 0.0))}; invoke(t84024, NM(458), SITE(53735), t84025, uint32_t(4)); }); });
}
// function 163967
Value w5616(const Call& c) { (void)c;   const Value u_43395 = c.fn->held_()[0]; const Value v_43396 = c.fn->held_()[1]; const Value n3_43398 = c.fn->held_()[2]; const Value s2_43345 = c.fn->held_()[3];  Value p3_43399 = c[0]; 
(void)({ const Value t84035 = p3_43399; ({ const Value t84036[] = {Value(0.0), Value(0.0), u_43395, v_43396, TX(3900)}; invoke(t84035, NM(158), SITE(53741), t84036, uint32_t(5)); }); });
(void)({ const Value t84037 = p3_43399; ({ const Value t84038[] = {Value(0.01), Value(0.014), Value((num(u_43395) - 0.02)), Value((num(v_43396) - 0.024)), element(listed({TX(3901), TX(3902), TX(3775)}), n3_43398), Value(0.0)}; invoke(t84037, NM(158), SITE(53742), t84038, uint32_t(6)); }); });
(void)({ const Value t84039 = p3_43399; ({ const Value t84040[] = {((equal(n3_43398, Value(0.0)) && !looseEqual(get(s2_43345, NM(2251), SITE(53744)), null)) ? get(s2_43345, NM(2251), SITE(53743)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_43398)), Value(0.05), Value(0.03), Value((truthy(n3_43398) ? 0.024 : 0.032)), made(SHAPE(872), {Value(1.0), Value(0.0)})}; invoke(t84039, NM(1072), SITE(53745), t84040, uint32_t(5)); }); });
if ((!truthy(n3_43398) && !looseEqual(get(s2_43345, NM(2251), SITE(53746)), null))) {
{
(void)({ const Value t84041 = p3_43399; ({ const Value t84042[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3903), Value(0.016)}; invoke(t84041, NM(204), SITE(53747), t84042, uint32_t(3)); }); });
(void)({ const Value t84043 = p3_43399; ({ const Value t84044[] = {Value(0.035), Value(0.088), Value(0.011), TX(3904), Value(0.0)}; invoke(t84043, NM(143), SITE(53748), t84044, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164049
Value w5646(const Call& c) { (void)c;     Value p2_43451 = c[0]; 
(void)({ const Value t84175 = p2_43451; ({ const Value t84176[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3940), Value(0.035)}; invoke(t84175, NM(204), SITE(53814), t84176, uint32_t(3)); }); });
for (Walk t84177(listed({Value((-0.12)), Value(0.12)})); t84177.next();) { Value q2_43452 = t84177.now();
for (Walk t84178(listed({Value((-0.022)), Value(0.022)})); t84178.next();) { Value e_43453 = t84178.now();
(void)({ const Value t84179 = p2_43451; ({ const Value t84180[] = {q2_43452, e_43453, Value(0.024), TX(3940), Value(0.0)}; invoke(t84179, NM(143), SITE(53815), t84180, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164960
Value w5712(const Call& c) { (void)c;   const Value c2_43688 = c.fn->held_()[0];  const Value t84679 = listOf(c[0]); Value t_43716 = element(t84679, 0.0); Value q2_43717 = element(t84679, 2.0); 
return listed({t_43716, ({ const Value t84680 = get(c2_43688, NM(1395), SITE(54157)); truthy(t84680) ? t84680 : get(c2_43688, NM(696), SITE(54158)); }), q2_43717});
}
// view 168219
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44472 = num(c.fn->held_()[0]); const Value P15_44470 = c.fn->held_()[1];  Value t_44484 = c[0]; 
return (less(t_44484, Value(t1_44472), 0) ? listed({({ const Value t87042[] = {Value((num(get(P15_44470, NM(160), SITE(55372))) - 1.4)), Value((num(get(P15_44470, NM(160), SITE(55373))) - 0.3)), ({ const Value t87043[] = {t_44484, Value(2.0), Value(t1_44472)}; call(G.S19_5543, undefined, t87043, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87042, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_44470, NM(160), SITE(55374))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 168363
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44571 = truthy(c.fn->held_()[0]); const Value t_44580 = c.fn->held_()[1]; const Value G17_44570 = c.fn->held_()[2];  Value p_44588 = c[0]; 
if ((v_44571 && less(t_44580, Value(5.4), 1))) {
{
(void)({ const Value t87200[] = {p_44588, Value((num(get(G17_44570, NM(1996), SITE(55502))) - 0.52)), ({ const Value t87201[] = {t_44580, Value(5.4), Value(8.5)}; call(G.S19_5543, undefined, t87201, uint32_t(3)); }), t_44580}; call(G.glitter_5574, undefined, t87200, uint32_t(4)); });
double f3_44589 = Jmod((num(t_44580) * 1.1), 1.0);
(void)({ const Value t87202 = p_44588; ({ const Value t87203[] = {Value((num(get(G17_44570, NM(1996), SITE(55503))) - 0.51)), ({ const Value t87204[] = {Value(0.21), Value(0.015), Value((f3_44589 * f3_44589))}; call(G.mix25_5538, undefined, t87204, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4467), Value(0.0)}; invoke(t87202, NM(247), SITE(55504), t87203, uint32_t(6)); }); });
}
}
return undefined;
}
// hot3 168398
double f5995(Value t_44615, double dies_44610) { Globals& G = *now_; 
return ({ double t87222 = (0.9 * num(({ const Value t87220[] = {t_44615, Value(2.6), Value(dies_44610)}; call(G.S19_5543, undefined, t87220, uint32_t(3)); }))); (t87222 * (1.0 - (0.75 * num(({ const Value t87221[] = {t_44615, Value(dies_44610), Value((dies_44610 + 5.0))}; call(G.S19_5543, undefined, t87221, uint32_t(3)); }))))); });
}
// lamp7 168795
Value f6111(Value p_45002, Value X_45003, double y_45004, Value hot3_45005, Value G17_45006) { 
(void)({ const Value t87883 = p_45002; ({ const Value t87884[] = {X_45003, Value(0.0), Value(function(w6112, "", 1, {}, 2))}; invoke(t87883, NM(458), SITE(56003), t87884, uint32_t(3)); }); });
(void)({ const Value t87885 = p_45002; ({ const Value t87886[] = {listed({listed({Value((num(X_45003) - 0.42)), Value(0.075)}), listed({add(X_45003, Value(0.34)), Value(0.075)})}), TX(3966), Value(0.05)}; invoke(t87885, NM(285), SITE(56004), t87886, uint32_t(3)); }); });
for (Walk t87887(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t87887.next();) { Value q2_45008 = t87887.now();
(void)({ const Value t87888 = p_45002; ({ const Value t87889[] = {add(X_45003, q2_45008), Value(0.035), Value(0.035), TX(699)}; invoke(t87888, NM(143), SITE(56005), t87889, uint32_t(4)); }); });
}
(void)({ const Value t87890 = p_45002; ({ const Value t87891[] = {listed({listed({X_45003, Value(0.08)}), listed({X_45003, Value((y_45004 + 0.34))})}), TX(4485), Value(0.055)}; invoke(t87890, NM(285), SITE(56006), t87891, uint32_t(3)); }); });
(void)({ const Value t87892 = p_45002; ({ const Value t87893[] = {Value((num(X_45003) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1716), Value(1.0), Value(0.015)}; invoke(t87892, NM(158), SITE(56007), t87893, uint32_t(7)); }); });
(void)({ const Value t87894 = p_45002; ({ const Value t87895[] = {add(X_45003, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_45005, Value(0.5), 1) ? TX(4543) : TX(502)), Value(0.5)}; invoke(t87894, NM(143), SITE(56008), t87895, uint32_t(5)); }); });
(void)({ const Value t87896 = p_45002; ({ const Value t87897[] = {listed({listed({add(X_45003, Value(0.16)), Value((y_45004 + 0.26))}), listed({X_45003, Value((y_45004 + 0.3))}), listed({Value((num(X_45003) - 0.95)), Value((y_45004 + 0.18))})}), TX(3966), Value(0.04)}; invoke(t87896, NM(285), SITE(56009), t87897, uint32_t(3)); }); });
(void)({ const Value t87898 = p_45002; ({ const Value t87899[] = {listed({listed({X_45003, Value((y_45004 - 0.12))}), listed({Value((num(X_45003) - 0.42)), Value((y_45004 + 0.2))})}), TX(501), Value(0.022)}; invoke(t87898, NM(285), SITE(56010), t87899, uint32_t(3)); }); });
(void)({ const Value t87900 = p_45002; ({ const Value t87901[] = {listed({listed({Value((num(X_45003) - 1.05)), Value((y_45004 + 0.19))}), listed({Value((num(X_45003) - 1.05)), Value((y_45004 + 0.06))})}), TX(1723), Value(0.035)}; invoke(t87900, NM(285), SITE(56011), t87901, uint32_t(3)); }); });
(void)({ const Value t87902 = p_45002; ({ const Value t87903[] = {listed({listed({Value((num(X_45003) - 1.6)), Value((y_45004 + 0.09))}), listed({Value((num(X_45003) - 0.5)), Value((y_45004 + 0.09))}), listed({Value((num(X_45003) - 0.44)), Value((y_45004 - 0.03))}), listed({Value((num(X_45003) - 1.66)), Value((y_45004 - 0.03))})}), TX(4544)}; invoke(t87902, NM(254), SITE(56012), t87903, uint32_t(2)); }); });
(void)({ const Value t87904 = p_45002; ({ const Value t87905[] = {Value((num(X_45003) - 1.62)), Value((y_45004 - 0.055)), Value(1.14), Value(0.035), (less(hot3_45005, Value(0.05), 1) ? glue({TX(4545), Value(double(i32((120.0 + (90.0 * num(hot3_45005)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_45005)))) | i32(0.0))), TX(22)}) : TX(4546)), Value(0.6)}; invoke(t87904, NM(158), SITE(56013), t87905, uint32_t(6)); }); });
{ double n3_45009 = 0.0;
for (; (n3_45009 < 6.0); (n3_45009 = (n3_45009 + 1.0))) {
(void)({ const Value t87907 = p_45002; ({ const Value t87908[] = {listed({listed({Value(({ double t87909 = (num(X_45003) - 1.52); (t87909 + (n3_45009 * 0.19)); })), Value((y_45004 - 0.06))}), listed({Value(({ double t87910 = (num(X_45003) - 1.52); (t87910 + (n3_45009 * 0.19)); })), Value((y_45004 - 0.02))})}), TX(4547), Value(0.01)}; invoke(t87907, NM(204), SITE(56014), t87908, uint32_t(3)); }); });
} }
return undefined;
}
// function 168855
Value w6116(const Call& c) { (void)c;   const Value wx_45017 = c.fn->held_()[0]; const Value h4_45014 = c.fn->held_()[1]; const Value y_45022 = c.fn->held_()[2]; const Value k_45021 = c.fn->held_()[3]; const double l_45024 = num(c.fn->held_()[4]); const double W9_45026 = num(c.fn->held_()[5]); const double r_45025 = num(c.fn->held_()[6]); const Value t_45019 = c.fn->held_()[7];  Value p2_45036 = c[0]; 
(void)({ const Value t87997 = p2_45036; ({ const Value t87998[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t87997, NM(158), SITE(56066), t87998, uint32_t(8)); }); });
double deep4_45037 = (((num(h4_45014) - num(y_45022)) / num(k_45021)) + 0.1);
(void)({ const Value t87999 = p2_45036; ({ const Value t88000[] = {Value(l_45024), Value((-deep4_45037)), Value(W9_45026), Value(deep4_45037), TX(4560), Value(0.0)}; invoke(t87999, NM(158), SITE(56067), t88000, uint32_t(6)); }); });
(void)({ const Value t88001 = p2_45036; ({ const Value t88002[] = {Value(l_45024), Value((-0.42)), Value(W9_45026), Value(0.13), ({ const Value t88003 = p2_45036; ({ const Value t88004[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3898)}), listed({Value(1.0), TX(4561)})}; invoke(t88003, NM(266), SITE(56068), t88004, uint32_t(6)); }); }), Value(1.0)}; invoke(t88001, NM(158), SITE(56069), t88002, uint32_t(6)); }); });
{ double a2_45039 = (std::floor((l_45024 / 0.09)) * 0.09);
for (; (a2_45039 < r_45025); (void)(a2_45039 = (a2_45039 + 0.09))) {
(void)({ const Value t88006 = p2_45036; ({ const Value t88007[] = {listed({listed({Value(a2_45039), Value((-0.41))}), listed({Value((a2_45039 + 0.045)), Value((-0.3))})}), TX(4562), Value(0.008)}; invoke(t88006, NM(204), SITE(56070), t88007, uint32_t(3)); }); });
} }
(void)({ const Value t88008 = p2_45036; ({ const Value t88009[] = {Value(l_45024), Value((-0.1)), Value(W9_45026), Value(0.1), TX(1723), Value(1.0)}; invoke(t88008, NM(158), SITE(56071), t88009, uint32_t(6)); }); });
{ double a2_45040 = (std::floor((l_45024 / 0.075)) * 0.075);
for (; (a2_45040 < r_45025); (void)(a2_45040 = (a2_45040 + 0.075))) {
(void)({ const Value t88011 = p2_45036; ({ const Value t88012[] = {Value((a2_45040 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4560), Value(0.0)}; invoke(t88011, NM(158), SITE(56072), t88012, uint32_t(6)); }); });
} }
(void)({ const Value t88013 = p2_45036; ({ const Value t88014[] = {listed({listed({Value(l_45024), Value(0.0)}), listed({Value(r_45025), Value(0.0)})}), TX(1747), Value(0.014)}; invoke(t88013, NM(204), SITE(56073), t88014, uint32_t(3)); }); });
{ double a2_45041 = ((std::floor((l_45024 / 1.5)) * 1.5) + 0.4);
for (; (a2_45041 < r_45025); (void)(a2_45041 = (a2_45041 + 1.5))) {
(void)({ const Value t88016 = p2_45036; ({ const Value t88017[] = {Value(a2_45041), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t88016, NM(158), SITE(56074), t88017, uint32_t(6)); }); });
} }
double f3_45038 = Jmod((num(t_45019) * 0.9), 1.0);
{ double a2_45042 = (std::floor((l_45024 / 0.8)) * 0.8); double n3_45043 = 0.0;
for (; (a2_45042 < r_45025); (void)(a2_45042 = (a2_45042 + 0.8)), (n3_45043 = (n3_45043 + 1.0))) {
{
double u_45044 = Jmod((f3_45038 + (n3_45043 * 0.37)), 1.0);
(void)({ const Value t88019 = p2_45036; ({ const Value t88020[] = {listed({listed({Value((a2_45042 + 0.3)), Value(((-0.14) - (u_45044 * 0.1)))}), listed({Value((a2_45042 + 0.3)), Value(((-0.2) - (u_45044 * 0.1)))})}), glue({TX(4563), Value((0.28 * std::sin((u_45044 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t88019, NM(204), SITE(56075), t88020, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 169186
Value w6194(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_45317 = c.fn->held_()[0]; const Value c2_45315 = c.fn->held_()[1]; const double mx_45319 = num(c.fn->held_()[2]); const Value wy_45318 = c.fn->held_()[3];  Value t_45320 = c[0]; 
Value arc2_45321 = ({ const Value t88479 = ({ const Value t88477[] = {t_45320, Value(0.5), Value(1.5)}; call(G.on8_5602, undefined, t88477, uint32_t(3)); }); truthy(t88479) ? t88479 : ({ const Value t88478[] = {t_45320, Value(1.8), Value(3.0)}; call(G.on8_5602, undefined, t88478, uint32_t(3)); }); }); double f3_45322 = (truthy(arc2_45321) ? (0.55 + (0.45 * std::fabs(({ double t88480 = std::sin((num(t_45320) * 91.0)); (t88480 * std::sin(((num(t_45320) * 57.0) + 1.0))); })))) : 0.0); Value wux_45323 = add(wx_45317, Value((0.2 * num(({ const Value t88481[] = {Value(((num(t_45320) - 0.5) / 2.5))}; call(G.clamp42_5598, undefined, t88481, uint32_t(1)); }))))); Value m3_45324 = ({ Value t88482 = get(c2_45315, NM(696), SITE(56320)); Value t88483 = listed({listed({Value(0.0), Value(mx_45319), TX(2214), made(SHAPE(1025), {TX(4586), Value(1.0)})}), listed({Value(3.15), Value(mx_45319), TX(2214), made(SHAPE(1025), {TX(4592), Value(1.0)})})}); f5679(t_45320, t88482, t88483, made(SHAPE(231), {Value(1.0)})); }); Value gr_45325 = ({ const Value t88484[] = {t_45320, Value(3.4), Value(4.3)}; call(G.on8_5602, undefined, t88484, uint32_t(3)); }); Value gx_45326 = ({ Value t88486 = add(wx_45317, Value(0.02)); add(t88486, Value((0.17 * num(({ const Value t88485[] = {t_45320, Value(3.4), Value(4.3)}; call(G.S21_5601, undefined, t88485, uint32_t(3)); }))))); }); double lift6_45327 = ({ double t88489 = (0.1 * (1.0 - num(({ const Value t88487[] = {t_45320, Value(3.15), Value(3.4)}; call(G.S21_5601, undefined, t88487, uint32_t(3)); })))); (t88489 + (0.12 * num(({ const Value t88488[] = {t_45320, Value(4.3), Value(4.5)}; call(G.S21_5601, undefined, t88488, uint32_t(3)); })))); });
if (less(t_45320, Value(3.15), 0)) {
(void)({ double t88491 = (num(wux_45323) - 0.16); f5680(m3_45324, Value(t88491), ({ Value t88490 = add(wy_45318, Value(0.05)); add(t88490, Value((0.008 * std::sin((num(t_45320) * 21.0))))); }), undefined); });
} else {
(void)({ double t88492 = (num(gx_45326) - 0.19); Value t88493 = add(add(wy_45318, Value(0.1)), Value(lift6_45327)); f5680(m3_45324, Value(t88492), t88493, made(SHAPE(987), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1029), {Value(object()), listed({m3_45324}), listed({Value(function(w6195, "", 1, {wx_45317, wy_45318, t_45320, wux_45323, arc2_45321, gx_45326}, 2))}), made(SHAPE(1028), {wux_45323, wy_45318, Value(f3_45322)}), gr_45325, Value(function(w6196, "fx", 3, {arc2_45321, wux_45323, wy_45318, t_45320, gr_45325, gx_45326}, 2))});
}
// view 169215
Value w6201(const Call& c) { (void)c;   const Value near13_45350 = c.fn->held_()[0]; const Value all6_45351 = c.fn->held_()[1];  Value t_45352 = c[0]; 
double u_45353 = (less(t_45352, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t88530 = near13_45350; ({ const Value t88531[] = {Value(function(w6202, "", 2, {all6_45351, Value(u_45353)}, 2))}; invoke(t88530, NM(16), SITE(56360), t88531, uint32_t(1)); }); });
}
// function 169271
Value w6215(const Call& c) { (void)c;     Value q2_45408 = c[0]; 
return Value(less(element(q2_45408, 0.0), Value(4.0), 0));
}
// function 171551
Value w6243(const Call& c) { (void)c;   const Value L3_45553 = c.fn->held_()[0];  Value q2_45559 = c[0]; 
return Value((({ Value t88921 = element(q2_45559, 0.0); less(t88921, get(L3_45553, NM(255), SITE(56622)), 1); }) && ({ Value t88922 = element(q2_45559, 0.0); less(t88922, get(L3_45553, NM(256), SITE(56623)), 0); })));
}
// function 171812
Value w6277(const Call& c) { (void)c;   const Value q3_45713 = c.fn->held_()[0];  Value o2_45714 = c[0]; 
return Value(({ Value t89235 = get(o2_45714, NM(50), SITE(56867)); equal(t89235, get(q3_45713, NM(50), SITE(56868))); }));
}
// book 171907
Value f6307(Value c2_45815, Value d_45816) { Globals& G = *now_; 
const Value t89339 = c2_45815; needObject(t89339); Value P15_45817 = get(t89339, NM(794), SITE(56943)); Value G17_45818 = get(t89339, NM(452), SITE(56944)); Value a2_45819 = ({ const Value t89340[] = {P15_45817, Value(1.6)}; call(G.spot5_5719, undefined, t89340, uint32_t(2)); }); double len2_45820 = 10.6; double A3_45821 = 3.5; double B13_45822 = 7.2; Value view10_45823 = listed({Value((num(add(add(get(G17_45818, NM(665), SITE(56945)), a2_45819), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(929), {Value(len2_45820), listed({Value(A3_45821), Value(B13_45822)}), Value(function(w6308, "view", 1, {Value(A3_45821), Value(B13_45822), P15_45817, view10_45823}, 2)), listed({listed({Value(0.5), TX(4491), TX(4669)})}), listed({listed({Value((B13_45822 + 0.5)), TX(1316), Value(0.0), Value(0.7)})}), Value(function(w6309, "at", 1, {a2_45819, Value(B13_45822), Value(A3_45821), d_45816, P15_45817}, 0))});
}
Value w6307(const Call& c) { (void)c;  return Value(f6307(c[0], c[1])); }
// function 177681
Value w6357(const Call& c) { (void)c;     Value p2_46058 = c[0]; 
return ({ const Value t89892 = p2_46058; ({ const Value t89893[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t89894 = p2_46058; ({ const Value t89895[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4790)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4792)})}; invoke(t89894, NM(266), SITE(57387), t89895, uint32_t(7)); }); })}; invoke(t89892, NM(158), SITE(57388), t89893, uint32_t(5)); }); });
}
// set8 180609
Value f6404(Value v_46218, Value key7_46213, Value el2_46212) { Globals& G = *now_; 
(void)({ const Value t90479 = v_46218; put(G.S36_6039, key7_46213, t90479); t90479; });
(void)({ const Value t90480 = get(el2_46212, NM(18), SITE(58028)); ({ const Value t90481[] = {TX(3030), Value(less(v_46218, Value(0.0), 1))}; invoke(t90480, NM(19), SITE(58029), t90481, uint32_t(2)); }); });
(void)({ Value t90483 = get(get(el2_46212, NM(2423), SITE(58030)), NM(22), SITE(58031)); ({ const Value t90482 = add(Value((num(v_46218) * 100.0)), TX(4881)); set(t90483, NM(42), t90482, SITE(58032)); t90482; }); });
(void)({ const Value t90484 = el2_46212; ({ const Value t90485[] = {TX(4882), Value(Jround((num(v_46218) * 100.0)))}; invoke(t90484, NM(81), SITE(58033), t90485, uint32_t(2)); }); });
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6404(const Call& c) { (void)c; const Value key7_46213 = c.fn->held_()[0]; const Value el2_46212 = c.fn->held_()[1]; return Value(f6404(c[0], key7_46213, el2_46212)); }
// Clocks 21
Value w6475(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_229;
}
// function 441
Value w6522(const Call& c) { (void)c;   const Value d_46516 = c.fn->held_()[0];  Value k_46517 = c[0]; 
return ({ const Value t92331 = get(d_46516, NM(0), SITE(60081)); ({ const Value t92332[] = {Value(function(w6523, "", 3, {k_46517, d_46516}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t92331, NM(470), SITE(60082), t92332, uint32_t(2)); }); });
}
// nook 679
Value w6552(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46640 = c[0]; Value y_46641 = c[1]; 
Value o_46642 = ({ const Value t92558 = G.nk_67; ({ const Value t92559[] = {get(c2_46640, NM(50), SITE(60279))}; invoke(t92558, NM(197), SITE(60280), t92559, uint32_t(1)); }); }); Value key7_46643 = glue({y_46641, TX(1), get(c2_46640, NM(29), SITE(60281)), TX(1), get(c2_46640, NM(42), SITE(60282)), TX(1), global(NM(9), SITE(60283)), TX(1), global(NM(10), SITE(60284)), TX(1), get(G.HUD_66, NM(249), SITE(60285)), TX(1), get(get(global(NM(5), SITE(60286)), NM(6), SITE(60287)), NM(2416), SITE(60288))});
if ((equal(({ Value t92561; t92561 = ({ const Value t92562 = o_46642; if (t92562.none()) goto L92560; get(t92562, NM(214), SITE(60289)); }); L92560: t92561; }), key7_46643) && (({ const Value t92563 = o_46642; const Value t92565 = get(t92563, NM(12), SITE(60290)); const double t92566 = (num(t92565) - 1.0); set(t92563, NM(12), Value(t92566), SITE(60291)); t92566; }) > 0.0))) {
return get(o_46642, NM(188), SITE(60292));
}
Value R5_46644 = ({ const Value t92567 = c2_46640; invoke(t92567, NM(11), SITE(60293), nullptr, uint32_t(0)); }); double e_46645 = (({ Value t92568 = global(NM(10), SITE(60294)); (num(t92568) - num(get(R5_46644, NM(13), SITE(60295)))); }) - num(y_46641)); bool round14_46646 = (less(({ const Value t92569[] = {get(({ const Value t92570[] = {get(global(NM(5), SITE(60298)), NM(6), SITE(60299))}; call(global(NM(2485), SITE(60297)), undefined, t92570, uint32_t(1)); }), NM(2539), SITE(60300))}; call(global(NM(259), SITE(60296)), undefined, t92569, uint32_t(1)); }), Value(0.0), 1) && (e_46645 < 62.0)); double bite_46647 = (round14_46646 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_46645)), 2.0)))) + 3.0) : 0.0);
Value v_46648 = listed({Value(Jmax(0.0, (bite_46647 - num(get(R5_46644, NM(12), SITE(60301)))))), Value(Jmax(0.0, (bite_46647 - ({ Value t92571 = global(NM(9), SITE(60302)); (num(t92571) - num(get(R5_46644, NM(327), SITE(60303)))); }))))});
(void)({ const Value t92572 = G.nk_67; ({ const Value t92573[] = {get(c2_46640, NM(50), SITE(60304)), made(SHAPE(1130), {key7_46643, v_46648, Value(90.0)})}; invoke(t92572, NM(200), SITE(60305), t92573, uint32_t(2)); }); });
return v_46648;
}
// block 691
Value w6557(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92585 = get(get(global(NM(5), SITE(60325)), NM(6), SITE(60326)), NM(18), SITE(60327)); ({ const Value t92586[] = {TX(4885)}; invoke(t92585, NM(2414), SITE(60328), t92586, uint32_t(1)); }); })) ? ({ const Value t92579[] = {Value((num(global(NM(9), SITE(60317))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t92579, uint32_t(3)); }) : Value(({ Value t92584 = (truthy(get(G.EYE_105, NM(1847), SITE(60320))) ? ({ const Value t92580[] = {Value((num(global(NM(9), SITE(60318))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t92580, uint32_t(3)); }) : ({ const Value t92581[] = {Value((num(global(NM(9), SITE(60319))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t92581, uint32_t(3)); })); (num(t92584) - (truthy(({ const Value t92582 = get(get(global(NM(5), SITE(60321)), NM(6), SITE(60322)), NM(18), SITE(60323)); ({ const Value t92583[] = {TX(4887)}; invoke(t92582, NM(2414), SITE(60324), t92583, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// clear2 1490
Value f6690(Value l2_47281, double H6_47264, Value clk2_47192, Value mix40_47193, Value a0_47248, Value a1_47249, double n3_47263, Value x_47244, Value r_47246, Value q2_47254, Value y_47245, Value st4_47253, Value fit4_47258) { 
return ({ const Value t93813 = l2_47281; ({ const Value t93814[] = {Value(function(w6691, "", 2, {l2_47281, Value(H6_47264), clk2_47192, mix40_47193, a0_47248, a1_47249, Value(n3_47263), x_47244, r_47246, q2_47254, y_47245, st4_47253, fit4_47258}, 2))}; invoke(t93813, NM(331), SITE(61393), t93814, uint32_t(1)); }); });
}
// function 2323
Value w6752(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47687 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47692 = c.fn->held_()[3]; const Value hub2_47693 = c.fn->held_()[4];  Value f3_47694 = c[0]; Value i_47695 = c[1]; 
const Value t95027 = listOf(element(get(self, NM(1191), SITE(62102)), i_47695)); Value X_47696 = element(t95027, 0.0); Value y_47697 = element(t95027, 1.0);
(void)({ const Value t95028 = p_47687; ({ const Value t95029[] = {X_47696, add(y_47697, Value(4.0)), ({ const Value t95030[] = {Value(((-60.0) + (120.0 * num(({ const Value t95031[] = {f3_47694, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95031, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95030, uint32_t(1)); }), TX(5273), Value(23.0), Value(2.6), N8_47692, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t95028, NM(681), SITE(62103), t95029, uint32_t(9)); }); });
(void)({ const Value t95032 = p_47687; ({ const Value t95033[] = {X_47696, add(y_47697, Value(4.0)), Value(5.4), hub2_47693}; invoke(t95032, NM(262), SITE(62104), t95033, uint32_t(4)); }); });
return undefined;
}
// function 2815
Value w6793(const Call& c) { (void)c;   const Value p_47991 = c.fn->held_()[0];  const Value t95781 = listOf(c[0]); Value c2_48011 = element(t95781, 0.0); Value on13_48012 = element(t95781, 1.0); Value i_48013 = c[1]; 
return ({ const Value t95782 = p_47991; ({ const Value t95783[] = {Value(((-20.0) + (num(i_48013) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48012) ? c2_48011 : TX(5275))}; invoke(t95782, NM(113), SITE(62542), t95783, uint32_t(6)); }); });
}
// function 3352
Value w6844(const Call& c) { (void)c;   const Value p_48345 = c.fn->held_()[0];  const Value t96622 = listOf(c[0]); Value c2_48356 = element(t96622, 0.0); Value on13_48357 = element(t96622, 1.0); Value i_48358 = c[1]; 
return ({ const Value t96625 = on13_48357; !truthy(t96625) ? t96625 : ({ const Value t96623 = p_48345; ({ const Value t96624[] = {Value(((-54.0) + (num(i_48358) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_48356}; invoke(t96623, NM(113), SITE(63021), t96624, uint32_t(6)); }); }); });
}
// lamp 4730
Value w6928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48922 = c[0]; Value py2_48923 = c[1]; Value r_48924 = c[2]; Value c2_48925 = c[3]; Value on13_48926 = c[4]; Value t97652 = c[5]; if (t97652.undef()) t97652 = TX(5875); Box* rim4_48927 = box(t97652); 
Value off3_48928 = (truthy(get(self, NM(352), SITE(63692))) ? TX(5876) : TX(5381));
if (truthy(get(self, NM(352), SITE(63693)))) {
(void)(rim4_48927->v = TX(5255));
}
if (truthy(({ const Value t97653 = on13_48926; !truthy(t97653) ? t97653 : get(self, NM(125), SITE(63694)); }))) {
(void)({ const Value t97654 = get(self, NM(125), SITE(63695)); ({ const Value t97655[] = {Value(function(w6929, "", 0, {px3_48922, py2_48923, r_48924, c2_48925, on13_48926, Value(reinterpret_cast<uint64_t>(rim4_48927), 0), self}, 2))}; invoke(t97654, NM(2), SITE(63696), t97655, uint32_t(1)); }); });
}
if (truthy(on13_48926)) {
{
(void)({ const double t97656 = 0.22; set(get(self, NM(7), SITE(63697)), NM(30), Value(t97656), SITE(63698)); t97656; });
(void)({ const Value t97657 = self; ({ const Value t97658[] = {px3_48922, py2_48923, Value((num(r_48924) * 2.0)), c2_48925}; invoke(t97657, NM(262), SITE(63699), t97658, uint32_t(4)); }); });
(void)({ const double t97659 = 1.0; set(get(self, NM(7), SITE(63700)), NM(30), Value(t97659), SITE(63701)); t97659; });
}
}
(void)({ const Value t97660 = self; ({ const Value t97661[] = {px3_48922, py2_48923, Value((num(r_48924) * 1.18)), rim4_48927->v}; invoke(t97660, NM(262), SITE(63702), t97661, uint32_t(4)); }); });
(void)({ const Value t97662 = self; ({ const Value t97663[] = {px3_48922, py2_48923, r_48924, (truthy(on13_48926) ? c2_48925 : off3_48928)}; invoke(t97662, NM(262), SITE(63703), t97663, uint32_t(4)); }); });
if (truthy(on13_48926)) {
(void)({ const Value t97664 = self; ({ const Value t97665[] = {Value((num(px3_48922) - (num(r_48924) * 0.25))), Value((num(py2_48923) - (num(r_48924) * 0.3))), Value((num(r_48924) * 0.3)), TX(4570)}; invoke(t97664, NM(262), SITE(63704), t97665, uint32_t(4)); }); });
}
return undefined;
}
// function 6594
Value w7122(const Call& c) { (void)c;   const Value p_49805 = c.fn->held_()[0]; const Value f3_49809 = c.fn->held_()[1];  Value i_49812 = c[0]; Value q2_49813 = c[1]; 
return ({ const Value t100443 = p_49805; ({ const Value t100444[] = {Value((78.0 + (num(i_49812) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_49813, f3_49809, 0) ? TX(6373) : TX(6367))}; invoke(t100443, NM(245), SITE(65485), t100444, uint32_t(5)); }); });
}
// constructor 8437
Value w7322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t102768 = false; set(self, NM(132), Value(t102768), SITE(67765)); t102768; });
(void)({ const Value t102769 = Value(array()); set(self, NM(775), t102769, SITE(67766)); t102769; });
(void)({ const Value t102770 = construct(global(NM(423), SITE(67767)), nullptr, uint32_t(0)); set(self, NM(2409), t102770, SITE(67768)); t102770; });
(void)({ const double t102771 = 0.0; set(self, NM(146), Value(t102771), SITE(67769)); t102771; });
(void)({ const double t102772 = 0.0; set(self, NM(1311), Value(t102772), SITE(67770)); t102772; });
(void)({ const double t102773 = 0.0; set(self, NM(2162), Value(t102773), SITE(67771)); t102773; });
(void)({ const double t102774 = 0.0; set(self, NM(2644), Value(t102774), SITE(67772)); t102774; });
(void)({ const double t102775 = 0.0; set(self, NM(1001), Value(t102775), SITE(67773)); t102775; });
(void)({ const Value t102776 = self; invoke(t102776, NM(199), SITE(67774), nullptr, uint32_t(0)); });
return self;
}
// parts2 8762
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value A3_50941 = c[0]; Value s2_50942 = c[1]; Value key7_50943 = c[2]; 
if (!truthy(A3_50941)) {
return G.START_244;
}
Value M7_50944 = get(A3_50941, NM(1731), SITE(68191)); Value sky2_50945 = get(M7_50944, NM(347), SITE(68192)); double land2_50946 = ({ double t103209 = (0.67 * num(({ const Value t103207[] = {get(M7_50944, NM(218), SITE(68193)), Value((num(s2_50942) - 30.0)), add(s2_50942, Value(700.0)), Value(100.0)}; call(G.span_248, undefined, t103207, uint32_t(4)); }))); (t103209 + (0.33 * num(({ const Value t103208[] = {get(M7_50944, NM(785), SITE(68194)), Value((num(s2_50942) - 30.0)), add(s2_50942, Value(700.0)), Value(200.0)}; call(G.span_248, undefined, t103208, uint32_t(4)); })))); }); bool up6_50947 = less(get(M7_50944, NM(1889), SITE(68195)), Value(0.0), 1);
Value v_50948 = listed({Value((equal(get(M7_50944, NM(2705), SITE(68196)), null) ? 0.0 : 1.0)), Value((up6_50947 ? land2_50946 : 0.0)), (up6_50947 ? ({ const Value t103210[] = {get(M7_50944, NM(218), SITE(68197)), Value((num(s2_50942) - 30.0)), add(s2_50942, Value(260.0)), Value(100.0), G.built_249}; call(G.span_248, undefined, t103210, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_50945) ? 0.0 : (truthy(element(get(sky2_50945, NM(164), SITE(68199)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t103211 = get(sky2_50945, NM(2706), SITE(68198)); truthy(t103211) ? t103211 : Value(0.0); })))))), Value((truthy(({ Value t103213; t103213 = ({ const Value t103216 = ({ const Value t103214 = get(M7_50944, NM(1431), SITE(68200)); ({ const Value t103215[] = {key7_50943}; invoke(t103214, NM(197), SITE(68201), t103215, uint32_t(1)); }); }); if (t103216.none()) goto L103212; get(t103216, NM(715), SITE(68202)); }); L103212: t103213; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_50941, NM(4), SITE(68203)), NM(123), SITE(68204)))) {
return ({ const Value t103217 = G.WORDS_243; ({ const Value t103218[] = {Value(function(w7371, "", 2, {v_50948}, 2))}; invoke(t103217, NM(16), SITE(68205), t103218, uint32_t(1)); }); });
}
return ({ const Value t103219 = G.WORDS_243; ({ const Value t103220[] = {Value(function(w7372, "", 2, {v_50948}, 2))}; invoke(t103219, NM(16), SITE(68206), t103220, uint32_t(1)); }); });
}
// function 8766
Value w7371(const Call& c) { (void)c;   const Value v_50948 = c.fn->held_()[0];  const Value t103221 = listOf(c[0]); Value w_50949 = element(t103221, 0.0); Value g_50950 = element(t103221, 1.0); Value i_50951 = c[1]; 
return listed({(equal(i_50951, Value(1.0)) ? TX(6545) : (equal(i_50951, Value(2.0)) ? TX(6546) : w_50949)), element(v_50948, i_50951), g_50950});
}
// function 8767
Value w7372(const Call& c) { (void)c;   const Value v_50948 = c.fn->held_()[0];  const Value t103222 = listOf(c[0]); Value w_50952 = element(t103222, 0.0); Value g_50953 = element(t103222, 1.0); Value i_50954 = c[1]; 
return listed({w_50952, element(v_50948, i_50954), g_50953});
}
// edges 9512
Value w7444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51412 = c[0]; 
Value e_51413 = get(self, NM(208), SITE(68913));
if (less(e_51413, Value(0.02), 0)) {
return undefined;
}
const Value t104165 = K_51412; needObject(t104165); Value c2_51414 = get(t104165, NM(160), SITE(68914)); Value f3_51415 = get(t104165, NM(202), SITE(68915)); Value dz_51416 = get(t104165, NM(314), SITE(68916)); Value PX_51417 = get(t104165, NM(323), SITE(68917)); Value world_51418 = get(t104165, NM(150), SITE(68918)); Value s2_51419 = get(t104165, NM(78), SITE(68919)); Value L3_51420 = get(t104165, NM(192), SITE(68920)); Value css12_51421 = get(t104165, NM(263), SITE(68921)); Value mixc17_51422 = get(t104165, NM(264), SITE(68922)); Value bot_51423 = get(t104165, NM(321), SITE(68923)); Value box10_51424 = get(t104165, NM(113), SITE(68924)); Value right_51425 = get(t104165, NM(327), SITE(68925)); Value yh_51426 = get(t104165, NM(776), SITE(68926)); double w_51427 = (num(right_51425) - num(get(box10_51424, NM(7), SITE(68927)))); double B13_51428 = Jmin(110.0, (w_51427 * 0.2)); Value leaf4_51429 = (truthy(get(get(K_51412, NM(151), SITE(68936)), NM(482), SITE(68937))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t104166[] = {({ const Value t104167 = L3_51420; ({ const Value t104168[] = {({ const Value t104169 = K_51412; ({ const Value t104170[] = {({ const Value t104174 = ({ const Value t104171 = K_51412; ({ const Value t104172[] = {get(({ Value t104173 = get(K_51412, NM(400), SITE(68928)); element(t104173, get(get(K_51412, NM(151), SITE(68929)), NM(404), SITE(68930))); }), NM(1447), SITE(68931))}; invoke(t104171, NM(577), SITE(68932), t104172, uint32_t(1)); }); }); truthy(t104174) ? t104174 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104169, NM(376), SITE(68933), t104170, uint32_t(1)); }); })}; invoke(t104167, NM(297), SITE(68934), t104168, uint32_t(1)); }); }), get(L3_51420, NM(79), SITE(68935)), Value(0.2)}; call(mixc17_51422, undefined, t104166, uint32_t(3)); })); double sm_51430 = (std::fabs(num(get(K_51412, NM(188), SITE(68938)))) * 0.06);
for (Walk t104175(listed({Value(0.0), Value(1.0)})); t104175.next();) { Value sd_51431 = t104175.now();
{
Value x02_51432 = (truthy(sd_51431) ? right_51425 : get(box10_51424, NM(7), SITE(68939))); Value x12_51433 = (truthy(sd_51431) ? Value((num(right_51425) - B13_51428)) : add(get(box10_51424, NM(7), SITE(68940)), Value(B13_51428)));
for (Walk t104176(listed({Value(0.0), Value(1.0)})); t104176.next();) { Value pass2_51434 = t104176.now();
{
Value g_51435 = ({ const Value t104177 = c2_51414; ({ const Value t104178[] = {x02_51432, Value(0.0), x12_51433, Value(0.0)}; invoke(t104177, NM(295), SITE(68941), t104178, uint32_t(4)); }); }); Value col_51436 = (truthy(pass2_51434) ? ({ const Value t104179[] = {leaf4_51429, G.WHITE_295, Value(((0.22 * num(get(L3_51420, NM(293), SITE(68942)))) + 0.06))}; call(mixc17_51422, undefined, t104179, uint32_t(3)); }) : ({ const Value t104180[] = {leaf4_51429, G.BLACK_294, Value(0.6)}; call(mixc17_51422, undefined, t104180, uint32_t(3)); }));
(void)({ const Value t104181 = g_51435; ({ const Value t104182[] = {Value(0.0), ({ const Value t104183[] = {col_51436, Value((0.34 * num(e_51413)))}; call(css12_51421, undefined, t104183, uint32_t(2)); })}; invoke(t104181, NM(45), SITE(68943), t104182, uint32_t(2)); }); });
(void)({ const Value t104184 = g_51435; ({ const Value t104185[] = {Value(1.0), ({ const Value t104186[] = {col_51436, Value(0.0)}; call(css12_51421, undefined, t104186, uint32_t(2)); })}; invoke(t104184, NM(45), SITE(68944), t104185, uint32_t(2)); }); });
(void)({ const Value t104187 = g_51435; set(c2_51414, NM(179), t104187, SITE(68945)); t104187; });
(void)({ const double t104188 = (truthy(pass2_51434) ? 1.2 : 2.0); set(c2_51414, NM(183), Value(t104188), SITE(68946)); t104188; });
(void)({ const Value t104189 = c2_51414; invoke(t104189, NM(180), SITE(68947), nullptr, uint32_t(0)); });
{ Value n3_51437 = pass2_51434;
for (; less(n3_51437, Value(22.0), 0); (void)(n3_51437 = add(n3_51437, Value(2.0)))) {
{
Value y_51438 = ({ const Value t104191[] = {add(yh_51426, Value(10.0)), bot_51423, Value(({ double t104193 = (num(add(n3_51437, Value(0.5))) / 22.0); (t104193 + (0.02 * num(({ const Value t104192[] = {Value(5.0), n3_51437}; call(G.hash_260, undefined, t104192, uint32_t(2)); })))); }))}; call(G.mix3_257, undefined, t104191, uint32_t(3)); }); double z_51439 = Jmax(9.0, (({ double t104194 = (4.6 * num(f3_51415)); (t104194 / (num(y_51438) - num(yh_51426))); }) - num(dz_51416))); double m3_51440 = (num(f3_51415) / num(add(Value(z_51439), dz_51416))); double gap3_51441 = (7.0 + (sm_51430 * 1.6)); double i0_51442 = (std::floor((num(add(s2_51419, Value((truthy(sd_51431) ? ((num(x12_51433) - num(({ const Value t104195[] = {s2_51419, Value(z_51439)}; call(PX_51417, undefined, t104195, uint32_t(2)); }))) / m3_51440) : ((num(x02_51432) - num(({ const Value t104196[] = {s2_51419, Value(z_51439)}; call(PX_51417, undefined, t104196, uint32_t(2)); }))) / m3_51440))))) / gap3_51441)) - 1.0);
{ double i_51443 = i0_51442;
for (; (i_51443 <= ((i0_51442 + std::ceil(((B13_51428 / m3_51440) / gap3_51441))) + 2.0)); (i_51443 = (i_51443 + 1.0))) {
{
Value r_51444 = ({ const Value t104198[] = {get(world_51418, NM(137), SITE(68948)), add(Value(1560.0), n3_51437), Value(i_51443)}; call(G.hash_260, undefined, t104198, uint32_t(3)); });
if (less(r_51444, Value(0.7), 1)) {
continue;
}
double X_51445 = (({ double t104199 = i_51443; (t104199 + (num(r_51444) / 0.7)); }) * gap3_51441); Value a2_51446 = ({ const Value t104200[] = {Value(X_51445), Value(z_51439)}; call(PX_51417, undefined, t104200, uint32_t(2)); }); Value b_51447 = add(a2_51446, Value(((1.5 + (sm_51430 * (0.5 + (0.7 * num(({ const Value t104201[] = {get(world_51418, NM(137), SITE(68949)), Value((1561.0 + (30.0 * num(n3_51437)))), Value(i_51443)}; call(G.hash_260, undefined, t104201, uint32_t(3)); })))))) * m3_51440))); double d_51448 = ({ Value t104206 = ({ const Value t104202 = world_51418; ({ const Value t104203[] = {Value(X_51445)}; invoke(t104202, NM(42), SITE(68950), t104203, uint32_t(1)); }); }); (num(t104206) - num(({ const Value t104204 = world_51418; ({ const Value t104205[] = {s2_51419}; invoke(t104204, NM(42), SITE(68951), t104205, uint32_t(1)); }); }))); }); double yy_51449 = (num(y_51438) - (d_51448 * m3_51440));
if (less(Value(yy_51449), add(yh_51426, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t104207 = c2_51414; ({ const Value t104208[] = {({ const Value t104209[] = {a2_51446, Value(Jmin(num(x02_51432), num(x12_51433))), Value(Jmax(num(x02_51432), num(x12_51433)))}; call(G.clamp4_256, undefined, t104209, uint32_t(3)); }), Value(yy_51449)}; invoke(t104207, NM(187), SITE(68952), t104208, uint32_t(2)); }); });
(void)({ const Value t104210 = c2_51414; ({ const Value t104211[] = {({ const Value t104212[] = {b_51447, Value(Jmin(num(x02_51432), num(x12_51433))), Value(Jmax(num(x02_51432), num(x12_51433)))}; call(G.clamp4_256, undefined, t104212, uint32_t(3)); }), Value(yy_51449)}; invoke(t104210, NM(186), SITE(68953), t104211, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t104213 = c2_51414; invoke(t104213, NM(184), SITE(68954), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// typeAt 9656
Value w7457(const Call& c) { (void)c;     Value w_51500 = c[0]; Value X_51501 = c[1]; 
Value c2_51502 = (truthy(get(w_51500, NM(118), SITE(68993))) ? ({ const Value t104274 = w_51500; ({ const Value t104275[] = {X_51501}; invoke(t104274, NM(118), SITE(68992), t104275, uint32_t(1)); }); }) : null);
return (truthy(c2_51502) ? get(c2_51502, NM(120), SITE(68994)) : TX(2));
}
// vn 9665
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_51508 = c[0]; 
return ({ const Value t104283[] = {Value(((num(p_51508) * 250.0) * 50.0)), TX(2873)}; call(G.dots_339, undefined, t104283, uint32_t(2)); });
}
// gr 9665
Value w7473(const Call& c) { (void)c;     Value p_51521 = c[0]; 
return ({ const Value t104303 = Value((num(p_51521) * 1.1)); ({ const Value t104304[] = {Value(2.0)}; invoke(t104303, NM(195), SITE(69009), t104304, uint32_t(1)); }); });
}
// fill 12682
Value w7648(const Call& c) { (void)c;   const Value K_52278 = c.fn->held_()[0];  Value q2_52319 = c[0]; 
return ({ const Value t105933 = K_52278; ({ const Value t105934[] = {({ const Value t105935 = K_52278; ({ const Value t105936[] = {({ const Value t105937 = get(K_52278, NM(192), SITE(70199)); ({ const Value t105938[] = {q2_52319}; invoke(t105937, NM(297), SITE(70200), t105938, uint32_t(1)); }); }), get(get(K_52278, NM(192), SITE(70201)), NM(79), SITE(70202)), Value((0.35 * num(get(get(K_52278, NM(192), SITE(70203)), NM(224), SITE(70204)))))}; invoke(t105935, NM(264), SITE(70205), t105936, uint32_t(3)); }); })}; invoke(t105933, NM(263), SITE(70206), t105934, uint32_t(1)); }); });
}
// function 12704
Value w7654(const Call& c) { (void)c;   const Value c2_52288 = c.fn->held_()[0];   
return ({ const Value t105953 = c2_52288; invoke(t105953, NM(182), SITE(70212), nullptr, uint32_t(0)); });
}
// swept 14073
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_52988 = c[0]; Value i_52989 = c[1]; Value B13_52990 = c[2]; Value T5_52991 = c[3]; Value box10_52992 = c[4]; 
const Value t107511 = K_52988; needObject(t107511); Value L3_52993 = get(t107511, NM(192), SITE(71189)); Value S37_52994 = G.SWEPT_642; Value F7_52995 = ({ const Value t107512[] = {Value(24.2)}; call(box10_52992, undefined, t107512, uint32_t(1)); }); Value P15_52996 = get(T5_52991, NM(794), SITE(71190)); Value xs_52998 = get(S37_52994, NM(1728), SITE(71191)); Value lo_52999 = ({ const Value t107513 = xs_52998; ({ const Value t107514[] = {Value(function(w7799, "", 1, {S37_52994}, 2))}; invoke(t107513, NM(16), SITE(71192), t107514, uint32_t(1)); }); }); Value hi_53000 = ({ const Value t107515 = xs_52998; ({ const Value t107516[] = {Value(function(w7800, "", 1, {S37_52994}, 2))}; invoke(t107515, NM(16), SITE(71193), t107516, uint32_t(1)); }); }); Value c2_53001 = get(K_52988, NM(160), SITE(71194));
Value leg3_53002 = Value(function(w7801, "leg3", 6, {c2_53001, F7_52995, K_52988, P15_52996}, 2));
Value a2_53003 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t107517 = S37_52994; ({ const Value t107518[] = {Value((-17.6)), Value(7.0)}; invoke(t107517, NM(203), SITE(71195), t107518, uint32_t(2)); }); })}); Value b_53004 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t107519 = S37_52994; ({ const Value t107520[] = {Value((-15.4)), Value(7.0)}; invoke(t107519, NM(203), SITE(71196), t107520, uint32_t(2)); }); })});
{ double e_53017 = 0.0;
for (; (e_53017 < 6.0); (e_53017 = (e_53017 + 1.0))) {
{
double u_53018 = (e_53017 / 6.0); double v_53019 = ((e_53017 + 1.0) / 6.0); Value p_53020 = (truthy(double(i32(e_53017) & i32(1.0))) ? a2_53003 : b_53004); Value q3_53021 = (truthy(double(i32(e_53017) & i32(1.0))) ? b_53004 : a2_53003);
(void)({ const Value t107522[] = {({ const Value t107523[] = {element(p_53020, 0.0), element(p_53020, 2.0), Value(u_53018)}; call(G.mix3_257, undefined, t107523, uint32_t(3)); }), ({ const Value t107524[] = {Value(0.0), element(p_53020, 3.0), Value(u_53018)}; call(G.mix3_257, undefined, t107524, uint32_t(3)); }), ({ const Value t107525[] = {element(q3_53021, 0.0), element(q3_53021, 2.0), Value(v_53019)}; call(G.mix3_257, undefined, t107525, uint32_t(3)); }), ({ const Value t107526[] = {Value(0.0), element(q3_53021, 3.0), Value(v_53019)}; call(G.mix3_257, undefined, t107526, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_53002, undefined, t107522, uint32_t(6)); });
}
} }
(void)({ Arr* t107527 = array(3); spread(t107527, a2_53003); t107527->push(Value(0.2)); t107527->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107527r = call(leg3_53002, undefined, t107527->a, uint32_t(t107527->n)); keep(t107527); t107527r; });
(void)({ Arr* t107528 = array(3); spread(t107528, b_53004); t107528->push(Value(0.2)); t107528->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107528r = call(leg3_53002, undefined, t107528->a, uint32_t(t107528->n)); keep(t107528); t107528r; });
(void)({ const Value t107529 = c2_53001; invoke(t107529, NM(180), SITE(71197), nullptr, uint32_t(0)); });
(void)({ const Value t107530 = lo_52999; ({ const Value t107531[] = {Value(function(w7802, "", 2, {c2_53001, B13_52990}, 2))}; invoke(t107530, NM(21), SITE(71198), t107531, uint32_t(1)); }); });
for (Walk t107532(({ const Value t107535 = ({ Arr* t107534 = array(1); spread(t107534, hi_53000); Value{t107534}; }); invoke(t107535, NM(222), SITE(71199), nullptr, uint32_t(0)); })); t107532.next();) { const Value t107533 = listOf(t107532.now()); Value x_53025 = element(t107533, 0.0); Value y2_53026 = element(t107533, 1.0);
(void)({ const Value t107536 = c2_53001; ({ const Value t107537[] = {({ const Value t107538 = F7_52995; ({ const Value t107539[] = {x_53025}; invoke(t107538, NM(114), SITE(71200), t107539, uint32_t(1)); }); }), ({ const Value t107540 = F7_52995; ({ const Value t107541[] = {y2_53026}; invoke(t107540, NM(271), SITE(71201), t107541, uint32_t(1)); }); })}; invoke(t107536, NM(186), SITE(71202), t107537, uint32_t(2)); }); });
}
(void)({ const Value t107542 = c2_53001; invoke(t107542, NM(185), SITE(71203), nullptr, uint32_t(0)); });
(void)({ const Value t107545 = ({ const Value t107543 = K_52988; ({ const Value t107544[] = {f7798(listed({Value(206.0), Value(200.0), Value(184.0)}), K_52988, P15_52996, L3_52993)}; invoke(t107543, NM(263), SITE(71204), t107544, uint32_t(1)); }); }); set(c2_53001, NM(27), t107545, SITE(71205)); t107545; });
(void)({ const Value t107546 = c2_53001; invoke(t107546, NM(182), SITE(71206), nullptr, uint32_t(0)); });
(void)({ const double t107547 = 1.0; set(c2_53001, NM(183), Value(t107547), SITE(71207)); t107547; });
(void)({ const Value t107548 = get(T5_52991, NM(269), SITE(71208)); set(c2_53001, NM(179), t107548, SITE(71209)); t107548; });
(void)({ const Value t107549 = c2_53001; invoke(t107549, NM(184), SITE(71210), nullptr, uint32_t(0)); });

(void)({ const Value t107557 = ({ const Value t107550 = K_52988; ({ const Value t107551[] = {({ const Value t107552 = K_52988; ({ const Value t107553[] = {({ const Value t107554[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_52996, undefined, t107554, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t107555 = L3_52993; ({ const Value t107556[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t107555, NM(132), SITE(71211), t107556, uint32_t(4)); }); })}; invoke(t107552, NM(264), SITE(71212), t107553, uint32_t(3)); }); })}; invoke(t107550, NM(263), SITE(71213), t107551, uint32_t(1)); }); }); set(c2_53001, NM(179), t107557, SITE(71214)); t107557; });
(void)({ const double t107558 = Jmax(1.2, (0.1 * num(get(F7_52995, NM(265), SITE(71215))))); set(c2_53001, NM(183), Value(t107558), SITE(71216)); t107558; });
for (Walk t107559(listed({Value(0.2), Value(0.45), Value(0.7)})); t107559.next();) { Value u_53034 = t107559.now();
{
(void)({ const Value t107560 = c2_53001; invoke(t107560, NM(180), SITE(71217), nullptr, uint32_t(0)); });
(void)({ const Value t107561 = xs_52998; ({ const Value t107562[] = {Value(function(w7805, "", 2, {c2_53001, F7_52995, B13_52990, u_53034, hi_53000, lo_52999}, 2))}; invoke(t107561, NM(21), SITE(71218), t107562, uint32_t(1)); }); });
(void)({ const Value t107563 = c2_53001; invoke(t107563, NM(184), SITE(71219), nullptr, uint32_t(0)); });
}
}
(void)({ const double t107564 = 1.0; set(c2_53001, NM(183), Value(t107564), SITE(71220)); t107564; });
(void)({ const Value t107565 = get(T5_52991, NM(269), SITE(71221)); set(c2_53001, NM(179), t107565, SITE(71222)); t107565; });
(void)f7803(F7_52995, hi_53000, c2_53001, S37_52994, K_52988, P15_52996, L3_52993);
(void)f7803(B13_52990, lo_52999, c2_53001, S37_52994, K_52988, P15_52996, L3_52993);
Value q2_53006 = ({ Value t107566 = get(K_52988, NM(150), SITE(71223)); f243(t107566, i_52989, get(T5_52991, NM(1011), SITE(71224))); }); Value y_53007 = ({ Value t107569 = ({ const Value t107567 = S37_52994; ({ const Value t107568[] = {Value(3.0), Value(19.4)}; invoke(t107567, NM(203), SITE(71225), t107568, uint32_t(2)); }); }); add(t107569, get(S37_52994, NM(227), SITE(71226))); });
if (truthy(q2_53006)) {
{
for (Walk t107570(listed({Value(1.4), Value(4.5)})); t107570.next();) { Value x_53037 = t107570.now();
(void)({ const Value t107571 = B13_52990; ({ const Value t107572[] = {x_53037, Value((num(y_53007) - 0.1)), Value(0.12), Value(0.5), ({ const Value t107573[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52996, undefined, t107573, uint32_t(1)); })}; invoke(t107571, NM(245), SITE(71227), t107572, uint32_t(5)); }); });
}
(void)f244(K_52988, made(SHAPE(1305), {Value(function(w7806, "rect", 6, {B13_52990, y_53007}, 2)), Value(function(w7807, "text", 7, {B13_52990, y_53007}, 2))}), q2_53006);
}
}
return undefined;
}
// shop 14177
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_53098 = c[0]; Value i_53099 = c[1]; Value B13_53100 = c[2]; Value T5_53101 = c[3]; 
Value P15_53102 = get(T5_53101, NM(794), SITE(71374)); Value c2_53103 = get(T5_53101, NM(1011), SITE(71375)); Value tile_53104 = (truthy(double(i32(num(get(i_53099, NM(137), SITE(71376)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t107780 = B13_53100; ({ const Value t107781[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t107782[] = {G.CREAM2_621}; call(P15_53102, undefined, t107782, uint32_t(1)); })}; invoke(t107780, NM(245), SITE(71377), t107781, uint32_t(5)); }); });
(void)({ const Value t107783 = B13_53100; ({ const Value t107784[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t107785[] = {tile_53104}; call(P15_53102, undefined, t107785, uint32_t(1)); }), Value(false)}; invoke(t107783, NM(245), SITE(71378), t107784, uint32_t(6)); }); });
if (less(get(B13_53100, NM(265), SITE(71379)), Value(6.0), 1)) {
(void)({ const Value t107786 = B13_53100; ({ const Value t107787[] = {({ const Value t107790 = ({ const Value t107788 = global(NM(175), SITE(71380)); ({ const Value t107789[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7816, "", 2, {}, 2))}; invoke(t107788, NM(131), SITE(71381), t107789, uint32_t(2)); }); }); ({ const Value t107791[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t107790, NM(413), SITE(71382), t107791, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t107786, NM(276), SITE(71383), t107787, uint32_t(3)); }); });
}
(void)({ const Value t107792 = T5_53101; ({ const Value t107793[] = {B13_53100}; invoke(t107792, NM(446), SITE(71384), t107793, uint32_t(1)); }); });
(void)({ const Value t107794 = B13_53100; ({ const Value t107795[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t107796[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_53102, undefined, t107796, uint32_t(1)); })}; invoke(t107794, NM(245), SITE(71385), t107795, uint32_t(5)); }); });
(void)({ const Value t107797 = B13_53100; ({ const Value t107798[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t107799[] = {K_53098, T5_53101, c2_53103, Value(0.95)}; call(G.glow_668, undefined, t107799, uint32_t(4)); }), Value(false)}; invoke(t107797, NM(245), SITE(71386), t107798, uint32_t(6)); }); });
(void)({ const Value t107800 = B13_53100; ({ const Value t107801[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t107802[] = {c2_53103}; call(P15_53102, undefined, t107802, uint32_t(1)); }), Value(false)}; invoke(t107800, NM(245), SITE(71387), t107801, uint32_t(6)); }); });
(void)({ const Value t107803 = B13_53100; ({ const Value t107804[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t107805[] = {G.CREAM2_621}; call(P15_53102, undefined, t107805, uint32_t(1)); })}; invoke(t107803, NM(245), SITE(71388), t107804, uint32_t(5)); }); });
(void)({ const Value t107806 = B13_53100; ({ const Value t107807[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t107808[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_53102, undefined, t107808, uint32_t(1)); })}; invoke(t107806, NM(245), SITE(71389), t107807, uint32_t(5)); }); });
(void)({ const Value t107809 = B13_53100; ({ const Value t107810[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t107811[] = {tile_53104}; call(P15_53102, undefined, t107811, uint32_t(1)); }), Value(false)}; invoke(t107809, NM(245), SITE(71390), t107810, uint32_t(6)); }); });
for (Walk t107812(listed({Value(5.4), Value(9.3)})); t107812.next();) { Value x_53107 = t107812.now();
{
(void)({ const Value t107813 = B13_53100; ({ const Value t107814[] = {x_53107, Value(0.0), Value(3.3), Value(2.95), ({ const Value t107815[] = {(less(x_53107, Value(9.0), 1) ? c2_53103 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_53102, undefined, t107815, uint32_t(1)); })}; invoke(t107813, NM(245), SITE(71391), t107814, uint32_t(5)); }); });
if (less(x_53107, Value(9.0), 1)) {
{
{ double u_53108 = 0.0;
for (; (u_53108 < 4.0); (u_53108 = (u_53108 + 1.0))) {
{ double v_53109 = 0.0;
for (; (v_53109 < 2.0); (v_53109 = (v_53109 + 1.0))) {
(void)({ const Value t107818 = B13_53100; ({ const Value t107819[] = {({ Value t107820 = add(x_53107, Value(0.14)); add(t107820, Value((u_53108 * 0.79))); }), Value((1.55 + (v_53109 * 0.66))), Value(0.64), Value(0.54), ({ const Value t107821 = K_53098; ({ const Value t107822[] = {({ const Value t107823 = K_53098; ({ const Value t107824[] = {({ const Value t107825[] = {G.GLASS_664}; call(P15_53102, undefined, t107825, uint32_t(1)); }), G.WARM6_665, Value((0.5 * num(get(get(K_53098, NM(192), SITE(71392)), NM(224), SITE(71393)))))}; invoke(t107823, NM(264), SITE(71394), t107824, uint32_t(3)); }); })}; invoke(t107821, NM(263), SITE(71395), t107822, uint32_t(1)); }); }), Value(false)}; invoke(t107818, NM(245), SITE(71396), t107819, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107826 = B13_53100; ({ const Value t107827[] = {listed({listed({listed({add(x_53107, Value(1.65)), Value(0.0)}), listed({add(x_53107, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t107826, NM(276), SITE(71397), t107827, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T5_53101, NM(425), SITE(71398)))) {
{
Value q2_53110 = ({ const Value t107828[] = {({ Value t107829 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t107829, Jmod(num(get(i_53099, NM(137), SITE(71399))), 3.0)); })}; call(P15_53102, undefined, t107828, uint32_t(1)); });
(void)({ const Value t107830 = B13_53100; ({ const Value t107831[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_53110}; invoke(t107830, NM(307), SITE(71400), t107831, uint32_t(2)); }); });
(void)({ const Value t107832 = B13_53100; ({ const Value t107833[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t107834[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_53102, undefined, t107834, uint32_t(1)); })}; invoke(t107832, NM(307), SITE(71401), t107833, uint32_t(2)); }); });
for (Walk t107835(listed({Value(6.12), Value(7.82)})); t107835.next();) { Value x_53111 = t107835.now();
{
(void)({ const Value t107836 = B13_53100; ({ const Value t107837[] = {x_53111, Value(0.1), Value(0.3), Value(0.3), ({ const Value t107838[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_53102, undefined, t107838, uint32_t(1)); }), Value(false)}; invoke(t107836, NM(245), SITE(71402), t107837, uint32_t(6)); }); });
(void)({ const Value t107839 = B13_53100; ({ const Value t107840[] = {add(x_53111, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t107841[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_53102, undefined, t107841, uint32_t(1)); }), Value(false)}; invoke(t107839, NM(245), SITE(71403), t107840, uint32_t(6)); }); });
}
}
(void)({ const Value t107842 = B13_53100; ({ const Value t107843[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t107844[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_53102, undefined, t107844, uint32_t(1)); }), Value(false)}; invoke(t107842, NM(245), SITE(71404), t107843, uint32_t(6)); }); });
}
}
(void)({ const Value t107845[] = {K_53098, B13_53100, T5_53101, TX(6636), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_667, undefined, t107845, uint32_t(8)); });
(void)({ const Value t107846 = B13_53100; ({ const Value t107847[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t107848[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_53102, undefined, t107848, uint32_t(1)); })}; invoke(t107846, NM(245), SITE(71405), t107847, uint32_t(5)); }); });
{ double e_53112 = 0.0;
for (; (e_53112 < 6.0); (e_53112 = (e_53112 + 1.0))) {
(void)({ const Value t107850 = B13_53100; ({ const Value t107851[] = {Value(((-6.75) + (e_53112 * 0.2))), Value((0.68 + (0.08 * double(i32(e_53112) & i32(1.0))))), Value(0.13), ({ const Value t107852[] = {(truthy(Jmod(e_53112, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_53102, undefined, t107852, uint32_t(1)); })}; invoke(t107850, NM(262), SITE(71406), t107851, uint32_t(4)); }); });
} }
(void)({ const Value t107853 = B13_53100; ({ const Value t107854[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t107855[] = {c2_53103}; call(P15_53102, undefined, t107855, uint32_t(1)); })}; invoke(t107853, NM(245), SITE(71407), t107854, uint32_t(5)); }); });
(void)({ const Value t107856 = B13_53100; ({ const Value t107857[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t107858[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_53102, undefined, t107858, uint32_t(1)); })}; invoke(t107856, NM(262), SITE(71408), t107857, uint32_t(4)); }); });
(void)({ const Value t107859 = B13_53100; ({ const Value t107860[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t107859, NM(276), SITE(71409), t107860, uint32_t(3)); }); });
return undefined;
}
// face5 14219
Value f7820(double q2_53132, Value fill_53133, Value c2_53122, Value l_53120) { 
(void)({ const Value t107906 = c2_53122; invoke(t107906, NM(180), SITE(71439), nullptr, uint32_t(0)); });
(void)({ const Value t107907 = l_53120; ({ const Value t107908[] = {Value(function(w7821, "", 2, {c2_53122, Value(q2_53132)}, 2))}; invoke(t107907, NM(21), SITE(71440), t107908, uint32_t(1)); }); });
(void)({ const Value t107909 = c2_53122; invoke(t107909, NM(185), SITE(71441), nullptr, uint32_t(0)); });
(void)({ const Value t107910 = fill_53133; set(c2_53122, NM(27), t107910, SITE(71442)); t107910; });
(void)({ const Value t107911 = c2_53122; invoke(t107911, NM(182), SITE(71443), nullptr, uint32_t(0)); });
return undefined;
}
// shop 14364
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value K_53233 = c[0]; Value i_53234 = c[1]; Value B13_53235 = c[2]; Value T5_53236 = c[3]; 
Value P15_53237 = get(T5_53236, NM(794), SITE(71611));
(void)({ const Value t108235 = B13_53235; ({ const Value t108236[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t108237[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_53237, undefined, t108237, uint32_t(1)); })}; invoke(t108235, NM(245), SITE(71612), t108236, uint32_t(5)); }); });
(void)({ const Value t108238 = B13_53235; ({ const Value t108239[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t108240[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_53237, undefined, t108240, uint32_t(1)); })}; invoke(t108238, NM(245), SITE(71613), t108239, uint32_t(5)); }); });
{ double e_53238 = 0.0;
for (; (e_53238 < 5.0); (e_53238 = (e_53238 + 1.0))) {
(void)({ const Value t108242 = B13_53235; ({ const Value t108243[] = {Value((1.7 + (e_53238 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t108244 = K_53233; ({ const Value t108245[] = {({ const Value t108246 = K_53233; ({ const Value t108247[] = {({ const Value t108248[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_53237, undefined, t108248, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K_53233, NM(192), SITE(71614)), NM(224), SITE(71615)))))}; invoke(t108246, NM(264), SITE(71616), t108247, uint32_t(3)); }); })}; invoke(t108244, NM(263), SITE(71617), t108245, uint32_t(1)); }); }), Value(false)}; invoke(t108242, NM(245), SITE(71618), t108243, uint32_t(6)); }); });
} }
(void)({ const Value t108249 = B13_53235; ({ const Value t108250[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t108251[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_53237, undefined, t108251, uint32_t(1)); })}; invoke(t108249, NM(245), SITE(71619), t108250, uint32_t(5)); }); });
(void)({ const Value t108252 = B13_53235; ({ const Value t108253[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t108254[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_53237, undefined, t108254, uint32_t(1)); })}; invoke(t108252, NM(245), SITE(71620), t108253, uint32_t(5)); }); });
if (less(get(B13_53235, NM(265), SITE(71621)), Value(6.0), 1)) {
(void)({ const Value t108255 = B13_53235; ({ const Value t108256[] = {({ const Value t108257 = global(NM(175), SITE(71622)); ({ const Value t108258[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w7844, "", 2, {}, 2))}; invoke(t108257, NM(131), SITE(71623), t108258, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t108255, NM(276), SITE(71624), t108256, uint32_t(3)); }); });
}
(void)({ const Value t108259 = T5_53236; ({ const Value t108260[] = {B13_53235}; invoke(t108259, NM(446), SITE(71625), t108260, uint32_t(1)); }); });
(void)({ const Value t108261[] = {K_53233, B13_53235, T5_53236, TX(136), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_667, undefined, t108261, uint32_t(9)); });
for (Walk t108262(listed({Value((-8.8)), Value(8.05)})); t108262.next();) { Value x_53241 = t108262.now();
{
(void)({ const Value t108263 = B13_53235; ({ const Value t108264[] = {Value((num(x_53241) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t108265[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_53237, undefined, t108265, uint32_t(1)); })}; invoke(t108263, NM(245), SITE(71626), t108264, uint32_t(5)); }); });
(void)({ const Value t108266 = B13_53235; ({ const Value t108267[] = {x_53241, Value(0.9), Value(0.42), ({ const Value t108268[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_53237, undefined, t108268, uint32_t(1)); })}; invoke(t108266, NM(262), SITE(71627), t108267, uint32_t(4)); }); });
}
}
return undefined;
}
// hex 14516
Value w7860(const Call& c) { (void)c;     Value s2_53309 = c[0]; 
return ({ const Value t108468 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108469[] = {Value(function(w7861, "", 1, {s2_53309}, 2))}; invoke(t108468, NM(16), SITE(71756), t108469, uint32_t(1)); }); });
}
// crest2 14978
double f7889(Value a3_53509, double peak3_53490, double W9_53489, double h4_53488, Value i_53485, Value K_53484, Value P15_53487) { Globals& G = *now_; 
double u2_53510 = ((num(a3_53509) - peak3_53490) / W9_53489);
return ((std::fabs(u2_53510) >= 1.0) ? f7888(a3_53509, K_53484, i_53485, P15_53487) : ({ double t108985 = f7888(a3_53509, K_53484, i_53485, P15_53487); Jmax(t108985, (((h4_53488 * Jpow((1.0 - std::fabs(u2_53510)), 1.25)) + (((34.0 * num(({ const Value t108984[] = {get(i_53485, NM(137), SITE(72133)), Value(4.0), Value((num(a3_53509) / 38.0))}; call(G.noise_261, undefined, t108984, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_53510))))) * Jmin(1.0, (std::fabs(u2_53510) * 6.0)))) - 4.0)); }));
}
// wake2 16529
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value K_54152 = c[0]; Value P15_54153 = c[1]; Value a2_54154 = c[2]; Value len2_54155 = c[3]; Value t110982 = c[4]; if (t110982.undef()) t110982 = Value(0.9); Value w_54156 = t110982; 
(void)({ const Value t110983 = P15_54153; ({ const Value t110984[] = {listed({listed({listed({a2_54154, Value(0.1)}), listed({Value((num(a2_54154) - num(len2_54155))), Value((-0.2))})}), listed({listed({Value((num(a2_54154) - (num(len2_54155) * 0.1))), Value((-0.35))}), listed({Value((num(a2_54154) - (num(len2_54155) * 0.8))), Value((-0.6))})})}), ({ const Value t110985 = K_54152; ({ const Value t110986[] = {({ const Value t110987 = K_54152; ({ const Value t110988[] = {get(get(K_54152, NM(192), SITE(73624)), NM(49), SITE(73625)), G.WHITE2_459, Value((0.5 * num(get(get(K_54152, NM(192), SITE(73626)), NM(293), SITE(73627)))))}; invoke(t110987, NM(264), SITE(73628), t110988, uint32_t(3)); }); }), Value(0.4)}; invoke(t110985, NM(263), SITE(73629), t110986, uint32_t(2)); }); }), w_54156}; invoke(t110983, NM(276), SITE(73630), t110984, uint32_t(3)); }); });
return undefined;
}
// behind 18100
Value w8102(const Call& c) { (void)c;     Value name_55134 = c[0]; 
return Value(function(w8103, "", 3, {name_55134}, 2));
}
// function 18863
Value w8168(const Call& c) { (void)c;     Value e_55361 = c[0]; 
return Value((less(get(e_55361, NM(359), SITE(75595)), Value(250.0), 1) && less(get(e_55361, NM(359), SITE(75596)), Value(285.0), 0)));
}
// wheelmonument 19680
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value K_55718 = c[0]; Value q2_55719 = c[1]; Value T5_55720 = c[2]; 
Value P15_55721 = f139(K_55718, T5_55720, undefined); double R5_55722 = 4.6; Value q1_55723 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t115134 = T5_55720; ({ const Value t115135[] = {get(T5_55720, NM(7), SITE(76170)), get(T5_55720, NM(8), SITE(76171)), Value(4.0)}; invoke(t115134, NM(341), SITE(76172), t115135, uint32_t(3)); }); });
(void)({ const Value t115136 = P15_55721; ({ const Value t115137[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t115136, NM(113), SITE(76173), t115137, uint32_t(5)); }); });
(void)({ const Value t115138 = P15_55721; ({ const Value t115139[] = {Value(0.0), Value((R5_55722 + 0.7)), Value(R5_55722), null}; invoke(t115138, NM(262), SITE(76174), t115139, uint32_t(4)); }); });
(void)({ const Value t115140 = P15_55721; ({ const Value t115141[] = {Value(0.0), Value((R5_55722 + 0.7)), Value((R5_55722 * 0.86)), null}; invoke(t115140, NM(262), SITE(76175), t115141, uint32_t(4)); }); });
(void)({ const Value t115142 = P15_55721; ({ const Value t115143[] = {Value(0.0), Value((R5_55722 + 0.7)), Value(0.8), q1_55723}; invoke(t115142, NM(262), SITE(76176), t115143, uint32_t(4)); }); });
(void)({ const Value t115144 = P15_55721; ({ const Value t115145[] = {({ const Value t115146 = global(NM(175), SITE(76177)); ({ const Value t115147[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8231, "", 2, {Value(R5_55722)}, 2))}; invoke(t115146, NM(131), SITE(76178), t115147, uint32_t(2)); }); }), q1_55723, Value(Jmax(1.4, (0.2 * num(get(T5_55720, NM(265), SITE(76179))))))}; invoke(t115144, NM(276), SITE(76180), t115145, uint32_t(3)); }); });
{ double e_55727 = 0.0;
for (; (e_55727 < 10.0); (e_55727 = (e_55727 + 1.0))) {
{
double u_55728 = ((({ double t115149 = e_55727; (t115149 * G.TAU7_458); }) / 10.0) + 0.3);
(void)({ const Value t115150 = P15_55721; ({ const Value t115151[] = {listed({listed({Value((std::cos(u_55728) * R5_55722)), Value(((R5_55722 + 0.7) + (std::sin(u_55728) * R5_55722)))}), listed({Value((std::cos(u_55728) * (R5_55722 + 1.1))), Value(((R5_55722 + 0.7) + (std::sin(u_55728) * (R5_55722 + 1.1))))}), listed({Value((std::cos((u_55728 + 0.22)) * (R5_55722 + 1.0))), Value(((R5_55722 + 0.7) + (std::sin((u_55728 + 0.22)) * (R5_55722 + 1.0))))}), listed({Value((std::cos((u_55728 + 0.24)) * R5_55722)), Value(((R5_55722 + 0.7) + (std::sin((u_55728 + 0.24)) * R5_55722)))})}), q1_55723}; invoke(t115150, NM(275), SITE(76181), t115151, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t115155 = ({ const Value t115152[] = {K_55718}; call(G.out_781, undefined, t115152, uint32_t(1)); }); !truthy(t115155) ? t115155 : Value(less(({ const Value t115153 = T5_55720; ({ const Value t115154[] = {Value(2.0)}; invoke(t115153, NM(158), SITE(76182), t115154, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t115156[] = {K_55718, q2_55719, Value(6.0), made(SHAPE(235), {Value((-1.0)), TX(950)})}; call(G.one2_783, undefined, t115156, uint32_t(4)); });
(void)({ const Value t115157 = K_55718; ({ const Value t115158[] = {Value((num(get(q2_55719, NM(78), SITE(76183))) - 2.4)), get(q2_55719, NM(139), SITE(76184)), ({ const Value t115159[] = {K_55718, add(get(q2_55719, NM(141), SITE(76185)), Value(2.0)), made(SHAPE(578), {TX(1291)})}; call(G.kids_469, undefined, t115159, uint32_t(3)); })}; invoke(t115157, NM(157), SITE(76186), t115158, uint32_t(3)); }); });
}
}
return undefined;
}
// leaf 21370
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56101 = c[0]; Value w_56102 = c[1]; Value h4_56103 = c[2]; 
(void)({ const Value t115924 = P15_56101; ({ const Value t115925[] = {({ const Value t115926[] = {Value((-5.0)), Value((-5.0)), add(w_56102, Value(5.0)), add(h4_56103, Value(5.0))}; call(G.bx_861, undefined, t115926, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t115924, NM(202), SITE(76552), t115925, uint32_t(2)); }); });
(void)({ const Value t115927[] = {P15_56101, w_56102, h4_56103, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_866, undefined, t115927, uint32_t(6)); });
return undefined;
}
// draw 23017
Value w8372(const Call& c) { (void)c;     Value x_56324 = c[0]; Value w_56325 = c[1]; Value h4_56326 = c[2]; 
Value g_56327 = ({ const Value t116280 = x_56324; ({ const Value t116281[] = {Value(0.0), Value(0.0), Value(0.0), h4_56326}; invoke(t116280, NM(295), SITE(76722), t116281, uint32_t(4)); }); });
(void)({ const Value t116282 = g_56327; ({ const Value t116283[] = {Value(0.0), TX(6837)}; invoke(t116282, NM(45), SITE(76723), t116283, uint32_t(2)); }); });
(void)({ const Value t116284 = g_56327; ({ const Value t116285[] = {Value(1.0), TX(6838)}; invoke(t116284, NM(45), SITE(76724), t116285, uint32_t(2)); }); });
(void)({ const Value t116286 = g_56327; set(x_56324, NM(27), t116286, SITE(76725)); t116286; });
(void)({ const Value t116287 = x_56324; ({ const Value t116288[] = {Value(0.0), Value(0.0), w_56325, h4_56326}; invoke(t116287, NM(46), SITE(76726), t116288, uint32_t(4)); }); });
(void)({ const double t116289 = 1.6; set(x_56324, NM(183), Value(t116289), SITE(76727)); t116289; });
(void)({ const Value t116290 = TX(6839); set(x_56324, NM(179), t116290, SITE(76728)); t116290; });
(void)({ const Value t116291 = x_56324; invoke(t116291, NM(180), SITE(76729), nullptr, uint32_t(0)); });
{ double i_56328 = (-14.0);
for (; (i_56328 <= 28.0); (i_56328 = (i_56328 + 1.0))) {
{
(void)({ const Value t116293 = x_56324; ({ const Value t116294[] = {Value(({ double t116295 = (num(w_56325) * 0.5); (t116295 + (((i_56328 - 7.0) * num(w_56325)) * 0.03)); })), Value((num(h4_56326) * 0.5))}; invoke(t116293, NM(187), SITE(76730), t116294, uint32_t(2)); }); });
(void)({ const Value t116296 = x_56324; ({ const Value t116297[] = {Value(({ double t116298 = (num(w_56325) * 0.5); (t116298 + (((i_56328 - 7.0) * num(w_56325)) * 0.13)); })), h4_56326}; invoke(t116296, NM(186), SITE(76731), t116297, uint32_t(2)); }); });
}
} }
{ double i_56329 = 0.0;
for (; (i_56329 < 9.0); (i_56329 = (i_56329 + 1.0))) {
{
double y_56330 = (num(h4_56326) * (0.5 + (0.5 * Jpow((i_56329 / 8.0), 1.8))));
(void)({ const Value t116300 = x_56324; ({ const Value t116301[] = {Value(0.0), Value(y_56330)}; invoke(t116300, NM(187), SITE(76732), t116301, uint32_t(2)); }); });
(void)({ const Value t116302 = x_56324; ({ const Value t116303[] = {w_56325, Value(y_56330)}; invoke(t116302, NM(186), SITE(76733), t116303, uint32_t(2)); }); });
}
} }
(void)({ const Value t116304 = x_56324; invoke(t116304, NM(184), SITE(76734), nullptr, uint32_t(0)); });
(void)({ const Value t116305 = TX(6840); set(x_56324, NM(179), t116305, SITE(76735)); t116305; });
(void)({ const double t116306 = 2.4; set(x_56324, NM(183), Value(t116306), SITE(76736)); t116306; });
(void)({ const Value t116307 = x_56324; invoke(t116307, NM(180), SITE(76737), nullptr, uint32_t(0)); });
(void)({ const Value t116308 = x_56324; ({ const Value t116309[] = {Value(0.0), Value((num(h4_56326) * 0.5))}; invoke(t116308, NM(187), SITE(76738), t116309, uint32_t(2)); }); });
(void)({ const Value t116310 = x_56324; ({ const Value t116311[] = {w_56325, Value((num(h4_56326) * 0.5))}; invoke(t116310, NM(186), SITE(76739), t116311, uint32_t(2)); }); });
(void)({ const Value t116312 = x_56324; invoke(t116312, NM(184), SITE(76740), nullptr, uint32_t(0)); });
return undefined;
}
// tinted 26167
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_56494 = c[0]; Value c2_56495 = c[1]; 
(void)({ Value t116621 = G.dye_958; if (t116621.none()) { t116621 = ({ const Value t116622 = global(NM(5), SITE(76865)); ({ const Value t116623[] = {TX(19)}; invoke(t116622, NM(41), SITE(76866), t116623, uint32_t(1)); }); }); G.dye_958 = t116621; } t116621; });
(void)({ Value t116625 = G.dye_958; ({ const Value t116624 = get(pic4_56494, NM(29), SITE(76867)); set(t116625, NM(29), t116624, SITE(76868)); t116624; }); });
(void)({ Value t116627 = G.dye_958; ({ const Value t116626 = get(pic4_56494, NM(42), SITE(76869)); set(t116627, NM(42), t116626, SITE(76870)); t116626; }); });
Value x_56496 = ({ const Value t116628 = G.dye_958; ({ const Value t116629[] = {TX(20)}; invoke(t116628, NM(43), SITE(76871), t116629, uint32_t(1)); }); });
(void)({ const Value t116630 = x_56496; ({ const Value t116631[] = {pic4_56494, Value(0.0), Value(0.0)}; invoke(t116630, NM(47), SITE(76872), t116631, uint32_t(3)); }); });
(void)({ const Value t116632 = TX(6854); set(x_56496, NM(238), t116632, SITE(76873)); t116632; });
(void)({ const Value t116633 = c2_56495; set(x_56496, NM(27), t116633, SITE(76874)); t116633; });
(void)({ const Value t116634 = x_56496; ({ const Value t116635[] = {Value(0.0), Value(0.0), get(G.dye_958, NM(29), SITE(76875)), get(G.dye_958, NM(42), SITE(76876))}; invoke(t116634, NM(46), SITE(76877), t116635, uint32_t(4)); }); });
return G.dye_958;
}
// function 26329
Value w8436(const Call& c) { (void)c;     Value h4_56544 = c[0]; 
return ({ const Value t116751 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116752[] = {Value(function(w8437, "", 1, {h4_56544}, 2))}; invoke(t116751, NM(16), SITE(76978), t116752, uint32_t(1)); }); });
}
// limb2 27924
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56636 = c[0]; Value b_56637 = c[1]; Value p_56638 = c[2]; Value q2_56639 = c[3]; Value s2_56640 = c[4]; 
double dx_56641 = ({ Value t116938 = element(b_56637, 0.0); (num(t116938) - num(element(a2_56636, 0.0))); }); double dy_56642 = ({ Value t116939 = element(b_56637, 1.0); (num(t116939) - num(element(a2_56636, 1.0))); }); Value d_56643 = ({ const Value t116940[] = {({ const Value t116942 = ({ const Value t116941[] = {Value(dx_56641), Value(dy_56642)}; call(G.hypot_996, undefined, t116941, uint32_t(2)); }); truthy(t116942) ? t116942 : Value(0.000001); }), Value((num(add(p_56638, q2_56639)) * 0.999))}; call(G.min_994, undefined, t116940, uint32_t(2)); }); Value D10_56644 = ({ const Value t116944 = ({ const Value t116943[] = {Value(dx_56641), Value(dy_56642)}; call(G.hypot_996, undefined, t116943, uint32_t(2)); }); truthy(t116944) ? t116944 : Value(0.000001); }); double u_56645 = ({ double t116947 = ({ double t116946 = ({ double t116945 = (num(p_56638) * num(p_56638)); (t116945 - (num(q2_56639) * num(q2_56639))); }); (t116946 + (num(d_56643) * num(d_56643))); }); (t116947 / (2.0 * num(d_56643))); }); Value v_56646 = ({ const Value t116948[] = {({ const Value t116949[] = {Value(0.0), Value(((num(p_56638) * num(p_56638)) - (u_56645 * u_56645)))}; call(G.max_995, undefined, t116949, uint32_t(2)); })}; call(G.sqrt_997, undefined, t116948, uint32_t(1)); });
return listed({a2_56636, listed({Value(({ Value t116951 = ({ Value t116950 = element(a2_56636, 0.0); add(t116950, Value(((dx_56641 / num(D10_56644)) * u_56645))); }); (num(t116951) - (((dy_56642 / num(D10_56644)) * num(v_56646)) * num(s2_56640))); })), ({ Value t116953 = ({ Value t116952 = element(a2_56636, 1.0); add(t116952, Value(((dy_56642 / num(D10_56644)) * u_56645))); }); add(t116953, Value((((dx_56641 / num(D10_56644)) * num(v_56646)) * num(s2_56640)))); })}), listed({({ Value t116954 = element(a2_56636, 0.0); add(t116954, Value(((dx_56641 / num(D10_56644)) * num(d_56643)))); }), ({ Value t116955 = element(a2_56636, 1.0); add(t116955, Value(((dy_56642 / num(D10_56644)) * num(d_56643)))); })})});
}
// bell 29127
Value w8535(const Call& c) { (void)c;     Value r_56832 = c[0]; 
Value q2_56833 = Value(0.0);
{ double i_56834 = 0.0;
for (; (i_56834 < 4.0); (i_56834 = (i_56834 + 1.0))) {
(void)(q2_56833 = ({ Value t117451 = q2_56833; add(t117451, call(r_56832, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_56833) - 2.0) * 1.732));
}
// back 30002
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57245 = c[0]; Value tm_57246 = c[1]; 
if (equal(M7_57245, get(self, NM(562), SITE(78672)))) {
{
(void)({ const Value t118555 = made(SHAPE(1408), {Value(0.0), Value(true), Value((less(tm_57246, Value(2.2), 0) && less(get(M7_57245, NM(581), SITE(78673)), Value(0.4), 1)))}); set(self, NM(2801), t118555, SITE(78674)); t118555; });
if ((less(get(M7_57245, NM(581), SITE(78675)), Value(0.5), 1) && !truthy(get(self, NM(2817), SITE(78676))))) {
{
(void)({ const bool t118556 = true; set(self, NM(2817), Value(t118556), SITE(78677)); t118556; });
({ const Value t118557 = get(self, NM(1888), SITE(78678)); const Value t118559 = get(t118557, NM(653), SITE(78679)); const double t118560 = (num(t118559) + 1.0); set(t118557, NM(653), Value(t118560), SITE(78680)); t118560; });
}
}
if (less(get(M7_57245, NM(581), SITE(78681)), Value(0.1), 0)) {
(void)({ const bool t118561 = false; set(self, NM(2817), Value(t118561), SITE(78682)); t118561; });
}
}
} else {
{
(void)({ const double t118562 = 0.0; set(M7_57245, NM(549), Value(t118562), SITE(78683)); t118562; });
(void)({ const double t118563 = 0.0; set(M7_57245, NM(2373), Value(t118563), SITE(78684)); t118563; });
(void)({ const double t118564 = 0.0; set(M7_57245, NM(2072), Value(t118564), SITE(78685)); t118564; });
(void)({ const double t118565 = 0.4; set(M7_57245, NM(2802), Value(t118565), SITE(78686)); t118565; });
(void)({ const bool t118566 = true; set(M7_57245, NM(1161), Value(t118566), SITE(78687)); t118566; });
}
}
return undefined;
}
// brave 30429
Value w8656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(562), SITE(79155)), NM(188), SITE(79156))) - 26.0) / 20.0))))));
}
// react 31148
Value w8731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57850 = c[0]; Value s2_57851 = c[1]; Value v_57852 = c[2]; Value N8_57853 = c[3]; 
Value T5_57854 = get(self, NM(562), SITE(80166)); Value me_57855 = ({ const Value t120021 = self; ({ const Value t120022[] = {get(T5_57854, NM(581), SITE(80167))}; invoke(t120021, NM(8), SITE(80168), t120022, uint32_t(1)); }); }); Value goal_57856 = ({ const Value t120023 = self; ({ const Value t120024[] = {get(self, NM(549), SITE(80169))}; invoke(t120023, NM(8), SITE(80170), t120024, uint32_t(1)); }); });
(void)({ const double t120025 = Jmax(0.0, (num(get(self, NM(2291), SITE(80171))) - num(dt_57850))); set(self, NM(2291), Value(t120025), SITE(80172)); t120025; });
for (Walk t120026(get(T5_57854, NM(204), SITE(80173))); t120026.next();) { Value o_57859 = t120026.now();
if (((less(get(o_57859, NM(2837), SITE(80174)), Value(0.0), 1) && less(get(o_57859, NM(145), SITE(80175)), Value(0.0), 1)) && !truthy(get(o_57859, NM(553), SITE(80176))))) {
{
for (Walk t120027(get(T5_57854, NM(204), SITE(80177))); t120027.next();) { Value q2_57860 = t120027.now();
if (((((((!equal(q2_57860, o_57859) && less(get(q2_57860, NM(145), SITE(80178)), Value(0.0), 1)) && !truthy(get(q2_57860, NM(553), SITE(80179)))) && ({ Value t120028 = get(q2_57860, NM(78), SITE(80180)); less(t120028, get(o_57859, NM(78), SITE(80181)), 1); })) && (std::fabs(({ Value t120029 = get(q2_57860, NM(54), SITE(80182)); (num(t120029) - num(get(o_57859, NM(54), SITE(80183)))); })) < 0.58)) && ({ double t120034 = ({ double t120032 = ({ Value t120030 = get(q2_57860, NM(78), SITE(80184)); (num(t120030) - num(get(o_57859, NM(78), SITE(80185)))); }); (t120032 - (num(({ Value t120031 = get(q2_57860, NM(59), SITE(80186)); add(t120031, get(o_57859, NM(59), SITE(80187))); })) / 2.0)); }); (t120034 < (5.0 + (Jmax(0.0, ({ Value t120033 = get(o_57859, NM(188), SITE(80188)); (num(t120033) - num(get(q2_57860, NM(188), SITE(80189)))); })) * 2.4))); })) && !less(get(q2_57860, NM(2837), SITE(80190)), Value(0.3), 1))) {
(void)({ const Value t120035 = add(get(o_57859, NM(2837), SITE(80191)), Value(0.4)); set(q2_57860, NM(2837), t120035, SITE(80192)); t120035; });
}
}
}
}
}
bool shut3_57857 = (equal(N8_57853, Value(1.0)) && !truthy(({ const Value t120036 = self; ({ const Value t120037[] = {add(s2_57851, Value((num(v_57852) * 1.5)))}; invoke(t120036, NM(572), SITE(80193), t120037, uint32_t(1)); }); })));
bool shoved_57858 = false;
for (Walk t120038(get(T5_57854, NM(204), SITE(80194))); t120038.next();) { Value o_57861 = t120038.now();
{
if (truthy(({ const Value t120040 = get(o_57861, NM(553), SITE(80195)); truthy(t120040) ? t120040 : ({ const Value t120039 = get(o_57861, NM(743), SITE(80196)); !truthy(t120039) ? t120039 : Value(less(get(o_57861, NM(145), SITE(80197)), Value(0.0), 1)); }); }))) {
continue;
}
double d_57862 = (num(get(o_57861, NM(78), SITE(80198))) - num(s2_57851)); double half6_57863 = (num(({ Value t120041 = get(o_57861, NM(59), SITE(80199)); add(t120041, get(T5_57854, NM(59), SITE(80200))); })) / 2.0); double g_57864 = (std::fabs(d_57862) - half6_57863);
if ((g_57864 > 700.0)) {
continue;
}
Value NEAR6_57865 = ({ const Value t120042 = self; ({ const Value t120043[] = {o_57861}; invoke(t120042, NM(218), SITE(80201), t120043, uint32_t(1)); }); });
if (less(get(o_57861, NM(145), SITE(80202)), Value(0.0), 1)) {
{
double lat2_57866 = std::fabs((num(get(o_57861, NM(54), SITE(80203))) - num(me_57855))); bool path4_57867 = less(Value(Jmin(lat2_57866, std::fabs((num(get(o_57861, NM(54), SITE(80204))) - num(goal_57856))))), NEAR6_57865, 0); double rel_57868 = (num(v_57852) - num(get(o_57861, NM(188), SITE(80205))));
if (!path4_57867) {
{
(void)({ const double t120044 = 0.0; set(o_57861, NM(2837), Value(t120044), SITE(80206)); t120044; });
if (({ Value t120045 = get(o_57861, NM(2827), SITE(80207)); !equal(t120045, ({ 0.0; undefined; })); })) {
{
Value low9_57872 = ((less(get(o_57861, NM(549), SITE(80212)), Value(0.0), 1) && (d_57862 > 0.0)) ? Value(({ Value t120047 = get(o_57861, NM(2827), SITE(80208)); Jmax(num(t120047), ({ Value t120046 = get(o_57861, NM(2384), SITE(80209)); Jmin(num(t120046), num(get(o_57861, NM(188), SITE(80210)))); })); })) : get(o_57861, NM(2827), SITE(80211)));
(void)({ const double t120049 = Jmax(num(low9_57872), ({ Value t120048 = get(o_57861, NM(188), SITE(80213)); (num(t120048) - (((d_57862 < 0.0) ? 22.0 : 10.0) * num(dt_57850))); })); set(o_57861, NM(188), Value(t120049), SITE(80214)); t120049; });
if (less(get(o_57861, NM(188), SITE(80215)), low9_57872, 2)) {
(void)({ const Value t120050 = ({ 0.0; undefined; }); set(o_57861, NM(2827), t120050, SITE(80216)); t120050; });
}
}
}
}
}
if (((((({ Value t120051 = get(o_57861, NM(2804), SITE(80217)); !equal(t120051, ({ 0.0; undefined; })); }) && (d_57862 > 0.0)) && less(Value(lat2_57866), add(NEAR6_57865, Value(0.1)), 0)) && less(get(o_57861, NM(188), SITE(80218)), Value(9.0), 0)) && (rel_57868 > 3.0))) {
(void)({ const Value t120052 = o_57861; const Value t120054 = get(t120052, NM(188), SITE(80219)); const Value t120055 = add(t120054, Value(((((g_57864 > 14.0) || (lat2_57866 > 0.3)) ? 6.0 : 4.0) * num(dt_57850)))); set(t120052, NM(188), t120055, SITE(80220)); t120055; });
}
double t0_57869 = ((g_57864 < 0.0) ? 0.0 : ((rel_57868 > 0.3) ? (g_57864 / rel_57868) : 99.0));
if (less(get(o_57861, NM(2837), SITE(80221)), Value(0.0), 1)) {
{
(void)({ const Value t120056 = o_57861; const Value t120058 = get(t120056, NM(2837), SITE(80222)); const double t120059 = (num(t120058) - num(dt_57850)); set(t120056, NM(2837), Value(t120059), SITE(80223)); t120059; });
if ((({ Value t120060 = get(o_57861, NM(188), SITE(80224)); less(t120060, add(v_57852, Value(3.0)), 0); }) && !equal(get(o_57861, NM(164), SITE(80225)), TX(2048)))) {
(void)({ const Value t120061 = o_57861; const Value t120063 = get(t120061, NM(188), SITE(80226)); const Value t120064 = add(t120063, Value(((truthy(({ const Value t120065 = get(o_57861, NM(2852), SITE(80229)); !truthy(t120065) ? t120065 : Value((t0_57869 > 1.0)); })) ? (2.4 + (less(get(o_57861, NM(126), SITE(80228)), Value(0.0), 0) ? (-num(get(o_57861, NM(126), SITE(80227)))) : 0.0)) : (shut3_57857 ? 11.0 : 6.5)) * num(dt_57850)))); set(t120061, NM(188), t120064, SITE(80230)); t120064; });
}
}
} else {
(void)({ const bool t120066 = false; set(o_57861, NM(2852), Value(t120066), SITE(80231)); t120066; });
}
double t_57870 = ((g_57864 < 0.0) ? 0.0 : ((rel_57868 > 0.3) ? (g_57864 / rel_57868) : 99.0)); double far7_57871 = Jmin(1.5, ((2.0 * half6_57863) / Jmax(1.0, rel_57868)));
if (((({ Value t120067 = get(o_57861, NM(2804), SITE(80232)); !equal(t120067, ({ 0.0; undefined; })); }) && (d_57862 > (-half6_57863))) && (t_57870 < 2.8))) {
{
Value B13_57873 = ({ const Value t120068 = self; ({ const Value t120069[] = {Value(t_57870), Value((t_57870 + far7_57871)), o_57861}; invoke(t120068, NM(1205), SITE(80233), t120069, uint32_t(3)); }); }); Value z_57874 = ({ const Value t120070 = get(T5_57854, NM(4), SITE(80234)); ({ const Value t120071[] = {get(o_57861, NM(78), SITE(80235)), get(o_57861, NM(2804), SITE(80236)), Value(1.0)}; invoke(t120070, NM(139), SITE(80237), t120071, uint32_t(3)); }); });
if (truthy(({ const Value t120075 = ({ const Value t120072 = self; ({ const Value t120073[] = {o_57861, B13_57873, z_57874, Value(0.05)}; invoke(t120072, NM(1900), SITE(80238), t120073, uint32_t(4)); }); }); !truthy(t120075) ? t120075 : Value(!({ Value t120074 = get(o_57861, NM(1670), SITE(80239)); less(t120074, get(T5_57854, NM(154), SITE(80240)), 1); })); }))) {
{
Value r_57875 = ({ const Value t120076 = self; ({ const Value t120077[] = {o_57861, Value(t_57870), B13_57873, Value(Jmin(9.0, ((t_57870 + far7_57871) + 1.5)))}; invoke(t120076, NM(111), SITE(80241), t120077, uint32_t(4)); }); });
if (truthy(r_57875)) {
{
(void)({ const Value t120078 = add(get(T5_57854, NM(154), SITE(80242)), Value(0.25)); set(o_57861, NM(1670), t120078, SITE(80243)); t120078; });
(void)({ const Value t120079 = self; ({ const Value t120080[] = {o_57861, r_57875, Value(t_57870), (truthy(get(r_57875, NM(706), SITE(80244))) ? TX(6903) : TX(1282))}; invoke(t120079, NM(2848), SITE(80245), t120080, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t120081 = get(o_57861, NM(2804), SITE(80246)); !equal(t120081, ({ 0.0; undefined; })); }) && ({ Value t120082 = get(o_57861, NM(2804), SITE(80247)); less(t120082, Value((num(get(get(T5_57854, NM(496), SITE(80248)), NM(146), SITE(80249))) - 0.7)), 1); }))) {
(void)({ const Value t120083 = self; ({ const Value t120084[] = {o_57861, me_57855}; invoke(t120083, NM(459), SITE(80250), t120084, uint32_t(2)); }); });
}
if (({ Value t120085 = get(o_57861, NM(2804), SITE(80251)); !equal(t120085, ({ 0.0; undefined; })); })) {
{
if (((((g_57864 > 1.0) && ({ Value t120086 = get(o_57861, NM(2805), SITE(80252)); less(t120086, get(T5_57854, NM(154), SITE(80253)), 1); })) && equal(({ Value t120088; t120088 = ({ const Value t120089 = get(get(T5_57854, NM(981), SITE(80254)), NM(1760), SITE(80255)); if (t120089.none()) goto L120087; get(t120089, NM(1338), SITE(80256)); }); L120087: t120088; }), o_57861)) && ({ Value t120090 = get(o_57861, NM(54), SITE(80257)); less(t120090, add(get(get(T5_57854, NM(496), SITE(80258)), NM(146), SITE(80259)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_57862 > ((-half6_57863) - 1.0)) && (((d_57862 < (half6_57863 + 5.0)) || ((rel_57868 > 0.0) && (t_57870 < 2.6))) || ({ Value t120091 = get(o_57861, NM(2853), SITE(80260)); less(t120091, get(T5_57854, NM(154), SITE(80261)), 1); }))) || (less(v_57852, Value((-0.3)), 0) && (d_57862 < (half6_57863 + 2.0))))) {
(void)({ const Value t120092 = get(T5_57854, NM(981), SITE(80262)); ({ const Value t120093[] = {o_57861, get(o_57861, NM(2804), SITE(80263)), Value(0.7), Value(true)}; invoke(t120092, NM(2072), SITE(80264), t120093, uint32_t(4)); }); });
} else {
(void)({ const Value t120094 = self; ({ const Value t120095[] = {o_57861}; invoke(t120094, NM(476), SITE(80265), t120095, uint32_t(1)); }); });
}
}
}
if (((((d_57862 < 0.0) && path4_57867) && less(v_57852, Value((-0.3)), 0)) && ({ Value t120096 = get(o_57861, NM(2804), SITE(80266)); equal(t120096, ({ 0.0; undefined; })); }))) {
{
double u_57876 = (num(get(o_57861, NM(188), SITE(80267))) - num(v_57852)); double tb_57877 = (g_57864 / Jmax(0.5, u_57876));
if (less(Value(tb_57877), add(Value(4.0), ({ const Value t120097[] = {o_57861}; call(G.tailOf_1127, undefined, t120097, uint32_t(1)); })), 0)) {
(void)({ const Value t120098 = self; ({ const Value t120099[] = {o_57861, Value(tb_57877), ({ const Value t120100 = self; ({ const Value t120101[] = {Value(Jmin(tb_57877, 4.0)), Value((tb_57877 + ((2.0 * half6_57863) / Jmax(1.0, u_57876)))), o_57861}; invoke(t120100, NM(1205), SITE(80268), t120101, uint32_t(3)); }); }), Value(g_57864), Value(u_57876)}; invoke(t120098, NM(2854), SITE(80269), t120099, uint32_t(5)); }); });
}
}
}
if (((((((((d_57862 > 0.0) && path4_57867) && less(v_57852, Value(3.0), 1)) && less(v_57852, Value(24.0), 0)) && ({ Value t120102 = get(o_57861, NM(2804), SITE(80270)); equal(t120102, ({ 0.0; undefined; })); })) && !equal(get(o_57861, NM(164), SITE(80271)), TX(2048))) && (g_57864 < ((num(v_57852) * 2.3) + 3.0))) && (rel_57868 > (-1.5)))) {
{
(void)({ const Value t120105 = ({ Value t120104 = ({ const Value t120103 = get(o_57861, NM(2855), SITE(80272)); truthy(t120103) ? t120103 : Value(0.0); }); add(t120104, Value((num(dt_57850) * ((g_57864 < ((num(v_57852) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_57861, NM(2855), t120105, SITE(80273)); t120105; });
if (((({ Value t120109 = get(o_57861, NM(2855), SITE(80274)); less(t120109, ({ const Value t120107 = o_57861; Value t120106 = get(t120107, NM(2856), SITE(80275)); if (t120106.none()) { t120106 = Value((3.5 + (3.0 * num(({ const Value t120108 = T5_57854; invoke(t120108, NM(1305), SITE(80277), nullptr, uint32_t(0)); }))))); set(t120107, NM(2856), t120106, SITE(80276)); } t120106; }), 1); }) && !({ Value t120110 = get(o_57861, NM(2847), SITE(80278)); less(t120110, get(T5_57854, NM(154), SITE(80279)), 1); })) && ({ Value t120115 = get(({ const Value t120111 = T5_57854; ({ const Value t120112[] = {o_57861, get(o_57861, NM(54), SITE(80280)), ({ const Value t120114 = self; Value t120113 = get(t120114, NM(158), SITE(80281)); if (!truthy(t120113)) { t120113 = Value(object()); set(t120114, NM(158), t120113, SITE(80282)); } t120113; })}; invoke(t120111, NM(122), SITE(80283), t120112, uint32_t(3)); }); }), NM(387), SITE(80284)); less(t120115, Value((25.0 + (2.0 * num(get(o_57861, NM(188), SITE(80285)))))), 1); }))) {
{
(void)({ const Value t120116 = add(get(T5_57854, NM(154), SITE(80286)), Value(0.7)); set(o_57861, NM(2847), t120116, SITE(80287)); t120116; });
Value B13_57878 = ({ const Value t120117 = self; ({ const Value t120118[] = {Value(1.0), Value(4.0), o_57861}; invoke(t120117, NM(1205), SITE(80288), t120118, uint32_t(3)); }); });
(void)({ const double t120119 = 1.0; set(get(self, NM(766), SITE(80289)), NM(915), Value(t120119), SITE(80290)); t120119; });
Value r_57879 = ({ const Value t120120 = self; ({ const Value t120121[] = {o_57861, Value(2.4), B13_57878, Value(7.0)}; invoke(t120120, NM(111), SITE(80291), t120121, uint32_t(4)); }); });
(void)({ const double t120122 = 0.0; set(get(self, NM(766), SITE(80292)), NM(915), Value(t120122), SITE(80293)); t120122; });
if (truthy(({ const Value t120124 = ({ const Value t120123 = r_57879; !truthy(t120123) ? t120123 : Value(!less(get(r_57879, NM(1001), SITE(80294)), Value(0.0), 1)); }); !truthy(t120124) ? t120124 : Value(!truthy(get(r_57879, NM(2834), SITE(80295)))); }))) {
{
(void)({ const double t120125 = 0.0; set(o_57861, NM(2855), Value(t120125), SITE(80296)); t120125; });
(void)({ const double t120126 = 0.0; set(o_57861, NM(2837), Value(t120126), SITE(80297)); t120126; });
(void)({ const Value t120127 = add(get(T5_57854, NM(154), SITE(80298)), Value(7.0)); set(o_57861, NM(2853), t120127, SITE(80299)); t120127; });
(void)({ const double t120128 = 7.0; set(o_57861, NM(2770), Value(t120128), SITE(80300)); t120128; });
(void)({ const Value t120129 = self; ({ const Value t120130[] = {o_57861, r_57879, Value(2.4), (truthy(get(r_57879, NM(706), SITE(80301))) ? TX(6903) : TX(1282))}; invoke(t120129, NM(2848), SITE(80302), t120130, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_57861, NM(2855), SITE(80303)), Value(0.0), 1)) {
(void)({ const Value t120131 = o_57861; const Value t120133 = get(t120131, NM(2855), SITE(80304)); const double t120134 = (num(t120133) - num(dt_57850)); set(t120131, NM(2855), Value(t120134), SITE(80305)); t120134; });
}
}
if ((((d_57862 > 0.0) && path4_57867) && less(v_57852, Value(2.0), 1))) {
{
if ((t_57870 < 2.2)) {
(void)({ const bool t120135 = true; set(T5_57854, NM(1090), Value(t120135), SITE(80306)); t120135; });
}
if ((((less(N8_57853, Value(1.0), 1) && less(get(o_57861, NM(549), SITE(80307)), Value(0.0), 1)) && less(Value(t_57870), ({ const Value t120136 = self; ({ const Value t120137[] = {o_57861}; invoke(t120136, NM(1678), SITE(80308), t120137, uint32_t(1)); }); }), 0)) && ({ Value t120138 = get(o_57861, NM(2857), SITE(80309)); equal(t120138, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t120140 = less(({ const Value t120139 = T5_57854; invoke(t120139, NM(1305), SITE(80310), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_57861, NM(2857), Value(t120140), SITE(80311)); t120140; });
if (truthy(get(o_57861, NM(2857), SITE(80312)))) {
{
(void)({ const double t120141 = 4.0; set(o_57861, NM(2770), Value(t120141), SITE(80313)); t120141; });
(void)({ const double t120142 = 0.0; set(o_57861, NM(2771), Value(t120142), SITE(80314)); t120142; });
}
}
}
}
if ((((less(Value(t_57870), ({ Value t120146 = ({ double t120145 = (3.7 + (1.7 * num(({ const Value t120143 = self; invoke(t120143, NM(2675), SITE(80315), nullptr, uint32_t(0)); })))); add(Value(t120145), ({ const Value t120144[] = {o_57861}; call(G.tailOf_1127, undefined, t120144, uint32_t(1)); })); }); add(t120146, Value((less(get(o_57861, NM(59), SITE(80316)), Value(7.0), 1) ? G.SOONER_1147 : 0.0))); }), 0) || ((g_57864 < 1.6) && (rel_57868 > (-0.4)))) && ({ Value t120147 = get(o_57861, NM(2804), SITE(80317)); equal(t120147, ({ 0.0; undefined; })); })) && !(less(get(o_57861, NM(2837), SITE(80318)), Value(0.0), 1) && (rel_57868 < 9.0)))) {
{
Value B13_57880 = ({ const Value t120148 = self; ({ const Value t120149[] = {Value(Jmin(t_57870, 4.0)), Value((t_57870 + far7_57871)), o_57861}; invoke(t120148, NM(1205), SITE(80319), t120149, uint32_t(3)); }); });
if (truthy(({ const Value t120153 = ({ const Value t120150 = self; ({ const Value t120151[] = {o_57861, B13_57880}; invoke(t120150, NM(1900), SITE(80320), t120151, uint32_t(2)); }); }); !truthy(t120153) ? t120153 : Value(!truthy(({ const Value t120152 = get(T5_57854, NM(2068), SITE(80321)); !truthy(t120152) ? t120152 : Value((rel_57868 < 9.0)); }))); }))) {
(void)({ const Value t120154 = self; ({ const Value t120155[] = {o_57861, v_57852, N8_57853, Value(t_57870), B13_57880, Value(rel_57868)}; invoke(t120154, NM(2835), SITE(80322), t120155, uint32_t(6)); }); });
}
}
}
if ((((lat2_57866 < (num(NEAR6_57865) - 0.06)) && (rel_57868 < 12.0)) && (({ Value t120156 = get(o_57861, NM(2804), SITE(80323)); equal(t120156, ({ 0.0; undefined; })); }) || (g_57864 < 4.0)))) {
{
double g0_57881 = (1.2 + (0.22 * Jmin(num(v_57852), 14.0))); double b_57882 = ((rel_57868 > 0.0) ? ((rel_57868 * rel_57868) / (2.0 * Jmax(0.4, (g_57864 - g0_57881)))) : 0.0); double a2_57883 = Jmax(((b_57882 > 1.6) ? (b_57882 * 1.15) : 0.0), ((g_57864 < g0_57881) ? ((g0_57881 - g_57864) * 2.5) : 0.0));
if ((a2_57883 > 0.0)) {
{
(void)({ const Value t120158 = o_57861; Value t120157 = get(t120158, NM(2827), SITE(80324)); if (t120157.none()) { t120157 = get(o_57861, NM(188), SITE(80326)); set(t120158, NM(2827), t120157, SITE(80325)); } t120157; });
(void)({ const double t120163 = ({ Value t120162 = get(o_57861, NM(188), SITE(80327)); Jmax(num(t120162), ({ Value t120161 = add(v_57852, Value(1.5)); Jmin(num(t120161), num(({ Value t120160 = get(o_57861, NM(188), SITE(80328)); add(t120160, Value(((Jmin(6.0, a2_57883) + Jmax(0.0, (-num(({ const Value t120159 = get(o_57861, NM(126), SITE(80329)); truthy(t120159) ? t120159 : Value(0.0); }))))) * num(dt_57850)))); }))); })); }); set(o_57861, NM(188), Value(t120163), SITE(80330)); t120163; });
(void)(shoved_57858 = true);
}
}
}
}
if (((lat2_57866 < (num(NEAR6_57865) - 0.06)) && (g_57864 < ((rel_57868 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t120165 = o_57861; Value t120164 = get(t120165, NM(2827), SITE(80331)); if (t120164.none()) { t120164 = get(o_57861, NM(188), SITE(80333)); set(t120165, NM(2827), t120164, SITE(80332)); } t120164; });
(void)({ const double t120167 = ({ Value t120166 = get(o_57861, NM(188), SITE(80334)); Jmax(num(t120166), num(add(v_57852, Value(1.2)))); }); set(o_57861, NM(188), Value(t120167), SITE(80335)); t120167; });
(void)({ const double t120171 = ({ Value t120170 = get(o_57861, NM(78), SITE(80336)); Jmax(num(t120170), ({ Value t120169 = add(add(s2_57851, Value(half6_57863)), Value(0.9)); Jmin(num(t120169), num(({ Value t120168 = get(o_57861, NM(78), SITE(80337)); add(t120168, Value((9.0 * num(dt_57850)))); }))); })); }); set(o_57861, NM(78), Value(t120171), SITE(80338)); t120171; });
(void)(shoved_57858 = true);
}
}
}
} else {
if ((((((d_57862 < 0.0) && less(Value(lat2_57866), NEAR6_57865, 0)) && ({ Value t120172 = get(o_57861, NM(188), SITE(80339)); less(t120172, add(v_57852, Value(4.0)), 1); })) && ((g_57864 / (num(get(o_57861, NM(188), SITE(80340))) - num(v_57852))) < 1.1)) && !({ Value t120173 = get(o_57861, NM(496), SITE(80341)); less(t120173, get(T5_57854, NM(154), SITE(80342)), 1); }))) {
{
(void)({ const Value t120174 = add(get(T5_57854, NM(154), SITE(80343)), Value(5.0)); set(o_57861, NM(496), t120174, SITE(80344)); t120174; });
({ const Value t120175 = get(self, NM(1888), SITE(80345)); const Value t120177 = get(t120175, NM(128), SITE(80346)); const double t120178 = (num(t120177) + 1.0); set(t120175, NM(128), Value(t120178), SITE(80347)); t120178; });
(void)({ const Value t120179 = self; ({ const Value t120180[] = {o_57861, Value(((rel_57868 < (-8.0)) ? G.LONG2_1061 : G.DOUBLE_1062)), TX(6905)}; invoke(t120179, NM(2190), SITE(80348), t120180, uint32_t(3)); }); });
}
}
}
if (((((((((g_57864 < 0.6) && !truthy(({ const Value t120181 = self; ({ const Value t120182[] = {Value(d_57862), Value(half6_57863), Value(rel_57868)}; invoke(t120181, NM(1070), SITE(80349), t120182, uint32_t(3)); }); }))) && (lat2_57866 > 0.02)) && (lat2_57866 < 1.3)) && less(Value(std::fabs((num(goal_57856) - num(get(o_57861, NM(54), SITE(80350)))))), NEAR6_57865, 0)) && (std::fabs((num(goal_57856) - num(me_57855))) > 0.06)) && ({ double t120183 = Jsign((num(goal_57856) - num(me_57855))); (t120183 == Jsign((num(get(o_57861, NM(54), SITE(80351))) - num(me_57855)))); })) && !({ Value t120184 = get(o_57861, NM(2847), SITE(80352)); less(t120184, get(T5_57854, NM(154), SITE(80353)), 1); }))) {
{
(void)({ const Value t120185 = add(get(T5_57854, NM(154), SITE(80354)), Value(2.0)); set(o_57861, NM(2847), t120185, SITE(80355)); t120185; });
({ const Value t120186 = get(self, NM(1888), SITE(80356)); const Value t120188 = get(t120186, NM(2838), SITE(80357)); const double t120189 = (num(t120188) + 1.0); set(t120186, NM(2838), Value(t120189), SITE(80358)); t120189; });
(void)({ const double t120190 = 1.0; set(self, NM(2291), Value(t120190), SITE(80359)); t120190; });
(void)({ const Value t120191 = TX(1072); set(self, NM(1311), t120191, SITE(80360)); t120191; });
(void)({ const Value t120192 = self; ({ const Value t120193[] = {o_57861, Value(G.LONG2_1061), TX(6900), Value(0.05), Value(true)}; invoke(t120192, NM(2190), SITE(80361), t120193, uint32_t(5)); }); });
double up6_57884 = (less(goal_57856, me_57855, 1) ? 1.0 : (-1.0)); Value h4_57885 = ({ const Value t120194[] = {T5_57854}; call(G.halfOf_1136, undefined, t120194, uint32_t(1)); }); double z0_57886 = ({ double t120195 = G.OURS_265; (t120195 + (G.LANE_264 * num(goal_57856))); });
(void)({ const Value t120196 = o_57861; set(get(self, NM(766), SITE(80362)), NM(322), t120196, SITE(80363)); t120196; });
Value r_57887 = ({ const Value t120197 = get(self, NM(766), SITE(80364)); ({ const Value t120198[] = {o_57861, Value(0.35), made(SHAPE(1420), {Value((z0_57886 - num(h4_57885))), add(Value(z0_57886), h4_57885)}), Value(2.5)}; invoke(t120197, NM(381), SITE(80365), t120198, uint32_t(4)); }); });
(void)({ const Value t120199 = null; set(get(self, NM(766), SITE(80366)), NM(322), t120199, SITE(80367)); t120199; });
if (truthy(({ const Value t120203 = r_57887; !truthy(t120203) ? t120203 : Value(((({ Value t120202 = get(r_57887, NM(139), SITE(80368)); (num(t120202) - num(({ const Value t120200 = get(self, NM(766), SITE(80369)); ({ const Value t120201[] = {o_57861}; invoke(t120200, NM(139), SITE(80370), t120201, uint32_t(1)); }); }))); }) * up6_57884) > 0.0)); }))) {
(void)({ const Value t120204 = self; ({ const Value t120205[] = {o_57861, r_57887, Value(0.35), TX(1282)}; invoke(t120204, NM(2848), SITE(80371), t120205, uint32_t(4)); }); });
} else {
(void)({ const double t120206 = ((d_57862 > 0.0) ? 1.0 : (-1.0)); set(o_57861, NM(2858), Value(t120206), SITE(80372)); t120206; });
}
}
}
if (truthy(get(o_57861, NM(2858), SITE(80373)))) {
{
if (((g_57864 > 1.6) || ((lat2_57866 > 1.3) && (std::fabs((num(goal_57856) - num(get(o_57861, NM(54), SITE(80374))))) > 1.0)))) {
(void)({ const double t120207 = 0.0; set(o_57861, NM(2858), Value(t120207), SITE(80375)); t120207; });
} else {
if (less(get(o_57861, NM(2858), SITE(80376)), Value(0.0), 1)) {
(void)({ const Value t120208 = o_57861; const Value t120210 = get(t120208, NM(188), SITE(80377)); const Value t120211 = add(t120210, Value((8.0 * num(dt_57850)))); set(t120208, NM(188), t120211, SITE(80378)); t120211; });
} else {
(void)({ const double t120215 = Jmax(0.0, ({ Value t120214 = get(o_57861, NM(188), SITE(80379)); (num(t120214) - (num(({ const Value t120212[] = {Value((9.2 + Jmin(0.0, num(({ const Value t120213 = get(o_57861, NM(126), SITE(80380)); truthy(t120213) ? t120213 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_256, undefined, t120212, uint32_t(3)); })) * num(dt_57850))); })); set(o_57861, NM(188), Value(t120215), SITE(80381)); t120215; });
}
}
}
}
}
} else {
(void)({ const Value t120216 = self; ({ const Value t120217[] = {o_57861, dt_57850, s2_57851, v_57852, Value(d_57862), Value(half6_57863)}; invoke(t120216, NM(2859), SITE(80382), t120217, uint32_t(6)); }); });
}
}
}
if (shoved_57858) {
{
Value l_57888 = ({ const Value t120220 = ({ const Value t120218 = get(T5_57854, NM(204), SITE(80383)); ({ const Value t120219[] = {Value(function(w8732, "", 1, {s2_57851, me_57855}, 2))}; invoke(t120218, NM(53), SITE(80384), t120219, uint32_t(1)); }); }); ({ const Value t120221[] = {Value(function(w8733, "", 2, {}, 2))}; invoke(t120220, NM(68), SITE(80385), t120221, uint32_t(1)); }); });
{ double i_57892 = 1.0;
for (; ({ double t120223 = i_57892; less(Value(t120223), lengthOf(l_57888, SITE(80386)), 0); }); (i_57892 = (i_57892 + 1.0))) {
{
Value p_57893 = element(l_57888, (i_57892 - 1.0)); Value q2_57894 = element(l_57888, i_57892); Value need3_57895 = add(({ Value t120225 = get(p_57893, NM(78), SITE(80387)); add(t120225, Value((num(({ Value t120224 = get(p_57893, NM(59), SITE(80388)); add(t120224, get(q2_57894, NM(59), SITE(80389))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_57894, NM(78), SITE(80390)), need3_57895, 0)) {
{
(void)({ const double t120227 = Jmin(num(need3_57895), num(({ Value t120226 = get(q2_57894, NM(78), SITE(80391)); add(t120226, Value((9.0 * num(dt_57850)))); }))); set(q2_57894, NM(78), Value(t120227), SITE(80392)); t120227; });
(void)({ const Value t120229 = q2_57894; Value t120228 = get(t120229, NM(2827), SITE(80393)); if (t120228.none()) { t120228 = get(q2_57894, NM(188), SITE(80395)); set(t120229, NM(2827), t120228, SITE(80394)); } t120228; });
(void)({ const double t120231 = ({ Value t120230 = get(q2_57894, NM(188), SITE(80396)); Jmax(num(t120230), num(get(p_57893, NM(188), SITE(80397)))); }); set(q2_57894, NM(188), Value(t120231), SITE(80398)); t120231; });
(void)({ const double t120233 = Jmax(num(({ const Value t120232 = get(q2_57894, NM(2837), SITE(80399)); truthy(t120232) ? t120232 : Value(0.0); })), 1.0); set(q2_57894, NM(2837), Value(t120233), SITE(80400)); t120233; });
}
}
}
} }
}
}
return undefined;
}
// function 31592
Value w8763(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58030 = c[0]; 
return ({ const bool t120682 = !truthy(element(q2_58030, 3.0)); t120682 ? Value(t120682) : ({ const Value t120679 = q2_58030; const Value t120680 = element(t120679, Value(3.0)); ({ const Value t120681[] = {get(self, NM(577), SITE(80860))}; call(t120680, t120679, t120681, uint32_t(1)); }); }); });
}
// pick0 31595
Value w8764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58031 = c[0]; 
Value M7_58032 = get(get(self, NM(562), SITE(80861)), NM(750), SITE(80862)); Value k_58033 = get(({ Value t120683 = get(get(get(self, NM(4), SITE(80863)), NM(79), SITE(80864)), NM(419), SITE(80865)); element(t120683, get(p_58031, NM(404), SITE(80866))); }), NM(750), SITE(80867)); Value l_58034 = element(M7_58032, (truthy(({ const Value t120686 = get(p_58031, NM(130), SITE(80871)); truthy(t120686) ? t120686 : Value(equal(get(p_58031, NM(439), SITE(80872)), TX(61))); })) ? TX(61) : (truthy(({ const Value t120685 = ({ const Value t120684 = k_58033; !truthy(t120684) ? t120684 : element(M7_58032, k_58033); }); !truthy(t120685) ? t120685 : Value(!equal(get(p_58031, NM(439), SITE(80870)), TX(206))); })) ? k_58033 : (truthy(element(M7_58032, get(p_58031, NM(439), SITE(80869)))) ? get(p_58031, NM(439), SITE(80868)) : TX(28)))));
return ({ const Value t120687 = self; ({ const Value t120688[] = {l_58034}; invoke(t120687, NM(696), SITE(80873), t120688, uint32_t(1)); }); });
}
// home 31636
Value w8771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58059 = c[0]; Value lane3_58060 = c[1]; Value q2_58061 = c[2]; 
double edge5_58062 = (equal(get(o_58059, NM(164), SITE(80918)), TX(2048)) ? 0.4 : 0.0);
return (less(get(o_58059, NM(145), SITE(80922)), Value(0.0), 1) ? ({ const Value t120743 = lane3_58060; truthy(t120743) ? t120743 : Value((-edge5_58062)); }) : Value(((truthy(get(o_58059, NM(2811), SITE(80921))) ? (num(lane3_58060) - num(get(q2_58061, NM(265), SITE(80919)))) : Jmin((-1.0), (num(lane3_58060) - num(get(q2_58061, NM(265), SITE(80920)))))) - edge5_58062)));
}
// fits 31692
Value w8776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58099 = c[0]; 
for (Walk t120898(get(self, NM(204), SITE(81041))); t120898.next();) { Value q2_58100 = t120898.now();
if ((((({ Value t120899 = get(q2_58100, NM(145), SITE(81042)); equal(t120899, get(o_58099, NM(145), SITE(81043))); }) && !truthy(get(q2_58100, NM(553), SITE(81044)))) && ((std::fabs(({ Value t120900 = get(q2_58100, NM(54), SITE(81045)); (num(t120900) - num(get(o_58099, NM(54), SITE(81046)))); })) < 0.7) || (std::fabs(({ Value t120902 = ({ const Value t120901 = get(q2_58100, NM(534), SITE(81047)); !t120901.none() ? t120901 : get(q2_58100, NM(54), SITE(81048)); }); (num(t120902) - num(get(o_58099, NM(54), SITE(81049)))); })) < 0.3))) && !truthy(({ const Value t120904 = get(q2_58100, NM(169), SITE(81050)); !truthy(t120904) ? t120904 : Value(({ Value t120903 = get(q2_58100, NM(169), SITE(81051)); equal(t120903, get(o_58099, NM(169), SITE(81052))); })); })))) {
{
double d_58101 = ({ double t120906 = ({ Value t120905 = get(q2_58100, NM(78), SITE(81053)); (num(t120905) - num(get(o_58099, NM(78), SITE(81054)))); }); (t120906 * num(get(o_58099, NM(145), SITE(81055)))); }); double g_58102 = (std::fabs(d_58101) - (num(({ Value t120907 = get(q2_58100, NM(59), SITE(81056)); add(t120907, get(o_58099, NM(59), SITE(81057))); })) / 2.0)); double dv3_58103 = ((d_58101 > 0.0) ? ({ Value t120908 = get(o_58099, NM(188), SITE(81058)); (num(t120908) - num(get(q2_58100, NM(188), SITE(81059)))); }) : ({ Value t120909 = get(q2_58100, NM(188), SITE(81060)); (num(t120909) - num(get(o_58099, NM(188), SITE(81061)))); }));
if ((g_58102 < ((9.0 + (0.5 * ({ Value t120910 = get(o_58099, NM(188), SITE(81062)); Jmin(num(t120910), num(get(q2_58100, NM(188), SITE(81063)))); }))) + ((dv3_58103 > 0.0) ? ((dv3_58103 * dv3_58103) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// drink 33073
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value t_58579 = c[0]; 
Value u_58580 = ({ const Value t122586[] = {t_58579, Value(5.0), Value(1.4)}; call(G.tog_1203, undefined, t122586, uint32_t(3)); });
return made(SHAPE(1444), {({ const Value t122587[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_58580}; call(G.mid2_1204, undefined, t122587, uint32_t(3)); }), G.E_1206, Value(((-0.35) * num(u_58580)))});
}
// binoc 33209
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value t_58666 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t122735[] = {Value((num(t_58666) * 0.8))}; call(G.sin2_1192, undefined, t122735, uint32_t(1)); })))))});
}
// board 33261
Value w8946(const Call& c) { (void)c;     Value t_58704 = c[0]; 
return made(SHAPE(646), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// track 37473
Value w9056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59156 = c[0]; Value z_59157 = c[1]; Value side7_59158 = c[2]; 
Value w_59159 = get(self, NM(4), SITE(83568)); Value q2_59160 = ({ const Value t123588 = w_59159; ({ const Value t123589[] = {X_59156}; invoke(t123588, NM(147), SITE(83569), t123589, uint32_t(1)); }); });
if (truthy(({ const Value t123595 = ({ const Value t123592 = ({ const Value t123590 = self; ({ const Value t123591[] = {X_59156, side7_59158, Value(16.0)}; invoke(t123590, NM(410), SITE(83570), t123591, uint32_t(3)); }); }); truthy(t123592) ? t123592 : Value(less(get(q2_59160, NM(535), SITE(83571)), Value(0.02), 1)); }); truthy(t123595) ? t123595 : ({ const Value t123593 = self; ({ const Value t123594[] = {X_59156, side7_59158}; invoke(t123593, NM(520), SITE(83572), t123594, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t123596(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t123596.next();) { Value d_59163 = t123596.now();
if (truthy(({ const Value t123597 = self; ({ const Value t123598[] = {Value(std::floor(({ Value t123599 = add(X_59156, d_59163); (num(t123599) / G.STEP3_1321); }))), side7_59158}; invoke(t123597, NM(132), SITE(83573), t123598, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t123605 = less(side7_59158, Value(0.0), 0); !t123605 ? Value(t123605) : ({ Value t123601; t123601 = lengthOf(({ const Value t123602 = get(self, NM(79), SITE(83574)); const Value t123603 = get(t123602, NM(1394), SITE(83575)); if (t123603.none()) goto L123600; ({ const Value t123604[] = {Value((num(X_59156) - 20.0)), add(X_59156, Value(20.0))}; call(t123603, t123602, t123604, uint32_t(2)); }); }), SITE(83576)); L123600: t123601; }); }))) {
return Value(false);
}
Value was_59161 = ({ const Value t123606 = w_59159; ({ const Value t123607[] = {X_59156}; invoke(t123606, NM(42), SITE(83577), t123607, uint32_t(1)); }); }); double at15_59162 = 45.0;
if ((std::fabs(({ Value t123610 = ({ const Value t123608 = self; ({ const Value t123609[] = {X_59156, Value(53.0), side7_59158}; invoke(t123608, NM(392), SITE(83578), t123609, uint32_t(3)); }); }); (num(t123610) - num(was_59161)); })) > 1.6)) {
return Value(false);
}
{ double e_59164 = 53.0;
for (; less(Value(e_59164), z_59157, 2); (void)(e_59164 = (e_59164 + 5.0))) {
{
Value h4_59165 = ({ const Value t123612 = self; ({ const Value t123613[] = {X_59156, Value(e_59164), side7_59158}; invoke(t123612, NM(392), SITE(83579), t123613, uint32_t(3)); }); });
if (({ double t123615 = std::fabs((num(h4_59165) - num(was_59161))); (t123615 > ((0.24 * ({ double t123614 = e_59164; (t123614 - at15_59162); })) + 0.3)); })) {
return Value(false);
}
(void)(was_59161 = h4_59165);
(void)(at15_59162 = e_59164);
}
} }
return Value(true);
}
// say 46038
Value w9441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60563 = c[0]; Value t129369 = c[1]; if (t129369.undef()) t129369 = Value((-14.0)); Value dB_60564 = t129369; 
(void)({ const Value t129370 = get(self, NM(766), SITE(87843)); ({ const Value t129371[] = {k_60563, dB_60564, self}; invoke(t129370, NM(1048), SITE(87844), t129371, uint32_t(3)); }); });
return self;
}
// function 46798
Value w9562(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60945 = c.fn->held_()[0]; const Value P15_60947 = c.fn->held_()[1]; const Value z_60946 = c.fn->held_()[2];  Value g_60948 = c[0]; 
return ({ const bool t130595 = less(get(g_60948, NM(153), SITE(88999)), Value(0.0), 3); !t130595 ? Value(t130595) : ({ const Value t130593[] = {g_60948, add(x_60945, P15_60947), z_60946, Value(((num(({ const Value t130594[] = {g_60948}; call(G.width_1359, undefined, t130594, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1548, undefined, t130593, uint32_t(5)); }); });
}
// smoke 47284
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_61462 = c[0]; Value a2_61463 = c[1]; Value x_61464 = c[2]; Value y_61465 = c[3]; Value m3_61466 = c[4]; Value t_61467 = c[5]; 
Value P15_61468 = ({ const Value t131406[] = {K_61462, a2_61463, x_61464, y_61465, m3_61466}; call(G.pen2_1554, undefined, t131406, uint32_t(5)); });
(void)({ const Value t131407 = get(K_61462, NM(160), SITE(89441)); invoke(t131407, NM(35), SITE(89442), nullptr, uint32_t(0)); });
{ double i_61469 = 0.0;
for (; (i_61469 < 7.0); (i_61469 = (i_61469 + 1.0))) {
{
Value u_61470 = ({ Value t131409 = get(K_61462, NM(154), SITE(89443)); f61(t131409, 0.3, i_61469, Value(7.0), undefined); });
(void)({ Value t131413 = get(K_61462, NM(160), SITE(89445)); ({ const double t131412 = ({ Value t131411 = ({ const Value t131410 = get(a2_61463, NM(1092), SITE(89444)); truthy(t131410) ? t131410 : Value(0.35); }); (num(t131411) * (1.0 - num(u_61470))); }); set(t131413, NM(30), Value(t131412), SITE(89446)); t131412; }); });
(void)({ const Value t131414 = P15_61468; ({ const Value t131415[] = {Value(({ double t131417 = (0.25 * std::sin(({ double t131416 = (num(u_61470) * 5.0); (t131416 + (i_61469 * 2.0)); }))); (t131417 + (num(u_61470) * 0.5)); })), ({ Value t131419 = ({ const Value t131418 = get(a2_61463, NM(203), SITE(89447)); truthy(t131418) ? t131418 : Value(0.9); }); add(t131419, Value((num(u_61470) * 2.0))); }), Value((0.12 + (0.35 * num(u_61470)))), ({ const Value t131420[] = {({ const Value t131421 = get(a2_61463, NM(171), SITE(89448)); truthy(t131421) ? t131421 : TX(691); })}; call(t_61467, undefined, t131420, uint32_t(1)); }), Value(false)}; invoke(t131414, NM(262), SITE(89449), t131415, uint32_t(5)); }); });
}
} }
(void)({ const Value t131422 = get(K_61462, NM(160), SITE(89450)); invoke(t131422, NM(40), SITE(89451), nullptr, uint32_t(0)); });
return undefined;
}
// Pen 48971
Value w9737(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1764;
}
// wallfan 49025
Value w9791(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1806;
}
// function 49142
Value w9810(const Call& c) { (void)c;     Value i_61921 = c[0]; 
return Value(equal(get(i_61921, NM(57), SITE(90455)), TX(230)));
}
// function 49319
Value w9857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value area5_62025 = c.fn->held_()[3]; const Value w_62017 = c.fn->held_()[4]; const Value free4_62027 = c.fn->held_()[5]; const Value N8_62020 = c.fn->held_()[6]; const bool fresh4_62040 = truthy(c.fn->held_()[7]); const Value D10_62042 = c.fn->held_()[8]; const Value out10_62016 = c.fn->held_()[9];  Value h4_62139 = c[0]; 
bool wide5_62140 = ({ Value t133034 = ({ const Value t133033[] = {Value(0.0)}; call(h4_62139, undefined, t133033, uint32_t(1)); }); less(t133034, Value((equal(get(self, NM(50), SITE(90679)), TX(146)) ? 0.5 : 0.32)), 0); }); double l_62141 = (wide5_62140 ? (4.0 + (16.0 * Jpow(num(({ const Value t133035[] = {Value(1.0)}; call(h4_62139, undefined, t133035, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t133036[] = {Value(1.0)}; call(h4_62139, undefined, t133036, uint32_t(1)); })), 1.5)))); double X_62142 = (S03_62019 + ({ Value t133038 = ({ const Value t133037[] = {Value(2.0)}; call(h4_62139, undefined, t133037, uint32_t(1)); }); (num(t133038) * G.CELL7_1594); })); double c2_62143 = f9847(Value(X_62142), ({ const Value t133039[] = {Value(3.0)}; call(h4_62139, undefined, t133039, uint32_t(1)); }), w_62017);
if (!truthy(f9854(Value((X_62142 - 3.0)), Value(((X_62142 + l_62141) + 3.0)), free4_62027, N8_62020))) {
return undefined;
}
double u_62144 = (wide5_62140 ? 1.72 : (0.45 + (0.5 * num(({ const Value t133040[] = {Value(4.0)}; call(h4_62139, undefined, t133040, uint32_t(1)); }))))); double o_62145 = (wide5_62140 ? c2_62143 : (c2_62143 + ({ double t133044 = ({ double t133042 = (less(({ const Value t133041[] = {Value(5.0)}; call(h4_62139, undefined, t133041, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133042 * G.TRACK_289); }); (t133044 * (0.7 + (0.5 * num(({ const Value t133043[] = {Value(6.0)}; call(h4_62139, undefined, t133043, uint32_t(1)); }))))); }))); Value f3_62146 = f9853(({ const Value t133045[] = {Value(7.0)}; call(h4_62139, undefined, t133045, uint32_t(1)); }), fresh4_62040, D10_62042); double k_62147 = ({ double t133047 = (num(({ const Value t133046[] = {Value(8.0)}; call(h4_62139, undefined, t133046, uint32_t(1)); })) - 0.5); (t133047 * ((equal(get(self, NM(50), SITE(90680)), TX(146)) || equal(get(self, NM(50), SITE(90681)), TX(36))) ? 0.06 : 0.3)); });
(void)({ Value t133051 = listed({listed({Value(X_62142), Value((o_62145 - u_62144))}), listed({Value((X_62142 + l_62141)), Value(((o_62145 - u_62144) + (k_62147 * 0.2)))}), listed({Value(((X_62142 + l_62141) + k_62147)), Value((o_62145 + u_62144))}), listed({Value((X_62142 + k_62147)), Value(((o_62145 + u_62144) - (k_62147 * 0.3)))})}); f9837(t133051, f3_62146, made(SHAPE(1576), {Value(((less(f3_62146, Value(0.8), 0) && less(({ const Value t133048[] = {Value(11.0)}; call(h4_62139, undefined, t133048, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t133049[] = {Value(9.0)}; call(h4_62139, undefined, t133049, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_62143 == 0.0) && less(f3_62146, Value(1.0), 0)) && (l_62141 > 2.0)) && less(({ const Value t133050[] = {Value(10.0)}; call(h4_62139, undefined, t133050, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_62016); });
return undefined;
}
// function 49498
Value w9884(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_62320 = c.fn->held_()[0]; const Value near13_62325 = c.fn->held_()[1]; const Value far7_62326 = c.fn->held_()[2]; const Value dirt2_62327 = c.fn->held_()[3]; const Value area5_62323 = c.fn->held_()[4]; const Value j_62319 = c.fn->held_()[5];  Value h4_62341 = c[0]; Value i_62342 = c[1]; 
Value X_62343 = add(S03_62320, Value(({ Value t133374 = ({ const Value t133373[] = {Value(0.0)}; call(h4_62341, undefined, t133373, uint32_t(1)); }); (num(t133374) * G.CELL7_1594); }))); Value o_62344 = ({ Value t133378 = listed({add(({ const Value t133375[] = {X_62343}; call(near13_62325, undefined, t133375, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t133376[] = {X_62343}; call(far7_62326, undefined, t133376, uint32_t(1)); })) - 0.6))}); element(t133378, double(i32((num(({ const Value t133377[] = {Value(1.0)}; call(h4_62341, undefined, t133377, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t133379[] = {X_62343}; call(dirt2_62327, undefined, t133379, uint32_t(1)); }))) {
{ double e_62345 = 0.0;
for (; (e_62345 < 3.0); (e_62345 = (e_62345 + 1.0))) {
(void)({ const Value t133381[] = {({ const Value t133382 = self; ({ const Value t133383[] = {add(X_62343, Value(({ double t133385 = (e_62345 - 1.0); (t133385 * (0.5 + (1.2 * num(({ const Value t133384[] = {Value(2.0)}; call(h4_62341, undefined, t133384, uint32_t(1)); }))))); }))), add(o_62344, Value(((num(({ const Value t133386 = self; ({ const Value t133387[] = {Value(210.0), add(Value((num(j_62319) * 8.0)), i_62342), Value(e_62345)}; invoke(t133386, NM(203), SITE(90747), t133387, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t133388 = self; ({ const Value t133389[] = {Value(211.0), add(Value((num(j_62319) * 8.0)), i_62342), Value(e_62345)}; invoke(t133388, NM(203), SITE(90748), t133389, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t133391 = ({ double t133390 = (num(j_62319) * 64.0); (t133390 + (num(i_62342) * 4.0)); }); (t133391 + e_62345); }))}; invoke(t133382, NM(1859), SITE(90749), t133383, uint32_t(5)); }); }), Value((truthy(double(i32(e_62345) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(245), {Value(0.3)})}; call(area5_62323, undefined, t133381, uint32_t(3)); });
} }
}
return undefined;
}
// cas 49850
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62537 = c[0]; Value seed2_62538 = c[1]; Value r_62539 = c[2]; 
Value l_62540 = Value(array()); double foot8_62541 = 0.16;
double at15_62542 = (num(W9_62537) * num(({ const Value t133660[] = {Value(0.05), Value(0.12)}; call(r_62539, undefined, t133660, uint32_t(2)); })));
while (({ double t133661 = at15_62542; (t133661 < (num(W9_62537) * 0.9)); })) {
{
double g_62543 = ({ double t133664 = Jpow(num(({ const Value t133662[] = {Value(0.35), Value(1.5)}; call(r_62539, undefined, t133662, uint32_t(2)); })), 1.3); Jmin(t133664, ({ double t133663 = (num(W9_62537) * 0.93); (t133663 - at15_62542); })); }); Value k_62544 = ({ const Value t133665[] = {Value(0.45), Value(1.0)}; call(r_62539, undefined, t133665, uint32_t(2)); }); Value up6_62545 = ({ const Value t133666[] = {Value((-0.03)), Value(0.16)}; call(r_62539, undefined, t133666, uint32_t(2)); });
if ((g_62543 < 0.16)) {
break;
}
(void)({ const Value t133667[] = {l_62540, r_62539, Value(at15_62542), Value((at15_62542 + g_62543)), add(Value(foot8_62541), up6_62545), Value(({ Value t133669 = ({ const Value t133668[] = {Value(0.15), Value(0.24)}; call(r_62539, undefined, t133668, uint32_t(2)); }); (num(t133669) * (0.7 + (0.4 * num(k_62544)))); })), Value((std::ceil((g_62543 * 8.0)) + 3.0))}; call(G.bank2_1642, undefined, t133667, uint32_t(7)); });
double n3_62546 = (1.0 + double(i32((g_62543 * num(({ const Value t133670[] = {Value(1.0), Value(2.4)}; call(r_62539, undefined, t133670, uint32_t(2)); })))) | i32(0.0)));
{ double i_62547 = 0.0;
for (; (i_62547 < n3_62546); (i_62547 = (i_62547 + 1.0))) {
{
double x_62548 = ({ double t133675 = at15_62542; (t133675 + (g_62543 * num(({ const Value t133672[] = {Value((num(({ double t133674 = i_62547; add(Value(t133674), ({ const Value t133673[] = {Value(0.2), Value(0.8)}; call(r_62539, undefined, t133673, uint32_t(2)); })); })) / n3_62546)), Value(0.12), Value(0.88)}; call(G.clamp4_256, undefined, t133672, uint32_t(3)); })))); }); double t_62549 = (Jpow(num(({ const Value t133676[] = {Value(0.2), Value(0.62)}; call(r_62539, undefined, t133676, uint32_t(2)); })), 1.2) * num(k_62544)); double wa_62550 = Jmin((g_62543 * 0.42), num(({ Value t133679 = ({ const Value t133677[] = {Value(0.09), Value(0.16)}; call(r_62539, undefined, t133677, uint32_t(2)); }); add(t133679, Value((t_62549 * num(({ const Value t133678[] = {Value(0.14), Value(0.26)}; call(r_62539, undefined, t133678, uint32_t(2)); }))))); })));
(void)({ Value t133683 = ({ const Value t133680[] = {W9_62537, Value(x_62548), Value(wa_62550)}; call(G.within3_1641, undefined, t133680, uint32_t(3)); }); Value t133684 = add(Value(foot8_62541), up6_62545); Value t133685 = ({ const Value t133681[] = {Value(1.8), Value(3.2)}; call(r_62539, undefined, t133681, uint32_t(2)); }); f1796(l_62540, r_62539, t133683, t133684, Value(t_62549), wa_62550, t133685, ({ const Value t133682[] = {Value((-0.34)), Value((-0.05))}; call(r_62539, undefined, t133682, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_62539, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t133686 = l_62540; ({ const Value t133687[] = {listed({({ double t133689 = (at15_62542 + g_62543); add(Value(t133689), ({ const Value t133688[] = {Value(0.03), Value(0.1)}; call(r_62539, undefined, t133688, uint32_t(2)); })); }), ({ Value t133691 = add(Value(foot8_62541), up6_62545); add(t133691, ({ const Value t133690[] = {Value(0.02), Value(0.12)}; call(r_62539, undefined, t133690, uint32_t(2)); })); }), Value(0.0), ({ const Value t133692[] = {Value(0.02), Value(0.04)}; call(r_62539, undefined, t133692, uint32_t(2)); })})}; invoke(t133686, NM(2), SITE(90852), t133687, uint32_t(1)); }); });
}
(void)(at15_62542 = ({ double t133694 = at15_62542; (t133694 + (g_62543 + Jpow(num(({ const Value t133693[] = {Value(0.05), Value(0.7)}; call(r_62539, undefined, t133693, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_62540, made(SHAPE(1584), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1585), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// more 53891
Value w10203(const Call& c) { (void)c;   const Value box10_64499 = c.fn->held_()[0]; const Value f3_64500 = c.fn->held_()[1]; const double E2_64505 = num(c.fn->held_()[2]);  Value z_64520 = c[0]; 
return Value(({ double t138449 = ({ double t138447 = f10199(z_64520, box10_64499, E2_64505, f3_64500); (t138447 * f10200(z_64520, box10_64499, E2_64505, f3_64500)); }); (t138449 / ({ double t138448 = (((num(get(box10_64499, NM(4), SITE(94538))) * num(z_64520)) / num(f3_64500)) + 6.0); (t138448 * (((num(get(box10_64499, NM(203), SITE(94539))) * num(z_64520)) / num(f3_64500)) + 4.0)); })); }));
}
// function 54372
Value w10242(const Call& c) { (void)c;   const Value col_64963 = c.fn->held_()[0];  Value p2_64964 = c[0]; 
(void)({ const Value t139086 = p2_64964; ({ const Value t139087[] = {TX(7128), col_64963}; invoke(t139086, NM(248), SITE(94995), t139087, uint32_t(2)); }); });
(void)({ const Value t139088 = p2_64964; ({ const Value t139089[] = {Value(0.0), Value(0.022), Value(0.009), TX(7129), Value(0.4)}; invoke(t139088, NM(143), SITE(94996), t139089, uint32_t(5)); }); });
(void)({ const Value t139090 = p2_64964; ({ const Value t139091[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7129), Value(0.4)}; invoke(t139090, NM(143), SITE(94997), t139091, uint32_t(5)); }); });
return undefined;
}
// lerp3 57124
Value w10439(const Call& c) { (void)c;     Value a2_65717 = c[0]; Value b_65718 = c[1]; Value t_65719 = c[2]; 
return listed({({ Value t140875 = element(a2_65717, 0.0); add(t140875, Value((({ Value t140874 = element(b_65718, 0.0); (num(t140874) - num(element(a2_65717, 0.0))); }) * num(t_65719)))); }), ({ Value t140877 = element(a2_65717, 1.0); add(t140877, Value((({ Value t140876 = element(b_65718, 1.0); (num(t140876) - num(element(a2_65717, 1.0))); }) * num(t_65719)))); }), ({ Value t140879 = element(a2_65717, 2.0); add(t140879, Value((({ Value t140878 = element(b_65718, 2.0); (num(t140878) - num(element(a2_65717, 2.0))); }) * num(t_65719)))); })});
}
// driver2 57132
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65730 = c[0]; Value r_65731 = c[1]; Value t140890 = c[2]; if (t140890.undef()) t140890 = Value(0.0); Value need3_65732 = t140890; 
return Value(({ Value t140893 = ({ const Value t140891[] = {get(L3_65730, NM(378), SITE(96032)), Value((num(r_65731) * num(r_65731))), Value(3.6), Value((-2.6))}; call(G.lampAt_1932, undefined, t140891, uint32_t(4)); }); Jmax(num(t140893), num(({ const Value t140892[] = {need3_65732}; call(G.clamp4_256, undefined, t140892, uint32_t(1)); }))); }));
}
// get 57257
Value w10452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_65758 = c[0]; 
double i_65759 = 0.0; bool same_65760 = !!truthy(get(self, NM(192), SITE(96065)));
for (Keys t140961(G.STEP6_1944); t140961.next();) { Value k_65762 = t140961.now();
{
Value v_65763 = element(q2_65758, k_65762);
if (equal(v_65763, ({ 0.0; undefined; }))) {
{
(i_65759 = (i_65759 + 1.0));
continue;
}
}
if (!(({ double t140963 = std::fabs((num(v_65763) - num(({ Value t140962 = get(self, NM(214), SITE(96066)); element(t140962, i_65759); })))); (t140963 * num(element(G.STEP6_1944, k_65762))); }) < 1.0)) {
{
(void)(same_65760 = false);
}
}
(i_65759 = (i_65759 + 1.0));
}
}
double s2_65761 = (std::log(Jmax(30.0, num(({ const Value t140964 = get(q2_65758, NM(205), SITE(96067)); !t140964.none() ? t140964 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_65761 - num(({ Value t140965 = get(self, NM(214), SITE(96068)); element(t140965, i_65759); })))) < 1.0)) {
(void)(same_65760 = false);
}
if ((({ Value t140967 = ({ Value t140966 = get(self, NM(214), SITE(96069)); element(t140966, (i_65759 + 1.0)); }); !equal(t140967, get(q2_65758, NM(137), SITE(96070))); }) || ({ Value t140969 = ({ Value t140968 = get(self, NM(214), SITE(96071)); element(t140968, (i_65759 + 2.0)); }); !equal(t140969, get(q2_65758, NM(465), SITE(96072))); }))) {
(void)(same_65760 = false);
}
if (same_65760) {
return get(self, NM(192), SITE(96073));
}
(void)(i_65759 = 0.0);
for (Keys t140970(G.STEP6_1944); t140970.next();) { Value k_65764 = t140970.now();
(void)({ Value t140973 = get(self, NM(214), SITE(96074)); double t140974 = ({ const double t140971 = i_65759; i_65759 = (t140971 + 1.0); t140971; }); ({ const Value t140972 = element(q2_65758, k_65764); put(t140973, Value(t140974), t140972); t140972; }); });
}
(void)({ Value t140976 = get(self, NM(214), SITE(96075)); ({ const double t140975 = s2_65761; put(t140976, Value(i_65759), Value(t140975)); t140975; }); });
(void)({ Value t140978 = get(self, NM(214), SITE(96077)); double t140979 = (i_65759 + 1.0); ({ const Value t140977 = get(q2_65758, NM(137), SITE(96076)); put(t140978, Value(t140979), t140977); t140977; }); });
(void)({ Value t140981 = get(self, NM(214), SITE(96079)); double t140982 = (i_65759 + 2.0); ({ const Value t140980 = get(q2_65758, NM(465), SITE(96078)); put(t140981, Value(t140982), t140980); t140980; }); });
(void)({ const Value t140984 = f2041(({ Obj* t140983 = object(2); copyInto(t140983, q2_65758); t140983->put(NM(1358), get(self, NM(1358), SITE(96080))); Value{t140983}; })); set(self, NM(192), t140984, SITE(96081)); t140984; });
(void)({ Value t140990 = get(self, NM(192), SITE(96084)); ({ const double t140989 = ({ const Value t140985 = self; const Value t140987 = get(t140985, NM(146), SITE(96082)); const double t140988 = (num(t140987) + 1.0); set(t140985, NM(146), Value(t140988), SITE(96083)); t140988; }); set(t140990, NM(146), Value(t140989), SITE(96085)); t140989; }); });
return get(self, NM(192), SITE(96086));
}
// function 58037
Value w10507(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66135 = c.fn->held_()[0];  const Value t141813 = listOf(c[0]); Value x_66142 = element(t141813, 0.0); Value y_66143 = element(t141813, 1.0); Value i_66144 = c[1]; 
return listed({Value((num(x_66142) * 0.9)), Value(({ double t141815 = (num(y_66143) - 0.16); (t141815 - (0.1 * num(({ const Value t141814[] = {s2_66135, add(Value(30.0), i_66144)}; call(G.hash_260, undefined, t141814, uint32_t(2)); })))); }))});
}
// alike 58125
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value l_66221 = c[0]; 
for (Walk t141898(({ const Value t141899 = l_66221; truthy(t141899) ? t141899 : Value(array()); })); t141898.next();) { Value s2_66222 = t141898.now();
for (Walk t141900(listed({s2_66222, get(s2_66222, NM(620), SITE(96694)), get(s2_66222, NM(363), SITE(96695)), get(s2_66222, NM(1867), SITE(96696))})); t141900.next();) { Value q2_66223 = t141900.now();
{
for (Walk t141901(({ const Value t141905 = ({ Value t141903; t141903 = ({ const Value t141904 = q2_66223; if (t141904.none()) goto L141902; get(t141904, NM(229), SITE(96697)); }); L141902: t141903; }); truthy(t141905) ? t141905 : Value(array()); })); t141901.next();) { Value p_66224 = t141901.now();
if (less(({ const Value t141906[] = {p_66224}; call(G.turning_1997, undefined, t141906, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t141907 = p_66224; invoke(t141907, NM(222), SITE(96698), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t141909; t141909 = ({ const Value t141910 = q2_66223; if (t141910.none()) goto L141908; get(t141910, NM(229), SITE(96699)); }); L141908: t141909; }))) {
{
Value all6_66225 = ({ const Value t141911[] = {({ Arr* t141912 = array(3); spread(t141912, get(q2_66223, NM(229), SITE(96700))); spread(t141912, ({ const Value t141913 = get(q2_66223, NM(785), SITE(96701)); truthy(t141913) ? t141913 : Value(array()); })); spread(t141912, (truthy(get(q2_66223, NM(230), SITE(96703))) ? listed({get(q2_66223, NM(230), SITE(96702))}) : Value(array()))); Value{t141912}; })}; construct(global(NM(483), SITE(96704)), t141911, uint32_t(1)); });
double lo_66226 = 9.0; double hi_66227 = (-9.0);
for (Walk t141914(all6_66225); t141914.next();) { Value p_66228 = t141914.now();
for (Walk t141915(p_66228); t141915.next();) { const Value t141916 = listOf(t141915.now()); Value y_66229 = element(t141916, 1.0);
{
(void)(lo_66226 = Jmin(lo_66226, num(y_66229)));
(void)(hi_66227 = Jmax(hi_66227, num(y_66229)));
}
}
}
if ((lo_66226 > 0.08)) {
for (Walk t141917(({ const Value t141918[] = {({ const Value t141920 = ({ Arr* t141919 = array(1); spread(t141919, all6_66225); Value{t141919}; }); invoke(t141920, NM(573), SITE(96705), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(96706)), t141918, uint32_t(1)); })); t141917.next();) { Value o_66230 = t141917.now();
(void)({ const double t141925 = ({ double t141924 = ({ double t141923 = ({ Value t141921 = element(o_66230, 1.0); (num(t141921) - lo_66226); }); (t141923 / ({ double t141922 = hi_66227; (t141922 - lo_66226); })); }); (t141924 * hi_66227); }); put(o_66230, Value(1.0), Value(t141925)); t141925; });
}
}
}
}
}
}
}
return l_66221;
}
// shoreAt 64166
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value w_67121 = c[0]; Value X_67122 = c[1]; 
if ((!equal(G.shoresOf_2091, w_67121) || less(get(G.SHORES_2090, NM(198), SITE(98166)), Value(4000.0), 1))) {
{
(void)({ const Value t144347 = G.SHORES_2090; invoke(t144347, NM(199), SITE(98167), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2091 = w_67121);
}
}
Value v_67123 = ({ const Value t144348 = G.SHORES_2090; ({ const Value t144349[] = {X_67122}; invoke(t144348, NM(197), SITE(98168), t144349, uint32_t(1)); }); });
if (({ Value t144350 = v_67123; equal(t144350, ({ 0.0; undefined; })); })) {
(void)({ const Value t144351 = G.SHORES_2090; ({ const Value t144352[] = {X_67122, (v_67123 = ({ const Value t144353[] = {w_67121, X_67122}; call(G.far2_543, undefined, t144353, uint32_t(2)); }))}; invoke(t144351, NM(200), SITE(98169), t144352, uint32_t(2)); }); });
}
return v_67123;
}
// species 64694
Value w10733(const Call& c) { (void)c;     Value r_67390 = c[0]; 
return (less(r_67390, Value(0.5), 0) ? listed({TX(119), Value(9.0), Value(18.0)}) : (less(r_67390, Value(0.8), 0) ? listed({TX(1858), Value(9.0), Value(18.0)}) : (less(r_67390, Value(0.9), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// function 67246
Value w10978(const Call& c) { (void)c;   const Value a2_68641 = c.fn->held_()[0];  Value e_68642 = c[0]; 
return listed({listed({Value((num(a2_68641) - (std::cos((num(e_68642) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_68642) * 0.785)) * 0.6)))}), listed({add(a2_68641, Value((std::cos((num(e_68642) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_68642) * 0.785)) * 0.6)))})});
}
// reservoir 67579
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value X_68794 = c[0]; Value z_68795 = c[1]; Value base10_68796 = c[2]; Value k_68797 = c[3]; Value sd_68798 = c[4]; Value more8_68799 = restArgs(c, 5); 
Value h4_68800 = ({ Arr* t148461 = array(6); t148461->push(X_68794); t148461->push(z_68795); t148461->push(base10_68796); t148461->push(k_68797); t148461->push(sd_68798); spread(t148461, more8_68799); const Value t148461r = call(G.shore2_2228, undefined, t148461->a, uint32_t(t148461->n)); keep(t148461); t148461r; }); double up6_68801 = (num(h4_68800) - num(get(G.LEVEL5_2220, NM(1560), SITE(100719))));
if ((less(z_68795, Value(460.0), 0) || (up6_68801 < 4.0))) {
return h4_68800;
}
double w_68802 = ((num(z_68795) * 0.26) + 90.0); double a2_68803 = (1.0 - std::fabs(num(({ const Value t148462[] = {sd_68798, add(Value(1750.0), k_68797), Value((num(X_68794) / w_68802))}; call(G.noise_261, undefined, t148462, uint32_t(3)); })))); double b_68804 = (1.0 - std::fabs(num(({ const Value t148463[] = {sd_68798, add(Value(1755.0), k_68797), Value((num(X_68794) / (w_68802 * 0.34)))}; call(G.noise_261, undefined, t148463, uint32_t(3)); })))); double d_68805 = (1.0 - std::fabs(num(({ const Value t148464[] = {sd_68798, add(Value(1758.0), k_68797), Value((num(X_68794) / (w_68802 * 0.12)))}; call(G.noise_261, undefined, t148464, uint32_t(3)); }))));
return Value((num(h4_68800) - (Jmin((up6_68801 - 3.0), (w_68802 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_68803, 2.2))) - (((0.26 * b_68804) * b_68804) * a2_68803)) - ((0.12 * d_68805) * b_68804)))));
}
// hue2 67989
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value K_68898 = c[0]; Value k_68899 = c[1]; Value t148597 = c[2]; if (t148597.undef()) t148597 = Value(26.0); Value slow5_68900 = t148597; 
double u_68901 = ({ double t148598 = (num(get(K_68898, NM(154), SITE(100752))) / num(slow5_68900)); (t148598 + (num(k_68899) * 3.7)); }); double i_68902 = std::floor(u_68901); Value t_68903 = ({ const Value t148599[] = {Value((u_68901 - i_68902)), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t148599, uint32_t(3)); });
return ({ const Value t148600 = K_68898; ({ const Value t148601[] = {({ Value t148602 = G.HUES2_2250; element(t148602, Jmod((Jmod(num(add(Value((i_68902 * 3.0)), k_68899)), 7.0) + 7.0), 7.0)); }), ({ Value t148603 = G.HUES2_2250; element(t148603, Jmod((Jmod(num(add(Value(((i_68902 + 1.0) * 3.0)), k_68899)), 7.0) + 7.0), 7.0)); }), t_68903}; invoke(t148600, NM(264), SITE(100753), t148601, uint32_t(3)); }); });
}
// share4 68990
Value w11103(const Call& c) { (void)c;     Value K_69098 = c[0]; Value k_69099 = c[1]; 
return Value(function(w11104, "", 1, {K_69098, k_69099}, 2));
}
// function 70252
Value w11211(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69718 = c.fn->held_()[0]; const Value T5_69720 = c.fn->held_()[1]; const Value i_69719 = c.fn->held_()[2];   
Value P15_69721 = ({ const Value t150500[] = {K_69718, T5_69720}; call(G.kit3_2317, undefined, t150500, uint32_t(2)); }); Value log_69722 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t150501 = P15_69721; ({ const Value t150502[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_69722, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t150501, NM(96), SITE(101928), t150502, uint32_t(9)); }); });
(void)({ const Value t150503 = P15_69721; ({ const Value t150504[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_69722, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t150503, NM(283), SITE(101929), t150504, uint32_t(8)); }); });
(void)({ const Value t150505 = P15_69721; ({ const Value t150506[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t150507 = K_69718; ({ const Value t150508[] = {({ const Value t150509 = K_69718; ({ const Value t150510[] = {({ const Value t150511 = get(K_69718, NM(192), SITE(101930)); ({ const Value t150512[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t150511, NM(297), SITE(101931), t150512, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t150513 = get(K_69718, NM(192), SITE(101932)); ({ const Value t150514[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t150513, NM(132), SITE(101933), t150514, uint32_t(4)); }); }))))}; invoke(t150509, NM(264), SITE(101934), t150510, uint32_t(3)); }); })}; invoke(t150507, NM(263), SITE(101935), t150508, uint32_t(1)); }); })}; invoke(t150505, NM(275), SITE(101936), t150506, uint32_t(2)); }); });
(void)({ const Value t150515 = P15_69721; ({ const Value t150516[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_69722, Value(1.4)}; invoke(t150515, NM(276), SITE(101937), t150516, uint32_t(3)); }); });
(void)({ const Value t150517 = P15_69721; ({ const Value t150518[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t150517, NM(113), SITE(101938), t150518, uint32_t(5)); }); });
(void)({ const Value t150519 = P15_69721; ({ const Value t150520[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_69719, NM(137), SITE(101939))}; invoke(t150519, NM(284), SITE(101940), t150520, uint32_t(9)); }); });
(void)({ const Value t150521 = P15_69721; ({ const Value t150522[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t150521, NM(290), SITE(101941), t150522, uint32_t(7)); }); });
(void)({ const Value t150523 = P15_69721; ({ const Value t150524[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t150523, NM(276), SITE(101942), t150524, uint32_t(3)); }); });
for (Walk t150525(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t150525.next();) { const Value t150526 = listOf(t150525.now()); Value a2_69723 = element(t150526, 0.0); Value h4_69724 = element(t150526, 1.0);
(void)({ const Value t150527 = P15_69721; ({ const Value t150528[] = {a2_69723, Value((-1.0)), h4_69724, TX(119), Value(double(i32(num(a2_69723)) & i32(7.0)))}; invoke(t150527, NM(291), SITE(101943), t150528, uint32_t(5)); }); });
}
return undefined;
}
// haulroad 70608
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_69934 = c[0]; Value i_69935 = c[1]; Value T5_69936 = c[2]; 
Value P15_69937 = ({ const Value t151113[] = {K_69934, T5_69936, made(SHAPE(231), {Value((less(({ const Value t151114 = T5_69936; ({ const Value t151115[] = {Value(1.0)}; invoke(t151114, NM(158), SITE(102276), t151115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151113, uint32_t(3)); });
(void)({ const Value t151116 = P15_69937; ({ const Value t151117[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151118 = K_69934; ({ const Value t151119[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t151118, NM(310), SITE(102277), t151119, uint32_t(2)); }); })}; invoke(t151116, NM(275), SITE(102278), t151117, uint32_t(2)); }); });
(void)({ const Value t151120 = P15_69937; ({ const Value t151121[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t151122 = K_69934; ({ const Value t151123[] = {({ const Value t151124 = get(K_69934, NM(192), SITE(102279)); ({ const Value t151125[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t151124, NM(297), SITE(102280), t151125, uint32_t(1)); }); }), Value(0.6)}; invoke(t151122, NM(263), SITE(102281), t151123, uint32_t(2)); }); }), Value(1.0)}; invoke(t151120, NM(276), SITE(102282), t151121, uint32_t(3)); }); });
{ double e_69938 = 0.0;
for (; (e_69938 < 2.0); (e_69938 = (e_69938 + 1.0))) {
{
double d_69939 = (truthy(e_69938) ? (-1.0) : 1.0); Value x_69940 = ({ const Value t151127[] = {K_69934, Value(250.0), Value(6.0), ({ const Value t151128 = T5_69936; ({ const Value t151129[] = {Value((3.0 + e_69938))}; invoke(t151128, NM(158), SITE(102283), t151129, uint32_t(1)); }); }), Value(d_69939)}; call(G.run_466, undefined, t151127, uint32_t(5)); });
if ((std::fabs(num(x_69940)) > 82.0)) {
continue;
}
double al_69941 = (1.0 - num(({ const Value t151130[] = {Value(std::fabs(num(x_69940))), Value(66.0), Value(82.0)}; call(G.ease_259, undefined, t151130, uint32_t(3)); })));
(void)({ const Value t151131 = get(K_69934, NM(160), SITE(102284)); const Value t151133 = get(t151131, NM(30), SITE(102285)); const double t151134 = (num(t151133) * al_69941); set(t151131, NM(30), Value(t151134), SITE(102286)); t151134; });
(void)({ double t151135 = (4.6 + (num(x_69940) * 0.012)); f2703(P15_69937, x_69940, t151135, d_69939, !truthy(e_69938)); });
(void)({ const Value t151136 = get(K_69934, NM(160), SITE(102287)); const Value t151138 = get(t151136, NM(30), SITE(102288)); const double t151139 = (num(t151138) / ({ const double t151140 = al_69941; truthy(t151140) ? t151140 : 1.0; })); set(t151136, NM(30), Value(t151139), SITE(102289)); t151139; });
}
} }
(void)({ const Value t151141 = P15_69937; ({ const Value t151142[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t151141, NM(113), SITE(102290), t151142, uint32_t(5)); }); });
(void)({ const Value t151143 = P15_69937; ({ const Value t151144[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t151143, NM(287), SITE(102291), t151144, uint32_t(4)); }); });
return undefined;
}
// snowy6 70910
Value w11276(const Call& c) { (void)c;     Value K_70120 = c[0]; 
return Value(less(get(K_70120, NM(358), SITE(102610)), Value(0.4), 1));
}
// parade 71368
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_70444 = c[0]; Value q2_70445 = c[1]; Value T5_70446 = c[2]; 
if (less(get(get(K_70444, NM(151), SITE(103077)), NM(134), SITE(103078)), Value(0.3), 1)) {
return undefined;
}
Value g_70447 = ({ const Value t152342[] = {K_70444, Value(60.0), Value(0.9), Value((num(({ const Value t152343 = T5_70446; ({ const Value t152344[] = {Value(1.0)}; invoke(t152343, NM(158), SITE(103079), t152344, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152342, uint32_t(4)); }); Value P15_70448 = f139(K_70444, T5_70446, undefined);
{ double e_70450 = 0.0;
for (; (e_70450 < 8.0); (e_70450 = (e_70450 + 1.0))) {
{
double X2_70451 = ({ Value t152347 = get(g_70447, NM(7), SITE(103080)); (num(t152347) - (({ Value t152346 = get(g_70447, NM(145), SITE(103081)); (num(t152346) * e_70450); }) * 1.7)); });
(void)({ const Value t152348 = K_70444; ({ const Value t152349[] = {add(get(q2_70445, NM(78), SITE(103082)), Value(X2_70451)), get(q2_70445, NM(139), SITE(103083)), ({ Obj* t152350 = object(7); copyInto(t152350, ({ const Value t152351 = K_70444; ({ const Value t152352[] = {({ Value t152353 = get(q2_70445, NM(141), SITE(103084)); add(t152353, Value(e_70450)); })}; invoke(t152351, NM(379), SITE(103085), t152352, uint32_t(1)); }); })); t152350->put(NM(145), get(g_70447, NM(145), SITE(103086))); t152350->put(NM(142), Value(({ double t152354 = (num(get(K_70444, NM(154), SITE(103087))) * 5.0); (t152354 + (double(i32(e_70450) & i32(1.0)) * 0.2)); }))); t152350->put(NM(92), ({ Value t152355 = listed({TX(7960), TX(7961)}); element(t152355, double(i32(e_70450) & i32(1.0))); })); t152350->put(NM(98), TX(2172)); t152350->put(NM(104), Value(1.0)); t152350->put(NM(105), TX(7962)); Value{t152350}; })}; invoke(t152348, NM(157), SITE(103088), t152349, uint32_t(3)); }); });
if ((Jmod(e_70450, 3.0) == 0.0)) {
{
(void)({ const Value t152356 = P15_70448; ({ const Value t152357[] = {listed({listed({listed({Value((X2_70451 + 0.3)), Value(0.9)}), listed({Value((X2_70451 + 0.3)), Value(3.2)})})}), get(P15_70448, NM(269), SITE(103089)), Value(1.0)}; invoke(t152356, NM(276), SITE(103090), t152357, uint32_t(3)); }); });
(void)({ const Value t152358 = P15_70448; ({ const Value t152359[] = {listed({listed({Value((X2_70451 + 0.3)), Value(3.2)}), listed({Value((X2_70451 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t152360 = (num(get(K_70444, NM(154), SITE(103091))) * 4.0); (t152360 + e_70450); })))))}), listed({Value((X2_70451 + 1.5)), Value(2.3)}), listed({Value((X2_70451 + 0.3)), Value(2.4)})}), ({ Value t152361 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t152361, double(i32((e_70450 / 3.0)) | i32(0.0))); })}; invoke(t152358, NM(275), SITE(103092), t152359, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_70450, 3.0) == 1.0)) {
(void)({ const Value t152362 = P15_70448; ({ const Value t152363[] = {Value(({ double t152364 = (X2_70451 + (0.1 * num(get(g_70447, NM(145), SITE(103093))))); (t152364 - (0.3 * double(less(get(g_70447, NM(145), SITE(103094)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t152362, NM(113), SITE(103095), t152363, uint32_t(5)); }); });
}
}
}
} }
Value X_70449 = ({ Value t152365 = get(g_70447, NM(7), SITE(103096)); add(t152365, Value((num(get(g_70447, NM(145), SITE(103097))) * 3.4))); });
{
double w_70452 = std::sin((num(get(K_70444, NM(154), SITE(103098))) * 3.0)); double a2_70453 = (0.3 * w_70452);
(void)({ const Value t152366 = P15_70448; ({ const Value t152367[] = {listed({listed({Value((num(X_70449) - 0.12)), Value(1.75)}), listed({Value(((num(X_70449) - 0.12) - a2_70453)), Value(0.0)}), listed({Value((num(add(X_70449, Value(0.02))) - a2_70453)), Value(0.0)}), listed({add(X_70449, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t152366, NM(275), SITE(103099), t152367, uint32_t(2)); }); });
(void)({ const Value t152368 = P15_70448; ({ const Value t152369[] = {listed({listed({Value((num(X_70449) - 0.1)), Value(1.75)}), listed({Value(((num(X_70449) - 0.02) + a2_70453)), Value(0.0)}), listed({add(add(X_70449, Value(0.12)), Value(a2_70453)), Value(0.0)}), listed({add(X_70449, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t152368, NM(275), SITE(103100), t152369, uint32_t(2)); }); });
(void)({ const Value t152370[] = {K_70444, get(q2_70445, NM(139), SITE(103101)), ({ const Value t152371 = P15_70448; ({ const Value t152372[] = {X_70449}; invoke(t152371, NM(114), SITE(103102), t152372, uint32_t(1)); }); }), ({ const Value t152373 = P15_70448; ({ const Value t152374[] = {Value(1.02)}; invoke(t152373, NM(271), SITE(103103), t152374, uint32_t(1)); }); }), add(get(q2_70445, NM(141), SITE(103104)), Value(21.0)), made(SHAPE(1737), {({ const Value t152375 = get(g_70447, NM(145), SITE(103105)); truthy(t152375) ? t152375 : Value(1.0); }), TX(1291), TX(7963), TX(7964), made(SHAPE(1738), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_70444, NM(154), SITE(103106))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2344, undefined, t152370, uint32_t(6)); });
(void)({ const Value t152376 = P15_70448; ({ const Value t152377[] = {Value((num(X_70449) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152376, NM(113), SITE(103107), t152377, uint32_t(5)); }); });
(void)({ const Value t152378 = P15_70448; ({ const Value t152379[] = {Value((num(X_70449) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152378, NM(113), SITE(103108), t152379, uint32_t(5)); }); });
}
return undefined;
}
// function 71557
Value w11354(const Call& c) { (void)c;     Value a2_70550 = c[0]; 
return listed({listed({a2_70550, Value(0.0)}), listed({Value((num(a2_70550) - 0.1)), Value(1.3)})});
}
// hardhats 71813
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70713 = c[0]; Value q2_70714 = c[1]; Value T5_70715 = c[2]; 
(void)({ const Value t153028[] = {K_70713, q2_70714, Value((-4.4)), TX(1614), Value(5.6), TX(2172)}; call(G.lying2_2348, undefined, t153028, uint32_t(6)); });
{ double e_70716 = 0.0;
for (; (e_70716 < 4.0); (e_70716 = (e_70716 + 1.0))) {
(void)({ const Value t153030[] = {K_70713, q2_70714, Value((0.4 + (e_70716 * 1.1))), made(SHAPE(1759), {Value((truthy(double(i32(e_70716) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t153031 = listed({TX(8008), TX(7917), TX(8005), TX(8008)}); element(t153031, e_70716); }), ({ Value t153032 = listed({TX(8005), TX(8006)}); element(t153032, double(i32(e_70716) & i32(1.0))); }), ((e_70716 == 1.0) ? TX(949) : ({ 0.0; undefined; })), ((e_70716 == 3.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_70716)}; call(G.one4_2343, undefined, t153030, uint32_t(5)); });
} }
return undefined;
}
// kit4 72135
Value w11422(const Call& c) { (void)c;     Value K_70918 = c[0]; Value T5_70919 = c[1]; Value o_70920 = c[2]; 
return ({ const Value t153583 = global(NM(51), SITE(103838)); ({ const Value t153584[] = {f139(K_70918, T5_70919, o_70920), made(SHAPE(449), {K_70918})}; invoke(t153583, NM(454), SITE(103839), t153584, uint32_t(2)); }); });
}
// LIGHTS 72922
Value w11485(const Call& c) { (void)c;      
return Value(function(w11486, "", 1, {}, 2));
}
// elephants 74011
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_71806 = c[0]; Value q2_71807 = c[1]; Value T5_71808 = c[2]; 
Value n3_71809 = ({ const Value t155346[] = {T5_71808, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2437, undefined, t155346, uint32_t(4)); }); Value l_71810 = ({ const Value t155347 = global(NM(175), SITE(104776)); ({ const Value t155348[] = {made(SHAPE(12), {n3_71809}), Value(function(w11598, "", 2, {}, 2))}; invoke(t155347, NM(131), SITE(104777), t155348, uint32_t(2)); }); });
if (less(({ const Value t155349 = T5_71808; ({ const Value t155350[] = {Value(3.0)}; invoke(t155349, NM(158), SITE(104778), t155350, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2760(K_71806, q2_71807, T5_71808, l_71810, n3_71809, 6.2, 1.2, 130.0, made(SHAPE(1776), {Value(function(w11599, "each", 1, {K_71806, l_71810, T5_71808}, 2))}));
} else {
(void)({ double t155351 = (6.0 * num(n3_71809)); f2758(K_71806, q2_71807, T5_71808, l_71810, n3_71809, t155351, made(SHAPE(1777), {Value(1.6), Value(0.0), Value(function(w11600, "each", 1, {K_71806}, 2))})); });
}
if (less(({ const Value t155352 = T5_71808; ({ const Value t155353[] = {Value(5.0)}; invoke(t155352, NM(158), SITE(104779), t155353, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_71815 = 0.0;
for (; (j_71815 < 3.0); (j_71815 = (j_71815 + 1.0))) {
(void)({ const Value t155355 = K_71806; ({ const Value t155356[] = {TX(1204), Value(({ double t155357 = (num(get(q2_71807, NM(78), SITE(104780))) - 8.0); (t155357 + (j_71815 * 1.4)); })), Value((num(get(q2_71807, NM(139), SITE(104781))) - 2.0)), made(SHAPE(1778), {Value(1.0), Value(0.7)})}; invoke(t155355, NM(1087), SITE(104782), t155356, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 74236
Value w11649(const Call& c) { (void)c;   const Value T5_72019 = c.fn->held_()[0];  Value o_72025 = c[0]; 
return ({ const Value t155818 = T5_72019; ({ const Value t155819[] = {o_72025}; invoke(t155818, NM(182), SITE(105066), t155819, uint32_t(1)); }); });
}
// top3 75097
double f11752(double a2_72608, double h4_72600, Value i_72591) { Globals& G = *now_; 
return ((h4_72600 * (1.0 - (0.28 * Jpow(std::fabs(a2_72608), 1.6)))) + (6.0 * num(({ const Value t157765[] = {get(i_72591, NM(137), SITE(106415)), Value(3.0), Value((a2_72608 * 5.0))}; call(G.noise_261, undefined, t157765, uint32_t(3)); }))));
}
// curve 76550
Value w11896(const Call& c) { (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value ink2_73145 = c.fn->held_()[3]; const Value x_73142 = c.fn->held_()[4]; const Value m3_73144 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value l_73162 = c[0]; Value f3_73163 = c[1]; Value t159405 = c[2]; if (t159405.undef()) t159405 = Value(true); Value s2_73164 = t159405; 
(void)({ const Value t159406 = c2_73147; invoke(t159406, NM(180), SITE(107406), nullptr, uint32_t(0)); });
(void)({ const Value t159407 = c2_73147; ({ const Value t159408[] = {f11892(element(element(l_73162, 0.0), 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(element(l_73162, 0.0), 1.0), y_73143, m3_73144))}; invoke(t159407, NM(187), SITE(107407), t159408, uint32_t(2)); }); });
{ double i_73165 = 1.0;
for (; ({ double t159410 = i_73165; less(Value(t159410), lengthOf(l_73162, SITE(107408)), 0); }); (i_73165 = (i_73165 + 1.0))) {
{
Value q2_73166 = element(l_73162, i_73165);
if (less(lengthOf(q2_73166, SITE(107409)), Value(2.0), 1)) { (void)({ const Value t159411 = c2_73147; ({ const Value t159412[] = {f11892(element(q2_73166, 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(q2_73166, 1.0), y_73143, m3_73144)), f11892(element(q2_73166, 2.0), x_73142, m3_73144, dir_73146), Value(f11893(element(q2_73166, 3.0), y_73143, m3_73144))}; invoke(t159411, NM(243), SITE(107410), t159412, uint32_t(4)); }); });
 } else { (void)({ const Value t159413 = c2_73147; ({ const Value t159414[] = {f11892(element(q2_73166, 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(q2_73166, 1.0), y_73143, m3_73144))}; invoke(t159413, NM(186), SITE(107411), t159414, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_73163)) {
{
(void)({ const Value t159415 = c2_73147; invoke(t159415, NM(185), SITE(107412), nullptr, uint32_t(0)); });
(void)({ const Value t159416 = f3_73163; set(c2_73147, NM(27), t159416, SITE(107413)); t159416; });
(void)({ const Value t159417 = c2_73147; invoke(t159417, NM(182), SITE(107414), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73164)) {
{
(void)({ const Value t159418 = (equal(s2_73164, Value(true)) ? ink2_73145 : s2_73164); set(c2_73147, NM(179), t159418, SITE(107415)); t159418; });
(void)({ const Value t159419 = c2_73147; invoke(t159419, NM(184), SITE(107416), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mid3 76859
Value w11933(const Call& c) { (void)c;     Value f3_73418 = c[0]; 
return Value(function(w11934, "", 1, {f3_73418}, 2));
}
// jungle 76866
Value w11939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159830[] = {Value(8.0), ({ const Value t159831[] = {G.jungle_2533}; call(G.mid3_2542, undefined, t159831, uint32_t(1)); })}; call(G.set7_2521, undefined, t159830, uint32_t(2)); });
}
// longhouses 77685
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_73628 = c[0]; Value i_73629 = c[1]; Value T5_73630 = c[2]; 
const Value t160342 = T5_73630; needObject(t160342); Value r_73631 = get(t160342, NM(158), SITE(107915)); Value P15_73632 = ({ const Value t160343[] = {K_73628, get(T5_73630, NM(114), SITE(107916)), add(get(T5_73630, NM(8), SITE(107917)), Value(1.0)), get(T5_73630, NM(265), SITE(107918)), get(T5_73630, NM(49), SITE(107919))}; call(G.pen5_2513, undefined, t160343, uint32_t(5)); }); double n3_73633 = (2.0 + double(i32((num(({ const Value t160344[] = {Value(1.0)}; call(r_73631, undefined, t160344, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160345 = 0.9; set(get(K_73628, NM(160), SITE(107920)), NM(183), Value(t160345), SITE(107921)); t160345; });
{ double j_73634 = 0.0;
for (; (j_73634 < n3_73633); (j_73634 = (j_73634 + 1.0))) {
{
double a2_73635 = ({ double t160348 = ((j_73634 - (n3_73633 / 2.0)) * 17.0); (t160348 + (5.0 * num(({ const Value t160347[] = {Value((4.0 + j_73634))}; call(r_73631, undefined, t160347, uint32_t(1)); })))); }); double w_73636 = (9.0 + (4.0 * num(({ const Value t160349[] = {Value((8.0 + j_73634))}; call(r_73631, undefined, t160349, uint32_t(1)); })))); double up6_73637 = 1.7; double y_73638 = (1.5 * double(i32(j_73634) & i32(1.0))); Value wood4_73639 = ({ const Value t160350 = T5_73630; ({ const Value t160351[] = {({ Value t160353 = G.TEAK_2556; element(t160353, double(i32((num(({ const Value t160352[] = {Value((12.0 + j_73634))}; call(r_73631, undefined, t160352, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160350, NM(270), SITE(107922), t160351, uint32_t(1)); }); }); Value l_73640 = Value(array());
{ double e_73641 = 0.0;
for (; (e_73641 <= 5.0); (e_73641 = (e_73641 + 1.0))) {
(void)({ const Value t160355 = l_73640; ({ const Value t160356[] = {listed({listed({Value((a2_73635 + ((w_73636 * e_73641) / 5.0))), Value((y_73638 - 1.0))}), listed({Value((a2_73635 + ((w_73636 * e_73641) / 5.0))), Value((y_73638 + up6_73637))})})}; invoke(t160355, NM(2), SITE(107923), t160356, uint32_t(1)); }); });
} }
(void)({ const Value t160357 = P15_73632; ({ const Value t160358[] = {l_73640, ({ const Value t160359 = T5_73630; ({ const Value t160360[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t160359, NM(270), SITE(107924), t160360, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73630, NM(265), SITE(107925))))))}; invoke(t160357, NM(276), SITE(107926), t160358, uint32_t(3)); }); });
(void)({ const Value t160361 = P15_73632; ({ const Value t160362[] = {Value(a2_73635), Value((y_73638 + up6_73637)), Value(w_73636), Value(2.1), wood4_73639}; invoke(t160361, NM(113), SITE(107927), t160362, uint32_t(5)); }); });
(void)({ const Value t160363 = P15_73632; ({ const Value t160364[] = {Value((a2_73635 + (w_73636 * 0.4))), Value((y_73638 + up6_73637)), Value(0.9), Value(1.7), ({ const Value t160365[] = {K_73628, ({ const Value t160366[] = {Value((16.0 + j_73634))}; call(r_73631, undefined, t160366, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160365, uint32_t(3)); })}; invoke(t160363, NM(113), SITE(107928), t160364, uint32_t(5)); }); });
(void)({ const Value t160367 = P15_73632; ({ const Value t160368[] = {listed({listed({Value((a2_73635 - 1.5)), Value(((y_73638 + up6_73637) + 1.3))}), listed({Value((a2_73635 + 1.1)), Value(((y_73638 + up6_73637) + 4.9))}), listed({Value(((a2_73635 + w_73636) - 1.1)), Value(((y_73638 + up6_73637) + 4.9))}), listed({Value(((a2_73635 + w_73636) + 1.5)), Value(((y_73638 + up6_73637) + 1.3))})}), ({ const Value t160369 = T5_73630; ({ const Value t160370[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t160369, NM(270), SITE(107929), t160370, uint32_t(1)); }); })}; invoke(t160367, NM(275), SITE(107930), t160368, uint32_t(2)); }); });
if (less(get(T5_73630, NM(265), SITE(107931)), Value(2.2), 1)) {
(void)({ const Value t160371 = P15_73632; ({ const Value t160372[] = {({ const Value t160373 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t160374[] = {Value(function(w11979, "", 1, {Value(a2_73635), Value(w_73636), Value(y_73638), Value(up6_73637)}, 2))}; invoke(t160373, NM(16), SITE(107932), t160374, uint32_t(1)); }); }), ({ const Value t160375 = K_73628; ({ const Value t160376[] = {G.BLACK11_2505, Value(0.16)}; invoke(t160375, NM(263), SITE(107933), t160376, uint32_t(2)); }); }), Value(0.6)}; invoke(t160371, NM(276), SITE(107934), t160372, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bay 77940
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73808 = c[0]; Value i_73809 = c[1]; Value T5_73810 = c[2]; 
const Value t160980 = K_73808; needObject(t160980); Value c2_73811 = get(t160980, NM(160), SITE(108332)); Value css12_73812 = get(t160980, NM(263), SITE(108333)); Value mixc17_73813 = get(t160980, NM(264), SITE(108334)); Value L3_73814 = get(t160980, NM(192), SITE(108335)); const Value t160981 = T5_73810; needObject(t160981); Value r_73815 = get(t160981, NM(158), SITE(108336)); double m3_73816 = Jmax(num(get(T5_73810, NM(265), SITE(108337))), 0.1); double y_73817 = ({ Value t160984 = add(get(K_73808, NM(776), SITE(108338)), Value(1.2)); Jmax(num(t160984), num(({ const Value t160982 = K_73808; ({ const Value t160983[] = {Value(4.0), get(i_73809, NM(139), SITE(108339))}; invoke(t160982, NM(324), SITE(108340), t160983, uint32_t(2)); }); }))); }); Value P15_73818 = ({ const Value t160985[] = {K_73808, get(T5_73810, NM(114), SITE(108341)), Value(y_73817), Value(m3_73816), get(T5_73810, NM(49), SITE(108342))}; call(G.pen5_2513, undefined, t160985, uint32_t(5)); }); Value n3_73819 = get(L3_73814, NM(224), SITE(108343)); Value body3_73820 = ({ const Value t160986[] = {({ const Value t160987[] = {({ const Value t160988[] = {({ const Value t160989 = K_73808; ({ const Value t160990[] = {get(i_73809, NM(139), SITE(108344))}; invoke(t160989, NM(313), SITE(108345), t160990, uint32_t(1)); }); }), get(L3_73814, NM(303), SITE(108346)), Value(0.35)}; call(mixc17_73813, undefined, t160988, uint32_t(3)); }), (less(get(L3_73814, NM(293), SITE(108348)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_73814, NM(79), SITE(108347))), Value(0.4)}; call(mixc17_73813, undefined, t160987, uint32_t(3)); })}; call(css12_73812, undefined, t160986, uint32_t(1)); });
(void)({ const double t160991 = 0.7; set(c2_73811, NM(183), Value(t160991), SITE(108349)); t160991; });
if (less(n3_73819, Value(0.05), 1)) {
{
(void)({ const Value t160992 = c2_73811; invoke(t160992, NM(35), SITE(108350), nullptr, uint32_t(0)); });
(void)({ const Value t160993 = c2_73811; ({ const Value t160994[] = {get(T5_73810, NM(114), SITE(108351)), Value(y_73817)}; invoke(t160993, NM(201), SITE(108352), t160994, uint32_t(2)); }); });
(void)({ const Value t160995 = c2_73811; ({ const Value t160996[] = {Value(1.0), Value(0.25)}; invoke(t160995, NM(176), SITE(108353), t160996, uint32_t(2)); }); });
(void)({ const Value t160997[] = {K_73808, Value(0.0), Value(0.0), Value((1500.0 * m3_73816)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_73819)))}; call(G.glow3_2514, undefined, t160997, uint32_t(6)); });
(void)({ const Value t160998 = c2_73811; invoke(t160998, NM(40), SITE(108354), nullptr, uint32_t(0)); });
}
}
Value win3_73821 = Value(array());
{ double j_73822 = 0.0;
for (; (j_73822 < 34.0); (j_73822 = (j_73822 + 1.0))) {
{
double a2_73823 = ({ double t161001 = ((j_73822 - 17.0) * 42.0); (t161001 + (24.0 * num(({ const Value t161000[] = {Value(1.0), Value(j_73822)}; call(r_73815, undefined, t161000, uint32_t(2)); })))); }); double mid5_73824 = Jmax(0.0, (1.0 - (std::fabs((j_73822 - 20.0)) / 12.0))); double h4_73825 = ({ double t161004 = (14.0 + (24.0 * num(({ const Value t161002[] = {Value(2.0), Value(j_73822)}; call(r_73815, undefined, t161002, uint32_t(2)); })))); (t161004 + ((90.0 * mid5_73824) * Jpow(num(({ const Value t161003[] = {Value(3.0), Value(j_73822)}; call(r_73815, undefined, t161003, uint32_t(2)); })), 2.0))); }); double w_73826 = (20.0 + (22.0 * num(({ const Value t161005[] = {Value(4.0), Value(j_73822)}; call(r_73815, undefined, t161005, uint32_t(2)); }))));
(void)({ const Value t161006 = P15_73818; ({ const Value t161007[] = {Value(a2_73823), Value((-8.0)), Value(w_73826), Value((h4_73825 + 8.0)), body3_73820, Value((m3_73816 > 0.14))}; invoke(t161006, NM(113), SITE(108355), t161007, uint32_t(6)); }); });
{ double e_73827 = 0.0;
for (; (e_73827 < 3.0); (e_73827 = (e_73827 + 1.0))) {
(void)({ const Value t161009 = win3_73821; ({ const Value t161010[] = {listed({Value((a2_73823 + (w_73826 * num(({ const Value t161011[] = {Value((20.0 + e_73827)), Value(j_73822)}; call(r_73815, undefined, t161011, uint32_t(2)); }))))), Value((h4_73825 * num(({ const Value t161012[] = {Value((30.0 + e_73827)), Value(j_73822)}; call(r_73815, undefined, t161012, uint32_t(2)); })))), ({ const Value t161013[] = {Value((40.0 + e_73827)), Value(j_73822)}; call(r_73815, undefined, t161013, uint32_t(2)); })})}; invoke(t161009, NM(2), SITE(108356), t161010, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t161014 = c2_73811; invoke(t161014, NM(180), SITE(108357), nullptr, uint32_t(0)); });
(void)({ const Value t161015 = c2_73811; ({ const Value t161016[] = {({ const Value t161017 = P15_73818; ({ const Value t161018[] = {Value((-560.0))}; invoke(t161017, NM(114), SITE(108358), t161018, uint32_t(1)); }); }), ({ const Value t161019 = P15_73818; ({ const Value t161020[] = {Value(58.0)}; invoke(t161019, NM(271), SITE(108359), t161020, uint32_t(1)); }); }), Value((56.0 * m3_73816)), Value(0.0), Value(G.TAU40_2502)}; invoke(t161015, NM(196), SITE(108360), t161016, uint32_t(5)); }); });
(void)({ const Value t161024 = (less(n3_73819, Value(0.2), 1) ? ({ const Value t161021[] = {({ Value t161023 = G.NEON3_2508; element(t161023, ({ Value t161022 = G.COLS3_2509; element(t161022, Jmod(std::floor((num(get(K_73808, NM(154), SITE(108361))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_73819)))}; call(css12_73812, undefined, t161021, uint32_t(2)); }) : get(T5_73810, NM(49), SITE(108362))); set(c2_73811, NM(179), t161024, SITE(108363)); t161024; });
(void)({ const Value t161025 = c2_73811; invoke(t161025, NM(184), SITE(108364), nullptr, uint32_t(0)); });
if (less(n3_73819, Value(0.1), 1)) {
{
for (Walk t161026(win3_73821); t161026.next();) { const Value t161027 = listOf(t161026.now()); Value a2_73828 = element(t161027, 0.0); Value b_73829 = element(t161027, 1.0); Value q2_73830 = element(t161027, 2.0);
{
(void)({ const Value t161032 = ({ const Value t161028[] = {(less(q2_73830, Value(0.16), 0) ? ({ const Value t161031 = ({ Value t161030 = G.NEON3_2508; element(t161030, ({ Value t161029 = G.COLS3_2509; element(t161029, double(i32((num(q2_73830) * 40.0)) | i32(0.0))); })); }); truthy(t161031) ? t161031 : G.WARM14_2504; }) : G.WARM14_2504), Value((0.85 * num(n3_73819)))}; call(css12_73812, undefined, t161028, uint32_t(2)); }); set(c2_73811, NM(27), t161032, SITE(108365)); t161032; });
(void)({ const Value t161033 = c2_73811; ({ const Value t161034[] = {({ const Value t161035 = P15_73818; ({ const Value t161036[] = {a2_73828}; invoke(t161035, NM(114), SITE(108366), t161036, uint32_t(1)); }); }), ({ const Value t161037 = P15_73818; ({ const Value t161038[] = {b_73829}; invoke(t161037, NM(271), SITE(108367), t161038, uint32_t(1)); }); }), Value((less(q2_73830, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t161033, NM(46), SITE(108368), t161034, uint32_t(4)); }); });
}
}
{ double j_73831 = 0.0;
for (; (j_73831 < 26.0); (j_73831 = (j_73831 + 1.0))) {
{
Value x_73832 = ({ const Value t161040 = P15_73818; ({ const Value t161041[] = {Value(({ double t161043 = ((j_73831 - 13.0) * 56.0); (t161043 + (20.0 * num(({ const Value t161042[] = {Value(50.0), Value(j_73831)}; call(r_73815, undefined, t161042, uint32_t(2)); })))); }))}; invoke(t161040, NM(114), SITE(108369), t161041, uint32_t(1)); }); }); double l_73833 = (5.0 + (12.0 * num(({ const Value t161044[] = {Value(51.0), Value(j_73831)}; call(r_73815, undefined, t161044, uint32_t(2)); }))));
(void)({ const Value t161050 = ({ const Value t161045[] = {(less(({ const Value t161049[] = {Value(52.0), Value(j_73831)}; call(r_73815, undefined, t161049, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t161048 = G.NEON3_2508; element(t161048, ({ Value t161047 = G.COLS3_2509; element(t161047, double(i32((num(({ const Value t161046[] = {Value(53.0), Value(j_73831)}; call(r_73815, undefined, t161046, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2504), Value((0.28 * num(n3_73819)))}; call(css12_73812, undefined, t161045, uint32_t(2)); }); set(c2_73811, NM(27), t161050, SITE(108370)); t161050; });
(void)({ const Value t161051 = c2_73811; ({ const Value t161052[] = {add(x_73832, Value((std::sin(({ double t161053 = (num(get(K_73808, NM(154), SITE(108371))) * 1.3); (t161053 + j_73831); })) * 0.6))), Value((y_73817 + 1.0)), Value(1.2), Value(l_73833)}; invoke(t161051, NM(46), SITE(108372), t161052, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 77976
Value w11997(const Call& c) { (void)c;   const double a2_73849 = num(c.fn->held_()[0]); const double w_73851 = num(c.fn->held_()[1]); const double h4_73850 = num(c.fn->held_()[2]);  Value u2_73852 = c[0]; 
return listed({listed({Value((a2_73849 - (w_73851 * 0.56))), Value((4.0 + ((h4_73850 - 4.0) * num(u2_73852))))}), listed({Value((a2_73849 + (w_73851 * 0.56))), Value((4.6 + ((h4_73850 - 4.0) * num(u2_73852))))})});
}
// function 79051
Value w12070(const Call& c) { (void)c;   const Value a2_74481 = c.fn->held_()[0];  const Value t162969 = listOf(c[0]); Value x_74483 = element(t162969, 0.0); Value y_74484 = element(t162969, 1.0); 
return listed({({ Value t162970 = add(a2_74481, Value(0.1)); add(t162970, Value((num(x_74483) * 3.4))); }), Value((0.5 + (num(y_74484) * 3.2)))});
}
// shade 79053
Value w12071(const Call& c) { (void)c;      
return undefined;
}
// bougain 79483
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_74594 = c[0]; Value P15_74595 = c[1]; Value a2_74596 = c[2]; Value b_74597 = c[3]; Value w_74598 = c[4]; Value h4_74599 = c[5]; Value s2_74600 = c[6]; Value mat5_74601 = c[7]; 
(void)({ const Value t163153 = P15_74595; ({ const Value t163154[] = {({ const Value t163155[] = {s2_74600, a2_74596, b_74597, w_74598, h4_74599, Value(25.0), Value(0.22)}; call(G.blob2_2527, undefined, t163155, uint32_t(7)); }), ({ const Value t163156[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_74601, undefined, t163156, uint32_t(1)); }), Value(false)}; invoke(t163153, NM(275), SITE(109794), t163154, uint32_t(3)); }); });
(void)({ const Value t163157[] = {P15_74595, add(s2_74600, Value(5.0)), a2_74596, b_74597, Value((num(w_74598) * 0.8)), Value((num(h4_74599) * 0.8)), ({ const Value t163158[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_74601, undefined, t163158, uint32_t(1)); }), ({ const Value t163159[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_74601, undefined, t163159, uint32_t(1)); })}; call(G.bloom_2526, undefined, t163157, uint32_t(8)); });
return undefined;
}
// function 80813
Value w12183(const Call& c) { (void)c;     Value e_75350 = c[0]; 
return listed({listed({Value((0.5 + (num(e_75350) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_75350) * 0.12))), Value(2.1)})});
}
// function 82407
Value w12327(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_76268 = c.fn->held_()[0]; const Value lift6_76269 = c.fn->held_()[1]; const Value low9_76267 = c.fn->held_()[2];  Value X_76270 = c[0]; Value z_76271 = c[1]; Value base10_76272 = c[2]; Value k_76273 = c[3]; Value sd_76274 = c[4]; 
Value n3_76275 = ({ const Value t168038[] = {sd_76274, k_76273, X_76270, z_76271}; call(G.roll2_2670, undefined, t168038, uint32_t(4)); }); double off3_76276 = Jmax(0.0, (num(z_76271) - 45.0));
double h4_76277 = (num(({ Value t168042 = add(base10_76272, Value(({ double t168040 = (num(({ const Value t168039[] = {Value(off3_76276), Value(10.0), Value(160.0)}; call(G.ease_259, undefined, t168039, uint32_t(3)); })) * num(bumps_76268)); (t168040 * ((num(n3_76275) * 1.6) - 0.2)); }))); add(t168042, Value(({ double t168041 = (off3_76276 * num(lift6_76269)); (t168041 * (0.5 + (0.8 * num(n3_76275)))); }))); })) - (Jmin(num(z_76271), 2600.0) * 0.0008));
if (less(z_76271, Value(9000.0), 1)) {
{
double r_76278 = (1.0 - std::fabs(num(({ const Value t168043[] = {sd_76274, add(k_76273, Value(100.0)), Value((num(X_76270) / ((num(z_76271) * 0.16) + 900.0)))}; call(G.noise_261, undefined, t168043, uint32_t(3)); })))); Value on13_76279 = ({ const Value t168044[] = {({ const Value t168045[] = {sd_76274, add(k_76273, Value(160.0)), Value((num(X_76270) / 21000.0))}; call(G.noise_261, undefined, t168045, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_259, undefined, t168044, uint32_t(3)); });
(void)(h4_76277 = ({ double t168047 = h4_76277; (t168047 + ({ double t168046 = ((num(low9_76267) * (less(z_76271, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_76279)); (t168046 * ((0.22 + (0.78 * Jpow(r_76278, 3.0))) + (0.14 * num(n3_76275)))); })); }));
}
}
return Value(h4_76277);
}
// early 84201
Value w12458(const Call& c) { (void)c;     Value e_76679 = c[0]; 
return Value((less(get(e_76679, NM(224), SITE(113202)), Value(0.75), 0) && less(get(e_76679, NM(349), SITE(113203)), Value(24.0), 0)));
}
// deep2 84222
Value w12465(const Call& c) { (void)c;     Value d_76718 = c[0]; Value z_76719 = c[1]; 
return Value(((-num(d_76718)) - (Jmin(num(z_76719), 6000.0) * 0.07)));
}
// species 84370
Value w12485(const Call& c) { (void)c;     Value r_76764 = c[0]; 
return (less(r_76764, Value(0.44), 0) ? listed({TX(7665), Value(8.0), Value(15.0)}) : (less(r_76764, Value(0.56), 0) ? listed({TX(8375), Value(7.0), Value(12.0)}) : (less(r_76764, Value(0.8), 0) ? listed({TX(1368), Value(2.6), Value(4.8)}) : listed({TX(8377), Value(7.0), Value(13.0)}))));
}
// mangrove 85187
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76899 = c[0]; 
Value m3_76900 = Value(array());
{ double i_76902 = 0.0;
for (; (i_76902 < 7.0); (i_76902 = (i_76902 + 1.0))) {
{
double u_76903 = (((i_76902 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169243 = m3_76900; ({ const Value t169244[] = {({ const Value t169245[] = {Value(({ double t169246 = (num(s2_76899) * 7.0); (t169246 + i_76902); })), Value((u_76903 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_76903 * u_76903)))) + (0.06 * num(({ const Value t169247[] = {s2_76899, Value(i_76902)}; call(G.hash_260, undefined, t169247, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2527, undefined, t169245, uint32_t(7)); })}; invoke(t169243, NM(2), SITE(113361), t169244, uint32_t(1)); }); });
}
} }
(void)({ const Value t169248 = m3_76900; ({ const Value t169249[] = {({ const Value t169250[] = {Value((num(s2_76899) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2527, undefined, t169250, uint32_t(7)); })}; invoke(t169248, NM(2), SITE(113362), t169249, uint32_t(1)); }); });
{ double i_76904 = 0.0;
for (; (i_76904 < 9.0); (i_76904 = (i_76904 + 1.0))) {
{
double x_76905 = ((((i_76904 / 8.0) * 2.0) - 1.0) * 0.6); double k_76906 = (0.06 * (num(({ const Value t169252[] = {s2_76899, Value(i_76904), Value(2.0)}; call(G.hash_260, undefined, t169252, uint32_t(3)); })) - 0.5));
(void)({ const Value t169253 = m3_76900; ({ const Value t169254[] = {listed({listed({Value((x_76905 * 0.7)), Value(0.5)}), listed({Value(((x_76905 * 0.95) + k_76906)), Value(0.24)}), listed({Value(((x_76905 * 1.05) + k_76906)), Value(0.0)}), listed({Value((((x_76905 * 1.05) + k_76906) + 0.022)), Value(0.0)}), listed({Value((((x_76905 * 0.95) + k_76906) + 0.024)), Value(0.25)}), listed({Value(((x_76905 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t169253, NM(2), SITE(113363), t169254, uint32_t(1)); }); });
}
} }
Value g_76901 = ({ const Value t169255[] = {m3_76900}; call(G.many3_2523, undefined, t169255, uint32_t(1)); });
(void)({ const double t169256 = 12.0; set(g_76901, NM(1459), Value(t169256), SITE(113364)); t169256; });
(void)({ const Value t169257 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_76901, NM(363), t169257, SITE(113365)); t169257; });
return g_76901;
}
// col 85650
Value f12554(Value d_77008, Value css12_76995, Value K_76991, Value L3_76996) { 
return ({ const Value t169524[] = {({ const Value t169525 = K_76991; ({ const Value t169526[] = {({ const Value t169527 = K_76991; ({ const Value t169528[] = {d_77008, ({ const Value t169529 = L3_76996; ({ const Value t169530[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t169529, NM(297), SITE(113487), t169530, uint32_t(1)); }); })}; invoke(t169527, NM(313), SITE(113488), t169528, uint32_t(2)); }); }), get(L3_76996, NM(79), SITE(113489)), Value(0.1)}; invoke(t169525, NM(264), SITE(113490), t169526, uint32_t(3)); }); })}; call(css12_76995, undefined, t169524, uint32_t(1)); });
}
// surfers 86600
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_77649 = c[0]; Value q2_77650 = c[1]; Value T5_77651 = c[2]; 
const Value t171634 = K_77649; needObject(t171634); Value c2_77652 = get(t171634, NM(160), SITE(114729)); Value css12_77653 = get(t171634, NM(263), SITE(114730)); Value L3_77654 = get(t171634, NM(192), SITE(114731));
{ double j_77655 = 0.0;
for (; (j_77655 < 4.0); (j_77655 = (j_77655 + 1.0))) {
{
double z_77656 = ({ Value t171636 = get(q2_77650, NM(139), SITE(114732)); (num(t171636) * (1.0 + (0.09 * j_77655))); }); double m3_77657 = ({ Value t171637 = get(K_77649, NM(202), SITE(114733)); (num(t171637) / num(add(Value(z_77656), get(K_77649, NM(314), SITE(114734))))); }); double t_77658 = Jmod(num(({ double t171640 = (num(get(K_77649, NM(154), SITE(114735))) * 0.06); add(Value(t171640), ({ const Value t171638 = T5_77651; ({ const Value t171639[] = {Value(j_77655)}; invoke(t171638, NM(158), SITE(114736), t171639, uint32_t(1)); }); })); })), 1.0); bool go4_77659 = (t_77658 > 0.6); double u_77660 = ((t_77658 - 0.6) / 0.4); double X_77661 = (({ double t171641 = (num(get(q2_77650, NM(78), SITE(114737))) - 12.0); (t171641 + (j_77655 * 7.0)); }) + (go4_77659 ? (u_77660 * 26.0) : 0.0)); Value x_77662 = ({ const Value t171642 = K_77649; ({ const Value t171643[] = {Value(X_77661), Value(z_77656)}; invoke(t171642, NM(323), SITE(114738), t171643, uint32_t(2)); }); }); double y_77663 = ({ Value t171647 = ({ const Value t171644 = K_77649; ({ const Value t171645[] = {Value(0.0), Value(z_77656)}; invoke(t171644, NM(324), SITE(114739), t171645, uint32_t(2)); }); }); (num(t171647) - (go4_77659 ? ((0.5 * std::sin((M_PI * u_77660))) * m3_77657) : ((0.1 * m3_77657) * std::sin(num(({ Value t171646 = get(K_77649, NM(154), SITE(114740)); add(t171646, Value(j_77655)); })))))); }); Value P15_77664 = ({ const Value t171648[] = {K_77649, x_77662, Value(y_77663), Value(m3_77657), get(T5_77651, NM(269), SITE(114741))}; call(G.pen5_2513, undefined, t171648, uint32_t(5)); });
if (go4_77659) {
{
double a2_77666 = std::sin((M_PI * Jmin(1.0, (u_77660 * 1.1))));
(void)({ const Value t171649 = P15_77664; ({ const Value t171650[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_77666)), Value(1.4), Value((1.1 * a2_77666))}), listed({Value(5.0), Value((0.9 * a2_77666)), Value(9.0), Value((-0.1))})}), ({ const Value t171651[] = {({ const Value t171652 = K_77649; ({ const Value t171653[] = {({ const Value t171654 = K_77649; ({ const Value t171655[] = {get(L3_77654, NM(303), SITE(114742)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_77654, NM(293), SITE(114743)))))}; invoke(t171654, NM(264), SITE(114744), t171655, uint32_t(3)); }); }), G.WHITE16_2747, Value((0.3 * num(get(L3_77654, NM(293), SITE(114745)))))}; invoke(t171652, NM(264), SITE(114746), t171653, uint32_t(3)); }); }), Value((0.8 * a2_77666))}; call(css12_77653, undefined, t171651, uint32_t(2)); }), Value(false)}; invoke(t171649, NM(513), SITE(114747), t171650, uint32_t(3)); }); });
(void)({ const Value t171656 = P15_77664; ({ const Value t171657[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_77666))}), listed({Value(2.0), Value((0.7 * a2_77666))})})}), ({ const Value t171658[] = {G.WHITE16_2747, Value(((0.7 * a2_77666) * (0.3 + (0.7 * num(get(L3_77654, NM(293), SITE(114748)))))))}; call(css12_77653, undefined, t171658, uint32_t(2)); }), Value(1.6)}; invoke(t171656, NM(276), SITE(114749), t171657, uint32_t(3)); }); });
}
}
(void)({ const Value t171659 = P15_77664; ({ const Value t171660[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_77659 ? 0.32 : 0.16))})})}), ({ const Value t171661 = T5_77651; ({ const Value t171662[] = {({ Value t171663 = G.SHADE_2754; element(t171663, Jmod(j_77655, 6.0)); })}; invoke(t171661, NM(182), SITE(114750), t171662, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_77657)))}; invoke(t171659, NM(276), SITE(114751), t171660, uint32_t(3)); }); });
Value skin3_77665 = ({ const Value t171664 = T5_77651; ({ const Value t171665[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t171664, NM(182), SITE(114752), t171665, uint32_t(1)); }); });
if ((go4_77659 && (u_77660 < 0.94))) {
{
(void)({ const Value t171666 = P15_77664; ({ const Value t171667[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_77665, Value(Jmax(1.2, (0.16 * m3_77657)))}; invoke(t171666, NM(276), SITE(114753), t171667, uint32_t(3)); }); });
(void)({ const Value t171668 = P15_77664; ({ const Value t171669[] = {Value(0.1), Value(1.55), Value(0.15), skin3_77665, Value(false)}; invoke(t171668, NM(262), SITE(114754), t171669, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t171670 = P15_77664; ({ const Value t171671[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t171672 = T5_77651; ({ const Value t171673[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t171672, NM(182), SITE(114755), t171673, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_77657)))}; invoke(t171670, NM(276), SITE(114756), t171671, uint32_t(3)); }); });
(void)({ const Value t171674 = P15_77664; ({ const Value t171675[] = {Value(0.03), Value(0.95), Value(0.15), skin3_77665, Value(false)}; invoke(t171674, NM(262), SITE(114757), t171675, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// S9 87363
Value w12701(const Call& c) { (void)c;     Value w_78110 = c[0]; Value d_78111 = c[1]; Value h4_78112 = c[2]; Value at15_78113 = c[3]; Value m3_78114 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_78110, d_78111, h4_78112}), at15_78113, m3_78114});
}
// cathedral 88485
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K_78516 = c[0]; Value i_78517 = c[1]; Value T5_78518 = c[2]; 
Value P15_78519 = ({ const Value t174075[] = {K_78516, i_78517, T5_78518}; call(G.PT3_2823, undefined, t174075, uint32_t(3)); }); Value mat5_78520 = ({ const Value t174076[] = {K_78516}; call(G.near6_2510, undefined, t174076, uint32_t(1)); }); Value wall5_78521 = ({ const Value t174077[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_78520, undefined, t174077, uint32_t(1)); }); Value dk_78522 = ({ const Value t174078[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_78520, undefined, t174078, uint32_t(1)); }); Value tile_78523 = ({ const Value t174079[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78520, undefined, t174079, uint32_t(1)); });
(void)({ const Value t174080 = P15_78519; ({ const Value t174081[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall5_78521}; invoke(t174080, NM(113), SITE(116251), t174081, uint32_t(5)); }); });
(void)({ const Value t174082 = P15_78519; ({ const Value t174083[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall5_78521}; invoke(t174082, NM(275), SITE(116252), t174083, uint32_t(2)); }); });
for (Walk t174084(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t174084.next();) { const Value t174085 = listOf(t174084.now()); Value x_78524 = element(t174085, 0.0); Value y_78525 = element(t174085, 1.0); Value r_78526 = element(t174085, 2.0);
{
(void)({ const Value t174086 = P15_78519; ({ const Value t174087[] = {listed({listed({Value((num(x_78524) - num(r_78526))), y_78525}), listed({Value((num(x_78524) - num(r_78526))), add(y_78525, Value(1.2))}), listed({x_78524, add(y_78525, Value(2.3)), add(x_78524, r_78526), add(y_78525, Value(1.2))}), listed({add(x_78524, r_78526), y_78525})}), dk_78522}; invoke(t174086, NM(513), SITE(116253), t174087, uint32_t(2)); }); });
(void)({ const Value t174088 = P15_78519; ({ const Value t174089[] = {listed({listed({Value((num(x_78524) - 0.45)), add(y_78525, Value(0.3))}), listed({Value((num(x_78524) - 0.3)), add(y_78525, Value(1.2)), x_78524, add(y_78525, Value(1.3))}), listed({add(x_78524, Value(0.3)), add(y_78525, Value(1.2)), add(x_78524, Value(0.45)), add(y_78525, Value(0.3))})}), ({ const Value t174090[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_78520, undefined, t174090, uint32_t(1)); })}; invoke(t174088, NM(513), SITE(116254), t174089, uint32_t(2)); }); });
}
}
(void)({ const Value t174091 = P15_78519; ({ const Value t174092[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t174093[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_78520, undefined, t174093, uint32_t(1)); }), Value(1.6)}; invoke(t174091, NM(276), SITE(116255), t174092, uint32_t(3)); }); });
(void)({ const Value t174094 = P15_78519; ({ const Value t174095[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t174096[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_78520, undefined, t174096, uint32_t(1)); })}; invoke(t174094, NM(113), SITE(116256), t174095, uint32_t(5)); }); });
(void)({ const Value t174097 = P15_78519; ({ const Value t174098[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t174099[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_78520, undefined, t174099, uint32_t(1)); })}; invoke(t174097, NM(513), SITE(116257), t174098, uint32_t(2)); }); });
(void)({ const Value t174100 = P15_78519; ({ const Value t174101[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t174102[] = {K_78516, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2512, undefined, t174102, uint32_t(3)); })}; invoke(t174100, NM(262), SITE(116258), t174101, uint32_t(4)); }); });
(void)({ const Value t174103 = P15_78519; ({ const Value t174104[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall5_78521}; invoke(t174103, NM(113), SITE(116259), t174104, uint32_t(5)); }); });
(void)({ const Value t174105 = P15_78519; ({ const Value t174106[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_78523}; invoke(t174105, NM(275), SITE(116260), t174106, uint32_t(2)); }); });
for (Walk t174107(listed({Value(11.4), Value(15.0), Value(18.6)})); t174107.next();) { Value x_78527 = t174107.now();
(void)({ const Value t174108 = P15_78519; ({ const Value t174109[] = {listed({listed({Value((num(x_78527) - 0.8)), Value(2.0)}), listed({Value((num(x_78527) - 0.8)), Value(4.6)}), listed({x_78527, Value(6.0), add(x_78527, Value(0.8)), Value(4.6)}), listed({add(x_78527, Value(0.8)), Value(2.0)})}), ({ const Value t174110[] = {K_78516, Value((num(x_78527) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2512, undefined, t174110, uint32_t(3)); })}; invoke(t174108, NM(513), SITE(116261), t174109, uint32_t(2)); }); });
}
(void)({ const Value t174111[] = {K_78516, P15_78519, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174111, uint32_t(6)); });
if (less(get(get(K_78516, NM(192), SITE(116262)), NM(224), SITE(116263)), Value(0.01), 1)) {
(void)({ const Value t174112[] = {K_78516, ({ const Value t174113 = P15_78519; ({ const Value t174114[] = {Value(0.0)}; invoke(t174113, NM(114), SITE(116264), t174114, uint32_t(1)); }); }), ({ const Value t174115 = P15_78519; ({ const Value t174116[] = {Value(8.0)}; invoke(t174115, NM(271), SITE(116265), t174116, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78519, NM(265), SITE(116266))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_78516, NM(192), SITE(116267)), NM(224), SITE(116268)))))}; call(G.glow3_2514, undefined, t174112, uint32_t(6)); });
}
(void)({ Value t174118 = get(i_78517, NM(137), SITE(116269)); f3061(K_78516, P15_78519, Value((-13.0)), Value(9.0), t174118, ({ const Value t174117[] = {G.LEAF2_2818}; call(mat5_78520, undefined, t174117, uint32_t(1)); }), TX(2134)); });
return undefined;
}
// oakgate 88657
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K_78622 = c[0]; Value i_78623 = c[1]; Value T5_78624 = c[2]; 
Value P15_78625 = ({ const Value t174441[] = {K_78622, T5_78624}; call(G.P04_2822, undefined, t174441, uint32_t(2)); }); Value mat5_78626 = get(T5_78624, NM(270), SITE(116429)); Value br_78627 = ({ const Value t174442[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_78626, undefined, t174442, uint32_t(1)); }); Value w_78628 = ({ const Value t174443[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_78626, undefined, t174443, uint32_t(1)); });
for (Walk t174444(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t174444.next();) { const Value t174445 = listOf(t174444.now()); Value x_78629 = element(t174445, 0.0); Value z_78630 = element(t174445, 1.0); Value h4_78631 = element(t174445, 2.0);
{
Value zz_78632 = add(get(i_78623, NM(139), SITE(116430)), z_78630); Value Q6_78633 = ({ const Value t174446[] = {K_78622, ({ const Value t174447 = K_78622; ({ const Value t174448[] = {add(get(i_78623, NM(78), SITE(116431)), x_78629), zz_78632}; invoke(t174447, NM(323), SITE(116432), t174448, uint32_t(2)); }); }), add(({ const Value t174449 = K_78622; ({ const Value t174450[] = {({ const Value t174451 = get(K_78622, NM(79), SITE(116433)); ({ const Value t174452[] = {add(get(i_78623, NM(78), SITE(116434)), x_78629), zz_78632}; invoke(t174451, NM(54), SITE(116435), t174452, uint32_t(2)); }); }), zz_78632}; invoke(t174449, NM(324), SITE(116436), t174450, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t174453 = get(K_78622, NM(202), SITE(116437)); (num(t174453) / num(add(zz_78632, get(K_78622, NM(314), SITE(116438))))); })), get(T5_78624, NM(49), SITE(116439))}; call(G.pen5_2513, undefined, t174446, uint32_t(5)); });
(void)({ double t174463 = double(i32(num(({ Value t174454 = get(i_78623, NM(137), SITE(116440)); add(t174454, Value((num(x_78629) * 3.0))); }))) | i32(0.0)); f3061(K_78622, Q6_78633, Value(0.0), h4_78631, Value(t174463), ({ const Value t174455 = K_78622; ({ const Value t174456[] = {({ const Value t174457 = K_78622; ({ const Value t174458[] = {({ const Value t174459 = K_78622; ({ const Value t174460[] = {zz_78632, ({ const Value t174461 = get(K_78622, NM(192), SITE(116441)); ({ const Value t174462[] = {G.OAK_2819}; invoke(t174461, NM(297), SITE(116442), t174462, uint32_t(1)); }); })}; invoke(t174459, NM(313), SITE(116443), t174460, uint32_t(2)); }); }), get(get(K_78622, NM(192), SITE(116444)), NM(79), SITE(116445)), Value((0.3 * (1.0 - num(get(get(K_78622, NM(192), SITE(116446)), NM(293), SITE(116447))))))}; invoke(t174457, NM(264), SITE(116448), t174458, uint32_t(3)); }); })}; invoke(t174455, NM(263), SITE(116449), t174456, uint32_t(1)); }); }), TX(2125)); });
}
}
(void)({ const Value t174464 = P15_78625; ({ const Value t174465[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t174466[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_78626, undefined, t174466, uint32_t(1)); }), Value(false)}; invoke(t174464, NM(275), SITE(116450), t174465, uint32_t(3)); }); });
for (Walk t174467(listed({Value((-1.0)), Value(1.0)})); t174467.next();) { Value d_78634 = t174467.now();
{
(void)({ const Value t174468 = P15_78625; ({ const Value t174469[] = {listed({listed({Value((num(d_78634) * 4.6)), Value(0.0)}), listed({Value((num(d_78634) * 4.6)), Value(1.8)}), listed({Value((num(d_78634) * 9.0)), Value(1.7), Value((num(d_78634) * 13.0)), Value(1.0)}), listed({Value((num(d_78634) * 13.0)), Value(0.0)})}), br_78627}; invoke(t174468, NM(513), SITE(116451), t174469, uint32_t(2)); }); });
(void)({ const Value t174470 = P15_78625; ({ const Value t174471[] = {Value(((num(d_78634) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_78627}; invoke(t174470, NM(113), SITE(116452), t174471, uint32_t(5)); }); });
(void)({ const Value t174472 = P15_78625; ({ const Value t174473[] = {Value(((num(d_78634) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_78628}; invoke(t174472, NM(113), SITE(116453), t174473, uint32_t(5)); }); });
(void)({ const Value t174474 = P15_78625; ({ const Value t174475[] = {Value((num(d_78634) * 5.0)), Value(4.0), Value(0.42), w_78628}; invoke(t174474, NM(262), SITE(116454), t174475, uint32_t(4)); }); });
(void)({ const Value t174476 = P15_78625; ({ const Value t174477[] = {({ Arr* t174478 = array(4); t174478->push(listed({listed({Value((num(d_78634) * 4.1)), Value(0.2)}), listed({Value((num(d_78634) * 4.1)), Value(2.6)})})); t174478->push(listed({listed({Value((num(d_78634) * 4.1)), Value(2.6)}), listed({Value((num(d_78634) * 1.2)), Value(3.0)})})); t174478->push(listed({listed({Value((num(d_78634) * 4.1)), Value(0.4)}), listed({Value((num(d_78634) * 1.2)), Value(0.4)})})); spread(t174478, ({ const Value t174479 = global(NM(175), SITE(116455)); ({ const Value t174480[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12778, "", 2, {d_78634}, 2))}; invoke(t174479, NM(131), SITE(116456), t174480, uint32_t(2)); }); })); Value{t174478}; }), ({ const Value t174481[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_78626, undefined, t174481, uint32_t(1)); }), Value(1.1)}; invoke(t174476, NM(276), SITE(116457), t174477, uint32_t(3)); }); });
}
}
(void)({ const Value t174482 = P15_78625; ({ const Value t174483[] = {({ Value t174484 = listed({TX(8534), TX(8535), TX(8536), TX(8537)}); element(t174484, Jmod(num(get(i_78623, NM(137), SITE(116458))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_78628}; invoke(t174482, NM(39), SITE(116459), t174483, uint32_t(5)); }); });
(void)({ const Value t174485[] = {K_78622, P15_78625, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174485, uint32_t(6)); });
return undefined;
}
// yellowbridge 88803
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K_78750 = c[0]; Value i_78751 = c[1]; Value T5_78752 = c[2]; 
Value z_78753 = get(i_78751, NM(139), SITE(116632)); double m3_78754 = ({ Value t174810 = get(K_78750, NM(202), SITE(116633)); (num(t174810) / num(add(z_78753, get(K_78750, NM(314), SITE(116634))))); }); Value P15_78755 = ({ const Value t174811[] = {K_78750, ({ const Value t174812 = K_78750; ({ const Value t174813[] = {get(i_78751, NM(78), SITE(116635)), z_78753}; invoke(t174812, NM(323), SITE(116636), t174813, uint32_t(2)); }); }), ({ const Value t174814 = K_78750; ({ const Value t174815[] = {Value(0.0), z_78753}; invoke(t174814, NM(324), SITE(116637), t174815, uint32_t(2)); }); }), Value(m3_78754), get(T5_78752, NM(49), SITE(116638))}; call(G.pen5_2513, undefined, t174811, uint32_t(5)); }); const Value t174816 = T5_78752; needObject(t174816); Value mat5_78756 = get(t174816, NM(270), SITE(116639)); Value con_78757 = ({ const Value t174817[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_78756, undefined, t174817, uint32_t(1)); }); double E2_78759 = 3400.0; double x02_78760 = Jmax((-E2_78759), ((({ Value t174820 = get(get(K_78750, NM(113), SITE(116640)), NM(7), SITE(116641)); (num(t174820) - num(({ const Value t174818 = P15_78755; ({ const Value t174819[] = {Value(0.0)}; invoke(t174818, NM(114), SITE(116642), t174819, uint32_t(1)); }); }))); }) / m3_78754) - 60.0)); double x12_78761 = Jmin(E2_78759, ((({ Value t174823 = get(K_78750, NM(327), SITE(116643)); (num(t174823) - num(({ const Value t174821 = P15_78755; ({ const Value t174822[] = {Value(0.0)}; invoke(t174821, NM(114), SITE(116644), t174822, uint32_t(1)); }); }))); }) / m3_78754) + 60.0));
if ((x12_78761 <= x02_78760)) {
return undefined;
}
(void)({ const double t174824 = 0.7; set(get(K_78750, NM(160), SITE(116645)), NM(183), Value(t174824), SITE(116646)); t174824; });
Value l_78762 = Value(array());
{ double e_78765 = 0.0;
for (; (e_78765 <= 60.0); (e_78765 = (e_78765 + 1.0))) {
{
Value x_78766 = ({ const Value t174826[] = {Value(x02_78760), Value(x12_78761), Value((e_78765 / 60.0))}; call(G.mix3_257, undefined, t174826, uint32_t(3)); });
(void)({ const Value t174827 = l_78762; ({ const Value t174828[] = {listed({x_78766, Value(f12796(x_78766))})}; invoke(t174827, NM(2), SITE(116647), t174828, uint32_t(1)); }); });
}
} }
(void)({ const Value t174829 = P15_78755; ({ const Value t174830[] = {({ const Value t174835 = ({ const Value t174833 = ({ const Value t174831 = global(NM(175), SITE(116648)); ({ const Value t174832[] = {made(SHAPE(12), {Value((std::floor(((x12_78761 - x02_78760) / 42.0)) + 1.0))}), Value(function(w12797, "", 2, {Value(x02_78760)}, 2))}; invoke(t174831, NM(131), SITE(116649), t174832, uint32_t(2)); }); }); ({ const Value t174834[] = {Value(function(w12798, "", 1, {Value(x12_78761)}, 2))}; invoke(t174833, NM(53), SITE(116650), t174834, uint32_t(1)); }); }); ({ const Value t174836[] = {Value(function(w12799, "", 1, {}, 2))}; invoke(t174835, NM(16), SITE(116651), t174836, uint32_t(1)); }); }), con_78757, Value(Jmax(1.0, (4.0 * m3_78754)))}; invoke(t174829, NM(276), SITE(116652), t174830, uint32_t(3)); }); });
(void)({ const Value t174837 = P15_78755; ({ const Value t174838[] = {({ Arr* t174839 = array(2); spread(t174839, ({ const Value t174840 = l_78762; ({ const Value t174841[] = {Value(function(w12800, "", 1, {}, 2))}; invoke(t174840, NM(16), SITE(116653), t174841, uint32_t(1)); }); })); spread(t174839, ({ const Value t174844 = ({ const Value t174843 = ({ const Value t174842 = l_78762; invoke(t174842, NM(232), SITE(116654), nullptr, uint32_t(0)); }); invoke(t174843, NM(222), SITE(116655), nullptr, uint32_t(0)); }); ({ const Value t174845[] = {Value(function(w12801, "", 1, {}, 2))}; invoke(t174844, NM(16), SITE(116656), t174845, uint32_t(1)); }); })); Value{t174839}; }), con_78757, Value(false)}; invoke(t174837, NM(275), SITE(116657), t174838, uint32_t(3)); }); });
(void)({ const Value t174846 = P15_78755; ({ const Value t174847[] = {listed({({ const Value t174848 = l_78762; ({ const Value t174849[] = {Value(function(w12802, "", 1, {}, 2))}; invoke(t174848, NM(16), SITE(116658), t174849, uint32_t(1)); }); })}), ({ const Value t174850[] = {K_78750, Value(0.25)}; call(G.dark2_2824, undefined, t174850, uint32_t(2)); }), Value(1.0)}; invoke(t174846, NM(276), SITE(116659), t174847, uint32_t(3)); }); });
for (Walk t174851(listed({Value((-1.0)), Value(1.0)})); t174851.next();) { Value d_78777 = t174851.now();
{
double x_78778 = (num(d_78777) * 183.0);
(void)({ const Value t174852 = P15_78755; ({ const Value t174853[] = {Value((x_78778 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_78757, Value(false)}; invoke(t174852, NM(113), SITE(116660), t174853, uint32_t(6)); }); });
(void)({ const Value t174854 = P15_78755; ({ const Value t174855[] = {listed({listed({Value((x_78778 - 3.6)), Value(0.0)}), listed({Value((x_78778 - 2.0)), Value(131.0)}), listed({Value((x_78778 + 2.0)), Value(131.0)}), listed({Value((x_78778 + 3.6)), Value(0.0)})}), con_78757, Value((m3_78754 > 0.5))}; invoke(t174854, NM(275), SITE(116661), t174855, uint32_t(3)); }); });
Value f3_78779 = Value(array());
{ double e_78780 = 1.0;
for (; (e_78780 <= 21.0); (e_78780 = (e_78780 + 1.0))) {
(void)({ const Value t174857 = f3_78779; ({ const Value t174858[] = {listed({listed({Value(x_78778), Value((76.0 + (e_78780 * 2.3)))}), listed({Value((x_78778 - (e_78780 * 8.2))), Value(59.0)})}), listed({listed({Value(x_78778), Value((76.0 + (e_78780 * 2.3)))}), listed({Value((x_78778 + (e_78780 * 8.2))), Value(59.0)})})}; invoke(t174857, NM(2), SITE(116662), t174858, uint32_t(2)); }); });
} }
(void)({ const Value t174859 = P15_78755; ({ const Value t174860[] = {f3_78779, ({ const Value t174861 = K_78750; ({ const Value t174862[] = {({ const Value t174863 = K_78750; ({ const Value t174864[] = {({ const Value t174865 = K_78750; ({ const Value t174866[] = {({ const Value t174867 = K_78750; ({ const Value t174868[] = {z_78753, ({ const Value t174869 = get(K_78750, NM(192), SITE(116663)); ({ const Value t174870[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t174869, NM(297), SITE(116664), t174870, uint32_t(1)); }); })}; invoke(t174867, NM(313), SITE(116665), t174868, uint32_t(2)); }); }), get(get(K_78750, NM(192), SITE(116666)), NM(79), SITE(116667)), Value((0.4 * (1.0 - num(get(get(K_78750, NM(192), SITE(116668)), NM(293), SITE(116669))))))}; invoke(t174865, NM(264), SITE(116670), t174866, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_78750, NM(192), SITE(116671)), NM(224), SITE(116672)))))}; invoke(t174863, NM(264), SITE(116673), t174864, uint32_t(3)); }); })}; invoke(t174861, NM(263), SITE(116674), t174862, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_78754)))}; invoke(t174859, NM(276), SITE(116675), t174860, uint32_t(3)); }); });
if (less(get(get(K_78750, NM(192), SITE(116676)), NM(224), SITE(116677)), Value(0.01), 1)) {
(void)({ const Value t174871[] = {K_78750, ({ const Value t174872 = P15_78755; ({ const Value t174873[] = {Value(x_78778)}; invoke(t174872, NM(114), SITE(116678), t174873, uint32_t(1)); }); }), ({ const Value t174874 = P15_78755; ({ const Value t174875[] = {Value(96.0)}; invoke(t174874, NM(271), SITE(116679), t174875, uint32_t(1)); }); }), Value((60.0 * m3_78754)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_78750, NM(192), SITE(116680)), NM(224), SITE(116681)))))}; call(G.glow3_2514, undefined, t174871, uint32_t(6)); });
}
for (Walk t174876(listed({Value((-34.0)), Value(34.0)})); t174876.next();) { Value e_78781 = t174876.now();
(void)({ const Value t174877 = P15_78755; ({ const Value t174878[] = {Value((num(add(Value(x_78778), e_78781)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_78757, Value(false)}; invoke(t174877, NM(113), SITE(116682), t174878, uint32_t(6)); }); });
}
}
}
(void)({ const Value t174879[] = {K_78750, P15_78755, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t174879, uint32_t(4)); });
(void)({ const Value t174880[] = {K_78750, P15_78755, ({ const Value t174883 = ({ const Value t174881 = global(NM(175), SITE(116683)); ({ const Value t174882[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_78761 - x02_78760) / 45.0))))}), Value(function(w12803, "", 2, {Value(x02_78760)}, 2))}; invoke(t174881, NM(131), SITE(116684), t174882, uint32_t(2)); }); }); ({ const Value t174884[] = {Value(function(w12804, "", 1, {}, 2))}; invoke(t174883, NM(16), SITE(116685), t174884, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2569, undefined, t174880, uint32_t(6)); });
{ double e_78785 = 0.0;
for (; (e_78785 < 7.0); (e_78785 = (e_78785 + 1.0))) {
{
double u_78786 = (Jmod((Jmod(({ double t174887 = ({ Value t174886 = get(K_78750, NM(154), SITE(116686)); (num(t174886) * (truthy(double(i32(e_78785) & i32(1.0))) ? 26.0 : (-26.0))); }); (t174887 + (e_78785 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_78786 > x02_78760) && (u_78786 < x12_78761))) {
{
(void)({ Value t174893 = get(K_78750, NM(160), SITE(116690)); ({ const Value t174892 = (less(get(get(K_78750, NM(192), SITE(116688)), NM(224), SITE(116689)), Value(0.4), 1) ? ({ const Value t174888 = K_78750; ({ const Value t174889[] = {(truthy(double(i32(e_78785) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t174888, NM(263), SITE(116687), t174889, uint32_t(2)); }); }) : ({ const Value t174890[] = {({ Value t174891 = G.SHADE_2754; element(t174891, Jmod(e_78785, 6.0)); })}; call(mat5_78756, undefined, t174890, uint32_t(1)); })); set(t174893, NM(27), t174892, SITE(116691)); t174892; }); });
(void)({ const Value t174894 = get(K_78750, NM(160), SITE(116692)); ({ const Value t174895[] = {({ const Value t174896 = P15_78755; ({ const Value t174897[] = {Value(u_78786)}; invoke(t174896, NM(114), SITE(116693), t174897, uint32_t(1)); }); }), ({ const Value t174898 = P15_78755; ({ const Value t174899[] = {Value((f12796(Value(u_78786)) + 4.6))}; invoke(t174898, NM(271), SITE(116694), t174899, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_78754))), Value(Jmax(1.2, (2.4 * m3_78754)))}; invoke(t174894, NM(46), SITE(116695), t174895, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 89413
Value w12862(const Call& c) { Globals& G = *now_; (void)c;   const double cx_79204 = num(c.fn->held_()[0]); const double h4_79202 = num(c.fn->held_()[1]); const double r_79201 = num(c.fn->held_()[2]); const double d_79193 = num(c.fn->held_()[3]);  Value __79209 = c[0]; Value e_79210 = c[1]; 
double a2_79211 = ({ double t176282 = (num(e_79210) / 9.0); (t176282 * G.TAU44_2813); });
return listed({listed({Value(f12860(cx_79204, d_79193)), Value((h4_79202 + 0.3))}), listed({Value(f12860((cx_79204 + (std::cos(a2_79211) * r_79201)), d_79193)), Value((h4_79202 + ((std::sin(a2_79211) * r_79201) * 0.4)))})});
}
// species 90543
Value w12961(const Call& c) { (void)c;     Value r_79544 = c[0]; 
return (less(r_79544, Value(0.5), 0) ? listed({TX(2125), Value(9.0), Value(14.0)}) : (less(r_79544, Value(0.84), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : listed({TX(2124), Value(9.0), Value(13.0)})));
}
// function 90960
Value w12995(const Call& c) { (void)c;      
return Value(0.0);
}
// r 91616
Value f13060(double q3_79923, Value sd_79915, Box* i_79918) { Globals& G = *now_; 
return ({ const Value t177686[] = {sd_79915, Value((6.0 + q3_79923)), i_79918->v}; call(G.hash_260, undefined, t177686, uint32_t(3)); });
}
// r 91750
Value f13073(double q2_80027, Value sd_80011, Box* i_80014) { Globals& G = *now_; 
return ({ const Value t177893[] = {sd_80011, Value((40.0 + q2_80027)), i_80014->v}; call(G.hash_260, undefined, t177893, uint32_t(3)); });
}
// function 91806
Value w13079(const Call& c) { (void)c;     Value a2_80060 = c[0]; Value b_80061 = c[1]; 
return Value(({ Value t177949 = element(a2_80060, 0.0); (num(t177949) - num(element(b_80061, 0.0))); }));
}
// dive 92471
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80450 = c[0]; 
(void)({ const Value t178919 = E2_80450; ({ const Value t178920[] = {TX(8683), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t178919, NM(477), SITE(118932), t178920, uint32_t(5)); }); });
if ((!truthy(get(E2_80450, NM(293), SITE(118933))) || less(get(E2_80450, NM(1067), SITE(118934)), Value(0.3), 0))) {
return undefined;
}
double T5_80451 = 9.0; double u_80452 = Jmod(num(({ Value t178923 = get(E2_80450, NM(153), SITE(118935)); add(t178923, Value((5.0 * num(({ const Value t178921 = E2_80450; ({ const Value t178922[] = {Value(4.0)}; invoke(t178921, NM(158), SITE(118936), t178922, uint32_t(1)); }); }))))); })), T5_80451); double F7_80453 = 3.9;
Value o_80454 = made(SHAPE(1926), {Value(1.0), TX(2206), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_80452 < 2.4)) {
(void)({ const Value t178924 = E2_80450; ({ const Value t178925[] = {Value(1.0), ({ const Value t178926[] = {Value((-0.4)), Value(2.0), ({ const Value t178927[] = {Value((u_80452 / 1.6))}; call(G.clamp4_256, undefined, t178927, uint32_t(1)); })}; call(G.mix3_257, undefined, t178926, uint32_t(3)); }), ({ Obj* t178928 = object(5); copyInto(t178928, o_80454); t178928->put(NM(144), ((u_80452 < 1.6) ? ({ 0.0; undefined; }) : TX(361))); t178928->put(NM(142), ((u_80452 < 1.6) ? Value((u_80452 * 5.0)) : ({ 0.0; undefined; }))); t178928->put(NM(145), Value(1.0)); t178928->put(NM(664), Value(7.55)); Value{t178928}; })}; invoke(t178924, NM(696), SITE(118937), t178925, uint32_t(3)); }); });
} else {
if ((u_80452 < (2.4 + F7_80453))) {
{
double q2_80455 = (u_80452 - 2.4); double y_80456 = ((7.55 + (1.2 * q2_80455)) - (((G.G9_2981 / 2.0) * q2_80455) * q2_80455)); const Value t178929 = get(E2_80450, NM(1130), SITE(118938)); needObject(t178929); Value c2_80457 = get(t178929, NM(160), SITE(118939));
if ((y_80456 > (-0.6))) {
{
(void)({ const Value t178930 = c2_80457; invoke(t178930, NM(35), SITE(118940), nullptr, uint32_t(0)); });
(void)({ const Value t178931 = c2_80457; ({ const Value t178932[] = {({ const Value t178933 = get(E2_80450, NM(794), SITE(118941)); ({ const Value t178934[] = {Value((2.1 + (0.5 * q2_80455)))}; invoke(t178933, NM(114), SITE(118942), t178934, uint32_t(1)); }); }), ({ const Value t178935 = get(E2_80450, NM(794), SITE(118943)); ({ const Value t178936[] = {Value((y_80456 + 0.9))}; invoke(t178935, NM(271), SITE(118944), t178936, uint32_t(1)); }); })}; invoke(t178931, NM(201), SITE(118945), t178932, uint32_t(2)); }); });
(void)({ const Value t178937 = c2_80457; ({ const Value t178938[] = {Value((((q2_80455 / F7_80453) * M_PI) * 3.0))}; invoke(t178937, NM(650), SITE(118946), t178938, uint32_t(1)); }); });
(void)({ const Value t178939 = E2_80450; ({ const Value t178940[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_80450, NM(265), SITE(118947))))), ({ Obj* t178941 = object(3); copyInto(t178941, o_80454); t178941->put(NM(144), TX(361)); t178941->put(NM(145), Value(1.0)); Value{t178941}; })}; invoke(t178939, NM(1633), SITE(118948), t178940, uint32_t(4)); }); });
(void)({ const Value t178942 = c2_80457; invoke(t178942, NM(40), SITE(118949), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t178943 = E2_80450; ({ const Value t178944[] = {Value(2.0), Value((-1.6)), ({ Obj* t178945 = object(3); copyInto(t178945, o_80454); t178945->put(NM(144), TX(69)); t178945->put(NM(145), Value(1.0)); Value{t178945}; })}; invoke(t178943, NM(696), SITE(118950), t178944, uint32_t(3)); }); });
return undefined;
}
// dot 94585
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80686 = c[0]; Value x_80687 = c[1]; Value y_80688 = c[2]; Value r_80689 = c[3]; Value col_80690 = c[4]; Value a2_80691 = c[5]; 
(void)({ const Value t179311 = ({ const Value t179310[] = {col_80690, a2_80691}; call(G.css2_1896, undefined, t179310, uint32_t(2)); }); set(c2_80686, NM(27), t179311, SITE(119226)); t179311; });
(void)({ const Value t179312 = c2_80686; invoke(t179312, NM(180), SITE(119227), nullptr, uint32_t(0)); });
(void)({ const Value t179313 = c2_80686; ({ const Value t179314[] = {x_80687, y_80688, r_80689, Value(0.0), Value(G.TAU49_3064)}; invoke(t179313, NM(196), SITE(119228), t179314, uint32_t(5)); }); });
(void)({ const Value t179315 = c2_80686; invoke(t179315, NM(182), SITE(119229), nullptr, uint32_t(0)); });
return undefined;
}
// door 94905
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80767 = c[0]; 
(void)({ const Value t179491[] = {B13_80767, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179491, uint32_t(3)); });
(void)({ const Value t179492 = B13_80767; ({ const Value t179493[] = {({ const Value t179494 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t179495[] = {Value(function(w13273, "", 1, {}, 2))}; invoke(t179494, NM(16), SITE(119308), t179495, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t179492, NM(275), SITE(119309), t179493, uint32_t(3)); }); });
(void)({ const Value t179496 = B13_80767; ({ const Value t179497[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t179496, NM(113), SITE(119310), t179497, uint32_t(6)); }); });
(void)({ const Value t179498 = B13_80767; ({ const Value t179499[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t179498, NM(262), SITE(119311), t179499, uint32_t(5)); }); });
(void)({ const Value t179500 = B13_80767; ({ const Value t179501[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t179500, NM(262), SITE(119312), t179501, uint32_t(5)); }); });
(void)({ const Value t179502 = B13_80767; ({ const Value t179503[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179502, NM(49), SITE(119313), t179503, uint32_t(3)); }); });
(void)({ const Value t179504 = B13_80767; ({ const Value t179505[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t179504, NM(49), SITE(119314), t179505, uint32_t(3)); }); });
for (Walk t179506(listed({Value(0.4), Value(1.2), Value(2.0)})); t179506.next();) { Value y_80769 = t179506.now();
(void)({ const Value t179507 = B13_80767; ({ const Value t179508[] = {Value((-1.36)), y_80769, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179507, NM(113), SITE(119315), t179508, uint32_t(5)); }); });
}
(void)({ const Value t179509 = B13_80767; ({ const Value t179510[] = {TX(8698), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179509, NM(39), SITE(119316), t179510, uint32_t(5)); }); });
(void)({ const Value t179511 = B13_80767; ({ const Value t179512[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t179511, NM(113), SITE(119317), t179512, uint32_t(6)); }); });
(void)({ const Value t179513 = B13_80767; ({ const Value t179514[] = {TX(2271), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t179513, NM(39), SITE(119318), t179514, uint32_t(5)); }); });
(void)({ const Value t179515 = B13_80767; ({ const Value t179516[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3087)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179515, NM(49), SITE(119319), t179516, uint32_t(3)); }); });
(void)({ const Value t179517 = B13_80767; ({ const Value t179518[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3087)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t179517, NM(49), SITE(119320), t179518, uint32_t(3)); }); });
{ double y_80770 = 0.3;
for (; ({ double t179520 = y_80770; (t179520 < G.H3_3087); }); (void)(y_80770 = (y_80770 + 0.34))) {
(void)({ const Value t179521 = B13_80767; ({ const Value t179522[] = {listed({listed({Value(4.4), Value(y_80770)}), listed({Value(4.9), Value(y_80770)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t179521, NM(49), SITE(119321), t179522, uint32_t(3)); }); });
} }
(void)({ const Value t179523 = B13_80767; ({ const Value t179524[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179523, NM(113), SITE(119322), t179524, uint32_t(6)); }); });
{ double e_80771 = 0.0;
for (; (e_80771 < 4.0); (e_80771 = (e_80771 + 1.0))) {
(void)({ const Value t179526 = B13_80767; ({ const Value t179527[] = {Value((-5.0)), Value((3.3 - (e_80771 * 0.42))), Value((2.2 - (0.4 * double(i32(e_80771) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t179526, NM(113), SITE(119323), t179527, uint32_t(6)); }); });
} }
(void)({ const Value t179528[] = {B13_80767, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3104, undefined, t179528, uint32_t(4)); });
(void)({ const Value t179529[] = {B13_80767, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179529, uint32_t(2)); });
return undefined;
}
// deepdish 96792
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K_81412 = c[0]; Value i_81413 = c[1]; Value T5_81414 = c[2]; 
Value P15_81415 = ({ const Value t181296[] = {K_81412, i_81413, T5_81414}; call(G.begin2_3176, undefined, t181296, uint32_t(3)); }); Value mat5_81416 = ({ const Value t181297[] = {K_81412, T5_81414}; call(G.matOf_3193, undefined, t181297, uint32_t(2)); }); double R5_81417 = 95.0; const Value t181298 = K_81412; needObject(t181298); Value c2_81418 = get(t181298, NM(160), SITE(120353)); Value L3_81419 = get(t181298, NM(192), SITE(120354));
(void)({ const Value t181299 = c2_81418; invoke(t181299, NM(180), SITE(120355), nullptr, uint32_t(0)); });
(void)({ const Value t181300 = c2_81418; ({ const Value t181301[] = {({ const Value t181302 = P15_81415; ({ const Value t181303[] = {Value(0.0)}; invoke(t181302, NM(114), SITE(120356), t181303, uint32_t(1)); }); }), ({ const Value t181304 = P15_81415; ({ const Value t181305[] = {Value(6.0)}; invoke(t181304, NM(271), SITE(120357), t181305, uint32_t(1)); }); }), Value(((R5_81417 * 1.12) * num(get(P15_81415, NM(265), SITE(120358))))), Value((14.0 * num(get(P15_81415, NM(265), SITE(120359))))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181300, NM(181), SITE(120360), t181301, uint32_t(7)); }); });
(void)({ const Value t181307 = ({ const Value t181306[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_81416, undefined, t181306, uint32_t(1)); }); set(c2_81418, NM(27), t181307, SITE(120361)); t181307; });
(void)({ const Value t181308 = c2_81418; invoke(t181308, NM(182), SITE(120362), nullptr, uint32_t(0)); });
(void)({ const Value t181309 = c2_81418; invoke(t181309, NM(184), SITE(120363), nullptr, uint32_t(0)); });
(void)({ const Value t181310 = c2_81418; invoke(t181310, NM(180), SITE(120364), nullptr, uint32_t(0)); });
(void)({ const Value t181311 = c2_81418; ({ const Value t181312[] = {({ const Value t181313 = P15_81415; ({ const Value t181314[] = {Value(0.0)}; invoke(t181313, NM(114), SITE(120365), t181314, uint32_t(1)); }); }), ({ const Value t181315 = P15_81415; ({ const Value t181316[] = {Value(7.0)}; invoke(t181315, NM(271), SITE(120366), t181316, uint32_t(1)); }); }), Value((R5_81417 * num(get(P15_81415, NM(265), SITE(120367))))), Value((10.5 * num(get(P15_81415, NM(265), SITE(120368))))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181311, NM(181), SITE(120369), t181312, uint32_t(7)); }); });
(void)({ const Value t181318 = ({ const Value t181317[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_81416, undefined, t181317, uint32_t(1)); }); set(c2_81418, NM(27), t181318, SITE(120370)); t181318; });
(void)({ const Value t181319 = c2_81418; invoke(t181319, NM(182), SITE(120371), nullptr, uint32_t(0)); });
(void)({ const Value t181320 = c2_81418; invoke(t181320, NM(184), SITE(120372), nullptr, uint32_t(0)); });
(void)({ const Value t181321 = c2_81418; invoke(t181321, NM(35), SITE(120373), nullptr, uint32_t(0)); });
(void)({ const Value t181322 = c2_81418; invoke(t181322, NM(317), SITE(120374), nullptr, uint32_t(0)); });
(void)({ const Value t181323 = c2_81418; const Value t181325 = get(t181323, NM(30), SITE(120375)); const double t181326 = (num(t181325) * 0.5); set(t181323, NM(30), Value(t181326), SITE(120376)); t181326; });
{ double e_81420 = 1.0;
for (; (e_81420 < 6.0); (e_81420 = (e_81420 + 1.0))) {
{
(void)({ const Value t181328 = c2_81418; invoke(t181328, NM(180), SITE(120377), nullptr, uint32_t(0)); });
(void)({ const Value t181329 = c2_81418; ({ const Value t181330[] = {({ const Value t181331 = P15_81415; ({ const Value t181332[] = {Value(0.0)}; invoke(t181331, NM(114), SITE(120378), t181332, uint32_t(1)); }); }), ({ const Value t181333 = P15_81415; ({ const Value t181334[] = {Value((7.0 - (e_81420 * 1.1)))}; invoke(t181333, NM(271), SITE(120379), t181334, uint32_t(1)); }); }), Value(({ double t181335 = (R5_81417 * num(get(P15_81415, NM(265), SITE(120380)))); (t181335 * (1.0 - (e_81420 * 0.17))); })), Value(({ double t181336 = (10.5 * num(get(P15_81415, NM(265), SITE(120381)))); (t181336 * (1.0 - (e_81420 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181329, NM(181), SITE(120382), t181330, uint32_t(7)); }); });
(void)({ const Value t181337 = c2_81418; invoke(t181337, NM(184), SITE(120383), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t181338 = P15_81415; ({ const Value t181339[] = {({ const Value t181340 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t181341[] = {Value(function(w13393, "", 1, {Value(R5_81417)}, 2))}; invoke(t181340, NM(16), SITE(120384), t181341, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t181338, NM(276), SITE(120385), t181339, uint32_t(3)); }); });
(void)({ const Value t181342 = c2_81418; invoke(t181342, NM(40), SITE(120386), nullptr, uint32_t(0)); });
for (Walk t181343(listed({Value(((-R5_81417) * 1.1)), Value((R5_81417 * 1.1)), Value(14.0)})); t181343.next();) { Value x_81422 = t181343.now();
(void)({ const Value t181344 = P15_81415; ({ const Value t181345[] = {f3501(P15_81415, x_81422, 3.0, 1.2, Value((equal(x_81422, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t181344, NM(276), SITE(120387), t181345, uint32_t(3)); }); });
}
(void)({ const Value t181346 = P15_81415; ({ const Value t181347[] = {listed({listed({listed({Value(((-R5_81417) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R5_81417 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t181346, NM(276), SITE(120388), t181347, uint32_t(3)); }); });
(void)({ const Value t181348 = P15_81415; ({ const Value t181349[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t181350[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81416, undefined, t181350, uint32_t(1)); })}; invoke(t181348, NM(275), SITE(120389), t181349, uint32_t(2)); }); });
for (Walk t181351(listed({Value(((-R5_81417) * 1.1)), Value(14.0), Value((R5_81417 * 1.1))})); t181351.next();) { Value x_81423 = t181351.now();
(void)({ const Value t181352[] = {K_81412, P15_81415, x_81423, Value((equal(x_81423, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_81423}; call(G.blinker_3194, undefined, t181352, uint32_t(7)); });
}
(void)({ L3_81419; undefined; });
return undefined;
}
// koi 97684
Value w13474(const Call& c) { (void)c;     Value d_81856 = c[0]; 
return Value((less(d_81856, Value(104.0), 1) && less(d_81856, Value(127.0), 0)));
}
// function 102315
Value w13778(const Call& c) { (void)c;   const double n3_83777 = num(c.fn->held_()[0]); const Value K_83774 = c.fn->held_()[1]; const Value q2_83775 = c.fn->held_()[2];  Value X_83778 = c[0]; Value d_83779 = c[1]; Value u_83780 = c[2]; 
{ double j_83781 = 0.0;
for (; (j_83781 < n3_83777); (j_83781 = (j_83781 + 1.0))) {
(void)({ const Value t186912 = K_83774; ({ const Value t186913[] = {TX(8829), Value((num(X_83778) - ((num(d_83779) * j_83781) * 0.9))), get(q2_83775, NM(139), SITE(123309)), made(SHAPE(1981), {d_83779, Value(({ double t186914 = (num(u_83780) * 8.0); (t186914 + j_83781); })), TX(8830), TX(8831), Value((truthy(j_83781) ? 0.8 : 1.0))})}; invoke(t186912, NM(1087), SITE(123310), t186913, uint32_t(4)); }); });
} }
return undefined;
}
// cyclepark 102361
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K_83817 = c[0]; Value q2_83818 = c[1]; Value T5_83819 = c[2]; 
Value P15_83820 = ({ const Value t187008[] = {K_83817, T5_83819}; call(G.at8_3388, undefined, t187008, uint32_t(2)); }); Value f3_83821 = ({ const Value t187009[] = {K_83817}; call(G.near6_2510, undefined, t187009, uint32_t(1)); }); double n3_83822 = 7.0; const Value t187010 = K_83817; needObject(t187010); Value c2_83823 = get(t187010, NM(160), SITE(123367));
(void)({ const Value t187011 = T5_83819; ({ const Value t187012[] = {get(T5_83819, NM(7), SITE(123368)), get(T5_83819, NM(8), SITE(123369)), Value(2.6)}; invoke(t187011, NM(341), SITE(123370), t187012, uint32_t(3)); }); });
{ double e_83824 = 0.0;
for (; (e_83824 < n3_83822); (e_83824 = (e_83824 + 1.0))) {
{
double a2_83825 = ((e_83824 - (n3_83822 / 2.0)) * 0.8); Value col_83826 = ({ const Value t187014[] = {({ Value t187017 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t187017, ({ const Value t187015[] = {({ Value t187016 = get(q2_83818, NM(141), SITE(123371)); add(t187016, Value(e_83824)); }), Value(5.0)}; call(G.mod2_3296, undefined, t187015, uint32_t(2)); })); })}; call(f3_83821, undefined, t187014, uint32_t(1)); });
(void)({ const Value t187018 = c2_83823; invoke(t187018, NM(180), SITE(123372), nullptr, uint32_t(0)); });
for (Walk t187019(listed({Value((-0.28)), Value(0.28)})); t187019.next();) { Value w_83827 = t187019.now();
{
(void)({ const Value t187020 = c2_83823; ({ const Value t187021[] = {({ Value t187024 = ({ const Value t187022 = P15_83820; ({ const Value t187023[] = {add(Value(a2_83825), w_83827)}; invoke(t187022, NM(114), SITE(123373), t187023, uint32_t(1)); }); }); add(t187024, Value((0.2 * num(get(P15_83820, NM(265), SITE(123374)))))); }), ({ const Value t187025 = P15_83820; ({ const Value t187026[] = {Value(0.33)}; invoke(t187025, NM(271), SITE(123375), t187026, uint32_t(1)); }); })}; invoke(t187020, NM(187), SITE(123376), t187021, uint32_t(2)); }); });
(void)({ const Value t187027 = c2_83823; ({ const Value t187028[] = {({ const Value t187029 = P15_83820; ({ const Value t187030[] = {add(Value(a2_83825), w_83827)}; invoke(t187029, NM(114), SITE(123377), t187030, uint32_t(1)); }); }), ({ const Value t187031 = P15_83820; ({ const Value t187032[] = {Value(0.33)}; invoke(t187031, NM(271), SITE(123378), t187032, uint32_t(1)); }); }), Value((0.2 * num(get(P15_83820, NM(265), SITE(123379))))), Value((0.33 * num(get(P15_83820, NM(265), SITE(123380))))), Value(0.0), Value(0.0), Value(G.TAU53_3221)}; invoke(t187027, NM(181), SITE(123381), t187028, uint32_t(7)); }); });
}
}
(void)({ const Value t187034 = ({ const Value t187033[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_83821, undefined, t187033, uint32_t(1)); }); set(c2_83823, NM(179), t187034, SITE(123382)); t187034; });
(void)({ const double t187035 = 1.0; set(c2_83823, NM(183), Value(t187035), SITE(123383)); t187035; });
(void)({ const Value t187036 = c2_83823; invoke(t187036, NM(184), SITE(123384), nullptr, uint32_t(0)); });
(void)({ const Value t187037 = P15_83820; ({ const Value t187038[] = {listed({listed({listed({Value((a2_83825 - 0.28)), Value(0.33)}), listed({Value((a2_83825 - 0.1)), Value(0.74)}), listed({Value((a2_83825 + 0.22)), Value(0.74)}), listed({Value((a2_83825 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_83825 + 0.2)), Value(0.74)}), listed({Value((a2_83825 + 0.18)), Value(1.02)}), listed({Value((a2_83825 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_83825 - 0.12)), Value(0.74)}), listed({Value((a2_83825 - 0.14)), Value(0.92)}), listed({Value((a2_83825 - 0.24)), Value(0.92)})})}), col_83826, Value(1.3)}; invoke(t187037, NM(276), SITE(123385), t187038, uint32_t(3)); }); });
(void)({ const Value t187039 = P15_83820; ({ const Value t187040[] = {Value((a2_83825 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t187041[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_83821, undefined, t187041, uint32_t(1)); }), Value(false)}; invoke(t187039, NM(113), SITE(123386), t187040, uint32_t(6)); }); });
}
} }
return undefined;
}
// inside 104216
Value w13935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84567 = c[0]; Value o_84568 = c[1]; 
double u_84569 = ((num(s2_84567) - num(get(self, NM(129), SITE(124391)))) / 50.0); double i_84570 = std::floor(u_84569); double t_84571 = (u_84569 - i_84570); Value get_84572 = Value(function(w13936, "get", 1, {self}, 2)); Value a2_84573 = ({ const Value t188882[] = {Value(i_84570)}; call(get_84572, undefined, t188882, uint32_t(1)); }); Value b_84574 = ({ const Value t188883[] = {Value((i_84570 + 1.0))}; call(get_84572, undefined, t188883, uint32_t(1)); });
(void)({ const Value t188886 = ({ Value t188885 = element(a2_84573, 0.0); add(t188885, Value((({ Value t188884 = element(b_84574, 0.0); (num(t188884) - num(element(a2_84573, 0.0))); }) * t_84571))); }); set(o_84568, NM(1766), t188886, SITE(124392)); t188886; });
(void)({ const Value t188889 = ({ Value t188888 = element(a2_84573, 1.0); add(t188888, Value((({ Value t188887 = element(b_84574, 1.0); (num(t188887) - num(element(a2_84573, 1.0))); }) * t_84571))); }); set(o_84568, NM(1418), t188889, SITE(124393)); t188889; });
return o_84568;
}
// plastic 108569
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K_86426 = c[0]; Value a2_86427 = c[1]; Value b_86428 = c[2]; 
{ double X_86429 = (std::ceil((num(a2_86427) / 2.0)) * 2.0);
for (; less(Value(X_86429), b_86428, 0); (void)(X_86429 = (X_86429 + 2.0))) {
{
Value c2_86430 = (truthy(double(i32(Jround((X_86429 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t191871 = K_86426; ({ const Value t191872[] = {listed({listed({Value((X_86429 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_86429 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_86429 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_86429 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t191873[] = {c2_86430, Value(0.92)}; call(G.dim8_3669, undefined, t191873, uint32_t(2)); })}; invoke(t191871, NM(801), SITE(126175), t191872, uint32_t(2)); }); });
(void)({ const Value t191874 = K_86426; ({ const Value t191875[] = {Value((X_86429 + 0.35)), Value((X_86429 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t191876[] = {c2_86430, Value(0.78)}; call(G.dim8_3669, undefined, t191876, uint32_t(2)); })}; invoke(t191874, NM(367), SITE(126176), t191875, uint32_t(6)); }); });
(void)({ const Value t191877 = K_86426; ({ const Value t191878[] = {Value((X_86429 + 0.1)), Value((X_86429 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t191879[] = {c2_86430, Value(1.06)}; call(G.dim8_3669, undefined, t191879, uint32_t(2)); })}; invoke(t191877, NM(445), SITE(126177), t191878, uint32_t(7)); }); });
}
} }
return undefined;
}
// zed 111100
Value w14439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87308 = c[0]; Value f3_87309 = c[1]; Value lat2_87310 = c[2]; 
return Value((less(side7_87308, Value(0.0), 0) ? (30.0 - num(lat2_87310)) : ((num(lat2_87310) - num(get(f3_87309, NM(1714), SITE(127523)))) + 35.6)));
}
// g 111140
Value f14449(Value v_87370, Value f3_87371) { 
return (equal(Value(kindOf(v_87370)), TX(125)) ? ({ const Value t194243[] = {f3_87371}; call(v_87370, undefined, t194243, uint32_t(1)); }) : v_87370);
}
// function 111244
Value w14471(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87484 = c[0]; 
return f14468(f3_87484, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87454);
}
// stale 111860
Value w14643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88366 = c[0]; 
return Value((std::fabs(({ Value t195587 = ({ const Value t195583 = get(i_88366, NM(146), SITE(128366)); !t195583.none() ? t195583 : Value(0.0); }); (num(t195587) - num(({ const Value t195586 = ({ const Value t195584 = self; ({ const Value t195585[] = {get(i_88366, NM(114), SITE(128367))}; invoke(t195584, NM(3224), SITE(128368), t195585, uint32_t(1)); }); }); !t195586.none() ? t195586 : Value(0.0); }))); })) > 0.05));
}
// drop 111911
Value w14650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(153), SITE(128420)))) {
(void)({ const Value t195629 = get(get(self, NM(1338), SITE(128421)), NM(339), SITE(128422)); ({ const Value t195630[] = {get(self, NM(153), SITE(128423))}; invoke(t195629, NM(1070), SITE(128424), t195630, uint32_t(1)); }); });
}
(void)({ const Value t195631 = null; set(self, NM(153), t195631, SITE(128425)); t195631; });
return undefined;
}
// TREE 113639
Value w14749(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3898);
}
// leafy 116361
Value w14933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89645 = c[0]; Value z_89646 = c[1]; Value side7_89647 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(130416)), NM(79), SITE(130417)), NM(50), SITE(130418)), TX(146)) || equal(get(get(get(self, NM(4), SITE(130419)), NM(79), SITE(130420)), NM(50), SITE(130421)), TX(43))) && less(({ const Value t198167 = get(self, NM(4), SITE(130422)); ({ const Value t198168[] = {X_89645, Value(function(w14934, "", 1, {}, 2))}; invoke(t198167, NM(329), SITE(130423), t198168, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3809(self, X_89645, z_89646, side7_89647);
}
const Value t198171 = listOf(({ const Value t198169 = get(self, NM(4), SITE(130424)); ({ const Value t198170[] = {X_89645}; invoke(t198169, NM(427), SITE(130425), t198170, uint32_t(1)); }); })); Value a2_89648 = element(t198171, 0.0); Value b_89649 = element(t198171, 1.0); Value t_89650 = element(t198171, 2.0); Value A3_89651 = get(element(get(get(self, NM(79), SITE(130426)), NM(400), SITE(130427)), a2_89648), NM(812), SITE(130428)); Value B13_89652 = get(element(get(get(self, NM(79), SITE(130429)), NM(400), SITE(130430)), b_89649), NM(812), SITE(130431)); Value F7_89653 = (less(t_89650, Value(0.5), 0) ? ({ const Value t198172 = A3_89651; truthy(t198172) ? t198172 : B13_89652; }) : ({ const Value t198173 = B13_89652; truthy(t198173) ? t198173 : A3_89651; }));
return (truthy(F7_89653) ? ({ const Value t198174 = self; ({ const Value t198175[] = {element(F7_89653, 2.0)}; invoke(t198174, NM(577), SITE(130432), t198175, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 116495
Value w14966(const Call& c) { (void)c;     Value q2_89807 = c[0]; 
return get(q2_89807, NM(203), SITE(131029));
}
// yard 116845
Value w15028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90050 = c[0]; Value s2_90051 = c[1]; Value e_90052 = c[2]; 
return Value(({ double t199053 = Jmax(0.0, (num(({ const Value t199051[] = {i_90050, s2_90051}; call(G.tar4_3741, undefined, t199051, uint32_t(2)); })) - num(e_90052))); (t199053 * (1.0 - num(({ const Value t199052[] = {Value(std::fabs((num(s2_90051) - num(get(i_90050, NM(78), SITE(131311)))))), add(get(G.STOP_813, NM(131), SITE(131312)), Value(26.0)), add(get(G.STOP_813, NM(131), SITE(131313)), Value(38.0))}; call(G.ease_259, undefined, t199052, uint32_t(3)); })))); }));
}
// paint4 117342
Value f15121(Value at15_90645, Value draw4_90646, Value st4_90636, Value i_90627, Value opt_90634, Value f3_90631, Value old3_90633) { 
Value t_90647 = get(st4_90636, NM(154), SITE(132741));
(void)({ const Value t200510 = ({ const Value t200509 = i_90627; Value t200508 = get(t200509, NM(1052), SITE(132742)); if (t200508.none()) { t200508 = t_90647; set(t200509, NM(1052), t200508, SITE(132743)); } t200508; }); set(st4_90636, NM(154), t200510, SITE(132744)); t200510; });
Value c2_90648 = undefined;
{ Finally fin_200511([&] {
(void)({ const Value t200512 = t_90647; set(st4_90636, NM(154), t200512, SITE(132745)); t200512; });
});
{
(void)(c2_90648 = ({ const Value t200513 = st4_90636; ({ const Value t200514[] = {({ Obj* t200515 = object(5); copyInto(t200515, at15_90645); copyInto(t200515, opt_90634); t200515->put(NM(164), Value((num(get(at15_90645, NM(164), SITE(132746))) * num(f3_90631)))); t200515->put(NM(3), Value(f15120(get(at15_90645, NM(3), SITE(132747)), f3_90631))); t200515->put(NM(580), ({ const Value t200516 = get(at15_90645, NM(580), SITE(132748)); !truthy(t200516) ? t200516 : Value(f15120(get(at15_90645, NM(580), SITE(132749)), f3_90631)); })); Value{t200515}; }), draw4_90646}; invoke(t200513, NM(297), SITE(132750), t200514, uint32_t(2)); }); }));
}
}
if (truthy(c2_90648)) {
{
(void)({ const Value t200517 = get(c2_90648, NM(113), SITE(132751)); set(i_90627, NM(113), t200517, SITE(132752)); t200517; });
(void)({ Value t200519 = c2_90648; ({ const Value t200518 = get(st4_90636, NM(225), SITE(132753)); set(t200519, NM(225), t200518, SITE(132754)); t200518; }); });
}
} else {
(void)({ const bool t200520 = true; set(i_90627, NM(1798), Value(t200520), SITE(132755)); t200520; });
}
if (truthy(old3_90633)) {
(void)({ const Value t200521 = old3_90633; invoke(t200521, NM(499), SITE(132756), nullptr, uint32_t(0)); });
}
return c2_90648;
}
Value w15121(const Call& c) { (void)c; const Value st4_90636 = c.fn->held_()[0]; const Value i_90627 = c.fn->held_()[1]; const Value opt_90634 = c.fn->held_()[2]; const Value f3_90631 = c.fn->held_()[3]; const Value old3_90633 = c.fn->held_()[4]; return Value(f15121(c[0], c[1], st4_90636, i_90627, opt_90634, f3_90631, old3_90633)); }
// function 117476
Value w15137(const Call& c) { (void)c;   const Value feet4_90700 = c.fn->held_()[0];  Value m4_90718 = c[0]; 
return element(feet4_90700, m4_90718);
}
// u 117787
Value f15170(double m3_91035, Value c2_91023) { Globals& G = *now_; 
return ({ const Value t201010[] = {Value(({ double t201012 = (m3_91035 - num(get(c2_91023, NM(255), SITE(133287)))); (t201012 / ({ Value t201011 = get(c2_91023, NM(256), SITE(133288)); (num(t201011) - num(get(c2_91023, NM(255), SITE(133289)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t201010, uint32_t(3)); });
}
// wipe2 119878
Value w15298(const Call& c) { (void)c;     Value P15_91637 = c[0]; Value y_91638 = c[1]; Value l_91639 = c[2]; Value t202411 = c[3]; if (t202411.undef()) t202411 = Value(true); Value two8_91640 = t202411; 
(void)({ const Value t202412 = P15_91637; ({ const Value t202413[] = {glue({TX(260), Value(((-num(l_91639)) * 0.1)), TX(1), y_91638, TX(241), Value(((-num(l_91639)) * 0.96)), TX(1), add(y_91638, Value(4.0))}), Value(1.0), TX(242), Value(0.9)}; invoke(t202412, NM(204), SITE(134530), t202413, uint32_t(4)); }); });
if (truthy(two8_91640)) {
(void)({ const Value t202414 = P15_91637; ({ const Value t202415[] = {glue({TX(260), Value((num(l_91639) * 0.9)), TX(1), y_91638, TX(241), Value((num(l_91639) * 0.12)), TX(1), add(y_91638, Value(4.4))}), Value(1.0), TX(242), Value(0.9)}; invoke(t202414, NM(204), SITE(134531), t202415, uint32_t(4)); }); });
}
return undefined;
}
// back 120007
Value w15303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91661 = c[0]; 
(void)({ const Value t202436 = P15_91661; ({ const Value t202437[] = {({ const Value t202438[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx2_4025, undefined, t202438, uint32_t(4)); }), TX(2581)}; invoke(t202436, NM(202), SITE(134537), t202437, uint32_t(2)); }); });
(void)({ const Value t202439[] = {P15_91661, TX(9005), TX(9006)}; call(G.line5_4048, undefined, t202439, uint32_t(3)); });
(void)({ const Value t202440 = P15_91661; ({ const Value t202441[] = {({ const Value t202442[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4025, undefined, t202442, uint32_t(4)); }), TX(2581)}; invoke(t202440, NM(127), SITE(134538), t202441, uint32_t(2)); }); });
(void)({ const Value t202443[] = {P15_91661, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(9007), Value(true), Value(0.8)}; call(G.lam_7252, undefined, t202443, uint32_t(5)); });
(void)({ const Value t202444 = P15_91661; ({ const Value t202445[] = {({ const Value t202446[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx2_4025, undefined, t202446, uint32_t(5)); }), TX(363)}; invoke(t202444, NM(202), SITE(134539), t202445, uint32_t(2)); }); });
return undefined;
}
// nose 120924
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91830 = c[0]; 
(void)({ const Value t203347 = P15_91830; ({ const Value t203348[] = {({ const Value t203349[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t203349, uint32_t(7)); }), TX(289), Value(0.25)}; invoke(t203347, NM(202), SITE(134803), t203348, uint32_t(3)); }); });
(void)({ Value t203350 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4930(P15_91830, t203350, made(SHAPE(2123), {Value(0.0)})); });
(void)({ const Value t203351 = P15_91830; ({ const Value t203352[] = {TX(9084), Value(2.6), TX(242), Value(1.0)}; invoke(t203351, NM(204), SITE(134804), t203352, uint32_t(4)); }); });
(void)({ const Value t203353[] = {P15_91830, Value(201.0), Value(104.0)}; call(G.wipe2_4042, undefined, t203353, uint32_t(3)); });
(void)({ const Value t203354 = P15_91830; ({ const Value t203355[] = {TX(9085), Value(0.7), TX(2576), Value(0.7)}; invoke(t203354, NM(204), SITE(134805), t203355, uint32_t(4)); }); });
Value d_91831 = ({ const Value t203356[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_4027, undefined, t203356, uint32_t(7)); });
(void)({ const Value t203357[] = {P15_91830, d_91831, Value(96.0), Value(128.0)}; call(G.hole2_4050, undefined, t203357, uint32_t(4)); });
(void)({ const Value t203358[] = {P15_91830, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2603), Value(0.7), Value(1.4)}; call(G.slats_4049, undefined, t203358, uint32_t(9)); });
(void)({ const Value t203359 = P15_91830; ({ const Value t203360[] = {d_91831, Value(1.6), TX(363), Value(0.8)}; invoke(t203359, NM(204), SITE(134806), t203360, uint32_t(4)); }); });
for (Walk t203361(listed({Value(82.0), Value(102.0)})); t203361.next();) { Value x_91832 = t203361.now();
{
(void)({ const Value t203362 = P15_91830; ({ const Value t203363[] = {TX(212), ({ const Value t203364[] = {Value((num(x_91832) - 8.0)), Value(98.0), add(x_91832, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4025, undefined, t203364, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t203362, NM(287), SITE(134807), t203363, uint32_t(3)); }); });
(void)({ const Value t203365 = P15_91830; ({ const Value t203366[] = {({ const Value t203367[] = {Value((num(x_91832) - 8.0)), Value(98.0), add(x_91832, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4025, undefined, t203367, uint32_t(5)); }), Value(1.2), TX(363), Value(1.0)}; invoke(t203365, NM(570), SITE(134808), t203366, uint32_t(4)); }); });
}
}
(void)({ const Value t203368 = P15_91830; ({ const Value t203369[] = {TX(1937), ({ const Value t203370[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx2_4025, undefined, t203370, uint32_t(5)); })}; invoke(t203368, NM(287), SITE(134809), t203369, uint32_t(2)); }); });
(void)({ const Value t203371 = P15_91830; ({ const Value t203372[] = {({ const Value t203373[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t203373, uint32_t(5)); }), TX(2581)}; invoke(t203371, NM(127), SITE(134810), t203372, uint32_t(2)); }); });
(void)({ const Value t203374[] = {P15_91830, Value(48.0), Value(72.0), TX(387), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7255, undefined, t203374, uint32_t(7)); });
(void)({ const Value t203375 = P15_91830; ({ const Value t203376[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t203375, NM(631), SITE(134811), t203376, uint32_t(4)); }); });
for (Walk t203377(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t203377.next();) { Value x_91833 = t203377.now();
(void)({ const Value t203378 = P15_91830; ({ const Value t203379[] = {({ const Value t203380[] = {Value((num(x_91833) - 3.0)), Value(352.0), add(x_91833, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx2_4025, undefined, t203380, uint32_t(5)); }), TX(365)}; invoke(t203378, NM(202), SITE(134812), t203379, uint32_t(2)); }); });
}
(void)({ const Value t203381 = P15_91830; ({ const Value t203382[] = {({ const Value t203383[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx2_4025, undefined, t203383, uint32_t(5)); }), TX(365)}; invoke(t203381, NM(127), SITE(134813), t203382, uint32_t(2)); }); });
return undefined;
}
// face 121188
Value w15387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91860 = c[0]; 
(void)({ const Value t203683 = P15_91860; ({ const Value t203684[] = {({ const Value t203685[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx2_4025, undefined, t203685, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203683, NM(202), SITE(134897), t203684, uint32_t(3)); }); });
return undefined;
}
// lamps 122367
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92050 = c[0]; 
(void)({ Value t204843 = ({ const Value t204842[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_4024, undefined, t204842, uint32_t(4)); }); f4912(P16_92050, t204843, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204844 = P16_92050; ({ const Value t204845[] = {TX(1937), ({ const Value t204846[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_4024, undefined, t204846, uint32_t(4)); })}; invoke(t204844, NM(287), SITE(135226), t204845, uint32_t(2)); }); });
(void)({ const Value t204847 = P16_92050; ({ const Value t204848[] = {({ const Value t204849[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov2_4026, undefined, t204849, uint32_t(3)); }), TX(242)}; invoke(t204847, NM(127), SITE(135227), t204848, uint32_t(2)); }); });
(void)f4922(P16_92050, 76.0, 60.0, 4.0);
return undefined;
}
// first 123185
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92219 = c[0]; 
for (Walk t205736(listed({Value(0.0)})); t205736.next();) { Value x_92220 = t205736.now();
{
Value d_92221 = ({ const Value t205737[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_4027, undefined, t205737, uint32_t(5)); });
(void)({ const Value t205738 = P15_92219; ({ const Value t205739[] = {d_92221, TX(289)}; invoke(t205738, NM(202), SITE(135510), t205739, uint32_t(2)); }); });
(void)({ const Value t205740 = P15_92219; ({ const Value t205741[] = {d_92221, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205740, NM(266), SITE(135511), t205741, uint32_t(4)); }); });
(void)({ const Value t205742 = P15_92219; ({ const Value t205743[] = {d_92221, Value(0.5), TX(2576), Value(0.6)}; invoke(t205742, NM(204), SITE(135512), t205743, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 123300
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92242 = c[0]; 
(void)({ const Value t205908 = P15_92242; ({ const Value t205909[] = {({ const Value t205910[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4025, undefined, t205910, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205908, NM(202), SITE(135567), t205909, uint32_t(2)); }); });
(void)({ const Value t205911 = P15_92242; ({ const Value t205912[] = {({ const Value t205913[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_4024, undefined, t205913, uint32_t(4)); }), TX(289), Value(0.9)}; invoke(t205911, NM(202), SITE(135568), t205912, uint32_t(3)); }); });
(void)({ const Value t205914 = P15_92242; ({ const Value t205915[] = {({ const Value t205916[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_4024, undefined, t205916, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t205914, NM(1869), SITE(135569), t205915, uint32_t(4)); }); });
(void)({ const Value t205917 = P15_92242; ({ const Value t205918[] = {({ const Value t205919[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx2_4025, undefined, t205919, uint32_t(5)); }), TX(2619)}; invoke(t205917, NM(202), SITE(135570), t205918, uint32_t(2)); }); });
(void)({ const Value t205920 = P15_92242; ({ const Value t205921[] = {({ const Value t205922[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx2_4025, undefined, t205922, uint32_t(5)); }), TX(2581)}; invoke(t205920, NM(202), SITE(135571), t205921, uint32_t(2)); }); });
(void)({ const Value t205923 = P15_92242; ({ const Value t205924[] = {TX(9229), Value(2.2), TX(2619), Value(1.0)}; invoke(t205923, NM(204), SITE(135572), t205924, uint32_t(4)); }); });
(void)({ const Value t205925 = P15_92242; ({ const Value t205926[] = {({ const Value t205927[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx2_4025, undefined, t205927, uint32_t(5)); }), TX(365)}; invoke(t205925, NM(127), SITE(135573), t205926, uint32_t(2)); }); });
(void)({ const Value t205928[] = {P15_92242, Value(46.0), Value(40.0)}; call(G.drawbar_4121, undefined, t205928, uint32_t(3)); });
return undefined;
}
// nose 124104
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92405 = c[0]; 
(void)({ Value t206952 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4930(P15_92405, t206952, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
Value n3_92406 = ({ const Value t206953[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_4024, undefined, t206953, uint32_t(6)); });
(void)({ const Value t206954 = P15_92405; ({ const Value t206955[] = {n3_92406, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_4033, Value(0.1)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206954, NM(266), SITE(135978), t206955, uint32_t(4)); }); });
(void)({ const Value t206956 = P15_92405; ({ const Value t206957[] = {n3_92406, Value(0.6), TX(2576), Value(0.6)}; invoke(t206956, NM(204), SITE(135979), t206957, uint32_t(4)); }); });
(void)({ const Value t206958 = P15_92405; ({ const Value t206959[] = {({ const Value t206960[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_4027, undefined, t206960, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206958, NM(202), SITE(135980), t206959, uint32_t(2)); }); });
(void)({ const Value t206961[] = {P15_92405, TX(212), ({ const Value t206962[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx2_4025, undefined, t206962, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206961, uint32_t(3)); });
(void)({ const Value t206963[] = {P15_92405, TX(1937), ({ const Value t206964[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx2_4025, undefined, t206964, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206963, uint32_t(3)); });
(void)({ const Value t206965 = P15_92405; ({ const Value t206966[] = {({ const Value t206967[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx2_4025, undefined, t206967, uint32_t(5)); }), TX(2632)}; invoke(t206965, NM(202), SITE(135981), t206966, uint32_t(2)); }); });
(void)({ const Value t206968[] = {P15_92405, Value(36.0), Value(54.0), TX(2603), Value(86.0), Value(80.0)}; call(G.bump2_7255, undefined, t206968, uint32_t(6)); });
return undefined;
}
// rear 124960
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92596 = c[0]; 
Value B13_92597 = ({ const Value t207996[] = {G.S22_4164, TX(9433)}; call(G.hull4_4158, undefined, t207996, uint32_t(2)); });
(void)({ const Value t207997 = P15_92596; ({ const Value t207998[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t207997, NM(719), SITE(136303), t207998, uint32_t(3)); }); });
(void)({ const Value t207999 = P15_92596; ({ const Value t208000[] = {({ const Value t208001[] = {TX(9434)}; call(G.m_4157, undefined, t208001, uint32_t(1)); }), TX(242)}; invoke(t207999, NM(202), SITE(136304), t208000, uint32_t(2)); }); });
(void)({ const Value t208002 = P15_92596; ({ const Value t208003[] = {B13_92597}; invoke(t208002, NM(202), SITE(136305), t208003, uint32_t(1)); }); });
(void)({ const Value t208004[] = {P15_92596, B13_92597, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round11_4161, undefined, t208004, uint32_t(6)); });
(void)({ const Value t208005 = P15_92596; ({ const Value t208006[] = {({ const Value t208007[] = {TX(9435)}; call(G.m_4157, undefined, t208007, uint32_t(1)); }), TX(242)}; invoke(t208005, NM(202), SITE(136306), t208006, uint32_t(2)); }); });
(void)({ const Value t208008 = P15_92596; ({ const Value t208009[] = {({ const Value t208010[] = {TX(9436)}; call(G.m_4157, undefined, t208010, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t208008, NM(266), SITE(136307), t208009, uint32_t(4)); }); });
(void)({ const Value t208011 = P15_92596; ({ const Value t208012[] = {({ const Value t208013[] = {TX(9437)}; call(G.s_4156, undefined, t208013, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t208011, NM(1869), SITE(136308), t208012, uint32_t(4)); }); });
(void)({ const Value t208014 = P15_92596; ({ const Value t208015[] = {TX(9438), Value(0.5), TX(242), Value(0.9)}; invoke(t208014, NM(570), SITE(136309), t208015, uint32_t(4)); }); });
(void)({ const Value t208016 = P15_92596; ({ const Value t208017[] = {({ const Value t208018[] = {TX(9439)}; call(G.s_4156, undefined, t208018, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.45), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208016, NM(1869), SITE(136310), t208017, uint32_t(4)); }); });
(void)({ const Value t208019 = P15_92596; ({ const Value t208020[] = {({ const Value t208021[] = {TX(9440)}; call(G.s_4156, undefined, t208021, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208019, NM(570), SITE(136311), t208020, uint32_t(4)); }); });
(void)({ const Value t208022 = P15_92596; ({ const Value t208023[] = {TX(9441), Value(0.3), TX(2576), Value(0.4)}; invoke(t208022, NM(570), SITE(136312), t208023, uint32_t(4)); }); });
(void)({ const Value t208024 = P15_92596; ({ const Value t208025[] = {({ const Value t208026[] = {TX(9442)}; call(G.s_4156, undefined, t208026, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208024, NM(1869), SITE(136313), t208025, uint32_t(4)); }); });
Value K_92598 = ({ const Value t208027[] = {TX(9443)}; call(G.m_4157, undefined, t208027, uint32_t(1)); });
(void)({ const Value t208028 = P15_92596; ({ const Value t208029[] = {K_92598, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.7), TX(289), Value(0.32)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208028, NM(266), SITE(136314), t208029, uint32_t(4)); }); });
(void)({ const Value t208030 = P15_92596; ({ const Value t208031[] = {({ const Value t208032[] = {TX(9444)}; call(G.s_4156, undefined, t208032, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t208030, NM(204), SITE(136315), t208031, uint32_t(4)); }); });
(void)({ const Value t208033 = P15_92596; ({ const Value t208034[] = {({ const Value t208035[] = {TX(9445)}; call(G.s_4156, undefined, t208035, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t208033, NM(204), SITE(136316), t208034, uint32_t(4)); }); });
(void)({ const Value t208036 = P15_92596; ({ const Value t208037[] = {TX(362), ({ const Value t208038[] = {TX(9446)}; call(G.m_4157, undefined, t208038, uint32_t(1)); }), TX(8997)}; invoke(t208036, NM(287), SITE(136317), t208037, uint32_t(3)); }); });
Value G17_92599 = ({ const Value t208039[] = {TX(9447)}; call(G.s_4156, undefined, t208039, uint32_t(1)); });
(void)({ const Value t208040 = P15_92596; ({ const Value t208041[] = {G17_92599, TX(242)}; invoke(t208040, NM(127), SITE(136318), t208041, uint32_t(2)); }); });
{ double q2_92602 = 0.0;
for (; (q2_92602 < 15.0); (q2_92602 = (q2_92602 + 1.0))) {
for (Walk t208043(listed({Value(1.0), Value((-1.0))})); t208043.next();) { Value e_92603 = t208043.now();
{
double x_92604 = (34.0 + (q2_92602 * 2.1)); double y02_92605 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_92604 - 31.0)) * 0.88))); double y12_92606 = 81.6;
if (((y12_92606 - y02_92605) > 1.0)) {
(void)({ const Value t208044 = P15_92596; ({ const Value t208045[] = {glue({TX(260), Value(x_92604), TX(1), Value((less(e_92603, Value(0.0), 1) ? y02_92605 : y12_92606)), TX(241), Value(Jmin(66.0, (x_92604 + ((y12_92606 - y02_92605) * 0.7)))), TX(1), Value((less(e_92603, Value(0.0), 1) ? y12_92606 : y02_92605))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t208044, NM(570), SITE(136319), t208045, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t208046 = P15_92596; ({ const Value t208047[] = {G17_92599, Value(0.35), TX(2576), Value(0.8)}; invoke(t208046, NM(570), SITE(136320), t208047, uint32_t(4)); }); });
(void)({ const Value t208048 = P15_92596; ({ const Value t208049[] = {({ const Value t208050[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4159, undefined, t208050, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t208048, NM(127), SITE(136321), t208049, uint32_t(2)); }); });
(void)({ const Value t208051 = P15_92596; ({ const Value t208052[] = {TX(47), ({ const Value t208053[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4159, undefined, t208053, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t208051, NM(287), SITE(136322), t208052, uint32_t(3)); }); });
{ double q2_92607 = 0.0;
for (; (q2_92607 < 24.0); (q2_92607 = (q2_92607 + 1.0))) {
{
double a2_92608 = ((q2_92607 * M_PI) / 12.0); double c2_92609 = std::cos(a2_92608); double t_92610 = std::sin(a2_92608);
(void)({ const Value t208055 = P15_92596; ({ const Value t208056[] = {({ const Value t208057[] = {Value((72.4 + (c2_92609 * 5.4))), Value((81.0 + (t_92610 * 5.4))), Value(0.42)}; call(G.ring4_4159, undefined, t208057, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t208055, NM(127), SITE(136323), t208056, uint32_t(3)); }); });
}
} }
(void)({ const Value t208058 = P15_92596; ({ const Value t208059[] = {TX(1937), ({ const Value t208060[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4159, undefined, t208060, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t208058, NM(287), SITE(136324), t208059, uint32_t(3)); }); });
(void)({ const Value t208061 = P15_92596; ({ const Value t208062[] = {TX(2595), ({ const Value t208063[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4159, undefined, t208063, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t208061, NM(287), SITE(136325), t208062, uint32_t(3)); }); });
(void)({ const Value t208064 = P15_92596; ({ const Value t208065[] = {({ const Value t208066[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4159, undefined, t208066, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t208064, NM(570), SITE(136326), t208065, uint32_t(4)); }); });
(void)({ const Value t208067[] = {P15_92596, B13_92597, Value(65.0), Value(74.0), TX(289), Value(0.34)}; call(G.band5_4162, undefined, t208067, uint32_t(6)); });
(void)({ const Value t208068 = P15_92596; ({ const Value t208069[] = {({ const Value t208070[] = {TX(9448)}; call(G.m_4157, undefined, t208070, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t208068, NM(266), SITE(136327), t208069, uint32_t(4)); }); });
(void)({ const Value t208071 = P15_92596; ({ const Value t208072[] = {({ const Value t208073[] = {TX(9449)}; call(G.s_4156, undefined, t208073, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t208071, NM(204), SITE(136328), t208072, uint32_t(4)); }); });
(void)({ const Value t208074 = P15_92596; ({ const Value t208075[] = {({ const Value t208076[] = {TX(9450)}; call(G.s_4156, undefined, t208076, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208074, NM(570), SITE(136329), t208075, uint32_t(4)); }); });
(void)({ const Value t208077 = P15_92596; ({ const Value t208078[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t208077, NM(631), SITE(136330), t208078, uint32_t(4)); }); });
Value U2_92600 = ({ const Value t208079[] = {TX(9451)}; call(G.m_4157, undefined, t208079, uint32_t(1)); });
(void)({ const Value t208080 = P15_92596; ({ const Value t208081[] = {U2_92600, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.6), TX(356), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t208080, NM(266), SITE(136331), t208081, uint32_t(4)); }); });
(void)({ const Value t208082 = P15_92596; ({ const Value t208083[] = {({ const Value t208084[] = {TX(9452)}; call(G.s_4156, undefined, t208084, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t208082, NM(570), SITE(136332), t208083, uint32_t(4)); }); });
(void)({ const Value t208085 = P15_92596; ({ const Value t208086[] = {({ const Value t208087[] = {TX(9453)}; call(G.s_4156, undefined, t208087, uint32_t(1)); }), TX(242)}; invoke(t208085, NM(127), SITE(136333), t208086, uint32_t(2)); }); });
(void)({ const Value t208088 = P15_92596; ({ const Value t208089[] = {({ const Value t208090[] = {TX(9454)}; call(G.s_4156, undefined, t208090, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t208088, NM(1869), SITE(136334), t208089, uint32_t(4)); }); });
{ double x_92611 = 27.0;
for (; (x_92611 < 60.0); (void)(x_92611 = (x_92611 + 2.2))) {
(void)({ const Value t208092 = P15_92596; ({ const Value t208093[] = {glue({TX(260), Value(x_92611), TX(1), Value(((x_92611 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_92611 - 41.0) * 1.0))))), TX(241), Value((x_92611 + 1.0)), TX(1), Value((39.0 + ((x_92611 - 27.0) * 0.16)))}), Value(0.25), TX(242), Value(0.7)}; invoke(t208092, NM(570), SITE(136335), t208093, uint32_t(4)); }); });
} }
(void)({ const Value t208094 = P15_92596; ({ const Value t208095[] = {({ const Value t208096[] = {TX(9455)}; call(G.s_4156, undefined, t208096, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t208094, NM(570), SITE(136336), t208095, uint32_t(4)); }); });
for (Walk t208097(listed({Value(20.4), Value(32.6), Value(45.0)})); t208097.next();) { Value x_92612 = t208097.now();
(void)({ const Value t208098 = P15_92596; ({ const Value t208099[] = {glue({TX(260), x_92612, TX(1), Value((less(x_92612, Value(40.0), 1) ? 30.0 : 35.0)), TX(241), Value((num(x_92612) * 0.98)), TX(9456)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t208098, NM(570), SITE(136337), t208099, uint32_t(4)); }); });
}
(void)({ const Value t208100 = P15_92596; ({ const Value t208101[] = {({ const Value t208102[] = {TX(9457)}; call(G.s_4156, undefined, t208102, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t208100, NM(127), SITE(136338), t208101, uint32_t(2)); }); });
(void)({ const Value t208103 = P15_92596; ({ const Value t208104[] = {({ const Value t208105[] = {TX(9458)}; call(G.s_4156, undefined, t208105, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208103, NM(127), SITE(136339), t208104, uint32_t(2)); }); });
(void)({ const Value t208106 = P15_92596; ({ const Value t208107[] = {({ const Value t208108[] = {TX(9458)}; call(G.s_4156, undefined, t208108, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(46), Value(0.9)}), listed({Value(0.5), TX(46), Value(0.0)}), listed({Value(1.0), TX(46), Value(0.5)})})}; invoke(t208106, NM(1869), SITE(136340), t208107, uint32_t(4)); }); });
(void)({ const Value t208109 = P15_92596; ({ const Value t208110[] = {({ const Value t208111[] = {TX(9459)}; call(G.s_4156, undefined, t208111, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208109, NM(570), SITE(136341), t208110, uint32_t(4)); }); });
Value O2_92601 = ({ const Value t208112[] = {TX(9460)}; call(G.m_4157, undefined, t208112, uint32_t(1)); });
(void)({ const Value t208113 = P15_92596; ({ const Value t208114[] = {({ const Value t208115[] = {TX(9461)}; call(G.m_4157, undefined, t208115, uint32_t(1)); })}; invoke(t208113, NM(202), SITE(136342), t208114, uint32_t(1)); }); });
(void)({ const Value t208116 = P15_92596; ({ const Value t208117[] = {({ const Value t208118[] = {TX(9461)}; call(G.m_4157, undefined, t208118, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.35), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t208116, NM(266), SITE(136343), t208117, uint32_t(4)); }); });
(void)({ const Value t208119 = P15_92596; ({ const Value t208120[] = {O2_92601, TX(242)}; invoke(t208119, NM(202), SITE(136344), t208120, uint32_t(2)); }); });
(void)({ const Value t208121 = P15_92596; ({ const Value t208122[] = {O2_92601, Value(0.35), TX(2576), Value(0.8)}; invoke(t208121, NM(204), SITE(136345), t208122, uint32_t(4)); }); });
for (Walk t208123(listed({Value(0.0), Value(11.6)})); t208123.next();) { Value x_92613 = t208123.now();
{
(void)({ const Value t208124 = P15_92596; ({ const Value t208125[] = {x_92613, Value(37.4), Value(5.2), Value(5.2), Value(less(x_92613, Value(0.0), 1))}; invoke(t208124, NM(898), SITE(136346), t208125, uint32_t(5)); }); });
(void)({ const Value t208126 = P15_92596; const Value t208127 = element(t208126, (truthy(x_92613) ? TX(9002) : TX(2450))); ({ const Value t208128[] = {({ const Value t208129[] = {x_92613, Value(37.4), Value(4.9)}; call(G.ring4_4159, undefined, t208129, uint32_t(3)); }), Value(0.5), TX(2602), Value(0.9)}; call(t208127, t208126, t208128, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 127256
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93295 = c[0]; 
(void)({ const Value t212654 = P15_93295; ({ const Value t212655[] = {({ const Value t212656[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_4186, undefined, t212656, uint32_t(5)); }), TX(242)}; invoke(t212654, NM(202), SITE(137915), t212655, uint32_t(2)); }); });
(void)({ const Value t212657 = P15_93295; ({ const Value t212658[] = {({ const Value t212659[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_4186, undefined, t212659, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212657, NM(266), SITE(137916), t212658, uint32_t(4)); }); });
(void)({ const Value t212660 = P15_93295; ({ const Value t212661[] = {({ const Value t212662[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_4186, undefined, t212662, uint32_t(4)); }), TX(242)}; invoke(t212660, NM(202), SITE(137917), t212661, uint32_t(2)); }); });
Value C6_93296 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_93297 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_93298 = ({ const Value t212663[] = {TX(10322)}; call(G.shut_4183, undefined, t212663, uint32_t(1)); });
(void)({ const Value t212664 = P15_93295; ({ const Value t212665[] = {d_93298, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t212664, NM(202), SITE(137918), t212665, uint32_t(2)); }); });
(void)({ const Value t212666 = P15_93295; ({ const Value t212667[] = {d_93298, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t212666, NM(266), SITE(137919), t212667, uint32_t(4)); }); });
for (Walk t212668(listed({Value(18.0), Value(48.0)})); t212668.next();) { Value x_93304 = t212668.now();
{
(void)({ const Value t212669 = P15_93295; ({ const Value t212670[] = {({ const Value t212671[] = {x_93304, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_4186, undefined, t212671, uint32_t(5)); }), TX(242)}; invoke(t212669, NM(202), SITE(137920), t212670, uint32_t(2)); }); });
(void)({ const Value t212672 = P15_93295; ({ const Value t212673[] = {glue({TX(260), add(x_93304, Value(1.0)), TX(10323)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t212672, NM(204), SITE(137921), t212673, uint32_t(4)); }); });
}
}
Value F7_93299 = ({ const Value t212674[] = {TX(10324)}; call(G.shut_4183, undefined, t212674, uint32_t(1)); });
(void)({ const Value t212675 = P15_93295; ({ const Value t212676[] = {F7_93299, C6_93296}; invoke(t212675, NM(202), SITE(137922), t212676, uint32_t(2)); }); });
(void)({ const Value t212677 = P15_93295; ({ const Value t212678[] = {F7_93299, Value((-46.0)), Value((-28.0)), K_93297}; invoke(t212677, NM(266), SITE(137923), t212678, uint32_t(4)); }); });
Value G17_93300 = ({ const Value t212679[] = {TX(10325)}; call(G.shut_4183, undefined, t212679, uint32_t(1)); });
(void)({ const Value t212680 = P15_93295; ({ const Value t212681[] = {G17_93300, C6_93296}; invoke(t212680, NM(202), SITE(137924), t212681, uint32_t(2)); }); });
(void)({ const Value t212682 = P15_93295; ({ const Value t212683[] = {G17_93300, Value((-46.0)), Value((-27.0)), K_93297}; invoke(t212682, NM(266), SITE(137925), t212683, uint32_t(4)); }); });
(void)({ const Value t212684 = P15_93295; ({ const Value t212685[] = {({ const Value t212686[] = {TX(10326)}; call(G.run4_4184, undefined, t212686, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t212684, NM(204), SITE(137926), t212685, uint32_t(4)); }); });
(void)({ const Value t212687 = P15_93295; ({ const Value t212688[] = {({ const Value t212689[] = {TX(10327)}; call(G.run4_4184, undefined, t212689, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t212687, NM(204), SITE(137927), t212688, uint32_t(4)); }); });
{ double x_93305 = 66.0;
for (; (x_93305 < 150.0); (void)(x_93305 = (x_93305 + 3.2))) {
(void)({ const Value t212691 = P15_93295; ({ const Value t212692[] = {glue({TX(260), Value(x_93305), TX(10328)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t212691, NM(204), SITE(137928), t212692, uint32_t(4)); }); });
} }
(void)({ const Value t212693 = P15_93295; ({ const Value t212694[] = {({ const Value t212695[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov3_4185, undefined, t212695, uint32_t(3)); }), TX(242)}; invoke(t212693, NM(202), SITE(137929), t212694, uint32_t(2)); }); });
(void)({ const Value t212696 = P15_93295; ({ const Value t212697[] = {({ const Value t212698[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov3_4185, undefined, t212698, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212696, NM(204), SITE(137930), t212697, uint32_t(4)); }); });
for (Walk t212699(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t212699.next();) { Value y_93306 = t212699.now();
(void)({ const Value t212700 = P15_93295; ({ const Value t212701[] = {glue({TX(9508), y_93306, TX(10329)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t212700, NM(204), SITE(137931), t212701, uint32_t(4)); }); });
}
(void)({ const Value t212702 = P15_93295; ({ const Value t212703[] = {({ const Value t212704[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4185, undefined, t212704, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t212702, NM(266), SITE(137932), t212703, uint32_t(4)); }); });
(void)({ const Value t212705 = P15_93295; ({ const Value t212706[] = {({ const Value t212707[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4185, undefined, t212707, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t212705, NM(204), SITE(137933), t212706, uint32_t(4)); }); });
(void)({ const Value t212708 = P15_93295; ({ const Value t212709[] = {({ const Value t212710[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_4186, undefined, t212710, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t212708, NM(202), SITE(137934), t212709, uint32_t(2)); }); });
(void)({ const Value t212711 = P15_93295; ({ const Value t212712[] = {({ const Value t212713[] = {TX(10330)}; call(G.shut_4183, undefined, t212713, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t212711, NM(266), SITE(137935), t212712, uint32_t(4)); }); });
(void)({ const Value t212714 = P15_93295; ({ const Value t212715[] = {({ const Value t212716[] = {TX(10331)}; call(G.run4_4184, undefined, t212716, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t212714, NM(204), SITE(137936), t212715, uint32_t(4)); }); });
(void)({ const Value t212717 = P15_93295; ({ const Value t212718[] = {({ const Value t212719[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov3_4185, undefined, t212719, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212717, NM(202), SITE(137937), t212718, uint32_t(2)); }); });
(void)({ const Value t212720 = P15_93295; ({ const Value t212721[] = {({ const Value t212722[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov3_4185, undefined, t212722, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t212720, NM(204), SITE(137938), t212721, uint32_t(4)); }); });
Value N8_93301 = ({ const Value t212723[] = {TX(10332)}; call(G.shut_4183, undefined, t212723, uint32_t(1)); });
(void)({ const Value t212724 = P15_93295; ({ const Value t212725[] = {N8_93301, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t212724, NM(202), SITE(137939), t212725, uint32_t(2)); }); });
(void)({ const Value t212726 = P15_93295; ({ const Value t212727[] = {N8_93301, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t212726, NM(204), SITE(137940), t212727, uint32_t(4)); }); });
(void)({ const Value t212728 = P15_93295; ({ const Value t212729[] = {({ const Value t212730[] = {TX(10333)}; call(G.shut_4183, undefined, t212730, uint32_t(1)); }), TX(242)}; invoke(t212728, NM(202), SITE(137941), t212729, uint32_t(2)); }); });
for (Walk t212731(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t212731.next();) { const Value t212732 = listOf(t212731.now()); Value a2_93307 = element(t212732, 0.0); Value b_93308 = element(t212732, 1.0);
{ double y_93309 = (-26.9);
for (; (y_93309 > (-30.4)); (void)(y_93309 = (y_93309 - 1.1))) {
{ Value x_93310 = a2_93307;
for (; less(x_93310, b_93308, 0); (void)(x_93310 = add(x_93310, Value(1.3)))) {
(void)({ const Value t212735 = P15_93295; ({ const Value t212736[] = {({ const Value t212737[] = {({ Value t212738 = x_93310; add(t212738, Value((truthy(Jmod(Jround((y_93309 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_93309), Value(0.5)}; call(G.ov3_4185, undefined, t212737, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t212735, NM(204), SITE(137942), t212736, uint32_t(4)); }); });
} }
} }
}
Value L3_93302 = ({ const Value t212739[] = {TX(10334)}; call(G.shut_4183, undefined, t212739, uint32_t(1)); });
(void)({ const Value t212740 = P15_93295; ({ const Value t212741[] = {L3_93302, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t212740, NM(202), SITE(137943), t212741, uint32_t(2)); }); });
(void)({ const Value t212742 = P15_93295; ({ const Value t212743[] = {L3_93302, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t212742, NM(204), SITE(137944), t212743, uint32_t(4)); }); });
{ double i_93311 = 0.0;
for (; (i_93311 < 9.0); (i_93311 = (i_93311 + 1.0))) {
{
double a2_93312 = (M_PI * (0.12 + (0.095 * i_93311)));
(void)({ const Value t212745 = P15_93295; ({ const Value t212746[] = {({ const Value t212747[] = {({ const Value t212748[] = {Value((37.7 - (std::cos(a2_93312) * 9.0)))}; call(G.R_4177, undefined, t212748, uint32_t(1)); }), ({ const Value t212749[] = {Value(((-33.0) + (std::sin(a2_93312) * 7.6)))}; call(G.R_4177, undefined, t212749, uint32_t(1)); }), Value(0.42)}; call(G.ov3_4185, undefined, t212747, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t212745, NM(202), SITE(137945), t212746, uint32_t(2)); }); });
}
} }
(void)({ const Value t212750 = P15_93295; ({ const Value t212751[] = {({ const Value t212752[] = {TX(10335)}; call(G.shut_4183, undefined, t212752, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t212750, NM(202), SITE(137946), t212751, uint32_t(2)); }); });
(void)({ const Value t212753 = P15_93295; ({ const Value t212754[] = {({ const Value t212755[] = {TX(10335)}; call(G.shut_4183, undefined, t212755, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t212753, NM(266), SITE(137947), t212754, uint32_t(4)); }); });
for (Walk t212756(({ const Value t212758 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t212758, NM(52), SITE(137948), nullptr, uint32_t(0)); })); t212756.next();) { const Value t212757 = listOf(t212756.now()); Value i_93313 = element(t212757, 0.0); Value x_93314 = element(t212757, 1.0);
{
(void)({ const Value t212759 = P15_93295; ({ const Value t212760[] = {({ const Value t212761[] = {x_93314, Value((-41.0)), Value(2.1)}; call(G.ov3_4185, undefined, t212761, uint32_t(3)); }), TX(242)}; invoke(t212759, NM(202), SITE(137949), t212760, uint32_t(2)); }); });
(void)({ const Value t212762 = P15_93295; ({ const Value t212763[] = {({ const Value t212764[] = {x_93314, Value((-41.0)), Value(1.9)}; call(G.ov3_4185, undefined, t212764, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.95)}; invoke(t212762, NM(204), SITE(137950), t212763, uint32_t(4)); }); });
if (equal(i_93313, Value(1.0))) {
(void)({ const Value t212765 = P15_93295; ({ const Value t212766[] = {({ const Value t212767[] = {x_93314, Value((-41.0)), Value(1.1)}; call(G.ov3_4185, undefined, t212767, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t212765, NM(202), SITE(137951), t212766, uint32_t(2)); }); });
} else {
(void)({ const Value t212768 = P15_93295; ({ const Value t212769[] = {glue({TX(260), Value((num(x_93314) - 0.9)), TX(10336)}), Value(0.4), TX(2619), Value(0.8)}; invoke(t212768, NM(204), SITE(137952), t212769, uint32_t(4)); }); });
}
}
}
Value B13_93303 = ({ const Value t212770[] = {TX(10337)}; call(G.shut_4183, undefined, t212770, uint32_t(1)); });
(void)({ const Value t212771 = P15_93295; ({ const Value t212772[] = {B13_93303, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212771, NM(202), SITE(137953), t212772, uint32_t(2)); }); });
(void)({ const Value t212773 = P15_93295; ({ const Value t212774[] = {B13_93303, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t212773, NM(204), SITE(137954), t212774, uint32_t(4)); }); });
for (Walk t212775(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t212775.next();) { const Value t212776 = listOf(t212775.now()); Value x_93315 = element(t212776, 0.0); Value y_93316 = element(t212776, 1.0); Value r_93317 = element(t212776, 2.0);
{
(void)({ const Value t212777 = P15_93295; ({ const Value t212778[] = {({ const Value t212779[] = {x_93315, y_93316, r_93317}; call(G.ov3_4185, undefined, t212779, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212777, NM(202), SITE(137955), t212778, uint32_t(2)); }); });
(void)({ const Value t212780 = P15_93295; ({ const Value t212781[] = {({ const Value t212782[] = {x_93315, y_93316, r_93317}; call(G.ov3_4185, undefined, t212782, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t212780, NM(204), SITE(137956), t212781, uint32_t(4)); }); });
(void)({ const Value t212783 = P15_93295; ({ const Value t212784[] = {glue({TX(260), x_93315, TX(1), Value((num(y_93316) - (num(r_93317) * 0.7))), TX(2578), Value((num(r_93317) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t212783, NM(204), SITE(137957), t212784, uint32_t(4)); }); });
}
}
(void)({ const Value t212785 = P15_93295; ({ const Value t212786[] = {({ const Value t212787[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_4186, undefined, t212787, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212785, NM(202), SITE(137958), t212786, uint32_t(2)); }); });
(void)({ const Value t212788 = P15_93295; ({ const Value t212789[] = {({ const Value t212790[] = {TX(10338)}; call(G.shut_4183, undefined, t212790, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t212788, NM(266), SITE(137959), t212789, uint32_t(4)); }); });
(void)({ const Value t212791 = P15_93295; ({ const Value t212792[] = {({ const Value t212793[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_4186, undefined, t212793, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212791, NM(202), SITE(137960), t212792, uint32_t(2)); }); });
(void)({ const Value t212794 = P15_93295; ({ const Value t212795[] = {({ const Value t212796[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_4186, undefined, t212796, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212794, NM(202), SITE(137961), t212795, uint32_t(2)); }); });
(void)({ const Value t212797 = P15_93295; ({ const Value t212798[] = {({ const Value t212799[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_4186, undefined, t212799, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4204}; invoke(t212797, NM(1868), SITE(137962), t212798, uint32_t(4)); }); });
(void)({ const Value t212800 = P15_93295; ({ const Value t212801[] = {({ const Value t212802[] = {TX(10339)}; call(G.shut_4183, undefined, t212802, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4204}; invoke(t212800, NM(1868), SITE(137963), t212801, uint32_t(4)); }); });
return undefined;
}
// front 128486
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93491 = c[0]; 
Value b_93492 = ({ const Value t215309[] = {G.E15_4228}; call(G.half2_4181, undefined, t215309, uint32_t(1)); });
(void)({ const Value t215310 = P15_93491; ({ const Value t215311[] = {b_93492}; invoke(t215310, NM(202), SITE(138787), t215311, uint32_t(1)); }); });
(void)({ const Value t215312 = P15_93491; ({ const Value t215313[] = {b_93492, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(1850), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t215312, NM(266), SITE(138788), t215313, uint32_t(4)); }); });
(void)({ const Value t215314 = P15_93491; ({ const Value t215315[] = {b_93492, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.08), TX(1850), Value(0.1)}), listed({Value(0.92), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t215314, NM(1868), SITE(138789), t215315, uint32_t(4)); }); });
(void)({ const Value t215316 = P15_93491; ({ const Value t215317[] = {b_93492, Value(0.9), TX(2576), Value(0.75)}; invoke(t215316, NM(204), SITE(138790), t215317, uint32_t(4)); }); });
(void)({ const Value t215318 = P15_93491; ({ const Value t215319[] = {({ const Value t215320[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_4186, undefined, t215320, uint32_t(4)); }), TX(363)}; invoke(t215318, NM(127), SITE(138791), t215319, uint32_t(2)); }); });
(void)({ const Value t215321[] = {P15_93491, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_4205, undefined, t215321, uint32_t(5)); });
(void)({ const Value t215322 = P15_93491; ({ const Value t215323[] = {({ const Value t215324[] = {TX(10839)}; call(G.shut_4183, undefined, t215324, uint32_t(1)); }), TX(363)}; invoke(t215322, NM(127), SITE(138792), t215323, uint32_t(2)); }); });
(void)({ const Value t215325[] = {P15_93491, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_4205, undefined, t215325, uint32_t(5)); });
(void)({ const Value t215326 = P15_93491; ({ const Value t215327[] = {TX(10840), Value(0.7), TX(242), Value(0.6)}; invoke(t215326, NM(570), SITE(138793), t215327, uint32_t(4)); }); });
{ double y_93501 = 111.0;
for (; (y_93501 < 270.0); (void)(y_93501 = (y_93501 + 25.6))) {
(void)({ const Value t215329 = P15_93491; ({ const Value t215330[] = {glue({TX(10841), ({ const Value t215331[] = {Value(y_93501)}; call(G.R_4177, undefined, t215331, uint32_t(1)); }), TX(10842)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t215329, NM(570), SITE(138794), t215330, uint32_t(4)); }); });
} }
(void)({ const Value t215332 = P15_93491; ({ const Value t215333[] = {({ const Value t215334[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4186, undefined, t215334, uint32_t(5)); }), TX(2602)}; invoke(t215332, NM(127), SITE(138795), t215333, uint32_t(2)); }); });
(void)({ const Value t215335 = P15_93491; ({ const Value t215336[] = {({ const Value t215337[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4186, undefined, t215337, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t215335, NM(1869), SITE(138796), t215336, uint32_t(4)); }); });
(void)({ const Value t215338 = P15_93491; ({ const Value t215339[] = {({ const Value t215340[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_4186, undefined, t215340, uint32_t(4)); }), TX(242)}; invoke(t215338, NM(202), SITE(138797), t215339, uint32_t(2)); }); });
(void)({ const Value t215341 = P15_93491; ({ const Value t215342[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t215341, NM(719), SITE(138798), t215342, uint32_t(3)); }); });
Value c2_93493 = ({ const Value t215343[] = {TX(10843)}; call(G.half2_4181, undefined, t215343, uint32_t(1)); });
(void)({ const Value t215344 = P15_93491; ({ const Value t215345[] = {c2_93493}; invoke(t215344, NM(202), SITE(138799), t215345, uint32_t(1)); }); });
(void)({ const Value t215346 = P15_93491; ({ const Value t215347[] = {c2_93493, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(1850), Value(0.2)}), listed({Value(0.9), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t215346, NM(266), SITE(138800), t215347, uint32_t(4)); }); });
(void)({ const Value t215348 = P15_93491; ({ const Value t215349[] = {c2_93493, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.08), TX(1850), Value(0.1)}), listed({Value(0.92), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t215348, NM(1868), SITE(138801), t215349, uint32_t(4)); }); });
(void)({ const Value t215350 = P15_93491; ({ const Value t215351[] = {c2_93493, Value(0.8), TX(2576), Value(0.75)}; invoke(t215350, NM(204), SITE(138802), t215351, uint32_t(4)); }); });
(void)({ const Value t215352 = P15_93491; ({ const Value t215353[] = {({ const Value t215354[] = {TX(10844)}; call(G.shut_4183, undefined, t215354, uint32_t(1)); }), TX(242)}; invoke(t215352, NM(127), SITE(138803), t215353, uint32_t(2)); }); });
(void)({ const Value t215355 = P15_93491; ({ const Value t215356[] = {({ const Value t215357[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_4186, undefined, t215357, uint32_t(4)); }), TX(242)}; invoke(t215355, NM(202), SITE(138804), t215356, uint32_t(2)); }); });
(void)({ const Value t215358 = P15_93491; ({ const Value t215359[] = {TX(10845), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t215358, NM(204), SITE(138805), t215359, uint32_t(4)); }); });
(void)({ const Value t215360 = P15_93491; ({ const Value t215361[] = {({ const Value t215362[] = {TX(10846)}; call(G.shut_4183, undefined, t215362, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(349)}), listed({Value(1.0), G.PANE2_4189})})}; invoke(t215360, NM(1869), SITE(138806), t215361, uint32_t(4)); }); });
for (Walk t215363(listed({Value((-60.0)), Value(14.0)})); t215363.next();) { Value x_93502 = t215363.now();
(void)({ const Value t215364 = P15_93491; ({ const Value t215365[] = {glue({TX(260), x_93502, TX(10847), add(x_93502, Value(34.0)), TX(10848)}), Value(1.1), TX(242), Value(0.9)}; invoke(t215364, NM(204), SITE(138807), t215365, uint32_t(4)); }); });
}
Value v_93494 = ({ const Value t215366[] = {TX(10849)}; call(G.half2_4181, undefined, t215366, uint32_t(1)); });
(void)({ const Value t215367 = P15_93491; ({ const Value t215368[] = {v_93494, TX(363)}; invoke(t215367, NM(202), SITE(138808), t215368, uint32_t(2)); }); });
(void)({ const Value t215369 = P15_93491; ({ const Value t215370[] = {v_93494, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), TX(263)})})}; invoke(t215369, NM(266), SITE(138809), t215370, uint32_t(4)); }); });
(void)({ const Value t215371 = P15_93491; ({ const Value t215372[] = {v_93494, Value(0.6), TX(242), Value(0.6)}; invoke(t215371, NM(204), SITE(138810), t215372, uint32_t(4)); }); });
for (Walk t215373(listed({Value(0.0), Value(30.0), Value(60.0)})); t215373.next();) { Value x_93503 = t215373.now();
{
Value q2_93504 = ({ const Value t215374[] = {x_93503, Value((276.4 - (num(x_93503) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov3_4185, undefined, t215374, uint32_t(4)); });
(void)({ const Value t215375 = P15_93491; const Value t215376 = element(t215375, (truthy(x_93503) ? TX(246) : TX(329))); ({ const Value t215377[] = {q2_93504, (truthy(({ const Value t215378[] = {P15_93491}; call(G.LIT4_4196, undefined, t215378, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(365))}; call(t215376, t215375, t215377, uint32_t(2)); }); });
(void)({ const Value t215379 = P15_93491; const Value t215380 = element(t215379, (truthy(x_93503) ? TX(9002) : TX(2450))); ({ const Value t215381[] = {q2_93504, Value(0.5), TX(242), Value(0.6)}; call(t215380, t215379, t215381, uint32_t(4)); }); });
}
}
(void)({ const Value t215382 = P15_93491; ({ const Value t215383[] = {({ const Value t215384[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4185, undefined, t215384, uint32_t(3)); }), TX(363)}; invoke(t215382, NM(127), SITE(138811), t215383, uint32_t(2)); }); });
(void)({ const Value t215385 = P15_93491; ({ const Value t215386[] = {({ const Value t215387[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4185, undefined, t215387, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215385, NM(1869), SITE(138812), t215386, uint32_t(4)); }); });
(void)({ const Value t215388 = P15_93491; ({ const Value t215389[] = {({ const Value t215390[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov3_4185, undefined, t215390, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215388, NM(127), SITE(138813), t215389, uint32_t(2)); }); });
(void)({ const Value t215391 = P15_93491; ({ const Value t215392[] = {({ const Value t215393[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4185, undefined, t215393, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t215391, NM(570), SITE(138814), t215392, uint32_t(4)); }); });
(void)({ const Value t215394 = P15_93491; ({ const Value t215395[] = {TX(10850), Value(1.8), TX(363), Value(1.0)}; invoke(t215394, NM(570), SITE(138815), t215395, uint32_t(4)); }); });
(void)({ const Value t215396 = P15_93491; ({ const Value t215397[] = {TX(10851), Value(1.8), TX(363), Value(1.0)}; invoke(t215396, NM(570), SITE(138816), t215397, uint32_t(4)); }); });
(void)({ const Value t215398 = P15_93491; ({ const Value t215399[] = {({ const Value t215400[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215400, uint32_t(5)); }), TX(363)}; invoke(t215398, NM(127), SITE(138817), t215399, uint32_t(2)); }); });
(void)({ const Value t215401[] = {P15_93491, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_4205, undefined, t215401, uint32_t(5)); });
(void)({ const Value t215402 = P15_93491; ({ const Value t215403[] = {({ const Value t215404[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215404, uint32_t(5)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t215402, NM(570), SITE(138818), t215403, uint32_t(4)); }); });
(void)({ const Value t215405 = P15_93491; ({ const Value t215406[] = {({ const Value t215407[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_4186, undefined, t215407, uint32_t(5)); }), TX(363)}; invoke(t215405, NM(127), SITE(138819), t215406, uint32_t(2)); }); });
(void)({ const Value t215408[] = {P15_93491, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_4205, undefined, t215408, uint32_t(5)); });
(void)({ const Value t215409 = P15_93491; ({ const Value t215410[] = {({ const Value t215411[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_4186, undefined, t215411, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t215409, NM(127), SITE(138820), t215410, uint32_t(2)); }); });
{ double y_93505 = 176.0;
for (; (y_93505 < 190.0); (void)(y_93505 = (y_93505 + 2.6))) {
(void)({ const Value t215413 = P15_93491; ({ const Value t215414[] = {glue({TX(10852), ({ const Value t215415[] = {Value(y_93505)}; call(G.R_4177, undefined, t215415, uint32_t(1)); }), TX(10853)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t215413, NM(570), SITE(138821), t215414, uint32_t(4)); }); });
} }
(void)({ const Value t215416 = P15_93491; ({ const Value t215417[] = {({ const Value t215418[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4186, undefined, t215418, uint32_t(5)); }), TX(2602)}; invoke(t215416, NM(127), SITE(138822), t215417, uint32_t(2)); }); });
(void)({ const Value t215419 = P15_93491; ({ const Value t215420[] = {({ const Value t215421[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4186, undefined, t215421, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215419, NM(1869), SITE(138823), t215420, uint32_t(4)); }); });
for (Walk t215422(listed({Value(118.0), Value(141.0), Value(174.0)})); t215422.next();) { Value y_93506 = t215422.now();
(void)({ const Value t215423 = P15_93491; ({ const Value t215424[] = {glue({TX(10854), y_93506, TX(10855)}), Value(0.8), TX(242), Value(0.5)}; invoke(t215423, NM(570), SITE(138824), t215424, uint32_t(4)); }); });
}
Value h4_93495 = ({ const Value t215425[] = {TX(10856)}; call(G.half2_4181, undefined, t215425, uint32_t(1)); });
(void)({ const Value t215426 = P15_93491; ({ const Value t215427[] = {h4_93495}; invoke(t215426, NM(202), SITE(138825), t215427, uint32_t(1)); }); });
(void)({ const Value t215428 = P15_93491; ({ const Value t215429[] = {h4_93495, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.8), TX(1850), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t215428, NM(266), SITE(138826), t215429, uint32_t(4)); }); });
(void)({ const Value t215430 = P15_93491; ({ const Value t215431[] = {h4_93495, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.06), TX(289), Value(0.3)}), listed({Value(0.12), TX(1850), Value(0.1)}), listed({Value(0.88), TX(1850), Value(0.1)}), listed({Value(0.94), TX(289), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t215430, NM(1868), SITE(138827), t215431, uint32_t(4)); }); });
(void)({ const Value t215432 = P15_93491; ({ const Value t215433[] = {h4_93495, Value(0.7), TX(2576), Value(0.75)}; invoke(t215432, NM(204), SITE(138828), t215433, uint32_t(4)); }); });
Value w_93496 = ({ const Value t215434[] = {TX(10857)}; call(G.shut_4183, undefined, t215434, uint32_t(1)); });
(void)({ const Value t215435 = P15_93491; ({ const Value t215436[] = {w_93496}; invoke(t215435, NM(127), SITE(138829), t215436, uint32_t(1)); }); });
(void)({ const Value t215437 = P15_93491; ({ const Value t215438[] = {w_93496, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(1850), Value(0.2)}), listed({Value(0.85), TX(289), Value(0.25)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215437, NM(1869), SITE(138830), t215438, uint32_t(4)); }); });
(void)({ const Value t215439 = P15_93491; ({ const Value t215440[] = {w_93496, Value(0.7), TX(2576), Value(0.75)}; invoke(t215439, NM(570), SITE(138831), t215440, uint32_t(4)); }); });
Value g_93497 = ({ const Value t215441[] = {TX(10858)}; call(G.half2_4181, undefined, t215441, uint32_t(1)); });
(void)({ const Value t215442 = P15_93491; ({ const Value t215443[] = {g_93497, TX(363)}; invoke(t215442, NM(202), SITE(138832), t215443, uint32_t(2)); }); });
(void)({ const Value t215444 = P15_93491; ({ const Value t215445[] = {g_93497, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(263)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(363)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(263)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t215444, NM(1868), SITE(138833), t215445, uint32_t(4)); }); });
(void)({ const Value t215446 = P15_93491; ({ const Value t215447[] = {g_93497, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.88), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215446, NM(266), SITE(138834), t215447, uint32_t(4)); }); });
(void)({ const Value t215448 = P15_93491; ({ const Value t215449[] = {g_93497, Value(0.7), TX(242), Value(0.6)}; invoke(t215448, NM(204), SITE(138835), t215449, uint32_t(4)); }); });
Value n3_93498 = ({ const Value t215450[] = {TX(10859)}; call(G.half2_4181, undefined, t215450, uint32_t(1)); });
(void)({ const Value t215451 = P15_93491; ({ const Value t215452[] = {n3_93498, TX(242)}; invoke(t215451, NM(202), SITE(138836), t215452, uint32_t(2)); }); });
(void)({ const Value t215453 = P15_93491; ({ const Value t215454[] = {n3_93498, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t215453, NM(266), SITE(138837), t215454, uint32_t(4)); }); });
{ double y_93507 = 88.0;
for (; (y_93507 < 186.0); (void)(y_93507 = (y_93507 + 1.9))) {
(void)({ const Value t215456 = P15_93491; ({ const Value t215457[] = {glue({TX(10860), ({ const Value t215458[] = {Value(y_93507)}; call(G.R_4177, undefined, t215458, uint32_t(1)); }), TX(10861)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t215456, NM(204), SITE(138838), t215457, uint32_t(4)); }); });
} }
{ double x_93508 = 1.9;
for (; (x_93508 < 49.0); (void)(x_93508 = (x_93508 + 1.9))) {
(void)({ const Value t215460 = P15_93491; ({ const Value t215461[] = {glue({TX(260), ({ const Value t215462[] = {Value(x_93508)}; call(G.R_4177, undefined, t215462, uint32_t(1)); }), TX(10862), Value(((x_93508 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t215460, NM(570), SITE(138839), t215461, uint32_t(4)); }); });
} }
for (Walk t215463(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t215463.next();) { Value x_93509 = t215463.now();
{
(void)({ const Value t215464 = P15_93491; ({ const Value t215465[] = {glue({TX(260), x_93509, TX(10863)}), Value(2.4), TX(242), Value(0.6)}; invoke(t215464, NM(570), SITE(138840), t215465, uint32_t(4)); }); });
(void)({ const Value t215466 = P15_93491; ({ const Value t215467[] = {glue({TX(260), x_93509, TX(10863)}), Value(1.9), TX(2602), Value(1.0)}; invoke(t215466, NM(570), SITE(138841), t215467, uint32_t(4)); }); });
(void)({ const Value t215468 = P15_93491; ({ const Value t215469[] = {glue({TX(260), Value((num(x_93509) - 0.3)), TX(10863)}), Value(0.6), TX(263), Value(0.5)}; invoke(t215468, NM(570), SITE(138842), t215469, uint32_t(4)); }); });
}
}
(void)({ const Value t215470 = P15_93491; ({ const Value t215471[] = {n3_93498, Value(0.5), TX(242), Value(0.8)}; invoke(t215470, NM(204), SITE(138843), t215471, uint32_t(4)); }); });
(void)({ const Value t215472 = P15_93491; ({ const Value t215473[] = {({ const Value t215474[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4185, undefined, t215474, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t215472, NM(202), SITE(138844), t215473, uint32_t(2)); }); });
(void)({ const Value t215475 = P15_93491; ({ const Value t215476[] = {({ const Value t215477[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4185, undefined, t215477, uint32_t(4)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215475, NM(204), SITE(138845), t215476, uint32_t(4)); }); });
Value o_93499 = ({ const Value t215478[] = {TX(10864)}; call(G.shut_4183, undefined, t215478, uint32_t(1)); });
(void)({ const Value t215479 = P15_93491; ({ const Value t215480[] = {o_93499, TX(363)}; invoke(t215479, NM(127), SITE(138846), t215480, uint32_t(2)); }); });
(void)({ const Value t215481 = P15_93491; ({ const Value t215482[] = {o_93499, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215481, NM(1869), SITE(138847), t215482, uint32_t(4)); }); });
(void)({ const Value t215483 = P15_93491; ({ const Value t215484[] = {o_93499, Value(0.6), TX(242), Value(0.6)}; invoke(t215483, NM(570), SITE(138848), t215484, uint32_t(4)); }); });
(void)({ const Value t215485 = P15_93491; ({ const Value t215486[] = {({ const Value t215487[] = {TX(10865)}; call(G.shut_4183, undefined, t215487, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215485, NM(127), SITE(138849), t215486, uint32_t(2)); }); });
(void)({ const Value t215488 = P15_93491; ({ const Value t215489[] = {TX(8999), ({ const Value t215490[] = {TX(10866)}; call(G.shut_4183, undefined, t215490, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t215488, NM(287), SITE(138850), t215489, uint32_t(3)); }); });
(void)({ const Value t215491 = P15_93491; ({ const Value t215492[] = {TX(212), ({ const Value t215493[] = {TX(10867)}; call(G.shut_4183, undefined, t215493, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t215491, NM(287), SITE(138851), t215492, uint32_t(3)); }); });
(void)({ const Value t215494 = P15_93491; ({ const Value t215495[] = {TX(1937), ({ const Value t215496[] = {TX(10868)}; call(G.shut_4183, undefined, t215496, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t215494, NM(287), SITE(138852), t215495, uint32_t(3)); }); });
(void)({ const Value t215497 = P15_93491; ({ const Value t215498[] = {({ const Value t215499[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov3_4185, undefined, t215499, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.5)}; invoke(t215497, NM(570), SITE(138853), t215498, uint32_t(4)); }); });
(void)({ const Value t215500 = P15_93491; ({ const Value t215501[] = {({ const Value t215502[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov3_4185, undefined, t215502, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.5)}; invoke(t215500, NM(570), SITE(138854), t215501, uint32_t(4)); }); });
(void)({ const Value t215503 = P15_93491; ({ const Value t215504[] = {({ const Value t215505[] = {TX(10869)}; call(G.shut_4183, undefined, t215505, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215503, NM(1869), SITE(138855), t215504, uint32_t(4)); }); });
Value u_93500 = ({ const Value t215506[] = {TX(10870)}; call(G.half2_4181, undefined, t215506, uint32_t(1)); });
(void)({ const Value t215507 = P15_93491; ({ const Value t215508[] = {u_93500, TX(363)}; invoke(t215507, NM(202), SITE(138856), t215508, uint32_t(2)); }); });
(void)({ const Value t215509 = P15_93491; ({ const Value t215510[] = {u_93500, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(263)})})}; invoke(t215509, NM(266), SITE(138857), t215510, uint32_t(4)); }); });
(void)({ const Value t215511 = P15_93491; ({ const Value t215512[] = {u_93500, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.08), TX(242), Value(0.0)}), listed({Value(0.92), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t215511, NM(1868), SITE(138858), t215512, uint32_t(4)); }); });
(void)({ const Value t215513 = P15_93491; ({ const Value t215514[] = {u_93500, Value(0.7), TX(242), Value(0.65)}; invoke(t215513, NM(204), SITE(138859), t215514, uint32_t(4)); }); });
(void)({ const Value t215515 = P15_93491; ({ const Value t215516[] = {({ const Value t215517[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t215517, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215515, NM(127), SITE(138860), t215516, uint32_t(2)); }); });
(void)({ const Value t215518 = P15_93491; ({ const Value t215519[] = {({ const Value t215520[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t215520, uint32_t(5)); }), Value(0.5), TX(2602), Value(0.8)}; invoke(t215518, NM(570), SITE(138861), t215519, uint32_t(4)); }); });
for (Walk t215521(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t215521.next();) { const Value t215522 = listOf(t215521.now()); Value x_93510 = element(t215522, 0.0); Value y_93511 = element(t215522, 1.0);
(void)({ const Value t215523 = P15_93491; ({ const Value t215524[] = {({ const Value t215525[] = {x_93510, y_93511, Value(1.0)}; call(G.ov3_4185, undefined, t215525, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t215523, NM(127), SITE(138862), t215524, uint32_t(2)); }); });
}
(void)({ const Value t215526 = P15_93491; ({ const Value t215527[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t215526, NM(631), SITE(138863), t215527, uint32_t(4)); }); });
return undefined;
}
// ell 129311
Value w15853(const Call& c) { (void)c;     Value x_93667 = c[0]; Value y_93668 = c[1]; Value a2_93669 = c[2]; Value t216830 = c[3]; if (t216830.undef()) t216830 = a2_93669; Value b_93670 = t216830; 
return glue({TX(260), Value((num(x_93667) - num(a2_93669))), TX(1), y_93668, TX(9003), a2_93669, TX(1), b_93670, TX(2665), Value((2.0 * num(a2_93669))), TX(9004), a2_93669, TX(1), b_93670, TX(2665), Value(((-2.0) * num(a2_93669))), TX(6765)});
}
// front 133193
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94689 = c[0]; 
Value D10_94690 = ({ const Value t223385[] = {G.F38_4312}; call(G.sym_4232, undefined, t223385, uint32_t(1)); });
(void)({ const Value t223386 = P15_94689; ({ const Value t223387[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223386, NM(719), SITE(141879), t223387, uint32_t(3)); }); });
(void)({ const Value t223388[] = {P15_94689, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4238, undefined, t223388, uint32_t(4)); });
(void)({ const Value t223389 = P15_94689; ({ const Value t223390[] = {({ const Value t223391[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_4235, undefined, t223391, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223389, NM(202), SITE(141880), t223390, uint32_t(2)); }); });
(void)({ const Value t223392 = P15_94689; ({ const Value t223393[] = {D10_94690}; invoke(t223392, NM(202), SITE(141881), t223393, uint32_t(1)); }); });
(void)({ const Value t223394[] = {P15_94689, D10_94690, Value(82.8), Value(24.0), Value(122.2)}; call(G.round12_4236, undefined, t223394, uint32_t(5)); });
Value W9_94691 = TX(12457);
(void)({ const Value t223395[] = {P15_94689, W9_94691, TX(12458), Value(86.0), Value(117.0)}; call(G.pane7_4239, undefined, t223395, uint32_t(5)); });
(void)({ const Value t223396 = P15_94689; ({ const Value t223397[] = {W9_94691, Value(0.9), TX(363), Value(0.95)}; invoke(t223396, NM(204), SITE(141882), t223397, uint32_t(4)); }); });
(void)({ const Value t223398 = P15_94689; ({ const Value t223399[] = {W9_94691, Value(0.25), TX(2576), Value(0.45)}; invoke(t223398, NM(204), SITE(141883), t223399, uint32_t(4)); }); });
for (Walk t223400(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t223400.next();) { Value x_94698 = t223400.now();
{
(void)({ const Value t223401 = P15_94689; ({ const Value t223402[] = {glue({TX(260), x_94698, TX(12459), Value((num(x_94698) - 21.0)), TX(12460)}), Value(0.7), TX(2619), Value(1.0)}; invoke(t223401, NM(204), SITE(141884), t223402, uint32_t(4)); }); });
(void)({ const Value t223403 = P15_94689; ({ const Value t223404[] = {glue({TX(260), Value((num(x_94698) - 24.0)), TX(12461), Value((num(x_94698) - 2.0)), TX(12462)}), Value(0.5), TX(242), Value(0.8)}; invoke(t223403, NM(204), SITE(141885), t223404, uint32_t(4)); }); });
}
}
Value N8_94692 = TX(12463);
(void)({ const Value t223405 = P15_94689; ({ const Value t223406[] = {N8_94692}; invoke(t223405, NM(202), SITE(141886), t223406, uint32_t(1)); }); });
(void)({ const Value t223407 = P15_94689; ({ const Value t223408[] = {N8_94692, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223407, NM(266), SITE(141887), t223408, uint32_t(4)); }); });
(void)({ const Value t223409 = P15_94689; ({ const Value t223410[] = {TX(12464), Value(0.45), TX(2576), Value(0.55)}; invoke(t223409, NM(204), SITE(141888), t223410, uint32_t(4)); }); });
(void)({ const Value t223411 = P15_94689; ({ const Value t223412[] = {TX(12465), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(356), Value(0.04)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t223411, NM(1869), SITE(141889), t223412, uint32_t(4)); }); });
(void)({ const Value t223413 = P15_94689; ({ const Value t223414[] = {TX(12466), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(356), Value(0.04)}), listed({Value(1.0), TX(356), Value(0.26)})})}; invoke(t223413, NM(1869), SITE(141890), t223414, uint32_t(4)); }); });
(void)({ const Value t223415 = P15_94689; ({ const Value t223416[] = {TX(12467), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223415, NM(266), SITE(141891), t223416, uint32_t(4)); }); });
(void)({ const Value t223417 = P15_94689; ({ const Value t223418[] = {TX(12468), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223417, NM(1869), SITE(141892), t223418, uint32_t(4)); }); });
{ double i_94699 = 0.0;
for (; (i_94699 < 5.0); (i_94699 = (i_94699 + 1.0))) {
(void)({ const Value t223420 = P15_94689; ({ const Value t223421[] = {glue({TX(12469), Value((80.0 + (i_94699 * 1.0))), TX(12470), Value((79.0 + (i_94699 * 0.95)))}), Value(0.4), TX(356), Value(0.75)}; invoke(t223420, NM(570), SITE(141893), t223421, uint32_t(4)); }); });
} }
(void)({ const Value t223422 = P15_94689; ({ const Value t223423[] = {TX(12471), Value(0.3), TX(356), Value(0.3)}; invoke(t223422, NM(570), SITE(141894), t223423, uint32_t(4)); }); });
Value M7_94693 = TX(12472);
(void)({ const Value t223424 = P15_94689; ({ const Value t223425[] = {TX(12473), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.34)})})}; invoke(t223424, NM(266), SITE(141895), t223425, uint32_t(4)); }); });
(void)({ const Value t223426 = P15_94689; ({ const Value t223427[] = {M7_94693, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223426, NM(202), SITE(141896), t223427, uint32_t(2)); }); });
(void)({ const Value t223428 = P15_94689; ({ const Value t223429[] = {M7_94693, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t223428, NM(266), SITE(141897), t223429, uint32_t(4)); }); });
(void)({ const Value t223430 = P15_94689; ({ const Value t223431[] = {M7_94693, Value(0.5), TX(2576), Value(0.85)}; invoke(t223430, NM(204), SITE(141898), t223431, uint32_t(4)); }); });
(void)({ const Value t223432 = P15_94689; ({ const Value t223433[] = {TX(12474), TX(363)}; invoke(t223432, NM(202), SITE(141899), t223433, uint32_t(2)); }); });
(void)({ const Value t223434 = P15_94689; ({ const Value t223435[] = {TX(12475), Value(0.3), TX(2576), Value(0.7)}; invoke(t223434, NM(204), SITE(141900), t223435, uint32_t(4)); }); });
(void)({ const Value t223436 = P15_94689; ({ const Value t223437[] = {({ const Value t223438[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4234, undefined, t223438, uint32_t(3)); }), TX(363)}; invoke(t223436, NM(202), SITE(141901), t223437, uint32_t(2)); }); });
(void)({ const Value t223439 = P15_94689; ({ const Value t223440[] = {({ const Value t223441[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4234, undefined, t223441, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t223439, NM(202), SITE(141902), t223440, uint32_t(2)); }); });
(void)({ const Value t223442 = P15_94689; ({ const Value t223443[] = {({ const Value t223444[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4234, undefined, t223444, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t223442, NM(204), SITE(141903), t223443, uint32_t(4)); }); });
Value G17_94694 = TX(12476);
(void)({ const Value t223445 = P15_94689; ({ const Value t223446[] = {G17_94694, TX(363)}; invoke(t223445, NM(127), SITE(141904), t223446, uint32_t(2)); }); });
(void)({ const Value t223447 = P15_94689; ({ const Value t223448[] = {G17_94694, Value(0.4), TX(2576), Value(0.8)}; invoke(t223447, NM(570), SITE(141905), t223448, uint32_t(4)); }); });
Value H6_94695 = TX(12477);
(void)({ const Value t223449 = P15_94689; ({ const Value t223450[] = {H6_94695, TX(387)}; invoke(t223449, NM(127), SITE(141906), t223450, uint32_t(2)); }); });
(void)({ const Value t223451 = P15_94689; ({ const Value t223452[] = {H6_94695, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.5), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t223451, NM(1869), SITE(141907), t223452, uint32_t(4)); }); });
(void)({ const Value t223453 = P15_94689; ({ const Value t223454[] = {({ const Value t223455[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4234, undefined, t223455, uint32_t(3)); }), TX(363)}; invoke(t223453, NM(127), SITE(141908), t223454, uint32_t(2)); }); });
(void)({ const Value t223456 = P15_94689; ({ const Value t223457[] = {({ const Value t223458[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4234, undefined, t223458, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t223456, NM(570), SITE(141909), t223457, uint32_t(4)); }); });
(void)({ const Value t223459 = P15_94689; ({ const Value t223460[] = {TX(212), ({ const Value t223461[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4234, undefined, t223461, uint32_t(3)); })}; invoke(t223459, NM(287), SITE(141910), t223460, uint32_t(2)); }); });
{ double x_94700 = 52.0;
for (; (x_94700 < 64.0); (void)(x_94700 = (x_94700 + 1.7))) {
(void)({ const Value t223463 = P15_94689; ({ const Value t223464[] = {glue({TX(260), Value(x_94700), TX(12478), Value(x_94700), TX(12479)}), Value(0.18), TX(2603), Value(0.55)}; invoke(t223463, NM(570), SITE(141911), t223464, uint32_t(4)); }); });
} }
(void)({ const Value t223465 = P15_94689; ({ const Value t223466[] = {H6_94695, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.55), TX(263), Value(0.06)}), listed({Value(0.6), TX(263), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t223465, NM(1869), SITE(141912), t223466, uint32_t(4)); }); });
(void)({ const Value t223467 = P15_94689; ({ const Value t223468[] = {TX(12480), Value(0.5), TX(263), Value(0.7)}; invoke(t223467, NM(570), SITE(141913), t223468, uint32_t(4)); }); });
Value U2_94696 = TX(12481);
(void)({ const Value t223469 = P15_94689; ({ const Value t223470[] = {U2_94696, TX(363)}; invoke(t223469, NM(127), SITE(141914), t223470, uint32_t(2)); }); });
(void)({ const Value t223471 = P15_94689; ({ const Value t223472[] = {U2_94696, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.3), TX(2603), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t223471, NM(1869), SITE(141915), t223472, uint32_t(4)); }); });
(void)({ const Value t223473 = P15_94689; ({ const Value t223474[] = {U2_94696, Value(0.4), TX(2576), Value(0.7)}; invoke(t223473, NM(570), SITE(141916), t223474, uint32_t(4)); }); });
Value I2_94697 = TX(12482);
(void)({ const Value t223475 = P15_94689; ({ const Value t223476[] = {I2_94697, TX(363)}; invoke(t223475, NM(127), SITE(141917), t223476, uint32_t(2)); }); });
(void)({ const Value t223477 = P15_94689; ({ const Value t223478[] = {I2_94697, Value(0.35), TX(2576), Value(0.7)}; invoke(t223477, NM(570), SITE(141918), t223478, uint32_t(4)); }); });
(void)({ const Value t223479 = P15_94689; ({ const Value t223480[] = {TX(1937), TX(12483), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t223479, NM(287), SITE(141919), t223480, uint32_t(3)); }); });
(void)({ const Value t223481 = P15_94689; ({ const Value t223482[] = {TX(8999), TX(12484)}; invoke(t223481, NM(287), SITE(141920), t223482, uint32_t(2)); }); });
(void)({ const Value t223483[] = {P15_94689, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4313, undefined, t223483, uint32_t(4)); });
(void)({ const Value t223484 = P15_94689; ({ const Value t223485[] = {TX(12485), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t223484, NM(1869), SITE(141921), t223485, uint32_t(4)); }); });
(void)({ const Value t223486 = P15_94689; ({ const Value t223487[] = {({ const Value t223488[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_4235, undefined, t223488, uint32_t(5)); }), TX(242)}; invoke(t223486, NM(202), SITE(141922), t223487, uint32_t(2)); }); });
(void)({ const Value t223489 = P15_94689; ({ const Value t223490[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t223489, NM(631), SITE(141923), t223490, uint32_t(4)); }); });
return undefined;
}
// bonnet 134160
Value w16056(const Call& c) { (void)c;     Value P15_94953 = c[0]; 
Value N8_94954 = TX(12792); Value T5_94955 = ({ const Value t225081 = N8_94954; ({ const Value t225082[] = {Value(0.0), Value((-2.0))}; invoke(t225081, NM(232), SITE(142556), t225082, uint32_t(2)); }); });
(void)({ const Value t225083 = P15_94953; ({ const Value t225084[] = {N8_94954, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t225083, NM(266), SITE(142557), t225084, uint32_t(4)); }); });
(void)({ const Value t225085 = P15_94953; ({ const Value t225086[] = {T5_94955, Value(0.4), TX(2576), Value(0.6)}; invoke(t225085, NM(204), SITE(142558), t225086, uint32_t(4)); }); });
for (Walk t225087(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t225087.next();) { const Value t225088 = listOf(t225087.now()); Value a2_94956 = element(t225088, 0.0); Value b_94957 = element(t225088, 1.0);
{
Value V5_94958 = glue({TX(260), Value((num(a2_94956) - (7.0 * num(b_94957)))), TX(12793), add(a2_94956, Value((7.0 * num(b_94957)))), TX(12794), add(a2_94956, Value((9.0 * num(b_94957)))), TX(12795), Value((num(a2_94956) - (6.0 * num(b_94957)))), TX(12796)});
(void)({ const Value t225089 = P15_94953; ({ const Value t225090[] = {V5_94958, TX(242), Value(0.9)}; invoke(t225089, NM(202), SITE(142559), t225090, uint32_t(3)); }); });
}
}
(void)({ const Value t225091 = P15_94953; ({ const Value t225092[] = {TX(12797), Value(1.0), TX(242), Value(0.95)}; invoke(t225091, NM(204), SITE(142560), t225092, uint32_t(4)); }); });
return undefined;
}
// draw 136359
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95607 = c[0]; Value L3_95608 = c[1]; Value X_95609 = c[2]; 
const Value t229279 = listOf(({ const Value t229278[] = {P15_95607, L3_95608, X_95609, made(SHAPE(2161), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4367, undefined, t229278, uint32_t(4)); })); Value x_95610 = element(t229279, 0.0); Value y_95611 = element(t229279, 1.0);
(void)({ const Value t229280[] = {P15_95607, ({ const Value t229281[] = {Value((num(x_95610) * 0.6)), Value(0.0), Value((num(x_95610) * 0.36)), Value((num(y_95611) - 3.0))}; call(G.two7_4364, undefined, t229281, uint32_t(4)); }), Value(0.24)}; call(G.fold_4357, undefined, t229280, uint32_t(3)); });
return undefined;
}
// function 137011
Value w16273(const Call& c) { (void)c;   const Value q2_96099 = c.fn->held_()[0];  Value i_96100 = c[0]; 
return ({ const Value t230186[] = {({ const Value t230187 = element(q2_96099, 1.0); ({ const Value t230188[] = {i_96100, add(i_96100, Value(2.0))}; invoke(t230187, NM(232), SITE(144221), t230188, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(144220)), undefined, t230186, uint32_t(2)); });
}
// function 137779
Value w16362(const Call& c) { (void)c;   const Value y_96391 = c.fn->held_()[0]; const Value PY_96395 = c.fn->held_()[1]; const double r_96392 = num(c.fn->held_()[2]);  Value h4_96398 = c[0]; Value z__96399 = c[1]; 
return add(y_96391, Value(((num(({ const Value t231143[] = {h4_96398, z__96399}; call(PY_96395, undefined, t231143, uint32_t(2)); })) - num(y_96391)) * r_96392)));
}
// wagon 137850
Value w16373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_96463 = c[0]; Value f3_96464 = c[1]; Value r_96465 = c[2]; Value e_96466 = c[3]; Value j_96467 = c[4]; Value m3_96468 = c[5]; 
Value L3_96469 = get(self, NM(192), SITE(145278)); Value d_96470 = listed({Value(({ Value t231220 = element(f3_96464, 0.0); (num(t231220) - num(element(r_96465, 0.0))); })), Value(({ Value t231221 = element(f3_96464, 1.0); (num(t231221) - num(element(r_96465, 1.0))); })), Value(({ Value t231222 = element(f3_96464, 2.0); (num(t231222) - num(element(r_96465, 2.0))); }))}); double len2_96471 = ({ const double t231224 = ({ Value t231223 = element(d_96470, 0.0); Jhypot(num(t231223), num(element(d_96470, 2.0))); }); truthy(t231224) ? t231224 : 1.0; }); Value U2_96472 = ({ const Value t231225 = d_96470; ({ const Value t231226[] = {Value(function(w16374, "", 1, {Value(len2_96471)}, 2))}; invoke(t231225, NM(16), SITE(145279), t231226, uint32_t(1)); }); }); Value V5_96473 = listed({Value((-num(element(U2_96472, 2.0)))), Value(0.0), element(U2_96472, 0.0)}); Value C6_96474 = ({ const Value t231227 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231228[] = {Value(function(w16375, "", 1, {f3_96464, r_96465}, 2))}; invoke(t231227, NM(16), SITE(145280), t231228, uint32_t(1)); }); }); double h4_96475 = (len2_96471 / 2.0); double near13_96477 = ((({ double t231231 = ({ Value t231229 = element(C6_96474, 0.0); (num(t231229) * num(element(V5_96473, 0.0))); }); (t231231 + ({ Value t231230 = element(C6_96474, 2.0); (num(t231230) * num(element(V5_96473, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_96478 = get(self, NM(2749), SITE(145281)); double back5_96479 = ((({ double t231234 = ({ Value t231232 = element(C6_96474, 0.0); (num(t231232) * num(element(U2_96472, 0.0))); }); (t231234 + ({ Value t231233 = element(C6_96474, 2.0); (num(t231233) * num(element(U2_96472, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_96480 = get(S37_96463, NM(4), SITE(145282)); bool tram2_96481 = equal(S37_96463, G.TRAM_4428); Value body3_96482 = (tram2_96481 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_96483 = (tram2_96481 ? (truthy(j_96467) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_96484 = add(Value(3.0), m3_96468); bool far7_96485 = (({ Value t231235 = element(C6_96474, 0.0); Jhypot(num(t231235), num(element(C6_96474, 2.0))); }) > 420.0);
double end_96487 = (equal(e_96466, Value(0.0)) ? 1.0 : (equal(e_96466, Value((num(get(S37_96463, NM(146), SITE(145283))) - 1.0))) ? (-1.0) : 0.0)); double y2_96488 = (num(get(S37_96463, NM(258), SITE(145284))) - 0.55);
(void)f16377((-h4_96475), h4_96475, get(S37_96463, NM(257), SITE(145285)), Value(y2_96488), body3_96482, undefined, MISSING, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473);
(void)({ const Value t231236 = L3_96469; ({ const Value t231237[] = {f16376((-h4_96475), Value(y2_96488), Value((near13_96477 * num(W9_96480))), C6_96474, U2_96472, V5_96473), f16376(h4_96475, Value(y2_96488), Value((near13_96477 * num(W9_96480))), C6_96474, U2_96472, V5_96473), ({ Value t231238 = get(S37_96463, NM(258), SITE(145286)); f16376(h4_96475, t231238, Value(((near13_96477 * num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231239 = get(S37_96463, NM(258), SITE(145287)); f16376((-h4_96475), t231239, Value(((near13_96477 * num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ const Value t231240[] = {body3_96482, Value(1.05)}; call(G.sh2_4426, undefined, t231240, uint32_t(2)); }), k_96484}; invoke(t231236, NM(1663), SITE(145288), t231237, uint32_t(6)); }); });
(void)({ const Value t231241 = L3_96469; ({ const Value t231242[] = {({ Value t231243 = get(S37_96463, NM(258), SITE(145289)); f16376((-h4_96475), t231243, Value(((-num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231244 = get(S37_96463, NM(258), SITE(145290)); f16376(h4_96475, t231244, Value(((-num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231245 = get(S37_96463, NM(258), SITE(145291)); f16376(h4_96475, t231245, Value((num(W9_96480) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231246 = get(S37_96463, NM(258), SITE(145292)); f16376((-h4_96475), t231246, Value((num(W9_96480) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ const Value t231247[] = {body3_96482, Value(0.92)}; call(G.sh2_4426, undefined, t231247, uint32_t(2)); }), k_96484}; invoke(t231241, NM(1663), SITE(145293), t231242, uint32_t(6)); }); });
(void)({ Value t231248 = add(get(S37_96463, NM(257), SITE(145294)), Value(0.1)); f16377((-h4_96475), h4_96475, t231248, add(get(S37_96463, NM(257), SITE(145295)), Value(0.62)), band7_96483, k_96484, 0.015, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473); });
Value y02_96489 = add(get(S37_96463, NM(257), SITE(145296)), Value(1.0)); double y12_96490 = (y2_96488 - 0.08);
if (far7_96485) {
(void)f16377(((-h4_96475) + 0.5), (h4_96475 - 0.5), y02_96489, Value(y12_96490), PANE4_96478, Value(2.0), 0.015, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473);
} else {
{ double u_96505 = ((-h4_96475) + 0.5);
for (; ((u_96505 + 1.5) < h4_96475); (void)(u_96505 = (u_96505 + 1.75))) {
(void)({ double t231250 = u_96505; f16377(t231250, Jmin((h4_96475 - 0.4), (u_96505 + 1.55)), y02_96489, Value(y12_96490), PANE4_96478, Value(2.0), 0.015, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473); });
} }
}
double g_96491 = (back5_96479 * h4_96475);
(void)({ Value t231252 = get(S37_96463, NM(257), SITE(145297)); f16378(t231252, Value(y2_96488), W9_96480, W9_96480, ({ const Value t231251[] = {body3_96482, Value(0.86)}; call(G.sh2_4426, undefined, t231251, uint32_t(2)); }), k_96484, MISSING, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
(void)({ Value t231254 = get(S37_96463, NM(258), SITE(145298)); double t231255 = (num(W9_96480) * 0.72); f16378(Value(y2_96488), t231254, W9_96480, Value(t231255), ({ const Value t231253[] = {body3_96482, Value(0.86)}; call(G.sh2_4426, undefined, t231253, uint32_t(2)); }), k_96484, MISSING, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
if ((end_96487 == back5_96479)) {
{
(void)({ Value t231257 = add(get(S37_96463, NM(257), SITE(145299)), Value(0.1)); Value t231258 = add(get(S37_96463, NM(257), SITE(145300)), Value(0.62)); f16378(t231257, t231258, W9_96480, W9_96480, ({ const Value t231256[] = {band7_96483, Value(0.86)}; call(G.sh2_4426, undefined, t231256, uint32_t(2)); }), k_96484, 0.015, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
(void)({ Value t231259 = add(y02_96489, Value(0.1)); double t231260 = (num(W9_96480) * 0.82); double t231261 = (num(W9_96480) * 0.82); f16378(t231259, Value(y12_96490), Value(t231260), Value(t231261), listed({Value(70.0), Value(82.0), Value(92.0)}), k_96484, 0.015, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
Value lit7_96513 = ((back5_96479 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t231262(listed({Value((-1.0)), Value(1.0)})); t231262.next();) { Value v_96514 = t231262.now();
{
(void)({ const Value t231263 = L3_96469; ({ const Value t231264[] = {({ Value t231265 = add(get(S37_96463, NM(257), SITE(145301)), Value(0.68)); f16376((g_96491 + (back5_96479 * 0.03)), t231265, Value(((num(v_96514) * num(W9_96480)) * 0.5)), C6_96474, U2_96472, V5_96473); }), ({ Value t231266 = add(get(S37_96463, NM(257), SITE(145302)), Value(0.68)); f16376((g_96491 + (back5_96479 * 0.03)), t231266, Value(((num(v_96514) * num(W9_96480)) * 0.82)), C6_96474, U2_96472, V5_96473); }), ({ Value t231267 = add(get(S37_96463, NM(257), SITE(145303)), Value(0.9)); f16376((g_96491 + (back5_96479 * 0.03)), t231267, Value(((num(v_96514) * num(W9_96480)) * 0.82)), C6_96474, U2_96472, V5_96473); }), ({ Value t231268 = add(get(S37_96463, NM(257), SITE(145304)), Value(0.9)); f16376((g_96491 + (back5_96479 * 0.03)), t231268, Value(((num(v_96514) * num(W9_96480)) * 0.5)), C6_96474, U2_96472, V5_96473); }), lit7_96513, Value(2.0)}; invoke(t231263, NM(1663), SITE(145305), t231264, uint32_t(6)); }); });
(void)({ const Value t231269 = get(self, NM(288), SITE(145306)); ({ const Value t231270[] = {listed({({ Value t231271 = add(get(S37_96463, NM(257), SITE(145307)), Value(0.79)); f16376((g_96491 + (back5_96479 * 0.06)), t231271, Value(((num(v_96514) * num(W9_96480)) * 0.66)), C6_96474, U2_96472, V5_96473); }), ({ const Value t231272 = lit7_96513; ({ const Value t231273[] = {Value(function(w16379, "", 1, {}, 2))}; invoke(t231272, NM(16), SITE(145308), t231273, uint32_t(1)); }); }), Value(((back5_96479 > 0.0) ? 0.8 : 0.45))})}; invoke(t231269, NM(2), SITE(145309), t231270, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// waits 137940
Value w16385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96532 = c[0]; Value ms_96533 = c[1]; 
if (less(ms_96533, Value(40.0), 0)) {
(void)({ const bool t231320 = false; set(self, NM(2153), Value(t231320), SITE(145346)); t231320; });
}
if (truthy(({ const bool t231321 = less(ms_96533, Value(3000.0), 1); t231321 ? Value(t231321) : get(self, NM(2153), SITE(145347)); }))) {
return Value(false);
}
Value t_96534 = get(({ const Value t231322 = get(self, NM(4), SITE(145348)); ({ const Value t231323[] = {s2_96532}; invoke(t231322, NM(118), SITE(145349), t231323, uint32_t(1)); }); }), NM(1019), SITE(145350));
if ((!truthy(({ const Value t231324[] = {get(self, NM(4), SITE(145351)), s2_96532}; call(G.domeAt_2945, undefined, t231324, uint32_t(2)); })) && !truthy(({ Value t231326; t231326 = ({ const Value t231328 = ({ const Value t231327 = t_96534; if (t231327.none()) goto L231325; get(t231327, NM(77), SITE(145352)); }); ({ const Value t231329[] = {Value(function(w16386, "", 1, {s2_96532}, 2))}; invoke(t231328, NM(56), SITE(145353), t231329, uint32_t(1)); }); }); L231325: t231326; })))) {
return Value(false);
}
for (Walk t231330(({ const Value t231331 = get(get(get(self, NM(1425), SITE(145354)), NM(1731), SITE(145355)), NM(218), SITE(145356)); invoke(t231331, NM(1333), SITE(145357), nullptr, uint32_t(0)); })); t231330.next();) { Value q2_96536 = t231330.now();
if (truthy(({ const bool t231335 = (less(add(get(q2_96536, NM(78), SITE(145358)), Value(100.0)), s2_96532, 1) && ({ Value t231332 = get(q2_96536, NM(78), SITE(145359)); less(t231332, add(s2_96532, Value(300.0)), 0); })); !t231335 ? Value(t231335) : ({ const Value t231333 = get(q2_96536, NM(467), SITE(145360)); ({ const Value t231334[] = {Value(function(w16387, "", 1, {}, 2))}; invoke(t231333, NM(56), SITE(145361), t231334, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t231336 = true; set(self, NM(2153), Value(t231336), SITE(145362)); t231336; });
return Value(false);
}
}
}
return Value(true);
}
// function 141094
Value w16632(const Call& c) { (void)c;     Value a2_98096 = c[0]; Value b_98097 = c[1]; 
return Value(({ Value t235708 = get(get(element(b_98097, 1.0), NM(143), SITE(149187)), NM(3406), SITE(149188)); (num(t235708) - num(get(get(element(a2_98096, 1.0), NM(143), SITE(149189)), NM(3406), SITE(149190)))); }));
}
// function 141415
Value w16689(const Call& c) { (void)c;   const Value u_98426 = c.fn->held_()[0]; const Value v_98427 = c.fn->held_()[1];  const Value t236361 = listOf(c[0]); Value x_98444 = element(t236361, 0.0); Value y_98445 = element(t236361, 1.0); 
return listed({add(u_98426, x_98444), add(v_98427, y_98445)});
}
// function 142153
Value w16733(const Call& c) { (void)c;   const double m3_98581 = num(c.fn->held_()[0]);  const Value t237215 = listOf(c[0]); Value u_98584 = element(t237215, 0.0); Value v_98585 = element(t237215, 1.0); Value c2_98586 = element(t237215, 2.0); 
return listed({add(u_98584, Value(m3_98581)), v_98585, c2_98586});
}
// speaker3 142227
Value w16742(const Call& c) { (void)c;     Value D10_98614 = c[0]; Value b_98615 = c[1]; Value h4_98616 = c[2]; Value r_98617 = c[3]; Value t237322 = c[4]; if (t237322.undef()) t237322 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98618 = t237322; 
(void)({ const Value t237323 = D10_98614; ({ const Value t237324[] = {({ const Value t237325 = D10_98614; ({ const Value t237326[] = {b_98615, h4_98616, r_98617}; invoke(t237325, NM(15), SITE(149994), t237326, uint32_t(3)); }); }), col_98618}; invoke(t237323, NM(202), SITE(149995), t237324, uint32_t(2)); }); });
(void)({ const Value t237327 = D10_98614; ({ const Value t237328[] = {({ const Value t237329 = D10_98614; ({ const Value t237330[] = {b_98615, h4_98616, r_98617}; invoke(t237329, NM(15), SITE(149996), t237330, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237327, NM(48), SITE(149997), t237328, uint32_t(4)); }); });
(void)({ const Value t237331 = D10_98614; ({ const Value t237332[] = {({ const Value t237333 = D10_98614; ({ const Value t237334[] = {b_98615, h4_98616, Value((num(r_98617) * 0.72))}; invoke(t237333, NM(15), SITE(149998), t237334, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237331, NM(48), SITE(149999), t237332, uint32_t(4)); }); });
return undefined;
}
// function 143477
Value w16844(const Call& c) { (void)c;   const Value x_99013 = c.fn->held_()[0];  Value a2_99039 = c[0]; Value b_99040 = c[1]; Value r_99041 = c[2]; Value s2_99042 = c[3]; 
if (less(r_99041, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t238994 = x_99013; ({ const Value t238995[] = {add(a2_99039, Value((num(r_99041) * std::cos((-2.9))))), add(b_99040, Value((num(s2_99042) * std::sin((-2.9)))))}; invoke(t238994, NM(187), SITE(151188), t238995, uint32_t(2)); }); });
(void)({ const Value t238996 = x_99013; ({ const Value t238997[] = {a2_99039, b_99040, r_99041, s2_99042, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t238996, NM(181), SITE(151189), t238997, uint32_t(7)); }); });
return undefined;
}
// function 143951
Value w16872(const Call& c) { (void)c;     Value p_99191 = c[0]; 
return ({ const Value t239201 = ({ const Value t239199 = p_99191; ({ const Value t239200[] = {TX(1)}; invoke(t239199, NM(20), SITE(151362), t239200, uint32_t(1)); }); }); ({ const Value t239202[] = {Value(function(w16873, "", 1, {}, 2))}; invoke(t239201, NM(16), SITE(151363), t239202, uint32_t(1)); }); });
}
// function 143952
Value w16876(const Call& c) { (void)c;     Value p_99195 = c[0]; 
return element(p_99195, 0.0);
}
// constructor 144743
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t239692 = 2.0; set(self, NM(449), Value(t239692), SITE(151581)); t239692; });
(void)({ const Value t239693 = Value(object()); set(self, NM(1311), t239693, SITE(151582)); t239693; });
(void)({ const Value t239694 = Value(array()); set(self, NM(161), t239694, SITE(151583)); t239694; });
(void)({ const Value t239695 = made(SHAPE(2264), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1380), t239695, SITE(151584)); t239695; });
(void)({ const Value t239696 = Value(object()); set(self, NM(2376), t239696, SITE(151585)); t239696; });
(void)({ const Value t239698 = ({ const Value t239697[] = {Value(6.0)}; construct(global(NM(540), SITE(151586)), t239697, uint32_t(1)); }); set(self, NM(3234), t239698, SITE(151587)); t239698; });
(void)({ const Value t239699 = listed({Value(0.0), Value(0.0)}); set(self, NM(760), t239699, SITE(151588)); t239699; });
(void)({ const Value t239700 = construct(G.Rubber_4469, nullptr, uint32_t(0)); set(self, NM(1887), t239700, SITE(151589)); t239700; });
(void)({ const double t239703 = ({ const double t239702 = ({ const double t239701 = 0.0; set(self, NM(391), Value(t239701), SITE(151590)); t239701; }); set(self, NM(115), Value(t239702), SITE(151591)); t239702; }); set(self, NM(371), Value(t239703), SITE(151592)); t239703; });
(void)({ const Value t239704 = null; set(self, NM(1427), t239704, SITE(151593)); t239704; });
(void)({ const Value t239705 = construct(G.Heat_4641, nullptr, uint32_t(0)); set(self, NM(2388), t239705, SITE(151594)); t239705; });
(void)({ const Value t239706 = made(SHAPE(2265), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2476), t239706, SITE(151595)); t239706; });
(void)({ const Value t239707 = null; set(self, NM(3236), t239707, SITE(151596)); t239707; });
(void)({ const double t239708 = 0.0; set(self, NM(716), Value(t239708), SITE(151597)); t239708; });
(void)({ const double t239709 = 0.0; set(self, NM(188), Value(t239709), SITE(151598)); t239709; });
(void)({ const double t239710 = 0.0; set(self, NM(154), Value(t239710), SITE(151599)); t239710; });
(void)({ const double t239711 = (-0.5); set(self, NM(302), Value(t239711), SITE(151600)); t239711; });
(void)({ const Value t239712 = Value(object()); set(self, NM(577), t239712, SITE(151601)); t239712; });
(void)({ const Value t239713 = null; set(self, NM(3524), t239713, SITE(151602)); t239713; });
(void)({ const double t239714 = 0.0; set(self, NM(3525), Value(t239714), SITE(151603)); t239714; });
(void)({ const Value t239715 = self; invoke(t239715, NM(2492), SITE(151604), nullptr, uint32_t(0)); });
return self;
}
// engineGoes 144928
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99458 = c[0]; 
Value g_99459 = get(self, NM(3236), SITE(151898)); Value x_99460 = ({ Value t239967 = get(self, NM(255), SITE(151899)); add(t239967, get(get(self, NM(160), SITE(151900)), NM(1996), SITE(151901))); }); Value v_99461 = get(self, NM(188), SITE(151902)); double up6_99462 = (equal(get(self, NM(57), SITE(151903)), TX(144)) ? 1.7 : 0.4); Value big3_99463 = ({ const Value t239968[] = {Value(Jpow((num(({ const Value t239969 = get(get(self, NM(3526), SITE(151904)), NM(551), SITE(151905)); truthy(t239969) ? t239969 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4647, undefined, t239968, uint32_t(3)); });
(void)({ const Value t239970 = made(SHAPE(2271), {mode_99458, Value(0.0)}); set(self, NM(2099), t239970, SITE(151906)); t239970; });
(void)({ const double t239971 = (equal(mode_99458, Value(1.0)) ? 1.0 : (equal(mode_99458, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2271), Value(t239971), SITE(151907)); t239971; });
if (equal(mode_99458, Value(1.0))) {
{
(void)({ const Value t239972 = self; ({ const Value t239973[] = {get(G.BIT_3862, NM(870), SITE(151908)), x_99460, Value(up6_99462), Value((num(v_99461) * 0.9)), Value(2.5), Value((0.2 * num(big3_99463))), Value(0.05)}; invoke(t239972, NM(3237), SITE(151909), t239973, uint32_t(7)); }); });
(void)({ const Value t239974 = self; ({ const Value t239975[] = {get(G.BIT_3862, NM(3554), SITE(151910)), add(x_99460, Value(0.1)), Value(up6_99462), Value((num(v_99461) * 0.8)), Value(1.4), Value((0.1 * num(big3_99463))), Value((0.08 * num(big3_99463)))}; invoke(t239974, NM(3237), SITE(151911), t239975, uint32_t(7)); }); });
{ double n3_99464 = 0.0;
for (; (n3_99464 < 6.0); (n3_99464 = (n3_99464 + 1.0))) {
(void)({ const Value t239977 = self; ({ const Value t239978[] = {get(G.BIT_3862, NM(3238), SITE(151912)), add(x_99460, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_99462 - 0.1) + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_99461) * num(({ const Value t239979[] = {Value(0.6), Value(1.0)}; call(G.between3_3856, undefined, t239979, uint32_t(2)); })))), ({ const Value t239980[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3856, undefined, t239980, uint32_t(2)); }), Value((num(({ const Value t239981[] = {Value(0.02), Value(0.07)}; call(G.between3_3856, undefined, t239981, uint32_t(2)); })) * num(big3_99463))), Value(0.03)}; invoke(t239977, NM(3237), SITE(151913), t239978, uint32_t(7)); }); });
} }
(void)({ const double t239982 = 0.8; set(self, NM(3537), Value(t239982), SITE(151914)); t239982; });
}
}
if (equal(mode_99458, Value(2.0))) {
{ double n3_99465 = 0.0;
for (; (n3_99465 < 4.0); (n3_99465 = (n3_99465 + 1.0))) {
(void)({ const Value t239984 = self; ({ const Value t239985[] = {get(G.BIT_3862, NM(3238), SITE(151915)), add(x_99460, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_99462 - 0.1)), Value((num(v_99461) * num(({ const Value t239986[] = {Value(0.7), Value(1.0)}; call(G.between3_3856, undefined, t239986, uint32_t(2)); })))), ({ const Value t239987[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3856, undefined, t239987, uint32_t(2)); }), Value((num(({ const Value t239988[] = {Value(0.03), Value(0.07)}; call(G.between3_3856, undefined, t239988, uint32_t(2)); })) * num(big3_99463))), Value(0.04)}; invoke(t239984, NM(3237), SITE(151916), t239985, uint32_t(7)); }); });
} }
}
{ double n3_99466 = (equal(mode_99458, Value(3.0)) ? 5.0 : (equal(mode_99458, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t239990 = n3_99466; n3_99466 = (t239990 - 1.0); t239990; })); ) {
(void)({ const Value t239991 = self; ({ const Value t239992[] = {Value((equal(mode_99458, Value(3.0)) ? 1.0 : 3.0)), add(x_99460, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_99459, NM(455), SITE(151917))) * 0.5)), add(v_99461, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t239993[] = {Value(0.5), Value(3.0)}; call(G.between3_3856, undefined, t239993, uint32_t(2)); }), ({ const Value t239994[] = {Value(1.4), Value(2.6)}; call(G.between3_3856, undefined, t239994, uint32_t(2)); }), Value(1.2)}; invoke(t239991, NM(946), SITE(151918), t239992, uint32_t(7)); }); });
} }
(void)({ const Value t239995 = get(self, NM(2476), SITE(151919)); const Value t239997 = get(t239995, NM(3548), SITE(151920)); const Value t239998 = add(t239997, Value(((equal(mode_99458, Value(5.0)) || equal(mode_99458, Value(2.0))) ? (-0.9) : 0.4))); set(t239995, NM(3548), t239998, SITE(151921)); t239998; });
return undefined;
}
// fetchCap 145186
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99613 = c[0]; 
Value i_99614 = (truthy(get(self, NM(2060), SITE(152261))) ? get(get(self, NM(2060), SITE(152259)), NM(109), SITE(152260)) : Value((-1.0))); Value x_99615 = (less(i_99614, Value(0.0), 3) ? element(get(self, NM(644), SITE(152262)), i_99614) : Value(NAN)); Value more8_99616 = ((std::fabs((num(x_99615) - num(get(s2_99613, NM(7), SITE(152264))))) < 14.0) ? listed({({ const Value t240559[] = {add(x_99615, Value((less(x_99615, get(s2_99613, NM(7), SITE(152263)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4697, undefined, t240559, uint32_t(1)); }), ({ const Value t240560[] = {TX(1614), Value(1.2)}; call(G.act_4701, undefined, t240560, uint32_t(2)); }), ({ const Value t240561[] = {Value(function(w16976, "", 1, {i_99614, self}, 2))}; call(G.call2_4702, undefined, t240561, uint32_t(1)); }), ({ const Value t240562[] = {Value(90.0), Value(0.4)}; call(G.turn5_4700, undefined, t240562, uint32_t(2)); }), ({ const Value t240563[] = {TX(210), Value(1.2)}; call(G.act_4701, undefined, t240563, uint32_t(2)); }), ({ const Value t240564[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240564, uint32_t(2)); })}) : listed({({ const Value t240565[] = {Value(90.0), Value(0.4)}; call(G.turn5_4700, undefined, t240565, uint32_t(2)); }), ({ const Value t240566[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240566, uint32_t(2)); }), ({ const Value t240567[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240567, uint32_t(2)); })}));
(void)({ const Value t240568 = get(s2_99613, NM(726), SITE(152265)); ({ Arr* t240569 = array(3); t240569->push(add(get(s2_99613, NM(164), SITE(152266)), Value(1.0))); t240569->push(Value(0.0)); spread(t240569, more8_99616); const Value t240569r = invoke(t240568, NM(344), SITE(152267), t240569->a, uint32_t(t240569->n)); keep(t240569); t240569r; }); });
return undefined;
}
// Y 146400
double f17043(Value q2_100221, Value y_100214, Value k_100213) { 
return (num(y_100214) - (num(q2_100221) * num(k_100213)));
}
// free 147454
Value w17127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100829 = c[0]; Value t_100830 = c[1]; Value r_100831 = c[2]; Value b_100832 = c[3]; Value words2_100833 = c[4]; 
return (truthy(get(self, NM(2472), SITE(155274))) ? ({ const Value t243876 = ({ Arr* t243873 = array(2); spread(t243873, ({ const Value t243874 = get(get(self, NM(1489), SITE(155269)), NM(951), SITE(155270)); truthy(t243874) ? t243874 : Value(array()); })); spread(t243873, (truthy(words2_100833) ? Value(array()) : ({ const Value t243875 = get(get(self, NM(1489), SITE(155271)), NM(3508), SITE(155272)); truthy(t243875) ? t243875 : Value(array()); }))); Value{t243873}; }); ({ const Value t243877[] = {Value(function(w17128, "", 2, {t_100830, b_100832, r_100831}, 2)), l_100829}; invoke(t243876, NM(470), SITE(155273), t243877, uint32_t(2)); }); }) : l_100829);
}
// setCar 147593
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100905 = c[0]; Value car3_100906 = c[1]; Value track3_100907 = c[2]; 
if (truthy(get(self, NM(3628), SITE(155602)))) {
(void)({ const double t244162 = 0.0; set(get(self, NM(3628), SITE(155603)), NM(146), Value(t244162), SITE(155604)); t244162; });
}
(void)({ const Value t244163 = i_100905; set(self, NM(141), t244163, SITE(155605)); t244163; });
(void)({ const Value t244164 = car3_100906; set(self, NM(1072), t244164, SITE(155606)); t244164; });
(void)({ const Value t244165 = track3_100907; set(self, NM(1471), t244165, SITE(155607)); t244165; });
(void)({ const Value t244167 = ({ const Value t244166[] = {i_100905}; call(G.shape10_4746, undefined, t244166, uint32_t(1)); }); set(self, NM(57), t244167, SITE(155608)); t244167; });
(void)({ const double t244168 = 0.0; set(self, NM(2291), Value(t244168), SITE(155609)); t244168; });
(void)({ const Value t244169 = get(self, NM(2067), SITE(155610)); ({ const Value t244170[] = {i_100905, ({ Obj* t244171 = object(2); copyInto(t244171, car3_100906); t244171->put(NM(1471), track3_100907); Value{t244171}; })}; invoke(t244169, NM(2385), SITE(155611), t244170, uint32_t(2)); }); });
return undefined;
}
// function 148346
Value w17199(const Call& c) { (void)c;     Value c2_101230 = c[0]; 
return Value(equal(get(get(c2_101230, NM(1205), SITE(156798)), NM(3647), SITE(156799)), Value(12.0)));
}
// function 148571
Value w17240(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_101288 = c.fn->held_()[0]; const Value cars6_101287 = c.fn->held_()[1];  Value e_101291 = c[0]; 
Value d_101292 = get(e_101291, NM(587), SITE(156984));
if ((({ Value t245546 = get(d_101292, NM(141), SITE(156985)); !equal(t245546, get(self, NM(141), SITE(156986))); }) || ({ Value t245547 = get(d_101292, NM(214), SITE(156987)); !equal(t245547, get(self, NM(214), SITE(156988))); }))) {
return undefined;
}
if (truthy(get(d_101292, NM(1004), SITE(156989)))) {
{
(void)({ const Value t245548 = store5_101288; ({ const Value t245549[] = {add(TX(13972), get(d_101292, NM(141), SITE(156990))), made(SHAPE(2331), {get(d_101292, NM(214), SITE(156991)), get(d_101292, NM(2003), SITE(156992))})}; invoke(t245548, NM(200), SITE(156993), t245549, uint32_t(2)); }); });
(void)({ const Value t245550 = null; set(self, NM(942), t245550, SITE(156994)); t245550; });
(void)({ const Value t245551 = get(self, NM(3636), SITE(156995)); invoke(t245551, NM(3662), SITE(156996), nullptr, uint32_t(0)); });
(void)({ const Value t245552 = self; invoke(t245552, NM(3661), SITE(156997), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_101292, NM(2003), SITE(156998)), NM(0), SITE(156999)), SITE(157000)), Value(1.0), 1)) {
{
(void)({ const Value t245553 = get(d_101292, NM(2003), SITE(157001)); set(self, NM(942), t245553, SITE(157002)); t245553; });
(void)({ const Value t245554 = get(self, NM(513), SITE(157003)); ({ const Value t245555[] = {({ const Value t245556 = self; invoke(t245556, NM(1072), SITE(157004), nullptr, uint32_t(0)); }), get(element(cars6_101287, get(d_101292, NM(141), SITE(157005))), NM(2003), SITE(157006)), get(d_101292, NM(2003), SITE(157007))}; invoke(t245554, NM(200), SITE(157008), t245555, uint32_t(3)); }); });
}
}
}
return undefined;
}
// car 148680
Value w17254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245631 = get(self, NM(3636), SITE(157069)); ({ const Value t245632[] = {get(self, NM(141), SITE(157070)), TX(39)}; invoke(t245631, NM(3665), SITE(157071), t245632, uint32_t(2)); }); });
}
// set8 148695
Value f17260(Value k_101352, Value name_101353, double lo_101354, Value hi_101355, double st4_101356, Value note2_101357, Value open11_101343) { 
return glue({TX(14051), name_101353, TX(14052), k_101352, TX(14053), k_101352, TX(14054), Value(lo_101354), TX(14055), hi_101355, TX(14056), Value(st4_101356), TX(14057), (equal(k_101352, TX(41)) ? TX(2) : (truthy(open11_101343) ? TX(2) : TX(14058))), TX(14059), note2_101357, TX(14060)});
}
// function 148738
Value w17270(const Call& c) { (void)c;   const Value u_101373 = c.fn->held_()[0];  Value b2_101377 = c[0]; 
bool on13_101378 = equal(b2_101377, u_101373);
(void)({ const Value t245870 = get(b2_101377, NM(18), SITE(157314)); ({ const Value t245871[] = {TX(2490), Value(on13_101378)}; invoke(t245870, NM(19), SITE(157315), t245871, uint32_t(2)); }); });
(void)({ const Value t245872 = b2_101377; ({ const Value t245873[] = {TX(4927), Value(on13_101378)}; invoke(t245872, NM(81), SITE(157316), t245873, uint32_t(2)); }); });
return undefined;
}
// setup 148836
Value w17279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101409 = ({ const Value t245952 = ({ const Value t245948 = get(self, NM(113), SITE(157400)); ({ const Value t245949[] = {TX(14087)}; invoke(t245948, NM(2437), SITE(157401), t245949, uint32_t(1)); }); }); truthy(t245952) ? t245952 : ({ const Value t245950 = get(self, NM(113), SITE(157402)); ({ const Value t245951[] = {TX(14088)}; invoke(t245950, NM(2437), SITE(157403), t245951, uint32_t(1)); }); }); }); Value b_101410 = ({ const Value t245953 = global(NM(5), SITE(157404)); ({ const Value t245954[] = {TX(14089)}; invoke(t245953, NM(41), SITE(157405), t245954, uint32_t(1)); }); });
(void)({ const Value t245955 = TX(14090); set(b_101410, NM(2416), t245955, SITE(157406)); t245955; });
(void)({ const Value t245956 = TX(14091); set(b_101410, NM(83), t245956, SITE(157407)); t245956; });
(void)({ const Value t245957 = e_101409; ({ const Value t245958[] = {b_101410}; invoke(t245957, NM(1353), SITE(157408), t245958, uint32_t(1)); }); });
(void)({ const Value t245959 = b_101410; ({ const Value t245960[] = {made(SHAPE(2336), {TX(2822)})}; invoke(t245959, NM(3667), SITE(157409), t245960, uint32_t(1)); }); });
return undefined;
}
// maybe 149726
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101587 = c[0]; Value pri_101588 = c[1]; Value g_101589 = c[2]; Value o_101590 = c[3]; 
if (({ Value t246846 = ({ const Value t246843 = self; invoke(t246843, NM(1305), SITE(158263), nullptr, uint32_t(0)); }); less(t246846, Value((1.0 - ({ double t246845 = (1.0 - num(({ const Value t246844[] = {p_101587, Value(0.0), Value(0.98)}; call(G.lim2_4822, undefined, t246844, uint32_t(3)); }))); Jpow(t246845, (2.0 * num(get(self, NM(3688), SITE(158264))))); }))), 0); })) {
return ({ const Value t246847 = self; ({ const Value t246848[] = {pri_101588, g_101589, o_101590}; invoke(t246847, NM(1037), SITE(158265), t246848, uint32_t(3)); }); });
}
return undefined;
}
// function 149988
Value w17393(const Call& c) { (void)c;      
return null;
}
// function 150251
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value e_101895 = c[0]; 
return Value((({ Value t248248 = ({ const Value t248245[] = {e_101895, TX(14156), TX(14157), TX(14159)}; call(G.at13_4830, undefined, t248245, uint32_t(4)); }); (num(t248248) * num(({ Value t248247 = ({ double t248246 = (0.5 * num(get(e_101895, NM(293), SITE(159322)))); add(Value(t248246), get(e_101895, NM(3774), SITE(159323))); }); add(t248247, Value((0.6 * num(get(e_101895, NM(352), SITE(159324)))))); }))); }) * 0.7));
}
// function 150264
Value w17508(const Call& c) { Globals& G = *now_; (void)c;     Value e_101906 = c[0]; 
return Value((({ Value t248316 = ({ Value t248313 = ({ const Value t248310 = e_101906; ({ const Value t248311[] = {TX(8377)}; invoke(t248310, NM(54), SITE(159361), t248311, uint32_t(1)); }); }); add(t248313, Value((0.5 * num(({ const Value t248312[] = {e_101906, TX(1166), TX(8327)}; call(G.at13_4830, undefined, t248312, uint32_t(3)); }))))); }); (num(t248316) * num(({ const Value t248314 = e_101906; ({ const Value t248315[] = {Value((-4.0)), Value(1.0)}; invoke(t248314, NM(405), SITE(159362), t248315, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150280
Value w17523(const Call& c) { Globals& G = *now_; (void)c;     Value e_101921 = c[0]; 
return Value((({ double t248409 = ({ double t248406 = ({ Value t248403 = ({ const Value t248400 = e_101921; ({ const Value t248401[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t248400, NM(422), SITE(159406), t248401, uint32_t(3)); }); }); (num(t248403) * num(({ const Value t248402[] = {get(e_101921, NM(135), SITE(159407)), Value(20.0), Value(25.0)}; call(G.up3_4828, undefined, t248402, uint32_t(3)); }))); }); (t248406 * num(({ const Value t248404 = e_101921; ({ const Value t248405[] = {Value(4.0), Value(14.0)}; invoke(t248404, NM(405), SITE(159408), t248405, uint32_t(2)); }); }))); }); (t248409 * num(({ const Value t248407 = e_101921; ({ const Value t248408[] = {TX(61), TX(214), TX(1934)}; invoke(t248407, NM(54), SITE(159409), t248408, uint32_t(3)); }); }))); }) * 1.6));
}
// function 150486
Value w17666(const Call& c) { (void)c;     Value e_102072 = c[0]; 
return Value(({ double t249323 = ({ double t249322 = ({ double t249319 = ({ bool t249316 = less(get(e_102072, NM(203), SITE(159827)), Value(1200.0), 1); (double(t249316) * num(get(e_102072, NM(995), SITE(159828)))); }); (t249319 * num(({ const Value t249317 = e_102072; ({ const Value t249318[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t249317, NM(422), SITE(159829), t249318, uint32_t(3)); }); }))); }); (t249322 * num(({ const Value t249320 = e_102072; ({ const Value t249321[] = {Value(5.0), Value(25.0)}; invoke(t249320, NM(405), SITE(159830), t249321, uint32_t(2)); }); }))); }); (t249323 * (less(get(e_102072, NM(135), SITE(159831)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 150495
Value w17674(const Call& c) { (void)c;     Value e_102080 = c[0]; 
return Value(({ double t249386 = ({ double t249385 = ({ Value t249382 = ({ const Value t249378 = e_102080; ({ const Value t249379[] = {TX(14145), TX(61), TX(222), TX(1912), TX(2122)}; invoke(t249378, NM(54), SITE(159865), t249379, uint32_t(5)); }); }); (num(t249382) * num(({ const Value t249380 = e_102080; ({ const Value t249381[] = {Value((-3.0)), Value(2.0)}; invoke(t249380, NM(405), SITE(159866), t249381, uint32_t(2)); }); }))); }); (t249385 * num(add(Value(0.3), ({ const Value t249383 = e_102080; ({ const Value t249384[] = {Value(60.0), Value(240.0)}; invoke(t249383, NM(422), SITE(159867), t249384, uint32_t(2)); }); })))); }); (t249386 * (truthy(get(e_102080, NM(1794), SITE(159868))) ? 0.5 : 1.0)); }));
}
// function 150526
Value w17703(const Call& c) { (void)c;     Value e_102109 = c[0]; 
return Value(({ Value t249568 = ({ const Value t249564 = e_102109; ({ const Value t249565[] = {TX(1982)}; invoke(t249564, NM(54), SITE(159963), t249565, uint32_t(1)); }); }); (num(t249568) * num(({ Value t249567 = ({ Value t249566 = get(e_102109, NM(3774), SITE(159964)); add(t249566, get(e_102109, NM(352), SITE(159965))); }); add(t249567, Value((0.5 * num(get(e_102109, NM(293), SITE(159966)))))); }))); }));
}
// near_ 150696
Value w17792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_102224 = c[0]; Value r_102225 = c[1]; 
return Value((truthy(({ Value t250275; t250275 = ({ const Value t250276 = get(self, NM(484), SITE(160402)); if (t250276.none()) goto L250274; ({ const Value t250277[] = {Value(function(w17793, "", 1, {what_102224, r_102225, self}, 2))}; invoke(t250276, NM(56), SITE(160403), t250277, uint32_t(1)); }); }); L250274: t250275; })) ? 1.0 : 0.0));
}
// trains 151184
Value w17856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102484 = c[0]; 
Value time_102485 = get(o_102484, NM(154), SITE(161310));
if ((looseEqual(time_102485, null) || !truthy(get(self, NM(484), SITE(161311))))) {
return undefined;
}
Value e_102486 = get(self, NM(247), SITE(161312)); Value now4_102487 = construct(global(NM(483), SITE(161313)), nullptr, uint32_t(0));
for (Walk t251226(get(self, NM(484), SITE(161314))); t251226.next();) { Value i_102488 = t251226.now();
{
if (truthy(({ const bool t251228 = equal(get(i_102488, NM(116), SITE(161315)), TX(14223)); !t251228 ? Value(t251228) : get(({ const Value t251227[] = {i_102488, time_102485}; call(G.gateAt_402, undefined, t251227, uint32_t(2)); }), NM(132), SITE(161316)); }))) {
{
Value id2_102501 = add(TX(1866), Value(double(i32(num(get(i_102488, NM(78), SITE(161317)))) | i32(0.0))));
(void)({ const Value t251231 = ({ const Value t251229 = now4_102487; ({ const Value t251230[] = {add(id2_102501, TX(14125))}; invoke(t251229, NM(241), SITE(161318), t251230, uint32_t(1)); }); }); ({ const Value t251232[] = {id2_102501}; invoke(t251231, NM(241), SITE(161319), t251232, uint32_t(1)); }); });
(void)({ const Value t251235 = ({ const Value t251233[] = {({ const Value t251234 = get(self, NM(3777), SITE(161320)); invoke(t251234, NM(469), SITE(161321), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(161322)), t251233, uint32_t(1)); }); set(self, NM(709), t251235, SITE(161323)); t251235; });
(void)({ const Value t251236 = self; ({ const Value t251237[] = {add(id2_102501, TX(14125)), TX(14224), get(i_102488, NM(78), SITE(161324)), Value((num(get(i_102488, NM(139), SITE(161325))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(262), {Value(3.0)})}; invoke(t251236, NM(3809), SITE(161326), t251237, uint32_t(7)); }); });
(void)({ const Value t251238 = self; ({ const Value t251239[] = {id2_102501, TX(14225), get(i_102488, NM(78), SITE(161327)), add(get(i_102488, NM(139), SITE(161328)), Value(7.0)), Value(100.0), ({ const Value t251240[] = {get(({ const Value t251241[] = {i_102488, time_102485}; call(G.gateAt_402, undefined, t251241, uint32_t(2)); }), NM(153), SITE(161329)), Value(13.0), Value(18.0)}; call(G.up4_4850, undefined, t251240, uint32_t(3)); }), made(SHAPE(2384), {Value(3.0), Value(70.0)})}; invoke(t251238, NM(3809), SITE(161330), t251239, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t251242 = listed({TX(1866), TX(7670), TX(7448), TX(8898), TX(8897), TX(2276)}); ({ const Value t251243[] = {get(i_102488, NM(116), SITE(161331))}; invoke(t251242, NM(306), SITE(161332), t251243, uint32_t(1)); }); }))) {
continue;
}
Value T5_102489 = f66(i_102488, time_102485);
if (!truthy(T5_102489)) {
continue;
}
Value way3_102490 = get(T5_102489, NM(145), SITE(161333)); double tail3_102491 = ({ Value t251244 = get(T5_102489, NM(7), SITE(161334)); (num(t251244) - (num(way3_102490) * num(get(T5_102489, NM(59), SITE(161335))))); }); double a2_102492 = Jmin(num(get(T5_102489, NM(7), SITE(161336))), tail3_102491); double b_102493 = Jmax(num(get(T5_102489, NM(7), SITE(161337))), tail3_102491); Value near13_102494 = ({ const Value t251245[] = {get(self, NM(1819), SITE(161338)), Value(a2_102492), Value(b_102493)}; call(G.lim4_4849, undefined, t251245, uint32_t(3)); }); double out10_102495 = (1.0 - num(({ const Value t251246[] = {Value(std::fabs((num(near13_102494) - num(get(i_102488, NM(78), SITE(161339)))))), Value(((num(get(T5_102489, NM(189), SITE(161340))) / 2.0) - 460.0)), Value(((num(get(T5_102489, NM(189), SITE(161341))) / 2.0) - 60.0))}; call(G.up4_4850, undefined, t251246, uint32_t(3)); })));
if ((out10_102495 <= 0.0)) {
continue;
}
Value id_102496 = ({ Value t251247 = get(i_102488, NM(116), SITE(161342)); add(t251247, Value(double(i32(num(get(i_102488, NM(78), SITE(161343)))) | i32(0.0)))); }); Value L3_102497 = ({ Value t251248 = made(SHAPE(2385), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t251248, get(i_102488, NM(116), SITE(161344))); });
(void)({ const Value t251249 = now4_102487; ({ const Value t251250[] = {id_102496}; invoke(t251249, NM(241), SITE(161345), t251250, uint32_t(1)); }); });
(void)({ const Value t251253 = ({ const Value t251251[] = {({ const Value t251252 = get(self, NM(3777), SITE(161346)); invoke(t251252, NM(469), SITE(161347), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(161348)), t251251, uint32_t(1)); }); set(self, NM(709), t251253, SITE(161349)); t251253; });
(void)({ const Value t251254 = self; ({ const Value t251255[] = {id_102496, ((equal(get(i_102488, NM(116), SITE(161350)), TX(7670)) || equal(get(i_102488, NM(116), SITE(161351)), TX(8898))) ? TX(7670) : TX(14225)), near13_102494, get(i_102488, NM(139), SITE(161352)), L3_102497, Value(out10_102495), made(SHAPE(2386), {(equal(near13_102494, get(T5_102489, NM(7), SITE(161354))) ? get(T5_102489, NM(188), SITE(161353)) : Value(0.0)), Value(Jmin(num(get(T5_102489, NM(59), SITE(161355))), 300.0)), Value(3.0)})}; invoke(t251254, NM(3809), SITE(161356), t251255, uint32_t(7)); }); });
if (equal(get(i_102488, NM(116), SITE(161357)), TX(7670))) {
(void)({ const Value t251256 = self; ({ const Value t251257[] = {add(id_102496, TX(14226)), TX(14226), Value(({ Value t251258 = get(T5_102489, NM(7), SITE(161358)); (num(t251258) - (num(way3_102490) * 25.0)); })), get(i_102488, NM(139), SITE(161359)), Value(107.0), Value(out10_102495), made(SHAPE(2386), {get(T5_102489, NM(188), SITE(161360)), Value(60.0), Value(4.0)})}; invoke(t251256, NM(3809), SITE(161361), t251257, uint32_t(7)); }); });
(void)({ const Value t251259 = now4_102487; ({ const Value t251260[] = {add(id_102496, TX(14226))}; invoke(t251259, NM(241), SITE(161362), t251260, uint32_t(1)); }); });
}
if (equal(get(i_102488, NM(116), SITE(161363)), TX(2276))) {
{
Value X_102502 = ({ const Value t251264 = ({ const Value t251261 = get(self, NM(484), SITE(161364)); ({ const Value t251262[] = {Value(function(w17857, "", 1, {i_102488, T5_102489}, 2))}; invoke(t251261, NM(381), SITE(161365), t251262, uint32_t(1)); }); }); truthy(t251264) ? t251264 : (less(({ const Value t251263[] = {get(i_102488, NM(137), SITE(161368)), Value(62.0)}; call(G.hash_260, undefined, t251263, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1716), {add(get(i_102488, NM(78), SITE(161366)), Value(60.0)), get(i_102488, NM(139), SITE(161367))}) : null); });
if (truthy(({ const Value t251266 = X_102502; !truthy(t251266) ? t251266 : Value((std::fabs(({ Value t251265 = get(T5_102489, NM(7), SITE(161369)); (num(t251265) - num(get(X_102502, NM(78), SITE(161370)))); })) < 420.0)); }))) {
(void)({ const Value t251267 = self; ({ const Value t251268[] = {add(id_102496, TX(14125)), TX(14224), get(X_102502, NM(78), SITE(161371)), get(X_102502, NM(139), SITE(161372)), Value(96.0), Value(out10_102495), made(SHAPE(262), {Value(3.0)})}; invoke(t251267, NM(3809), SITE(161373), t251268, uint32_t(7)); }); });
(void)({ const Value t251269 = now4_102487; ({ const Value t251270[] = {add(id_102496, TX(14125))}; invoke(t251269, NM(241), SITE(161374), t251270, uint32_t(1)); }); });
}
}
}
double gap3_102498 = (equal(get(i_102488, NM(116), SITE(161375)), TX(7670)) ? 1900.0 : 2900.0); double q2_102499 = std::floor((((num(get(T5_102489, NM(7), SITE(161376))) * num(way3_102490)) + 300.0) / gap3_102498)); Value key7_102500 = add(id_102496, TX(850));
if (({ Value t251271 = element(get(self, NM(2055), SITE(161377)), key7_102500); equal(t251271, ({ 0.0; undefined; })); })) {
(void)({ const double t251272 = q2_102499; put(get(self, NM(2055), SITE(161378)), key7_102500, Value(t251272)); t251272; });
} else {
if (!equal(Value(q2_102499), element(get(self, NM(2055), SITE(161379)), key7_102500))) {
{
(void)({ const double t251273 = q2_102499; put(get(self, NM(2055), SITE(161380)), key7_102500, Value(t251273)); t251273; });
Value name_102504 = (equal(get(i_102488, NM(116), SITE(161382)), TX(7670)) ? TX(14227) : (equal(get(i_102488, NM(116), SITE(161381)), TX(7448)) ? TX(14228) : null)); Value B13_102505 = (truthy(name_102504) ? ({ const Value t251274 = self; ({ const Value t251275[] = {name_102504}; invoke(t251274, NM(3801), SITE(161383), t251275, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t251276 = lengthOf(B13_102505, SITE(161384)); !truthy(t251276) ? t251276 : Value((out10_102495 > 0.5)); }))) {
{
Value k_102506 = element(B13_102505, ({ double t251279 = double(i32(({ Value t251278 = ({ const Value t251277[] = {get(i_102488, NM(137), SITE(161385)), Value(60.0)}; call(G.hash_260, undefined, t251277, uint32_t(2)); }); (num(t251278) * num(lengthOf(B13_102505, SITE(161386)))); })) | i32(0.0)); Jmod(t251279, num(lengthOf(B13_102505, SITE(161387)))); }));
(void)({ const Value t251280 = get(self, NM(143), SITE(161388)); ({ const Value t251281[] = {made(SHAPE(2387), {k_102506, name_102504, get(T5_102489, NM(7), SITE(161389)), get(i_102488, NM(139), SITE(161390)), Value(4.0), get(T5_102489, NM(188), SITE(161391)), ({ const Value t251282 = self; ({ const Value t251283[] = {Value((equal(name_102504, TX(14227)) ? 134.0 : 122.0)), get(T5_102489, NM(7), SITE(161392)), get(i_102488, NM(139), SITE(161393)), Value(4.0)}; invoke(t251282, NM(3800), SITE(161394), t251283, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t251284[] = {get(i_102488, NM(137), SITE(161395)), Value(61.0)}; call(G.hash_260, undefined, t251284, uint32_t(2)); }))))), Value(2.0)})}; invoke(t251280, NM(1037), SITE(161396), t251281, uint32_t(1)); }); });
(void)({ Value t251286; t251286 = ({ const Value t251287 = self; const Value t251288 = get(t251287, NM(1993), SITE(161397)); if (t251288.none()) goto L251285; ({ const Value t251289[] = {made(SHAPE(2388), {get(self, NM(153), SITE(161398)), k_102506, name_102504, ({ const Value t251290 = self; ({ const Value t251291[] = {Value(134.0), get(T5_102489, NM(7), SITE(161399)), get(i_102488, NM(139), SITE(161400)), Value(4.0)}; invoke(t251290, NM(3800), SITE(161401), t251291, uint32_t(4)); }); }), Value(({ Value t251292 = get(T5_102489, NM(7), SITE(161402)); (num(t251292) - num(get(self, NM(1819), SITE(161403)))); })), get(i_102488, NM(139), SITE(161404)), get(e_102486, NM(1907), SITE(161405))})}; call(t251288, t251287, t251289, uint32_t(1)); }); }); L251285: t251286; });
}
}
}
}
}
}
}
for (Walk t251293(({ Arr* t251294 = array(1); spread(t251294, ({ const Value t251295 = get(self, NM(3777), SITE(161406)); invoke(t251295, NM(469), SITE(161407), nullptr, uint32_t(0)); })); Value{t251294}; })); t251293.next();) { Value id_102507 = t251293.now();
if (truthy(({ const Value t251300 = ({ const Value t251296 = regex(TX(14206), ""); ({ const Value t251297[] = {id_102507}; invoke(t251296, NM(231), SITE(161408), t251297, uint32_t(1)); }); }); !truthy(t251300) ? t251300 : Value(!truthy(({ const Value t251298 = now4_102487; ({ const Value t251299[] = {id_102507}; invoke(t251298, NM(58), SITE(161409), t251299, uint32_t(1)); }); }))); }))) {
(void)({ const Value t251301 = get(self, NM(3777), SITE(161410)); ({ const Value t251302[] = {id_102507}; invoke(t251301, NM(528), SITE(161411), t251302, uint32_t(1)); }); });
}
}
return undefined;
}
// function 151684
Value w17902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102679 = c[0]; 
return Value(({ Value t252011 = get(element(get(self, NM(3816), SITE(162045)), k2_102679), NM(79), SITE(162046)); equal(t252011, get(self, NM(79), SITE(162047))); }));
}
// function 152704
Value w18020(const Call& c) { (void)c;   const Value lim9_103123 = c.fn->held_()[0];  Value c3_103130 = c[0]; 
return Value(({ Value t253466 = get(c3_103130, NM(595), SITE(163480)); less(t253466, add(lim9_103123, Value(0.001)), 2); }));
}
// function 152996
Value w18109(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_103366 = c.fn->held_()[0];  Value x_103370 = c[0]; 
return (equal(Value(kindOf(x_103370)), TX(1839)) ? x_103370 : ({ Value t254127; t254127 = ({ const Value t254129 = ({ const Value t254128 = element(get(self, NM(577), SITE(163941)), who3_103366); if (t254128.none()) goto L254126; element(t254128, x_103370); }); if (t254129.none()) goto L254126; element(t254129, 0.0); }); L254126: t254127; }));
}
// dirt 154349
Value w18199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_103895 = ({ Value t255890 = G.SITES_3684; element(t255890, ({ const Value t255889 = get(self, NM(3884), SITE(165442)); truthy(t255889) ? t255889 : ({ Value t255888 = G.LANDS3_3685; element(t255888, ({ const Value t255887 = get(get(self, NM(3629), SITE(165443)), NM(50), SITE(165444)); !t255887.none() ? t255887 : ({ Value t255884; t255884 = ({ const Value t255886 = ({ const Value t255885 = get(get(self, NM(3629), SITE(165445)), NM(150), SITE(165446)); if (t255885.none()) goto L255883; get(t255885, NM(79), SITE(165447)); }); if (t255886.none()) goto L255883; get(t255886, NM(50), SITE(165448)); }); L255883: t255884; }); })); }); })); });
return (truthy(({ Value t255896; t255896 = ({ const Value t255897 = S37_103895; if (t255897.none()) goto L255895; get(t255897, NM(67), SITE(165452)); }); L255895: t255896; })) ? ({ const Value t255893 = ({ const Value t255891[] = {({ const Value t255892[] = {get(S37_103895, NM(318), SITE(165449)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_103895, NM(515), SITE(165450)), TX(2483)) ? 0.72 : 0.26))}; call(G.mixc2_1897, undefined, t255892, uint32_t(3)); })}; call(G.css2_1896, undefined, t255891, uint32_t(1)); }); ({ const Value t255894[] = {regex(TX(14332), ""), Value(function(w18200, "", 4, {}, 2))}; invoke(t255893, NM(1573), SITE(165451), t255894, uint32_t(2)); }); }) : null);
}
// inner 154368
Value w18204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103905 = c[0]; 
return ({ const Value t255917 = global(NM(51), SITE(165467)); ({ const Value t255918[] = {({ const Value t255919 = global(NM(51), SITE(165468)); ({ const Value t255920[] = {w_103905}; invoke(t255919, NM(1525), SITE(165469), t255920, uint32_t(1)); }); }), made(SHAPE(2456), {({ const Value t255921 = global(NM(51), SITE(165470)); ({ const Value t255922[] = {({ const Value t255923 = global(NM(51), SITE(165471)); ({ const Value t255924[] = {get(w_103905, NM(79), SITE(165472))}; invoke(t255923, NM(1525), SITE(165473), t255924, uint32_t(1)); }); }), made(SHAPE(2457), {G.hall3_4549, ({ 0.0; undefined; })})}; invoke(t255921, NM(454), SITE(165474), t255922, uint32_t(2)); }); }), null})}; invoke(t255917, NM(454), SITE(165475), t255918, uint32_t(2)); }); });
}
// glow 155072
Value w18303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t257173 = get(self, NM(1130), SITE(166518)); needObject(t257173); Value c2_104513 = get(t257173, NM(160), SITE(166519)); Value lit7_104514 = get(t257173, NM(225), SITE(166520)); Value thick_104515 = get(t257173, NM(1141), SITE(166521));
if (truthy(({ const bool t257177 = less(lit7_104514, Value(0.04), 0); t257177 ? Value(t257177) : ({ Value t257175; t257175 = ({ const Value t257176 = get(get(self, NM(1130), SITE(166522)), NM(1810), SITE(166523)); if (t257176.none()) goto L257174; get(t257176, NM(279), SITE(166524)); }); L257174: t257175; }); }))) {
return undefined;
}
double h4_104516 = Jmin(1.0, (0.35 + (num(thick_104515) * 2.5)));
for (Walk t257178(({ const Value t257180 = get(self, NM(3888), SITE(166525)); truthy(t257180) ? t257180 : Value(array()); })); t257178.next();) { const Value t257179 = listOf(t257178.now()); Value x_104517 = element(t257179, 0.0); Value y_104518 = element(t257179, 1.0); Value e_104519 = element(t257179, 2.0);
{
(void)({ Value t257183 = add(y_104518, Value(1.0)); double t257184 = (13.0 + (24.0 * num(thick_104515))); double t257185 = (11.0 + (20.0 * num(thick_104515))); Value t257186 = (truthy(e_104519) ? ({ const Value t257181 = get(e_104519, NM(160), SITE(166526)); ({ const Value t257182[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t257181, NM(16), SITE(166527), t257182, uint32_t(1)); }); }) : G.LAMP7_4921); f1856(c2_104513, x_104517, t257183, Value(t257184), Value(t257185), t257186, Value(((0.5 * num(lit7_104514)) * h4_104516))); });
(void)({ const Value t257188 = ({ const Value t257187[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit7_104514}; call(G.css2_1896, undefined, t257187, uint32_t(2)); }); set(c2_104513, NM(27), t257188, SITE(166528)); t257188; });
(void)({ const Value t257189 = c2_104513; ({ const Value t257190[] = {Value((num(x_104517) - 4.0)), Value((num(y_104518) - 1.0)), Value(8.0), Value(2.0)}; invoke(t257189, NM(46), SITE(166529), t257190, uint32_t(4)); }); });
}
}
return undefined;
}
// function 155180
Value w18320(const Call& c) { (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value q2_104587 = c[0]; 
return Value(less(get(q2_104587, NM(78), SITE(166837)), s2_104556, 2));
}
// move3 157350
Value w18527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_105471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_105467 = c.fn->held_()[1];  Value e_105489 = c[0]; 
if ((!truthy(f3_105471->v) || ({ Value t260384 = get(e_105489, NM(2425), SITE(170109)); !equal(t260384, get(f3_105471->v, NM(50), SITE(170110))); }))) {
return undefined;
}
double dx_105490 = ({ Value t260385 = get(e_105489, NM(2420), SITE(170111)); (num(t260385) - num(get(f3_105471->v, NM(7), SITE(170112)))); }); double dy_105491 = ({ Value t260386 = get(e_105489, NM(2421), SITE(170113)); (num(t260386) - num(get(f3_105471->v, NM(8), SITE(170114)))); });
if (!truthy(get(f3_105471->v, NM(132), SITE(170115)))) {
{
if (((std::fabs(dx_105490) < 9.0) || (std::fabs(dx_105490) < (1.2 * std::fabs(dy_105491))))) {
return undefined;
}
(void)({ const bool t260387 = true; set(f3_105471->v, NM(132), Value(t260387), SITE(170116)); t260387; });
(void)({ const bool t260388 = true; set(self, NM(3725), Value(t260388), SITE(170117)); t260388; });
(void)({ Value t260390 = f3_105471->v; ({ const Value t260389 = get(e_105489, NM(2420), SITE(170118)); set(t260390, NM(7), t260389, SITE(170119)); t260389; }); });
}
}
Value n3_105492 = ({ const Value t260391 = global(NM(576), SITE(170120)); invoke(t260391, NM(577), SITE(170121), nullptr, uint32_t(0)); }); Value W9_105493 = ({ const Value t260392 = get(el2_105467, NM(3625), SITE(170122)); truthy(t260392) ? t260392 : Value(1.0); });
(void)({ Value t260397 = f3_105471->v; ({ const Value t260396 = ({ const Value t260393[] = {get(f3_105471->v, NM(188), SITE(170123)), Value(({ double t260395 = ({ Value t260394 = get(e_105489, NM(2420), SITE(170124)); (num(t260394) - num(get(f3_105471->v, NM(1235), SITE(170125)))); }); (t260395 / Jmax(4.0, (num(n3_105492) - num(get(f3_105471->v, NM(153), SITE(170126)))))); })), Value(0.5)}; call(G.mix16_4990, undefined, t260393, uint32_t(3)); }); set(t260397, NM(188), t260396, SITE(170127)); t260396; }); });
(void)({ Value t260399 = f3_105471->v; ({ const Value t260398 = get(e_105489, NM(2420), SITE(170128)); set(t260399, NM(1235), t260398, SITE(170129)); t260398; }); });
(void)({ const Value t260400 = n3_105492; set(f3_105471->v, NM(153), t260400, SITE(170130)); t260400; });
double a2_105494 = ({ Value t260402 = get(f3_105471->v, NM(54), SITE(170131)); (num(t260402) - (({ Value t260401 = get(e_105489, NM(2420), SITE(170132)); (num(t260401) - num(get(f3_105471->v, NM(7), SITE(170133)))); }) / num(W9_105493))); });
if ((a2_105494 < 0.0)) {
(void)(a2_105494 = (a2_105494 * 0.25));
}
if (({ double t260403 = a2_105494; (t260403 > (G.PAGES_4992 - 1.0)); })) {
(void)(a2_105494 = ({ double t260405 = (G.PAGES_4992 - 1.0); (t260405 + ((({ double t260404 = a2_105494; (t260404 - G.PAGES_4992); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t260407 = ({ const Value t260406[] = {Value(a2_105494), Value((num(get(f3_105471->v, NM(54), SITE(170134))) - 1.0)), add(get(f3_105471->v, NM(54), SITE(170135)), Value(1.0))}; call(G.clamp28_4988, undefined, t260406, uint32_t(3)); }); set(self, NM(1482), t260407, SITE(170136)); t260407; });
return undefined;
}
// steer 157484
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_105524 = c[0]; 
if ((!equal(get(self, NM(1985), SITE(170264)), Value(0.0)) || (!equal(get(self, NM(1158), SITE(170265)), TX(4898)) && !equal(get(self, NM(1158), SITE(170266)), TX(14489))))) {
return undefined;
}
Value n3_105525 = ({ const Value t260520[] = {add(get(self, NM(549), SITE(170267)), side7_105524), Value(0.0), Value(2.0)}; call(G.clamp28_4988, undefined, t260520, uint32_t(3)); });
if (equal(n3_105525, get(self, NM(549), SITE(170268)))) {
{
(void)({ const Value t260521 = side7_105524; set(self, NM(2619), t260521, SITE(170269)); t260521; });
if (equal(get(self, NM(1158), SITE(170270)), TX(4898))) {
(void)({ const Value t260522 = self; ({ const Value t260523[] = {TX(255)}; invoke(t260522, NM(2190), SITE(170271), t260523, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t260524 = n3_105525; set(self, NM(549), t260524, SITE(170272)); t260524; });
(void)({ const Value t260525 = self; const Value t260527 = get(t260525, NM(2627), SITE(170273)); const double t260528 = double(i32(num(t260527)) | i32((less(side7_105524, Value(0.0), 0) ? 1.0 : 2.0))); set(t260525, NM(2627), Value(t260528), SITE(170274)); t260528; });
if (equal(get(self, NM(1158), SITE(170275)), TX(4898))) {
(void)({ const Value t260529 = self; ({ const Value t260530[] = {(equal(get(self, NM(2627), SITE(170276)), Value(3.0)) ? TX(47) : TX(2815))}; invoke(t260529, NM(2190), SITE(170277), t260530, uint32_t(1)); }); });
}
return undefined;
}
// tease 158952
Value w18659(const Call& c) { (void)c;      
return TX(14689);
}
// then 159401
Value w18799(const Call& c) { (void)c;     Value x_106008 = c[0]; Value k_106009 = c[1]; 
return (equal(k_106009, TX(239)) ? listed({listed({TX(327), TX(15243)}), listed({TX(2), TX(15244)}), listed({TX(2526), TX(15245), TX(15246)})}) : (equal(k_106009, TX(2940)) ? listed({listed({TX(2), TX(15247)})}) : listed({listed({TX(2), TX(15248)})})));
}
// act 159495
Value w18817(const Call& c) { (void)c;     Value x_106029 = c[0]; Value k_106030 = c[1]; Value D10_106031 = c[2]; 
(void)({ const Value t261525 = TX(2470); set(get(get(x_106029, NM(78), SITE(171234)), NM(2062), SITE(171235)), NM(76), t261525, SITE(171236)); t261525; });
(void)({ const double t261526 = 1.0; set(get(x_106029, NM(202), SITE(171237)), NM(2080), Value(t261526), SITE(171238)); t261526; });
(void)({ const Value t261527 = D10_106031; ({ const Value t261528[] = {get(x_106029, NM(78), SITE(171239))}; invoke(t261527, NM(2578), SITE(171240), t261528, uint32_t(1)); }); });
return undefined;
}
// function 159720
Value w18889(const Call& c) { (void)c;     Value x_106100 = c[0]; 
return Value((equal(get(get(get(x_106100, NM(78), SITE(171383)), NM(2062), SITE(171384)), NM(76), SITE(171385)), TX(3035)) || equal(get(get(get(x_106100, NM(78), SITE(171386)), NM(2062), SITE(171387)), NM(76), SITE(171388)), TX(2470))));
}
// flatK 160338
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106279 = c[0]; Value e_106280 = c[1]; Value i_106281 = c[2]; Value dist_106282 = c[3]; 
return (truthy(({ const Value t261848[] = {s2_106279, e_106280, dist_106282}; call(G.flat9_5164, undefined, t261848, uint32_t(3)); })) ? ({ const Value t261847[] = {i_106281}; call(G.shortK_5162, undefined, t261847, uint32_t(1)); }) : Value(1.0));
}
// function 160853
Value w19088(const Call& c) { (void)c;     Value x_106453 = c[0]; Value y_106454 = c[1]; 
return Value((num(x_106453) - num(y_106454)));
}
// rent 161702
Value w19253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106748 = c[0]; Value k_106749 = c[1]; Value cover3_106750 = c[2]; 
(void)({ const Value t263315[] = {s2_106748}; call(G.free2_5247, undefined, t263315, uint32_t(1)); });
Value h4_106751 = ({ Value t263316 = get(s2_106748, NM(2110), SITE(172646)); element(t263316, num(k_106749)); });
(void)({ const Value t263317[] = {({ const Value t263319 = ({ const Value t263318 = h4_106751; !truthy(t263318) ? t263318 : Value(!truthy(get(s2_106748, NM(2105), SITE(172647)))); }); !truthy(t263319) ? t263319 : Value(!truthy(get(s2_106748, NM(2104), SITE(172648)))); }), TX(15690)}; call(G.need2_5246, undefined, t263317, uint32_t(2)); });
Value p_106752 = ({ Value t263321 = get(h4_106751, NM(293), SITE(172649)); add(t263321, (truthy(num(cover3_106750)) ? ({ const Value t263320[] = {Value((num(get(h4_106751, NM(293), SITE(172650))) * 0.45))}; call(G.round52_5060, undefined, t263320, uint32_t(1)); }) : Value(0.0))); }); double dep_106753 = (truthy(({ const Value t263323 = get(h4_106751, NM(141), SITE(172651)); !truthy(t263323) ? t263323 : Value(less(get(({ Value t263322 = G.CARS4_5070; element(t263322, get(h4_106751, NM(141), SITE(172652))); }), NM(2094), SITE(172653)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t263324[] = {s2_106748, add(p_106752, Value(dep_106753))}; call(G.cash_5249, undefined, t263324, uint32_t(2)); });
(void)({ const Value t263325[] = {Value(((!truthy(get(get(s2_106748, NM(2006), SITE(172654)), NM(4020), SITE(172655))) || ({ Value t263327 = get(get(s2_106748, NM(2006), SITE(172656)), NM(4020), SITE(172657)); less(t263327, ({ const Value t263326[] = {s2_106748}; call(G.stamp2_5173, undefined, t263326, uint32_t(1)); }), 2); })) || less(get(({ Value t263328 = G.CARS4_5070; element(t263328, get(h4_106751, NM(141), SITE(172658))); }), NM(2094), SITE(172659)), Value(20000.0), 0))), TX(15822)}; call(G.need2_5246, undefined, t263325, uint32_t(2)); });
(void)f5338(s2_106748, Value((-num(p_106752))), TX(3361));
Value car3_106754 = f5340(s2_106748, get(h4_106751, NM(141), SITE(172660)), Value(0.12));
(void)({ const Value t263329 = Value(array()); set(car3_106754, NM(1992), t263329, SITE(172661)); t263329; });
(void)({ const Value t263331 = made(SHAPE(796), {get(({ Value t263330 = G.CARS4_5070; element(t263330, get(h4_106751, NM(141), SITE(172662))); }), NM(125), SITE(172663)), Value(90.0)}); set(car3_106754, NM(1755), t263331, SITE(172664)); t263331; });
(void)({ const Value t263332 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_106754, NM(2126), t263332, SITE(172665)); t263332; });
(void)({ const bool t263333 = true; set(car3_106754, NM(2030), Value(t263333), SITE(172666)); t263333; });
(void)({ const Value t263335 = (truthy(num(cover3_106750)) ? ({ const Value t263334[] = {Value((num(get(h4_106751, NM(2106), SITE(172667))) * 0.3))}; call(G.round52_5060, undefined, t263334, uint32_t(1)); }) : get(h4_106751, NM(2106), SITE(172668))); set(car3_106754, NM(2106), t263335, SITE(172669)); t263335; });
(void)({ const Value t263336 = car3_106754; set(s2_106748, NM(2105), t263336, SITE(172670)); t263336; });
(void)({ const Value t263337 = Value(array()); set(s2_106748, NM(2110), t263337, SITE(172671)); t263337; });
return undefined;
}
// fits 161839
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value i_106800 = c[0]; 
return Value(equal(get(element(G.CARS4_5070, i_106800), NM(57), SITE(172802)), TX(2596)));
}
// finalName 161843
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value i_106809 = c[0]; Value f3_106810 = c[1]; 
Value w_106811 = (truthy(({ const Value t263499[] = {i_106809}; call(G.bikey_5084, undefined, t263499, uint32_t(1)); })) ? (equal(({ const Value t263498[] = {i_106809}; call(G.bodyOf_119, undefined, t263498, uint32_t(1)); }), Value(12.0)) ? TX(15858) : TX(15859)) : TX(2));
return (truthy(w_106811) ? element(made(SHAPE(2561), {add(TX(15860), w_106811), add(TX(15861), w_106811), add(TX(15862), w_106811)}), f3_106810) : element(made(SHAPE(2561), {TX(15863), TX(15864), TX(15865)}), f3_106810));
}
// isThere 162002
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106857 = c[0]; Value q2_106858 = c[1]; Value car3_106859 = c[2]; 
return Value((((!!truthy(get(q2_106858, NM(1486), SITE(172892))) && ({ Value t263596 = ({ Value t263593; t263593 = ({ const Value t263594 = get(get(s2_106857, NM(2006), SITE(172893)), NM(2153), SITE(172894)); if (t263594.none()) goto L263592; get(t263594, NM(4), SITE(172895)); }); L263592: t263593; }); equal(t263596, ({ const Value t263595[] = {s2_106857}; call(G.stamp2_5173, undefined, t263595, uint32_t(1)); })); })) && ({ Value t263597 = get(get(get(s2_106857, NM(2006), SITE(172896)), NM(2153), SITE(172897)), NM(79), SITE(172898)); equal(t263597, get(q2_106858, NM(1486), SITE(172899))); })) && ({ Value t263598 = get(get(get(s2_106857, NM(2006), SITE(172900)), NM(2153), SITE(172901)), NM(1072), SITE(172902)); equal(t263598, get(car3_106859, NM(50), SITE(172903))); })));
}
// function 163111
Value w19434(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1]; const Value off3_107133 = c.fn->held_()[2];  Value h4_107137 = c[0]; 
Value have2_107138 = ({ const Value t264803 = ({ const Value t264802 = get(s2_107098, NM(3193), SITE(174123)); truthy(t264802) ? t264802 : Value(array()); }); ({ const Value t264804[] = {get(h4_107137, NM(146), SITE(174124))}; invoke(t264803, NM(306), SITE(174125), t264804, uint32_t(1)); }); });
return ({ const Value t264805[] = {get(h4_107137, NM(65), SITE(174126)), listed({TX(648), get(c2_107101, NM(50), SITE(174127)), get(h4_107137, NM(146), SITE(174128))}), made(SHAPE(2615), {get(h4_107137, NM(146), SITE(174129)), (truthy(have2_107138) ? Value(0.0) : get(h4_107137, NM(508), SITE(174130))), ({ const Value t264807 = glue({({ const Value t264806 = get(h4_107137, NM(507), SITE(174131)); truthy(t264806) ? t264806 : TX(2); }), (truthy(have2_107138) ? TX(16240) : TX(2))}); invoke(t264807, NM(611), SITE(174132), nullptr, uint32_t(0)); }), off3_107133})}; call(G.ch_5316, undefined, t264805, uint32_t(3)); });
}
// weeks 165703
Value w19823(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108036 = c[0]; Value s2_108037 = c[1]; Value L3_108038 = c[2]; 
return made(SHAPE(2657), {Value((1.0 + Jmod(num(s2_108037), 5.0))), Value(Jmod(num(s2_108037), num(lengthOf(G.SAID_5434, SITE(176495))))), Value(Jmod(((num(s2_108037) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_108037), 20.0))), Value((1.0 + Jmod(num(s2_108037), 14.0))), ({ Value t267212 = listed({TX(2), TX(16571), TX(4377), TX(16572), TX(16573), TX(2)}); element(t267212, Jmod(num(s2_108037), 6.0)); })});
}
// function 165713
Value w19827(const Call& c) { Globals& G = *now_; (void)c;   const Value l_108054 = c.fn->held_()[0]; const Value V5_108051 = c.fn->held_()[1];  Value m3_108055 = c[0]; Value n3_108056 = c[1]; 
return ({ const Value t267260 = l_108054; ({ const Value t267261[] = {made(SHAPE(2659), {add(TX(1662), n3_108056), ({ const Value t267262 = V5_108051; ({ const Value t267263[] = {Value((num(m3_108055) - 0.25))}; invoke(t267262, NM(114), SITE(176557), t267263, uint32_t(1)); }); }), Value(({ Value t267265 = get(V5_108051, NM(119), SITE(176558)); (num(t267265) - ({ double t267264 = (G.HIGH6_5409 - 0.7); (t267264 * num(get(V5_108051, NM(164), SITE(176559)))); })); })), Value((0.5 * num(get(V5_108051, NM(164), SITE(176560))))), Value((0.3 * num(get(V5_108051, NM(164), SITE(176561)))))})}; invoke(t267260, NM(2), SITE(176562), t267261, uint32_t(1)); }); });
}
// function 165818
Value w19840(const Call& c) { (void)c;     Value q2_108091 = c[0]; 
return listed({q2_108091, TX(4578), Value((-4.0)), Value(0.5), add(q2_108091, Value(0.6))});
}
// at 165912
Value w19856(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108122 = c.fn->held_()[0]; const Value t0_108123 = c.fn->held_()[1]; const Value P15_108121 = c.fn->held_()[2];  Value t_108124 = c[0]; 
return made(SHAPE(2661), {({ const Value t267415 = w_108122; ({ const Value t267416[] = {t_108124}; invoke(t267415, NM(54), SITE(176656), t267416, uint32_t(1)); }); }), made(SHAPE(2656), {({ const Value t267419 = ({ const Value t267417[] = {t_108124, Value(0.4), Value(4.4)}; call(G.on4_5407, undefined, t267417, uint32_t(3)); }); truthy(t267419) ? t267419 : ({ const Value t267418[] = {t_108124, add(t0_108123, Value(2.8)), add(t0_108123, Value(4.2))}; call(G.on4_5407, undefined, t267418, uint32_t(3)); }); })}), (truthy(({ const Value t267420[] = {t_108124, t0_108123, add(t0_108123, Value(2.6))}; call(G.on4_5407, undefined, t267420, uint32_t(3)); })) ? listed({Value(function(w19857, "", 1, {P15_108121}, 2))}) : Value(array()))});
}
// function 165925
Value w19861(const Call& c) { (void)c;   const Value P15_108128 = c.fn->held_()[0]; const double u_108133 = num(c.fn->held_()[1]);  Value p_108134 = c[0]; 
return ({ const Value t267447 = p_108134; ({ const Value t267448[] = {add(get(get(get(P15_108128, NM(54), SITE(176677)), NM(4065), SITE(176678)), NM(7), SITE(176679)), Value(0.16)), Value(0.26), Value(function(w19862, "", 1, {Value(u_108133)}, 2))}; invoke(t267447, NM(458), SITE(176680), t267448, uint32_t(3)); }); });
}
// RARE 166030
Value w19904(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_5536;
}
// function 166076
Value w19942(const Call& c) { (void)c;   const Value h4_108206 = c.fn->held_()[0];  Value n3_108207 = c[0]; 
return ({ const Value t267667[] = {({ const Value t267668 = h4_108206; ({ const Value t267669[] = {n3_108207, add(n3_108207, Value(2.0))}; invoke(t267668, NM(232), SITE(176833), t267669, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(176832)), undefined, t267667, uint32_t(2)); });
}
// helmet 166797
Value w20009(const Call& c) { (void)c;     Value p_108388 = c[0]; Value t268242 = c[1]; if (t268242.undef()) t268242 = TX(16699); Value c2_108389 = t268242; 
(void)({ const Value t268243 = p_108388; ({ const Value t268244[] = {TX(16700), ({ const Value t268245 = p_108388; ({ const Value t268246[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4114)}), listed({Value(1.0), c2_108389})}; invoke(t268245, NM(266), SITE(177261), t268246, uint32_t(6)); }); })}; invoke(t268243, NM(248), SITE(177262), t268244, uint32_t(2)); }); });
(void)({ const Value t268247 = p_108388; ({ const Value t268248[] = {TX(16701), TX(16647)}; invoke(t268247, NM(248), SITE(177263), t268248, uint32_t(2)); }); });
(void)({ const Value t268249 = p_108388; ({ const Value t268250[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3966), Value(0.014)}; invoke(t268249, NM(204), SITE(177264), t268250, uint32_t(3)); }); });
return undefined;
}
// function 167137
Value w20018(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108404 = c.fn->held_()[0]; const Value h4_108405 = c.fn->held_()[1]; const Value up6_108411 = c.fn->held_()[2]; const Value d_108408 = c.fn->held_()[3]; const Value wet7_108409 = c.fn->held_()[4]; const Value s2_108406 = c.fn->held_()[5]; const Value t_108407 = c.fn->held_()[6];  Value p2_108415 = c[0]; 
(void)({ const Value t268307 = p2_108415; ({ const Value t268308[] = {Value(0.0), Value(0.0), w_108404, h4_108405, ({ const Value t268309[] = {up6_108411}; call(G.css11_5479, undefined, t268309, uint32_t(1)); }), Value(0.0)}; invoke(t268307, NM(158), SITE(177303), t268308, uint32_t(6)); }); });
if ((less(d_108408, Value(0.35), 0) && !truthy(wet7_108409))) {
{
{ double n3_108420 = 0.0;
for (; (n3_108420 < 7.0); (n3_108420 = (n3_108420 + 1.0))) {
(void)({ const Value t268311 = p2_108415; ({ const Value t268312[] = {Value(((Jmod((n3_108420 * 37.0), 100.0) / 100.0) * num(w_108404))), Value((num(h4_108405) * (0.62 + (Jmod((n3_108420 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16712), Value(0.0)}; invoke(t268311, NM(158), SITE(177304), t268312, uint32_t(6)); }); });
} }
if (truthy(get(s2_108406, NM(626), SITE(177305)))) {
{
double u_108421 = Jmod(num(t_108407), 5.0);
if ((u_108421 < 0.5)) {
(void)({ const Value t268313 = p2_108415; ({ const Value t268314[] = {listed({listed({Value(({ double t268315 = (num(w_108404) * 0.1); (t268315 + (u_108421 * num(w_108404))); })), Value(((num(h4_108405) * 0.95) - (u_108421 * 0.2)))}), listed({Value((({ double t268316 = (num(w_108404) * 0.1); (t268316 + (u_108421 * num(w_108404))); }) - 0.12)), Value((((num(h4_108405) * 0.95) - (u_108421 * 0.2)) + 0.05))})}), TX(383), Value(0.008)}; invoke(t268313, NM(204), SITE(177306), t268314, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t268317 = p2_108415; ({ const Value t268318[] = {listed({listed({Value((num(w_108404) * 0.3)), Value((num(h4_108405) * 0.62))}), listed({Value((num(w_108404) * 0.72)), Value((num(h4_108405) * 0.92))}), listed({Value((num(w_108404) * 1.2)), Value((num(h4_108405) * 0.62))})}), f20015((equal(wet7_108409, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_108408), Value(0.0)}; invoke(t268317, NM(254), SITE(177307), t268318, uint32_t(3)); }); });
(void)({ const Value t268319 = p2_108415; ({ const Value t268320[] = {Value((num(w_108404) * 0.36)), Value(0.0), w_108404, Value((num(h4_108405) * 0.63)), f20015(listed({Value(196.0), Value(180.0), Value(150.0)}), d_108408), Value(0.0)}; invoke(t268319, NM(158), SITE(177308), t268320, uint32_t(6)); }); });
(void)({ const Value t268321 = p2_108415; ({ const Value t268322[] = {Value((num(w_108404) * 0.8)), Value((num(h4_108405) * 0.74)), Value(0.07), Value(0.2), f20015(listed({Value(128.0), Value(78.0), Value(62.0)}), d_108408), Value(0.0)}; invoke(t268321, NM(158), SITE(177309), t268322, uint32_t(6)); }); });
bool lit7_108416 = less(d_108408, Value(0.5), 0);
(void)({ const Value t268323 = p2_108415; ({ const Value t268324[] = {Value((num(w_108404) * 0.5)), Value((num(h4_108405) * 0.2)), Value(0.3), Value(0.28), (lit7_108416 ? TX(16713) : f20015(listed({Value(90.0), Value(106.0), Value(116.0)}), d_108408)), f20015(listed({Value(240.0), Value(236.0), Value(224.0)}), d_108408), Value(0.0), Value(0.02)}; invoke(t268323, NM(158), SITE(177310), t268324, uint32_t(8)); }); });
double a2_108417 = (0.5 + (0.5 * std::sin((num(t_108407) * 0.17)))); Value there2_108418 = ({ const Value t268325 = get(s2_108406, NM(3565), SITE(177311)); truthy(t268325) ? t268325 : Value(((Jmod(num(t_108407), 47.0) > 20.0) && (Jmod(num(t_108407), 47.0) < 34.0))); });
if (truthy(there2_108418)) {
{
(void)({ const Value t268326 = p2_108415; ({ const Value t268327[] = {Value((((num(w_108404) * 0.5) + 0.1) + (a2_108417 * 0.08))), Value(((num(h4_108405) * 0.2) + 0.1)), Value(0.042), (lit7_108416 ? TX(16714) : f20015(listed({Value(190.0), Value(150.0), Value(124.0)}), d_108408)), Value(0.0)}; invoke(t268326, NM(143), SITE(177312), t268327, uint32_t(5)); }); });
(void)({ const Value t268328 = p2_108415; ({ const Value t268329[] = {Value((((num(w_108404) * 0.5) + 0.04) + (a2_108417 * 0.08))), Value((num(h4_108405) * 0.2)), Value(0.12), Value(0.07), (lit7_108416 ? TX(16714) : f20015(listed({Value(110.0), Value(96.0), Value(120.0)}), d_108408)), Value(0.0)}; invoke(t268328, NM(158), SITE(177313), t268329, uint32_t(6)); }); });
}
}
(void)({ const Value t268330 = p2_108415; ({ const Value t268331[] = {listed({listed({Value((num(w_108404) * 0.5)), Value(((num(h4_108405) * 0.2) + 0.28))}), listed({Value((num(w_108404) * 0.5)), Value((num(h4_108405) * 0.2))}), listed({Value(({ double t268332 = (num(w_108404) * 0.5); (t268332 + (truthy(there2_108418) ? 0.03 : 0.07)); })), Value(((num(h4_108405) * 0.2) + 0.28))})}), f20015(listed({Value(222.0), Value(214.0), Value(196.0)}), d_108408), Value(0.0)}; invoke(t268330, NM(254), SITE(177314), t268331, uint32_t(3)); }); });
(void)({ const Value t268333 = p2_108415; ({ const Value t268334[] = {glue({TX(16715), Value((num(h4_108405) * 0.26)), TX(462), Value((num(w_108404) * 0.08)), TX(231), Value((num(h4_108405) * 0.36)), TX(231), Value((num(w_108404) * 0.16)), TX(231), Value((num(h4_108405) * 0.27)), TX(462), Value((num(w_108404) * 0.26)), TX(231), Value((num(h4_108405) * 0.34)), TX(231), Value((num(w_108404) * 0.34)), TX(231), Value((num(h4_108405) * 0.24)), TX(16716)}), f20015((equal(wet7_108409, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_108406, NM(1384), SITE(177315)), TX(4130)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_108408), Value(0.0)}; invoke(t268333, NM(248), SITE(177316), t268334, uint32_t(3)); }); });
double sw_108419 = (std::sin((num(t_108407) * 1.2)) * 0.06);
(void)({ const Value t268335 = p2_108415; ({ const Value t268336[] = {listed({listed({Value(0.0), Value((num(h4_108405) * 0.58))}), listed({Value((num(w_108404) * 0.36)), Value((num(h4_108405) * 0.56))})}), f20015(listed({Value(210.0), Value(210.0), Value(206.0)}), d_108408), Value(0.005)}; invoke(t268335, NM(204), SITE(177317), t268336, uint32_t(3)); }); });
if (!truthy(wet7_108409)) {
for (Walk t268337(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16717)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16718)})})); t268337.next();) { const Value t268338 = listOf(t268337.now()); Value x_108422 = element(t268338, 0.0); Value c2_108423 = element(t268338, 1.0); Value q2_108424 = element(t268338, 2.0);
(void)({ const Value t268339 = p2_108415; ({ const Value t268340[] = {x_108422, Value((num(h4_108405) * 0.57)), Value(function(w20019, "", 1, {q2_108424, c2_108423, d_108408}, 2)), Value(sw_108419)}; invoke(t268339, NM(458), SITE(177318), t268340, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t268341 = get(s2_108406, NM(4069), SITE(177319)); !truthy(t268341) ? t268341 : Value(!truthy(wet7_108409)); }))) {
{
double u_108426 = Jmod((num(t_108407) * 0.012), 1.0);
(void)({ const Value t268342 = p2_108415; ({ const Value t268343[] = {Value((num(w_108404) * (0.1 + (u_108426 * 0.3)))), Value((num(h4_108405) * 0.27)), Value(function(w20020, "", 1, {d_108408}, 2))}; invoke(t268342, NM(458), SITE(177320), t268343, uint32_t(3)); }); });
}
}
if (equal(wet7_108409, Value(1.0))) {
{ double n3_108428 = 0.0;
for (; (n3_108428 < 24.0); (n3_108428 = (n3_108428 + 1.0))) {
{
double a3_108429 = ((Jmod((n3_108428 * 61.0), 100.0) / 100.0) * num(w_108404)); double b_108430 = (num(h4_108405) - Jmod(({ double t268345 = ((Jmod((n3_108428 * 37.0), 100.0) / 100.0) * num(h4_108405)); (t268345 + (num(t_108407) * 2.6)); }), num(h4_108405)));
(void)({ const Value t268346 = p2_108415; ({ const Value t268347[] = {listed({listed({Value(a3_108429), Value(b_108430)}), listed({Value((a3_108429 - 0.008)), Value((b_108430 - 0.05))})}), TX(3845), Value(0.004)}; invoke(t268346, NM(204), SITE(177321), t268347, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_108409, Value(2.0))) {
{ double n3_108431 = 0.0;
for (; (n3_108431 < 24.0); (n3_108431 = (n3_108431 + 1.0))) {
(void)({ const Value t268349 = p2_108415; ({ const Value t268350[] = {Value(Jmod(({ double t268352 = ((Jmod((n3_108431 * 61.0), 100.0) / 100.0) * num(w_108404)); (t268352 + (0.03 * std::sin(({ double t268351 = (num(t_108407) * 0.8); (t268351 + n3_108431); })))); }), num(w_108404))), Value((num(h4_108405) - Jmod(({ double t268353 = ((Jmod((n3_108431 * 37.0), 100.0) / 100.0) * num(h4_108405)); (t268353 + (num(t_108407) * 0.22)); }), num(h4_108405)))), Value(0.012), Value(0.012), TX(3846), Value(0.0)}; invoke(t268349, NM(158), SITE(177322), t268350, uint32_t(6)); }); });
} }
}
if (equal(wet7_108409, Value(3.0))) {
(void)({ const Value t268354 = p2_108415; ({ const Value t268355[] = {Value(0.0), Value(0.0), w_108404, h4_108405, ({ const Value t268356[] = {({ const Value t268357[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_108408}; call(G.mixc16_5478, undefined, t268357, uint32_t(3)); }), Value(0.55)}; call(G.css11_5479, undefined, t268356, uint32_t(2)); }), Value(0.0)}; invoke(t268354, NM(158), SITE(177323), t268355, uint32_t(6)); }); });
}
return undefined;
}
// function 167442
Value w20073(const Call& c) { (void)c;   const Value m3_108554 = c.fn->held_()[0];  Value p_108555 = c[0]; 
return ({ const Value t268682 = p_108555; ({ const Value t268683[] = {get(m3_108554, NM(7), SITE(177609)), Value(1.42), Value(function(w20074, "", 1, {}, 2)), Value((-0.05))}; invoke(t268682, NM(458), SITE(177610), t268683, uint32_t(4)); }); });
}
// play 168095
Value w20201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108903 = c[0]; 
const Value t269693 = c2_108903; needObject(t269693); Value P15_108904 = get(t269693, NM(794), SITE(178210)); double a2_108905 = ({ Value t269694 = add(get(P15_108904, NM(158), SITE(178211)), Value(0.35)); Jmin(num(t269694), (num(get(P15_108904, NM(327), SITE(178212))) - 2.0)); }); Value z_108906 = ({ const Value t269695[] = {TX(2867), Value((a2_108905 + 1.5))}; construct(G.Way2_5384, t269695, uint32_t(2)); });
(void)({ const Value t269702 = ({ const Value t269700 = ({ const Value t269698 = ({ const Value t269696 = z_108906; ({ const Value t269697[] = {Value((-1.0))}; invoke(t269696, NM(801), SITE(178213), t269697, uint32_t(1)); }); }); ({ const Value t269699[] = {TX(1114), Value(3.2)}; invoke(t269698, NM(1066), SITE(178214), t269699, uint32_t(2)); }); }); ({ const Value t269701[] = {add(get(P15_108904, NM(327), SITE(178215)), Value(0.6)), Value(1.0)}; invoke(t269700, NM(1062), SITE(178216), t269701, uint32_t(2)); }); }); ({ const Value t269703[] = {Value(1.0)}; invoke(t269702, NM(76), SITE(178217), t269703, uint32_t(1)); }); });
return made(SHAPE(964), {Value(6.0), listed({Value((a2_108905 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2867), TX(16859)})}), Value(array()), Value(function(w20202, "at", 1, {Value(a2_108905), z_108906}, 2))});
}
// play 168101
Value w20205(const Call& c) { (void)c;   const Value d_108909 = c.fn->held_()[0];  Value c2_108910 = c[0]; 
return f5957(c2_108910, d_108909);
}
// half4 169255
Value w20264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_109083 = c[0]; 
return ((!equal(get(a2_109083, NM(50), SITE(178404)), TX(2814)) || less(get(a2_109083, NM(59), SITE(178405)), Value(12.0), 0)) ? a2_109083 : ({ Obj* t269971 = object(9); copyInto(t269971, a2_109083); t269971->put(NM(59), Value(({ Value t269972 = get(a2_109083, NM(59), SITE(178391)); (num(t269972) - G.HALF8_5616); }))); t269971->put(NM(128), ({ const Value t269973 = get(a2_109083, NM(128), SITE(178392)); ({ const Value t269974[] = {Value(function(w20265, "", 1, {}, 2))}; invoke(t269973, NM(16), SITE(178393), t269974, uint32_t(1)); }); })); t269971->put(NM(1074), ({ const Value t269975 = get(a2_109083, NM(1074), SITE(178394)); ({ const Value t269976[] = {Value(function(w20266, "", 1, {}, 2))}; invoke(t269975, NM(16), SITE(178395), t269976, uint32_t(1)); }); })); t269971->put(NM(2266), ({ const Value t269979 = ({ const Value t269977 = get(a2_109083, NM(2266), SITE(178396)); ({ const Value t269978[] = {Value(function(w20267, "", 1, {}, 2))}; invoke(t269977, NM(53), SITE(178397), t269978, uint32_t(1)); }); }); ({ const Value t269980[] = {Value(function(w20268, "", 1, {}, 2))}; invoke(t269979, NM(16), SITE(178398), t269980, uint32_t(1)); }); })); t269971->put(NM(348), Value(function(w20269, "view", 1, {a2_109083}, 2))); t269971->put(NM(276), ({ const Value t269981 = get(a2_109083, NM(276), SITE(178399)); ({ const Value t269982[] = {Value(function(w20270, "", 1, {}, 2))}; invoke(t269981, NM(16), SITE(178400), t269982, uint32_t(1)); }); })); t269971->put(NM(2264), ({ const Value t269985 = ({ const Value t269983 = get(a2_109083, NM(2264), SITE(178401)); ({ const Value t269984[] = {Value(function(w20271, "", 1, {}, 2))}; invoke(t269983, NM(53), SITE(178402), t269984, uint32_t(1)); }); }); ({ const Value t269986[] = {Value(function(w20272, "", 1, {}, 2))}; invoke(t269985, NM(16), SITE(178403), t269986, uint32_t(1)); }); })); t269971->put(NM(54), Value(function(w20273, "at", 1, {a2_109083}, 2))); Value{t269971}; }));
}
// function 169657
Value w20308(const Call& c) { (void)c;     Value c2_109170 = c[0]; 
return ({ const Value t270129 = get(get(c2_109170, NM(452), SITE(178502)), NM(1072), SITE(178503)); !truthy(t270129) ? t270129 : Value(less(get(get(c2_109170, NM(452), SITE(178504)), NM(59), SITE(178505)), Value(5.0), 0)); });
}
// at 169700
Value w20321(const Call& c) { (void)c;   const double stop2_109204 = num(c.fn->held_()[0]); const Value P15_109198 = c.fn->held_()[1]; const Value w_109203 = c.fn->held_()[2]; const Value r_109200 = c.fn->held_()[3]; const Value G17_109199 = c.fn->held_()[4]; const Value a2_109201 = c.fn->held_()[5]; const Value c2_109197 = c.fn->held_()[6]; const double v_109202 = num(c.fn->held_()[7]);  Value t_109208 = c[0]; 
double back5_109209 = ((({ double t270222 = Jmin((stop2_109204 - 0.5), (num(get(P15_109198, NM(327), SITE(178583))) - 0.9)); (t270222 - num(get(P15_109198, NM(476), SITE(178584)))); }) / 1.9) + 1.9); Value m3_109210 = ({ const Value t270223 = w_109203; ({ const Value t270224[] = {t_109208}; invoke(t270223, NM(54), SITE(178585), t270224, uint32_t(1)); }); }); double x_109211 = (less(t_109208, Value(back5_109209), 0) ? Jmin(num(f20320(t_109208, a2_109201, v_109202)), stop2_109204) : Jmin(stop2_109204, ((num(get(m3_109210, NM(7), SITE(178586))) - 0.1) - num(r_109200)))); bool gone2_109212 = less(t_109208, Value((num(get(w_109203, NM(153), SITE(178587))) - 0.1)), 1);
if ((({ Value t270225 = get(m3_109210, NM(142), SITE(178588)); !equal(t270225, ({ 0.0; undefined; })); }) && less(t_109208, Value(back5_109209), 1))) {
{
(void)({ const double t270226 = (-1.0); set(m3_109210, NM(145), Value(t270226), SITE(178589)); t270226; });
(void)({ const double t270227 = 1.0; set(m3_109210, NM(673), Value(t270227), SITE(178590)); t270227; });
(void)({ const Value t270228 = made(SHAPE(646), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_109210, NM(794), t270228, SITE(178591)); t270228; });
}
}
return made(SHAPE(2670), {m3_109210, (gone2_109212 ? Value(array()) : listed({Value(function(w20322, "", 1, {Value(x_109211), r_109200, G17_109199, a2_109201, c2_109197}, 2))}))});
}
// function 169725
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109232 = c[0]; 
const Value t270279 = c2_109232; needObject(t270279); Value P15_109233 = get(t270279, NM(794), SITE(178643)); Value a2_109234 = get(P15_109233, NM(476), SITE(178644)); Value h4_109235 = ({ const Value t270280[] = {TX(2956), a2_109234}; construct(G.Way2_5384, t270280, uint32_t(2)); });
(void)({ const Value t270283 = ({ const Value t270281 = h4_109235; ({ const Value t270282[] = {add(a2_109234, Value(0.5)), Value(1.0), made(SHAPE(140), {TX(952)})}; invoke(t270281, NM(1062), SITE(178645), t270282, uint32_t(3)); }); }); ({ const Value t270284[] = {Value((-1.0))}; invoke(t270283, NM(801), SITE(178646), t270284, uint32_t(1)); }); });
Value t0_109236 = get(h4_109235, NM(153), SITE(178647));
(void)({ const Value t270291 = ({ const Value t270289 = ({ const Value t270287 = ({ const Value t270285 = h4_109235; ({ const Value t270286[] = {TX(953), Value(4.4), made(SHAPE(140), {TX(952)})}; invoke(t270285, NM(1066), SITE(178648), t270286, uint32_t(3)); }); }); ({ const Value t270288[] = {TX(1086), Value(2.0)}; invoke(t270287, NM(1066), SITE(178649), t270288, uint32_t(2)); }); }); ({ const Value t270290[] = {a2_109234}; invoke(t270289, NM(1062), SITE(178650), t270290, uint32_t(1)); }); }); invoke(t270291, NM(76), SITE(178651), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(h4_109235, NM(153), SITE(178652)), listed({listed({Value(5.4), TX(2956), TX(16901)})}), ({ const Value t270292 = listed({Value(1.57), Value(3.67)}); ({ const Value t270293[] = {Value(function(w20332, "", 1, {t0_109236}, 2))}; invoke(t270292, NM(16), SITE(178653), t270293, uint32_t(1)); }); }), Value(function(w20333, "at", 1, {h4_109235, a2_109234, P15_109233}, 2))});
}
// function 169810
Value w20354(const Call& c) { (void)c;   const Value u_109305 = c.fn->held_()[0]; const Value t_109302 = c.fn->held_()[1];  Value p_109306 = c[0]; 
return ({ const Value t270475 = p_109306; ({ const Value t270476[] = {u_109305, Value(0.0), Value(function(w20355, "", 1, {t_109302}, 2))}; invoke(t270475, NM(458), SITE(178791), t270476, uint32_t(3)); }); });
}
// at 169831
Value w20362(const Call& c) { (void)c;   const Value h4_109324 = c.fn->held_()[0]; const Value k_109323 = c.fn->held_()[1];  Value t_109327 = c[0]; 
return made(SHAPE(2671), {({ const Value t270531 = h4_109324; ({ const Value t270532[] = {t_109327}; invoke(t270531, NM(54), SITE(178833), t270532, uint32_t(1)); }); }), listed({({ const Value t270533 = k_109323; ({ const Value t270534[] = {t_109327}; invoke(t270533, NM(54), SITE(178834), t270534, uint32_t(1)); }); })})});
}
// stop 170251
Value w20440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271081 = null; set(self, NM(1678), t271081, SITE(179309)); t271081; });
for (Walk t271082(({ Arr* t271083 = array(1); spread(t271083, ({ const Value t271084 = get(self, NM(132), SITE(179310)); invoke(t271084, NM(469), SITE(179311), nullptr, uint32_t(0)); })); Value{t271083}; })); t271082.next();) { Value w_109525 = t271082.now();
(void)({ const Value t271085 = self; ({ const Value t271086[] = {w_109525}; invoke(t271085, NM(2446), SITE(179312), t271086, uint32_t(1)); }); });
}
return undefined;
}
// see 170981
Value w20538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109770 = c[0]; Value t272093 = c[1]; if (t272093.undef()) t272093 = Value(7.0); Value s2_109771 = t272093; 
Value V5_109772 = get(self, NM(561), SITE(180310)); Value z_109773 = ({ const Value t272094[] = {Value(({ double t272097 = ({ double t272095 = (num(get(V5_109772, NM(4), SITE(180311))) * 0.5); (t272095 / num(get(q2_109770, NM(4), SITE(180312)))); }); Jmin(t272097, ({ double t272096 = (num(get(V5_109772, NM(203), SITE(180313))) * 0.56); (t272096 / num(get(q2_109770, NM(203), SITE(180314)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp44_5666, undefined, t272094, uint32_t(3)); });
(void)({ const Value t272104 = made(SHAPE(2746), {get(q2_109770, NM(50), SITE(180315)), z_109773, ({ const Value t272098[] = {({ Value t272099 = get(q2_109770, NM(7), SITE(180316)); add(t272099, Value((num(get(q2_109770, NM(4), SITE(180317))) / 2.0))); }), Value(((num(get(V5_109772, NM(4), SITE(180318))) / 2.0) / num(z_109773))), Value(({ Value t272100 = get(V5_109772, NM(4), SITE(180319)); (num(t272100) - ((num(get(V5_109772, NM(4), SITE(180320))) / 2.0) / num(z_109773))); }))}; call(G.clamp44_5666, undefined, t272098, uint32_t(3)); }), ({ const Value t272101[] = {({ Value t272102 = get(q2_109770, NM(8), SITE(180321)); add(t272102, Value((num(get(q2_109770, NM(203), SITE(180322))) / 2.0))); }), Value(((num(get(V5_109772, NM(203), SITE(180323))) / 2.0) / num(z_109773))), Value(({ Value t272103 = get(V5_109772, NM(203), SITE(180324)); (num(t272103) - ((num(get(V5_109772, NM(203), SITE(180325))) / 2.0) / num(z_109773))); }))}; call(G.clamp44_5666, undefined, t272101, uint32_t(3)); }), s2_109771}); set(self, NM(534), t272104, SITE(180326)); t272104; });
(void)({ const double t272107 = ({ Value t272106 = ({ Value t272105 = get(q2_109770, NM(7), SITE(180327)); add(t272105, Value((num(get(q2_109770, NM(4), SITE(180328))) / 2.0))); }); (num(t272106) / num(get(V5_109772, NM(4), SITE(180329)))); }); set(self, NM(4102), Value(t272107), SITE(180330)); t272107; });
(void)({ const Value t272108 = self; ({ const Value t272109[] = {get(q2_109770, NM(50), SITE(180331))}; invoke(t272108, NM(1982), SITE(180332), t272109, uint32_t(1)); }); });
return get(q2_109770, NM(50), SITE(180333));
}
// extras 171268
Value w20583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109963 = c[0]; Value where_109964 = c[1]; 
const Value t272712 = c2_109963; needObject(t272712); Value p_109965 = get(t272712, NM(254), SITE(180939)); Value P15_109966 = get(t272712, NM(794), SITE(180940)); Value V5_109967 = get(t272712, NM(561), SITE(180941)); Value X_109968 = get(t272712, NM(114), SITE(180942)); Value s2_109969 = get(t272712, NM(78), SITE(180943)); Value t_109970 = get(t272712, NM(153), SITE(180944)); Value B13_109971 = get(V5_109967, NM(119), SITE(180945)); Value k_109972 = get(V5_109967, NM(164), SITE(180946)); Value at15_109973 = Value(function(w20584, "at15", 3, {p_109965, X_109968, B13_109971, k_109972}, 2));
if (truthy(({ Value t272713 = G.PLACE5_5584; element(t272713, get(self, NM(446), SITE(180947))); }))) {
(void)({ Value t272715; t272715 = ({ const Value t272717 = ({ Value t272716 = G.PLACE5_5584; element(t272716, get(self, NM(446), SITE(180948))); }); const Value t272718 = get(t272717, NM(3592), SITE(180949)); if (t272718.none()) goto L272714; ({ const Value t272719[] = {c2_109963, where_109964, at15_109973}; call(t272718, t272717, t272719, uint32_t(3)); }); }); L272714: t272715; });
} else {
if (equal(get(self, NM(446), SITE(180950)), TX(2956))) {
{
if (equal(where_109964, TX(1409))) {
{
if (truthy(get(s2_109969, NM(1042), SITE(180951)))) {
(void)({ Value t272720 = add(get(get(get(P15_109966, NM(54), SITE(180952)), NM(1480), SITE(180953)), NM(7), SITE(180954)), Value(0.16)); f20584(t272720, Value(0.0), Value(function(w20585, "", 1, {t_109970}, 2)), p_109965, X_109968, B13_109971, k_109972); });
} else {
(void)({ Value t272721 = add(get(get(get(P15_109966, NM(54), SITE(180955)), NM(1480), SITE(180956)), NM(7), SITE(180957)), Value(0.16)); f20584(t272721, Value(0.0), Value(function(w20587, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
}
}
if (truthy(({ const bool t272722 = equal(where_109964, TX(986)); !t272722 ? Value(t272722) : get(s2_109969, NM(4106), SITE(180958)); }))) {
{
double u_109982 = Jmod((num(t_109970) * 0.05), 1.0); Value a2_109983 = ({ const Value t272723[] = {add(element(get(P15_109966, NM(402), SITE(180959)), 1.0), Value(0.5)), add(get(P15_109966, NM(327), SITE(180960)), Value(0.3)), Value(u_109982)}; call(G.mix29_5667, undefined, t272723, uint32_t(3)); }); double y_109984 = (0.62 + (0.1 * std::sin((u_109982 * 9.0))));
(void)({ const Value t272724 = p_109965; ({ const Value t272725[] = {({ const Value t272726[] = {a2_109983}; call(X_109968, undefined, t272726, uint32_t(1)); }), ({ Value t272727 = get(V5_109967, NM(8), SITE(180961)); add(t272727, Value((y_109984 * num(k_109972)))); }), Value(function(w20589, "", 1, {t_109970}, 2))}; invoke(t272724, NM(54), SITE(180962), t272725, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t272728 = equal(where_109964, TX(986)); !t272728 ? Value(t272728) : get(s2_109969, NM(352), SITE(180963)); }))) {
(void)({ const Value t272729 = p_109965; ({ const Value t272730[] = {({ const Value t272731[] = {add(get(P15_109966, NM(476), SITE(180964)), Value(0.7))}; call(X_109968, undefined, t272731, uint32_t(1)); }), get(V5_109967, NM(8), SITE(180965)), Value(function(w20590, "", 1, {t_109970}, 2))}; invoke(t272729, NM(54), SITE(180966), t272730, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_109964, TX(1409))) {
(void)({ Value t272732 = get(get(get(P15_109966, NM(54), SITE(180967)), NM(4082), SITE(180968)), NM(7), SITE(180969)); Value t272733 = get(get(get(P15_109966, NM(54), SITE(180970)), NM(4082), SITE(180971)), NM(8), SITE(180972)); f20584(t272732, t272733, Value(function(w20592, "", 1, {s2_109969}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
if (truthy(({ const bool t272734 = equal(where_109964, TX(1409)); !t272734 ? Value(t272734) : get(s2_109969, NM(4109), SITE(180973)); }))) {
(void)({ Value t272735 = add(get(P15_109966, NM(2258), SITE(180974)), Value(0.6)); f20584(t272735, Value(1.6), Value(function(w20593, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
Value w_109989 = get(get(P15_109966, NM(54), SITE(180975)), NM(2259), SITE(180976));
if (truthy(({ const bool t272736 = equal(where_109964, TX(1409)); !t272736 ? Value(t272736) : get(s2_109969, NM(4110), SITE(180977)); }))) {
(void)({ Value t272738 = ({ Value t272737 = get(w_109989, NM(7), SITE(180978)); add(t272737, Value((num(get(w_109989, NM(4), SITE(180979))) * 0.62))); }); Value t272739 = add(get(w_109989, NM(8), SITE(180980)), Value(0.3)); f20584(t272738, t272739, Value(function(w20594, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
if (truthy(({ const bool t272740 = equal(where_109964, TX(1409)); !t272740 ? Value(t272740) : get(s2_109969, NM(2739), SITE(180981)); }))) {
(void)({ Value t272742 = ({ Value t272741 = get(w_109989, NM(7), SITE(180982)); add(t272741, Value((num(get(w_109989, NM(4), SITE(180983))) * 0.3))); }); Value t272743 = add(get(w_109989, NM(8), SITE(180984)), Value(0.5)); f20584(t272742, t272743, Value(function(w20595, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
if (truthy(({ const Value t272745 = ({ const bool t272744 = equal(where_109964, TX(986)); !t272744 ? Value(t272744) : get(s2_109969, NM(4112), SITE(180985)); }); !truthy(t272745) ? t272745 : Value(!truthy(get(self, NM(362), SITE(180986)))); }))) {
{
double L3_109995 = (({ Value t272746 = get(P15_109966, NM(327), SITE(180987)); (num(t272746) - num(get(P15_109966, NM(12), SITE(180988)))); }) + 1.0); double a2_109996 = ({ double t272747 = (num(get(P15_109966, NM(12), SITE(180989))) - 0.4); (t272747 + Jmod((num(t_109970) * 0.16), L3_109995)); });
(void)({ const Value t272748 = p_109965; ({ const Value t272749[] = {({ const Value t272750[] = {Value(a2_109996)}; call(X_109968, undefined, t272750, uint32_t(1)); }), get(V5_109967, NM(8), SITE(180990)), Value(function(w20596, "", 1, {t_109970}, 2))}; invoke(t272748, NM(54), SITE(180991), t272749, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// on10 171503
Value w20642(const Call& c) { (void)c;     Value t_110091 = c[0]; Value a2_110092 = c[1]; Value b_110093 = c[2]; 
return Value((less(t_110091, a2_110092, 3) && less(t_110091, b_110093, 0)));
}
// function 171674
Value w20674(const Call& c) { (void)c;   const Value t_110159 = c.fn->held_()[0]; const Value kick_110160 = c.fn->held_()[1];  Value p3_110181 = c[0]; 
(void)({ const Value t273299 = p3_110181; ({ const Value t273300[] = {TX(17018), TX(4242)}; invoke(t273299, NM(248), SITE(181479), t273300, uint32_t(2)); }); });
(void)({ const Value t273301 = p3_110181; ({ const Value t273302[] = {TX(17019), TX(1717)}; invoke(t273301, NM(248), SITE(181480), t273302, uint32_t(2)); }); });
(void)({ const Value t273303 = p3_110181; ({ const Value t273304[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(535), Value(0.02)}; invoke(t273303, NM(204), SITE(181481), t273304, uint32_t(3)); }); });
if ((less(t_110159, kick_110160, 1) && less(t_110159, add(kick_110160, Value(3.4)), 0))) {
{ double n3_110182 = 0.0;
for (; (n3_110182 < 3.0); (n3_110182 = (n3_110182 + 1.0))) {
(void)({ const Value t273306 = p3_110181; ({ const Value t273307[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_110182 * 0.07))), Value(0.2), Value(1.5), glue({TX(17020), Value((0.8 - (n3_110182 * 0.2))), TX(22)}), Value(0.018)}; invoke(t273306, NM(196), SITE(181482), t273307, uint32_t(7)); }); });
} }
}
return undefined;
}
// clamp47 172067
Value w20727(const Call& c) { (void)c;     Value x_110306 = c[0]; Value a2_110307 = c[1]; Value b_110308 = c[2]; 
return (less(x_110306, a2_110307, 0) ? a2_110307 : (less(x_110306, b_110308, 1) ? b_110308 : x_110306));
}
// still 173061
Value w20873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t274984 = ({ Value t274981; t274981 = ({ const Value t274982 = get(self, NM(3636), SITE(182532)); const Value t274983 = get(t274982, NM(2435), SITE(182533)); if (t274983.none()) goto L274980; call(t274983, t274982, nullptr, uint32_t(0)); }); L274980: t274981; }); !t274984.none() ? t274984 : Value(2.0); })));
}
// function 173660
Value w20924(const Call& c) { (void)c;     Value p2_111164 = c[0]; 
return ({ const Value t275878 = p2_111164; ({ const Value t275879[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17302), Value(0.0)}; invoke(t275878, NM(158), SITE(183465), t275879, uint32_t(6)); }); });
}
// function 174606
Value w21066(const Call& c) { (void)c;   const Value t_111675 = c.fn->held_()[0]; const Value P15_111676 = c.fn->held_()[1];  Value q2_111713 = c[0]; 
return listed({Value(({ double t277282 = (num(t_111675) - num(get(P15_111676, NM(1241), SITE(184400)))); (t277282 - num(element(q2_111713, 0.0))); })), q2_111713});
}
// live 175001
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const double T5_111975 = num(c.fn->held_()[0]); const double C6_111977 = num(c.fn->held_()[1]); const Value q2_111973 = c.fn->held_()[2]; const bool big3_111974 = truthy(c.fn->held_()[3]); const double V5_111976 = num(c.fn->held_()[4]);  Value p_111984 = c[0]; Value t_111985 = c[1]; 
for (Walk t277803(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t277803.next();) { const Value t277804 = listOf(t277803.now()); Value a2_111987 = element(t277804, 0.0); Value b_111988 = element(t277804, 1.0); Value i_111989 = element(t277804, 2.0); Value y_111990 = element(t277804, 3.0);
{
double u_111991 = ((num(t_111985) - num(a2_111987)) / 1.5);
if (((u_111991 > 0.0) && (u_111991 < 1.0))) {
(void)({ const Value t277805 = p_111984; ({ const Value t277806[] = {i_111989, (less(b_111988, Value(0.0), 1) ? ({ const Value t277807[] = {Value((-3.0)), Value(14.0), Value(u_111991)}; call(G.mix38_5870, undefined, t277807, uint32_t(3)); }) : ({ const Value t277808[] = {Value(14.0), Value((-3.0)), Value(u_111991)}; call(G.mix38_5870, undefined, t277808, uint32_t(3)); })), y_111990, Value(0.9), made(SHAPE(2803), {Value(1.0), b_111988, Value(1.0), Value((num(t_111985) * 40.0)), Value(1.0)})}; invoke(t277805, NM(1072), SITE(184654), t277806, uint32_t(5)); }); });
}
}
}
(void)({ const Value t277809 = p_111984; ({ const Value t277810[] = {Value(T5_111975), Value(2.4), Value(0.5), Value(0.07)}; invoke(t277809, NM(341), SITE(184655), t277810, uint32_t(4)); }); });
double lean5_111986 = 0.03;
(void)({ const Value t277811 = p_111984; ({ const Value t277812[] = {Value((T5_111975 + 0.3)), Value(0.3), Value(function(w21120, "", 1, {Value(C6_111977), q2_111973}, 2)), Value((-lean5_111986))}; invoke(t277811, NM(458), SITE(184656), t277812, uint32_t(4)); }); });
(void)({ const Value t277813 = p_111984; ({ const Value t277814[] = {Value((T5_111975 + 0.1)), Value(0.0), Value(function(w21121, "", 1, {}, 2))}; invoke(t277813, NM(458), SITE(184657), t277814, uint32_t(3)); }); });
if (big3_111974) {
(void)({ const Value t277815[] = {p_111984, get(q2_111973, NM(2772), SITE(184658)), Value((V5_111976 + (num(({ const Value t277816[] = {get(q2_111973, NM(2772), SITE(184659))}; call(G.long3_5880, undefined, t277816, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5882, undefined, t277815, uint32_t(4)); });
} else {
{
(void)({ const Value t277817 = p_111984; ({ const Value t277818[] = {Value((V5_111976 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t277817, NM(341), SITE(184660), t277818, uint32_t(4)); }); });
(void)({ const Value t277819 = p_111984; ({ const Value t277820[] = {glue({TX(260), Value(V5_111976), TX(17538), Value((V5_111976 + 5.0)), TX(17539), Value((V5_111976 + 0.12)), TX(462), Value(V5_111976), TX(17540), Value(V5_111976), TX(17541)}), ({ const Value t277821 = p_111984; ({ const Value t277822[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17542)}), listed({Value(0.6), TX(16795)}), listed({Value(1.0), TX(17502)})}; invoke(t277821, NM(266), SITE(184661), t277822, uint32_t(7)); }); })}; invoke(t277819, NM(248), SITE(184662), t277820, uint32_t(2)); }); });
(void)({ const Value t277823 = p_111984; ({ const Value t277824[] = {Value(V5_111976), Value(0.34), Value(5.0), Value(0.14), TX(5669)}; invoke(t277823, NM(158), SITE(184663), t277824, uint32_t(5)); }); });
(void)({ const Value t277825 = p_111984; ({ const Value t277826[] = {Value((V5_111976 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17543), G.INK21_5868, Value(0.04)}; invoke(t277825, NM(158), SITE(184664), t277826, uint32_t(7)); }); });
(void)({ const Value t277827 = p_111984; ({ const Value t277828[] = {listed({listed({Value((V5_111976 + 1.7)), Value(0.5)}), listed({Value((V5_111976 + 1.7)), Value(2.1)})}), TX(4181), Value(0.015)}; invoke(t277827, NM(204), SITE(184665), t277828, uint32_t(3)); }); });
(void)({ const Value t277829 = p_111984; ({ const Value t277830[] = {Value((V5_111976 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3893)}; invoke(t277829, NM(158), SITE(184666), t277830, uint32_t(5)); }); });
(void)({ const Value t277831 = p_111984; ({ const Value t277832[] = {Value((V5_111976 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17544)}; invoke(t277831, NM(158), SITE(184667), t277832, uint32_t(5)); }); });
(void)({ const Value t277833 = p_111984; ({ const Value t277834[] = {Value((V5_111976 + 1.25)), Value(0.33), Value(0.33), TX(5255)}; invoke(t277833, NM(143), SITE(184668), t277834, uint32_t(4)); }); });
(void)({ const Value t277835 = p_111984; ({ const Value t277836[] = {Value((V5_111976 + 1.25)), Value(0.33), Value(0.18), TX(1783)}; invoke(t277835, NM(143), SITE(184669), t277836, uint32_t(4)); }); });
}
}
(void)({ const Value t277837[] = {p_111984, Value((big3_111974 ? 2.75 : 6.35)), get(q2_111973, NM(50), SITE(184670)), ({ Obj* t277838 = object(5); t277838->put(NM(153), t_111985); t277838->put(NM(144), ((less(t_111985, Value(4.1), 1) && less(t_111985, Value(6.2), 0)) ? TX(1032) : TX(1060))); t277838->put(NM(58), TX(68)); t277838->put(NM(145), Value((-1.0))); copyInto(t277838, ((less(t_111985, Value(4.1), 1) && less(t_111985, Value(6.2), 0)) ? made(SHAPE(2804), {TX(1060), made(SHAPE(2805), {Value(({ double t277841 = (0.3 * num(({ const Value t277839[] = {t_111985, Value(4.1), Value(4.6)}; call(G.st3_5825, undefined, t277839, uint32_t(3)); }))); (t277841 * (1.0 - num(({ const Value t277840[] = {t_111985, Value(5.7), Value(6.2)}; call(G.st3_5825, undefined, t277840, uint32_t(3)); })))); })), Value(({ double t277844 = (0.12 * num(({ const Value t277842[] = {t_111985, Value(4.1), Value(4.6)}; call(G.st3_5825, undefined, t277842, uint32_t(3)); }))); (t277844 * (1.0 - num(({ const Value t277843[] = {t_111985, Value(5.7), Value(6.2)}; call(G.st3_5825, undefined, t277843, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t277838}; })}; call(G.man2_5878, undefined, t277837, uint32_t(4)); });
(void)({ const Value t277845[] = {p_111984, t_111985, Value(11.0), Value(26.0)}; call(G.splash_5884, undefined, t277845, uint32_t(4)); });
(void)({ const Value t277846[] = {p_111984, t_111985, Value(11.0), Value(2.8), Value(90.0), get(q2_111973, NM(137), SITE(184671))}; call(G.rain_5883, undefined, t277846, uint32_t(6)); });
return undefined;
}
// over 175040
Value w21122(const Call& c) { Globals& G = *now_; (void)c;   const double V5_111976 = num(c.fn->held_()[0]);  Value p_111997 = c[0]; Value t_111998 = c[1]; 
double g_111999 = (0.35 + (0.65 * num(({ const Value t277869[] = {Value((0.5 + (0.5 * num(({ const Value t277870[] = {Value(((num(t_111998) * 6.2) - 1.2))}; call(G.sin9_5873, undefined, t277870, uint32_t(1)); }))))), Value(1.0), ({ const Value t277871[] = {t_111998, Value(8.0), Value(8.55)}; call(G.st3_5825, undefined, t277871, uint32_t(3)); })}; call(G.mix38_5870, undefined, t277869, uint32_t(3)); }))));
(void)({ const Value t277872 = p_111997; ({ const Value t277873[] = {Value((V5_111976 + 0.03)), Value(1.21), Value(0.055), glue({TX(17548), Value(g_111999), TX(22)}), Value(0.0)}; invoke(t277872, NM(143), SITE(184682), t277873, uint32_t(5)); }); });
(void)({ const Value t277874 = p_111997; ({ const Value t277875[] = {Value((V5_111976 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_111999))}; invoke(t277874, NM(240), SITE(184683), t277875, uint32_t(5)); }); });
(void)({ const Value t277876 = p_111997; ({ const Value t277877[] = {Value(V5_111976), Value(0.74), Value(0.07), Value(0.36), TX(17549), Value(0.0)}; invoke(t277876, NM(158), SITE(184684), t277877, uint32_t(6)); }); });
(void)({ const Value t277878 = p_111997; ({ const Value t277879[] = {Value(V5_111976), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t277878, NM(240), SITE(184685), t277879, uint32_t(5)); }); });
for (Walk t277880(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t277880.next();) { const Value t277881 = listOf(t277880.now()); Value a2_112000 = element(t277881, 0.0); Value b_112001 = element(t277881, 1.0);
{
double u_112002 = ((num(t_111998) - num(a2_112000)) / 1.5);
if (((u_112002 > 0.0) && (u_112002 < 1.0))) {
{
Value x_112003 = (less(b_112001, Value(0.0), 1) ? ({ const Value t277882[] = {Value((-3.0)), Value(14.0), Value(u_112002)}; call(G.mix38_5870, undefined, t277882, uint32_t(3)); }) : ({ const Value t277883[] = {Value(14.0), Value((-3.0)), Value(u_112002)}; call(G.mix38_5870, undefined, t277883, uint32_t(3)); }));
double z_112004 = (1.0 - num(({ const Value t277884[] = {Value((((num(add(x_112003, Value((num(b_112001) * 2.2)))) - V5_111976) + 0.7) / 0.6))}; call(G.clamp52_5869, undefined, t277884, uint32_t(1)); })));
(void)({ const Value t277885 = p_111997; ({ const Value t277886[] = {add(x_112003, Value((num(b_112001) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_112004)), Value(1.0)}; invoke(t277885, NM(240), SITE(184686), t277886, uint32_t(6)); }); });
(void)({ const Value t277887 = p_111997; ({ const Value t277888[] = {add(x_112003, Value((num(b_112001) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_112004))}; invoke(t277887, NM(240), SITE(184687), t277888, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 175271
Value w21161(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112075 = c.fn->held_()[0];  Value p2_112085 = c[0]; 
return ({ const Value t278113[] = {p2_112085, Value(2.2), TX(964), made(SHAPE(1088), {t_112075, TX(67)})}; call(G.man2_5878, undefined, t278113, uint32_t(4)); });
}
// back 175333
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     Value p_112118 = c[0]; Value w_112119 = c[1]; Value h4_112120 = c[2]; 
return ({ const Value t278151[] = {p_112118, w_112119, Value(0.6), Value(2.1)}; call(G.counter_5896, undefined, t278151, uint32_t(4)); });
}
// back 175717
Value w21237(const Call& c) { Globals& G = *now_; (void)c;     Value p_112273 = c[0]; Value w_112274 = c[1]; Value h4_112275 = c[2]; 
(void)({ const Value t278629[] = {p_112273, w_112274, h4_112275, TX(17641), TX(17642)}; call(G.night10_5887, undefined, t278629, uint32_t(5)); });
{ double i_112276 = 0.0;
for (; (i_112276 < 9.0); (i_112276 = (i_112276 + 1.0))) {
(void)({ const Value t278631 = p_112273; ({ const Value t278632[] = {listed({listed({Value(((i_112276 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_112276 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t278633[] = {Value(i_112276), Value(3.0)}; call(G.hash_260, undefined, t278633, uint32_t(2)); })))))}), listed({Value(((i_112276 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_112276, 2.0)) ? TX(17643) : TX(17644)), Value(0.0)}; invoke(t278631, NM(254), SITE(184986), t278632, uint32_t(3)); }); });
} }
(void)({ const Value t278634 = p_112273; ({ const Value t278635[] = {Value((-0.1)), Value(0.3), add(w_112274, Value(0.2)), Value(0.16), TX(17645), Value(0.0)}; invoke(t278634, NM(158), SITE(184987), t278635, uint32_t(6)); }); });
(void)({ const Value t278636[] = {p_112273, w_112274, TX(17646), Value(0.3)}; call(G.tarmac2_5889, undefined, t278636, uint32_t(4)); });
{ double a2_112277 = 0.2;
for (; less(Value(a2_112277), w_112274, 0); (void)(a2_112277 = (a2_112277 + 1.6))) {
(void)({ const Value t278638 = p_112273; ({ const Value t278639[] = {Value(a2_112277), Value(0.1), Value(0.8), Value(0.035), TX(17647), Value(0.0)}; invoke(t278638, NM(158), SITE(184988), t278639, uint32_t(6)); }); });
} }
for (Walk t278640(listed({Value(0.55), Value((-0.55))})); t278640.next();) { Value r_112278 = t278640.now();
(void)({ const Value t278641 = p_112273; ({ const Value t278642[] = {Value(5.9), Value((-0.1)), Value(function(w21238, "", 1, {}, 2)), Value((num(r_112278) * 0.5)), Value(1.2), Value(0.9)}; invoke(t278641, NM(458), SITE(184989), t278642, uint32_t(6)); }); });
}
return undefined;
}
// function 175900
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112359 = c[0]; 
(void)({ const Value t278913 = p2_112359; ({ const Value t278914[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7175), G.INK21_5868, Value(0.01)}; invoke(t278913, NM(158), SITE(185077), t278914, uint32_t(7)); }); });
{ Box* i_112360 = box(Value(0.0));
for (bool t278915 = false;; t278915 = true) { if (t278915) { i_112360 = box(i_112360->v); (i_112360->v = Value((num(i_112360->v) + 1.0)));
 } if (!less(i_112360->v, Value(7.0), 0)) break;
(void)({ const Value t278916 = p2_112359; ({ const Value t278917[] = {Value((0.14 + (num(i_112360->v) * 0.16))), Value(0.16), Value(function(w21268, "", 1, {Value(reinterpret_cast<uint64_t>(i_112360), 0)}, 2)), Value(0.0)}; invoke(t278916, NM(458), SITE(185078), t278917, uint32_t(4)); }); });
} }
return undefined;
}
// function 176924
Value w21408(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112835 = c[0]; 
(void)({ const Value t280034 = p2_112835; ({ const Value t280035[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17873), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280034, NM(158), SITE(185687), t280035, uint32_t(8)); }); });
{ double i_112836 = 0.0;
for (; (i_112836 < 11.0); (i_112836 = (i_112836 + 1.0))) {
(void)({ const Value t280037 = p2_112835; ({ const Value t280038[] = {Value((0.2 + (Jmod(i_112836, 4.0) * 0.031))), Value((0.112 - (double(i32((i_112836 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t280039 = listed({TX(17070), TX(17783), TX(17811), TX(17486)}); element(t280039, Jmod(i_112836, 4.0)); }), TX(17804), Value(0.0), Value(0.002)}; invoke(t280037, NM(158), SITE(185688), t280038, uint32_t(8)); }); });
} }
(void)({ const Value t280040 = p2_112835; ({ const Value t280041[] = {TX(17874), Value(0.1), Value(0.05), Value(0.024), TX(3893)}; invoke(t280040, NM(153), SITE(185689), t280041, uint32_t(5)); }); });
(void)({ const Value t280042[] = {p2_112835, Value(0.17), Value(0.14), TX(17782)}; call(G.magnet_5968, undefined, t280042, uint32_t(4)); });
return undefined;
}
// hall 177135
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280335[] = {Value(0.0)}; call(G.HALL4_5958, undefined, t280335, uint32_t(1)); });
}
// over 177244
Value w21463(const Call& c) { Globals& G = *now_; (void)c;     Value p_112953 = c[0]; Value t_112954 = c[1]; Value q3_112955 = c[2]; 
for (Walk t280501(listed({Value(0.8), Value(3.6), Value(6.4)})); t280501.next();) { Value a2_112957 = t280501.now();
{
double f3_112958 = ((equal(a2_112957, Value(6.4)) && (({ Value t280504 = ({ const Value t280502[] = {Value((num(t_112954) * 11.0))}; call(G.sin11_5926, undefined, t280502, uint32_t(1)); }); (num(t280504) * num(({ const Value t280503[] = {Value((num(t_112954) * 1.7))}; call(G.sin11_5926, undefined, t280503, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t280505 = p_112953; ({ const Value t280506[] = {add(a2_112957, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_112958)), Value(0.4)}; invoke(t280505, NM(240), SITE(185877), t280506, uint32_t(6)); }); });
}
}
Value g_112956 = ({ Value t280508; t280508 = ({ const Value t280509 = get(q3_112955, NM(486), SITE(185878)); if (t280509.none()) goto L280507; get(t280509, NM(4141), SITE(185879)); }); L280507: t280508; });
if (!equal(g_112956, ({ 0.0; undefined; }))) {
(void)({ const Value t280510 = p_112953; ({ const Value t280511[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t280512[] = {Value((num(t_112954) * 7.0))}; call(G.sin11_5926, undefined, t280512, uint32_t(1)); }))))))}; invoke(t280510, NM(240), SITE(185880), t280511, uint32_t(5)); }); });
}
return undefined;
}
// function 177442
Value w21501(const Call& c) { (void)c;     Value p2_113046 = c[0]; 
(void)({ const Value t280776 = p2_113046; ({ const Value t280777[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t280776, NM(341), SITE(185987), t280777, uint32_t(4)); }); });
(void)({ const Value t280778 = p2_113046; ({ const Value t280779[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7239)}; invoke(t280778, NM(158), SITE(185988), t280779, uint32_t(5)); }); });
for (Walk t280780(listed({Value(0.14), Value(0.28)})); t280780.next();) { Value y_113047 = t280780.now();
(void)({ const Value t280781 = p2_113046; ({ const Value t280782[] = {listed({listed({Value((-0.34)), y_113047}), listed({Value(0.34), y_113047})}), TX(18013), Value(0.012)}; invoke(t280781, NM(204), SITE(185989), t280782, uint32_t(3)); }); });
}
(void)({ const Value t280783 = p2_113046; ({ const Value t280784[] = {TX(18014), Value(0.0), Value(0.16), Value(0.12), TX(6374)}; invoke(t280783, NM(153), SITE(185990), t280784, uint32_t(5)); }); });
return undefined;
}
// function 177860
Value w21571(const Call& c) { Globals& G = *now_; (void)c;     Value p_113251 = c[0]; Value w_113252 = c[1]; Value h4_113253 = c[2]; 
(void)({ const Value t281273[] = {p_113251, w_113252, h4_113253, made(SHAPE(2912), {Value(0.5), Value(0.17), listed({TX(18084), TX(18085)}), listed({TX(18086), TX(18087)}), TX(18088), TX(18089), TX(18090)})}; call(G.FAR13_5974, undefined, t281273, uint32_t(4)); });
{ double i_113254 = 0.0;
for (; (i_113254 < 5.0); (i_113254 = (i_113254 + 1.0))) {
(void)({ const Value t281275 = p_113251; ({ const Value t281276[] = {Value((0.1 + (0.17 * i_113254))), Value(((num(h4_113253) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18091), Value(0.0)}; invoke(t281275, NM(158), SITE(186223), t281276, uint32_t(6)); }); });
} }
return undefined;
}
// live 177896
Value w21580(const Call& c) { Globals& G = *now_; (void)c;     Value p_113279 = c[0]; Value t_113280 = c[1]; Value q3_113281 = c[2]; 
double y_113282 = ((num(get(q3_113281, NM(221), SITE(186251))) * 0.3) + 0.06);
(void)({ const Value t281343 = p_113279; ({ const Value t281344[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t281343, NM(341), SITE(186252), t281344, uint32_t(4)); }); });
(void)({ const Value t281345 = p_113279; ({ const Value t281346[] = {Value(0.46), Value((y_113282 - 0.085)), Value(0.16), Value(0.02), TX(18108), Value(0.0)}; invoke(t281345, NM(247), SITE(186253), t281346, uint32_t(6)); }); });
(void)({ const Value t281347 = p_113279; ({ const Value t281348[] = {Value(0.46), Value(y_113282), Value(0.095), TX(18092), G.INK22_5923, Value(0.003)}; invoke(t281347, NM(143), SITE(186254), t281348, uint32_t(6)); }); });
(void)({ const Value t281349 = p_113279; ({ const Value t281350[] = {Value(0.46), Value(y_113282), Value(0.072), TX(18093), TX(18094), Value(0.002)}; invoke(t281349, NM(143), SITE(186255), t281350, uint32_t(6)); }); });
(void)({ const Value t281351 = p_113279; ({ const Value t281352[] = {Value(0.46), Value(y_113282), Value(0.02), TX(1747), G.INK22_5923, Value(0.002)}; invoke(t281351, NM(143), SITE(186256), t281352, uint32_t(6)); }); });
(void)({ const Value t281353 = p_113279; ({ const Value t281354[] = {TX(18095), Value(0.46), Value((y_113282 - 0.05)), Value(0.03), TX(17804)}; invoke(t281353, NM(153), SITE(186257), t281354, uint32_t(5)); }); });
(void)({ const Value t281355 = p_113279; ({ const Value t281356[] = {Value(0.54), Value((y_113282 - 0.07)), Value(0.02), Value(0.012), TX(17884), G.INK22_5923, Value(0.001), Value(0.0014)}; invoke(t281355, NM(158), SITE(186258), t281356, uint32_t(8)); }); });
return undefined;
}
// function 177956
Value w21590(const Call& c) { Globals& G = *now_; (void)c;     Value p_113316 = c[0]; Value w_113317 = c[1]; Value h4_113318 = c[2]; Value q3_113319 = c[3]; 
bool out10_113320 = less(({ Value t281450; t281450 = ({ const Value t281451 = get(q3_113319, NM(248), SITE(186301)); if (t281451.none()) goto L281449; get(t281451, NM(146), SITE(186302)); }); L281449: t281450; }), Value(20.0), 1);
(void)({ const Value t281452 = p_113316; ({ const Value t281453[] = {Value((-0.1)), Value((-0.1)), add(w_113317, Value(0.2)), add(h4_113318, Value(0.2)), TX(18124), Value(0.0)}; invoke(t281452, NM(158), SITE(186303), t281453, uint32_t(6)); }); });
(void)({ const Value t281454 = p_113316; ({ const Value t281455[] = {Value((-0.1)), Value((-0.1)), add(w_113317, Value(0.2)), Value((num(h4_113318) * 0.2)), ({ const Value t281456 = p_113316; ({ const Value t281457[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113318) * 0.14)), listed({Value(0.0), TX(18125)}), listed({Value(1.0), TX(18126)})}; invoke(t281456, NM(266), SITE(186304), t281457, uint32_t(6)); }); }), Value(0.0)}; invoke(t281454, NM(158), SITE(186305), t281455, uint32_t(6)); }); });
(void)({ const Value t281458 = p_113316; ({ const Value t281459[] = {listed({listed({Value(0.06), Value((num(h4_113318) * 0.14))}), listed({Value(0.98), Value((num(h4_113318) * 0.14))}), listed({Value(0.98), Value((num(h4_113318) * 0.92))}), listed({Value(0.3), Value((num(h4_113318) * 0.92))})}), ({ const Value t281460 = p_113316; ({ const Value t281461[] = {Value(0.0), Value((num(h4_113318) * 0.14)), Value(0.6), h4_113318, listed({Value(0.0), TX(18127)}), listed({Value(0.6), TX(18128)}), listed({Value(1.0), TX(18129)})}; invoke(t281460, NM(266), SITE(186306), t281461, uint32_t(7)); }); }), G.INK22_5923, Value(0.008)}; invoke(t281458, NM(254), SITE(186307), t281459, uint32_t(4)); }); });
(void)({ const Value t281462 = p_113316; ({ const Value t281463[] = {listed({listed({Value(0.4), Value((num(h4_113318) * 0.16))}), listed({Value(0.55), Value((num(h4_113318) * 0.16))}), listed({Value(0.72), Value((num(h4_113318) * 0.9))}), listed({Value(0.57), Value((num(h4_113318) * 0.9))})}), TX(18130), Value(0.0)}; invoke(t281462, NM(254), SITE(186308), t281463, uint32_t(3)); }); });
(void)({ const Value t281464 = p_113316; ({ const Value t281465[] = {listed({listed({Value(0.0), Value((num(h4_113318) * 0.13))}), listed({Value(1.1), Value((num(h4_113318) * 0.13))}), listed({Value(1.1), Value((num(h4_113318) * 0.16))}), listed({Value(0.0), Value((num(h4_113318) * 0.16))})}), TX(5616), Value(0.0)}; invoke(t281464, NM(254), SITE(186309), t281465, uint32_t(3)); }); });
for (Walk t281466(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t281466.next();) { const Value t281467 = listOf(t281466.now()); Value d_113321 = element(t281467, 0.0); Value al_113322 = element(t281467, 1.0);
(void)({ const Value t281468 = p_113316; ({ const Value t281469[] = {TX(17832), add(Value(0.56), d_113321), add(Value(((num(h4_113318) * 0.5) - 0.06)), d_113321), Value(0.25), glue({TX(18131), al_113322, TX(22)}), TX(11), Value(500.0)}; invoke(t281468, NM(153), SITE(186310), t281469, uint32_t(7)); }); });
}
{ double i_113323 = 0.0;
for (; (i_113323 < 70.0); (i_113323 = (i_113323 + 1.0))) {
(void)({ const Value t281471 = p_113316; ({ const Value t281472[] = {Value((0.36 + (0.42 * num(({ const Value t281473[] = {Value(i_113323), Value(1.0)}; call(G.hash_260, undefined, t281473, uint32_t(2)); }))))), Value(({ double t281475 = ((num(h4_113318) * 0.5) - 0.08); (t281475 + (0.22 * num(({ const Value t281474[] = {Value(i_113323), Value(2.0)}; call(G.hash_260, undefined, t281474, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18132), Value(0.0)}; invoke(t281471, NM(158), SITE(186311), t281472, uint32_t(6)); }); });
} }
{ double i_113324 = 0.0;
for (; (i_113324 < 14.0); (i_113324 = (i_113324 + 1.0))) {
(void)({ const Value t281477 = p_113316; ({ const Value t281478[] = {Value((0.38 + (0.36 * num(({ const Value t281479[] = {Value(i_113324), Value(7.0)}; call(G.hash_260, undefined, t281479, uint32_t(2)); }))))), Value(({ double t281481 = ((num(h4_113318) * 0.5) - 0.08); (t281481 - (0.08 * num(({ const Value t281480[] = {Value(i_113324), Value(8.0)}; call(G.hash_260, undefined, t281480, uint32_t(2)); })))); })), Value(0.0022), TX(18133), Value(0.0)}; invoke(t281477, NM(143), SITE(186312), t281478, uint32_t(5)); }); });
} }
if (out10_113320) {
{
(void)({ const Value t281482 = p_113316; ({ const Value t281483[] = {Value(0.72), Value((num(h4_113318) * 0.02)), Value(0.16), Value(0.05), TX(1747), G.INK22_5923, Value(0.02)}; invoke(t281482, NM(158), SITE(186313), t281483, uint32_t(7)); }); });
(void)({ const Value t281484 = p_113316; ({ const Value t281485[] = {Value(0.8), Value(((num(h4_113318) * 0.02) + 0.025)), Value(0.014), TX(5616)}; invoke(t281484, NM(143), SITE(186314), t281485, uint32_t(4)); }); });
}
}
return undefined;
}
// live 178225
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value p_113502 = c[0]; Value t_113503 = c[1]; Value q3_113504 = c[2]; 
double y_113505 = (num(get(q3_113504, NM(221), SITE(186521))) / 2.0);
{ double i_113506 = 0.0;
for (; (i_113506 < 16.0); (i_113506 = (i_113506 + 1.0))) {
{
double a2_113507 = ((-0.04) + (i_113506 * 0.062)); double b_113508 = (((y_113505 + 0.22) + (0.012 * num(({ const Value t281917[] = {Value((i_113506 * 1.7))}; call(G.sin11_5926, undefined, t281917, uint32_t(1)); })))) - (((a2_113507 > 0.4) && (a2_113507 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t281918 = p_113502; ({ const Value t281919[] = {Value(a2_113507), Value(b_113508), Value(0.036), Value((truthy(Jmod(i_113506, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5923, Value(0.013)}; invoke(t281918, NM(247), SITE(186522), t281919, uint32_t(7)); }); });
(void)({ const Value t281920 = p_113502; ({ const Value t281921[] = {Value(a2_113507), Value(b_113508), Value(0.036), Value((truthy(Jmod(i_113506, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4114), Value(0.008)}; invoke(t281920, NM(247), SITE(186523), t281921, uint32_t(7)); }); });
}
} }
(void)({ double t281924 = (0.72 - (0.02 * num(({ const Value t281922[] = {q3_113504, t_113503, Value(0.4), Value(1.2)}; call(G.since_5971, undefined, t281922, uint32_t(4)); })))); f6350(p_113502, TX(800), Value(t281924), Value((y_113505 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t281923 = object(2); copyInto(t281923, get(G.CUFF_5975, NM(3995), SITE(186524))); t281923->put(NM(145), Value((-1.0))); Value{t281923}; })); });
(void)({ const Value t281925 = p_113502; ({ const Value t281926[] = {Value((0.18 + (0.02 * num(({ const Value t281927[] = {Value((num(t_113503) * 0.4))}; call(G.sin11_5926, undefined, t281927, uint32_t(1)); }))))), Value((y_113505 - 0.2)), Value(0.008), Value(0.005), TX(5436), Value(0.0)}; invoke(t281925, NM(247), SITE(186525), t281926, uint32_t(6)); }); });
return undefined;
}
// pic 178615
Value w21730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113748 = c[0]; Value t282479 = c[1]; if (t282479.undef()) t282479 = TX(2); Value here3_113749 = t282479; 
(void)({ const Value t282480 = name_113748; set(self, NM(65), t282480, SITE(186799)); t282480; });
(void)({ const Value t282481 = Value(object()); set(self, NM(486), t282481, SITE(186800)); t282481; });
(void)({ const Value t282485 = ({ const Value t282482[] = {({ const Value t282483 = here3_113749; ({ const Value t282484[] = {TX(231)}; invoke(t282483, NM(20), SITE(186801), t282484, uint32_t(1)); }); })}; construct(global(NM(483), SITE(186802)), t282482, uint32_t(1)); }); set(self, NM(151), t282485, SITE(186803)); t282485; });
(void)({ const Value t282486 = Value(object()); set(self, NM(4142), t282486, SITE(186804)); t282486; });
for (Walk t282487(get(self, NM(151), SITE(186805))); t282487.next();) { Value q2_113750 = t282487.now();
if (({ Value t282489 = ({ const Value t282488[] = {q2_113750}; call(G.LOOK7_5930, undefined, t282488, uint32_t(1)); }); !equal(t282489, get(G.LOOKS5_5630, NM(1054), SITE(186806))); })) {
(void)({ Value t282491; t282491 = ({ const Value t282492 = get(self, NM(586), SITE(186807)); if (t282492.none()) goto L282490; ({ const Value t282493[] = {q2_113750}; invoke(t282492, NM(241), SITE(186808), t282493, uint32_t(1)); }); }); L282490: t282491; });
}
}
(void)({ const Value t282494 = null; set(self, NM(696), t282494, SITE(186809)); t282494; });
(void)({ const Value t282495 = ({ 0.0; undefined; }); set(self, NM(2181), t282495, SITE(186810)); t282495; });
(void)({ const Value t282499 = ({ const Value t282497 = ({ const Value t282496 = element(G.PLACES8_5969, name_113748); truthy(t282496) ? t282496 : get(G.PLACES8_5969, NM(4146), SITE(186811)); }); ({ const Value t282498[] = {made(SHAPE(2941), {get(self, NM(329), SITE(186812)), get(self, NM(1063), SITE(186813))})}; call(t282497, undefined, t282498, uint32_t(1)); }); }); set(self, NM(453), t282499, SITE(186814)); t282499; });
(void)({ const double t282501 = (truthy(({ const Value t282500 = get(self, NM(1730), SITE(186815)); truthy(t282500) ? t282500 : get(self, NM(553), SITE(186816)); })) ? 30.0 : 0.0); set(self, NM(153), Value(t282501), SITE(186817)); t282501; });
(void)({ const double t282502 = 0.0; set(self, NM(1941), Value(t282502), SITE(186818)); t282502; });
(void)({ const double t282503 = 0.0; set(self, NM(3732), Value(t282503), SITE(186819)); t282503; });
(void)({ const Value t282508 = made(SHAPE(2940), {Value(0.0), ({ const Value t282506 = ({ const Value t282505 = ({ const Value t282504 = get(get(self, NM(453), SITE(186820)), NM(2194), SITE(186821)); truthy(t282504) ? t282504 : Value(array()); }); invoke(t282505, NM(232), SITE(186822), nullptr, uint32_t(0)); }); ({ const Value t282507[] = {Value(function(w21731, "", 2, {}, 2))}; invoke(t282506, NM(68), SITE(186823), t282507, uint32_t(1)); }); })}); set(self, NM(794), t282508, SITE(186824)); t282508; });
(void)({ const Value t282513 = ({ Arr* t282509 = array(1); spread(t282509, ({ const Value t282510[] = {({ const Value t282511 = get(get(self, NM(794), SITE(186825)), NM(2194), SITE(186826)); ({ const Value t282512[] = {Value(function(w21732, "", 1, {}, 2))}; invoke(t282511, NM(16), SITE(186827), t282512, uint32_t(1)); }); })}; construct(global(NM(483), SITE(186828)), t282510, uint32_t(1)); })); Value{t282509}; }); set(self, NM(1976), t282513, SITE(186829)); t282513; });
(void)({ const Value t282514 = null; set(self, NM(119), t282514, SITE(186830)); t282514; });
(void)({ const bool t282515 = true; set(self, NM(1313), Value(t282515), SITE(186831)); t282515; });
return undefined;
}
// choose 178656
Value w21737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113761 = c[0]; 
(void)({ const Value t282546 = k_113761; set(self, NM(1063), t282546, SITE(186859)); t282546; });
(void)({ const Value t282547 = get(self, NM(153), SITE(186860)); set(self, NM(4143), t282547, SITE(186861)); t282547; });
(void)({ const Value t282548 = null; set(self, NM(119), t282548, SITE(186862)); t282548; });
(void)({ const bool t282549 = true; set(self, NM(1313), Value(t282549), SITE(186863)); t282549; });
return undefined;
}
// point 178952
Value w21774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113871 = ({ const Value t282987 = get(self, NM(209), SITE(187340)); ({ const Value t282988[] = {TX(18306)}; invoke(t282987, NM(2437), SITE(187341), t282988, uint32_t(1)); }); });
(void)({ Value t282990; t282990 = ({ const Value t282991 = b_113871; if (t282991.none()) goto L282989; ({ const Value t282992[] = {made(SHAPE(2777), {Value(true)})}; invoke(t282991, NM(3521), SITE(187342), t282992, uint32_t(1)); }); }); L282989: t282990; });
return undefined;
}
// function 179049
Value w21796(const Call& c) { Globals& G = *now_; (void)c;     Value l_113897 = c[0]; 
return ({ const Value t283115 = l_113897; !truthy(t283115) ? t283115 : ({ const Value t283114[] = {l_113897}; call(G.useHorns2_5185, undefined, t283114, uint32_t(1)); }); });
}
// pics 179433
Value w21843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283621 = ({ const Value t283619 = get(self, NM(350), SITE(188050)); ({ const Value t283620[] = {TX(18357)}; invoke(t283619, NM(2441), SITE(188051), t283620, uint32_t(1)); }); }); ({ const Value t283622[] = {Value(function(w21844, "", 1, {}, 2))}; invoke(t283621, NM(21), SITE(188052), t283622, uint32_t(1)); }); });
return undefined;
}
// box 179474
Value w21865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114024 = c[0]; Value t283761 = c[1]; if (t283761.undef()) t283761 = get(g_114024, NM(2031), SITE(188201)); Value rows4_114025 = t283761; 
if (equal(get(g_114024, NM(57), SITE(188202)), TX(3021))) {
return ({ const Value t283762 = self; ({ const Value t283763[] = {g_114024}; invoke(t283762, NM(4161), SITE(188203), t283763, uint32_t(1)); }); });
}
return glue({TX(18381), (truthy(get(g_114024, NM(1375), SITE(188204))) ? TX(18382) : TX(2)), TX(4865), (truthy(get(g_114024, NM(82), SITE(188206))) ? glue({TX(18383), ({ const Value t283764[] = {get(g_114024, NM(82), SITE(188205))}; call(G.h3_5999, undefined, t283764, uint32_t(1)); }), TX(18384)}) : TX(2)), (truthy(get(g_114024, NM(39), SITE(188208))) ? glue({TX(2780), ({ const Value t283765[] = {get(g_114024, NM(39), SITE(188207))}; call(G.h3_5999, undefined, t283765, uint32_t(1)); }), TX(2722)}) : TX(2)), ({ const Value t283768 = ({ const Value t283766 = rows4_114025; ({ const Value t283767[] = {Value(function(w21866, "", 1, {self}, 2))}; invoke(t283766, NM(16), SITE(188209), t283767, uint32_t(1)); }); }); ({ const Value t283769[] = {TX(2)}; invoke(t283768, NM(17), SITE(188210), t283769, uint32_t(1)); }); }), TX(2767)});
}
// main 179494
Value w21872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114044 = c[0]; Value t283802 = c[1]; if (t283802.undef()) t283802 = TX(2); Value small11_114045 = t283802; 
if (!truthy(c2_114044)) {
return TX(2);
}
double n3_114046 = (num(({ const Value t283803 = get(self, NM(75), SITE(188244)); ({ const Value t283804[] = {c2_114044}; invoke(t283803, NM(2), SITE(188245), t283804, uint32_t(1)); }); })) - 1.0);
return glue({TX(18402), Value(n3_114046), TX(14057), (truthy(get(c2_114044, NM(706), SITE(188246))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t283805[] = {get(c2_114044, NM(2032), SITE(188247))}; call(G.h3_5999, undefined, t283805, uint32_t(1)); }), (truthy(({ const Value t283807[] = {c2_114044}; call(G.sum4_6002, undefined, t283807, uint32_t(1)); })) ? glue({TX(18403), ({ const Value t283806[] = {c2_114044}; call(G.sum4_6002, undefined, t283806, uint32_t(1)); }), TX(53)}) : TX(2)), (truthy(({ const Value t283810 = get(c2_114044, NM(706), SITE(188249)); truthy(t283810) ? t283810 : small11_114045; })) ? glue({TX(18304), ({ const Value t283808[] = {({ const Value t283809 = get(c2_114044, NM(706), SITE(188248)); truthy(t283809) ? t283809 : small11_114045; })}; call(G.h3_5999, undefined, t283808, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908)});
}
// parks 180921
Value w22104(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114465 = c[0]; 
if (truthy(({ const bool t285483 = ((!G.rollSaid_6141 && equal(get(G.S36_6039, NM(1158), SITE(189890)), TX(2859))) && !G.shut2_6054); !t285483 ? Value(t285483) : get(G.S36_6039, NM(2406), SITE(189891)); }))) {
{
double k_114466 = std::fabs(num(({ const Value t285484 = get(get(G.host3_6020, NM(577), SITE(189892)), NM(1907), SITE(189893)); truthy(t285484) ? t285484 : Value(0.0); }))); bool b_114467 = less(get(G.S36_6039, NM(666), SITE(189894)), Value(0.15), 1);
if ((b_114467 && (k_114466 < 0.5))) {
(void)(G.stoodAt_6140 = now4_114465);
} else {
if (((((((!b_114467 && !truthy(G.handOn_6131)) && less(get(G.S36_6039, NM(1943), SITE(189895)), Value(0.05), 0)) && (k_114466 > 1.0)) && (k_114466 < 6.0)) && ((num(now4_114465) - num(G.stoodAt_6140)) < 4000.0)) && !truthy(({ const Value t285487 = get(get(G.host3_6020, NM(577), SITE(189896)), NM(38), SITE(189897)); !truthy(t285487) ? t285487 : Value((({ Value t285486 = ({ const Value t285485 = get(get(G.host3_6020, NM(577), SITE(189898)), NM(1442), SITE(189899)); truthy(t285485) ? t285485 : Value(0.0); }); (num(t285486) * num(get(get(G.host3_6020, NM(577), SITE(189900)), NM(38), SITE(189901)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6141 = true);
(void)({ const Value t285488[] = {glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(18692)}), TX(18693), Value(3600.0)}; call(G.say4_7562, undefined, t285488, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 181085
Value w22127(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285611[] = {Value(false)}; call(G.power_6177, undefined, t285611, uint32_t(1)); });
return undefined;
}
// function 181136
Value w22139(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285654 = G.host3_6020; ({ const Value t285655[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285654, NM(2387), SITE(190038), t285655, uint32_t(2)); }); });
}
// downUp 181184
Value w22149(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285691[] = {Value(false)}; call(G.walk5_6191, undefined, t285691, uint32_t(1)); });
if (!truthy(G.downFoot_6196)) {
return undefined;
}
(void)(G.downFoot_6196 = Value(false));
if (truthy(({ const double t285692 = G.byDown_6122; !truthy(t285692) ? Value(t285692) : Value(less(get(get(G.host3_6020, NM(577), SITE(190078)), NM(38), SITE(190079)), Value(0.0), 3)); }))) {
(void)call(G.down4_6194, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6122 = 0.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// padPage 181739
Value w22303(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114708 = ({ const Value t286445 = G.store4_4778; ({ const Value t286446[] = {TX(102), Value(object())}; invoke(t286445, NM(197), SITE(190774), t286446, uint32_t(2)); }); }); Value w_114709 = ({ const Value t286448 = G.chosen_6281; !truthy(t286448) ? t286448 : ({ const Value t286447[] = {G.chosen_6281}; call(G.doing_6283, undefined, t286447, uint32_t(1)); }); });
return glue({({ const Value t286449[] = {TX(18808), glue({TX(19068), (truthy(get(G.pad2_6356, NM(132), SITE(190776))) ? (truthy(get(G.pad2_6356, NM(2511), SITE(190775))) ? TX(19069) : TX(19070)) : TX(19071)), TX(18291), ({ const Value t286450[] = {TX(19072), TX(19073), G.STEER_5009, ({ const Value t286451 = get(c2_114708, NM(2453), SITE(190777)); truthy(t286451) ? t286451 : Value(0.0); }), TX(19074)}; call(G.ask_6264, undefined, t286450, uint32_t(5)); }), ({ const Value t286452[] = {TX(19075), TX(19076), G.PEDALS_5010, ({ const Value t286453 = get(c2_114708, NM(2452), SITE(190778)); truthy(t286453) ? t286453 : Value(0.0); }), glue({TX(19077)})}; call(G.ask_6264, undefined, t286452, uint32_t(5)); }), ({ const Value t286454[] = {TX(19078), TX(19079), listed({listed({TX(381), TX(19080)}), listed({TX(19081), TX(19082)}), listed({TX(19083), TX(19084)})}), (equal(get(G.pad2_6356, NM(414), SITE(190780)), TX(19085)) ? TX(381) : get(G.pad2_6356, NM(414), SITE(190779)))}; call(G.ask_6264, undefined, t286454, uint32_t(4)); }), ({ const Value t286455[] = {TX(19086), TX(19087), listed({TX(19088), TX(19089), TX(19090)}), get(G.pad2_6356, NM(513), SITE(190781)), TX(19091)}; call(G.ask_6264, undefined, t286455, uint32_t(5)); })})}; call(G.group7_6267, undefined, t286449, uint32_t(2)); }), (equal(call(G.feet3_6305, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19092) : TX(2)), TX(18880), (truthy(({ const Value t286500 = get(G.pad2_6356, NM(132), SITE(190807)); truthy(t286500) ? t286500 : ({ const Value t286498 = G.more7_6251; ({ const Value t286499[] = {TX(102)}; invoke(t286498, NM(58), SITE(190808), t286499, uint32_t(1)); }); }); })) ? glue({TX(19093), ({ const Value t286456[] = {TX(13)}; call(G.padRow_6285, undefined, t286456, uint32_t(1)); }), TX(19094), G.PADPIC_6286, ({ const Value t286459 = ({ const Value t286457 = get(G.PLACES5_5007, NM(12), SITE(190782)); ({ const Value t286458[] = {Value(function(w22304, "", 2, {}, 2))}; invoke(t286457, NM(16), SITE(190783), t286458, uint32_t(1)); }); }); ({ const Value t286460[] = {TX(2)}; invoke(t286459, NM(17), SITE(190784), t286460, uint32_t(1)); }); }), ({ const Value t286463 = ({ const Value t286461 = get(G.PLACES5_5007, NM(327), SITE(190785)); ({ const Value t286462[] = {Value(function(w22305, "", 2, {}, 2))}; invoke(t286461, NM(16), SITE(190786), t286462, uint32_t(1)); }); }); ({ const Value t286464[] = {TX(2)}; invoke(t286463, NM(17), SITE(190787), t286464, uint32_t(1)); }); }), TX(19095), ({ const Value t286465[] = {TX(9)}; call(G.padRow_6285, undefined, t286465, uint32_t(1)); }), TX(19096), ({ const Value t286468 = ({ const Value t286466 = listed({listed({TX(14567), Value(0.0)}), listed({TX(14568), Value(2.0)})}); ({ const Value t286467[] = {Value(function(w22306, "", 1, {}, 2))}; invoke(t286466, NM(16), SITE(190788), t286467, uint32_t(1)); }); }); ({ const Value t286469[] = {TX(2)}; invoke(t286468, NM(17), SITE(190789), t286469, uint32_t(1)); }); }), TX(4853), (truthy(G.chosen_6281) ? glue({TX(19097), ({ const Value t286470 = G.pad2_6356; ({ const Value t286471[] = {G.chosen_6281}; invoke(t286470, NM(65), SITE(190790), t286471, uint32_t(1)); }); }), TX(2837), ({ const Value t286474 = ({ const Value t286472 = w_114709; ({ const Value t286473[] = {TX(2753)}; invoke(t286472, NM(17), SITE(190791), t286473, uint32_t(1)); }); }); truthy(t286474) ? t286474 : TX(3695); }), TX(19098), ({ const Value t286477 = ({ const Value t286475 = G.ACTIONS_5005; ({ const Value t286476[] = {Value(function(w22310, "", 1, {}, 2))}; invoke(t286475, NM(16), SITE(190792), t286476, uint32_t(1)); }); }); ({ const Value t286478[] = {TX(2)}; invoke(t286477, NM(17), SITE(190793), t286478, uint32_t(1)); }); }), TX(19099), (truthy(lengthOf(w_114709, SITE(190794))) ? TX(2) : TX(2490)), TX(19100)}) : TX(2)), TX(19101), ({ const Value t286481 = ({ const Value t286479 = G.ACTIONS_5005; ({ const Value t286480[] = {Value(function(w22311, "", 1, {}, 2))}; invoke(t286479, NM(16), SITE(190795), t286480, uint32_t(1)); }); }); ({ const Value t286482[] = {TX(2)}; invoke(t286481, NM(17), SITE(190796), t286482, uint32_t(1)); }); }), TX(2767), (truthy(lengthOf(({ const Value t286483 = global(NM(51), SITE(190797)); ({ const Value t286484[] = {({ const Value t286485 = get(c2_114708, NM(16), SITE(190798)); truthy(t286485) ? t286485 : Value(object()); })}; invoke(t286483, NM(469), SITE(190799), t286484, uint32_t(1)); }); }), SITE(190800))) ? TX(19102) : TX(2)), TX(19103), ({ const Value t286486 = G.pad2_6356; ({ const Value t286487[] = {add(TX(246), ({ const Value t286488 = G.pad2_6356; invoke(t286488, NM(2024), SITE(190801), nullptr, uint32_t(0)); }))}; invoke(t286486, NM(65), SITE(190802), t286487, uint32_t(1)); }); }), TX(19104), ({ const Value t286489 = G.pad2_6356; ({ const Value t286490[] = {add(TX(246), ({ const Value t286491 = G.pad2_6356; invoke(t286491, NM(1222), SITE(190803), nullptr, uint32_t(0)); }))}; invoke(t286489, NM(65), SITE(190804), t286490, uint32_t(1)); }); }), TX(19105), ({ const Value t286492 = G.pad2_6356; ({ const Value t286493[] = {TX(19106)}; invoke(t286492, NM(65), SITE(190805), t286493, uint32_t(1)); }); }), TX(3575), ({ const Value t286494 = G.pad2_6356; ({ const Value t286495[] = {TX(19107)}; invoke(t286494, NM(65), SITE(190806), t286495, uint32_t(1)); }); }), TX(19108)}) : ({ const Value t286496[] = {TX(2), ({ const Value t286497[] = {TX(102), TX(19109)}; call(G.unfold_6266, undefined, t286497, uint32_t(2)); })}; call(G.group7_6267, undefined, t286496, uint32_t(2)); })), TX(18880), (truthy(get(({ const Value t286506[] = {TX(19137)}; call(global(NM(4186), SITE(190812)), undefined, t286506, uint32_t(1)); }), NM(2429), SITE(190813))) ? glue({TX(19110), ({ const Value t286504 = ({ const Value t286502 = ({ Arr* t286501 = array(21); t286501->push(listed({TX(19111), TX(5024)})); t286501->push(listed({TX(19112), TX(19113)})); t286501->push(listed({TX(19114), TX(19115)})); t286501->push(listed({TX(19116), TX(19117)})); t286501->push(listed({TX(1264), TX(4918)})); t286501->push(listed({TX(1709), TX(18687)})); t286501->push(listed({TX(1970), TX(16190)})); t286501->push(listed({TX(1973), TX(19118)})); t286501->push(listed({TX(8892), TX(19119)})); t286501->push(listed({TX(19120), TX(19121)})); t286501->push(listed({TX(1972), TX(5010)})); t286501->push(listed({TX(462), TX(19122)})); t286501->push(listed({TX(379), TX(5016)})); t286501->push(listed({TX(17), TX(19123)})); t286501->push(listed({TX(260), TX(19124)})); t286501->push(listed({TX(19125), TX(19126)})); t286501->push(listed({TX(19127), TX(19128)})); t286501->push(listed({TX(6920), TX(19129)})); t286501->push(listed({TX(19130), TX(19131)})); spread(t286501, (truthy(get(G.tour_6330, NM(1760), SITE(190809))) ? listed({listed({TX(19132), TX(19133)})}) : listed({listed({TX(19134), TX(19135)})}))); t286501->push(listed({TX(6494), TX(19136)})); Value{t286501}; }); ({ const Value t286503[] = {Value(function(w22312, "", 1, {}, 2))}; invoke(t286502, NM(16), SITE(190810), t286503, uint32_t(1)); }); }); ({ const Value t286505[] = {TX(2)}; invoke(t286504, NM(17), SITE(190811), t286505, uint32_t(1)); }); }), TX(18566)}) : TX(2))});
}
// function 183533
Value w22535(const Call& c) { Globals& G = *now_; (void)c;     Value e_114936 = c[0]; 
if (truthy(({ const Value t287579 = get(e_114936, NM(4205), SITE(191737)); !truthy(t287579) ? t287579 : get(G.S36_6039, NM(2406), SITE(191738)); }))) {
(void)({ const Value t287580 = G.host3_6020; ({ const Value t287581[] = {Value(false)}; invoke(t287580, NM(1483), SITE(191739), t287581, uint32_t(1)); }); });
}
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f5, "draw.js:77 cell3"},
{(const void*)f116, "mould.js:30 go4"},
{(const void*)w132, "mould.js:39 fill"},
{(const void*)f196, "waterface.js:36 path4"},
{(const void*)w208, "germanyview.js:106 function"},
{(const void*)f291, "germanyland.js:83 h4"},
{(const void*)w377, "road.js:159 function"},
{(const void*)f706, "roadcars.js:74 stand"},
{(const void*)f757, "massif.js:26 belt2"},
{(const void*)w790, "figure.js:175 function"},
{(const void*)w861, "figure.js:212 tray"},
{(const void*)f905, "fauna.js:180 lower2"},
{(const void*)f1108, "restplace.js:36 restFront"},
{(const void*)f1139, "restplace.js:64 dim15"},
{(const void*)w1218, "stationlocal.js:86 n"},
{(const void*)w1249, "stationlocal.js:110 function"},
{(const void*)w1307, "stationlocal.js:139 function"},
{(const void*)w1491, "stationwild.js:64 function"},
{(const void*)g1655, "stationmoon.js:15 function"}, {(const void*)w1655, "stationmoon.js:15 function"},
{(const void*)f1898, "roadcut.js:22 Yb"},
{(const void*)f1949, "roadpaint.js:33 wide4"},
{(const void*)w1950, "roadpaint.js:33 function"},
{(const void*)f1951, "roadpaint.js:33 h4"},
{(const void*)f1952, "roadpaint.js:38 lane3"},
{(const void*)f2103, "roadview.js:362 notch"},
{(const void*)f2133, "roadview.js:398 tarOf"},
{(const void*)f2153, "roadview.js:428 rivers"},
{(const void*)w2222, "roadview.js:533 function"},
{(const void*)f2282, "roadview.js:681 bays2"},
{(const void*)f2375, "roadview.js:201 beamOf"},
{(const void*)f2405, "roadview.js:227 turn7"}, {(const void*)w2405, "roadview.js:227 turn7"},
{(const void*)f2499, "roadview.js:880 key7"},
{(const void*)f2591, "nevadaview.js:315 r"},
{(const void*)w2656, "nevadaland.js:129 function"},
{(const void*)f2699, "nevadacanyon.js:49 bottom"},
{(const void*)f2720, "nevadacity.js:148 halo3"},
{(const void*)f2804, "africaview.js:134 P15"},
{(const void*)w2839, "africamarket.js:65 function"},
{(const void*)f2895, "asiaview.js:153 mist2"},
{(const void*)w2900, "asiaview.js:163 function"},
{(const void*)w2978, "asiaplaces.js:135 function"},
{(const void*)w3027, "africaplaces.js:113 function"},
{(const void*)f3032, "africaplaces.js:197 robed"},
{(const void*)f3035, "asiabazaar.js:44 q2"},
{(const void*)w3069, "floridaview.js:305 function"},
{(const void*)f3073, "floridaview.js:315 fronts11"}, {(const void*)w3073, "floridaview.js:315 fronts11"},
{(const void*)f3079, "floridaview.js:323 r"},
{(const void*)w3103, "floridaplaces.js:63 function"},
{(const void*)w3184, "moontown.js:143 tree"},
{(const void*)f3203, "mooncity.js:42 floor6"},
{(const void*)f3278, "mooncity.js:128 works"}, {(const void*)w3278, "mooncity.js:128 works"},
{(const void*)f3327, "mooncity.js:185 y"},
{(const void*)f3364, "mooncity.js:231 one9"},
{(const void*)f3423, "moonlockview.js:71 rockRoof"},
{(const void*)w3472, "dreamview.js:21 function"},
{(const void*)w3494, "dreamview.js:78 function"},
{(const void*)f3502, "dreamview.js:98 W9"},
{(const void*)w3612, "japantokyo.js:135 function"},
{(const void*)f3623, "japantokyo.js:142 r"},
{(const void*)w3636, "japantokyo.js:164 function"},
{(const void*)f3656, "japantokyo.js:193 r"},
{(const void*)f3742, "japansights.js:71 levelcrossing"}, {(const void*)w3742, "japansights.js:71 levelcrossing"},
{(const void*)f3746, "japansights.js:82 yakatabune"}, {(const void*)w3746, "japansights.js:82 yakatabune"},
{(const void*)f3833, "coarse.js:83 h4"},
{(const void*)w3881, "gorge.js:83 function"},
{(const void*)w3995, "earth.js:99 function"},
{(const void*)f3998, "earth.js:112 face3"},
{(const void*)f4042, "gallery.js:15 ro"}, {(const void*)w4042, "gallery.js:15 ro"},
{(const void*)f4107, "borewall.js:57 flag3"},
{(const void*)w4193, "mend.js:19 function"},
{(const void*)f4421, "houses.js:22 slope2"},
{(const void*)f4460, "houses.js:58 e"},
{(const void*)f4467, "lineup.js:20 at15"},
{(const void*)f4802, "solid.js:75 fore2"},
{(const void*)f5002, "moonview.js:39 h4"},
{(const void*)f5062, "scene.js:112 stride2"}, {(const void*)w5062, "scene.js:112 stride2"},
{(const void*)w5089, "crash.js:143 function"},
{(const void*)f5230, "builder.js:18 worthOf"},
{(const void*)w5247, "builder.js:46 function"},
{(const void*)w5249, "builder.js:46 function"},
{(const void*)w5250, "builder.js:46 function"},
{(const void*)w5301, "story.js:573 function"},
{(const void*)f5357, "career.js:289 ladderWithout"},
{(const void*)w5372, "career.js:361 function"},
{(const void*)w5472, "career.js:747 function"},
{(const void*)f5577, "shopcal.js:7 page"},
{(const void*)w5611, "shoprudy.js:31 function"},
{(const void*)w5616, "shoprudy.js:33 function"},
{(const void*)w5646, "shoprudy.js:48 function"},
{(const void*)w5712, "shopunder.js:49 function"},
{(const void*)w5959, "shopshed.js:164 view"},
{(const void*)w5989, "shopshed.js:201 function"},
{(const void*)f5995, "shopshed.js:215 hot3"},
{(const void*)f6111, "shoppaint.js:51 lamp7"},
{(const void*)w6116, "shoppaint.js:67 function"},
{(const void*)w6194, "shopacts.js:131 at"},
{(const void*)w6201, "shopacts.js:147 view"},
{(const void*)w6215, "shopacts.js:177 function"},
{(const void*)w6243, "shopdeal.js:26 function"},
{(const void*)w6277, "shopdeal.js:113 function"},
{(const void*)f6307, "shopbig.js:40 book"}, {(const void*)w6307, "shopbig.js:40 book"},
{(const void*)w6357, "storyart.js:152 function"},
{(const void*)f6404, "main.js:213 set8"}, {(const void*)w6404, "main.js:213 set8"},
{(const void*)w6475, "clocks.js:1 Clocks"},
{(const void*)w6522, "draw.js:87 function"},
{(const void*)w6552, "draw.js:173 nook"},
{(const void*)w6557, "draw.js:175 block"},
{(const void*)f6690, "dials2.js:16 clear2"},
{(const void*)w6752, "dials2.js:182 function"},
{(const void*)w6793, "dials2.js:290 function"},
{(const void*)w6844, "dials2.js:401 function"},
{(const void*)w6928, "dials.js:122 lamp"},
{(const void*)w7122, "dials.js:446 function"},
{(const void*)w7322, "report.js:9 constructor"},
{(const void*)w7370, "ready.js:10 parts2"},
{(const void*)w7371, "ready.js:12 function"},
{(const void*)w7372, "ready.js:12 function"},
{(const void*)w7444, "motion.js:132 edges"},
{(const void*)w7457, "peoples.js:14 typeAt"},
{(const void*)w7460, "peoples.js:19 vn"},
{(const void*)w7473, "peoples.js:19 gr"},
{(const void*)w7648, "germanyview.js:89 fill"},
{(const void*)w7654, "germanyview.js:93 function"},
{(const void*)w7797, "pumproofs.js:62 swept"},
{(const void*)w7815, "germanystation.js:25 shop"},
{(const void*)f7820, "germanystation.js:38 face5"},
{(const void*)w7843, "germanystation.js:76 shop"},
{(const void*)w7860, "alpsview.js:7 hex"},
{(const void*)f7889, "alpsview.js:60 crest2"},
{(const void*)w7986, "germanysights.js:10 wake2"},
{(const void*)w8102, "germanyland.js:56 behind"},
{(const void*)w8168, "germanyregions.js:34 function"},
{(const void*)w8230, "germanylittles.js:96 wheelmonument"},
{(const void*)w8322, "loads.js:30 leaf"},
{(const void*)w8372, "paint.js:84 draw"},
{(const void*)w8412, "carart.js:1283 tinted"},
{(const void*)w8436, "carart.js:1332 function"},
{(const void*)w8473, "roadfine.js:54 limb2"},
{(const void*)w8535, "roaddrivers.js:70 bell"},
{(const void*)w8622, "roadclose.js:77 back"},
{(const void*)w8656, "roadroom.js:15 brave"},
{(const void*)w8731, "roadhand.js:107 react"},
{(const void*)w8763, "traffic.js:27 function"},
{(const void*)w8764, "traffic.js:28 pick0"},
{(const void*)w8771, "traffic.js:37 home"},
{(const void*)w8776, "traffic.js:52 fits"},
{(const void*)w8846, "figure.js:23 drink"},
{(const void*)w8915, "figure.js:93 binoc"},
{(const void*)w8946, "figure.js:124 board"},
{(const void*)w9056, "roadside.js:79 track"},
{(const void*)w9441, "stationlife.js:56 say"},
{(const void*)w9562, "stationlife.js:205 function"},
{(const void*)w9647, "stationlife.js:267 smoke"},
{(const void*)w9737, "shopthings.js:1 Pen"},
{(const void*)w9791, "shopthings.js:1 wallfan"},
{(const void*)w9810, "roadage.js:53 function"},
{(const void*)w9857, "roadage.js:110 function"},
{(const void*)w9884, "roadage.js:152 function"},
{(const void*)w9925, "cloudpaint.js:82 cas"},
{(const void*)w10203, "weatherview.js:153 more"},
{(const void*)w10242, "shopthings.js:48 function"},
{(const void*)w10439, "light.js:143 lerp3"},
{(const void*)w10444, "light.js:152 driver2"},
{(const void*)w10452, "light.js:187 get"},
{(const void*)w10507, "roadview.js:136 function"},
{(const void*)w10523, "roadview.js:151 alike"},
{(const void*)w10670, "alpsland.js:11 shoreAt"},
{(const void*)w10733, "alpsregions.js:28 species"},
{(const void*)w10978, "nevadaview.js:298 function"},
{(const void*)w11011, "nevadaland.js:20 reservoir"},
{(const void*)w11039, "nevadaland.js:101 hue2"},
{(const void*)w11103, "nevadacanyon.js:29 share4"},
{(const void*)w11211, "nevadasights.js:102 function"},
{(const void*)w11244, "nevadasights.js:139 haulroad"},
{(const void*)w11276, "nevadalittles.js:12 snowy6"},
{(const void*)w11335, "nevadalittles.js:89 parade"},
{(const void*)w11354, "nevadalittles.js:109 function"},
{(const void*)w11387, "nevadalittles.js:145 hardhats"},
{(const void*)w11422, "nevadacity.js:5 kit4"},
{(const void*)w11485, "nevadacity.js:146 LIGHTS"},
{(const void*)w11597, "africalittles.js:33 elephants"},
{(const void*)w11649, "africalittles.js:65 function"},
{(const void*)f11752, "africaview.js:64 top3"},
{(const void*)w11896, "asiaview.js:14 curve"},
{(const void*)w11933, "asiaview.js:60 mid3"},
{(const void*)w11939, "asiaview.js:61 jungle"},
{(const void*)w11978, "asiaview.js:235 longhouses"},
{(const void*)w11994, "asiaview.js:272 bay"},
{(const void*)w11997, "asiaview.js:278 function"},
{(const void*)w12070, "asiaview.js:425 function"},
{(const void*)w12071, "asiaview.js:426 shade"},
{(const void*)w12094, "asiaplaces.js:83 bougain"},
{(const void*)w12183, "asiaplaces.js:247 function"},
{(const void*)w12327, "africa.js:14 function"},
{(const void*)w12458, "asia.js:5 early"},
{(const void*)w12465, "asia.js:15 deep2"},
{(const void*)w12485, "asia.js:49 species"},
{(const void*)w12524, "floridaview.js:25 mangrove"},
{(const void*)f12554, "floridaview.js:138 col"},
{(const void*)w12628, "floridaview.js:233 surfers"},
{(const void*)w12701, "floridaview.js:359 S9"},
{(const void*)w12765, "floridaplaces.js:176 cathedral"},
{(const void*)w12777, "floridaplaces.js:192 oakgate"},
{(const void*)w12795, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12862, "floridaplaces.js:272 function"},
{(const void*)w12961, "florida.js:83 species"},
{(const void*)w12995, "moonlock.js:28 function"},
{(const void*)f13060, "moonstamp.js:64 r"},
{(const void*)f13073, "moonstamp.js:78 r"},
{(const void*)w13079, "moontown.js:9 function"},
{(const void*)w13163, "moontown.js:114 dive"},
{(const void*)w13254, "moonsky.js:62 dot"},
{(const void*)w13272, "moonlockview.js:25 door"},
{(const void*)w13392, "dreamview.js:107 deepdish"},
{(const void*)w13474, "japankit.js:16 koi"},
{(const void*)w13778, "japanlittles.js:81 function"},
{(const void*)w13783, "japanlittles.js:87 cyclepark"},
{(const void*)w13935, "track.js:33 inside"},
{(const void*)w14260, "sites.js:130 plastic"},
{(const void*)w14439, "moon.js:36 zed"},
{(const void*)f14449, "moon.js:48 g"},
{(const void*)w14471, "moon.js:74 function"},
{(const void*)w14643, "moon.js:179 stale"},
{(const void*)w14650, "moon.js:188 drop"},
{(const void*)w14749, "meet.js:1 TREE"},
{(const void*)w14933, "scene.js:174 leafy"},
{(const void*)w14966, "scene.js:196 function"},
{(const void*)w15028, "scene.js:253 yard"},
{(const void*)f15121, "scene.js:354 paint4"}, {(const void*)w15121, "scene.js:354 paint4"},
{(const void*)w15137, "scene.js:368 function"},
{(const void*)f15170, "scene.js:429 u"},
{(const void*)w15298, "traffic.js:40 wipe2"},
{(const void*)w15303, "traffic.js:73 back"},
{(const void*)w15372, "traffic.js:217 nose"},
{(const void*)w15387, "traffic.js:247 face"},
{(const void*)w15477, "traffic.js:405 lamps"},
{(const void*)w15541, "traffic.js:507 first"},
{(const void*)w15551, "traffic.js:516 nose"},
{(const void*)w15599, "traffic.js:614 nose"},
{(const void*)w15678, "eight.js:104 rear"},
{(const void*)w15780, "young.js:115 dash"},
{(const void*)w15821, "young.js:555 front"},
{(const void*)w15853, "street.js:6 ell"},
{(const void*)w16029, "cars3.js:182 front"},
{(const void*)w16056, "cars3.js:440 bonnet"},
{(const void*)w16165, "hoods.js:55 draw"},
{(const void*)w16273, "fleet.js:6 function"},
{(const void*)w16362, "herd.js:36 function"},
{(const void*)w16373, "moonview.js:17 wagon"},
{(const void*)w16385, "moonview.js:51 waits"},
{(const void*)w16632, "view.js:165 function"},
{(const void*)w16689, "room.js:65 function"},
{(const void*)w16733, "eight.js:75 function"},
{(const void*)w16742, "icons.js:2 speaker3"},
{(const void*)w16844, "glass.js:21 function"},
{(const void*)w16872, "scene.js:87 function"},
{(const void*)w16876, "scene.js:87 function"},
{(const void*)w16934, "scene.js:268 constructor"},
{(const void*)w16947, "scene.js:313 engineGoes"},
{(const void*)w16975, "scene.js:405 fetchCap"},
{(const void*)f17043, "scene.js:655 Y"},
{(const void*)w17127, "ride.js:55 free"},
{(const void*)w17143, "strip.js:14 setCar"},
{(const void*)w17199, "order.js:4 function"},
{(const void*)w17240, "garage.js:26 function"},
{(const void*)w17254, "garage.js:43 car"},
{(const void*)f17260, "garage.js:50 set8"},
{(const void*)w17270, "garage.js:66 function"},
{(const void*)w17279, "garage.js:80 setup"},
{(const void*)w17344, "crowd.js:210 maybe"},
{(const void*)w17393, "crowd.js:278 function"},
{(const void*)w17497, "surroundlife.js:98 function"},
{(const void*)w17508, "surroundlife.js:110 function"},
{(const void*)w17523, "surroundlife.js:126 function"},
{(const void*)w17666, "surround.js:65 function"},
{(const void*)w17674, "surround.js:74 function"},
{(const void*)w17703, "surround.js:104 function"},
{(const void*)w17792, "surround.js:189 near_"},
{(const void*)w17856, "surround.js:290 trains"},
{(const void*)w17902, "station.js:126 function"},
{(const void*)w18020, "announcer.js:48 function"},
{(const void*)w18109, "announcer.js:128 function"},
{(const void*)w18199, "venue.js:43 dirt"},
{(const void*)w18204, "venue.js:49 inner"},
{(const void*)w18303, "venue.js:178 glow"},
{(const void*)w18320, "roaddock.js:26 function"},
{(const void*)w18527, "hello.js:33 move3"},
{(const void*)w18546, "hello.js:50 steer"},
{(const void*)w18659, "story.js:86 tease"},
{(const void*)w18799, "story.js:333 then"},
{(const void*)w18817, "story.js:361 act"},
{(const void*)w18889, "story.js:490 function"},
{(const void*)w18989, "career.js:237 flatK"},
{(const void*)w19088, "career.js:464 function"},
{(const void*)w19253, "career.js:620 rent"},
{(const void*)w19273, "career.js:638 fits"},
{(const void*)w19277, "career.js:642 finalName"},
{(const void*)w19303, "career.js:702 isThere"},
{(const void*)w19434, "career.js:1018 function"},
{(const void*)w19823, "shopollie.js:119 weeks"},
{(const void*)w19827, "shopollie.js:125 function"},
{(const void*)w19840, "shopollie.js:150 function"},
{(const void*)w19856, "shopollie.js:180 at"},
{(const void*)w19861, "shopollie.js:181 function"},
{(const void*)w19904, "shophome.js:1 RARE"},
{(const void*)w19942, "shopdrive.js:7 function"},
{(const void*)w20009, "shophome.js:37 helmet"},
{(const void*)w20018, "shophome.js:77 function"},
{(const void*)w20073, "shophome.js:131 function"},
{(const void*)w20201, "shopshed.js:111 play"},
{(const void*)w20205, "shopshed.js:113 play"},
{(const void*)w20264, "shopacts.js:169 half4"},
{(const void*)w20308, "shoplife.js:23 function"},
{(const void*)w20321, "shoplife.js:28 at"},
{(const void*)w20331, "shoplife.js:31 function"},
{(const void*)w20354, "shoplife.js:37 function"},
{(const void*)w20362, "shoplife.js:39 at"},
{(const void*)w20440, "shopvoice.js:71 stop"},
{(const void*)w20538, "shop.js:62 see"},
{(const void*)w20583, "shop.js:110 extras"},
{(const void*)w20642, "shopdeal.js:6 on10"},
{(const void*)w20674, "shopdeal.js:55 function"},
{(const void*)w20727, "shopfilm.js:19 clamp47"},
{(const void*)w20873, "firstevening.js:42 still"},
{(const void*)w20924, "firstevening.js:148 function"},
{(const void*)w21066, "lastweek.js:66 function"},
{(const void*)w21119, "weekcard.js:66 live"},
{(const void*)w21122, "weekcard.js:73 over"},
{(const void*)w21161, "weekcard.js:108 function"},
{(const void*)w21174, "weekcard.js:115 back"},
{(const void*)w21237, "weekcard.js:156 back"},
{(const void*)w21267, "weekcard.js:178 function"},
{(const void*)w21408, "storyart.js:92 function"},
{(const void*)w21448, "storyart.js:111 hall"},
{(const void*)w21463, "storyart.js:119 over"},
{(const void*)w21501, "storyart.js:135 function"},
{(const void*)w21571, "storyart.js:179 function"},
{(const void*)w21580, "storyart.js:181 live"},
{(const void*)w21590, "storyart.js:187 function"},
{(const void*)w21650, "storyart.js:206 live"},
{(const void*)w21730, "storyart.js:246 pic"},
{(const void*)w21737, "storyart.js:252 choose"},
{(const void*)w21774, "storyview.js:65 point"},
{(const void*)w21796, "careerview.js:69 function"},
{(const void*)w21843, "careerview.js:136 pics"},
{(const void*)w21865, "careerview.js:157 box"},
{(const void*)w21872, "careerview.js:164 main"},
{(const void*)w22104, "main.js:265 parks"},
{(const void*)w22127, "main.js:282 function"},
{(const void*)w22139, "main.js:288 function"},
{(const void*)w22149, "main.js:294 downUp"},
{(const void*)w22303, "main.js:424 padPage"},
{(const void*)w22535, "main.js:729 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
