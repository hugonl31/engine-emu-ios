#include "game.hpp"
// stretches 9585
Value f44(Value land2_8967, Value R6_8968, Value road7_8969, Value seed2_8970, Value id_8971, Value L5_8972, Value items_8973) { Globals& G = *now_; 
Value first4_8974 = ({ const Value t583[] = {land2_8967, R6_8968, road7_8969}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_8975 = listed({made(SHAPE(4), {Value(0.0), first4_8974})}); Value q2_8976 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land2_8967, R6_8968, road7_8969}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_8977 = element(G.CELL_303, road7_8969);
if (((!truthy(lengthOf(q2_8976, SITE(278))) || !truthy(cell3_8977)) || less(L5_8972, Value(5000.0), 0))) {
return out10_8975;
}

{ Box* k_8986 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_8986 = box(k_8986->v); (k_8986->v = Value((num(k_8986->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_8986->v, Value(0.5))) * num(cell3_8977)); (t590 < (num(L5_8972) - 1500.0)); })) break;
{

Value u_8988 = f49(Value(0.0), seed2_8970, id_8971, k_8986); Value what_8989 = null;
for (Walk t591(q2_8976); t591.next();) { const Value t592 = listOf(t591.now()); Value name_8993 = element(t592, 0.0); Value p_8994 = element(t592, 1.0);
if (less((u_8988 = Value(({ Value t593 = u_8988; (num(t593) - (num(p_8994) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_8989 = name_8993);
break;
}
}
}
if (!truthy(what_8989)) {
continue;
}
double from4_8990 = Jmax(1400.0, ({ double t594 = ((num(k_8986->v) * num(cell3_8977)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_8970, id_8971, k_8986)))); })); double to2_8991 = ({ double t596 = (num(L5_8972) - 1400.0); Jmin(t596, ({ double t595 = (num(k_8986->v) * num(cell3_8977)); (t595 + (num(cell3_8977) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_8970, id_8971, k_8986)))))); })); });
if (((to2_8991 - from4_8990) < 1500.0)) {
continue;
}
if (equal(what_8989, TX(37))) {
{
Value x_8995 = Value(from4_8990); bool side8_8996 = less(f49(Value(3.0), seed2_8970, id_8971, k_8986), Value(0.5), 0);
Value l_8997 = Value(array());
while (less(x_8995, Value((to2_8991 - 900.0)), 0)) {
{
double e_8998 = Jmin(to2_8991, num(({ Value t597 = add(x_8995, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_8997, SITE(279))), seed2_8970, id_8971, k_8986))))); })));
(void)({ const Value t598 = l_8997; ({ const Value t599[] = {listed({x_8995, Value((((to2_8991 - e_8998) < 900.0) ? to2_8991 : e_8998)), (side8_8996 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_8996 = !side8_8996);
(void)(x_8995 = element(({ const Value t600 = l_8997; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_8997); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_8999 = element(t603, 0.0); Value b_9000 = element(t603, 1.0); Value n3_9001 = element(t603, 2.0);
if (!f46(a2_8999, b_9000, true, items_8973)) {
{
(void)({ const double t604 = 0.0; set(l_8997, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9001; undefined; });
}
}
for (Walk t605(l_8997); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9002 = element(t606, 0.0); Value n3_9003 = element(t606, 2.0);
(void)({ const Value t607 = out10_8975; ({ const Value t608[] = {made(SHAPE(4), {a2_9002, n3_9003})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_8997, SITE(284)))) {
(void)({ const Value t609 = out10_8975; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_8997; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_8974})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_8990), Value(to2_8991), (!equal(what_8989, TX(39)) && !equal(what_8989, TX(40))), items_8973)) {
(void)({ const Value t613 = out10_8975; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_8990), what_8989}), made(SHAPE(4), {Value(to2_8991), first4_8974})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_8975;
}
// screen2 12118
Value f115(Value P15_9367, Value v_9368, Value o_9369) { Globals& G = *now_; if (missing(o_9369)) o_9369 = Value(object()); 
Value d_9370 = ({ Arr* t1339 = array(1); spread(t1339, v_9368); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9368, 0.0); Value t1344 = ({ Value t1341 = element(v_9368, 2.0); add(t1341, ({ const Value t1340 = element(v_9368, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9367, d_9370, t1343, t1344, ({ const Value t1342 = get(o_9369, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9369, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9367, add(element(v_9368, 0.0), Value(1.6)), Value((num(element(v_9368, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// function 23916
Value w292(const Call& c) { (void)c;     Value t_10695 = c[0]; 
return ({ const Value t3978 = t_10695; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// lineTo 39493
Value w461(const Call& c) { (void)c; Value self = c.self;  const Value own9_11744 = c.fn->held_()[0]; Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11801 = c[0]; Value y_11802 = c[1]; 
(void)f454(self, x_11801, y_11802, undefined, cur_11747, subs_11746, M7_11745);
(void)({ const Value t6618 = get(own9_11744, NM(276), SITE(4146)); ({ const Value t6619[] = {self, x_11801, y_11802}; invoke(t6618, NM(516), SITE(4147), t6619, uint32_t(3)); }); });
return undefined;
}
// X 39612
Value f478(Value a2_11901, Value x_11889, Box* ox_11899, double m3_11887, Value dir_11888) { 
return add(x_11889, Value(((num(add(a2_11901, ox_11899->v)) * m3_11887) * num(dir_11888))));
}
Value w478(const Call& c) { (void)c; const Value x_11889 = c.fn->held_()[0]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11887 = num(c.fn->held_()[2]); const Value dir_11888 = c.fn->held_()[3]; return Value(f478(c[0], x_11889, ox_11899, m3_11887, dir_11888)); }
// r 39987
Value w515(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_12179 = c.fn->held_()[0]; Box* g_12182 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_12197 = c[0]; 
return ({ const Value t7314[] = {sd_12179, add(Value(1651.0), q2_12197), g_12182->v}; call(G.hash_268, undefined, t7314, uint32_t(3)); });
}
// has10 40957
bool f549(double i_12558, Value N8_12543, Value land2_12549, Value i0_12542, Value dx_12545, Value world_12550) { 
return ((less(Value(i_12558), N8_12543, 0) && less(({ const Value t7961 = land2_12549; ({ const Value t7962[] = {Value((num(add(i0_12542, Value(i_12558))) * num(dx_12545)))}; invoke(t7961, NM(90), SITE(4989), t7962, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7963 = world_12550; ({ const Value t7964[] = {Value((num(add(i0_12542, Value(i_12558))) * num(dx_12545))), Value(function(w550, "", 1, {}, 2))}; invoke(t7963, NM(267), SITE(4990), t7964, uint32_t(2)); }); }), Value(0.85), 1));
}
// Y 42801
double f592(double b_12884, Value y_12861, Value m3_12862) { 
return (num(y_12861) - (b_12884 * num(m3_12862)));
}
// strip6 44421
Value f606(double z1_13007, double h1_13008, double z2_13009, double h22_13010, Value col_13011, Value line10_13012, Value c2_12988, double n3_13000, Value XS_12999, Value PX_12993, Value PY_12994, Value css12_12989, Value K2_12985, Value world_12992) { if (missing(line10_13012)) line10_13012 = Value(true); 
(void)({ const Value t9094 = c2_12988; invoke(t9094, NM(119), SITE(5709), nullptr, uint32_t(0)); });
{ double i_13013 = 0.0;
for (; (i_13013 <= n3_13000); (i_13013 = (i_13013 + 1.0))) {
{
Value X_13014 = element(XS_12999, i_13013);
(void)({ const Value t9096 = c2_12988; ({ const Value t9097[] = {({ const Value t9098[] = {X_13014, Value(z1_13007)}; call(PX_12993, undefined, t9098, uint32_t(2)); }), ({ const Value t9099[] = {add(f605(X_13014, world_12992), Value(h1_13008)), Value(z1_13007)}; call(PY_12994, undefined, t9099, uint32_t(2)); })}; invoke(t9096, NM(276), SITE(5710), t9097, uint32_t(2)); }); });
}
} }
{ double i_13015 = n3_13000;
for (; (i_13015 >= 0.0); (i_13015 = (i_13015 - 1.0))) {
{
Value X_13016 = element(XS_12999, i_13015);
(void)({ const Value t9101 = c2_12988; ({ const Value t9102[] = {({ const Value t9103[] = {X_13016, Value(z2_13009)}; call(PX_12993, undefined, t9103, uint32_t(2)); }), ({ const Value t9104[] = {add(f605(X_13016, world_12992), Value(h22_13010)), Value(z2_13009)}; call(PY_12994, undefined, t9104, uint32_t(2)); })}; invoke(t9101, NM(276), SITE(5711), t9102, uint32_t(2)); }); });
}
} }
(void)({ const Value t9105 = c2_12988; invoke(t9105, NM(277), SITE(5712), nullptr, uint32_t(0)); });
(void)({ const Value t9107 = ({ const Value t9106[] = {col_13011}; call(css12_12989, undefined, t9106, uint32_t(1)); }); set(c2_12988, NM(27), t9107, SITE(5713)); t9107; });
(void)({ const Value t9108 = c2_12988; invoke(t9108, NM(204), SITE(5714), nullptr, uint32_t(0)); });
if (truthy(line10_13012)) {
{
(void)({ const Value t9109 = get(K2_12985, NM(190), SITE(5715)); set(c2_12988, NM(289), t9109, SITE(5716)); t9109; });
(void)({ const double t9110 = 0.9; set(c2_12988, NM(290), Value(t9110), SITE(5717)); t9110; });
(void)({ const Value t9111 = c2_12988; invoke(t9111, NM(291), SITE(5718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// made5 49081
Value f795(Value s2_14007, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { 
Value c2_14008 = f783(s2_14007, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); Value l_14009 = get(c2_14008, NM(728), SITE(6888)); double x_14010 = (num(s2_14007) - num(get(c2_14008, NM(486), SITE(6889))));
double i_14011 = (num(lengthOf(l_14009, SITE(6890))) - 1.0);
while (((i_14011 > 0.0) && less(get(element(l_14009, i_14011), NM(7), SITE(6891)), Value(x_14010), 1))) {
(i_14011 = (i_14011 - 1.0));
}
return ({ const Value t10946 = get(element(l_14009, i_14011), NM(93), SITE(6892)); truthy(t10946) ? t10946 : (equal(get(element(l_14009, i_14011), NM(91), SITE(6893)), TX(641)) ? TX(641) : TX(43)); });
}
Value w795(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f795(c[0], find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// function 49106
Value w805(const Call& c) { (void)c;     Value R6_14043 = c[0]; 
return ({ const Value t11000 = get(R6_14043, NM(766), SITE(6913)); !t11000.none() ? t11000 : Value((truthy(get(R6_14043, NM(744), SITE(6914))) ? 9.0 : 0.0)); });
}
// function 50551
Value w878(const Call& c) { (void)c;   const Value c2_14651 = c.fn->held_()[0];  Value p_14669 = c[0]; Value i_14670 = c[1]; 
return ({ const Value t12301 = c2_14651; const Value t12302 = element(t12301, (truthy(i_14670) ? TX(257) : TX(258))); ({ const Value t12303[] = {element(p_14669, 0.0), element(p_14669, 1.0)}; call(t12302, t12301, t12303, uint32_t(2)); }); });
}
// foil 57334
Value w971(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value it_15337 = c.fn->held_()[4]; const Value S44_15332 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7]; const Value line10_15328 = c.fn->held_()[8];   
(void)({ const Value t13889[] = {listed({listed({Value((num(x_15335) - 0.06)), Value((num(y_15336) - 0.05))}), listed({add(x_15335, Value(0.1)), Value((num(y_15336) - 0.06))}), listed({add(x_15335, Value(0.09)), add(y_15336, Value(0.07))}), listed({Value((num(x_15335) - 0.05)), add(y_15336, Value(0.08))})}), ({ const Value t13890[] = {TX(800)}; call(tint4_15327, undefined, t13890, uint32_t(1)); })}; call(area6_15330, undefined, t13889, uint32_t(2)); });
(void)({ double t13891 = (num(x_15335) - 0.035); f963(Value(t13891), Value((num(y_15336) - 0.02)), 0.1, 0.055, it_15337, Value(false), area6_15330); });
(void)({ Value t13892 = add(x_15335, Value(0.03)); f966(t13892, add(y_15336, Value(0.07)), S44_15332, tint4_15327, c2_15324, w_15325, line10_15328); });
return undefined;
}
// function 58596
Value w1095(const Call& c) { (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15421 = c.fn->held_()[1]; const Value line10_15435 = c.fn->held_()[2]; const double lw_15434 = num(c.fn->held_()[3]);   
(void)({ const Value t15348 = c2_15416->v; invoke(t15348, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15349 = c2_15416->v; ({ const Value t15350[] = {Value((-0.22)), Value(0.99)}; invoke(t15349, NM(326), SITE(9791), t15350, uint32_t(2)); }); });
(void)({ const Value t15351 = c2_15416->v; ({ const Value t15352[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15351, NM(327), SITE(9792), t15352, uint32_t(4)); }); });
(void)({ const Value t15353 = c2_15416->v; ({ const Value t15354[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15353, NM(327), SITE(9793), t15354, uint32_t(4)); }); });
(void)({ const Value t15355 = c2_15416->v; ({ const Value t15356[] = {Value(0.19), Value(1.16)}; invoke(t15355, NM(276), SITE(9794), t15356, uint32_t(2)); }); });
(void)({ const Value t15357 = c2_15416->v; ({ const Value t15358[] = {Value(0.22), Value(1.02)}; invoke(t15357, NM(276), SITE(9795), t15358, uint32_t(2)); }); });
(void)({ const Value t15359 = c2_15416->v; ({ const Value t15360[] = {Value(0.14), Value(0.74)}; invoke(t15359, NM(276), SITE(9796), t15360, uint32_t(2)); }); });
(void)({ const Value t15361 = c2_15416->v; ({ const Value t15362[] = {Value((-0.14)), Value(0.74)}; invoke(t15361, NM(276), SITE(9797), t15362, uint32_t(2)); }); });
(void)({ const Value t15363 = c2_15416->v; invoke(t15363, NM(277), SITE(9798), nullptr, uint32_t(0)); });
(void)({ Value t15367 = c2_15416->v; ({ const Value t15366 = (truthy(get(o_15421, NM(168), SITE(9800))) ? ({ const Value t15364 = o_15421; ({ const Value t15365[] = {TX(956)}; invoke(t15364, NM(168), SITE(9799), t15365, uint32_t(1)); }); }) : TX(956)); set(t15367, NM(27), t15366, SITE(9801)); t15366; }); });
(void)({ const Value t15368 = c2_15416->v; invoke(t15368, NM(204), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15369 = line10_15435; set(c2_15416->v, NM(289), t15369, SITE(9803)); t15369; });
(void)({ const double t15370 = lw_15434; set(c2_15416->v, NM(290), Value(t15370), SITE(9804)); t15370; });
(void)({ const Value t15371 = c2_15416->v; invoke(t15371, NM(291), SITE(9805), nullptr, uint32_t(0)); });
(void)({ const Value t15372 = c2_15416->v; invoke(t15372, NM(119), SITE(9806), nullptr, uint32_t(0)); });
(void)({ const Value t15373 = c2_15416->v; ({ const Value t15374[] = {Value(0.0), Value(0.76)}; invoke(t15373, NM(326), SITE(9807), t15374, uint32_t(2)); }); });
(void)({ const Value t15375 = c2_15416->v; ({ const Value t15376[] = {Value(0.02), Value(0.5)}; invoke(t15375, NM(276), SITE(9808), t15376, uint32_t(2)); }); });
(void)({ const double t15377 = 0.02; set(c2_15416->v, NM(290), Value(t15377), SITE(9809)); t15377; });
(void)({ Value t15381 = c2_15416->v; ({ const Value t15380 = (truthy(get(o_15421, NM(168), SITE(9811))) ? ({ const Value t15378 = o_15421; ({ const Value t15379[] = {TX(957)}; invoke(t15378, NM(168), SITE(9810), t15379, uint32_t(1)); }); }) : TX(957)); set(t15381, NM(289), t15380, SITE(9812)); t15380; }); });
(void)({ const Value t15382 = c2_15416->v; invoke(t15382, NM(291), SITE(9813), nullptr, uint32_t(0)); });
return undefined;
}
// band7 62337
Value f1210(Value d0_16716, Value d1_16717, Value f3_16718, Value n3_16692, Value N8_16688, Value S44_16682, Value y02_16690, Value c2_16685, Value F6_16689, Value y12_16691, Value M7_16693, Value ym_16694) { 
if (!truthy(n3_16692)) {
{
(void)f1208(listed({listed({({ const Value t18909 = N8_16688; ({ const Value t18910[] = {get(S44_16682, NM(60), SITE(11996))}; invoke(t18909, NM(477), SITE(11997), t18910, uint32_t(1)); }); }), ({ const Value t18911 = N8_16688; ({ const Value t18912[] = {add(y02_16690, d0_16716)}; invoke(t18911, NM(560), SITE(11998), t18912, uint32_t(1)); }); })}), listed({({ const Value t18913 = N8_16688; ({ const Value t18914[] = {get(S44_16682, NM(129), SITE(11999))}; invoke(t18913, NM(477), SITE(12000), t18914, uint32_t(1)); }); }), ({ const Value t18915 = N8_16688; ({ const Value t18916[] = {add(y02_16690, d0_16716)}; invoke(t18915, NM(560), SITE(12001), t18916, uint32_t(1)); }); })}), listed({({ const Value t18917 = N8_16688; ({ const Value t18918[] = {get(S44_16682, NM(129), SITE(12002))}; invoke(t18917, NM(477), SITE(12003), t18918, uint32_t(1)); }); }), ({ const Value t18919 = N8_16688; ({ const Value t18920[] = {add(y02_16690, d1_16717)}; invoke(t18919, NM(560), SITE(12004), t18920, uint32_t(1)); }); })}), listed({({ const Value t18921 = N8_16688; ({ const Value t18922[] = {get(S44_16682, NM(60), SITE(12005))}; invoke(t18921, NM(477), SITE(12006), t18922, uint32_t(1)); }); }), ({ const Value t18923 = N8_16688; ({ const Value t18924[] = {add(y02_16690, d1_16717)}; invoke(t18923, NM(560), SITE(12007), t18924, uint32_t(1)); }); })})}), f3_16718, c2_16685);
return undefined;
}
}
Value p_16719 = f1205(d0_16716, n3_16692, F6_16689, S44_16682, y12_16691, M7_16693, ym_16694, N8_16688, y02_16690); Value q3_16720 = f1205(d1_16717, n3_16692, F6_16689, S44_16682, y12_16691, M7_16693, ym_16694, N8_16688, y02_16690);
(void)f1208(listed({element(p_16719, 1.0), element(p_16719, 2.0), element(p_16719, 3.0), element(p_16719, 4.0), element(q3_16720, 4.0), element(q3_16720, 3.0), element(q3_16720, 2.0), element(q3_16720, 1.0)}), f3_16718, c2_16685);
return undefined;
}
// function 62536
Value w1241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16871 = c.fn->held_()[0];  const Value t19169 = listOf(c[0]); Value x_16900 = element(t19169, 0.0); Value y_16901 = element(t19169, 1.0); Value q2_16902 = c[1]; 
return ({ const Value t19170 = c2_16871; const Value t19171 = element(t19170, (truthy(q2_16902) ? TX(257) : TX(258))); ({ const Value t19172[] = {({ const Value t19173 = self; ({ const Value t19174[] = {x_16900}; invoke(t19173, NM(477), SITE(12168), t19174, uint32_t(1)); }); }), ({ const Value t19175 = self; ({ const Value t19176[] = {y_16901}; invoke(t19175, NM(560), SITE(12169), t19176, uint32_t(1)); }); })}; call(t19171, t19170, t19172, uint32_t(2)); }); });
}
// function 64105
Value w1378(const Call& c) { (void)c;   const Value L5_17438 = c.fn->held_()[0];  Value a2_17447 = c[0]; Value i_17448 = c[1]; 
(void)({ const double t20987 = 1.0; set(a2_17447, NM(370), Value(t20987), SITE(13254)); t20987; });
(void)({ const Value t20989 = ({ const Value t20988 = element(element(L5_17438, i_17448), 1.0); set(a2_17447, NM(723), t20988, SITE(13255)); t20988; }); set(a2_17447, NM(361), t20989, SITE(13256)); t20989; });
return undefined;
}
// function 64122
Value w1380(const Call& c) { (void)c;     Value a2_17451 = c[0]; 
return Value(({ const double t21008 = 0.0; set(a2_17451, NM(723), Value(t21008), SITE(13268)); t21008; }));
}
// function 64233
Value w1403(const Call& c) { (void)c;     Value b_17492 = c[0]; 
return ({ const Value t21257 = b_17492; ({ const Value t21258[] = {Value(1.0)}; invoke(t21257, NM(143), SITE(13430), t21258, uint32_t(1)); }); });
}
// function 64680
static Sleeper g1477(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17645 = c[0]; 
Value s2_17646 = ({ const Value t22188 = S44_17645; ({ const Value t22189[] = {TX(13), TX(9)}; invoke(t22188, NM(1128), SITE(14103), t22189, uint32_t(2)); }); }); Value a2_17647 = ({ const Value t22190 = S44_17645; ({ const Value t22191[] = {TX(1342), s2_17646}; invoke(t22190, NM(1129), SITE(14104), t22191, uint32_t(2)); }); });
(void)({ const Value t22192 = TX(1322); set(a2_17647, NM(84), t22192, SITE(14105)); t22192; });
(void)({ const Value t22194 = ({ const Value t22193 = TX(278); set(a2_17647, NM(361), t22193, SITE(14106)); t22193; }); set(a2_17647, NM(723), t22194, SITE(14107)); t22194; });
(void)({ const Value t22197 = ({ const Value t22195 = S44_17645; ({ const Value t22196[] = {TX(887), TX(1160), TX(1498)}; invoke(t22195, NM(1128), SITE(14108), t22196, uint32_t(3)); }); }); set(a2_17647, NM(512), t22197, SITE(14109)); t22197; });
(void)(co_await Each{({ const Value t22198 = a2_17647; ({ const Value t22199[] = {get(S44_17645, NM(7), SITE(14110)), get(S44_17645, NM(493), SITE(14111)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t22198, NM(1127), SITE(14112), t22199, uint32_t(3)); }); })});
if (truthy(({ const Value t22200 = S44_17645; ({ const Value t22201[] = {Value(0.5)}; invoke(t22200, NM(124), SITE(14113), t22201, uint32_t(1)); }); }))) {
{
Value b_17648 = ({ const Value t22202 = S44_17645; ({ const Value t22203[] = {TX(1342), (equal(s2_17646, TX(13)) ? TX(9) : TX(13))}; invoke(t22202, NM(1129), SITE(14114), t22203, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22204 = b_17648; ({ const Value t22205[] = {({ Value t22206 = get(S44_17645, NM(7), SITE(14115)); add(t22206, Value((num(get(a2_17647, NM(370), SITE(14116))) * 1.1))); }), get(S44_17645, NM(493), SITE(14117))}; invoke(t22204, NM(1127), SITE(14118), t22205, uint32_t(2)); }); })});
(void)({ const double t22207 = (-num(get(a2_17647, NM(370), SITE(14119)))); set(b_17648, NM(370), Value(t22207), SITE(14120)); t22207; });
(void)(co_await Each{({ const Value t22208 = S44_17645; ({ const Value t22209[] = {({ const Value t22210 = a2_17647; ({ const Value t22211[] = {TX(278), Value(6.0)}; invoke(t22210, NM(1131), SITE(14121), t22211, uint32_t(2)); }); }), ({ const Value t22212 = b_17648; ({ const Value t22213[] = {TX(497), Value(6.0)}; invoke(t22212, NM(1131), SITE(14122), t22213, uint32_t(2)); }); })}; invoke(t22208, NM(292), SITE(14123), t22209, uint32_t(2)); }); })});
(void)({ const Value t22214 = S44_17645; ({ const Value t22215[] = {TX(1488), Value((-20.0)), b_17648}; invoke(t22214, NM(1113), SITE(14124), t22215, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22216 = b_17648; ({ const Value t22217[] = {TX(1179), Value(2.0)}; invoke(t22216, NM(1131), SITE(14125), t22217, uint32_t(2)); }); })});
(void)({ const Value t22218 = S44_17645; ({ const Value t22219[] = {({ const Value t22220 = b_17648; invoke(t22220, NM(143), SITE(14126), nullptr, uint32_t(0)); })}; invoke(t22218, NM(453), SITE(14127), t22219, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22221 = a2_17647; ({ const Value t22222[] = {Value((equal(s2_17646, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t22221, NM(143), SITE(14128), t22222, uint32_t(2)); }); })});
co_return undefined;
}
Value w1477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65057
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17773 = c[0]; 
const Value t23056 = listOf(({ const Value t23055[] = {S44_17773, Value(function(w1538, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2136, undefined, t23055, uint32_t(3)); })); Value w_17774 = element(t23056, 0.0); Value m3_17775 = element(t23056, 1.0);
(void)(co_await Each{({ const Value t23057 = S44_17773; ({ const Value t23058[] = {({ const Value t23059 = w_17774; ({ const Value t23060[] = {add(get(S44_17773, NM(7), SITE(14642)), Value(0.5)), get(S44_17773, NM(493), SITE(14643))}; invoke(t23059, NM(1127), SITE(14644), t23060, uint32_t(2)); }); }), ({ const Value t23061 = m3_17775; ({ const Value t23062[] = {Value((num(get(S44_17773, NM(7), SITE(14645))) - 0.5)), get(S44_17773, NM(493), SITE(14646))}; invoke(t23061, NM(1127), SITE(14647), t23062, uint32_t(2)); }); })}; invoke(t23057, NM(292), SITE(14648), t23058, uint32_t(2)); }); })});
(void)({ const double t23063 = (-1.0); set(w_17774, NM(370), Value(t23063), SITE(14649)); t23063; });
(void)({ const double t23064 = 1.0; set(m3_17775, NM(370), Value(t23064), SITE(14650)); t23064; });
(void)(co_await Each{({ const Value t23065 = m3_17775; ({ const Value t23066[] = {TX(1442), Value(2.0)}; invoke(t23065, NM(1131), SITE(14651), t23066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23067 = S44_17773; ({ const Value t23068[] = {({ const Value t23069 = m3_17775; ({ const Value t23070[] = {TX(1568), Value(5.0), made(SHAPE(181), {TX(1496)})}; invoke(t23069, NM(1131), SITE(14652), t23070, uint32_t(3)); }); }), ({ const Value t23071 = w_17774; ({ const Value t23072[] = {TX(1382), Value(5.0)}; invoke(t23071, NM(1131), SITE(14653), t23072, uint32_t(2)); }); })}; invoke(t23067, NM(292), SITE(14654), t23068, uint32_t(2)); }); })});
if (truthy(({ const Value t23073 = S44_17773; ({ const Value t23074[] = {Value(0.8)}; invoke(t23073, NM(124), SITE(14655), t23074, uint32_t(1)); }); }))) {
{
(void)({ const Value t23075 = S44_17773; ({ const Value t23076[] = {TX(1236), Value((-16.0)), w_17774}; invoke(t23075, NM(1113), SITE(14656), t23076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23077 = S44_17773; ({ const Value t23078[] = {({ const Value t23079 = m3_17775; ({ const Value t23080[] = {TX(1236), Value(2.0)}; invoke(t23079, NM(1131), SITE(14657), t23080, uint32_t(2)); }); }), ({ const Value t23081 = w_17774; ({ const Value t23082[] = {TX(1404), Value(2.0)}; invoke(t23081, NM(1131), SITE(14658), t23082, uint32_t(2)); }); })}; invoke(t23077, NM(292), SITE(14659), t23078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23083 = w_17774; ({ const Value t23084[] = {Value((num(get(S44_17773, NM(7), SITE(14660))) - 0.1)), get(S44_17773, NM(493), SITE(14661)), made(SHAPE(281), {Value(true)})}; invoke(t23083, NM(1127), SITE(14662), t23084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23085 = S44_17773; ({ const Value t23086[] = {({ const Value t23087 = m3_17775; ({ const Value t23088[] = {TX(1569), Value(4.0)}; invoke(t23087, NM(1131), SITE(14663), t23088, uint32_t(2)); }); }), ({ const Value t23089 = w_17774; ({ const Value t23090[] = {TX(1569), Value(4.0)}; invoke(t23089, NM(1131), SITE(14664), t23090, uint32_t(2)); }); })}; invoke(t23085, NM(292), SITE(14665), t23086, uint32_t(2)); }); })});
(void)({ const Value t23091 = S44_17773; ({ const Value t23092[] = {TX(1419), Value((-18.0)), m3_17775}; invoke(t23091, NM(1113), SITE(14666), t23092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23093 = S44_17773; ({ const Value t23094[] = {({ const Value t23095 = w_17774; ({ const Value t23096[] = {Value(1.0)}; invoke(t23095, NM(143), SITE(14667), t23096, uint32_t(1)); }); }), ({ const Value t23097 = m3_17775; ({ const Value t23098[] = {Value(1.0)}; invoke(t23097, NM(143), SITE(14668), t23098, uint32_t(1)); }); })}; invoke(t23093, NM(292), SITE(14669), t23094, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23099 = w_17774; ({ const Value t23100[] = {TX(1237), Value(2.4)}; invoke(t23099, NM(1131), SITE(14670), t23100, uint32_t(2)); }); })});
(void)({ const Value t23101 = S44_17773; ({ const Value t23102[] = {({ const Value t23103 = w_17774; ({ const Value t23104[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t23103, NM(143), SITE(14671), t23104, uint32_t(2)); }); })}; invoke(t23101, NM(453), SITE(14672), t23102, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23105 = m3_17775; ({ const Value t23106[] = {TX(1568), Value(3.0)}; invoke(t23105, NM(1131), SITE(14673), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = m3_17775; ({ const Value t23108[] = {TX(1320), Value(0.1)}; invoke(t23107, NM(1131), SITE(14674), t23108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23109 = m3_17775; ({ const Value t23110[] = {TX(1570), Value(4.0)}; invoke(t23109, NM(1131), SITE(14675), t23110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23111 = m3_17775; ({ const Value t23112[] = {TX(1133), Value(2.0)}; invoke(t23111, NM(1131), SITE(14676), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = m3_17775; ({ const Value t23114[] = {Value(12.0)}; invoke(t23113, NM(636), SITE(14677), t23114, uint32_t(1)); }); })});
(void)({ const Value t23115 = TX(1140); set(m3_17775, NM(84), t23115, SITE(14678)); t23115; });
(void)(co_await Each{({ const Value t23116 = m3_17775; ({ const Value t23117[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1140)})}; invoke(t23116, NM(1131), SITE(14679), t23117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23118 = m3_17775; ({ const Value t23119[] = {Value((-1.0))}; invoke(t23118, NM(143), SITE(14680), t23119, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66038
Value w1643(const Call& c) { (void)c;     Value a2_18018 = c[0]; 
return ({ const Value t25187 = a2_18018; ({ const Value t25188[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25187, NM(143), SITE(16152), t25188, uint32_t(2)); }); });
}
// function 66641
Value w1718(const Call& c) { (void)c;   const Value S44_18208 = c.fn->held_()[0];  Value a2_18214 = c[0]; Value i_18215 = c[1]; 
return ({ const Value t26366 = S44_18208; ({ const Value t26367[] = {TX(772), get(a2_18214, NM(7), SITE(16873)), Value((num(get(S44_18208, NM(493), SITE(16874))) - 0.04)), made(SHAPE(344), {(truthy(i_18215) ? TX(1277) : TX(1395)), ({ const Value t26368 = S44_18208; ({ const Value t26369[] = {Value(0.6)}; invoke(t26368, NM(124), SITE(16875), t26369, uint32_t(1)); }); })})}; invoke(t26366, NM(411), SITE(16876), t26367, uint32_t(4)); }); });
}
// R6 66972
Value f1754(Value id_18330, double r4_18331, Value o_18332, Value f3_18333, Value P15_18322) { 
return f1753(id_18330, r4_18331, ({ Obj* t27009 = object(2); t27009->put(NM(81), TX(55)); copyInto(t27009, o_18332); Value{t27009}; }), f3_18333, P15_18322);
}
// wash 67567
static Sleeper g1812(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18516 = c[0]; Value a2_18517 = c[1]; Value car3_18518 = c[2]; 
(void)(co_await Each{({ const Value t28213 = a2_18517; ({ const Value t28214[] = {TX(1138), ({ const Value t28215 = S44_18516; ({ const Value t28216[] = {Value(4.0), Value(9.0)}; invoke(t28215, NM(126), SITE(18091), t28216, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t28213, NM(1131), SITE(18092), t28214, uint32_t(3)); }); })});
(void)({ const Value t28217 = S44_18516; ({ const Value t28218[] = {TX(1153), Value((-24.0)), a2_18517}; invoke(t28217, NM(1113), SITE(18093), t28218, uint32_t(3)); }); });
if (truthy(({ const Value t28219 = S44_18516; ({ const Value t28220[] = {Value(0.5)}; invoke(t28219, NM(124), SITE(18094), t28220, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28221 = a2_18517; ({ const Value t28222[] = {TX(117), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t28221, NM(1131), SITE(18095), t28222, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28223 = S44_18516; ({ const Value t28224[] = {Value(0.3)}; invoke(t28223, NM(124), SITE(18096), t28224, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28225 = a2_18517; ({ const Value t28226[] = {TX(1209), Value(2.0)}; invoke(t28225, NM(1131), SITE(18097), t28226, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68955
Value w1853(const Call& c) { (void)c;   const Value S44_18645 = c.fn->held_()[0]; const Value p_18651 = c.fn->held_()[1];  Value a2_18652 = c[0]; Value i_18653 = c[1]; 
return ({ const Value t29078 = Value(function(w1854, "", 0, {S44_18645, i_18653, a2_18652, p_18651}, 0)); call(t29078, undefined, nullptr, uint32_t(0)); });
}
// put7 69195
Value f1893(Value name_18747, Value x_18748, Value z_18749, double w_18750, double d_18751, Value o_18752, Value l_18745) { 
return ({ const Value t29577 = l_18745; ({ const Value t29578[] = {({ Obj* t29579 = object(6); t29579->put(NM(91), name_18747); t29579->put(NM(7), x_18748); t29579->put(NM(493), z_18749); t29579->put(NM(4), Value(w_18750)); t29579->put(NM(550), Value(d_18751)); copyInto(t29579, o_18752); Value{t29579}; })}; invoke(t29577, NM(2), SITE(18989), t29578, uint32_t(1)); }); });
}
// wall6 69375
Value f1912(Value x_18888, Value z_18889, Value R6_18861, Value L5_18837) { Globals& G = *now_; 
return ({ const Value t29826 = ({ const Value t29824 = ({ const Value t29823 = ({ const Value t29822 = R6_18861; !truthy(t29822) ? t29822 : Value(less(z_18889, Value(24.42), 1)); }); !truthy(t29823) ? t29823 : Value(less(x_18888, add(get(R6_18861, NM(60), SITE(19161)), Value(0.05)), 1)); }); !truthy(t29824) ? t29824 : Value(less(x_18888, Value((num(get(R6_18861, NM(129), SITE(19162))) - 0.05)), 0)); }); !truthy(t29826) ? t29826 : Value(less(({ const Value t29825[] = {Value((num(x_18888) - num(get(get(L5_18837, NM(1136), SITE(19163)), NM(1073), SITE(19164)))))}; call(G.abs7_2170, undefined, t29825, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 72717
Value w1959(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near15_19253 = c.fn->held_()[1]; const Value o_19236 = c.fn->held_()[2]; const Value flat12_19240 = c.fn->held_()[3]; const Value ox_19251 = c.fn->held_()[4]; const Value oy_19252 = c.fn->held_()[5]; const Value knit_19250 = c.fn->held_()[6]; const Value melt_19247 = c.fn->held_()[7]; const Value foot8_19239 = c.fn->held_()[8]; const Value fine2_19243 = c.fn->held_()[9]; const Value rough_19241 = c.fn->held_()[10]; const Value wisp_19244 = c.fn->held_()[11]; const Value fray_19248 = c.fn->held_()[12]; const Value soft9_19242 = c.fn->held_()[13]; const Value bump3_19249 = c.fn->held_()[14]; const Value dark5_19245 = c.fn->held_()[15]; const Value high4_19246 = c.fn->held_()[16];  Value x_19255 = c[0]; Value y_19256 = c[1]; 
if (!equal(y_19256, row9_19254->v)) {
{
(void)(row9_19254->v = y_19256);
(void)({ const double t30829 = 0.0; set(near15_19253, NM(82), Value(t30829), SITE(20115)); t30829; });
for (Walk t30830(o_19236); t30830.next();) { Value q3_19269 = t30830.now();
if (({ double t30831 = std::fabs((num(y_19256) - num(element(q3_19269, 1.0)))); (t30831 < ((num(element(q3_19269, 2.0)) / num(flat12_19240)) * 1.5)); })) {
(void)({ const Value t30832 = near15_19253; ({ const Value t30833[] = {q3_19269}; invoke(t30832, NM(2), SITE(20116), t30833, uint32_t(1)); }); });
}
}
}
}
Value s1_19257 = ({ const Value t30834[] = {add(Value((num(x_19255) * 0.55)), ox_19251), add(Value((num(y_19256) * 0.55)), oy_19252)}; call(G.fb_2264, undefined, t30834, uint32_t(2)); }); Value s2_19258 = ({ const Value t30835[] = {add(Value((num(x_19255) * 1.7)), oy_19252), add(Value((num(y_19256) * 1.7)), ox_19251)}; call(G.fb_2264, undefined, t30835, uint32_t(2)); }); Value xx_19259 = ({ Value t30836 = add(x_19255, Value((0.06 * num(s1_19257)))); add(t30836, Value((0.025 * num(s2_19258)))); }); Value yy_19260 = ({ Value t30837 = add(y_19256, Value((0.045 * num(s1_19257)))); add(t30837, Value((0.015 * num(s2_19258)))); });
Value q2_19261 = Value((-3.0)); Value z_19262 = Value((less(knit_19250, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t30838(near15_19253); t30838.next();) { const Value t30839 = listOf(t30838.now()); Value cx_19270 = element(t30839, 0.0); Value cy_19271 = element(t30839, 1.0); Value r4_19272 = element(t30839, 2.0); Value f3_19273 = element(t30839, 3.0);
{
double dx_19274 = ((num(xx_19259) - num(cx_19270)) / num(r4_19272)); double dy_19275 = (((num(yy_19260) - num(cy_19271)) * num(flat12_19240)) / num(r4_19272)); double d_19276 = ((1.0 - (dx_19274 * dx_19274)) - (dy_19275 * dy_19275));
if ((d_19276 < (-1.6))) {
continue;
}
(void)(q2_19261 = ({ const Value t30840[] = {q2_19261, Value(d_19276), melt_19247}; call(G.join_2271, undefined, t30840, uint32_t(3)); }));
if (less(knit_19250, Value(0.06), 1)) {
(void)(z_19262 = ({ const Value t30841[] = {z_19262, Value(({ double t30842 = (0.7 * num(f3_19273)); (t30842 + (num(r4_19272) * ((1.05 * d_19276) - 0.55))); })), knit_19250}; call(G.join_2271, undefined, t30841, uint32_t(3)); }));
} else {
if ((d_19276 > 0.0)) {
(void)(z_19262 = ({ const Value t30843[] = {z_19262, add(f3_19273, Value((num(r4_19272) * std::sqrt(d_19276)))), knit_19250}; call(G.join_2271, undefined, t30843, uint32_t(3)); }));
}
}
}
}
if (less(q2_19261, Value((-0.95)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
return undefined;
}
}
Value up6_19263 = ({ const Value t30844[] = {Value(((num(y_19256) - num(foot8_19239)) / 0.14))}; call(G.clamp4_264, undefined, t30844, uint32_t(1)); }); Value g_19264 = ({ const Value t30845[] = {add(Value(((num(x_19255) * num(fine2_19243)) * 0.42)), ox_19251), add(Value(((num(y_19256) * num(fine2_19243)) * 0.42)), oy_19252)}; call(G.wo_2265, undefined, t30845, uint32_t(2)); }); Value g2_19265 = ({ const Value t30846[] = {add(Value((num(x_19255) * num(fine2_19243))), oy_19252), add(Value((num(y_19256) * num(fine2_19243))), ox_19251)}; call(G.wo_2265, undefined, t30846, uint32_t(2)); }); Value s3_19266 = ({ const Value t30847[] = {add(Value((num(x_19255) * 4.1)), ox_19251), add(Value((num(y_19256) * 4.1)), oy_19252)}; call(G.fb_2264, undefined, t30847, uint32_t(2)); });
(void)(q2_19261 = ({ Value t30852 = q2_19261; add(t30852, Value(({ double t30851 = ({ double t30850 = ({ double t30849 = (num(rough_19241) * ({ double t30848 = ((num(g_19264) - 0.52) * 0.95); (t30848 + ((num(g2_19265) - 0.5) * 0.5)); })); (t30849 * (0.35 + (0.65 * num(up6_19263)))); }); (t30850 + (num(wisp_19244) * num(s2_19258))); }); (t30851 + (num(fray_19248) * num(s3_19266))); }))); }));
Value base11_19267 = ({ Value t30853 = add(foot8_19239, Value((0.016 * num(s1_19257)))); add(t30853, Value((0.014 * num(s2_19258)))); }); Value body3_19268 = ({ const Value t30854[] = {q2_19261, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t30854, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t30858 = ({ const Value t30855[] = {q2_19261, Value((-0.08)), add(soft9_19242, Value((0.2 * (1.0 - num(up6_19263)))))}; call(G.ease_267, undefined, t30855, uint32_t(3)); }); (num(t30858) * num(({ const Value t30856[] = {y_19256, Value((num(base11_19267) - 0.03)), ({ Value t30857 = add(base11_19267, Value(0.045)); add(t30857, Value((0.03 * num(wisp_19244)))); })}; call(G.ease_267, undefined, t30856, uint32_t(3)); }))); })));
(void)(G.H3_2267 = ({ Value t30861 = z_19262; add(t30861, Value(({ double t30860 = ((({ double t30859 = (0.07 * num(g_19264)); (t30859 + (0.026 * num(g2_19265))); }) * num(bump3_19249)) * num(rough_19241)); (t30860 * (0.4 + (0.6 * num(body3_19268)))); }))); }));
(void)(G.O_2268 = Value(({ double t30865 = ({ double t30864 = ({ double t30863 = (num(dark5_19245) * (1.0 - num(({ const Value t30862[] = {y_19256, foot8_19239, add(foot8_19239, Value((0.42 * num(high4_19246))))}; call(G.ease_267, undefined, t30862, uint32_t(3)); })))); (t30863 * (0.55 + (0.45 * num(body3_19268)))); }); (t30864 + ((0.2 * (1.0 - num(g_19264))) * num(body3_19268))); }); (t30865 + (0.05 * num(s2_19258))); })));
return undefined;
}
// e0 79854
double f2139(Value X_21110, Value world_21086, Value noise4_21095, Value sd_21099, Value calm2_21105) { Globals& G = *now_; 
return ({ double t34249 = ({ double t34247 = (num(({ const Value t34243[] = {({ const Value t34244 = world_21086; ({ const Value t34245[] = {X_21110}; invoke(t34244, NM(497), SITE(22069), t34245, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34243, uint32_t(1)); })) - 0.25); (t34247 - (0.55 * num(({ const Value t34246[] = {sd_21099, Value(1741.0), Value((num(X_21110) / 7.0))}; call(noise4_21095, undefined, t34246, uint32_t(3)); })))); }); (t34249 - ((0.3 * num(({ const Value t34248[] = {sd_21099, Value(1742.0), Value((num(X_21110) / 1.9))}; call(noise4_21095, undefined, t34248, uint32_t(3)); }))) * num(calm2_21105))); });
}
Value w2139(const Call& c) { (void)c; const Value world_21086 = c.fn->held_()[0]; const Value noise4_21095 = c.fn->held_()[1]; const Value sd_21099 = c.fn->held_()[2]; const Value calm2_21105 = c.fn->held_()[3]; return Value(f2139(c[0], world_21086, noise4_21095, sd_21099, calm2_21105)); }
// cone 81081
Value f2252(Value K2_21944, Value x_21945, double y02_21946, double y12_21947, double w0_21948, double w1_21949, Value col_21950, double a2_21951) { 
if ((a2_21951 < 0.008)) {
return undefined;
}
const Value t35656 = K2_21944; needObject(t35656); Value c2_21952 = get(t35656, NM(186), SITE(22720)); Value css12_21953 = get(t35656, NM(555), SITE(22721)); Value g_21954 = ({ const Value t35657 = c2_21952; ({ const Value t35658[] = {Value(0.0), Value(y02_21946), Value(0.0), Value(y12_21947)}; invoke(t35657, NM(301), SITE(22722), t35658, uint32_t(4)); }); });
double q2_21955 = ((a2_21951 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35659 = g_21954; ({ const Value t35660[] = {Value(0.0), ({ const Value t35661[] = {col_21950, Value(((a2_21951 * 0.42) * q2_21955))}; call(css12_21953, undefined, t35661, uint32_t(2)); })}; invoke(t35659, NM(45), SITE(22723), t35660, uint32_t(2)); }); });
(void)({ const Value t35662 = g_21954; ({ const Value t35663[] = {Value(0.45), ({ const Value t35664[] = {col_21950, Value(((a2_21951 * 0.26) * q2_21955))}; call(css12_21953, undefined, t35664, uint32_t(2)); })}; invoke(t35662, NM(45), SITE(22724), t35663, uint32_t(2)); }); });
(void)({ const Value t35665 = g_21954; ({ const Value t35666[] = {Value(1.0), ({ const Value t35667[] = {col_21950, Value(((a2_21951 * 0.14) * q2_21955))}; call(css12_21953, undefined, t35667, uint32_t(2)); })}; invoke(t35665, NM(45), SITE(22725), t35666, uint32_t(2)); }); });
(void)({ const Value t35668 = g_21954; set(c2_21952, NM(27), t35668, SITE(22726)); t35668; });
double n3_21956 = ((a2_21951 > 0.04) ? 7.0 : 3.0);
{ double i_21957 = 1.0;
for (; (i_21957 <= n3_21956); (i_21957 = (i_21957 + 1.0))) {
{
double e_21958 = (i_21957 / n3_21956);
(void)({ const Value t35670 = c2_21952; invoke(t35670, NM(119), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35671 = c2_21952; ({ const Value t35672[] = {Value((num(x_21945) - w0_21948)), Value(y02_21946)}; invoke(t35671, NM(326), SITE(22728), t35672, uint32_t(2)); }); });
(void)({ const Value t35673 = c2_21952; ({ const Value t35674[] = {add(x_21945, Value(w0_21948)), Value(y02_21946)}; invoke(t35673, NM(276), SITE(22729), t35674, uint32_t(2)); }); });
(void)({ const Value t35675 = c2_21952; ({ const Value t35676[] = {add(x_21945, Value((w1_21949 * e_21958))), Value(y12_21947)}; invoke(t35675, NM(276), SITE(22730), t35676, uint32_t(2)); }); });
(void)({ const Value t35677 = c2_21952; ({ const Value t35678[] = {Value((num(x_21945) - (w1_21949 * e_21958))), Value(y12_21947)}; invoke(t35677, NM(276), SITE(22731), t35678, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_21952; invoke(t35679, NM(204), SITE(22732), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// homes 83588
Value f2359(double n3_23084, Value z_23085, double dx_23086, double i0_23087, double N8_23088, Value x02_23089, Box* f3_22040, Box* dz_22032, Value world_22021, Box* land2_22037, Box* B14_22188, Box* Y_22187, Box* PY_22056, Box* water5_22136, Value seaAt_22133, Value rill_22101, Box* win3_22099, Box* airy2_22118, Box* PX_22055, Box* keep4_22131, Box* c2_22019, Box* tone3_22120, Box* L5_22077, Box* white2_22071, Box* line10_22116, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* here3_22047, Box* carX_22050, Box* s2_22042, Value STILL2_22129, Value still_2_22130, Value box11_22020, Box* ground8_22113, Box* RG_22033, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* right2_22054, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
double every2_23090 = 6.0; double m3_23091 = (num(f3_22040->v) / num(add(z_23085, dz_22032->v))); bool solid3_23092 = less(z_23085, Value(1000.0), 0); double G22_23093 = (((every2_23090 * G.STEP7_2625) * num(z_23085)) / 600.0); double wide4_23094 = (solid3_23092 ? std::ceil((42.0 / G22_23093)) : 0.0);
{ Box* i_23095 = box(Value((std::floor(((i0_23087 * dx_23086) / G22_23093)) - wide4_23094)));
for (bool t38814 = false;; t38814 = true) { if (t38814) { i_23095 = box(i_23095->v); (i_23095->v = Value((num(i_23095->v) + 1.0)));
 } if (!((num(i_23095->v) * G22_23093) < ((i0_23087 + N8_23088) * dx_23086))) break;
{
double X_23096 = (num(i_23095->v) * G22_23093); Value r4_23097 = ({ const Value t38815[] = {get(world_22021, NM(492), SITE(24673)), Value((760.0 + n3_23084)), i_23095->v}; call(G.hash_268, undefined, t38815, uint32_t(3)); });
if (less(r4_23097, Value(0.85), 1)) {
continue;
}
double p_23098 = ({ Value t38818 = ({ const Value t38816 = world_22021; ({ const Value t38817[] = {Value(X_23096), Value(function(w2360, "", 1, {}, 2))}; invoke(t38816, NM(267), SITE(24674), t38817, uint32_t(2)); }); }); (num(t38818) * (less(z_23085, Value(3000.0), 1) ? 1.7 : (solid3_23092 ? 0.8 : 1.0))); });
if ((less(r4_23097, Value(p_23098), 1) || (solid3_23092 && !truthy(({ const Value t38819 = land2_22037->v; ({ const Value t38820[] = {Value(X_23096), z_23085}; invoke(t38819, NM(1536), SITE(24675), t38820, uint32_t(2)); }); }))))) {
continue;
}
double j_23099 = (std::floor((X_23096 / dx_23086)) - i0_23087);
if ((((j_23099 >= N8_23088) || ((j_23099 < 0.0) && !solid3_23092)) || (!solid3_23092 && (({ Value t38821 = element(B14_22188->v, j_23099); (num(t38821) - num(element(Y_22187->v, j_23099))); }) < 1.0)))) {
continue;
}
Value R6_23100 = element(get(land2_22037->v, NM(855), SITE(24676)), n3_23084); Value q0_23101 = ({ const Value t38822 = land2_22037->v; ({ const Value t38823[] = {Value(n3_23084), f3_22040->v, Value((i0_23087 + j_23099))}; invoke(t38822, NM(1494), SITE(24677), t38823, uint32_t(3)); }); }); Value y02_23102 = ((j_23099 < 0.0) ? Value(f2572(element(get(R6_23100, NM(140), SITE(24678)), q0_23101), z_23085, yh_22052, H0_22049, f3_22040, dz_22032)) : element(Y_22187->v, j_23099));
if (truthy(({ const Value t38830 = ({ const bool t38827 = solid3_23092; !t38827 ? Value(t38827) : ({ const Value t38826 = element(get(R6_23100, NM(724), SITE(24679)), q0_23101); truthy(t38826) ? t38826 : ({ const Value t38825 = ({ const Value t38824 = water5_22136->v; !truthy(t38824) ? t38824 : Value(less(z_23085, Value(200.0), 1)); }); !truthy(t38825) ? t38825 : Value(f2610(Value(X_23096), land2_22037, world_22021, RG_22033)); }); }); }); !truthy(t38830) ? t38830 : Value(((({ Value t38829 = element(get(R6_23100, NM(140), SITE(24680)), q0_23101); (num(t38829) - num(({ const Value t38828 = rill_22101; truthy(t38828) ? t38828 : Value(0.0); }))); }) * m3_23091) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t38831 = get(land2_22037->v, NM(615), SITE(24681)); ({ const Value t38832[] = {Value(X_23096), z_23085}; invoke(t38831, NM(754), SITE(24682), t38832, uint32_t(2)); }); }))) {
continue;
}
double on14_23103 = ({ double t38837 = ({ Value t38836 = ({ const Value t38833[] = {({ const Value t38834[] = {get(world_22021, NM(492), SITE(24683)), Value(761.0), i_23095->v, Value(n3_23084)}; call(G.hash_268, undefined, t38834, uint32_t(4)); }), ({ const Value t38835[] = {get(world_22021, NM(492), SITE(24684)), Value(759.0), i_23095->v, Value(n3_23084)}; call(G.hash_268, undefined, t38835, uint32_t(4)); })}; call(win3_22099->v, undefined, t38833, uint32_t(2)); }); (num(t38836) * (0.9 - (0.6 * f2590(z_23085, st6_22022, here3_22047)))); }); (t38837 * (0.55 + ((0.45 * num(r4_23097)) / p_23098))); }); bool awake_23104 = (on14_23103 > 0.01); Value sz_23105 = ({ const Value t38838[] = {Value((1.6 * m3_23091)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t38838, uint32_t(3)); }); Value x12_23106 = f2571(Value(X_23096), z_23085, carX_22050, s2_22042, f3_22040, dz_22032);
if (solid3_23092) {
{
if (less(({ const Value t38839 = land2_22037->v; ({ const Value t38840[] = {Value(X_23096), z_23085}; invoke(t38839, NM(599), SITE(24685), t38840, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23109 = Jmax(num(y02_23102), f2572(({ double t38841 = (truthy(get(get(world_22021, NM(104), SITE(24686)), NM(1537), SITE(24687))) ? (-14.0) : 0.0); f2363(n3_23084, dx_23086, X_23096, t38841, (truthy(get(get(world_22021, NM(104), SITE(24688)), NM(1537), SITE(24689))) ? 27.0 : 33.0), land2_22037, f3_22040, rill_22101); }), z_23085, yh_22052, H0_22049, f3_22040, dz_22032));
if (truthy(get(get(world_22021, NM(104), SITE(24690)), NM(1537), SITE(24691)))) {
{
(void)({ Value t38842 = add(Value((n3_23084 * 1000000.0)), i_23095->v); Value t38843 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2605(t38842, x12_23106, Value((yj_23109 + 1.5)), Value(m3_23091), t38843, Value(function(w2361, "", 1, {world_22021, x12_23106, Value(yj_23109), Value(m3_23091), Value(reinterpret_cast<uint64_t>(i_23095), 0), Value(n3_23084), z_23085, Value(X_23096), Value(awake_23104), Value(on14_23103), r4_23097, Value(p_23098)}, 2)), undefined, STILL2_22129, c2_22019, still_2_22130, box11_22020, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
continue;
}
}
double W9_23110 = ((9.0 + (5.0 * num(({ const Value t38844[] = {get(world_22021, NM(492), SITE(24692)), Value(763.0), i_23095->v}; call(G.hash_268, undefined, t38844, uint32_t(3)); })))) * m3_23091); double H7_23111 = (5.0 * m3_23091); double y_23112 = (yj_23109 + 1.5);
(void)({ const Value t38845 = c2_22019->v; invoke(t38845, NM(119), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38846 = c2_22019->v; ({ const Value t38847[] = {x12_23106, Value(y_23112)}; invoke(t38846, NM(326), SITE(24694), t38847, uint32_t(2)); }); });
(void)({ const Value t38848 = c2_22019->v; ({ const Value t38849[] = {x12_23106, Value((y_23112 - H7_23111))}; invoke(t38848, NM(276), SITE(24695), t38849, uint32_t(2)); }); });
(void)({ const Value t38850 = c2_22019->v; ({ const Value t38851[] = {add(x12_23106, Value((W9_23110 * 0.5))), Value(((y_23112 - H7_23111) - (3.4 * m3_23091)))}; invoke(t38850, NM(276), SITE(24696), t38851, uint32_t(2)); }); });
(void)({ const Value t38852 = c2_22019->v; ({ const Value t38853[] = {add(x12_23106, Value(W9_23110)), Value((y_23112 - H7_23111))}; invoke(t38852, NM(276), SITE(24697), t38853, uint32_t(2)); }); });
(void)({ const Value t38854 = c2_22019->v; ({ const Value t38855[] = {add(x12_23106, Value(W9_23110)), Value(y_23112)}; invoke(t38854, NM(276), SITE(24698), t38855, uint32_t(2)); }); });
if (less(r4_23097, Value((p_23098 * 0.5)), 0)) {
{
(void)({ const Value t38856 = c2_22019->v; ({ const Value t38857[] = {add(x12_23106, Value((W9_23110 * 1.12))), Value(y_23112)}; invoke(t38856, NM(276), SITE(24699), t38857, uint32_t(2)); }); });
(void)({ const Value t38858 = c2_22019->v; ({ const Value t38859[] = {add(x12_23106, Value((W9_23110 * 1.12))), Value((y_23112 - (H7_23111 * 0.8)))}; invoke(t38858, NM(276), SITE(24700), t38859, uint32_t(2)); }); });
(void)({ const Value t38860 = c2_22019->v; ({ const Value t38861[] = {add(x12_23106, Value((W9_23110 * 2.4))), Value((y_23112 - (H7_23111 * 0.8)))}; invoke(t38860, NM(276), SITE(24701), t38861, uint32_t(2)); }); });
(void)({ const Value t38862 = c2_22019->v; ({ const Value t38863[] = {add(x12_23106, Value((W9_23110 * 2.4))), Value(y_23112)}; invoke(t38862, NM(276), SITE(24702), t38863, uint32_t(2)); }); });
}
}
(void)({ const Value t38864 = c2_22019->v; invoke(t38864, NM(277), SITE(24703), nullptr, uint32_t(0)); });
Value q2_23113 = ({ const Value t38865[] = {get(world_22021, NM(492), SITE(24704)), Value(764.0), i_23095->v}; call(G.hash_268, undefined, t38865, uint32_t(3)); }); Value wall6_23114 = (less(q2_23113, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23113, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t38867 = c2_22019->v; ({ const Value t38866 = f2362(wall6_23114, tone3_22120, z_23085, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t38867, NM(27), t38866, SITE(24705)); t38866; }); });
(void)({ const Value t38868 = c2_22019->v; invoke(t38868, NM(204), SITE(24706), nullptr, uint32_t(0)); });
if (less(get(L5_22077->v, NM(576), SITE(24707)), Value(0.1), 1)) {
{
(void)({ const Value t38869 = c2_22019->v; invoke(t38869, NM(119), SITE(24708), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = c2_22019->v; ({ const Value t38871[] = {x12_23106, Value((y_23112 - H7_23111))}; invoke(t38870, NM(326), SITE(24709), t38871, uint32_t(2)); }); });
(void)({ const Value t38872 = c2_22019->v; ({ const Value t38873[] = {add(x12_23106, Value((W9_23110 * 0.5))), Value(((y_23112 - H7_23111) - (3.4 * m3_23091)))}; invoke(t38872, NM(276), SITE(24710), t38873, uint32_t(2)); }); });
(void)({ const Value t38874 = c2_22019->v; ({ const Value t38875[] = {add(x12_23106, Value(W9_23110)), Value((y_23112 - H7_23111))}; invoke(t38874, NM(276), SITE(24711), t38875, uint32_t(2)); }); });
(void)({ const Value t38876 = c2_22019->v; invoke(t38876, NM(277), SITE(24712), nullptr, uint32_t(0)); });
if (less(r4_23097, Value((p_23098 * 0.5)), 0)) {
{
(void)({ const Value t38877 = c2_22019->v; ({ const Value t38878[] = {add(x12_23106, Value((W9_23110 * 1.12))), Value((y_23112 - (H7_23111 * 0.8))), Value((W9_23110 * 1.28)), Value((H7_23111 * 0.3))}; invoke(t38877, NM(120), SITE(24713), t38878, uint32_t(4)); }); });
}
}
(void)({ Value t38887 = c2_22019->v; ({ const Value t38886 = (less(white2_22071->v, Value(0.3), 1) ? ({ const Value t38879[] = {({ const Value t38880[] = {f2592(z_23085, ({ const Value t38881[] = {get(L5_22077->v, NM(104), SITE(24714)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22077->v, NM(576), SITE(24715))))))}; call(G.mixc3_2555, undefined, t38881, uint32_t(3)); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(24716)), Value((0.3 * (1.0 - num(get(L5_22077->v, NM(576), SITE(24717))))))}; call(G.mixc3_2555, undefined, t38880, uint32_t(3)); })}; call(G.css2_2554, undefined, t38879, uint32_t(1)); }) : ({ const Value t38882[] = {({ const Value t38883[] = {f2592(z_23085, ({ const Value t38884 = L5_22077->v; ({ const Value t38885[] = {(less(q2_23113, Value(0.7), 0) ? G.ROOF_2637 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t38884, NM(651), SITE(24718), t38885, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(24719)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(24720)))))))}; call(G.mixc3_2555, undefined, t38883, uint32_t(3)); })}; call(G.css2_2554, undefined, t38882, uint32_t(1)); })); set(t38887, NM(27), t38886, SITE(24721)); t38886; }); });
(void)({ const Value t38888 = c2_22019->v; invoke(t38888, NM(204), SITE(24722), nullptr, uint32_t(0)); });
(void)({ const Value t38889 = c2_22019->v; invoke(t38889, NM(119), SITE(24723), nullptr, uint32_t(0)); });
(void)({ const Value t38890 = c2_22019->v; ({ const Value t38891[] = {x12_23106, Value(y_23112)}; invoke(t38890, NM(326), SITE(24724), t38891, uint32_t(2)); }); });
(void)({ const Value t38892 = c2_22019->v; ({ const Value t38893[] = {x12_23106, Value((y_23112 - H7_23111))}; invoke(t38892, NM(276), SITE(24725), t38893, uint32_t(2)); }); });
(void)({ const Value t38894 = c2_22019->v; ({ const Value t38895[] = {add(x12_23106, Value((W9_23110 * 0.5))), Value(((y_23112 - H7_23111) - (3.4 * m3_23091)))}; invoke(t38894, NM(276), SITE(24726), t38895, uint32_t(2)); }); });
(void)({ const Value t38896 = c2_22019->v; ({ const Value t38897[] = {add(x12_23106, Value(W9_23110)), Value((y_23112 - H7_23111))}; invoke(t38896, NM(276), SITE(24727), t38897, uint32_t(2)); }); });
(void)({ const Value t38898 = c2_22019->v; ({ const Value t38899[] = {add(x12_23106, Value(W9_23110)), Value(y_23112)}; invoke(t38898, NM(276), SITE(24728), t38899, uint32_t(2)); }); });
}
}
(void)({ Value t38903 = c2_22019->v; ({ const Value t38902 = ({ const Value t38900[] = {({ const Value t38901[] = {line10_22116->v, get(L5_22077->v, NM(579), SITE(24729)), Value(f2590(z_23085, st6_22022, here3_22047))}; call(G.mixc3_2555, undefined, t38901, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38900, uint32_t(2)); }); set(t38903, NM(289), t38902, SITE(24730)); t38902; }); });
(void)({ const double t38904 = 0.8; set(c2_22019->v, NM(290), Value(t38904), SITE(24731)); t38904; });
(void)({ const Value t38905 = c2_22019->v; invoke(t38905, NM(291), SITE(24732), nullptr, uint32_t(0)); });
if (awake_23104) {
{
(void)({ Value t38908 = c2_22019->v; ({ const Value t38907 = ({ const Value t38906[] = {G.WARM11_2630, Value(on14_23103)}; call(G.css2_2554, undefined, t38906, uint32_t(2)); }); set(t38908, NM(27), t38907, SITE(24733)); t38907; }); });
(void)({ const Value t38909 = c2_22019->v; ({ const Value t38910[] = {add(x12_23106, Value((W9_23110 * 0.22))), Value((y_23112 - (H7_23111 * 0.62))), sz_23105, Value((num(sz_23105) * 1.1))}; invoke(t38909, NM(46), SITE(24734), t38910, uint32_t(4)); }); });
if (less(r4_23097, Value((p_23098 * 0.6)), 0)) {
(void)({ const Value t38911 = c2_22019->v; ({ const Value t38912[] = {add(x12_23106, Value((W9_23110 * 0.6))), Value((y_23112 - (H7_23111 * 0.62))), sz_23105, Value((num(sz_23105) * 1.1))}; invoke(t38911, NM(46), SITE(24735), t38912, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23104) {
continue;
}
(void)({ Value t38915 = c2_22019->v; ({ const Value t38914 = ({ const Value t38913[] = {G.WARM11_2630, Value(on14_23103)}; call(G.css2_2554, undefined, t38913, uint32_t(2)); }); set(t38915, NM(27), t38914, SITE(24736)); t38914; }); });
Value y12_23107 = ({ Value t38919 = add(element(Y_22187->v, j_23099), Value(1.0)); add(t38919, Value(({ double t38918 = Jmin(14.0, (({ Value t38916 = element(B14_22188->v, j_23099); (num(t38916) - num(element(Y_22187->v, j_23099))); }) * 0.3)); (t38918 * num(({ const Value t38917[] = {get(world_22021, NM(492), SITE(24737)), Value(762.0), i_23095->v}; call(G.hash_268, undefined, t38917, uint32_t(3)); }))); }))); });
(void)({ const Value t38920 = c2_22019->v; ({ const Value t38921[] = {x12_23106, y12_23107, sz_23105, sz_23105}; invoke(t38920, NM(46), SITE(24738), t38921, uint32_t(4)); }); });
if (less(r4_23097, Value((p_23098 * 0.35)), 0)) {
(void)({ const Value t38922 = c2_22019->v; ({ const Value t38923[] = {add(x12_23106, Value((num(sz_23105) * 2.4))), add(y12_23107, Value(0.4)), sz_23105, sz_23105}; invoke(t38922, NM(46), SITE(24739), t38923, uint32_t(4)); }); });
}
if (less(r4_23097, Value((p_23098 * 0.15)), 0)) {
(void)({ const Value t38924 = c2_22019->v; ({ const Value t38925[] = {add(x12_23106, Value((num(sz_23105) * 6.0))), add(y12_23107, sz_23105), sz_23105, sz_23105}; invoke(t38924, NM(46), SITE(24740), t38925, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// slab4 85612
Value f2506(Value X0__24130, Value X1__24131, double h0_24132, Value h1_24133, Value col_24134, double al_24135, Box* PX_22055, double TZ2_24071, Box* smear_22121, Box* k_22039, Box* PY_22056, Box* c2_22019, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value world_22021, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double x02_24136 = ({ Value t41809 = f2571(X0__24130, Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032); (num(t41809) - ((num(smear_22121->v) * num(k_22039->v)) * 0.35)); }); Value x12_24137 = ({ Value t41810 = f2571(X1__24131, Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032); add(t41810, Value(((num(smear_22121->v) * num(k_22039->v)) * 0.35))); }); double y_24138 = f2572(f2504(Value((num(add(X0__24130, X1__24131)) / 2.0)), world_22021), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032);
(void)({ Value t41815 = c2_22019->v; ({ const Value t41814 = ({ const Value t41811[] = {col_24134, Value(({ double t41813 = (al_24135 * ({ Value t41812 = f2571(X1__24131, Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032); (num(t41812) - num(f2571(X0__24130, Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032))); })); (t41813 / Jpow(Jmax(0.01, (num(x12_24137) - x02_24136)), 1.0)); }))}; call(G.css2_2554, undefined, t41811, uint32_t(2)); }); set(t41815, NM(27), t41814, SITE(26442)); t41814; }); });
(void)({ const Value t41816 = c2_22019->v; ({ const Value t41817[] = {Value(x02_24136), Value((y_24138 - (num(h1_24133) * num(k_22039->v)))), Value((num(x12_24137) - x02_24136)), Value(((num(h1_24133) - h0_24132) * num(k_22039->v)))}; invoke(t41816, NM(46), SITE(26443), t41817, uint32_t(4)); }); });
return undefined;
}
// go4 81992
Value f2606(Value K2_24716, Value paint4_24713, Value mk_24714) { 
return ({ const Value t43156[] = {K2_24716, ({ Value t43158; t43158 = ({ const Value t43159 = mk_24714; if (t43159.none()) goto L43157; ({ const Value t43160[] = {K2_24716}; call(t43159, undefined, t43160, uint32_t(1)); }); }); L43157: t43158; })}; call(paint4_24713, undefined, t43156, uint32_t(2)); });
}
// function 82512
Value w2624(const Call& c) { (void)c;   Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24826 = c[0]; 
return Value(((equal(get(i_24826, NM(83), SITE(27372)), TX(61)) && less(Value((num(get(i_24826, NM(103), SITE(27373))) - 260.0)), X1_22156->v, 0)) && less(add(get(i_24826, NM(101), SITE(27374)), Value(260.0)), X0_22155->v, 1)));
}
// back6 85120
Value f2662(Value z_24992, Value up6_24993, double M7_22157, Box* c2_22019, Box* PX_22055, Box* X0_22155, double dX_22154, Box* PY_22056, Value P15_22158, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { if (missing(up6_24993)) up6_24993 = Value(0.0); 
{ double i_24994 = M7_22157;
for (; (i_24994 >= 0.0); (i_24994 = (i_24994 - 1.0))) {
{
Value q2_24995 = f2660(i_24994, z_24992);
(void)({ const Value t43483 = c2_22019->v; ({ const Value t43484[] = {f2571(add(X0_22155->v, Value((i_24994 * dX_22154))), q2_24995, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add(element(P15_22158, i_24994), up6_24993), q2_24995, yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t43483, NM(276), SITE(27466), t43484, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2662(const Call& c) { (void)c; const double M7_22157 = num(c.fn->held_()[0]); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22154 = num(c.fn->held_()[4]); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22158 = c.fn->held_()[6]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2662(c[0], c[1], M7_22157, c2_22019, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); }
// tint4 89878
Value f2764(Value q2_25547, Value mixc18_25528, Value L5_25526, Value glowK_25534, Value K2_25519, Value z_25531) { 
return f2763(({ const Value t44560[] = {({ const Value t44561[] = {({ const Value t44562 = L5_25526; ({ const Value t44563[] = {q2_25547}; invoke(t44562, NM(193), SITE(28283), t44563, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25534)))}; call(mixc18_25528, undefined, t44561, uint32_t(3)); }), get(L5_25526, NM(104), SITE(28284)), Value((0.24 * (1.0 - num(get(L5_25526, NM(576), SITE(28285))))))}; call(mixc18_25528, undefined, t44560, uint32_t(3)); }), mixc18_25528, L5_25526, K2_25519, z_25531);
}
// over9 90060
Value f2778(Value K2_25671, Value n3_25672, Value z_25673, Value i0_25674, Value N8_25675, Value x02_25676, Value dx_25677, Value SP_25678, Value Y_25679) { Globals& G = *now_; 
Value A3_25680 = ({ Value t44767 = get(K2_25671, NM(646), SITE(28390)); element(t44767, get(K2_25671, NM(647), SITE(28391))); }); Value B14_25681 = ({ Value t44768 = get(K2_25671, NM(646), SITE(28392)); element(t44768, get(K2_25671, NM(649), SITE(28393))); }); const Value t44769 = K2_25671; needObject(t44769); Value c2_25682 = get(t44769, NM(186), SITE(28394)); Value css12_25683 = get(t44769, NM(555), SITE(28395)); Value mixc18_25684 = get(t44769, NM(556), SITE(28396)); Value L5_25685 = get(t44769, NM(207), SITE(28397));
Value steep3_25686 = (less(z_25673, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44773 = less(z_25673, Value(90.0), 1); !t44773 ? Value(t44773) : ({ const Value t44772 = get(A3_25680, NM(1493), SITE(28401)); truthy(t44772) ? t44772 : get(B14_25681, NM(1493), SITE(28402)); }); })) ? ({ const Value t44770 = get(K2_25671, NM(500), SITE(28398)); ({ const Value t44771[] = {get(K2_25671, NM(103), SITE(28399)), Value(function(w2779, "", 1, {}, 2))}; invoke(t44770, NM(267), SITE(28400), t44771, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44775 = (less(z_25673, Value(800.0), 1) && less(z_25673, Value(20000.0), 0)); !t44775 ? Value(t44775) : ({ const Value t44774 = get(A3_25680, NM(1633), SITE(28403)); truthy(t44774) ? t44774 : get(B14_25681, NM(1633), SITE(28404)); }); }))) {
{
Value was_25691 = get(c2_25682, NM(30), SITE(28405)); double al_25692 = (num(steep3_25686) * (1.0 - num(({ const Value t44776 = get(K2_25671, NM(500), SITE(28406)); ({ const Value t44777[] = {get(K2_25671, NM(103), SITE(28407)), Value(function(w2781, "", 1, {}, 2))}; invoke(t44776, NM(267), SITE(28408), t44777, uint32_t(2)); }); }))));
if ((al_25692 > 0.02)) {
{
(void)({ const double t44778 = (num(was_25691) * al_25692); set(c2_25682, NM(30), Value(t44778), SITE(28409)); t44778; });
(void)f2774(K2_25671, n3_25672, z_25673, i0_25674, N8_25675, x02_25676, SP_25678, Y_25679);
(void)({ const Value t44779 = was_25691; set(c2_25682, NM(30), t44779, SITE(28410)); t44779; });
}
}
}
} else {
if (less(z_25673, Value(800.0), 1)) {
(void)f2780(Value(function(w2782, "", 0, {K2_25671, n3_25672, z_25673, i0_25674, N8_25675, x02_25676, SP_25678, Y_25679}, 2)), steep3_25686, c2_25682);
}
}
if (truthy(({ const Value t44781 = element(G.ROW4_2855, z_25673); !truthy(t44781) ? t44781 : ({ const Value t44780 = get(A3_25680, NM(1632), SITE(28411)); truthy(t44780) ? t44780 : get(B14_25681, NM(1632), SITE(28412)); }); }))) {
(void)f2771(K2_25671, n3_25672, z_25673, i0_25674, N8_25675, x02_25676, dx_25677, SP_25678, Y_25679);
}
if (truthy(({ const bool t44783 = equal(z_25673, Value(1800.0)); !t44783 ? Value(t44783) : ({ const Value t44782 = get(A3_25680, NM(618), SITE(28413)); truthy(t44782) ? t44782 : get(B14_25681, NM(618), SITE(28414)); }); }))) {
{
(void)({ const Value t44784 = c2_25682; invoke(t44784, NM(119), SITE(28415), nullptr, uint32_t(0)); });
bool any2_25694 = false;
double G22_25695 = 9000.0; Value sd_25696 = get(get(K2_25671, NM(500), SITE(28416)), NM(492), SITE(28417));
{ double i_25697 = (std::floor(((num(i0_25674) * num(dx_25677)) / G22_25695)) - 1.0);
for (; ({ double t44786 = i_25697; (t44786 <= std::ceil(((num(add(i0_25674, N8_25675)) * num(dx_25677)) / G22_25695))); }); (i_25697 = (i_25697 + 1.0))) {
{
double X_25698 = ((i_25697 + 0.5) * G22_25695);
if ((less(({ const Value t44787[] = {sd_25696, Value(1801.0), Value(i_25697)}; call(G.hash_268, undefined, t44787, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44788 = get(K2_25671, NM(500), SITE(28418)); ({ const Value t44789[] = {Value(X_25698), Value(function(w2783, "", 1, {}, 2))}; invoke(t44788, NM(267), SITE(28419), t44789, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25699 = (2600.0 + (1800.0 * num(({ const Value t44790[] = {sd_25696, Value(1802.0), Value(i_25697)}; call(G.hash_268, undefined, t44790, uint32_t(3)); })))); Value xa_25700 = ({ const Value t44791 = K2_25671; ({ const Value t44792[] = {Value((X_25698 - (w_25699 / 2.0))), z_25673}; invoke(t44791, NM(592), SITE(28420), t44792, uint32_t(2)); }); }); Value xb_25701 = ({ const Value t44793 = K2_25671; ({ const Value t44794[] = {Value((X_25698 + (w_25699 / 2.0))), z_25673}; invoke(t44793, NM(592), SITE(28421), t44794, uint32_t(2)); }); });
if ((less(xb_25701, get(get(K2_25671, NM(476), SITE(28422)), NM(7), SITE(28423)), 0) || less(xa_25700, get(K2_25671, NM(595), SITE(28424)), 1))) {
continue;
}

{ double e_25705 = 0.0;
for (; (e_25705 <= 16.0); (e_25705 = (e_25705 + 1.0))) {
{
Value x_25706 = ({ const Value t44796[] = {xa_25700, xb_25701, Value((e_25705 / 16.0))}; call(G.mix3_265, undefined, t44796, uint32_t(3)); });
(void)({ const Value t44797 = c2_25682; const Value t44798 = element(t44797, (truthy(e_25705) ? TX(257) : TX(258))); ({ const Value t44799[] = {x_25706, Value((({ Value t44800 = f2784(x_25706, Y_25679, x02_25676, SP_25678, N8_25675); Jmax(num(t44800), num(add(get(K2_25671, NM(856), SITE(28425)), Value(1.0)))); }) + 1.2))}; call(t44798, t44797, t44799, uint32_t(2)); }); });
}
} }
(void)({ const Value t44801 = c2_25682; ({ const Value t44802[] = {Value((num(xb_25701) - 14.0)), add(get(K2_25671, NM(856), SITE(28426)), Value(9.0))}; invoke(t44801, NM(276), SITE(28427), t44802, uint32_t(2)); }); });
(void)({ const Value t44803 = c2_25682; ({ const Value t44804[] = {add(xa_25700, Value(22.0)), add(get(K2_25671, NM(856), SITE(28428)), Value(9.0))}; invoke(t44803, NM(276), SITE(28429), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25682; invoke(t44805, NM(277), SITE(28430), nullptr, uint32_t(0)); });
(void)(any2_25694 = true);
}
} }
if (any2_25694) {
{
(void)({ const Value t44811 = ({ const Value t44806[] = {({ const Value t44807[] = {get(L5_25685, NM(104), SITE(28431)), ({ const Value t44808 = L5_25685; ({ const Value t44809[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t44808, NM(193), SITE(28432), t44809, uint32_t(1)); }); }), Value(({ double t44810 = (0.3 + (0.12 * num(get(L5_25685, NM(606), SITE(28433))))); (t44810 + (0.62 * num(get(L5_25685, NM(576), SITE(28434))))); }))}; call(mixc18_25684, undefined, t44807, uint32_t(3)); }), Value(0.82)}; call(css12_25683, undefined, t44806, uint32_t(2)); }); set(c2_25682, NM(27), t44811, SITE(28435)); t44811; });
(void)({ const Value t44812 = c2_25682; invoke(t44812, NM(204), SITE(28436), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t44814 = equal(z_25673, Value(260.0)); !t44814 ? Value(t44814) : ({ const Value t44813 = get(A3_25680, NM(342), SITE(28437)); truthy(t44813) ? t44813 : get(B14_25681, NM(342), SITE(28438)); }); }))) {
{
double m3_25707 = ({ Value t44815 = get(K2_25671, NM(116), SITE(28439)); (num(t44815) / num(add(z_25673, get(K2_25671, NM(587), SITE(28440))))); });
(void)({ const Value t44816 = c2_25682; invoke(t44816, NM(119), SITE(28441), nullptr, uint32_t(0)); });
Box* pen__25709 = box(Value(false));

(void)f2787((-0.6), pen__25709, N8_25675, i0_25674, dx_25677, c2_25682, x02_25676, SP_25678, Y_25679, m3_25707, K2_25671);
(void)({ const Value t44822 = ({ const Value t44817[] = {({ const Value t44818 = K2_25671; ({ const Value t44819[] = {z_25673, ({ const Value t44820 = L5_25685; ({ const Value t44821[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t44820, NM(193), SITE(28442), t44821, uint32_t(1)); }); })}; invoke(t44818, NM(372), SITE(28443), t44819, uint32_t(2)); }); }), Value(0.9)}; call(css12_25683, undefined, t44817, uint32_t(2)); }); set(c2_25682, NM(289), t44822, SITE(28444)); t44822; });
(void)({ const double t44823 = Jmax(1.6, (1.7 * m3_25707)); set(c2_25682, NM(290), Value(t44823), SITE(28445)); t44823; });
(void)({ const Value t44824 = c2_25682; invoke(t44824, NM(291), SITE(28446), nullptr, uint32_t(0)); });
(void)({ const Value t44825 = c2_25682; invoke(t44825, NM(119), SITE(28447), nullptr, uint32_t(0)); });
(void)f2787(0.45, pen__25709, N8_25675, i0_25674, dx_25677, c2_25682, x02_25676, SP_25678, Y_25679, m3_25707, K2_25671);
(void)({ const Value t44828 = ({ const Value t44826[] = {({ const Value t44827[] = {get(K2_25671, NM(49), SITE(28448)), get(L5_25685, NM(579), SITE(28449)), Value(0.3)}; call(mixc18_25684, undefined, t44827, uint32_t(3)); }), Value(0.7)}; call(css12_25683, undefined, t44826, uint32_t(2)); }); set(c2_25682, NM(289), t44828, SITE(28450)); t44828; });
(void)({ const double t44829 = 0.8; set(c2_25682, NM(290), Value(t44829), SITE(28451)); t44829; });
(void)({ const Value t44830 = c2_25682; invoke(t44830, NM(291), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44831 = c2_25682; invoke(t44831, NM(119), SITE(28453), nullptr, uint32_t(0)); });
{ double i_25715 = std::floor(((num(i0_25674) * num(dx_25677)) / 48.0));
for (; ({ double t44833 = i_25715; (t44833 < ((num(add(i0_25674, N8_25675)) * num(dx_25677)) / 48.0)); }); (i_25715 = (i_25715 + 1.0))) {
{
double X_25716 = (i_25715 * 48.0);
if (!f2785(X_25716, K2_25671)) {
continue;
}
Value x_25717 = ({ const Value t44834 = K2_25671; ({ const Value t44835[] = {Value(X_25716), z_25673}; invoke(t44834, NM(592), SITE(28454), t44835, uint32_t(2)); }); }); Value y_25718 = element(Y_25679, ({ const Value t44836[] = {Value(Jround(((num(x_25717) - num(x02_25676)) / num(SP_25678)))), Value(0.0), Value((num(N8_25675) - 1.0))}; call(G.clamp4_264, undefined, t44836, uint32_t(3)); }));
(void)({ const Value t44837 = c2_25682; ({ const Value t44838[] = {x_25717, y_25718}; invoke(t44837, NM(326), SITE(28455), t44838, uint32_t(2)); }); });
(void)({ const Value t44839 = c2_25682; ({ const Value t44840[] = {x_25717, Value((num(y_25718) - (6.4 * m3_25707)))}; invoke(t44839, NM(276), SITE(28456), t44840, uint32_t(2)); }); });
(void)({ const Value t44841 = c2_25682; ({ const Value t44842[] = {Value((num(x_25717) - (1.2 * m3_25707))), Value((num(y_25718) - (5.9 * m3_25707)))}; invoke(t44841, NM(326), SITE(28457), t44842, uint32_t(2)); }); });
(void)({ const Value t44843 = c2_25682; ({ const Value t44844[] = {add(x_25717, Value((1.2 * m3_25707))), Value((num(y_25718) - (5.9 * m3_25707)))}; invoke(t44843, NM(276), SITE(28458), t44844, uint32_t(2)); }); });
}
} }
(void)({ const Value t44847 = ({ const Value t44845[] = {({ const Value t44846[] = {get(K2_25671, NM(49), SITE(28459)), get(L5_25685, NM(579), SITE(28460)), Value(0.35)}; call(mixc18_25684, undefined, t44846, uint32_t(3)); }), Value(0.55)}; call(css12_25683, undefined, t44845, uint32_t(2)); }); set(c2_25682, NM(289), t44847, SITE(28461)); t44847; });
(void)({ const double t44848 = 0.8; set(c2_25682, NM(290), Value(t44848), SITE(28462)); t44848; });
(void)({ const Value t44849 = c2_25682; invoke(t44849, NM(291), SITE(28463), nullptr, uint32_t(0)); });
}
}
if (((less(z_25673, Value(900.0), 0) && less(z_25673, Value(90.0), 1)) && less(get(L5_25685, NM(576), SITE(28464)), Value(0.05), 1))) {
(void)f2780(Value(function(w2788, "", 0, {K2_25671, n3_25672, z_25673, i0_25674, N8_25675, x02_25676, dx_25677, SP_25678, Y_25679}, 2)), steep3_25686, c2_25682);
}
if (truthy(({ const Value t44856 = ({ const Value t44855 = ({ const Value t44853 = ({ const Value t44852 = ({ const Value t44851 = ({ const bool t44850 = equal(z_25673, Value(68.0)); !t44850 ? Value(t44850) : get(A3_25680, NM(744), SITE(28465)); }); !truthy(t44851) ? t44851 : Value(!truthy(get(A3_25680, NM(487), SITE(28466)))); }); !truthy(t44852) ? t44852 : Value(!truthy(get(A3_25680, NM(699), SITE(28467)))); }); !truthy(t44853) ? t44853 : Value(!truthy(get(A3_25680, NM(701), SITE(28468)))); }); !truthy(t44855) ? t44855 : Value(!truthy(get(({ Value t44854 = get(K2_25671, NM(646), SITE(28469)); element(t44854, get(K2_25671, NM(649), SITE(28470))); }), NM(701), SITE(28471)))); }); !truthy(t44856) ? t44856 : Value(!truthy(get(K2_25671, NM(366), SITE(28472)))); }))) {
(void)f2794(K2_25671, Y_25679, i0_25674, N8_25675, x02_25676, dx_25677, SP_25678);
}
return undefined;
}
Value w2778(const Call& c) { (void)c;  return Value(f2778(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// path4 90106
Value f2787(double up6_25713, Box* pen__25709, Value N8_25675, Value i0_25674, Value dx_25677, Value c2_25682, Value x02_25676, Value SP_25678, Value Y_25679, double m3_25707, Value K2_25671) { 
(void)(pen__25709->v = Value(false));
{ double i_25714 = 0.0;
for (; less(Value(i_25714), N8_25675, 0); (i_25714 = (i_25714 + 1.0))) {
{
if (!f2785((num(add(i0_25674, Value(i_25714))) * num(dx_25677)), K2_25671)) {
{
(void)(pen__25709->v = Value(false));
continue;
}
}
(void)({ const Value t44863 = c2_25682; const Value t44864 = element(t44863, (truthy(pen__25709->v) ? TX(257) : TX(258))); ({ const Value t44865[] = {add(x02_25676, Value((i_25714 * num(SP_25678)))), Value((num(element(Y_25679, i_25714)) - (up6_25713 * m3_25707)))}; call(t44864, t44863, t44865, uint32_t(2)); }); });
(void)(pen__25709->v = Value(true));
}
} }
return undefined;
}
// function 91623
Value w2831(const Call& c) { (void)c;     Value R6_26007 = c[0]; 
return Value((truthy(get(R6_26007, NM(48), SITE(28842))) ? 1.0 : 0.0));
}
// r4 91681
Value f2839(double q3_26092, Value sd_26075, Box* j_26082, Value n3_26064) { Globals& G = *now_; 
return ({ const Value t45643[] = {sd_26075, Value((1795.0 + q3_26092)), j_26082->v, n3_26064}; call(G.hash_268, undefined, t45643, uint32_t(4)); });
}
// area6 91832
Value f2858(Value l_26241, Value q2_26242, Value c2_26224, Value o_26223, Value x_26220, Value m3_26222, Value y_26221) { 
(void)({ const Value t45889 = c2_26224; invoke(t45889, NM(119), SITE(29082), nullptr, uint32_t(0)); });
{ double i_26243 = 0.0;
for (; ({ double t45891 = i_26243; less(Value(t45891), lengthOf(l_26241, SITE(29083)), 0); }); (i_26243 = (i_26243 + 1.0))) {
(void)({ const Value t45892 = c2_26224; const Value t45893 = element(t45892, (truthy(i_26243) ? TX(257) : TX(258))); ({ const Value t45894[] = {f2856(element(element(l_26241, i_26243), 0.0), x_26220, m3_26222), Value(f2857(element(element(l_26241, i_26243), 1.0), y_26221, m3_26222))}; call(t45893, t45892, t45894, uint32_t(2)); }); });
} }
(void)({ const Value t45895 = c2_26224; invoke(t45895, NM(277), SITE(29084), nullptr, uint32_t(0)); });
(void)({ const Value t45896 = q2_26242; set(c2_26224, NM(27), t45896, SITE(29085)); t45896; });
(void)({ const Value t45897 = c2_26224; invoke(t45897, NM(204), SITE(29086), nullptr, uint32_t(0)); });
if (less(get(o_26223, NM(493), SITE(29087)), Value(1000.0), 0)) {
(void)({ const Value t45898 = c2_26224; invoke(t45898, NM(291), SITE(29088), nullptr, uint32_t(0)); });
}
return undefined;
}
// rocks 92887
Value f2907(Value K2_26498, Value n3_26499, Value z_26500, Value i0_26501, Value N8_26502, Value x02_26503, Value dx_26504, Value SP_26505, Value Y_26506) { Globals& G = *now_; 
Value deep4_26507 = ({ const Value t46522 = get(({ Value t46520 = get(K2_26498, NM(646), SITE(29435)); element(t46520, get(K2_26498, NM(647), SITE(29436))); }), NM(1633), SITE(29437)); truthy(t46522) ? t46522 : get(({ Value t46521 = get(K2_26498, NM(646), SITE(29438)); element(t46521, get(K2_26498, NM(649), SITE(29439))); }), NM(1633), SITE(29440)); });
if (((!truthy(deep4_26507) || less(z_26500, Value(150.0), 0)) || less(z_26500, Value(20000.0), 1))) {
return undefined;
}
const Value t46523 = K2_26498; needObject(t46523); Value c2_26508 = get(t46523, NM(186), SITE(29441)); Value css12_26509 = get(t46523, NM(555), SITE(29442)); Value mixc18_26510 = get(t46523, NM(556), SITE(29443)); Value L5_26511 = get(t46523, NM(207), SITE(29444)); Value world_26512 = get(t46523, NM(500), SITE(29445)); Value tone3_26513 = get(t46523, NM(372), SITE(29446)); Value sd_26514 = get(world_26512, NM(492), SITE(29447)); double m3_26515 = ({ Value t46524 = get(K2_26498, NM(116), SITE(29448)); (num(t46524) / num(add(z_26500, get(K2_26498, NM(587), SITE(29449))))); }); Value on14_26516 = ({ const Value t46525[] = {K2_26498, TX(1972)}; call(G.share4_2959, undefined, t46525, uint32_t(2)); }); double st6_26517 = Jmax(1.0, Jround((3.0 / num(SP_26505)))); bool rim4_26518 = equal(deep4_26507, TX(2137)); Value D11_26519 = ({ const Value t46526[] = {z_26500}; call(G.dip_2955, undefined, t46526, uint32_t(1)); }); double sh4_26520 = (rim4_26518 ? 0.0 : 0.0);

double a2_26522 = (-1.0);
{ double i_26659 = 0.0;
for (; less(Value(i_26659), N8_26502, 2); (i_26659 = (i_26659 + 1.0))) {
{
bool q2_26660 = (less(Value(i_26659), N8_26502, 0) && f2921(i_26659, i0_26501, dx_26504, Y_26506, K2_26498, on14_26516, rim4_26518, z_26500, sd_26514));
if ((q2_26660 && (a2_26522 < 0.0))) {
(void)(a2_26522 = i_26659);
}
if ((q2_26660 || (a2_26522 < 0.0))) {
continue;
}
double b_26661 = (i_26659 - 1.0);
if (((b_26661 - a2_26522) > 2.0)) {
(void)f2908(a2_26522, b_26661, K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504, on14_26516, css12_26509, c2_26508, x02_26503, SP_26505, Y_26506, st6_26517, tone3_26513, L5_26511, n3_26499, mixc18_26510);
}
(void)(a2_26522 = (-1.0));
}
} }
return undefined;
}
// function 97737
Value w2973(const Call& c) { (void)c;   const Value x_26975 = c.fn->held_()[0]; const Value w_26976 = c.fn->held_()[1]; const Value h4_26977 = c.fn->held_()[2];  Value a2_26990 = c[0]; 
return listed({listed({add(x_26975, Value((num(a2_26990) * num(w_26976)))), Value(0.0)}), listed({add(x_26975, Value((num(a2_26990) * num(w_26976)))), Value((num(h4_26977) - 0.3))})});
}
// oldstreet 103698
Value f3185(Value K2_28727) { Globals& G = *now_; 
const Value t51316 = K2_28727; needObject(t51316); Value world_28728 = get(t51316, NM(500), SITE(32242)); Value right2_28729 = get(t51316, NM(595), SITE(32243)); Value box11_28730 = get(t51316, NM(476), SITE(32244)); Value PX_28731 = get(t51316, NM(592), SITE(32245)); Value PY_28732 = get(t51316, NM(593), SITE(32246)); Value f3_28733 = get(t51316, NM(116), SITE(32247)); Value dz_28734 = get(t51316, NM(587), SITE(32248)); Value s2_28735 = get(t51316, NM(103), SITE(32249)); Value around2_28736 = get(t51316, NM(450), SITE(32250)); Value clearOf_28737 = get(t51316, NM(598), SITE(32251)); Value c2_28738 = get(t51316, NM(186), SITE(32252)); double z_28739 = 60.0; double m3_28740 = (num(f3_28733) / num(add(Value(z_28739), dz_28734))); double G22_28741 = 6.4; double a2_28742 = std::floor(((num(s2_28735) - ((({ Value t51318 = ({ const Value t51317[] = {s2_28735, Value(z_28739)}; call(PX_28731, undefined, t51317, uint32_t(2)); }); (num(t51318) - num(get(box11_28730, NM(7), SITE(32253)))); }) + 40.0) / m3_28740)) / G22_28741)); double b_28743 = std::ceil((num(add(s2_28735, Value((((num(right2_28729) - num(({ const Value t51319[] = {s2_28735, Value(z_28739)}; call(PX_28731, undefined, t51319, uint32_t(2)); }))) + 40.0) / m3_28740)))) / G22_28741)); Value mat5_28744 = ({ const Value t51320[] = {K2_28727}; call(G.near6_3171, undefined, t51320, uint32_t(1)); }); Value ink2_28745 = ({ const Value t51321 = K2_28727; ({ const Value t51322[] = {get(K2_28727, NM(49), SITE(32254)), Value(0.7)}; invoke(t51321, NM(555), SITE(32255), t51322, uint32_t(2)); }); }); Value wide4_28746 = made(SHAPE(532), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51323 = 0.9; set(c2_28738, NM(290), Value(t51323), SITE(32256)); t51323; });

{ Box* i_28750 = box(Value(a2_28742));
for (bool t51324 = false;; t51324 = true) { if (t51324) { i_28750 = box(i_28750->v); (i_28750->v = Value((num(i_28750->v) + 1.0)));
 } if (!less(i_28750->v, Value(b_28743), 2)) break;
{
double X_28751 = (num(i_28750->v) * G22_28741); Value r4_28752 = Value(function(w3187, "r4", 1, {world_28728, Value(reinterpret_cast<uint64_t>(i_28750), 0)}, 2));
if (truthy(({ const bool t51328 = (!truthy(f3186(X_28751, K2_28727)) || !truthy(({ const Value t51325[] = {Value((X_28751 + 3.0)), Value(24.0)}; call(clearOf_28737, undefined, t51325, uint32_t(2)); }))); t51328 ? Value(t51328) : ({ const Value t51326 = around2_28736; ({ const Value t51327[] = {Value(function(w3188, "", 1, {Value(X_28751), wide4_28746}, 2))}; invoke(t51326, NM(73), SITE(32257), t51327, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28753 = ({ const Value t51329[] = {K2_28727, ({ const Value t51330[] = {Value(X_28751), Value(z_28739)}; call(PX_28731, undefined, t51330, uint32_t(2)); }), add(({ const Value t51331[] = {({ const Value t51332 = world_28728; ({ const Value t51333[] = {Value((X_28751 + 3.2))}; invoke(t51332, NM(42), SITE(32258), t51333, uint32_t(1)); }); }), Value(z_28739)}; call(PY_28732, undefined, t51331, uint32_t(2)); }), Value(2.0)), Value(m3_28740), ink2_28745}; call(G.pen5_3174, undefined, t51329, uint32_t(5)); });
if (less(f3187(Value(0.0), world_28728, i_28750), Value(0.93), 1)) {
{
(void)({ const Value t51334[] = {K2_28727, P15_28753, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28750->v)) & i32(63.0))), mat5_28744}; call(G.bougain_3271, undefined, t51334, uint32_t(8)); });
continue;
}
}
(void)f3180(K2_28727, P15_28753, r4_28752, mat5_28744, num(i_28750->v), G22_28741, X_28751);
}
} }
double L0_28748 = 21.0;
{ double i_28756 = std::floor(((num(get(K2_28727, NM(498), SITE(32259))) - 30.0) / L0_28748));
for (; ({ double t51336 = i_28756; (t51336 <= std::ceil((num(add(get(K2_28727, NM(499), SITE(32260)), Value(30.0))) / L0_28748))); }); (i_28756 = (i_28756 + 1.0))) {
{
double X_28757 = (i_28756 * L0_28748);
if ((((!truthy(f3186(X_28757, K2_28727)) || !truthy(f3186((X_28757 + L0_28748), K2_28727))) || !truthy(({ const Value t51337[] = {Value((X_28757 + (L0_28748 / 2.0))), Value(30.0)}; call(clearOf_28737, undefined, t51337, uint32_t(2)); }))) || less(({ const Value t51338[] = {get(world_28728, NM(492), SITE(32261)), Value(2440.0), Value(i_28756)}; call(G.hash_268, undefined, t51338, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28758 = 56.0; double M7_28759 = (num(f3_28733) / num(add(Value(zz_28758), dz_28734))); Value P15_28760 = ({ const Value t51339[] = {K2_28727, ({ const Value t51340[] = {Value(X_28757), Value(zz_28758)}; call(PX_28731, undefined, t51340, uint32_t(2)); }), ({ const Value t51341[] = {({ const Value t51342 = world_28728; ({ const Value t51343[] = {Value(X_28757)}; invoke(t51342, NM(42), SITE(32262), t51343, uint32_t(1)); }); }), Value(zz_28758)}; call(PY_28732, undefined, t51341, uint32_t(2)); }), Value(M7_28759), ink2_28745}; call(G.pen5_3174, undefined, t51339, uint32_t(5)); }); double y12_28761 = (({ Value t51350 = ({ const Value t51344[] = {({ const Value t51345 = world_28728; ({ const Value t51346[] = {Value(X_28757)}; invoke(t51345, NM(42), SITE(32263), t51346, uint32_t(1)); }); }), Value(zz_28758)}; call(PY_28732, undefined, t51344, uint32_t(2)); }); (num(t51350) - num(({ const Value t51347[] = {({ const Value t51348 = world_28728; ({ const Value t51349[] = {Value((X_28757 + L0_28748))}; invoke(t51348, NM(42), SITE(32264), t51349, uint32_t(1)); }); }), Value(zz_28758)}; call(PY_28732, undefined, t51347, uint32_t(2)); }))); }) / M7_28759); Value l_28762 = Value(array());
{ double e_28763 = 0.0;
for (; (e_28763 <= 10.0); (e_28763 = (e_28763 + 1.0))) {
(void)({ const Value t51352 = l_28762; ({ const Value t51353[] = {listed({Value(((L0_28748 * e_28763) / 10.0)), Value(({ double t51354 = (4.7 + ((y12_28761 * e_28763) / 10.0)); (t51354 - (1.1 * std::sin(((e_28763 / 10.0) * M_PI)))); }))})}; invoke(t51352, NM(2), SITE(32265), t51353, uint32_t(1)); }); });
} }
(void)({ const Value t51355 = P15_28760; ({ const Value t51356[] = {listed({l_28762}), ink2_28745, Value(0.8)}; invoke(t51355, NM(210), SITE(32266), t51356, uint32_t(3)); }); });
(void)({ const Value t51357 = P15_28760; ({ const Value t51358[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51359[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28744, undefined, t51359, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28759)))}; invoke(t51357, NM(210), SITE(32267), t51358, uint32_t(3)); }); });
if ((!truthy(f3186((X_28757 + (2.0 * L0_28748)), K2_28727)) || less(({ const Value t51360[] = {get(world_28728, NM(492), SITE(32268)), Value(2440.0), Value((i_28756 + 1.0))}; call(G.hash_268, undefined, t51360, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51361 = P15_28760; ({ const Value t51362[] = {listed({listed({listed({Value(L0_28748), Value(y12_28761)}), listed({Value(L0_28748), Value((4.8 + y12_28761))})})}), ({ const Value t51363[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28744, undefined, t51363, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28759)))}; invoke(t51361, NM(210), SITE(32269), t51362, uint32_t(3)); }); });
}
{ double e_28764 = 1.0;
for (; (e_28764 < 10.0); (e_28764 = (e_28764 + 1.0))) {
(void)({ const Value t51365[] = {K2_28727, P15_28760, element(element(l_28762, e_28764), 0.0), Value((num(element(element(l_28762, e_28764), 1.0)) - 0.38)), ({ Value t51368 = G.NEON3_3169; element(t51368, ({ Value t51367 = G.SILK_3270; element(t51367, Jmod(double(i32(({ double t51366 = (i_28756 * 3.0); (t51366 + e_28764); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3272, undefined, t51365, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 105400
Value w3235(const Call& c) { (void)c;   const Value w_29206 = c.fn->held_()[0];  Value __29223 = c[0]; Value e_29224 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29224) * (num(w_29206) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29224) * (num(w_29206) - 0.6)) / 11.0))), Value(4.6)})});
}
// r4 111265
Value f3302(double n3_29848, Value world_29830, Box* i_29842) { Globals& G = *now_; 
return ({ const Value t53545[] = {get(world_29830, NM(492), SITE(33552)), Value((2360.0 + n3_29848)), i_29842->v}; call(G.hash_268, undefined, t53545, uint32_t(3)); });
}
// either3 111905
Value f3336(Value k_30172, Value A3_30169, Value B14_30170) { 
return ({ const Value t54191 = element(A3_30169, k_30172); truthy(t54191) ? t54191 : element(B14_30170, k_30172); });
}
// r4 113892
Value f3365(double n3_30463, Value K2_30452, Value i_30453) { Globals& G = *now_; 
return ({ const Value t55123[] = {get(get(K2_30452, NM(500), SITE(34277)), NM(492), SITE(34278)), Value((2760.0 + n3_30463)), i_30453}; call(G.hash_268, undefined, t55123, uint32_t(3)); });
}
// at19 117274
Value f3466(Value z_31206, Value f__31207, Value row9_31151) { 
return ({ const Value t56820 = row9_31151; ({ const Value t56821[] = {listed({z_31206, f__31207})}; invoke(t56820, NM(2), SITE(35475), t56821, uint32_t(1)); }); });
}
Value w3466(const Call& c) { (void)c; const Value row9_31151 = c.fn->held_()[0]; return Value(f3466(c[0], c[1], row9_31151)); }
// function 118389
Value w3604(const Call& c) { (void)c;     Value q2_31981 = c[0]; 
return q2_31981;
}
// folk2 119462
Value f3664(Value q2_32540, double i_32541) { 
(void)({ const Value t59884 = q2_32540; Value t59883 = get(t59884, NM(505), SITE(37293)); if (!truthy(t59883)) { t59883 = Value(array()); set(t59884, NM(505), t59883, SITE(37294)); } t59883; });
return ({ const Value t59886 = get(q2_32540, NM(505), SITE(37295)); const Value t59887 = Value(i_32541); Value t59885 = element(t59886, t59887); if (!truthy(t59885)) { t59885 = ({ const Value t59888 = Value(function(w3665, "", 0, {q2_32540, Value(i_32541)}, 2)); call(t59888, undefined, nullptr, uint32_t(0)); }); put(t59886, t59887, t59885); } t59885; });
}
// function 119531
Value w3673(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32593 = c.fn->held_()[0]; Box* i_32595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32601 = c.fn->held_()[2];  Value c2_32605 = c[0]; 
return ({ Value t60007 = ({ const Value t60006[] = {c2_32605, null}; call(G.FAKE_3777, undefined, t60006, uint32_t(2)); }); Value t60008 = made(SHAPE(597), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60009 = i_32595->v; f3640(t60007, q2_32593, t60008, t60009, k_32601, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3751); });
}
// function 122832
Value w3804(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33589 = c.fn->held_()[0]; const Value mixc18_33590 = c.fn->held_()[1]; const Value tone3_33591 = c.fn->held_()[2]; const Value z_33579 = c.fn->held_()[3]; const Value L5_33588 = c.fn->held_()[4]; const double dim15_33597 = num(c.fn->held_()[5]); const Value shone_33600 = c.fn->held_()[6]; const double sun_33599 = num(c.fn->held_()[7]);  Value d_33611 = c[0]; 
return ({ const Value t62119 = G.BODY3_3974; ({ const Value t62120[] = {Value(function(w3805, "", 2, {css12_33589, mixc18_33590, tone3_33591, z_33579, L5_33588, Value(dim15_33597), shone_33600, d_33611, Value(sun_33599)}, 2))}; invoke(t62119, NM(16), SITE(38715), t62120, uint32_t(1)); }); });
}
// function 123041
Value w3819(const Call& c) { (void)c;   const Value a2_33745 = c.fn->held_()[0]; const double w_33746 = num(c.fn->held_()[1]);  Value __33762 = c[0]; Value e_33763 = c[1]; 
return listed({listed({({ Value t62571 = add(a2_33745, Value(0.3)); add(t62571, Value(((num(e_33763) * w_33746) * 0.1))); }), Value(0.9)}), listed({({ Value t62572 = add(a2_33745, Value(0.3)); add(t62572, Value(((num(e_33763) * w_33746) * 0.1))); }), Value(2.25)})});
}
// arcadegate 124337
Value f3946(Value K2_34591, Value i_34592, Value T6_34593) { Globals& G = *now_; 
Value P15_34594 = ({ const Value t64704[] = {K2_34591, T6_34593}; call(G.at10_4012, undefined, t64704, uint32_t(2)); }); Value f3_34595 = ({ const Value t64705[] = {K2_34591}; call(G.near6_3171, undefined, t64705, uint32_t(1)); }); const Value t64706 = K2_34591; needObject(t64706); Value L5_34596 = get(t64706, NM(207), SITE(39889)); Value c2_34597 = get(t64706, NM(186), SITE(39890)); Value s2_34598 = get(i_34592, NM(492), SITE(39891)); Value n3_34599 = ({ const Value t64707[] = {K2_34591}; call(G.eve3_3904, undefined, t64707, uint32_t(1)); }); Value name_34600 = ({ Value t64709 = listed({TX(2483), TX(2484), TX(2485), TX(2486)}); element(t64709, ({ const Value t64708[] = {s2_34598, Value(4.0)}; call(G.mod2_3958, undefined, t64708, uint32_t(2)); })); });
Value signs_34601 = Value(array());
{ Box* q2_34603 = box(Value(0.0));
for (bool t64710 = false;; t64710 = true) { if (t64710) { q2_34603 = box(q2_34603->v); (q2_34603->v = Value((num(q2_34603->v) + 1.0)));
 } if (!less(q2_34603->v, Value(5.0), 2)) break;
{
double k_34604 = (1.0 - (num(q2_34603->v) * 0.13)); double y_34605 = (1.6 * (1.0 - k_34604));
(void)({ const Value t64711 = P15_34594; ({ const Value t64712[] = {listed({listed({Value(((-5.6) * k_34604)), Value(y_34605)}), listed({Value(((-5.6) * k_34604)), Value(((6.0 * k_34604) + y_34605))}), listed({Value(((-5.4) * k_34604)), Value(((9.0 * k_34604) + y_34605)), Value(0.0), Value(((9.2 * k_34604) + y_34605))}), listed({Value((5.4 * k_34604)), Value(((9.0 * k_34604) + y_34605)), Value((5.6 * k_34604)), Value(((6.0 * k_34604) + y_34605))}), listed({Value((5.6 * k_34604)), Value(y_34605)})}), ({ const Value t64713 = K2_34591; ({ const Value t64714[] = {({ const Value t64715 = K2_34591; ({ const Value t64716[] = {({ const Value t64717 = K2_34591; ({ const Value t64718[] = {({ const Value t64719 = L5_34596; ({ const Value t64720[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64719, NM(193), SITE(39892), t64720, uint32_t(1)); }); }), G.BLACK21_3887, Value((0.1 * num(q2_34603->v)))}; invoke(t64717, NM(556), SITE(39893), t64718, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34599))))}; invoke(t64715, NM(556), SITE(39894), t64716, uint32_t(3)); }); })}; invoke(t64713, NM(555), SITE(39895), t64714, uint32_t(1)); }); })}; invoke(t64711, NM(747), SITE(39896), t64712, uint32_t(2)); }); });
for (Walk t64721(listed({Value((-1.0)), Value(1.0)})); t64721.next();) { Value d_34606 = t64721.now();
(void)({ const Value t64722 = signs_34601; ({ const Value t64723[] = {Value(function(w3947, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34603), 0), K2_34591, P15_34594, d_34606, Value(k_34604), Value(y_34605), s2_34598}, 2))}; invoke(t64722, NM(1181), SITE(39897), t64723, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64724 = P15_34594; ({ const Value t64725[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64726 = K2_34591; ({ const Value t64727[] = {({ const Value t64728 = K2_34591; ({ const Value t64729[] = {({ const Value t64730 = L5_34596; ({ const Value t64731[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64730, NM(193), SITE(39898), t64731, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34599))))}; invoke(t64728, NM(556), SITE(39899), t64729, uint32_t(3)); }); })}; invoke(t64726, NM(555), SITE(39900), t64727, uint32_t(1)); }); }), Value(false)}; invoke(t64724, NM(562), SITE(39901), t64725, uint32_t(3)); }); });
for (Walk t64732(listed({Value((-1.0)), Value(1.0)})); t64732.next();) { Value d_34608 = t64732.now();
{ double q2_34609 = 0.0;
for (; (q2_34609 < 5.0); (q2_34609 = (q2_34609 + 1.0))) {
{
double k_34610 = (1.0 - (q2_34609 * 0.13)); double k2_34611 = (k_34610 - 0.115); double y_34612 = (1.6 * (1.0 - k_34610)); double y2_34613 = (1.6 * (1.0 - k2_34611));
(void)({ const Value t64734 = P15_34594; ({ const Value t64735[] = {listed({listed({Value(((num(d_34608) * 5.55) * k_34610)), Value(y_34612)}), listed({Value(((num(d_34608) * 5.55) * k2_34611)), Value(y2_34613)}), listed({Value(((num(d_34608) * 5.55) * k2_34611)), Value((y2_34613 + (2.5 * k2_34611)))}), listed({Value(((num(d_34608) * 5.55) * k_34610)), Value((y_34612 + (2.5 * k_34610)))})}), ({ const Value t64736 = K2_34591; ({ const Value t64737[] = {({ const Value t64738 = K2_34591; ({ const Value t64739[] = {({ const Value t64740 = K2_34591; ({ const Value t64741[] = {({ const Value t64742 = L5_34596; ({ const Value t64743[] = {({ Value t64745 = G.BAND_3891; element(t64745, ({ const Value t64744[] = {add(add(s2_34598, Value((q2_34609 * 3.0))), d_34608), Value(8.0)}; call(G.mod2_3958, undefined, t64744, uint32_t(2)); })); })}; invoke(t64742, NM(193), SITE(39902), t64743, uint32_t(1)); }); }), ({ const Value t64746 = K2_34591; ({ const Value t64747[] = {G.WARM25_3885, get(L5_34596, NM(104), SITE(39903)), Value(0.4)}; invoke(t64746, NM(556), SITE(39904), t64747, uint32_t(3)); }); }), Value(0.55)}; invoke(t64740, NM(556), SITE(39905), t64741, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34599)))}; invoke(t64738, NM(556), SITE(39906), t64739, uint32_t(3)); }); })}; invoke(t64736, NM(555), SITE(39907), t64737, uint32_t(1)); }); }), Value(false)}; invoke(t64734, NM(562), SITE(39908), t64735, uint32_t(3)); }); });
}
} }
}
for (Walk t64748(signs_34601); t64748.next();) { Value g_34614 = t64748.now();
(void)call(g_34614, undefined, nullptr, uint32_t(0));
}
{ double e_34615 = 0.0;
for (; (e_34615 < 5.0); (e_34615 = (e_34615 + 1.0))) {
(void)({ const Value t64750[] = {K2_34591, get(i_34592, NM(103), SITE(39909)), add(get(i_34592, NM(493), SITE(39910)), Value(0.1)), Value(({ double t64751 = (num(s2_34598) * 9.0); (t64751 + e_34615); })), Value(9.0), Value((0.9 + (0.1 * e_34615))), made(SHAPE(229), {Value(0.86)})}; call(G.goes_4016, undefined, t64750, uint32_t(7)); });
} }
for (Walk t64752(listed({Value((-1.0)), Value(1.0)})); t64752.next();) { Value d_34616 = t64752.now();
(void)({ const Value t64753 = P15_34594; ({ const Value t64754[] = {Value(((num(d_34616) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64755[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34595, undefined, t64755, uint32_t(1)); })}; invoke(t64753, NM(476), SITE(39911), t64754, uint32_t(5)); }); });
}
(void)({ const Value t64756 = P15_34594; ({ const Value t64757[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64758[] = {K2_34591, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3906, undefined, t64758, uint32_t(3)); })}; invoke(t64756, NM(747), SITE(39912), t64757, uint32_t(2)); }); });
(void)({ const Value t64759[] = {K2_34591, P15_34594, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34600, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3910, undefined, t64759, uint32_t(9)); });
Value l_34602 = Value(array());
{ double e_34617 = 0.0;
for (; (e_34617 <= 22.0); (e_34617 = (e_34617 + 1.0))) {
{
double a2_34618 = ((M_PI * e_34617) / 22.0);
(void)({ const Value t64761 = l_34602; ({ const Value t64762[] = {listed({Value(((-std::cos(a2_34618)) * 6.7)), Value((6.0 + (std::sin(a2_34618) * 5.0)))})}; invoke(t64761, NM(2), SITE(39913), t64762, uint32_t(1)); }); });
}
} }
(void)({ const Value t64763[] = {K2_34591, P15_34594, l_34602, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34599))), Value(1.2)}; call(G.lampRow_3234, undefined, t64763, uint32_t(6)); });
return undefined;
}
Value w3946(const Call& c) { (void)c;  return Value(f3946(c[0], c[1], c[2])); }
// ferriswheel 124643
Value f3970(Value K2_34831, Value i_34832, Value T6_34833) { Globals& G = *now_; 
Value P15_34834 = ({ const Value t65403[] = {K2_34831, T6_34833}; call(G.at10_4012, undefined, t65403, uint32_t(2)); }); const Value t65404 = K2_34831; needObject(t65404); Value c2_34835 = get(t65404, NM(186), SITE(40190)); Value L5_34836 = get(t65404, NM(207), SITE(40191)); double R6_34837 = 50.0; double cy_34838 = 62.0; Value q2_34839 = ({ const Value t65405 = T6_34833; ({ const Value t65406[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65405, NM(559), SITE(40192), t65406, uint32_t(1)); }); }); double a0_34840 = (({ double t65407 = (num(get(K2_34831, NM(502), SITE(40193))) * 0.0065); (t65407 * G.TAU54_3883); }) / 6.0); Value n3_34841 = ({ const Value t65408[] = {K2_34831}; call(G.eve3_3904, undefined, t65408, uint32_t(1)); }); double W9_34842 = Jmax(1.0, (0.5 * num(get(P15_34834, NM(302), SITE(40194)))));
(void)({ const Value t65409[] = {K2_34831, P15_34834, Value(78.0), T6_34833, get(i_34832, NM(492), SITE(40195))}; call(G.quay3_4025, undefined, t65409, uint32_t(5)); });
(void)({ const Value t65410 = P15_34834; ({ const Value t65411[] = {listed({listed({listed({Value(0.0), Value(cy_34838)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34838)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34838)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34838)}), listed({Value(15.0), Value(0.0)})})}), q2_34839, Value(Jmax(1.4, (1.6 * num(get(P15_34834, NM(302), SITE(40196))))))}; invoke(t65410, NM(210), SITE(40197), t65411, uint32_t(3)); }); });
(void)({ const Value t65412 = c2_34835; invoke(t65412, NM(119), SITE(40198), nullptr, uint32_t(0)); });
(void)({ const Value t65413 = c2_34835; ({ const Value t65414[] = {({ const Value t65415 = P15_34834; ({ const Value t65416[] = {Value(0.0)}; invoke(t65415, NM(477), SITE(40199), t65416, uint32_t(1)); }); }), ({ const Value t65417 = P15_34834; ({ const Value t65418[] = {Value(cy_34838)}; invoke(t65417, NM(560), SITE(40200), t65418, uint32_t(1)); }); }), Value((R6_34837 * num(get(P15_34834, NM(302), SITE(40201))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65413, NM(275), SITE(40202), t65414, uint32_t(5)); }); });
(void)({ const Value t65419 = c2_34835; ({ const Value t65420[] = {({ const Value t65421 = P15_34834; ({ const Value t65422[] = {Value((R6_34837 * 0.93))}; invoke(t65421, NM(477), SITE(40203), t65422, uint32_t(1)); }); }), ({ const Value t65423 = P15_34834; ({ const Value t65424[] = {Value(cy_34838)}; invoke(t65423, NM(560), SITE(40204), t65424, uint32_t(1)); }); })}; invoke(t65419, NM(326), SITE(40205), t65420, uint32_t(2)); }); });
(void)({ const Value t65425 = c2_34835; ({ const Value t65426[] = {({ const Value t65427 = P15_34834; ({ const Value t65428[] = {Value(0.0)}; invoke(t65427, NM(477), SITE(40206), t65428, uint32_t(1)); }); }), ({ const Value t65429 = P15_34834; ({ const Value t65430[] = {Value(cy_34838)}; invoke(t65429, NM(560), SITE(40207), t65430, uint32_t(1)); }); }), Value(((R6_34837 * 0.93) * num(get(P15_34834, NM(302), SITE(40208))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65425, NM(275), SITE(40209), t65426, uint32_t(5)); }); });
{ double e_34843 = 0.0;
for (; (e_34843 < 24.0); (e_34843 = (e_34843 + 1.0))) {
{
double a2_34844 = (a0_34840 + (({ double t65432 = e_34843; (t65432 * G.TAU54_3883); }) / 24.0));
(void)({ const Value t65433 = c2_34835; ({ const Value t65434[] = {({ const Value t65435 = P15_34834; ({ const Value t65436[] = {Value(0.0)}; invoke(t65435, NM(477), SITE(40210), t65436, uint32_t(1)); }); }), ({ const Value t65437 = P15_34834; ({ const Value t65438[] = {Value(cy_34838)}; invoke(t65437, NM(560), SITE(40211), t65438, uint32_t(1)); }); })}; invoke(t65433, NM(326), SITE(40212), t65434, uint32_t(2)); }); });
(void)({ const Value t65439 = c2_34835; ({ const Value t65440[] = {({ const Value t65441 = P15_34834; ({ const Value t65442[] = {Value((std::cos(a2_34844) * R6_34837))}; invoke(t65441, NM(477), SITE(40213), t65442, uint32_t(1)); }); }), ({ const Value t65443 = P15_34834; ({ const Value t65444[] = {Value((cy_34838 + (std::sin(a2_34844) * R6_34837)))}; invoke(t65443, NM(560), SITE(40214), t65444, uint32_t(1)); }); })}; invoke(t65439, NM(276), SITE(40215), t65440, uint32_t(2)); }); });
}
} }
(void)({ const Value t65445 = q2_34839; set(c2_34835, NM(289), t65445, SITE(40216)); t65445; });
(void)({ const double t65446 = (W9_34842 * 0.9); set(c2_34835, NM(290), Value(t65446), SITE(40217)); t65446; });
(void)({ const Value t65447 = c2_34835; invoke(t65447, NM(291), SITE(40218), nullptr, uint32_t(0)); });
{ double e_34845 = 0.0;
for (; (e_34845 < 72.0); (e_34845 = (e_34845 + 1.0))) {
{
double a2_34846 = (a0_34840 + (({ double t65449 = e_34845; (t65449 * G.TAU54_3883); }) / 72.0));
(void)({ const Value t65450 = P15_34834; ({ const Value t65451[] = {Value((std::cos(a2_34846) * (R6_34837 + 2.0))), Value(((cy_34838 + (std::sin(a2_34846) * (R6_34837 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65452 = T6_34833; ({ const Value t65453[] = {({ Value t65454 = G.BAND_3891; element(t65454, Jmod(e_34845, 6.0)); })}; invoke(t65452, NM(559), SITE(40219), t65453, uint32_t(1)); }); }), Value(false)}; invoke(t65450, NM(349), SITE(40220), t65451, uint32_t(5)); }); });
}
} }
if (less(n3_34841, Value(0.05), 1)) {
{
double k_34847 = std::floor((num(get(K2_34831, NM(502), SITE(40221))) / 5.0)); Value cols3_34848 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65455 = c2_34835; invoke(t65455, NM(35), SITE(40222), nullptr, uint32_t(0)); });
(void)({ const Value t65456 = TX(742); set(c2_34835, NM(517), t65456, SITE(40223)); t65456; });
{ double ring7_34849 = 1.0;
for (; (ring7_34849 <= 6.0); (ring7_34849 = (ring7_34849 + 1.0))) {
{
(void)({ const Value t65458 = c2_34835; invoke(t65458, NM(119), SITE(40224), nullptr, uint32_t(0)); });
{ double e_34850 = 0.0;
for (; (e_34850 < 48.0); (e_34850 = (e_34850 + 1.0))) {
{
double a2_34851 = (a0_34840 + (({ double t65460 = e_34850; (t65460 * G.TAU54_3883); }) / 48.0)); double rr2_34852 = ((R6_34837 * ring7_34849) / 6.0);
(void)({ const Value t65461 = c2_34835; ({ const Value t65462[] = {Value((num(({ const Value t65463 = P15_34834; ({ const Value t65464[] = {Value((std::cos(a2_34851) * rr2_34852))}; invoke(t65463, NM(477), SITE(40225), t65464, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65465 = P15_34834; ({ const Value t65466[] = {Value((cy_34838 + (std::sin(a2_34851) * rr2_34852)))}; invoke(t65465, NM(560), SITE(40226), t65466, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65461, NM(120), SITE(40227), t65462, uint32_t(4)); }); });
}
} }
(void)({ const Value t65473 = ({ const Value t65467 = K2_34831; ({ const Value t65468[] = {({ const Value t65469 = K2_34831; ({ const Value t65470[] = {element(cols3_34848, Jmod((k_34847 + ring7_34849), 5.0)), element(cols3_34848, Jmod(((k_34847 + ring7_34849) + 1.0), 5.0)), ({ const Value t65471[] = {Value(Jmod((num(get(K2_34831, NM(502), SITE(40228))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65471, uint32_t(3)); })}; invoke(t65469, NM(556), SITE(40229), t65470, uint32_t(3)); }); }), Value((num(n3_34841) * (0.55 + (0.4 * std::sin(({ double t65472 = (num(get(K2_34831, NM(502), SITE(40230))) * 1.4); (t65472 - (ring7_34849 * 0.9)); }))))))}; invoke(t65467, NM(555), SITE(40231), t65468, uint32_t(2)); }); }); set(c2_34835, NM(27), t65473, SITE(40232)); t65473; });
(void)({ const Value t65474 = c2_34835; invoke(t65474, NM(204), SITE(40233), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65475 = c2_34835; invoke(t65475, NM(40), SITE(40234), nullptr, uint32_t(0)); });
(void)({ const Value t65476[] = {K2_34831, ({ const Value t65477 = P15_34834; ({ const Value t65478[] = {Value(0.0)}; invoke(t65477, NM(477), SITE(40235), t65478, uint32_t(1)); }); }), ({ const Value t65479 = P15_34834; ({ const Value t65480[] = {Value(cy_34838)}; invoke(t65479, NM(560), SITE(40236), t65480, uint32_t(1)); }); }), Value(((R6_34837 * 1.2) * num(get(P15_34834, NM(302), SITE(40237))))), element(cols3_34848, Jmod(k_34847, 5.0)), Value((0.3 * num(n3_34841)))}; call(G.glow3_3175, undefined, t65476, uint32_t(6)); });
}
}
(void)({ const Value t65481 = P15_34834; ({ const Value t65482[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65483 = T6_34833; ({ const Value t65484[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65483, NM(559), SITE(40238), t65484, uint32_t(1)); }); })}; invoke(t65481, NM(476), SITE(40239), t65482, uint32_t(5)); }); });
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// r4 124831
Value f3987(double n3_34973, Value s2_34966) { Globals& G = *now_; 
return ({ const Value t65928[] = {s2_34966, Value(n3_34973), Value(85.0)}; call(G.hash_268, undefined, t65928, uint32_t(3)); });
}
// function 129084
Value w4035(const Call& c) { (void)c;     Value q2_35394 = c[0]; 
return ({ const Value t66759 = get(q2_35394, NM(1109), SITE(40934)); truthy(t66759) ? t66759 : Value(0.0); });
}
// towers2 129108
Value f4038(Value sc_35415, Value L5_35416, Value out10_35417, double S03_35418, Value len3_35419, Value put7_35420) { Globals& G = *now_; 
Value w_35421 = get(sc_35415, NM(4), SITE(40949)); Value sd_35422 = get(w_35421, NM(492), SITE(40950));
if (truthy(({ const bool t66784 = !equal(get(get(w_35421, NM(104), SITE(40951)), NM(80), SITE(40952)), TX(509)); t66784 ? Value(t66784) : get(w_35421, NM(482), SITE(40953)); }))) {
return undefined;
}
Value any2_35423 = ({ const Value t66785 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66786[] = {Value(function(w4039, "", 1, {w_35421, Value(S03_35418), len3_35419}, 2))}; invoke(t66785, NM(73), SITE(40954), t66786, uint32_t(1)); }); });
if (!truthy(any2_35423)) {
return undefined;
}
for (Walk t66787(listed({Value((-1.0)), Value(1.0)})); t66787.next();) { Value side8_35426 = t66787.now();
for (Walk t66788(listed({listed({G.KARST2_4171, TX(2184)}), listed({G.KARST2_4171, TX(2185)}), listed({G.STACKS2_4172, TX(2186)})})); t66788.next();) { const Value t66789 = listOf(t66788.now()); Value T6_35427 = element(t66789, 0.0); Value kind3_35428 = element(t66789, 1.0);
for (Keys t66790(T6_35427); t66790.next();) { Value key7_35429 = t66790.now();
{
double z_35430 = num(key7_35429); const Value t66791 = listOf(element(T6_35427, key7_35429)); Value G22_35431 = element(t66791, 0.0); Value p_35432 = element(t66791, 1.0); Value lo_35433 = element(t66791, 2.0); Value hi_35434 = element(t66791, 3.0); Value n3_35435 = ({ const Value t66792[] = {Value(z_35430)}; call(G.rowOf2_4165, undefined, t66792, uint32_t(1)); });
if (((equal(kind3_35428, TX(2185)) && (z_35430 < 1000.0)) || (less(side8_35426, Value(0.0), 1) && !equal(kind3_35428, TX(2184))))) {
continue;
}
{ double i_35436 = (std::floor((S03_35418 / num(G22_35431))) - 1.0);
for (; ({ double t66794 = ((i_35436 + 0.1) * num(G22_35431)); less(Value(t66794), add(Value(S03_35418), len3_35419), 0); }); (i_35436 = (i_35436 + 1.0))) {
{
double j_35437 = ({ double t66795 = i_35436; (t66795 + (less(side8_35426, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); double X_35439 = (({ double t66796 = (i_35436 + 0.1); (t66796 + (0.8 * num(f4041(1.0, sd_35422, n3_35435, j_35437)))); }) * num(G22_35431));
if ((((X_35439 < S03_35418) || less(Value(X_35439), add(Value(S03_35418), len3_35419), 3)) || less(f4041(0.0, sd_35422, n3_35435, j_35437), p_35432, 1))) {
continue;
}
Value a2_35440 = ({ const Value t66797 = w_35421; ({ const Value t66798[] = {Value(X_35439), Value(function(w4042, "", 1, {kind3_35428}, 2))}; invoke(t66797, NM(267), SITE(40955), t66798, uint32_t(2)); }); });
if ((less(a2_35440, Value((equal(kind3_35428, TX(2186)) ? 0.5 : 0.2)), 0) || (equal(kind3_35428, TX(2186)) ? less(({ const Value t66799[] = {sd_35422, Value(1911.0), Value(((X_35439 / 2100.0) + z_35430))}; call(G.noise_269, undefined, t66799, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t66801 = ({ const Value t66800[] = {sd_35422, Value(1910.0), Value(((X_35439 + (less(side8_35426, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t66800, uint32_t(3)); }); less(t66801, Value(((1.0 - (2.0 * num((equal(kind3_35428, TX(2185)) ? Value(0.62) : a2_35440)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35441 = !equal(kind3_35428, TX(2184)); double h4_35442 = ({ Value t66803 = ({ const Value t66802[] = {lo_35433, hi_35434, Value(Jpow(num(f4041(3.0, sd_35422, n3_35435, j_35437)), 1.5))}; call(G.mix3_265, undefined, t66802, uint32_t(3)); }); (num(t66803) * (equal(kind3_35428, TX(2185)) ? 0.8 : 1.0)); });
if ((sea_35441 && equal(({ const Value t66804 = sc_35415; ({ const Value t66805[] = {Value(X_35439), Value(z_35430), Value((-1.0))}; invoke(t66804, NM(1592), SITE(40956), t66805, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t66808 = (h4_35442 * num(({ const Value t66806[] = {Value(0.55), Value(1.25), ({ const Value t66807[] = {Value(j_35437), Value(4.0)}; call(G.hash_268, undefined, t66807, uint32_t(2)); })}; call(G.mix3_265, undefined, t66806, uint32_t(3)); }))); f4043(sc_35415, L5_35416, out10_35417, X_35439, z_35430, side8_35426, h4_35442, t66808, add(Value((j_35437 * 31.0)), n3_35435), sea_35441, put7_35420); });
if (less(f4041(6.0, sd_35422, n3_35435, j_35437), Value(0.5), 0)) {
{
double q2_35445 = (h4_35442 * (0.42 + (0.3 * num(f4041(9.0, sd_35422, n3_35435, j_35437)))));
(void)({ double t66812 = (X_35439 + ({ double t66809 = (h4_35442 * (less(f4041(7.0, sd_35422, n3_35435, j_35437), Value(0.5), 0) ? (-1.0) : 1.0)); (t66809 * (0.5 + (0.3 * num(f4041(8.0, sd_35422, n3_35435, j_35437))))); })); double t66813 = (q2_35445 * num(({ const Value t66810[] = {Value(0.55), Value(1.25), ({ const Value t66811[] = {Value((j_35437 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t66811, uint32_t(2)); })}; call(G.mix3_265, undefined, t66810, uint32_t(3)); }))); f4043(sc_35415, L5_35416, out10_35417, t66812, z_35430, side8_35426, q2_35445, t66813, add(Value(((j_35437 + 5000.0) * 31.0)), n3_35435), sea_35441, put7_35420); });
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
// function 129586
Value w4107(const Call& c) { (void)c;     Value b_35966 = c[0]; 
return Value((!truthy(get(b_35966, NM(137), SITE(41621))) && less(get(b_35966, NM(718), SITE(41622)), Value(7.0), 1)));
}
// function 129752
Value w4138(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36136 = c[0]; 
return ({ const Value t68001[] = {sc_36108, get(e_36136, NM(1195), SITE(41825))}; call(G.H_2_4213, undefined, t68001, uint32_t(2)); });
}
// to2 129918
double f4193(Value p_36349, double bx4_36290, double bz_36291) { 
return ({ double t68294 = (num(element(p_36349, 0.0)) * bx4_36290); (t68294 + (num(element(p_36349, 2.0)) * bz_36291)); });
}
// things16 130178
Value f4222(Value sc_36655, Value S03_36656, Value S110_36657) { 
double a2_36658 = (num(S03_36656) - 8.0); Value b_36659 = add(S110_36657, Value(8.0)); Value ch2_36660 = ({ const Value t68793 = get(sc_36655, NM(4), SITE(42436)); ({ const Value t68794[] = {add(S03_36656, Value(50.0))}; invoke(t68793, NM(480), SITE(42437), t68794, uint32_t(1)); }); }); Value m3_36661 = ({ Value t68795 = get(ch2_36660, NM(486), SITE(42438)); add(t68795, get(ch2_36660, NM(101), SITE(42439))); }); Value z_36662 = listed({Value(36.0), Value(47.5)});
return ({ const Value t68805 = ({ Arr* t68796 = array(2); spread(t68796, ({ const Value t68799 = ({ const Value t68797 = get(sc_36655, NM(268), SITE(42440)); ({ const Value t68798[] = {Value(a2_36658), b_36659}; invoke(t68797, NM(1812), SITE(42441), t68798, uint32_t(2)); }); }); ({ const Value t68800[] = {Value(function(w4223, "", 1, {z_36662}, 2))}; invoke(t68799, NM(16), SITE(42442), t68800, uint32_t(1)); }); })); spread(t68796, ({ const Value t68803 = ({ const Value t68801 = get(sc_36655, NM(268), SITE(42443)); ({ const Value t68802[] = {Value((num(m3_36661) - num(b_36659))), Value((num(m3_36661) - a2_36658))}; invoke(t68801, NM(1812), SITE(42444), t68802, uint32_t(2)); }); }); ({ const Value t68804[] = {Value(function(w4224, "", 1, {m3_36661, z_36662}, 2))}; invoke(t68803, NM(16), SITE(42445), t68804, uint32_t(1)); }); })); Value{t68796}; }); ({ const Value t68806[] = {Value(function(w4225, "", 1, {}, 2))}; invoke(t68805, NM(70), SITE(42446), t68806, uint32_t(1)); }); });
}
// function 130203
Value w4234(const Call& c) { (void)c;   Box* m3_36749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36726 = c.fn->held_()[1]; Box* s2_36729 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36728 = c.fn->held_()[3];  Value e_36751 = c[0]; 
return f4228(({ Value t68916 = add(Value(10.0), e_36751); add(t68916, Value((50.0 * num(m3_36749->v)))); }), sd_36726, s2_36729, side8_36728);
}
// function 130504
Value w4297(const Call& c) { (void)c;   const Value sd_37134 = c.fn->held_()[0]; const Value P15_37139 = c.fn->held_()[1]; Box* i_37154 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37155 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37172 = c[0]; 
return f4290(add(Value(40.0), e_37172), sd_37134, P15_37139, i_37154, j_37155);
}
// want 130519
bool f4299(Value X_37186, Value w_37179) { 
return less(({ const Value t69766 = w_37179; ({ const Value t69767[] = {X_37186, Value(function(w4300, "", 1, {}, 2))}; invoke(t69766, NM(267), SITE(43130), t69767, uint32_t(2)); }); }), Value(0.75), 1);
}
// F6 132011
Value f4386(Value s2_37943, Value C7_37909, Value sc_37901, Value out10_37903) { 
Value p_37944 = ({ const Value t71271 = C7_37909; ({ const Value t71272[] = {s2_37943}; invoke(t71271, NM(75), SITE(43902), t71272, uint32_t(1)); }); });
if (!truthy(p_37944)) {
(void)({ const Value t71273 = C7_37909; ({ const Value t71274[] = {s2_37943, (p_37944 = ({ const Value t71275 = sc_37901; ({ const Value t71276[] = {s2_37943, out10_37903}; invoke(t71275, NM(178), SITE(43903), t71276, uint32_t(2)); }); }))}; invoke(t71273, NM(76), SITE(43904), t71274, uint32_t(2)); }); });
}
return p_37944;
}
// marks 134842
Value w4493(const Call& c) { (void)c;      
return Value(array());
}
// h4 135467
Value f4560(Value o_39409, Value top3_39399, Value o0_39396) { 
return add(top3_39399, Value(((num(o_39409) - num(o0_39396)) * 0.055)));
}
// function 137183
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39485 = c.fn->held_()[0]; const double mid6_39487 = num(c.fn->held_()[1]);  Value s2_39494 = c[0]; 
return ({ const bool t73434 = (((({ Value t73426 = get(q2_39485, NM(321), SITE(45113)); less(t73426, Value((num(get(s2_39494, NM(321), SITE(45114))) - 0.35)), 1); }) && ({ Value t73427 = get(q2_39485, NM(322), SITE(45115)); less(t73427, add(get(s2_39494, NM(322), SITE(45116)), Value(0.35)), 0); })) && ({ Value t73428 = get(q2_39485, NM(368), SITE(45117)); less(t73428, Value((num(get(s2_39494, NM(368), SITE(45118))) - 0.5)), 1); })) && ({ Value t73429 = get(q2_39485, NM(369), SITE(45119)); less(t73429, add(get(s2_39494, NM(369), SITE(45120)), Value(0.25)), 0); })); !t73434 ? Value(t73434) : ({ const Value t73430[] = {get(s2_39494, NM(124), SITE(45121)), ({ const Value t73431[] = {Value(mid6_39487), add(get(s2_39494, NM(321), SITE(45122)), Value(0.02)), Value((num(get(s2_39494, NM(322), SITE(45123))) - 0.02))}; call(G.clamp4_264, undefined, t73431, uint32_t(3)); }), Value(({ double t73433 = (num(({ Value t73432 = get(q2_39485, NM(368), SITE(45124)); add(t73432, get(q2_39485, NM(369), SITE(45125))); })) / 2.0); Jmin(t73433, (num(get(s2_39494, NM(369), SITE(45126))) - 0.05)); }))}; call(G.inside10_4500, undefined, t73430, uint32_t(3)); }); });
}
// mould 138186
Value f4721(Value i_40241, Value what_40242, Value ground8_40243) { Globals& G = *now_; 
Value c2_40244 = get(i_40241, NM(1820), SITE(46254)); Value H7_40245 = (truthy(ground8_40243) ? ({ Obj* t74674 = object(2); copyInto(t74674, ({ const Value t74675[] = {what_40242}; call(G.hintOf_4538, undefined, t74675, uint32_t(1)); })); t74674->put(NM(640), ground8_40243); Value{t74674}; }) : ({ const Value t74676[] = {what_40242}; call(G.hintOf_4538, undefined, t74676, uint32_t(1)); }));
if (truthy(get(H7_40245, NM(212), SITE(46255)))) {
return null;
}
if (!truthy(get(i_40241, NM(655), SITE(46256)))) {
{
Value f3_40246 = ({ const Value t74680 = get(c2_40244, NM(655), SITE(46257)); truthy(t74680) ? t74680 : ({ const Value t74678 = ({ const Value t74677[] = {what_40242, ground8_40243}; call(G.read4_4537, undefined, t74677, uint32_t(2)); }); ({ const Value t74679[] = {c2_40244}; call(t74678, undefined, t74679, uint32_t(1)); }); }); });
if (!truthy(f3_40246)) {
return null;
}
(void)({ const Value t74682 = ({ const Value t74681 = get(i_40241, NM(702), SITE(46258)); !t74681.none() ? t74681 : Value(9.0); }); set(f3_40246, NM(702), t74682, SITE(46259)); t74682; });
(void)({ const Value t74683 = f3_40246; set(i_40241, NM(655), t74683, SITE(46260)); t74683; });
if (truthy(get(i_40241, NM(294), SITE(46261)))) {
for (Walk t74684(get(f3_40246, NM(117), SITE(46262))); t74684.next();) { Value s2_40247 = t74684.now();
(void)({ const Value t74685 = Value(array()); set(s2_40247, NM(569), t74685, SITE(46263)); t74685; });
}
}
if (truthy(get(c2_40244, NM(655), SITE(46264)))) {
(void)({ const Value t74686[] = {f3_40246, c2_40244}; call(G.recolour_4536, undefined, t74686, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74687[] = {get(i_40241, NM(655), SITE(46265)), c2_40244}; call(G.recolour_4536, undefined, t74687, uint32_t(2)); });
if (({ Value t74688 = get(i_40241, NM(702), SITE(46266)); less(t74688, get(get(i_40241, NM(655), SITE(46267)), NM(702), SITE(46268)), 1); })) {
{
(void)({ Value t74692 = get(i_40241, NM(655), SITE(46271)); ({ const Value t74691 = ({ Value t74689 = get(c2_40244, NM(1264), SITE(46269)); Value t74690 = get(i_40241, NM(655), SITE(46270)); f4707(t74689, c2_40244, t74690, G.sheet4_4534, H7_40245); }); set(t74692, NM(1530), t74691, SITE(46272)); t74691; }); });
(void)({ Value t74694 = get(i_40241, NM(655), SITE(46274)); ({ const Value t74693 = get(i_40241, NM(702), SITE(46273)); set(t74694, NM(702), t74693, SITE(46275)); t74693; }); });
}
}
}
}
return get(i_40241, NM(655), SITE(46276));
}
// function 144433
Value w5115(const Call& c) { (void)c;     Value p_42742 = c[0]; Value q2_42743 = c[1]; 
return Value((num(p_42742) - num(q2_42743)));
}
// function 144614
Value w5166(const Call& c) { (void)c;      
return null;
}
// function 144740
Value w5195(const Call& c) { (void)c;   const Value p_43049 = c.fn->held_()[0]; const Value a2_43057 = c.fn->held_()[1]; const double kS_42458 = num(c.fn->held_()[2]); const double S44_42450 = num(c.fn->held_()[3]); const double sideY_42459 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value v_43099 = c[0]; 
return (truthy(get(p_43049, NM(145), SITE(49418))) ? ({ Value t79683 = add(a2_43057, Value(3.0)); f5106(t79683, element(v_43099, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); }) : listed({Value(0.0), Value(0.0)}));
}
// function 144865
Value w5212(const Call& c) { (void)c;     Value v_43273 = c[0]; 
return Value((num(v_43273) * 0.001));
}
// piece2 147552
Value f5308(Value a2_43834, Value b_43835, Value mid6_43836, Value half6_43837, Value ya_43838, Value yb_43839, Value c0_43840, Value c1_43841, Value c2_43842, Value da_43843, Value db5_43844, Value lat2_43845, Value q2_43846, Value T6_43817, Value E2_43818, Box* n3_43819) { Globals& G = *now_; 
(void)({ const Value t80467 = T6_43817; ({ const Value t80468[] = {a2_43834, G.Q4_4878}; invoke(t80467, NM(81), SITE(49847), t80468, uint32_t(2)); }); });
(void)({ const Value t80469 = T6_43817; ({ const Value t80470[] = {b_43835, G.R5_4879}; invoke(t80469, NM(81), SITE(49848), t80470, uint32_t(2)); }); });
for (Walk t80471(G.CORNER4_4887); t80471.next();) { const Value t80472 = listOf(t80471.now()); Value e_43847 = element(t80472, 0.0); Value k_43848 = element(t80472, 1.0);
(void)({ Value t80473 = (truthy(e_43847) ? G.R5_4879 : G.Q4_4878); Value t80474 = add(mid6_43836, Value((num(k_43848) * num(half6_43837)))); Value t80475 = (truthy(e_43847) ? yb_43839 : ya_43838); double t80476 = (num(k_43848) * num(half6_43837)); double t80477 = (num((truthy(e_43847) ? b_43835 : a2_43834)) - num(lat2_43845)); f5307(t80473, t80474, t80475, t80476, t80477, c0_43840, c1_43841, c2_43842, (truthy(e_43847) ? db5_43844 : da_43843), q2_43846, E2_43818, n3_43819); });
}
return undefined;
}
// sheet7 154335
Value w5362(const Call& c) { Globals& G = *now_; (void)c;     Value x_44385 = c[0]; Value w_44386 = c[1]; const Value t81682 = c[2]; needObject(t81682); Value k_44387 = get(t81682, NM(152), SITE(50764)); Value cx_44388 = get(t81682, NM(331), SITE(50765)); Value cy_44389 = get(t81682, NM(330), SITE(50766)); Value mid6_44390 = get(t81682, NM(58), SITE(50767)); Value light5_44391 = get(t81682, NM(189), SITE(50768)); 
Value f3_44392 = get(get(w_44386, NM(124), SITE(50769)), NM(1990), SITE(50770));
if (less(f3_44392, Value(0.08), 0)) {
return undefined;
}
Value s2_44393 = get(w_44386, NM(492), SITE(50771)); double up6_44394 = (num(f3_44392) * 24.0); double y02_44395 = (-19.0); double N8_44396 = 7.0; double half6_44397 = 62.0; Value top3_44398 = Value(array()); Value c2_44399 = get(w_44386, NM(193), SITE(50772)); Value P15_44400 = Value(function(w5363, "P15", 2, {cx_44388, k_44387, cy_44389}, 2));
{ double i_44407 = 0.0;
for (; (i_44407 <= N8_44396); (i_44407 = (i_44407 + 1.0))) {
{
double u_44408 = (((i_44407 / N8_44396) * 2.0) - 1.0);
(void)({ const Value t81684 = top3_44398; ({ const Value t81685[] = {listed({add(mid6_44390, Value(((u_44408 * half6_44397) * (1.0 - (0.1 * num(f3_44392)))))), Value(({ double t81688 = (y02_44395 + ((up6_44394 * (1.0 - ((0.55 * u_44408) * u_44408))) * (0.82 + (0.3 * num(({ const Value t81686[] = {Value(({ double t81687 = i_44407; (t81687 + (num(element(s2_44393, 5.0)) * 50.0)); }))}; call(G.rand_5092, undefined, t81686, uint32_t(1)); })))))); (t81688 + (((num(element(s2_44393, 0.0)) * u_44408) * 5.0) * num(f3_44392))); }))})}; invoke(t81684, NM(2), SITE(50773), t81685, uint32_t(1)); }); });
}
} }
Value fold2_44402 = ({ const Value t81689 = top3_44398; ({ const Value t81690[] = {Value(function(w5366, "", 2, {mid6_44390, s2_44393, Value(y02_44395)}, 2))}; invoke(t81689, NM(16), SITE(50774), t81690, uint32_t(1)); }); });
(void)({ const Value t81691 = TX(225); set(x_44385, NM(303), t81691, SITE(50775)); t81691; });
{ double i_44412 = 0.0;
for (; (i_44412 < N8_44396); (i_44412 = (i_44412 + 1.0))) {
{
Value n3_44414 = ({ const Value t81693[] = {Value(({ double t81694 = (i_44412 * 7.0); (t81694 + (num(element(s2_44393, 5.0)) * 20.0)); }))}; call(G.rand_5092, undefined, t81693, uint32_t(1)); });
(void)({ Value t81695 = listed({element(top3_44398, i_44412), element(top3_44398, (i_44412 + 1.0)), element(fold2_44402, (i_44412 + 1.0)), element(fold2_44402, i_44412)}); f5367(t81695, (0.62 + (0.34 * num(n3_44414))), x_44385, P15_44400, light5_44391, c2_44399); });
(void)({ Value t81697 = listed({element(fold2_44402, i_44412), element(fold2_44402, (i_44412 + 1.0)), listed({element(element(top3_44398, (i_44412 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44398, i_44412), 0.0), Value((-40.0))})}); f5367(t81697, (0.34 + (0.22 * num(({ const Value t81696[] = {Value(((i_44412 * 11.0) + 3.0))}; call(G.rand_5092, undefined, t81696, uint32_t(1)); })))), x_44385, P15_44400, light5_44391, c2_44399); });
}
} }
(void)({ const Value t81698 = TX(2786); set(x_44385, NM(289), t81698, SITE(50776)); t81698; });
(void)({ const double t81699 = Jmax(1.0, (0.28 * num(k_44387))); set(x_44385, NM(290), Value(t81699), SITE(50777)); t81699; });
(void)({ const Value t81700 = x_44385; invoke(t81700, NM(119), SITE(50778), nullptr, uint32_t(0)); });
(void)({ const Value t81701 = top3_44398; ({ const Value t81702[] = {Value(function(w5369, "", 2, {x_44385, P15_44400}, 2))}; invoke(t81701, NM(21), SITE(50779), t81702, uint32_t(1)); }); });
(void)({ const Value t81703 = x_44385; invoke(t81703, NM(291), SITE(50780), nullptr, uint32_t(0)); });
(void)({ const double t81704 = Jmax(0.8, (0.18 * num(k_44387))); set(x_44385, NM(290), Value(t81704), SITE(50781)); t81704; });
(void)({ const Value t81705 = x_44385; invoke(t81705, NM(119), SITE(50782), nullptr, uint32_t(0)); });
(void)({ const Value t81706 = fold2_44402; ({ const Value t81707[] = {Value(function(w5370, "", 2, {x_44385, P15_44400}, 2))}; invoke(t81706, NM(21), SITE(50783), t81707, uint32_t(1)); }); });
{ double i_44423 = 1.0;
for (; (i_44423 < N8_44396); (i_44423 = (i_44423 + 1.0))) {
if (truthy(Jmod(i_44423, 2.0))) {
{
(void)({ const Value t81709 = x_44385; ({ Arr* t81710 = array(1); spread(t81710, ({ Arr* t81711 = array(1); spread(t81711, element(top3_44398, i_44423)); const Value t81711r = call(P15_44400, undefined, t81711->a, uint32_t(t81711->n)); keep(t81711); t81711r; })); const Value t81710r = invoke(t81709, NM(326), SITE(50784), t81710->a, uint32_t(t81710->n)); keep(t81710); t81710r; }); });
(void)({ const Value t81712 = x_44385; ({ Arr* t81713 = array(1); spread(t81713, ({ Arr* t81714 = array(1); spread(t81714, element(fold2_44402, i_44423)); const Value t81714r = call(P15_44400, undefined, t81714->a, uint32_t(t81714->n)); keep(t81714); t81714r; })); const Value t81713r = invoke(t81712, NM(276), SITE(50785), t81713->a, uint32_t(t81713->n)); keep(t81713); t81713r; }); });
}
}
} }
(void)({ const Value t81715 = x_44385; invoke(t81715, NM(291), SITE(50786), nullptr, uint32_t(0)); });
(void)({ const Value t81717 = ({ const Value t81716[] = {f5364(1.25, light5_44391, c2_44399), Value(0.8)}; call(G.css8_5097, undefined, t81716, uint32_t(2)); }); set(x_44385, NM(289), t81717, SITE(50787)); t81717; });
(void)({ const double t81718 = Jmax(0.7, (0.16 * num(k_44387))); set(x_44385, NM(290), Value(t81718), SITE(50788)); t81718; });
(void)({ const Value t81719 = x_44385; invoke(t81719, NM(119), SITE(50789), nullptr, uint32_t(0)); });
(void)({ const Value t81720 = top3_44398; ({ const Value t81721[] = {Value(function(w5371, "", 2, {x_44385, P15_44400}, 2))}; invoke(t81720, NM(21), SITE(50790), t81721, uint32_t(1)); }); });
(void)({ const Value t81722 = x_44385; invoke(t81722, NM(291), SITE(50791), nullptr, uint32_t(0)); });
return undefined;
}
// glyph 154778
double f5381(Value x_44506, Value i_44507, double px3_44508, Value py2_44509, double k_44510, Value dist_44511, Value o_44512) { Globals& G = *now_; if (missing(o_44512)) o_44512 = Value(object()); 
Value a2_44513 = element(G.ART2_708, i_44507); Value q2_44514 = ({ const Value t81913 = get(a2_44513, NM(1992), SITE(50870)); !t81913.none() ? t81913 : get(a2_44513, NM(166), SITE(50871)); }); Value nose2_44515 = add(q2_44514, Value(({ double t81915 = (num(get(a2_44513, NM(166), SITE(50872))) - num(q2_44514)); (t81915 * num(({ const Value t81914 = get(o_44512, NM(381), SITE(50873)); truthy(t81914) ? t81914 : Value(0.0); }))); })));
(void)({ double t81919 = (px3_44508 - (num(nose2_44515) * k_44510)); f2055(x_44506, i_44507, Value(t81919), py2_44509, Value(k_44510), made(SHAPE(793), {({ Value t81917; t81917 = ({ const Value t81918 = get(o_44512, NM(193), SITE(50874)); if (t81918.none()) goto L81916; get(t81918, NM(186), SITE(50875)); }); L81916: t81917; })})); });
(void)({ double t81921 = (px3_44508 - (num(nose2_44515) * k_44510)); f301(x_44506, i_44507, Value(t81921), py2_44509, Value(k_44510), ({ Obj* t81920 = object(2); t81920->put(NM(374), Value((num(dist_44511) / num(get(element(get(a2_44513, NM(236), SITE(50876)), 0.0), NM(61), SITE(50877)))))); copyInto(t81920, o_44512); Value{t81920}; })); });
return (num(lengthOf(a2_44513, SITE(50878))) * k_44510);
}
// rename 155710
Value f5400(Value c2_44555, Value v_44556) { Globals& G = *now_; 
Value n3_44557 = call(G.all5_5148, undefined, nullptr, uint32_t(0)); Value t_44558 = ({ const Value t82045[] = {v_44556}; call(G.clean2_5149, undefined, t82045, uint32_t(1)); });
if ((!truthy(t_44558) || equal(t_44558, get(get(c2_44555, NM(1266), SITE(51005)), NM(91), SITE(51006))))) {
(void)eraseAt(n3_44557, get(c2_44555, NM(495), SITE(51007)));
} else {
(void)({ const Value t82046 = t_44558; put(n3_44557, get(c2_44555, NM(495), SITE(51008)), t82046); t82046; });
}
(void)({ const Value t82047 = G.store4_5144; ({ const Value t82048[] = {TX(2865), n3_44557}; invoke(t82047, NM(76), SITE(51009), t82048, uint32_t(2)); }); });
return ({ const Value t82049[] = {c2_44555}; call(G.called_5151, undefined, t82049, uint32_t(1)); });
}
// stack3 164618
Value f5478(Value x_45108, Value L5_45109, double l_45110, Value e_45111, Value y_45112, Value grey2_45113, Value all6_45114) { Globals& G = *now_; 
Value A3_45115 = ({ const Value t83040 = listed({TX(2903), TX(2906), TX(2916)}); ({ const Value t83041[] = {Value(function(w5479, "", 1, {L5_45109}, 2))}; invoke(t83040, NM(16), SITE(51743), t83041, uint32_t(1)); }); });
(void)f5486(x_45108, A3_45115, Value(l_45110), e_45111, Value((num(y_45112) - 32.0)), Value(16.0), grey2_45113, undefined);
(void)({ const Value t83042[] = {x_45108, L5_45109, Value(l_45110), e_45111, Value((num(y_45112) - 52.0)), made(SHAPE(816), {Value(19.0), grey2_45113, Value(1.0)})}; call(G.curve5_8213, undefined, t83042, uint32_t(6)); });
if (truthy(all6_45114)) {
(void)({ const Value t83043[] = {x_45108, L5_45109, Value(l_45110), e_45111, Value((num(y_45112) - 77.0)), made(SHAPE(817), {Value(14.5), Value(27.0), grey2_45113, ({ const Value t83044[] = {L5_45109, TX(13)}; call(G.of3_5447, undefined, t83044, uint32_t(2)); })})}; call(G.big3_8212, undefined, t83043, uint32_t(6)); });
}
return undefined;
}
// function 164683
Value w5491(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45172 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45167 = c.fn->held_()[1]; const Value e_45155 = c.fn->held_()[2]; const Value l_45154 = c.fn->held_()[3]; const Value x_45152 = c.fn->held_()[4]; Box* short2_45171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45169 = c.fn->held_()[6]; Box* z_45170 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45158 = c.fn->held_()[8];  Value q2_45177 = c[0]; Value i_45178 = c[1]; 
const Value t83118 = listOf(element(T6_45172->v, i_45178)); Value a2_45179 = element(t83118, 0.0); Value n3_45180 = element(t83118, 1.0); Value u_45181 = element(t83118, 2.0); Value all6_45182 = add(add(add(a2_45179, Value(5.0)), n3_45180), u_45181); Value X_45183 = (truthy(({ const Value t83121 = i_45178; !truthy(t83121) ? t83121 : Value(equal(i_45178, Value((num(lengthOf(L5_45167, SITE(51793))) - 1.0)))); })) ? Value((num(e_45155) - num(all6_45182))) : add(l_45154, Value((truthy(({ const bool t83120 = less(lengthOf(L5_45167, SITE(51792)), Value(2.0), 1); !t83120 ? Value(t83120) : i_45178; })) ? ({ double t83119 = (((num(e_45155) - num(l_45154)) - num(all6_45182)) * num(i_45178)); (t83119 / (num(lengthOf(L5_45167, SITE(51791))) - 1.0)); }) : 0.0)))); Value r4_45184 = (less(lengthOf(L5_45167, SITE(51794)), Value(2.0), 0) ? Value((num(e_45155) - num(u_45181))) : add(add(add(X_45183, a2_45179), Value(5.0)), n3_45180));
(void)({ const Value t83122[] = {x_45152, (truthy(({ const Value t83123 = short2_45171->v; !truthy(t83123) ? t83123 : get(q2_45177, NM(302), SITE(51797)); })) ? get(q2_45177, NM(302), SITE(51795)) : get(q2_45177, NM(126), SITE(51796))), X_45183, Y_45169, z_45170->v, grey2_45158}; call(G.label_60, undefined, t83122, uint32_t(6)); });
(void)({ Value t83126 = get(q2_45177, NM(174), SITE(51798)); Value t83127 = ({ const Value t83124[] = {add(z_45170->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83124, uint32_t(2)); }); f4(x_45152, t83126, r4_45184, Y_45169, t83127, ({ const Value t83125 = get(q2_45177, NM(186), SITE(51799)); truthy(t83125) ? t83125 : get(G.C_30, NM(39), SITE(51800)); }), undefined); });
if (truthy(get(q2_45177, NM(125), SITE(51801)))) {
(void)({ const Value t83128[] = {x_45152, get(q2_45177, NM(125), SITE(51802)), add(r4_45184, Value(2.5)), Y_45169, z_45170->v, grey2_45158}; call(G.label_60, undefined, t83128, uint32_t(6)); });
}
if (!looseEqual(get(q2_45177, NM(146), SITE(51803)), null)) {
{
if (less(lengthOf(L5_45167, SITE(51804)), Value(2.0), 0)) {
(void)({ const Value t83129[] = {x_45152, add(add(X_45183, a2_45179), Value(7.0)), Value((num(Y_45169) - 6.0)), Value(Jmax(10.0, (((((num(r4_45184) - num(n3_45180)) - 7.0) - num(X_45183)) - num(a2_45179)) - 7.0))), q2_45177}; call(G.bar2_5449, undefined, t83129, uint32_t(5)); });
} else {
(void)({ const Value t83130[] = {x_45152, X_45183, add(Y_45169, Value(3.0)), all6_45182, q2_45177}; call(G.bar2_5449, undefined, t83130, uint32_t(5)); });
}
}
}
return undefined;
}
// dreamFor 170596
Value f5602(Value s2_45730, Value c2_45731, Box* die2_45478) { 
Value k_45732 = ({ const Value t84260 = f5599(s2_45730, die2_45478); ({ const Value t84261[] = {Value(function(w5603, "", 1, {c2_45731}, 2))}; invoke(t84260, NM(208), SITE(52991), t84261, uint32_t(1)); }); });
return (truthy(({ const Value t84264 = k_45732; !truthy(t84264) ? t84264 : Value(!truthy(({ const Value t84263 = get(get(s2_45730, NM(2143), SITE(52992)), NM(2146), SITE(52993)); !truthy(t84263) ? t84263 : Value(({ Value t84262 = get(get(get(s2_45730, NM(2143), SITE(52994)), NM(2146), SITE(52995)), NM(80), SITE(52996)); !equal(t84262, get(c2_45731, NM(80), SITE(52997))); })); }))); })) ? k_45732 : TX(2));
}
// function 170966
Value w5651(const Call& c) { (void)c;   const Value keep4_45851 = c.fn->held_()[0]; Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_45849 = c.fn->held_()[2]; const Value at19_45850 = c.fn->held_()[3];  Value x_45852 = c[0]; 
return made(SHAPE(872), {(truthy(({ const bool t84622 = equal(get(x_45852, NM(80), SITE(53299)), TX(178)); !t84622 ? Value(t84622) : keep4_45851; })) ? get(get(x_45852, NM(400), SITE(53296)), NM(91), SITE(53297)) : get(x_45852, NM(91), SITE(53298))), get(x_45852, NM(39), SITE(53300)), (truthy(({ const Value t84632 = ({ const bool t84631 = equal(get(x_45852, NM(80), SITE(53313)), TX(178)); !t84631 ? Value(t84631) : keep4_45851; }); !truthy(t84632) ? t84632 : Value(!truthy(get(get(x_45852, NM(400), SITE(53314)), NM(2173), SITE(53315)))); })) ? TX(2) : ({ const Value t84629 = ({ const Value t84627 = listed({(truthy(get((truthy(({ const bool t84625 = equal(get(x_45852, NM(80), SITE(53305)), TX(178)); !t84625 ? Value(t84625) : keep4_45851; })) ? get(x_45852, NM(400), SITE(53304)) : x_45852), NM(743), SITE(53306))) ? ({ const Value t84623[] = {get((truthy(({ const bool t84624 = equal(get(x_45852, NM(80), SITE(53302)), TX(178)); !t84624 ? Value(t84624) : keep4_45851; })) ? get(x_45852, NM(400), SITE(53301)) : x_45852), NM(743), SITE(53303))}; call(money2_45492->v, undefined, t84623, uint32_t(1)); }) : TX(2)), f5649(get((truthy(({ const bool t84626 = equal(get(x_45852, NM(80), SITE(53308)), TX(178)); !t84626 ? Value(t84626) : keep4_45851; })) ? get(x_45852, NM(400), SITE(53307)) : x_45852), NM(2173), SITE(53309)))}); ({ const Value t84628[] = {global(NM(332), SITE(53310))}; invoke(t84627, NM(70), SITE(53311), t84628, uint32_t(1)); }); }); ({ const Value t84630[] = {TX(2834)}; invoke(t84629, NM(17), SITE(53312), t84630, uint32_t(1)); }); })), ({ const Value t84633 = done2_45849; ({ const Value t84634[] = {get(x_45852, NM(80), SITE(53316))}; invoke(t84633, NM(443), SITE(53317), t84634, uint32_t(1)); }); }), Value(equal(get(x_45852, NM(80), SITE(53318)), at19_45850))});
}
// rivalFor 172246
Value f5715(Value s2_46080, Value c2_46081, Value q2_46082, Value speedOf_46043, Value RIVALS2_46022, Value stamp3_46023, Value D11_46020, Value CARS7_46021) { Globals& G = *now_; 
if (!truthy(get(q2_46082, NM(482), SITE(53703)))) {
return TX(2);
}
Value v_46083 = f5705(c2_46081, D11_46020); Value l_46084 = ({ const Value t85006 = ({ const Value t85004 = global(NM(50), SITE(53704)); ({ const Value t85005[] = {RIVALS2_46022}; invoke(t85004, NM(112), SITE(53705), t85005, uint32_t(1)); }); }); ({ const Value t85007[] = {Value(function(w5716, "", 1, {s2_46080, stamp3_46023, RIVALS2_46022, c2_46081, v_46083, CARS7_46021}, 2))}; invoke(t85006, NM(70), SITE(53706), t85007, uint32_t(1)); }); });
return (truthy(lengthOf(l_46084, SITE(53710))) ? element(l_46084, std::floor(({ Value t85010 = ({ const Value t85008[] = {({ const Value t85009 = get(s2_46080, NM(492), SITE(53707)); truthy(t85009) ? t85009 : Value(1.0); }), get(q2_46082, NM(4), SITE(53708)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85008, uint32_t(4)); }); (num(t85010) * num(lengthOf(l_46084, SITE(53709)))); }))) : TX(2));
}
// function 174548
Value w5874(const Call& c) { (void)c;     Value x_46654 = c[0]; 
return get(x_46654, NM(126), SITE(55516));
}
// myPart 174891
Value f5910(Value s2_46789, Value car3_46790, Value cost_46791) { Globals& G = *now_; 
Value v_46792 = ({ const Value t87548[] = {({ const Value t87549[] = {cost_46791, Value(0.0), Value(Jmax(0.0, ({ Value t87551 = get(car3_46790, NM(2271), SITE(56131)); (num(t87551) - num(({ const Value t87550 = get(car3_46790, NM(2370), SITE(56132)); truthy(t87550) ? t87550 : Value(0.0); }))); })))}; call(G.clamp40_5703, undefined, t87549, uint32_t(3)); })}; call(G.round52_5708, undefined, t87548, uint32_t(1)); });
(void)({ const Value t87553 = add(({ const Value t87552 = get(car3_46790, NM(2370), SITE(56133)); truthy(t87552) ? t87552 : Value(0.0); }), v_46792); set(car3_46790, NM(2370), t87553, SITE(56134)); t87553; });
if (truthy(v_46792)) {
(void)f5763(s2_46789, Value((-num(v_46792))), TX(3303));
}
return v_46792;
}
// close 175028
Value f5918(Value s2_46836) { Globals& G = *now_; 
if (truthy(({ const Value t87726 = get(s2_46836, NM(2075), SITE(56315)); !truthy(t87726) ? t87726 : Value(equal(({ Value t87724; t87724 = ({ const Value t87725 = get(get(s2_46836, NM(2240), SITE(56316)), NM(602), SITE(56317)); if (t87725.none()) goto L87723; get(t87725, NM(489), SITE(56318)); }); L87723: t87724; }), TX(3557))); }))) {
(void)({ Value t87729 = get(s2_46836, NM(2075), SITE(56319)); ({ const Value t87728 = ({ const Value t87727[] = {s2_46836}; call(G.stamp2_5821, undefined, t87727, uint32_t(1)); }); set(t87729, NM(575), t87728, SITE(56320)); t87728; }); });
}
Value e_46837 = get(s2_46836, NM(2240), SITE(56321)); Value car3_46838 = ({ const Value t87731 = ({ const Value t87730[] = {s2_46836}; call(G.carOf2_5918, undefined, t87730, uint32_t(1)); }); truthy(t87731) ? t87731 : made(SHAPE(971), {get(e_46837, NM(495), SITE(56322)), Value((-1.0)), Value(array())}); }); Value lines7_46839 = Value(array()); Value c2_46840 = ({ Value t87732 = G.CARS6_5718; element(t87732, get(car3_46838, NM(495), SITE(56323))); });
Value got_46841 = Value(0.0); Value name_46842 = ({ const Value t87733[] = {get(car3_46838, NM(495), SITE(56324)), ({ const Value t87734[] = {e_46837, car3_46838}; call(G.foreign_5730, undefined, t87734, uint32_t(2)); })}; call(G.ours2_5727, undefined, t87733, uint32_t(2)); });
if ((((equal(get(e_46837, NM(83), SITE(56325)), TX(981)) || equal(get(e_46837, NM(83), SITE(56326)), TX(3491))) || equal(get(e_46837, NM(83), SITE(56327)), TX(3356))) || equal(get(e_46837, NM(83), SITE(56328)), TX(3580)))) {
{
if (equal(get(e_46837, NM(83), SITE(56329)), TX(981))) {
(void)f5929(s2_46836, e_46837);
}
double idx_46843 = (truthy(get(e_46837, NM(2251), SITE(56334))) ? 0.0 : Jmax(1.0, ({ double t87736 = ({ Value t87735 = get(e_46837, NM(1168), SITE(56330)); (num(t87735) - num(get(e_46837, NM(15), SITE(56331)))); }); (t87736 + ((equal(get(e_46837, NM(1912), SITE(56332)), TX(2895)) || equal(get(e_46837, NM(1912), SITE(56333)), TX(3306))) ? 0.0 : 1.0)); }))); Value p_46844 = (truthy(({ const Value t87738 = get(e_46837, NM(2220), SITE(56336)); truthy(t87738) ? t87738 : get(e_46837, NM(2251), SITE(56337)); })) ? ({ const Value t87737 = element(get(e_46837, NM(2233), SITE(56335)), idx_46843); truthy(t87737) ? t87737 : Value(0.0); }) : Value(0.0));
if (truthy(p_46844)) {
(void)(got_46841 = f5764(s2_46836, p_46844, undefined, undefined));
}
if (truthy(get(e_46837, NM(2251), SITE(56338)))) {
{
(void)({ const Value t87739[] = {s2_46836, get(e_46837, NM(145), SITE(56339))}; call(G.known3_5788, undefined, t87739, uint32_t(2)); });
Value w_46845 = ({ const Value t87741 = ({ const Value t87740 = get(e_46837, NM(2295), SITE(56340)); truthy(t87740) ? t87740 : get(e_46837, NM(2328), SITE(56341)); }); truthy(t87741) ? t87741 : (truthy(get(e_46837, NM(1571), SITE(56343))) ? TX(2646) : get(e_46837, NM(83), SITE(56342))); });
if (truthy(({ Value t87743; t87743 = ({ const Value t87744 = get(e_46837, NM(2195), SITE(56344)); if (t87744.none()) goto L87742; get(t87744, NM(203), SITE(56345)); }); L87742: t87743; }))) {
{
if (!truthy(({ const Value t87747 = ({ const Value t87745 = global(NM(50), SITE(56346)); ({ const Value t87746[] = {get(s2_46836, NM(2280), SITE(56347))}; invoke(t87745, NM(1411), SITE(56348), t87746, uint32_t(1)); }); }); ({ const Value t87748[] = {global(NM(332), SITE(56349))}; invoke(t87747, NM(73), SITE(56350), t87748, uint32_t(1)); }); }))) {
(void)({ const double t87749 = 1.0; set(get(s2_46836, NM(2143), SITE(56351)), NM(2374), Value(t87749), SITE(56352)); t87749; });
}
}
} else {
if (truthy(get(get(s2_46836, NM(2143), SITE(56353)), NM(2374), SITE(56354)))) {
(void)({ const double t87750 = 0.0; set(get(s2_46836, NM(2143), SITE(56355)), NM(2374), Value(t87750), SITE(56356)); t87750; });
}
}
(void)({ Value t87753 = get(s2_46836, NM(2280), SITE(56358)); ({ const Value t87752 = add(({ const Value t87751 = element(get(s2_46836, NM(2280), SITE(56357)), w_46845); truthy(t87751) ? t87751 : Value(0.0); }), Value(1.0)); put(t87753, w_46845, t87752); t87752; }); });
(void)f5842(s2_46836, TX(264), undefined);
}
}
if (!truthy(get(e_46837, NM(2147), SITE(56359)))) {
(void)f5842(s2_46836, TX(767), undefined);
}
if (truthy(({ const bool t87754 = equal(get(e_46837, NM(83), SITE(56360)), TX(981)); !t87754 ? Value(t87754) : get(e_46837, NM(2251), SITE(56361)); }))) {
(void)({ const Value t87755[] = {s2_46836, e_46837, TX(3154), Value(5.0)}; call(G.gain_5931, undefined, t87755, uint32_t(4)); });
} else {
if (truthy(({ const bool t87756 = equal(get(e_46837, NM(83), SITE(56362)), TX(981)); !t87756 ? Value(t87756) : get(e_46837, NM(2365), SITE(56363)); }))) {
(void)({ const Value t87757[] = {s2_46836, e_46837, TX(3154), Value(2.0)}; call(G.gain_5931, undefined, t87757, uint32_t(4)); });
}
}
(void)({ const Value t87758[] = {s2_46836, f5930(s2_46836, e_46837, car3_46838, got_46841), (truthy(get(e_46837, NM(2251), SITE(56364))) ? TX(3061) : TX(2))}; call(G.note_5784, undefined, t87758, uint32_t(3)); });
}
}
if (equal(get(e_46837, NM(83), SITE(56365)), TX(3554))) {
{
Value g_46846 = get(e_46837, NM(127), SITE(56366)); Value m3_46847 = ({ Value t87759 = get(s2_46836, NM(2166), SITE(56367)); element(t87759, get(g_46846, NM(1913), SITE(56368))); }); Value r4_46848 = ({ Value t87760 = G.RIVALS_5771; element(t87760, get(g_46846, NM(1913), SITE(56369))); });
if (truthy(({ const Value t87761 = get(e_46837, NM(2375), SITE(56370)); !truthy(t87761) ? t87761 : Value(!truthy(get(e_46837, NM(1312), SITE(56371)))); }))) {
{
(void)({ const Value t87762[] = {s2_46836, Value((-3.0))}; call(G.known3_5788, undefined, t87762, uint32_t(2)); });
(void)({ const Value t87763[] = {s2_46836, glue({TX(3745), get(r4_46848, NM(126), SITE(56372)), TX(3746)}), TX(3030)}; call(G.note_5784, undefined, t87763, uint32_t(3)); });
}
} else {
if (truthy(get(g_46846, NM(1027), SITE(56373)))) {
{
(void)({ Value t87765 = get(s2_46836, NM(2143), SITE(56374)); ({ const double t87764 = 1.0; put(t87765, add(TX(2255), get(s2_46836, NM(678), SITE(56375))), Value(t87764)); t87764; }); });
if (truthy(get(e_46837, NM(2251), SITE(56376)))) {
{
Value n3_46849 = f5765(s2_46836, get(r4_46848, NM(495), SITE(56377)), Value(0.35));
(void)({ const double t87766 = 0.0; set(n3_46849, NM(2150), Value(t87766), SITE(56378)); t87766; });
(void)({ const Value t87772 = ({ const Value t87768 = ({ Value t87767 = G.PAINTS_371; element(t87767, get(r4_46848, NM(495), SITE(56379))); }); ({ const Value t87769[] = {({ const Value t87770[] = {get(r4_46848, NM(495), SITE(56380)), ({ const Value t87771[] = {get(r4_46848, NM(126), SITE(56381))}; call(G.idOf_384, undefined, t87771, uint32_t(1)); }), null}; call(G.other_387, undefined, t87770, uint32_t(3)); })}; invoke(t87768, NM(229), SITE(56382), t87769, uint32_t(1)); }); }); set(n3_46849, NM(1223), t87772, SITE(56383)); t87772; });
(void)({ const Value t87773 = get(s2_46836, NM(1508), SITE(56384)); ({ const Value t87774[] = {n3_46849}; invoke(t87773, NM(2), SITE(56385), t87774, uint32_t(1)); }); });
(void)({ const Value t87776 = add(({ const Value t87775[] = {s2_46836}; call(G.stamp2_5821, undefined, t87775, uint32_t(1)); }), Value(8.0)); set(m3_46847, NM(143), t87776, SITE(56386)); t87776; });
(void)({ const double t87777 = 5.0; set(m3_46847, NM(2282), Value(t87777), SITE(56387)); t87777; });
(void)({ const Value t87778[] = {s2_46836, Value(8.0)}; call(G.known3_5788, undefined, t87778, uint32_t(2)); });
(void)({ const Value t87779[] = {s2_46836, glue({TX(3747), get(r4_46848, NM(126), SITE(56388)), TX(3748), get(e_46837, NM(2361), SITE(56389)), TX(67), ({ const Value t87780[] = {({ const Value t87781[] = {r4_46848}; call(G.he_5779, undefined, t87781, uint32_t(1)); })}; call(G.cap3_5781, undefined, t87780, uint32_t(1)); }), TX(3749), ({ const Value t87782[] = {r4_46848}; call(G.his_5780, undefined, t87782, uint32_t(1)); }), TX(67), ({ const Value t87783[] = {get(r4_46848, NM(495), SITE(56390)), TX(3750), TX(3751)}; call(G.by2_5735, undefined, t87783, uint32_t(3)); }), TX(3752), ({ const Value t87784[] = {get(r4_46848, NM(495), SITE(56391))}; call(G.a_5736, undefined, t87784, uint32_t(1)); }), TX(2883)}), TX(3061)}; call(G.note_5784, undefined, t87779, uint32_t(3)); });
}
} else {
{
(void)({ const Value t87787 = ({ const Value t87785 = get(s2_46836, NM(1508), SITE(56392)); ({ const Value t87786[] = {Value(function(w5919, "", 1, {car3_46838}, 2))}; invoke(t87785, NM(70), SITE(56393), t87786, uint32_t(1)); }); }); set(s2_46836, NM(1508), t87787, SITE(56394)); t87787; });
(void)({ const bool t87788 = true; set(e_46837, NM(1135), Value(t87788), SITE(56395)); t87788; });
(void)({ const Value t87789[] = {s2_46836, Value(3.0)}; call(G.known3_5788, undefined, t87789, uint32_t(2)); });
(void)({ const Value t87790[] = {s2_46836, glue({TX(3747), get(r4_46848, NM(126), SITE(56396)), TX(3748), get(e_46837, NM(2361), SITE(56397)), TX(3753), ({ const Value t87791[] = {get(car3_46838, NM(495), SITE(56398)), TX(3750), TX(3751)}; call(G.by2_5735, undefined, t87791, uint32_t(3)); }), TX(3754)}), TX(3030)}; call(G.note_5784, undefined, t87790, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_46837, NM(2251), SITE(56399)))) {
{
(void)(got_46841 = f5764(s2_46836, get(g_46846, NM(2304), SITE(56400)), TX(3755), Value(false)));
(void)({ const Value t87792 = m3_46847; const Value t87794 = get(t87792, NM(2233), SITE(56401)); const double t87795 = (num(t87794) - num(get(g_46846, NM(2304), SITE(56402)))); set(t87792, NM(2233), Value(t87795), SITE(56403)); t87795; });
(void)({ const Value t87797 = add(({ const Value t87796 = get(m3_46847, NM(2376), SITE(56404)); truthy(t87796) ? t87796 : Value(0.0); }), Value(1.0)); set(m3_46847, NM(2376), t87797, SITE(56405)); t87797; });
(void)({ Value t87801 = get(s2_46836, NM(2143), SITE(56408)); ({ const Value t87800 = ({ const Value t87798[] = {add(({ const Value t87799 = get(get(s2_46836, NM(2143), SITE(56406)), NM(1587), SITE(56407)); truthy(t87799) ? t87799 : Value(0.0); }), Value(1.0))}; call(G.r2_5704, undefined, t87798, uint32_t(1)); }); set(t87801, NM(1587), t87800, SITE(56409)); t87800; }); });
(void)({ const Value t87802[] = {s2_46836, Value(1.5)}; call(G.known3_5788, undefined, t87802, uint32_t(2)); });
(void)({ const Value t87805 = ({ Value t87804 = ({ const Value t87803[] = {s2_46836}; call(G.stamp2_5821, undefined, t87803, uint32_t(1)); }); add(t87804, Value((less(get(m3_46847, NM(2376), SITE(56410)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_46847, NM(2284), t87805, SITE(56411)); t87805; });
if (less(get(m3_46847, NM(2376), SITE(56412)), Value(3.0), 3)) {
(void)({ const double t87806 = 0.0; set(m3_46847, NM(2376), Value(t87806), SITE(56413)); t87806; });
}
(void)({ const Value t87807[] = {s2_46836, ({ Value t87819 = ({ const Value t87808[] = {s2_46836, TX(3756), listed({glue({TX(3474), ({ const Value t87809[] = {got_46841}; call(G.money_5707, undefined, t87809, uint32_t(1)); }), TX(3757), get(r4_46848, NM(126), SITE(56414)), TX(3758), get(e_46837, NM(2361), SITE(56415))}), glue({get(r4_46848, NM(126), SITE(56416)), TX(2834), ({ const Value t87810[] = {get(g_46846, NM(2304), SITE(56417))}; call(G.money_5707, undefined, t87810, uint32_t(1)); }), TX(3759), get(e_46837, NM(2361), SITE(56418)), TX(67), ({ const Value t87811[] = {({ const Value t87812[] = {r4_46848}; call(G.he_5779, undefined, t87812, uint32_t(1)); })}; call(G.cap3_5781, undefined, t87811, uint32_t(1)); }), TX(3760)}), glue({TX(3761), get(r4_46848, NM(126), SITE(56419)), TX(3038), get(e_46837, NM(2361), SITE(56420)), TX(67), ({ const Value t87813[] = {got_46841}; call(G.money_5707, undefined, t87813, uint32_t(1)); }), TX(3762)})})}; call(G.say3_5716, undefined, t87808, uint32_t(3)); }); add(t87819, (({ Value t87818 = get(m3_46847, NM(2284), SITE(56421)); less(t87818, add(({ const Value t87817[] = {s2_46836}; call(G.stamp2_5821, undefined, t87817, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t87814[] = {({ const Value t87815[] = {r4_46848}; call(G.he_5779, undefined, t87815, uint32_t(1)); })}; call(G.cap3_5781, undefined, t87814, uint32_t(1)); }), TX(3763), ({ const Value t87816[] = {r4_46848}; call(G.he_5779, undefined, t87816, uint32_t(1)); }), TX(3764)}) : TX(2))); }), TX(3061)}; call(G.note_5784, undefined, t87807, uint32_t(3)); });
}
} else {
{
(void)f5763(s2_46836, Value((-num(get(g_46846, NM(2304), SITE(56422))))), TX(3755));
(void)({ const Value t87820 = m3_46847; const Value t87822 = get(t87820, NM(2233), SITE(56423)); const Value t87823 = add(t87822, get(g_46846, NM(2304), SITE(56424))); set(t87820, NM(2233), t87823, SITE(56425)); t87823; });
(void)({ const double t87824 = 0.0; set(m3_46847, NM(2376), Value(t87824), SITE(56426)); t87824; });
(void)({ const Value t87826 = add(({ const Value t87825[] = {s2_46836}; call(G.stamp2_5821, undefined, t87825, uint32_t(1)); }), Value(1.0)); set(m3_46847, NM(2284), t87826, SITE(56427)); t87826; });
(void)({ const Value t87827[] = {s2_46836, ({ const Value t87828[] = {s2_46836, TX(3765), listed({glue({TX(3766), ({ const Value t87829[] = {get(g_46846, NM(2304), SITE(56428))}; call(G.money_5707, undefined, t87829, uint32_t(1)); }), TX(3103), get(r4_46848, NM(126), SITE(56429)), TX(3038), get(e_46837, NM(2361), SITE(56430))}), glue({get(r4_46848, NM(126), SITE(56431)), TX(3767), ({ const Value t87830[] = {get(g_46846, NM(2323), SITE(56432))}; call(G.sec5_5709, undefined, t87830, uint32_t(1)); }), TX(3038), (less(get(r4_46848, NM(2321), SITE(56434)), Value(0.05), 1) ? add(add(TX(3768), ({ const Value t87831[] = {get(g_46846, NM(2323), SITE(56433))}; call(G.sec5_5709, undefined, t87831, uint32_t(1)); })), TX(3038)) : TX(3769)), get(e_46837, NM(2361), SITE(56435)), TX(67), ({ const Value t87832[] = {get(g_46846, NM(2304), SITE(56436))}; call(G.money_5707, undefined, t87832, uint32_t(1)); }), TX(3770)}), glue({TX(3771), ({ const Value t87833[] = {get(g_46846, NM(2304), SITE(56437))}; call(G.money_5707, undefined, t87833, uint32_t(1)); }), TX(3038), get(e_46837, NM(2361), SITE(56438)), TX(67), ({ const Value t87834[] = {({ const Value t87835[] = {r4_46848}; call(G.he_5779, undefined, t87835, uint32_t(1)); })}; call(G.cap3_5781, undefined, t87834, uint32_t(1)); }), TX(3772)})})}; call(G.say3_5716, undefined, t87828, uint32_t(3)); }), TX(3030)}; call(G.note_5784, undefined, t87827, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_46837, NM(83), SITE(56439)), TX(3553))) {
{
Value l_46851 = ({ const Value t87838 = ({ const Value t87836 = get(e_46837, NM(2089), SITE(56440)); ({ const Value t87837[] = {Value(function(w5920, "", 1, {}, 2))}; invoke(t87836, NM(70), SITE(56441), t87837, uint32_t(1)); }); }); ({ const Value t87839[] = {Value(function(w5921, "", 1, {}, 2))}; invoke(t87838, NM(16), SITE(56442), t87839, uint32_t(1)); }); });
Value best0_46852 = ({ const Value t87840 = get(e_46837, NM(2332), SITE(56443)); !t87840.none() ? t87840 : Value(99.0); });
if (truthy(({ const Value t87849 = lengthOf(l_46851, SITE(56444)); !truthy(t87849) ? t87849 : Value((({ Value t87843 = ({ const Value t87841 = global(NM(14), SITE(56445)); ({ Arr* t87842 = array(1); spread(t87842, l_46851); const Value t87842r = invoke(t87841, NM(134), SITE(56446), t87842->a, uint32_t(t87842->n)); keep(t87842); t87842r; }); }); less(t87843, Value((num(best0_46852) - 0.03)), 0); }) || (({ Value t87848 = ({ const Value t87844 = global(NM(14), SITE(56447)); ({ Arr* t87845 = array(1); spread(t87845, l_46851); const Value t87845r = invoke(t87844, NM(130), SITE(56448), t87845->a, uint32_t(t87845->n)); keep(t87845); t87845r; }); }); (num(t87848) - num(({ const Value t87846 = global(NM(14), SITE(56449)); ({ Arr* t87847 = array(1); spread(t87847, l_46851); const Value t87847r = invoke(t87846, NM(134), SITE(56450), t87847->a, uint32_t(t87847->n)); keep(t87847); t87847r; }); }))); }) > 0.45))); }))) {
{
double best2_46855 = num(({ const Value t87850 = global(NM(14), SITE(56451)); ({ Arr* t87851 = array(1); spread(t87851, l_46851); const Value t87851r = invoke(t87850, NM(134), SITE(56452), t87851->a, uint32_t(t87851->n)); keep(t87851); t87851r; }); })); double sp_46856 = (num(({ const Value t87852 = global(NM(14), SITE(56453)); ({ Arr* t87853 = array(1); spread(t87853, l_46851); const Value t87853r = invoke(t87852, NM(130), SITE(56454), t87853->a, uint32_t(t87853->n)); keep(t87853); t87853r; }); })) - best2_46855);
(void)({ const Value t87854[] = {s2_46836, ({ const Value t87855[] = {s2_46836, TX(3553), listed({glue({TX(3773), lengthOf(l_46851, SITE(56455)), TX(3774), (less(lengthOf(l_46851, SITE(56456)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3775), name_46842, TX(3776), ({ const Value t87856[] = {Value(best2_46855)}; call(G.sec5_5709, undefined, t87856, uint32_t(1)); }), (less(lengthOf(l_46851, SITE(56457)), Value(2.0), 1) ? glue({TX(3777), ({ const Value t87857[] = {Value(sp_46856)}; call(G.sec5_5709, undefined, t87857, uint32_t(1)); })}) : TX(2)), TX(2883)}), glue({TX(3778), ({ const Value t87858[] = {Value(best2_46855)}; call(G.sec5_5709, undefined, t87858, uint32_t(1)); }), TX(3779), name_46842, TX(3038), (truthy(get(e_46837, NM(2335), SITE(56458))) ? TX(3780) : TX(3781))}), glue({lengthOf(l_46851, SITE(56459)), TX(3774), (less(lengthOf(l_46851, SITE(56460)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2982), ({ const Value t87859[] = {Value(best2_46855)}; call(G.sec5_5709, undefined, t87859, uint32_t(1)); }), TX(3782)})})}; call(G.say3_5716, undefined, t87855, uint32_t(3)); })}; call(G.note_5784, undefined, t87854, uint32_t(2)); });
}
}
if (truthy(({ const Value t87862 = get(e_46837, NM(2147), SITE(56461)); !truthy(t87862) ? t87862 : Value(!truthy(({ const Value t87860 = get(e_46837, NM(2238), SITE(56462)); ({ const Value t87861[] = {Value(function(w5922, "", 1, {}, 2))}; invoke(t87860, NM(73), SITE(56463), t87861, uint32_t(1)); }); }))); }))) {
(void)({ const Value t87863[] = {s2_46836, glue({TX(3209), name_46842, TX(3783), ({ const Value t87867 = ({ Value t87865; t87865 = ({ const Value t87866 = get(e_46837, NM(1883), SITE(56464)); if (t87866.none()) goto L87864; element(t87866, 0.0); }); L87864: t87865; }); truthy(t87867) ? t87867 : TX(2); })}), TX(3030)}; call(G.note_5784, undefined, t87863, uint32_t(3)); });
}
}
}
if (equal(get(e_46837, NM(83), SITE(56465)), TX(3551))) {
{
Value d_46858 = (equal(get(e_46837, NM(1450), SITE(56466)), Value(4.0)) ? TX(3784) : TX(3785));
if (truthy(get(e_46837, NM(2251), SITE(56467)))) {
{
(void)(got_46841 = f5764(s2_46836, Value((750.0 + (num(get(c2_46840, NM(2246), SITE(56468))) * 0.004))), undefined, undefined));
(void)({ const Value t87868[] = {s2_46836, Value(6.0)}; call(G.known3_5788, undefined, t87868, uint32_t(2)); });
(void)({ const Value t87869[] = {s2_46836, glue({TX(3786), d_46858, TX(3787), ({ const Value t87870[] = {get(car3_46838, NM(495), SITE(56469))}; call(G.a_5736, undefined, t87870, uint32_t(1)); }), TX(3788), ({ const Value t87871[] = {get(({ Value t87872 = get(s2_46836, NM(1215), SITE(56470)); element(t87872, glue({get(car3_46838, NM(495), SITE(56471)), TX(2883), get(e_46837, NM(1450), SITE(56472))})); }), NM(2090), SITE(56473)), Value(3.0)}; call(G.sec5_5709, undefined, t87871, uint32_t(2)); }), TX(3038), ({ const Value t87873[] = {got_46841}; call(G.money_5707, undefined, t87873, uint32_t(1)); }), TX(3789)}), TX(3061)}; call(G.note_5784, undefined, t87869, uint32_t(3)); });
}
} else {
(void)({ const Value t87874[] = {s2_46836, glue({TX(3790), d_46858, TX(3038), ({ const Value t87875 = get(e_46837, NM(2361), SITE(56474)); truthy(t87875) ? t87875 : TX(3791); })})}; call(G.note_5784, undefined, t87874, uint32_t(2)); });
}
}
}
if (equal(get(e_46837, NM(83), SITE(56475)), TX(767))) {
{
Value bent2_46859 = ({ const Value t87876 = get(e_46837, NM(2238), SITE(56476)); ({ const Value t87877[] = {Value(function(w5923, "", 1, {}, 2))}; invoke(t87876, NM(73), SITE(56477), t87877, uint32_t(1)); }); });
if (truthy(({ const bool t87878 = !truthy(bent2_46859); !t87878 ? Value(t87878) : get(e_46837, NM(1312), SITE(56478)); }))) {
{
(void)(got_46841 = f5764(s2_46836, ({ Value t87879 = get(e_46837, NM(2233), SITE(56479)); element(t87879, (truthy(get(e_46837, NM(2251), SITE(56480))) ? 0.0 : 1.0)); }), TX(3351), Value(false)));
(void)({ const Value t87880[] = {s2_46836, Value((truthy(get(e_46837, NM(2251), SITE(56481))) ? 8.0 : 5.0))}; call(G.known3_5788, undefined, t87880, uint32_t(2)); });
(void)({ const Value t87881[] = {s2_46836, glue({TX(3792), name_46842, TX(3038), (truthy(get(({ const Value t87885 = get(e_46837, NM(2089), SITE(56485)); ({ const Value t87886[] = {Value((-1.0))}; invoke(t87885, NM(81), SITE(56486), t87886, uint32_t(1)); }); }), NM(2090), SITE(56487))) ? add(({ const Value t87882[] = {get(({ const Value t87883 = get(e_46837, NM(2089), SITE(56482)); ({ const Value t87884[] = {Value((-1.0))}; invoke(t87883, NM(81), SITE(56483), t87884, uint32_t(1)); }); }), NM(2090), SITE(56484))}; call(G.sec5_5709, undefined, t87882, uint32_t(1)); }), TX(3793)) : TX(2)), (truthy(get(e_46837, NM(2251), SITE(56488))) ? TX(3794) : TX(3795)), TX(3796), ({ const Value t87887[] = {get(e_46837, NM(2034), SITE(56489))}; call(G.carName_5724, undefined, t87887, uint32_t(1)); }), TX(3038), ({ const Value t87888[] = {s2_46836, TX(767), listed({TX(3797), TX(3798), TX(3799)})}; call(G.say3_5716, undefined, t87888, uint32_t(3)); })}), TX(3061)}; call(G.note_5784, undefined, t87881, uint32_t(3)); });
}
} else {
(void)({ const Value t87889[] = {s2_46836, glue({TX(3800), name_46842, TX(3801)}), TX(3030)}; call(G.note_5784, undefined, t87889, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87894 = ({ const Value t87893 = ({ const Value t87892 = ({ const Value t87891 = ({ const Value t87890 = get(e_46837, NM(2147), SITE(56490)); !truthy(t87890) ? t87890 : Value(!truthy(get(e_46837, NM(1135), SITE(56491)))); }); !truthy(t87891) ? t87891 : Value(!truthy(get(e_46837, NM(1119), SITE(56492)))); }); !truthy(t87892) ? t87892 : c2_46840; }); !truthy(t87893) ? t87893 : Value(!equal(get(c2_46840, NM(83), SITE(56493)), TX(3355))); }); !truthy(t87894) ? t87894 : Value(!truthy(get(car3_46838, NM(2167), SITE(56494)))); }))) {
{
(void)f5763(s2_46836, Value((-G.TOW3_5767)), TX(3303));
(void)({ const Value t87895 = lines7_46839; ({ const Value t87896[] = {glue({TX(3802), ({ const Value t87897[] = {Value(G.TOW3_5767)}; call(G.money_5707, undefined, t87897, uint32_t(1)); }), TX(2883)})}; invoke(t87895, NM(2), SITE(56495), t87896, uint32_t(1)); }); });
if (!equal(get(e_46837, NM(83), SITE(56496)), TX(3553))) {
(void)({ const Value t87898[] = {s2_46836, ({ const Value t87905 = glue({TX(3803), ({ const Value t87899[] = {Value(G.TOW3_5767)}; call(G.money_5707, undefined, t87899, uint32_t(1)); }), TX(3038), ({ const Value t87904 = ({ Value t87901; t87901 = ({ const Value t87902 = get(e_46837, NM(1883), SITE(56497)); if (t87902.none()) goto L87900; ({ const Value t87903[] = {Value(function(w5924, "", 1, {}, 2))}; invoke(t87902, NM(208), SITE(56498), t87903, uint32_t(1)); }); }); L87900: t87901; }); truthy(t87904) ? t87904 : TX(2); })}); invoke(t87905, NM(328), SITE(56499), nullptr, uint32_t(0)); }), TX(3030)}; call(G.note_5784, undefined, t87898, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87909 = ({ const Value t87906 = get(e_46837, NM(2147), SITE(56500)); !truthy(t87906) ? t87906 : get(car3_46838, NM(2167), SITE(56501)); }); !truthy(t87909) ? t87909 : Value(!truthy(({ const Value t87907 = get(e_46837, NM(2238), SITE(56502)); ({ const Value t87908[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t87907, NM(73), SITE(56503), t87908, uint32_t(1)); }); }))); }))) {
{
Value b_46863 = f5910(s2_46836, car3_46838, Value((num(({ const Value t87913 = ({ Value t87911; t87911 = ({ const Value t87912 = c2_46840; if (t87912.none()) goto L87910; get(t87912, NM(2134), SITE(56504)); }); L87910: t87911; }); truthy(t87913) ? t87913 : Value(0.0); })) * 0.25)));
(void)({ const Value t87914[] = {s2_46836, glue({TX(3804), (truthy(get(e_46837, NM(87), SITE(56505))) ? TX(3805) : TX(3685)), TX(67), name_46842, TX(3038), (truthy(b_46863) ? glue({({ const Value t87915[] = {b_46863}; call(G.money_5707, undefined, t87915, uint32_t(1)); }), TX(3806)}) : TX(3689))}), TX(3030)}; call(G.note_5784, undefined, t87914, uint32_t(3)); });
if (truthy(b_46863)) {
(void)({ const Value t87916 = lines7_46839; ({ const Value t87917[] = {glue({({ const Value t87918[] = {b_46863}; call(G.money_5707, undefined, t87918, uint32_t(1)); }), TX(3807)})}; invoke(t87916, NM(2), SITE(56506), t87917, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87920 = ({ const Value t87919 = get(s2_46836, NM(2197), SITE(56507)); !truthy(t87919) ? t87919 : Value(equal(get(e_46837, NM(1571), SITE(56508)), TX(49))); }); !truthy(t87920) ? t87920 : Value(!truthy(get(e_46837, NM(1902), SITE(56509)))); }))) {
(void)({ Value t87922 = get(get(s2_46836, NM(2197), SITE(56511)), NM(116), SITE(56512)); ({ const Value t87921 = get(e_46837, NM(2220), SITE(56510)); set(t87922, NM(90), t87921, SITE(56513)); t87921; }); });
}
if (truthy(get(e_46837, NM(2363), SITE(56514)))) {
{
Value m3_46864 = get(get(s2_46836, NM(2166), SITE(56515)), NM(2377), SITE(56516));
(void)({ const double t87923 = 5.0; set(m3_46864, NM(2282), Value(t87923), SITE(56517)); t87923; });
(void)({ const Value t87924[] = {s2_46836, TX(3808)}; call(G.note_5784, undefined, t87924, uint32_t(2)); });
}
}
if (truthy(({ const Value t87927 = get(e_46837, NM(1063), SITE(56518)); !truthy(t87927) ? t87927 : Value(!truthy(({ const Value t87925 = get(e_46837, NM(2238), SITE(56519)); ({ const Value t87926[] = {Value(function(w5926, "", 1, {}, 2))}; invoke(t87925, NM(73), SITE(56520), t87926, uint32_t(1)); }); }))); }))) {
{
({ const Value t87928 = s2_46836; const Value t87930 = get(t87928, NM(1969), SITE(56521)); const double t87931 = (num(t87930) + 1.0); set(t87928, NM(1969), Value(t87931), SITE(56522)); t87931; });
if (less(get(s2_46836, NM(1969), SITE(56523)), Value(8.0), 3)) {
{
(void)({ const double t87932 = 0.0; set(s2_46836, NM(1969), Value(t87932), SITE(56524)); t87932; });
(void)({ const double t87933 = Jmax(0.0, (num(get(s2_46836, NM(2271), SITE(56525))) - 1.0)); set(s2_46836, NM(2271), Value(t87933), SITE(56526)); t87933; });
}
}
}
}
if (truthy(({ const Value t87939 = ({ const Value t87937 = ({ const Value t87934 = get(s2_46836, NM(2088), SITE(56527)); !truthy(t87934) ? t87934 : Value(equal(get(e_46837, NM(2237), SITE(56528)), TX(3614))); }); !truthy(t87937) ? t87937 : ({ const Value t87935 = listed({TX(3553), TX(3554)}); ({ const Value t87936[] = {get(e_46837, NM(83), SITE(56529))}; invoke(t87935, NM(443), SITE(56530), t87936, uint32_t(1)); }); }); }); !truthy(t87939) ? t87939 : ({ const Value t87938 = get(e_46837, NM(2147), SITE(56531)); truthy(t87938) ? t87938 : get(e_46837, NM(2195), SITE(56532)); }); }))) {
(void)({ const Value t87940 = lines7_46839; ({ const Value t87941[] = {TX(3809)}; invoke(t87940, NM(2), SITE(56533), t87941, uint32_t(1)); }); });
}
(void)({ const Value t87955 = made(SHAPE(972), {({ const Value t87942 = get(e_46837, NM(2195), SITE(56534)); truthy(t87942) ? t87942 : null; }), (truthy(get(e_46837, NM(1563), SITE(56542))) ? (truthy(get(e_46837, NM(2251), SITE(56535))) ? TX(3810) : TX(3811)) : (truthy(({ const bool t87945 = equal(get(e_46837, NM(83), SITE(56539)), TX(3554)); !t87945 ? Value(t87945) : ({ const Value t87943 = get(e_46837, NM(2089), SITE(56540)); ({ const Value t87944[] = {Value(function(w5927, "", 1, {}, 2))}; invoke(t87943, NM(73), SITE(56541), t87944, uint32_t(1)); }); }); })) ? (truthy(get(e_46837, NM(2251), SITE(56538))) ? TX(2881) : (truthy(get(get(e_46837, NM(127), SITE(56536)), NM(1027), SITE(56537))) ? TX(3812) : TX(3813))) : TX(2))), ({ const Value t87946[] = {get(e_46837, NM(2239), SITE(56543))}; call(G.added_5785, undefined, t87946, uint32_t(1)); }), get(e_46837, NM(91), SITE(56544)), Value(!!truthy(get(e_46837, NM(2251), SITE(56545)))), ({ const Value t87947 = get(e_46837, NM(2361), SITE(56546)); truthy(t87947) ? t87947 : TX(2); }), ({ Arr* t87948 = array(2); spread(t87948, ({ const Value t87949 = get(e_46837, NM(1883), SITE(56547)); truthy(t87949) ? t87949 : Value(array()); })); spread(t87948, lines7_46839); Value{t87948}; }), got_46841, get(e_46837, NM(2220), SITE(56548)), ({ const Value t87952 = ({ const Value t87950 = get(e_46837, NM(2089), SITE(56549)); ({ const Value t87951[] = {Value((-8.0))}; invoke(t87950, NM(74), SITE(56550), t87951, uint32_t(1)); }); }); ({ const Value t87953[] = {Value(function(w5928, "", 1, {e_46837}, 2))}; invoke(t87952, NM(16), SITE(56551), t87953, uint32_t(1)); }); }), ({ const Value t87954 = get(e_46837, NM(1869), SITE(56552)); truthy(t87954) ? t87954 : TX(2); })}); set(s2_46836, NM(2207), t87955, SITE(56553)); t87955; });
if (truthy(({ const Value t87961 = get(s2_46836, NM(2088), SITE(56554)); !truthy(t87961) ? t87961 : ({ const bool t87960 = !truthy(({ const Value t87956 = listed({TX(3553), TX(3554)}); ({ const Value t87957[] = {get(e_46837, NM(83), SITE(56555))}; invoke(t87956, NM(443), SITE(56556), t87957, uint32_t(1)); }); })); t87960 ? Value(t87960) : ({ const bool t87959 = equal(get(e_46837, NM(2237), SITE(56557)), TX(3614)); !t87959 ? Value(t87959) : ({ const Value t87958 = get(e_46837, NM(2147), SITE(56558)); truthy(t87958) ? t87958 : get(e_46837, NM(2195), SITE(56559)); }); }); }); }))) {
(void)({ const Value t87962 = null; set(s2_46836, NM(2088), t87962, SITE(56560)); t87962; });
}
(void)({ const Value t87963 = null; set(s2_46836, NM(2240), t87963, SITE(56561)); t87963; });
return undefined;
}
// function 175361
Value w5952(const Call& c) { Globals& G = *now_; (void)c;     Value l_46952 = c[0]; 
return Value(!truthy(({ const Value t88346 = G.GONE2_5125; ({ const Value t88347[] = {get(get(l_46952, NM(1137), SITE(56935)), NM(495), SITE(56936))}; invoke(t88346, NM(84), SITE(56937), t88347, uint32_t(1)); }); })));
}
// row9 175420
Value f5974(Value r4_47004, Value s2_46962) { Globals& G = *now_; 
return ({ const Value t88584[] = {get(get(r4_47004, NM(806), SITE(57135)), NM(91), SITE(57136)), listed({TX(3932), get(get(r4_47004, NM(806), SITE(57137)), NM(221), SITE(57138))}), made(SHAPE(982), {({ const Value t88585[] = {get(r4_47004, NM(806), SITE(57139)), s2_46962}; call(G.shortly_5955, undefined, t88585, uint32_t(2)); }), get(r4_47004, NM(2330), SITE(57140)), get(r4_47004, NM(442), SITE(57141))})}; call(G.go_5965, undefined, t88584, uint32_t(3)); });
}
Value w5974(const Call& c) { (void)c; const Value s2_46962 = c.fn->held_()[0]; return Value(f5974(c[0], s2_46962)); }
// function 177034
Value w6081(const Call& c) { (void)c;     Value q2_47365 = c[0]; 
return Value((num(element(({ const Value t89435 = q2_47365; ({ const Value t89436[] = {TX(1)}; invoke(t89435, NM(20), SITE(57719), t89436, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// plan5 177088
Value f6085(Value i_47387, Value V5_47388, Value stage2_47389) { Globals& G = *now_; 
Value A3_47390 = element(G.ART2_708, i_47387); double left_47391 = ({ double t89478 = (-num(get(V5_47388, NM(331), SITE(57754)))); (t89478 / num(get(V5_47388, NM(152), SITE(57755)))); }); Value n3_47393 = get(A3_47390, NM(166), SITE(57756)); Value W9_47394 = Value(array()); double cx_47396 = ({ double t89480 = ({ Value t89479 = element(get(stage2_47389, NM(254), SITE(57757)), 0.0); (num(t89479) - num(get(V5_47388, NM(331), SITE(57758)))); }); (t89480 / num(get(V5_47388, NM(152), SITE(57759)))); }); Value S44_47397 = made(SHAPE(1000), {TX(2355)});
(void)f6087(TX(4209), Value(cx_47396), 0.0, TX(2604), ({ Obj* t89481 = object(2); t89481->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89481, S44_47397); Value{t89481}; }), W9_47394);
(void)f6087(TX(1089), Value((cx_47396 + 0.05)), 1.6, TX(4209), ({ Obj* t89482 = object(2); t89482->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89482, S44_47397); Value{t89482}; }), W9_47394);
(void)f6087(TX(4210), Value((cx_47396 + 0.385)), 1.6, TX(4209), ({ Obj* t89483 = object(2); t89483->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89483, S44_47397); Value{t89483}; }), W9_47394);
(void)f6087(TX(4091), Value((cx_47396 + 0.69)), 1.6, TX(4209), ({ Obj* t89484 = object(2); t89484->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89484, S44_47397); Value{t89484}; }), W9_47394);
(void)f6087(TX(500), Value((cx_47396 + 1.1)), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.98), Value(1.2)})}), W9_47394);
double wl_47398 = ({ double t89486 = ({ Value t89485 = element(get(stage2_47389, NM(621), SITE(57760)), 0.0); (num(t89485) - num(get(V5_47388, NM(331), SITE(57761)))); }); (t89486 / num(get(V5_47388, NM(152), SITE(57762)))); }); double wr_47399 = ({ double t89489 = ({ Value t89488 = ({ Value t89487 = element(get(stage2_47389, NM(621), SITE(57763)), 0.0); add(t89487, element(get(stage2_47389, NM(621), SITE(57764)), 2.0)); }); (num(t89488) - num(get(V5_47388, NM(331), SITE(57765)))); }); (t89489 / num(get(V5_47388, NM(152), SITE(57766)))); }); double wx_47400 = (cx_47396 + 1.12); double room9_47401 = Jmax(0.42, Jmin(1.5, ((wl_47398 - 0.12) - wx_47400)));
(void)f6087(TX(4095), Value(wx_47400), 1.92, TX(1531), made(SHAPE(286), {listed({Value(room9_47401), Value(0.92)})}), W9_47394);
(void)f6087(TX(4211), Value(wx_47400), 1.87, TX(1531), made(SHAPE(286), {listed({Value(room9_47401), Value(0.05)})}), W9_47394);
(void)f6087(TX(1366), Value(((wx_47400 + (room9_47401 * 0.5)) - 0.18)), 1.92, TX(4211), made(SHAPE(286), {listed({Value(0.36), Value(0.32)})}), W9_47394);
(void)({ double t89496 = ({ double t89492 = ({ double t89491 = ({ Value t89490 = get(V5_47388, NM(481), SITE(57767)); (num(t89490) - num(element(get(stage2_47389, NM(621), SITE(57768)), 1.0))); }); (t89491 - num(element(get(stage2_47389, NM(621), SITE(57769)), 3.0))); }); (t89492 / num(get(V5_47388, NM(152), SITE(57770)))); }); f6087(TX(396), Value(wl_47398), t89496, TX(1531), ({ Obj* t89493 = object(2); t89493->put(NM(111), listed({Value(({ Value t89494 = element(get(stage2_47389, NM(621), SITE(57771)), 2.0); (num(t89494) / num(get(V5_47388, NM(152), SITE(57772)))); })), Value(({ Value t89495 = element(get(stage2_47389, NM(621), SITE(57773)), 3.0); (num(t89495) / num(get(V5_47388, NM(152), SITE(57774)))); }))})); copyInto(t89493, S44_47397); Value{t89493}; }), W9_47394); });
(void)({ double t89497 = Jmax((wr_47399 + 0.1), num(add(n3_47393, Value(0.28)))); f6087(TX(4212), Value(t89497), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.42)})}), W9_47394); });
(void)({ double t89498 = (Jmax((wr_47399 + 0.1), num(add(n3_47393, Value(0.28)))) + 0.1); f6087(TX(4213), Value(t89498), 1.86, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.32)})}), W9_47394); });
(void)({ Value t89499 = add(n3_47393, Value(0.3)); f6087(TX(4214), t89499, 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.34), Value(0.8)})}), W9_47394); });
(void)({ Value t89501 = add(n3_47393, Value(0.7)); f6087(TX(1242), t89501, 0.0, TX(2604), ({ Obj* t89500 = object(3); t89500->put(NM(111), listed({Value(0.62), Value(1.13)})); t89500->put(NM(1494), Value(1.0)); copyInto(t89500, S44_47397); Value{t89500}; }), W9_47394); });
(void)({ Value t89503 = add(n3_47393, Value(1.52)); f6087(TX(1679), t89503, 1.64, TX(1531), ({ Obj* t89502 = object(2); t89502->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89502, S44_47397); Value{t89502}; }), W9_47394); });
(void)({ Value t89505 = add(n3_47393, Value(1.62)); f6087(TX(4215), t89505, 0.0, TX(2604), ({ Obj* t89504 = object(3); t89504->put(NM(111), listed({Value(0.64), Value(1.4)})); t89504->put(NM(1494), Value(1.0)); copyInto(t89504, S44_47397); Value{t89504}; }), W9_47394); });
(void)({ Value t89506 = add(n3_47393, Value(1.98)); f6087(TX(4216), t89506, 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47394); });
(void)({ Value t89508 = add(n3_47393, Value(2.86)); f6087(TX(4109), t89508, 0.7, TX(1531), ({ Obj* t89507 = object(1); copyInto(t89507, S44_47397); Value{t89507}; }), W9_47394); });
(void)f6087(TX(597), Value((cx_47396 + 1.2)), 1.0, TX(305), made(SHAPE(286), {listed({Value(0.0), Value(0.0)})}), W9_47394);
return made(SHAPE(1001), {({ const Value t89509 = W9_47394; ({ const Value t89510[] = {Value(function(w6088, "", 1, {}, 2))}; invoke(t89509, NM(70), SITE(57775), t89510, uint32_t(1)); }); }), ({ const Value t89511 = global(NM(50), SITE(57776)); ({ const Value t89512[] = {({ const Value t89513 = W9_47394; ({ const Value t89514[] = {Value(function(w6089, "", 1, {}, 2))}; invoke(t89513, NM(16), SITE(57777), t89514, uint32_t(1)); }); })}; invoke(t89511, NM(1380), SITE(57778), t89512, uint32_t(1)); }); }), Value((num(get(A3_47390, NM(394), SITE(57779))) - 0.3)), add(n3_47393, Value(0.3)), Value((num(({ Value t89515 = get(A3_47390, NM(394), SITE(57780)); add(t89515, get(A3_47390, NM(166), SITE(57781))); })) / 2.0)), Value(left_47391), Value((left_47391 + ({ Value t89516 = get(V5_47388, NM(4), SITE(57782)); (num(t89516) / num(get(V5_47388, NM(152), SITE(57783)))); }))), add(n3_47393, Value(2.64)), Value(cx_47396)});
}
Value w6085(const Call& c) { (void)c;  return Value(f6085(c[0], c[1], c[2])); }
// function 177914
Value w6165(const Call& c) { (void)c;     Value p3_47694 = c[0]; 
(void)({ const Value t90122 = p3_47694; ({ const Value t90123[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4302)}; invoke(t90122, NM(61), SITE(58128), t90123, uint32_t(5)); }); });
(void)({ const Value t90124 = p3_47694; ({ const Value t90125[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4334), Value(0.0)}; invoke(t90124, NM(61), SITE(58129), t90125, uint32_t(6)); }); });
Value c2_47695 = TX(4335);
(void)({ const Value t90126 = p3_47694; ({ const Value t90127[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4336), Value(0.0)}; invoke(t90126, NM(61), SITE(58130), t90127, uint32_t(6)); }); });
(void)({ const Value t90128 = p3_47694; ({ const Value t90129[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47695, Value(0.014)}; invoke(t90128, NM(117), SITE(58131), t90129, uint32_t(3)); }); });
(void)({ const Value t90130 = p3_47694; ({ const Value t90131[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47695, Value(0.012)}; invoke(t90130, NM(117), SITE(58132), t90131, uint32_t(3)); }); });
for (Walk t90132(listed({Value((-0.09)), Value(0.09)})); t90132.next();) { Value a2_47696 = t90132.now();
(void)({ const Value t90133 = p3_47694; ({ const Value t90134[] = {listed({listed({a2_47696, Value((-0.11))}), listed({a2_47696, Value((-0.17))})}), c2_47695, Value(0.006)}; invoke(t90133, NM(117), SITE(58133), t90134, uint32_t(3)); }); });
}
(void)({ const Value t90135 = p3_47694; ({ const Value t90136[] = {TX(4337), c2_47695, Value(0.0)}; invoke(t90135, NM(550), SITE(58134), t90136, uint32_t(3)); }); });
(void)({ const Value t90137 = p3_47694; ({ const Value t90138[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47695, Value(0.008)}; invoke(t90137, NM(171), SITE(58135), t90138, uint32_t(6)); }); });
(void)({ const Value t90139 = p3_47694; ({ const Value t90140[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47695, Value(0.0)}; invoke(t90139, NM(171), SITE(58136), t90140, uint32_t(5)); }); });
(void)({ const Value t90141 = p3_47694; ({ const Value t90142[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4338), Value(0.02)}; invoke(t90141, NM(117), SITE(58137), t90142, uint32_t(3)); }); });
(void)({ const Value t90143 = p3_47694; ({ const Value t90144[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4338), Value(0.0)}; invoke(t90143, NM(171), SITE(58138), t90144, uint32_t(5)); }); });
return undefined;
}
// function 178324
Value w6193(const Call& c) { (void)c;     Value p2_47778 = c[0]; 
(void)({ const Value t90351 = p2_47778; ({ const Value t90352[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4383)}; invoke(t90351, NM(61), SITE(58252), t90352, uint32_t(5)); }); });
(void)({ const Value t90353 = p2_47778; ({ const Value t90354[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4384), Value(0.006)}; invoke(t90353, NM(117), SITE(58253), t90354, uint32_t(3)); }); });
(void)({ const Value t90355 = p2_47778; ({ const Value t90356[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4377), Value(0.0)}; invoke(t90355, NM(61), SITE(58254), t90356, uint32_t(6)); }); });
(void)({ const Value t90357 = p2_47778; ({ const Value t90358[] = {TX(4385), Value(0.11), Value(0.02), Value(0.017), TX(4309)}; invoke(t90357, NM(174), SITE(58255), t90358, uint32_t(5)); }); });
return undefined;
}
// function 179598
Value w6294(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48058 = c.fn->held_()[0];  Value p2_48125 = c[0]; 
return ({ const Value t91502[] = {p2_48125, made(SHAPE(368), {Value((truthy(get(get(H7_48058, NM(38), SITE(58846)), NM(2441), SITE(58847))) ? 2.0 : (truthy(get(get(H7_48058, NM(38), SITE(58844)), NM(2446), SITE(58845))) ? 1.0 : 0.0)))})}; call(G.overall_6170, undefined, t91502, uint32_t(2)); });
}
// at 181136
Value w6490(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48668 = c.fn->held_()[0]; const Value X_48670 = c.fn->held_()[1];  Value t_48678 = c[0]; 
bool second4_48679 = less(t_48678, Value(6.8), 1); double s2_48680 = (num(t_48678) - 6.8); Value L5_48681 = Value(array()); Value wheels2_48682 = Value(array());
for (Walk t92700(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t92700.next();) { const Value t92701 = listOf(t92700.now()); Value n3_48686 = element(t92701, 0.0); Value a2_48687 = element(t92701, 1.0);
{
const Value t92702 = listOf(f6488(n3_48686, a2_48687, t_48678, X_48670, P15_48668)); Value x_48688 = element(t92702, 0.0); Value u_48689 = element(t92702, 1.0);
if ((less(u_48689, Value(0.0), 2) || less(u_48689, Value(1.0), 3))) {
continue;
}
Value who3_48690 = ({ Value t92703 = listed({TX(3636), TX(4734), TX(4729), TX(4644)}); element(t92703, Jmod(num(n3_48686), 4.0)); });
(void)({ const Value t92704 = L5_48681; ({ const Value t92705[] = {made(SHAPE(1086), {who3_48690, add(TX(76), n3_48686), add(x_48688, Value(0.55)), Value((-1.0)), TX(4735), Value((num(add(x_48688, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1046), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48678})}; invoke(t92704, NM(2), SITE(59581), t92705, uint32_t(1)); }); });
(void)({ const Value t92706 = wheels2_48682; ({ const Value t92707[] = {listed({x_48688, n3_48686})}; invoke(t92706, NM(2), SITE(59582), t92707, uint32_t(1)); }); });
}
}
Value lx2_48683 = (second4_48679 ? ({ Value t92711 = ({ const Value t92708[] = {add(get(P15_48668, NM(595), SITE(59583)), Value(2.6)), add(X_48670, Value(3.6)), ({ const Value t92709[] = {Value(s2_48680), Value(0.0), Value(2.2)}; call(G.S37_6193, undefined, t92709, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92708, uint32_t(3)); }); add(t92711, Value((num(({ const Value t92710[] = {Value(s2_48680), Value(4.2), Value(6.4)}; call(G.S37_6193, undefined, t92710, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48684 = (second4_48679 ? ({ const Value t92712[] = {Value(s2_48680), Value(2.2), Value(4.0)}; call(G.S37_6193, undefined, t92712, uint32_t(3)); }) : Value(0.0)); Value sit2_48685 = made(SHAPE(1087), {TX(4729), TX(4728), Value((num(get(P15_48668, NM(186), SITE(59584))) - 2.62)), Value(1.0), ((Jmod(num(t_48678), 7.0) < 4.0) ? TX(1320) : TX(1463)), Value(Jmod(num(t_48678), 7.0)), TX(1074), TX(4470), Value(0.1), TX(4736)});
if ((Jmod(num(t_48678), 7.0) < 4.0)) {
{
(void)({ const Value t92713 = made(SHAPE(1088), {listed({Value(0.1), Value(0.14)})}); set(sit2_48685, NM(876), t92713, SITE(59585)); t92713; });
(void)({ const Value t92714 = TX(498); set(sit2_48685, NM(84), t92714, SITE(59586)); t92714; });
}
}
return made(SHAPE(1089), {Value(1.0), ({ Arr* t92715 = array(3); t92715->push(sit2_48685); spread(t92715, L5_48681); spread(t92715, (second4_48679 ? listed({made(SHAPE(1081), {TX(3051), add(lx2_48683, Value(1.25)), Value((-1.0)), TX(2385), t_48678, Value(0.72), Value(1.0), TX(4730)})}) : listed({made(SHAPE(1077), {TX(3051), add(X_48670, Value(2.55)), Value((-1.0)), TX(497), t_48678})}))); Value{t92715}; }), listed({Value(function(w6491, "", 1, {X_48670, Value(second4_48679), Value(s2_48680), t_48678}, 2))}), made(SHAPE(8), {up6_48684}), listed({Value(function(w6493, "", 1, {P15_48668}, 2))}), listed({Value(function(w6494, "", 1, {Value(second4_48679), lx2_48683, t_48678, up6_48684, Value(s2_48680), P15_48668, wheels2_48682}, 2))})});
}
// function 181481
Value w6547(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48931 = c.fn->held_()[0]; const Value hx7_48917 = c.fn->held_()[1]; const Value hy2_48918 = c.fn->held_()[2]; const Value G22_48913 = c.fn->held_()[3]; const bool off3_48932 = truthy(c.fn->held_()[4]); const Value ox_48935 = c.fn->held_()[5]; const Value oy_48937 = c.fn->held_()[6]; const Value r4_48919 = c.fn->held_()[7]; const Value n3_48914 = c.fn->held_()[8]; const Value c2_48912 = c.fn->held_()[9]; const Value nx_48939 = c.fn->held_()[10]; const Value ny_48940 = c.fn->held_()[11]; const double wait_48922 = num(c.fn->held_()[12]);  Value p_48948 = c[0]; 
if (less(t_48931, Value(0.95), 0)) {
(void)({ const Value t93223[] = {p_48948, hx7_48917, hy2_48918, t_48931, Value(0.054), Value(equal(get(G22_48913, NM(83), SITE(59912)), TX(772)))}; call(G.nuts_6257, undefined, t93223, uint32_t(6)); });
}
if (off3_48932) {
{
if (less(ox_48935, add(hx7_48917, Value(5.0)), 0)) {
{
if (less(oy_48937, add(r4_48919, Value(0.02)), 0)) {
(void)({ const Value t93224 = p_48948; ({ const Value t93225[] = {ox_48935, Value(0.0), Value(function(w6548, "", 1, {}, 2))}; invoke(t93224, NM(664), SITE(59913), t93225, uint32_t(3)); }); });
}
(void)({ const Value t93226 = p_48948; ({ const Value t93227[] = {ox_48935, oy_48937, Value(function(w6549, "", 1, {G22_48913, n3_48914, ox_48935, hx7_48917, r4_48919, c2_48912}, 2))}; invoke(t93226, NM(664), SITE(59914), t93227, uint32_t(3)); }); });
}
}
}
}
if (less(t_48931, Value(2.98), 0)) {
{
(void)({ const Value t93228 = p_48948; ({ const Value t93229[] = {nx_48939, Value(0.0), Value(function(w6550, "", 1, {t_48931}, 2))}; invoke(t93228, NM(664), SITE(59915), t93229, uint32_t(3)); }); });
(void)({ const Value t93230 = p_48948; ({ const Value t93231[] = {nx_48939, ny_48940, Value(function(w6551, "", 1, {G22_48913, n3_48914, nx_48939, Value(wait_48922), r4_48919, c2_48912}, 2))}; invoke(t93230, NM(664), SITE(59916), t93231, uint32_t(3)); }); });
}
}
return undefined;
}
// rub2 181725
Value f6615(Value c2_49169) { 
const Value t93614 = c2_49169; needObject(t93614); Value G22_49170 = get(t93614, NM(703), SITE(60116)); Value bike3_49171 = get(G22_49170, NM(461), SITE(60117)); Value X_49172 = (truthy(bike3_49171) ? add(get(G22_49170, NM(2134), SITE(60118)), Value(0.12)) : Value((({ Value t93615 = get(get(G22_49170, NM(149), SITE(60119)), NM(7), SITE(60120)); (num(t93615) - num(get(get(G22_49170, NM(149), SITE(60121)), NM(61), SITE(60122)))); }) - 0.3))); double y_49173 = (truthy(bike3_49171) ? (num(get(G22_49170, NM(227), SITE(60123))) * 0.62) : Jmax(0.42, num(add(get(G22_49170, NM(796), SITE(60124)), Value(0.3))))); double mx_49174 = (num(X_49172) - 0.62);
return made(SHAPE(1003), {TX(913), listed({X_49172, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49169, NM(425), SITE(60125)), TX(4245)})}), listed({listed({Value(0.0), TX(4824), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6616, "at", 1, {c2_49169, Value(mx_49174), X_49172, Value(y_49173)}, 0))});
}
// function 184273
Value w6677(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49458 = c.fn->held_()[0]; const Value d_49453 = c.fn->held_()[1];  Value p_49476 = c[0]; 
return ({ const Value t94159[] = {p_49476, f3_49458, get(d_49453, NM(302), SITE(60504))}; call(G.tread_6342, undefined, t94159, uint32_t(3)); });
}
// haggle 184276
Value f6678(Value c2_49477, Value d_49478) { Globals& G = *now_; 
const Value t94160 = c2_49477; needObject(t94160); Value P15_49479 = get(t94160, NM(876), SITE(60505)); Value G22_49480 = get(t94160, NM(703), SITE(60506)); Value q2_49481 = ({ Value t94161 = G.SELLERS_6345; element(t94161, get(d_49478, NM(123), SITE(60507))); }); Value a2_49482 = ({ const Value t94162[] = {P15_49479}; call(G.spot5_6347, undefined, t94162, uint32_t(1)); }); double say6_49483 = 2.6; bool shut3_49484 = equal(get(d_49478, NM(101), SITE(60508)), TX(4861)); double len3_49485 = (shut3_49484 ? 9.6 : (equal(get(d_49478, NM(101), SITE(60509)), TX(4862)) ? 7.6 : 6.4)); Value door5_49486 = add(get(P15_49479, NM(186), SITE(60510)), Value(0.1)); Value line10_49487 = ({ Value t94163 = made(SHAPE(1161), {TX(4863), TX(4864), TX(4865), TX(4866)}); element(t94163, get(d_49478, NM(101), SITE(60511))); }); Value s2_49488 = ({ const Value t94164[] = {get(q2_49481, NM(425), SITE(60512)), add(a2_49482, Value(1.0))}; construct(G.Way2_6034, t94164, uint32_t(2)); });
(void)({ const Value t94167 = ({ const Value t94165 = s2_49488; ({ const Value t94166[] = {Value((-1.0))}; invoke(t94165, NM(169), SITE(60513), t94166, uint32_t(1)); }); }); ({ const Value t94168[] = {TX(1396), Value(say6_49483)}; invoke(t94167, NM(1131), SITE(60514), t94168, uint32_t(2)); }); });
if (shut3_49484) {
(void)({ const Value t94173 = ({ const Value t94171 = ({ const Value t94169 = s2_49488; ({ const Value t94170[] = {TX(925), Value(0.9)}; invoke(t94169, NM(1131), SITE(60515), t94170, uint32_t(2)); }); }); ({ const Value t94172[] = {door5_49486, Value(1.7)}; invoke(t94171, NM(1127), SITE(60516), t94172, uint32_t(2)); }); }); ({ const Value t94174[] = {Value(1.0)}; invoke(t94173, NM(101), SITE(60517), t94174, uint32_t(1)); }); });
} else {
(void)({ const Value t94177 = ({ const Value t94175 = s2_49488; ({ const Value t94176[] = {(equal(get(d_49478, NM(101), SITE(60519)), TX(4867)) ? TX(1237) : (equal(get(d_49478, NM(101), SITE(60518)), TX(4862)) ? TX(1183) : TX(1396))), Value(9.0), (equal(get(d_49478, NM(101), SITE(60520)), TX(4862)) ? made(SHAPE(181), {TX(498)}) : Value(object()))}; invoke(t94175, NM(1131), SITE(60521), t94176, uint32_t(3)); }); }); invoke(t94177, NM(101), SITE(60522), nullptr, uint32_t(0)); });
}
Value in__49489 = get(s2_49488, NM(174), SITE(60523)); Value y_49490 = G.man_8327;
return made(SHAPE(1076), {Value(len3_49485), ({ const Value t94178[] = {P15_49479, G22_49480}; call(G.look5_6348, undefined, t94178, uint32_t(2)); }), listed({listed({Value((shut3_49484 ? (say6_49483 + 0.1) : say6_49483)), get(q2_49481, NM(425), SITE(60524)), line10_49487})}), ({ Arr* t94179 = array(2); t94179->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_49485)})); spread(t94179, (shut3_49484 ? listed({listed({add(in__49489, Value(1.88)), TX(1505), Value(0.0), Value(0.5)}), listed({add(in__49489, Value(2.64)), TX(597), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94179}; }), Value(function(w6679, "at", 1, {y_49490, a2_49482, Value(say6_49483), d_49478, Value(shut3_49484), in__49489, q2_49481, c2_49477, G22_49480, s2_49488, P15_49479}, 0))});
}
// at 184515
Value w6739(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49707 = num(c.fn->held_()[0]); const Value G22_49702 = c.fn->held_()[1]; const double tall2_49704 = num(c.fn->held_()[2]); const Value a2_49703 = c.fn->held_()[3]; const double A3_49706 = num(c.fn->held_()[4]); const Value table11_49708 = c.fn->held_()[5]; const Value P15_49701 = c.fn->held_()[6]; const Value d_49700 = c.fn->held_()[7];  Value t_49711 = c[0]; 
Value pour_49712 = ({ const Value t94516[] = {t_49711, Value((B14_49707 + 0.4)), Value((B14_49707 + 3.4))}; call(G.on12_6364, undefined, t94516, uint32_t(3)); }); bool late3_49713 = less(t_49711, Value((B14_49707 + 3.6)), 1); Value m3_49714 = made(SHAPE(184), {TX(1074), TX(4165)});
Value men_49715 = listed({made(SHAPE(1167), {TX(4644), Value((num(get(G22_49702, NM(186), SITE(60783))) - 0.3)), Value(1.0), ((Jmod(num(t_49711), 6.0) < 3.0) ? TX(1428) : TX(500)), t_49711, Value(tall2_49704)}), ({ Obj* t94517 = object(7); t94517->put(NM(425), TX(3160)); t94517->put(NM(7), add(get(G22_49702, NM(186), SITE(60784)), Value(0.6))); t94517->put(NM(370), Value(1.0)); t94517->put(NM(361), ((less(t_49711, Value(2.1), 1) && less(t_49711, Value(4.6), 0)) ? TX(497) : (late3_49713 ? TX(1121) : TX(1396)))); t94517->put(NM(174), t_49711); t94517->put(NM(493), Value(tall2_49704)); copyInto(t94517, (late3_49713 ? m3_49714 : Value(0.0))); Value{t94517}; }), ({ Obj* t94518 = object(6); t94518->put(NM(425), TX(3154)); t94518->put(NM(7), Value((num(a2_49703) - 0.02))); t94518->put(NM(370), Value(1.0)); t94518->put(NM(361), (late3_49713 ? TX(1121) : (less(t_49711, Value(A3_49706), 0) ? TX(1236) : TX(1209)))); t94518->put(NM(174), t_49711); copyInto(t94518, (late3_49713 ? m3_49714 : Value(0.0))); Value{t94518}; }), ({ Obj* t94519 = object(7); t94519->put(NM(425), TX(3158)); t94519->put(NM(7), add(a2_49703, Value(0.5))); t94519->put(NM(370), Value(1.0)); t94519->put(NM(361), (less(t_49711, Value(2.0), 0) ? TX(497) : (late3_49713 ? TX(1121) : TX(1396)))); t94519->put(NM(174), t_49711); t94519->put(NM(493), Value(1.0)); copyInto(t94519, (late3_49713 ? m3_49714 : Value(0.0))); Value{t94519}; }), made(SHAPE(1077), {TX(3159), add(a2_49703, Value(1.55)), Value((-1.0)), TX(500), t_49711})});
Value o_49716 = ({ const Value t94520 = men_49715; ({ const Value t94521[] = {Value((-1.0))}; invoke(t94520, NM(81), SITE(60785), t94521, uint32_t(1)); }); });
if (truthy(pour_49712)) {
(void)f6105(o_49716, add(table11_49708, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49713) {
(void)f6105(o_49716, add(table11_49708, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94522 = object(4); t94522->put(NM(1137), made(SHAPE(986), {Value(true)})); copyInto(t94522, (truthy(({ const Value t94523[] = {t_49711, Value(A3_49706), Value(B14_49707)}; call(G.on12_6364, undefined, t94523, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {men_49715}))); t94522->put(NM(76), made(SHAPE(1185), {Value(1.0), Value(1.0)})); t94522->put(NM(149), (truthy(({ const Value t94524[] = {t_49711, Value(A3_49706), Value(B14_49707)}; call(G.on12_6364, undefined, t94524, uint32_t(3)); })) ? listed({Value(function(w6740, "", 1, {P15_49701, d_49700, t_49711, Value(A3_49706)}, 2))}) : listed({Value(function(w6741, "", 1, {P15_49701, t_49711}, 2)), Value(function(w6743, "", 1, {table11_49708, t_49711, Value(B14_49707), d_49700, pour_49712, Value(late3_49713)}, 2))}))); Value{t94522}; });
}
// planOf2 186510
Value f6761(Value from4_49781, Value moves_49782) { Globals& G = *now_; 
Value P15_49783 = made(SHAPE(1188), {Value(array()), listed({listed({Value((-1.0)), from4_49781})}), listed({listed({Value((-1.0)), from4_49781})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49781, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49784 = Value(0.35); Value v_49785 = from4_49781;
for (Walk t94683(moves_49782); t94683.next();) { const Value t94684 = listOf(t94683.now()); Value what_49787 = element(t94684, 0.0); Value d_49788 = element(t94684, 1.0);
{
Value a2_49789 = ({ const Value t94685[] = {v_49785}; call(G.heapOf_6489, undefined, t94685, uint32_t(1)); }); Value b_49790 = ({ const Value t94686[] = {add(v_49785, d_49788)}; call(G.heapOf_6489, undefined, t94686, uint32_t(1)); }); Value H7_49791 = get(P15_49783, NM(1512), SITE(60934)); bool big4_49792 = (std::fabs(num(d_49788)) >= G.PACK_6476); double cross6_49793 = ({ Value t94687 = get(b_49790, NM(2500), SITE(60935)); (num(t94687) - num(get(a2_49789, NM(2500), SITE(60936)))); }); double notes_49794 = Jmin(5.0, std::ceil((std::fabs(num(d_49788)) / 400.0))); Value some2_49795 = ((std::fabs(num(d_49788)) < 100.0) ? TX(4926) : Value(notes_49794)); Value half6_49796 = ((std::fabs(cross6_49793) > 4.0) ? TX(2211) : TX(511)); Value stack4_49797 = (equal(half6_49796, TX(2211)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49793 > 0.0) ? b_49790 : a2_49789), NM(2500), SITE(60937))), 10.0)))))})); Value t0_49798 = T6_49784;
Box* t_49799 = box(T6_49784);
if ((less(v_49785, Value(0.0), 2) && less(add(v_49785, d_49788), Value(0.0), 1))) {
{
(void)({ const Value t94688 = get(P15_49783, NM(278), SITE(60938)); ({ const Value t94689[] = {listed({t_49799->v, Value(0.0)})}; invoke(t94688, NM(2), SITE(60939), t94689, uint32_t(1)); }); });
(void)({ const Value t94690 = get(P15_49783, NM(2345), SITE(60940)); ({ const Value t94691[] = {listed({add(t_49799->v, Value(0.3)), TX(4708), Value((-6.0)), Value(0.8)})}; invoke(t94690, NM(2), SITE(60941), t94691, uint32_t(1)); }); });
(void)(t_49799->v = add(t_49799->v, Value(0.25)));
}
}
Value go4_49800 = Value(function(w6762, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49799), 0), H7_49791}, 2));
(void)({ const Value t94692 = H7_49791; ({ const Value t94693[] = {({ Arr* t94694 = array(3); t94694->push(t_49799->v); spread(t94694, G.OFF5_6482); t94694->push((less(d_49788, Value(0.0), 1) ? (((cross6_49793 > 0.0) && big4_49792) ? half6_49796 : some2_49795) : Value(0.0))); Value{t94694}; })}; invoke(t94692, NM(2), SITE(60942), t94693, uint32_t(1)); }); });
if ((less(d_49788, Value(0.0), 1) && big4_49792)) {
{
if ((cross6_49793 > 0.0)) {
{
(void)({ Arr* t94695 = array(3); spread(t94695, stack4_49797); t94695->push(Value(0.0)); t94695->push(Value(0.5)); const Value t94695r = call(go4_49800, undefined, t94695->a, uint32_t(t94695->n)); keep(t94695); t94695r; });
(void)f6763(Value(({ Value t94696 = get(b_49790, NM(2500), SITE(60943)); (num(t94696) * G.PACK_6476); })), TX(1120), P15_49783, t_49799);
}
}
(void)({ const Value t94697[] = {Value(G.TIN6_6480), Value(0.25), Value(0.0), Value(0.3)}; call(go4_49800, undefined, t94697, uint32_t(4)); });
(void)f6763(add(v_49785, d_49788), TX(1139), P15_49783, t_49799);
}
} else {
if (less(d_49788, Value(0.0), 1)) {
{
(void)({ const Value t94698[] = {Value(G.TIN6_6480), Value(0.27), some2_49795}; call(go4_49800, undefined, t94698, uint32_t(3)); });
(void)({ const Value t94699[] = {Value(G.TIN6_6480), Value(0.215), Value(0.0), Value(0.14)}; call(go4_49800, undefined, t94699, uint32_t(4)); });
(void)({ Value t94701 = ((cross6_49793 > 0.0) ? Value((({ Value t94700 = get(b_49790, NM(2500), SITE(60944)); (num(t94700) * G.PACK_6476); }) - 1.0)) : add(v_49785, d_49788)); f6763(t94701, (equal(some2_49795, TX(4926)) ? TX(1405) : TX(1139)), P15_49783, t_49799); });
if ((cross6_49793 > 0.0)) {
{
(void)({ const Value t94702[] = {Value(G.TIN6_6480), Value(0.2), TX(511), Value(0.16)}; call(go4_49800, undefined, t94702, uint32_t(4)); });
(void)f6763(({ double t94704 = ({ Value t94703 = get(a2_49789, NM(2500), SITE(60945)); (num(t94703) * G.PACK_6476); }); add(Value(t94704), get(b_49790, NM(1530), SITE(60946))); }), TX(1139), P15_49783, t_49799);
(void)({ Arr* t94705 = array(3); spread(t94705, stack4_49797); t94705->push(Value(0.0)); t94705->push(Value(0.34)); const Value t94705r = call(go4_49800, undefined, t94705->a, uint32_t(t94705->n)); keep(t94705); t94705r; });
(void)f6763(add(v_49785, d_49788), TX(1120), P15_49783, t_49799);
}
}
}
} else {
if (truthy(({ const bool t94706 = (cross6_49793 < 0.0); !t94706 ? Value(t94706) : get(a2_49789, NM(2500), SITE(60947)); }))) {
{
(void)({ Arr* t94707 = array(3); spread(t94707, stack4_49797); t94707->push((big4_49792 ? half6_49796 : TX(511))); t94707->push(Value(0.5)); const Value t94707r = call(go4_49800, undefined, t94707->a, uint32_t(t94707->n)); keep(t94707); t94707r; });
(void)f6763(({ Value t94709 = get(a2_49789, NM(1530), SITE(60948)); add(t94709, Value(({ Value t94708 = get(b_49790, NM(2500), SITE(60949)); (num(t94708) * G.PACK_6476); }))); }), TX(1120), P15_49783, t_49799);
(void)({ const Value t94710[] = {Value(G.TIN6_6480), Value(0.24), (big4_49792 ? half6_49796 : Value(notes_49794)), Value(0.34)}; call(go4_49800, undefined, t94710, uint32_t(4)); });
(void)f6763(add(v_49785, d_49788), TX(1139), P15_49783, t_49799);
}
} else {
{
(void)({ const Value t94711[] = {Value(G.TIN6_6480), Value(0.27), Value(0.0)}; call(go4_49800, undefined, t94711, uint32_t(3)); });
(void)({ const Value t94712[] = {Value(G.TIN6_6480), Value(0.205), (less(get(a2_49789, NM(296), SITE(60950)), Value(0.0), 1) ? some2_49795 : Value(0.0)), Value(0.14)}; call(go4_49800, undefined, t94712, uint32_t(4)); });
(void)({ Value t94713 = add(v_49785, d_49788); f6763(t94713, (equal(some2_49795, TX(4926)) ? TX(1405) : TX(1139)), P15_49783, t_49799); });
(void)({ const Value t94714[] = {Value(G.TIN6_6480), Value(0.27), (less(get(a2_49789, NM(296), SITE(60951)), Value(0.0), 1) ? some2_49795 : Value(0.0)), Value(0.12)}; call(go4_49800, undefined, t94714, uint32_t(4)); });
}
}
}
}
(void)({ const Value t94715 = get(P15_49783, NM(2336), SITE(60952)); ({ const Value t94716[] = {listed({element(({ const Value t94717 = get(P15_49783, NM(777), SITE(60953)); ({ const Value t94718[] = {Value((-1.0))}; invoke(t94717, NM(81), SITE(60954), t94718, uint32_t(1)); }); }), 0.0), add(v_49785, d_49788)})}; invoke(t94715, NM(2), SITE(60955), t94716, uint32_t(1)); }); });
(void)({ Arr* t94719 = array(3); spread(t94719, G.OFF5_6482); t94719->push(Value(0.0)); t94719->push(Value(0.4)); const Value t94719r = call(go4_49800, undefined, t94719->a, uint32_t(t94719->n)); keep(t94719); t94719r; });
(void)({ const Value t94720 = get(P15_49783, NM(425), SITE(60956)); ({ const Value t94721[] = {listed({t0_49798, what_49787})}; invoke(t94720, NM(2), SITE(60957), t94721, uint32_t(1)); }); });
(void)({ const Value t94722 = get(P15_49783, NM(2207), SITE(60958)); ({ const Value t94723[] = {listed({add(t0_49798, Value(0.1)), what_49787, d_49788})}; invoke(t94722, NM(2), SITE(60959), t94723, uint32_t(1)); }); });
(void)({ const Value t94724 = get(P15_49783, NM(2345), SITE(60960)); ({ const Value t94725[] = {listed({add(t0_49798, Value(0.2)), TX(4713), Value((-9.0)), Value(0.4)})}; invoke(t94724, NM(2), SITE(60961), t94725, uint32_t(1)); }); });
(void)(v_49785 = add(v_49785, d_49788));
if ((less(v_49785, Value(0.0), 2) && ((num(v_49785) - num(d_49788)) > 0.0))) {
{
(void)({ const Value t94726 = get(P15_49783, NM(278), SITE(60962)); ({ const Value t94727[] = {listed({t_49799->v, Value(1.0)})}; invoke(t94726, NM(2), SITE(60963), t94727, uint32_t(1)); }); });
(void)({ const Value t94728 = get(P15_49783, NM(2345), SITE(60964)); ({ const Value t94729[] = {listed({add(t_49799->v, Value(0.36)), TX(4708), Value((-2.0)), Value(0.85)})}; invoke(t94728, NM(2), SITE(60965), t94729, uint32_t(1)); }); });
(void)({ const Value t94730 = add(t_49799->v, Value(0.45)); set(P15_49783, NM(2501), t94730, SITE(60966)); t94730; });
}
}
(void)(T6_49784 = add(t_49799->v, Value(0.04)));
}
}
double f3_49786 = Jmin(1.0, (6.4 / num(T6_49784)));
for (Walk t94731(listed({TX(4927), TX(4928), TX(4929), TX(3024), TX(4930), TX(4931), TX(4932)})); t94731.next();) { Value k_49808 = t94731.now();
for (Walk t94732(element(P15_49783, k_49808)); t94732.next();) { Value q2_49809 = t94732.now();
if (less(element(q2_49809, 0.0), Value(0.0), 1)) {
(void)({ const Value t94733 = q2_49809; const Value t94734 = Value(0.0); const Value t94735 = element(t94733, t94734); const double t94736 = (num(t94735) * f3_49786); put(t94733, t94734, Value(t94736)); t94736; });
}
}
}
if (truthy(get(P15_49783, NM(2501), SITE(60967)))) {
(void)({ const Value t94737 = P15_49783; const Value t94739 = get(t94737, NM(2501), SITE(60968)); const double t94740 = (num(t94739) * f3_49786); set(t94737, NM(2501), Value(t94740), SITE(60969)); t94740; });
}
(void)({ const double t94742 = ({ double t94741 = (num(T6_49784) * f3_49786); (t94741 + (truthy(get(P15_49783, NM(2501), SITE(60970))) ? 3.0 : 0.9)); }); set(P15_49783, NM(101), Value(t94742), SITE(60971)); t94742; });
return P15_49783;
}
// live 190257
Value w6784(const Call& c) { (void)c;   const double held6_49921 = num(c.fn->held_()[0]);  Value p_49927 = c[0]; Value t_49928 = c[1]; Value q2_49929 = c[2]; 
(void)({ const Value t95055 = p_49927; ({ const Value t95056[] = {Value(4.45), Value(0.12), Value(function(w6785, "", 1, {}, 2)), Value((truthy(held6_49921) ? (-0.05) : 0.34))}; invoke(t95055, NM(664), SITE(61210), t95056, uint32_t(4)); }); });
(void)({ const Value t95057 = q2_49929; ({ const Value t95058[] = {p_49927, t_49928, TX(3234), Value(2.55), (truthy(held6_49921) ? made(SHAPE(1194), {TX(499), Value(1.0)}) : made(SHAPE(1195), {TX(1079), TX(1079), Value(1.0)}))}; invoke(t95057, NM(2190), SITE(61211), t95058, uint32_t(5)); }); });
return undefined;
}
// function 191572
Value w6802(const Call& c) { (void)c;   const Value o_49977 = c.fn->held_()[0];  Value q3_49978 = c[0]; 
return Value(({ Value t95171 = get(get(q3_49978, NM(425), SITE(61280)), NM(91), SITE(61281)); equal(t95171, get(get(o_49977, NM(425), SITE(61282)), NM(91), SITE(61283))); }));
}
// function 195938
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value b_50177 = c[0]; 
return ({ const bool t96143 = !equal(b_50177, G.body2_6735); !t96143 ? Value(t96143) : ({ const Value t96140 = get(b_50177, NM(18), SITE(62342)); ({ const Value t96141[] = {TX(2612), Value(({ Value t96142 = get(get(b_50177, NM(105), SITE(62343)), NM(2578), SITE(62344)); equal(t96142, get(G.S43_6761, NM(2578), SITE(62345))); }))}; invoke(t96140, NM(19), SITE(62346), t96141, uint32_t(2)); }); }); });
}
// function 1228
Value w7108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51000 = c.fn->held_()[0]; const double ch2_50996 = num(c.fn->held_()[1]); const Value t_50972 = c.fn->held_()[2]; const Value cw_50986 = c.fn->held_()[3]; const Value x_50971 = c.fn->held_()[4]; const Value B14_50973 = c.fn->held_()[5]; const Value fz_50997 = c.fn->held_()[6]; const Value desk_50981 = c.fn->held_()[7]; const Value grey2_51001 = c.fn->held_()[8];  const Value t99155 = listOf(c[0]); Value k_51024 = element(t99155, 0.0); Value name_51025 = element(t99155, 1.0); Value unit5_51026 = element(t99155, 2.0); Value dec_51027 = element(t99155, 3.0); Value top3_51028 = element(t99155, 4.0); Value warn_51029 = element(t99155, 5.0); Value alarm_51030 = element(t99155, 6.0); Value t99156 = element(t99155, 7.0); if (t99156.undef()) t99156 = Value(0.0); Value lowest_51031 = t99156; Value t99157 = element(t99155, 8.0); if (t99157.undef()) t99157 = Value(1.0); Value mul3_51032 = t99157; Value t99158 = element(t99155, 9.0); if (t99158.undef()) t99158 = Value(0.0); Value plus2_51033 = t99158; Value i_51034 = c[1]; 
const Value t99160 = listOf(({ const Value t99159[] = {i_51034}; call(at19_51000, undefined, t99159, uint32_t(1)); })); Value px3_51035 = element(t99160, 0.0); Value py2_51036 = element(t99160, 1.0); double y_51037 = (num(add(py2_51036, Value(ch2_50996))) - 6.0); Value v_51038 = add(Value((num(({ const Value t99161 = element(t_50972, k_51024); !t99161.none() ? t99161 : Value(0.0); })) * num(mul3_51032))), plus2_51033); double p_51040 = f7109(v_51038, lowest_51031, top3_51028, cw_50986); double z_51041 = f7109((less(lowest_51031, Value(0.0), 0) ? Value(0.0) : lowest_51031), lowest_51031, top3_51028, cw_50986); Value c2_51042 = (truthy(({ const Value t99165 = ({ const bool t99163 = equal(k_51024, TX(5410)); !t99163 ? Value(t99163) : get(G.EYE_113, NM(680), SITE(65473)); }); !truthy(t99165) ? t99165 : ({ const Value t99164[] = {t_50972, get(self, NM(1137), SITE(65474))}; call(G.thirsty_92, undefined, t99164, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65472)) : ({ const Value t99162[] = {k_51024, v_51038, warn_51029, alarm_51030}; call(G.worry_119, undefined, t99162, uint32_t(4)); }));
if (less(({ const Value t99169 = (truthy(({ const Value t99167 = G.RUN_91; ({ const Value t99168[] = {k_51024}; invoke(t99167, NM(443), SITE(65475), t99168, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99166[] = {c2_51042}; call(G.still_115, undefined, t99166, uint32_t(1)); })); set(x_50971, NM(30), t99169, SITE(65476)); t99169; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99170[] = {x_50971, name_51025, px3_51035, Value(((y_51037 - 5.0) - (truthy(B14_50973) ? (num(fz_50997) * 1.02) : (truthy(desk_50981) ? ((num(fz_50997) * 0.72) + 6.0) : (num(fz_50997) * 0.85))))), Value((truthy(desk_50981) ? 12.5 : 11.5)), grey2_51001}; call(G.label_60, undefined, t99170, uint32_t(6)); });
(void)({ const Value t99172 = ({ const Value t99171[] = {Value(10.5)}; call(G.F_31, undefined, t99171, uint32_t(1)); }); set(x_50971, NM(26), t99172, SITE(65477)); t99172; });
(void)({ const Value t99173[] = {x_50971, unit5_51026, add(px3_51035, cw_50986), Value((y_51037 - 4.5)), Value((truthy(desk_50981) ? 11.5 : 10.5)), grey2_51001, TX(9)}; call(G.label_60, undefined, t99173, uint32_t(7)); });
(void)({ Value t99178 = ({ const Value t99174[] = {({ const Value t99175 = get(self, NM(989), SITE(65478)); ({ const Value t99176[] = {k_51024, v_51038, Value((num(top3_51028) - num(lowest_51031))), dec_51027}; invoke(t99175, NM(81), SITE(65479), t99176, uint32_t(4)); }); }), dec_51027}; call(G.fix_32, undefined, t99174, uint32_t(2)); }); Value t99179 = ({ const Value t99177[] = {fz_50997, Value(600.0)}; call(G.F_31, undefined, t99177, uint32_t(2)); }); f4(x_50971, t99178, px3_51035, Value((y_51037 - 4.5)), t99179, (equal(c2_51042, get(G.C_30, NM(211), SITE(65481))) ? get(G.C_30, NM(39), SITE(65480)) : c2_51042), TX(13)); });
(void)({ const Value t99180 = TX(5449); set(x_50971, NM(27), t99180, SITE(65482)); t99180; });
(void)({ const Value t99181 = x_50971; ({ const Value t99182[] = {px3_51035, Value(y_51037), cw_50986, Value(2.0)}; invoke(t99181, NM(46), SITE(65483), t99182, uint32_t(4)); }); });
(void)({ const Value t99183 = c2_51042; set(x_50971, NM(27), t99183, SITE(65484)); t99183; });
(void)({ const Value t99184 = x_50971; ({ const Value t99185[] = {add(px3_51035, Value(Jmin(p_51040, z_51041))), Value(y_51037), Value(std::fabs((p_51040 - z_51041))), Value(2.0)}; invoke(t99184, NM(46), SITE(65485), t99185, uint32_t(4)); }); });
(void)({ const Value t99186 = get(G.C_30, NM(39), SITE(65486)); set(x_50971, NM(27), t99186, SITE(65487)); t99186; });
(void)({ const Value t99187 = x_50971; ({ const Value t99188[] = {Value((num(add(px3_51035, Value(p_51040))) - 1.0)), Value((y_51037 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99187, NM(46), SITE(65488), t99188, uint32_t(4)); }); });
return undefined;
}
// function 1602
Value w7164(const Call& c) { (void)c;   const Value p_51327 = c.fn->held_()[0];  Value f3_51332 = c[0]; Value i_51333 = c[1]; 
return ({ const Value t99680 = p_51327; ({ const Value t99681[] = {Value(((num(i_51333) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51332, TX(5538)}; invoke(t99680, NM(2738), SITE(65883), t99681, uint32_t(7)); }); });
}
// live 2375
Value w7219(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value SANS3_51213 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value U2_51210 = c.fn->held_()[8];  Value p_51694 = c[0]; Value S44_51695 = c[1]; Value D11_51696 = c[2]; Value v_51697 = c[3]; 
Value t_51698 = get(v_51697, NM(174), SITE(66526)); Value N8_51699 = TX(5831); Value hub2_51700 = TX(5832);
(void)({ const Value t100792 = listed({({ const Value t100790[] = {t_51698}; call(water5_51204, undefined, t100790, uint32_t(1)); }), ({ const Value t100791[] = {t_51698, D11_51696}; call(fuel2_51205, undefined, t100791, uint32_t(2)); })}); ({ const Value t100793[] = {Value(function(w7220, "", 2, {p_51694, clk2_51199, clamp64_51201, N8_51699, hub2_51700, self}, 2))}; invoke(t100792, NM(21), SITE(66527), t100793, uint32_t(1)); }); });
(void)({ const Value t100799 = listed({listed({TX(5833), ({ const Value t100794 = get(v_51697, NM(220), SITE(66528)); !truthy(t100794) ? t100794 : Value(!truthy(get(t_51698, NM(2532), SITE(66529)))); })}), listed({TX(5833), ({ const Value t100797 = ({ const Value t100795 = get(v_51697, NM(220), SITE(66530)); !truthy(t100795) ? t100795 : get(t_51698, NM(2532), SITE(66531)); }); !truthy(t100797) ? t100797 : Value(less(({ const Value t100796 = get(t_51698, NM(2695), SITE(66532)); truthy(t100796) ? t100796 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t100798 = get(v_51697, NM(220), SITE(66533)); !truthy(t100798) ? t100798 : Value(!!truthy(get(t_51698, NM(2696), SITE(66534)))); })}), listed({TX(5833), Value(!!truthy(get(t_51698, NM(1512), SITE(66535))))})}); ({ const Value t100800[] = {Value(function(w7221, "", 2, {p_51694}, 2))}; invoke(t100799, NM(21), SITE(66536), t100800, uint32_t(1)); }); });
(void)f7148(p_51694, get(v_51697, NM(1110), SITE(66537)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t100801 = p_51694; ({ const Value t100802[] = {get(v_51697, NM(38), SITE(66538)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t100803 = v_51697; ({ const Value t100804[] = {TX(5822), TX(5834)}; invoke(t100803, NM(190), SITE(66539), t100804, uint32_t(2)); }); }), ({ Obj* t100805 = object(2); copyInto(t100805, SANS3_51213); t100805->put(NM(1960), Value(14.0)); Value{t100805}; })}; invoke(t100801, NM(2732), SITE(66540), t100802, uint32_t(6)); }); });
for (Walk t100806(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t100808 = p_51694; ({ const Value t100809[] = {S44_51695, get(v_51697, NM(0), SITE(66541))}; invoke(t100808, NM(1502), SITE(66542), t100809, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t100810[] = {Value(((-126.0) + (252.0 * num(f7153(v_51697, f7149(D11_51696, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100810, uint32_t(1)); })})})); t100806.next();) { const Value t100807 = listOf(t100806.now()); Value X_51708 = element(t100807, 0.0); Value y_51709 = element(t100807, 1.0); Value L5_51710 = element(t100807, 2.0); Value w_51711 = element(t100807, 3.0);
{
(void)({ const Value t100811 = p_51694; ({ const Value t100812[] = {X_51708, y_51709, w_51711, TX(5537), L5_51710, Value(4.0), N8_51699, Value(6.0)}; invoke(t100811, NM(1512), SITE(66543), t100812, uint32_t(8)); }); });
(void)({ const Value t100813 = p_51694; ({ const Value t100814[] = {X_51708, y_51709, Value(11.0), hub2_51700}; invoke(t100813, NM(349), SITE(66544), t100814, uint32_t(4)); }); });
(void)({ const Value t100815 = p_51694; ({ const Value t100816[] = {X_51708, y_51709, Value(11.0), Value(0.9), TX(4833)}; invoke(t100815, NM(48), SITE(66545), t100816, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3084
Value w7280(const Call& c) { (void)c;     Value q2_52141 = c[0]; 
return listed({element(q2_52141, 0.0), element(q2_52141, 1.0), add(element(q2_52141, 5.0), Value(2.0))});
}
// max 3528
Value w7324(const Call& c) { (void)c;     Value r4_52448 = c[0]; 
return Value((std::ceil(((num(r4_52448) * 1.2) / 1000.0)) * 1000.0));
}
// seg 4509
Value w7365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52693 = box(c[0]); Value px3_52694 = c[1]; Value py2_52695 = c[2]; Value h4_52696 = c[3]; Value on14_52697 = c[4]; Value ghost2_52698 = c[5]; Value t103101 = c[6]; if (t103101.undef()) t103101 = Value(object()); Value o_52699 = t103101; 
if (truthy(({ const Value t103102 = get(self, NM(2335), SITE(67885)); !truthy(t103102) ? t103102 : Value(equal(s2_52693->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67886)))) {
(void)({ const Value t103103 = self; ({ const Value t103104[] = {s2_52693->v, px3_52694, py2_52695}; invoke(t103103, NM(2183), SITE(67887), t103104, uint32_t(3)); }); });
}
if (truthy(({ const Value t103106 = get(self, NM(484), SITE(67888)); !truthy(t103106) ? t103106 : ({ const Value t103105[] = {on14_52697}; call(G.bright_150, undefined, t103105, uint32_t(1)); }); }))) {
(void)({ const Value t103107 = get(self, NM(484), SITE(67889)); ({ const Value t103108[] = {Value(function(w7366, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52693), 0), px3_52694, py2_52695, h4_52696, on14_52697, o_52699, self}, 2))}; invoke(t103107, NM(2), SITE(67890), t103108, uint32_t(1)); }); });
}
Value x_52700 = get(self, NM(7), SITE(67891)); Value n3_52701 = ({ const Value t103109 = get(o_52699, NM(1735), SITE(67892)); truthy(t103109) ? t103109 : Value(0.0); }); Value sl_52702 = ({ const Value t103110 = get(o_52699, NM(2710), SITE(67893)); !t103110.none() ? t103110 : Value(0.1); });
(void)(s2_52693->v = Value(toStr(s2_52693->v)));
if (truthy(n3_52701)) {
(void)(s2_52693->v = ({ const Value t103111 = s2_52693->v; ({ const Value t103112[] = {n3_52701, TX(67)}; invoke(t103111, NM(1194), SITE(67894), t103112, uint32_t(2)); }); }));
}
double w_52703 = (num(h4_52696) * num(({ const Value t103113 = get(o_52699, NM(4), SITE(67895)); truthy(t103113) ? t103113 : Value(0.54); }))); double g_52704 = (num(h4_52696) * 0.2); double th2_52705 = (num(h4_52696) * num(({ const Value t103114 = get(o_52699, NM(174), SITE(67896)); truthy(t103114) ? t103114 : Value(0.13); }))); double W9_52706 = ((num(lengthOf(s2_52693->v, SITE(67897))) * (w_52703 + g_52704)) - g_52704); double sx_52707 = (truthy(get(o_52699, NM(1960), SITE(67899))) ? Jmin(1.0, ({ Value t103115 = get(o_52699, NM(1960), SITE(67898)); (num(t103115) / (W9_52706 + (num(h4_52696) * num(sl_52702)))); })) : 1.0); Value al_52708 = ({ const Value t103116 = get(o_52699, NM(265), SITE(67900)); truthy(t103116) ? t103116 : Value(0.0); });
(void)({ const Value t103117 = x_52700; invoke(t103117, NM(35), SITE(67901), nullptr, uint32_t(0)); });
(void)({ const Value t103118 = x_52700; ({ const Value t103119[] = {px3_52694, py2_52695}; invoke(t103118, NM(187), SITE(67902), t103119, uint32_t(2)); }); });
(void)({ const Value t103120 = x_52700; ({ const Value t103121[] = {Value(sx_52707), Value(1.0)}; invoke(t103120, NM(188), SITE(67903), t103121, uint32_t(2)); }); });
(void)({ const Value t103122 = x_52700; ({ const Value t103123[] = {Value(1.0), Value(0.0), Value((-num(sl_52702))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103122, NM(1528), SITE(67904), t103123, uint32_t(6)); }); });
double p0_52709 = (truthy(al_52708) ? (less(al_52708, Value(0.0), 1) ? (-W9_52706) : 0.0) : ((-W9_52706) / 2.0));
(void)({ const Value t103124 = TX(241); set(x_52700, NM(325), t103124, SITE(67905)); t103124; });
(void)({ const double t103125 = th2_52705; set(x_52700, NM(290), Value(t103125), SITE(67906)); t103125; });
for (Walk t103126(listed({Value(0.0), Value(1.0)})); t103126.next();) { Value lit8_52710 = t103126.now();
{
Value col_52711 = (truthy(lit8_52710) ? on14_52697 : ghost2_52698);
if (!truthy(col_52711)) {
continue;
}
(void)({ const Value t103127 = col_52711; set(x_52700, NM(289), t103127, SITE(67907)); t103127; });
(void)({ const Value t103128 = x_52700; invoke(t103128, NM(119), SITE(67908), nullptr, uint32_t(0)); });
double p_52712 = p0_52709;
for (Walk t103129(s2_52693->v); t103129.next();) { Value ch2_52713 = t103129.now();
{
Value m3_52714 = ({ const Value t103130 = element(G.SEG_142, ch2_52713); !t103130.none() ? t103130 : Value(0.0); }); double t_52715 = (((-num(h4_52696)) / 2.0) + (th2_52705 / 2.0)); double b_52716 = ((num(h4_52696) / 2.0) - (th2_52705 / 2.0)); double l_52717 = (p_52712 + (th2_52705 / 2.0)); double r4_52718 = ((p_52712 + w_52703) - (th2_52705 / 2.0)); double e_52719 = (th2_52705 * 0.58); Value z_52720 = listed({listed({Value(l_52717), Value(t_52715), Value(r4_52718), Value(t_52715)}), listed({Value(r4_52718), Value(t_52715), Value(r4_52718), Value(0.0)}), listed({Value(r4_52718), Value(0.0), Value(r4_52718), Value(b_52716)}), listed({Value(l_52717), Value(b_52716), Value(r4_52718), Value(b_52716)}), listed({Value(l_52717), Value(0.0), Value(l_52717), Value(b_52716)}), listed({Value(l_52717), Value(t_52715), Value(l_52717), Value(0.0)}), listed({Value(l_52717), Value(0.0), Value(r4_52718), Value(0.0)})});
{ double i_52721 = 0.0;
for (; (i_52721 < 7.0); (i_52721 = (i_52721 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52714)) >> (u32(i_52721) & 31))) & i32(1.0))), lit8_52710)) {
{
const Value t103132 = listOf(element(z_52720, i_52721)); Value ax2_52722 = element(t103132, 0.0); Value ay2_52723 = element(t103132, 1.0); Value bx4_52724 = element(t103132, 2.0); Value by3_52725 = element(t103132, 3.0); double dx_52726 = (equal(ax2_52722, bx4_52724) ? 0.0 : e_52719); double dy_52727 = (equal(ay2_52723, by3_52725) ? 0.0 : e_52719);
(void)({ const Value t103133 = x_52700; ({ const Value t103134[] = {add(ax2_52722, Value(dx_52726)), add(ay2_52723, Value(dy_52727))}; invoke(t103133, NM(326), SITE(67909), t103134, uint32_t(2)); }); });
(void)({ const Value t103135 = x_52700; ({ const Value t103136[] = {Value((num(bx4_52724) - dx_52726)), Value((num(by3_52725) - dy_52727))}; invoke(t103135, NM(276), SITE(67910), t103136, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103137 = lit8_52710; !truthy(t103137) ? t103137 : Value(equal(ch2_52713, TX(17))); }))) {
{
(void)({ const Value t103138 = x_52700; ({ const Value t103139[] = {Value(((l_52717 + r4_52718) / 2.0)), Value((e_52719 * 0.6))}; invoke(t103138, NM(326), SITE(67911), t103139, uint32_t(2)); }); });
(void)({ const Value t103140 = x_52700; ({ const Value t103141[] = {Value((r4_52718 - (th2_52705 * 0.1))), Value((b_52716 + (th2_52705 / 2.0)))}; invoke(t103140, NM(276), SITE(67912), t103141, uint32_t(2)); }); });
}
}
(void)(p_52712 = (p_52712 + (w_52703 + g_52704)));
}
}
(void)({ const Value t103142 = x_52700; invoke(t103142, NM(291), SITE(67913), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52699, NM(2753), SITE(67914)))) {
(void)({ Value t103144; t103144 = ({ const Value t103145 = _Pen_52615->v; const Value t103146 = get(t103145, NM(742), SITE(67915)); if (t103146.none()) goto L103143; ({ const Value t103147[] = {x_52700, ({ const Value t103148 = s2_52693->v; invoke(t103148, NM(328), SITE(67916), nullptr, uint32_t(0)); }), Value((p0_52709 + (({ Value t103150 = lengthOf(s2_52693->v, SITE(67917)); (num(t103150) - num(lengthOf(({ const Value t103149 = s2_52693->v; invoke(t103149, NM(2754), SITE(67918), nullptr, uint32_t(0)); }), SITE(67919)))); }) * (w_52703 + g_52704)))), Value(((-num(h4_52696)) / 2.0)), Value(((num(lengthOf(({ const Value t103151 = s2_52693->v; invoke(t103151, NM(328), SITE(67920), nullptr, uint32_t(0)); }), SITE(67921))) * (w_52703 + g_52704)) - g_52704)), h4_52696}; call(t103146, t103145, t103147, uint32_t(6)); }); }); L103143: t103144; });
}
(void)({ const Value t103152 = x_52700; invoke(t103152, NM(40), SITE(67922), nullptr, uint32_t(0)); });
return undefined;
}
// chrome 4699
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52833 = c[0]; Value py2_52834 = c[1]; Value r4_52835 = c[2]; 
if (truthy(get(self, NM(607), SITE(68041)))) {
return TX(5798);
}
Value g_52836 = ({ const Value t103319 = get(self, NM(7), SITE(68042)); ({ const Value t103320[] = {Value((num(px3_52833) - (num(r4_52835) * 0.6))), Value((num(py2_52834) - num(r4_52835))), add(px3_52833, Value((num(r4_52835) * 0.6))), add(py2_52834, r4_52835)}; invoke(t103319, NM(301), SITE(68043), t103320, uint32_t(4)); }); });
(void)({ const Value t103321 = listed({listed({Value(0.0), TX(2892)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103322[] = {Value(function(w7384, "", 1, {g_52836}, 2))}; invoke(t103321, NM(21), SITE(68044), t103322, uint32_t(1)); }); });
return g_52836;
}
// screw 4717
Value w7388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52849 = c[0]; Value py2_52850 = c[1]; Value r4_52851 = c[2]; Value t103339 = c[3]; if (t103339.undef()) t103339 = Value(0.6); Value a2_52852 = t103339; 
(void)({ const Value t103340 = self; ({ const Value t103341[] = {px3_52849, py2_52850, r4_52851, ({ const Value t103342 = self; ({ const Value t103343[] = {px3_52849, py2_52850, r4_52851}; invoke(t103342, NM(1847), SITE(68056), t103343, uint32_t(3)); }); })}; invoke(t103340, NM(349), SITE(68057), t103341, uint32_t(4)); }); });
(void)({ const Value t103344 = self; ({ const Value t103345[] = {TX(6152), Value((num(r4_52851) * 0.32)), Value((num(px3_52849) - ((std::cos(num(a2_52852)) * num(r4_52851)) * 0.7))), Value((num(py2_52850) - ((std::sin(num(a2_52852)) * num(r4_52851)) * 0.7))), add(px3_52849, Value(((std::cos(num(a2_52852)) * num(r4_52851)) * 0.7))), add(py2_52850, Value(((std::sin(num(a2_52852)) * num(r4_52851)) * 0.7)))}; invoke(t103344, NM(49), SITE(68058), t103345, uint32_t(6)); }); });
return undefined;
}
// function 4881
Value w7403(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_52966 = c.fn->held_()[0]; const Value py2_52967 = c.fn->held_()[1]; const Value r4_52968 = c.fn->held_()[2]; const Value c2_52969 = c.fn->held_()[3]; const Value on14_52970 = c.fn->held_()[4]; Box* rim4_52971 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103594 = self; ({ const Value t103595[] = {px3_52966, py2_52967, r4_52968, c2_52969, on14_52970, rim4_52971->v}; invoke(t103594, NM(133), SITE(68235), t103595, uint32_t(6)); }); });
}
// function 5175
Value w7452(const Call& c) { (void)c;   const Value S44_53149 = c.fn->held_()[0];  Value i_53153 = c[0]; Value f3_53154 = c[1]; 
return (less(f3_53154, get(S44_53149, NM(24), SITE(68511)), 3) ? TX(6222) : TX(425));
}
// live 5709
Value w7488(const Call& c) { (void)c; Value self = c.self;    Value p_53367 = c[0]; Value S44_53368 = c[1]; Value D11_53369 = c[2]; Value v_53370 = c[3]; 
(void)({ const Value t104880 = TX(6384); set(get(p_53367, NM(7), SITE(69047)), NM(27), t104880, SITE(69048)); t104880; });
{ double i_53371 = 0.0;
for (; (i_53371 < 40.0); (i_53371 = (i_53371 + 1.0))) {
if (truthy(({ const Value t104882 = v_53370; ({ const Value t104883[] = {Value(({ double t104884 = ((i_53371 + 0.5) / 40.0); (t104884 * num(get(S44_53368, NM(130), SITE(69049)))); }))}; invoke(t104882, NM(66), SITE(69050), t104883, uint32_t(1)); }); }))) {
{
Value u_53372 = ({ const Value t104885 = self; ({ const Value t104886[] = {Value((i_53371 / 40.0))}; invoke(t104885, NM(145), SITE(69051), t104886, uint32_t(1)); }); });
(void)({ const Value t104887 = get(p_53367, NM(7), SITE(69052)); ({ const Value t104888[] = {({ const Value t104889 = self; ({ const Value t104890[] = {Value((i_53371 / 40.0))}; invoke(t104889, NM(477), SITE(69053), t104890, uint32_t(1)); }); }), add(Value(10.0), u_53372), Value(3.4), Value((36.0 - num(u_53372)))}; invoke(t104887, NM(46), SITE(69054), t104888, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104891 = p_53367; ({ const Value t104892[] = {get(v_53370, NM(38), SITE(69055)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t104893 = v_53370; ({ const Value t104894[] = {TX(6384), TX(6385)}; invoke(t104893, NM(190), SITE(69056), t104894, uint32_t(2)); }); }), TX(6386), made(SHAPE(1299), {Value(20.0)})}; invoke(t104891, NM(2739), SITE(69057), t104892, uint32_t(7)); }); });
(void)({ const Value t104895 = p_53367; ({ const Value t104896[] = {get(v_53370, NM(1110), SITE(69058)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1300), {Value(3.0), Value(50.0)})}; invoke(t104895, NM(2739), SITE(69059), t104896, uint32_t(7)); }); });
return undefined;
}
// at 6014
Value w7509(const Call& c) { (void)c;     Value f3_53489 = c[0]; Value m3_53490 = c[1]; 
double u_53491 = Jmin(1.0, (num(f3_53489) / 0.34)); double w_53492 = Jmax(0.0, ((num(f3_53489) - 0.34) / 0.66));
return listed({Value((num(m3_53490) * ((36.0 + (u_53491 * 12.0)) + (w_53492 * 66.0)))), Value(((60.0 - (u_53491 * 62.0)) - (w_53492 * 46.0)))});
}
// dim15 7096
Value w7628(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54036 = c.fn->held_()[0]; const Value x_54021 = c.fn->held_()[1];  Value f3_54064 = c[0]; 
if (less(f3_54064, Value(0.995), 1)) {
return undefined;
}
double m3_54065 = num(({ const Value t107020 = global(NM(14), SITE(70651)); ({ Arr* t107021 = array(2); spread(t107021, get(A3_54036, NM(756), SITE(70652))); t107021->push(Value(0.01)); const Value t107021r = invoke(t107020, NM(130), SITE(70653), t107021->a, uint32_t(t107021->n)); keep(t107021); t107021r; }); }));
(void)({ const Value t107022 = TX(533); set(x_54021, NM(517), t107022, SITE(70654)); t107022; });
(void)({ const Value t107028 = glue({TX(218), ({ const Value t107025 = ({ const Value t107023 = get(A3_54036, NM(756), SITE(70655)); ({ const Value t107024[] = {Value(function(w7629, "", 1, {Value(m3_54065)}, 2))}; invoke(t107023, NM(16), SITE(70656), t107024, uint32_t(1)); }); }); invoke(t107025, NM(17), SITE(70657), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107026 = Value((1.0 - num(f3_54064))); ({ const Value t107027[] = {Value(3.0)}; invoke(t107026, NM(437), SITE(70658), t107027, uint32_t(1)); }); }), TX(22)}); set(x_54021, NM(27), t107028, SITE(70659)); t107028; });
(void)({ const Value t107029 = x_54021; ({ const Value t107030[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70660)), NM(4), SITE(70661)), get(get(self, NM(103), SITE(70662)), NM(140), SITE(70663))}; invoke(t107029, NM(46), SITE(70664), t107030, uint32_t(4)); }); });
(void)({ const Value t107031 = TX(524); set(x_54021, NM(517), t107031, SITE(70665)); t107031; });
return undefined;
}
// show 8552
Value w7788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54851 = c[0]; Value what_54852 = c[1]; Value x_54853 = c[2]; Value y_54854 = c[3]; Value h4_54855 = c[4]; Value col_54856 = c[5]; 
if (({ double t108668 = (num(h4_54855) * num(get(p_54851, NM(2775), SITE(72269)))); (t108668 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_54857 = (equal(what_54852, TX(5441)) ? ({ const Value t108669 = self; invoke(t108669, NM(2212), SITE(72270), nullptr, uint32_t(0)); }) : ({ const Value t108670 = self; invoke(t108670, NM(2591), SITE(72271), nullptr, uint32_t(0)); })); double w_54858 = (num(h4_54855) * 0.74); Value o_54859 = made(SHAPE(1368), {Value(0.06)});
if (equal(what_54852, TX(5441))) {
{
(void)({ const Value t108671 = p_54851; ({ const Value t108672[] = {({ const Value t108673 = s2_54857; ({ const Value t108674[] = {Value(0.0), Value((-2.0))}; invoke(t108673, NM(74), SITE(72272), t108674, uint32_t(2)); }); }), Value((num(x_54853) - (w_54858 * 0.3))), y_54854, h4_54855, col_54856, Value(0.0), ({ Obj* t108675 = object(2); copyInto(t108675, o_54859); t108675->put(NM(265), Value(1.0)); Value{t108675}; })}; invoke(t108671, NM(2739), SITE(72273), t108672, uint32_t(7)); }); });
(void)({ const Value t108676 = p_54851; ({ const Value t108677[] = {({ const Value t108678 = s2_54857; ({ const Value t108679[] = {Value((-2.0))}; invoke(t108678, NM(74), SITE(72274), t108679, uint32_t(1)); }); }), add(x_54853, Value((w_54858 * 0.3))), y_54854, h4_54855, col_54856, Value(0.0), ({ Obj* t108680 = object(2); copyInto(t108680, o_54859); t108680->put(NM(265), Value((-1.0))); Value{t108680}; })}; invoke(t108676, NM(2739), SITE(72275), t108677, uint32_t(7)); }); });
for (Walk t108681(listed({Value((-1.0)), Value(1.0)})); t108681.next();) { Value m3_54863 = t108681.now();
(void)({ const Value t108682 = p_54851; ({ const Value t108683[] = {x_54853, add(y_54854, Value(((num(m3_54863) * num(h4_54855)) * 0.2))), Value((num(h4_54855) * 0.08)), col_54856}; invoke(t108682, NM(349), SITE(72276), t108683, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t108686 = listOf(({ const Value t108684 = s2_54857; ({ const Value t108685[] = {TX(2883)}; invoke(t108684, NM(20), SITE(72277), t108685, uint32_t(1)); }); })); Value a2_54860 = element(t108686, 0.0); Value b_54861 = element(t108686, 1.0); double all6_54862 = (num(({ Value t108687 = lengthOf(a2_54860, SITE(72278)); add(t108687, Value((truthy(b_54861) ? 1.0 : 0.0))); })) * w_54858);
(void)({ const Value t108688 = p_54851; ({ const Value t108689[] = {a2_54860, Value(({ Value t108690 = add(x_54853, Value((all6_54862 / 2.0))); (num(t108690) - (truthy(b_54861) ? (w_54858 * 1.15) : 0.0)); })), y_54854, h4_54855, col_54856, Value(0.0), ({ Obj* t108691 = object(2); copyInto(t108691, o_54859); t108691->put(NM(265), Value(1.0)); Value{t108691}; })}; invoke(t108688, NM(2739), SITE(72279), t108689, uint32_t(7)); }); });
if (truthy(b_54861)) {
{
(void)({ const Value t108692 = p_54851; ({ const Value t108693[] = {b_54861, Value((num(add(x_54853, Value((all6_54862 / 2.0)))) - (w_54858 * 0.8))), y_54854, h4_54855, col_54856, Value(0.0), ({ Obj* t108694 = object(2); copyInto(t108694, o_54859); t108694->put(NM(265), Value((-1.0))); Value{t108694}; })}; invoke(t108692, NM(2739), SITE(72280), t108693, uint32_t(7)); }); });
(void)({ const Value t108695 = p_54851; ({ const Value t108696[] = {Value((num(add(x_54853, Value((all6_54862 / 2.0)))) - (w_54858 * 0.96))), add(y_54854, Value((num(h4_54855) * 0.45))), Value((num(h4_54855) * 0.09)), col_54856}; invoke(t108695, NM(349), SITE(72281), t108696, uint32_t(4)); }); });
}
}
return undefined;
}
// ground 9884
Value w7914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55276 = c[0]; Value X_55277 = c[1]; Value eye5_55278 = c[2]; Value k_55279 = c[3]; Value w_55280 = c[4]; Value y02_55281 = c[5]; Value y12_55282 = c[6]; Value col_55283 = c[7]; Value t109802 = c[8]; if (t109802.undef()) t109802 = Value(6.0); Value n3_55284 = t109802; 
double v_55285 = std::fabs(num(get(self, NM(296), SITE(73175)))); Value q2_55286 = ({ const Value t109803[] = {Value(v_55285), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t109803, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73176))) || less(q2_55286, Value(0.02), 0))) {
return undefined;
}
double sm_55287 = (v_55285 * 0.03);
(void)({ const Value t109804 = col_55283; set(c2_55276, NM(289), t109804, SITE(73177)); t109804; });
(void)({ const double t109805 = 1.0; set(c2_55276, NM(290), Value(t109805), SITE(73178)); t109805; });
(void)({ const Value t109806 = c2_55276; const Value t109808 = get(t109806, NM(30), SITE(73179)); const double t109809 = (num(t109808) * num(q2_55286)); set(t109806, NM(30), Value(t109809), SITE(73180)); t109809; });
(void)({ const Value t109810 = c2_55276; invoke(t109810, NM(119), SITE(73181), nullptr, uint32_t(0)); });
{ double e_55288 = 0.0;
for (; less(Value(e_55288), n3_55284, 0); (e_55288 = (e_55288 + 1.0))) {
{
Value y_55289 = ({ const Value t109812[] = {y02_55281, y12_55282, Value(((e_55288 + 0.5) / num(n3_55284)))}; call(G.mix3_265, undefined, t109812, uint32_t(3)); }); double gap3_55290 = (6.0 + (1.7 * e_55288));
{ double i_55291 = (std::floor(((num(eye5_55278) - sm_55287) / gap3_55290)) - 1.0);
for (; ({ double t109814 = (i_55291 * gap3_55290); less(Value(t109814), add(add(eye5_55278, Value((num(w_55280) / num(k_55279)))), Value(sm_55287)), 0); }); (i_55291 = (i_55291 + 1.0))) {
{
Value r4_55292 = ({ const Value t109815[] = {Value(77.0), Value((1600.0 + e_55288)), Value(i_55291)}; call(G.hash_268, undefined, t109815, uint32_t(3)); });
if (less(r4_55292, Value(0.55), 1)) {
continue;
}
double m3_55293 = (({ double t109816 = i_55291; (t109816 + (num(r4_55292) / 0.55)); }) * gap3_55290); double l_55294 = (0.2 + (sm_55287 * (0.4 + (0.77 * num(({ const Value t109817[] = {Value(78.0), Value((1600.0 + e_55288)), Value(i_55291)}; call(G.hash_268, undefined, t109817, uint32_t(3)); }))))));
(void)({ const Value t109818 = c2_55276; ({ const Value t109819[] = {({ const Value t109820[] = {Value((m3_55293 - l_55294))}; call(X_55277, undefined, t109820, uint32_t(1)); }), y_55289}; invoke(t109818, NM(326), SITE(73182), t109819, uint32_t(2)); }); });
(void)({ const Value t109821 = c2_55276; ({ const Value t109822[] = {({ const Value t109823[] = {Value((m3_55293 + l_55294))}; call(X_55277, undefined, t109823, uint32_t(1)); }), y_55289}; invoke(t109821, NM(276), SITE(73183), t109822, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109824 = c2_55276; invoke(t109824, NM(291), SITE(73184), nullptr, uint32_t(0)); });
(void)({ const Value t109825 = c2_55276; const Value t109827 = get(t109825, NM(30), SITE(73185)); const double t109828 = (num(t109827) / num(q2_55286)); set(t109825, NM(30), Value(t109828), SITE(73186)); t109828; });
return undefined;
}
// tail 10138
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55540 = c[0]; Value x_55541 = c[1]; Value y_55542 = c[2]; Value k_55543 = c[3]; Value len3_55544 = c[4]; Value dark5_55545 = c[5]; 
if (!truthy(get(self, NM(1195), SITE(73525)))) {
return undefined;
}
const Value t110226 = get(self, NM(1195), SITE(73526)); needObject(t110226); Value css12_55546 = get(t110226, NM(555), SITE(73527)); Value RED22_55547 = get(t110226, NM(1445), SITE(73528));
double n3_55548 = ({ double t110227 = (num(get(self, NM(2), SITE(73529))) * 0.6); (t110227 + (num(get(get(self, NM(529), SITE(73530)), NM(7), SITE(73531))) * 0.7)); }); double l_55549 = ({ double t110231 = ({ double t110230 = (({ Value t110228 = get(self, NM(1579), SITE(73532)); (num(t110228) * std::fabs(num(get(self, NM(296), SITE(73533))))); }) * num(k_55543)); (t110230 * ((0.1 * num(({ const Value t110229[] = {Value(std::fabs(num(get(self, NM(296), SITE(73534))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110229, uint32_t(3)); }))) + (0.55 * n3_55548))); }); (t110231 * (truthy(dark5_55545) ? 1.0 : 0.55)); });
if (((l_55549 < 4.0) || less(get(self, NM(296), SITE(73535)), Value(1.0), 0))) {
return undefined;
}
Value g_55550 = ({ const Value t110232 = c2_55540; ({ const Value t110233[] = {Value((num(x_55541) - ((num(len3_55544) * 0.49) * num(k_55543)))), Value(0.0), Value(((num(x_55541) - ((num(len3_55544) * 0.49) * num(k_55543))) - l_55549)), Value(0.0)}; invoke(t110232, NM(301), SITE(73536), t110233, uint32_t(4)); }); });
(void)({ const Value t110234 = g_55550; ({ const Value t110235[] = {Value(0.0), ({ const Value t110236[] = {RED22_55547, Value((truthy(dark5_55545) ? 0.7 : 0.38))}; call(css12_55546, undefined, t110236, uint32_t(2)); })}; invoke(t110234, NM(45), SITE(73537), t110235, uint32_t(2)); }); });
(void)({ const Value t110237 = g_55550; ({ const Value t110238[] = {Value(1.0), ({ const Value t110239[] = {RED22_55547, Value(0.0)}; call(css12_55546, undefined, t110239, uint32_t(2)); })}; invoke(t110237, NM(45), SITE(73538), t110238, uint32_t(2)); }); });
(void)({ const Value t110240 = g_55550; set(c2_55540, NM(27), t110240, SITE(73539)); t110240; });
(void)({ const Value t110241 = c2_55540; ({ const Value t110242[] = {Value(((num(x_55541) - ((num(len3_55544) * 0.49) * num(k_55543))) - l_55549)), Value((num(y_55542) - (0.8 * num(k_55543)))), Value(l_55549), Value(1.8)}; invoke(t110241, NM(46), SITE(73540), t110242, uint32_t(4)); }); });
return undefined;
}
// N2 11315
Value w8065(const Call& c) { (void)c;     Value v_56087 = c[0]; 
return Value(num(({ const Value t111214 = v_56087; ({ const Value t111215[] = {Value(2.0)}; invoke(t111214, NM(437), SITE(73954), t111215, uint32_t(1)); }); })));
}
// nose 11839
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56233 = c[0]; 
(void)({ const Value t111648 = P15_56233; ({ const Value t111649[] = {TX(6971), Value(2.6), TX(70), Value(1.0)}; invoke(t111648, NM(128), SITE(74077), t111649, uint32_t(4)); }); });
(void)f97(P15_56233, TX(6972), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111650 = P15_56233; ({ const Value t111651[] = {TX(143), ({ const Value t111652[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t111652, uint32_t(4)); })}; invoke(t111650, NM(133), SITE(74078), t111651, uint32_t(2)); }); });
(void)({ const Value t111653[] = {P15_56233, ({ const Value t111654[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t111654, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t111653, uint32_t(4)); });
(void)({ const Value t111655 = P15_56233; ({ const Value t111656[] = {({ const Value t111657[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t111657, uint32_t(4)); }), TX(70)}; invoke(t111655, NM(129), SITE(74079), t111656, uint32_t(2)); }); });
(void)f107(P15_56233, 62.0, 32.0, 3.4);
return undefined;
}
// face 12983
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56443 = c[0]; 
(void)({ const Value t112895 = P15_56443; ({ const Value t112896[] = {({ const Value t112897[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t112897, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112895, NM(116), SITE(74438), t112896, uint32_t(2)); }); });
return undefined;
}
// back 14219
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56650 = c[0]; 
(void)f117(P15_56650, 117.0, 114.0, 364.0, made(SHAPE(1419), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114104[] = {P15_56650, ({ const Value t114105[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114105, uint32_t(5)); }), Value(function(w8287, "", 0, {P15_56650}, 2))}; call(G.inside3_452, undefined, t114104, uint32_t(3)); });
(void)({ const Value t114106 = P15_56650; ({ const Value t114107[] = {({ const Value t114108[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114108, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114106, NM(117), SITE(74795), t114107, uint32_t(4)); }); });
(void)({ const Value t114109 = P15_56650; ({ const Value t114110[] = {TX(7117), Value(1.4), TX(70), Value(0.7)}; invoke(t114109, NM(117), SITE(74796), t114110, uint32_t(4)); }); });
{ double x_56658 = 10.0;
for (; (x_56658 < 120.0); (void)(x_56658 = (x_56658 + 20.0))) {
(void)({ const Value t114112 = P15_56650; ({ const Value t114113[] = {({ const Value t114114[] = {Value(x_56658), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114114, uint32_t(3)); }), TX(149)}; invoke(t114112, NM(129), SITE(74797), t114113, uint32_t(2)); }); });
} }
{ double y_56659 = 122.0;
for (; (y_56659 < 360.0); (void)(y_56659 = (y_56659 + 20.0))) {
(void)({ const Value t114116 = P15_56650; ({ const Value t114117[] = {({ const Value t114118[] = {Value(120.6), Value(y_56659), Value(2.2)}; call(G.ov3_446, undefined, t114118, uint32_t(3)); }), TX(149)}; invoke(t114116, NM(129), SITE(74798), t114117, uint32_t(2)); }); });
} }
Value d_56651 = ({ const Value t114119[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114119, uint32_t(5)); });
(void)({ const Value t114120 = P15_56650; ({ const Value t114121[] = {d_56651, TX(116)}; invoke(t114120, NM(116), SITE(74799), t114121, uint32_t(2)); }); });
(void)({ const Value t114122 = P15_56650; ({ const Value t114123[] = {d_56651, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114122, NM(127), SITE(74800), t114123, uint32_t(4)); }); });
for (Walk t114124(listed({Value(58.0), Value(80.0), Value(102.0)})); t114124.next();) { Value x_56660 = t114124.now();
(void)f96(P15_56650, (equal(x_56660, Value(58.0)) ? TX(144) : (equal(x_56660, Value(80.0)) ? TX(143) : TX(60))), x_56660, 86.0, 8.4, TX(119), undefined);
}
{ double x_56661 = 10.0;
for (; (x_56661 < 120.0); (void)(x_56661 = (x_56661 + 16.0))) {
(void)({ const Value t114126 = P15_56650; ({ const Value t114127[] = {({ const Value t114128[] = {Value(x_56661), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114128, uint32_t(3)); }), TX(59)}; invoke(t114126, NM(129), SITE(74801), t114127, uint32_t(2)); }); });
} }
(void)({ const Value t114129 = P15_56650; ({ const Value t114130[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114129, NM(136), SITE(74802), t114130, uint32_t(4)); }); });
(void)({ const Value t114131 = P15_56650; ({ const Value t114132[] = {({ const Value t114133[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114133, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114131, NM(116), SITE(74803), t114132, uint32_t(2)); }); });
Value m3_56652 = ({ const Value t114134[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114134, uint32_t(4)); });
(void)({ const Value t114135 = P15_56650; ({ const Value t114136[] = {m3_56652, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114135, NM(129), SITE(74804), t114136, uint32_t(2)); }); });
(void)({ const Value t114137 = P15_56650; ({ const Value t114138[] = {m3_56652, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114137, NM(135), SITE(74805), t114138, uint32_t(4)); }); });
(void)({ const Value t114139 = P15_56650; ({ const Value t114140[] = {TX(7118), Value(1.4), TX(116), Value(0.7)}; invoke(t114139, NM(128), SITE(74806), t114140, uint32_t(4)); }); });
return undefined;
}
// lamps 14249
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56664 = c[0]; 
(void)({ const Value t114203 = P16_56664; ({ const Value t114204[] = {({ const Value t114205[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114205, uint32_t(5)); }), TX(119)}; invoke(t114203, NM(129), SITE(74828), t114204, uint32_t(2)); }); });
for (Walk t114206(listed({Value(82.0), Value(103.0)})); t114206.next();) { Value x_56665 = t114206.now();
(void)f96(P16_56664, TX(117), x_56665, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114207 = P16_56664; ({ const Value t114208[] = {TX(143), ({ const Value t114209[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114209, uint32_t(5)); })}; invoke(t114207, NM(133), SITE(74829), t114208, uint32_t(2)); }); });
return undefined;
}
// function 14923
Value w8342(const Call& c) { (void)c;   const Value draw5_56787 = c.fn->held_()[0];  Value P15_56788 = c[0]; 
Value o_56789 = get(P15_56788, NM(171), SITE(75043));
(void)({ const Value t114896 = ({ Obj* t114895 = object(2); copyInto(t114895, o_56789); t114895->put(NM(172), Value(true)); Value{t114895}; }); set(P15_56788, NM(171), t114896, SITE(75044)); t114896; });
(void)({ const Value t114897[] = {P15_56788}; call(draw5_56787, undefined, t114897, uint32_t(1)); });
(void)({ const Value t114898 = o_56789; set(P15_56788, NM(171), t114898, SITE(75045)); t114898; });
return undefined;
}
// draw 17454
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57367 = c[0]; 
(void)({ const Value t118973 = P15_57367; ({ const Value t118974[] = {({ const Value t118975[] = {TX(7819)}; call(G.s_576, undefined, t118975, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t118973, NM(129), SITE(76457), t118974, uint32_t(3)); }); });
(void)({ const Value t118976 = P15_57367; ({ const Value t118977[] = {({ const Value t118978[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t118978, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t118976, NM(117), SITE(76458), t118977, uint32_t(4)); }); });
(void)({ const Value t118979 = P15_57367; ({ const Value t118980[] = {({ const Value t118981[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t118981, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t118979, NM(117), SITE(76459), t118980, uint32_t(4)); }); });
(void)({ const Value t118982 = P15_57367; ({ const Value t118983[] = {({ const Value t118984[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t118984, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118982, NM(117), SITE(76460), t118983, uint32_t(4)); }); });
(void)({ const Value t118985 = P15_57367; ({ const Value t118986[] = {({ const Value t118987[] = {TX(7820)}; call(G.s_576, undefined, t118987, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t118985, NM(129), SITE(76461), t118986, uint32_t(2)); }); });
(void)({ const Value t118988 = P15_57367; ({ const Value t118989[] = {({ const Value t118990[] = {TX(7821)}; call(G.m_577, undefined, t118990, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118988, NM(116), SITE(76462), t118989, uint32_t(2)); }); });
(void)({ const Value t118991 = P15_57367; ({ const Value t118992[] = {({ const Value t118993[] = {TX(7822)}; call(G.m_577, undefined, t118993, uint32_t(1)); }), TX(70)}; invoke(t118991, NM(116), SITE(76463), t118992, uint32_t(2)); }); });
(void)({ const Value t118994 = P15_57367; ({ const Value t118995[] = {({ const Value t118996[] = {TX(7823)}; call(G.s_576, undefined, t118996, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118994, NM(128), SITE(76464), t118995, uint32_t(4)); }); });
Value H7_57368 = ({ const Value t118997[] = {TX(7824)}; call(G.m_577, undefined, t118997, uint32_t(1)); });
(void)({ const Value t118998 = P15_57367; ({ const Value t118999[] = {H7_57368, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t118998, NM(116), SITE(76465), t118999, uint32_t(2)); }); });
(void)({ const Value t119000 = P15_57367; ({ const Value t119001[] = {H7_57368, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119000, NM(127), SITE(76466), t119001, uint32_t(4)); }); });
(void)({ const Value t119002 = P15_57367; ({ const Value t119003[] = {H7_57368, Value(0.35), TX(70), Value(0.8)}; invoke(t119002, NM(117), SITE(76467), t119003, uint32_t(4)); }); });
(void)({ const Value t119004 = P15_57367; ({ const Value t119005[] = {({ const Value t119006[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119006, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119004, NM(117), SITE(76468), t119005, uint32_t(4)); }); });
return undefined;
}
// function 20002
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value p_57834 = c[0]; 
return ({ const Value t121286[] = {element(p_57834, 0.0), element(p_57834, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121286, uint32_t(3)); });
}
// function 23999
Value w8657(const Call& c) { (void)c;     Value a2_58031 = c[0]; 
return element(a2_58031, 1.0);
}
// function 24005
Value w8661(const Call& c) { (void)c;   const Value y_58037 = c.fn->held_()[0]; const Value t_58034 = c.fn->held_()[1];  Value v_58040 = c[0]; Value n3_58041 = c[1]; 
return ({ const Value t121714 = ({ const Value t121712 = Value(Jround(num(add(v_58040, Value(((num(element(y_58037, n3_58041)) - num(v_58040)) * num(t_58034))))))); ({ const Value t121713[] = {Value(16.0)}; invoke(t121712, NM(1193), SITE(77630), t121713, uint32_t(1)); }); }); ({ const Value t121715[] = {Value(2.0), TX(10)}; invoke(t121714, NM(1194), SITE(77631), t121715, uint32_t(2)); }); });
}
// function 24048
Value w8686(const Call& c) { (void)c;     Value z_58095 = c[0]; 
return ({ const Value t121860 = z_58095; ({ const Value t121861[] = {Value(2.0)}; invoke(t121860, NM(437), SITE(77703), t121861, uint32_t(1)); }); });
}
// redTurn 25493
Value w8720(const Call& c) { (void)c;     Value P15_58232 = c[0]; Value d_58233 = c[1]; 
Value t_58234 = (equal(get(get(P15_58232, NM(171), SITE(77754)), NM(66), SITE(77755)), TX(8183)) ? Value(1.0) : ({ const Value t122054 = ({ Value t122052; t122052 = ({ const Value t122053 = get(get(P15_58232, NM(171), SITE(77751)), NM(66), SITE(77752)); if (t122053.none()) goto L122051; get(t122053, NM(639), SITE(77753)); }); L122051: t122052; }); truthy(t122054) ? t122054 : Value(0.0); }));
if (less(t_58234, Value(0.01), 1)) {
(void)({ const Value t122055 = P15_58232; ({ const Value t122056[] = {d_58233, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58234}; invoke(t122055, NM(129), SITE(77756), t122056, uint32_t(3)); }); });
}
return undefined;
}
// side1 27356
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58564 = c[0]; 
Value a2_58565 = ({ const Value t125829 = q2_58564; ({ const Value t125830[] = {TX(67)}; invoke(t125829, NM(20), SITE(79011), t125830, uint32_t(1)); }); });
(void)({ const Value t125832 = ({ const Value t125831[] = {element(a2_58565, 0.0)}; call(G.corner_783, undefined, t125831, uint32_t(1)); }); put(a2_58565, Value(0.0), t125832); t125832; });
(void)({ const Value t125833 = a2_58565; ({ const Value t125834[] = {({ const Value t125835[] = {({ const Value t125836 = a2_58565; invoke(t125836, NM(79), SITE(79012), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t125835, uint32_t(1)); })}; invoke(t125833, NM(2), SITE(79013), t125834, uint32_t(1)); }); });
return ({ const Value t125837 = a2_58565; ({ const Value t125838[] = {TX(67)}; invoke(t125837, NM(17), SITE(79014), t125838, uint32_t(1)); }); });
}
// fins 27457
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58635 = c[0]; Value x_58636 = c[1]; Value y02_58637 = c[2]; Value y12_58638 = c[3]; Value n3_58639 = c[4]; Value t125987 = c[5]; if (t125987.undef()) t125987 = Value(0.8); Value a2_58640 = t125987; 
{ double i_58641 = 0.0;
for (; less(Value(i_58641), n3_58639, 2); (i_58641 = (i_58641 + 1.0))) {
(void)({ const Value t125989 = P15_58635; ({ const Value t125990[] = {glue({TX(89), Value((-num(x_58636))), TX(1), ({ const Value t125991[] = {add(y02_58637, Value((({ double t125992 = (num(y12_58638) - num(y02_58637)); (t125992 * i_58641); }) / num(n3_58639))))}; call(G.R2_778, undefined, t125991, uint32_t(1)); }), TX(7341), x_58636}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58640}; invoke(t125989, NM(117), SITE(79094), t125990, uint32_t(4)); }); });
} }
return undefined;
}
// race 27467
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58652 = c[0]; Value kind3_58653 = c[1]; Value x_58654 = c[2]; Value y_58655 = c[3]; Value r4_58656 = c[4]; 
Value l_58657 = get(get(P15_58652, NM(171), SITE(79098)), NM(66), SITE(79099)); bool on14_58658 = (equal(l_58657, TX(8183)) || less((equal(kind3_58653, TX(117)) ? ({ Value t126007; t126007 = ({ const Value t126008 = l_58657; if (t126008.none()) goto L126006; get(t126008, NM(433), SITE(79100)); }); L126006: t126007; }) : Value(({ Value t126017 = ({ const Value t126012 = ({ Value t126010; t126010 = ({ const Value t126011 = l_58657; if (t126011.none()) goto L126009; get(t126011, NM(394), SITE(79101)); }); L126009: t126010; }); truthy(t126012) ? t126012 : Value(0.0); }); Jmax(num(t126017), num(({ const Value t126016 = ({ Value t126014; t126014 = ({ const Value t126015 = l_58657; if (t126015.none()) goto L126013; get(t126015, NM(392), SITE(79102)); }); L126013: t126014; }); truthy(t126016) ? t126016 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58658) {
{
if (truthy(get(get(P15_58652, NM(171), SITE(79103)), NM(742), SITE(79104)))) {
(void)({ const Value t126018 = get(get(P15_58652, NM(171), SITE(79105)), NM(742), SITE(79106)); ({ const Value t126019[] = {made(SHAPE(1461), {kind3_58653, listed({x_58654, Value((num(y_58655) - num(r4_58656))), add(x_58654, r4_58656), add(y_58655, r4_58656)})})}; invoke(t126018, NM(2), SITE(79107), t126019, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126020 = P15_58652; ({ const Value t126021[] = {({ const Value t126022[] = {x_58654, y_58655, add(r4_58656, Value(0.7))}; call(G.ov4_741, undefined, t126022, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126020, NM(116), SITE(79108), t126021, uint32_t(2)); }); });
(void)({ const Value t126023 = P15_58652; ({ const Value t126024[] = {kind3_58653, glue({TX(89), x_58654, TX(1), Value((num(y_58655) - num(r4_58656))), TX(6902), r4_58656, TX(1), r4_58656, TX(8179), x_58654, TX(1), add(y_58655, r4_58656), TX(91)}), element(G.LENS_787, kind3_58653)}; invoke(t126023, NM(133), SITE(79109), t126024, uint32_t(3)); }); });
return undefined;
}
// draw 28043
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58724 = c[0]; 
(void)({ const Value t126337 = P15_58724; ({ const Value t126338[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126337, NM(128), SITE(79220), t126338, uint32_t(4)); }); });
(void)({ const Value t126339 = P15_58724; ({ const Value t126340[] = {({ const Value t126341[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126341, uint32_t(3)); }), TX(70)}; invoke(t126339, NM(129), SITE(79221), t126340, uint32_t(2)); }); });
(void)({ const Value t126342 = P15_58724; ({ const Value t126343[] = {({ const Value t126344[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126344, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126342, NM(148), SITE(79222), t126343, uint32_t(4)); }); });
(void)({ const Value t126345[] = {P15_58724, ({ const Value t126346[] = {TX(8955)}; call(G.run2_740, undefined, t126346, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126345, uint32_t(5)); });
(void)({ const Value t126347[] = {P15_58724, ({ const Value t126348[] = {TX(8956)}; call(G.run2_740, undefined, t126348, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126347, uint32_t(5)); });
(void)({ const Value t126349 = P15_58724; ({ const Value t126350[] = {({ const Value t126351[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126351, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126349, NM(116), SITE(79223), t126350, uint32_t(2)); }); });
(void)({ const Value t126352 = P15_58724; ({ const Value t126353[] = {({ const Value t126354[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126354, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126352, NM(127), SITE(79224), t126353, uint32_t(4)); }); });
for (Walk t126355(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126355.next();) { const Value t126356 = listOf(t126355.now()); Value x_58725 = element(t126356, 0.0); Value y_58726 = element(t126356, 1.0);
{
(void)({ const Value t126357 = P15_58724; ({ const Value t126358[] = {({ const Value t126359[] = {x_58725, y_58726, Value(1.05)}; call(G.ov4_741, undefined, t126359, uint32_t(3)); }), TX(128)}; invoke(t126357, NM(129), SITE(79225), t126358, uint32_t(2)); }); });
(void)({ const Value t126360 = P15_58724; ({ const Value t126361[] = {({ const Value t126362[] = {x_58725, y_58726, Value(0.5)}; call(G.ov4_741, undefined, t126362, uint32_t(3)); }), TX(70)}; invoke(t126360, NM(129), SITE(79226), t126361, uint32_t(2)); }); });
}
}
(void)({ const Value t126363 = P15_58724; ({ const Value t126364[] = {({ const Value t126365[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126365, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126363, NM(129), SITE(79227), t126364, uint32_t(2)); }); });
(void)({ const Value t126366 = P15_58724; ({ const Value t126367[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126366, NM(128), SITE(79228), t126367, uint32_t(4)); }); });
(void)({ const Value t126368 = P15_58724; ({ const Value t126369[] = {({ const Value t126370[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126370, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126368, NM(129), SITE(79229), t126369, uint32_t(2)); }); });
(void)({ const Value t126371 = P15_58724; ({ const Value t126372[] = {({ const Value t126373[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126373, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126371, NM(129), SITE(79230), t126372, uint32_t(3)); }); });
(void)({ const Value t126374 = P15_58724; ({ const Value t126375[] = {({ const Value t126376[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126376, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126374, NM(129), SITE(79231), t126375, uint32_t(2)); }); });
(void)({ const Value t126377[] = {P15_58724, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126377, uint32_t(5)); });
(void)({ const Value t126378 = P15_58724; ({ const Value t126379[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126378, NM(128), SITE(79232), t126379, uint32_t(4)); }); });
return undefined;
}
// rear 28953
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58956 = c[0]; 
Value D11_58957 = ({ const Value t127706[] = {G.B24_821}; call(G.sym_803, undefined, t127706, uint32_t(1)); });
(void)({ const Value t127707 = P15_58956; ({ const Value t127708[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127707, NM(150), SITE(79750), t127708, uint32_t(3)); }); });
(void)({ const Value t127709[] = {P15_58956, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t127709, uint32_t(4)); });
(void)({ const Value t127710 = P15_58956; ({ const Value t127711[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t127710, NM(153), SITE(79751), t127711, uint32_t(3)); }); });
(void)({ const Value t127712 = P15_58956; ({ const Value t127713[] = {D11_58957}; invoke(t127712, NM(116), SITE(79752), t127713, uint32_t(1)); }); });
(void)({ const Value t127714[] = {P15_58956, D11_58957, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t127714, uint32_t(5)); });
Value W9_58958 = TX(9241);
(void)({ const Value t127715[] = {P15_58956, W9_58958, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t127715, uint32_t(5)); });
(void)({ const Value t127716 = P15_58956; ({ const Value t127717[] = {W9_58958, Value(1.0), TX(152), Value(0.95)}; invoke(t127716, NM(117), SITE(79753), t127717, uint32_t(4)); }); });
(void)({ const Value t127718 = P15_58956; ({ const Value t127719[] = {W9_58958, Value(0.3), TX(123), Value(0.4)}; invoke(t127718, NM(117), SITE(79754), t127719, uint32_t(4)); }); });
(void)({ const Value t127720 = P15_58956; ({ const Value t127721[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t127720, NM(128), SITE(79755), t127721, uint32_t(4)); }); });
(void)({ const Value t127722 = P15_58956; ({ const Value t127723[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t127722, NM(135), SITE(79756), t127723, uint32_t(4)); }); });
Value L5_58959 = TX(9245);
(void)({ const Value t127724 = P15_58956; ({ const Value t127725[] = {L5_58959, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t127724, NM(127), SITE(79757), t127725, uint32_t(4)); }); });
(void)({ const Value t127726 = P15_58956; ({ const Value t127727[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t127726, NM(128), SITE(79758), t127727, uint32_t(4)); }); });
(void)({ const Value t127728 = P15_58956; ({ const Value t127729[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t127728, NM(128), SITE(79759), t127729, uint32_t(4)); }); });
Value T6_58960 = ({ const Value t127730[] = {TX(9248)}; call(G.sym_803, undefined, t127730, uint32_t(1)); });
(void)({ const Value t127731 = P15_58956; ({ const Value t127732[] = {T6_58960, TX(281), Value(0.5)}; invoke(t127731, NM(116), SITE(79760), t127732, uint32_t(3)); }); });
(void)({ const Value t127733 = P15_58956; ({ const Value t127734[] = {T6_58960, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127733, NM(127), SITE(79761), t127734, uint32_t(4)); }); });
(void)({ const Value t127735 = P15_58956; ({ const Value t127736[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t127735, NM(135), SITE(79762), t127736, uint32_t(4)); }); });
(void)({ const Value t127737 = P15_58956; ({ const Value t127738[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t127737, NM(128), SITE(79763), t127738, uint32_t(4)); }); });
(void)({ const Value t127739 = P15_58956; ({ const Value t127740[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t127739, NM(128), SITE(79764), t127740, uint32_t(4)); }); });
for (Walk t127741(listed({Value(53.2), Value(62.4), Value(71.6)})); t127741.next();) { Value x_58962 = t127741.now();
{

(void)({ const Value t127742 = P15_58956; ({ const Value t127743[] = {f8875(0.5, x_58962), TX(116)}; invoke(t127742, NM(129), SITE(79765), t127743, uint32_t(2)); }); });
(void)({ const Value t127744 = P15_58956; ({ const Value t127745[] = {f8875(0.6, x_58962), Value(0.3), TX(123), Value(0.7)}; invoke(t127744, NM(128), SITE(79766), t127745, uint32_t(4)); }); });
(void)({ const Value t127746 = P15_58956; ({ const Value t127747[] = {f8875((-0.7), x_58962), TX(70)}; invoke(t127746, NM(129), SITE(79767), t127747, uint32_t(2)); }); });
(void)({ const Value t127748 = P15_58956; ({ const Value t127749[] = {TX(60), f8875((-1.0), x_58962), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t127748, NM(133), SITE(79768), t127749, uint32_t(3)); }); });
(void)({ const Value t127750 = P15_58956; ({ const Value t127751[] = {glue({TX(89), add(x_58962, Value(1.0)), TX(9252), add(x_58962, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t127750, NM(128), SITE(79769), t127751, uint32_t(4)); }); });
}
}
(void)({ const Value t127752 = P15_58956; ({ const Value t127753[] = {({ const Value t127754[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t127754, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127752, NM(116), SITE(79770), t127753, uint32_t(3)); }); });
(void)({ const Value t127755 = P15_58956; ({ const Value t127756[] = {({ const Value t127757[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t127757, uint32_t(3)); }), TX(152)}; invoke(t127755, NM(116), SITE(79771), t127756, uint32_t(2)); }); });
(void)({ const Value t127758 = P15_58956; ({ const Value t127759[] = {({ const Value t127760[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t127760, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127758, NM(116), SITE(79772), t127759, uint32_t(3)); }); });
(void)({ const Value t127761 = P15_58956; ({ const Value t127762[] = {({ const Value t127763[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t127763, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t127761, NM(116), SITE(79773), t127762, uint32_t(3)); }); });
(void)({ const Value t127764 = P15_58956; ({ const Value t127765[] = {({ const Value t127766[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127766, uint32_t(3)); }), TX(116)}; invoke(t127764, NM(116), SITE(79774), t127765, uint32_t(2)); }); });
(void)({ const Value t127767 = P15_58956; ({ const Value t127768[] = {({ const Value t127769[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127769, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t127767, NM(117), SITE(79775), t127768, uint32_t(4)); }); });
(void)({ const Value t127770 = P15_58956; ({ const Value t127771[] = {({ const Value t127772[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t127772, uint32_t(3)); }), TX(129)}; invoke(t127770, NM(116), SITE(79776), t127771, uint32_t(2)); }); });
(void)({ const Value t127773 = P15_58956; ({ const Value t127774[] = {({ const Value t127775[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t127775, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t127773, NM(117), SITE(79777), t127774, uint32_t(4)); }); });
(void)({ const Value t127776 = P15_58956; ({ const Value t127777[] = {({ const Value t127778[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127778, uint32_t(3)); }), TX(119)}; invoke(t127776, NM(116), SITE(79778), t127777, uint32_t(2)); }); });
(void)({ const Value t127779 = P15_58956; ({ const Value t127780[] = {({ const Value t127781[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127781, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127779, NM(117), SITE(79779), t127780, uint32_t(4)); }); });
(void)({ const Value t127782 = P15_58956; ({ const Value t127783[] = {({ const Value t127784[] = {TX(9254)}; call(G.sym_803, undefined, t127784, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t127782, NM(116), SITE(79780), t127783, uint32_t(3)); }); });
(void)({ const Value t127785 = P15_58956; ({ const Value t127786[] = {({ const Value t127787[] = {TX(9254)}; call(G.sym_803, undefined, t127787, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t127785, NM(127), SITE(79781), t127786, uint32_t(4)); }); });
(void)({ const Value t127788 = P15_58956; ({ const Value t127789[] = {TX(9255), TX(119)}; invoke(t127788, NM(129), SITE(79782), t127789, uint32_t(2)); }); });
(void)({ const Value t127790 = P15_58956; ({ const Value t127791[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t127790, NM(128), SITE(79783), t127791, uint32_t(4)); }); });
(void)({ const Value t127792 = P15_58956; ({ const Value t127793[] = {({ const Value t127794[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t127794, uint32_t(5)); }), TX(70)}; invoke(t127792, NM(116), SITE(79784), t127793, uint32_t(2)); }); });
(void)({ const Value t127795 = P15_58956; ({ const Value t127796[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t127795, NM(136), SITE(79785), t127796, uint32_t(4)); }); });
(void)({ const Value t127797 = P15_58956; ({ const Value t127798[] = {({ const Value t127799[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127799, uint32_t(3)); }), TX(116)}; invoke(t127797, NM(129), SITE(79786), t127798, uint32_t(2)); }); });
(void)({ const Value t127800 = P15_58956; ({ const Value t127801[] = {({ const Value t127802[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127802, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127800, NM(128), SITE(79787), t127801, uint32_t(4)); }); });
(void)({ const Value t127803 = P15_58956; ({ const Value t127804[] = {TX(144), ({ const Value t127805[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t127805, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t127803, NM(133), SITE(79788), t127804, uint32_t(3)); }); });
Value M7_58961 = ({ const Value t127806[] = {TX(9257)}; call(G.sym_803, undefined, t127806, uint32_t(1)); });
(void)({ const Value t127807 = P15_58956; ({ const Value t127808[] = {M7_58961, TX(116)}; invoke(t127807, NM(116), SITE(79789), t127808, uint32_t(2)); }); });
(void)({ const Value t127809 = P15_58956; ({ const Value t127810[] = {M7_58961, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t127809, NM(127), SITE(79790), t127810, uint32_t(4)); }); });
(void)({ const Value t127811 = P15_58956; ({ const Value t127812[] = {M7_58961, Value(0.4), TX(123), Value(0.8)}; invoke(t127811, NM(117), SITE(79791), t127812, uint32_t(4)); }); });
(void)({ const Value t127813 = P15_58956; ({ const Value t127814[] = {({ const Value t127815[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t127815, uint32_t(3)); }), TX(129)}; invoke(t127813, NM(129), SITE(79792), t127814, uint32_t(2)); }); });
return undefined;
}
// light 31514
Value w8991(const Call& c) { (void)c;     Value t_59608 = c[0]; Value lamps4_59609 = c[1]; 
return Value(!!truthy(lamps4_59609));
}
// draw 35310
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60760 = c[0]; Value L5_60761 = c[1]; Value X_60762 = c[2]; 
const Value t139046 = listOf(({ const Value t139045[] = {P15_60760, L5_60761, X_60762, made(SHAPE(1491), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139045, uint32_t(4)); })); Value x_60763 = element(t139046, 0.0); Value y_60764 = element(t139046, 1.0);
double a2_60765 = 26.0; double b_60766 = (num(y_60764) * 0.5); double c2_60767 = (num(y_60764) * 0.73);
(void)({ const Value t139047[] = {P15_60760, Value((a2_60765 + 2.0)), Value((a2_60765 + 3.0)), Value((num(y_60764) * 0.02)), Value((num(y_60764) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1486), {Value((num(y_60764) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139047, uint32_t(8)); });
if (!truthy(get(get(P15_60760, NM(171), SITE(83961)), NM(655), SITE(83962)))) {
(void)({ const Value t139048[] = {P15_60760, glue({TX(89), ({ const Value t139049[] = {Value((a2_60765 + 1.0))}; call(G.N3_922, undefined, t139049, uint32_t(1)); }), TX(1), ({ const Value t139050[] = {Value((num(y_60764) * 0.1))}; call(G.N3_922, undefined, t139050, uint32_t(1)); }), TX(69), ({ const Value t139051[] = {Value((a2_60765 + 3.0))}; call(G.N3_922, undefined, t139051, uint32_t(1)); }), TX(1), ({ const Value t139052[] = {Value((c2_60767 + 2.0))}; call(G.N3_922, undefined, t139052, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139048, uint32_t(4)); });
}
(void)({ const Value t139053[] = {P15_60760, listed({listed({Value((-a2_60765)), Value(b_60766)}), listed({Value(a2_60765), Value(b_60766)}), listed({Value((a2_60765 + 1.0)), Value(c2_60767)}), listed({Value(((-a2_60765) - 1.0)), Value(c2_60767)})}), made(SHAPE(1492), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139053, uint32_t(3)); });
return undefined;
}
// draw 35326
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60774 = c[0]; Value L5_60775 = c[1]; Value X_60776 = c[2]; 
const Value t139064 = listOf(({ const Value t139063[] = {P15_60774, L5_60775, X_60776, made(SHAPE(1477), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139063, uint32_t(4)); })); Value x_60777 = element(t139064, 0.0); Value y_60778 = element(t139064, 1.0);
for (Walk t139065(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139065.next();) { Value e_60779 = t139065.now();
{
Value d_60780 = ({ const Value t139066[] = {Value(((num(x_60777) * num(add(e_60779, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60777) * num(add(e_60779, Value(0.08)))) * 0.92)), Value((num(y_60778) - 5.0))}; call(G.two3_935, undefined, t139066, uint32_t(4)); });
if (truthy(get(get(P15_60774, NM(171), SITE(83963)), NM(655), SITE(83964)))) {
{
if (truthy(e_60779)) {
(void)({ const Value t139067[] = {P15_60774, Value(((num(x_60777) * num(e_60779)) * 1.12)), Value(((num(x_60777) * num(e_60779)) * 0.92)), Value(6.0), Value((num(y_60778) - 5.0)), Value(1.5), Value((num(x_60777) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t139067, uint32_t(8)); });
} else {
(void)({ const Value t139068[] = {P15_60774, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60778) - 5.0)), Value(1.5), Value((num(x_60777) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t139068, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139069 = P15_60774; ({ const Value t139070[] = {d_60780, Value(1.5), TX(92), Value(0.24)}; invoke(t139069, NM(128), SITE(83965), t139070, uint32_t(4)); }); });
(void)({ const Value t139071[] = {P15_60774, ({ const Value t139072[] = {Value(((num(x_60777) * num(add(e_60779, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60777) * num(add(e_60779, Value(0.16)))) * 0.92)), Value((num(y_60778) - 5.0))}; call(G.two3_935, undefined, t139072, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139071, uint32_t(4)); });
}
}
return undefined;
}
// draw 35381
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60810 = c[0]; Value L5_60811 = c[1]; Value X_60812 = c[2]; 
const Value t139132 = listOf(({ const Value t139131[] = {P15_60810, L5_60811, X_60812, made(SHAPE(1477), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139131, uint32_t(4)); })); Value x_60813 = element(t139132, 0.0); Value y_60814 = element(t139132, 1.0);
(void)({ const Value t139133[] = {P15_60810, ({ const Value t139134[] = {Value((num(x_60813) * 0.66)), Value(0.0), Value((num(x_60813) * 0.6)), Value((num(y_60814) - 8.0))}; call(G.two3_935, undefined, t139134, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139133, uint32_t(4)); });
(void)({ const Value t139135[] = {P15_60810, Value((num(x_60813) * 0.66)), Value((num(x_60813) * 0.6)), Value(0.0), Value((num(y_60814) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139135, uint32_t(7)); });
(void)({ const Value t139136[] = {P15_60810, Value((num(x_60813) * 0.33)), Value((num(x_60813) * 0.31)), Value((num(L5_60811) * 0.22)), Value((num(L5_60811) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1486), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139136, uint32_t(8)); });
if (!truthy(get(get(P15_60810, NM(171), SITE(83972)), NM(655), SITE(83973)))) {
(void)({ const Value t139137[] = {P15_60810, ({ const Value t139138[] = {Value((num(x_60813) * 0.33)), Value((num(L5_60811) * 0.22)), Value((num(x_60813) * 0.31)), Value((num(L5_60811) * 0.8))}; call(G.between_937, undefined, t139138, uint32_t(4)); }), Value(0.0), y_60814, Value(0.13)}; call(G.raise_929, undefined, t139137, uint32_t(5)); });
}
double a2_60815 = (num(x_60813) * 0.2); double b_60816 = (num(L5_60811) * 0.42); double c2_60817 = (num(L5_60811) * 0.64);
(void)({ const Value t139139[] = {P15_60810, listed({listed({Value((-a2_60815)), Value(b_60816)}), listed({Value(a2_60815), Value(b_60816)}), listed({Value(a2_60815), Value(c2_60817)}), listed({Value((-a2_60815)), Value(c2_60817)})}), made(SHAPE(1494), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139139, uint32_t(3)); });
{ double i_60818 = 1.0;
for (; (i_60818 < 7.0); (i_60818 = (i_60818 + 1.0))) {
{
double e_60819 = (b_60816 + (((c2_60817 - b_60816) * i_60818) / 7.0));
(void)({ const Value t139141 = P15_60810; ({ const Value t139142[] = {glue({TX(89), ({ const Value t139143[] = {Value(((-a2_60815) + 0.6))}; call(G.N3_922, undefined, t139143, uint32_t(1)); }), TX(1), ({ const Value t139144[] = {Value(e_60819)}; call(G.N3_922, undefined, t139144, uint32_t(1)); }), TX(69), ({ const Value t139145[] = {Value((a2_60815 - 0.6))}; call(G.N3_922, undefined, t139145, uint32_t(1)); }), TX(1), ({ const Value t139146[] = {Value(e_60819)}; call(G.N3_922, undefined, t139146, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139141, NM(117), SITE(83974), t139142, uint32_t(4)); }); });
(void)({ const Value t139147 = P15_60810; ({ const Value t139148[] = {glue({TX(89), ({ const Value t139149[] = {Value(((-a2_60815) + 0.6))}; call(G.N3_922, undefined, t139149, uint32_t(1)); }), TX(1), ({ const Value t139150[] = {Value((e_60819 + 0.5))}; call(G.N3_922, undefined, t139150, uint32_t(1)); }), TX(69), ({ const Value t139151[] = {Value((a2_60815 - 0.6))}; call(G.N3_922, undefined, t139151, uint32_t(1)); }), TX(1), ({ const Value t139152[] = {Value((e_60819 + 0.5))}; call(G.N3_922, undefined, t139152, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139147, NM(117), SITE(83975), t139148, uint32_t(4)); }); });
}
} }
(void)({ const Value t139153 = P15_60810; ({ const Value t139154[] = {({ const Value t139155[] = {Value(((-num(x_60813)) * 0.74)), Value(1.0), Value((num(x_60813) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139155, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139153, NM(116), SITE(83976), t139154, uint32_t(3)); }); });
return undefined;
}
// function 35445
Value w9181(const Call& c) { (void)c;   const Value X_60857 = c.fn->held_()[0]; const Value L5_60856 = c.fn->held_()[1];  const Value t139288 = listOf(c[0]); Value x_60865 = element(t139288, 0.0); Value d_60866 = element(t139288, 1.0); 
return listed({Value(Jmin(num(x_60865), (num(({ const Value t139289[] = {Value((num(L5_60856) - num(d_60866)))}; call(X_60857, undefined, t139289, uint32_t(1)); })) * 0.97))), Value((num(L5_60856) - num(d_60866)))});
}
// dots 37611
Value w9367(const Call& c) { (void)c;     Value n3_61640 = c[0]; Value by3_61641 = c[1]; 
Value s2_61642 = Value(toStr(Value(Jround(num(n3_61640)))));
return (less(lengthOf(s2_61642, SITE(85272)), Value(3.0), 1) ? ({ Value t142019 = add(({ const Value t142015 = s2_61642; ({ const Value t142016[] = {Value(0.0), Value((num(lengthOf(s2_61642, SITE(85268))) - 3.0))}; invoke(t142015, NM(74), SITE(85269), t142016, uint32_t(2)); }); }), by3_61641); add(t142019, ({ const Value t142017 = s2_61642; ({ const Value t142018[] = {Value((num(lengthOf(s2_61642, SITE(85270))) - 3.0))}; invoke(t142017, NM(74), SITE(85271), t142018, uint32_t(1)); }); })); }) : s2_61642);
}
// function 38872
Value w9502(const Call& c) { (void)c;   const Value edge7_62135 = c.fn->held_()[0]; const Value o_62117 = c.fn->held_()[1]; const bool hedge_62140 = truthy(c.fn->held_()[2]); const Value seed2_62137 = c.fn->held_()[3]; const double st6_62146 = num(c.fn->held_()[4]); const Value q2_62122 = c.fn->held_()[5]; const Value c2_62124 = c.fn->held_()[6]; const Value PX_62129 = c.fn->held_()[7]; const Value PY_62130 = c.fn->held_()[8]; const Value high4_62136 = c.fn->held_()[9];  Value X_62172 = c[0]; Value n3_62173 = c[1]; 
return ({ double t142871 = f9493(X_62172, edge7_62135, o_62117); f9496(X_62172, t142871, f9495(X_62172, 1.0, o_62117, hedge_62140, seed2_62137, st6_62146, q2_62122), n3_62173, c2_62124, PX_62129, PY_62130, high4_62136); });
}
// isTrain 38949
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value i_62194 = c[0]; 
return Value(!!truthy(({ Value t142903 = G.KINDS3_1103; element(t142903, get(i_62194, NM(478), SITE(85967))); })));
}
// gateAt 38956
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value i_62195 = c[0]; Value time_62196 = c[1]; 
double t_62197 = Jmod(num(add(time_62196, Value((74.0 * num(({ const Value t142904[] = {get(i_62195, NM(492), SITE(85968)), Value(4.0)}; call(G.hash_268, undefined, t142904, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1515), {Value(t_62197), Value(((t_62197 > 4.0) && (t_62197 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// X 40461
Value f9581(Value a2_62496, Value x_62488, Value m3_62490, Value dir_62492) { 
return add(x_62488, Value(((num(a2_62496) * num(m3_62490)) * num(dir_62492))));
}
Value w9581(const Call& c) { (void)c; const Value x_62488 = c.fn->held_()[0]; const Value m3_62490 = c.fn->held_()[1]; const Value dir_62492 = c.fn->held_()[2]; return Value(f9581(c[0], x_62488, m3_62490, dir_62492)); }
// clock 41099
Value w9637(const Call& c) { (void)c;     Value P15_62898 = c[0]; Value a2_62899 = c[1]; Value b_62900 = c[2]; Value r4_62901 = c[3]; 
(void)({ const Value t144347 = P15_62898; ({ const Value t144348[] = {a2_62899, b_62900, r4_62901, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t144347, NM(349), SITE(87018), t144348, uint32_t(4)); }); });
(void)({ const Value t144349 = P15_62898; ({ const Value t144350[] = {listed({listed({listed({a2_62899, b_62900}), listed({a2_62899, add(b_62900, Value((num(r4_62901) * 0.7)))})}), listed({listed({a2_62899, b_62900}), listed({add(a2_62899, Value((num(r4_62901) * 0.5))), add(b_62900, Value((num(r4_62901) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t144349, NM(210), SITE(87019), t144350, uint32_t(3)); }); });
return undefined;
}
// blocks 41608
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63099 = c[0]; Value l_63100 = c[1]; Value T6_63101 = c[2]; 
Value p_63102 = element(l_63100, 0.0); Value P15_63103 = f477(K2_63099, made(SHAPE(88), {get(p_63102, NM(7), SITE(87318)), get(p_63102, NM(8), SITE(87319)), get(T6_63101, NM(302), SITE(87320)), ({ const Value t144947[] = {K2_63099, get(T6_63101, NM(493), SITE(87321))}; call(G.matAt_1241, undefined, t144947, uint32_t(2)); }), get(T6_63101, NM(190), SITE(87322)), get(T6_63101, NM(61), SITE(87323))}), undefined); Value k_63104 = ({ const Value t144948 = T6_63101; ({ const Value t144949[] = {Value(4.0)}; invoke(t144948, NM(61), SITE(87324), t144949, uint32_t(1)); }); }); Value church3_63105 = ({ const bool t144951 = !truthy(get(K2_63099, NM(1719), SITE(87325))); !t144951 ? Value(t144951) : ({ const Value t144950[] = {K2_63099, get(T6_63101, NM(493), SITE(87326)), get(T6_63101, NM(127), SITE(87327)), Value(104.0)}; call(G.kindAt_1233, undefined, t144950, uint32_t(4)); }); });
if (truthy(church3_63105)) {
(void)({ const Value t144952[] = {P15_63103, church3_63105, Value(104.0), get(T6_63101, NM(61), SITE(87328)), Value(double(i32(num(get(T6_63101, NM(127), SITE(87329)))) & i32(511.0)))}; call(G.paintChurch_1231, undefined, t144952, uint32_t(5)); });
} else {
if (less(k_63104, Value(0.1), 0)) {
{
(void)({ const Value t144953 = P15_63103; ({ const Value t144954[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t144953, NM(476), SITE(87330), t144954, uint32_t(5)); }); });
(void)({ const Value t144955 = P15_63103; ({ const Value t144956[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_63101, NM(127), SITE(87331)))) & i32(511.0))), made(SHAPE(1526), {Value(0.92)})}; invoke(t144955, NM(569), SITE(87332), t144956, uint32_t(10)); }); });
(void)({ const Value t144957 = P15_63103; ({ const Value t144958[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t144957, NM(133), SITE(87333), t144958, uint32_t(4)); }); });
}
} else {
{ Box* e_63106 = box(Value(0.0));
for (bool t144959 = false;; t144959 = true) { if (t144959) { e_63106 = box(e_63106->v); (e_63106->v = Value((num(e_63106->v) + 1.0)));
 } if (!less(e_63106->v, Value(4.0), 0)) break;
{
double a2_63108 = (num(e_63106->v) * 24.0); double H7_63109 = (17.0 + (7.0 * num(f9680(1.0, T6_63101, e_63106)))); Value q2_63110 = ({ Value t144960 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t144960, double(i32((num(f9680(2.0, T6_63101, e_63106)) * 4.0)) | i32(0.0))); });
(void)({ const Value t144961 = P15_63103; ({ const Value t144962[] = {Value(a2_63108), Value((-3.0)), Value(23.6), Value((H7_63109 + 3.0)), q2_63110}; invoke(t144961, NM(476), SITE(87334), t144962, uint32_t(5)); }); });
if (less(f9680(3.0, T6_63101, e_63106), Value(0.6), 0)) {
(void)({ const Value t144963 = P15_63103; ({ const Value t144964[] = {listed({listed({Value((a2_63108 - 0.4)), Value(H7_63109)}), listed({Value((a2_63108 + 3.0)), Value((H7_63109 + 5.0))}), listed({Value((a2_63108 + 20.6)), Value((H7_63109 + 5.0))}), listed({Value((a2_63108 + 24.0)), Value(H7_63109)})}), ({ const Value t144965 = P15_63103; ({ const Value t144966[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t144965, NM(565), SITE(87335), t144966, uint32_t(1)); }); })}; invoke(t144963, NM(562), SITE(87336), t144964, uint32_t(2)); }); });
}
(void)({ const Value t144967 = P15_63103; ({ const Value t144968[] = {Value((a2_63108 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_63109 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t144969 = (num(get(T6_63101, NM(127), SITE(87337))) * 5.0); add(Value(t144969), e_63106->v); }))) & i32(1023.0)))}; invoke(t144967, NM(569), SITE(87338), t144968, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// people 41650
Value w9691(const Call& c) { (void)c;     Value K2_63140 = c[0]; Value i_63141 = c[1]; Value z_63142 = c[2]; Value l_63143 = c[3]; 
if (less(get(get(K2_63140, NM(207), SITE(87386)), NM(630), SITE(87387)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t145008(l_63143); t145008.next();) { const Value t145009 = listOf(t145008.now()); Value a2_63144 = element(t145009, 0.0); Value o_63145 = element(t145009, 1.0); Value t145010 = element(t145009, 2.0); if (t145010.undef()) t145010 = Value(0.0); Value e_63146 = t145010;
(void)({ const Value t145011 = K2_63140; ({ const Value t145012[] = {add(get(i_63141, NM(103), SITE(87388)), a2_63144), z_63142, ({ Obj* t145013 = object(3); copyInto(t145013, ({ const Value t145014 = K2_63140; ({ const Value t145015[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t145016 = get(i_63141, NM(492), SITE(87389)); add(t145016, Value((num(a2_63144) * 7.0))); }))) | i32(0.0))), e_63146))) & i32(4095.0)))}; invoke(t145014, NM(631), SITE(87390), t145015, uint32_t(1)); }); })); t145013->put(NM(370), Value((truthy(double(i32(num(a2_63144)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t145013, o_63145); Value{t145013}; })}; invoke(t145011, NM(505), SITE(87391), t145012, uint32_t(3)); }); });
}
return undefined;
}
// florida 42128
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value i_63405 = c[0]; 
return (equal(get(i_63405, NM(256), SITE(87861)), TX(555)) ? TX(2) : ({ const Value t145722 = ({ const Value t145721[] = {i_63405, listed({listed({TX(11670), G.BAIT_1297}), listed({TX(556), G.SEA_1298})})}; call(G.second3_1301, undefined, t145721, uint32_t(2)); }); truthy(t145722) ? t145722 : TX(2); }));
}
// h 42138
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value x_63411 = c[0]; Value o_63412 = c[1]; 
return Value(({ double t145751 = ({ double t145748 = (5.35 - (0.04 * num(x_63411))); (t145748 - (0.06 * (num(o_63412) - 11.8))); }); (t145751 + ({ double t145750 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63411))), 2.0)); (t145750 * num(({ const Value t145749[] = {Value(((20.0 - num(o_63412)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145749, uint32_t(3)); }))); })); }));
}
// function 42476
Value w9810(const Call& c) { (void)c;   const Value x_63690 = c.fn->held_()[0];  Value y_63691 = c[0]; Value n3_63692 = c[1]; 
return listed({listed({listed({x_63690, y_63691}), listed({add(x_63690, Value(0.9)), add(y_63691, Value(0.03))})}), listed({listed({add(x_63690, Value((truthy(double(i32(num(n3_63692)) & i32(1.0))) ? 0.32 : 0.58))), y_63691}), listed({add(x_63690, Value((truthy(double(i32(num(n3_63692)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63691, Value(0.42))})})});
}
// sun 42644
Value w9829(const Call& c) { (void)c;   const Value K2_63769 = c.fn->held_()[0];  Value q2_63771 = c[0]; 
return ({ const Value t146763 = K2_63769; ({ const Value t146764[] = {({ const Value t146765 = K2_63769; ({ const Value t146766[] = {({ const Value t146767 = get(K2_63769, NM(207), SITE(88478)); ({ const Value t146768[] = {q2_63771}; invoke(t146767, NM(651), SITE(88479), t146768, uint32_t(1)); }); }), get(get(K2_63769, NM(207), SITE(88480)), NM(104), SITE(88481)), Value(0.14)}; invoke(t146765, NM(556), SITE(88482), t146766, uint32_t(3)); }); })}; invoke(t146763, NM(555), SITE(88483), t146764, uint32_t(1)); }); });
}
// function 43115
Value w9860(const Call& c) { (void)c;   const double peak3_63953 = num(c.fn->held_()[0]);  Value q2_63976 = c[0]; 
return Value(less(element(q2_63976, 0.0), Value(peak3_63953), 1));
}
// rise 43123
double f9863(Value a3_63982, double peak3_63953, double W9_63952, double h4_63951, Value i_63948, Value K2_63947, Value P15_63950) { 
return ({ double t147293 = f9859(a3_63982, peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950); (t147293 - f9858(a3_63982, K2_63947, i_63948, P15_63950)); });
}
// function 50778
Value w10361(const Call& c) { (void)c;   const Value s2_66737 = c.fn->held_()[0]; const Value T6_66736 = c.fn->held_()[1]; const Value me_66738 = c.fn->held_()[2];  Value o2_66741 = c[0]; 
return Value(((((((less(get(o2_66741, NM(370), SITE(93666)), Value(0.0), 1) && !truthy(get(o2_66741, NM(780), SITE(93667)))) && !truthy(get(o2_66741, NM(822), SITE(93668)))) && !truthy(get(o2_66741, NM(2957), SITE(93669)))) && ({ Value t154667 = get(o2_66741, NM(103), SITE(93670)); less(t154667, add(s2_66737, Value(3.0)), 1); })) && ({ double t154668 = (num(get(o2_66741, NM(103), SITE(93671))) - num(s2_66737)); (t154668 < (70.0 + (Jmax(0.0, num(get(T6_66736, NM(296), SITE(93672)))) * 1.6))); })) && (std::fabs((num(get(o2_66741, NM(81), SITE(93673))) - num(me_66738))) < 0.6)));
}
// lean 52615
Value w10521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67532 = c[0]; Value t_67533 = c[1]; Value me_67534 = c[2]; Value W9_67535 = c[3]; Value wild3_67536 = c[4]; 
Value T6_67537 = get(self, NM(790), SITE(95696)); Value near15_67538 = ({ const Value t156606 = ({ const Value t156604 = get(T6_67537, NM(117), SITE(95697)); ({ const Value t156605[] = {Value(function(w10522, "", 1, {o_67532}, 2))}; invoke(t156604, NM(70), SITE(95698), t156605, uint32_t(1)); }); }); ({ const Value t156607[] = {Value(function(w10523, "", 2, {o_67532}, 2))}; invoke(t156606, NM(78), SITE(95699), t156607, uint32_t(1)); }); });
for (Walk t156608(near15_67538); t156608.next();) { Value q2_67542 = t156608.now();
{
Value E2_67543 = ({ const Value t156609 = self; ({ const Value t156610[] = {q2_67542, Value(2.0)}; invoke(t156609, NM(1420), SITE(95700), t156610, uint32_t(2)); }); }); Value h4_67544 = ({ const Value t156611[] = {q2_67542}; call(G.halfOf_1700, undefined, t156611, uint32_t(1)); }); Value z0_67545 = ({ const Value t156612 = self; ({ const Value t156613[] = {q2_67542}; invoke(t156612, NM(493), SITE(95701), t156613, uint32_t(1)); }); }); double side8_67546 = (less(z0_67545, ({ const Value t156614 = self; ({ const Value t156615[] = {o_67532}; invoke(t156614, NM(493), SITE(95702), t156615, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_67547 = equal(Value(side8_67546), get(o_67532, NM(370), SITE(95703)));
if (truthy(({ const Value t156616 = wild3_67536; !truthy(t156616) ? t156616 : Value(!out10_67547); }))) {
continue;
}
for (Walk t156617((truthy(wild3_67536) ? listed({({ const Value t156618 = self; ({ const Value t156619[] = {q2_67542, Value(side8_67546)}; invoke(t156618, NM(452), SITE(95704), t156619, uint32_t(2)); }); })}) : (out10_67547 ? listed({((side8_67546 > 0.0) ? add(add(get(E2_67543, NM(319), SITE(95705)), h4_67544), Value(0.05)) : Value(((num(get(E2_67543, NM(320), SITE(95706))) - num(h4_67544)) - 0.05)))}) : (truthy(get(E2_67543, NM(763), SITE(95710))) ? listed({({ Value t156620 = get(E2_67543, NM(58), SITE(95707)); add(t156620, Value((side8_67546 * num(h4_67544)))); })}) : listed({({ Value t156621 = get(E2_67543, NM(58), SITE(95708)); add(t156621, Value((side8_67546 * num(h4_67544)))); }), Value(({ Value t156622 = get(E2_67543, NM(58), SITE(95709)); (num(t156622) - (side8_67546 * num(add(h4_67544, Value(0.2))))); }))}))))); t156617.next();) { Value to2_67548 = t156617.now();
{
if (((side8_67546 > 0.0) ? ((num(z0_67545) - num(to2_67548)) < 0.3) : ((num(to2_67548) - num(z0_67545)) < 0.3))) {
continue;
}
if (truthy(({ const Value t156625 = ({ const Value t156623 = self; ({ const Value t156624[] = {q2_67542, Value(2.4), o_67532}; invoke(t156623, NM(1186), SITE(95711), t156624, uint32_t(3)); }); }); ({ const Value t156626[] = {Value(function(w10524, "", 1, {z0_67545, to2_67548, h4_67544}, 2))}; invoke(t156625, NM(73), SITE(95712), t156626, uint32_t(1)); }); }))) {
continue;
}
Value u_67549 = ({ Value t156628; t156628 = ({ const Value t156629 = self; const Value t156630 = get(t156629, NM(2666), SITE(95713)); if (t156630.none()) goto L156627; ({ const Value t156631[] = {q2_67542}; call(t156630, t156629, t156631, uint32_t(1)); }); }); L156627: t156628; });
if (truthy(({ const Value t156635 = ({ const Value t156633 = u_67549; !truthy(t156633) ? t156633 : Value(({ Value t156632 = get(u_67549, NM(129), SITE(95714)); less(t156632, Value((Jmin(num(z0_67545), num(to2_67548)) - num(h4_67544))), 1); })); }); !truthy(t156635) ? t156635 : Value(({ Value t156634 = get(u_67549, NM(60), SITE(95715)); less(t156634, add(Value(Jmax(num(z0_67545), num(to2_67548))), h4_67544), 0); })); }))) {
continue;
}
(void)({ const Value t156636 = to2_67548; set(q2_67542, NM(224), t156636, SITE(95716)); t156636; });
Value r4_67550 = ({ const Value t156637 = self; ({ const Value t156638[] = {o_67532, t_67533, me_67534, W9_67535}; invoke(t156637, NM(208), SITE(95717), t156638, uint32_t(4)); }); });
(void)({ const Value t156639 = ({ 0.0; undefined; }); set(q2_67542, NM(224), t156639, SITE(95718)); t156639; });
if (truthy(({ const Value t156640 = r4_67550; !truthy(t156640) ? t156640 : Value(!less(get(r4_67550, NM(1069), SITE(95719)), Value(0.0), 1)); }))) {
return ({ Obj* t156641 = object(3); copyInto(t156641, r4_67550); t156641->put(NM(453), q2_67542); t156641->put(NM(428), to2_67548); Value{t156641}; });
}
}
}
}
}
return null;
}
// function 53540
Value w10591(const Call& c) { (void)c;   const Value s2_67965 = c.fn->held_()[0]; const Value me_67970 = c.fn->held_()[1];  Value o_68003 = c[0]; 
return Value(((((less(get(o_68003, NM(370), SITE(97103)), Value(0.0), 1) && !truthy(get(o_68003, NM(780), SITE(97104)))) && less(get(o_68003, NM(103), SITE(97105)), s2_67965, 1)) && ({ Value t157980 = get(o_68003, NM(103), SITE(97106)); less(t157980, add(s2_67965, Value(260.0)), 0); })) && (std::fabs((num(get(o_68003, NM(81), SITE(97107))) - num(me_67970))) < 0.58)));
}
// constructor 54190
Value w10642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68272 = c[0]; 
(void)({ const Value t158784 = w_68272; set(self, NM(4), t158784, SITE(97954)); t158784; });
(void)({ const Value t158785 = f879(get(w_68272, NM(104), SITE(97955))); set(self, NM(790), t158785, SITE(97956)); t158785; });
(void)({ const Value t158787 = ({ const Value t158786[] = {w_68272}; construct(G.Way_1639, t158786, uint32_t(1)); }); set(self, NM(474), t158787, SITE(97957)); t158787; });
(void)({ const Value t158788 = Value(array()); set(self, NM(117), t158788, SITE(97958)); t158788; });
(void)({ const Value t158789 = Value(array()); set(self, NM(1135), t158789, SITE(97959)); t158789; });
(void)({ const Value t158790 = null; set(self, NM(502), t158790, SITE(97960)); t158790; });
(void)({ const double t158791 = 0.0; set(self, NM(103), Value(t158791), SITE(97961)); t158791; });
(void)({ const double t158792 = 0.0; set(self, NM(296), Value(t158792), SITE(97962)); t158792; });
(void)({ const double t158793 = 0.0; set(self, NM(143), Value(t158793), SITE(97963)); t158793; });
(void)({ const double t158794 = 0.0; set(self, NM(792), Value(t158794), SITE(97964)); t158794; });
(void)({ const double t158795 = 99.0; set(self, NM(1314), Value(t158795), SITE(97965)); t158795; });
(void)({ const double t158796 = 0.0; set(self, NM(126), Value(t158796), SITE(97966)); t158796; });
(void)({ const Value t158797 = Value(array()); set(self, NM(1449), t158797, SITE(97967)); t158797; });
(void)({ const Value t158798 = Value(array()); set(self, NM(450), t158798, SITE(97968)); t158798; });
(void)({ const double t158799 = 0.0; set(self, NM(429), Value(t158799), SITE(97969)); t158799; });
(void)({ const double t158800 = 4.6; set(self, NM(85), Value(t158800), SITE(97970)); t158800; });
(void)({ const bool t158802 = ({ const bool t158801 = false; set(self, NM(2360), Value(t158801), SITE(97971)); t158801; }); set(self, NM(393), Value(t158802), SITE(97972)); t158802; });
(void)({ const double t158803 = 0.0; set(self, NM(1930), Value(t158803), SITE(97973)); t158803; });
(void)({ const Value t158804 = null; set(self, NM(1634), t158804, SITE(97974)); t158804; });
(void)({ const double t158805 = 0.0; set(self, NM(227), Value(t158805), SITE(97975)); t158805; });
(void)({ const double t158806 = 0.0; set(self, NM(2024), Value(t158806), SITE(97976)); t158806; });
(void)({ const bool t158807 = false; set(self, NM(12), Value(t158807), SITE(97977)); t158807; });
(void)({ const double t158808 = 260.0; set(self, NM(57), Value(t158808), SITE(97978)); t158808; });
(void)({ const double t158809 = 0.0; set(self, NM(224), Value(t158809), SITE(97979)); t158809; });
(void)({ const Value t158810 = Value(array()); set(self, NM(2985), t158810, SITE(97980)); t158810; });
(void)({ const Value t158812 = ({ const Value t158811[] = {self}; construct(G.Honking_1625, t158811, uint32_t(1)); }); set(self, NM(1446), t158812, SITE(97981)); t158812; });
(void)({ const Value t158814 = ({ const Value t158813[] = {self}; construct(G.Fast_1675, t158813, uint32_t(1)); }); set(self, NM(845), t158814, SITE(97982)); t158814; });
(void)({ const Value t158816 = ({ const Value t158815[] = {self}; construct(G.Close_1681, t158815, uint32_t(1)); }); set(self, NM(1049), t158816, SITE(97983)); t158816; });
(void)({ const Value t158818 = ({ const Value t158817[] = {self}; construct(G.Known_1686, t158817, uint32_t(1)); }); set(self, NM(817), t158818, SITE(97984)); t158818; });
(void)({ const Value t158820 = ({ const Value t158819[] = {self}; construct(G.Lights_1682, t158819, uint32_t(1)); }); set(self, NM(98), t158820, SITE(97985)); t158820; });
(void)({ const Value t158821 = G.nearOf_298; set(self, NM(2991), t158821, SITE(97986)); t158821; });
(void)({ const Value t158822 = G.farOf_299; set(self, NM(2992), t158822, SITE(97987)); t158822; });
(void)({ const double t158823 = 0.0; set(self, NM(1583), Value(t158823), SITE(97988)); t158823; });
(void)({ const double t158824 = 0.0; set(self, NM(3012), Value(t158824), SITE(97989)); t158824; });
(void)({ const bool t158825 = false; set(self, NM(1891), Value(t158825), SITE(97990)); t158825; });
(void)({ const Value t158826 = Value(function(w10643, "", 0, {self}, 2)); set(self, NM(374), t158826, SITE(97991)); t158826; });
(void)({ const Value t158828 = ({ const Value t158827[] = {self}; construct(G.Hand_1714, t158827, uint32_t(1)); }); set(self, NM(1512), t158828, SITE(97992)); t158828; });
(void)({ const Value t158830 = ({ const Value t158829[] = {self}; construct(G.Solid_1699, t158829, uint32_t(1)); }); set(self, NM(1185), t158830, SITE(97993)); t158830; });
(void)({ const Value t158832 = ({ const Value t158831[] = {self}; construct(G.Round_1722, t158831, uint32_t(1)); }); set(self, NM(15), t158832, SITE(97994)); t158832; });
(void)({ const Value t158834 = ({ const Value t158833[] = {self}; construct(G.Past_1730, t158833, uint32_t(1)); }); set(self, NM(3015), t158834, SITE(97995)); t158834; });
(void)({ const double t158835 = 0.0; set(self, NM(3036), Value(t158835), SITE(97996)); t158835; });
(void)({ const Value t158836 = Value(array()); set(self, NM(668), t158836, SITE(97997)); t158836; });
(void)({ const Value t158837 = made(SHAPE(1662), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t158837, SITE(97998)); t158837; });
(void)({ const Value t158838 = listed({Value((-G.FAR2_1758)), Value((-G.FAR2_1758))}); set(self, NM(1558), t158838, SITE(97999)); t158838; });
return self;
}
// function 54260
Value w10650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68284 = c[0]; 
return ({ const bool t158897 = !truthy(element(q2_68284, 3.0)); t158897 ? Value(t158897) : ({ const Value t158894 = q2_68284; const Value t158895 = element(t158894, Value(3.0)); ({ const Value t158896[] = {get(self, NM(219), SITE(98067))}; call(t158895, t158894, t158896, uint32_t(1)); }); }); });
}
// lost 56040
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_68883 = c[0]; 
return ({ const Value t160940[] = {Value(((0.72 - num(paint4_68883)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t160940, uint32_t(3)); });
}
// function 56090
Value w10761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_68914 = c.fn->held_()[0]; const Value side8_68913 = c.fn->held_()[1];   
double x_68916 = ({ double t161001 = (num(n3_68914) * G.STEP3_1814); (t161001 + (G.STEP3_1814 / 2.0)); }); Value w_68917 = get(self, NM(4), SITE(100645)); double q2_68918 = (less(side8_68913, Value(0.0), 0) ? 370.0 : 0.0); Value i_68919 = ({ const Value t161002 = self; ({ const Value t161003[] = {Value((x_68916 + q2_68918))}; invoke(t161002, NM(2856), SITE(100646), t161003, uint32_t(1)); }); }); Value h4_68920 = Value(function(w10762, "h4", 1, {side8_68913, i_68919, self}, 2)); Value N8_68921 = ({ const Value t161004 = self; ({ const Value t161005[] = {Value(x_68916)}; invoke(t161004, NM(1477), SITE(100647), t161005, uint32_t(1)); }); }); Value over25_68922 = ({ const Value t161006 = get(N8_68921, NM(1793), SITE(100648)); ({ const Value t161007[] = {Value(function(w10763, "", 1, {Value(x_68916)}, 2))}; invoke(t161006, NM(208), SITE(100649), t161007, uint32_t(1)); }); }); Value bri_68923 = ({ const bool t161010 = !truthy(over25_68922); !t161010 ? Value(t161010) : ({ const Value t161008 = get(N8_68921, NM(1810), SITE(100650)); ({ const Value t161009[] = {Value(function(w10764, "", 1, {Value(x_68916)}, 2))}; invoke(t161008, NM(208), SITE(100651), t161009, uint32_t(1)); }); }); }); Value t0_68924 = ({ const Value t161011 = w_68917; ({ const Value t161012[] = {Value(x_68916)}; invoke(t161011, NM(93), SITE(100652), t161012, uint32_t(1)); }); }); Value made5_68925 = (truthy(over25_68922) ? TX(43) : t0_68924);
Value kind3_68926 = undefined;
Value key7_68927 = ({ Value t161017 = add(add((truthy(over25_68922) ? add(TX(73), ({ const Value t161013[] = {get(over25_68922, NM(103), SITE(100653))}; call(G.round7_1821, undefined, t161013, uint32_t(1)); })) : (truthy(bri_68923) ? add(TX(74), ({ const Value t161014[] = {get(bri_68923, NM(103), SITE(100654))}; call(G.round7_1821, undefined, t161014, uint32_t(1)); })) : i_68919)), made5_68925), side8_68913); add(t161017, ((equal(made5_68925, TX(42)) || equal(made5_68925, TX(641))) ? get(({ const Value t161015 = w_68917; ({ const Value t161016[] = {Value(x_68916)}; invoke(t161015, NM(690), SITE(100655), t161016, uint32_t(1)); }); }), NM(91), SITE(100656)) : TX(2))); }); Value was_68928 = get(self, NM(1286), SITE(100657));
if (equal(({ Value t161019; t161019 = ({ const Value t161020 = was_68928; if (t161020.none()) goto L161018; get(t161020, NM(221), SITE(100658)); }); L161018: t161019; }), key7_68927)) {
return was_68928;
}
if (truthy(over25_68922)) {
(void)(kind3_68926 = TX(2302));
} else {
if ((equal(made5_68925, TX(42)) || equal(made5_68925, TX(641)))) {
(void)(kind3_68926 = made5_68925);
} else {
if (truthy(bri_68923)) {
(void)(kind3_68926 = TX(1803));
} else {
if (equal(made5_68925, TX(46))) {
(void)(kind3_68926 = TX(46));
} else {
if (equal(made5_68925, TX(44))) {
(void)(kind3_68926 = TX(1957));
} else {
{
Value u_68936 = ({ const Value t161021[] = {Value(2.0)}; call(h4_68920, undefined, t161021, uint32_t(1)); });
(void)(kind3_68926 = TX(287));
for (Walk t161022(({ const Value t161024 = global(NM(50), SITE(100659)); ({ const Value t161025[] = {({ const Value t161026 = element(G.LEAN2_1830, made5_68925); truthy(t161026) ? t161026 : get(get(self, NM(1195), SITE(100660)), NM(829), SITE(100661)); })}; invoke(t161024, NM(71), SITE(100662), t161025, uint32_t(1)); }); })); t161022.next();) { const Value t161023 = listOf(t161022.now()); Value a2_68937 = element(t161023, 0.0); Value p_68938 = element(t161023, 1.0);
if (less((u_68936 = Value((num(u_68936) - num(p_68938)))), Value(0.0), 0)) {
{
(void)(kind3_68926 = a2_68937);
break;
}
}
}
}
}
}
}
}
}
Value H7_68929 = ({ Value t161027 = G.HOW3_1829; element(t161027, kind3_68926); }); Value C7_68930 = ({ const Value t161029 = ({ Value t161028 = G.CONC_1827; element(t161028, get(self, NM(80), SITE(100663))); }); truthy(t161029) ? t161029 : get(G.CONC_1827, NM(799), SITE(100664)); }); Value tone3_68931 = ((equal(kind3_68926, TX(42)) || equal(kind3_68926, TX(641))) ? ({ const Value t161030[] = {({ const Value t161031[] = {get(w_68917, NM(104), SITE(100665)), ({ const Value t161032 = w_68917; ({ const Value t161033[] = {Value(x_68916)}; invoke(t161032, NM(690), SITE(100666), t161033, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t161031, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t161034[] = {Value(3.0)}; call(h4_68920, undefined, t161034, uint32_t(1)); })))))}; call(G.times_1832, undefined, t161030, uint32_t(2)); }) : ((equal(kind3_68926, TX(46)) || equal(kind3_68926, TX(1957))) ? ({ const Value t161035[] = {C7_68930, ({ const Value t161036[] = {Value(3.0)}; call(h4_68920, undefined, t161036, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161035, uint32_t(2)); }) : ({ const Value t161037[] = {({ const Value t161042 = ({ Value t161041 = get(self, NM(790), SITE(100667)); element(t161041, ({ const Value t161040 = ({ Value t161039 = made(SHAPE(1675), {TX(11854), TX(11854), TX(287), (less(({ const Value t161038[] = {Value(9.0)}; call(h4_68920, undefined, t161038, uint32_t(1)); }), Value(0.4), 0) ? TX(5258) : TX(287))}); element(t161039, kind3_68926); }); truthy(t161040) ? t161040 : kind3_68926; })); }); truthy(t161042) ? t161042 : get(get(self, NM(790), SITE(100668)), NM(729), SITE(100669)); }), ({ const Value t161043[] = {Value(3.0)}; call(h4_68920, undefined, t161043, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161037, uint32_t(2)); }))); double k0_68932 = (equal(kind3_68926, TX(2302)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t161044[] = {Value(4.0)}; call(h4_68920, undefined, t161044, uint32_t(1)); })))));
return ({ const Value t161052 = made(SHAPE(1676), {key7_68927, i_68919, made5_68925, kind3_68926, ({ const Value t161045[] = {tone3_68931, Value(k0_68932)}; call(G.times_1832, undefined, t161045, uint32_t(2)); }), ({ const Value t161046[] = {({ Value t161048 = get(H7_68929, NM(193), SITE(100670)); add(t161048, Value(((num(({ const Value t161047[] = {Value(5.0)}; call(h4_68920, undefined, t161047, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t161046, uint32_t(3)); }), Value(({ Value t161050 = get(H7_68929, NM(150), SITE(100671)); (num(t161050) * (0.8 + (0.4 * num(({ const Value t161049[] = {Value(6.0)}; call(h4_68920, undefined, t161049, uint32_t(1)); }))))); })), get(H7_68929, NM(1715), SITE(100672)), Value((truthy(get(get(self, NM(1195), SITE(100673)), NM(534), SITE(100674))) ? (0.5 + (0.5 * num(({ const Value t161051[] = {Value(7.0)}; call(h4_68920, undefined, t161051, uint32_t(1)); })))) : 0.0))}); set(self, NM(1286), t161052, SITE(100675)); t161052; });
}
// gaps 56470
Value w10839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69370 = c[0]; Value k_69371 = c[1]; 
return ({ const Value t161844 = self; ({ const Value t161845[] = {get(self, NM(876), SITE(100960)), add(Value((num(j_69370) * 16.0)), k_69371), Value(function(w10840, "", 0, {j_69370, k_69371, self}, 2)), Value(700.0)}; invoke(t161844, NM(400), SITE(100961), t161845, uint32_t(4)); }); });
}
// twist 56644
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value t_69506 = c[0]; 
double b_69507 = (num(t_69506) * 6.0);
return made(SHAPE(1710), {Value(0.84), Value((0.05 * num(({ const Value t162070[] = {Value(b_69507)}; call(G.sin3_1842, undefined, t162070, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t162071[] = {Value(b_69507)}; call(G.sin3_1842, undefined, t162071, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t162072[] = {Value(b_69507)}; call(G.sin3_1842, undefined, t162072, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t162073[] = {Value(b_69507)}; call(G.sin3_1842, undefined, t162073, uint32_t(1)); })))))})})});
}
// spray 56693
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value t_69539 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t162135[] = {Value((num(t_69539) * 2.0))}; call(G.sin3_1842, undefined, t162135, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// hx2 61341
Value w11138(const Call& c) { (void)c;     Value v_70221 = c[0]; 
return (equal(Value(kindOf(v_70221)), TX(523)) ? ({ const Value t163416 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163417[] = {Value(function(w11139, "", 1, {v_70221}, 2))}; invoke(t163416, NM(16), SITE(101795), t163417, uint32_t(1)); }); }) : v_70221);
}
// step 61414
Value w11152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70253 = c[0]; 
Value D11_70254 = get(get(self, NM(124), SITE(101842)), NM(1074), SITE(101843)); Value near15_70255 = (truthy(get(get(self, NM(1083), SITE(101850)), NM(1126), SITE(101851))) ? ({ const Value t163477 = ({ const Value t163476 = get(self, NM(1083), SITE(101844)); invoke(t163476, NM(292), SITE(101845), nullptr, uint32_t(0)); }); ({ const Value t163478[] = {Value(function(w11153, "", 1, {}, 2))}; invoke(t163477, NM(73), SITE(101846), t163478, uint32_t(1)); }); }) : ({ const Value t163480 = ({ const Value t163479 = get(self, NM(1083), SITE(101847)); invoke(t163479, NM(292), SITE(101848), nullptr, uint32_t(0)); }); ({ const Value t163481[] = {Value(function(w11154, "", 1, {D11_70254}, 2))}; invoke(t163480, NM(73), SITE(101849), t163481, uint32_t(1)); }); }));
(void)({ const Value t163484 = ({ const Value t163482[] = {({ Value t163483 = get(self, NM(137), SITE(101852)); add(t163483, Value((truthy(near15_70255) ? (num(dt_70253) / 0.45) : ((-num(dt_70253)) / 0.7)))); })}; call(G.clamp6_2054, undefined, t163482, uint32_t(1)); }); set(self, NM(137), t163484, SITE(101853)); t163484; });
(void)({ const Value t163487 = ({ const Value t163485 = get(self, NM(806), SITE(101854)); ({ const Value t163486[] = {Value(function(w11155, "", 1, {}, 2))}; invoke(t163485, NM(70), SITE(101855), t163486, uint32_t(1)); }); }); set(self, NM(806), t163487, SITE(101856)); t163487; });
if (truthy(({ Value t163489; t163489 = ({ const Value t163490 = get(self, NM(3117), SITE(101857)); if (t163490.none()) goto L163488; get(t163490, NM(1135), SITE(101858)); }); L163488: t163489; }))) {
(void)({ const Value t163491 = null; set(self, NM(3117), t163491, SITE(101859)); t163491; });
}
(void)({ const Value t163494 = ({ const Value t163492 = get(self, NM(1165), SITE(101860)); ({ const Value t163493[] = {Value(function(w11156, "", 1, {}, 2))}; invoke(t163492, NM(16), SITE(101861), t163493, uint32_t(1)); }); }); set(self, NM(1165), t163494, SITE(101862)); t163494; });
(void)({ const Value t163497 = ({ const Value t163495[] = {Value(0.0), Value((num(({ const Value t163496 = get(self, NM(3118), SITE(101863)); truthy(t163496) ? t163496 : Value(0.0); })) - num(dt_70253)))}; call(G.max7_2048, undefined, t163495, uint32_t(2)); }); set(self, NM(3118), t163497, SITE(101864)); t163497; });
return undefined;
}
// most2 61527
double f11167(bool wide4_70298, Value S44_70294) { 
return (f11168(S44_70294) ? 1.0 : (wide4_70298 ? 3.0 : 2.0));
}
// roof 62800
Value w11239(const Call& c) { (void)c;     Value K2_70688 = c[0]; Value i_70689 = c[1]; Value B14_70690 = c[2]; Value T6_70691 = c[3]; 
(void)({ const Value t164977 = B14_70690; ({ const Value t164978[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t164979 = T6_70691; ({ const Value t164980[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t164979, NM(876), SITE(102710), t164980, uint32_t(1)); }); })}; invoke(t164977, NM(581), SITE(102711), t164978, uint32_t(2)); }); });
return undefined;
}
// function 63183
Value w11288(const Call& c) { (void)c;   const Value K2_70892 = c.fn->held_()[0]; const Value g_70894 = c.fn->held_()[1]; const Value z_70895 = c.fn->held_()[2]; const double k_70896 = num(c.fn->held_()[3]);   
Value X_70898 = ({ const Value t165750 = K2_70892; ({ const Value t165751[] = {get(g_70894, NM(103), SITE(103562)), z_70895}; invoke(t165750, NM(592), SITE(103563), t165751, uint32_t(2)); }); });
(void)({ const Value t165752 = get(K2_70892, NM(186), SITE(103564)); invoke(t165752, NM(35), SITE(103565), nullptr, uint32_t(0)); });
(void)({ const Value t165753 = get(K2_70892, NM(186), SITE(103566)); ({ const Value t165754[] = {X_70898, Value(0.0)}; invoke(t165753, NM(187), SITE(103567), t165754, uint32_t(2)); }); });
(void)({ const Value t165755 = get(K2_70892, NM(186), SITE(103568)); ({ const Value t165756[] = {Value(k_70896), Value(1.0)}; invoke(t165755, NM(188), SITE(103569), t165756, uint32_t(2)); }); });
(void)({ const Value t165757 = get(K2_70892, NM(186), SITE(103570)); ({ const Value t165758[] = {Value((-num(X_70898))), Value(0.0)}; invoke(t165757, NM(187), SITE(103571), t165758, uint32_t(2)); }); });
(void)({ const Value t165759 = K2_70892; ({ const Value t165760[] = {g_70894, z_70895}; invoke(t165759, NM(1595), SITE(103572), t165760, uint32_t(2)); }); });
(void)({ const Value t165761 = get(K2_70892, NM(186), SITE(103573)); invoke(t165761, NM(40), SITE(103574), nullptr, uint32_t(0)); });
return undefined;
}
// function 67814
static Sleeper g11371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71133 = c[0]; 
Value a2_71134 = ({ const Value t166752 = S44_71133; ({ const Value t166753[] = {({ const Value t166754 = S44_71133; ({ const Value t166755[] = {TX(1363), TX(1126)}; invoke(t166754, NM(1128), SITE(104297), t166755, uint32_t(2)); }); }), ({ const Value t166756 = S44_71133; ({ const Value t166757[] = {TX(13), TX(9)}; invoke(t166756, NM(1128), SITE(104298), t166757, uint32_t(2)); }); })}; invoke(t166752, NM(1129), SITE(104299), t166753, uint32_t(2)); }); }); Value c2_71135 = ({ const Value t166758 = S44_71133; ({ const Value t166759[] = {TX(11919), ({ Value t166760 = get(a2_71134, NM(7), SITE(104300)); add(t166760, Value((num(get(a2_71134, NM(370), SITE(104301))) * 0.5))); }), Value((num(get(S44_71133, NM(493), SITE(104302))) - 0.05)), made(SHAPE(1115), {({ const Value t166761 = S44_71133; ({ const Value t166762[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166761, NM(1128), SITE(104303), t166762, uint32_t(3)); }); })})}; invoke(t166758, NM(411), SITE(104304), t166759, uint32_t(4)); }); });
(void)({ const double t166763 = 1.0; set(a2_71134, NM(400), Value(t166763), SITE(104305)); t166763; });
Value push_71136 = Value(function(w11372, "push", 1, {a2_71134, S44_71133, c2_71135}, 0));
(void)({ const Value t166764 = S44_71133; ({ const Value t166765[] = {TX(2245), Value((-24.0)), a2_71134}; invoke(t166764, NM(1113), SITE(104306), t166765, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166766[] = {Value((num(get(get(S44_71133, NM(1136), SITE(104307)), NM(1073), SITE(104308))) - 0.8))}; call(push_71136, undefined, t166766, uint32_t(1)); })});
(void)(co_await Each{({ const Value t166767 = a2_71134; ({ const Value t166768[] = {TX(1129), Value(2.4)}; invoke(t166767, NM(1131), SITE(104309), t166768, uint32_t(2)); }); })});
(void)({ const bool t166769 = true; set(c2_71135, NM(1135), Value(t166769), SITE(104310)); t166769; });
(void)(co_await Each{({ const Value t166770 = a2_71134; invoke(t166770, NM(715), SITE(104311), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68243
static Sleeper g11402(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71232 = c[0]; 
Value a2_71233 = ({ const Value t167601 = S44_71232; ({ const Value t167602[] = {TX(1131)}; invoke(t167601, NM(1129), SITE(104911), t167602, uint32_t(1)); }); }); Value n3_71234 = ({ const Value t167603 = S44_71232; ({ const Value t167604[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t167603, NM(1128), SITE(104912), t167604, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167605 = a2_71233; ({ const Value t167606[] = {get(S44_71232, NM(7), SITE(104913)), get(S44_71232, NM(493), SITE(104914))}; invoke(t167605, NM(1127), SITE(104915), t167606, uint32_t(2)); }); })});
{ double i_71235 = 0.0;
for (; less(Value(i_71235), n3_71234, 0); (i_71235 = (i_71235 + 1.0))) {
{
(void)({ const Value t167608 = S44_71232; ({ const Value t167609[] = {TX(1470), Value((-14.0)), a2_71233, Value(1.0)}; invoke(t167608, NM(1113), SITE(104916), t167609, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167610 = a2_71233; ({ const Value t167611[] = {TX(1470), Value(2.0)}; invoke(t167610, NM(1131), SITE(104917), t167611, uint32_t(2)); }); })});
}
} }
if (less(n3_71234, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t167612 = a2_71233; ({ const Value t167613[] = {TX(1382), Value(1.6)}; invoke(t167612, NM(1131), SITE(104918), t167613, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167614 = a2_71233; ({ const Value t167615[] = {TX(1138), Value(1.4), made(SHAPE(184), {TX(1227), TX(519)})}; invoke(t167614, NM(1131), SITE(104919), t167615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167616 = a2_71233; invoke(t167616, NM(143), SITE(104920), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 69581
Value w11479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71476 = c[0]; 
Value X_71477 = (equal(Value(kindOf(at19_71476)), TX(1960)) ? at19_71476 : ({ Value t168885; t168885 = ({ const Value t168886 = at19_71476; if (t168886.none()) goto L168884; get(t168886, NM(7), SITE(105852)); }); L168884: t168885; }));
if ((!equal(X_71477, ({ 0.0; undefined; })) && less(({ const Value t168887[] = {Value((num(X_71477) - num(get(self, NM(7), SITE(105853)))))}; call(G.abs8_2190, undefined, t168887, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t168888 = (less(X_71477, get(self, NM(7), SITE(105854)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168888), SITE(105855)); t168888; });
}
return self;
}
// back 69886
Value w11520(const Call& c) { (void)c; Value self = c.self;  const Value g_71601 = c.fn->held_()[0];   
return Value(({ Value t169299 = get(self, NM(7), SITE(106195)); (num(t169299) - ({ double t169298 = (num(get(g_71601, NM(85), SITE(106196))) / 2.0); (t169298 * num(({ const Value t169297 = get(g_71601, NM(370), SITE(106197)); truthy(t169297) ? t169297 : Value(1.0); }))); })); }));
}
// function 70273
Value w11580(const Call& c) { (void)c;   const Value L5_71769 = c.fn->held_()[0];  Value q2_71782 = c[0]; 
return Value(({ Value t169986 = element(get(q2_71782, NM(140), SITE(106877)), 0.0); equal(t169986, element(get(element(L5_71769, 0.0), NM(140), SITE(106878)), 0.0)); }));
}
// begin 72189
Value w11742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72701 = c[0]; 
Value w_72702 = get(self, NM(4), SITE(108203)); Value e_72704 = made(SHAPE(1816), {get(self, NM(65), SITE(108204)), ({ const Value t171879 = get(self, NM(501), SITE(108205)); truthy(t171879) ? t171879 : made(SHAPE(1817), {Value(0.0)}); }), get(self, NM(614), SITE(108206))}); Value l_72705 = ({ const Value t171881 = ({ Value t171880 = get(get(w_72702, NM(104), SITE(108207)), NM(2985), SITE(108208)); element(t171880, get(p_72701, NM(650), SITE(108209))); }); ({ const Value t171882[] = {Value(function(w11744, "", 1, {e_72704}, 2))}; invoke(t171881, NM(70), SITE(108210), t171882, uint32_t(1)); }); }); Value sum5_72706 = ({ const Value t171883 = l_72705; ({ const Value t171884[] = {Value(function(w11745, "", 2, {}, 2)), Value(0.0)}; invoke(t171883, NM(132), SITE(108211), t171884, uint32_t(2)); }); });
if (!truthy(sum5_72706)) {
return null;
}
double r4_72707 = (num(f11743(0.0, MISSING, w_72702, p_72701)) * num(sum5_72706)); Value k_72708 = element(({ const Value t171885 = l_72705; ({ const Value t171886[] = {Value((-1.0))}; invoke(t171885, NM(81), SITE(108212), t171886, uint32_t(1)); }); }), 0.0);
for (Walk t171887(l_72705); t171887.next();) { Value q2_72719 = t171887.now();
if (((r4_72707 = ({ double t171888 = r4_72707; (t171888 - num(element(q2_72719, 1.0))); })) < 0.0)) {
{
(void)(k_72708 = element(q2_72719, 0.0));
break;
}
}
}
Value K2_72709 = ({ const Value t171890 = ({ Value t171889 = G.KIND9_2243; element(t171889, k_72708); }); truthy(t171890) ? t171890 : get(G.KIND9_2243, NM(3152), SITE(108213)); }); double n3_72710 = double(i32(num(({ Value t171893 = element(get(K2_72709, NM(126), SITE(108214)), 0.0); add(t171893, Value(({ Value t171892 = f11743(1.0, MISSING, w_72702, p_72701); (num(t171892) * (({ Value t171891 = element(get(K2_72709, NM(126), SITE(108215)), 1.0); (num(t171891) - num(element(get(K2_72709, NM(126), SITE(108216)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_72711 = (less(f11743(2.0, MISSING, w_72702, p_72701), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_72712 = ({ Obj* t171894 = object(9); copyInto(t171894, p_72701); t171894->put(NM(152), k_72708); t171894->put(NM(1195), K2_72709); t171894->put(NM(126), Value(n3_72710)); t171894->put(NM(123), Value(from4_72711)); t171894->put(NM(174), Value(0.0)); t171894->put(NM(2212), Value(0.0)); t171894->put(NM(2211), Value(false)); t171894->put(NM(117), Value(array())); Value{t171894}; }); double wide4_72713 = Jmin(20.0, (n3_72710 * num(get(K2_72709, NM(359), SITE(108217)))));
(void)({ const double t171895 = ((wide4_72713 / 2.0) + 2.0); set(g_72712, NM(295), Value(t171895), SITE(108218)); t171895; });
{ double j_72720 = 0.0;
for (; (j_72720 < n3_72710); (j_72720 = (j_72720 + 1.0))) {
{
Value small11_72721 = ({ const Value t171898 = ({ const Value t171897 = get(K2_72709, NM(1050), SITE(108219)); !truthy(t171897) ? t171897 : Value((n3_72710 > 2.0)); }); !truthy(t171898) ? t171898 : Value(((j_72720 == 1.0) || (j_72720 == 4.0))); }); double z0_72722 = ((from4_72711 > 0.0) ? (39.5 + (5.0 * num(f11743(3.0, j_72720, w_72702, p_72701)))) : (26.0 - (1.6 * num(f11743(3.0, j_72720, w_72702, p_72701))))); double post2_72723 = ((Jmod(j_72720, 5.0) == 4.0) ? z0_72722 : (28.6 + (6.6 * Jmod(num(({ double t171899 = (j_72720 * 0.618); add(Value(t171899), f11743(4.0, MISSING, w_72702, p_72701)); })), 1.0)))); double out10_72724 = (41.5 + (6.0 * num(f11743(5.0, j_72720, w_72702, p_72701)))); Value base11_72725 = (truthy(small11_72721) ? get(K2_72709, NM(1050), SITE(108220)) : k_72708);
(void)({ const Value t171900 = get(g_72712, NM(117), SITE(108221)); ({ const Value t171901[] = {made(SHAPE(1818), {Value(j_72720), base11_72725, ({ Value t171904 = ({ Value t171902 = get(p_72701, NM(103), SITE(108222)); add(t171902, Value(((((j_72720 + 0.5) / n3_72710) - 0.5) * wide4_72713))); }); add(t171904, Value((({ double t171903 = (num(f11743(6.0, j_72720, w_72702, p_72701)) - 0.5); (t171903 * num(get(K2_72709, NM(359), SITE(108223)))); }) * 0.6))); }), Value(z0_72722), Value(post2_72723), Value(out10_72724), Value((less(f11743(7.0, j_72720, w_72702, p_72701), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11743(8.0, j_72720, w_72702, p_72701)))), Value((1.0 + (5.5 * num(f11743(9.0, j_72720, w_72702, p_72701))))), Value(({ double t171906 = ({ double t171905 = (3.0 + ((11.0 * j_72720) / n3_72710)); (t171905 + (2.0 * num(f11743(10.0, j_72720, w_72702, p_72701)))); }); (t171906 * num(get(K2_72709, NM(989), SITE(108224)))); })), f11743(11.0, j_72720, w_72702, p_72701), Value((0.92 + (0.14 * num(f11743(12.0, j_72720, w_72702, p_72701))))), f11743(13.0, MISSING, w_72702, p_72701), Value(0.0), TX(11844), Value(0.0)})}; invoke(t171900, NM(2), SITE(108225), t171901, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_72709, NM(400), SITE(108226)))) {
(void)({ const Value t171908 = made(SHAPE(1819), {Value((({ Value t171907 = get(p_72701, NM(103), SITE(108227)); (num(t171907) - num(get(g_72712, NM(295), SITE(108228)))); }) - 0.5)), Value(((from4_72711 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_72701, NM(126), SITE(108229))}); set(g_72712, NM(1778), t171908, SITE(108230)); t171908; });
}
return g_72712;
}
// bench 72574
Value w11783(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2437;
}
// bell2 73722
Value w11907(const Call& c) { (void)c;     Value x_73482 = c[0]; const Value t173039 = listOf(c[1]); Value m3_73483 = element(t173039, 0.0); Value w_73484 = element(t173039, 1.0); 
return Value(std::exp((-Jpow(((num(x_73482) - num(m3_73483)) / num(w_73484)), 2.0))));
}
// DOM8 73885
Value w11918(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108572)), NM(41), SITE(108573)))), TX(543))));
}
// tell 75415
Value w11997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_73962 = c[0]; Value t174731 = c[1]; if (t174731.undef()) t174731 = Value(object()); const Value t174732 = t174731; needObject(t174732); Value t174733 = get(t174732, NM(565), SITE(110229)); if (t174733.undef()) t174733 = Value(0.0); Value roof6_73963 = t174733; Value t174734 = get(t174732, NM(3046), SITE(110230)); if (t174734.undef()) t174734 = Value(false); Value easy2_73964 = t174734; Value volume_73965 = get(t174732, NM(2539), SITE(110231)); Value t174735 = get(t174732, NM(2394), SITE(110232)); if (t174735.undef()) t174735 = null; Value as_73966 = t174735; 
Value o_73967 = ({ const Value t174736 = as_73966; truthy(t174736) ? t174736 : get(self, NM(1286), SITE(110233)); });
if (!truthy(o_73967)) {
return undefined;
}
Value g_73968 = (truthy(as_73966) ? Value(0.0) : ({ const Value t174737 = self; invoke(t174737, NM(3205), SITE(110234), nullptr, uint32_t(0)); })); Value L5_73969 = listed({listed({Value(90.0), Value(({ Value t174739 = ({ const Value t174738 = get(o_73967, NM(1385), SITE(110235)); truthy(t174738) ? t174738 : Value(0.0); }); (num(t174739) * (1.0 - (0.45 * num(g_73968)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t174741 = ({ const Value t174740 = get(o_73967, NM(3171), SITE(110236)); truthy(t174740) ? t174740 : Value(0.0); }); (num(t174741) * (1.0 - (0.8 * num(g_73968)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t174742 = (truthy(as_73966) ? get(as_73966, NM(2017), SITE(110237)) : get(self, NM(3201), SITE(110238))); truthy(t174742) ? t174742 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t174745 = ({ const Value t174743 = get(o_73967, NM(489), SITE(110239)); truthy(t174743) ? t174743 : Value(0.0); }); (num(t174745) * (1.0 - num(({ const Value t174744 = get(o_73967, NM(1102), SITE(110240)); truthy(t174744) ? t174744 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t174746 = get(o_73967, NM(1368), SITE(110241)); truthy(t174746) ? t174746 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t174747 = get(o_73967, NM(534), SITE(110242)); truthy(t174747) ? t174747 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t174748 = get(o_73967, NM(271), SITE(110243)); truthy(t174748) ? t174748 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t174749[] = {Value(({ Value t174753 = ({ const Value t174750 = get(o_73967, NM(1369), SITE(110244)); truthy(t174750) ? t174750 : Value(0.0); }); (num(t174753) * num(({ const Value t174751[] = {Value((num(({ const Value t174752 = get(o_73967, NM(600), SITE(110245)); truthy(t174752) ? t174752 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t174751, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t174749, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_73967, NM(720), SITE(110246))) ? Value(1.0) : roof6_73963), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_73964) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_73966) ? Value(0.0) : ({ const Value t174754 = self; invoke(t174754, NM(3204), SITE(110247), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t174757 = ({ const Value t174755 = get(o_73967, NM(489), SITE(110248)); truthy(t174755) ? t174755 : Value(0.0); }); (num(t174757) * num(({ const Value t174756 = get(o_73967, NM(1102), SITE(110249)); truthy(t174756) ? t174756 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110251))) ? Value(0.0) : ({ const Value t174758 = get(o_73967, NM(600), SITE(110250)); truthy(t174758) ? t174758 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_73966) ? Value(0.0) : ({ const Value t174759 = get(self, NM(432), SITE(110252)); truthy(t174759) ? t174759 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_73966) ? Value(0.0) : ({ const Value t174760 = get(self, NM(3203), SITE(110253)); truthy(t174760) ? t174760 : Value(0.0); })), Value(0.04)})});
if (truthy(as_73966)) {
(void)({ const Value t174761 = L5_73969; ({ const Value t174762[] = {listed({Value(102.0), ({ const Value t174763 = get(as_73966, NM(255), SITE(110254)); truthy(t174763) ? t174763 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t174764 = get(as_73966, NM(756), SITE(110255)); !t174764.none() ? t174764 : Value(20.0); }), Value(0.5)})}; invoke(t174761, NM(2), SITE(110256), t174762, uint32_t(2)); }); });
}
if (!equal(volume_73965, ({ 0.0; undefined; }))) {
(void)({ const Value t174765 = L5_73969; ({ const Value t174766[] = {listed({Value(98.0), volume_73965, Value(0.01)})}; invoke(t174765, NM(2), SITE(110257), t174766, uint32_t(1)); }); });
}
for (Walk t174767(L5_73969); t174767.next();) { const Value t174768 = listOf(t174767.now()); Value k_73970 = element(t174768, 0.0); Value v_73971 = element(t174768, 1.0); Value e_73972 = element(t174768, 2.0);
if (((({ Value t174769 = element(G.TOLD2_2364, k_73970); equal(t174769, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2364, k_73970)) - num(v_73971)))), e_73972, 3)) || (equal(v_73971, Value(0.0)) && !equal(element(G.TOLD2_2364, k_73970), Value(0.0))))) {
{
(void)({ const Value t174770 = v_73971; put(G.TOLD2_2364, k_73970, t174770); t174770; });
(void)({ const Value t174771[] = {k_73970, Value(num(({ const Value t174772 = v_73971; ({ const Value t174773[] = {Value(3.0)}; invoke(t174772, NM(437), SITE(110258), t174773, uint32_t(1)); }); })))}; call(send2_73962, undefined, t174771, uint32_t(2)); });
}
}
}
return undefined;
}
// when 75582
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73991 = c[0]; 
return ({ const Value t174803[] = {get(q2_73991, NM(268), SITE(110285)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174803, uint32_t(3)); });
}
// barrel 75816
Value w12032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74105 = c[0]; Value col_74106 = c[1]; Value y_74107 = c[2]; Value t175160 = c[3]; if (t175160.undef()) t175160 = Value(0.0); Value lid6_74108 = t175160; 
(void)({ const Value t175161 = col_74106; set(c2_74105, NM(27), t175161, SITE(110578)); t175161; });
(void)({ const Value t175162 = c2_74105; invoke(t175162, NM(119), SITE(110579), nullptr, uint32_t(0)); });
(void)({ const Value t175163 = c2_74105; ({ const Value t175164[] = {Value((-0.24)), add(y_74107, Value(0.06))}; invoke(t175163, NM(326), SITE(110580), t175164, uint32_t(2)); }); });
(void)({ const Value t175165 = c2_74105; ({ const Value t175166[] = {Value((-0.31)), add(y_74107, Value(1.0))}; invoke(t175165, NM(276), SITE(110581), t175166, uint32_t(2)); }); });
(void)({ const Value t175167 = c2_74105; ({ const Value t175168[] = {Value(0.31), add(y_74107, Value(1.0))}; invoke(t175167, NM(276), SITE(110582), t175168, uint32_t(2)); }); });
(void)({ const Value t175169 = c2_74105; ({ const Value t175170[] = {Value(0.24), add(y_74107, Value(0.06))}; invoke(t175169, NM(276), SITE(110583), t175170, uint32_t(2)); }); });
(void)({ const Value t175171 = c2_74105; invoke(t175171, NM(277), SITE(110584), nullptr, uint32_t(0)); });
(void)({ const Value t175172 = c2_74105; invoke(t175172, NM(204), SITE(110585), nullptr, uint32_t(0)); });
(void)({ const Value t175173 = c2_74105; invoke(t175173, NM(291), SITE(110586), nullptr, uint32_t(0)); });
(void)({ const Value t175174 = c2_74105; invoke(t175174, NM(35), SITE(110587), nullptr, uint32_t(0)); });
(void)({ const Value t175175 = c2_74105; ({ const Value t175176[] = {Value((-0.33)), add(y_74107, Value(1.0))}; invoke(t175175, NM(187), SITE(110588), t175176, uint32_t(2)); }); });
(void)({ const Value t175177 = c2_74105; ({ const Value t175178[] = {Value((num(lid6_74108) * 1.9))}; invoke(t175177, NM(279), SITE(110589), t175178, uint32_t(1)); }); });
(void)({ const Value t175179 = c2_74105; ({ const Value t175180[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175179, NM(46), SITE(110590), t175180, uint32_t(4)); }); });
(void)({ const Value t175181 = c2_74105; invoke(t175181, NM(40), SITE(110591), nullptr, uint32_t(0)); });
(void)({ const Value t175182 = c2_74105; invoke(t175182, NM(119), SITE(110592), nullptr, uint32_t(0)); });
(void)({ const Value t175183 = c2_74105; ({ const Value t175184[] = {Value((-0.2)), add(y_74107, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2380)}; invoke(t175183, NM(275), SITE(110593), t175184, uint32_t(5)); }); });
(void)({ const Value t175185 = c2_74105; invoke(t175185, NM(204), SITE(110594), nullptr, uint32_t(0)); });
(void)({ const Value t175186 = c2_74105; invoke(t175186, NM(291), SITE(110595), nullptr, uint32_t(0)); });
return undefined;
}
// band7 76836
Value f12116(Value a2_74639, Value b_74640, Value c2_74615, Value R6_74614) { 
(void)({ const Value t176758 = c2_74615; invoke(t176758, NM(119), SITE(111889), nullptr, uint32_t(0)); });
(void)({ const Value t176759 = R6_74614; ({ const Value t176760[] = {a2_74639}; invoke(t176759, NM(452), SITE(111890), t176760, uint32_t(1)); }); });
(void)({ const Value t176761 = R6_74614; ({ const Value t176762[] = {b_74640}; invoke(t176761, NM(158), SITE(111891), t176762, uint32_t(1)); }); });
(void)({ const Value t176763 = c2_74615; invoke(t176763, NM(277), SITE(111892), nullptr, uint32_t(0)); });
return undefined;
}
// drops 77252
Value w12148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75034 = c[0]; Value A3_75035 = c[1]; 
const Value t177383 = K2_75034; needObject(t177383); Value c2_75036 = get(t177383, NM(186), SITE(112461)); Value box11_75037 = get(t177383, NM(476), SITE(112462)); Value t177384 = get(t177383, NM(4), SITE(112463)); if (t177384.undef()) t177384 = get(box11_75037, NM(4), SITE(112464)); Value w_75038 = t177384; Value css12_75039 = get(t177383, NM(555), SITE(112465)); Value mixc18_75040 = get(t177383, NM(556), SITE(112466)); Value L5_75041 = get(t177383, NM(207), SITE(112467)); Value here3_75042 = get(t177383, NM(501), SITE(112468)); Value f3_75043 = get(t177383, NM(116), SITE(112469)); Value dz_75044 = get(t177383, NM(587), SITE(112470)); Value vel_75045 = get(t177383, NM(1519), SITE(112471)); Value WHITE36_75046 = get(t177383, NM(1225), SITE(112472)); Value LAMP11_75047 = get(t177383, NM(1443), SITE(112473)); Value PX_75048 = get(t177383, NM(592), SITE(112474)); Value PY_75049 = get(t177383, NM(593), SITE(112475)); Value world_75050 = get(t177383, NM(500), SITE(112476)); Value time_75051 = get(t177383, NM(502), SITE(112477)); Value v_75052 = get(t177383, NM(296), SITE(112478)); Value r4_75053 = get(here3_75042, NM(489), SITE(112479)); Value q2_75054 = get(here3_75042, NM(1102), SITE(112480)); Value W_2_75055 = get(box11_75037, NM(4), SITE(112481)); Value H7_75056 = get(box11_75037, NM(140), SITE(112482)); double big4_75057 = ({ double t177385 = std::sqrt(((num(W_2_75055) * num(H7_75056)) / 100000.0)); (t177385 * num(get(self, NM(802), SITE(112483)))); });
(void)({ w_75038; undefined; });
(void)({ v_75052; undefined; });
Value own9_75058 = ({ const Value t177386 = get(get(K2_75034, NM(268), SITE(112484)), NM(296), SITE(112485)); truthy(t177386) ? t177386 : Value(0.0); }); Value speed_75059 = ({ Value t177389 = ({ const Value t177387 = self; ({ const Value t177388[] = {own9_75058}; invoke(t177387, NM(446), SITE(112486), t177388, uint32_t(1)); }); }); add(t177389, get(here3_75042, NM(578), SITE(112487))); }); double climb_75060 = (num(own9_75058) * num(({ const Value t177390 = get(here3_75042, NM(674), SITE(112488)); truthy(t177390) ? t177390 : Value(0.0); }))); Value sky3_75061 = ({ const Value t177391 = self; ({ const Value t177392[] = {K2_75034}; invoke(t177391, NM(3234), SITE(112489), t177392, uint32_t(1)); }); });
(void)({ vel_75045; undefined; });
(void)({ W_2_75055; undefined; });
if (less(q2_75054, Value(0.97), 0)) {
{
double a2_75065 = (num(r4_75053) * (1.0 - num(q2_75054))); double fall3_75066 = 8.5; Value expo_75067 = ({ const Value t177395 = ({ const Value t177393[] = {Value((1.15 * num(({ const Value t177394 = get(self, NM(1164), SITE(112490)); truthy(t177394) ? t177394 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t177393, uint32_t(3)); }); set(self, NM(3235), t177395, SITE(112491)); t177395; });
for (Walk t177396(listed({listed({Value(((40.0 + (200.0 * a2_75065)) * big4_75057)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75065)) * big4_75057) * num(({ const Value t177398[] = {Value(a2_75065), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t177398, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75065))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75065)) * big4_75057) * num(({ const Value t177399[] = {Value(a2_75065), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177399, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75065))), Value(1.3)})})); t177396.next();) { const Value t177397 = listOf(t177396.now()); Value n4_75070 = element(t177397, 0.0); Value z0_75071 = element(t177397, 1.0); Value z1_75072 = element(t177397, 2.0); Value al_75073 = element(t177397, 3.0); Value lw_75074 = element(t177397, 4.0);
{
(void)({ const Value t177400 = c2_75036; invoke(t177400, NM(119), SITE(112492), nullptr, uint32_t(0)); });
double N8_75075 = Jround((num(n4_75070) * num(({ const Value t177401 = sky3_75061; ({ const Value t177402[] = {Value((num(add(z0_75071, z1_75072)) / 2.0))}; invoke(t177401, NM(147), SITE(112493), t177402, uint32_t(1)); }); }))));
{ double i_75076 = 0.0;
for (; (i_75076 < N8_75075); (i_75076 = (i_75076 + 1.0))) {
{
double k_75077 = (0.78 + (0.44 * num(({ const Value t177404[] = {Value(14.0), Value(i_75076), z0_75071}; call(G.hash_268, undefined, t177404, uint32_t(3)); })))); Value p_75078 = ({ const Value t177405 = sky3_75061; ({ const Value t177406[] = {add(z0_75071, Value(({ double t177408 = (num(z1_75072) - num(z0_75071)); (t177408 * num(({ const Value t177407[] = {Value(12.0), Value(i_75076), z0_75071}; call(G.hash_268, undefined, t177407, uint32_t(3)); }))); }))), ({ const Value t177409[] = {Value(13.0), Value(i_75076), z0_75071}; call(G.hash_268, undefined, t177409, uint32_t(3)); }), add(Value((i_75076 * 200.0)), z0_75071), Value(k_75077), Value(0.0), Value(0.0)}; invoke(t177405, NM(81), SITE(112494), t177406, uint32_t(6)); }); });
if (!truthy(p_75078)) {
continue;
}
double dx_75079 = ({ double t177410 = (num(speed_75059) * num(expo_75067)); (t177410 * num(get(p_75078, NM(302), SITE(112495)))); }); double dy_75080 = ({ double t177411 = (((fall3_75066 * k_75077) + climb_75060) * num(expo_75067)); (t177411 * num(get(p_75078, NM(302), SITE(112496)))); }); Value q3_75081 = ({ const Value t177412[] = {Value(dx_75079), Value(dy_75080), Value(84.0)}; call(G.cut2_2388, undefined, t177412, uint32_t(3)); });
(void)({ const Value t177413 = c2_75036; ({ const Value t177414[] = {get(p_75078, NM(7), SITE(112497)), get(p_75078, NM(8), SITE(112498))}; invoke(t177413, NM(326), SITE(112499), t177414, uint32_t(2)); }); });
(void)({ const Value t177415 = c2_75036; ({ const Value t177416[] = {({ Value t177417 = get(p_75078, NM(7), SITE(112500)); add(t177417, Value((dx_75079 * num(q3_75081)))); }), Value(({ Value t177418 = get(p_75078, NM(8), SITE(112501)); (num(t177418) - (dy_75080 * num(q3_75081))); }))}; invoke(t177415, NM(276), SITE(112502), t177416, uint32_t(2)); }); });
}
} }
(void)({ const Value t177421 = ({ const Value t177419[] = {({ const Value t177420[] = {get(L5_75041, NM(49), SITE(112503)), WHITE36_75046, Value(0.4)}; call(mixc18_75040, undefined, t177420, uint32_t(3)); }), Value((num(al_75073) * (0.65 + (0.5 * a2_75065))))}; call(css12_75039, undefined, t177419, uint32_t(2)); }); set(c2_75036, NM(289), t177421, SITE(112504)); t177421; });
(void)({ const Value t177422 = lw_75074; set(c2_75036, NM(290), t177422, SITE(112505)); t177422; });
(void)({ const Value t177423 = c2_75036; invoke(t177423, NM(291), SITE(112506), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75035, NM(197), SITE(112507)), Value(0.02), 1) && less(get(L5_75041, NM(65), SITE(112508)), Value(0.02), 1))) {
{
double n4_75082 = Jround((230.0 * a2_75065)); Value X_75083 = ({ Value t177424 = get(K2_75034, NM(1062), SITE(112509)); add(t177424, Value((num(get(A3_75035, NM(85), SITE(112510))) * 0.5))); }); double G22_75084 = 22.0; double U2_75085 = 3.2;
(void)({ const Value t177425 = c2_75036; invoke(t177425, NM(119), SITE(112511), nullptr, uint32_t(0)); });
{ double i_75086 = 0.0;
for (; (i_75086 < n4_75082); (i_75086 = (i_75086 + 1.0))) {
{
const Value t177429 = listOf(({ const Value t177427[] = {({ const Value t177428[] = {Value(15.0), Value(i_75086)}; call(G.hash_268, undefined, t177428, uint32_t(2)); }), Value(G22_75084), add(get(self, NM(1300), SITE(112512)), X_75083)}; call(G.pass_2386, undefined, t177427, uint32_t(3)); })); Value d_75087 = element(t177429, 0.0); Value j_75088 = element(t177429, 1.0); double k_75089 = (0.78 + (0.44 * num(({ const Value t177430[] = {Value(16.0), Value(i_75086)}; call(G.hash_268, undefined, t177430, uint32_t(2)); })))); const Value t177433 = listOf(({ const Value t177431[] = {({ const Value t177432[] = {Value(17.0), Value(i_75086), j_75088}; call(G.hash_268, undefined, t177432, uint32_t(3)); }), Value(U2_75085), Value((num(get(self, NM(1796), SITE(112513))) * k_75089))}; call(G.pass_2386, undefined, t177431, uint32_t(3)); })); Value u_75090 = element(t177433, 0.0);
if (((less(d_75087, Value(0.3), 0) || ({ Value t177436 = ({ const Value t177434[] = {Value(19.0), Value(i_75086)}; call(G.hash_268, undefined, t177434, uint32_t(2)); }); less(t177436, ({ const Value t177435[] = {d_75087, Value(5.0), Value(G22_75084)}; call(G.ease_267, undefined, t177435, uint32_t(3)); }), 0); })) || less(u_75090, Value((0.7 + (0.1 * num(d_75087)))), 1))) {
continue;
}
Value z_75091 = ({ Value t177438 = get(A3_75035, NM(1518), SITE(112514)); add(t177438, Value((3.0 * (num(({ const Value t177437[] = {Value(18.0), Value(i_75086)}; call(G.hash_268, undefined, t177437, uint32_t(2)); })) - 0.5)))); }); double m3_75092 = (num(f3_75043) / num(add(z_75091, dz_75044))); Value x_75093 = ({ const Value t177439[] = {add(X_75083, d_75087), z_75091}; call(PX_75048, undefined, t177439, uint32_t(2)); }); Value y_75094 = ({ const Value t177440[] = {add(({ const Value t177441 = world_75050; ({ const Value t177442[] = {add(X_75083, d_75087)}; invoke(t177441, NM(42), SITE(112515), t177442, uint32_t(1)); }); }), u_75090), z_75091}; call(PY_75049, undefined, t177440, uint32_t(2)); }); double dx_75095 = ((num(speed_75059) * 0.014) * m3_75092); double dy_75096 = (((fall3_75066 * k_75089) * 0.014) * m3_75092); Value q3_75097 = ({ const Value t177443[] = {Value(dx_75095), Value(dy_75096), Value(15.0)}; call(G.cut2_2388, undefined, t177443, uint32_t(3)); });
(void)({ const Value t177444 = c2_75036; ({ const Value t177445[] = {x_75093, y_75094}; invoke(t177444, NM(326), SITE(112516), t177445, uint32_t(2)); }); });
(void)({ const Value t177446 = c2_75036; ({ const Value t177447[] = {add(x_75093, Value((dx_75095 * num(q3_75097)))), Value((num(y_75094) - (dy_75096 * num(q3_75097))))}; invoke(t177446, NM(276), SITE(112517), t177447, uint32_t(2)); }); });
}
} }
(void)({ const Value t177450 = ({ const Value t177448[] = {LAMP11_75047, Value(({ double t177449 = (0.5 * num(get(L5_75041, NM(65), SITE(112518)))); (t177449 * Jmin(1.0, num(get(A3_75035, NM(197), SITE(112519))))); }))}; call(css12_75039, undefined, t177448, uint32_t(2)); }); set(c2_75036, NM(289), t177450, SITE(112520)); t177450; });
(void)({ const double t177451 = 1.0; set(c2_75036, NM(290), Value(t177451), SITE(112521)); t177451; });
(void)({ const Value t177452 = c2_75036; invoke(t177452, NM(291), SITE(112522), nullptr, uint32_t(0)); });
}
}
double P15_75068 = (((num(w_75038) * 62.0) / num(f3_75043)) + 6.0); double n3_75069 = Jround((((74.0 * a2_75065) * big4_75057) * Jmax(1.0, (P15_75068 / ({ Value t177453 = get(K2_75034, NM(499), SITE(112523)); (num(t177453) - num(get(K2_75034, NM(498), SITE(112524)))); })))));
if ((n3_75069 > 2.0)) {
{
(void)({ const Value t177454 = c2_75036; invoke(t177454, NM(119), SITE(112525), nullptr, uint32_t(0)); });
{ double i_75098 = 0.0;
for (; (i_75098 < n3_75069); (i_75098 = (i_75098 + 1.0))) {
{
Value u_75099 = ({ double t177457 = (num(time_75051) * 7.0); add(Value(t177457), ({ const Value t177456[] = {Value(18.0), Value(i_75098)}; call(G.hash_268, undefined, t177456, uint32_t(2)); })); }); double j_75100 = std::floor(num(u_75099)); double e_75101 = (num(u_75099) - j_75100); double z_75102 = (27.0 + (8.4 * num(({ const Value t177458[] = {Value(19.0), Value(i_75098), Value(j_75100)}; call(G.hash_268, undefined, t177458, uint32_t(3)); })))); Value X_75103 = ({ Value t177461 = get(K2_75034, NM(498), SITE(112526)); add(t177461, Value(Jmod((Jmod(({ double t177460 = (num(({ const Value t177459[] = {Value(20.0), Value(i_75098), Value(j_75100)}; call(G.hash_268, undefined, t177459, uint32_t(3)); })) * P15_75068); (t177460 - num(get(K2_75034, NM(498), SITE(112527)))); }), P15_75068) + P15_75068), P15_75068))); }); Value x_75104 = ({ const Value t177462[] = {X_75103, Value(z_75102)}; call(PX_75048, undefined, t177462, uint32_t(2)); }); Value y_75105 = (truthy(get(K2_75034, NM(175), SITE(112531))) ? ({ const Value t177463[] = {element(get(K2_75034, NM(175), SITE(112528)), 1.0), element(get(K2_75034, NM(175), SITE(112529)), 0.0), Value(((z_75102 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t177463, uint32_t(3)); }) : ({ const Value t177464[] = {({ const Value t177465 = world_75050; ({ const Value t177466[] = {X_75103}; invoke(t177465, NM(42), SITE(112530), t177466, uint32_t(1)); }); }), Value(z_75102)}; call(PY_75049, undefined, t177464, uint32_t(2)); }));
(void)({ const Value t177467 = c2_75036; ({ const Value t177468[] = {Value((num(x_75104) - (1.6 * e_75101))), Value((num(y_75105) - (1.8 * e_75101)))}; invoke(t177467, NM(326), SITE(112532), t177468, uint32_t(2)); }); });
(void)({ const Value t177469 = c2_75036; ({ const Value t177470[] = {Value((num(x_75104) - 0.4)), y_75105}; invoke(t177469, NM(276), SITE(112533), t177470, uint32_t(2)); }); });
(void)({ const Value t177471 = c2_75036; ({ const Value t177472[] = {add(x_75104, Value((1.6 * e_75101))), Value((num(y_75105) - (1.8 * e_75101)))}; invoke(t177471, NM(276), SITE(112534), t177472, uint32_t(2)); }); });
}
} }
(void)({ const Value t177475 = ({ const Value t177473[] = {({ const Value t177474[] = {get(L5_75041, NM(49), SITE(112535)), WHITE36_75046, Value(0.5)}; call(mixc18_75040, undefined, t177474, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75065))))}; call(css12_75039, undefined, t177473, uint32_t(2)); }); set(c2_75036, NM(289), t177475, SITE(112536)); t177475; });
(void)({ const double t177476 = 0.7; set(c2_75036, NM(290), Value(t177476), SITE(112537)); t177476; });
(void)({ const Value t177477 = c2_75036; invoke(t177477, NM(291), SITE(112538), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75054, Value(0.03), 1)) {
{
double a2_75106 = (num(r4_75053) * num(q2_75054)); Value st6_75107 = get(here3_75042, NM(1278), SITE(112539)); Value expo_75108 = ({ const Value t177480 = ({ const Value t177478[] = {Value((1.05 * num(({ const Value t177479 = get(self, NM(1164), SITE(112540)); truthy(t177479) ? t177479 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75107)))), Value(0.036)}; call(G.clamp4_264, undefined, t177478, uint32_t(3)); }); set(self, NM(3235), t177480, SITE(112541)); t177480; }); double fall3_75109 = (less(q2_75054, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75054)) * num(st6_75107))) : 8.5);
Value snow2_75110 = ({ const Value t177481[] = {({ const Value t177482[] = {get(L5_75041, NM(579), SITE(112542)), WHITE36_75046, Value(0.5)}; call(mixc18_75040, undefined, t177482, uint32_t(3)); }), WHITE36_75046, Value((0.3 + (0.5 * num(get(L5_75041, NM(576), SITE(112543))))))}; call(mixc18_75040, undefined, t177481, uint32_t(3)); }); double lit8_75111 = (0.55 + (0.45 * Jmax(num(get(L5_75041, NM(576), SITE(112544))), 0.4)));
(void)({ const Value t177483 = TX(225); set(c2_75036, NM(325), t177483, SITE(112545)); t177483; });
for (Walk t177484(listed({listed({Value(((60.0 + (270.0 * a2_75106)) * big4_75057)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75106)) * big4_75057)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75106)) * big4_75057)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t177484.next();) { const Value t177485 = listOf(t177484.now()); Value n3_75112 = element(t177485, 0.0); Value z0_75113 = element(t177485, 1.0); Value z1_75114 = element(t177485, 2.0); Value size2_75115 = element(t177485, 3.0); Value al_75116 = element(t177485, 4.0);
{
double N8_75117 = Jround((num(n3_75112) * num(({ const Value t177486 = sky3_75061; ({ const Value t177487[] = {Value((num(add(z0_75113, z1_75114)) / 2.0))}; invoke(t177486, NM(147), SITE(112546), t177487, uint32_t(1)); }); })))); double len3_75118 = ({ double t177488 = ((Jhypot(num(speed_75059), (fall3_75109 + climb_75060)) * num(expo_75108)) * num(f3_75043)); (t177488 / num(add(Value((num(add(z0_75113, z1_75114)) / 2.0)), dz_75044))); });
{ double e_75119 = 0.0;
for (; (e_75119 < 3.0); (e_75119 = (e_75119 + 1.0))) {
{
double w2_75120 = (num(size2_75115) * num(({ Value t177490 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t177490, e_75119); })));
(void)({ const Value t177491 = c2_75036; invoke(t177491, NM(119), SITE(112547), nullptr, uint32_t(0)); });
{ double i_75121 = e_75119;
for (; (i_75121 < N8_75117); (void)(i_75121 = (i_75121 + 3.0))) {
{
Value k_75122 = ({ Value t177495 = ({ Value t177493 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t177493, e_75119); }); add(t177495, Value((0.2 * (num(({ const Value t177494[] = {Value(35.0), Value(i_75121)}; call(G.hash_268, undefined, t177494, uint32_t(2)); })) - 0.5)))); }); Value p_75123 = ({ const Value t177496 = sky3_75061; ({ const Value t177497[] = {add(z0_75113, Value(({ double t177499 = (num(z1_75114) - num(z0_75113)); (t177499 * num(({ const Value t177498[] = {Value(32.0), Value(i_75121), z0_75113}; call(G.hash_268, undefined, t177498, uint32_t(3)); }))); }))), ({ const Value t177500[] = {Value(33.0), Value(i_75121), z0_75113}; call(G.hash_268, undefined, t177500, uint32_t(3)); }), add(add(Value((i_75121 * 200.0)), z0_75113), Value(7.0)), k_75122, Value((std::sin(({ double t177502 = (num(time_75051) * (0.8 + (0.6 * num(({ const Value t177501[] = {Value(36.0), Value(i_75121)}; call(G.hash_268, undefined, t177501, uint32_t(2)); }))))); (t177502 + i_75121); })) * 0.5)), Value((std::sin(({ double t177504 = (num(time_75051) * (0.7 + (0.5 * num(({ const Value t177503[] = {Value(37.0), Value(i_75121)}; call(G.hash_268, undefined, t177503, uint32_t(2)); }))))); (t177504 + (i_75121 * 1.7)); })) * 0.3))}; invoke(t177496, NM(81), SITE(112548), t177497, uint32_t(6)); }); });
if (!truthy(p_75123)) {
continue;
}
double dx_75124 = ({ double t177505 = (num(speed_75059) * num(expo_75108)); (t177505 * num(get(p_75123, NM(302), SITE(112549)))); }); double dy_75125 = ({ double t177506 = (((fall3_75109 * num(k_75122)) + climb_75060) * num(expo_75108)); (t177506 * num(get(p_75123, NM(302), SITE(112550)))); }); Value l_75126 = ({ const Value t177507[] = {Value(dx_75124), Value(dy_75125), Value(42.0)}; call(G.cut2_2388, undefined, t177507, uint32_t(3)); });
(void)({ const Value t177508 = c2_75036; ({ const Value t177509[] = {Value((num(get(p_75123, NM(7), SITE(112551))) - 0.01)), get(p_75123, NM(8), SITE(112552))}; invoke(t177508, NM(326), SITE(112553), t177509, uint32_t(2)); }); });
(void)({ const Value t177510 = c2_75036; ({ const Value t177511[] = {({ Value t177512 = get(p_75123, NM(7), SITE(112554)); add(t177512, Value((dx_75124 * num(l_75126)))); }), Value(({ Value t177513 = get(p_75123, NM(8), SITE(112555)); (num(t177513) - (dy_75125 * num(l_75126))); }))}; invoke(t177510, NM(276), SITE(112556), t177511, uint32_t(2)); }); });
}
} }
(void)({ const Value t177516 = ({ const Value t177514[] = {snow2_75110, Value(({ double t177515 = (num(al_75116) * lit8_75111); (t177515 * f12149(w2_75120, len3_75118)); }))}; call(css12_75039, undefined, t177514, uint32_t(2)); }); set(c2_75036, NM(289), t177516, SITE(112557)); t177516; });
(void)({ const double t177517 = w2_75120; set(c2_75036, NM(290), Value(t177517), SITE(112558)); t177517; });
(void)({ const Value t177518 = c2_75036; invoke(t177518, NM(291), SITE(112559), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t177519 = TX(241); set(c2_75036, NM(325), t177519, SITE(112560)); t177519; });
if ((less(get(A3_75035, NM(197), SITE(112561)), Value(0.02), 1) && less(get(L5_75041, NM(65), SITE(112562)), Value(0.02), 1))) {
{
double n3_75127 = Jround((260.0 * a2_75106)); Value X0_75128 = ({ Value t177520 = get(K2_75034, NM(1062), SITE(112563)); add(t177520, Value((num(get(A3_75035, NM(85), SITE(112564))) * 0.5))); }); double G22_75129 = 26.0; double U2_75130 = 3.4; double trail2_75131 = ({ double t177521 = (num(speed_75059) * num(expo_75108)); (t177521 * num(get(A3_75035, NM(1062), SITE(112565)))); });
(void)({ const Value t177522 = TX(225); set(c2_75036, NM(325), t177522, SITE(112566)); t177522; });
for (Walk t177523(listed({Value(0.0), Value(1.0)})); t177523.next();) { Value far8_75132 = t177523.now();
{
(void)({ const Value t177524 = c2_75036; invoke(t177524, NM(119), SITE(112567), nullptr, uint32_t(0)); });
{ double i_75134 = 0.0;
for (; (i_75134 < n3_75127); (i_75134 = (i_75134 + 1.0))) {
{
const Value t177530 = listOf(({ const Value t177526[] = {({ const Value t177527[] = {Value(15.0), Value(i_75134)}; call(G.hash_268, undefined, t177527, uint32_t(2)); }), Value(G22_75129), add(Value(({ Value t177529 = get(self, NM(1300), SITE(112568)); (num(t177529) - (std::sin(({ double t177528 = (num(time_75051) * 1.1); (t177528 + i_75134); })) * 0.3)); })), X0_75128)}; call(G.pass_2386, undefined, t177526, uint32_t(3)); })); Value d_75135 = element(t177530, 0.0); Value j_75136 = element(t177530, 1.0);
if ((({ bool t177531 = less(d_75135, Value(11.0), 1); !(t177531 == !!truthy(far8_75132)); }) || less(d_75135, Value(0.3), 0))) {
continue;
}
if (({ Value t177534 = ({ const Value t177532[] = {Value(19.0), Value(i_75134)}; call(G.hash_268, undefined, t177532, uint32_t(2)); }); less(t177534, Value((0.5 * num(({ const Value t177533[] = {d_75135, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t177533, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75137 = (0.8 + (0.4 * num(({ const Value t177535[] = {Value(18.0), Value(i_75134)}; call(G.hash_268, undefined, t177535, uint32_t(2)); })))); const Value t177538 = listOf(({ const Value t177536[] = {({ const Value t177537[] = {Value(17.0), Value(i_75134), j_75136}; call(G.hash_268, undefined, t177537, uint32_t(3)); }), Value(U2_75130), Value((num(get(self, NM(1796), SITE(112569))) * k_75137))}; call(G.pass_2386, undefined, t177536, uint32_t(3)); })); Value u_75138 = element(t177538, 0.0);
if (less(u_75138, Value((0.75 + (0.1 * num(d_75135)))), 1)) {
continue;
}
Value z_75139 = ({ Value t177540 = get(A3_75035, NM(1518), SITE(112570)); add(t177540, Value((3.0 * (num(({ const Value t177539[] = {Value(16.0), Value(i_75134)}; call(G.hash_268, undefined, t177539, uint32_t(2)); })) - 0.5)))); }); double m3_75140 = (num(f3_75043) / num(add(z_75139, dz_75044))); Value x_75141 = ({ const Value t177541[] = {add(X0_75128, d_75135), z_75139}; call(PX_75048, undefined, t177541, uint32_t(2)); }); Value y_75142 = ({ const Value t177542[] = {add(({ const Value t177543 = world_75050; ({ const Value t177544[] = {add(X0_75128, d_75135)}; invoke(t177543, NM(42), SITE(112571), t177544, uint32_t(1)); }); }), u_75138), z_75139}; call(PY_75049, undefined, t177542, uint32_t(2)); });
double dx_75143 = ((num(speed_75059) * num(expo_75108)) * m3_75140); double dy_75144 = (((fall3_75109 * k_75137) * num(expo_75108)) * m3_75140); Value l_75145 = ({ const Value t177545[] = {Value(dx_75143), Value(dy_75144), Value(26.0)}; call(G.cut2_2388, undefined, t177545, uint32_t(3)); });
(void)({ const Value t177546 = c2_75036; ({ const Value t177547[] = {Value((num(x_75141) - 0.01)), y_75142}; invoke(t177546, NM(326), SITE(112572), t177547, uint32_t(2)); }); });
(void)({ const Value t177548 = c2_75036; ({ const Value t177549[] = {add(x_75141, Value((dx_75143 * num(l_75145)))), Value((num(y_75142) - (dy_75144 * num(l_75145))))}; invoke(t177548, NM(276), SITE(112573), t177549, uint32_t(2)); }); });
}
} }
double w2_75133 = (truthy(far8_75132) ? 0.8 : 1.15);
(void)({ const Value t177555 = ({ const Value t177550[] = {({ const Value t177551[] = {LAMP11_75047, WHITE36_75046, Value(0.35)}; call(mixc18_75040, undefined, t177551, uint32_t(3)); }), Value(({ double t177554 = ({ double t177553 = ({ double t177552 = (truthy(far8_75132) ? 0.55 : 0.95); (t177552 * num(get(L5_75041, NM(65), SITE(112574)))); }); (t177553 * Jmin(1.0, num(get(A3_75035, NM(197), SITE(112575))))); }); (t177554 * f12149(w2_75133, trail2_75131)); }))}; call(css12_75039, undefined, t177550, uint32_t(2)); }); set(c2_75036, NM(289), t177555, SITE(112576)); t177555; });
(void)({ const double t177556 = w2_75133; set(c2_75036, NM(290), Value(t177556), SITE(112577)); t177556; });
(void)({ const Value t177557 = c2_75036; invoke(t177557, NM(291), SITE(112578), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177558 = TX(241); set(c2_75036, NM(325), t177558, SITE(112579)); t177558; });
}
}
if (less(st6_75107, Value(0.25), 1)) {
{
Value col_75146 = ({ const Value t177559[] = {get(L5_75041, NM(579), SITE(112580)), WHITE36_75046, Value((0.35 * num(get(L5_75041, NM(576), SITE(112581)))))}; call(mixc18_75040, undefined, t177559, uint32_t(3)); }); double a22_75147 = (a2_75106 * num(({ const Value t177560[] = {st6_75107, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t177560, uint32_t(3)); })));
{ double i_75148 = 0.0;
for (; (i_75148 < 6.0); (i_75148 = (i_75148 + 1.0))) {
{
double G22_75149 = (70.0 + (40.0 * num(({ const Value t177562[] = {Value(43.0), Value(i_75148)}; call(G.hash_268, undefined, t177562, uint32_t(2)); })))); const Value t177566 = listOf(({ const Value t177563[] = {({ const Value t177564[] = {Value(42.0), Value(i_75148)}; call(G.hash_268, undefined, t177564, uint32_t(2)); }), Value(G22_75149), ({ Value t177565 = get(self, NM(103), SITE(112582)); add(t177565, get(self, NM(1300), SITE(112583))); })}; call(G.pass_2386, undefined, t177563, uint32_t(3)); })); Value d_75150 = element(t177566, 0.0); Value j_75151 = element(t177566, 1.0); double X_75152 = (num(d_75150) - (G22_75149 * 0.4)); double z_75153 = (24.0 + (18.0 * num(({ const Value t177567[] = {Value(41.0), Value(i_75148), j_75151}; call(G.hash_268, undefined, t177567, uint32_t(3)); })))); double m3_75154 = (num(f3_75043) / num(add(Value(z_75153), dz_75044))); Value q3_75155 = ({ const Value t177568[] = {Value(44.0), Value(i_75148), j_75151}; call(G.hash_268, undefined, t177568, uint32_t(3)); });
(void)({ Value t177572 = add(get(A3_75035, NM(1284), SITE(112584)), Value((X_75152 * m3_75154))); Value t177573 = ({ const Value t177569[] = {({ Value t177570 = add(get(here3_75042, NM(42), SITE(112585)), Value(0.3)); add(t177570, Value((0.5 * num(q3_75155)))); }), Value(z_75153)}; call(PY_75049, undefined, t177569, uint32_t(2)); }); double t177574 = ((7.0 + (11.0 * num(q3_75155))) * m3_75154); f2028(c2_75036, t177572, t177573, Value(t177574), Value(((0.6 + (0.8 * num(({ const Value t177571[] = {Value(45.0), Value(i_75148), j_75151}; call(G.hash_268, undefined, t177571, uint32_t(3)); })))) * m3_75154)), col_75146, Value((0.5 * a22_75147))); });
}
} }
}
}
}
}
return undefined;
}
// fade 77694
Value w12181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75440 = c[0]; Value f3_75441 = c[1]; 
if (less(a2_75440, Value(0.005), 0)) {
return undefined;
}
Value x_75442 = get(self, NM(7), SITE(112890)); Value was_75443 = get(x_75442, NM(30), SITE(112891));
(void)({ const double t177981 = (num(was_75443) * Jmin(1.0, num(a2_75440))); set(x_75442, NM(30), Value(t177981), SITE(112892)); t177981; });
(void)({ const Value t177982[] = {self}; call(f3_75441, undefined, t177982, uint32_t(1)); });
(void)({ const Value t177983 = was_75443; set(x_75442, NM(30), t177983, SITE(112893)); t177983; });
return undefined;
}
// function 78197
Value w12233(const Call& c) { (void)c;   const Value p_75622 = c.fn->held_()[0];  const Value t178631 = listOf(c[0]); Value a2_75624 = element(t178631, 0.0); Value w_75625 = element(t178631, 1.0); Value h4_75626 = element(t178631, 2.0); Value c2_75627 = element(t178631, 3.0); Value t_75628 = element(t178631, 4.0); 
(void)({ const Value t178632 = p_75622; ({ const Value t178633[] = {a2_75624, Value(0.0), w_75625, h4_75626, ({ const Value t178634 = p_75622; ({ const Value t178635[] = {a2_75624, Value(0.0), add(a2_75624, w_75625), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_75627}), listed({Value(1.0), TX(2710)})}; invoke(t178634, NM(127), SITE(113240), t178635, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t178632, NM(61), SITE(113241), t178633, uint32_t(7)); }); });
if (truthy(t_75628)) {
{
(void)({ const Value t178636 = p_75622; ({ const Value t178637[] = {add(a2_75624, Value(0.008)), Value((num(h4_75626) * 0.3)), Value((num(w_75625) - 0.016)), Value((num(h4_75626) * 0.36)), TX(4165), Value(0.0)}; invoke(t178636, NM(61), SITE(113242), t178637, uint32_t(6)); }); });
(void)({ const Value t178638 = p_75622; ({ const Value t178639[] = {t_75628, add(a2_75624, Value((num(w_75625) / 2.0))), Value((num(h4_75626) * 0.38)), Value((num(h4_75626) * 0.22)), TX(4309)}; invoke(t178638, NM(174), SITE(113243), t178639, uint32_t(5)); }); });
}
}
return undefined;
}
// pan2 78312
Value w12253(const Call& c) { (void)c;     Value p_75688 = c[0]; Value t178822 = c[1]; if (t178822.undef()) t178822 = Value(object()); Value s2_75689 = t178822; 
(void)({ const Value t178823 = p_75688; ({ const Value t178824[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t178823, NM(239), SITE(113351), t178824, uint32_t(3)); }); });
(void)({ const Value t178825 = p_75688; ({ const Value t178826[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1833)}; invoke(t178825, NM(124), SITE(113352), t178826, uint32_t(2)); }); });
if (truthy(get(s2_75689, NM(2418), SITE(113353)))) {
(void)({ const Value t178827 = p_75688; ({ const Value t178828[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12231), Value(0.0)}; invoke(t178827, NM(549), SITE(113354), t178828, uint32_t(6)); }); });
}
return undefined;
}
// things 78347
Value w12264(const Call& c) { (void)c;      
return Value(array());
}
// cutNow 78827
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_75874 = c[0]; Value doy_75875 = c[1]; 
return Value((equal(get(P15_75874, NM(83), SITE(113564)), TX(2561)) && ({ Value t179228 = ({ const Value t179223 = P15_75874; ({ const Value t179224[] = {Value(3.0)}; invoke(t179223, NM(140), SITE(113565), t179224, uint32_t(1)); }); }); less(t179228, Value((0.03 + (0.33 * ({ double t179227 = (1.0 - num(({ const Value t179225[] = {doy_75875, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t179225, uint32_t(3)); }))); Jmax(t179227, num(({ const Value t179226[] = {doy_75875, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t179226, uint32_t(3)); }))); })))), 0); })));
}
// clamp11 79631
Value w12381(const Call& c) { (void)c;     Value x_76234 = c[0]; Value t179899 = c[1]; if (t179899.undef()) t179899 = Value(0.0); Value a2_76235 = t179899; Value t179900 = c[2]; if (t179900.undef()) t179900 = Value(1.0); Value b_76236 = t179900; 
return (less(x_76234, a2_76235, 0) ? a2_76235 : (less(x_76234, b_76236, 1) ? b_76236 : x_76234));
}
// watercastle 87048
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77198 = c[0]; Value i_77199 = c[1]; Value T6_77200 = c[2]; 
Value R6_77201 = ({ const Value t181890[] = {K2_77198}; call(G.river3_2693, undefined, t181890, uint32_t(1)); });
if (!truthy(R6_77201)) {
return undefined;
}
Value B14_77202 = ({ const Value t181891[] = {get(K2_77198, NM(500), SITE(115196)), get(i_77199, NM(103), SITE(115197))}; call(G.far3_1205, undefined, t181891, uint32_t(2)); }); Value z_77203 = ({ const Value t181892[] = {Value((150.0 + (230.0 * num(({ const Value t181893 = T6_77200; ({ const Value t181894[] = {Value(6.0)}; invoke(t181893, NM(61), SITE(115198), t181894, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77202) - 60.0)))}; call(G.clamp4_264, undefined, t181892, uint32_t(3)); });
if ((less(B14_77202, Value(200.0), 0) || ({ Value t181897 = ({ const Value t181895 = get(K2_77198, NM(104), SITE(115199)); ({ const Value t181896[] = {get(i_77199, NM(103), SITE(115200)), z_77203}; invoke(t181895, NM(81), SITE(115201), t181896, uint32_t(2)); }); }); less(t181897, Value((num(get(R6_77201, NM(702), SITE(115202))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77204 = ({ Value t181898 = get(K2_77198, NM(116), SITE(115203)); (num(t181898) / num(add(z_77203, get(K2_77198, NM(587), SITE(115204))))); }); Value P15_77205 = ({ Value t181906 = ({ Obj* t181899 = object(4); copyInto(t181899, T6_77200); t181899->put(NM(477), ({ const Value t181900 = K2_77198; ({ const Value t181901[] = {get(i_77199, NM(103), SITE(115205)), z_77203}; invoke(t181900, NM(592), SITE(115206), t181901, uint32_t(2)); }); })); t181899->put(NM(8), ({ const Value t181902 = K2_77198; ({ const Value t181903[] = {get(R6_77201, NM(702), SITE(115207)), z_77203}; invoke(t181902, NM(593), SITE(115208), t181903, uint32_t(2)); }); })); t181899->put(NM(302), Value(m3_77204)); Value{t181899}; }); f477(K2_77198, t181906, made(SHAPE(272), {Value((less(({ const Value t181904 = T6_77200; ({ const Value t181905[] = {Value(1.0)}; invoke(t181904, NM(61), SITE(115209), t181905, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77206 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77207 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t181907 = P15_77205; ({ const Value t181908[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181907, NM(562), SITE(115210), t181908, uint32_t(2)); }); });
(void)({ const Value t181909 = P15_77205; ({ const Value t181910[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77206}; invoke(t181909, NM(476), SITE(115211), t181910, uint32_t(5)); }); });
(void)({ const Value t181911 = P15_77205; ({ const Value t181912[] = {listed({({ const Value t181913 = global(NM(122), SITE(115212)); ({ const Value t181914[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12545, "", 2, {}, 2))}; invoke(t181913, NM(123), SITE(115213), t181914, uint32_t(2)); }); })}), s2_77206, Value(Jmax(1.0, (0.7 * m3_77204)))}; invoke(t181911, NM(210), SITE(115214), t181912, uint32_t(3)); }); });
(void)({ const Value t181915 = P15_77205; ({ const Value t181916[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77199, NM(492), SITE(115215)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181915, NM(569), SITE(115216), t181916, uint32_t(10)); }); });
(void)({ const Value t181917 = P15_77205; ({ const Value t181918[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77199, NM(492), SITE(115217)), Value(5.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181917, NM(569), SITE(115218), t181918, uint32_t(10)); }); });
(void)({ const Value t181919 = P15_77205; ({ const Value t181920[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77199, NM(492), SITE(115219)), Value(6.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181919, NM(569), SITE(115220), t181920, uint32_t(10)); }); });
for (Walk t181921(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t181921.next();) { const Value t181922 = listOf(t181921.now()); Value a2_77210 = element(t181922, 0.0); Value w_77211 = element(t181922, 1.0); Value h4_77212 = element(t181922, 2.0);
{
(void)({ const Value t181923 = P15_77205; ({ const Value t181924[] = {a2_77210, Value(1.0), w_77211, h4_77212, s2_77206}; invoke(t181923, NM(570), SITE(115221), t181924, uint32_t(5)); }); });
(void)({ const Value t181925 = P15_77205; ({ const Value t181926[] = {listed({listed({Value((num(a2_77210) - 1.0)), add(h4_77212, Value(1.0))}), listed({add(a2_77210, Value((num(w_77211) / 2.0))), add(h4_77212, Value(9.0))}), listed({add(add(a2_77210, w_77211), Value(1.0)), add(h4_77212, Value(1.0))})}), ({ const Value t181927 = P15_77205; ({ const Value t181928[] = {tile2_77207}; invoke(t181927, NM(565), SITE(115222), t181928, uint32_t(1)); }); })}; invoke(t181925, NM(562), SITE(115223), t181926, uint32_t(2)); }); });
}
}
(void)({ const Value t181929 = P15_77205; ({ const Value t181930[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77206}; invoke(t181929, NM(476), SITE(115224), t181930, uint32_t(5)); }); });
(void)({ const Value t181931 = P15_77205; ({ const Value t181932[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t181933 = P15_77205; ({ const Value t181934[] = {tile2_77207}; invoke(t181933, NM(565), SITE(115225), t181934, uint32_t(1)); }); })}; invoke(t181931, NM(562), SITE(115226), t181932, uint32_t(2)); }); });
(void)({ const Value t181935 = P15_77205; ({ const Value t181936[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77206, tile2_77207, Value(2.0), Value(0.6)}; invoke(t181935, NM(282), SITE(115227), t181936, uint32_t(9)); }); });
(void)({ const Value t181937 = P15_77205; ({ const Value t181938[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77206, tile2_77207, Value(1.0), Value(0.6)}; invoke(t181937, NM(282), SITE(115228), t181938, uint32_t(9)); }); });
for (Walk t181939(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t181939.next();) { const Value t181940 = listOf(t181939.now()); Value a2_77213 = element(t181940, 0.0); Value b_77214 = element(t181940, 1.0);
(void)({ const Value t181941 = P15_77205; ({ const Value t181942[] = {a2_77213, b_77214, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77199, NM(492), SITE(115229)), a2_77213), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181941, NM(569), SITE(115230), t181942, uint32_t(10)); }); });
}
(void)({ const Value t181943 = P15_77205; ({ const Value t181944[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77199, NM(492), SITE(115231)), Value(2.0))}; invoke(t181943, NM(569), SITE(115232), t181944, uint32_t(9)); }); });
(void)({ const Value t181945 = P15_77205; ({ const Value t181946[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77204)))}; invoke(t181945, NM(210), SITE(115233), t181946, uint32_t(3)); }); });
(void)({ const Value t181947 = P15_77205; ({ const Value t181948[] = {({ const Value t181949 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t181950[] = {Value(function(w12546, "", 1, {}, 2))}; invoke(t181949, NM(16), SITE(115234), t181950, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77204)))}; invoke(t181947, NM(210), SITE(115235), t181948, uint32_t(3)); }); });
(void)({ const Value t181951 = P15_77205; ({ const Value t181952[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t181951, NM(562), SITE(115236), t181952, uint32_t(2)); }); });
(void)({ const Value t181953 = P15_77205; ({ const Value t181954[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t181953, NM(567), SITE(115237), t181954, uint32_t(3)); }); });
(void)({ const Value t181955 = P15_77205; ({ const Value t181956[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77205, NM(190), SITE(115238)), Value(0.9)}; invoke(t181955, NM(210), SITE(115239), t181956, uint32_t(3)); }); });
(void)({ const Value t181957 = P15_77205; ({ const Value t181958[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t181957, NM(562), SITE(115240), t181958, uint32_t(3)); }); });
(void)({ const Value t181959[] = {K2_77198, P15_77205, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1168, undefined, t181959, uint32_t(5)); });
return undefined;
}
// engadinvillage 87331
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77391 = c[0]; Value i_77392 = c[1]; Value T6_77393 = c[2]; 
Value g_77394 = ({ const Value t182437 = K2_77391; ({ const Value t182438[] = {Value(0.7), get(T6_77393, NM(302), SITE(115523))}; invoke(t182437, NM(34), SITE(115524), t182438, uint32_t(2)); }); }); Value P15_77395 = f477(K2_77391, T6_77393, made(SHAPE(963), {g_77394})); double n3_77396 = (8.0 + double(i32((num(({ const Value t182439 = T6_77393; ({ const Value t182440[] = {Value(1.0)}; invoke(t182439, NM(61), SITE(115525), t182440, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77397 = 1.0;
for (; (q2_77397 >= 0.0); (q2_77397 = (q2_77397 - 1.0))) {
{
if (!truthy(q2_77397)) {
{
double a2_77398 = (10.0 * (num(({ const Value t182442 = T6_77393; ({ const Value t182443[] = {Value(6.0)}; invoke(t182442, NM(61), SITE(115526), t182443, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t182444 = P15_77395; ({ const Value t182445[] = {Value((a2_77398 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182444, NM(282), SITE(115527), t182445, uint32_t(8)); }); });
(void)({ const Value t182446 = P15_77395; ({ const Value t182447[] = {Value((a2_77398 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77392, NM(492), SITE(115528)), Value(90.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182446, NM(569), SITE(115529), t182447, uint32_t(10)); }); });
(void)({ const Value t182448[] = {P15_77395, Value(a2_77398), Value(2.0), Value(24.0), Value(5.0), get(i_77392, NM(492), SITE(115530)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2706, undefined, t182448, uint32_t(8)); });
}
}
{ double e_77399 = 0.0;
for (; ({ double t182450 = e_77399; (t182450 < (n3_77396 - q2_77397)); }); (e_77399 = (e_77399 + 1.0))) {
{
double a2_77400 = ({ double t182455 = ({ double t182454 = ((e_77399 - (n3_77396 / 2.0)) * 17.0); (t182454 + (6.0 * num(({ const Value t182451 = T6_77393; ({ const Value t182452[] = {Value(2.0), Value(({ double t182453 = e_77399; (t182453 + (q2_77397 * 20.0)); }))}; invoke(t182451, NM(61), SITE(115531), t182452, uint32_t(2)); }); })))); }); (t182455 + (q2_77397 * 8.0)); }); double w_77401 = (13.0 + (4.0 * num(({ const Value t182456 = T6_77393; ({ const Value t182457[] = {Value(3.0), Value(({ double t182458 = e_77399; (t182458 + (q2_77397 * 9.0)); }))}; invoke(t182456, NM(61), SITE(115532), t182457, uint32_t(2)); }); })))); double h4_77402 = (8.0 + (2.6 * num(({ const Value t182459 = T6_77393; ({ const Value t182460[] = {Value(4.0), Value(({ double t182461 = e_77399; (t182461 + (q2_77397 * 7.0)); }))}; invoke(t182459, NM(61), SITE(115533), t182460, uint32_t(2)); }); })))); Value wall6_77403 = ({ Value t182465 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t182465, double(i32((num(({ const Value t182462 = T6_77393; ({ const Value t182463[] = {Value(5.0), Value(({ double t182464 = e_77399; (t182464 + (q2_77397 * 5.0)); }))}; invoke(t182462, NM(61), SITE(115534), t182463, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t182466 = P15_77395; ({ const Value t182467[] = {listed({listed({Value(a2_77400), Value(((q2_77397 * 4.0) - 1.0))}), listed({Value(a2_77400), Value(((q2_77397 * 4.0) + h4_77402))}), listed({Value((a2_77400 + (w_77401 / 2.0))), Value((((q2_77397 * 4.0) + h4_77402) + (w_77401 * 0.2)))}), listed({Value((a2_77400 + w_77401)), Value(((q2_77397 * 4.0) + h4_77402))}), listed({Value((a2_77400 + w_77401)), Value(((q2_77397 * 4.0) - 1.0))})}), wall6_77403}; invoke(t182466, NM(562), SITE(115535), t182467, uint32_t(2)); }); });
(void)({ const Value t182468 = P15_77395; ({ const Value t182469[] = {listed({listed({Value((a2_77400 - 0.8)), Value((((q2_77397 * 4.0) + h4_77402) - 0.4))}), listed({Value((a2_77400 + (w_77401 / 2.0))), Value(((((q2_77397 * 4.0) + h4_77402) + (w_77401 * 0.2)) + 0.4))}), listed({Value(((a2_77400 + w_77401) + 0.8)), Value((((q2_77397 * 4.0) + h4_77402) - 0.4))}), listed({Value((a2_77400 + (w_77401 / 2.0))), Value(((((q2_77397 * 4.0) + h4_77402) + (w_77401 * 0.2)) - 0.5))})}), ({ const Value t182470 = P15_77395; ({ const Value t182471[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t182470, NM(565), SITE(115536), t182471, uint32_t(1)); }); })}; invoke(t182468, NM(562), SITE(115537), t182469, uint32_t(2)); }); });
(void)({ const Value t182472 = P15_77395; ({ const Value t182473[] = {Value((a2_77400 + 2.0)), Value(((q2_77397 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77401 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t182475 = ({ Value t182474 = get(i_77392, NM(492), SITE(115538)); add(t182474, Value(e_77399)); }); add(t182475, Value((q2_77397 * 30.0))); })}; invoke(t182472, NM(569), SITE(115539), t182473, uint32_t(9)); }); });
if (!truthy(q2_77397)) {
(void)({ const Value t182476 = P15_77395; ({ const Value t182477[] = {listed({listed({Value(((a2_77400 + (w_77401 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77400 + (w_77401 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77400 + (w_77401 * 0.33))), Value(2.4)}), listed({Value(((a2_77400 + (w_77401 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77400 + (w_77401 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t182476, NM(562), SITE(115540), t182477, uint32_t(3)); }); });
}
if (less(get(P15_77395, NM(302), SITE(115541)), Value(1.4), 1)) {
(void)({ const Value t182478 = P15_77395; ({ const Value t182479[] = {listed({listed({listed({Value((a2_77400 + 0.5)), Value((q2_77397 * 4.0))}), listed({Value((a2_77400 + 0.5)), Value((((q2_77397 * 4.0) + h4_77402) - 0.4))})}), listed({listed({Value(((a2_77400 + w_77401) - 0.5)), Value((q2_77397 * 4.0))}), listed({Value(((a2_77400 + w_77401) - 0.5)), Value((((q2_77397 * 4.0) + h4_77402) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t182478, NM(210), SITE(115542), t182479, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// paddle 87617
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77566 = c[0]; Value i_77567 = c[1]; Value T6_77568 = c[2]; 
for (Walk t182969(listed({Value(0.0), Value(1.0)})); t182969.next();) { Value e_77569 = t182969.now();
{
(void)({ const Value t182970 = get(K2_77566, NM(186), SITE(115870)); invoke(t182970, NM(35), SITE(115871), nullptr, uint32_t(0)); });
(void)({ const Value t182971 = G.sights3_1378; ({ const Value t182972[] = {K2_77566, i_77567, ({ Obj* t182973 = object(2); copyInto(t182973, T6_77568); t182973->put(NM(61), Value(function(w12587, "r", 1, {T6_77568, e_77569}, 2))); Value{t182973}; })}; invoke(t182971, NM(3269), SITE(115872), t182972, uint32_t(3)); }); });
(void)({ const Value t182974 = get(K2_77566, NM(186), SITE(115873)); invoke(t182974, NM(40), SITE(115874), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mat5 87637
Value f12589(Value q2_77578, Value a2_77579, Value css12_77573, Value mixc18_77574, Value K2_77571, Value z_77572, Value L5_77575, double dark5_77576) { if (missing(a2_77579)) a2_77579 = Value(1.0); 
return ({ const Value t182982[] = {({ const Value t182983[] = {({ const Value t182984 = K2_77571; ({ const Value t182985[] = {z_77572, ({ const Value t182986 = L5_77575; ({ const Value t182987[] = {q2_77578}; invoke(t182986, NM(193), SITE(115882), t182987, uint32_t(1)); }); })}; invoke(t182984, NM(372), SITE(115883), t182985, uint32_t(2)); }); }), get(L5_77575, NM(104), SITE(115884)), Value(dark5_77576)}; call(mixc18_77574, undefined, t182983, uint32_t(3)); }), a2_77579}; call(css12_77573, undefined, t182982, uint32_t(2)); });
}
Value w12589(const Call& c) { (void)c; const Value css12_77573 = c.fn->held_()[0]; const Value mixc18_77574 = c.fn->held_()[1]; const Value K2_77571 = c.fn->held_()[2]; const Value z_77572 = c.fn->held_()[3]; const Value L5_77575 = c.fn->held_()[4]; const double dark5_77576 = num(c.fn->held_()[5]); return Value(f12589(c[0], c[1], css12_77573, mixc18_77574, K2_77571, z_77572, L5_77575, dark5_77576)); }
// r 87706
Value w12611(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77644 = c.fn->held_()[0]; const Value e_77670 = c.fn->held_()[1];  Value n3_77676 = c[0]; 
return ({ const Value t183194[] = {get(i_77644, NM(492), SITE(116026)), e_77670, n3_77676}; call(G.hash_268, undefined, t183194, uint32_t(3)); });
}
// P15 87917
Value f12630(Value l_77754, Value f3_77755, Value c2_77728, Value x_77750, double d_77729, double m3_77752, Value y_77751, Value K2_77726) { 
(void)({ const Value t183481 = c2_77728; invoke(t183481, NM(119), SITE(116197), nullptr, uint32_t(0)); });
(void)({ const Value t183482 = l_77754; ({ const Value t183483[] = {Value(function(w12631, "", 2, {c2_77728, x_77750, Value(d_77729), Value(m3_77752), y_77751}, 2))}; invoke(t183482, NM(21), SITE(116198), t183483, uint32_t(1)); }); });
(void)({ const Value t183484 = c2_77728; invoke(t183484, NM(277), SITE(116199), nullptr, uint32_t(0)); });
(void)({ const Value t183485 = f3_77755; set(c2_77728, NM(27), t183485, SITE(116200)); t183485; });
(void)({ const Value t183486 = c2_77728; invoke(t183486, NM(204), SITE(116201), nullptr, uint32_t(0)); });
(void)({ const Value t183487 = get(K2_77726, NM(190), SITE(116202)); set(c2_77728, NM(289), t183487, SITE(116203)); t183487; });
(void)({ const double t183488 = ((m3_77752 > 2.5) ? 1.0 : 0.7); set(c2_77728, NM(290), Value(t183488), SITE(116204)); t183488; });
(void)({ const Value t183489 = c2_77728; invoke(t183489, NM(291), SITE(116205), nullptr, uint32_t(0)); });
return undefined;
}
// function 88159
Value w12671(const Call& c) { (void)c;     Value R6_77953 = c[0]; 
return Value((truthy(get(R6_77953, NM(1985), SITE(116427))) ? 1.0 : 0.0));
}
// function 88881
Value w12745(const Call& c) { Globals& G = *now_; (void)c;   const double t_78225 = num(c.fn->held_()[0]);  Value e_78228 = c[0]; 
double u_78229 = (t_78225 + ((num(e_78228) * G.TAU8_1155) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78229) * 0.75))), Value((1.5 - (std::sin(u_78229) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78229) * 0.75))), Value((1.5 + (std::sin(u_78229) * 0.75)))})});
}
// summitcross 89026
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78312 = c[0]; Value q2_78313 = c[1]; Value T6_78314 = c[2]; 
Value P15_78315 = f477(K2_78312, T6_78314, undefined);
(void)({ const Value t184528 = P15_78315; ({ const Value t184529[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t184528, NM(562), SITE(116848), t184529, uint32_t(2)); }); });
(void)({ const Value t184530 = P15_78315; ({ const Value t184531[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184530, NM(476), SITE(116849), t184531, uint32_t(5)); }); });
(void)({ const Value t184532 = P15_78315; ({ const Value t184533[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184532, NM(476), SITE(116850), t184533, uint32_t(5)); }); });
(void)({ const Value t184534 = P15_78315; ({ const Value t184535[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t184534, NM(476), SITE(116851), t184535, uint32_t(5)); }); });
if (truthy(({ const Value t184536[] = {K2_78312}; call(G.out4_2789, undefined, t184536, uint32_t(1)); }))) {
{
(void)({ const Value t184537[] = {K2_78312, q2_78313, Value((-2.3)), made(SHAPE(1532), {TX(1320), TX(2171), Value(1.0), TX(511)})}; call(G.one6_2792, undefined, t184537, uint32_t(4)); });
(void)({ const Value t184538[] = {K2_78312, q2_78313, Value(2.6), made(SHAPE(1912), {Value((-1.0)), TX(1413), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184538, uint32_t(5)); });
}
}
return undefined;
}
// passdogs 89038
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78316 = c[0]; Value q2_78317 = c[1]; Value T6_78318 = c[2]; 
if (!truthy(({ const Value t184539[] = {K2_78316}; call(G.out4_2789, undefined, t184539, uint32_t(1)); }))) {
return undefined;
}
Value g_78319 = ({ const Value t184540[] = {K2_78316, Value(24.0), Value(0.9), Value((num(({ const Value t184541 = T6_78318; ({ const Value t184542[] = {Value(1.0)}; invoke(t184541, NM(61), SITE(116852), t184542, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184540, uint32_t(4)); });
(void)({ const Value t184543[] = {K2_78316, q2_78317, get(g_78319, NM(7), SITE(116853)), made(SHAPE(1913), {Value((num(get(g_78319, NM(474), SITE(116854))) * 4.4)), get(g_78319, NM(370), SITE(116855)), Value(2.0), TX(2022), TX(2307), TX(2307)})}; call(G.one6_2792, undefined, t184543, uint32_t(4)); });
for (Walk t184544(listed({Value(1.6), Value(3.0)})); t184544.next();) { Value e_78320 = t184544.now();
{
(void)({ const Value t184545 = K2_78316; ({ const Value t184546[] = {TX(966), ({ Value t184548 = ({ Value t184547 = get(q2_78317, NM(103), SITE(116856)); add(t184547, get(g_78319, NM(7), SITE(116857))); }); add(t184548, Value((num(get(g_78319, NM(370), SITE(116858))) * num(e_78320)))); }), get(q2_78317, NM(493), SITE(116859)), made(SHAPE(1599), {get(g_78319, NM(370), SITE(116860)), add(Value((num(get(g_78319, NM(474), SITE(116861))) * 3.0)), e_78320), (less(e_78320, Value(2.0), 1) ? TX(1298) : TX(12484)), Value(1.35), Value((num(get(K2_78316, NM(502), SITE(116862))) * 4.0))})}; invoke(t184545, NM(1152), SITE(116863), t184546, uint32_t(4)); }); });
}
}
return undefined;
}
// species 89267
Value w12786(const Call& c) { (void)c;     Value r4_78421 = c[0]; 
return (less(r4_78421, Value(0.4), 0) ? listed({TX(537), Value(10.0), Value(20.0)}) : (less(r4_78421, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// function 90214
Value w12863(const Call& c) { (void)c;   const Value K2_78724 = c.fn->held_()[0]; const Value z_78726 = c.fn->held_()[1];  Value X_78732 = c[0]; 
return ({ const Value t185316 = get(K2_78724, NM(104), SITE(117267)); ({ const Value t185317[] = {X_78732, z_78726}; invoke(t185316, NM(81), SITE(117268), t185317, uint32_t(2)); }); });
}
// function 90325
Value w12872(const Call& c) { (void)c;   const Value r4_78771 = c.fn->held_()[0];  Value q2_78783 = c[0]; Value e_78784 = c[1]; 
return Value(less(({ const Value t185502[] = {add(Value(30.0), e_78784)}; call(r4_78771, undefined, t185502, uint32_t(1)); }), Value(0.75), 0));
}
// bigboards 90748
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79027 = c[0]; Value i_79028 = c[1]; Value T6_79029 = c[2]; 
const Value t186486 = T6_79029; needObject(t186486); Value r4_79030 = get(t186486, NM(61), SITE(117966)); Value P15_79031 = ({ const Value t186487[] = {K2_79027, get(T6_79029, NM(477), SITE(117967)), add(get(T6_79029, NM(8), SITE(117968)), Value(1.0)), get(T6_79029, NM(302), SITE(117969)), get(T6_79029, NM(49), SITE(117970))}; call(G.pen4_2825, undefined, t186487, uint32_t(5)); }); Value mat5_79032 = ({ const Value t186488[] = {K2_79027}; call(G.near5_2823, undefined, t186488, uint32_t(1)); }); Value l_79033 = get(get(get(get(K2_79027, NM(500), SITE(117971)), NM(104), SITE(117972)), NM(1559), SITE(117973)), NM(3282), SITE(117974));
(void)({ const double t186489 = 1.0; set(get(K2_79027, NM(186), SITE(117975)), NM(290), Value(t186489), SITE(117976)); t186489; });
{ double j_79034 = 0.0;
for (; (j_79034 < 3.0); (j_79034 = (j_79034 + 1.0))) {
{
double a2_79035 = ((-30.0) + (j_79034 * 28.0)); Value col_79036 = ({ Value t186492 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t186492, double(i32((num(({ const Value t186491[] = {Value(j_79034)}; call(r4_79030, undefined, t186491, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79037 = less(({ Value t186493 = element(col_79036, 0.0); add(t186493, element(col_79036, 1.0)); }), Value(330.0), 1); Value t_79038 = element(l_79033, ({ Value t186495 = ({ Value t186494 = get(i_79028, NM(492), SITE(117977)); add(t186494, Value((j_79034 * 3.0))); }); Jmod(num(t186495), num(lengthOf(l_79033, SITE(117978)))); })); bool old3_79039 = less(({ const Value t186496[] = {Value((10.0 + j_79034))}; call(r4_79030, undefined, t186496, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t186497 = P15_79031; ({ const Value t186498[] = {listed({listed({listed({Value((a2_79035 - 4.0)), Value(0.0)}), listed({Value((a2_79035 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79035 + 4.0)), Value(0.0)}), listed({Value((a2_79035 + 4.0)), Value(3.0)})})}), ({ const Value t186499[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79032, undefined, t186499, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79029, NM(302), SITE(117979))))))}; invoke(t186497, NM(210), SITE(117980), t186498, uint32_t(3)); }); });
(void)({ const Value t186500 = P15_79031; ({ const Value t186501[] = {Value((a2_79035 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t186502[] = {(old3_79039 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79036)}; call(mat5_79032, undefined, t186502, uint32_t(1)); })}; invoke(t186500, NM(476), SITE(117981), t186501, uint32_t(5)); }); });
if (old3_79039) {
{
(void)({ const Value t186503 = P15_79031; ({ const Value t186504[] = {listed({listed({Value((a2_79035 - 8.0)), Value(3.0)}), listed({Value((a2_79035 - 8.0)), Value(6.0)}), listed({Value((a2_79035 - 5.0)), Value(5.2)}), listed({Value((a2_79035 - 4.4)), Value(3.0)})}), ({ const Value t186505[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79032, undefined, t186505, uint32_t(1)); }), Value(false)}; invoke(t186503, NM(562), SITE(117982), t186504, uint32_t(3)); }); });
(void)({ const Value t186506 = P15_79031; ({ const Value t186507[] = {TX(12522), Value(a2_79035), Value(5.1), Value(1.3), ({ const Value t186508 = K2_79027; ({ const Value t186509[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186508, NM(555), SITE(117983), t186509, uint32_t(2)); }); })}; invoke(t186506, NM(39), SITE(117984), t186507, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186510 = P15_79031; ({ const Value t186511[] = {t_79038, Value(a2_79035), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79038, SITE(117985)))))), ({ const Value t186512 = K2_79027; ({ const Value t186513[] = {(lightc_79037 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t186512, NM(555), SITE(117986), t186513, uint32_t(2)); }); })}; invoke(t186510, NM(39), SITE(117987), t186511, uint32_t(5)); }); });
if (less(({ const Value t186514[] = {Value((20.0 + j_79034))}; call(r4_79030, undefined, t186514, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186515 = P15_79031; ({ const Value t186516[] = {({ Value t186518 = listed({TX(12523), TX(12524), TX(2037)}); element(t186518, double(i32((num(({ const Value t186517[] = {Value((30.0 + j_79034))}; call(r4_79030, undefined, t186517, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79035), Value(3.6), Value(0.85), ({ const Value t186519 = K2_79027; ({ const Value t186520[] = {(lightc_79037 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.7)}; invoke(t186519, NM(555), SITE(117988), t186520, uint32_t(2)); }); })}; invoke(t186515, NM(39), SITE(117989), t186516, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79027, NM(207), SITE(117990)), NM(65), SITE(117991)), Value(0.01), 1)) {
for (Walk t186521(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t186521.next();) { Value e_79040 = t186521.now();
{
(void)({ Value t186525 = get(K2_79027, NM(186), SITE(117995)); ({ const Value t186524 = ({ const Value t186522 = K2_79027; ({ const Value t186523[] = {G.WARM12_2819, get(get(K2_79027, NM(207), SITE(117992)), NM(65), SITE(117993))}; invoke(t186522, NM(555), SITE(117994), t186523, uint32_t(2)); }); }); set(t186525, NM(27), t186524, SITE(117996)); t186524; }); });
(void)({ const Value t186526 = get(K2_79027, NM(186), SITE(117997)); ({ const Value t186527[] = {({ const Value t186528 = P15_79031; ({ const Value t186529[] = {add(Value(a2_79035), e_79040)}; invoke(t186528, NM(477), SITE(117998), t186529, uint32_t(1)); }); }), ({ const Value t186530 = P15_79031; ({ const Value t186531[] = {Value(2.7)}; invoke(t186530, NM(560), SITE(117999), t186531, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t186526, NM(46), SITE(118000), t186527, uint32_t(4)); }); });
(void)({ const Value t186532[] = {K2_79027, ({ const Value t186533 = P15_79031; ({ const Value t186534[] = {add(Value(a2_79035), e_79040)}; invoke(t186533, NM(477), SITE(118001), t186534, uint32_t(1)); }); }), ({ const Value t186535 = P15_79031; ({ const Value t186536[] = {Value(3.6)}; invoke(t186535, NM(560), SITE(118002), t186536, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79029, NM(302), SITE(118003))))), G.WARM12_2819, Value((0.3 * num(get(get(K2_79027, NM(207), SITE(118004)), NM(65), SITE(118005)))))}; call(G.glow2_2826, undefined, t186532, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// range2 91450
Value w12986(const Call& c) { (void)c;     Value near__79465 = c[0]; Value far_2_79466 = c[1]; Value w_79467 = c[2]; 
return Value(function(w12987, "", 5, {near__79465, far_2_79466, w_79467}, 2));
}
// balanced 93760
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80173 = c[0]; Value i_80174 = c[1]; Value T6_80175 = c[2]; 
Value P15_80176 = ({ const Value t188970[] = {K2_80173, T6_80175, made(SHAPE(272), {Value((less(({ const Value t188971 = T6_80175; ({ const Value t188972[] = {Value(1.0)}; invoke(t188971, NM(61), SITE(119498), t188972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188970, uint32_t(3)); }); Value R_2_80177 = ({ const Value t188979 = ({ Value t188974; t188974 = ({ const Value t188978 = ({ Value t188977 = get(K2_80173, NM(646), SITE(119499)); element(t188977, get(({ const Value t188975 = get(K2_80173, NM(500), SITE(119500)); ({ const Value t188976[] = {get(i_80174, NM(103), SITE(119501)), Value(12.0)}; invoke(t188975, NM(81), SITE(119502), t188976, uint32_t(2)); }); }), NM(650), SITE(119503))); }); if (t188978.none()) goto L188973; get(t188978, NM(619), SITE(119504)); }); L188973: t188974; }); truthy(t188979) ? t188979 : G.RED11_2980; }); Value q0_80178 = ({ const Value t188980 = K2_80173; ({ const Value t188981[] = {R_2_80177, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t188980, NM(556), SITE(119505), t188981, uint32_t(3)); }); }); Value q1_80179 = ({ const Value t188982 = q0_80178; ({ const Value t188983[] = {Value(function(w13154, "", 1, {}, 2))}; invoke(t188982, NM(16), SITE(119506), t188983, uint32_t(1)); }); });
(void)({ const Value t188984[] = {K2_80173, P15_80176, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80178, Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t188984, uint32_t(6)); });
(void)({ const Value t188985 = P15_80176; ({ const Value t188986[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t188985, NM(215), SITE(119507), t188986, uint32_t(2)); }); });
(void)({ const Value t188987[] = {K2_80173, P15_80176, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80174, NM(492), SITE(119508)), q1_80179}; call(G.block3_2989, undefined, t188987, uint32_t(8)); });
{ double e_80181 = 0.0;
for (; (e_80181 < 3.0); (e_80181 = (e_80181 + 1.0))) {
(void)({ const Value t188989[] = {K2_80173, P15_80176, ({ Value t188990 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t188990, e_80181); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t188991 = get(i_80174, NM(492), SITE(119509)); add(t188991, Value(e_80181)); }), q1_80179}; call(G.block3_2989, undefined, t188989, uint32_t(8)); });
} }
(void)({ const Value t188992[] = {K2_80173, i_80174, Value((num(get(i_80174, NM(493), SITE(119510))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(9.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188992, uint32_t(4)); });
return undefined;
}
// function 93779
Value w13157(const Call& c) { (void)c;     Value a2_80190 = c[0]; 
return listed({listed({a2_80190, Value(0.0)}), listed({a2_80190, Value(3.0)})});
}
// smelter 94550
Value w13224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80627 = c[0]; Value i_80628 = c[1]; Value T6_80629 = c[2]; 
Value g_80630 = ({ const Value t190324 = K2_80627; ({ const Value t190325[] = {Value(0.62), get(T6_80629, NM(302), SITE(120352))}; invoke(t190324, NM(34), SITE(120353), t190325, uint32_t(2)); }); }); Value P15_80631 = ({ const Value t190326[] = {K2_80627, T6_80629, made(SHAPE(1565), {g_80630, Value((less(({ const Value t190327 = T6_80629; ({ const Value t190328[] = {Value(1.0)}; invoke(t190327, NM(61), SITE(120354), t190328, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190326, uint32_t(3)); });
(void)({ const Value t190329 = P15_80631; ({ const Value t190330[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t190329, NM(562), SITE(120355), t190330, uint32_t(2)); }); });
(void)({ const Value t190331 = P15_80631; ({ const Value t190332[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t190331, NM(570), SITE(120356), t190332, uint32_t(6)); }); });
for (Walk t190333(listed({Value(104.0), Value(122.0), Value(138.0)})); t190333.next();) { Value b_80632 = t190333.now();
(void)({ const Value t190334 = P15_80631; ({ const Value t190335[] = {listed({listed({listed({Value((45.4 + ((num(b_80632) - 104.0) * 0.02))), b_80632}), listed({Value(55.0), b_80632})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_80631, NM(302), SITE(120357))))))}; invoke(t190334, NM(210), SITE(120358), t190335, uint32_t(3)); }); });
}
(void)({ const Value t190336 = P15_80631; ({ const Value t190337[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190336, NM(133), SITE(120359), t190337, uint32_t(4)); }); });
(void)({ const Value t190338 = P15_80631; ({ const Value t190339[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190338, NM(133), SITE(120360), t190339, uint32_t(4)); }); });
(void)({ const Value t190340 = P15_80631; ({ const Value t190341[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t190340, NM(573), SITE(120361), t190341, uint32_t(7)); }); });
for (Walk t190342(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2982}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2983}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2982})})); t190342.next();) { const Value t190343 = listOf(t190342.now()); Value a2_80633 = element(t190343, 0.0); Value w_80634 = element(t190343, 1.0); Value h4_80635 = element(t190343, 2.0); Value q2_80636 = element(t190343, 3.0);
{
(void)({ const Value t190344 = P15_80631; ({ const Value t190345[] = {a2_80633, Value((-10.0)), w_80634, add(h4_80635, Value(10.0)), q2_80636}; invoke(t190344, NM(476), SITE(120362), t190345, uint32_t(5)); }); });
(void)({ const Value t190346 = P15_80631; ({ const Value t190347[] = {listed({listed({Value((num(a2_80633) - 1.0)), h4_80635}), listed({add(a2_80633, Value((num(w_80634) / 2.0))), add(h4_80635, Value((num(w_80634) * 0.16)))}), listed({add(add(a2_80633, w_80634), Value(1.0)), h4_80635})}), ({ const Value t190348 = q2_80636; ({ const Value t190349[] = {Value(function(w13225, "", 1, {}, 2))}; invoke(t190348, NM(16), SITE(120363), t190349, uint32_t(1)); }); })}; invoke(t190346, NM(562), SITE(120364), t190347, uint32_t(2)); }); });
(void)({ const Value t190350 = P15_80631; ({ const Value t190351[] = {add(a2_80633, Value((num(w_80634) * 0.7))), Value(0.0), Value((num(w_80634) * 0.3)), h4_80635, Value(0.14)}; invoke(t190350, NM(566), SITE(120365), t190351, uint32_t(5)); }); });
(void)({ const Value t190352 = P15_80631; ({ const Value t190353[] = {add(a2_80633, Value(2.0)), Value((num(h4_80635) * 0.4)), Value(double(i32((num(w_80634) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_80635) * 0.24)), Value(2.6), Value(2.4), add(get(i_80628, NM(492), SITE(120366)), a2_80633), made(SHAPE(518), {Value(0.9)})}; invoke(t190352, NM(569), SITE(120367), t190353, uint32_t(10)); }); });
}
}
(void)({ const Value t190354 = P15_80631; ({ const Value t190355[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t190354, NM(571), SITE(120368), t190355, uint32_t(5)); }); });
{ double e_80638 = 0.0;
for (; (e_80638 < 7.0); (e_80638 = (e_80638 + 1.0))) {
(void)({ const Value t190357 = P15_80631; ({ const Value t190358[] = {Value(((-34.0) + (e_80638 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t190357, NM(133), SITE(120369), t190358, uint32_t(4)); }); });
} }
(void)({ const Value t190359 = P15_80631; ({ const Value t190360[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t190359, NM(572), SITE(120370), t190360, uint32_t(5)); }); });
return undefined;
}
// conjurer 95301
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81141 = c[0]; Value q2_81142 = c[1]; Value T6_81143 = c[2]; 
if (less(get(get(K2_81141, NM(501), SITE(121161)), NM(489), SITE(121162)), Value(0.3), 1)) {
return undefined;
}
Value P15_81144 = f477(K2_81141, T6_81143, undefined); double t_81145 = (num(get(K2_81141, NM(502), SITE(121163))) * 2.2);
(void)({ const Value t191586 = P15_81144; ({ const Value t191587[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t191586, NM(476), SITE(121164), t191587, uint32_t(5)); }); });
(void)({ const Value t191588[] = {K2_81141, q2_81142, Value((-1.1)), made(SHAPE(1977), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1076)})}; call(G.one7_3004, undefined, t191588, uint32_t(4)); });
{ double e_81146 = 0.0;
for (; (e_81146 < 4.0); (e_81146 = (e_81146 + 1.0))) {
{
double u_81147 = Jmod(((t_81145 / 4.0) + (e_81146 / 4.0)), 1.0);
(void)({ const Value t191590 = P15_81144; ({ const Value t191591[] = {Value(((-0.5) + (1.1 * u_81147))), Value((1.3 + ((3.4 * u_81147) * (1.0 - u_81147)))), Value(0.1), ({ Value t191592 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t191592, e_81146); }), Value(false)}; invoke(t191590, NM(349), SITE(121165), t191591, uint32_t(5)); }); });
}
} }
{ double e_81148 = 0.0;
for (; (e_81148 < 5.0); (e_81148 = (e_81148 + 1.0))) {
(void)({ const Value t191594[] = {K2_81141, q2_81142, Value((2.0 + (e_81148 * 0.8))), made(SHAPE(1978), {Value((-1.0)), Value(((e_81148 == 1.0) ? 0.7 : 1.0)), ((e_81148 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((2.0 + e_81148))}; call(G.one7_3004, undefined, t191594, uint32_t(5)); });
} }
return undefined;
}
// arc2 96447
Value f13441(double u_81872, double W9_81858, double vx_81860, double vy_81861) { Globals& G = *now_; 
return ({ const Value t193626[] = {Value(16.0), Value(function(w13442, "", 1, {Value(W9_81858), Value(u_81872), Value(vx_81860), Value(vy_81861)}, 2))}; call(G.ring2_3029, undefined, t193626, uint32_t(2)); });
}
// function 97367
Value w13488(const Call& c) { (void)c;     Value k_82124 = c[0]; 
return listed({k_82124, listed({listed({TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016), TX(13017)}), listed({TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13028), TX(13004), TX(13029), TX(13030)})})});
}
// function 97496
Value w13502(const Call& c) { (void)c;     const Value t194238 = listOf(c[0]); Value a2_82223 = element(t194238, 0.0); Value b_82224 = element(t194238, 1.0); 
return listed({a2_82223, Value((num(b_82224) - 0.008))});
}
// marula 97654
Value w13532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194427[] = {Value(5.0), Value(function(w13533, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194427, uint32_t(2)); });
}
// sausage 97654
Value w13534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194429[] = {Value(5.0), Value(function(w13535, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194429, uint32_t(2)); });
}
// function 99229
Value w13748(const Call& c) { (void)c;   const Value K2_83407 = c.fn->held_()[0]; const Value i_83408 = c.fn->held_()[1];   
{ double j_83427 = 0.0;
for (; (j_83427 < 3.0); (j_83427 = (j_83427 + 1.0))) {
(void)({ const Value t197241 = K2_83407; ({ const Value t197242[] = {({ Value t197243 = add(get(i_83408, NM(103), SITE(124619)), Value(6.0)); add(t197243, Value((j_83427 * 1.6))); }), Value((num(get(i_83408, NM(493), SITE(124620))) - 1.0)), ({ Obj* t197244 = object(4); copyInto(t197244, ({ const Value t197245 = K2_83407; ({ const Value t197246[] = {Value(Jmod(num(({ Value t197247 = get(i_83408, NM(492), SITE(124621)); add(t197247, Value(j_83427)); })), 41.0))}; invoke(t197245, NM(631), SITE(124622), t197246, uint32_t(1)); }); })); t197244->put(NM(84), (truthy(j_83427) ? ({ 0.0; undefined; }) : TX(1075))); t197244->put(NM(297), Value(2.0)); t197244->put(NM(469), TX(13093)); Value{t197244}; })}; invoke(t197241, NM(505), SITE(124623), t197242, uint32_t(3)); }); });
} }
return undefined;
}
// fern 100805
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84147 = c[0]; 
Value m3_84148 = Value(array());
{ double i_84149 = 0.0;
for (; (i_84149 < 9.0); (i_84149 = (i_84149 + 1.0))) {
{
Value a2_84150 = ({ Value t199085 = ({ const Value t199083[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84149 / 8.0))}; call(G.mix3_265, undefined, t199083, uint32_t(3)); }); add(t199085, Value((0.1 * (num(({ const Value t199084[] = {s2_84147, Value(i_84149)}; call(G.hash_268, undefined, t199084, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199086 = m3_84148; ({ const Value t199087[] = {({ const Value t199088[] = {Value(0.0), Value(0.04), a2_84150, Value((0.72 + (0.3 * num(({ const Value t199089[] = {s2_84147, Value(i_84149), Value(2.0)}; call(G.hash_268, undefined, t199089, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84150)))) + 0.04)), Value(0.1)}; call(G.frond_3188, undefined, t199088, uint32_t(6)); })}; invoke(t199086, NM(2), SITE(125662), t199087, uint32_t(1)); }); });
}
} }
return ({ const Value t199090[] = {m3_84148}; call(G.many3_3183, undefined, t199090, uint32_t(1)); });
}
// function 101961
Value w13987(const Call& c) { (void)c;   Box* j_84556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84559 = c[0]; 
return Value(function(w13988, "", 2, {q2_84559, Value(reinterpret_cast<uint64_t>(j_84556), 0)}, 2));
}
// coneAt 103315
Value w14087(const Call& c) { (void)c;     Value d_85356 = c[0]; Value h4_85357 = c[1]; Value n3_85358 = c[2]; 
return Value(({ double t202496 = (num(h4_85357) * (less(d_85356, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85356)))) : ({ double t202495 = std::exp(((-(num(d_85356) - 300.0)) / 1750.0)); (t202495 * (1.0 - (0.05 * num(n3_85358)))); }))); (t202496 - (num(h4_85357) * 0.05)); }));
}
// function 104036
Value w14103(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85476 = c.fn->held_()[0]; const Value K2_85472 = c.fn->held_()[1]; const Value T6_85474 = c.fn->held_()[2];  const Value t202874 = listOf(c[0]); Value a2_85505 = element(t202874, 0.0); Value b_85506 = element(t202874, 1.0); Value e_85507 = c[1]; 
return ({ const Value t202880 = e_85507; !truthy(t202880) ? t202880 : ({ const Value t202875 = P15_85476; ({ const Value t202876[] = {listed({listed({Value((num(a2_85505) - 0.3)), b_85506}), listed({add(a2_85505, Value(0.3)), b_85506}), listed({add(a2_85505, Value((0.04 * std::sin(num(add(Value((num(get(K2_85472, NM(502), SITE(128136))) * 3.0)), e_85507)))))), Value((num(b_85506) - 0.6))})}), ({ const Value t202877 = T6_85474; ({ const Value t202878[] = {({ Value t202879 = G.FRUIT3_3236; element(t202879, Jmod(num(e_85507), 5.0)); })}; invoke(t202877, NM(559), SITE(128137), t202878, uint32_t(1)); }); }), Value(false)}; invoke(t202875, NM(562), SITE(128138), t202876, uint32_t(3)); }); }); });
}
// latex 104855
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86105 = c[0]; Value q2_86106 = c[1]; Value T6_86107 = c[2]; 
Value P15_86108 = ({ const Value t204742[] = {K2_86105, get(T6_86107, NM(7), SITE(129245)), get(T6_86107, NM(8), SITE(129246)), get(T6_86107, NM(302), SITE(129247)), get(T6_86107, NM(190), SITE(129248))}; call(G.pen5_3174, undefined, t204742, uint32_t(5)); }); Value f3_86109 = get(T6_86107, NM(204), SITE(129249));
(void)({ const double t204743 = 0.9; set(get(K2_86105, NM(186), SITE(129250)), NM(290), Value(t204743), SITE(129251)); t204743; });
(void)({ const Value t204744 = P15_86108; ({ const Value t204745[] = {({ const Value t204748 = ({ const Value t204746 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t204747[] = {Value(function(w14174, "", 1, {}, 2))}; invoke(t204746, NM(16), SITE(129252), t204747, uint32_t(1)); }); }); ({ const Value t204749[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t204748, NM(358), SITE(129253), t204749, uint32_t(1)); }); }), ({ const Value t204750[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86109, undefined, t204750, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86107, NM(302), SITE(129254))))))}; invoke(t204744, NM(210), SITE(129255), t204745, uint32_t(3)); }); });
{ double j_86111 = 0.0;
for (; (j_86111 < 2.0); (j_86111 = (j_86111 + 1.0))) {
{ double e_86112 = 0.0;
for (; (e_86112 < 11.0); (e_86112 = (e_86112 + 1.0))) {
{
double a2_86113 = ((-3.4) + (e_86112 * 0.62)); double s2_86114 = (0.03 * std::sin(({ double t204753 = (num(get(K2_86105, NM(502), SITE(129256))) * 1.4); (t204753 + e_86112); })));
(void)({ const Value t204754 = P15_86108; ({ const Value t204755[] = {listed({listed({Value(a2_86113), Value((1.88 - (j_86111 * 0.9)))}), listed({Value((a2_86113 + 0.48)), Value((1.88 - (j_86111 * 0.9)))}), listed({Value(((a2_86113 + 0.48) + s2_86114)), Value((1.12 - (j_86111 * 0.9)))}), listed({Value((a2_86113 + s2_86114)), Value((1.12 - (j_86111 * 0.9)))})}), ({ const Value t204756[] = {((double(i32(num(({ double t204758 = e_86112; add(Value(t204758), get(q2_86106, NM(495), SITE(129257))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t204757 = e_86112; (t204757 + j_86111); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86109, undefined, t204756, uint32_t(1)); })}; invoke(t204754, NM(562), SITE(129258), t204755, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t204759 = K2_86105; ({ const Value t204760[] = {add(get(q2_86106, NM(103), SITE(129259)), Value(4.7)), get(q2_86106, NM(493), SITE(129260)), ({ Obj* t204761 = object(3); copyInto(t204761, ({ const Value t204762 = K2_86105; ({ const Value t204763[] = {get(q2_86106, NM(495), SITE(129261))}; invoke(t204762, NM(631), SITE(129262), t204763, uint32_t(1)); }); })); t204761->put(NM(361), TX(530)); t204761->put(NM(370), Value((-1.0))); Value{t204761}; })}; invoke(t204759, NM(505), SITE(129263), t204760, uint32_t(3)); }); });
return undefined;
}
// side8 105671
Value f14226(double d_86444, Value a2_86438) { 
return ({ const Value t205542 = global(NM(122), SITE(129704)); ({ const Value t205543[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14227, "", 2, {a2_86438, Value(d_86444)}, 2))}; invoke(t205542, NM(123), SITE(129705), t205543, uint32_t(2)); }); });
}
// carpets 106344
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86939 = c[0]; Value q2_86940 = c[1]; Value T6_86941 = c[2]; 
Value P15_86942 = ({ const Value t207078[] = {K2_86939, get(T6_86941, NM(7), SITE(130619)), get(T6_86941, NM(8), SITE(130620)), get(T6_86941, NM(302), SITE(130621)), get(T6_86941, NM(190), SITE(130622))}; call(G.pen5_3174, undefined, t207078, uint32_t(5)); }); Value f3_86943 = get(T6_86941, NM(204), SITE(130623));
(void)({ const Value t207079 = P15_86942; ({ const Value t207080[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207081[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86943, undefined, t207081, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_86941, NM(302), SITE(130624))))))}; invoke(t207079, NM(210), SITE(130625), t207080, uint32_t(3)); }); });
{ double e_86944 = 0.0;
for (; (e_86944 < 6.0); (e_86944 = (e_86944 + 1.0))) {
{
double a2_86945 = ((-4.0) + (e_86944 * 1.36)); Value q0_86946 = ({ Value t207084 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207084, Jmod(double(i32(num(({ double t207083 = e_86944; add(Value(t207083), get(q2_86940, NM(495), SITE(130626))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207085 = P15_86942; ({ const Value t207086[] = {Value(a2_86945), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207087[] = {q0_86946}; call(f3_86943, undefined, t207087, uint32_t(1)); })}; invoke(t207085, NM(476), SITE(130627), t207086, uint32_t(5)); }); });
if (less(get(T6_86941, NM(302), SITE(130628)), Value(5.0), 1)) {
{
(void)({ const Value t207088 = P15_86942; ({ const Value t207089[] = {Value((a2_86945 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207090[] = {({ const Value t207091 = K2_86939; ({ const Value t207092[] = {q0_86946, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207091, NM(556), SITE(130629), t207092, uint32_t(3)); }); })}; call(f3_86943, undefined, t207090, uint32_t(1)); }), Value(false)}; invoke(t207088, NM(476), SITE(130630), t207089, uint32_t(6)); }); });
(void)({ const Value t207093 = P15_86942; ({ const Value t207094[] = {listed({listed({Value((a2_86945 + 0.62)), Value(0.74)}), listed({Value((a2_86945 + 0.3)), Value(1.26)}), listed({Value((a2_86945 + 0.62)), Value(1.8)}), listed({Value((a2_86945 + 0.94)), Value(1.26)})}), ({ const Value t207095[] = {q0_86946}; call(f3_86943, undefined, t207095, uint32_t(1)); }), Value(false)}; invoke(t207093, NM(562), SITE(130631), t207094, uint32_t(3)); }); });
(void)({ const Value t207096 = P15_86942; ({ const Value t207097[] = {listed({listed({listed({Value((a2_86945 + 0.08)), Value(0.34)}), listed({Value((a2_86945 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_86945 + 0.6)), Value(0.34)}), listed({Value((a2_86945 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_86945 + 1.14)), Value(0.34)}), listed({Value((a2_86945 + 1.14)), Value(0.22)})})}), get(T6_86941, NM(190), SITE(130632)), Value(0.7)}; invoke(t207096, NM(210), SITE(130633), t207097, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207098 = add(get(q2_86940, NM(103), SITE(130634)), Value(5.2)); Value t207099 = get(q2_86940, NM(493), SITE(130635)); f3255(K2_86939, t207098, t207099, get(q2_86940, NM(495), SITE(130636)), Value((-1.0)), undefined); });
return undefined;
}
// hot2 106501
Value w14321(const Call& c) { (void)c;     Value e_87066 = c[0]; 
return Value(((less(get(e_87066, NM(65), SITE(130851)), Value(0.3), 0) && less(get(e_87066, NM(604), SITE(130852)), Value(22.0), 1)) && less(get(get(e_87066, NM(501), SITE(130853)), NM(754), SITE(130854)), Value(0.2), 0)));
}
// stream2 106527
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value X_87110 = c[0]; Value z_87111 = c[1]; Value base11_87112 = c[2]; Value k_87113 = c[3]; Value sd_87114 = c[4]; Value w_87115 = c[5]; Value land2_87116 = c[6]; 
if (less(z_87111, Value(45.0), 0)) {
return base11_87112;
}
double T6_87117 = 0.0;
if (less(z_87111, Value(200.0), 0)) {
{
(void)({ const Value t207454 = land2_87116; ({ const Value t207455[] = {X_87110, Value(1000000000.0), Value(0.0)}; invoke(t207454, NM(622), SITE(130862), t207455, uint32_t(3)); }); });
for (Walk t207456(get(land2_87116, NM(530), SITE(130863))); t207456.next();) { Value i_87123 = t207456.now();
if (truthy(({ const Value t207457 = G.DRY3_3338; ({ const Value t207458[] = {get(i_87123, NM(478), SITE(130864))}; invoke(t207457, NM(84), SITE(130865), t207458, uint32_t(1)); }); }))) {
(void)(T6_87117 = ({ double t207460 = T6_87117; Jmax(t207460, (1.0 - num(({ const Value t207459[] = {Value(std::fabs((num(X_87110) - num(get(i_87123, NM(103), SITE(130866)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t207459, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87118 = (34.0 * num(({ const Value t207461[] = {sd_87114, Value(615.0), Value((num(X_87110) / 1500.0))}; call(G.noise_269, undefined, t207461, uint32_t(3)); }))); Value n3_87119 = ({ const Value t207462[] = {sd_87114, k_87113, X_87110, z_87111}; call(G.roll3_3333, undefined, t207462, uint32_t(4)); }); double a2_87120 = (84.0 + (bend4_87118 * 0.4)); double b_87121 = (330.0 + (bend4_87118 * 2.4)); Value bank7_87122 = ({ const Value t207463[] = {({ const Value t207464[] = {base11_87112, Value((G.RIVER3_3337 - 3.0)), Value(Jpow(num(({ const Value t207465[] = {z_87111, Value(45.0), Value(a2_87120)}; call(G.ease_267, undefined, t207465, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t207464, uint32_t(3)); }), ({ const Value t207466[] = {Value((num(base11_87112) - (1.2 * num(({ const Value t207467[] = {z_87111, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t207467, uint32_t(3)); }))))), Value((G.RIVER3_3337 - 3.0)), ({ const Value t207468[] = {z_87111, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t207468, uint32_t(3)); })}; call(G.mix3_265, undefined, t207466, uint32_t(3)); }), Value(T6_87117)}; call(G.mix3_265, undefined, t207463, uint32_t(3)); });
if (less(z_87111, Value(b_87121), 0)) {
return bank7_87122;
}
return Value(({ double t207476 = (G.RIVER3_3337 + 1.2); Jmax(t207476, ({ double t207475 = ({ double t207472 = ({ double t207469 = (G.RIVER3_3337 + 2.6); (t207469 + (1.4 * num(n3_87119))); }); (t207472 + ({ Value t207471 = ({ const Value t207470[] = {z_87111, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t207470, uint32_t(3)); }); (num(t207471) * (24.0 + (40.0 * num(n3_87119)))); })); }); (t207475 + ({ Value t207474 = ({ const Value t207473[] = {z_87111, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t207473, uint32_t(3)); }); (num(t207474) * (150.0 + (260.0 * num(n3_87119)))); })); })); }));
}
// function 108192
Value w14441(const Call& c) { (void)c;     Value __87417 = c[0]; Value e_87418 = c[1]; 
return listed({Value(((-30.0) + (num(e_87418) * 6.0))), Value(6.8)});
}
// id 108359
Value w14477(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// ground 108557
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value d_87572 = c[0]; 
return ({ const Value t208423[] = {d_87572, Value(26.0), Value(1.0)}; call(G.rice_3180, undefined, t208423, uint32_t(3)); });
}
// royal 109329
Value w14529(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208673[] = {Value(4.0), ({ const Value t208674[] = {G.royal_3429}; call(G.mid3_3204, undefined, t208674, uint32_t(1)); })}; call(G.set7_3181, undefined, t208673, uint32_t(2)); });
}
// bannerplane 109893
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87896 = c[0]; Value i_87897 = c[1]; Value T6_87898 = c[2]; 
const Value t209137 = K2_87896; needObject(t209137); Value c2_87899 = get(t209137, NM(186), SITE(131758)); Value css12_87900 = get(t209137, NM(555), SITE(131759)); Value L5_87901 = get(t209137, NM(207), SITE(131760)); Value time_87902 = get(t209137, NM(502), SITE(131761)); const Value t209141 = listOf(({ const Value t209138[] = {add(time_87902, Value((num(({ const Value t209139 = T6_87898; ({ const Value t209140[] = {Value(2.0)}; invoke(t209139, NM(61), SITE(131762), t209140, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2972, undefined, t209138, uint32_t(4)); })); Value u_87903 = element(t209141, 0.0); Value off3_87904 = element(t209141, 1.0); Value h4_87905 = element(t209141, 2.0); double fade__87906 = ({ double t209144 = (1.0 - num(({ const Value t209142[] = {get(L5_87901, NM(65), SITE(131763)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209142, uint32_t(3)); }))); (t209144 * (1.0 - num(({ const Value t209143[] = {get(get(K2_87896, NM(501), SITE(131764)), NM(489), SITE(131765)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209143, uint32_t(3)); })))); });
if ((fade__87906 < 0.02)) {
return undefined;
}
double dir_87907 = (less(h4_87905, Value(0.0), 0) ? (-1.0) : 1.0); Value z_87908 = add(get(i_87897, NM(493), SITE(131766)), off3_87904); double m3_87909 = ({ Value t209145 = get(K2_87896, NM(116), SITE(131767)); (num(t209145) / num(add(z_87908, get(K2_87896, NM(587), SITE(131768))))); }); Value x_87910 = ({ const Value t209146 = K2_87896; ({ const Value t209147[] = {add(get(i_87897, NM(103), SITE(131769)), u_87903), z_87908}; invoke(t209146, NM(592), SITE(131770), t209147, uint32_t(2)); }); }); double y_87911 = ({ double t209153 = ({ Value t209152 = ({ const Value t209148 = K2_87896; ({ const Value t209149[] = {add(({ const Value t209150 = get(K2_87896, NM(500), SITE(131771)); ({ const Value t209151[] = {get(i_87897, NM(103), SITE(131772))}; invoke(t209150, NM(42), SITE(131773), t209151, uint32_t(1)); }); }), Value(13.0)), z_87908}; invoke(t209148, NM(593), SITE(131774), t209149, uint32_t(2)); }); }); (num(t209152) - Jmin(30.0, ((0.035 * num(get(i_87897, NM(493), SITE(131775)))) * m3_87909))); }); (t209153 + (1.2 * std::sin((num(time_87902) * 0.8)))); }); Value P15_87912 = ({ const Value t209154[] = {K2_87896, Value(0.0), Value(0.0), Value((m3_87909 * 1.7)), get(T6_87898, NM(49), SITE(131776)), Value(dir_87907)}; call(G.pen5_3174, undefined, t209154, uint32_t(6)); }); Value t_87913 = ({ Value t209155 = listed({TX(13343), TX(13344), TX(13345), TX(13346), TX(13347)}); element(t209155, Jmod(num(get(i_87897, NM(492), SITE(131777))), 5.0)); });
if ((less(x_87910, Value((num(get(get(K2_87896, NM(476), SITE(131778)), NM(7), SITE(131779))) - (60.0 * m3_87909))), 0) || less(x_87910, add(get(K2_87896, NM(595), SITE(131780)), Value((60.0 * m3_87909))), 1))) {
return undefined;
}
(void)({ const Value t209156 = c2_87899; invoke(t209156, NM(35), SITE(131781), nullptr, uint32_t(0)); });
(void)({ const Value t209157 = c2_87899; ({ const Value t209158[] = {x_87910, Value(y_87911)}; invoke(t209157, NM(187), SITE(131782), t209158, uint32_t(2)); }); });
(void)({ const Value t209159 = c2_87899; ({ const Value t209160[] = {Value(Jmax(0.12, std::fabs(num(h4_87905)))), Value(1.0)}; invoke(t209159, NM(188), SITE(131783), t209160, uint32_t(2)); }); });
(void)({ const double t209161 = fade__87906; set(c2_87899, NM(30), Value(t209161), SITE(131784)); t209161; });
(void)({ const double t209162 = 0.9; set(c2_87899, NM(290), Value(t209162), SITE(131785)); t209162; });
(void)({ const Value t209163 = P15_87912; ({ const Value t209164[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209165 = T6_87898; ({ const Value t209166[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209165, NM(559), SITE(131786), t209166, uint32_t(1)); }); })}; invoke(t209163, NM(747), SITE(131787), t209164, uint32_t(2)); }); });
(void)({ const Value t209167 = P15_87912; ({ const Value t209168[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209169 = T6_87898; ({ const Value t209170[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209169, NM(559), SITE(131788), t209170, uint32_t(1)); }); })}; invoke(t209167, NM(562), SITE(131789), t209168, uint32_t(2)); }); });
(void)({ const Value t209171 = P15_87912; ({ const Value t209172[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209173[] = {get(K2_87896, NM(49), SITE(131790)), Value(0.7)}; call(css12_87900, undefined, t209173, uint32_t(2)); })}; invoke(t209171, NM(210), SITE(131791), t209172, uint32_t(2)); }); });
double w_87914 = (num(lengthOf(t_87913, SITE(131792))) * 1.25); double a2_87915 = ((-8.0) - w_87914);
(void)({ const Value t209174 = P15_87912; ({ const Value t209175[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209176[] = {get(K2_87896, NM(49), SITE(131793)), Value(0.5)}; call(css12_87900, undefined, t209176, uint32_t(2)); }), Value(0.7)}; invoke(t209174, NM(210), SITE(131794), t209175, uint32_t(3)); }); });
Value top3_87917 = Value(array()); Value bot_87918 = Value(array());
{ double e_87921 = 0.0;
for (; (e_87921 <= 12.0); (e_87921 = (e_87921 + 1.0))) {
{
double q2_87922 = (a2_87915 + ((w_87914 * e_87921) / 12.0));
(void)({ const Value t209178 = top3_87917; ({ const Value t209179[] = {listed({Value(q2_87922), Value((1.1 + f14563(q2_87922, time_87902)))})}; invoke(t209178, NM(2), SITE(131795), t209179, uint32_t(1)); }); });
(void)({ const Value t209180 = bot_87918; ({ const Value t209181[] = {listed({Value(q2_87922), Value(((-1.1) + f14563(q2_87922, time_87902)))})}; invoke(t209180, NM(2), SITE(131796), t209181, uint32_t(1)); }); });
}
} }
(void)({ const Value t209182 = P15_87912; ({ const Value t209183[] = {({ Arr* t209184 = array(2); spread(t209184, top3_87917); spread(t209184, ({ const Value t209185 = bot_87918; invoke(t209185, NM(59), SITE(131797), nullptr, uint32_t(0)); })); Value{t209184}; }), ({ const Value t209186[] = {({ const Value t209187 = K2_87896; ({ const Value t209188[] = {({ const Value t209189 = L5_87901; ({ const Value t209190[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209189, NM(193), SITE(131798), t209190, uint32_t(1)); }); }), get(L5_87901, NM(579), SITE(131799)), Value(0.15)}; invoke(t209187, NM(556), SITE(131800), t209188, uint32_t(3)); }); }), Value(0.92)}; call(css12_87900, undefined, t209186, uint32_t(2)); })}; invoke(t209182, NM(562), SITE(131801), t209183, uint32_t(2)); }); });
Value n3_87919 = lengthOf(t_87913, SITE(131802));
{ double e_87923 = 0.0;
for (; less(Value(e_87923), n3_87919, 0); (e_87923 = (e_87923 + 1.0))) {
{
double q2_87924 = ((dir_87907 > 0.0) ? (a2_87915 + (((e_87923 + 0.5) * w_87914) / num(n3_87919))) : ((a2_87915 + w_87914) - (((e_87923 + 0.5) * w_87914) / num(n3_87919))));
(void)({ const Value t209192 = P15_87912; ({ const Value t209193[] = {element(t_87913, e_87923), Value(q2_87924), Value(((-0.62) + f14563(q2_87924, time_87902))), Value(1.55), ({ const Value t209194[] = {({ const Value t209195 = K2_87896; ({ const Value t209196[] = {({ const Value t209197 = L5_87901; ({ const Value t209198[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t209197, NM(193), SITE(131803), t209198, uint32_t(1)); }); }), get(L5_87901, NM(579), SITE(131804)), Value(0.15)}; invoke(t209195, NM(556), SITE(131805), t209196, uint32_t(3)); }); })}; call(css12_87900, undefined, t209194, uint32_t(1)); })}; invoke(t209192, NM(39), SITE(131806), t209193, uint32_t(5)); }); });
}
} }
(void)({ const Value t209199 = c2_87899; invoke(t209199, NM(40), SITE(131807), nullptr, uint32_t(0)); });
return undefined;
}
// chickees 110179
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88117 = c[0]; Value i_88118 = c[1]; Value T6_88119 = c[2]; 
const Value t209867 = T6_88119; needObject(t209867); Value r4_88120 = get(t209867, NM(61), SITE(132181)); Value P15_88121 = ({ const Value t209868[] = {K2_88117, i_88118, T6_88119}; call(G.begin_3421, undefined, t209868, uint32_t(3)); }); Value straw3_88122 = ({ const Value t209869 = T6_88119; ({ const Value t209870[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t209869, NM(559), SITE(132182), t209870, uint32_t(1)); }); }); Value dk_88123 = ({ const Value t209871 = T6_88119; ({ const Value t209872[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t209871, NM(559), SITE(132183), t209872, uint32_t(1)); }); }); Value wood5_88124 = ({ const Value t209873 = T6_88119; ({ const Value t209874[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t209873, NM(559), SITE(132184), t209874, uint32_t(1)); }); });
for (Walk t209875(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t209875.next();) { const Value t209876 = listOf(t209875.now()); Value a2_88125 = element(t209876, 0.0); Value w_88126 = element(t209876, 1.0); Value h4_88127 = element(t209876, 2.0);
{
(void)({ const Value t209877 = P15_88121; ({ const Value t209878[] = {listed({listed({listed({Value((num(a2_88125) - (num(w_88126) * 0.4))), Value(0.0)}), listed({Value((num(a2_88125) - (num(w_88126) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88125, Value((num(w_88126) * 0.4))), Value(0.0)}), listed({add(a2_88125, Value((num(w_88126) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88125) - (num(w_88126) * 0.12))), Value(0.0)}), listed({Value((num(a2_88125) - (num(w_88126) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88125, Value((num(w_88126) * 0.16))), Value(0.0)}), listed({add(a2_88125, Value((num(w_88126) * 0.16))), Value(3.0)})})}), wood5_88124, Value(Jmax(1.2, (0.2 * num(get(P15_88121, NM(302), SITE(132185))))))}; invoke(t209877, NM(210), SITE(132186), t209878, uint32_t(3)); }); });
(void)({ const Value t209879 = P15_88121; ({ const Value t209880[] = {Value((num(a2_88125) - (num(w_88126) * 0.42))), Value(0.7), Value((num(w_88126) * 0.84)), Value(0.2), wood5_88124}; invoke(t209879, NM(476), SITE(132187), t209880, uint32_t(5)); }); });
(void)({ const Value t209881 = P15_88121; ({ const Value t209882[] = {listed({listed({Value((num(a2_88125) - (num(w_88126) * 0.62))), Value((2.4 * num(h4_88127)))}), listed({Value((num(a2_88125) - (num(w_88126) * 0.3))), Value((4.6 * num(h4_88127)))}), listed({Value((num(a2_88125) - (num(w_88126) * 0.12))), Value((5.7 * num(h4_88127)))}), listed({add(a2_88125, Value((num(w_88126) * 0.12))), Value((5.7 * num(h4_88127)))}), listed({add(a2_88125, Value((num(w_88126) * 0.3))), Value((4.6 * num(h4_88127)))}), listed({add(a2_88125, Value((num(w_88126) * 0.62))), Value((2.4 * num(h4_88127)))})}), straw3_88122}; invoke(t209881, NM(562), SITE(132188), t209882, uint32_t(2)); }); });
if (less(get(P15_88121, NM(302), SITE(132189)), Value(2.0), 1)) {
(void)({ const Value t209883 = P15_88121; ({ const Value t209884[] = {({ const Value t209887 = ({ const Value t209885 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t209886[] = {Value(function(w14588, "", 1, {a2_88125, w_88126, h4_88127}, 2))}; invoke(t209885, NM(16), SITE(132190), t209886, uint32_t(1)); }); }); ({ const Value t209888[] = {({ const Value t209889 = global(NM(122), SITE(132191)); ({ const Value t209890[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14589, "", 2, {a2_88125, w_88126, h4_88127}, 2))}; invoke(t209889, NM(123), SITE(132192), t209890, uint32_t(2)); }); })}; invoke(t209887, NM(358), SITE(132193), t209888, uint32_t(1)); }); }), dk_88123, Value(0.7)}; invoke(t209883, NM(210), SITE(132194), t209884, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t209891[] = {Value(1.0)}; call(r4_88120, undefined, t209891, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t209892 = K2_88117; ({ const Value t209893[] = {Value((num(get(i_88118, NM(103), SITE(132195))) - 2.0)), Value((num(get(i_88118, NM(493), SITE(132196))) - 1.0)), ({ Obj* t209894 = object(2); copyInto(t209894, ({ const Value t209895 = K2_88117; ({ const Value t209896[] = {get(i_88118, NM(492), SITE(132197))}; invoke(t209895, NM(631), SITE(132198), t209896, uint32_t(1)); }); })); t209894->put(NM(361), TX(1320)); Value{t209894}; })}; invoke(t209892, NM(505), SITE(132199), t209893, uint32_t(3)); }); });
(void)({ const Value t209897 = K2_88117; ({ const Value t209898[] = {add(get(i_88118, NM(103), SITE(132200)), Value(5.0)), Value((num(get(i_88118, NM(493), SITE(132201))) - 1.0)), ({ Obj* t209899 = object(2); copyInto(t209899, ({ const Value t209900 = K2_88117; ({ const Value t209901[] = {add(get(i_88118, NM(492), SITE(132202)), Value(1.0))}; invoke(t209900, NM(631), SITE(132203), t209901, uint32_t(1)); }); })); t209899->put(NM(361), TX(1076)); Value{t209899}; })}; invoke(t209897, NM(505), SITE(132204), t209898, uint32_t(3)); }); });
}
}
{ double e_88131 = 0.0;
for (; (e_88131 < 3.0); (e_88131 = (e_88131 + 1.0))) {
{
Value u_88132 = ({ Value t209903 = get(K2_88117, NM(502), SITE(132205)); f417(t209903, 0.1, e_88131, Value(3.0), undefined); });
(void)({ Value t209911 = get(K2_88117, NM(186), SITE(132206)); Value t209912 = ({ const Value t209904 = P15_88121; ({ const Value t209905[] = {Value((4.6 + (num(u_88132) * 3.0)))}; invoke(t209904, NM(477), SITE(132207), t209905, uint32_t(1)); }); }); Value t209913 = ({ const Value t209906 = P15_88121; ({ const Value t209907[] = {Value((0.8 + (num(u_88132) * 5.0)))}; invoke(t209906, NM(560), SITE(132208), t209907, uint32_t(1)); }); }); double t209914 = ({ double t209908 = (0.25 + (0.8 * num(u_88132))); (t209908 * num(get(P15_88121, NM(302), SITE(132209)))); }); Value t209915 = ({ const Value t209909 = K2_88117; ({ const Value t209910[] = {get(get(K2_88117, NM(207), SITE(132210)), NM(579), SITE(132211)), G.WHITE17_3410, Value(0.25)}; invoke(t209909, NM(556), SITE(132212), t209910, uint32_t(3)); }); }); double t209916 = (0.4 * (1.0 - num(u_88132))); f425(t209911, t209912, t209913, t209914, t209915, Value(t209916), Value(e_88131)); });
}
} }
if (less(get(get(K2_88117, NM(207), SITE(132213)), NM(65), SITE(132214)), Value(0.02), 1)) {
(void)({ const Value t209917[] = {K2_88117, ({ const Value t209918 = P15_88121; ({ const Value t209919[] = {Value(4.6)}; invoke(t209918, NM(477), SITE(132215), t209919, uint32_t(1)); }); }), ({ const Value t209920 = P15_88121; ({ const Value t209921[] = {Value(0.4)}; invoke(t209920, NM(560), SITE(132216), t209921, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88121, NM(302), SITE(132217))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88117, NM(207), SITE(132218)), NM(65), SITE(132219)))))}; call(G.glow3_3175, undefined, t209917, uint32_t(6)); });
}
(void)({ const Value t209922[] = {K2_88117, P15_88121, Value(19.0), Value(6.0), wood5_88124, made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t209922, uint32_t(6)); });
return undefined;
}
// funpark 110385
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88244 = c[0]; Value i_88245 = c[1]; Value T6_88246 = c[2]; 
const Value t210405 = T6_88246; needObject(t210405); Value r4_88247 = get(t210405, NM(61), SITE(132522)); const Value t210406 = K2_88244; needObject(t210406); Value c2_88248 = get(t210406, NM(186), SITE(132523)); Value css12_88249 = get(t210406, NM(555), SITE(132524)); Value L5_88250 = get(t210406, NM(207), SITE(132525)); Value time_88251 = get(t210406, NM(502), SITE(132526)); Value P15_88252 = ({ const Value t210407[] = {K2_88244, i_88245, T6_88246}; call(G.begin_3421, undefined, t210407, uint32_t(3)); }); Value l_88254 = Value(array()); Value q2_88255 = ({ const Value t210408 = T6_88246; ({ const Value t210409[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210408, NM(559), SITE(132527), t210409, uint32_t(1)); }); }); Value lat__88256 = Value(array());
{ double x_88264 = (-62.0);
for (; (x_88264 <= 22.0); (void)(x_88264 = (x_88264 + 2.0))) {
(void)({ const Value t210411 = l_88254; ({ const Value t210412[] = {listed({Value(x_88264), Value(f14605(x_88264))})}; invoke(t210411, NM(2), SITE(132528), t210412, uint32_t(1)); }); });
} }
{ double x_88265 = (-62.0);
for (; (x_88265 <= 22.0); (void)(x_88265 = (x_88265 + 6.0))) {
(void)({ const Value t210414 = lat__88256; ({ const Value t210415[] = {listed({listed({Value(x_88265), Value(0.0)}), listed({Value(x_88265), Value(f14605(x_88265))})}), listed({listed({Value(x_88265), Value(0.0)}), listed({Value((x_88265 + 6.0)), Value(Jmin(f14605((x_88265 + 6.0)), 8.0))})})}; invoke(t210414, NM(2), SITE(132529), t210415, uint32_t(2)); }); });
} }
(void)({ const Value t210416 = P15_88252; ({ const Value t210417[] = {lat__88256, ({ const Value t210418[] = {({ const Value t210419 = K2_88244; ({ const Value t210420[] = {({ const Value t210421 = L5_88250; ({ const Value t210422[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t210421, NM(193), SITE(132530), t210422, uint32_t(1)); }); }), get(L5_88250, NM(104), SITE(132531)), Value(0.1)}; invoke(t210419, NM(556), SITE(132532), t210420, uint32_t(3)); }); }), Value(0.8)}; call(css12_88249, undefined, t210418, uint32_t(2)); }), Value(0.8)}; invoke(t210416, NM(210), SITE(132533), t210417, uint32_t(3)); }); });
(void)({ const Value t210423 = P15_88252; ({ const Value t210424[] = {listed({l_88254}), ({ const Value t210425 = T6_88246; ({ const Value t210426[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t210425, NM(559), SITE(132534), t210426, uint32_t(1)); }); }), Value(1.6)}; invoke(t210423, NM(210), SITE(132535), t210424, uint32_t(3)); }); });
double u_88257 = Jmod(num(({ double t210428 = (num(time_88251) * 0.16); add(Value(t210428), ({ const Value t210427[] = {Value(1.0)}; call(r4_88247, undefined, t210427, uint32_t(1)); })); })), 1.0); double X_88258 = ((-62.0) + (84.0 * u_88257));
{ double e_88266 = 0.0;
for (; (e_88266 < 5.0); (e_88266 = (e_88266 + 1.0))) {
{
double x_88267 = (X_88258 - (e_88266 * 2.4));
if ((x_88267 > (-62.0))) {
(void)({ const Value t210430 = P15_88252; ({ const Value t210431[] = {Value((x_88267 - 1.0)), Value((f14605(x_88267) + 0.3)), Value(2.0), Value(1.3), ({ const Value t210432 = T6_88246; ({ const Value t210433[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t210432, NM(559), SITE(132536), t210433, uint32_t(1)); }); })}; invoke(t210430, NM(476), SITE(132537), t210431, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t210434 = P15_88252; ({ const Value t210435[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88255, Value(1.3)}; invoke(t210434, NM(210), SITE(132538), t210435, uint32_t(3)); }); });
double R6_88259 = 24.0; Value rim4_88260 = Value(array());
{ double e_88268 = 0.0;
for (; (e_88268 <= 32.0); (e_88268 = (e_88268 + 1.0))) {
(void)({ const Value t210437 = rim4_88260; ({ const Value t210438[] = {listed({Value((50.0 + (R6_88259 * std::cos(({ double t210439 = (e_88268 / 32.0); (t210439 * G.TAU44_3409); }))))), Value((27.0 + (R6_88259 * std::sin(({ double t210440 = (e_88268 / 32.0); (t210440 * G.TAU44_3409); })))))})}; invoke(t210437, NM(2), SITE(132539), t210438, uint32_t(1)); }); });
} }
(void)({ const Value t210441 = P15_88252; ({ const Value t210442[] = {({ Arr* t210443 = array(2); t210443->push(rim4_88260); spread(t210443, ({ const Value t210444 = global(NM(122), SITE(132540)); ({ const Value t210445[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14606, "", 2, {time_88251, Value(R6_88259)}, 2))}; invoke(t210444, NM(123), SITE(132541), t210445, uint32_t(2)); }); })); Value{t210443}; }), ({ const Value t210446[] = {({ const Value t210447 = K2_88244; ({ const Value t210448[] = {({ const Value t210449 = L5_88250; ({ const Value t210450[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210449, NM(193), SITE(132542), t210450, uint32_t(1)); }); }), get(K2_88244, NM(49), SITE(132543)), Value(0.2)}; invoke(t210447, NM(556), SITE(132544), t210448, uint32_t(3)); }); }), Value(0.9)}; call(css12_88249, undefined, t210446, uint32_t(2)); }), Value(0.9)}; invoke(t210441, NM(210), SITE(132545), t210442, uint32_t(3)); }); });
{ double e_88272 = 0.0;
for (; (e_88272 < 16.0); (e_88272 = (e_88272 + 1.0))) {
{
double a2_88273 = ({ double t210453 = ({ double t210452 = (e_88272 / 16.0); (t210452 * G.TAU44_3409); }); (t210453 + (num(time_88251) * 0.06)); }); double x_88274 = (50.0 + (R6_88259 * std::cos(a2_88273))); double y_88275 = (27.0 + (R6_88259 * std::sin(a2_88273)));
(void)({ const Value t210454 = P15_88252; ({ const Value t210455[] = {Value((x_88274 - 1.2)), Value((y_88275 - 2.6)), Value(2.4), Value(2.0), ({ const Value t210456 = T6_88246; ({ const Value t210457[] = {({ Value t210458 = G.SHADE_3417; element(t210458, Jmod(e_88272, 6.0)); })}; invoke(t210456, NM(559), SITE(132546), t210457, uint32_t(1)); }); }), Value(false)}; invoke(t210454, NM(476), SITE(132547), t210455, uint32_t(6)); }); });
if (less(get(L5_88250, NM(65), SITE(132548)), Value(0.02), 1)) {
{
(void)({ const Value t210463 = ({ const Value t210459[] = {({ Value t210462 = G.NEON3_3169; element(t210462, ({ Value t210461 = G.TUBES_3416; element(t210461, Jmod(({ double t210460 = e_88272; (t210460 + double(i32((num(time_88251) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88250, NM(65), SITE(132549)))))}; call(css12_88249, undefined, t210459, uint32_t(2)); }); set(c2_88248, NM(27), t210463, SITE(132550)); t210463; });
(void)({ const Value t210464 = c2_88248; ({ const Value t210465[] = {Value((num(({ const Value t210466 = P15_88252; ({ const Value t210467[] = {Value(x_88274)}; invoke(t210466, NM(477), SITE(132551), t210467, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t210468 = P15_88252; ({ const Value t210469[] = {Value(y_88275)}; invoke(t210468, NM(560), SITE(132552), t210469, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t210464, NM(46), SITE(132553), t210465, uint32_t(4)); }); });
}
}
}
} }
for (Walk t210470(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t210470.next();) { const Value t210471 = listOf(t210470.now()); Value x_88276 = element(t210471, 0.0); Value w_88277 = element(t210471, 1.0); Value h5_88278 = element(t210471, 2.0);
{
(void)({ const Value t210472 = P15_88252; ({ const Value t210473[] = {x_88276, Value(0.0), w_88277, h5_88278, ({ const Value t210474 = T6_88246; ({ const Value t210475[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t210474, NM(559), SITE(132554), t210475, uint32_t(1)); }); })}; invoke(t210472, NM(476), SITE(132555), t210473, uint32_t(5)); }); });
(void)({ const Value t210476 = P15_88252; ({ const Value t210477[] = {listed({listed({Value((num(x_88276) - 1.0)), h5_88278}), listed({add(x_88276, Value((num(w_88277) / 2.0))), add(h5_88278, Value(12.0))}), listed({add(add(x_88276, w_88277), Value(1.0)), h5_88278})}), ({ const Value t210478 = T6_88246; ({ const Value t210479[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t210478, NM(559), SITE(132556), t210479, uint32_t(1)); }); })}; invoke(t210476, NM(562), SITE(132557), t210477, uint32_t(2)); }); });
(void)({ const Value t210480 = P15_88252; ({ const Value t210481[] = {add(x_88276, Value((num(w_88277) * 0.35))), Value((num(h5_88278) * 0.6)), Value((num(w_88277) * 0.3)), Value(3.0), ({ const Value t210482[] = {K2_88244, ({ const Value t210483[] = {x_88276, Value(3.0)}; call(G.hash_268, undefined, t210483, uint32_t(2)); })}; call(G.pane7_3173, undefined, t210482, uint32_t(2)); }), Value(false)}; invoke(t210480, NM(476), SITE(132558), t210481, uint32_t(6)); }); });
}
}
(void)({ const Value t210484 = P15_88252; ({ const Value t210485[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t210486 = T6_88246; ({ const Value t210487[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210486, NM(559), SITE(132559), t210487, uint32_t(1)); }); })}; invoke(t210484, NM(476), SITE(132560), t210485, uint32_t(5)); }); });
{ double e_88279 = 0.0;
for (; (e_88279 < 7.0); (e_88279 = (e_88279 + 1.0))) {
(void)({ const Value t210489 = P15_88252; ({ const Value t210490[] = {Value(((-8.0) + (e_88279 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t210491 = T6_88246; ({ const Value t210492[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210491, NM(559), SITE(132561), t210492, uint32_t(1)); }); }), Value(false)}; invoke(t210489, NM(476), SITE(132562), t210490, uint32_t(6)); }); });
} }
if (less(get(L5_88250, NM(65), SITE(132563)), Value(0.05), 1)) {
{
(void)({ const Value t210493[] = {K2_88244, P15_88252, listed({l_88254}), get(G.NEON3_3169, NM(1027), SITE(132564)), Value(1.2)}; call(G.tube6_3176, undefined, t210493, uint32_t(5)); });
(void)({ const Value t210494[] = {K2_88244, P15_88252, listed({rim4_88260}), get(G.NEON3_3169, NM(1655), SITE(132565)), Value(1.2)}; call(G.tube6_3176, undefined, t210494, uint32_t(5)); });
(void)({ const Value t210495[] = {K2_88244, ({ const Value t210496 = P15_88252; ({ const Value t210497[] = {Value(6.0)}; invoke(t210496, NM(477), SITE(132566), t210497, uint32_t(1)); }); }), ({ const Value t210498 = P15_88252; ({ const Value t210499[] = {Value(16.0)}; invoke(t210498, NM(560), SITE(132567), t210499, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88252, NM(302), SITE(132568))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88250, NM(65), SITE(132569)))))}; call(G.glow3_3175, undefined, t210495, uint32_t(6)); });
}
}
double h4_88261 = Jmod(num(get(get(K2_88244, NM(268), SITE(132570)), NM(174), SITE(132571))), 24.0); double show4_88262 = ({ Value t210502 = ({ const Value t210500[] = {Value(h4_88261), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t210500, uint32_t(3)); }); (num(t210502) * (1.0 - num(({ const Value t210501[] = {Value(h4_88261), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t210501, uint32_t(3)); })))); });
if (((show4_88262 > 0.01) && less(get(get(K2_88244, NM(501), SITE(132572)), NM(489), SITE(132573)), Value(0.3), 0))) {
{ double e_88280 = 0.0;
for (; (e_88280 < 4.0); (e_88280 = (e_88280 + 1.0))) {
{
const Value t210504 = listOf(f418(time_88251, Value(0.45), Value(e_88280), Value(17.0))); Value t_88281 = element(t210504, 0.0); Value r5_88282 = element(t210504, 1.0); double n3_88283 = double(i32((num(({ const Value t210505[] = {Value(4.0)}; call(r5_88282, undefined, t210505, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88284 = ((num(({ const Value t210506[] = {Value(1.0)}; call(r5_88282, undefined, t210506, uint32_t(1)); })) - 0.5) * 90.0); double b_88285 = (62.0 + (34.0 * num(({ const Value t210507[] = {Value(2.0)}; call(r5_88282, undefined, t210507, uint32_t(1)); })))); Value col_88286 = ({ Value t210510 = G.NEON3_3169; element(t210510, ({ Value t210509 = G.TUBES_3416; element(t210509, double(i32((num(({ const Value t210508[] = {Value(3.0)}; call(r5_88282, undefined, t210508, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88287 = (22.0 * num(({ const Value t210511[] = {t_88281, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t210511, uint32_t(3)); })));
{ double v_88288 = 0.0;
for (; (v_88288 < 22.0); (v_88288 = (v_88288 + 1.0))) {
{
double g_88289 = (v_88288 * 2.4); double R22_88290 = (R1_88287 * (0.35 + (0.65 * std::sqrt(num(({ const Value t210513[] = {Value(n3_88283), Value(v_88288), Value(e_88280)}; call(G.hash_268, undefined, t210513, uint32_t(3)); })))))); Value x_88291 = ({ const Value t210514 = P15_88252; ({ const Value t210515[] = {Value((a2_88284 + (std::cos(g_88289) * R22_88290)))}; invoke(t210514, NM(477), SITE(132574), t210515, uint32_t(1)); }); }); Value y_88292 = ({ const Value t210516 = P15_88252; ({ const Value t210517[] = {Value(((b_88285 + (std::sin(g_88289) * R22_88290)) - ((12.0 * num(t_88281)) * num(t_88281))))}; invoke(t210516, NM(560), SITE(132575), t210517, uint32_t(1)); }); });
(void)({ const Value t210519 = ({ const Value t210518[] = {col_88286, Value(((show4_88262 * (1.0 - num(t_88281))) * 0.95))}; call(css12_88249, undefined, t210518, uint32_t(2)); }); set(c2_88248, NM(27), t210519, SITE(132576)); t210519; });
(void)({ const Value t210520 = c2_88248; ({ const Value t210521[] = {x_88291, y_88292, Value(1.5), Value(1.5)}; invoke(t210520, NM(46), SITE(132577), t210521, uint32_t(4)); }); });
}
} }
if (less(t_88281, Value(0.12), 0)) {
(void)({ const Value t210522[] = {K2_88244, ({ const Value t210523 = P15_88252; ({ const Value t210524[] = {Value(a2_88284)}; invoke(t210523, NM(477), SITE(132578), t210524, uint32_t(1)); }); }), ({ const Value t210525 = P15_88252; ({ const Value t210526[] = {Value(b_88285)}; invoke(t210525, NM(560), SITE(132579), t210526, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88252, NM(302), SITE(132580))))), col_88286, Value((0.6 * show4_88262))}; call(G.glow3_3175, undefined, t210522, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// ibis 111054
Value w14672(const Call& c) { (void)c;     Value K2_88755 = c[0]; Value q2_88756 = c[1]; Value T6_88757 = c[2]; 
double n3_88758 = (4.0 + double(i32((num(({ const Value t211872 = T6_88757; ({ const Value t211873[] = {Value(1.0)}; invoke(t211872, NM(61), SITE(133467), t211873, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_88759 = (less(({ const Value t211874 = T6_88757; ({ const Value t211875[] = {Value(2.0)}; invoke(t211874, NM(61), SITE(133468), t211875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_88760 = 0.0;
for (; (j_88760 < n3_88758); (j_88760 = (j_88760 + 1.0))) {
(void)({ const Value t211877 = K2_88755; ({ const Value t211878[] = {TX(1015), ({ Value t211884 = ({ Value t211881 = ({ Value t211879 = get(q2_88756, NM(103), SITE(133469)); add(t211879, Value(((j_88760 - (n3_88758 / 2.0)) * 0.8))); }); add(t211881, Value(((dir_88759 * 0.3) * std::sin(({ double t211880 = (num(get(K2_88755, NM(502), SITE(133470))) * 0.4); (t211880 + j_88760); }))))); }); add(t211884, Value((0.4 * num(({ const Value t211882 = T6_88757; ({ const Value t211883[] = {Value((30.0 + j_88760))}; invoke(t211882, NM(61), SITE(133471), t211883, uint32_t(1)); }); }))))); }), ({ Value t211887 = get(q2_88756, NM(493), SITE(133472)); add(t211887, Value((1.6 * num(({ const Value t211885 = T6_88757; ({ const Value t211886[] = {Value((10.0 + j_88760))}; invoke(t211885, NM(61), SITE(133473), t211886, uint32_t(1)); }); }))))); }), made(SHAPE(1931), {Value(dir_88759), (less(({ const Value t211888 = T6_88757; ({ const Value t211889[] = {Value((20.0 + j_88760))}; invoke(t211888, NM(61), SITE(133474), t211889, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13439) : TX(13440))})}; invoke(t211877, NM(1152), SITE(133475), t211878, uint32_t(4)); }); });
} }
return undefined;
}
// cattle 111062
Value w14674(const Call& c) { (void)c;     Value K2_88766 = c[0]; Value q2_88767 = c[1]; Value T6_88768 = c[2]; 
double n3_88769 = (3.0 + double(i32((num(({ const Value t211894 = T6_88768; ({ const Value t211895[] = {Value(1.0)}; invoke(t211894, NM(61), SITE(133480), t211895, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_88770 = 0.0;
for (; (j_88770 < n3_88769); (j_88770 = (j_88770 + 1.0))) {
{
Value X_88771 = ({ Value t211900 = ({ Value t211897 = get(q2_88767, NM(103), SITE(133481)); add(t211897, Value(((j_88770 - (n3_88769 / 2.0)) * 6.0))); }); add(t211900, Value((3.0 * num(({ const Value t211898 = T6_88768; ({ const Value t211899[] = {Value((30.0 + j_88770))}; invoke(t211898, NM(61), SITE(133482), t211899, uint32_t(1)); }); }))))); }); Value z_88772 = ({ Value t211903 = get(q2_88767, NM(493), SITE(133483)); add(t211903, Value((8.0 * num(({ const Value t211901 = T6_88768; ({ const Value t211902[] = {Value((20.0 + j_88770))}; invoke(t211901, NM(61), SITE(133484), t211902, uint32_t(1)); }); }))))); });
(void)({ const Value t211904 = K2_88766; ({ const Value t211905[] = {TX(906), X_88771, z_88772, made(SHAPE(2128), {Value((less(({ const Value t211906 = T6_88768; ({ const Value t211907[] = {Value((4.0 + j_88770))}; invoke(t211906, NM(61), SITE(133485), t211907, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211908 = (num(get(K2_88766, NM(502), SITE(133486))) * 0.16); (t211908 + (j_88770 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211910 = listed({TX(1407), TX(1487), TX(13441), TX(13442)}); element(t211910, double(i32(num(({ Value t211909 = get(q2_88767, NM(495), SITE(133487)); add(t211909, Value(j_88770)); }))) & i32(3.0))); }), ({ Value t211911 = get(K2_88766, NM(502), SITE(133488)); add(t211911, Value(j_88770)); })})}; invoke(t211904, NM(1152), SITE(133489), t211905, uint32_t(4)); }); });
if (less(({ const Value t211912 = T6_88768; ({ const Value t211913[] = {Value((40.0 + j_88770))}; invoke(t211912, NM(61), SITE(133490), t211913, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211914 = K2_88766; ({ const Value t211915[] = {TX(13142), add(X_88771, Value(1.6)), Value((num(z_88772) - 0.5)), made(SHAPE(1931), {Value(1.0), TX(13439)})}; invoke(t211914, NM(1152), SITE(133491), t211915, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// season2 111561
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88918 = c[0]; 
Value d_88919 = ({ const Value t212385[] = {K2_88918}; call(G.doyOf2_3487, undefined, t212385, uint32_t(1)); });
return Value(({ double t212388 = (1.0 - num(({ const Value t212386[] = {d_88919, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t212386, uint32_t(3)); }))); Jmax(t212388, num(({ const Value t212387[] = {d_88919, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t212387, uint32_t(3)); }))); }));
}
// bayway 111604
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value X_88974 = c[0]; Value z_88975 = c[1]; Value base11_88976 = c[2]; Value k_88977 = c[3]; Value sd_88978 = c[4]; Value w_88979 = c[5]; Value land2_88980 = c[6]; 
Value d_88981 = ({ const Value t212475 = land2_88980; ({ const Value t212476[] = {X_88974, z_88975}; invoke(t212475, NM(599), SITE(133884), t212476, uint32_t(2)); }); }); Value n3_88982 = ({ const Value t212477[] = {sd_88978, k_88977, X_88974, z_88975}; call(G.roll4_3495, undefined, t212477, uint32_t(4)); });
(void)({ const Value t212478 = land2_88980; ({ const Value t212479[] = {X_88974, Value(1000000000.0), Value(0.0)}; invoke(t212478, NM(622), SITE(133885), t212479, uint32_t(3)); }); });
Value end2_88983 = ({ const Value t212480[] = {land2_88980, X_88974, Value((46.0 + (34.0 * num(({ const Value t212481[] = {({ const Value t212482[] = {sd_88978, Value(1621.0), Value((num(X_88974) / 520.0))}; call(G.noise_269, undefined, t212482, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t212481, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3497, undefined, t212480, uint32_t(4)); });
if (less(z_88975, add(end2_88983, Value(14.0)), 0)) {
{
Value h4_88984 = ({ const Value t212483[] = {({ Value t212486 = ({ const Value t212484[] = {Value((num(base11_88976) - 0.5)), Value(Jmax(1.3, (num(base11_88976) - 3.2))), ({ const Value t212485[] = {z_88975, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212485, uint32_t(3)); })}; call(G.mix3_265, undefined, t212484, uint32_t(3)); }); add(t212486, Value((0.12 * num(n3_88982)))); }), Value((-5.0)), ({ const Value t212487[] = {z_88975, Value((num(end2_88983) - 4.0)), add(end2_88983, Value(14.0))}; call(G.ease_267, undefined, t212487, uint32_t(3)); })}; call(G.mix3_265, undefined, t212483, uint32_t(3)); });
return (less(d_88981, Value(0.0), 1) ? Value(Jmin(num(h4_88984), (num(base11_88976) - num(d_88981)))) : h4_88984);
}
}
return Value(((less(z_88975, Value(1500.0), 1) && less(({ const Value t212488[] = {sd_88978, add(k_88977, Value(200.0)), Value((num(X_88974) / ((num(z_88975) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t212488, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_88975))) : (-8.0)));
}
// stonefort 112483
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89265 = c[0]; Value i_89266 = c[1]; Value T6_89267 = c[2]; 
Value P15_89268 = ({ const Value t213259[] = {K2_89265, T6_89267}; call(G.P04_3484, undefined, t213259, uint32_t(2)); }); const Value t213260 = T6_89267; needObject(t213260); Value mat5_89269 = get(t213260, NM(559), SITE(134281)); Value r4_89270 = get(t213260, NM(61), SITE(134282)); Value st6_89271 = ({ const Value t213261[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89269, undefined, t213261, uint32_t(1)); }); Value dk_89272 = ({ const Value t213262[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89269, undefined, t213262, uint32_t(1)); }); Value g_89273 = ({ const Value t213263[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89269, undefined, t213263, uint32_t(1)); });
(void)({ const Value t213264 = P15_89268; ({ const Value t213265[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89273, Value(false)}; invoke(t213264, NM(562), SITE(134283), t213265, uint32_t(3)); }); });
(void)({ const Value t213266 = P15_89268; ({ const Value t213267[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89272}; invoke(t213266, NM(562), SITE(134284), t213267, uint32_t(2)); }); });
for (Walk t213268(listed({Value((-1.0)), Value(1.0)})); t213268.next();) { Value d_89275 = t213268.now();
{
(void)({ const Value t213269 = P15_89268; ({ const Value t213270[] = {listed({listed({Value((num(d_89275) * 24.0)), Value(0.4)}), listed({Value((num(d_89275) * 27.0)), Value(10.0)}), listed({Value((num(d_89275) * 50.0)), Value(10.0)}), listed({Value((num(d_89275) * 55.0)), Value(0.4)})}), st6_89271}; invoke(t213269, NM(562), SITE(134285), t213270, uint32_t(2)); }); });
(void)({ const Value t213271 = P15_89268; ({ const Value t213272[] = {listed({listed({Value((num(d_89275) * 50.0)), Value(10.0)}), listed({Value((num(d_89275) * 55.0)), Value(0.4)}), listed({Value((num(d_89275) * 58.0)), Value(0.4)}), listed({Value((num(d_89275) * 53.0)), Value(10.0)})}), dk_89272}; invoke(t213271, NM(562), SITE(134286), t213272, uint32_t(2)); }); });
(void)({ const Value t213273 = P15_89268; ({ const Value t213274[] = {Value((less(d_89275, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89272}; invoke(t213273, NM(476), SITE(134287), t213274, uint32_t(5)); }); });
(void)({ const Value t213275 = P15_89268; ({ const Value t213276[] = {({ const Value t213277[] = {P15_89268, Value((num(d_89275) * 29.0)), Value((num(d_89275) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3524, undefined, t213277, uint32_t(6)); }), st6_89271, Value(Jmax(1.6, (1.8 * num(get(P15_89268, NM(302), SITE(134288))))))}; invoke(t213275, NM(210), SITE(134289), t213276, uint32_t(3)); }); });
double x_89276 = (num(d_89275) * 50.6);
(void)({ const Value t213278 = P15_89268; ({ const Value t213279[] = {Value((x_89276 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89271}; invoke(t213278, NM(476), SITE(134290), t213279, uint32_t(5)); }); });
(void)({ const Value t213280 = P15_89268; ({ const Value t213281[] = {Value((x_89276 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t213282[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89269, undefined, t213282, uint32_t(1)); }), Value(false)}; invoke(t213280, NM(476), SITE(134291), t213281, uint32_t(6)); }); });
(void)({ const Value t213283 = P15_89268; ({ const Value t213284[] = {listed({listed({Value((x_89276 - 1.8)), Value(13.0)}), listed({Value((x_89276 - 1.4)), Value(15.0), Value(x_89276), Value(15.2)}), listed({Value((x_89276 + 1.4)), Value(15.0), Value((x_89276 + 1.8)), Value(13.0)})}), st6_89271}; invoke(t213283, NM(747), SITE(134292), t213284, uint32_t(2)); }); });
(void)({ const Value t213285 = P15_89268; ({ const Value t213286[] = {Value(x_89276), Value(15.5), Value(0.35), st6_89271}; invoke(t213285, NM(349), SITE(134293), t213286, uint32_t(4)); }); });
}
}
(void)({ const Value t213287 = P15_89268; ({ const Value t213288[] = {({ const Value t213289[] = {P15_89268, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3524, undefined, t213289, uint32_t(6)); }), dk_89272, Value(Jmax(1.6, (1.8 * num(get(P15_89268, NM(302), SITE(134294))))))}; invoke(t213287, NM(210), SITE(134295), t213288, uint32_t(3)); }); });
if (less(get(P15_89268, NM(302), SITE(134296)), Value(1.0), 1)) {
{ double e_89277 = 0.0;
for (; (e_89277 < 22.0); (e_89277 = (e_89277 + 1.0))) {
{
double x_89278 = ((num(({ const Value t213291[] = {Value(e_89277)}; call(r4_89270, undefined, t213291, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t213292 = P15_89268; ({ const Value t213293[] = {listed({listed({listed({Value(x_89278), Value((1.0 + (7.0 * num(({ const Value t213294[] = {Value((e_89277 + 30.0))}; call(r4_89270, undefined, t213294, uint32_t(1)); })))))}), listed({Value((x_89278 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t213295[] = {Value((e_89277 + 30.0))}; call(r4_89270, undefined, t213295, uint32_t(1)); })))))})})}), ({ const Value t213296[] = {K2_89265, Value(0.12)}; call(G.dark3_3486, undefined, t213296, uint32_t(2)); }), Value(0.9)}; invoke(t213292, NM(210), SITE(134297), t213293, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t213297 = P15_89268; ({ const Value t213298[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t213299[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89269, undefined, t213299, uint32_t(1)); })}; invoke(t213297, NM(476), SITE(134298), t213298, uint32_t(5)); }); });
(void)({ const Value t213300 = P15_89268; ({ const Value t213301[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89271}; invoke(t213300, NM(562), SITE(134299), t213301, uint32_t(2)); }); });
(void)({ const Value t213302 = P15_89268; ({ const Value t213303[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t213304[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89269, undefined, t213304, uint32_t(1)); })}; invoke(t213302, NM(476), SITE(134300), t213303, uint32_t(5)); }); });
(void)({ const Value t213305 = P15_89268; ({ const Value t213306[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t213307[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89269, undefined, t213307, uint32_t(1)); }), Value(1.5)}; invoke(t213305, NM(210), SITE(134301), t213306, uint32_t(3)); }); });
double s2_89274 = (0.3 * std::sin((num(get(K2_89265, NM(502), SITE(134302))) * 2.2)));
(void)({ const Value t213308 = P15_89268; ({ const Value t213309[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89274))}), listed({Value(18.0), Value((20.8 - (s2_89274 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89274 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89274))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t213310[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89269, undefined, t213310, uint32_t(1)); })}; invoke(t213308, NM(562), SITE(134303), t213309, uint32_t(2)); }); });
(void)({ const Value t213311 = P15_89268; ({ const Value t213312[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t213313[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89269, undefined, t213313, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89268, NM(302), SITE(134304))))))}; invoke(t213311, NM(210), SITE(134305), t213312, uint32_t(3)); }); });
for (Walk t213314(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t213314.next();) { Value x_89279 = t213314.now();
(void)({ const Value t213315 = P15_89268; ({ const Value t213316[] = {listed({listed({listed({x_89279, Value(10.6)}), listed({add(x_89279, Value(2.6)), Value(11.2)})})}), ({ const Value t213317[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89269, undefined, t213317, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89268, NM(302), SITE(134306))))))}; invoke(t213315, NM(210), SITE(134307), t213316, uint32_t(3)); }); });
}
(void)({ const Value t213318[] = {K2_89265, P15_89268, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213318, uint32_t(6)); });
if (less(get(get(K2_89265, NM(207), SITE(134308)), NM(65), SITE(134309)), Value(0.01), 1)) {
for (Walk t213319(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t213319.next();) { Value x_89280 = t213319.now();
(void)({ const Value t213320[] = {K2_89265, ({ const Value t213321 = P15_89268; ({ const Value t213322[] = {x_89280}; invoke(t213321, NM(477), SITE(134310), t213322, uint32_t(1)); }); }), ({ const Value t213323 = P15_89268; ({ const Value t213324[] = {Value(4.0)}; invoke(t213323, NM(560), SITE(134311), t213324, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89268, NM(302), SITE(134312))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89265, NM(207), SITE(134313)), NM(65), SITE(134314)))))}; call(G.glow3_3175, undefined, t213320, uint32_t(6)); });
}
}
if (truthy(({ const Value t213325[] = {K2_89265}; call(G.day13_3489, undefined, t213325, uint32_t(1)); }))) {
{ double e_89281 = 0.0;
for (; (e_89281 < 5.0); (e_89281 = (e_89281 + 1.0))) {
(void)({ const Value t213327 = K2_89265; ({ const Value t213328[] = {Value(({ double t213331 = (num(get(i_89266, NM(103), SITE(134315))) - 14.0); (t213331 + ({ double t213330 = (e_89281 * 6.0); (t213330 * num(({ const Value t213329[] = {Value((70.0 + e_89281))}; call(r4_89270, undefined, t213329, uint32_t(1)); }))); })); })), Value(({ double t213332 = (num(get(i_89266, NM(493), SITE(134316))) - 3.0); (t213332 - e_89281); })), ({ Obj* t213333 = object(3); copyInto(t213333, ({ const Value t213334 = K2_89265; ({ const Value t213335[] = {({ Value t213336 = get(i_89266, NM(492), SITE(134317)); add(t213336, Value(e_89281)); })}; invoke(t213334, NM(631), SITE(134318), t213335, uint32_t(1)); }); })); t213333->put(NM(370), Value((less(({ const Value t213337[] = {Value((80.0 + e_89281))}; call(r4_89270, undefined, t213337, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t213333->put(NM(84), ((e_89281 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t213333}; })}; invoke(t213327, NM(505), SITE(134319), t213328, uint32_t(3)); }); });
} }
}
return undefined;
}
// barnrow 112681
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89381 = c[0]; Value i_89382 = c[1]; Value T6_89383 = c[2]; 
Value P15_89384 = ({ const Value t213688[] = {K2_89381, T6_89383}; call(G.P04_3484, undefined, t213688, uint32_t(2)); }); const Value t213689 = T6_89383; needObject(t213689); Value mat5_89385 = get(t213689, NM(559), SITE(134485)); Value r4_89386 = get(t213689, NM(61), SITE(134486)); double k_89387 = Jmod(num(get(i_89382, NM(492), SITE(134487))), 3.0); Value wall6_89388 = ({ const Value t213690[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89387)}; call(mat5_89385, undefined, t213690, uint32_t(1)); }); Value roof6_89389 = ({ const Value t213691[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89387)}; call(mat5_89385, undefined, t213691, uint32_t(1)); }); Value trim_89390 = ({ const Value t213692[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89387)}; call(mat5_89385, undefined, t213692, uint32_t(1)); });
(void)({ const Value t213693 = P15_89384; ({ const Value t213694[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89388}; invoke(t213693, NM(476), SITE(134488), t213694, uint32_t(5)); }); });
(void)({ const Value t213695 = P15_89384; ({ const Value t213696[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89389}; invoke(t213695, NM(562), SITE(134489), t213696, uint32_t(2)); }); });
for (Walk t213697(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t213697.next();) { Value x_89392 = t213697.now();
{
(void)({ const Value t213698 = P15_89384; ({ const Value t213699[] = {Value((num(x_89392) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89388}; invoke(t213698, NM(476), SITE(134490), t213699, uint32_t(5)); }); });
(void)({ const Value t213700 = P15_89384; ({ const Value t213701[] = {listed({listed({listed({Value((num(x_89392) - 1.1)), Value(8.0)}), listed({add(x_89392, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89392) - 1.1)), Value(8.6)}), listed({add(x_89392, Value(1.1)), Value(8.6)})})}), trim_89390, Value(1.0)}; invoke(t213700, NM(210), SITE(134491), t213701, uint32_t(3)); }); });
(void)({ const Value t213702 = P15_89384; ({ const Value t213703[] = {listed({listed({Value((num(x_89392) - 2.1)), Value(9.4)}), listed({x_89392, Value(11.3)}), listed({add(x_89392, Value(2.1)), Value(9.4)})}), roof6_89389}; invoke(t213702, NM(562), SITE(134492), t213703, uint32_t(2)); }); });
}
}
(void)({ const Value t213704 = P15_89384; ({ const Value t213705[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t213706[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89385, undefined, t213706, uint32_t(1)); }), Value(1.2)}; invoke(t213704, NM(210), SITE(134493), t213705, uint32_t(3)); }); });
(void)({ const Value t213707 = P15_89384; ({ const Value t213708[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t213709 = K2_89381; ({ const Value t213710[] = {({ const Value t213711 = K2_89381; ({ const Value t213712[] = {({ const Value t213713 = get(K2_89381, NM(207), SITE(134494)); ({ const Value t213714[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t213713, NM(193), SITE(134495), t213714, uint32_t(1)); }); }), G.WARM19_3477, Value((0.5 * num(get(get(K2_89381, NM(207), SITE(134496)), NM(65), SITE(134497)))))}; invoke(t213711, NM(556), SITE(134498), t213712, uint32_t(3)); }); })}; invoke(t213709, NM(555), SITE(134499), t213710, uint32_t(1)); }); })}; invoke(t213707, NM(476), SITE(134500), t213708, uint32_t(5)); }); });
{ double e_89393 = 0.0;
for (; (e_89393 < 14.0); (e_89393 = (e_89393 + 1.0))) {
{
double x_89394 = ({ double t213716 = ((-30.6) + (e_89393 * 4.5)); (t213716 + ((e_89393 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89394 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t213717 = P15_89384; ({ const Value t213718[] = {Value((x_89394 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_89390}; invoke(t213717, NM(476), SITE(134501), t213718, uint32_t(5)); }); });
(void)({ const Value t213719 = P15_89384; ({ const Value t213720[] = {Value((x_89394 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t213721[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89385, undefined, t213721, uint32_t(1)); })}; invoke(t213719, NM(476), SITE(134502), t213720, uint32_t(5)); }); });
if (((less(({ const Value t213722[] = {Value(e_89393)}; call(r4_89386, undefined, t213722, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89381, NM(268), SITE(134503)), NM(174), SITE(134504)), Value(6.0), 1)) && less(get(get(K2_89381, NM(268), SITE(134505)), NM(174), SITE(134506)), Value(20.0), 0))) {
{
Value n3_89395 = ({ const Value t213723[] = {({ Value t213725 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t213725, double(i32((num(({ const Value t213724[] = {Value((e_89393 + 20.0))}; call(r4_89386, undefined, t213724, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89385, undefined, t213723, uint32_t(1)); }); double d_89396 = (less(({ const Value t213726[] = {Value((e_89393 + 40.0))}; call(r4_89386, undefined, t213726, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t213727 = P15_89384; ({ const Value t213728[] = {listed({listed({Value((x_89394 - (0.3 * d_89396))), Value(1.3)}), listed({Value((x_89394 - (0.1 * d_89396))), Value(2.3)}), listed({Value((x_89394 + (0.2 * d_89396))), Value(2.5)}), listed({Value((x_89394 + (0.8 * d_89396))), Value(1.9)}), listed({Value((x_89394 + (0.7 * d_89396))), Value(1.7)}), listed({Value((x_89394 + (0.3 * d_89396))), Value(1.8)}), listed({Value((x_89394 + (0.4 * d_89396))), Value(1.3)})}), n3_89395}; invoke(t213727, NM(562), SITE(134507), t213728, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t213729 = P15_89384; ({ const Value t213730[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_89390, Value(false)}; invoke(t213729, NM(476), SITE(134508), t213730, uint32_t(6)); }); });
(void)({ const Value t213731[] = {K2_89381, P15_89384, ({ const Value t213732 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t213733[] = {Value(function(w14774, "", 1, {}, 2))}; invoke(t213732, NM(16), SITE(134509), t213733, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213731, uint32_t(6)); });
(void)({ Value t213735 = get(i_89382, NM(492), SITE(134510)); f3284(K2_89381, P15_89384, Value((-42.0)), Value(13.0), t213735, ({ const Value t213734[] = {G.OAK_3481}; call(mat5_89385, undefined, t213734, uint32_t(1)); }), TX(2241)); });
(void)({ Value t213737 = add(get(i_89382, NM(492), SITE(134511)), Value(3.0)); f3284(K2_89381, P15_89384, Value(43.0), Value(15.0), t213737, ({ const Value t213736[] = {G.OAK_3481}; call(mat5_89385, undefined, t213736, uint32_t(1)); }), TX(2241)); });
Value t2_89391 = ({ const Value t213738[] = {K2_89381, ({ const Value t213739 = P15_89384; ({ const Value t213740[] = {Value(0.0)}; invoke(t213739, NM(477), SITE(134512), t213740, uint32_t(1)); }); }), ({ const Value t213741 = P15_89384; ({ const Value t213742[] = {Value((-0.1))}; invoke(t213741, NM(560), SITE(134513), t213742, uint32_t(1)); }); }), get(P15_89384, NM(302), SITE(134514)), get(P15_89384, NM(190), SITE(134515))}; call(G.pen5_3174, undefined, t213738, uint32_t(5)); });
{ double e_89398 = 0.0;
for (; (e_89398 < 4.0); (e_89398 = (e_89398 + 1.0))) {
(void)({ const Value t213744 = t2_89391; ({ const Value t213745[] = {Value((33.8 + (e_89398 * 1.4))), Value((double(i32(e_89398) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t213746[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89385, undefined, t213746, uint32_t(1)); })}; invoke(t213744, NM(476), SITE(134516), t213745, uint32_t(5)); }); });
} }
(void)({ const Value t213747 = K2_89381; ({ const Value t213748[] = {add(get(i_89382, NM(103), SITE(134517)), Value(5.0)), Value((num(get(i_89382, NM(493), SITE(134518))) - 1.0)), ({ Obj* t213749 = object(3); copyInto(t213749, ({ const Value t213750 = K2_89381; ({ const Value t213751[] = {get(i_89382, NM(492), SITE(134519))}; invoke(t213750, NM(631), SITE(134520), t213751, uint32_t(1)); }); })); t213749->put(NM(361), TX(1076)); t213749->put(NM(370), Value(1.0)); Value{t213749}; })}; invoke(t213747, NM(505), SITE(134521), t213748, uint32_t(3)); }); });
(void)({ const Value t213752 = K2_89381; ({ const Value t213753[] = {TX(1431), add(get(i_89382, NM(103), SITE(134522)), Value(9.0)), Value((num(get(i_89382, NM(493), SITE(134523))) - 1.6)), made(SHAPE(1927), {Value((-1.0)), Value(0.0), ({ Value t213754 = listed({TX(12513), TX(12514), TX(13370)}); element(t213754, Jmod(num(get(i_89382, NM(492), SITE(134524))), 3.0)); }), TX(1022), get(K2_89381, NM(502), SITE(134525))})}; invoke(t213752, NM(1152), SITE(134526), t213753, uint32_t(4)); }); });
return undefined;
}
// launchcrowd 113612
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90079 = c[0]; Value q2_90080 = c[1]; Value T6_90081 = c[2]; 
Value P15_90082 = ({ const Value t215907[] = {K2_90079, T6_90081}; call(G.S02_3526, undefined, t215907, uint32_t(2)); }); Value f3_90083 = get(T6_90081, NM(204), SITE(135696));
{ double e_90085 = 0.0;
for (; (e_90085 < 5.0); (e_90085 = (e_90085 + 1.0))) {
{
double a2_90086 = ((-4.5) + (e_90085 * 2.1));
(void)({ const Value t215909 = P15_90082; ({ const Value t215910[] = {listed({listed({listed({Value((a2_90086 - 0.3)), Value(0.0)}), listed({Value((a2_90086 + 0.2)), Value(0.5)}), listed({Value((a2_90086 - 0.3)), Value(0.5)}), listed({Value((a2_90086 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90086 - 0.3)), Value(0.5)}), listed({Value((a2_90086 - 0.42)), Value(1.05)})})}), ({ const Value t215911[] = {({ Value t215913 = G.SHADE_3417; element(t215913, Jmod(double(i32(num(({ double t215912 = e_90085; add(Value(t215912), get(q2_90080, NM(495), SITE(135697))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90083, undefined, t215911, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90081, NM(302), SITE(135698))))))}; invoke(t215909, NM(210), SITE(135699), t215910, uint32_t(3)); }); });
(void)({ const Value t215914 = K2_90079; ({ const Value t215915[] = {add(get(q2_90080, NM(103), SITE(135700)), Value(a2_90086)), get(q2_90080, NM(493), SITE(135701)), ({ Obj* t215916 = object(6); copyInto(t215916, ({ const Value t215917 = K2_90079; ({ const Value t215918[] = {({ Value t215919 = get(q2_90080, NM(495), SITE(135702)); add(t215919, Value(e_90085)); })}; invoke(t215917, NM(631), SITE(135703), t215918, uint32_t(1)); }); })); t215916->put(NM(361), ((e_90085 == 2.0) ? TX(500) : TX(1320))); t215916->put(NM(801), TX(1497)); t215916->put(NM(370), Value(1.0)); t215916->put(NM(84), ((e_90085 == 2.0) ? TX(1075) : ((e_90085 == 3.0) ? TX(1074) : ({ 0.0; undefined; })))); t215916->put(NM(152), Value(((e_90085 == 4.0) ? 0.7 : 1.0))); Value{t215916}; })}; invoke(t215914, NM(505), SITE(135704), t215915, uint32_t(3)); }); });
}
} }
(void)({ const Value t215920 = P15_90082; ({ const Value t215921[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t215922[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90083, undefined, t215922, uint32_t(1)); })}; invoke(t215920, NM(476), SITE(135705), t215921, uint32_t(5)); }); });
(void)({ const Value t215923 = P15_90082; ({ const Value t215924[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t215925[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90083, undefined, t215925, uint32_t(1)); }), Value(1.2)}; invoke(t215923, NM(210), SITE(135706), t215924, uint32_t(3)); }); });
(void)({ const Value t215926 = P15_90082; ({ const Value t215927[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t215928[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90083, undefined, t215928, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90081, NM(302), SITE(135707))))))}; invoke(t215926, NM(210), SITE(135708), t215927, uint32_t(3)); }); });
(void)({ const Value t215929 = P15_90082; ({ const Value t215930[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t215931[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90083, undefined, t215931, uint32_t(1)); }), Value(1.3)}; invoke(t215929, NM(210), SITE(135709), t215930, uint32_t(3)); }); });
double s2_90084 = (0.1 * std::sin((num(get(K2_90079, NM(502), SITE(135710))) * 2.6)));
(void)({ const Value t215932 = P15_90082; ({ const Value t215933[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90084))}), listed({Value((-5.0)), Value((2.0 + s2_90084))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t215934[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90083, undefined, t215934, uint32_t(1)); })}; invoke(t215932, NM(562), SITE(135711), t215933, uint32_t(2)); }); });
return undefined;
}
// spanIn 118874
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91496 = c[0]; Value a2_91497 = c[1]; Value b_91498 = c[2]; 
return Value(((({ Value t218698 = ({ const Value t218696 = K2_91496; ({ const Value t218697[] = {b_91498, G.Z1_3748}; invoke(t218696, NM(592), SITE(137360), t218697, uint32_t(2)); }); }); less(t218698, Value((num(get(get(K2_91496, NM(476), SITE(137361)), NM(7), SITE(137362))) - 60.0)), 1); }) && ({ Value t218701 = ({ const Value t218699 = K2_91496; ({ const Value t218700[] = {a2_91497, G.Z1_3748}; invoke(t218699, NM(592), SITE(137363), t218700, uint32_t(2)); }); }); less(t218701, add(get(K2_91496, NM(595), SITE(137364)), Value(60.0)), 0); })) || (({ Value t218704 = ({ const Value t218702 = K2_91496; ({ const Value t218703[] = {b_91498, G.Z0_3747}; invoke(t218702, NM(592), SITE(137365), t218703, uint32_t(2)); }); }); less(t218704, Value((num(get(get(K2_91496, NM(476), SITE(137366)), NM(7), SITE(137367))) - 60.0)), 1); }) && ({ Value t218707 = ({ const Value t218705 = K2_91496; ({ const Value t218706[] = {a2_91497, G.Z0_3747}; invoke(t218705, NM(592), SITE(137368), t218706, uint32_t(2)); }); }); less(t218707, add(get(K2_91496, NM(595), SITE(137369)), Value(60.0)), 0); }))));
}
// boardWord 119560
Value w15305(const Call& c) { (void)c;     Value q2_91678 = c[0]; Value S44_91679 = c[1]; Value i_91680 = c[2]; Value k_91681 = c[3]; Value time_91682 = c[4]; 
bool pump_91683 = (std::fabs(num(element(get(S44_91679, NM(550), SITE(137551)), i_91680))) > 0.012);
return ({ Value t219125 = ({ Value t219124 = add(k_91681, Value(Jround(({ Value t219122 = element(get(S44_91679, NM(124), SITE(137552)), i_91680); (num(t219122) * (equal(k_91681, TX(2355)) ? 1013.0 : 300.0)); })))); add(t219124, (pump_91683 ? ({ Value t219123 = add(TX(2592), Value(Jsign(num(element(get(S44_91679, NM(550), SITE(137553)), i_91680))))); add(t219123, (equal(k_91681, TX(2355)) ? Value((Jmod((num(time_91682) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219125, (less(element(get(S44_91679, NM(1717), SITE(137554)), i_91680), Value(0.3), 1) ? TX(2288) : TX(2))); });
}
// function 122059
Value w15522(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92945 = c.fn->held_()[0];  Value i_92946 = c[0]; 
return ({ const Value t222258[] = {add(s2_92945, i_92946), Value(((((num(i_92946) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t222259[] = {s2_92945, i_92946}; call(G.hash_268, undefined, t222259, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3187, undefined, t222258, uint32_t(7)); });
}
// y 122672
Value f15560(Value q2_93147, Value P15_93126, Value hz_93141, double k_93140) { 
Value Y_93148 = ({ const Value t222602 = P15_93126; ({ const Value t222603[] = {q2_93147}; invoke(t222602, NM(560), SITE(139503), t222603, uint32_t(1)); }); });
return listed({Y_93148, add(hz_93141, Value(((num(Y_93148) - num(hz_93141)) * k_93140)))});
}
// konbini 124223
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93465 = c[0]; Value i_93466 = c[1]; Value T6_93467 = c[2]; 
const Value t223053 = T6_93467; needObject(t223053); Value r4_93468 = get(t223053, NM(61), SITE(139711)); Value P15_93469 = ({ const Value t223054[] = {K2_93465, T6_93467}; call(G.at10_4012, undefined, t223054, uint32_t(2)); }); Value f3_93470 = ({ const Value t223055[] = {K2_93465}; call(G.near6_3171, undefined, t223055, uint32_t(1)); }); double w_93471 = (14.0 + (3.0 * num(({ const Value t223056[] = {Value(1.0)}; call(r4_93468, undefined, t223056, uint32_t(1)); })))); Value s2_93472 = get(i_93466, NM(492), SITE(139712));
(void)({ const Value t223057 = P15_93469; ({ const Value t223058[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223059[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93470, undefined, t223059, uint32_t(1)); }), Value(false)}; invoke(t223057, NM(562), SITE(139713), t223058, uint32_t(3)); }); });
(void)({ Value t223060 = get(i_93466, NM(103), SITE(139714)); f3940(K2_93465, P15_93469, ((-w_93471) / 2.0), w_93471, s2_93472, t223060, get(i_93466, NM(493), SITE(139715))); });
const Value t223063 = listOf(({ Value t223062 = G.KONBINI_4019; element(t223062, ({ const Value t223061[] = {s2_93472, Value(4.0)}; call(G.mod2_3958, undefined, t223061, uint32_t(2)); })); })); Value st6_93473 = element(t223063, 1.0);
(void)({ const Value t223064 = P15_93469; ({ const Value t223065[] = {listed({listed({listed({Value(((w_93471 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93471 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223066[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93470, undefined, t223066, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93469, NM(302), SITE(139716))))))}; invoke(t223064, NM(210), SITE(139717), t223065, uint32_t(3)); }); });
(void)({ const Value t223067 = st6_93473; ({ const Value t223068[] = {Value(function(w15626, "", 2, {P15_93469, Value(w_93471), K2_93465}, 2))}; invoke(t223067, NM(21), SITE(139718), t223068, uint32_t(1)); }); });
(void)({ const Value t223069 = P15_93469; ({ const Value t223070[] = {Value(((w_93471 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223069, NM(476), SITE(139719), t223070, uint32_t(5)); }); });
(void)({ const Value t223071 = P15_93469; ({ const Value t223072[] = {element(({ Value t223074 = G.KONBINI_4019; element(t223074, ({ const Value t223073[] = {s2_93472, Value(4.0)}; call(G.mod2_3958, undefined, t223073, uint32_t(2)); })); }), 0.0), Value(((w_93471 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223075 = K2_93465; ({ const Value t223076[] = {element(st6_93473, 0.0), Value(0.98)}; invoke(t223075, NM(555), SITE(139720), t223076, uint32_t(2)); }); })}; invoke(t223071, NM(39), SITE(139721), t223072, uint32_t(5)); }); });
(void)({ const Value t223077[] = {K2_93465, P15_93469, Value(((w_93471 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13677), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(613), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3910, undefined, t223077, uint32_t(9)); });
(void)({ const Value t223078[] = {K2_93465, P15_93469, Value(((w_93471 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93473, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t223078, uint32_t(8)); });
for (Walk t223079(listed({listed({Value((((-w_93471) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93471 / 2.0) + 1.0)), Value(2.0)})})); t223079.next();) { const Value t223080 = listOf(t223079.now()); Value a2_93476 = element(t223080, 0.0); Value k_93477 = element(t223080, 1.0);
if (less(({ const Value t223081[] = {add(Value(10.0), k_93477)}; call(r4_93468, undefined, t223081, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223082[] = {K2_93465, add(get(i_93466, NM(103), SITE(139722)), a2_93476), Value((num(get(i_93466, NM(493), SITE(139723))) - 3.2)), ({ Value t223084 = listed({TX(2437), TX(2438), TX(2440), TX(2528), TX(137), TX(2493)}); element(t223084, double(i32((num(({ const Value t223083[] = {add(Value(14.0), k_93477)}; call(r4_93468, undefined, t223083, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223085[] = {add(Value(18.0), k_93477)}; call(r4_93468, undefined, t223085, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93472, k_93477)}; call(G.park3_4015, undefined, t223082, uint32_t(6)); });
}
}
return undefined;
}
// sawmill 125166
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93743 = c[0]; Value i_93744 = c[1]; Value T6_93745 = c[2]; 
Value P15_93746 = ({ const Value t223858[] = {K2_93743, T6_93745}; call(G.at10_4012, undefined, t223858, uint32_t(2)); }); Value f3_93747 = ({ const Value t223859[] = {K2_93743}; call(G.near6_3171, undefined, t223859, uint32_t(1)); }); Value s2_93748 = get(i_93744, NM(492), SITE(140134));
(void)({ const Value t223860 = P15_93746; ({ const Value t223861[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t223862[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_93747, undefined, t223862, uint32_t(1)); })}; invoke(t223860, NM(476), SITE(140135), t223861, uint32_t(5)); }); });
(void)({ const Value t223863 = P15_93746; ({ const Value t223864[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t223865[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_93747, undefined, t223865, uint32_t(1)); })}; invoke(t223863, NM(476), SITE(140136), t223864, uint32_t(5)); }); });
(void)({ const Value t223866 = P15_93746; ({ const Value t223867[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t223868[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_93747, undefined, t223868, uint32_t(1)); })}; invoke(t223866, NM(562), SITE(140137), t223867, uint32_t(2)); }); });
{ double j_93749 = 0.0;
for (; (j_93749 < 3.0); (j_93749 = (j_93749 + 1.0))) {
{
double a2_93750 = ((-26.0) + (j_93749 * 5.2));
{ double y_93751 = 0.0;
for (; (y_93751 < 4.0); (y_93751 = (y_93751 + 1.0))) {
{ double e_93752 = 0.0;
for (; ({ double t223872 = e_93752; (t223872 < (5.0 - y_93751)); }); (e_93752 = (e_93752 + 1.0))) {
(void)({ const Value t223873 = P15_93746; ({ const Value t223874[] = {Value(({ double t223875 = (a2_93750 + (e_93752 * 0.92)); (t223875 + (y_93751 * 0.46)); })), Value((0.46 + (y_93751 * 0.8))), Value(0.45), ({ const Value t223876[] = {({ const Value t223877 = K2_93743; ({ const Value t223878[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t223879[] = {s2_93748, Value(j_93749), Value(({ double t223880 = (y_93751 * 5.0); (t223880 + e_93752); }))}; call(G.hash_268, undefined, t223879, uint32_t(3)); })}; invoke(t223877, NM(556), SITE(140138), t223878, uint32_t(3)); }); })}; call(f3_93747, undefined, t223876, uint32_t(1)); })}; invoke(t223873, NM(349), SITE(140139), t223874, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_93753 = 0.0;
for (; (e_93753 < 4.0); (e_93753 = (e_93753 + 1.0))) {
{
double a2_93754 = (14.5 + (e_93753 * 3.4));
(void)({ const Value t223882 = P15_93746; ({ const Value t223883[] = {Value(a2_93754), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t223884 = T6_93745; ({ const Value t223885[] = {Value(e_93753)}; invoke(t223884, NM(61), SITE(140140), t223885, uint32_t(1)); }); })), ({ const Value t223886[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_93747, undefined, t223886, uint32_t(1)); })}; invoke(t223882, NM(476), SITE(140141), t223883, uint32_t(5)); }); });
(void)({ const Value t223887 = P15_93746; ({ const Value t223888[] = {({ const Value t223889 = global(NM(122), SITE(140142)); ({ const Value t223890[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15662, "", 2, {Value(a2_93754)}, 2))}; invoke(t223889, NM(123), SITE(140143), t223890, uint32_t(2)); }); }), ({ const Value t223891[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_93747, undefined, t223891, uint32_t(1)); }), Value(0.8)}; invoke(t223887, NM(210), SITE(140144), t223888, uint32_t(3)); }); });
}
} }
(void)({ const Value t223892[] = {K2_93743, add(get(i_93744, NM(103), SITE(140145)), Value(4.0)), Value((num(get(i_93744, NM(493), SITE(140146))) - 3.0)), TX(2528), Value(1.0), s2_93748}; call(G.park3_4015, undefined, t223892, uint32_t(6)); });
(void)({ const Value t223893[] = {K2_93743, P15_93746, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_93748}; call(G.steam_3953, undefined, t223893, uint32_t(8)); });
return undefined;
}
// foxes 125778
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94190 = c[0]; Value P15_94191 = c[1]; Value x_94192 = c[2]; Value d_94193 = c[3]; 
for (Walk t225242(listed({Value((-1.0)), Value(1.0)})); t225242.next();) { Value e_94194 = t225242.now();
{
Value a2_94195 = add(x_94192, Value((num(e_94194) * 1.5))); Value f3_94196 = ({ const Value t225244 = ({ const Value t225243[] = {K2_94190}; call(G.near6_3171, undefined, t225243, uint32_t(1)); }); ({ const Value t225245[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t225244, undefined, t225245, uint32_t(1)); }); });
(void)({ const Value t225246 = P15_94191; ({ const Value t225247[] = {Value((num(a2_94195) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t225249 = ({ const Value t225248[] = {K2_94190}; call(G.near6_3171, undefined, t225248, uint32_t(1)); }); ({ const Value t225250[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t225249, undefined, t225250, uint32_t(1)); }); })}; invoke(t225246, NM(476), SITE(140829), t225247, uint32_t(5)); }); });
(void)({ const Value t225251 = P15_94191; ({ const Value t225252[] = {listed({listed({Value((num(a2_94195) - ((0.3 * num(e_94194)) * num(d_94193)))), Value(0.9)}), listed({Value((num(a2_94195) - ((0.5 * num(e_94194)) * num(d_94193)))), Value(1.5)}), listed({Value((num(a2_94195) - ((0.3 * num(e_94194)) * num(d_94193)))), Value(1.9)}), listed({Value((num(a2_94195) - ((0.16 * num(e_94194)) * num(d_94193)))), Value(1.5)}), listed({a2_94195, Value(1.7)}), listed({add(a2_94195, Value(((0.06 * num(e_94194)) * num(d_94193)))), Value(2.05)}), listed({add(a2_94195, Value(((0.14 * num(e_94194)) * num(d_94193)))), Value(1.94)}), listed({add(a2_94195, Value(((0.24 * num(e_94194)) * num(d_94193)))), Value(2.04)}), listed({add(a2_94195, Value(((0.4 * num(e_94194)) * num(d_94193)))), Value(1.76)}), listed({add(a2_94195, Value(((0.2 * num(e_94194)) * num(d_94193)))), Value(1.6)}), listed({add(a2_94195, Value(((0.24 * num(e_94194)) * num(d_94193)))), Value(0.9)})}), f3_94196}; invoke(t225251, NM(562), SITE(140830), t225252, uint32_t(2)); }); });
(void)({ const Value t225253 = P15_94191; ({ const Value t225254[] = {Value((num(a2_94195) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t225256 = ({ const Value t225255[] = {K2_94190}; call(G.near6_3171, undefined, t225255, uint32_t(1)); }); ({ const Value t225257[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t225256, undefined, t225257, uint32_t(1)); }); }), Value(false)}; invoke(t225253, NM(476), SITE(140831), t225254, uint32_t(6)); }); });
}
}
return undefined;
}
// crows 126406
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94532 = c[0]; Value q2_94533 = c[1]; Value T6_94534 = c[2]; 
Value P15_94535 = ({ const Value t226147[] = {K2_94532, T6_94534}; call(G.at11_4051, undefined, t226147, uint32_t(2)); }); double n3_94536 = (3.0 + double(i32((num(({ const Value t226148 = T6_94534; ({ const Value t226149[] = {Value(1.0)}; invoke(t226148, NM(61), SITE(141342), t226149, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94537 = ({ const Value t226151 = ({ const Value t226150[] = {K2_94532}; call(G.near6_3171, undefined, t226150, uint32_t(1)); }); ({ const Value t226152[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226151, undefined, t226152, uint32_t(1)); }); });
{ double e_94538 = 0.0;
for (; (e_94538 < n3_94536); (e_94538 = (e_94538 + 1.0))) {
{
Value u_94539 = ({ double t226155 = (num(get(K2_94532, NM(502), SITE(141343))) * 0.13); add(Value(t226155), ({ const Value t226154[] = {get(q2_94533, NM(495), SITE(141344)), Value(e_94538)}; call(G.hash_268, undefined, t226154, uint32_t(2)); })); }); double hop2_94540 = (Jpow(Jmax(0.0, std::sin(((num(u_94539) * G.TAU54_3883) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226156[] = {P15_94535, Value((((num(({ const Value t226157[] = {get(q2_94533, NM(495), SITE(141345)), Value(e_94538), Value(2.0)}; call(G.hash_268, undefined, t226157, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94539))))), Value((less(({ const Value t226158[] = {get(q2_94533, NM(495), SITE(141346)), Value(e_94538), Value(3.0)}; call(G.hash_268, undefined, t226158, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94537, Value(hop2_94540)}; call(G.crowBird_4066, undefined, t226156, uint32_t(5)); });
}
} }
return undefined;
}
// anglers 126743
Value w15812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94783 = c[0]; Value q2_94784 = c[1]; Value T6_94785 = c[2]; 
if ((less(({ const Value t226947 = get(K2_94783, NM(104), SITE(141836)); ({ const Value t226948[] = {add(get(q2_94784, NM(103), SITE(141837)), Value(4.0)), Value(70.0)}; invoke(t226947, NM(81), SITE(141838), t226948, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t226949 = get(K2_94783, NM(104), SITE(141839)); ({ const Value t226950[] = {add(get(q2_94784, NM(103), SITE(141840)), Value(4.0)), Value(96.0)}; invoke(t226949, NM(81), SITE(141841), t226950, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_94786 = (1.0 + double(i32((num(({ const Value t226951 = T6_94785; ({ const Value t226952[] = {Value(1.0)}; invoke(t226951, NM(61), SITE(141842), t226952, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_94787 = ({ const Value t226953[] = {K2_94783, T6_94785}; call(G.at11_4051, undefined, t226953, uint32_t(2)); });
{ double j_94788 = 0.0;
for (; (j_94788 < n3_94786); (j_94788 = (j_94788 + 1.0))) {
{
(void)({ const Value t226955 = K2_94783; ({ const Value t226956[] = {({ Value t226957 = get(q2_94784, NM(103), SITE(141843)); add(t226957, Value((j_94788 * 3.0))); }), get(q2_94784, NM(493), SITE(141844)), ({ Obj* t226958 = object(6); copyInto(t226958, ({ const Value t226959 = K2_94783; ({ const Value t226960[] = {({ Value t226961 = get(q2_94784, NM(495), SITE(141845)); add(t226961, Value(j_94788)); })}; invoke(t226959, NM(631), SITE(141846), t226960, uint32_t(1)); }); })); t226958->put(NM(361), TX(1320)); t226958->put(NM(801), TX(1384)); t226958->put(NM(370), Value(1.0)); t226958->put(NM(297), Value(2.0)); t226958->put(NM(469), TX(13792)); Value{t226958}; })}; invoke(t226955, NM(505), SITE(141847), t226956, uint32_t(3)); }); });
double w_94789 = (0.08 * std::sin(({ double t226962 = (num(get(K2_94783, NM(502), SITE(141848))) * 0.9); (t226962 + j_94788); })));
(void)({ const Value t226963 = P15_94787; ({ const Value t226964[] = {listed({listed({Value(((j_94788 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_94788 * 3.0) + 1.6)), Value(2.6), Value(((j_94788 * 3.0) + 3.4)), Value((2.9 + w_94789))})}), null, get(T6_94785, NM(190), SITE(141849))}; invoke(t226963, NM(747), SITE(141850), t226964, uint32_t(3)); }); });
(void)({ const Value t226965 = P15_94787; ({ const Value t226966[] = {listed({listed({listed({Value(((j_94788 * 3.0) + 3.4)), Value((2.9 + w_94789))}), listed({Value(((j_94788 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_94785, NM(190), SITE(141851)), Value(0.5)}; invoke(t226965, NM(210), SITE(141852), t226966, uint32_t(3)); }); });
(void)({ const Value t226967 = P15_94787; ({ const Value t226968[] = {Value(((j_94788 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t226970 = ({ const Value t226969[] = {K2_94783}; call(G.near6_3171, undefined, t226969, uint32_t(1)); }); ({ const Value t226971[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t226970, undefined, t226971, uint32_t(1)); }); })}; invoke(t226967, NM(476), SITE(141853), t226968, uint32_t(5)); }); });
}
} }
return undefined;
}
// valley3 127574
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value X_95270 = c[0]; Value z_95271 = c[1]; Value base11_95272 = c[2]; Value k_95273 = c[3]; Value sd_95274 = c[4]; 
Value n3_95275 = ({ const Value t228026[] = {sd_95274, k_95273, X_95270, Value(((num(z_95271) * 0.42) + 200.0)), Value(((num(z_95271) * 0.15) + 60.0)), Value(((num(z_95271) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228026, uint32_t(6)); }); double edge7_95276 = (210.0 + (90.0 * num(({ const Value t228027[] = {sd_95274, Value(611.0), Value((num(X_95270) / 1100.0))}; call(G.noise_269, undefined, t228027, uint32_t(3)); })))); double off3_95277 = Jmax(0.0, (num(z_95271) - edge7_95276)); Value r4_95278 = ({ const Value t228028[] = {sd_95274, add(k_95273, Value(100.0)), X_95270, Value(((num(z_95271) * 0.24) + 260.0))}; call(G.ribs2_4103, undefined, t228028, uint32_t(4)); });
return Value(({ double t228033 = ({ double t228032 = ({ double t228031 = ({ double t228030 = ({ double t228029 = (num(base11_95272) - 0.5); (t228029 + ((Jmin(num(z_95271), 260.0) * 0.006) * num(n3_95275))); }); (t228030 + ((Jmin(off3_95277, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95278))))); }); (t228031 + (less(z_95271, Value(1500.0), 1) ? (200.0 * num(r4_95278)) : 0.0)); }); (t228032 + (less(z_95271, Value(5000.0), 1) ? (460.0 * num(r4_95278)) : 0.0)); }); (t228033 + (less(z_95271, Value(12000.0), 1) ? (700.0 * num(r4_95278)) : 0.0)); }));
}
// species 128121
Value w15923(const Call& c) { (void)c;     Value r4_95310 = c[0]; 
return (less(r4_95310, Value(0.56), 0) ? listed({TX(2387), Value(13.0), Value(26.0)}) : (less(r4_95310, Value(0.8), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95310, Value(0.9), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// species 128170
Value w15927(const Call& c) { (void)c;     Value r4_95314 = c[0]; 
return (less(r4_95314, Value(0.34), 0) ? listed({TX(2477), Value(5.0), Value(10.0)}) : (less(r4_95314, Value(0.66), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95314, Value(0.92), 0) ? listed({TX(2387), Value(11.0), Value(20.0)}) : listed({TX(2439), Value(5.0), Value(9.0)}))));
}
// mixc6 129039
Value w16024(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95758 = c[0]; Value b_95759 = c[1]; Value t_95760 = c[2]; 
return listed({({ const Value t228970[] = {element(a2_95758, 0.0), element(b_95759, 0.0), t_95760}; call(G.mix3_265, undefined, t228970, uint32_t(3)); }), ({ const Value t228971[] = {element(a2_95758, 1.0), element(b_95759, 1.0), t_95760}; call(G.mix3_265, undefined, t228971, uint32_t(3)); }), ({ const Value t228972[] = {element(a2_95758, 2.0), element(b_95759, 2.0), t_95760}; call(G.mix3_265, undefined, t228972, uint32_t(3)); })});
}
// sh 130633
Value w16076(const Call& c) { (void)c;     Value c2_95926 = c[0]; Value k_95927 = c[1]; 
return ({ const Value t229180 = c2_95926; ({ const Value t229181[] = {Value(function(w16077, "", 1, {k_95927}, 2))}; invoke(t229180, NM(16), SITE(143263), t229181, uint32_t(1)); }); });
}
// function 130917
Value w16121(const Call& c) { (void)c;   const Value y_96266 = c.fn->held_()[0];   
return y_96266;
}
// function 131037
Value w16130(const Call& c) { (void)c;   const Value T6_96322 = c.fn->held_()[0]; const double m3_96328 = num(c.fn->held_()[1]); const Value x_96334 = c.fn->held_()[2]; const double O2_96329 = num(c.fn->held_()[3]);  Value z_96335 = c[0]; 
return ({ const Value t229788 = T6_96322; ({ const Value t229789[] = {add(Value(m3_96328), x_96334), add(Value(O2_96329), z_96335)}; invoke(t229788, NM(145), SITE(143544), t229789, uint32_t(2)); }); });
}
// near 131441
Value w16154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96422 = c[0]; Value b_96423 = c[1]; 
Value out10_96424 = Value(array());
for (Walk t229885(({ const Value t229886 = get(get(self, NM(186), SITE(143592)), NM(4), SITE(143593)); ({ const Value t229887[] = {Value((num(a2_96422) - G.REACH7_4325)), add(b_96423, Value(G.REACH7_4325)), TX(616)}; invoke(t229886, NM(100), SITE(143594), t229887, uint32_t(3)); }); })); t229885.next();) { Value i_96425 = t229885.now();
{
if (!truthy(({ const Value t229888[] = {i_96425}; call(G.isTrain_1104, undefined, t229888, uint32_t(1)); }))) {
continue;
}
Value g_96426 = ({ const Value t229889 = get(get(self, NM(186), SITE(143595)), NM(3389), SITE(143596)); ({ const Value t229890[] = {i_96425, Value(4.6)}; invoke(t229889, NM(1613), SITE(143597), t229890, uint32_t(2)); }); });
if (((!truthy(({ const Value t229891[] = {g_96426}; call(G.isTrain_1104, undefined, t229891, uint32_t(1)); })) || less(a2_96422, add(({ Value t229893 = get(g_96426, NM(103), SITE(143598)); add(t229893, get(({ Value t229892 = G.LINES2_4323; element(t229892, get(g_96426, NM(478), SITE(143599))); }), NM(295), SITE(143600))); }), Value(80.0)), 1)) || less(b_96423, Value((({ Value t229895 = get(g_96426, NM(103), SITE(143601)); (num(t229895) - num(get(({ Value t229894 = G.LINES2_4323; element(t229894, get(g_96426, NM(478), SITE(143602))); }), NM(295), SITE(143603)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t229896 = out10_96424; ({ const Value t229897[] = {({ const Value t229898 = self; ({ const Value t229899[] = {g_96426}; invoke(t229898, NM(49), SITE(143604), t229899, uint32_t(1)); }); })}; invoke(t229896, NM(2), SITE(143605), t229897, uint32_t(1)); }); });
}
}
return out10_96424;
}
// lamp 132717
Value w16234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96897 = c[0]; Value d_96898 = c[1]; Value y_96899 = c[2]; Value t230480 = c[3]; if (t230480.undef()) t230480 = Value(object()); Value o_96900 = t230480; 
(void)({ const Value t230481 = get(self, NM(197), SITE(143990)); ({ const Value t230482[] = {({ Obj* t230483 = object(8); t230483->put(NM(477), X_96897); t230483->put(NM(550), d_96898); t230483->put(NM(8), y_96899); t230483->put(NM(61), Value(4.6)); t230483->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t230483->put(NM(60), Value(0.85)); t230483->put(NM(1817), Value(4.4)); copyInto(t230483, o_96900); Value{t230483}; })}; invoke(t230481, NM(2), SITE(143991), t230482, uint32_t(1)); }); });
return undefined;
}
// conc 133366
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97393 = c[0]; Value a2_97394 = c[1]; Value b_97395 = c[2]; 
{ Value X_97396 = a2_97394;
for (; ({ Value t231512 = X_97396; less(t231512, Value((num(b_97395) - 0.1)), 0); }); (void)(X_97396 = add(X_97396, Value(10.0)))) {
{
double i_97397 = Jround((num(X_97396) / 10.0)); Value p_97398 = ((less(X_97396, Value(140.0), 0) || (std::fabs(({ Value t231513 = X_97396; (num(t231513) - num(get(K2_97393, NM(586), SITE(144477)))); })) < 90.0)) ? Value(double(i32(i_97397) & i32(1.0))) : Value((Jmod(i_97397, 5.0) == 0.0))); Value c2_97399 = (truthy(p_97398) ? ({ const Value t231514[] = {({ Value t231516 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t231516, double(i32((num(({ const Value t231515[] = {Value(77.0), Value(i_97397), add(get(K2_97393, NM(103), SITE(144478)), Value(2.0))}; call(G.hash_268, undefined, t231515, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4378, undefined, t231514, uint32_t(2)); }) : ({ const Value t231517[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4378, undefined, t231517, uint32_t(2)); }));
(void)({ const Value t231518 = K2_97393; ({ const Value t231519[] = {X_97396, Value(Jmin(num(b_97395), num(add(X_97396, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t231520[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4378, undefined, t231520, uint32_t(2)); })}; invoke(t231518, NM(621), SITE(144479), t231519, uint32_t(6)); }); });
(void)({ const Value t231521 = K2_97393; ({ const Value t231522[] = {X_97396, Value(Jmin(num(b_97395), num(add(X_97396, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97399}; invoke(t231521, NM(621), SITE(144480), t231522, uint32_t(6)); }); });
(void)({ const Value t231523 = K2_97393; ({ const Value t231524[] = {X_97396, Value(Jmin(num(b_97395), num(add(X_97396, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t231525[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4378, undefined, t231525, uint32_t(2)); })}; invoke(t231523, NM(700), SITE(144481), t231524, uint32_t(7)); }); });
(void)({ const Value t231526 = K2_97393; ({ const Value t231527[] = {X_97396, Value(Jmin(num(b_97395), num(add(X_97396, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t231528[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4378, undefined, t231528, uint32_t(2)); })}; invoke(t231526, NM(621), SITE(144482), t231527, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 134836
Value w16389(const Call& c) { (void)c;     Value q2_97915 = c[0]; 
return get(q2_97915, NM(750), SITE(145310));
}
// function 136173
Value w16535(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98551 = c.fn->held_()[0]; const Value F6_98556 = c.fn->held_()[1]; const Value s2_98580 = c.fn->held_()[2]; const Value side8_98577 = c.fn->held_()[3];  Value v_98581 = c[0]; 
return ({ const Value t234446 = self; ({ const Value t234447[] = {h4_98551, ({ const Value t234448[] = {s2_98580}; call(F6_98556, undefined, t234448, uint32_t(1)); }), Value((num(side8_98577) * num(({ const Value t234449 = v_98581; truthy(t234449) ? t234449 : Value(0.01); }))))}; invoke(t234446, NM(565), SITE(146141), t234447, uint32_t(3)); }); });
}
// function 136271
Value w16555(const Call& c) { (void)c;     Value f3_98734 = c[0]; 
return add(get(f3_98734, NM(1788), SITE(146202)), Value(0.5));
}
// function 136541
Value w16630(const Call& c) { (void)c;   const Value o_99117 = c.fn->held_()[0]; const Value e_99121 = c.fn->held_()[1];  Value f3_99123 = c[0]; 
return add(({ const Value t235058[] = {f3_99123}; call(o_99117, undefined, t235058, uint32_t(1)); }), e_99121);
}
// function 136550
Value w16637(const Call& c) { (void)c;   const Value h4_99135 = c.fn->held_()[0];  Value s2_99145 = c[0]; 
return Value((less(s2_99145, add(get(h4_99135, NM(60), SITE(146516)), Value(12.0)), 1) && less(s2_99145, Value((num(get(h4_99135, NM(129), SITE(146517))) - 12.0)), 0)));
}
// F6 136981
Value w16714(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99500 = c.fn->held_()[0]; const Value V5_99487 = c.fn->held_()[1]; const Value x_99505 = c.fn->held_()[2]; const Value f3_99501 = c.fn->held_()[3]; const double y_99507 = num(c.fn->held_()[4]); const Value z_99506 = c.fn->held_()[5]; const Value b0_99511 = c.fn->held_()[6]; const Value t_99513 = c.fn->held_()[7]; const Value d_99498 = c.fn->held_()[8]; const Value e_99497 = c.fn->held_()[9]; const Value N8_99488 = c.fn->held_()[10]; const Value NH2_99489 = c.fn->held_()[11];  Value m3_99523 = c[0]; Value dp_99524 = c[1]; Value h4_99525 = c[2]; Value tex2_99526 = c[3]; Value sh4_99527 = c[4]; 
Value w_99528 = (less(side8_99500, Value(0.0), 0) ? m3_99523 : Value((-num(m3_99523))));
(void)({ const Value t235661 = V5_99487; ({ const Value t235662[] = {({ Value t235663 = add(x_99505, Value((num(get(f3_99501, NM(126), SITE(147076))) * num(w_99528)))); add(t235663, Value(((num(get(f3_99501, NM(186), SITE(147077))) * num(side8_99500)) * num(dp_99524)))); }), add(Value(y_99507), h4_99525), Value(({ double t235664 = (num(z_99506) - (num(get(f3_99501, NM(186), SITE(147078))) * num(w_99528))); (t235664 + ((num(get(f3_99501, NM(126), SITE(147079))) * num(side8_99500)) * num(dp_99524))); })), Value(f16712(tex2_99526, d_99498, e_99497, N8_99488)), Value(f16713(({ const Value t235665[] = {h4_99525, b0_99511, t_99513}; call(G.clamp4_264, undefined, t235665, uint32_t(3)); }), d_99498, NH2_99489)), Value(0.0), sh4_99527}; invoke(t235661, NM(2), SITE(147080), t235662, uint32_t(7)); }); });
return undefined;
}
// mix10 138783
Value w16819(const Call& c) { (void)c;     Value a2_99854 = c[0]; Value b_99855 = c[1]; Value f3_99856 = c[2]; 
return add(a2_99854, Value(((num(b_99855) - num(a2_99854)) * num(f3_99856))));
}
// blow 138829
Value w16825(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_99864 = c[0]; Value kind3_99865 = c[1]; 
double v_99866 = (num(kmh_99864) / 3.6); Value hard_99867 = ({ const Value t236144[] = {Value((num(kmh_99864) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_4560, undefined, t236144, uint32_t(3)); }); Value fold2_99868 = ({ const Value t236145[] = {Value((((num(kmh_99864) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236146 = element(G.MOST13_4576, kind3_99865); !t236146.none() ? t236146 : Value(1.0); })}; call(G.clamp13_4560, undefined, t236145, uint32_t(3)); }); double mean_99869 = ({ double t236148 = G.G14_4559; (t236148 * num(({ const Value t236147[] = {Value((16.0 + ((num(kmh_99864) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_4560, undefined, t236147, uint32_t(3)); }))); }); double all6_99870 = Jmax(num(add(fold2_99868, Value(0.06))), ((v_99866 * v_99866) / (2.0 * mean_99869))); double give2_99871 = (all6_99870 - num(fold2_99868)); Value e_99872 = ({ const Value t236149[] = {Value((0.33 - (num(fold2_99868) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_4560, undefined, t236149, uint32_t(3)); });
return made(SHAPE(2300), {Value(0.0), Value(v_99866), kmh_99864, hard_99867, fold2_99868, Value(give2_99871), Value(all6_99870), Value(((M_PI * all6_99870) / (2.0 * v_99866))), Value(Jmin(1.6, ({ double t236150 = Jpow((v_99866 * num(e_99872)), 2.0); (t236150 / ((2.0 * 0.55) * G.G14_4559)); }))), e_99872, Value(0.0), Value(0.0), Value(0.0), Value((give2_99871 * ((give2_99871 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_99864, Value(25.0), 0) ? 0.0 : (less(kmh_99864, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_99867))))});
}
// canopy3 140028
Value w16855(const Call& c) { (void)c;      
Value c2_100033 = ({ const Value t236674 = global(NM(5), SITE(147787)); ({ const Value t236675[] = {TX(19)}; invoke(t236674, NM(41), SITE(147788), t236675, uint32_t(1)); }); });
(void)({ const double t236677 = ({ const double t236676 = 256.0; set(c2_100033, NM(42), Value(t236676), SITE(147789)); t236676; }); set(c2_100033, NM(29), Value(t236677), SITE(147790)); t236677; });
Value x_100034 = ({ const Value t236678 = c2_100033; ({ const Value t236679[] = {TX(20)}; invoke(t236678, NM(43), SITE(147791), t236679, uint32_t(1)); }); }); double n3_100035 = 12.0;
{ double i_100037 = 0.0;
for (; (i_100037 < n3_100035); (i_100037 = (i_100037 + 1.0))) {
{
double a2_100038 = (((i_100037 / n3_100035) * M_PI) * 2.0); double b_100039 = ((((i_100037 + 1.0) / n3_100035) * M_PI) * 2.0);
(void)({ const Value t236681 = x_100034; invoke(t236681, NM(119), SITE(147792), nullptr, uint32_t(0)); });
(void)({ const Value t236682 = x_100034; ({ const Value t236683[] = {Value((128.0 + (std::cos(a2_100038) * 14.0))), Value((128.0 + (std::sin(a2_100038) * 14.0)))}; invoke(t236682, NM(326), SITE(147793), t236683, uint32_t(2)); }); });
(void)({ const Value t236684 = x_100034; ({ const Value t236685[] = {Value((128.0 + (std::cos(a2_100038) * 118.0))), Value((128.0 + (std::sin(a2_100038) * 118.0)))}; invoke(t236684, NM(276), SITE(147794), t236685, uint32_t(2)); }); });
double e_100040 = ((a2_100038 + b_100039) / 2.0);
(void)({ const Value t236686 = x_100034; ({ const Value t236687[] = {Value((128.0 + (std::cos(e_100040) * 110.0))), Value((128.0 + (std::sin(e_100040) * 110.0))), Value((128.0 + (std::cos(b_100039) * 118.0))), Value((128.0 + (std::sin(b_100039) * 118.0)))}; invoke(t236686, NM(327), SITE(147795), t236687, uint32_t(4)); }); });
(void)({ const Value t236688 = x_100034; ({ const Value t236689[] = {Value((128.0 + (std::cos(b_100039) * 14.0))), Value((128.0 + (std::sin(b_100039) * 14.0)))}; invoke(t236688, NM(276), SITE(147796), t236689, uint32_t(2)); }); });
(void)({ const Value t236690 = x_100034; invoke(t236690, NM(277), SITE(147797), nullptr, uint32_t(0)); });
(void)({ const Value t236691 = (truthy(double(i32(i_100037) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100034, NM(27), t236691, SITE(147798)); t236691; });
(void)({ const Value t236692 = x_100034; invoke(t236692, NM(204), SITE(147799), nullptr, uint32_t(0)); });
(void)({ const Value t236693 = TX(13911); set(x_100034, NM(289), t236693, SITE(147800)); t236693; });
(void)({ const double t236694 = 2.0; set(x_100034, NM(290), Value(t236694), SITE(147801)); t236694; });
(void)({ const Value t236695 = x_100034; invoke(t236695, NM(291), SITE(147802), nullptr, uint32_t(0)); });
}
} }
Value g_100036 = ({ const Value t236696 = x_100034; ({ const Value t236697[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t236696, NM(44), SITE(147803), t236697, uint32_t(6)); }); });
(void)({ const Value t236698 = g_100036; ({ const Value t236699[] = {Value(0.0), TX(308)}; invoke(t236698, NM(45), SITE(147804), t236699, uint32_t(2)); }); });
(void)({ const Value t236700 = g_100036; ({ const Value t236701[] = {Value(1.0), TX(13912)}; invoke(t236700, NM(45), SITE(147805), t236701, uint32_t(2)); }); });
(void)({ const Value t236702 = TX(533); set(x_100034, NM(517), t236702, SITE(147806)); t236702; });
(void)({ const Value t236703 = g_100036; set(x_100034, NM(27), t236703, SITE(147807)); t236703; });
(void)({ const Value t236704 = x_100034; ({ const Value t236705[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t236704, NM(46), SITE(147808), t236705, uint32_t(4)); }); });
(void)({ const Value t236706 = TX(524); set(x_100034, NM(517), t236706, SITE(147809)); t236706; });
(void)({ const Value t236707 = TX(13913); set(x_100034, NM(27), t236707, SITE(147810)); t236707; });
(void)({ const Value t236708 = x_100034; ({ const Value t236709[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t236708, NM(46), SITE(147811), t236709, uint32_t(4)); }); });
return c2_100033;
}
// florida 140544
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100079 = c[0]; Value n3_100080 = c[1]; Value l_100081 = restArgs(c, 2); 
return ({ Arr* t236744 = array(2); t236744->push(K2_100079); spread(t236744, l_100081); const Value t236744r = call(G.skyline3_7704, undefined, t236744->a, uint32_t(t236744->n)); keep(t236744); t236744r; });
}
// f3 141245
Value f16951(Value l_100442, Value X_100439, Value z_100440, Value side8_100437, Value d_100441) { 
(void)({ const double t237563 = 0.0; set(l_100442, NM(3252), Value(t237563), SITE(148510)); t237563; });
Value v_100445 = ({ const Value t237564 = l_100442; ({ const Value t237565[] = {X_100439, z_100440, side8_100437}; invoke(t237564, NM(599), SITE(148511), t237565, uint32_t(3)); }); }); Value fan2_100446 = (less(v_100445, Value(9.0), 1) ? get(l_100442, NM(3252), SITE(148512)) : Value(0.0)); double r4_100447 = (2.5 + (num(d_100441) * 0.04));
return listed({v_100445, ({ const Value t237566 = l_100442; ({ const Value t237567[] = {Value((num(X_100439) - 3.0)), z_100440, side8_100437}; invoke(t237566, NM(599), SITE(148513), t237567, uint32_t(3)); }); }), ({ const Value t237568 = l_100442; ({ const Value t237569[] = {add(X_100439, Value(3.0)), z_100440, side8_100437}; invoke(t237568, NM(599), SITE(148514), t237569, uint32_t(3)); }); }), ({ const Value t237570 = l_100442; ({ const Value t237571[] = {X_100439, Value((num(z_100440) - r4_100447)), side8_100437}; invoke(t237570, NM(599), SITE(148515), t237571, uint32_t(3)); }); }), ({ const Value t237572 = l_100442; ({ const Value t237573[] = {X_100439, add(z_100440, Value(r4_100447)), side8_100437}; invoke(t237572, NM(599), SITE(148516), t237573, uint32_t(3)); }); }), fan2_100446});
}
// function 141375
Value w16965(const Call& c) { (void)c;   const double q2_100578 = num(c.fn->held_()[0]);  Value v_100580 = c[0]; 
return Value((num(v_100580) * q2_100578));
}
// function 141396
Value w16967(const Call& c) { (void)c;     Value q2_100589 = c[0]; 
return Value((!truthy(get(q2_100589, NM(137), SITE(148718))) && less(get(q2_100589, NM(718), SITE(148719)), Value(14.0), 1)));
}
// get 141622
Value f17013(Value s2_100840, Value K2_100832, Value line10_100716, Value span7_100760, Value fine2_100691, Value D11_100690, Value side8_100759) { 
Value l_100841 = ({ const Value t238623 = K2_100832; ({ const Value t238624[] = {f17010(s2_100840, fine2_100691, D11_100690, side8_100759)}; invoke(t238623, NM(75), SITE(149426), t238624, uint32_t(1)); }); });
if (!truthy(l_100841)) {
{
Value p_100842 = ({ const Value t238625[] = {s2_100840}; call(line10_100716, undefined, t238625, uint32_t(1)); });
(void)({ const Value t238626 = K2_100832; ({ const Value t238627[] = {f17010(s2_100840, fine2_100691, D11_100690, side8_100759), (l_100841 = ({ const Value t238629 = ({ const Value t238628[] = {p_100842}; call(span7_100760, undefined, t238628, uint32_t(1)); }); ({ const Value t238630[] = {Value(function(w17014, "", 1, {}, 2))}; invoke(t238629, NM(16), SITE(149427), t238630, uint32_t(1)); }); }))}; invoke(t238626, NM(76), SITE(149428), t238627, uint32_t(2)); }); });
}
}
return l_100841;
}
// G22 141695
Value f17021(Value q2_100898, Value up6_100887, Value LG_100717, Box* i_100870, Value lp_100888, Value at19_100720, double o_100889, Value oy_100698) { 
Value p_100899 = (equal(q2_100898, up6_100887) ? (truthy(get(element(LG_100717, i_100870->v), NM(1793), SITE(149441))) ? element(LG_100717, i_100870->v) : element(LG_100717, add(i_100870->v, Value(1.0)))) : lp_100888);
return f16995(p_100899, Value(o_100889), Value((num(get(p_100899, NM(542), SITE(149442))) - 0.6)), oy_100698);
}
// signal 142100
Value w17100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101230 = c[0]; Value i_101231 = c[1]; Value at19_101232 = c[2]; Value out10_101233 = c[3]; 
Value p_101234 = ({ const Value t239176 = self; ({ const Value t239177[] = {Value((num(get(i_101231, NM(103), SITE(149885))) - 1.0)), out10_101233}; invoke(t239176, NM(178), SITE(149886), t239177, uint32_t(2)); }); });
for (Walk t239178(listed({listed({add(({ Value t239180 = get(p_101234, NM(1785), SITE(149887)); add(t239180, Value(G.KERB2_1978)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t239181 = (-num(get(p_101234, NM(1784), SITE(149888)))); (t239181 - G.KERB2_1978); }) - 0.07)), Value((-1.0))})})); t239178.next();) { const Value t239179 = listOf(t239178.now()); Value o_101235 = element(t239179, 0.0); Value dir_101236 = element(t239179, 1.0);
{
(void)({ const Value t239182 = self; ({ const Value t239183[] = {L5_101230, p_101234, at19_101232, o_101235, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4702}; invoke(t239182, NM(1097), SITE(149889), t239183, uint32_t(8)); }); });
(void)({ const Value t239184 = self; ({ const Value t239185[] = {L5_101230, p_101234, at19_101232, Value((num(o_101235) - (Jsign(num(o_101235)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4702, Value(5.3)}; invoke(t239184, NM(1097), SITE(149890), t239185, uint32_t(9)); }); });
(void)({ const Value t239186 = self; ({ const Value t239187[] = {L5_101230, p_101234, at19_101232, Value((num(o_101235) - (Jsign(num(o_101235)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t239186, NM(1097), SITE(149891), t239187, uint32_t(9)); }); });
if (less(dir_101236, Value(0.0), 1)) {
(void)({ const Value t239190 = ({ const Value t239189 = out10_101233; Value t239188 = get(t239189, NM(3500), SITE(149892)); if (!truthy(t239188)) { t239188 = Value(array()); set(t239189, NM(3500), t239188, SITE(149893)); } t239188; }); ({ const Value t239191[] = {made(SHAPE(2327), {i_101231, listed({({ const Value t239192[] = {p_101234, Value((num(o_101235) - 2.9)), add(get(p_101234, NM(542), SITE(149894)), Value(5.6))}; call(at19_101232, undefined, t239192, uint32_t(3)); }), ({ const Value t239193[] = {p_101234, Value((num(o_101235) - 2.9)), add(get(p_101234, NM(542), SITE(149895)), Value(5.27))}; call(at19_101232, undefined, t239193, uint32_t(3)); }), ({ const Value t239194[] = {p_101234, Value((num(o_101235) - 2.9)), add(get(p_101234, NM(542), SITE(149896)), Value(4.94))}; call(at19_101232, undefined, t239194, uint32_t(3)); })})})}; invoke(t239190, NM(2), SITE(149897), t239191, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142129
Value w17109(const Call& c) { (void)c;     Value i_101270 = c[0]; 
return Value(equal(get(i_101270, NM(83), SITE(150015)), TX(495)));
}
// function 142622
Value w17189(const Call& c) { (void)c;   const Value st6_101695 = c.fn->held_()[0];  Value K2_101752 = c[0]; 
return ({ const Value t240455 = get(get(st6_101695, NM(4), SITE(151253)), NM(104), SITE(151254)); ({ const Value t240456[] = {K2_101752}; invoke(t240455, NM(1499), SITE(151255), t240456, uint32_t(1)); }); });
}
// drape 142833
Value w17202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101892 = c[0]; Value out10_101893 = c[1]; Value p_101894 = c[2]; Value ground8_101895 = c[3]; Value flip4_101896 = c[4]; 
Value c2_101897 = get(i_101892, NM(1820), SITE(151474)); Value q2_101898 = get(i_101892, NM(806), SITE(151475)); Value w_101899 = get(self, NM(4), SITE(151476)); Value n3_101900 = ({ const Value t240605[] = {Value(std::ceil(({ double t240607 = ({ Value t240606 = get(c2_101897, NM(322), SITE(151477)); (num(t240606) - num(get(c2_101897, NM(321), SITE(151478)))); }); (t240607 / (truthy(get(i_101892, NM(212), SITE(151479))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t240605, uint32_t(3)); }); Value r0_101901 = ({ const Value t240608[] = {p_101894, get(i_101892, NM(677), SITE(151480))}; call(G.square_4149, undefined, t240608, uint32_t(2)); }); Value l0_101902 = ({ const Value t240609[] = {p_101894, get(i_101892, NM(677), SITE(151481))}; call(G.bow2_4151, undefined, t240609, uint32_t(2)); }); Value V5_101903 = Value(array()); Value at19_101904 = Value(function(w17203, "at19", 1, {n3_101900, c2_101897, r0_101901, l0_101902, q2_101898, flip4_101896, out10_101893, i_101892, ground8_101895, w_101899, self}, 2));
Value a2_101905 = ({ const Value t240610[] = {Value(0.0)}; call(at19_101904, undefined, t240610, uint32_t(1)); });
Value first4_101906 = a2_101905;
{ double e_101913 = 1.0;
for (; less(Value(e_101913), n3_101900, 2); (e_101913 = (e_101913 + 1.0))) {
{
Value b_101914 = ({ const Value t240612[] = {Value(e_101913)}; call(at19_101904, undefined, t240612, uint32_t(1)); });
(void)({ const Value t240613 = V5_101903; ({ const Value t240614[] = {element(a2_101905, 0.0), ({ Value t240615 = element(a2_101905, 1.0); add(t240615, get(c2_101897, NM(368), SITE(151482))); }), element(a2_101905, 2.0), element(a2_101905, 3.0), Value(1.0), element(b_101914, 0.0), ({ Value t240616 = element(b_101914, 1.0); add(t240616, get(c2_101897, NM(368), SITE(151483))); }), element(b_101914, 2.0), element(b_101914, 3.0), Value(1.0), element(b_101914, 0.0), ({ Value t240617 = element(b_101914, 1.0); add(t240617, get(c2_101897, NM(369), SITE(151484))); }), element(b_101914, 2.0), element(b_101914, 3.0), Value(0.0), element(a2_101905, 0.0), ({ Value t240618 = element(a2_101905, 1.0); add(t240618, get(c2_101897, NM(368), SITE(151485))); }), element(a2_101905, 2.0), element(a2_101905, 3.0), Value(1.0), element(b_101914, 0.0), ({ Value t240619 = element(b_101914, 1.0); add(t240619, get(c2_101897, NM(369), SITE(151486))); }), element(b_101914, 2.0), element(b_101914, 3.0), Value(0.0), element(a2_101905, 0.0), ({ Value t240620 = element(a2_101905, 1.0); add(t240620, get(c2_101897, NM(369), SITE(151487))); }), element(a2_101905, 2.0), element(a2_101905, 3.0), Value(0.0)}; invoke(t240613, NM(2), SITE(151488), t240614, uint32_t(30)); }); });
(void)(a2_101905 = b_101914);
}
} }
(void)({ const Value t240621 = self; ({ const Value t240622[] = {i_101892, out10_101893, p_101894, get(i_101892, NM(677), SITE(151489)), get(i_101892, NM(191), SITE(151490)), listed({element(first4_101906, 0.0), element(first4_101906, 2.0)}), listed({element(a2_101905, 0.0), element(a2_101905, 2.0)}), Value(0.0), Value((truthy(flip4_101896) ? 1.0 : 0.0)), Value((truthy(flip4_101896) ? 0.0 : 1.0))}; invoke(t240621, NM(3511), SITE(151491), t240622, uint32_t(10)); }); });
(void)({ const Value t240626 = ({ const Value t240623 = get(self, NM(522), SITE(151492)); ({ const Value t240624[] = {TX(2617), ({ const Value t240625[] = {V5_101903}; construct(global(NM(205), SITE(151493)), t240625, uint32_t(1)); })}; invoke(t240623, NM(1889), SITE(151494), t240624, uint32_t(2)); }); }); set(i_101892, NM(302), t240626, SITE(151495)); t240626; });
return undefined;
}
// function 143063
Value w17238(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102218 = c[0]; 
return ({ const Value t241072 = self; ({ const Value t241073[] = {k_102218}; invoke(t241072, NM(2480), SITE(151880), t241073, uint32_t(1)); }); });
}
// mips 145367
Value w17401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102896 = c[0]; 
(void)({ const Value t242635 = self; ({ const Value t242636[] = {TX(13937), get(t_102896, NM(80), SITE(153239))}; invoke(t242635, NM(1173), SITE(153240), t242636, uint32_t(2)); }); });
return undefined;
}
// function 145657
Value w17436(const Call& c) { (void)c;     Value a2_102978 = c[0]; Value b_102979 = c[1]; 
return Value(({ Value t242989 = get(element(a2_102978, 1.0), NM(446), SITE(153701)); (num(t242989) - num(get(element(b_102979, 1.0), NM(446), SITE(153702)))); }));
}
// able 145912
Value w17462(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5098;
}
// function 146066
Value w17480(const Call& c) { (void)c;   const Value y_103156 = c.fn->held_()[0]; const Value PY_103160 = c.fn->held_()[1]; const double r4_103157 = num(c.fn->held_()[2]);  Value h4_103163 = c[0]; Value z__103164 = c[1]; 
return add(y_103156, Value(((num(({ const Value t243531[] = {h4_103163, z__103164}; call(PY_103160, undefined, t243531, uint32_t(2)); })) - num(y_103156)) * r4_103157)));
}
// run9 146111
Value w17489(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103191 = c.fn->held_()[0]; const Value s2_103178 = c.fn->held_()[1]; const Value T6_103182 = c.fn->held_()[2]; const Value side8_103190 = c.fn->held_()[3]; const Value w_103175 = c.fn->held_()[4]; const Value E2_103183 = c.fn->held_()[5]; const Value hall5_103187 = c.fn->held_()[6];  Value S44_103195 = c[0]; Value z_103196 = c[1]; Value H7_103197 = c[2]; Value X_103198 = c[3]; Value d_103199 = c[4]; Value j_103200 = c[5]; Value off3_103201 = c[6]; Value a0_103202 = c[7]; Value b0_103203 = c[8]; 
{ double e_103204 = 0.0;
for (; ({ double t243584 = e_103204; less(Value(t243584), get(S44_103195, NM(126), SITE(154235)), 0); }); (e_103204 = (e_103204 + 1.0))) {
{
double C7_103205 = (num(X_103198) - ({ double t243585 = (num(d_103199) * e_103204); (t243585 * num(get(S44_103195, NM(380), SITE(154236)))); })); double x02_103206 = (C7_103205 - (num(get(S44_103195, NM(85), SITE(154237))) / 2.0)); double x12_103207 = (C7_103205 + (num(get(S44_103195, NM(85), SITE(154238))) / 2.0));
if ((less(Value(x02_103206), a0_103202, 0) || less(Value(x12_103207), b0_103203, 1))) {
continue;
}
Value f3_103208 = ({ const Value t243586 = Q6_103191; ({ const Value t243587[] = {Value((less(d_103199, Value(0.0), 1) ? x12_103207 : x02_103206))}; invoke(t243586, NM(103), SITE(154239), t243587, uint32_t(1)); }); }); Value r4_103209 = ({ const Value t243588 = Q6_103191; ({ const Value t243589[] = {Value((less(d_103199, Value(0.0), 1) ? x02_103206 : x12_103207))}; invoke(t243588, NM(103), SITE(154240), t243589, uint32_t(1)); }); });
if (((Jmax(num(f3_103208), num(r4_103209)) < (num(s2_103178) - 30.0)) || less(Value(Jmin(num(f3_103208), num(r4_103209))), add(s2_103178, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t243590 = self; ({ const Value t243591[] = {S44_103195, f17490(f3_103208, T6_103182, side8_103190, z_103196, w_103175, off3_103201, E2_103183, H7_103197), f17490(r4_103209, T6_103182, side8_103190, z_103196, w_103175, off3_103201, E2_103183, H7_103197), Value(e_103204), j_103200, Value((truthy(hall5_103187) ? 8.0 : 0.0))}; invoke(t243590, NM(2931), SITE(154241), t243591, uint32_t(6)); }); });
}
} }
return undefined;
}
// place 147736
Value w17590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103914 = c[0]; Value K2_103915 = c[1]; Value s2_103916 = c[2]; Value own9_103917 = c[3]; 
Value w_103918 = get(A3_103914, NM(4), SITE(155697)); Value t_103919 = get(A3_103914, NM(1556), SITE(155698)); Value l_103920 = get(self, NM(117), SITE(155699)); Value tail4_103921 = ({ const Value t245381 = self; Value t245380 = get(t245381, NM(394), SITE(155700)); if (!truthy(t245380)) { t245380 = Value(array()); set(t245381, NM(394), t245380, SITE(155701)); } t245380; });
(void)({ const double t245383 = ({ const double t245382 = 0.0; set(tail4_103921, NM(82), Value(t245382), SITE(155702)); t245382; }); set(l_103920, NM(82), Value(t245383), SITE(155703)); t245383; });
Value land2_103922 = get(get(w_103918, NM(104), SITE(155704)), NM(80), SITE(155705)); Value H7_103923 = Value(function(w17591, "H7", 1, {w_103918}, 2));
Value rolls_103924 = Value(function(w17592, "rolls", 1, {self}, 2));
for (Walk t245384(get(get(self, NM(790), SITE(155706)), NM(117), SITE(155707))); t245384.next();) { Value o_103930 = t245384.now();
{
double d_103931 = (num(get(o_103930, NM(103), SITE(155708))) - num(s2_103916));
if (((d_103931 < (-G.TAIL_4903)) || (d_103931 > 1500.0))) {
continue;
}
bool past_103932 = (d_103931 < (-14.0));
if ((past_103932 && !(less(get(o_103930, NM(370), SITE(155709)), Value(0.0), 1) && less(get(o_103930, NM(3609), SITE(155710)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t245385[] = {o_103930}; call(rolls_103924, undefined, t245385, uint32_t(1)); });
const Value t245387 = listOf(({ const Value t245386[] = {o_103930, land2_103922}; call(G.keyOf_4902, undefined, t245386, uint32_t(2)); })); Value key7_103933 = element(t245387, 0.0); Value spec2_103934 = element(t245387, 1.0);
Value parts5_103935 = ({ const Value t245388 = get(A3_103914, NM(173), SITE(155711)); ({ const Value t245389[] = {key7_103933, spec2_103934}; invoke(t245388, NM(1137), SITE(155712), t245389, uint32_t(2)); }); });
if (!truthy(parts5_103935)) {
continue;
}
Value aside7_103936 = ({ double t245396 = (-(num(({ const Value t245390 = w_103918; ({ const Value t245391[] = {get(o_103930, NM(103), SITE(155713)), get(o_103930, NM(81), SITE(155714)), get(o_103930, NM(370), SITE(155715))}; invoke(t245390, NM(493), SITE(155716), t245391, uint32_t(3)); }); })) - 30.0)); add(Value(t245396), ({ const Value t245395 = ({ Value t245393; t245393 = get(({ const Value t245394 = get(o_103930, NM(1563), SITE(155717)); if (t245394.none()) goto L245392; get(t245394, NM(124), SITE(155718)); }), NM(271), SITE(155719)); L245392: t245393; }); truthy(t245395) ? t245395 : Value(0.0); })); }); Value bad_103937 = ({ Value t245398; t245398 = ({ const Value t245399 = get(o_103930, NM(1563), SITE(155720)); if (t245399.none()) goto L245397; get(t245399, NM(124), SITE(155721)); }); L245397: t245398; }); Value own__103938 = ({ const Value t245401 = o_103930; Value t245400 = get(t245401, NM(3610), SITE(155722)); if (!truthy(t245400)) { t245400 = Value(object()); set(t245401, NM(3610), t245400, SITE(155723)); } t245400; }); Value st6_103939 = ({ const Value t245402[] = {o_103930, Value(function(w17593, "", 0, {o_103930, H7_103923}, 2))}; call(G.sure_4901, undefined, t245402, uint32_t(2)); });
if (!truthy(st6_103939)) {
continue;
}
if (({ Value t245403 = get(own__103938, NM(502), SITE(155724)); !equal(t245403, get(self, NM(502), SITE(155725))); })) {
{
(void)({ const Value t245404 = get(self, NM(502), SITE(155726)); set(own__103938, NM(502), t245404, SITE(155727)); t245404; });
(void)({ Value t245420 = get(o_103930, NM(103), SITE(155728)); Value t245421 = get(o_103930, NM(370), SITE(155729)); double t245422 = (0.28 * num(get(element(parts5_103935, 0.0), NM(85), SITE(155730)))); Value t245423 = get(self, NM(2637), SITE(155731)); double t245424 = ({ double t245409 = ({ double t245408 = Jpow(num(({ const Value t245405 = get(o_103930, NM(296), SITE(155732)); truthy(t245405) ? t245405 : Value(0.0); })), 2.0); (t245408 * num(get(({ const Value t245406 = t_103919; ({ const Value t245407[] = {get(o_103930, NM(103), SITE(155733)), Value(object())}; invoke(t245406, NM(81), SITE(155734), t245407, uint32_t(2)); }); }), NM(152), SITE(155735)))); }); (t245409 * num(get(o_103930, NM(370), SITE(155736)))); }); Value t245425 = ({ const Value t245410 = get(o_103930, NM(60), SITE(155737)); truthy(t245410) ? t245410 : Value(0.0); }); Value t245426 = (truthy(get(o_103930, NM(1510), SITE(155742))) ? ({ const Value t245411 = G.BIKES2_4897; ({ const Value t245412[] = {get(o_103930, NM(152), SITE(155738))}; invoke(t245411, NM(84), SITE(155739), t245412, uint32_t(1)); }); }) : ({ const Value t245413 = G.TWO_4898; ({ const Value t245414[] = {get(o_103930, NM(152), SITE(155740))}; invoke(t245413, NM(84), SITE(155741), t245414, uint32_t(1)); }); })); Value t245427 = element(parts5_103935, 1.0); f894(own__103938, t245420, aside7_103936, t245421, t245422, t245423, t245424, t245425, t245426, t245427, (truthy((truthy(get(o_103930, NM(1510), SITE(155748))) ? ({ const Value t245416 = G.BIKES2_4897; ({ const Value t245417[] = {get(o_103930, NM(152), SITE(155744))}; invoke(t245416, NM(84), SITE(155745), t245417, uint32_t(1)); }); }) : ({ const Value t245418 = G.TWO_4898; ({ const Value t245419[] = {get(o_103930, NM(152), SITE(155746))}; invoke(t245418, NM(84), SITE(155747), t245419, uint32_t(1)); }); }))) ? ({ const Value t245415 = get(o_103930, NM(787), SITE(155743)); truthy(t245415) ? t245415 : Value(0.0); }) : null)); });
if (truthy(get(o_103930, NM(3012), SITE(155749)))) {
{
if (truthy(get(own__103938, NM(708), SITE(155750)))) {
(void)({ const Value t245428 = get(own__103938, NM(708), SITE(155751)); const Value t245430 = get(t245428, NM(278), SITE(155752)); const Value t245431 = add(t245430, Value(({ double t245432 = (0.8 * num(get(o_103930, NM(3012), SITE(155753)))); (t245432 * num(get(o_103930, NM(370), SITE(155754)))); }))); set(t245428, NM(278), t245431, SITE(155755)); t245431; });
} else {
(void)({ const Value t245433 = own__103938; const Value t245435 = get(t245433, NM(374), SITE(155756)); const Value t245436 = add(t245435, Value(({ double t245437 = (0.09 * num(get(o_103930, NM(3012), SITE(155757)))); (t245437 * num(get(o_103930, NM(370), SITE(155758)))); }))); set(t245433, NM(374), t245436, SITE(155759)); t245436; });
}
(void)({ const double t245438 = 0.0; set(o_103930, NM(3012), Value(t245438), SITE(155760)); t245438; });
}
}
Value g_103940 = get(o_103930, NM(665), SITE(155761));
if (truthy(({ const Value t245440 = g_103940; !truthy(t245440) ? t245440 : Value(({ Value t245439 = get(g_103940, NM(81), SITE(155762)); equal(t245439, get(get(self, NM(790), SITE(155763)), NM(502), SITE(155764))); })); }))) {
{
(void)({ const Value t245441 = get(g_103940, NM(847), SITE(155765)); set(own__103938, NM(847), t245441, SITE(155766)); t245441; });
(void)({ const Value t245442 = get(g_103940, NM(848), SITE(155767)); set(own__103938, NM(848), t245442, SITE(155768)); t245442; });
(void)({ const Value t245443 = get(g_103940, NM(394), SITE(155769)); set(own__103938, NM(394), t245443, SITE(155770)); t245443; });
}
}
}
}
(void)({ const Value t245444 = parts5_103935; ({ const Value t245445[] = {Value(function(w17594, "", 2, {st6_103939, o_103930, t_103919, aside7_103936, own__103938, Value(past_103932), tail4_103921, l_103920, s2_103916, bad_103937}, 2))}; invoke(t245444, NM(21), SITE(155771), t245445, uint32_t(1)); }); });
}
}
Value G22_103925 = (truthy(({ const bool t245447 = ({ Value t245446 = get(get(self, NM(790), SITE(155774)), NM(117), SITE(155775)); equal(t245446, ({ 0.0; undefined; })); }); t245447 ? Value(t245447) : get(w_103918, NM(482), SITE(155776)); })) ? null : get(get(K2_103915, NM(104), SITE(155772)), NM(1516), SITE(155773))); Value here3_103926 = ({ const Value t245452 = G22_103925; !truthy(t245452) ? t245452 : ({ const Value t245450 = ({ const Value t245448 = w_103918; ({ const Value t245449[] = {Value((num(s2_103916) - 260.0)), add(s2_103916, Value(900.0))}; invoke(t245448, NM(100), SITE(155777), t245449, uint32_t(2)); }); }); ({ const Value t245451[] = {Value(function(w17595, "", 1, {}, 2))}; invoke(t245450, NM(70), SITE(155778), t245451, uint32_t(1)); }); }); });
if (truthy(here3_103926)) {
for (Walk t245453(here3_103926); t245453.next();) { Value i_103949 = t245453.now();
for (Walk t245454(({ Arr* t245455 = array(2); spread(t245455, f4563(w_103918, i_103949)); spread(t245455, (equal(get(G22_103925, NM(495), SITE(155780)), i_103949) ? get(G22_103925, NM(117), SITE(155779)) : Value(array()))); Value{t245455}; })); t245454.next();) { Value o_103950 = t245454.now();
{
double d_103951 = (num(get(o_103950, NM(103), SITE(155781))) - num(s2_103916));
if (((d_103951 < (-14.0)) || (d_103951 > 900.0))) {
continue;
}
(void)({ const Value t245456[] = {o_103950}; call(rolls_103924, undefined, t245456, uint32_t(1)); });
if (truthy(({ const Value t245459 = get(o_103950, NM(3604), SITE(155782)); !truthy(t245459) ? t245459 : Value(({ Value t245458 = get(o_103950, NM(3611), SITE(155783)); !equal(t245458, ({ const Value t245457[] = {o_103950}; call(G.nobody_4771, undefined, t245457, uint32_t(1)); })); })); }))) {
{
Value k_103958 = ({ const Value t245460[] = {o_103950, land2_103922}; call(G.specOf_4773, undefined, t245460, uint32_t(2)); });
if (truthy(({ const Value t245461 = get(A3_103914, NM(173), SITE(155784)); ({ Arr* t245462 = array(1); spread(t245462, k_103958); const Value t245462r = invoke(t245461, NM(1137), SITE(155785), t245462->a, uint32_t(t245462->n)); keep(t245462); t245462r; }); }))) {
{
(void)({ const Value t245463 = k_103958; set(o_103950, NM(3604), t245463, SITE(155786)); t245463; });
(void)({ const Value t245465 = ({ const Value t245464[] = {o_103950}; call(G.nobody_4771, undefined, t245464, uint32_t(1)); }); set(o_103950, NM(3611), t245465, SITE(155787)); t245465; });
}
}
}
} else {
if (!truthy(get(o_103950, NM(3604), SITE(155788)))) {
(void)({ const Value t245467 = ({ const Value t245466[] = {o_103950}; call(G.nobody_4771, undefined, t245466, uint32_t(1)); }); set(o_103950, NM(3611), t245467, SITE(155789)); t245467; });
}
}
const Value t245471 = listOf(({ const Value t245469 = o_103950; Value t245468 = get(t245469, NM(3604), SITE(155790)); if (!truthy(t245468)) { t245468 = ({ const Value t245470[] = {o_103950, land2_103922}; call(G.specOf_4773, undefined, t245470, uint32_t(2)); }); set(t245469, NM(3604), t245468, SITE(155791)); } t245468; })); Value key7_103952 = element(t245471, 0.0); Value spec2_103953 = element(t245471, 1.0); Value parts5_103954 = ({ const Value t245472 = get(A3_103914, NM(173), SITE(155792)); ({ const Value t245473[] = {key7_103952, spec2_103953}; invoke(t245472, NM(1137), SITE(155793), t245473, uint32_t(2)); }); });
if (!truthy(parts5_103954)) {
continue;
}
bool still13_103955 = ((less(get(o_103950, NM(442), SITE(155794)), Value(20.0), 1) && equal(get(o_103950, NM(174), SITE(155795)), Value(99.0))) && !truthy(get(o_103950, NM(1585), SITE(155796)))); Value st6_103956 = ({ const Value t245474[] = {o_103950, Value(function(w17596, "", 0, {o_103950, H7_103923}, 2))}; call(G.sure_4901, undefined, t245474, uint32_t(2)); }); Value lie2_103957 = (still13_103955 ? Value(0.0) : ({ const Value t245475[] = {Value(({ Value t245476 = get(o_103950, NM(103), SITE(155797)); (num(t245476) - num(get(i_103949, NM(103), SITE(155798)))); })), get(o_103950, NM(442), SITE(155799))}; call(G.slope_2013, undefined, t245475, uint32_t(2)); }));
if (truthy(st6_103956)) {
(void)({ const Value t245477 = parts5_103954; ({ const Value t245478[] = {Value(function(w17597, "", 2, {st6_103956, Value(still13_103955), o_103950, t_103919, i_103949, l_103920, s2_103916, H7_103923, lie2_103957, w_103918}, 2))}; invoke(t245477, NM(21), SITE(155800), t245478, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_103918, NM(482), SITE(155801)))) {
(void)({ const Value t245479 = self; ({ const Value t245480[] = {A3_103914, K2_103915, s2_103916, H7_103923}; invoke(t245479, NM(1478), SITE(155802), t245480, uint32_t(4)); }); });
}
(void)({ const Value t245481 = l_103920; ({ const Value t245482[] = {Value(function(w17598, "", 2, {}, 2))}; invoke(t245481, NM(78), SITE(155803), t245482, uint32_t(1)); }); });
if (truthy(own9_103917)) {
{
Value W9_103967 = get(own9_103917, NM(1563), SITE(155804)); Value b_103968 = ({ Value t245484; t245484 = ({ const Value t245485 = W9_103967; if (t245485.none()) goto L245483; get(t245485, NM(124), SITE(155805)); }); L245483: t245484; }); Value gone2_103969 = (truthy(({ const Value t245494 = ({ const Value t245493 = ({ const Value t245492 = W9_103967; !truthy(t245492) ? t245492 : ({ Value t245490; t245490 = ({ const Value t245491 = get(W9_103967, NM(767), SITE(155810)); if (t245491.none()) goto L245489; get(t245491, NM(2195), SITE(155811)); }); L245489: t245490; }); }); !truthy(t245493) ? t245493 : get(get(W9_103967, NM(767), SITE(155812)), NM(1778), SITE(155813)); }); !truthy(t245494) ? t245494 : Value(equal(get(get(W9_103967, NM(186), SITE(155814)), NM(83), SITE(155815)), TX(772))); })) ? ({ const Value t245486 = get(A3_103914, NM(173), SITE(155806)); ({ const Value t245487[] = {add(get(own9_103917, NM(221), SITE(155807)), TX(252)), ({ Obj* t245488 = object(2); copyInto(t245488, get(own9_103917, NM(2431), SITE(155808))); t245488->put(NM(172), Value(true)); Value{t245488}; })}; invoke(t245486, NM(1137), SITE(155809), t245487, uint32_t(2)); }); }) : null); Value left_103970 = (truthy(({ const Value t245501 = get(own9_103917, NM(1571), SITE(155820)); !truthy(t245501) ? t245501 : ({ const Value t245500 = get(({ Value t245498 = G.ART2_708; element(t245498, get(get(own9_103917, NM(2431), SITE(155821)), NM(1510), SITE(155822))); }), NM(137), SITE(155823)); truthy(t245500) ? t245500 : get(({ Value t245499 = G.ART2_708; element(t245499, get(get(own9_103917, NM(2431), SITE(155824)), NM(1510), SITE(155825))); }), NM(378), SITE(155826)); }); })) ? ({ const Value t245495 = get(A3_103914, NM(173), SITE(155816)); ({ const Value t245496[] = {add(get(own9_103917, NM(221), SITE(155817)), TX(252)), ({ Obj* t245497 = object(2); copyInto(t245497, get(own9_103917, NM(2431), SITE(155818))); t245497->put(NM(172), Value(true)); Value{t245497}; })}; invoke(t245495, NM(1137), SITE(155819), t245496, uint32_t(2)); }); }) : null); Value parts5_103971 = ({ const Value t245505 = ({ const Value t245502 = gone2_103969; truthy(t245502) ? t245502 : left_103970; }); truthy(t245505) ? t245505 : ({ const Value t245503 = get(A3_103914, NM(173), SITE(155827)); ({ const Value t245504[] = {get(own9_103917, NM(221), SITE(155828)), get(own9_103917, NM(2431), SITE(155829))}; invoke(t245503, NM(1137), SITE(155830), t245504, uint32_t(2)); }); }); });
if (truthy(({ const Value t245507 = ({ const Value t245506 = W9_103967; !truthy(t245506) ? t245506 : Value(equal(get(get(W9_103967, NM(186), SITE(155831)), NM(83), SITE(155832)), TX(772))); }); !truthy(t245507) ? t245507 : get(own9_103917, NM(1314), SITE(155833)); }))) {
(void)({ const Value t245508 = get(A3_103914, NM(173), SITE(155834)); ({ const Value t245509[] = {add(get(own9_103917, NM(221), SITE(155835)), TX(252)), ({ Obj* t245510 = object(2); copyInto(t245510, get(own9_103917, NM(2431), SITE(155836))); t245510->put(NM(172), Value(true)); Value{t245510}; })}; invoke(t245508, NM(1137), SITE(155837), t245509, uint32_t(2)); }); });
}
Value at19_103972 = ({ const Value t245511 = t_103919; ({ const Value t245512[] = {s2_103916, Value(object())}; invoke(t245511, NM(81), SITE(155838), t245512, uint32_t(2)); }); }); double g_103973 = std::atan((({ Value t245513 = f17591(add(s2_103916, Value(1.5)), w_103918); (num(t245513) - num(f17591(Value((num(s2_103916) - 1.5)), w_103918))); }) / 3.0));
(void)({ const Value t245570 = ({ const Value t245569 = parts5_103971; !truthy(t245569) ? t245569 : made(SHAPE(2406), {null, element(parts5_103971, 0.0), Value(0.0), ({ Value t245515; t245515 = ({ const Value t245516 = W9_103967; if (t245516.none()) goto L245514; ({ const Value t245517[] = {element(parts5_103971, 0.0)}; invoke(t245516, NM(3612), SITE(155839), t245517, uint32_t(1)); }); }); L245514: t245515; }), ({ Value t245524 = get(at19_103972, NM(7), SITE(155840)); add(t245524, Value(({ double t245523 = std::cos(num(get(at19_103972, NM(60), SITE(155841)))); (t245523 * num(({ Value t245522 = get(self, NM(271), SITE(155842)); add(t245522, ({ const Value t245521 = ({ Value t245519; t245519 = ({ const Value t245520 = b_103968; if (t245520.none()) goto L245518; get(t245520, NM(271), SITE(155843)); }); L245518: t245519; }); truthy(t245521) ? t245521 : Value(0.0); })); }))); }))); }), ({ Value t245533 = ({ Value t245532 = ({ Value t245531 = ({ Value t245526 = get(at19_103972, NM(8), SITE(155844)); add(t245526, ({ const Value t245525 = get(own9_103917, NM(145), SITE(155845)); truthy(t245525) ? t245525 : Value(0.0); })); }); add(t245531, ({ const Value t245530 = ({ Value t245528; t245528 = ({ const Value t245529 = b_103968; if (t245529.none()) goto L245527; get(t245529, NM(145), SITE(155846)); }); L245527: t245528; }); truthy(t245530) ? t245530 : Value(0.0); })); }); add(t245532, get(self, NM(3606), SITE(155847))); }); add(t245533, get(get(self, NM(3179), SITE(155848)), NM(882), SITE(155849))); }), ({ Value t245540 = get(at19_103972, NM(493), SITE(155850)); add(t245540, Value(({ double t245539 = std::sin(num(get(at19_103972, NM(60), SITE(155851)))); (t245539 * num(({ Value t245538 = get(self, NM(271), SITE(155852)); add(t245538, ({ const Value t245537 = ({ Value t245535; t245535 = ({ const Value t245536 = b_103968; if (t245536.none()) goto L245534; get(t245536, NM(271), SITE(155853)); }); L245534: t245535; }); truthy(t245537) ? t245537 : Value(0.0); })); }))); }))); }), ({ Value t245548 = ({ Value t245543 = ({ Value t245541 = get(at19_103972, NM(60), SITE(155854)); add(t245541, get(self, NM(639), SITE(155855))); }); add(t245543, ({ const Value t245542 = get(own9_103917, NM(2207), SITE(155856)); truthy(t245542) ? t245542 : Value(0.0); })); }); add(t245548, ({ const Value t245547 = ({ Value t245545; t245545 = ({ const Value t245546 = b_103968; if (t245546.none()) goto L245544; get(t245546, NM(847), SITE(155857)); }); L245544: t245545; }); truthy(t245547) ? t245547 : Value(0.0); })); }), ({ Value t245556 = ({ Value t245551 = ({ Value t245549 = add(Value(g_103973), get(self, NM(849), SITE(155858))); add(t245549, get(get(self, NM(3179), SITE(155859)), NM(849), SITE(155860))); }); add(t245551, ({ const Value t245550 = get(own9_103917, NM(380), SITE(155861)); truthy(t245550) ? t245550 : Value(0.0); })); }); add(t245556, ({ const Value t245555 = ({ Value t245553; t245553 = ({ const Value t245554 = b_103968; if (t245554.none()) goto L245552; get(t245554, NM(380), SITE(155862)); }); L245552: t245553; }); truthy(t245555) ? t245555 : Value(0.0); })); }), ({ Value t245566 = ({ Value t245561 = ({ Value t245559 = ({ Value t245558 = ({ Value t245557 = get(self, NM(374), SITE(155863)); add(t245557, get(self, NM(3605), SITE(155864))); }); add(t245558, get(self, NM(619), SITE(155865))); }); add(t245559, get(get(self, NM(3179), SITE(155866)), NM(374), SITE(155867))); }); add(t245561, ({ const Value t245560 = get(own9_103917, NM(374), SITE(155868)); truthy(t245560) ? t245560 : Value(0.0); })); }); add(t245566, ({ const Value t245565 = ({ Value t245563; t245563 = ({ const Value t245564 = b_103968; if (t245564.none()) goto L245562; get(t245564, NM(374), SITE(155869)); }); L245562: t245563; }); truthy(t245565) ? t245565 : Value(0.0); })); }), ({ const Value t245567 = get(own9_103917, NM(392), SITE(155870)); truthy(t245567) ? t245567 : Value(0.0); }), Value(!!truthy(get(own9_103917, NM(158), SITE(155871)))), ({ const Value t245568 = get(own9_103917, NM(66), SITE(155872)); truthy(t245568) ? t245568 : Value(0.0); })}); }); set(self, NM(1062), t245570, SITE(155873)); t245570; });
}
} else {
(void)({ const Value t245571 = null; set(self, NM(1062), t245571, SITE(155874)); t245571; });
}
(void)({ const Value t245572 = get(A3_103914, NM(173), SITE(155875)); invoke(t245572, NM(2442), SITE(155876), nullptr, uint32_t(0)); });
return undefined;
}
// function 148560
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value o_104297 = c[0]; 
return ({ const Value t246302[] = {o_104297, Value(0.52)}; call(G.put5_4941, undefined, t246302, uint32_t(2)); });
}
// function 149222
Value w17729(const Call& c) { (void)c;   const Value v_104634 = c.fn->held_()[0];  Value q2_104650 = c[0]; 
return ({ const Value t247664 = ({ const Value t247662 = ({ const Value t247660 = get(q2_104650, NM(171), SITE(157747)); !truthy(t247660) ? t247660 : Value(less(get(q2_104650, NM(550), SITE(157748)), Value(90.0), 0)); }); !truthy(t247662) ? t247662 : Value(less(({ const Value t247661 = get(get(q2_104650, NM(171), SITE(157749)), NM(370), SITE(157750)); !t247661.none() ? t247661 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t247664) ? t247664 : Value((std::fabs((num(({ const Value t247663 = get(get(q2_104650, NM(171), SITE(157751)), NM(296), SITE(157752)); truthy(t247663) ? t247663 : Value(0.0); })) - num(v_104634))) < (std::fabs(num(v_104634)) * 0.28))); });
}
// next 151460
Value w17926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250439 = get(self, NM(171), SITE(159996)); ({ const Value t250440[] = {get(self, NM(103), SITE(159997))}; invoke(t250439, NM(76), SITE(159998), t250440, uint32_t(1)); }); });
(void)({ const Value t250441 = get(self, NM(7), SITE(159999)); set(self, NM(321), t250441, SITE(160000)); t250441; });
(void)({ const Value t250442 = get(self, NM(169), SITE(160001)); set(self, NM(3731), t250442, SITE(160002)); t250442; });
({ const Value t250443 = self; const Value t250445 = get(t250443, NM(152), SITE(160003)); const double t250446 = (num(t250445) + 1.0); set(t250443, NM(152), Value(t250446), SITE(160004)); t250446; });
(void)({ const double t250447 = 0.0; set(self, NM(174), Value(t250447), SITE(160005)); t250447; });
Value p_105925 = ({ const Value t250449 = ({ Value t250448 = get(self, NM(806), SITE(160006)); element(t250448, get(self, NM(152), SITE(160007))); }); set(self, NM(124), t250449, SITE(160008)); t250449; });
if (truthy(({ const Value t250450 = p_105925; !truthy(t250450) ? t250450 : Value(equal(get(p_105925, NM(1127), SITE(160009)), TX(501))); }))) {
(void)({ const Value t250451 = self; ({ const Value t250452[] = {p_105925}; invoke(t250451, NM(142), SITE(160010), t250452, uint32_t(1)); }); });
}
return undefined;
}
// car 153029
Value w18015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106530 = c[0]; Value v_106531 = c[1]; Value look7_106532 = c[2]; 
if (!truthy(get(self, NM(3448), SITE(161805)))) {
return undefined;
}
Value g_106533 = get(self, NM(3448), SITE(161806)); Value k_106534 = get(v_106531, NM(152), SITE(161807)); Value p_106535 = get(self, NM(2039), SITE(161808)); Value c2_106536 = get(self, NM(2195), SITE(161809)); bool on14_106537 = less(get(self, NM(702), SITE(161810)), Value(0.0), 1); Value ox_106538 = ({ const Value t252605 = v_106531; ({ const Value t252606[] = {get(self, NM(321), SITE(161811))}; invoke(t252605, NM(477), SITE(161812), t252606, uint32_t(1)); }); }); Value y_106539 = get(v_106531, NM(8), SITE(161813)); Value t_106540 = get(self, NM(219), SITE(161814)); Value o_106541 = get(self, NM(2053), SITE(161815));
(void)({ const Value t252607 = x_106530; invoke(t252607, NM(35), SITE(161816), nullptr, uint32_t(0)); });
if (on14_106537) {
{
if (less(get(p_106535, NM(376), SITE(161817)), Value(0.002), 1)) {
(void)f18016(Value(0.0), Value((-num(get(p_106535, NM(376), SITE(161818))))), x_106530, ox_106538, k_106534, y_106539);
}
if (less(get(p_106535, NM(882), SITE(161819)), Value(0.002), 1)) {
(void)({ Value t252609 = ({ Value t252608 = get(g_106533, NM(149), SITE(161820)); add(t252608, Value((num(get(g_106533, NM(3452), SITE(161821))) * 0.3))); }); f18016(t252609, get(p_106535, NM(882), SITE(161822)), x_106530, ox_106538, k_106534, y_106539); });
}
if (truthy(({ const Value t252610 = get(self, NM(2255), SITE(161823)); !truthy(t252610) ? t252610 : get(get(self, NM(2255), SITE(161824)), NM(145), SITE(161825)); }))) {
(void)({ Value t252611 = get(g_106533, NM(149), SITE(161826)); f18016(t252611, Value((num(get(get(self, NM(2255), SITE(161827)), NM(145), SITE(161828))) * 0.13)), x_106530, ox_106538, k_106534, y_106539); });
}
if (truthy(({ const Value t252612 = c2_106536; !truthy(t252612) ? t252612 : get(c2_106536, NM(2910), SITE(161829)); }))) {
{
(void)({ const Value t252613 = x_106530; ({ const Value t252614[] = {Value(0.0), y_106539}; invoke(t252613, NM(187), SITE(161830), t252614, uint32_t(2)); }); });
(void)({ const Value t252615 = x_106530; ({ const Value t252616[] = {Value(1.0), ({ const Value t252617[] = {Value(1.0), Value(0.42), get(c2_106536, NM(2910), SITE(161831))}; call(G.mix12_5014, undefined, t252617, uint32_t(3)); })}; invoke(t252615, NM(188), SITE(161832), t252616, uint32_t(2)); }); });
(void)({ const Value t252618 = x_106530; ({ const Value t252619[] = {Value(0.0), Value((-num(y_106539)))}; invoke(t252618, NM(187), SITE(161833), t252619, uint32_t(2)); }); });
}
}
}
}
double small11_106543 = ((((std::fabs(num(get(p_106535, NM(2437), SITE(161836)))) * num(k_106534)) < 0.35) && (std::fabs(num(get(p_106535, NM(2437), SITE(161837)))) > 0.0001)) ? (Jsign(num(get(p_106535, NM(2437), SITE(161834)))) * 0.35) : ((num(get(p_106535, NM(2437), SITE(161835))) * num(k_106534)) * 0.5)); double dy_106544 = (on14_106537 ? ((num(({ Value t252622 = ({ Value t252620 = get(p_106535, NM(3734), SITE(161838)); add(t252620, get(p_106535, NM(1038), SITE(161839))); }); add(t252622, ({ const Value t252621 = get(self, NM(3802), SITE(161840)); truthy(t252621) ? t252621 : Value(0.0); })); })) * num(k_106534)) + small11_106543) : 0.0);
(void)({ const double t252624 = (truthy(get(self, NM(2245), SITE(161846))) ? (truthy(get(get(self, NM(2245), SITE(161844)), NM(81), SITE(161845))) ? (num(lengthOf(get(({ Value t252623 = G.ART2_708; element(t252623, get(self, NM(495), SITE(161841))); }), NM(236), SITE(161842)), SITE(161843))) - 1.0) : 0.0) : (-1.0)); set(o_106541, NM(212), Value(t252624), SITE(161847)); t252624; });
Value J4_106545 = ({ const bool t252625 = (on14_106537 && !truthy(c2_106536)); !t252625 ? Value(t252625) : get(self, NM(3179), SITE(161848)); });
(void)({ const double t252628 = ({ double t252627 = (truthy(({ const Value t252626 = get(self, NM(2245), SITE(161850)); !truthy(t252626) ? t252626 : Value(on14_106537); })) ? (num(get(p_106535, NM(3735), SITE(161849))) * 0.5) : 0.0); (t252627 - num((truthy(J4_106545) ? get(J4_106545, NM(882), SITE(161851)) : Value(0.0)))); }); set(o_106541, NM(434), Value(t252628), SITE(161852)); t252628; });
(void)({ const Value t252635 = (!on14_106537 ? Value(0.0) : (truthy(c2_106536) ? Value((num(get(p_106535, NM(380), SITE(161853))) * 0.5)) : ({ Value t252634 = ({ Value t252633 = ({ Value t252630 = get(p_106535, NM(380), SITE(161854)); add(t252630, Value(({ Value t252629 = get(p_106535, NM(2437), SITE(161855)); (num(t252629) / num(get(self, NM(435), SITE(161856)))); }))); }); add(t252633, Value((truthy(get(self, NM(2245), SITE(161861))) ? ({ double t252632 = ({ double t252631 = (truthy(get(get(self, NM(2245), SITE(161857)), NM(81), SITE(161858))) ? (-1.0) : 1.0); (t252631 * num(get(p_106535, NM(3735), SITE(161859)))); }); (t252632 / num(get(self, NM(435), SITE(161860)))); }) : 0.0))); }); add(t252634, (truthy(J4_106545) ? get(J4_106545, NM(849), SITE(161862)) : Value(0.0))); }))); set(o_106541, NM(380), t252635, SITE(161863)); t252635; });
(void)({ const Value t252636 = get(p_106535, NM(374), SITE(161864)); set(o_106541, NM(374), t252636, SITE(161865)); t252636; });
(void)({ const Value t252637 = get(p_106535, NM(735), SITE(161866)); set(o_106541, NM(444), t252637, SITE(161867)); t252637; });
(void)({ const Value t252638 = get(self, NM(441), SITE(161868)); set(o_106541, NM(441), t252638, SITE(161869)); t252638; });
if (less(get(self, NM(441), SITE(161870)), Value(0.0), 1)) {
(void)({ const Value t252639 = o_106541; const Value t252641 = get(t252639, NM(380), SITE(161871)); const double t252642 = (num(t252641) - 0.055); set(t252639, NM(380), Value(t252642), SITE(161872)); t252642; });
}
(void)({ const Value t252643 = get(p_106535, NM(362), SITE(161873)); set(o_106541, NM(362), t252643, SITE(161874)); t252643; });
if ((((!truthy(get(self, NM(3803), SITE(161875))) || ({ Value t252644 = element(get(self, NM(3803), SITE(161876)), 0.0); !equal(t252644, get(self, NM(495), SITE(161877))); })) || ({ Value t252645 = element(get(self, NM(3803), SITE(161878)), 1.0); !equal(t252645, get(self, NM(1750), SITE(161879))); })) || ({ Value t252646 = element(get(self, NM(3803), SITE(161880)), 3.0); !equal(t252646, Value(!!truthy(get(self, NM(281), SITE(161881))))); }))) {
(void)({ const Value t252649 = listed({get(self, NM(495), SITE(161882)), get(self, NM(1750), SITE(161883)), ({ const Value t252647[] = {get(self, NM(495), SITE(161884)), get(self, NM(1750), SITE(161885)), ({ const Value t252648 = get(self, NM(1082), SITE(161886)); !truthy(t252648) ? t252648 : Value(!truthy(get(self, NM(281), SITE(161887)))); })}; call(G.racer_729, undefined, t252647, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(161888))))}); set(self, NM(3803), t252649, SITE(161889)); t252649; });
}
(void)({ const Value t252650 = (truthy(get(self, NM(3797), SITE(161891))) ? G.DRIVES_730 : element(get(self, NM(3803), SITE(161890)), 2.0)); set(o_106541, NM(425), t252650, SITE(161892)); t252650; });
(void)({ const bool t252651 = less(get(t_106540, NM(392), SITE(161893)), Value(0.05), 1); set(o_106541, NM(392), Value(t252651), SITE(161894)); t252651; });
if (equal(get(self, NM(83), SITE(161895)), TX(558))) {
{
(void)({ const Value t252652 = get(p_106535, NM(411), SITE(161896)); set(o_106541, NM(411), t252652, SITE(161897)); t252652; });
(void)({ const Value t252655 = (truthy(c2_106536) ? Value(0.0) : ({ const Value t252653[] = {Value(((num(({ const Value t252654 = get(t_106540, NM(0), SITE(161898)); truthy(t252654) ? t252654 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_5013, undefined, t252653, uint32_t(1)); })); set(o_106541, NM(412), t252655, SITE(161899)); t252655; });
(void)({ const Value t252656 = get(self, NM(381), SITE(161900)); set(o_106541, NM(381), t252656, SITE(161901)); t252656; });
}
}
(void)({ const Value t252658 = ({ const Value t252657[] = {get(self, NM(425), SITE(161902))}; call(G.worn_383, undefined, t252657, uint32_t(1)); }); set(o_106541, NM(193), t252658, SITE(161903)); t252658; });
(void)({ const Value t252659 = null; set(o_106541, NM(372), t252659, SITE(161904)); t252659; });
if (truthy(look7_106532)) {
(void)({ const Value t252660 = global(NM(50), SITE(161905)); ({ const Value t252661[] = {o_106541, look7_106532}; invoke(t252660, NM(55), SITE(161906), t252661, uint32_t(2)); }); });
}
if (({ Value t252662 = get(o_106541, NM(723), SITE(161907)); !equal(t252662, ({ 0.0; undefined; })); })) {
{
Value w_106548 = ({ const Value t252663 = get(o_106541, NM(448), SITE(161908)); truthy(t252663) ? t252663 : Value(0.0); });
(void)({ const Value t252664 = (truthy(get(self, NM(2008), SITE(161910))) ? w_106548 : get(o_106541, NM(723), SITE(161909))); set(o_106541, NM(447), t252664, SITE(161911)); t252664; });
if (equal(get(self, NM(2008), SITE(161912)), Value(1.0))) {
(void)({ const Value t252665 = get(o_106541, NM(723), SITE(161913)); set(o_106541, NM(448), t252665, SITE(161914)); t252665; });
}
}
}
(void)({ const Value t252666 = get(get(o_106541, NM(193), SITE(161915)), NM(186), SITE(161916)); set(self, NM(1750), t252666, SITE(161917)); t252666; });
(void)({ const Value t252669 = (truthy(get(o_106541, NM(372), SITE(161923))) ? ({ const Value t252667 = o_106541; ({ const Value t252668[] = {get(get(o_106541, NM(193), SITE(161918)), NM(186), SITE(161919))}; invoke(t252667, NM(372), SITE(161920), t252668, uint32_t(1)); }); }) : get(get(o_106541, NM(193), SITE(161921)), NM(186), SITE(161922))); set(self, NM(1223), t252669, SITE(161924)); t252669; });
(void)({ const Value t252670 = get(o_106541, NM(372), SITE(161925)); set(self, NM(372), t252670, SITE(161926)); t252670; });
(void)({ const Value t252672 = ({ const Value t252671 = look7_106532; !truthy(t252671) ? t252671 : get(look7_106532, NM(49), SITE(161927)); }); set(self, NM(2769), t252672, SITE(161928)); t252672; });
(void)({ const Value t252676 = (truthy(({ const Value t252675 = ({ const bool t252674 = on14_106537; !t252674 ? Value(t252674) : get(self, NM(404), SITE(161930)); }); !truthy(t252675) ? t252675 : get(self, NM(257), SITE(161931)); })) ? ({ const Value t252673 = self; invoke(t252673, NM(403), SITE(161929), nullptr, uint32_t(0)); }) : null); set(o_106541, NM(403), t252676, SITE(161932)); t252676; });
if (truthy(get(self, NM(197), SITE(161933)))) {
{
Value q2_106549 = get(self, NM(197), SITE(161934));
(void)({ const bool t252677 = less(get(q2_106549, NM(392), SITE(161935)), Value(0.05), 1); set(o_106541, NM(392), Value(t252677), SITE(161936)); t252677; });
(void)({ const bool t252678 = (less(get(q2_106549, NM(433), SITE(161937)), Value(0.05), 1) || less(get(q2_106549, NM(227), SITE(161938)), Value(0.05), 1)); set(o_106541, NM(98), Value(t252678), SITE(161939)); t252678; });
(void)({ const bool t252684 = !!truthy(({ const Value t252683 = ({ const Value t252682 = ({ const Value t252681 = ({ const Value t252680 = ({ const bool t252679 = on14_106537; !t252679 ? Value(t252679) : get(self, NM(404), SITE(161940)); }); !truthy(t252680) ? t252680 : Value(!truthy(get(self, NM(257), SITE(161941)))); }); !truthy(t252681) ? t252681 : Value(less(get(get(self, NM(404), SITE(161942)), NM(174), SITE(161943)), Value(0.3), 1)); }); !truthy(t252682) ? t252682 : Value(less(get(get(self, NM(404), SITE(161944)), NM(174), SITE(161945)), Value(2.1), 0)); }); !truthy(t252683) ? t252683 : Value((Jmod((num(get(get(self, NM(404), SITE(161946)), NM(174), SITE(161947))) - 0.3), 0.6) < 0.3)); })); set(o_106541, NM(399), Value(t252684), SITE(161948)); t252684; });
if (truthy(get(o_106541, NM(399), SITE(161949)))) {
(void)({ const bool t252685 = true; set(o_106541, NM(98), Value(t252685), SITE(161950)); t252685; });
}
}
}
if (((((!truthy(c2_106536) || less(get(c2_106536, NM(116), SITE(161951)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(161952)), TX(772))) || equal(get(self, NM(83), SITE(161953)), TX(558))) || equal(get(self, NM(83), SITE(161954)), TX(4197)))) {
{
if (truthy(({ Value t252686 = G.OUT2_2492; element(t252686, get(self, NM(425), SITE(161955))); }))) {
(void)({ const Value t252687 = self; ({ const Value t252688[] = {x_106530, ox_106538, Value((num(y_106539) - dy_106544)), k_106534, o_106541, look7_106532}; invoke(t252687, NM(3804), SITE(161956), t252688, uint32_t(6)); }); });
}
(void)({ Value t252689 = get(self, NM(495), SITE(161957)); f301(x_106530, t252689, ox_106538, Value((num(y_106539) - dy_106544)), k_106534, o_106541); });
}
} else {
(void)({ const Value t252690 = self; ({ const Value t252691[] = {x_106530, ox_106538, y_106539, k_106534, c2_106536, o_106541}; invoke(t252690, NM(1563), SITE(161958), t252691, uint32_t(6)); }); });
}
(void)({ const Value t252692 = x_106530; invoke(t252692, NM(40), SITE(161959), nullptr, uint32_t(0)); });
if (on14_106537) {
{
(void)({ const Value t252693 = x_106530; invoke(t252693, NM(35), SITE(161960), nullptr, uint32_t(0)); });
(void)({ const Value t252694 = self; ({ const Value t252695[] = {x_106530, v_106531, ox_106538, y_106539, k_106534}; invoke(t252694, NM(3805), SITE(161961), t252695, uint32_t(5)); }); });
(void)({ const Value t252696 = x_106530; invoke(t252696, NM(40), SITE(161962), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arms 153417
Value w18039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_106759 = get(self, NM(495), SITE(162379)); Value k_106760 = get(self, NM(83), SITE(162380));
return ((equal(k_106760, TX(772)) || equal(k_106760, TX(4197))) ? TX(195) : (truthy(({ const Value t253150 = ({ Value t253145; t253145 = ({ const Value t253146 = element(G.ART2_708, i_106759); if (t253146.none()) goto L253144; get(t253146, NM(137), SITE(162381)); }); L253144: t253145; }); truthy(t253150) ? t253150 : ({ Value t253148; t253148 = ({ const Value t253149 = element(G.ART2_708, i_106759); if (t253149.none()) goto L253147; get(t253149, NM(378), SITE(162382)); }); L253147: t253148; }); })) ? TX(1779) : TX(2)));
}
// event 154809
Value w18152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107515 = c[0]; Value a2_107516 = c[1]; Value b_107517 = c[2]; 
(void)({ const Value t255173 = get(self, NM(2202), SITE(164251)); ({ const Value t255174[] = {e_107515, a2_107516, b_107517}; invoke(t255173, NM(2240), SITE(164252), t255174, uint32_t(3)); }); });
(void)({ const Value t255175 = get(self, NM(1452), SITE(164253)); ({ const Value t255176[] = {e_107515, a2_107516, b_107517}; invoke(t255175, NM(2240), SITE(164254), t255176, uint32_t(3)); }); });
return undefined;
}
// paste 155677
Value w18238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_107900 = c[0]; 
Value o_107901 = undefined;
{ try {
(void)(o_107901 = ({ const Value t256570 = global(NM(2604), SITE(165660)); ({ const Value t256571[] = {text2_107900}; invoke(t256570, NM(3862), SITE(165661), t256571, uint32_t(1)); }); }));
}
 catch (Thrown& t256569) { (void)t256569; 
return Value(false);
} }
if (((!equal(({ Value t256573; t256573 = ({ const Value t256574 = o_107901; if (t256574.none()) goto L256572; get(t256574, NM(3849), SITE(165662)); }); L256572: t256573; }), TX(14131)) || !truthy(get(o_107901, NM(235), SITE(165663)))) || !equal(Value(kindOf(get(o_107901, NM(235), SITE(165664)))), TX(193)))) {
return Value(false);
}
double id_107902 = ({ const Value t256575 = G.D8_5143; const double t256577 = num(get(t256575, NM(113), SITE(165665))); const double t256578 = (t256577 + 1.0); set(t256575, NM(113), Value(t256578), SITE(165666)); t256577; });
for (Walk t256579(({ const Value t256581 = global(NM(50), SITE(165667)); ({ const Value t256582[] = {get(o_107901, NM(235), SITE(165668))}; invoke(t256581, NM(71), SITE(165669), t256582, uint32_t(1)); }); })); t256579.next();) { const Value t256580 = listOf(t256579.now()); Value k_107903 = element(t256580, 0.0); Value v_107904 = element(t256580, 1.0);
if (truthy(({ const bool t256585 = equal(Value(kindOf(v_107904)), TX(523)); !t256585 ? Value(t256585) : ({ const Value t256583 = regex(TX(14132), ""); ({ const Value t256584[] = {k_107903}; invoke(t256583, NM(72), SITE(165670), t256584, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t256587 = global(NM(2604), SITE(165671)); ({ const Value t256588[] = {v_107904}; invoke(t256587, NM(3862), SITE(165672), t256588, uint32_t(1)); }); });
}
 catch (Thrown& t256586) { (void)t256586; 
continue;
} }
(void)({ const Value t256589 = global(NM(3860), SITE(165673)); ({ const Value t256590[] = {add(({ const Value t256591[] = {Value(id_107902)}; call(G.pre_5139, undefined, t256591, uint32_t(1)); }), k_107903), v_107904}; invoke(t256589, NM(3863), SITE(165674), t256590, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256592 = get(G.D8_5143, NM(100), SITE(165675)); ({ const Value t256593[] = {made(SHAPE(2520), {Value(id_107902), ({ const Value t256595 = Value(toStr(({ const Value t256594 = get(o_107901, NM(91), SITE(165676)); truthy(t256594) ? t256594 : TX(14133); }))); ({ const Value t256596[] = {Value(0.0), Value(18.0)}; invoke(t256595, NM(74), SITE(165677), t256596, uint32_t(2)); }); }), ({ const Value t256597 = global(NM(768), SITE(165678)); invoke(t256597, NM(219), SITE(165679), nullptr, uint32_t(0)); })})}; invoke(t256592, NM(2), SITE(165680), t256593, uint32_t(1)); }); });
(void)({ const double t256598 = id_107902; set(G.D8_5143, NM(219), Value(t256598), SITE(165681)); t256598; });
(void)({ const Value t256599 = self; invoke(t256599, NM(35), SITE(165682), nullptr, uint32_t(0)); });
return Value(true);
}
// open 155923
Value w18264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107965 = c[0]; 
(void)({ const Value t256743 = i_107965; set(self, NM(495), t256743, SITE(165839)); t256743; });
const Value t256744 = get(self, NM(3849), SITE(165840)); needObject(t256744); Value cars6_107966 = get(t256744, NM(1508), SITE(165841)); Value best2_107967 = get(t256744, NM(2071), SITE(165842));
Value by3_107968 = ({ const Value t256745 = get(get(self, NM(3849), SITE(165843)), NM(1637), SITE(165844)); ({ const Value t256746[] = {TX(14144), TX(2862)}; invoke(t256745, NM(75), SITE(165845), t256746, uint32_t(2)); }); });
(void)({ Value t256762 = get(self, NM(100), SITE(165852)); ({ const Value t256761 = ({ Value t256760 = glue({TX(14152), ({ const Value t256749 = ({ const Value t256747 = G.SORTS_5131; ({ const Value t256748[] = {Value(function(w18265, "", 1, {by3_107968}, 2))}; invoke(t256747, NM(16), SITE(165846), t256748, uint32_t(1)); }); }); ({ const Value t256750[] = {TX(2)}; invoke(t256749, NM(17), SITE(165847), t256750, uint32_t(1)); }); }), TX(2848)}); add(t256760, ({ const Value t256758 = ({ const Value t256756 = f5388(({ const Value t256755 = ({ Value t256752; t256752 = ({ const Value t256753 = get(self, NM(3849), SITE(165848)); const Value t256754 = get(t256753, NM(100), SITE(165849)); if (t256754.none()) goto L256751; call(t256754, t256753, nullptr, uint32_t(0)); }); L256751: t256752; }); truthy(t256755) ? t256755 : cars6_107966; }), by3_107968); ({ const Value t256757[] = {Value(function(w18266, "", 1, {best2_107967, i_107965, self}, 2))}; invoke(t256756, NM(16), SITE(165850), t256757, uint32_t(1)); }); }); ({ const Value t256759[] = {TX(2)}; invoke(t256758, NM(17), SITE(165851), t256759, uint32_t(1)); }); })); }); set(t256762, NM(108), t256761, SITE(165853)); t256761; }); });
(void)({ const Value t256765 = ({ const Value t256763 = get(self, NM(100), SITE(165854)); ({ const Value t256764[] = {TX(14153)}; invoke(t256763, NM(2579), SITE(165855), t256764, uint32_t(1)); }); }); ({ const Value t256766[] = {Value(function(w18268, "", 1, {i_107965}, 2))}; invoke(t256765, NM(21), SITE(165856), t256766, uint32_t(1)); }); });
(void)({ const Value t256767 = G.U_21; ({ const Value t256768[] = {null, element(cars6_107966, i_107965)}; invoke(t256767, NM(76), SITE(165857), t256768, uint32_t(2)); }); });
(void)({ Value t256770; t256770 = ({ const Value t256773 = ({ const Value t256771 = get(self, NM(100), SITE(165858)); ({ const Value t256772[] = {TX(14154)}; invoke(t256771, NM(2575), SITE(165859), t256772, uint32_t(1)); }); }); if (t256773.none()) goto L256769; ({ const Value t256774[] = {made(SHAPE(2525), {TX(14155), TX(11)})}; invoke(t256773, NM(3875), SITE(165860), t256774, uint32_t(1)); }); }); L256769: t256770; });
Value c2_107969 = element(cars6_107966, i_107965); Value s2_107970 = get(c2_107969, NM(1266), SITE(165861)); Value t_107971 = ({ const Value t256777 = ({ const Value t256775 = get(self, NM(3849), SITE(165862)); ({ const Value t256776[] = {i_107965}; invoke(t256775, NM(3876), SITE(165863), t256776, uint32_t(1)); }); }); set(self, NM(174), t256777, SITE(165864)); t256777; }); Value b_107972 = ({ const Value t256778[] = {i_107965}; call(best2_107967, undefined, t256778, uint32_t(1)); }); bool na_107973 = equal(get(s2_107970, NM(2058), SITE(165865)), TX(1326));
Value open11_107974 = get(get(get(get(self, NM(3849), SITE(165866)), NM(3869), SITE(165867)), NM(2537), SITE(165868)), NM(2346), SITE(165869)); Value fuel2_107975 = get(get(get(get(self, NM(3849), SITE(165870)), NM(3869), SITE(165871)), NM(2537), SITE(165872)), NM(710), SITE(165873));
(void)({ Value t256853 = get(self, NM(476), SITE(165953)); ({ const Value t256852 = glue({TX(14156), ({ const Value t256781 = ({ const Value t256779 = element(G.PAINTS_371, i_107965); ({ const Value t256780[] = {Value(function(w18270, "", 2, {i_107965}, 2))}; invoke(t256779, NM(16), SITE(165874), t256780, uint32_t(1)); }); }); ({ const Value t256782[] = {TX(2)}; invoke(t256781, NM(17), SITE(165875), t256782, uint32_t(1)); }); }), TX(14157), ({ const Value t256783[] = {get(({ const Value t256784[] = {i_107965}; call(G.worn_383, undefined, t256784, uint32_t(1)); }), NM(126), SITE(165876))}; call(G.h_5152, undefined, t256783, uint32_t(1)); }), TX(14158), ({ const Value t256785[] = {({ const Value t256786[] = {c2_107969}; call(G.called_5151, undefined, t256786, uint32_t(1)); })}; call(G.h_5152, undefined, t256785, uint32_t(1)); }), TX(14159), ({ const Value t256787[] = {({ const Value t256788[] = {c2_107969}; call(G.called_5151, undefined, t256788, uint32_t(1)); })}; call(G.h_5152, undefined, t256787, uint32_t(1)); }), TX(14160), (truthy(({ const Value t256790[] = {i_107965}; call(G.own7_5150, undefined, t256790, uint32_t(1)); })) ? glue({TX(14161), ({ const Value t256789[] = {get(s2_107970, NM(91), SITE(165877))}; call(G.h_5152, undefined, t256789, uint32_t(1)); }), TX(14162)}) : TX(2)), ({ const Value t256791[] = {get(s2_107970, NM(1993), SITE(165878))}; call(G.h_5152, undefined, t256791, uint32_t(1)); }), TX(2803), (truthy(({ const Value t256792[] = {i_107965}; call(G.has7_5122, undefined, t256792, uint32_t(1)); })) ? TX(14163) : TX(2)), TX(14164), ({ const Value t256793 = G.U_21; ({ const Value t256794[] = {TX(2823), get(c2_107969, NM(2002), SITE(165879))}; invoke(t256793, NM(103), SITE(165880), t256794, uint32_t(2)); }); }), TX(14165), ({ const Value t256795 = G.U_21; ({ const Value t256796[] = {TX(2835), get(s2_107970, NM(2518), SITE(165881))}; invoke(t256795, NM(103), SITE(165882), t256796, uint32_t(2)); }); }), TX(14166), get(({ Value t256797 = G.DIST2_24; element(t256797, get(get(get(self, NM(3849), SITE(165883)), NM(3869), SITE(165884)), NM(1450), SITE(165885))); }), NM(91), SITE(165886)), TX(2855), ({ const Value t256799 = get(({ Value t256798 = get(c2_107969, NM(1450), SITE(165887)); element(t256798, get(get(get(self, NM(3849), SITE(165888)), NM(3869), SITE(165889)), NM(1450), SITE(165890))); }), NM(2021), SITE(165891)); ({ const Value t256800[] = {Value(2.0)}; invoke(t256799, NM(437), SITE(165892), t256800, uint32_t(1)); }); }), TX(14167), (truthy(b_107972) ? add(({ const Value t256801 = get(b_107972, NM(2090), SITE(165893)); ({ const Value t256802[] = {Value(2.0)}; invoke(t256801, NM(437), SITE(165894), t256802, uint32_t(1)); }); }), TX(2837)) : TX(14168)), TX(14169), (truthy(open11_107974) ? TX(2) : glue({TX(14170)})), TX(14171), (na_107973 ? TX(2) : f18269(TX(5227), (equal(get(s2_107970, NM(2058), SITE(165895)), TX(2875)) ? TX(14172) : TX(14173)), 0.6, Value(1.8), 0.01, TX(14174), open11_107974)), TX(14175), f18269(TX(4820), TX(14176), 0.0, Value(0.8), 0.05, TX(14177), open11_107974), TX(14175), f18269(TX(14178), TX(14179), 0.9, Value(1.2), 0.01, TX(14180), open11_107974), TX(14175), (!truthy(fuel2_107975) ? TX(2) : ({ Value t256808 = get(({ const Value t256803[] = {s2_107970}; call(G.tankOf_27, undefined, t256803, uint32_t(1)); }), NM(130), SITE(165896)); f18269(TX(54), TX(14181), 0.1, t256808, 0.1, glue({(!equal(({ const Value t256806 = G.U_21; ({ const Value t256807[] = {TX(5326)}; invoke(t256806, NM(91), SITE(165898), t256807, uint32_t(1)); }); }), TX(473)) ? glue({TX(14182), (equal(({ const Value t256804 = G.U_21; ({ const Value t256805[] = {TX(2835)}; invoke(t256804, NM(91), SITE(165897), t256805, uint32_t(1)); }); }), TX(7381)) ? TX(14183) : TX(14184))}) : TX(14185)), TX(14186)}), open11_107974); })), TX(14175), f18269(TX(2350), TX(14187), 0.1, Value(0.8), 0.01, TX(14188), open11_107974), TX(14175), (truthy(get(s2_107970, NM(411), SITE(165904))) ? TX(2) : glue({TX(14189), get(f5273(({ const Value t256809 = G.TYRES_5153; ({ const Value t256810[] = {Value(function(w18271, "", 2, {}, 2))}; invoke(t256809, NM(16), SITE(165899), t256810, uint32_t(1)); }); }), MISSING), NM(22), SITE(165900)), TX(5097), ({ const Value t256813 = ({ const Value t256811 = G.TYRES_5153; ({ const Value t256812[] = {Value(function(w18272, "", 2, {t_107971, open11_107974}, 2))}; invoke(t256811, NM(16), SITE(165901), t256812, uint32_t(1)); }); }); ({ const Value t256814[] = {TX(2)}; invoke(t256813, NM(17), SITE(165902), t256814, uint32_t(1)); }); }), TX(14190), element(({ Value t256816 = G.TYRES_5153; element(t256816, ({ const Value t256815 = get(t_107971, NM(979), SITE(165903)); truthy(t256815) ? t256815 : Value(0.0); })); }), 1.0), TX(14191), f18269(TX(4835), TX(14192), 0.7, Value(1.5), 0.05, TX(14193), open11_107974)})), TX(14194), (truthy(open11_107974) ? TX(14195) : TX(2)), (truthy(({ const Value t256817 = get(self, NM(3849), SITE(165905)); invoke(t256817, NM(3877), SITE(165906), nullptr, uint32_t(0)); })) ? TX(14196) : TX(2)), TX(14197), f18269(TX(4836), TX(14198), 0.6, Value(1.8), 0.01, TX(14199), open11_107974), ({ const Value t256820 = ({ const Value t256818 = get(s2_107970, NM(2025), SITE(165907)); ({ const Value t256819[] = {Value(function(w18273, "", 2, {open11_107974}, 2))}; invoke(t256818, NM(16), SITE(165908), t256819, uint32_t(1)); }); }); ({ const Value t256821[] = {TX(2)}; invoke(t256820, NM(17), SITE(165909), t256821, uint32_t(1)); }); }), TX(14200), ({ const Value t256822 = G.U_21; ({ const Value t256823[] = {TX(2835), get(s2_107970, NM(2518), SITE(165910))}; invoke(t256822, NM(103), SITE(165911), t256823, uint32_t(2)); }); }), TX(14166), get(({ Value t256824 = G.DIST2_24; element(t256824, get(get(get(self, NM(3849), SITE(165912)), NM(3869), SITE(165913)), NM(1450), SITE(165914))); }), NM(91), SITE(165915)), TX(2855), ({ const Value t256826 = get(({ Value t256825 = get(c2_107969, NM(1450), SITE(165916)); element(t256825, get(get(get(self, NM(3849), SITE(165917)), NM(3869), SITE(165918)), NM(1450), SITE(165919))); }), NM(2021), SITE(165920)); ({ const Value t256827[] = {Value(3.0)}; invoke(t256826, NM(437), SITE(165921), t256827, uint32_t(1)); }); }), TX(14201), ({ const Value t256828 = G.U_21; ({ const Value t256829[] = {get(({ Value t256830 = get(c2_107969, NM(1450), SITE(165922)); element(t256830, get(get(get(self, NM(3849), SITE(165923)), NM(3869), SITE(165924)), NM(1450), SITE(165925))); }), NM(2022), SITE(165926))}; invoke(t256828, NM(296), SITE(165927), t256829, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(165928)), TX(14202), ({ const Value t256831 = get(self, NM(3849), SITE(165929)); invoke(t256831, NM(3878), SITE(165930), nullptr, uint32_t(0)); }), TX(2855), (truthy(b_107972) ? ({ Value t256837 = add(({ Value t256836 = add(({ const Value t256832 = get(b_107972, NM(2090), SITE(165931)); ({ const Value t256833[] = {Value(3.0)}; invoke(t256832, NM(437), SITE(165932), t256833, uint32_t(1)); }); }), TX(14201)); add(t256836, ({ const Value t256834 = G.U_21; ({ const Value t256835[] = {get(b_107972, NM(2022), SITE(165933))}; invoke(t256834, NM(296), SITE(165934), t256835, uint32_t(1)); }); })); }), TX(67)); add(t256837, get(G.U_21, NM(126), SITE(165935))); }) : TX(14168)), TX(2856), (truthy(lengthOf(({ const Value t256844 = get(self, NM(3849), SITE(165940)); ({ const Value t256845[] = {i_107965}; invoke(t256844, NM(3879), SITE(165941), t256845, uint32_t(1)); }); }), SITE(165942))) ? glue({TX(14203), ({ const Value t256842 = ({ const Value t256840 = ({ const Value t256838 = get(self, NM(3849), SITE(165936)); ({ const Value t256839[] = {i_107965}; invoke(t256838, NM(3879), SITE(165937), t256839, uint32_t(1)); }); }); ({ const Value t256841[] = {Value(function(w18274, "", 1, {}, 2))}; invoke(t256840, NM(16), SITE(165938), t256841, uint32_t(1)); }); }); ({ const Value t256843[] = {TX(2834)}; invoke(t256842, NM(17), SITE(165939), t256843, uint32_t(1)); }); }), TX(14204)}) : TX(2)), TX(14205), ({ const Value t256846 = G.U_21; ({ const Value t256847[] = {TX(2638), get(({ Value t256848 = get(c2_107969, NM(1450), SITE(165943)); element(t256848, get(get(get(self, NM(3849), SITE(165944)), NM(3869), SITE(165945)), NM(1450), SITE(165946))); }), NM(2023), SITE(165947))}; invoke(t256846, NM(103), SITE(165948), t256847, uint32_t(2)); }); }), TX(14206), (truthy(get(c2_107969, NM(2617), SITE(165952))) ? ({ Value t256851 = add(add(TX(14207), ({ const Value t256849 = G.U_21; ({ const Value t256850[] = {get(c2_107969, NM(2617), SITE(165949))}; invoke(t256849, NM(296), SITE(165950), t256850, uint32_t(1)); }); })), TX(67)); add(t256851, get(G.U_21, NM(126), SITE(165951))); }) : TX(305)), TX(14208), f5383(i_107965)}); set(t256853, NM(108), t256852, SITE(165954)); t256852; }); });
(void)({ const Value t256854 = self; invoke(t256854, NM(271), SITE(165955), nullptr, uint32_t(0)); });
{
Value t2_107998 = ({ const Value t256855 = get(self, NM(476), SITE(165956)); ({ const Value t256856[] = {TX(14147)}; invoke(t256855, NM(2575), SITE(165957), t256856, uint32_t(1)); }); });
Box* was_107999 = box(({ Value t256857 = add(get(t2_107998, NM(3839), SITE(165958)), TX(2686)); add(t256857, get(t2_107998, NM(3880), SITE(165959))); }));
(void)({ Value t256859; t256859 = ({ const Value t256860 = get(self, NM(287), SITE(165960)); if (t256860.none()) goto L256858; invoke(t256860, NM(3881), SITE(165961), nullptr, uint32_t(0)); }); L256858: t256859; });
(void)({ const Value t256862 = ({ const Value t256861[] = {Value(function(w18275, "", 0, {t2_107998, Value(reinterpret_cast<uint64_t>(was_107999), 0), self}, 2))}; construct(global(NM(2684), SITE(165962)), t256861, uint32_t(1)); }); set(self, NM(287), t256862, SITE(165963)); t256862; });
(void)({ const Value t256863 = get(self, NM(287), SITE(165964)); ({ const Value t256864[] = {t2_107998}; invoke(t256863, NM(2685), SITE(165965), t256864, uint32_t(1)); }); });
}
(void)({ const Value t256868 = ({ const Value t256865[] = {({ const Value t256866 = get(self, NM(476), SITE(165966)); ({ const Value t256867[] = {TX(14209)}; invoke(t256866, NM(2575), SITE(165967), t256867, uint32_t(1)); }); })}; construct(G.Curve_123, t256865, uint32_t(1)); }); set(self, NM(747), t256868, SITE(165968)); t256868; });
(void)({ const Value t256872 = ({ const Value t256869[] = {({ const Value t256870 = get(self, NM(476), SITE(165969)); ({ const Value t256871[] = {TX(14210)}; invoke(t256870, NM(2575), SITE(165970), t256871, uint32_t(1)); }); })}; construct(G.Gears_124, t256869, uint32_t(1)); }); set(self, NM(2052), t256872, SITE(165971)); t256872; });
(void)({ Value t256874 = get(get(self, NM(2052), SITE(165972)), NM(103), SITE(165973)); ({ const Value t256873 = Value(function(w18276, "", 0, {self}, 2)); set(t256874, NM(2683), t256873, SITE(165974)); t256873; }); });
(void)({ const Value t256877 = ({ const Value t256875 = get(self, NM(476), SITE(165975)); ({ const Value t256876[] = {TX(14211)}; invoke(t256875, NM(2579), SITE(165976), t256876, uint32_t(1)); }); }); ({ const Value t256878[] = {Value(function(w18277, "", 1, {t_107971, self}, 2))}; invoke(t256877, NM(21), SITE(165977), t256878, uint32_t(1)); }); });
(void)({ Value t256880 = get(self, NM(476), SITE(165978)); ({ const Value t256879 = Value(function(w18279, "", 1, {i_107965, t_107971, self}, 2)); set(t256880, NM(3866), t256879, SITE(165979)); t256879; }); });
(void)({ const Value t256881 = self; invoke(t256881, NM(3870), SITE(165980), nullptr, uint32_t(0)); });
(void)({ const Value t256882 = self; ({ const Value t256883[] = {i_107965, t_107971}; invoke(t256882, NM(2050), SITE(165981), t256883, uint32_t(2)); }); });
return undefined;
}
// function 155927
Value w18265(const Call& c) { (void)c;   const Value by3_107968 = c.fn->held_()[0];  const Value t256884 = listOf(c[0]); Value k_107977 = element(t256884, 0.0); Value n3_107978 = element(t256884, 1.0); 
return glue({TX(14212), k_107977, TX(2980), Value(equal(k_107977, by3_107968)), TX(5155), (equal(k_107977, by3_107968) ? TX(2612) : TX(2)), TX(5097), n3_107978, TX(5149)});
}
// mark2 156413
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108128 = c[0]; Value b_108129 = c[1]; 
(void)({ const Value t257261 = b_108129; set(a2_108128, NM(2040), t257261, SITE(166355)); t257261; });
(void)({ const Value t257262 = a2_108128; set(b_108129, NM(2040), t257262, SITE(166356)); t257262; });
(void)({ const Value t257264 = ({ const Value t257263 = G.T4_5196; set(b_108129, NM(2041), t257263, SITE(166357)); t257263; }); set(a2_108128, NM(2041), t257264, SITE(166358)); t257264; });
return undefined;
}
// t 156656
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257307 = c[0]; if (t257307.undef()) t257307 = get(get(self, NM(153), SITE(166393)), NM(2212), SITE(166394)); Value c2_108150 = t257307; 
return (equal(get(self, NM(3895), SITE(166396)), null) ? null : Value(((num(c2_108150) - num(get(self, NM(3895), SITE(166395)))) / 1000.0)));
}
// at 157840
Value w18418(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108677 = c.fn->held_()[0]; const Value c2_108676 = c.fn->held_()[1];  Value s2_108680 = c[0]; 
Value q2_108681 = ({ const Value t258750 = w_108677; ({ const Value t258751[] = {s2_108680}; invoke(t258750, NM(497), SITE(167762), t258751, uint32_t(1)); }); }); Value k_108682 = ({ const Value t258752 = w_108677; ({ const Value t258753[] = {s2_108680}; invoke(t258752, NM(480), SITE(167763), t258753, uint32_t(1)); }); }); double x_108683 = (num(s2_108680) - num(get(k_108682, NM(486), SITE(167764)))); Value curve9_108684 = element(({ const Value t258754 = k_108682; ({ const Value t258755[] = {Value(x_108683)}; invoke(t258754, NM(708), SITE(167765), t258755, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2540), {Value((num(get(c2_108676, NM(101), SITE(167766))) - num(s2_108680))), curve9_108684, element(({ const Value t258756 = k_108682; ({ const Value t258757[] = {Value(x_108683)}; invoke(t258756, NM(227), SITE(167767), t258757, uint32_t(1)); }); }), 1.0), ({ const Value t258758[] = {curve9_108684}; call(G.safeAt_5280, undefined, t258758, uint32_t(1)); }), ({ Value t258761 = ({ const Value t258759[] = {q2_108681, Value(1.0)}; call(G.lanesOf_300, undefined, t258759, uint32_t(2)); }); add(t258761, (truthy(get(c2_108676, NM(656), SITE(167768))) ? ({ const Value t258760[] = {q2_108681, Value((-1.0))}; call(G.lanesOf_300, undefined, t258760, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t258762 = G.HALF_290; add(Value(t258762), get(q2_108681, NM(203), SITE(167769))); }), Value((truthy(({ const Value t258767 = get(c2_108676, NM(656), SITE(167771)); !truthy(t258767) ? t258767 : Value(less(get(q2_108681, NM(763), SITE(167772)), Value(0.5), 0)); })) ? ({ Value t258764 = ({ const Value t258763[] = {q2_108681}; call(G.farOf_299, undefined, t258763, uint32_t(1)); }); (num(t258764) - G.OURS_289); }) : ({ double t258766 = G.HALF_290; (t258766 + ({ double t258765 = G.LANE_288; (t258765 * (num(get(q2_108681, NM(126), SITE(167770))) - 1.0)); })); })))})});
}
// net 158104
Value w18452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108759 = call(G.net3_5174, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t259071 = n3_108759; !truthy(t259071) ? t259071 : get(n3_108759, NM(220), SITE(168109)); })) ? n3_108759 : null);
}
// take 158330
Value w18481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108858 = c[0]; 
Value w_108859 = ({ const Value t259385 = self; ({ const Value t259386[] = {n3_108858}; invoke(t259385, NM(554), SITE(168513), t259386, uint32_t(1)); }); }); Value race2_108860 = ({ const Value t259387 = global(NM(2604), SITE(168514)); ({ const Value t259388[] = {w_108859}; invoke(t259387, NM(2605), SITE(168515), t259388, uint32_t(1)); }); });
if (!equal(race2_108860, get(self, NM(2494), SITE(168516)))) {
{
(void)({ const Value t259389 = race2_108860; set(self, NM(2494), t259389, SITE(168517)); t259389; });
(void)({ const Value t259390 = get(self, NM(695), SITE(168518)); invoke(t259390, NM(3871), SITE(168519), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t259391 = get(get(self, NM(60), SITE(168520)), NM(1128), SITE(168521)); ({ const Value t259392[] = {get(w_108859, NM(83), SITE(168522))}; invoke(t259391, NM(233), SITE(168523), t259392, uint32_t(1)); }); });
if (equal(get(w_108859, NM(83), SITE(168524)), TX(3355))) {
return undefined;
}
if (truthy(({ Value t259394; t259394 = ({ const Value t259395 = get(get(get(self, NM(60), SITE(168525)), NM(846), SITE(168526)), NM(617), SITE(168527)); if (t259395.none()) goto L259393; get(t259395, NM(610), SITE(168528)); }); L259393: t259394; }))) {
{
(void)({ const bool t259396 = true; set(self, NM(2162), Value(t259396), SITE(168529)); t259396; });
return undefined;
}
}
(void)({ const bool t259397 = false; set(self, NM(2162), Value(t259397), SITE(168530)); t259397; });
const Value t259398 = get(self, NM(60), SITE(168531)); needObject(t259398); Value S44_108861 = get(t259398, NM(846), SITE(168532)); Value venue2_108862 = get(t259398, NM(3842), SITE(168533)); Value d_108863 = ({ const Value t259399 = G.DIST2_24; ({ const Value t259400[] = {Value(function(w18482, "", 1, {n3_108858}, 2))}; invoke(t259399, NM(711), SITE(168534), t259400, uint32_t(1)); }); }); Value site_108864 = ({ const Value t259401 = n3_108858; ({ const Value t259402[] = {TX(5043)}; invoke(t259401, NM(3950), SITE(168535), t259402, uint32_t(1)); }); });
(void)({ const Value t259404 = self; Value t259403 = get(t259404, NM(1308), SITE(168536)); if (!truthy(t259403)) { t259403 = made(SHAPE(2554), {get(S44_108861, NM(57), SITE(168538)), get(S44_108861, NM(1450), SITE(168539)), get(S44_108861, NM(1894), SITE(168540))}); set(t259404, NM(1308), t259403, SITE(168537)); } t259403; });
Value moved2_108865 = ({ const Value t259410 = ({ const Value t259409 = ({ const Value t259407 = ({ const Value t259405 = global(NM(50), SITE(168541)); ({ const Value t259406[] = {G.SITES_4393}; invoke(t259405, NM(112), SITE(168542), t259406, uint32_t(1)); }); }); ({ const Value t259408[] = {site_108864}; invoke(t259407, NM(443), SITE(168543), t259408, uint32_t(1)); }); }); !truthy(t259409) ? t259409 : Value(!equal(site_108864, get(venue2_108862, NM(80), SITE(168544)))); }); truthy(t259410) ? t259410 : Value((less(d_108863, Value(0.0), 3) && (!equal(d_108863, get(S44_108861, NM(57), SITE(168545))) || !equal(d_108863, get(S44_108861, NM(1450), SITE(168546)))))); });
if (truthy(({ const Value t259413 = ({ const Value t259411 = global(NM(50), SITE(168547)); ({ const Value t259412[] = {G.SITES_4393}; invoke(t259411, NM(112), SITE(168548), t259412, uint32_t(1)); }); }); ({ const Value t259414[] = {site_108864}; invoke(t259413, NM(443), SITE(168549), t259414, uint32_t(1)); }); }))) {
(void)({ const Value t259415 = venue2_108862; ({ const Value t259416[] = {site_108864}; invoke(t259415, NM(1902), SITE(168550), t259416, uint32_t(1)); }); });
}
if (less(d_108863, Value(0.0), 3)) {
(void)({ const Value t259418 = ({ const Value t259417 = d_108863; set(S44_108861, NM(1450), t259417, SITE(168551)); t259417; }); set(S44_108861, NM(57), t259418, SITE(168552)); t259418; });
}
(void)({ const Value t259419 = self; ({ const Value t259420[] = {n3_108858}; invoke(t259419, NM(3963), SITE(168553), t259420, uint32_t(1)); }); });
(void)({ const double t259421 = (truthy(get(n3_108858, NM(1894), SITE(168554))) ? 1.0 : 0.0); set(S44_108861, NM(1894), Value(t259421), SITE(168555)); t259421; });
(void)({ Value t259423 = get(get(self, NM(60), SITE(168557)), NM(1266), SITE(168558)); ({ const Value t259422 = get(S44_108861, NM(1894), SITE(168556)); set(t259423, NM(1894), t259422, SITE(168559)); t259422; }); });
if (truthy(({ const Value t259424 = moved2_108865; !truthy(t259424) ? t259424 : Value(equal(get(S44_108861, NM(1221), SITE(168560)), TX(52))); }))) {
(void)({ const Value t259425 = get(self, NM(60), SITE(168561)); invoke(t259425, NM(3947), SITE(168562), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259426 = get(self, NM(60), SITE(168563)); invoke(t259426, NM(1543), SITE(168564), nullptr, uint32_t(0)); });
}
return undefined;
}
// slip 158396
Value w18485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108878 = c[0]; Value more8_108879 = c[1]; 
Value r4_108880 = get(get(get(self, NM(60), SITE(168624)), NM(846), SITE(168625)), NM(617), SITE(168626));
(void)({ const Value t259455 = made(SHAPE(2555), {made(SHAPE(2556), {get(t_108878, NM(1591), SITE(168627)), Value(less(get(t_108878, NM(1910), SITE(168628)), Value(0.0), 1))}), r4_108880, more8_108879, Value(false)}); set(self, NM(1820), t259455, SITE(168629)); t259455; });
if (equal(({ Value t259457; t259457 = ({ const Value t259458 = get(self, NM(2558), SITE(168630)); if (t259458.none()) goto L259456; get(t259458, NM(61), SITE(168631)); }); L259456: t259457; }), r4_108880)) {
(void)({ const Value t259459 = global(NM(50), SITE(168632)); ({ const Value t259460[] = {get(self, NM(1820), SITE(168633)), get(get(self, NM(2558), SITE(168634)), NM(186), SITE(168635))}; invoke(t259459, NM(55), SITE(168636), t259460, uint32_t(2)); }); });
}
(void)({ const Value t259461 = null; set(self, NM(2558), t259461, SITE(168637)); t259461; });
(void)({ const Value t259462 = self; invoke(t259462, NM(233), SITE(168638), nullptr, uint32_t(0)); });
return undefined;
}
// function 159232
Value w18571(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109132 = c.fn->held_()[0];  Value x_109135 = c[0]; 
if (!truthy(x_109135)) {
(void)({ const Value t260644 = get(self, NM(3246), SITE(169780)); ({ const Value t260645[] = {id_109132}; invoke(t260644, NM(115), SITE(169781), t260645, uint32_t(1)); }); });
}
return x_109135;
}
// sound 159332
static Sleeper g18584(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109169 = c[0]; 
if (!truthy(({ const Value t260780 = self; invoke(t260780, NM(4027), SITE(169912), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t260781 = self; invoke(t260781, NM(3767), SITE(169913), nullptr, uint32_t(0)); });
Value c2_109170 = get(self, NM(2205), SITE(169914)); Value p_109171 = get(v_109169, NM(124), SITE(169915)); Value t0_109172 = get(self, NM(174), SITE(169916)); Value buf2_109173 = (co_await Wait{({ const Value t260782 = self; ({ const Value t260783[] = {get(v_109169, NM(80), SITE(169917))}; invoke(t260782, NM(4045), SITE(169918), t260783, uint32_t(1)); }); })});
if (truthy(({ const Value t260788 = ({ const Value t260787 = ({ const Value t260785 = ({ const bool t260784 = (!truthy(buf2_109173) || !equal(c2_109170, get(self, NM(2205), SITE(169919)))); t260784 ? Value(t260784) : get(v_109169, NM(2360), SITE(169920)); }); truthy(t260785) ? t260785 : Value(((num(get(self, NM(174), SITE(169921))) - num(t0_109172)) > 1.3)); }); truthy(t260787) ? t260787 : Value(!truthy(({ const Value t260786 = self; invoke(t260786, NM(3991), SITE(169922), nullptr, uint32_t(0)); }))); }); truthy(t260788) ? t260788 : Value(!equal(get(c2_109170, NM(777), SITE(169923)), TX(14432))); }))) {
co_return undefined;
}
Value over25_109174 = ({ const Value t260791 = get(get(p_109171, NM(186), SITE(169924)), NM(425), SITE(169925)); !truthy(t260791) ? t260791 : ({ const Value t260789 = get(self, NM(1474), SITE(169926)); ({ const Value t260790[] = {Value(function(w18585, "", 1, {}, 2))}; invoke(t260789, NM(73), SITE(169927), t260790, uint32_t(1)); }); }); });
Value s2_109175 = ({ const Value t260792 = c2_109170; invoke(t260792, NM(4046), SITE(169928), nullptr, uint32_t(0)); }); Value f3_109176 = ({ const Value t260793 = c2_109170; invoke(t260793, NM(4042), SITE(169929), nullptr, uint32_t(0)); }); Value g_109177 = ({ const Value t260794 = c2_109170; invoke(t260794, NM(4041), SITE(169930), nullptr, uint32_t(0)); }); Value at19_109178 = add(get(c2_109170, NM(4023), SITE(169931)), Value(0.01));
(void)({ const Value t260795 = buf2_109173; set(s2_109175, NM(1781), t260795, SITE(169932)); t260795; });
(void)({ Value t260797 = get(s2_109175, NM(4047), SITE(169934)); ({ const Value t260796 = get(p_109171, NM(1715), SITE(169933)); set(t260797, NM(114), t260796, SITE(169935)); t260796; }); });
(void)({ const Value t260798 = TX(14430); set(f3_109176, NM(199), t260798, SITE(169936)); t260798; });
(void)({ Value t260801 = get(f3_109176, NM(4043), SITE(169941)); ({ const double t260800 = (truthy(get(get(p_109171, NM(186), SITE(169939)), NM(425), SITE(169940))) ? ({ double t260799 = (2600.0 * (1.0 - num(get(p_109171, NM(57), SITE(169937))))); (t260799 + (truthy(over25_109174) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109171, NM(57), SITE(169938)))), 1.5)) + 1700.0)); set(t260801, NM(114), Value(t260800), SITE(169942)); t260800; }); });
(void)({ const Value t260802 = get(g_109177, NM(870), SITE(169943)); ({ const Value t260803[] = {Value(0.0), at19_109178}; invoke(t260802, NM(4048), SITE(169944), t260803, uint32_t(2)); }); });
(void)({ const Value t260804 = get(g_109177, NM(870), SITE(169945)); ({ const Value t260805[] = {({ const Value t260806[] = {({ Value t260807 = get(p_109171, NM(1114), SITE(169946)); add(t260807, Value((truthy(over25_109174) ? 12.0 : 0.0))); })}; call(G.db_5317, undefined, t260806, uint32_t(1)); }), add(at19_109178, Value(0.008))}; invoke(t260804, NM(4049), SITE(169947), t260805, uint32_t(2)); }); });
(void)({ const Value t260808 = s2_109175; ({ const Value t260809[] = {f3_109176}; invoke(t260808, NM(4033), SITE(169948), t260809, uint32_t(1)); }); });
(void)({ const Value t260810 = f3_109176; ({ const Value t260811[] = {g_109177}; invoke(t260810, NM(4033), SITE(169949), t260811, uint32_t(1)); }); });
(void)({ const Value t260812 = s2_109175; set(v_109169, NM(1061), t260812, SITE(169950)); t260812; });
(void)({ const Value t260813 = g_109177; set(v_109169, NM(870), t260813, SITE(169951)); t260813; });
double len3_109179 = ({ Value t260814 = get(buf2_109173, NM(4050), SITE(169952)); (num(t260814) / num(get(p_109171, NM(1715), SITE(169953)))); }); double held6_109180 = Jmin(len3_109179, num(get(p_109171, NM(1123), SITE(169954))));
(void)({ const Value t260815 = add(get(self, NM(174), SITE(169955)), Value(held6_109180)); set(v_109169, NM(428), t260815, SITE(169956)); t260815; });
Value till2_109181 = add(at19_109178, Value(held6_109180));
Box* end2_109182 = box(g_109177);
if (truthy(({ const Value t260816 = get(c2_109170, NM(4051), SITE(169957)); !truthy(t260816) ? t260816 : Value((std::fabs(num(get(p_109171, NM(971), SITE(169958)))) > 0.05)); }))) {
{
(void)(end2_109182->v = ({ const Value t260817 = c2_109170; invoke(t260817, NM(4051), SITE(169959), nullptr, uint32_t(0)); }));
(void)({ Value t260819 = get(end2_109182->v, NM(971), SITE(169961)); ({ const Value t260818 = get(p_109171, NM(971), SITE(169960)); set(t260819, NM(114), t260818, SITE(169962)); t260818; }); });
(void)({ const Value t260820 = g_109177; ({ const Value t260821[] = {end2_109182->v}; invoke(t260820, NM(4033), SITE(169963), t260821, uint32_t(1)); }); });
}
}
(void)({ const Value t260822 = end2_109182->v; ({ const Value t260823[] = {(truthy(({ const Value t260825 = ({ const Value t260824 = get(v_109169, NM(51), SITE(169966)); !truthy(t260824) ? t260824 : Value(equal(get(buf2_109173, NM(4052), SITE(169967)), Value(1.0))); }); !truthy(t260825) ? t260825 : Value(less(get(get(p_109171, NM(186), SITE(169968)), NM(111), SITE(169969)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(169964)) : get(self, NM(450), SITE(169965)))}; invoke(t260822, NM(4033), SITE(169970), t260823, uint32_t(1)); }); });
(void)({ const Value t260826 = Value(function(w18586, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109182), 0), g_109177, f3_109176, s2_109175}, 2)); set(s2_109175, NM(4053), t260826, SITE(169971)); t260826; });
(void)({ const Value t260827 = s2_109175; ({ const Value t260828[] = {at19_109178}; invoke(t260827, NM(1139), SITE(169972), t260828, uint32_t(1)); }); });
if ((held6_109180 < (len3_109179 - 0.3))) {
{
(void)({ const Value t260829 = get(g_109177, NM(870), SITE(169973)); ({ const Value t260830[] = {Value(0.0), Value((num(till2_109181) - 1.8)), Value(0.5)}; invoke(t260829, NM(4025), SITE(169974), t260830, uint32_t(3)); }); });
(void)({ const Value t260831 = s2_109175; ({ const Value t260832[] = {add(till2_109181, Value(0.3))}; invoke(t260831, NM(1150), SITE(169975), t260832, uint32_t(1)); }); });
}
} else {
(void)({ const Value t260833 = get(g_109177, NM(870), SITE(169976)); ({ const Value t260834[] = {Value(0.0), Value((num(add(at19_109178, Value(len3_109179))) - 0.025)), Value(0.006)}; invoke(t260833, NM(4025), SITE(169977), t260834, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18584(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18584(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159518
Value w18617(const Call& c) { Globals& G = *now_; (void)c;     Value e_109253 = c[0]; 
return Value(({ double t261157 = ({ Value t261154 = ({ Value t261150 = ({ const Value t261149[] = {e_109253, TX(2213), TX(14437), TX(610)}; call(G.at16_5324, undefined, t261149, uint32_t(4)); }); add(t261150, Value((0.7 * num(get(e_109253, NM(1743), SITE(170227)))))); }); (num(t261154) * num(({ Value t261153 = ({ const Value t261151 = e_109253; ({ const Value t261152[] = {Value((-7.0)), Value(0.0)}; invoke(t261151, NM(651), SITE(170228), t261152, uint32_t(2)); }); }); add(t261153, Value((0.3 * num(get(e_109253, NM(607), SITE(170229)))))); }))); }); (t261157 * num(({ const Value t261155 = e_109253; ({ const Value t261156[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t261155, NM(678), SITE(170230), t261156, uint32_t(3)); }); }))); }));
}
// function 159541
Value w18639(const Call& c) { Globals& G = *now_; (void)c;     Value e_109275 = c[0]; 
return Value((({ Value t261343 = ({ const Value t261340[] = {e_109275, TX(11887), TX(2105), TX(1255)}; call(G.at16_5324, undefined, t261340, uint32_t(4)); }); (num(t261343) * num(({ const Value t261341 = e_109275; ({ const Value t261342[] = {Value(0.0), Value(6.0)}; invoke(t261341, NM(651), SITE(170324), t261342, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159697
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value e_109418 = c[0]; 
return Value(({ double t262355 = ({ double t262352 = ({ double t262349 = ({ Value t262347 = ({ const Value t262343 = e_109418; ({ const Value t262344[] = {Value(186.0), Value(276.0)}; invoke(t262343, NM(678), SITE(170794), t262344, uint32_t(2)); }); }); (num(t262347) * num(({ const Value t262345 = e_109418; ({ const Value t262346[] = {Value(14.0), Value(28.0)}; invoke(t262345, NM(651), SITE(170795), t262346, uint32_t(2)); }); }))); }); (t262349 * num(({ const Value t262348[] = {get(e_109418, NM(490), SITE(170796)), Value(17.0), Value(22.0)}; call(G.up3_5322, undefined, t262348, uint32_t(3)); }))); }); (t262352 * num(({ const Value t262350 = e_109418; ({ const Value t262351[] = {TX(265), TX(14438), TX(14434), TX(179)}; invoke(t262350, NM(81), SITE(170797), t262351, uint32_t(4)); }); }))); }); (t262355 * (0.4 + (0.6 * num(({ const Value t262353 = e_109418; ({ const Value t262354[] = {Value(37.0)}; invoke(t262353, NM(96), SITE(170798), t262354, uint32_t(1)); }); }))))); }));
}
// dry5 159707
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value e_109433 = c[0]; 
return Value((1.0 - num(({ const Value t262443[] = {Value((num(get(e_109433, NM(489), SITE(170841))) * 4.0))}; call(G.lim3_5321, undefined, t262443, uint32_t(1)); }))));
}
// function 159747
Value w18821(const Call& c) { Globals& G = *now_; (void)c;     Value e_109460 = c[0]; 
return ({ const Value t262475 = ({ const Value t262474[] = {Value(18.0), Value(22.0)}; call(G.run6_5341, undefined, t262474, uint32_t(2)); }); ({ const Value t262476[] = {e_109460}; call(t262475, undefined, t262476, uint32_t(1)); }); });
}
// function 159805
Value w18834(const Call& c) { (void)c;     Value e_109478 = c[0]; 
return Value(({ double t262568 = ({ double t262567 = ({ double t262564 = ({ double t262561 = (truthy(({ const Value t262557 = e_109478; ({ const Value t262558[] = {TX(600)}; invoke(t262557, NM(81), SITE(170887), t262558, uint32_t(1)); }); })) ? 0.15 : 1.0); (t262561 * num(({ const Value t262559 = e_109478; ({ const Value t262560[] = {TX(265), TX(14438)}; invoke(t262559, NM(81), SITE(170888), t262560, uint32_t(2)); }); }))); }); (t262564 * num(({ const Value t262562 = e_109478; ({ const Value t262563[] = {Value((-2.0)), Value(4.0)}; invoke(t262562, NM(651), SITE(170889), t262563, uint32_t(2)); }); }))); }); (t262567 * num(({ const Value t262565 = e_109478; ({ const Value t262566[] = {Value(70.0), Value(225.0)}; invoke(t262565, NM(678), SITE(170890), t262566, uint32_t(2)); }); }))); }); (t262568 * (truthy(get(e_109478, NM(1885), SITE(170891))) ? 1.1 : 0.8)); }));
}
// function 159842
Value w18870(const Call& c) { (void)c;     Value e_109514 = c[0]; 
return Value((({ Value t262845 = ({ Value t262842 = ({ const Value t262838 = e_109514; ({ const Value t262839[] = {TX(26), TX(636), TX(1966), TX(14440)}; invoke(t262838, NM(81), SITE(171034), t262839, uint32_t(4)); }); }); add(t262842, Value((0.3 * num(({ const Value t262840 = e_109514; ({ const Value t262841[] = {TX(2238)}; invoke(t262840, NM(81), SITE(171035), t262841, uint32_t(1)); }); }))))); }); (num(t262845) * num(({ const Value t262843 = e_109514; ({ const Value t262844[] = {Value(12.0), Value(22.0)}; invoke(t262843, NM(651), SITE(171036), t262844, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159899
Value w18922(const Call& c) { (void)c;     Value e_109566 = c[0]; 
return Value((({ double t263168 = ({ Value t263165 = ({ const Value t263162 = e_109566; ({ const Value t263163[] = {TX(2054), TX(628), TX(496)}; invoke(t263162, NM(81), SITE(171222), t263163, uint32_t(3)); }); }); (num(t263165) * num(({ Value t263164 = get(e_109566, NM(607), SITE(171223)); add(t263164, Value((0.6 * num(get(e_109566, NM(426), SITE(171224)))))); }))); }); (t263168 * num(({ const Value t263166 = e_109566; ({ const Value t263167[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t263166, NM(678), SITE(171225), t263167, uint32_t(3)); }); }))); }) * 1.2));
}
// near_ 160037
Value w18982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_109652 = c[0]; Value r4_109653 = c[1]; 
return Value((truthy(({ Value t263690; t263690 = ({ const Value t263691 = get(self, NM(721), SITE(171552)); if (t263691.none()) goto L263689; ({ const Value t263692[] = {Value(function(w18983, "", 1, {what_109652, r4_109653, self}, 2))}; invoke(t263691, NM(73), SITE(171553), t263692, uint32_t(1)); }); }); L263689: t263690; })) ? 1.0 : 0.0));
}
// options 161974
Value w19193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110521 = c[0]; 
const Value t266750 = get(self, NM(76), SITE(174498)); needObject(t266750); Value who3_110522 = get(t266750, NM(425), SITE(174499)); Value wild3_110523 = get(t266750, NM(110), SITE(174500));
(void)({ const Value t266751 = global(NM(50), SITE(174501)); ({ const Value t266752[] = {get(self, NM(76), SITE(174502)), o_110521}; invoke(t266751, NM(55), SITE(174503), t266752, uint32_t(2)); }); });
(void)({ Value t266754 = get(self, NM(76), SITE(174506)); ({ const double t266753 = (equal(get(get(self, NM(76), SITE(174504)), NM(425), SITE(174505)), Value(1.0)) ? 1.0 : 0.0); set(t266754, NM(425), Value(t266753), SITE(174507)); t266753; }); });
(void)({ const Value t266755 = self; invoke(t266755, NM(482), SITE(174508), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(174509)), NM(2503), SITE(174510)))) {
(void)({ const Value t266756 = self; invoke(t266756, NM(2584), SITE(174511), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t266757 = get(self, NM(2547), SITE(174512)); !truthy(t266757) ? t266757 : Value((!equal(who3_110522, get(get(self, NM(76), SITE(174513)), NM(425), SITE(174514))) || !equal(wild3_110523, get(get(self, NM(76), SITE(174515)), NM(110), SITE(174516))))); }))) {
(void)({ const Value t266758 = self; invoke(t266758, NM(818), SITE(174517), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162292
Value w19285(const Call& c) { (void)c;   const Value o_110748 = c.fn->held_()[0];  Value c2_110756 = c[0]; 
return listed({o_110748, c2_110756});
}
// function 162666
Value w19329(const Call& c) { (void)c;   const Value n3_110906 = c.fn->held_()[0];  Value m3_110907 = c[0]; Value kw_110908 = c[1]; Value i_110909 = c[2]; 
Value v_110910 = (truthy(n3_110906) ? Value(({ double t267892 = ((num(kw_110908) * 30000.0) / M_PI); (t267892 / (num(i_110909) * 100.0)); })) : kw_110908);
return ((less(i_110909, Value(3.0), 1) && less(v_110910, element(m3_110907, 1.0), 1)) ? listed({Value((num(i_110909) * 100.0)), v_110910}) : m3_110907);
}
// tube8 163181
Value f19356(Value way4_111154, double r5_111155, Value x_111138, Value k_111140) { Globals& G = *now_; 
(void)({ const Value t268635 = TX(225); set(x_111138, NM(325), t268635, SITE(176052)); t268635; });
(void)({ const Value t268636 = TX(225); set(x_111138, NM(303), t268636, SITE(176053)); t268636; });
for (Walk t268637(listed({listed({G.INK8_5402, Value(r5_111155)}), listed({TX(14600), Value((r5_111155 - 1.8))}), listed({TX(14601), Value((r5_111155 * 0.3))})})); t268637.next();) { const Value t268638 = listOf(t268637.now()); Value c2_111156 = element(t268638, 0.0); Value l_111157 = element(t268638, 1.0);
{
(void)({ const Value t268639 = c2_111156; set(x_111138, NM(289), t268639, SITE(176054)); t268639; });
(void)({ const Value t268640 = l_111157; set(x_111138, NM(290), t268640, SITE(176055)); t268640; });
(void)call(way4_111154, undefined, nullptr, uint32_t(0));
(void)({ const Value t268641 = x_111138; invoke(t268641, NM(291), SITE(176056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268642 = TX(241); set(x_111138, NM(325), t268642, SITE(176057)); t268642; });
(void)({ const Value t268643 = TX(14602); set(x_111138, NM(289), t268643, SITE(176058)); t268643; });
(void)({ const double t268644 = (r5_111155 - 2.0); set(x_111138, NM(290), Value(t268644), SITE(176059)); t268644; });
(void)({ const Value t268645 = x_111138; ({ const Value t268646[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111140))))})}; invoke(t268645, NM(445), SITE(176060), t268646, uint32_t(1)); }); });
(void)call(way4_111154, undefined, nullptr, uint32_t(0));
(void)({ const Value t268647 = x_111138; invoke(t268647, NM(291), SITE(176061), nullptr, uint32_t(0)); });
(void)({ const Value t268648 = x_111138; ({ const Value t268649[] = {Value(array())}; invoke(t268648, NM(445), SITE(176062), t268649, uint32_t(1)); }); });
return undefined;
}
// constructor 163579
Value w19378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111298 = c[0]; 
(void)({ const Value t269115 = tour2_111298; set(self, NM(3843), t269115, SITE(176419)); t269115; });
(void)({ const double t269116 = 0.0; set(self, NM(502), Value(t269116), SITE(176420)); t269116; });
(void)({ const Value t269117 = null; set(self, NM(501), t269117, SITE(176421)); t269117; });
(void)({ const Value t269118 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(self, NM(133), t269118, SITE(176422)); t269118; });
(void)({ const double t269119 = 0.0; set(self, NM(126), Value(t269119), SITE(176423)); t269119; });
(void)({ const Value t269120 = null; set(self, NM(603), t269120, SITE(176424)); t269120; });
(void)({ const bool t269121 = true; set(self, NM(1259), Value(t269121), SITE(176425)); t269121; });
(void)({ const double t269122 = 1.0; set(self, NM(3121), Value(t269122), SITE(176426)); t269122; });
return self;
}
// blind 163721
Value w19400(const Call& c) { (void)c;      
return Value(false);
}
// PX 164043
Value f19444(Value X_111641, Value d_111642, Value x02_111615, Value s2_111609, Value sc_111616, Value m3_111602) { 
return add(x02_111615, Value(({ double t270111 = (num(X_111641) - num(s2_111609)); (t270111 * f19443(d_111642, m3_111602)); })));
}
Value w19444(const Call& c) { (void)c; const Value x02_111615 = c.fn->held_()[0]; const Value s2_111609 = c.fn->held_()[1]; const Value sc_111616 = c.fn->held_()[2]; const Value m3_111602 = c.fn->held_()[3]; return Value(f19444(c[0], c[1], x02_111615, s2_111609, sc_111616, m3_111602)); }
// take 166020
Value w19622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112507 = c[0]; 
if (equal(get(self, NM(790), SITE(179293)), T6_112507)) {
return undefined;
}
(void)({ const Value t272198 = self; invoke(t272198, NM(1140), SITE(179294), nullptr, uint32_t(0)); });
(void)({ const Value t272199 = T6_112507; set(self, NM(790), t272199, SITE(179295)); t272199; });
(void)({ const Value t272200 = Value(function(w19623, "", 0, {T6_112507}, 2)); set(T6_112507, NM(2526), t272200, SITE(179296)); t272200; });
(void)({ const Value t272202 = ({ const Value t272201[] = {T6_112507}; construct(G.Cast2_5496, t272201, uint32_t(1)); }); set(self, NM(234), t272202, SITE(179297)); t272202; });
(void)({ const Value t272203 = Value(function(w19624, "", 1, {T6_112507, self}, 2)); set(T6_112507, NM(681), t272203, SITE(179298)); t272203; });
(void)({ const Value t272204 = self; invoke(t272204, NM(716), SITE(179299), nullptr, uint32_t(0)); });
return undefined;
}
// function 166874
Value w19691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_112799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112803 = c[0]; 
if (truthy(({ const Value t273481 = go4_112799->v; !truthy(t273481) ? t273481 : Value(({ Value t273480 = get(e_112803, NM(2564), SITE(180608)); equal(t273480, get(go4_112799->v, NM(80), SITE(180609))); })); }))) {
{
double y_112805 = ({ Value t273482 = get(e_112803, NM(2560), SITE(180610)); (num(t273482) - num(get(go4_112799->v, NM(8), SITE(180611)))); });
double X_112806 = ({ Value t273483 = get(e_112803, NM(2559), SITE(180612)); (num(t273483) - num(get(go4_112799->v, NM(7), SITE(180613)))); });
if (truthy(get(self, NM(1849), SITE(180614)))) {
{
if (((std::fabs(X_112806) > 24.0) && (std::fabs(X_112806) > (1.4 * std::fabs(y_112805))))) {
{
(void)({ const Value t273484 = self; ({ const Value t273485[] = {Value(Jsign(X_112806))}; invoke(t273484, NM(2613), SITE(180615), t273485, uint32_t(1)); }); });
(void)(go4_112799->v = null);
}
}
}
} else {
if (((std::fabs(y_112805) > 24.0) && (std::fabs(y_112805) > (1.4 * std::fabs(X_112806))))) {
{
(void)({ const Value t273486 = self; ({ const Value t273487[] = {Value(Jsign(y_112805))}; invoke(t273486, NM(2613), SITE(180616), t273487, uint32_t(1)); }); });
(void)(go4_112799->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_112796->v) || ({ Value t273488 = get(e_112803, NM(2564), SITE(180617)); !equal(t273488, get(at19_112796->v, NM(80), SITE(180618))); }))) {
return undefined;
}
double d_112804 = ({ Value t273489 = get(e_112803, NM(2559), SITE(180619)); (num(t273489) - num(get(at19_112796->v, NM(7), SITE(180620)))); });
if ((std::fabs(d_112804) > 6.0)) {
(void)({ const bool t273490 = true; set(at19_112796->v, NM(1877), Value(t273490), SITE(180621)); t273490; });
}
if (truthy(get(at19_112796->v, NM(1877), SITE(180622)))) {
(void)({ const Value t273494 = ({ const Value t273491[] = {Value(({ Value t273493 = get(at19_112796->v, NM(123), SITE(180623)); (num(t273493) - (d_112804 / num(({ const Value t273492 = get(self, NM(4199), SITE(180624)); truthy(t273492) ? t273492 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp35_5553, undefined, t273491, uint32_t(3)); }); set(self, NM(4197), t273494, SITE(180625)); t273494; });
}
return undefined;
}
// guests 167046
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(500), SITE(180803))) ? ({ const Value t273655 = ({ Value t273652; t273652 = ({ const Value t273654 = get(({ const Value t273653[] = {get(self, NM(500), SITE(180800))}; call(G.liveOf_2669, undefined, t273653, uint32_t(1)); }), NM(1516), SITE(180801)); if (t273654.none()) goto L273651; get(t273654, NM(117), SITE(180802)); }); L273651: t273652; }); truthy(t273655) ? t273655 : Value(array()); }) : Value(array()));
}
// function 167648
Value w19764(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113198 = c[0]; 
return (equal(Value(kindOf(q3_113198)), TX(543)) ? ({ const Value t275328[] = {get(self, NM(576), SITE(182941))}; call(q3_113198, undefined, t275328, uint32_t(1)); }) : q3_113198);
}
// side8 169083
bool f19922(Value c2_113832, Value p_113825) { 
return (!equal(element(c2_113832, 0.0), TX(72)) || ({ double t276794 = std::fabs(num(({ const Value t276789 = ({ Value t276788 = get(p_113825, NM(4273), SITE(184166)); element(t276788, num(({ const Value t276786 = c2_113832; ({ const Value t276787[] = {Value(1.0), Value((-1.0))}; invoke(t276786, NM(74), SITE(184167), t276787, uint32_t(2)); }); }))); }); !t276789.none() ? t276789 : Value(0.0); }))); (t276794 >= std::fabs(num(({ const Value t276793 = ({ Value t276792 = get(p_113825, NM(4273), SITE(184168)); element(t276792, double(i32(num(({ const Value t276790 = c2_113832; ({ const Value t276791[] = {Value(1.0), Value((-1.0))}; invoke(t276790, NM(74), SITE(184169), t276791, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t276793.none() ? t276793 : Value(0.0); })))); }));
}
Value w19922(const Call& c) { (void)c; const Value p_113825 = c.fn->held_()[0]; return Value(f19922(c[0], p_113825)); }
// rgb10 170023
Value w19983(const Call& c) { (void)c;     Value c2_114133 = c[0]; 
Value n3_114134 = ({ const Value t277761[] = {({ const Value t277762 = c2_114133; ({ const Value t277763[] = {Value(1.0)}; invoke(t277762, NM(74), SITE(185147), t277763, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(185146)), undefined, t277761, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114134)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114134)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114134)) & i32(255.0)))});
}
// act 171479
Value w20161(const Call& c) { (void)c;     Value x_114441 = c[0]; Value k_114442 = c[1]; 
(void)({ const double t278495 = 1.0; set(get(x_114441, NM(116), SITE(186080)), NM(2217), Value(t278495), SITE(186081)); t278495; });
if (equal(k_114442, TX(2896))) {
(void)({ const double t278496 = 1.0; set(get(x_114441, NM(116), SITE(186082)), NM(2215), Value(t278496), SITE(186083)); t278496; });
}
return undefined;
}
// then 171498
Value w20168(const Call& c) { (void)c;     Value x_114446 = c[0]; Value k_114447 = c[1]; 
return (equal(k_114447, TX(3231)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15363)}), listed({TX(2651), TX(15286), TX(15104)}), listed({TX(2651), TX(15364), TX(15104)})}) : listed({listed({TX(2651), TX(15425), TX(6779)}), listed({TX(2), TX(15426)})}));
}
// none 171504
Value w20171(const Call& c) { (void)c;      
return TX(15429);
}
// tease 171692
Value w20221(const Call& c) { (void)c;      
return TX(15640);
}
// function 172449
Value w20334(const Call& c) { (void)c;     Value x_114620 = c[0]; Value y_114621 = c[1]; 
return add(x_114620, y_114621);
}
// an 172453
Value w20338(const Call& c) { Globals& G = *now_; (void)c;     Value v_114626 = c[0]; 
return (looseEqual(v_114626, null) ? TX(3936) : ({ Value t278659 = (truthy(({ const Value t278655 = regex(TX(15913), ""); ({ const Value t278656[] = {({ const Value t278657[] = {v_114626}; call(G.sec5_5709, undefined, t278657, uint32_t(1)); })}; invoke(t278655, NM(72), SITE(186373), t278656, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t278659, ({ const Value t278658[] = {v_114626}; call(G.sec5_5709, undefined, t278658, uint32_t(1)); })); }));
}
// function 173216
Value w20478(const Call& c) { (void)c;     Value q2_114894 = c[0]; 
return Value(equal(get(q2_114894, NM(152), SITE(186680)), TX(766)));
}
// function 173666
Value w20623(const Call& c) { (void)c;   const Value c2_115076 = c.fn->held_()[0];  Value x_115078 = c[0]; 
return Value(!equal(x_115078, c2_115076));
}
// function 175508
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115489 = c[0]; 
return ({ const Value t281000[] = {get(c2_115489, NM(495), SITE(188255))}; call(G.roadable_5794, undefined, t281000, uint32_t(1)); });
}
// first 176058
Value w20985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115894 = c[0]; 
Value d_115895 = ({ const Value t282710 = self; ({ const Value t282711[] = {run9_115894}; invoke(t282710, NM(1069), SITE(190110), t282711, uint32_t(1)); }); });
return ((std::fabs(num(d_115895)) < 0.05) ? TX(2) : (less(d_115895, Value(0.0), 1) ? glue({TX(16736), ({ const Value t282712 = d_115895; ({ const Value t282713[] = {Value(2.0)}; invoke(t282712, NM(437), SITE(190111), t282713, uint32_t(1)); }); }), TX(16737)}) : glue({TX(16738), ({ const Value t282714 = Value((-num(d_115895))); ({ const Value t282715[] = {Value(2.0)}; invoke(t282714, NM(437), SITE(190112), t282715, uint32_t(1)); }); }), TX(16737)})));
}
// HIGH 176159
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6000);
}
// hand7 178147
Value f21229(double u_116474, double l_116475, double w_116476, Value p_116469) { Globals& G = *now_; 
return ({ const Value t284183 = p_116469; ({ const Value t284184[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_116474 * num(G.TAU73_6050))) * l_116475))), Value((0.51 + (std::cos((u_116474 * num(G.TAU73_6050))) * l_116475)))})}), G.INK11_6054, Value(w_116476)}; invoke(t284183, NM(117), SITE(191439), t284184, uint32_t(3)); }); });
}
// function 178180
Value w21243(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116495 = c[0]; 
return ({ const Value t284238[] = {p2_116495, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t284238, uint32_t(2)); });
}
// things 178637
Value w21374(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6137;
}
// function 179112
Value w21408(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116817 = c[0]; 
const Value t285028 = c2_116817; needObject(t285028); Value P15_116818 = get(t285028, NM(876), SITE(192153)); Value V5_116819 = get(t285028, NM(789), SITE(192154)); Value s2_116820 = get(c2_116817, NM(103), SITE(192155));
if (equal(get(s2_116820, NM(1460), SITE(192156)), TX(4369))) {
{ Box* n3_116821 = box(Value(0.0));
for (bool t285029 = false;; t285029 = true) { if (t285029) { n3_116821 = box(n3_116821->v); (n3_116821->v = Value((num(n3_116821->v) + 1.0)));
 } if (!less(n3_116821->v, Value(5.0), 0)) break;
{
const Value t285031 = listOf(({ Value t285030 = get(c2_116817, NM(174), SITE(192157)); f418(t285030, Value(0.09), n3_116821->v, Value(7.0)); })); Value u_116822 = element(t285031, 0.0); Value r4_116823 = element(t285031, 1.0); Value a2_116824 = ({ Value t285036 = ({ const Value t285032[] = {get(P15_116818, NM(12), SITE(192158)), get(P15_116818, NM(595), SITE(192159)), Value(({ double t285034 = (num(({ const Value t285033[] = {Value(1.0)}; call(r4_116823, undefined, t285033, uint32_t(1)); })) * 0.8); (t285034 + (num(u_116822) * 0.2)); }))}; call(G.mix22_6121, undefined, t285032, uint32_t(3)); }); add(t285036, Value((0.2 * std::sin(num(({ Value t285035 = get(c2_116817, NM(174), SITE(192160)); add(t285035, n3_116821->v); })))))); }); double y_116825 = (3.4 * (1.0 - num(u_116822)));
(void)({ const Value t285037 = get(c2_116817, NM(124), SITE(192161)); ({ const Value t285038[] = {({ const Value t285039 = c2_116817; ({ const Value t285040[] = {a2_116824}; invoke(t285039, NM(477), SITE(192162), t285040, uint32_t(1)); }); }), Value(({ Value t285041 = get(V5_116819, NM(8), SITE(192163)); (num(t285041) - (y_116825 * num(get(V5_116819, NM(152), SITE(192164))))); })), Value(function(w21409, "", 1, {r4_116823, c2_116817, Value(reinterpret_cast<uint64_t>(n3_116821), 0)}, 2))}; invoke(t285037, NM(81), SITE(192165), t285038, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 179169
Value w21422(const Call& c) { (void)c;     Value e_116853 = c[0]; 
return get(e_116853, NM(152), SITE(192219));
}
// function 179172
Value w21426(const Call& c) { (void)c;   const Value k_116857 = c.fn->held_()[0];  Value q2_116858 = c[0]; 
return Value(equal(element(q2_116858, 1.0), k_116857));
}
// function 179270
Value w21433(const Call& c) { (void)c;   const Value p_116875 = c.fn->held_()[0];  Value q2_116881 = c[0]; Value n3_116882 = c[1]; 
(void)({ const Value t285232 = p_116875; ({ const Value t285233[] = {q2_116881, Value(0.14), Value((0.735 - (num(n3_116882) * 0.05))), Value(0.036), TX(4550), TX(13)}; invoke(t285232, NM(174), SITE(192291), t285233, uint32_t(6)); }); });
return undefined;
}
// function 179800
Value w21479(const Call& c) { (void)c;   const Value c2_116999 = c.fn->held_()[0]; const double u_117000 = num(c.fn->held_()[1]);  Value p_117002 = c[0]; 
if (truthy(get(get(c2_116999, NM(103), SITE(192519)), NM(4380), SITE(192520)))) {
return undefined;
}
(void)({ const Value t285598 = p_117002; ({ const Value t285599[] = {Value(0.0), Value((-0.0 - ((u_117000 * u_117000) * 0.22))), Value(0.006), Value(0.011), TX(17070), Value(0.0)}; invoke(t285598, NM(549), SITE(192521), t285599, uint32_t(6)); }); });
return undefined;
}
// function 179810
Value w21482(const Call& c) { (void)c;     Value c2_117005 = c[0]; 
return ({ const Value t285608 = c2_117005; ({ const Value t285609[] = {TX(4091), Value(function(w21483, "", 1, {c2_117005}, 2))}; invoke(t285608, NM(2432), SITE(192526), t285609, uint32_t(2)); }); });
}
// S37 180130
Value w21556(const Call& c) { Globals& G = *now_; (void)c;     Value t_117173 = c[0]; Value a2_117174 = c[1]; Value b_117175 = c[2]; 
return ({ const Value t286116[] = {Value(({ double t286117 = (num(t_117173) - num(a2_117174)); (t286117 / (num(b_117175) - num(a2_117174))); }))}; call(G.ease21_6190, undefined, t286116, uint32_t(1)); });
}
// function 180866
Value w21672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117491 = c[0]; 
(void)({ const Value t286967 = p2_117491; ({ const Value t286968[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17220), G.INK14_6192, Value(0.08)}; invoke(t286967, NM(61), SITE(193393), t286968, uint32_t(7)); }); });
{ double a2_117492 = (-0.76);
for (; (a2_117492 < 0.8); (void)(a2_117492 = (a2_117492 + 0.09))) {
(void)({ const Value t286970 = p2_117491; ({ const Value t286971[] = {listed({listed({Value(a2_117492), Value((-0.38))}), listed({Value(a2_117492), Value(0.32)})}), TX(17221), Value(0.02)}; invoke(t286970, NM(117), SITE(193394), t286971, uint32_t(3)); }); });
} }
(void)({ const Value t286972 = p2_117491; ({ const Value t286973[] = {Value((-0.02)), Value((-0.02)), Value(function(w21673, "", 1, {}, 2)), Value(0.06)}; invoke(t286972, NM(664), SITE(193395), t286973, uint32_t(4)); }); });
(void)({ const Value t286974 = p2_117491; ({ const Value t286975[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4748), G.INK14_6192, Value(0.02)}; invoke(t286974, NM(61), SITE(193396), t286975, uint32_t(7)); }); });
return undefined;
}
// rgb11 181255
Value w21686(const Call& c) { (void)c;     Value c2_117537 = c[0]; 
return ({ const Value t287029 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t287030[] = {Value(function(w21687, "", 1, {c2_117537}, 2))}; invoke(t287029, NM(16), SITE(193420), t287030, uint32_t(1)); }); });
}
// where 182170
Value f21727(Value t_117653, double hole5_117650, Value a2_117649) { Globals& G = *now_; 
return ({ const Value t287161[] = {Value(hole5_117650), a2_117649, (less(t_117653, Value(4.0), 0) ? ({ const Value t287162[] = {Value((num(t_117653) / 4.0))}; call(G.clamp52_6274, undefined, t287162, uint32_t(1)); }) : Value((less(t_117653, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287163[] = {Value(((num(t_117653) - 7.0) / 5.0))}; call(G.clamp52_6274, undefined, t287163, uint32_t(1)); }))))))}; call(G.mix27_6275, undefined, t287161, uint32_t(3)); });
}
// at 182362
Value w21786(const Call& c) { (void)c;   const Value t1_117818 = c.fn->held_()[0]; const Value k_117815 = c.fn->held_()[1]; const Value k2_117819 = c.fn->held_()[2]; const Value h4_117816 = c.fn->held_()[3]; const Value r4_117812 = c.fn->held_()[4]; const Value G22_117811 = c.fn->held_()[5]; const Value c2_117809 = c.fn->held_()[6];  Value t_117821 = c[0]; 
Value m3_117822 = (less(t_117821, t1_117818, 0) ? ({ const Value t287586 = k_117815; ({ const Value t287587[] = {t_117821}; invoke(t287586, NM(81), SITE(193870), t287587, uint32_t(1)); }); }) : ({ const Value t287588 = k2_117819; ({ const Value t287589[] = {t_117821}; invoke(t287588, NM(81), SITE(193871), t287589, uint32_t(1)); }); })); Value hold4_117823 = ({ const Value t287590 = m3_117822; !truthy(t287590) ? t287590 : m3_117822; });
if (truthy(({ const Value t287592 = m3_117822; !truthy(t287592) ? t287592 : Value(({ Value t287591 = get(m3_117822, NM(496), SITE(193872)); !equal(t287591, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t287593 = 1.0; set(m3_117822, NM(400), Value(t287593), SITE(193873)); t287593; });
(void)({ const Value t287594 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_117822, NM(876), t287594, SITE(193874)); t287594; });
}
}
return made(SHAPE(2992), {({ const Value t287595 = h4_117816; ({ const Value t287596[] = {t_117821}; invoke(t287595, NM(81), SITE(193875), t287596, uint32_t(1)); }); }), listed({m3_117822}), (truthy(m3_117822) ? listed({Value(function(w21787, "", 1, {m3_117822, r4_117812, G22_117811, c2_117809}, 2))}) : Value(array()))});
}
// at 182390
Value w21796(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117844 = c.fn->held_()[0]; const Value h4_117842 = c.fn->held_()[1]; const Value k_117841 = c.fn->held_()[2]; const double a2_117840 = num(c.fn->held_()[3]);  Value t_117845 = c[0]; 
Value f3_117846 = ({ const Value t287649[] = {Value(((num(t_117845) - num(t0_117844)) / 0.34))}; call(G.clamp52_6274, undefined, t287649, uint32_t(1)); }); double b_117847 = (less(t_117845, add(t0_117844, Value(0.34)), 1) ? ({ double t287650 = (std::fabs(std::sin((((num(t_117845) - num(t0_117844)) - 0.34) * 11.0))) * 0.16); (t287650 * std::exp(((-((num(t_117845) - num(t0_117844)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2952), {({ const Value t287651 = h4_117842; ({ const Value t287652[] = {t_117845}; invoke(t287651, NM(81), SITE(193917), t287652, uint32_t(1)); }); }), listed({({ const Value t287653 = k_117841; ({ const Value t287654[] = {t_117845}; invoke(t287653, NM(81), SITE(193918), t287654, uint32_t(1)); }); })}), (truthy(({ const Value t287655[] = {t_117845, t0_117844, add(t0_117844, Value(2.0))}; call(G.on10_6279, undefined, t287655, uint32_t(3)); })) ? listed({Value(function(w21797, "", 1, {Value(a2_117840), f3_117846, Value(b_117847)}, 2))}) : Value(array()))});
}
// function 182500
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117941 = c[0]; 
const Value t287900 = c2_117941; needObject(t287900); Value P15_117942 = get(t287900, NM(876), SITE(194115)); double x_117943 = (num(get(get(get(P15_117942, NM(81), SITE(194116)), NM(875), SITE(194117)), NM(7), SITE(194118))) - 0.22); Value k_117944 = ({ const Value t287901[] = {TX(1399), Value((num(get(P15_117942, NM(12), SITE(194119))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287901, uint32_t(3)); }); Value h4_117945 = ({ const Value t287902[] = {TX(3160), get(P15_117942, NM(715), SITE(194120))}; construct(G.Way2_6034, t287902, uint32_t(2)); });
(void)({ const Value t287905 = ({ const Value t287903 = k_117944; ({ const Value t287904[] = {Value(x_117943), Value(1.1)}; invoke(t287903, NM(1127), SITE(194121), t287904, uint32_t(2)); }); }); ({ const Value t287906[] = {Value(1.0)}; invoke(t287905, NM(169), SITE(194122), t287906, uint32_t(1)); }); });
Value t0_117946 = get(k_117944, NM(174), SITE(194123));
(void)({ const Value t287913 = ({ const Value t287911 = ({ const Value t287909 = ({ const Value t287907 = k_117944; ({ const Value t287908[] = {TX(4391), Value(4.6), made(SHAPE(181), {TX(4241)})}; invoke(t287907, NM(1131), SITE(194124), t287908, uint32_t(3)); }); }); ({ const Value t287910[] = {TX(1261), Value(2.6)}; invoke(t287909, NM(1131), SITE(194125), t287910, uint32_t(2)); }); }); ({ const Value t287912[] = {Value((num(get(P15_117942, NM(12), SITE(194126))) - 0.5)), Value(1.2)}; invoke(t287911, NM(1127), SITE(194127), t287912, uint32_t(2)); }); }); ({ const Value t287914[] = {Value(1.0)}; invoke(t287913, NM(101), SITE(194128), t287914, uint32_t(1)); }); });
return made(SHAPE(2932), {get(k_117944, NM(174), SITE(194129)), listed({listed({Value(((((x_117943 - num(get(P15_117942, NM(12), SITE(194130)))) + 0.5) / 1.1) + 4.8)), TX(1399), TX(17271)})}), ({ const Value t287918 = ({ const Value t287916 = ({ const Value t287915[] = {add(t0_117946, Value(0.1)), add(t0_117946, Value(4.5))}; call(G.backs2_6029, undefined, t287915, uint32_t(2)); }); ({ const Value t287917[] = {Value(function(w21829, "", 2, {}, 2))}; invoke(t287916, NM(70), SITE(194131), t287917, uint32_t(1)); }); }); ({ const Value t287919[] = {Value(function(w21830, "", 1, {}, 2))}; invoke(t287918, NM(16), SITE(194132), t287919, uint32_t(1)); }); }), Value(function(w21831, "at", 1, {k_117944, Value(x_117943), t0_117946}, 2))});
}
// function 182513
Value w21832(const Call& c) { Globals& G = *now_; (void)c;     Value k_117953 = c[0]; 
return Value(equal(element(element(G.STORIES3_6282, k_117953), 0.0), TX(3158)));
}
// save 183327
Value w21935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t288794; t288794 = ({ const Value t288795 = get(self, NM(2415), SITE(194957)); const Value t288796 = get(t288795, NM(35), SITE(194958)); if (t288796.none()) goto L288793; ({ const Value t288797[] = {get(self, NM(2841), SITE(194959))}; call(t288796, t288795, t288797, uint32_t(1)); }); }); L288793: t288794; });
return undefined;
}
// function 183697
Value w21999(const Call& c) { (void)c;   const Value G22_118355 = c.fn->held_()[0]; const double up6_118363 = num(c.fn->held_()[1]);  Value p2_118405 = c[0]; 
return ({ const Value t289704 = p2_118405; ({ const Value t289705[] = {get(G22_118355, NM(2134), SITE(195852)), Value(0.0), Value(function(w22000, "", 1, {Value(up6_118363), G22_118355}, 2))}; invoke(t289704, NM(664), SITE(195853), t289705, uint32_t(3)); }); });
}
// job 183976
Value w22060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118560 = c[0]; Value was_118561 = c[1]; Value next3_118562 = c[2]; 
Value gone2_118563 = ({ const Value t290105 = get(was_118561, NM(1508), SITE(196270)); ({ const Value t290106[] = {Value(function(w22061, "", 1, {next3_118562}, 2))}; invoke(t290105, NM(208), SITE(196271), t290106, uint32_t(1)); }); }); Value m3_118564 = get(get(self, NM(636), SITE(196272)), NM(2841), SITE(196273));
if (truthy(({ const Value t290107 = gone2_118563; !truthy(t290107) ? t290107 : Value(!truthy(get(m3_118564, NM(177), SITE(196274)))); }))) {
{
(void)({ const Value t290109 = made(SHAPE(1199), {get(gone2_118563, NM(495), SITE(196275)), ({ const Value t290108[] = {gone2_118563}; call(G.coatOf2_5797, undefined, t290108, uint32_t(1)); })}); set(m3_118564, NM(177), t290109, SITE(196276)); t290109; });
(void)({ const Value t290110 = get(self, NM(636), SITE(196277)); invoke(t290110, NM(35), SITE(196278), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t290117 = ({ const Value t290112 = ({ const bool t290111 = equal(element(a2_118560, 0.0), TX(2612)); !t290111 ? Value(t290111) : get(was_118561, NM(2207), SITE(196279)); }); !truthy(t290112) ? t290112 : Value(!truthy(get(get(was_118561, NM(2207), SITE(196280)), NM(695), SITE(196281)))); }); !truthy(t290117) ? t290117 : ({ Value t290114; t290114 = ({ const Value t290115 = get(get(was_118561, NM(2207), SITE(196282)), NM(2089), SITE(196283)); if (t290115.none()) goto L290113; ({ const Value t290116[] = {Value(function(w22063, "", 1, {}, 2))}; invoke(t290115, NM(73), SITE(196284), t290116, uint32_t(1)); }); }); L290113: t290114; }); }))) {
{
(void)({ const Value t290118 = (truthy(get(get(was_118561, NM(2207), SITE(196291)), NM(2251), SITE(196292))) ? TX(17330) : (truthy(get(get(was_118561, NM(2207), SITE(196289)), NM(2220), SITE(196290))) ? glue({get(get(was_118561, NM(2207), SITE(196285)), NM(2220), SITE(196286)), TX(17331), (less(get(get(was_118561, NM(2207), SITE(196287)), NM(2220), SITE(196288)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17332))); set(m3_118564, NM(1286), t290118, SITE(196293)); t290118; });
(void)({ const Value t290119 = get(self, NM(636), SITE(196294)); invoke(t290119, NM(35), SITE(196295), nullptr, uint32_t(0)); });
}
}
Value own9_118565 = ({ const Value t290120 = self; ({ const Value t290121[] = {a2_118560, was_118561, next3_118562}; invoke(t290120, NM(1996), SITE(196296), t290121, uint32_t(3)); }); });
if (!equal(own9_118565, ({ 0.0; undefined; }))) {
return own9_118565;
}
Value id_118566 = (equal(element(a2_118560, 0.0), TX(2784)) ? element(a2_118560, 2.0) : element(a2_118560, 1.0)); Value b_118567 = ({ const Value t290122 = get(was_118561, NM(1508), SITE(196297)); ({ const Value t290123[] = {Value(function(w22064, "", 1, {id_118566}, 2))}; invoke(t290122, NM(208), SITE(196298), t290123, uint32_t(1)); }); }); Value c2_118568 = ({ const Value t290124 = get(next3_118562, NM(1508), SITE(196299)); ({ const Value t290125[] = {Value(function(w22065, "", 1, {id_118566}, 2))}; invoke(t290124, NM(208), SITE(196300), t290125, uint32_t(1)); }); }); Value spare4_118569 = ({ const bool t290129 = equal(element(a2_118560, 0.0), TX(3139)); !t290129 ? Value(t290129) : ({ Value t290127; t290127 = ({ const Value t290128 = b_118567; if (t290128.none()) goto L290126; get(t290128, NM(2133), SITE(196301)); }); L290126: t290127; }); }); Value act5_118570 = (truthy(spare4_118569) ? f6643(listed({TX(1076), id_118566, get(get(b_118567, NM(2133), SITE(196302)), NM(478), SITE(196303))})) : f6643(a2_118560));
if ((!truthy(act5_118570) || !truthy(c2_118568))) {
return null;
}
Value who3_118571 = (truthy(spare4_118569) ? TX(3154) : ({ const Value t290131 = ({ const Value t290130[] = {a2_118560}; call(G.whoFor_6270, undefined, t290130, uint32_t(1)); }); truthy(t290131) ? t290131 : null; })); Value room9_118572 = ({ const Value t290132 = self; ({ const Value t290133[] = {who3_118571}; invoke(t290132, NM(81), SITE(196304), t290133, uint32_t(1)); }); });
return ({ const Value t290134 = self; ({ const Value t290135[] = {next3_118562, id_118566, room9_118572, act5_118570, made(SHAPE(3033), {(equal(element(a2_118560, 0.0), TX(2784)) ? element(a2_118560, 1.0) : element(a2_118560, 2.0)), (equal(element(a2_118560, 0.0), TX(1213)) ? ({ const Value t290136[] = {b_118567}; call(G.coatOf2_5797, undefined, t290136, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_118560, 0.0), TX(4838)) ? Value(num(element(a2_118560, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_118571, TX(3154)) && !equal(({ const Value t290137[] = {room9_118572}; call(G.HOST_6324, undefined, t290137, uint32_t(1)); }), who3_118571)) ? who3_118571 : null), Value((equal(who3_118571, TX(3158)) && ({ Value t290140 = ({ const Value t290138[] = {c2_118568}; call(G.loose2_6330, undefined, t290138, uint32_t(1)); }); less(t290140, ({ const Value t290139[] = {b_118567}; call(G.loose2_6330, undefined, t290139, uint32_t(1)); }), 1); }))), Value(function(w22066, "engine", 1, {next3_118562, c2_118568, self}, 2))})}; invoke(t290134, NM(1103), SITE(196305), t290135, uint32_t(5)); }); });
}
// show 184640
Value w22167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118840 = c[0]; Value t290653 = c[1]; if (t290653.undef()) t290653 = Value(object()); Value o_118841 = t290653; 
(void)({ const Value t290654 = global(NM(50), SITE(196729)); ({ const Value t290655[] = {self, made(SHAPE(3046), {q2_118840, get(q2_118840, NM(673), SITE(196730)), q2_118840, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t290654, NM(55), SITE(196731), t290655, uint32_t(2)); }); });
(void)({ const Value t290656 = get(self, NM(1137), SITE(196732)); ({ const Value t290657[] = {get(q2_118840, NM(495), SITE(196733)), ({ const Value t290658 = get(q2_118840, NM(1223), SITE(196734)); truthy(t290658) ? t290658 : Value(0.0); }), get(q2_118840, NM(3738), SITE(196735))}; invoke(t290656, NM(76), SITE(196736), t290657, uint32_t(3)); }); });
(void)({ Value t290660 = get(self, NM(1709), SITE(196737)); ({ const Value t290659 = ({ 0.0; undefined; }); set(t290660, NM(495), t290659, SITE(196738)); t290659; }); });
(void)({ const Value t290661 = get(get(self, NM(1137), SITE(196739)), NM(127), SITE(196740)); set(self, NM(703), t290661, SITE(196741)); t290661; });
(void)({ const double t290662 = 1.0; set(get(self, NM(1456), SITE(196742)), NM(493), Value(t290662), SITE(196743)); t290662; });
Value s2_118842 = ({ const Value t290664 = ({ const Value t290663 = get(q2_118840, NM(1455), SITE(196744)); truthy(t290663) ? t290663 : get(q2_118840, NM(2121), SITE(196745)); }); truthy(t290664) ? t290664 : Value(1.0); }); Value set8_118843 = ({ Value t290665 = G.SETS4_6233; element(t290665, get(q2_118840, NM(673), SITE(196746))); });
(void)({ const Value t290666 = (truthy(set8_118843) ? Value(object()) : f6647(get(q2_118840, NM(673), SITE(196747)), q2_118840)); set(self, NM(337), t290666, SITE(196748)); t290666; });
(void)({ const Value t290668 = made(SHAPE(3047), {s2_118842, Value(array()), ({ Value t290667 = listed({TX(3636), TX(4734), TX(4729)}); element(t290667, Jmod(num(s2_118842), 3.0)); })}); set(self, NM(296), t290668, SITE(196749)); t290668; });
const Value t290669 = listOf(listed({get(self, NM(4), SITE(196750)), get(self, NM(140), SITE(196751))})); Value w_118844 = element(t290669, 0.0); Value h4_118845 = element(t290669, 1.0);
if (truthy(w_118844)) {
(void)({ const Value t290670 = self; ({ const Value t290671[] = {w_118844, h4_118845}; invoke(t290670, NM(4272), SITE(196752), t290671, uint32_t(2)); }); });
}
(void)({ const Value t290672 = o_118841; set(self, NM(4020), t290672, SITE(196753)); t290672; });
return self;
}
// live 185133
Value w22237(const Call& c) { Globals& G = *now_; (void)c;     Value p_119106 = c[0]; Value c2_119107 = c[1]; 
const Value t291361 = c2_119107; needObject(t291361); Value t_119108 = get(t291361, NM(174), SITE(197157)); Value T6_119109 = get(t291361, NM(790), SITE(197158)); Value L5_119110 = ({ const Value t291362 = G.barn_6426; ({ const Value t291363[] = {c2_119107}; invoke(t291362, NM(189), SITE(197159), t291363, uint32_t(1)); }); }); Value car3_119111 = ({ const Value t291365 = c2_119107; Value t291364 = get(t291365, NM(1137), SITE(197160)); if (!truthy(t291364)) { t291364 = ({ const Value t291366 = construct(G.ShopCar_6012, nullptr, uint32_t(0)); ({ const Value t291367[] = {get(get(get(c2_119107, NM(550), SITE(197162)), NM(2267), SITE(197163)), NM(495), SITE(197164)), get(get(get(c2_119107, NM(550), SITE(197165)), NM(2267), SITE(197166)), NM(1223), SITE(197167)), ({ const Value t291373 = ({ Value t291369; t291369 = ({ const Value t291370 = get(c2_119107, NM(550), SITE(197168)); const Value t291371 = get(t291370, NM(3738), SITE(197169)); if (t291371.none()) goto L291368; ({ const Value t291372[] = {get(get(get(c2_119107, NM(550), SITE(197170)), NM(2267), SITE(197171)), NM(495), SITE(197172))}; call(t291371, t291370, t291372, uint32_t(1)); }); }); L291368: t291369; }); truthy(t291373) ? t291373 : Value(object()); })}; invoke(t291366, NM(76), SITE(197173), t291367, uint32_t(3)); }); }); set(t291365, NM(1137), t291364, SITE(197161)); } t291364; }); double u_119112 = Jpow(num(({ const Value t291374[] = {t_119108, Value((G.PULL_6414 + 0.1)), Value((G.PULL_6414 + 1.35))}; call(G.st3_6393, undefined, t291374, uint32_t(3)); })), 1.25); Value run9_119113 = get(c2_119107, NM(617), SITE(197174)); Value turn8_119114 = get(c2_119107, NM(4426), SITE(197175)); double jolt_119115 = (truthy(turn8_119114) ? ({ double t291375 = (std::sin((num(T6_119109) * 46.0)) * 0.006); (t291375 + (std::sin((num(T6_119109) * 31.0)) * 0.004)); }) : (truthy(run9_119113) ? ({ double t291377 = (std::sin((num(T6_119109) * 83.0)) * 0.0022); (t291377 * (1.0 + (2.5 * std::exp(((-num(({ const Value t291376 = get(c2_119107, NM(2364), SITE(197176)); truthy(t291376) ? t291376 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t291378 = p_119106; ({ const Value t291379[] = {Value(G.D0_6418), Value(G.FLOOR4_6421), Value(({ double t291380 = G.D1_6419; (t291380 - G.D0_6418); })), Value((({ double t291381 = G.DH2_6420; (t291381 - G.FLOOR4_6421); }) + 0.0)), Value(function(w22238, "", 1, {t_119108, Value(jolt_119115), car3_119111, c2_119107, Value(u_119112), T6_119109, L5_119110}, 2))}; invoke(t291378, NM(121), SITE(197177), t291379, uint32_t(5)); }); });
(void)({ const Value t291382[] = {p_119106, c2_119107, Value(true)}; call(G.hens_6425, undefined, t291382, uint32_t(3)); });
return undefined;
}
// settle 185821
Value w22329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292386 = ({ const Value t292385 = self; invoke(t292385, NM(792), SITE(197892), nullptr, uint32_t(0)); }); set(self, NM(1456), t292386, SITE(197893)); t292386; });
(void)({ const double t292387 = 1.0; set(get(self, NM(446), SITE(197894)), NM(829), Value(t292387), SITE(197895)); t292387; });
for (Walk t292388(listed({TX(3345), TX(3343), TX(3344)})); t292388.next();) { Value k_119433 = t292388.now();
(void)({ Value t292390 = get(self, NM(3991), SITE(197897)); ({ const double t292389 = (equal(k_119433, get(self, NM(220), SITE(197896))) ? 1.0 : 0.0); put(t292390, k_119433, Value(t292389)); t292389; }); });
}
(void)({ const Value t292391 = self; ({ const Value t292392[] = {Value(true)}; invoke(t292391, NM(4433), SITE(197898), t292392, uint32_t(1)); }); });
return undefined;
}
// back 187663
Value w22566(const Call& c) { (void)c;     Value p_120544 = c[0]; 
(void)({ const Value t295067 = p_120544; ({ const Value t295068[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4469)}; invoke(t295067, NM(61), SITE(199800), t295068, uint32_t(5)); }); });
return undefined;
}
// function 188473
Value w22707(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120890 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120891 = c[0]; 
return ({ const Value t296068[] = {p3_120891, Value((0.18 + (0.034 * num(i_120890->v))))}; call(G.spanner_2439, undefined, t296068, uint32_t(2)); });
}
// back 188588
Value w22724(const Call& c) { Globals& G = *now_; (void)c;     Value p_120933 = c[0]; 
(void)({ const Value t296200[] = {p_120933, Value(1.5), Value(0.42)}; call(G.board9_6550, undefined, t296200, uint32_t(3)); });
(void)({ const Value t296201 = p_120933; ({ const Value t296202[] = {Value(0.115), Value(0.3), Value(function(w22725, "", 1, {}, 2))}; invoke(t296201, NM(664), SITE(200233), t296202, uint32_t(3)); }); });
return undefined;
}
// function 188606
Value w22731(const Call& c) { Globals& G = *now_; (void)c;     Value p4_120953 = c[0]; 
(void)({ const Value t296267 = p4_120953; ({ const Value t296268[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18064), G.INK21_6518, Value(0.0025)}; invoke(t296267, NM(549), SITE(200260), t296268, uint32_t(7)); }); });
for (Walk t296269(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t296269.next();) { Value y_120954 = t296269.now();
(void)({ const Value t296270 = p4_120953; ({ const Value t296271[] = {Value(0.0), Value((num(y_120954) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18065), Value(0.002)}; invoke(t296270, NM(275), SITE(200261), t296271, uint32_t(7)); }); });
}
(void)({ const Value t296272 = p4_120953; ({ const Value t296273[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18066), Value(0.006)}; invoke(t296272, NM(117), SITE(200262), t296273, uint32_t(3)); }); });
return undefined;
}
// hold 188686
Value w22744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t296335 = ({ const Value t296333 = ({ const Value t296332 = get(self, NM(550), SITE(200304)); !truthy(t296332) ? t296332 : get(get(self, NM(476), SITE(200305)), NM(2016), SITE(200306)); }); !truthy(t296333) ? t296333 : get(get(self, NM(186), SITE(200307)), NM(3839), SITE(200308)); }); !truthy(t296335) ? t296335 : Value((!truthy(get(self, NM(481), SITE(200309))) || ({ Value t296334 = get(self, NM(4), SITE(200310)); !equal(t296334, get(get(self, NM(186), SITE(200311)), NM(3839), SITE(200312))); }))); }))) {
{
(void)({ const Value t296336 = get(get(self, NM(186), SITE(200313)), NM(3839), SITE(200314)); set(self, NM(4), t296336, SITE(200315)); t296336; });
(void)({ const Value t296337 = global(NM(422), SITE(200316)); set(self, NM(2811), t296337, SITE(200317)); t296337; });
(void)({ const Value t296338 = null; set(self, NM(481), t296338, SITE(200318)); t296338; });
(void)({ const Value t296339 = self; invoke(t296339, NM(451), SITE(200319), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// FENCE2 189346
Value w22821(const Call& c) { (void)c;     Value o_121303 = c[0]; 
return made(SHAPE(3125), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t296983 = get(o_121303, NM(1243), SITE(200697)); truthy(t296983) ? t296983 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_121303, NM(197), SITE(200698)), ({ const Value t296984 = get(o_121303, NM(2345), SITE(200699)); truthy(t296984) ? t296984 : listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22822, "back", 3, {o_121303}, 2)), Value(function(w22823, "live", 3, {o_121303}, 2))});
}
// live 189548
Value w22858(const Call& c) { (void)c;     Value p_121389 = c[0]; Value t_121390 = c[1]; Value q2_121391 = c[2]; 
(void)({ const Value t297279 = p_121389; ({ const Value t297280[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18226), Value(0.022)}; invoke(t297279, NM(117), SITE(200827), t297280, uint32_t(3)); }); });
(void)({ const Value t297281 = p_121389; ({ const Value t297282[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18233), Value(0.008)}; invoke(t297281, NM(117), SITE(200828), t297282, uint32_t(3)); }); });
for (Walk t297283(listed({Value(1.2), Value(3.0)})); t297283.next();) { Value a2_121392 = t297283.now();
(void)({ const Value t297284 = p_121389; ({ const Value t297285[] = {listed({listed({a2_121392, Value((-0.3))}), listed({add(a2_121392, Value(0.02)), Value((-0.06))})}), TX(4332), Value(0.02)}; invoke(t297284, NM(117), SITE(200829), t297285, uint32_t(3)); }); });
}
(void)({ const Value t297286 = q2_121391; ({ const Value t297287[] = {p_121389, t_121390, TX(2651), Value(1.05), made(SHAPE(3134), {TX(1235), TX(1235), Value(1.0), Value(1.0)})}; invoke(t297286, NM(2190), SITE(200830), t297287, uint32_t(5)); }); });
(void)({ const Value t297288 = q2_121391; ({ const Value t297289[] = {p_121389, t_121390, TX(15210), Value(3.6), made(SHAPE(1579), {Value((-1.0)), TX(1375)})}; invoke(t297288, NM(2190), SITE(200831), t297289, uint32_t(5)); }); });
return undefined;
}
// function 189946
Value w22929(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121546 = c[0]; 
return ({ const Value t297820[] = {p2_121546, made(SHAPE(927), {Value(0.0)})}; call(G.compressor_2434, undefined, t297820, uint32_t(2)); });
}
// slipOf 190369
Value w22989(const Call& c) { (void)c;     Value p_121722 = c[0]; Value a2_121723 = c[1]; Value b_121724 = c[2]; Value rot_121725 = c[3]; Value f3_121726 = c[4]; 
return ({ const Value t298324 = p_121722; ({ const Value t298325[] = {a2_121723, b_121724, Value(function(w22990, "", 1, {f3_121726}, 2)), rot_121725}; invoke(t298324, NM(664), SITE(201278), t298325, uint32_t(4)); }); });
}
// function 190405
Value w23001(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121760 = c[0]; 
(void)({ const Value t298381 = p2_121760; ({ const Value t298382[] = {Value((-0.1)), Value(0.02), Value(G.w9_6624), Value(0.16), ({ const Value t298383 = p2_121760; ({ const Value t298384[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t298383, NM(127), SITE(201304), t298384, uint32_t(7)); }); })}; invoke(t298381, NM(61), SITE(201305), t298382, uint32_t(5)); }); });
{ double i_121761 = 0.0;
for (; (i_121761 < 30.0); (i_121761 = (i_121761 + 1.0))) {
(void)({ const Value t298386 = p2_121760; ({ const Value t298387[] = {Value((num(({ const Value t298388[] = {Value(i_121761), Value(3.0)}; call(G.hash_268, undefined, t298388, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t298389[] = {Value(i_121761), Value(4.0)}; call(G.hash_268, undefined, t298389, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t298390[] = {Value(i_121761), Value(5.0)}; call(G.hash_268, undefined, t298390, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t298391[] = {Value(i_121761), Value(6.0)}; call(G.hash_268, undefined, t298391, uint32_t(2)); }))))), (truthy(Jmod(i_121761, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t298386, NM(549), SITE(201306), t298387, uint32_t(6)); }); });
} }
return undefined;
}
// dotnear 190610
Value w23043(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121897 = c[0]; 
return ({ const Value t298758[] = {Value(1.7), Value(0.0), Value(function(w23044, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23045, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298758, uint32_t(4)); });
}
// put 191176
Value w23168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122277 = c[0]; 
if (({ Value t299617 = ({ Value t299615; t299615 = ({ const Value t299616 = get(self, NM(550), SITE(201887)); if (t299616.none()) goto L299614; get(t299616, NM(221), SITE(201888)); }); L299614: t299615; }); equal(t299617, get(d_122277, NM(221), SITE(201889))); })) {
return undefined;
}
(void)({ const Value t299618 = d_122277; set(self, NM(550), t299618, SITE(201890)); t299618; });
(void)({ const Value t299619 = get(d_122277, NM(7), SITE(201891)); set(self, NM(267), t299619, SITE(201892)); t299619; });
(void)({ const Value t299620 = get(d_122277, NM(1062), SITE(201893)); set(self, NM(1062), t299620, SITE(201894)); t299620; });
(void)({ const Value t299621 = get(d_122277, NM(234), SITE(201895)); set(self, NM(234), t299621, SITE(201896)); t299621; });
(void)({ const Value t299622 = null; set(self, NM(1128), t299622, SITE(201897)); t299622; });
(void)({ const double t299623 = 0.0; set(self, NM(4446), Value(t299623), SITE(201898)); t299623; });
(void)({ const Value t299624 = get(self, NM(476), SITE(201899)); ({ const Value t299625[] = {TX(64), ({ const Value t299626 = get(d_122277, NM(39), SITE(201900)); truthy(t299626) ? t299626 : TX(2); })}; invoke(t299624, NM(106), SITE(201901), t299625, uint32_t(2)); }); });
(void)({ const Value t299627 = self; ({ const Value t299628[] = {get(d_122277, NM(1961), SITE(201902))}; invoke(t299627, NM(1961), SITE(201903), t299628, uint32_t(1)); }); });
return undefined;
}
// cone5 191945
Value w23294(const Call& c) { (void)c;     Value p_122710 = c[0]; Value a2_122711 = c[1]; Value t300865 = c[2]; if (t300865.undef()) t300865 = Value(0.0); Value y_122712 = t300865; Value t300866 = c[3]; if (t300866.undef()) t300866 = Value(1.0); Value s2_122713 = t300866; 
return ({ const Value t300867 = p_122710; ({ const Value t300868[] = {a2_122711, y_122712, Value(function(w23295, "", 1, {}, 2)), Value(0.0), s2_122713}; invoke(t300867, NM(664), SITE(202981), t300868, uint32_t(5)); }); });
}
// unsaid 192546
Value w23418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123011 = get(get(self, NM(103), SITE(203433)), NM(2240), SITE(203434));
if (truthy(get(e_123011, NM(1567), SITE(203435)))) {
(void)({ const Value t301641 = ({ const Value t301639 = G.way2_5975; ({ const Value t301640[] = {get(self, NM(103), SITE(203436)), get(e_123011, NM(1567), SITE(203437))}; invoke(t301639, NM(2230), SITE(203438), t301640, uint32_t(2)); }); }); set(self, NM(103), t301641, SITE(203439)); t301641; });
} else {
if (truthy(get(e_123011, NM(176), SITE(203440)))) {
{
const Value t301644 = listOf(({ const Value t301642 = G.way2_5975; ({ const Value t301643[] = {get(self, NM(103), SITE(203441))}; invoke(t301642, NM(2229), SITE(203442), t301643, uint32_t(1)); }); })); Value s2_123012 = element(t301644, 0.0); Value again4_123013 = element(t301644, 1.0);
(void)({ const Value t301645 = s2_123012; set(self, NM(103), t301645, SITE(203443)); t301645; });
(void)({ const Value t301646 = (truthy(again4_123013) ? TX(18889) : TX(18890)); set(self, NM(1634), t301646, SITE(203444)); t301646; });
}
} else {
return undefined;
}
}
(void)({ const Value t301647 = self; invoke(t301647, NM(35), SITE(203445), nullptr, uint32_t(0)); });
return undefined;
}
// function 192620
Value w23427(const Call& c) { (void)c;   const double id_123024 = num(c.fn->held_()[0]);  Value l_123026 = c[0]; 
return Value(equal(get(l_123026, NM(80), SITE(203572)), Value(id_123024)));
}
// function 193021
Value w23531(const Call& c) { (void)c;     Value c2_123246 = c[0]; 
return get(c2_123246, NM(2176), SITE(204615));
}
// shifting 193064
Value w23547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123283 = ({ const Value t302775 = ({ Value t302772; t302772 = get(({ const Value t302773 = get(self, NM(3849), SITE(204675)); const Value t302774 = get(t302773, NM(4431), SITE(204676)); if (t302774.none()) goto L302771; call(t302774, t302773, nullptr, uint32_t(0)); }), NM(476), SITE(204677)); L302771: t302772; }); truthy(t302775) ? t302775 : Value(1.0); });
return glue({TX(19027), ({ const Value t302778 = ({ const Value t302776 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18701)})}); ({ const Value t302777[] = {Value(function(w23548, "", 1, {b_123283}, 2))}; invoke(t302776, NM(16), SITE(204678), t302777, uint32_t(1)); }); }); ({ const Value t302779[] = {TX(2)}; invoke(t302778, NM(17), SITE(204679), t302779, uint32_t(1)); }); }), TX(2848)});
}
// function 193140
Value w23594(const Call& c) { (void)c;     Value a2_123391 = c[0]; Value b_123392 = c[1]; 
return Value(({ const double t303071 = ({ bool t303069 = !!truthy(get(a2_123391, NM(442), SITE(204983))); (double(t303069) - double(!!truthy(get(b_123392, NM(442), SITE(204984))))); }); truthy(t303071) ? t303071 : ({ bool t303070 = equal(element(get(b_123392, NM(1131), SITE(204985)), 0.0), TX(3139)); (double(t303070) - double(equal(element(get(a2_123391, NM(1131), SITE(204986)), 0.0), TX(3139)))); }); }));
}
// put6 195451
Value w23969(const Call& c) { Globals& G = *now_; (void)c;     Value o_123910 = c[0]; 
for (Walk t305392(({ const Value t305394 = global(NM(50), SITE(207116)); ({ const Value t305395[] = {o_123910}; invoke(t305394, NM(71), SITE(207117), t305395, uint32_t(1)); }); })); t305392.next();) { const Value t305393 = listOf(t305392.now()); Value k_123911 = element(t305393, 0.0); Value v_123912 = element(t305393, 1.0);
{
(void)({ const Value t305396 = v_123912; put(G.S43_6761, k_123911, t305396); t305396; });
(void)({ const Value t305397 = G.store4_5144; ({ const Value t305398[] = {k_123911, v_123912}; invoke(t305397, NM(76), SITE(207118), t305398, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195738
Value w24020(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7062 = Value(0.0));
if (equal(G.sheet9_6985, TX(4719))) {
(void)f6858(G.sheet9_6985, Value(true));
}
return undefined;
}
// onway 196636
Value w24169(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6985, TX(3502)));
}
// myName 197802
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5146, NM(219), SITE(208405)), NM(91), SITE(208406));
}
// redraw 197819
Value w24265(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_6985, TX(3026)) && !truthy(G.openK_6990)) && !equal(({ Value t306915; t306915 = ({ const Value t306916 = get(global(NM(5), SITE(208426)), NM(4518), SITE(208427)); if (t306916.none()) goto L306914; get(t306916, NM(4514), SITE(208428)); }); L306914: t306915; }), TX(19825)))) {
(void)f6858(TX(3026), Value(true));
}
return undefined;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w461, "mould.js:34 lineTo"},
{(const void*)f478, "germanykit.js:7 X"}, {(const void*)w478, "germanykit.js:7 X"},
{(const void*)w515, "germanykit.js:65 r"},
{(const void*)f549, "germanyview.js:113 has10"},
{(const void*)f592, "alpsview.js:27 Y"},
{(const void*)f606, "alpsview.js:184 strip6"},
{(const void*)f795, "road.js:194 made5"}, {(const void*)w795, "road.js:194 made5"},
{(const void*)w805, "road.js:203 function"},
{(const void*)w878, "roadcars.js:173 function"},
{(const void*)w971, "figure.js:205 foil"},
{(const void*)w1095, "fauna.js:216 function"},
{(const void*)f1210, "stationkinds.js:141 band7"},
{(const void*)w1241, "roadstop.js:36 function"},
{(const void*)w1378, "stationlocal.js:81 function"},
{(const void*)w1380, "stationlocal.js:81 function"},
{(const void*)w1403, "stationlocal.js:95 function"},
{(const void*)g1477, "stationlocal.js:140 function"}, {(const void*)w1477, "stationlocal.js:140 function"},
{(const void*)g1537, "stationwild.js:18 function"}, {(const void*)w1537, "stationwild.js:18 function"},
{(const void*)w1643, "stationwild.js:60 function"},
{(const void*)w1718, "stationrest.js:63 function"},
{(const void*)f1754, "stationmoonrest.js:13 R6"},
{(const void*)g1812, "stationplays.js:44 wash"}, {(const void*)w1812, "stationplays.js:44 wash"},
{(const void*)w1853, "stationmoon.js:25 function"},
{(const void*)f1893, "stationway.js:19 put7"},
{(const void*)f1912, "stationway.js:58 wall6"},
{(const void*)w1959, "cloudpaint.js:30 function"},
{(const void*)f2139, "roadpaint.js:48 e0"}, {(const void*)w2139, "roadpaint.js:48 e0"},
{(const void*)f2252, "lightview.js:28 cone"},
{(const void*)f2359, "roadview.js:493 homes"},
{(const void*)f2506, "roadview.js:765 slab4"},
{(const void*)f2606, "roadview.js:220 go4"},
{(const void*)w2624, "roadview.js:311 function"},
{(const void*)f2662, "roadview.js:689 back6"}, {(const void*)w2662, "roadview.js:689 back6"},
{(const void*)f2764, "nevadaview.js:81 tint4"},
{(const void*)f2778, "nevadaview.js:115 over9"}, {(const void*)w2778, "nevadaview.js:115 over9"},
{(const void*)f2787, "nevadaview.js:121 path4"},
{(const void*)w2831, "nevadaland.js:46 function"},
{(const void*)f2839, "nevadaland.js:58 r4"},
{(const void*)f2858, "nevadaland.js:89 area6"},
{(const void*)f2907, "nevadacanyon.js:31 rocks"},
{(const void*)w2973, "africahouses.js:26 function"},
{(const void*)f3185, "asiaplaces.js:100 oldstreet"},
{(const void*)w3235, "africaplaces.js:90 function"},
{(const void*)f3302, "floridaview.js:322 r4"},
{(const void*)f3336, "floridaplaces.js:83 either3"},
{(const void*)f3365, "floridacity.js:38 r4"},
{(const void*)f3466, "mooncity.js:104 at19"}, {(const void*)w3466, "mooncity.js:104 at19"},
{(const void*)w3604, "mooncity.js:248 function"},
{(const void*)f3664, "moonlockview.js:107 folk2"},
{(const void*)w3673, "moonlockview.js:121 function"},
{(const void*)w3804, "japantokyo.js:58 function"},
{(const void*)w3819, "japantokyo.js:97 function"},
{(const void*)f3946, "japansights.js:38 arcadegate"}, {(const void*)w3946, "japansights.js:38 arcadegate"},
{(const void*)f3970, "japansights.js:79 ferriswheel"}, {(const void*)w3970, "japansights.js:79 ferriswheel"},
{(const void*)f3987, "japanplaces.js:9 r4"},
{(const void*)w4035, "coarse.js:30 function"},
{(const void*)f4038, "coarse.js:46 towers2"},
{(const void*)w4107, "earth.js:39 function"},
{(const void*)w4138, "earth.js:75 function"},
{(const void*)f4193, "earth.js:126 to2"},
{(const void*)f4222, "gorge.js:62 things16"},
{(const void*)w4234, "gorge.js:75 function"},
{(const void*)w4297, "sown.js:51 function"},
{(const void*)f4299, "terraces.js:6 want"},
{(const void*)f4386, "borewall.js:6 F6"},
{(const void*)w4493, "mend.js:12 marks"},
{(const void*)f4560, "stop.js:74 h4"},
{(const void*)w4575, "form3.js:26 function"},
{(const void*)f4721, "houses.js:11 mould"},
{(const void*)w5115, "solid.js:65 function"},
{(const void*)w5166, "solid.js:82 function"},
{(const void*)w5195, "solid.js:106 function"},
{(const void*)w5212, "solid.js:135 function"},
{(const void*)f5308, "pools.js:10 piece2"},
{(const void*)w5362, "crash.js:128 sheet7"},
{(const void*)f5381, "strip.js:8 glyph"},
{(const void*)f5400, "names.js:8 rename"},
{(const void*)f5478, "board.js:55 stack3"},
{(const void*)w5491, "board.js:70 function"},
{(const void*)f5602, "builder.js:16 dreamFor"},
{(const void*)w5651, "builder.js:98 function"},
{(const void*)f5715, "careerroad.js:24 rivalFor"},
{(const void*)w5874, "career.js:721 function"},
{(const void*)f5910, "career.js:799 myPart"},
{(const void*)f5918, "career.js:830 close"},
{(const void*)w5952, "career.js:904 function"},
{(const void*)f5974, "career.js:930 row9"}, {(const void*)w5974, "career.js:930 row9"},
{(const void*)w6081, "shopcar.js:48 function"},
{(const void*)f6085, "shopmarta.js:9 plan5"}, {(const void*)w6085, "shopmarta.js:9 plan5"},
{(const void*)w6165, "shopollie.js:68 function"},
{(const void*)w6193, "shopollie.js:129 function"},
{(const void*)w6294, "shophome.js:61 function"},
{(const void*)w6490, "shopshed.js:277 at"},
{(const void*)w6547, "shopacts.js:23 function"},
{(const void*)f6615, "shopacts.js:119 rub2"},
{(const void*)w6677, "shopdeal.js:68 function"},
{(const void*)f6678, "shopdeal.js:72 haggle"},
{(const void*)w6739, "shopbig.js:52 at"},
{(const void*)f6761, "tin.js:18 planOf2"},
{(const void*)w6784, "storyart.js:153 live"},
{(const void*)w6802, "careerfield.js:16 function"},
{(const void*)w6864, "main.js:530 function"},
{(const void*)w7108, "draw.js:305 function"},
{(const void*)w7164, "dials2.js:29 function"},
{(const void*)w7219, "dials2.js:182 live"},
{(const void*)w7280, "dials2.js:335 function"},
{(const void*)w7324, "dials2.js:431 max"},
{(const void*)w7365, "dials.js:57 seg"},
{(const void*)w7383, "dials.js:86 chrome"},
{(const void*)w7388, "dials.js:89 screw"},
{(const void*)w7403, "dials.js:122 function"},
{(const void*)w7452, "dials.js:191 function"},
{(const void*)w7488, "dials.js:289 live"},
{(const void*)w7509, "dials.js:338 at"},
{(const void*)w7628, "dials.js:537 dim15"},
{(const void*)w7788, "clocks.js:340 show"},
{(const void*)w7914, "motion.js:80 ground"},
{(const void*)w7930, "motion.js:138 tail"},
{(const void*)w8065, "traffic.js:7 N2"},
{(const void*)w8111, "traffic.js:106 nose"},
{(const void*)w8195, "traffic.js:273 face"},
{(const void*)w8286, "traffic.js:435 back"},
{(const void*)w8289, "traffic.js:436 lamps"},
{(const void*)w8342, "traffic.js:529 function"},
{(const void*)w8495, "eight.js:440 draw"},
{(const void*)w8593, "dusk.js:24 function"},
{(const void*)w8657, "carart.js:1482 function"},
{(const void*)w8661, "carart.js:1486 function"},
{(const void*)w8686, "carart.js:1505 function"},
{(const void*)w8720, "young.js:32 redTurn"},
{(const void*)w8793, "bikes.js:11 side1"},
{(const void*)w8804, "bikes.js:30 fins"},
{(const void*)w8807, "bikes.js:37 race"},
{(const void*)w8830, "bikes.js:488 draw"},
{(const void*)w8874, "street.js:266 rear"},
{(const void*)w8991, "tells.js:5 light"},
{(const void*)w9162, "hoods.js:66 draw"},
{(const void*)w9164, "hoods.js:70 draw"},
{(const void*)w9171, "hoods.js:79 draw"},
{(const void*)w9181, "hoods.js:87 function"},
{(const void*)w9367, "peoples.js:20 dots"},
{(const void*)w9502, "townside.js:90 function"},
{(const void*)w9513, "trains.js:9 isTrain"},
{(const void*)w9514, "trains.js:15 gateAt"},
{(const void*)f9581, "germanyview.js:6 X"}, {(const void*)w9581, "germanyview.js:6 X"},
{(const void*)w9637, "germanchurches.js:7 clock"},
{(const void*)w9679, "germanydom.js:40 blocks"},
{(const void*)w9691, "germanydom.js:52 people"},
{(const void*)w9736, "pumproofs.js:24 florida"},
{(const void*)w9741, "pumproofs.js:29 h"},
{(const void*)w9810, "germanystation.js:71 function"},
{(const void*)w9829, "alpsview.js:7 sun"},
{(const void*)w9860, "alpsview.js:61 function"},
{(const void*)f9863, "alpsview.js:63 rise"},
{(const void*)w10361, "roadhorn.js:56 function"},
{(const void*)w10521, "roadroom.js:61 lean"},
{(const void*)w10591, "roadhand.js:182 function"},
{(const void*)w10642, "traffic.js:19 constructor"},
{(const void*)w10650, "traffic.js:27 function"},
{(const void*)w10743, "roadage.js:44 lost"},
{(const void*)w10761, "roadage.js:58 function"},
{(const void*)w10839, "roadage.js:166 gaps"},
{(const void*)w10905, "figure.js:57 twist"},
{(const void*)w10936, "figure.js:88 spray"},
{(const void*)w11138, "moonsuit.js:18 hx2"},
{(const void*)w11152, "stationroom.js:24 step"},
{(const void*)f11167, "stationroom.js:46 most2"},
{(const void*)w11239, "roadstop.js:99 roof"},
{(const void*)w11288, "roadstop.js:189 function"},
{(const void*)g11371, "stationplays.js:81 function"}, {(const void*)w11371, "stationplays.js:81 function"},
{(const void*)g11402, "stationplays.js:100 function"}, {(const void*)w11402, "stationplays.js:100 function"},
{(const void*)w11479, "stationlife.js:50 look"},
{(const void*)w11520, "stationlife.js:106 back"},
{(const void*)w11580, "stationlife.js:178 function"},
{(const void*)w11742, "roadherd.js:21 begin"},
{(const void*)w11783, "shopthings.js:1 bench"},
{(const void*)w11907, "clouds.js:50 bell2"},
{(const void*)w11918, "clouds.js:123 DOM8"},
{(const void*)w11997, "weather.js:221 tell"},
{(const void*)w12011, "wild.js:19 when"},
{(const void*)w12032, "wild.js:67 barrel"},
{(const void*)f12116, "weatherview.js:83 band7"},
{(const void*)w12148, "weatherview.js:159 drops"},
{(const void*)w12181, "shopthings.js:39 fade"},
{(const void*)w12233, "shopthings.js:119 function"},
{(const void*)w12253, "shopthings.js:136 pan2"},
{(const void*)w12264, "shopwrecks.js:4 things"},
{(const void*)w12324, "crops.js:34 cutNow"},
{(const void*)w12381, "roadpaint.js:6 clamp11"},
{(const void*)w12544, "alpssights.js:42 watercastle"},
{(const void*)w12566, "alpssights.js:74 engadinvillage"},
{(const void*)w12586, "alpssights.js:105 paddle"},
{(const void*)f12589, "alpsvillage.js:5 mat5"}, {(const void*)w12589, "alpsvillage.js:5 mat5"},
{(const void*)w12611, "alpsvillage.js:24 r"},
{(const void*)f12630, "alpsvillage.js:69 P15"},
{(const void*)w12671, "alpsland.js:34 function"},
{(const void*)w12745, "alpslittles.js:38 function"},
{(const void*)w12761, "alpslittles.js:62 summitcross"},
{(const void*)w12762, "alpslittles.js:64 passdogs"},
{(const void*)w12786, "alps.js:35 species"},
{(const void*)w12863, "nevadaview.js:145 function"},
{(const void*)w12872, "nevadaview.js:172 function"},
{(const void*)w12904, "nevadaview.js:239 bigboards"},
{(const void*)w12986, "nevadaland.js:8 range2"},
{(const void*)w13153, "nevadasights.js:55 balanced"},
{(const void*)w13157, "nevadasights.js:57 function"},
{(const void*)w13224, "nevadasights.js:135 smelter"},
{(const void*)w13315, "nevadalittles.js:83 conjurer"},
{(const void*)f13441, "nevadacity.js:65 arc2"},
{(const void*)w13488, "nevada.js:65 function"},
{(const void*)w13502, "africaplants.js:14 function"},
{(const void*)w13532, "africaplants.js:35 marula"},
{(const void*)w13534, "africaplants.js:35 sausage"},
{(const void*)w13748, "africaview.js:71 function"},
{(const void*)w13917, "asiaview.js:53 fern"},
{(const void*)w13987, "asiaview.js:293 function"},
{(const void*)w14087, "asiaplaces.js:22 coneAt"},
{(const void*)w14103, "asiaplaces.js:159 function"},
{(const void*)w14173, "asiaplaces.js:239 latex"},
{(const void*)f14226, "africaplaces.js:134 side8"},
{(const void*)w14299, "africaplaces.js:217 carpets"},
{(const void*)w14321, "africa.js:9 hot2"},
{(const void*)w14329, "africa.js:20 stream2"},
{(const void*)w14441, "asiabazaar.js:68 function"},
{(const void*)w14477, "asia.js:34 id"},
{(const void*)w14486, "asia.js:58 ground"},
{(const void*)w14529, "floridaview.js:30 royal"},
{(const void*)w14562, "floridaview.js:153 bannerplane"},
{(const void*)w14587, "floridaview.js:184 chickees"},
{(const void*)w14604, "floridaview.js:203 funpark"},
{(const void*)w14672, "floridaview.js:279 ibis"},
{(const void*)w14674, "floridaview.js:281 cattle"},
{(const void*)w14705, "floridaplaces.js:9 season2"},
{(const void*)w14715, "floridaplaces.js:25 bayway"},
{(const void*)w14760, "floridaplaces.js:170 stonefort"},
{(const void*)w14773, "floridaplaces.js:188 barnrow"},
{(const void*)w14874, "floridaplaces.js:288 launchcrowd"},
{(const void*)w15259, "moonlockview.js:12 spanIn"},
{(const void*)w15305, "moonlockview.js:130 boardWord"},
{(const void*)w15522, "japankit.js:98 function"},
{(const void*)f15560, "japantokyo.js:22 y"},
{(const void*)w15625, "japansights.js:23 konbini"},
{(const void*)w15661, "japanplaces.js:42 sawmill"},
{(const void*)w15715, "japanplaces.js:101 foxes"},
{(const void*)w15774, "japanlittles.js:75 crows"},
{(const void*)w15812, "japanlittles.js:112 anglers"},
{(const void*)w15905, "japan.js:28 valley3"},
{(const void*)w15923, "japan.js:90 species"},
{(const void*)w15927, "japan.js:94 species"},
{(const void*)w16024, "coarse.js:6 mixc6"},
{(const void*)w16076, "shuto.js:4 sh"},
{(const void*)w16121, "roofs.js:75 function"},
{(const void*)w16130, "roofs.js:112 function"},
{(const void*)w16154, "rails.js:11 near"},
{(const void*)w16234, "sites.js:37 lamp"},
{(const void*)w16295, "sites.js:125 conc"},
{(const void*)w16389, "mend.js:9 function"},
{(const void*)w16535, "moon.js:91 function"},
{(const void*)w16555, "moon.js:112 function"},
{(const void*)w16630, "moon.js:157 function"},
{(const void*)w16637, "moon.js:158 function"},
{(const void*)w16714, "moon.js:224 F6"},
{(const void*)w16819, "loose.js:4 mix10"},
{(const void*)w16825, "loose.js:26 blow"},
{(const void*)w16855, "meet.js:125 canopy3"},
{(const void*)w16871, "skyline.js:8 florida"},
{(const void*)f16951, "scene.js:126 f3"},
{(const void*)w16965, "scene.js:152 function"},
{(const void*)w16967, "scene.js:157 function"},
{(const void*)f17013, "scene.js:202 get"},
{(const void*)f17021, "scene.js:205 G22"},
{(const void*)w17100, "scene.js:282 signal"},
{(const void*)w17109, "scene.js:289 function"},
{(const void*)w17189, "scene.js:377 function"},
{(const void*)w17202, "scene.js:407 drape"},
{(const void*)w17238, "scene.js:460 function"},
{(const void*)w17401, "maker.js:9 mips"},
{(const void*)w17436, "mirror.js:21 function"},
{(const void*)w17462, "ride.js:1 able"},
{(const void*)w17480, "herd.js:37 function"},
{(const void*)w17489, "moonview.js:11 run9"},
{(const void*)w17590, "others.js:40 place"},
{(const void*)w17652, "hall.js:10 function"},
{(const void*)w17729, "view.js:102 function"},
{(const void*)w17926, "scene.js:160 next"},
{(const void*)w18015, "scene.js:557 car"},
{(const void*)w18039, "scene.js:616 arms"},
{(const void*)w18152, "strip.js:15 event"},
{(const void*)w18238, "profile.js:20 paste"},
{(const void*)w18264, "garage.js:44 open"},
{(const void*)w18265, "garage.js:46 function"},
{(const void*)w18324, "body.js:19 mark2"},
{(const void*)w18330, "link.js:16 t"},
{(const void*)w18418, "courses.js:43 at"},
{(const void*)w18452, "evening.js:21 net"},
{(const void*)w18481, "evening.js:98 take"},
{(const void*)w18485, "evening.js:115 slip"},
{(const void*)w18571, "crowd.js:260 function"},
{(const void*)g18584, "crowd.js:280 sound"}, {(const void*)w18584, "crowd.js:280 sound"},
{(const void*)w18617, "surroundlife.js:25 function"},
{(const void*)w18639, "surroundlife.js:48 function"},
{(const void*)w18782, "surroundlife.js:199 function"},
{(const void*)w18795, "surroundlife.js:206 dry5"},
{(const void*)w18821, "surroundlife.js:212 function"},
{(const void*)w18834, "surround.js:43 function"},
{(const void*)w18870, "surround.js:80 function"},
{(const void*)w18922, "surround.js:135 function"},
{(const void*)w18982, "surround.js:189 near_"},
{(const void*)w19193, "announcer.js:25 options"},
{(const void*)w19285, "announcer.js:113 function"},
{(const void*)w19329, "stage.js:75 function"},
{(const void*)f19356, "stage.js:143 tube8"},
{(const void*)w19378, "venue.js:14 constructor"},
{(const void*)w19400, "venue.js:54 blind"},
{(const void*)f19444, "venue.js:121 PX"}, {(const void*)w19444, "venue.js:121 PX"},
{(const void*)w19622, "reins.js:19 take"},
{(const void*)w19691, "tour.js:58 function"},
{(const void*)w19717, "tour.js:100 guests"},
{(const void*)w19764, "tour.js:241 function"},
{(const void*)f19922, "pad.js:56 side8"}, {(const void*)w19922, "pad.js:56 side8"},
{(const void*)w19983, "heat.js:25 rgb10"},
{(const void*)w20161, "story.js:259 act"},
{(const void*)w20168, "story.js:269 then"},
{(const void*)w20171, "story.js:272 none"},
{(const void*)w20221, "story.js:353 tease"},
{(const void*)w20334, "career.js:14 function"},
{(const void*)w20338, "career.js:17 an"},
{(const void*)w20478, "career.js:408 function"},
{(const void*)w20623, "career.js:564 function"},
{(const void*)w20794, "career.js:974 function"},
{(const void*)w20985, "careerrun.js:100 first"},
{(const void*)w21004, "shoprudy.js:1 HIGH"},
{(const void*)f21229, "shopollie.js:102 hand7"},
{(const void*)w21243, "shopollie.js:107 function"},
{(const void*)w21374, "shopdrive.js:1 things"},
{(const void*)w21408, "shopdrive.js:67 function"},
{(const void*)w21422, "shophome.js:8 function"},
{(const void*)w21426, "shophome.js:12 function"},
{(const void*)w21433, "shophome.js:28 function"},
{(const void*)w21479, "shophome.js:94 function"},
{(const void*)w21482, "shophome.js:95 function"},
{(const void*)w21556, "shopshed.js:5 S37"},
{(const void*)w21672, "shopshed.js:178 function"},
{(const void*)w21686, "shoppaint.js:8 rgb11"},
{(const void*)f21727, "shoplife.js:20 where"},
{(const void*)w21786, "shoplife.js:36 at"},
{(const void*)w21796, "shoplife.js:38 at"},
{(const void*)w21828, "shoplife.js:49 function"},
{(const void*)w21832, "shoplife.js:52 function"},
{(const void*)w21935, "shop.js:24 save"},
{(const void*)w21999, "shop.js:92 function"},
{(const void*)w22060, "shopview.js:33 job"},
{(const void*)w22167, "shopfilm.js:21 show"},
{(const void*)w22237, "firstplaces.js:77 live"},
{(const void*)w22329, "firstevening.js:74 settle"},
{(const void*)w22566, "weekcard.js:81 back"},
{(const void*)w22707, "weekcard.js:178 function"},
{(const void*)w22724, "weekcard.js:189 back"},
{(const void*)w22731, "weekcard.js:191 function"},
{(const void*)w22744, "weekcard.js:205 hold"},
{(const void*)w22821, "storyart.js:74 FENCE2"},
{(const void*)w22858, "storyart.js:96 live"},
{(const void*)w22929, "storyart.js:132 function"},
{(const void*)w22989, "storyart.js:168 slipOf"},
{(const void*)w23001, "storyart.js:174 function"},
{(const void*)w23043, "storyart.js:191 dotnear"},
{(const void*)w23168, "storyart.js:246 put"},
{(const void*)w23294, "roadcards.js:52 cone5"},
{(const void*)w23418, "careerview.js:78 unsaid"},
{(const void*)w23427, "careerview.js:94 function"},
{(const void*)w23531, "careerview.js:210 function"},
{(const void*)w23547, "careerview.js:226 shifting"},
{(const void*)w23594, "careerview.js:270 function"},
{(const void*)w23969, "main.js:466 put6"},
{(const void*)w24020, "main.js:506 function"},
{(const void*)w24169, "main.js:637 onway"},
{(const void*)w24255, "main.js:835 myName"},
{(const void*)w24265, "main.js:836 redraw"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
