#include "game.hpp"
// P15 9261
Value f28(double a2_8788, double b_8789, Value x_8776, double ax2_8781, double w_8780, Box* nx_8783, double z_8779, Value y_8777, double ay2_8782, Box* ny_8784) { 
return listed({({ Value t414 = add(x_8776, Value(((ax2_8781 * a2_8788) * w_8780))); add(t414, Value(((num(nx_8783->v) * b_8789) * z_8779))); }), ({ Value t415 = add(y_8777, Value(((ay2_8782 * a2_8788) * w_8780))); add(t415, Value(((num(ny_8784->v) * b_8789) * z_8779))); })});
}
// function 9283
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8797 = num(c.fn->held_()[0]); Box* y02_8673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8669 = c.fn->held_()[2];  Value p_8805 = c[0]; 
return (truthy(({ Value t418 = element(p_8805, 0.0); f18(t418, element(p_8805, 1.0), y02_8673, leafy_8669); })) ? p_8805 : listed({({ const Value t416[] = {element(p_8805, 0.0), Value(mid6_8797), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8673->v; Jmax(num(t417), num(element(p_8805, 1.0))); }))}));
}
// freight 13536
Value f120(Value P15_9424, Value k_9425, double x_9426, double y_9427, double m3_9428, Value col_9429, bool front7_9430) { Globals& G = *now_; 
Value c2_9431 = get(P15_9424, NM(186), SITE(682)); Value o_9432 = get(P15_9424, NM(171), SITE(683)); Value b_9433 = get(P15_9424, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9431; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9431; ({ const Value t1461[] = {Value(x_9426), Value(y_9427)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9431; ({ const Value t1463[] = {Value(m3_9428), Value(m3_9428)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9424, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9433); t1465->put(NM(6), col_9429); t1465->put(NM(64), ({ const Value t1466 = col_9429; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9429; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9429; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9429; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9424, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9425); const Value t1476 = element(t1475, (front7_9430 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9424}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9432; set(P15_9424, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9433; set(P15_9424, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9431; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 19729
Value f189(double n3_10013, Value l_10008, Value hips2_10009, Value J4_10005, Value o_10006) { Globals& G = *now_; 
if (!truthy(n3_10013)) {
(void)({ const Value t2710 = l_10008; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_10013), Value(1.0), hips2_10009})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_10008; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_10013), ({ const Value t2714[] = {element(get(J4_10005, NM(258), SITE(1246)), n3_10013)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_10006, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_10008; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_10013), ({ const Value t2717[] = {element(get(J4_10005, NM(258), SITE(1249)), n3_10013)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_10008; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_10013), Value(1.0), ({ const Value t2720[] = {element(get(J4_10005, NM(258), SITE(1251)), n3_10013)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// function 23546
Value w251(const Call& c) { (void)c;     Value t_10467 = c[0]; 
return ({ const Value t3509 = t_10467; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// still13 24770
Value f339(Value f3_11038, Value ctx_10745, double turn8_11030) { 
(void)({ const Value t5268 = ctx_10745; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10745; ({ const Value t5270[] = {Value(turn8_11030)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11038, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10745; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// function 24788
Value w344(const Call& c) { (void)c;   const Value A3_11046 = c.fn->held_()[0]; const Value B14_11047 = c.fn->held_()[1]; const Value base11_10773 = c.fn->held_()[2]; const Value ctx_10745 = c.fn->held_()[3]; const Value line10_11035 = c.fn->held_()[4]; const Value tone3_10763 = c.fn->held_()[5]; const double u_10771 = num(c.fn->held_()[6]);   
(void)f340(A3_11046, B14_11047, ctx_10745);
(void)({ const Value t5341 = base11_10773; set(ctx_10745, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11046, ctx_10745, tone3_10763); set(ctx_10745, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10745; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10771, ctx_10745, base11_10773);
(void)({ const Value t5345 = line10_11035; set(ctx_10745, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10745; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// function 37950
Value w394(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11401 = c.fn->held_()[0]; const Value p_11407 = c.fn->held_()[1]; const Value w_11404 = c.fn->held_()[2]; const Value q2_11406 = c.fn->held_()[3];   
return ({ const Value t6031 = K2_11401; ({ const Value t6032[] = {get(p_11407, NM(477), SITE(3702)), get(p_11407, NM(493), SITE(3703)), ({ Obj* t6033 = object(5); copyInto(t6033, ({ Value t6036 = get(w_11404, NM(104), SITE(3704)); Value t6037 = get(p_11407, NM(126), SITE(3705)); f400(t6036, t6037, ({ Obj* t6034 = object(3); copyInto(t6034, q2_11406); t6034->put(NM(489), Value(0.0)); t6034->put(NM(504), ({ const Value t6035[] = {w_11404, get(p_11407, NM(477), SITE(3706))}; call(G.wearAt_1013, undefined, t6035, uint32_t(2)); })); Value{t6034}; })); })); t6033->put(NM(370), get(p_11407, NM(370), SITE(3707))); t6033->put(NM(496), get(p_11407, NM(496), SITE(3708))); t6033->put(NM(361), get(p_11407, NM(361), SITE(3709))); t6033->put(NM(80), add(Value(600000.0), get(p_11407, NM(495), SITE(3710)))); Value{t6033}; })}; invoke(t6031, NM(505), SITE(3711), t6032, uint32_t(3)); }); });
}
// X 39608
Value f478(Value a2_11927, Value x_11915, Box* ox_11925, double m3_11913, Value dir_11914) { 
return add(x_11915, Value(((num(add(a2_11927, ox_11925->v)) * m3_11913) * num(dir_11914))));
}
Value w478(const Call& c) { (void)c; const Value x_11915 = c.fn->held_()[0]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11913 = num(c.fn->held_()[2]); const Value dir_11914 = c.fn->held_()[3]; return Value(f478(c[0], x_11915, ox_11925, m3_11913, dir_11914)); }
// skyAt2 40363
Value f532(double u_12428, double w_12387, Value f3_12365, Value L5_12360, double el2_12391, Value mixc18_12359, Value here3_12369) { Globals& G = *now_; 
double x_12429 = (((u_12428 - 0.5) * w_12387) / num(f3_12365)); Value q2_12430 = (truthy(get(L5_12360, NM(602), SITE(4852))) ? ({ const Value t7709 = L5_12360; ({ const Value t7710[] = {Value(x_12429), Value(el2_12391)}; invoke(t7709, NM(602), SITE(4850), t7710, uint32_t(2)); }); }) : ({ const Value t7711 = L5_12360; ({ const Value t7712[] = {Value(u_12428)}; invoke(t7711, NM(626), SITE(4851), t7712, uint32_t(1)); }); }));
return ({ const Value t7713[] = {q2_12430, ({ const Value t7714[] = {get(L5_12360, NM(579), SITE(4853)), get(L5_12360, NM(13), SITE(4854)), Value(0.4)}; call(mixc18_12359, undefined, t7714, uint32_t(3)); }), Value((0.75 * num(({ const Value t7715[] = {get(here3_12369, NM(533), SITE(4855)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7715, uint32_t(3)); }))))}; call(mixc18_12359, undefined, t7713, uint32_t(3)); });
}
// by3 41328
Value f560(Value q2_12672, Value world_12649, Value dom_12660, Value c2_12657) { 
return ({ const Value t8123 = q2_12672; ({ const Value t8124[] = {Value(function(w561, "", 2, {world_12649, dom_12660, c2_12657}, 2))}; invoke(t8123, NM(78), SITE(5080), t8124, uint32_t(1)); }); });
}
// line10 43446
Value f597(double u0_12942, double u1_12943, Value up6_12944, Value c2_12919, Value X_12923, double d_12926, double W9_12928, Value m3_12922, Value y_12924, double H7_12929, Value i_12916) { 
{ double e_12945 = 0.0;
for (; (e_12945 <= 26.0); (e_12945 = (e_12945 + 1.0))) {
{
double u_12946 = (u0_12942 + (((u1_12943 - u0_12942) * e_12945) / 26.0));
(void)({ const Value t8949 = c2_12919; ({ const Value t8950[] = {add(X_12923, Value((((d_12926 * W9_12928) * u_12946) * num(m3_12922)))), Value((num(y_12924) - (num(({ double t8952 = f596(u_12946, H7_12929, i_12916); add(Value(t8952), ({ const Value t8951[] = {Value(u_12946)}; call(up6_12944, undefined, t8951, uint32_t(1)); })); })) * num(m3_12922))))}; invoke(t8949, NM(276), SITE(5589), t8950, uint32_t(2)); }); });
}
} }
return undefined;
}
// next3 48573
Value f753(Value c2_13915, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
return (({ Value t10767 = add(get(c2_13915, NM(495), SITE(6716)), Value(1.0)); less(t10767, lengthOf(f746(get(c2_13915, NM(632), SITE(6717)), journeys9_13466, JOURNEYS_13460, seed2_13456), SITE(6718)), 0); }) ? ({ Value t10766 = f746(get(c2_13915, NM(632), SITE(6713)), journeys9_13466, JOURNEYS_13460, seed2_13456); element(t10766, add(get(c2_13915, NM(495), SITE(6714)), Value(1.0))); }) : element(f746(add(get(c2_13915, NM(632), SITE(6715)), Value(1.0)), journeys9_13466, JOURNEYS_13460, seed2_13456), 0.0));
}
// classOf2 49010
Value f787(Value c2_13988, Box* REG_13459, Box* seed2_13456) { Globals& G = *now_; 
Value R6_13989 = element(REG_13459->v, get(c2_13988, NM(199), SITE(6797)));
return (truthy(get(R6_13989, NM(366), SITE(6802))) ? TX(621) : ({ const Value t10870 = ({ const Value t10869[] = {seed2_13456->v, add(Value(100.0), get(c2_13988, NM(495), SITE(6798))), get(c2_13988, NM(632), SITE(6799))}; call(G.dice2_1468, undefined, t10869, uint32_t(3)); }); ({ const Value t10871[] = {get(R6_13989, NM(695), SITE(6800))}; invoke(t10870, NM(267), SITE(6801), t10871, uint32_t(1)); }); }));
}
// paintwork 50293
Value f867(Value c2_14581, Value o_14582, Value q2_14583, Value al_14584, double w_14585) { 
Value T6_14586 = ({ const Value t11974 = get(o_14582, NM(372), SITE(7687)); truthy(t11974) ? t11974 : Value(function(w868, "", 1, {}, 2)); }); Value a2_14587 = get(q2_14583, NM(158), SITE(7688)); Value b_14588 = get(q2_14583, NM(166), SITE(7689));
Value word5_14590 = TX(705); Value ink2_14591 = TX(706); double y_14592 = 0.66; double x_14593 = (-0.4); double size2_14594 = 0.24;
(void)({ const Value t11975 = c2_14581; invoke(t11975, NM(35), SITE(7690), nullptr, uint32_t(0)); });
(void)({ const Value t11976 = c2_14581; ({ const Value t11977[] = {get(q2_14583, NM(129), SITE(7691))}; invoke(t11976, NM(121), SITE(7692), t11977, uint32_t(1)); }); });
if (equal(get(o_14582, NM(813), SITE(7693)), TX(707))) {
{
(void)f869(a2_14587, b_14588, 0.56, 0.94, TX(708), MISSING, al_14584, c2_14581, T6_14586);
(void)f869(a2_14587, b_14588, 0.47, 0.56, TX(709), MISSING, al_14584, c2_14581, T6_14586);
(void)f869(a2_14587, add(a2_14587, Value(0.5)), 0.56, 0.94, TX(709), MISSING, al_14584, c2_14581, T6_14586);
(void)f869(Value(1.15), b_14588, 0.9, 1.1, TX(708), MISSING, al_14584, c2_14581, T6_14586);
(void)(word5_14590 = TX(710));
}
} else {
if (equal(get(o_14582, NM(813), SITE(7694)), TX(711))) {
{
(void)f869(a2_14587, b_14588, 0.62, 0.8, TX(712), MISSING, al_14584, c2_14581, T6_14586);
(void)f869(a2_14587, b_14588, 0.53, 0.61, TX(713), MISSING, al_14584, c2_14581, T6_14586);
(void)(word5_14590 = TX(710));
(void)(ink2_14591 = TX(714));
(void)(size2_14594 = 0.19);
(void)(y_14592 = 0.83);
}
} else {
if (equal(get(o_14582, NM(813), SITE(7695)), TX(715))) {
{
(void)f869(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(716), MISSING, al_14584, c2_14581, T6_14586);
(void)(ink2_14591 = TX(717));
(void)(y_14592 = 0.64);
(void)(x_14593 = (-0.2));
}
} else {
if (equal(get(o_14582, NM(813), SITE(7696)), TX(718))) {
{
(void)f869(a2_14587, b_14588, 0.0, 0.74, TX(719), MISSING, al_14584, c2_14581, T6_14586);
(void)(ink2_14591 = TX(716));
(void)(y_14592 = 0.52);
(void)(x_14593 = (-0.3));
}
} else {
if (equal(get(o_14582, NM(813), SITE(7697)), TX(720))) {
{
(void)f869(a2_14587, b_14588, 0.66, 0.92, TX(712), MISSING, al_14584, c2_14581, T6_14586);
(void)f869(a2_14587, b_14588, 0.58, 0.66, TX(721), MISSING, al_14584, c2_14581, T6_14586);
(void)(y_14592 = 0.72);
}
} else {
if (equal(get(o_14582, NM(813), SITE(7698)), TX(722))) {
{
(void)f869(a2_14587, b_14588, 0.55, 0.79, TX(723), MISSING, al_14584, c2_14581, T6_14586);
(void)(word5_14590 = TX(724));
(void)(size2_14594 = 0.165);
(void)(y_14592 = 0.595);
(void)(x_14593 = 0.0);
}
} else {
if (equal(get(o_14582, NM(813), SITE(7699)), TX(725))) {
{
(void)f869(a2_14587, b_14588, 0.95, 2.0, TX(726), MISSING, al_14584, c2_14581, T6_14586);
(void)(y_14592 = 0.62);
(void)(x_14593 = (-0.2));
}
} else {
if (equal(get(o_14582, NM(813), SITE(7700)), TX(727))) {
{
(void)f869(a2_14587, b_14588, 0.52, 0.56, TX(728), MISSING, al_14584, c2_14581, T6_14586);
(void)(y_14592 = 0.66);
(void)(x_14593 = (-0.2));
}
} else {
if (equal(get(o_14582, NM(813), SITE(7701)), TX(729))) {
{
(void)f869(a2_14587, b_14588, 0.4, 0.6, TX(730), MISSING, al_14584, c2_14581, T6_14586);
(void)(word5_14590 = TX(731));
(void)(y_14592 = 0.7);
}
} else {
if (equal(get(o_14582, NM(813), SITE(7702)), TX(732))) {
{
(void)f869(a2_14587, b_14588, 0.56, 0.9, TX(733), MISSING, al_14584, c2_14581, T6_14586);
(void)(word5_14590 = TX(710));
(void)(ink2_14591 = TX(717));
(void)(y_14592 = 0.64);
}
} else {
if (equal(get(o_14582, NM(813), SITE(7703)), TX(734))) {
{
(void)f869(a2_14587, b_14588, 0.0, 0.7, TX(735), MISSING, al_14584, c2_14581, T6_14586);
(void)(y_14592 = 0.5);
}
} else {
if (equal(get(o_14582, NM(813), SITE(7704)), TX(736))) {
{
(void)f869(a2_14587, b_14588, 0.6, 0.74, TX(712), MISSING, al_14584, c2_14581, T6_14586);
(void)f869(a2_14587, b_14588, 0.52, 0.6, TX(713), MISSING, al_14584, c2_14581, T6_14586);
(void)(ink2_14591 = TX(714));
(void)(y_14592 = 0.78);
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
(void)({ const Value t11978 = c2_14581; invoke(t11978, NM(40), SITE(7705), nullptr, uint32_t(0)); });
(void)({ const Value t11979 = al_14584; set(c2_14581, NM(30), t11979, SITE(7706)); t11979; });
(void)({ const double t11980 = w_14585; set(c2_14581, NM(290), Value(t11980), SITE(7707)); t11980; });
(void)({ const Value t11981 = c2_14581; ({ const Value t11982[] = {get(q2_14583, NM(129), SITE(7708))}; invoke(t11981, NM(291), SITE(7709), t11982, uint32_t(1)); }); });
if (truthy(get(q2_14583, NM(146), SITE(7710)))) {
{
const Value t11983 = listOf(get(q2_14583, NM(146), SITE(7711))); Value x02_14602 = element(t11983, 0.0); Value x12_14603 = element(t11983, 1.0); Value h4_14604 = element(t11983, 2.0);
(void)({ const Value t11984 = c2_14581; invoke(t11984, NM(119), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t11985 = c2_14581; ({ const Value t11986[] = {x02_14602, Value((num(h4_14604) - 0.03)), Value((num(x12_14603) - num(x02_14602))), Value(0.12)}; invoke(t11985, NM(120), SITE(7713), t11986, uint32_t(4)); }); });
(void)({ const Value t11987 = TX(737); set(c2_14581, NM(27), t11987, SITE(7714)); t11987; });
(void)({ const Value t11988 = c2_14581; invoke(t11988, NM(204), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const double t11989 = (w_14585 * 0.7); set(c2_14581, NM(290), Value(t11989), SITE(7716)); t11989; });
(void)({ const Value t11990 = c2_14581; invoke(t11990, NM(291), SITE(7717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11991 = c2_14581; invoke(t11991, NM(35), SITE(7718), nullptr, uint32_t(0)); });
(void)({ const Value t11992 = c2_14581; ({ const Value t11993[] = {Value(x_14593), Value(y_14592)}; invoke(t11992, NM(187), SITE(7719), t11993, uint32_t(2)); }); });
(void)({ const Value t11994 = c2_14581; ({ const Value t11995[] = {get(o_14582, NM(370), SITE(7720)), Value((-1.0))}; invoke(t11994, NM(188), SITE(7721), t11995, uint32_t(2)); }); });
(void)({ const Value t11996 = glue({TX(738), Value(size2_14594), TX(739)}); set(c2_14581, NM(26), t11996, SITE(7722)); t11996; });
(void)({ const Value t11997 = TX(11); set(c2_14581, NM(31), t11997, SITE(7723)); t11997; });
(void)({ const Value t11999 = ({ const Value t11998[] = {ink2_14591}; call(T6_14586, undefined, t11998, uint32_t(1)); }); set(c2_14581, NM(27), t11999, SITE(7724)); t11999; });
(void)({ const double t12000 = (num(al_14584) * 0.95); set(c2_14581, NM(30), Value(t12000), SITE(7725)); t12000; });
(void)({ const Value t12001 = c2_14581; ({ const Value t12002[] = {word5_14590, Value(0.0), Value(0.0)}; invoke(t12001, NM(33), SITE(7726), t12002, uint32_t(3)); }); });
if (less(get(o_14582, NM(607), SITE(7727)), Value(0.3), 1)) {
{
(void)({ const double t12004 = ({ double t12003 = (num(al_14584) * 0.55); (t12003 * num(get(o_14582, NM(607), SITE(7728)))); }); set(c2_14581, NM(30), Value(t12004), SITE(7729)); t12004; });
(void)({ const Value t12005 = TX(740); set(c2_14581, NM(27), t12005, SITE(7730)); t12005; });
(void)({ const Value t12006 = c2_14581; ({ const Value t12007[] = {word5_14590, Value(0.0), Value(0.0)}; invoke(t12006, NM(33), SITE(7731), t12007, uint32_t(3)); }); });
}
}
(void)({ const Value t12008 = c2_14581; invoke(t12008, NM(40), SITE(7732), nullptr, uint32_t(0)); });
return undefined;
}
// function 59156
Value w1101(const Call& c) { (void)c;   const Value o_15807 = c.fn->held_()[0];  Value v_15891 = c[0]; 
return ({ const Value t16297 = o_15807; ({ const Value t16298[] = {v_15891}; invoke(t16297, NM(168), SITE(10439), t16298, uint32_t(1)); }); });
}
// function 59346
Value w1111(const Call& c) { (void)c;   const Value q2_15808 = c.fn->held_()[0];   
return get(q2_15808, NM(126), SITE(10553));
}
// legs 60080
Value f1132(double f3_16145, bool go4_16129, double ph_16130, Box* c2_16115, Value fine2_16125, Value K2_16120, Value base11_16123) { Globals& G = *now_; 
double d_16146 = (truthy(f3_16145) ? 0.06 : 0.0); Value a2_16148 = f1133((truthy(f3_16145) ? 0.5 : 0.0), 0.07, go4_16129, f3_16145, ph_16130); Value h4_16149 = f1133((truthy(f3_16145) ? 0.0 : 0.5), 0.08, go4_16129, f3_16145, ph_16130); Value W9_16150 = listed({add(Value((0.17 + d_16146)), element(a2_16148, 0.0)), add(Value(0.024), element(a2_16148, 1.0))}); Value F6_16151 = listed({add(Value(((-0.235) + d_16146)), element(h4_16149, 0.0)), add(Value(0.03), element(h4_16149, 1.0))}); Value el2_16152 = listed({Value(((0.055 + d_16146) + (num(element(a2_16148, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16148, 1.0)) * 0.5)))}); Value kn_16153 = listed({Value((((-0.125) + d_16146) + (num(element(h4_16149, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16149, 1.0)) * 0.4)))});
(void)({ const Value t17235 = c2_16115->v; invoke(t17235, NM(119), SITE(10901), nullptr, uint32_t(0)); });
(void)({ Value t17236 = c2_16115->v; Value t17237 = listed({listed({Value((0.13 + d_16146)), Value(0.185)}), listed({Value((0.09 + d_16146)), Value(0.15)}), el2_16152}); f1060(t17236, t17237, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17240 = c2_16115->v; Value t17241 = listed({el2_16152, listed({({ const Value t17238[] = {element(el2_16152, 0.0), element(W9_16150, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17238, uint32_t(3)); }), ({ const Value t17239[] = {element(el2_16152, 1.0), element(W9_16150, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17239, uint32_t(3)); })}), W9_16150}); f1060(t17240, t17241, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17242 = c2_16115->v; Value t17243 = listed({listed({Value(((-0.27) + d_16146)), Value(0.15)}), listed({Value(((-0.2) + d_16146)), Value(0.165)}), kn_16153}); f1060(t17242, t17243, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17246 = c2_16115->v; Value t17247 = listed({kn_16153, listed({({ const Value t17244[] = {element(kn_16153, 0.0), element(F6_16151, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17244, uint32_t(3)); }), ({ const Value t17245[] = {element(kn_16153, 1.0), element(F6_16151, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17245, uint32_t(3)); })}), F6_16151}); f1060(t17246, t17247, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17248 = c2_16115->v; Value t17249 = listed({F6_16151, listed({add(element(F6_16151, 0.0), Value(0.05)), Value((num(element(F6_16151, 1.0)) - 0.012))})}); f1060(t17248, t17249, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16125)) {
{
(void)({ const Value t17250 = K2_16120; invoke(t17250, NM(48), SITE(10902), nullptr, uint32_t(0)); });
Value col_16157 = (truthy(f3_16145) ? ({ const Value t17251[] = {base11_16123, TX(911), Value(0.38)}; call(G.blend3_1878, undefined, t17251, uint32_t(3)); }) : ({ const Value t17252[] = {base11_16123, TX(1050), Value(0.12)}; call(G.blend3_1878, undefined, t17252, uint32_t(3)); }));
(void)({ const Value t17253 = K2_16120; ({ const Value t17254[] = {col_16157}; invoke(t17253, NM(204), SITE(10903), t17254, uint32_t(1)); }); });
(void)({ const Value t17255 = c2_16115->v; invoke(t17255, NM(119), SITE(10904), nullptr, uint32_t(0)); });
for (Walk t17256(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17256.next();) { const Value t17257 = listOf(t17256.now()); Value e_16158 = element(t17257, 0.0); Value g_16159 = element(t17257, 1.0);
{
(void)({ const Value t17258 = c2_16115->v; ({ const Value t17259[] = {Value((num(element(W9_16150, 0.0)) - 0.004)), element(W9_16150, 1.0)}; invoke(t17258, NM(326), SITE(10905), t17259, uint32_t(2)); }); });
(void)({ const Value t17260 = c2_16115->v; ({ const Value t17261[] = {({ Value t17262 = element(W9_16150, 0.0); add(t17262, Value((num(e_16158) * 0.5))); }), add(element(W9_16150, 1.0), Value(0.012)), add(element(W9_16150, 0.0), e_16158), ({ const Value t17263[] = {Value(0.005), add(Value((num(element(W9_16150, 1.0)) - 0.02)), g_16159)}; call(G.max5_1918, undefined, t17263, uint32_t(2)); })}; invoke(t17260, NM(327), SITE(10906), t17261, uint32_t(4)); }); });
}
}
for (Walk t17264(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17264.next();) { const Value t17265 = listOf(t17264.now()); Value e_16160 = element(t17265, 0.0); Value g_16161 = element(t17265, 1.0);
{
(void)({ const Value t17266 = c2_16115->v; ({ const Value t17267[] = {add(element(F6_16151, 0.0), Value(0.04)), Value((num(element(F6_16151, 1.0)) - 0.01))}; invoke(t17266, NM(326), SITE(10907), t17267, uint32_t(2)); }); });
(void)({ const Value t17268 = c2_16115->v; ({ const Value t17269[] = {({ Value t17270 = element(F6_16151, 0.0); add(t17270, Value((num(e_16160) * 0.7))); }), add(element(F6_16151, 1.0), Value(0.012)), add(element(F6_16151, 0.0), e_16160), ({ const Value t17271[] = {Value(0.005), add(Value((num(element(F6_16151, 1.0)) - 0.024)), g_16161)}; call(G.max5_1918, undefined, t17271, uint32_t(2)); })}; invoke(t17268, NM(327), SITE(10908), t17269, uint32_t(4)); }); });
}
}
(void)({ const Value t17272 = K2_16120; ({ const Value t17273[] = {col_16157, Value(0.0095)}; invoke(t17272, NM(451), SITE(10909), t17273, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17274 = K2_16120; ({ const Value t17275[] = {(truthy(f3_16145) ? get(K2_16120, NM(57), SITE(10910)) : base11_16123)}; invoke(t17274, NM(204), SITE(10911), t17275, uint32_t(1)); }); });
}
return undefined;
}
// function 60869
Value w1166(const Call& c) { (void)c;   const Value ro_16412 = c.fn->held_()[0];  Value p2_16435 = c[0]; 
return add(f1163(p2_16435), Value(0.4));
}
// F6 61849
Value f1196(Value v_16640, Value a2_16641, Value css12_16615, Value I2_16630, Value T6_16608, Value n3_16620) { 
return ({ const Value t18776[] = {f1194(v_16640, T6_16608, n3_16620), a2_16641}; call(css12_16615, undefined, t18776, uint32_t(2)); });
}
// function 62821
Value w1270(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17055 = c.fn->held_()[0]; const Value i_17051 = c.fn->held_()[1]; const Value look7_17065 = c.fn->held_()[2]; const Value own9_17066 = c.fn->held_()[3]; const Value K2_17050 = c.fn->held_()[4]; const Value B14_17075 = c.fn->held_()[5]; const Value T6_17068 = c.fn->held_()[6];   
return ({ const Value t19424 = ({ const Value t19423 = ({ const Value t19422 = ({ Value t19421 = G.KINDS5_2084; element(t19421, ({ const Value t19420[] = {get(get(world_17055, NM(104), SITE(12313)), NM(80), SITE(12314)), i_17051}; call(G.kindOf2_1303, undefined, t19420, uint32_t(2)); })); }); truthy(t19422) ? t19422 : get(look7_17065, NM(636), SITE(12315)); }); truthy(t19423) ? t19423 : get(own9_17066, NM(636), SITE(12316)); }); ({ const Value t19425[] = {K2_17050, i_17051, B14_17075, T6_17068}; call(t19424, undefined, t19425, uint32_t(4)); }); });
}
// at19 63463
Value f1285(Value X_17175, Value z_17176, Value PX_17152, Value PY_17153, Value world_17148) { 
return listed({({ const Value t19717[] = {X_17175, z_17176}; call(PX_17152, undefined, t19717, uint32_t(2)); }), ({ const Value t19718[] = {({ const Value t19719 = world_17148; ({ const Value t19720[] = {X_17175}; invoke(t19719, NM(42), SITE(12542), t19720, uint32_t(1)); }); }), z_17176}; call(PY_17153, undefined, t19718, uint32_t(2)); })});
}
// n 64246
Value w1374(const Call& c) { (void)c;     Value S44_17515 = c[0]; 
return ({ const Value t20904 = S44_17515; ({ const Value t20905[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20904, NM(1132), SITE(13185), t20905, uint32_t(3)); }); });
}
// function 64313
Value w1393(const Call& c) { (void)c;   const Value S44_17543 = c.fn->held_()[0];  Value a2_17551 = c[0]; Value i_17552 = c[1]; 
return ({ const Value t21095 = a2_17551; ({ const Value t21096[] = {add(Value((num(get(S44_17543, NM(7), SITE(13303))) - 1.0)), i_17552), get(S44_17543, NM(493), SITE(13304))}; invoke(t21095, NM(1131), SITE(13305), t21096, uint32_t(2)); }); });
}
// function 64730
Value w1461(const Call& c) { (void)c;   const Value s2_17688 = c.fn->held_()[0]; const Value S44_17683 = c.fn->held_()[1];  Value a2_17689 = c[0]; 
return (equal(a2_17689, s2_17688) ? ({ const Value t21954 = a2_17689; ({ const Value t21955[] = {TX(1184), Value(8.0), made(SHAPE(182), {TX(1448)})}; invoke(t21954, NM(1135), SITE(13912), t21955, uint32_t(3)); }); }) : ({ const Value t21956 = a2_17689; ({ const Value t21957[] = {({ const Value t21958 = S44_17683; ({ const Value t21959[] = {TX(1428), TX(1427), TX(1179), TX(1382)}; invoke(t21958, NM(1132), SITE(13913), t21959, uint32_t(4)); }); }), Value(8.0)}; invoke(t21956, NM(1135), SITE(13914), t21957, uint32_t(2)); }); }));
}
// function 64973
static Sleeper g1508(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17781 = c.fn->held_()[0]; const Value v_17778 = c.fn->held_()[1]; Box* i_17780 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17777 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22501 = a2_17781; ({ const Value t22502[] = {Value(({ double t22503 = (num(get(v_17778, NM(7), SITE(14296))) - 2.6); (t22503 + (num(i_17780->v) * 1.05)); })), Value((num(get(v_17778, NM(271), SITE(14297))) - 0.1))}; invoke(t22501, NM(1131), SITE(14298), t22502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22504 = a2_17781; ({ const Value t22505[] = {({ const Value t22506 = S44_17777; ({ const Value t22507[] = {TX(1178), TX(1507), TX(498), TX(497)}; invoke(t22506, NM(1132), SITE(14299), t22507, uint32_t(4)); }); }), ({ const Value t22508 = S44_17777; ({ const Value t22509[] = {Value(6.0), Value(10.0)}; invoke(t22508, NM(126), SITE(14300), t22509, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22504, NM(1135), SITE(14301), t22505, uint32_t(3)); }); })});
if ((Jmod(num(i_17780->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22510 = a2_17781; ({ const Value t22511[] = {({ const Value t22512 = S44_17777; ({ const Value t22513[] = {Value(6.0), Value(10.0)}; invoke(t22512, NM(126), SITE(14302), t22513, uint32_t(2)); }); })}; invoke(t22510, NM(636), SITE(14303), t22511, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22514[] = {S44_17777, a2_17781, ({ const Value t22515 = S44_17777; ({ const Value t22516[] = {Value(4.0), Value(9.0)}; invoke(t22515, NM(126), SITE(14304), t22516, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t22514, uint32_t(3)); })});
co_return undefined;
}
Value w1508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65412
Value w1571(const Call& c) { (void)c;     Value b_17924 = c[0]; 
return ({ const Value t23530 = b_17924; ({ const Value t23531[] = {TX(1179), Value(2.0)}; invoke(t23530, NM(1135), SITE(14935), t23531, uint32_t(2)); }); });
}
// function 66271
static Sleeper g1660(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18126 = c[0]; 
Value c2_18127 = ({ const Value t25299 = S44_18126; ({ const Value t25300[] = {TX(1613), add(get(S44_18126, NM(7), SITE(16205)), Value(0.6)), add(get(S44_18126, NM(493), SITE(16206)), Value(0.06)), made(SHAPE(333), {TX(1282), Value(2.0), listed({TX(1283), TX(1284), TX(1285)})})}; invoke(t25299, NM(411), SITE(16207), t25300, uint32_t(4)); }); }); Value a2_18128 = ({ const Value t25301 = S44_18126; ({ const Value t25302[] = {TX(1118), TX(13)}; invoke(t25301, NM(1133), SITE(16208), t25302, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25303 = a2_18128; ({ const Value t25304[] = {Value((num(get(S44_18126, NM(7), SITE(16209))) - 0.8)), get(S44_18126, NM(493), SITE(16210))}; invoke(t25303, NM(1131), SITE(16211), t25304, uint32_t(2)); }); })});
(void)({ const double t25305 = 1.0; set(a2_18128, NM(370), Value(t25305), SITE(16212)); t25305; });
(void)(co_await Each{({ const Value t25306 = a2_18128; ({ const Value t25307[] = {TX(117), Value(4.0)}; invoke(t25306, NM(1135), SITE(16213), t25307, uint32_t(2)); }); })});
Value l_18129 = Value(array());
{ double i_18130 = 0.0;
for (; (i_18130 < 6.0); (i_18130 = (i_18130 + 1.0))) {
(void)({ const Value t25309 = l_18129; ({ const Value t25310[] = {({ const Value t25311 = S44_18126; ({ const Value t25312[] = {TX(1491), null, made(SHAPE(275), {({ Value t25313 = add(element(get(S44_18126, NM(603), SITE(16214)), 1.0), Value(1.0)); add(t25313, Value((i_18130 * 0.9))); }), Value(({ double t25314 = (num(get(S44_18126, NM(493), SITE(16215))) - 0.2); (t25314 + (i_18130 * 0.06)); })), ({ const Value t25315 = S44_18126; ({ const Value t25316[] = {Value(0.8), Value(1.15)}; invoke(t25315, NM(126), SITE(16216), t25316, uint32_t(2)); }); })})}; invoke(t25311, NM(1134), SITE(16217), t25312, uint32_t(3)); }); })}; invoke(t25309, NM(2), SITE(16218), t25310, uint32_t(1)); }); });
} }
(void)({ const Value t25317 = S44_18126; ({ const Value t25318[] = {TX(1031), Value((-6.0)), element(l_18129, 0.0)}; invoke(t25317, NM(1117), SITE(16219), t25318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25319 = S44_18126; ({ Arr* t25320 = array(1); spread(t25320, ({ const Value t25321 = l_18129; ({ const Value t25322[] = {Value(function(w1661, "", 2, {S44_18126}, 2))}; invoke(t25321, NM(16), SITE(16220), t25322, uint32_t(1)); }); })); const Value t25320r = invoke(t25319, NM(292), SITE(16221), t25320->a, uint32_t(t25320->n)); keep(t25320); t25320r; }); })});
(void)({ const Value t25323 = l_18129; ({ const Value t25324[] = {Value(function(w1662, "", 2, {S44_18126}, 2))}; invoke(t25323, NM(21), SITE(16222), t25324, uint32_t(1)); }); });
(void)({ const Value t25325 = S44_18126; ({ const Value t25326[] = {TX(1440), Value((-10.0)), a2_18128}; invoke(t25325, NM(1117), SITE(16223), t25326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25327 = a2_18128; ({ const Value t25328[] = {TX(1382), Value(1.5)}; invoke(t25327, NM(1135), SITE(16224), t25328, uint32_t(2)); }); })});
(void)({ const Value t25329 = TX(1077); set(a2_18128, NM(84), t25329, SITE(16225)); t25329; });
{ double i_18135 = 0.0;
for (; (i_18135 < 3.0); (i_18135 = (i_18135 + 1.0))) {
{
(void)(co_await Each{({ const Value t25331 = a2_18128; ({ const Value t25332[] = {Value(({ double t25333 = (num(get(S44_18126, NM(7), SITE(16226))) - 0.8); (t25333 + (i_18135 * 0.9)); })), get(S44_18126, NM(493), SITE(16227)), made(SHAPE(282), {Value(true)})}; invoke(t25331, NM(1131), SITE(16228), t25332, uint32_t(3)); }); })});
(void)({ const Value t25334 = S44_18126; ({ const Value t25335[] = {TX(1031), Value((-8.0)), element(l_18129, i_18135)}; invoke(t25334, NM(1117), SITE(16229), t25335, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25336 = a2_18128; ({ const Value t25337[] = {TX(617), Value(1.6)}; invoke(t25336, NM(1135), SITE(16230), t25337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25338 = S44_18126; ({ const Value t25339[] = {Value(1.0)}; invoke(t25338, NM(1074), SITE(16231), t25339, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25340 = l_18129; ({ const Value t25341[] = {Value(function(w1663, "", 1, {}, 2))}; invoke(t25340, NM(21), SITE(16232), t25341, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25342 = S44_18126; ({ Arr* t25343 = array(1); spread(t25343, ({ const Value t25344 = l_18129; ({ const Value t25345[] = {Value(function(w1664, "", 2, {S44_18126}, 2))}; invoke(t25344, NM(16), SITE(16233), t25345, uint32_t(1)); }); })); const Value t25343r = invoke(t25342, NM(292), SITE(16234), t25343->a, uint32_t(t25343->n)); keep(t25343); t25343r; }); })});
(void)({ const Value t25346 = ({ 0.0; undefined; }); set(a2_18128, NM(84), t25346, SITE(16235)); t25346; });
(void)(co_await Each{({ const Value t25347 = a2_18128; ({ const Value t25348[] = {TX(1209), Value(3.0)}; invoke(t25347, NM(1135), SITE(16236), t25348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25349 = a2_18128; ({ const Value t25350[] = {TX(1179), Value(2.0)}; invoke(t25349, NM(1135), SITE(16237), t25350, uint32_t(2)); }); })});
(void)({ const bool t25351 = true; set(c2_18127, NM(1139), Value(t25351), SITE(16238)); t25351; });
(void)(co_await Each{({ const Value t25352 = a2_18128; ({ const Value t25353[] = {Value((-1.0))}; invoke(t25352, NM(143), SITE(16239), t25353, uint32_t(1)); }); })});
co_return undefined;
}
Value w1660(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1660(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies3 69482
Value f1919(Value L5_18908) { Globals& G = *now_; 
if (truthy(({ const bool t29753 = ({ Value t29752 = get(L5_18908, NM(1186), SITE(19073)); equal(t29752, get(L5_18908, NM(174), SITE(19074))); }); !t29753 ? Value(t29753) : get(L5_18908, NM(1187), SITE(19075)); }))) {
return get(L5_18908, NM(1187), SITE(19076));
}
(void)({ const Value t29754 = get(L5_18908, NM(174), SITE(19077)); set(L5_18908, NM(1186), t29754, SITE(19078)); t29754; });
Value l_18909 = Value(array());
for (Walk t29755(({ const Value t29756 = L5_18908; invoke(t29756, NM(292), SITE(19079), nullptr, uint32_t(0)); })); t29755.next();) { Value a2_18910 = t29755.now();
{
if (truthy(({ const Value t29760 = ({ const Value t29759 = ({ const Value t29758 = ({ const Value t29757 = get(a2_18910, NM(1139), SITE(19080)); truthy(t29757) ? t29757 : get(a2_18910, NM(1162), SITE(19081)); }); truthy(t29758) ? t29758 : get(a2_18910, NM(664), SITE(19082)); }); truthy(t29759) ? t29759 : Value(less(get(a2_18910, NM(145), SITE(19083)), Value(0.3), 1)); }); truthy(t29760) ? t29760 : get(a2_18910, NM(1188), SITE(19084)); }))) {
continue;
}
Value f3_18911 = f1907(a2_18910);
if (truthy(f3_18911)) {
(void)({ const Value t29761 = l_18909; ({ const Value t29762[] = {made(SHAPE(365), {a2_18910, element(f3_18911, 0.0), element(f3_18911, 1.0)})}; invoke(t29761, NM(2), SITE(19085), t29762, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29766 = get(L5_18908, NM(1062), SITE(19086)); !truthy(t29766) ? t29766 : Value(equal(({ Value t29764; t29764 = ({ const Value t29765 = get(L5_18908, NM(1140), SITE(19087)); if (t29765.none()) goto L29763; get(t29765, NM(83), SITE(19088)); }); L29763: t29764; }), TX(54))); }))) {
(void)({ const Value t29767 = l_18909; ({ const Value t29768[] = {made(SHAPE(365), {made(SHAPE(366), {Value((({ Value t29769 = get(get(L5_18908, NM(1062), SITE(19089)), NM(7), SITE(19090)); (num(t29769) - (num(get(get(L5_18908, NM(1062), SITE(19091)), NM(85), SITE(19092))) * 0.3)); }) + 0.55)), ({ const Value t29770[] = {Value((30.0 - num(get(get(L5_18908, NM(1062), SITE(19093)), NM(493), SITE(19094)))))}; call(G.nozzle_2018, undefined, t29770, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29767, NM(2), SITE(19095), t29768, uint32_t(1)); }); });
}
return ({ const Value t29771 = l_18909; set(L5_18908, NM(1187), t29771, SITE(19096)); t29771; });
}
// beside3 69509
Value f1921(Value L5_18923, Value a2_18924, Value x_18925, Value z_18926, Value sit2_18927) { Globals& G = *now_; if (missing(sit2_18927)) sit2_18927 = Value(false); 
const Value t29796 = listOf(({ const Value t29795 = f1907(a2_18924); truthy(t29795) ? t29795 : listed({Value(0.2), Value(0.15)}); })); Value w_18928 = element(t29796, 0.0); Value d_18929 = element(t29796, 1.0);
Value first4_18931 = f1922(x_18925, z_18926, L5_18923, a2_18924, sit2_18927, w_18928, d_18929);
if (!truthy(first4_18931)) {
return listed({x_18925, z_18926});
}
if ((equal(get(first4_18931, NM(91), SITE(19119)), TX(1779)) && !truthy(get(a2_18924, NM(1156), SITE(19120))))) {
return listed({x_18925, z_18926});
}
Value P15_18932 = get(L5_18923, NM(1140), SITE(19121)); double top3_18933 = (equal(get(P15_18932, NM(83), SITE(19122)), TX(55)) ? 27.8 : 24.2); double away3_18934 = ({ const double t29797 = Jsign((num(get(a2_18924, NM(7), SITE(19123))) - num(x_18925))); truthy(t29797) ? t29797 : 1.0; });
if (equal(get(first4_18931, NM(91), SITE(19124)), TX(1107))) {
return f1921(L5_18923, a2_18924, x_18925, Value(24.45), sit2_18927);
}
for (Walk t29798(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29798.next();) { Value r4_18938 = t29798.now();
for (Walk t29799(listed({listed({Value(away3_18934), Value(0.0)}), listed({Value((-away3_18934)), Value(0.0)}), listed({Value((away3_18934 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18934) * 0.7)), Value((-0.45))}), listed({Value((away3_18934 * 0.7)), Value(0.4)}), listed({Value(((-away3_18934) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29799.next();) { const Value t29800 = listOf(t29799.now()); Value u_18939 = element(t29800, 0.0); Value v_18940 = element(t29800, 1.0);
{
Value X_18941 = add(x_18925, Value((num(u_18939) * num(r4_18938)))); Value Z7_18942 = add(z_18926, Value((num(v_18940) * num(r4_18938))));
if ((less(Z7_18942, ({ const Value t29801[] = {Value(top3_18933), z_18926}; call(G.max8_2184, undefined, t29801, uint32_t(2)); }), 1) || less(Z7_18942, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1922(X_18941, Z7_18942, L5_18923, a2_18924, sit2_18927, w_18928, d_18929)) && !truthy(({ const Value t29802 = L5_18923; ({ const Value t29803[] = {X_18941, Z7_18942, X_18941, add(Z7_18942, Value(9.0))}; invoke(t29802, NM(1151), SITE(19125), t29803, uint32_t(4)); }); }))) && !truthy(({ const Value t29804 = L5_18923; ({ const Value t29805[] = {X_18941, Z7_18942}; invoke(t29804, NM(1192), SITE(19126), t29805, uint32_t(2)); }); }))) && !truthy(({ const Value t29806[] = {L5_18923, X_18941, Z7_18942}; call(G.ours_2197, undefined, t29806, uint32_t(3)); })))) {
return listed({X_18941, Z7_18942});
}
}
}
}
return listed({x_18925, z_18926});
}
// function 70714
Value w1936(const Call& c) { (void)c;     Value e_19026 = c[0]; 
return ({ const Value t30064 = ({ const Value t30062 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_19026))))); ({ const Value t30063[] = {Value(16.0)}; invoke(t30062, NM(1197), SITE(19345), t30063, uint32_t(1)); }); }); ({ const Value t30065[] = {Value(2.0), TX(10)}; invoke(t30064, NM(1198), SITE(19346), t30065, uint32_t(2)); }); });
}
// X 71295
Value f1940(double i_19062, Value g_19045, Value q2_19055) { Globals& G = *now_; 
return ({ Value t30209 = get(g_19045, NM(477), SITE(19507)); add(t30209, Value((truthy(get(q2_19055, NM(722), SITE(19510))) ? (({ double t30208 = (num(({ const Value t30207[] = {get(g_19045, NM(80), SITE(19508)), Value(i_19062)}; call(G.hash_268, undefined, t30207, uint32_t(2)); })) - 0.5); (t30208 * num(get(q2_19055, NM(722), SITE(19509)))); }) * 2.0) : 0.0))); });
}
// chevron 72675
Value f1968(Value K2_19280, Value x_19281, double y_19282, double m3_19283, Value paint4_19284, Value shines_19285, double smear_19286, Value big4_19287, Value look7_19288, Value bars7_19289) { if (missing(big4_19287)) big4_19287 = Value(1.0); if (missing(bars7_19289)) bars7_19289 = Value(0.0); 
const Value t30779 = K2_19280; needObject(t30779); Value c2_19290 = get(t30779, NM(186), SITE(20083)); Value css12_19291 = get(t30779, NM(555), SITE(20084)); double w_19292 = ((0.76 * num(big4_19287)) * m3_19283); double h4_19293 = w_19292; double y02_19294 = ((y_19282 - ((less(big4_19287, Value(1.0), 1) ? 0.95 : 0.75) * m3_19283)) - h4_19293); double soft9_19295 = ((smear_19286 * m3_19283) * 0.2); double l_19296 = (num(x_19281) - (w_19292 / 2.0)); double thin4_19297 = Jpow((w_19292 / (w_19292 + soft9_19295)), 0.7);
(void)({ const Value t30782 = ({ const Value t30780[] = {({ const Value t30781[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19284, undefined, t30781, uint32_t(1)); }), Value((0.9 * thin4_19297))}; call(css12_19291, undefined, t30780, uint32_t(2)); }); set(c2_19290, NM(289), t30782, SITE(20085)); t30782; });
(void)({ const double t30783 = Jmax(1.2, (0.06 * m3_19283)); set(c2_19290, NM(290), Value(t30783), SITE(20086)); t30783; });
(void)({ const Value t30784 = c2_19290; invoke(t30784, NM(119), SITE(20087), nullptr, uint32_t(0)); });
for (Walk t30785(listed({Value((-0.22)), Value(0.22)})); t30785.next();) { Value e_19298 = t30785.now();
{
(void)({ const Value t30786 = c2_19290; ({ const Value t30787[] = {add(x_19281, Value((num(e_19298) * m3_19283))), Value(y_19282)}; invoke(t30786, NM(326), SITE(20088), t30787, uint32_t(2)); }); });
(void)({ const Value t30788 = c2_19290; ({ const Value t30789[] = {add(x_19281, Value((num(e_19298) * m3_19283))), Value((y02_19294 + h4_19293))}; invoke(t30788, NM(276), SITE(20089), t30789, uint32_t(2)); }); });
}
}
(void)({ const Value t30790 = c2_19290; invoke(t30790, NM(291), SITE(20090), nullptr, uint32_t(0)); });
(void)({ const Value t30793 = ({ const Value t30791[] = {({ const Value t30792[] = {(truthy(look7_19288) ? element(look7_19288, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19285, undefined, t30792, uint32_t(1)); }), Value((0.96 * thin4_19297))}; call(css12_19291, undefined, t30791, uint32_t(2)); }); set(c2_19290, NM(27), t30793, SITE(20091)); t30793; });
(void)({ const Value t30794 = c2_19290; ({ const Value t30795[] = {Value((l_19296 - (soft9_19295 / 2.0))), Value(y02_19294), Value((w_19292 + soft9_19295)), Value(h4_19293)}; invoke(t30794, NM(46), SITE(20092), t30795, uint32_t(4)); }); });
if ((soft9_19295 < w_19292)) {
{
(void)({ const Value t30796 = c2_19290; invoke(t30796, NM(35), SITE(20093), nullptr, uint32_t(0)); });
(void)({ const Value t30797 = c2_19290; invoke(t30797, NM(119), SITE(20094), nullptr, uint32_t(0)); });
(void)({ const Value t30798 = c2_19290; ({ const Value t30799[] = {Value(l_19296), Value(y02_19294), Value(w_19292), Value(h4_19293)}; invoke(t30798, NM(120), SITE(20095), t30799, uint32_t(4)); }); });
(void)({ const Value t30800 = c2_19290; invoke(t30800, NM(121), SITE(20096), nullptr, uint32_t(0)); });
(void)({ const Value t30803 = ({ const Value t30801[] = {({ const Value t30802[] = {(truthy(look7_19288) ? element(look7_19288, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19285, undefined, t30802, uint32_t(1)); }), Value((0.95 * thin4_19297))}; call(css12_19291, undefined, t30801, uint32_t(2)); }); set(c2_19290, NM(27), t30803, SITE(20097)); t30803; });
(void)({ const Value t30804 = c2_19290; invoke(t30804, NM(119), SITE(20098), nullptr, uint32_t(0)); });
if (truthy(bars7_19289)) {
{ double i_19299 = 0.0;
for (; less(Value(i_19299), bars7_19289, 0); (i_19299 = (i_19299 + 1.0))) {
{
Value a2_19300 = add(x_19281, Value(((({ double t30806 = i_19299; (t30806 - ((num(bars7_19289) - 1.0) / 2.0)); }) * 0.32) * w_19292)));
(void)({ const Value t30807 = c2_19290; ({ const Value t30808[] = {Value((num(a2_19300) - (0.22 * w_19292))), Value((y02_19294 + (0.88 * h4_19293)))}; invoke(t30807, NM(326), SITE(20099), t30808, uint32_t(2)); }); });
(void)({ const Value t30809 = c2_19290; ({ const Value t30810[] = {Value((num(a2_19300) - (0.04 * w_19292))), Value((y02_19294 + (0.88 * h4_19293)))}; invoke(t30809, NM(276), SITE(20100), t30810, uint32_t(2)); }); });
(void)({ const Value t30811 = c2_19290; ({ const Value t30812[] = {add(a2_19300, Value((0.22 * w_19292))), Value((y02_19294 + (0.12 * h4_19293)))}; invoke(t30811, NM(276), SITE(20101), t30812, uint32_t(2)); }); });
(void)({ const Value t30813 = c2_19290; ({ const Value t30814[] = {add(a2_19300, Value((0.04 * w_19292))), Value((y02_19294 + (0.12 * h4_19293)))}; invoke(t30813, NM(276), SITE(20102), t30814, uint32_t(2)); }); });
(void)({ const Value t30815 = c2_19290; invoke(t30815, NM(277), SITE(20103), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30816(listed({Value(0.05), Value(0.52)})); t30816.next();) { Value e_19301 = t30816.now();
{
double a2_19302 = (l_19296 + (num(e_19301) * w_19292)); double t_19303 = (0.22 * w_19292); double p_19304 = (0.26 * w_19292);
(void)({ const Value t30817 = c2_19290; ({ const Value t30818[] = {Value(a2_19302), Value(y02_19294)}; invoke(t30817, NM(326), SITE(20104), t30818, uint32_t(2)); }); });
(void)({ const Value t30819 = c2_19290; ({ const Value t30820[] = {Value((a2_19302 + t_19303)), Value(y02_19294)}; invoke(t30819, NM(276), SITE(20105), t30820, uint32_t(2)); }); });
(void)({ const Value t30821 = c2_19290; ({ const Value t30822[] = {Value(((a2_19302 + t_19303) + p_19304)), Value((y02_19294 + (h4_19293 / 2.0)))}; invoke(t30821, NM(276), SITE(20106), t30822, uint32_t(2)); }); });
(void)({ const Value t30823 = c2_19290; ({ const Value t30824[] = {Value((a2_19302 + t_19303)), Value((y02_19294 + h4_19293))}; invoke(t30823, NM(276), SITE(20107), t30824, uint32_t(2)); }); });
(void)({ const Value t30825 = c2_19290; ({ const Value t30826[] = {Value(a2_19302), Value((y02_19294 + h4_19293))}; invoke(t30825, NM(276), SITE(20108), t30826, uint32_t(2)); }); });
(void)({ const Value t30827 = c2_19290; ({ const Value t30828[] = {Value((a2_19302 + p_19304)), Value((y02_19294 + (h4_19293 / 2.0)))}; invoke(t30827, NM(276), SITE(20109), t30828, uint32_t(2)); }); });
(void)({ const Value t30829 = c2_19290; invoke(t30829, NM(277), SITE(20110), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30830 = c2_19290; invoke(t30830, NM(204), SITE(20111), nullptr, uint32_t(0)); });
(void)({ const Value t30831 = c2_19290; invoke(t30831, NM(40), SITE(20112), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// halo 74826
Value f2017(Value K2_20188, double a2_20189) { Globals& G = *now_; 
const Value t32399 = K2_20188; needObject(t32399); Value c2_20190 = get(t32399, NM(186), SITE(20919)); Value css12_20191 = get(t32399, NM(555), SITE(20920)); Value L5_20192 = get(t32399, NM(207), SITE(20921)); Value yh_20193 = get(t32399, NM(856), SITE(20922)); Value f3_20194 = get(t32399, NM(116), SITE(20923)); Value sunX_20195 = get(t32399, NM(864), SITE(20924)); Value sunEl_20196 = get(t32399, NM(604), SITE(20925)); Value sky3_20197 = get(t32399, NM(602), SITE(20926)); Value w_20198 = get(t32399, NM(4), SITE(20927)); Value box11_20199 = get(t32399, NM(476), SITE(20928)); double on14_20200 = ({ double t32404 = ({ double t32402 = (a2_20189 * num(({ const Value t32400[] = {sunEl_20196, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32400, uint32_t(3)); }))); (t32402 * (1.0 - num(({ const Value t32401[] = {sunEl_20196, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32401, uint32_t(3)); })))); }); (t32404 * (1.0 - (0.4 * num(({ const Value t32403[] = {get(get(K2_20188, NM(501), SITE(20929)), NM(533), SITE(20930)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32403, uint32_t(3)); }))))); });
if ((on14_20200 < 0.02)) {
return undefined;
}
double Y_20201 = (num(yh_20193) - (num(f3_20194) * std::tan(Jmin(1.2, num(get(get(sky3_20197, NM(575), SITE(20931)), NM(605), SITE(20932))))))); double R6_20202 = ({ double t32405 = (num(f3_20194) * std::tan((22.0 * G.RAD5_2315))); (t32405 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20197, NM(575), SITE(20933)), NM(605), SITE(20934))))))); });
if (((({ Value t32406 = add(sunX_20195, Value((R6_20202 * 1.2))); less(t32406, get(box11_20199, NM(7), SITE(20935)), 0); }) || ({ double t32407 = (num(sunX_20195) - (R6_20202 * 1.2)); less(Value(t32407), add(get(box11_20199, NM(7), SITE(20936)), w_20198), 1); })) || less(Value((Y_20201 + (R6_20202 * 1.2))), get(box11_20199, NM(8), SITE(20937)), 0))) {
return undefined;
}
Value g_20203 = ({ const Value t32408 = c2_20190; ({ const Value t32409[] = {sunX_20195, Value(Y_20201), Value((R6_20202 * 0.62)), sunX_20195, Value(Y_20201), Value((R6_20202 * 1.3))}; invoke(t32408, NM(44), SITE(20938), t32409, uint32_t(6)); }); }); Value q2_20204 = ({ const Value t32410 = K2_20188; ({ const Value t32411[] = {({ const Value t32412 = L5_20192; ({ const Value t32413[] = {Value(0.0), Value(25.0)}; invoke(t32412, NM(602), SITE(20939), t32413, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32410, NM(556), SITE(20940), t32411, uint32_t(3)); }); });
for (Walk t32414(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32416 = K2_20188; ({ const Value t32417[] = {q2_20204, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32416, NM(556), SITE(20941), t32417, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20204, Value(0.24)}), listed({Value(0.68), q2_20204, Value(0.11)}), listed({Value(1.0), q2_20204, Value(0.0)})})); t32414.next();) { const Value t32415 = listOf(t32414.now()); Value u_20205 = element(t32415, 0.0); Value col_20206 = element(t32415, 1.0); Value v_20207 = element(t32415, 2.0);
(void)({ const Value t32418 = g_20203; ({ const Value t32419[] = {u_20205, ({ const Value t32420[] = {col_20206, Value((num(v_20207) * on14_20200))}; call(css12_20191, undefined, t32420, uint32_t(2)); })}; invoke(t32418, NM(45), SITE(20942), t32419, uint32_t(2)); }); });
}
(void)({ const Value t32421 = g_20203; set(c2_20190, NM(27), t32421, SITE(20943)); t32421; });
(void)({ const Value t32422 = c2_20190; invoke(t32422, NM(119), SITE(20944), nullptr, uint32_t(0)); });
(void)({ const Value t32423 = c2_20190; ({ const Value t32424[] = {sunX_20195, Value(Y_20201), Value((R6_20202 * 1.3)), Value(0.0), Value(G.TAU26_2314)}; invoke(t32423, NM(275), SITE(20945), t32424, uint32_t(5)); }); });
(void)({ const Value t32425 = c2_20190; ({ const Value t32426[] = {sunX_20195, Value(Y_20201), Value((R6_20202 * 0.62)), Value(G.TAU26_2314), Value(0.0), Value(true)}; invoke(t32425, NM(275), SITE(20946), t32426, uint32_t(6)); }); });
(void)({ const Value t32427 = c2_20190; invoke(t32427, NM(204), SITE(20947), nullptr, uint32_t(0)); });
return undefined;
}
// across4 83353
Value f2330(Value z_22859, Value q2_22860, Value flat12_22861, Value al_22862, Box* ground8_22219, Box* c2_22125, Value box11_22126, Box* right2_22160, Box* L5_22183, Box* w_22130, Box* sunX_22167, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(q2_22860)) q2_22860 = ground8_22219->v; if (missing(flat12_22861)) flat12_22861 = Value(false); if (missing(al_22862)) al_22862 = Value(1.0); 
Value g_22863 = ({ const Value t38212 = c2_22125->v; ({ const Value t38213[] = {get(box11_22126, NM(7), SITE(24402)), Value(0.0), right2_22160->v, Value(0.0)}; invoke(t38212, NM(301), SITE(24403), t38213, uint32_t(4)); }); }); double a2_22864 = f2608(z_22859, airy2_22224, L5_22183, st6_22128, here3_22153);
double lit__22865 = (less(get(L5_22183->v, NM(863), SITE(24405)), Value(0.01), 1) ? ({ double t38215 = (0.14 + (0.11 * num(({ const Value t38214[] = {z_22859, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38214, uint32_t(3)); })))); (t38215 * num(get(L5_22183->v, NM(863), SITE(24404)))); }) : 0.0);
{ double i_22866 = 0.0;
for (; (i_22866 <= 4.0); (i_22866 = (i_22866 + 1.0))) {
{
double d_22867 = ({ double t38218 = (num(({ Value t38217 = get(box11_22126, NM(7), SITE(24406)); add(t38217, Value(((num(w_22130->v) * i_22866) / 4.0))); })) - num(sunX_22167->v)); (t38218 / (num(w_22130->v) * 0.42)); });
(void)({ const Value t38219 = g_22863; ({ const Value t38220[] = {Value((i_22866 / 4.0)), ({ const Value t38221[] = {({ const Value t38222[] = {({ const Value t38223[] = {q2_22860, (truthy(flat12_22861) ? get(L5_22183->v, NM(57), SITE(24407)) : ({ const Value t38224 = L5_22183->v; ({ const Value t38225[] = {Value((i_22866 / 4.0))}; invoke(t38224, NM(1442), SITE(24408), t38225, uint32_t(1)); }); })), Value(a2_22864)}; call(G.mixc3_2567, undefined, t38223, uint32_t(3)); }), ({ const Value t38226 = L5_22183->v; ({ const Value t38227[] = {Value((i_22866 / 4.0))}; invoke(t38226, NM(626), SITE(24409), t38227, uint32_t(1)); }); }), Value((lit__22865 + ((0.16 * num(get(L5_22183->v, NM(1443), SITE(24410)))) * std::exp(((-d_22867) * d_22867)))))}; call(G.mixc3_2567, undefined, t38222, uint32_t(3)); }), al_22862}; call(G.css2_2566, undefined, t38221, uint32_t(2)); })}; invoke(t38219, NM(45), SITE(24411), t38220, uint32_t(2)); }); });
}
} }
return g_22863;
}
Value w2330(const Call& c) { (void)c; Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22126 = c.fn->held_()[2]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22128 = c.fn->held_()[8]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2330(c[0], c[1], c[2], c[3], ground8_22219, c2_22125, box11_22126, right2_22160, L5_22183, w_22130, sunX_22167, airy2_22224, st6_22128, here3_22153)); }
// more8 86232
Value f2550(Value art2_24474, Box* c2_22125, Value o_24450, Box* PX_22161, Value z_24451, Box* PY_22162, Value H7_24452, double m3_24454, Box* L5_22183, Box* time_22140, Value ink2_24460, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, double kin6_24455, Box* tone3_22226, double lit__24456, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { 
return ({ Value t42579 = c2_22125->v; Value t42580 = f2588(get(o_24450, NM(103), SITE(26957)), z_24451, carX_22156, s2_22148, f3_22146, dz_22138); double t42581 = f2589(({ const Value t42575[] = {get(o_24450, NM(103), SITE(26958))}; call(H7_24452, undefined, t42575, uint32_t(1)); }), z_24451, yh_22158, H0_22155, f3_22146, dz_22138); double t42582 = std::atan((({ Value t42578 = ({ const Value t42576[] = {add(get(o_24450, NM(103), SITE(26959)), Value(1.0))}; call(H7_24452, undefined, t42576, uint32_t(1)); }); (num(t42578) - num(({ const Value t42577[] = {Value((num(get(o_24450, NM(103), SITE(26960))) - 1.0))}; call(H7_24452, undefined, t42577, uint32_t(1)); }))); }) / 2.0)); Value t42583 = get(L5_22183->v, NM(65), SITE(26961)); f874(t42579, o_24450, t42580, t42581, m3_24454, t42582, t42583, time_22140->v, art2_24474, ink2_24460, Value(function(w2551, "", 1, {Value(kin6_24455), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_24451, Value(reinterpret_cast<uint64_t>(L5_22183), 0), o_24450, Value(lit__24456), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2))); });
}
// puff3 86327
Value f2562(Value x_24523, Value y_24524, Value r4_24525, Value col_24526, Value a2_24527, Box* c2_22125) { Globals& G = *now_; 
Value g_24528 = ({ const Value t42682 = c2_22125->v; ({ const Value t42683[] = {x_24523, y_24524, Value(0.0), x_24523, y_24524, r4_24525}; invoke(t42682, NM(44), SITE(27005), t42683, uint32_t(6)); }); });
(void)({ const Value t42684 = g_24528; ({ const Value t42685[] = {Value(0.0), ({ const Value t42686[] = {col_24526, a2_24527}; call(G.css2_2566, undefined, t42686, uint32_t(2)); })}; invoke(t42684, NM(45), SITE(27006), t42685, uint32_t(2)); }); });
(void)({ const Value t42687 = g_24528; ({ const Value t42688[] = {Value(0.5), ({ const Value t42689[] = {col_24526, Value((num(a2_24527) * 0.55))}; call(G.css2_2566, undefined, t42689, uint32_t(2)); })}; invoke(t42687, NM(45), SITE(27007), t42688, uint32_t(2)); }); });
(void)({ const Value t42690 = g_24528; ({ const Value t42691[] = {Value(1.0), ({ const Value t42692[] = {col_24526, Value(0.0)}; call(G.css2_2566, undefined, t42692, uint32_t(2)); })}; invoke(t42690, NM(45), SITE(27008), t42691, uint32_t(2)); }); });
(void)({ const Value t42693 = g_24528; set(c2_22125->v, NM(27), t42693, SITE(27009)); t42693; });
(void)({ const Value t42694 = c2_22125->v; ({ const Value t42695[] = {Value((num(x_24523) - num(r4_24525))), Value((num(y_24524) - num(r4_24525))), Value((num(r4_24525) * 2.0)), Value((num(r4_24525) * 2.0))}; invoke(t42694, NM(46), SITE(27010), t42695, uint32_t(4)); }); });
return undefined;
}
// function 82180
Value w2618(const Call& c) { (void)c;   const Value hold4_24800 = c.fn->held_()[0]; const Value q2_24812 = c.fn->held_()[1];  Value a2_24813 = restArgs(c, 0); 
(void)({ const Value t43259 = hold4_24800; ({ const Value t43260[] = {Value(function(w2619, "", 1, {q2_24812, a2_24813}, 2))}; invoke(t43259, NM(2), SITE(27309), t43260, uint32_t(1)); }); });
return undefined;
}
// keep4 82200
Value f2622(Value key7_24820, Value x_24821, Value y_24822, Value m3_24823, Value b_24824, Value paint4_24825, Value mk_24826, Value STILL2_22235, Box* c2_22125, Value still_2_22236, Value box11_22126, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* right2_22160, Value world_22127, Box* land2_22143, Box* s2_22148, Box* v_22135, Box* vel_22134, Box* f3_22146, Box* k_22145, Box* dz_22138, Box* PX_22161, Box* PY_22162, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* L5_22183, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { 

return (truthy(STILL2_22235) ? ({ const Value t43281 = STILL2_22235; ({ const Value t43282[] = {c2_22125->v, key7_24820, x_24821, y_24822, m3_24823, b_24824, still_2_22236, Value(function(w2624, "", 1, {st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0), paint4_24825, mk_24826}, 2)), Value(function(w2625, "", 1, {mk_24826, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2)), Value(((num(y_24822) - num(get(box11_22126, NM(8), SITE(27321)))) / num(m3_24823)))}; invoke(t43281, NM(451), SITE(27322), t43282, uint32_t(10)); }); }) : f2623(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), paint4_24825, mk_24826));
}
Value w2622(const Call& c) { (void)c; const Value STILL2_22235 = c.fn->held_()[0]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22236 = c.fn->held_()[2]; const Value box11_22126 = c.fn->held_()[3]; const Value st6_22128 = c.fn->held_()[4]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22127 = c.fn->held_()[13]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2622(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22235, c2_22125, still_2_22236, box11_22126, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); }
// go4 82201
Value f2623(Value K2_24828, Value paint4_24825, Value mk_24826) { 
return ({ const Value t43283[] = {K2_24828, ({ Value t43285; t43285 = ({ const Value t43286 = mk_24826; if (t43286.none()) goto L43284; ({ const Value t43287[] = {K2_24828}; call(t43286, undefined, t43287, uint32_t(1)); }); }); L43284: t43285; })}; call(paint4_24825, undefined, t43283, uint32_t(2)); });
}
// function 82721
Value w2640(const Call& c) { (void)c;   Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24937 = c[0]; 
return Value(((equal(get(i_24937, NM(83), SITE(27439)), TX(495)) && less(get(i_24937, NM(103), SITE(27440)), X1_22262->v, 0)) && less(get(i_24937, NM(101), SITE(27441)), X0_22261->v, 1)));
}
// X 86815
Value f2719(Value s2_25362, Value x_25308, double a2_25313, Value b_25314, Value w_25310) { 
return add(x_25308, Value((({ double t44067 = (num(s2_25362) - a2_25313); (t44067 / (num(b_25314) - a2_25313)); }) * num(w_25310))));
}
// r4 91447
Value f2827(Value n3_25977, Value world_25953, Box* i_25971) { Globals& G = *now_; 
return ({ const Value t45240[] = {get(world_25953, NM(492), SITE(28699)), add(Value(1900.0), n3_25977), i_25971->v}; call(G.hash_268, undefined, t45240, uint32_t(3)); });
}
// function 97053
Value w2958(const Call& c) { (void)c;     Value __26908 = c[0]; Value e_26909 = c[1]; 
return listed({listed({Value((num(e_26909) * 1.06)), Value(3.2)}), listed({Value((num(e_26909) * 1.06)), Value(4.1)})});
}
// foot8 97197
Value f2970(Value K4_26999, Value P16_27000, Value q3_27001, double H7_26985, double W9_26983) { Globals& G = *now_; 
return ({ const Value t47502[] = {K4_26999, P16_27000, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_26985 * 0.7))}), listed({Value(W9_26983), Value((H7_26985 * 0.7))}), listed({Value(W9_26983), Value(0.0)})}), q3_27001, Value(0.5)}; call(G.LIT5_2928, undefined, t47502, uint32_t(5)); });
}
// function 100130
Value w3061(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27607 = c.fn->held_()[0]; const double out10_27609 = num(c.fn->held_()[1]); const Value P15_27604 = c.fn->held_()[2]; const Value K2_27596 = c.fn->held_()[3]; const double m3_27601 = num(c.fn->held_()[4]);  Value x_27630 = c[0]; Value b_27631 = c[1]; Value t48853 = c[2]; if (t48853.undef()) t48853 = Value(2.6); Value R6_27632 = t48853; Value t48854 = c[3]; if (t48854.undef()) t48854 = G.WARM14_3146; Value col_27633 = t48854; 
if (less(get(L5_27607, NM(65), SITE(30838)), Value(0.03), 0)) {
return undefined;
}
double v_27634 = (num(get(L5_27607, NM(65), SITE(30839))) * (0.35 + (0.65 * out10_27609)));
(void)({ const Value t48855 = P15_27604; ({ const Value t48856[] = {x_27630, b_27631, Value(0.1), ({ const Value t48857 = K2_27596; ({ const Value t48858[] = {col_27633, Value((0.95 * v_27634))}; invoke(t48857, NM(555), SITE(30840), t48858, uint32_t(2)); }); }), Value(false)}; invoke(t48855, NM(349), SITE(30841), t48856, uint32_t(5)); }); });
(void)({ const Value t48859[] = {K2_27596, ({ const Value t48860 = P15_27604; ({ const Value t48861[] = {x_27630}; invoke(t48860, NM(477), SITE(30842), t48861, uint32_t(1)); }); }), ({ const Value t48862 = P15_27604; ({ const Value t48863[] = {b_27631}; invoke(t48862, NM(560), SITE(30843), t48863, uint32_t(1)); }); }), Value((num(R6_27632) * m3_27601)), col_27633, Value((0.34 * v_27634))}; call(G.glow2_2838, undefined, t48859, uint32_t(6)); });
return undefined;
}
// r4 101321
Value f3111(Value e_27977, Value sd_27966, Value n3_27952, Box* i_27970) { Globals& G = *now_; 
return ({ const Value t49527[] = {sd_27966, add(Value((1920.0 + (num(n3_27952) * 20.0))), e_27977), i_27970->v}; call(G.hash_268, undefined, t49527, uint32_t(3)); });
}
Value w3111(const Call& c) { (void)c; const Value sd_27966 = c.fn->held_()[0]; const Value n3_27952 = c.fn->held_()[1]; Box* i_27970 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3111(c[0], sd_27966, n3_27952, i_27970)); }
// function 105649
Value w3257(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29341 = c.fn->held_()[0];  Value j_29357 = c[0]; 
return ({ const Value t52588[] = {get(get(K2_29341, NM(500), SITE(32904)), NM(492), SITE(32905)), Value(2551.0), j_29357}; call(G.hash_268, undefined, t52588, uint32_t(3)); });
}
// scene 116846
Value f3418(Value K2_30831, Value Q6_30832, Value U2_30833, Value what_30834, double X_30835, double z_30836, Value r4_30837, Value i_30838, Value kiosk2_30839) { Globals& G = *now_; 
double m3_30840 = ({ Value t55842 = get(K2_30831, NM(116), SITE(34806)); (num(t55842) / num(add(Value(z_30836), get(K2_30831, NM(587), SITE(34807))))); }); Value P15_30841 = ({ const Value t55843[] = {K2_30831, ({ const Value t55844 = K2_30831; ({ const Value t55845[] = {Value(X_30835), Value(z_30836)}; invoke(t55844, NM(592), SITE(34808), t55845, uint32_t(2)); }); }), ({ const Value t55846 = K2_30831; ({ const Value t55847[] = {add(({ const Value t55848 = Q6_30832; ({ const Value t55849[] = {Value(X_30835)}; invoke(t55848, NM(640), SITE(34809), t55849, uint32_t(1)); }); }), Value(0.3)), Value(z_30836)}; invoke(t55846, NM(593), SITE(34810), t55847, uint32_t(2)); }); }), Value(m3_30840), ({ const Value t55850 = K2_30831; ({ const Value t55851[] = {({ const Value t55852 = K2_30831; ({ const Value t55853[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30831, NM(207), SITE(34811)), NM(65), SITE(34812))}; invoke(t55852, NM(556), SITE(34813), t55853, uint32_t(3)); }); }), Value(0.6)}; invoke(t55850, NM(555), SITE(34814), t55851, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t55843, uint32_t(5)); });
(void)({ const double t55854 = 0.8; set(get(K2_30831, NM(186), SITE(34815)), NM(290), Value(t55854), SITE(34816)); t55854; });
Value col_30843 = Value(function(w3420, "col", 1, {K2_30831}, 2));
Value E2_30844 = made(SHAPE(549), {K2_30831, Q6_30832, U2_30833, Value(X_30835), Value(z_30836), r4_30837, i_30838, get(K2_30831, NM(502), SITE(34817)), get(U2_30833, NM(1136), SITE(34818)), Value((less(get(K2_30831, NM(488), SITE(34819)), Value(6.8), 1) && less(get(K2_30831, NM(488), SITE(34820)), Value(21.2), 0))), Value(m3_30840), P15_30841, col_30843, Value(function(w3422, "who", 2, {K2_30831, Value(X_30835), Value(z_30836), Q6_30832, i_30838}, 2)), Value(function(w3423, "fig", 3, {K2_30831, Value(z_30836), Q6_30832, i_30838}, 2)), Value(function(w3424, "put", 5, {U2_30833, Value(X_30835), Value(z_30836)}, 2)), Value(function(w3426, "tree", 5, {U2_30833, Value(X_30835), Value(z_30836)}, 2)), Value(function(w3427, "kiosk", 1, {U2_30833, Value(X_30835), Value(z_30836), kiosk2_30839}, 2))});
(void)({ const Value t55855 = G.ITEMS_3683; const Value t55856 = element(t55855, what_30834); ({ const Value t55857[] = {E2_30844}; call(t55856, t55855, t55857, uint32_t(1)); }); });
return undefined;
}
// function 117595
Value w3498(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const double S44_31270 = num(c.fn->held_()[2]); const Value st6_31256 = c.fn->held_()[3];   
return f3467(K2_31254, Q6_31255, 51.0, 1.15, 9.0, (0.5 * S44_31270), 1.0, st6_31256);
}
// function 118674
Value w3632(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32136 = c.fn->held_()[0];   
return ({ const Value t58929[] = {Value(std::tan(({ Value t58931 = ({ const Value t58930[] = {e_32136, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58930, uint32_t(3)); }); (num(t58931) * G.RAD9_3739); })))}; call(G.space_3743, undefined, t58929, uint32_t(1)); });
}
// locks 119574
Value f3669(Value K2_32573) { Globals& G = *now_; 
Value out10_32574 = Value(array()); const Value t59798 = K2_32573; needObject(t59798); Value X0_32575 = get(t59798, NM(498), SITE(37262)); Value X1_32576 = get(t59798, NM(499), SITE(37263));
for (Walk t59799(({ const Value t59800[] = {K2_32573}; call(G.seen2_3773, undefined, t59800, uint32_t(1)); })); t59799.next();) { Value q2_32577 = t59799.now();
{
Value S44_32578 = ({ const Value t59801[] = {get(K2_32573, NM(500), SITE(37264)), q2_32577}; call(G.lockState_3609, undefined, t59801, uint32_t(2)); });
{ Box* k_32579 = box(Value(0.0));
for (bool t59802 = false;; t59802 = true) { if (t59802) { k_32579 = box(k_32579->v); (k_32579->v = Value((num(k_32579->v) + 1.0)));
 } if (!({ Value t59803 = k_32579->v; less(t59803, lengthOf(get(q2_32577, NM(1715), SITE(37265)), SITE(37266)), 0); })) break;
{
Value X_32580 = ({ Value t59804 = get(q2_32577, NM(1715), SITE(37267)); element(t59804, k_32579->v); });
if ((less(X_32580, Value((num(X0_32575) - 4.0)), 0) || less(X_32580, add(X1_32576, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59805 = out10_32574; ({ const Value t59806[] = {listed({Value(99.0), Value(function(w3670, "", 0, {K2_32573, q2_32577, X_32580}, 2))})}; invoke(t59805, NM(2), SITE(37268), t59806, uint32_t(1)); }); });
if (less(({ Value t59807 = get(S44_32578, NM(171), SITE(37269)); element(t59807, k_32579->v); }), Value(0.999), 0)) {
(void)({ const Value t59808 = out10_32574; ({ const Value t59809[] = {listed({Value((({ Value t59814 = ({ const Value t59810 = K2_32573; ({ const Value t59811[] = {X_32580, Value(33.0)}; invoke(t59810, NM(592), SITE(37270), t59811, uint32_t(2)); }); }); less(t59814, ({ const Value t59812 = K2_32573; ({ const Value t59813[] = {get(K2_32573, NM(1062), SITE(37271)), Value(33.0)}; invoke(t59812, NM(592), SITE(37272), t59813, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3671, "", 0, {K2_32573, q2_32577, S44_32578, Value(reinterpret_cast<uint64_t>(k_32579), 0)}, 2))})}; invoke(t59808, NM(2), SITE(37273), t59809, uint32_t(1)); }); });
}
if (less(({ Value t59815 = get(S44_32578, NM(171), SITE(37274)); element(t59815, k_32579->v); }), Value(0.999), 0)) {
(void)({ const Value t59816 = out10_32574; ({ const Value t59817[] = {listed({add(G.Z0_3759, Value(0.1)), Value(function(w3672, "", 0, {K2_32573, q2_32577, S44_32578, Value(reinterpret_cast<uint64_t>(k_32579), 0)}, 2))})}; invoke(t59816, NM(2), SITE(37275), t59817, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59818 = out10_32574; ({ const Value t59819[] = {listed({Value(99.0), Value(function(w3673, "", 0, {K2_32573, q2_32577}, 2))})}; invoke(t59818, NM(2), SITE(37276), t59819, uint32_t(1)); }); });
{ double i_32581 = 0.0;
for (; ({ double t59821 = i_32581; less(Value(t59821), get(q2_32577, NM(1716), SITE(37277)), 0); }); (i_32581 = (i_32581 + 1.0))) {
for (Walk t59822(f3683(q2_32577, i_32581)); t59822.next();) { Value w_32582 = t59822.now();
if ((({ Value t59823 = get(w_32582, NM(477), SITE(37278)); less(t59823, Value((num(X0_32575) - 2.0)), 1); }) && ({ Value t59824 = get(w_32582, NM(477), SITE(37279)); less(t59824, add(X1_32576, Value(2.0)), 0); }))) {
(void)({ const Value t59825 = out10_32574; ({ const Value t59826[] = {listed({get(w_32582, NM(493), SITE(37280)), Value(function(w3674, "", 0, {K2_32573, w_32582}, 2))})}; invoke(t59825, NM(2), SITE(37281), t59826, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32574;
}
// h4 122710
Value f3793(double e_33497, Value R6_33465, Value land2_33459, Value n3_33446, Value K2_33445, Value i0_33448) { 
return ({ Value t61857 = get(R6_33465, NM(140), SITE(38492)); element(t61857, ({ const Value t61855 = land2_33459; ({ const Value t61856[] = {n3_33446, get(K2_33445, NM(116), SITE(38493)), add(i0_33448, Value(e_33497))}; invoke(t61855, NM(1498), SITE(38494), t61856, uint32_t(3)); }); })); });
}
// plan3 123023
Value f3813(Value K2_33631, Value rows6_33632, Value key7_33633, Value before2_33634, Value twins_33635) { Globals& G = *now_; 
const Value t61999 = K2_33631; needObject(t61999); Value world_33636 = get(t61999, NM(500), SITE(38603)); Value sd_33637 = get(world_33636, NM(492), SITE(38604)); double L0_33638 = (num(get(get(K2_33631, NM(476), SITE(38605)), NM(7), SITE(38606))) - 80.0); double nb_33639 = std::ceil(({ double t62000 = (num(add(get(K2_33631, NM(595), SITE(38607)), Value(160.0))) - L0_33638); (t62000 / G.BIN2_3989); })); Value hide_33640 = ({ const Value t62004 = before2_33634; truthy(t62004) ? t62004 : ({ const Value t62002 = ({ const Value t62001[] = {Value(nb_33639)}; construct(global(NM(205), SITE(38608)), t62001, uint32_t(1)); }); ({ const Value t62003[] = {Value(100000.0)}; invoke(t62002, NM(204), SITE(38609), t62003, uint32_t(1)); }); }); }); Value out10_33641 = Value(object());
if ((!truthy(before2_33634) && equal(get(G.NOTE_3976, NM(500), SITE(38610)), world_33636))) {
for (Walk t62005(get(G.NOTE_3976, NM(117), SITE(38611))); t62005.next();) { const Value t62006 = listOf(t62005.now()); Value X_33652 = element(t62006, 0.0); Value w_33653 = element(t62006, 1.0); Value top3_33654 = element(t62006, 2.0); Value Z7_33655 = element(t62006, 3.0);
(void)({ Value t62015 = ({ const Value t62007 = K2_33631; ({ const Value t62008[] = {X_33652, Z7_33655}; invoke(t62007, NM(592), SITE(38612), t62008, uint32_t(2)); }); }); Value t62016 = ({ const Value t62009 = K2_33631; ({ const Value t62010[] = {add(X_33652, w_33653), Z7_33655}; invoke(t62009, NM(592), SITE(38613), t62010, uint32_t(2)); }); }); f3814(t62015, t62016, add(({ const Value t62011 = K2_33631; ({ const Value t62012[] = {add(({ const Value t62013 = world_33636; ({ const Value t62014[] = {X_33652}; invoke(t62013, NM(42), SITE(38614), t62014, uint32_t(1)); }); }), top3_33654), Z7_33655}; invoke(t62011, NM(593), SITE(38615), t62012, uint32_t(2)); }); }), Value(2.0)), L0_33638, nb_33639, hide_33640); });
}
}
for (Walk t62017(rows6_33632); t62017.next();) { Value z_33656 = t62017.now();
{
Value l_33657 = ({ const Value t62018 = Value(array()); put(out10_33641, z_33656, t62018); t62018; }); Value G23_33658 = element(G.GRID_3988, z_33656); double m3_33659 = ({ Value t62019 = get(K2_33631, NM(116), SITE(38616)); (num(t62019) / num(add(z_33656, get(K2_33631, NM(587), SITE(38617))))); });
{ Box* i_33660 = box(Value((std::floor((({ Value t62024 = get(K2_33631, NM(103), SITE(38618)); (num(t62024) - ((({ Value t62023 = ({ const Value t62021 = K2_33631; ({ const Value t62022[] = {get(K2_33631, NM(103), SITE(38619)), z_33656}; invoke(t62021, NM(592), SITE(38620), t62022, uint32_t(2)); }); }); (num(t62023) - num(get(get(K2_33631, NM(476), SITE(38621)), NM(7), SITE(38622)))); }) + 60.0) / m3_33659)); }) / num(G23_33658))) - 1.0)));
for (bool t62020 = false;; t62020 = true) { if (t62020) { i_33660 = box(i_33660->v); (i_33660->v = Value((num(i_33660->v) + 1.0)));
 } if (!({ Value t62029 = i_33660->v; less(t62029, Value(std::ceil((num(({ Value t62028 = get(K2_33631, NM(103), SITE(38623)); add(t62028, Value((({ Value t62027 = add(get(K2_33631, NM(595), SITE(38624)), Value(60.0)); (num(t62027) - num(({ const Value t62025 = K2_33631; ({ const Value t62026[] = {get(K2_33631, NM(103), SITE(38625)), z_33656}; invoke(t62025, NM(592), SITE(38626), t62026, uint32_t(2)); }); }))); }) / m3_33659))); })) / num(G23_33658)))), 2); })) break;
{
Value r4_33661 = Value(function(w3816, "r4", 1, {sd_33637, z_33656, Value(reinterpret_cast<uint64_t>(i_33660), 0)}, 2)); double X_33662 = (num(({ Value t62030 = i_33660->v; add(t62030, Value((0.16 * num(f3816(Value(20.0), sd_33637, z_33656, i_33660))))); })) * num(G23_33658)); Value on14_33663 = ({ const Value t62031 = world_33636; ({ const Value t62032[] = {Value(X_33662), Value(function(w3817, "", 1, {key7_33633}, 2))}; invoke(t62031, NM(267), SITE(38627), t62032, uint32_t(2)); }); });
if (((less(on14_33663, Value(0.1), 0) || less(f3816(Value(0.0), sd_33637, z_33656, i_33660), Value(0.93), 1)) || (less(({ const Value t62033 = world_33636; ({ const Value t62034[] = {Value(X_33662), Value(function(w3818, "", 1, {}, 2))}; invoke(t62033, NM(267), SITE(38628), t62034, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t62035 = get(K2_33631, NM(104), SITE(38629)); ({ const Value t62036[] = {Value((X_33662 + 8.0)), z_33656}; invoke(t62035, NM(81), SITE(38630), t62036, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33656, Value(260.0)) && (equal(get(get(({ const Value t62037 = world_33636; ({ const Value t62038[] = {Value(X_33662)}; invoke(t62037, NM(480), SITE(38631), t62038, uint32_t(1)); }); }), NM(329), SITE(38632)), NM(256), SITE(38633)), TX(2392)) || equal(get(get(({ const Value t62039 = world_33636; ({ const Value t62040[] = {Value(X_33662)}; invoke(t62039, NM(480), SITE(38634), t62040, uint32_t(1)); }); }), NM(329), SITE(38635)), NM(256), SITE(38636)), TX(2108))))) {
continue;
}
double cl_33664 = (equal(key7_33633, TX(2391)) ? (0.34 + (0.8 * num(({ const Value t62041[] = {({ const Value t62042[] = {sd_33637, add(Value(4390.0), z_33656), Value((X_33662 / 520.0))}; call(G.noise_269, undefined, t62042, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t62041, uint32_t(3)); })))) : 1.0); Value ch2_33665 = ({ const Value t62043 = world_33636; ({ const Value t62044[] = {Value(X_33662)}; invoke(t62043, NM(480), SITE(38637), t62044, uint32_t(1)); }); }); Value lk_33666 = get(get(ch2_33665, NM(329), SITE(38638)), NM(256), SITE(38639)); double mid6_33667 = (num(({ Value t62045 = get(ch2_33665, NM(486), SITE(38640)); add(t62045, get(ch2_33665, NM(101), SITE(38641))); })) / 2.0); double gap3_33668 = (truthy(get(get(ch2_33665, NM(329), SITE(38642)), NM(1763), SITE(38643))) ? (22.0 + (num(z_33656) * 0.13)) : 0.0);
if (truthy(({ const Value t62047 = ({ const double t62046 = gap3_33668; !truthy(t62046) ? Value(t62046) : Value((std::fabs(((X_33662 + (num(G23_33658) / 2.0)) - mid6_33667)) < gap3_33668)); }); !truthy(t62047) ? t62047 : Value(less(z_33656, Value(1000.0), 0)); }))) {
continue;
}
double big4_33669 = (((equal(lk_33666, TX(2393)) || equal(lk_33666, TX(2394))) || equal(lk_33666, TX(2103))) ? 0.5 : ((equal(lk_33666, TX(2108)) || equal(lk_33666, TX(2392))) ? 1.0 : 1.15)); double tall2_33670 = Jpow(num(f3816(Value(1.0), sd_33637, z_33656, i_33660)), 2.0); double h4_33671 = ({ double t62048 = Jmax(9.0, ((((less(z_33656, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3816(Value(2.0), sd_33637, z_33656, i_33660)))) + (100.0 * tall2_33670)) : (less(z_33656, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3816(Value(2.0), sd_33637, z_33656, i_33660)))) + (170.0 * tall2_33670)) : ((50.0 + (70.0 * num(f3816(Value(2.0), sd_33637, z_33656, i_33660)))) + (190.0 * tall2_33670)))) * big4_33669) * cl_33664) * Jmin(1.25, num(on14_33663)))); (t62048 * (equal(lk_33666, TX(2103)) ? 0.5 : 1.0)); }); double w_33672 = ({ double t62049 = (num(G23_33658) * 0.96); Jmin(t62049, ((h4_33671 > 90.0) ? (26.0 + (16.0 * num(f3816(Value(3.0), sd_33637, z_33656, i_33660)))) : (15.0 + (22.0 * num(f3816(Value(3.0), sd_33637, z_33656, i_33660)))))); }); Value x_33673 = ({ const Value t62050 = K2_33631; ({ const Value t62051[] = {Value(X_33662), z_33656}; invoke(t62050, NM(592), SITE(38644), t62051, uint32_t(2)); }); }); double W9_33674 = (w_33672 * m3_33659); double H7_33675 = (h4_33671 * m3_33659);
if ((less(x_33673, add(get(K2_33631, NM(595), SITE(38645)), Value(60.0)), 1) || ({ Value t62052 = add(x_33673, Value(W9_33674)); less(t62052, Value((num(get(get(K2_33631, NM(476), SITE(38646)), NM(7), SITE(38647))) - 60.0)), 0); }))) {
continue;
}
Value y_33676 = add(({ const Value t62053 = K2_33631; ({ const Value t62054[] = {({ const Value t62055 = get(K2_33631, NM(104), SITE(38648)); ({ const Value t62056[] = {({ const Value t62057[] = {Value((X_33662 + (w_33672 / 2.0))), Value(({ Value t62061 = get(K2_33631, NM(103), SITE(38649)); (num(t62061) - (({ Value t62060 = ({ const Value t62058 = K2_33631; ({ const Value t62059[] = {get(K2_33631, NM(103), SITE(38650)), z_33656}; invoke(t62058, NM(592), SITE(38651), t62059, uint32_t(2)); }); }); (num(t62060) - num(get(get(K2_33631, NM(476), SITE(38652)), NM(7), SITE(38653)))); }) / m3_33659)); })), ({ Value t62065 = get(K2_33631, NM(103), SITE(38654)); add(t62065, Value((({ Value t62064 = get(K2_33631, NM(595), SITE(38655)); (num(t62064) - num(({ const Value t62062 = K2_33631; ({ const Value t62063[] = {get(K2_33631, NM(103), SITE(38656)), z_33656}; invoke(t62062, NM(592), SITE(38657), t62063, uint32_t(2)); }); }))); }) / m3_33659))); })}; call(G.clamp4_264, undefined, t62057, uint32_t(3)); }), z_33656}; invoke(t62055, NM(81), SITE(38658), t62056, uint32_t(2)); }); }), z_33656}; invoke(t62053, NM(593), SITE(38659), t62054, uint32_t(2)); }); }), Value(3.0)); double t_33677 = (num(y_33676) - H7_33675); bool glass3_33678 = ((h4_33671 > 70.0) ? less(f3816(Value(4.0), sd_33637, z_33656, i_33660), Value(0.72), 0) : less(f3816(Value(4.0), sd_33637, z_33656, i_33660), Value(0.16), 0)); double u_33679 = double(i32((num(f3816(Value(5.0), sd_33637, z_33656, i_33660)) * 7.0)) | i32(0.0)); Value kind3_33680 = (glass3_33678 ? TX(2395) : (less(f3816(Value(6.0), sd_33637, z_33656, i_33660), Value(0.4), 0) ? TX(2396) : (less(f3816(Value(6.0), sd_33637, z_33656, i_33660), Value(0.7), 0) ? TX(2397) : TX(2398)))); double cw_33681 = ((glass3_33678 ? 3.0 : (equal(kind3_33680, TX(2398)) ? 6.4 : 3.2)) * m3_33659); double cr_33682 = ((glass3_33678 ? 4.0 : 3.2) * m3_33659);
double D11_33683 = (less(z_33656, Value(600.0), 0) ? Jmin(w_33672, 20.0) : 0.0); Value lx2_33684 = ({ const Value t62066 = K2_33631; ({ const Value t62067[] = {Value(X_33662), add(z_33656, Value(D11_33683))}; invoke(t62066, NM(592), SITE(38660), t62067, uint32_t(2)); }); }); Value rx_33685 = ({ const Value t62068 = K2_33631; ({ const Value t62069[] = {Value((X_33662 + w_33672)), add(z_33656, Value(D11_33683))}; invoke(t62068, NM(592), SITE(38661), t62069, uint32_t(2)); }); }); Value twin_33686 = (truthy(({ const Value t62073 = ({ const bool t62072 = equal(z_33656, Value(900.0)); !t62072 ? Value(t62072) : twins_33635; }); !truthy(t62073) ? t62073 : Value(!truthy(get(K2_33631, NM(660), SITE(38663)))); })) ? ({ const Value t62070 = twins_33635; ({ const Value t62071[] = {Value(function(w3819, "", 1, {Value(reinterpret_cast<uint64_t>(i_33660), 0), Value(W9_33674)}, 2))}; invoke(t62070, NM(208), SITE(38662), t62071, uint32_t(1)); }); }) : null); double low9_33687 = ({ Value t62075 = f3815((Jmin(num(x_33673), num(lx2_33684)) - 1.0), (Jmax(num(add(x_33673, Value(W9_33674))), num(rx_33685)) + 1.0), K2_33631, L0_33638, nb_33639, hide_33640); Jmin(num(t62075), num((truthy(twin_33686) ? ({ const Value t62074[] = {twin_33686, Value(m3_33659)}; call(G.roofOf_3990, undefined, t62074, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t62077 = (low9_33687 <= (t_33677 - (18.0 * m3_33659))); t62077 ? Value(t62077) : ({ const Value t62076 = twin_33686; !truthy(t62076) ? t62076 : Value((low9_33687 <= t_33677)); }); }))) {
continue;
}
Value form2_33688 = ((h4_33671 > 80.0) ? f3816(Value(7.0), sd_33637, z_33656, i_33660) : Value(1.0));
(void)({ const Value t62078 = l_33657; ({ const Value t62079[] = {made(SHAPE(610), {r4_33661, i_33660->v, Value(X_33662), lk_33666, Value(w_33672), Value(h4_33671), x_33673, Value(W9_33674), Value(H7_33675), y_33676, Value(t_33677), Value(glass3_33678), Value(u_33679), kind3_33680, Value(cw_33681), Value(cr_33682), form2_33688, Value(Jmin(num(y_33676), (low9_33687 + 1.0)))})}; invoke(t62078, NM(2), SITE(38664), t62079, uint32_t(1)); }); });
}
} }
for (Walk t62080(l_33657); t62080.next();) { Value q2_33693 = t62080.now();
(void)({ Value t62083 = get(q2_33693, NM(7), SITE(38665)); Value t62084 = ({ Value t62081 = get(q2_33693, NM(7), SITE(38666)); add(t62081, get(q2_33693, NM(997), SITE(38667))); }); f3814(t62083, t62084, ({ const Value t62082[] = {q2_33693, Value(m3_33659)}; call(G.roofOf_3990, undefined, t62082, uint32_t(2)); }), L0_33638, nb_33639, hide_33640); });
}
}
}
return made(SHAPE(611), {out10_33641, hide_33640});
}
// function 124204
Value w3942(const Call& c) { (void)c;   const double x_34520 = num(c.fn->held_()[0]); const double w_34521 = num(c.fn->held_()[1]); const double h4_34525 = num(c.fn->held_()[2]);  Value u_34533 = c[0]; 
return listed({listed({Value((x_34520 + (num(u_34533) * w_34521))), Value(0.4)}), listed({Value((x_34520 + (num(u_34533) * w_34521))), Value((0.4 + h4_34525))})});
}
// machiya 124237
Value f3945(Value K2_34547, Value P15_34548, double a2_34549, double w_34550, double s2_34551, Value X_34552, Value o_34553) { Globals& G = *now_; if (missing(o_34553)) o_34553 = Value(object()); 
Value f3_34554 = ({ const Value t64321[] = {K2_34547}; call(G.near6_3183, undefined, t64321, uint32_t(1)); }); Value wood5_34556 = ({ const Value t64322[] = {({ Value t64323 = G.WOOD5_4013; element(t64323, double(i32((num(f3946(1.0, s2_34551)) * 3.0)) | i32(0.0))); })}; call(f3_34554, undefined, t64322, uint32_t(1)); }); Value tile2_34557 = ({ const Value t64324[] = {({ Value t64325 = G.TILE5_4012; element(t64325, double(i32((num(f3946(2.0, s2_34551)) * 3.0)) | i32(0.0))); })}; call(f3_34554, undefined, t64324, uint32_t(1)); }); double y12_34558 = 2.85; double y2_34559 = (5.1 + (0.5 * num(f3946(3.0, s2_34551)))); Value t_34560 = ({ const Value t64326[] = {K2_34547}; call(G.hourOf_3905, undefined, t64326, uint32_t(1)); }); bool open11_34561 = (less(t_34560, Value(8.0), 1) && less(t_34560, Value(21.5), 0)); Value wall6_34562 = ({ const Value t64327[] = {({ Value t64328 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64328, double(i32((num(f3946(4.0, s2_34551)) * 4.0)) | i32(0.0))); })}; call(f3_34554, undefined, t64327, uint32_t(1)); });
(void)({ const Value t64329 = P15_34548; ({ const Value t64330[] = {Value((a2_34549 + 0.06)), Value(0.0), Value((w_34550 - 0.12)), Value(y2_34559), wall6_34562}; invoke(t64329, NM(476), SITE(39774), t64330, uint32_t(5)); }); });
(void)({ const Value t64331 = P15_34548; ({ const Value t64332[] = {Value((a2_34549 + 0.06)), Value(0.0), Value((w_34550 - 0.12)), Value(y12_34558), wood5_34556}; invoke(t64331, NM(476), SITE(39775), t64332, uint32_t(5)); }); });
double d_34563 = (a2_34549 + (w_34550 * (less(f3946(5.0, s2_34551), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34564 = (less(f3946(5.0, s2_34551), Value(0.5), 0) ? (a2_34549 + (w_34550 * 0.38)) : (a2_34549 + 0.3));
(void)({ const Value t64333[] = {K2_34547, P15_34548, Value(l0_34564), Value(0.55), Value((w_34550 * 0.52)), Value(1.75), wood5_34556, Value(s2_34551)}; call(G.lattice2_4017, undefined, t64333, uint32_t(8)); });
(void)({ const Value t64334 = P15_34548; ({ const Value t64335[] = {Value(d_34563), Value(0.0), Value((w_34550 * 0.24)), Value(2.1), ({ const Value t64336 = K2_34547; ({ const Value t64337[] = {({ const Value t64338 = K2_34547; ({ const Value t64339[] = {({ const Value t64340 = get(K2_34547, NM(207), SITE(39776)); ({ const Value t64341[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64340, NM(193), SITE(39777), t64341, uint32_t(1)); }); }), G.WARM25_3897, Value(((open11_34561 ? 0.8 : 0.1) * num(({ const Value t64342[] = {K2_34547}; call(G.eve3_3916, undefined, t64342, uint32_t(1)); }))))}; invoke(t64338, NM(556), SITE(39778), t64339, uint32_t(3)); }); })}; invoke(t64336, NM(555), SITE(39779), t64337, uint32_t(1)); }); })}; invoke(t64334, NM(476), SITE(39780), t64335, uint32_t(5)); }); });
if ((open11_34561 && less(f3946(6.0, s2_34551), Value(0.8), 0))) {
(void)({ const Value t64343[] = {K2_34547, P15_34548, Value((d_34563 - 0.1)), Value(2.25), Value(((w_34550 * 0.24) + 0.2)), Value(0.9), ({ Value t64344 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64344, double(i32((num(f3946(7.0, s2_34551)) * 4.0)) | i32(0.0))); }), (less(f3946(8.0, s2_34551), Value(0.6), 0) ? ({ const Value t64345[] = {listed({TX(2454), TX(2455), TX(2456), TX(2457), TX(2458)}), Value((num(f3946(8.0, s2_34551)) / 0.6))}; call(G.pickOf3_3971, undefined, t64345, uint32_t(2)); }) : null)}; call(G.noren_3930, undefined, t64343, uint32_t(8)); });
}
(void)({ const Value t64346 = P15_34548; ({ const Value t64347[] = {listed({listed({Value((a2_34549 - 0.25)), Value((y12_34558 - 0.05))}), listed({Value((a2_34549 + 0.1)), Value((y12_34558 + 0.7))}), listed({Value(((a2_34549 + w_34550) - 0.1)), Value((y12_34558 + 0.7))}), listed({Value(((a2_34549 + w_34550) + 0.25)), Value((y12_34558 - 0.05))})}), tile2_34557}; invoke(t64346, NM(562), SITE(39781), t64347, uint32_t(2)); }); });
if (less(get(P15_34548, NM(302), SITE(39782)), Value(4.0), 1)) {
{
Value l_34567 = Value(array());
{ double e_34568 = 0.3;
for (; (e_34568 < w_34550); (void)(e_34568 = (e_34568 + 0.42))) {
(void)({ const Value t64349 = l_34567; ({ const Value t64350[] = {listed({listed({Value((a2_34549 + e_34568)), Value(y12_34558)}), listed({Value((a2_34549 + e_34568)), Value((y12_34558 + 0.66))})})}; invoke(t64349, NM(2), SITE(39783), t64350, uint32_t(1)); }); });
} }
(void)({ const Value t64351 = P15_34548; ({ const Value t64352[] = {l_34567, ({ const Value t64353[] = {K2_34547, Value(0.14)}; call(G.shade9_3924, undefined, t64353, uint32_t(2)); }), Value(0.7)}; invoke(t64351, NM(210), SITE(39784), t64352, uint32_t(3)); }); });
}
}
Value u_34565 = f3946(9.0, s2_34551);
if (less(u_34565, Value(0.5), 0)) {
(void)({ const Value t64354[] = {K2_34547, P15_34548, Value((a2_34549 + (w_34550 * 0.16))), Value((y12_34558 + 1.05)), Value((w_34550 * 0.68)), Value(0.7), ({ const Value t64355[] = {G.PLASTER4_4014}; call(f3_34554, undefined, t64355, uint32_t(1)); }), Value((s2_34551 + 9.0)), Value(0.3)}; call(G.lattice2_4017, undefined, t64354, uint32_t(9)); });
} else {
{
(void)({ const Value t64356[] = {K2_34547, P15_34548, Value((a2_34549 + (w_34550 * 0.14))), Value((y12_34558 + 0.95)), Value((w_34550 * 0.72)), Value(1.05), Value(6.0), Value((s2_34551 + 9.0)), wood5_34556}; call(G.shoji_4016, undefined, t64356, uint32_t(9)); });
(void)({ const Value t64357 = P15_34548; ({ const Value t64358[] = {({ Arr* t64359 = array(2); t64359->push(listed({listed({Value((a2_34549 + (w_34550 * 0.1))), Value((y12_34558 + 1.15))}), listed({Value((a2_34549 + (w_34550 * 0.9))), Value((y12_34558 + 1.15))})})); spread(t64359, ({ const Value t64360 = global(NM(122), SITE(39785)); ({ const Value t64361[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3947, "", 2, {Value(a2_34549), Value(w_34550), Value(y12_34558)}, 2))}; invoke(t64360, NM(123), SITE(39786), t64361, uint32_t(2)); }); })); Value{t64359}; }), wood5_34556, Value(1.0)}; invoke(t64357, NM(210), SITE(39787), t64358, uint32_t(3)); }); });
}
}
(void)({ const Value t64362[] = {K2_34547, P15_34548, Value((a2_34549 + (w_34550 / 2.0))), Value((w_34550 - 0.1)), Value(y2_34559), Value(1.9), tile2_34557, made(SHAPE(633), {TX(603), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3925, undefined, t64362, uint32_t(8)); });
if (less(f3946(10.0, s2_34551), Value(0.55), 0)) {
(void)({ const Value t64363 = P15_34548; ({ const Value t64364[] = {listed({listed({Value((a2_34549 + 0.3)), Value(0.0)}), listed({Value((a2_34549 + 0.36)), Value(0.9), Value((a2_34549 + 0.75)), Value(1.05)}), listed({Value((l0_34564 + (w_34550 * 0.5))), Value(1.05)}), listed({Value(((l0_34564 + (w_34550 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64365[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34554, undefined, t64365, uint32_t(1)); })}; invoke(t64363, NM(747), SITE(39788), t64364, uint32_t(2)); }); });
}
if ((less(f3946(10.0, s2_34551), Value(0.55), 0) && less(get(P15_34548, NM(302), SITE(39789)), Value(5.0), 1))) {
(void)({ const Value t64366 = P15_34548; ({ const Value t64367[] = {({ const Value t64368 = global(NM(122), SITE(39790)); ({ const Value t64369[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3948, "", 2, {Value(a2_34549), Value(w_34550)}, 2))}; invoke(t64368, NM(123), SITE(39791), t64369, uint32_t(2)); }); }), ({ const Value t64370[] = {K2_34547, Value(0.2)}; call(G.shade9_3924, undefined, t64370, uint32_t(2)); }), Value(0.8)}; invoke(t64366, NM(210), SITE(39792), t64367, uint32_t(3)); }); });
}
if (less(f3946(11.0, s2_34551), Value(0.6), 0)) {
(void)({ const Value t64371[] = {K2_34547, P15_34548, Value(((d_34563 + (w_34550 * 0.12)) + (less(f3946(5.0, s2_34551), Value(0.5), 0) ? (w_34550 * 0.2) : ((-w_34550) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64372[] = {listed({TX(2454), TX(2426), TX(2459), TX(2)}), f3946(12.0, s2_34551)}; call(G.pickOf3_3971, undefined, t64372, uint32_t(2)); }), (less(f3946(12.0, s2_34551), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3946(12.0, s2_34551), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3929, undefined, t64371, uint32_t(9)); });
}
if ((open11_34561 && less(f3946(13.0, s2_34551), Value(0.55), 0))) {
(void)({ const Value t64373[] = {K2_34547, P15_34548, Value((a2_34549 + (w_34550 * (less(f3946(5.0, s2_34551), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34558 + 0.82)), Value((w_34550 * 0.22)), Value(1.1), ({ const Value t64374[] = {get(G.WORD_3913, NM(456), SITE(39793)), Value(s2_34551)}; call(G.turnOf2_3968, undefined, t64374, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(614), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3922, undefined, t64373, uint32_t(9)); });
}
if ((!equal(get(o_34553, NM(133), SITE(39794)), Value(false)) && less(({ const Value t64375[] = {K2_34547}; call(G.eve3_3916, undefined, t64375, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64376[] = {K2_34547, ({ const Value t64377 = P15_34548; ({ const Value t64378[] = {Value((d_34563 + (w_34550 * 0.12)))}; invoke(t64377, NM(477), SITE(39795), t64378, uint32_t(1)); }); }), ({ const Value t64379 = P15_34548; ({ const Value t64380[] = {Value(1.2)}; invoke(t64379, NM(560), SITE(39796), t64380, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34548, NM(302), SITE(39797))))), G.WARM25_3897, Value(((0.4 * num(({ const Value t64381[] = {K2_34547}; call(G.eve3_3916, undefined, t64381, uint32_t(1)); }))) * (open11_34561 ? 1.0 : 0.2)))}; call(G.glow3_3187, undefined, t64376, uint32_t(6)); });
}
return undefined;
}
// shrines 124733
Value f3981(Value K2_34840, Value i_34841, Value T6_34842) { Globals& G = *now_; 
Value P15_34843 = ({ const Value t65201[] = {K2_34840, T6_34842}; call(G.at10_4024, undefined, t65201, uint32_t(2)); }); Value s2_34844 = get(i_34841, NM(492), SITE(40114)); Value f3_34845 = ({ const Value t65202[] = {K2_34840}; call(G.near6_3183, undefined, t65202, uint32_t(1)); }); bool red_34846 = less(({ const Value t65203 = T6_34842; ({ const Value t65204[] = {Value(1.0)}; invoke(t65203, NM(61), SITE(40115), t65204, uint32_t(1)); }); }), Value(0.4), 0); double w_34847 = (8.0 + (3.0 * num(({ const Value t65205 = T6_34842; ({ const Value t65206[] = {Value(2.0)}; invoke(t65205, NM(61), SITE(40116), t65206, uint32_t(1)); }); }))));
(void)({ const Value t65207[] = {K2_34840, P15_34843, listed({listed({Value((-12.0)), Value(16.0), TX(2387)}), listed({Value((-8.0)), Value(13.0), TX(2445)}), listed({Value(9.0), Value(15.0), TX(2387)}), listed({Value(13.0), Value(18.0), TX(2387)}), listed({Value(17.0), Value(11.0), TX(2445)})}), s2_34844}; call(G.trees_4029, undefined, t65207, uint32_t(4)); });
(void)f3944(K2_34840, P15_34843, 2.0, w_34847, made(SHAPE(644), {s2_34844, Value(red_34846)}));
(void)({ const Value t65208[] = {K2_34840, P15_34843, Value((-7.6)), Value(5.4), (red_34846 ? G.VERM_3901 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(645), {(less(({ const Value t65211 = T6_34842; ({ const Value t65212[] = {Value(3.0)}; invoke(t65211, NM(61), SITE(40117), t65212, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65210 = listed({TX(2516), TX(2517), TX(2518), TX(2519)}); element(t65210, ({ const Value t65209[] = {s2_34844, Value(4.0)}; call(G.mod2_3970, undefined, t65209, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34846)})}; call(G.torii_3927, undefined, t65208, uint32_t(6)); });
for (Walk t65213(listed({Value((-11.6)), Value((-4.0))})); t65213.next();) { Value a2_34848 = t65213.now();
(void)({ const Value t65214[] = {K2_34840, P15_34843, a2_34848, Value(1.9)}; call(G.lantern_4018, undefined, t65214, uint32_t(4)); });
}
(void)({ const Value t65215 = P15_34843; ({ const Value t65216[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65217[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34845, undefined, t65217, uint32_t(1)); })}; invoke(t65215, NM(476), SITE(40118), t65216, uint32_t(5)); }); });
(void)({ const Value t65218 = P15_34843; ({ const Value t65219[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65220[] = {element(G.WOOD5_4013, 0.0)}; call(f3_34845, undefined, t65220, uint32_t(1)); }), Value(1.6)}; invoke(t65218, NM(210), SITE(40119), t65219, uint32_t(3)); }); });
(void)({ const Value t65221 = P15_34843; ({ const Value t65222[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65223[] = {element(G.TILE5_4012, 0.0)}; call(f3_34845, undefined, t65223, uint32_t(1)); })}; invoke(t65221, NM(562), SITE(40120), t65222, uint32_t(2)); }); });
if (((less(({ const Value t65224 = T6_34842; ({ const Value t65225[] = {Value(5.0)}; invoke(t65224, NM(61), SITE(40121), t65225, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65226[] = {K2_34840}; call(G.hourOf_3905, undefined, t65226, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65227[] = {K2_34840}; call(G.hourOf_3905, undefined, t65227, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65228 = K2_34840; ({ const Value t65229[] = {add(get(i_34841, NM(103), SITE(40122)), Value(1.0)), Value((num(get(i_34841, NM(493), SITE(40123))) - 0.3)), ({ Obj* t65230 = object(2); copyInto(t65230, ({ const Value t65231 = K2_34840; ({ const Value t65232[] = {s2_34844}; invoke(t65231, NM(631), SITE(40124), t65232, uint32_t(1)); }); })); t65230->put(NM(370), Value(1.0)); Value{t65230}; })}; invoke(t65228, NM(505), SITE(40125), t65229, uint32_t(3)); }); });
}
return undefined;
}
Value w3981(const Call& c) { (void)c;  return Value(f3981(c[0], c[1], c[2])); }
// farwall 126087
Value f4016(Value K2_35154) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66190 = get(K2_35154, NM(646), SITE(40610)); element(t66190, get(K2_35154, NM(647), SITE(40611))); }), NM(1248), SITE(40612))) && !truthy(get(({ Value t66191 = get(K2_35154, NM(646), SITE(40613)); element(t66191, get(K2_35154, NM(649), SITE(40614))); }), NM(1248), SITE(40615))))) {
return undefined;
}
const Value t66192 = K2_35154; needObject(t66192); Value L5_35155 = get(t66192, NM(207), SITE(40616)); Value css12_35156 = get(t66192, NM(555), SITE(40617)); Value mixc18_35157 = get(t66192, NM(556), SITE(40618)); Value f3_35158 = get(t66192, NM(116), SITE(40619)); Value dz_35159 = get(t66192, NM(587), SITE(40620)); Value PX_35160 = get(t66192, NM(592), SITE(40621)); Value PY_35161 = get(t66192, NM(593), SITE(40622)); Value world_35162 = get(t66192, NM(500), SITE(40623)); Value c2_35163 = get(t66192, NM(186), SITE(40624)); Value z_35164 = add(get(K2_35154, NM(1598), SITE(40625)), Value(0.7)); double m3_35165 = (num(f3_35158) / num(add(z_35164, dz_35159))); Value F6_35166 = ({ const Value t66193[] = {K2_35154}; call(G.near6_3183, undefined, t66193, uint32_t(1)); }); double thin4_35167 = (1.0 - (0.8 * num(({ const Value t66194[] = {Value(((num(get(K2_35154, NM(645), SITE(40626))) * m3_35165) / 14.0))}; call(G.clamp4_264, undefined, t66194, uint32_t(1)); }))));
for (Walk t66195(({ const Value t66197[] = {K2_35154, Value(10.0), Value(function(w4017, "", 1, {K2_35154}, 2))}; call(G.runs2_4056, undefined, t66197, uint32_t(3)); })); t66195.next();) { const Value t66196 = listOf(t66195.now()); Value a2_35169 = element(t66196, 0.0); Value b_35170 = element(t66196, 1.0);
{
(void)({ const Value t66198[] = {K2_35154, a2_35169, b_35170, z_35164, Value((-0.2)), Value(1.05), ({ const Value t66199[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35166, undefined, t66199, uint32_t(1)); })}; call(G.band5_4057, undefined, t66198, uint32_t(7)); });
(void)({ const Value t66200[] = {K2_35154, a2_35169, b_35170, z_35164, Value(0.93), Value(1.05), ({ const Value t66201[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35166, undefined, t66201, uint32_t(1)); })}; call(G.band5_4057, undefined, t66200, uint32_t(7)); });
for (Walk t66202(({ const Value t66204[] = {K2_35154, Value(10.0), Value(function(w4018, "", 1, {a2_35169, b_35170, world_35162}, 2))}; call(G.runs2_4056, undefined, t66204, uint32_t(3)); })); t66202.next();) { const Value t66203 = listOf(t66202.now()); Value p_35172 = element(t66203, 0.0); Value q2_35173 = element(t66203, 1.0);
{
Value clear2_35174 = ({ const Value t66205[] = {world_35162, p_35172}; call(G.clearWall_1812, undefined, t66205, uint32_t(2)); });
(void)({ const Value t66206[] = {K2_35154, p_35172, q2_35173, z_35164, Value(1.05), Value(3.1), (truthy(clear2_35174) ? ({ const Value t66207[] = {({ const Value t66208[] = {({ const Value t66209 = L5_35155; ({ const Value t66210[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66209, NM(193), SITE(40627), t66210, uint32_t(1)); }); }), get(L5_35155, NM(579), SITE(40628)), Value(0.5)}; call(mixc18_35157, undefined, t66208, uint32_t(3)); }), Value(0.34)}; call(css12_35156, undefined, t66207, uint32_t(2)); }) : ({ const Value t66211[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35166, undefined, t66211, uint32_t(1)); }))}; call(G.band5_4057, undefined, t66206, uint32_t(7)); });
if (!truthy(clear2_35174)) {
(void)({ const Value t66212[] = {K2_35154, p_35172, q2_35173, z_35164, Value(1.7), Value(1.86), ({ const Value t66213[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35166, undefined, t66213, uint32_t(1)); })}; call(G.band5_4057, undefined, t66212, uint32_t(7)); });
}
(void)({ const Value t66214[] = {K2_35154, p_35172, q2_35173, z_35164, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66215[] = {({ const Value t66216[] = {({ const Value t66217 = L5_35155; ({ const Value t66218[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66217, NM(193), SITE(40629), t66218, uint32_t(1)); }); }), get(L5_35155, NM(104), SITE(40630)), Value(0.2)}; call(mixc18_35157, undefined, t66216, uint32_t(3)); }), Value((0.75 * thin4_35167))}; call(css12_35156, undefined, t66215, uint32_t(2)); }), Value(1.1)}; call(G.posts_4058, undefined, t66214, uint32_t(9)); });
(void)({ const Value t66219[] = {K2_35154, p_35172, q2_35173, z_35164, Value(3.05), Value(3.2), ({ const Value t66220[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35166, undefined, t66220, uint32_t(1)); })}; call(G.band5_4057, undefined, t66219, uint32_t(7)); });
}
}
(void)({ const Value t66221[] = {K2_35154, a2_35169, b_35170, z_35164, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66222[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35167))}; call(css12_35156, undefined, t66222, uint32_t(2)); }), Value(1.0)}; call(G.posts_4058, undefined, t66221, uint32_t(9)); });
if (less(({ const Value t66223[] = {K2_35154}; call(G.eve3_3916, undefined, t66223, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35175 = (std::ceil((num(a2_35169) / 8.0)) * 8.0);
for (; less(Value(X_35175), b_35170, 0); (void)(X_35175 = (X_35175 + 8.0))) {
{
(void)({ const Value t66227 = ({ const Value t66225[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66226[] = {K2_35154}; call(G.eve3_3916, undefined, t66226, uint32_t(1)); }))) * thin4_35167))}; call(css12_35156, undefined, t66225, uint32_t(2)); }); set(c2_35163, NM(27), t66227, SITE(40631)); t66227; });
(void)({ const Value t66228 = c2_35163; ({ const Value t66229[] = {Value((num(({ const Value t66230[] = {Value(X_35175), z_35164}; call(PX_35160, undefined, t66230, uint32_t(2)); })) - 1.0)), ({ const Value t66231[] = {add(({ const Value t66232 = world_35162; ({ const Value t66233[] = {Value(X_35175)}; invoke(t66232, NM(42), SITE(40632), t66233, uint32_t(1)); }); }), Value(0.8)), z_35164}; call(PY_35161, undefined, t66231, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66228, NM(46), SITE(40633), t66229, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4019(K2_35154, (-1.0), ({ Value t66234 = get(K2_35154, NM(1598), SITE(40634)); add(t66234, get(G.MAST_1801, NM(442), SITE(40635))); }));
return undefined;
}
// banks 129417
Value f4074(Value sc_35655, Value L5_35656, Value out10_35657, double S03_35658, Value len3_35659, Value free4_35660) { Globals& G = *now_; 
if (!truthy(({ Value t67059 = G.PLOTS_4175; element(t67059, get(get(get(sc_35655, NM(4), SITE(41113)), NM(104), SITE(41114)), NM(80), SITE(41115))); }))) {
return undefined;
}
Value col_35661 = ({ const Value t67060 = sc_35655; ({ const Value t67061[] = {f1150(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t67060, NM(584), SITE(41116), t67061, uint32_t(1)); }); }); Value low9_35662 = f1150(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t67062(listed({Value((-1.0)), Value(1.0)})); t67062.next();) { Value side8_35663 = t67062.now();
{

{ double n3_35675 = 8.0;
for (; (n3_35675 <= 11.0); (n3_35675 = (n3_35675 + 1.0))) {
{
Value z0_35676 = ({ const Value t67066 = ({ Value t67064 = G.Z4_4172; element(t67064, (n3_35675 + 1.0)); }); !t67066.none() ? t67066 : Value(Jmax(40.5, num(add(({ const Value t67065[] = {get(sc_35655, NM(4), SITE(41117)), Value((S03_35658 + (num(len3_35659) / 2.0))), side8_35663}; call(G.tarAt_1498, undefined, t67065, uint32_t(3)); }), Value(4.5))))); }); Value z1_35677 = ({ Value t67067 = G.Z4_4172; element(t67067, n3_35675); }); bool front7_35678 = (n3_35675 == 11.0);
if (((num(z1_35677) - num(z0_35676)) < 4.0)) {
continue;
}
Value last4_35679 = null;
{ double X_35680 = (S03_35658 + 5.0);
for (; ({ double t67069 = X_35680; less(Value(t67069), add(Value(S03_35658), len3_35659), 0); }); (void)(X_35680 = (X_35680 + 10.0))) {
{
Value r4_35681 = ({ double t67070 = X_35680; f4046(sc_35655, Value(t67070), Value(n3_35675), side8_35663); });
if ((!truthy(r4_35681) || !truthy(({ const Value t67071[] = {Value(X_35680), Value(4.0)}; call(free4_35660, undefined, t67071, uint32_t(2)); })))) {
{
(void)(last4_35679 = null);
continue;
}
}
{
Value a2_35682 = f4075(Value((X_35680 - 5.0)), z1_35677, sc_35655, out10_35657, side8_35663); Value b_35683 = f4075(Value((X_35680 + 5.0)), z1_35677, sc_35655, out10_35657, side8_35663);
if (truthy(({ const Value t67074 = ({ const Value t67072 = a2_35682; !truthy(t67072) ? t67072 : b_35683; }); !truthy(t67074) ? t67074 : Value((std::fabs(({ Value t67073 = get(a2_35682, NM(140), SITE(41118)); (num(t67073) - num(get(b_35683, NM(140), SITE(41119)))); })) < 3.0)); }))) {
{
(void)({ const Value t67075 = L5_35656; ({ const Value t67076[] = {({ const Value t67077 = a2_35682; ({ const Value t67078[] = {Value((num(get(a2_35682, NM(140), SITE(41120))) - 0.1)), Value((-0.5))}; invoke(t67077, NM(549), SITE(41121), t67078, uint32_t(2)); }); }), ({ const Value t67079 = b_35683; ({ const Value t67080[] = {Value((num(get(b_35683, NM(140), SITE(41122))) - 0.1)), Value((-0.5))}; invoke(t67079, NM(549), SITE(41123), t67080, uint32_t(2)); }); }), ({ const Value t67081 = b_35683; ({ const Value t67082[] = {add(get(b_35683, NM(140), SITE(41124)), Value(0.34)), Value(0.0)}; invoke(t67081, NM(549), SITE(41125), t67082, uint32_t(2)); }); }), ({ const Value t67083 = a2_35682; ({ const Value t67084[] = {add(get(a2_35682, NM(140), SITE(41126)), Value(0.34)), Value(0.0)}; invoke(t67083, NM(549), SITE(41127), t67084, uint32_t(2)); }); }), col_35661, Value(0.0)}; invoke(t67075, NM(1069), SITE(41128), t67076, uint32_t(6)); }); });
(void)({ const Value t67085 = L5_35656; ({ const Value t67086[] = {({ const Value t67087 = a2_35682; ({ const Value t67088[] = {add(get(a2_35682, NM(140), SITE(41129)), Value(0.34)), Value(0.0)}; invoke(t67087, NM(549), SITE(41130), t67088, uint32_t(2)); }); }), ({ const Value t67089 = b_35683; ({ const Value t67090[] = {add(get(b_35683, NM(140), SITE(41131)), Value(0.34)), Value(0.0)}; invoke(t67089, NM(549), SITE(41132), t67090, uint32_t(2)); }); }), ({ const Value t67091 = b_35683; ({ const Value t67092[] = {Value((num(get(b_35683, NM(140), SITE(41133))) - 0.1)), Value(0.5)}; invoke(t67091, NM(549), SITE(41134), t67092, uint32_t(2)); }); }), ({ const Value t67093 = a2_35682; ({ const Value t67094[] = {Value((num(get(a2_35682, NM(140), SITE(41135))) - 0.1)), Value(0.5)}; invoke(t67093, NM(549), SITE(41136), t67094, uint32_t(2)); }); }), low9_35662, Value(0.0)}; invoke(t67085, NM(1069), SITE(41137), t67086, uint32_t(6)); }); });
}
}
}
if (front7_35678) {
{
Value g_35684 = get(({ const Value t67095 = sc_35655; ({ const Value t67096[] = {Value(X_35680), Value((num(z0_35676) - 2.0)), Value(0.0), side8_35663}; invoke(t67095, NM(1790), SITE(41138), t67096, uint32_t(4)); }); }), NM(186), SITE(41139)); Value col2_35685 = ({ const Value t67097 = sc_35655; ({ const Value t67098[] = {({ const Value t67099 = g_35684; ({ const Value t67100[] = {Value(function(w4077, "", 1, {}, 2))}; invoke(t67099, NM(16), SITE(41140), t67100, uint32_t(1)); }); })}; invoke(t67097, NM(584), SITE(41141), t67098, uint32_t(1)); }); }); Value low10_35686 = ({ const Value t67101 = g_35684; ({ const Value t67102[] = {Value(function(w4078, "", 1, {}, 2))}; invoke(t67101, NM(16), SITE(41142), t67102, uint32_t(1)); }); }); Value a2_35687 = f4075(Value((X_35680 - 5.0)), z0_35676, sc_35655, out10_35657, side8_35663); Value b_35688 = f4075(Value((X_35680 + 5.0)), z0_35676, sc_35655, out10_35657, side8_35663);
if (truthy(({ const Value t67105 = ({ const Value t67103 = a2_35687; !truthy(t67103) ? t67103 : b_35688; }); !truthy(t67105) ? t67105 : Value((std::fabs(({ Value t67104 = get(a2_35687, NM(140), SITE(41143)); (num(t67104) - num(get(b_35688, NM(140), SITE(41144)))); })) < 3.0)); }))) {
{
(void)({ const Value t67106 = L5_35656; ({ const Value t67107[] = {({ const Value t67108 = a2_35687; ({ const Value t67109[] = {Value((num(get(a2_35687, NM(140), SITE(41145))) - 0.1)), Value((-0.5))}; invoke(t67108, NM(549), SITE(41146), t67109, uint32_t(2)); }); }), ({ const Value t67110 = b_35688; ({ const Value t67111[] = {Value((num(get(b_35688, NM(140), SITE(41147))) - 0.1)), Value((-0.5))}; invoke(t67110, NM(549), SITE(41148), t67111, uint32_t(2)); }); }), ({ const Value t67112 = b_35688; ({ const Value t67113[] = {add(get(b_35688, NM(140), SITE(41149)), Value(0.24)), Value(0.0)}; invoke(t67112, NM(549), SITE(41150), t67113, uint32_t(2)); }); }), ({ const Value t67114 = a2_35687; ({ const Value t67115[] = {add(get(a2_35687, NM(140), SITE(41151)), Value(0.24)), Value(0.0)}; invoke(t67114, NM(549), SITE(41152), t67115, uint32_t(2)); }); }), col2_35685, Value(0.0)}; invoke(t67106, NM(1069), SITE(41153), t67107, uint32_t(6)); }); });
(void)({ const Value t67116 = L5_35656; ({ const Value t67117[] = {({ const Value t67118 = a2_35687; ({ const Value t67119[] = {add(get(a2_35687, NM(140), SITE(41154)), Value(0.24)), Value(0.0)}; invoke(t67118, NM(549), SITE(41155), t67119, uint32_t(2)); }); }), ({ const Value t67120 = b_35688; ({ const Value t67121[] = {add(get(b_35688, NM(140), SITE(41156)), Value(0.24)), Value(0.0)}; invoke(t67120, NM(549), SITE(41157), t67121, uint32_t(2)); }); }), ({ const Value t67122 = b_35688; ({ const Value t67123[] = {Value((num(get(b_35688, NM(140), SITE(41158))) - 0.1)), Value(0.5)}; invoke(t67122, NM(549), SITE(41159), t67123, uint32_t(2)); }); }), ({ const Value t67124 = a2_35687; ({ const Value t67125[] = {Value((num(get(a2_35687, NM(140), SITE(41160))) - 0.1)), Value(0.5)}; invoke(t67124, NM(549), SITE(41161), t67125, uint32_t(2)); }); }), low10_35686, Value(0.0)}; invoke(t67116, NM(1069), SITE(41162), t67117, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35679, null) && ({ Value t67126 = last4_35679; !equal(t67126, element(r4_35681, 2.0)); }))) {
{
Value G23_35691 = element(r4_35681, 2.0); double M7_35692 = 3.0;
{ double j_35693 = 0.0;
for (; (j_35693 < M7_35692); (j_35693 = (j_35693 + 1.0))) {
{
Value za_35694 = ({ const Value t67128[] = {z0_35676, z1_35677, Value((j_35693 / M7_35692))}; call(G.mix3_265, undefined, t67128, uint32_t(3)); }); Value zb_35695 = ({ const Value t67129[] = {z0_35676, z1_35677, Value(((j_35693 + 1.0) / M7_35692))}; call(G.mix3_265, undefined, t67129, uint32_t(3)); }); Value a2_35696 = f4075(Value((num(G23_35691) - 0.5)), za_35694, sc_35655, out10_35657, side8_35663); Value a22_35697 = f4075(add(G23_35691, Value(0.5)), za_35694, sc_35655, out10_35657, side8_35663); Value b_35698 = f4075(Value((num(G23_35691) - 0.5)), zb_35695, sc_35655, out10_35657, side8_35663); Value b2_35699 = f4075(add(G23_35691, Value(0.5)), zb_35695, sc_35655, out10_35657, side8_35663);
if (((((!truthy(a2_35696) || !truthy(b_35698)) || !truthy(a22_35697)) || !truthy(b2_35699)) || (std::fabs(({ Value t67130 = get(a2_35696, NM(140), SITE(41163)); (num(t67130) - num(get(b_35698, NM(140), SITE(41164)))); })) > 4.0))) {
continue;
}
(void)({ const Value t67131 = L5_35656; ({ const Value t67132[] = {({ const Value t67133 = a2_35696; ({ const Value t67134[] = {add(get(a2_35696, NM(140), SITE(41165)), Value(0.3)), Value(0.0)}; invoke(t67133, NM(549), SITE(41166), t67134, uint32_t(2)); }); }), ({ const Value t67135 = a22_35697; ({ const Value t67136[] = {add(get(a2_35696, NM(140), SITE(41167)), Value(0.3)), Value(0.0)}; invoke(t67135, NM(549), SITE(41168), t67136, uint32_t(2)); }); }), ({ const Value t67137 = b2_35699; ({ const Value t67138[] = {add(get(b_35698, NM(140), SITE(41169)), Value(0.3)), Value(0.0)}; invoke(t67137, NM(549), SITE(41170), t67138, uint32_t(2)); }); }), ({ const Value t67139 = b_35698; ({ const Value t67140[] = {add(get(b_35698, NM(140), SITE(41171)), Value(0.3)), Value(0.0)}; invoke(t67139, NM(549), SITE(41172), t67140, uint32_t(2)); }); }), col_35661, Value(0.0)}; invoke(t67131, NM(1069), SITE(41173), t67132, uint32_t(6)); }); });
Value u_35700 = f4075(Value((num(G23_35691) - 0.5)), za_35694, sc_35655, out10_35657, side8_35663); Value v_35701 = f4075(Value((num(G23_35691) - 0.5)), zb_35695, sc_35655, out10_35657, side8_35663);
(void)({ const Value t67141 = L5_35656; ({ const Value t67142[] = {({ const Value t67143 = u_35700; ({ const Value t67144[] = {Value((num(get(a2_35696, NM(140), SITE(41174))) - 0.1)), Value(0.0)}; invoke(t67143, NM(549), SITE(41175), t67144, uint32_t(2)); }); }), ({ const Value t67145 = u_35700; ({ const Value t67146[] = {add(get(a2_35696, NM(140), SITE(41176)), Value(0.3)), Value(0.0)}; invoke(t67145, NM(549), SITE(41177), t67146, uint32_t(2)); }); }), ({ const Value t67147 = v_35701; ({ const Value t67148[] = {add(get(b_35698, NM(140), SITE(41178)), Value(0.3)), Value(0.0)}; invoke(t67147, NM(549), SITE(41179), t67148, uint32_t(2)); }); }), ({ const Value t67149 = v_35701; ({ const Value t67150[] = {Value((num(get(b_35698, NM(140), SITE(41180))) - 0.1)), Value(0.0)}; invoke(t67149, NM(549), SITE(41181), t67150, uint32_t(2)); }); }), low9_35662, Value(0.0)}; invoke(t67141, NM(1069), SITE(41182), t67142, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35679 = element(r4_35681, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 129715
Value w4114(const Call& c) { (void)c;     Value t_35994 = c[0]; 
return get(t_35994, NM(140), SITE(41393));
}
// function 129913
Value w4139(const Call& c) { (void)c;     Value e_36174 = c[0]; 
return get(get(e_36174, NM(1199), SITE(41714)), NM(1409), SITE(41715));
}
// part 129942
Value f4141(Value e_36195, Value g_36196, bool along4_36197) { Globals& G = *now_; 
if (along4_36197) {
{
double d_36203 = ({ Value t67981 = get(g_36196, NM(103), SITE(41718)); (num(t67981) - num(get(e_36195, NM(103), SITE(41719)))); }); Value own9_36204 = get(get(e_36195, NM(1199), SITE(41720)), NM(586), SITE(41721)); Value his2_36205 = get(get(g_36196, NM(1199), SITE(41722)), NM(586), SITE(41723)); double x_36206 = (truthy(({ const Value t67989 = own9_36204; !truthy(t67989) ? t67989 : Value(({ Value t67988 = get(own9_36204, NM(61), SITE(41733)); !equal(t67988, ({ 0.0; undefined; })); })); })) ? ((d_36203 > 0.0) ? ({ Value t67982 = get(own9_36204, NM(61), SITE(41724)); (num(t67982) - num(get(e_36195, NM(103), SITE(41725)))); }) : ({ Value t67983 = get(e_36195, NM(103), SITE(41726)); (num(t67983) - num(get(own9_36204, NM(117), SITE(41727)))); })) : (truthy(({ const Value t67987 = his2_36205; !truthy(t67987) ? t67987 : Value(({ Value t67986 = get(his2_36205, NM(61), SITE(41732)); !equal(t67986, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36203) - ((d_36203 > 0.0) ? ({ Value t67984 = get(g_36196, NM(103), SITE(41728)); (num(t67984) - num(get(his2_36205, NM(117), SITE(41729)))); }) : ({ Value t67985 = get(his2_36205, NM(61), SITE(41730)); (num(t67985) - num(get(g_36196, NM(103), SITE(41731)))); }))) : (std::fabs(d_36203) / 2.0)));
return ({ const Value t67990[] = {Value((x_36206 / std::fabs(d_36203))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67990, uint32_t(3)); });
}
}
double a2_36198 = ({ Value t67991 = get(e_36195, NM(493), SITE(41734)); Jmin(num(t67991), num(get(g_36196, NM(493), SITE(41735)))); }); double b_36199 = ({ Value t67992 = get(e_36195, NM(493), SITE(41736)); Jmax(num(t67992), num(get(g_36196, NM(493), SITE(41737)))); }); Value n3_36200 = ({ const Value t67993[] = {Value(b_36199)}; call(G.rowOf2_4177, undefined, t67993, uint32_t(1)); }); Value q2_36201 = ((a2_36198 < 57.0) ? Value(57.0) : ({ Value t67994 = G.ROWS_3_4176; element(t67994, add(n3_36200, Value(1.0))); }));
double v_36202 = ((less(q2_36201, Value(a2_36198), 1) && less(q2_36201, Value(b_36199), 0)) ? ((num(q2_36201) - a2_36198) / (b_36199 - a2_36198)) : 0.5);
return ({ const Value t67995[] = {Value((({ Value t67996 = get(e_36195, NM(493), SITE(41738)); less(t67996, get(g_36196, NM(493), SITE(41739)), 0); }) ? v_36202 : (1.0 - v_36202))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67995, uint32_t(3)); });
}
// want 130757
bool f4318(Value X_37302, Value w_37295) { 
return less(({ const Value t69905 = w_37295; ({ const Value t69906[] = {X_37302, Value(function(w4319, "", 1, {}, 2))}; invoke(t69905, NM(267), SITE(43206), t69906, uint32_t(2)); }); }), Value(0.75), 1);
}
// wordMesh 131389
Value f4358(Value sc_37641, Value i_37642, Value out10_37643) { Globals& G = *now_; 
Value c2_37644 = get(i_37642, NM(1821), SITE(43467)); Value V5_37645 = Value(array()); Value k_37646 = ({ const Value t70328[] = {get(get(get(sc_37641, NM(4), SITE(43468)), NM(104), SITE(43469)), NM(80), SITE(43470)), get(i_37642, NM(495), SITE(43471))}; call(G.kindOf2_1303, undefined, t70328, uint32_t(2)); });
Value S44_37648 = element(G.SLABS_1268, k_37646); Value own9_37649 = ({ const Value t70330 = S44_37648; !truthy(t70330) ? t70330 : ({ const Value t70329 = Value(function(w4360, "", 0, {S44_37648}, 2)); call(t70329, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70331(({ const Value t70336 = ({ const Value t70335 = ({ const Value t70333 = own9_37649; truthy(t70333) ? t70333 : element(G.HANG_4309, k_37646); }); truthy(t70335) ? t70335 : ({ Value t70334 = G.HANG_4309; element(t70334, get(get(get(sc_37641, NM(4), SITE(43472)), NM(104), SITE(43473)), NM(80), SITE(43474))); }); }); truthy(t70336) ? t70336 : G.FLAT_4310; })); t70331.next();) { const Value t70332 = listOf(t70331.now()); Value road7_37658 = element(t70332, 0.0); Value x_37659 = element(t70332, 1.0); Value o_37660 = element(t70332, 2.0); Value h4_37661 = element(t70332, 3.0); Value z_37662 = element(t70332, 4.0);
{
Value p_37664 = ({ Value t70337 = get(c2_37644, NM(321), SITE(43475)); f4361(t70337, get(c2_37644, NM(368), SITE(43476)), road7_37658, i_37642, x_37659, z_37662, o_37660, h4_37661, sc_37641, out10_37643); }); Value q2_37665 = ({ Value t70338 = get(c2_37644, NM(322), SITE(43477)); f4361(t70338, get(c2_37644, NM(368), SITE(43478)), road7_37658, i_37642, x_37659, z_37662, o_37660, h4_37661, sc_37641, out10_37643); }); Value r4_37666 = ({ Value t70339 = get(c2_37644, NM(322), SITE(43479)); f4361(t70339, get(c2_37644, NM(369), SITE(43480)), road7_37658, i_37642, x_37659, z_37662, o_37660, h4_37661, sc_37641, out10_37643); }); Value t_37667 = ({ Value t70340 = get(c2_37644, NM(321), SITE(43481)); f4361(t70340, get(c2_37644, NM(369), SITE(43482)), road7_37658, i_37642, x_37659, z_37662, o_37660, h4_37661, sc_37641, out10_37643); });
for (Walk t70341(listed({listed({p_37664, Value(0.0), Value(1.0)}), listed({q2_37665, Value(1.0), Value(1.0)}), listed({r4_37666, Value(1.0), Value(0.0)}), listed({p_37664, Value(0.0), Value(1.0)}), listed({r4_37666, Value(1.0), Value(0.0)}), listed({t_37667, Value(0.0), Value(0.0)})})); t70341.next();) { const Value t70342 = listOf(t70341.now()); Value v_37670 = element(t70342, 0.0); Value u_37671 = element(t70342, 1.0); Value w_37672 = element(t70342, 2.0);
(void)({ const Value t70343 = V5_37645; ({ Arr* t70344 = array(3); spread(t70344, v_37670); t70344->push(u_37671); t70344->push(w_37672); const Value t70344r = invoke(t70343, NM(2), SITE(43483), t70344->a, uint32_t(t70344->n)); keep(t70344); t70344r; }); });
}
}
}
return ({ const Value t70345[] = {V5_37645}; construct(global(NM(205), SITE(43484)), t70345, uint32_t(1)); });
}
// css12 132519
Value f4427(Value v_38336, Value tone3_38297) { 
const Value t71495 = listOf(({ const Value t71494[] = {v_38336}; call(tone3_38297, undefined, t71494, uint32_t(1)); })); Value r4_38337 = element(t71495, 0.0); Value g_38338 = element(t71495, 1.0); Value b_38339 = element(t71495, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38337)) | i32(0.0))), TX(1), Value(double(i32(num(g_38338)) | i32(0.0))), TX(1), Value(double(i32(num(b_38339)) | i32(0.0))), TX(22)});
}
// y 132643
double f4438(double t_38401, Value a2_38393, Value b_38394) { 
return (num(({ Value t71509 = element(a2_38393, 1.0); add(t71509, Value((({ Value t71508 = element(b_38394, 1.0); (num(t71508) - num(element(a2_38393, 1.0))); }) * t_38401))); })) - (0.08 * std::sin((t_38401 * M_PI))));
}
// function 134912
Value w4488(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value out10_38494 = c.fn->held_()[2];  Value i_38732 = c[0]; Value X_38733 = c[1]; Value h4_38734 = c[2]; 
for (Walk t72026(listed({listed({L5_38495, Value(0.0)}), listed({R6_38496, Value(1.0)})})); t72026.next();) { const Value t72027 = listOf(t72026.now()); Value e_38735 = element(t72027, 0.0); Value j_38736 = element(t72027, 1.0);
if (less(({ const Value t72028[] = {j_38736}; call(h4_38734, undefined, t72028, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38737 = ({ double t72030 = (0.5 + (1.5 * num(({ const Value t72029[] = {j_38736, Value(1.0)}; call(h4_38734, undefined, t72029, uint32_t(2)); })))); (t72030 * (less(e_38735, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38738 = (5.0 + (9.0 * num(({ const Value t72031[] = {j_38736, Value(2.0)}; call(h4_38734, undefined, t72031, uint32_t(2)); }))));
for (Walk t72032(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72032.next();) { const Value t72033 = listOf(t72032.now()); Value k_38739 = element(t72033, 0.0); Value q3_38740 = element(t72033, 1.0);
(void)({ const Value t72034 = out10_38494; ({ const Value t72035[] = {made(SHAPE(682), {listed({listed({X_38733, e_38735}), listed({add(X_38733, Value((l_38738 * num(k_38739)))), e_38735}), listed({add(X_38733, Value(((l_38738 * num(k_38739)) * 0.7))), add(e_38735, Value(((w_38737 * num(k_38739)) * 0.8)))}), listed({add(X_38733, Value(((l_38738 * num(k_38739)) * 0.35))), add(e_38735, Value((w_38737 * num(k_38739))))})}), ({ const Value t72036[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38740))))}; call(G.dim10_4379, undefined, t72036, uint32_t(2)); })})}; invoke(t72034, NM(2), SITE(44202), t72035, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72037[] = {Value(5.0)}; call(h4_38734, undefined, t72037, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72040 = ((-5.0) + (6.0 * num(({ const Value t72038[] = {Value(6.0)}; call(h4_38734, undefined, t72038, uint32_t(1)); })))); double t72041 = (3.0 + (3.0 * num(({ const Value t72039[] = {Value(7.0)}; call(h4_38734, undefined, t72039, uint32_t(1)); })))); f4451(X_38733, Value(t72040), t72041, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38494); });
}
return undefined;
}
// depth 137467
Value f4586(Value s2_39562, Value H7_39563) { Globals& G = *now_; 
const Value t73489 = s2_39562; needObject(t73489); Value w_39564 = get(t73489, NM(4), SITE(45208)); Value h4_39565 = get(t73489, NM(140), SITE(45209)); Value r4_39566 = get(t73489, NM(565), SITE(45210)); bool apex_39567 = (({ Value t73490 = get(s2_39562, NM(13), SITE(45211)); less(t73490, Value((0.3 * num(get(s2_39562, NM(433), SITE(45212))))), 0); }) && less(lengthOf(get(s2_39562, NM(124), SITE(45213)), SITE(45214)), Value(4.0), 1));
Value dome3_39568 = ({ const Value t73497 = ({ const Value t73494 = ({ const Value t73493 = ({ const Value t73491 = r4_39566; !truthy(t73491) ? t73491 : get(r4_39566, NM(15), SITE(45215)); }); !truthy(t73493) ? t73493 : Value(({ Value t73492 = get(r4_39566, NM(140), SITE(45216)); less(t73492, Value((0.62 * num(get(r4_39566, NM(4), SITE(45217))))), 0); })); }); !truthy(t73494) ? t73494 : Value(less(h4_39565, Value((1.4 * num(w_39564))), 1)); }); !truthy(t73497) ? t73497 : Value(({ Value t73496 = ({ const Value t73495[] = {Value((num(get(r4_39566, NM(4), SITE(45218))) - num(w_39564)))}; call(G.abs10_4497, undefined, t73495, uint32_t(1)); }); less(t73496, Value((0.25 * num(w_39564))), 0); })); });
bool cone6_39569 = ((((((!truthy(r4_39566) && !truthy(get(s2_39562, NM(1270), SITE(45219)))) && less(w_39564, Value(11.0), 0)) && less(h4_39565, Value((0.85 * num(w_39564))), 1)) && ({ Value t73498 = get(s2_39562, NM(13), SITE(45220)); less(t73498, Value((0.2 * num(w_39564))), 0); })) && less(lengthOf(get(s2_39562, NM(124), SITE(45221)), SITE(45222)), Value(9.0), 0)) && less(get(s2_39562, NM(204), SITE(45223)), Value(0.62), 0));
(void)({ const Value t73515 = (truthy(({ const Value t73514 = ({ const Value t73502 = ({ const Value t73500 = ({ const Value t73499 = get(s2_39562, NM(570), SITE(45224)); truthy(t73499) ? t73499 : dome3_39568; }); truthy(t73500) ? t73500 : Value(cone6_39569); }); truthy(t73502) ? t73502 : Value(((({ Value t73501 = get(H7_39563, NM(15), SITE(45225)); !equal(t73501, ({ 0.0; undefined; })); }) && less(h4_39565, get(H7_39563, NM(15), SITE(45226)), 3)) && less(w_39564, Value(200.0), 0))); }); truthy(t73514) ? t73514 : ({ const Value t73513 = ({ const Value t73511 = ({ const Value t73510 = ({ const Value t73504 = ({ const bool t73503 = !less(get(H7_39563, NM(15), SITE(45227)), h4_39565, 1); !t73503 ? Value(t73503) : get(s2_39562, NM(15), SITE(45228)); }); !truthy(t73504) ? t73504 : Value(!equal(get(s2_39562, NM(1870), SITE(45229)), TX(2611))); }); !truthy(t73510) ? t73510 : Value(({ Value t73509 = ({ const Value t73505[] = {Value(({ Value t73508 = ({ Value t73506 = get(s2_39562, NM(321), SITE(45230)); add(t73506, get(s2_39562, NM(322), SITE(45231))); }); (num(t73508) - (2.0 * num(({ const Value t73507[] = {get(s2_39562, NM(124), SITE(45232))}; call(G.middle2_4511, undefined, t73507, uint32_t(1)); })))); }))}; call(G.abs10_4497, undefined, t73505, uint32_t(1)); }); less(t73509, Value((0.12 * num(w_39564))), 0); })); }); !truthy(t73511) ? t73511 : Value(!((equal(get(s2_39562, NM(1870), SITE(45233)), TX(500)) && less(w_39564, Value(14.0), 1)) && less(w_39564, Value((1.5 * num(h4_39565))), 1))); }); !truthy(t73513) ? t73513 : Value(({ Value t73512 = get(s2_39562, NM(13), SITE(45234)); less(t73512, Value((num(get(s2_39562, NM(433), SITE(45235))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2613)); set(s2_39562, NM(83), t73515, SITE(45236)); t73515; });
if (truthy(({ const bool t73518 = equal(get(s2_39562, NM(1870), SITE(45237)), TX(500)); !t73518 ? Value(t73518) : ({ const Value t73517 = get(H7_39563, NM(1875), SITE(45238)); truthy(t73517) ? t73517 : Value((((({ Value t73516 = get(s2_39562, NM(13), SITE(45239)); less(t73516, Value((1.03 * num(get(s2_39562, NM(433), SITE(45240))))), 1); }) && less(w_39564, Value((2.6 * num(h4_39565))), 1)) && less(w_39564, Value(5.0), 1)) && !truthy(r4_39566))); }); }))) {
{
(void)({ const Value t73519 = TX(2614); set(s2_39562, NM(83), t73519, SITE(45241)); t73519; });
(void)({ const Value t73522 = ({ const Value t73521 = get(H7_39563, NM(1079), SITE(45242)); truthy(t73521) ? t73521 : ({ const Value t73520[] = {Value((0.2 * num(w_39564))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73520, uint32_t(3)); }); }); set(s2_39562, NM(1079), t73522, SITE(45243)); t73522; });
return undefined;
}
}
if (truthy(({ const bool t73533 = (!truthy(r4_39566) && equal(get(s2_39562, NM(1870), SITE(45244)), TX(500))); !t73533 ? Value(t73533) : ({ const Value t73532 = ({ const Value t73530 = ({ const Value t73524 = ({ const Value t73523 = get(H7_39563, NM(1465), SITE(45245)); !truthy(t73523) ? t73523 : Value(less(h4_39565, get(H7_39563, NM(1465), SITE(45246)), 3)); }); !truthy(t73524) ? t73524 : Value(less(w_39564, Value(24.0), 1)); }); truthy(t73530) ? t73530 : ({ const Value t73529 = ({ const Value t73527 = ({ const Value t73526 = ({ const Value t73525[] = {get(s2_39562, NM(186), SITE(45247))}; call(G.green4_4504, undefined, t73525, uint32_t(1)); }); !truthy(t73526) ? t73526 : Value(less(w_39564, Value(30.0), 1)); }); !truthy(t73527) ? t73527 : Value(less(h4_39565, Value(4.0), 1)); }); !truthy(t73529) ? t73529 : Value(({ Value t73528 = get(s2_39562, NM(13), SITE(45248)); less(t73528, Value((0.93 * num(get(s2_39562, NM(433), SITE(45249))))), 0); })); }); }); truthy(t73532) ? t73532 : Value((((less(w_39564, Value(14.0), 1) && less(get(s2_39562, NM(204), SITE(45250)), Value(0.56), 0)) && ({ Value t73531 = get(s2_39562, NM(13), SITE(45251)); less(t73531, Value((0.12 * num(w_39564))), 0); })) && less(lengthOf(get(s2_39562, NM(124), SITE(45252)), SITE(45253)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73534 = TX(1081); set(s2_39562, NM(83), t73534, SITE(45254)); t73534; });
(void)({ const Value t73537 = ({ const Value t73536 = get(H7_39563, NM(1079), SITE(45255)); truthy(t73536) ? t73536 : ({ const Value t73535[] = {Value((((less(get(s2_39562, NM(204), SITE(45256)), Value(0.56), 0) || (less(get(s2_39562, NM(204), SITE(45257)), Value(0.64), 0) && less(lengthOf(get(s2_39562, NM(124), SITE(45258)), SITE(45259)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39564))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73535, uint32_t(3)); }); }); set(s2_39562, NM(1079), t73537, SITE(45260)); t73537; });
return undefined;
}
}
if (equal(get(s2_39562, NM(83), SITE(45261)), TX(143))) {
(void)({ const Value t73538 = w_39564; set(s2_39562, NM(1079), t73538, SITE(45262)); t73538; });
} else {
if (equal(get(s2_39562, NM(1870), SITE(45263)), TX(2611))) {
(void)({ const Value t73540 = ({ const Value t73539 = get(H7_39563, NM(136), SITE(45264)); truthy(t73539) ? t73539 : Value(0.3); }); set(s2_39562, NM(1079), t73540, SITE(45265)); t73540; });
} else {
if (equal(get(s2_39562, NM(1870), SITE(45266)), TX(1987))) {
(void)({ const Value t73541 = w_39564; set(s2_39562, NM(1079), t73541, SITE(45267)); t73541; });
} else {
if (truthy(r4_39566)) {
{
Value rise_39570 = get(r4_39566, NM(140), SITE(45268));
if (truthy(({ const Value t73548 = ({ const Value t73542 = get(r4_39566, NM(15), SITE(45269)); !truthy(t73542) ? t73542 : Value(less(get(r4_39566, NM(4), SITE(45270)), Value(26.0), 0)); }); !truthy(t73548) ? t73548 : Value(({ Value t73547 = ({ const Value t73543[] = {Value(({ Value t73546 = ({ Value t73544 = get(r4_39566, NM(321), SITE(45271)); add(t73544, get(r4_39566, NM(322), SITE(45272))); }); (num(t73546) - (2.0 * num(({ const Value t73545[] = {get(r4_39566, NM(124), SITE(45273))}; call(G.middle2_4511, undefined, t73545, uint32_t(1)); })))); }))}; call(G.abs10_4497, undefined, t73543, uint32_t(1)); }); less(t73547, Value((0.1 * num(get(r4_39566, NM(4), SITE(45274))))), 0); })); }))) { (void)({ const Value t73549 = TX(143); set(r4_39566, NM(83), t73549, SITE(45275)); t73549; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73559 = ({ const bool t73553 = ((({ Value t73550 = get(r4_39566, NM(140), SITE(45276)); less(t73550, Value((0.9 * num(get(r4_39566, NM(4), SITE(45277))))), 1); }) && less(get(r4_39566, NM(4), SITE(45278)), Value(26.0), 0)) && ({ Value t73551 = get(r4_39566, NM(13), SITE(45279)); less(t73551, Value((0.9 * num(get(r4_39566, NM(433), SITE(45280))))), 0); })); !t73553 ? Value(t73553) : ({ const Value t73552[] = {r4_39566}; call(G.taper2_4510, undefined, t73552, uint32_t(1)); }); }); !truthy(t73559) ? t73559 : Value(({ Value t73558 = ({ const Value t73554[] = {Value(({ Value t73557 = ({ Value t73555 = get(r4_39566, NM(321), SITE(45281)); add(t73555, get(r4_39566, NM(322), SITE(45282))); }); (num(t73557) - (2.0 * num(({ const Value t73556[] = {get(r4_39566, NM(124), SITE(45283))}; call(G.middle2_4511, undefined, t73556, uint32_t(1)); })))); }))}; call(G.abs10_4497, undefined, t73554, uint32_t(1)); }); less(t73558, Value((0.1 * num(get(r4_39566, NM(4), SITE(45284))))), 0); })); }))) {
(void)({ const Value t73560 = TX(143); set(r4_39566, NM(83), t73560, SITE(45285)); t73560; });
}
(void)({ const Value t73563 = ((equal(get(r4_39566, NM(83), SITE(45286)), TX(143)) || (({ Value t73562 = get(r4_39566, NM(13), SITE(45287)); less(t73562, Value((0.24 * num(get(r4_39566, NM(433), SITE(45288))))), 0); }) && (less(w_39564, Value(9.0), 0) || less(h4_39565, Value((1.3 * num(w_39564))), 1)))) ? w_39564 : ({ const Value t73561[] = {Value((2.35 * num(rise_39570))), Value(Jmin(4.2, num(w_39564))), Value(Jmax(6.0, Jmin((1.15 * num(w_39564)), 30.0)))}; call(G.clamp4_264, undefined, t73561, uint32_t(3)); })); set(s2_39562, NM(1079), t73563, SITE(45289)); t73563; });
}
} else {
if (apex_39567) {
(void)({ const Value t73565 = ({ const Value t73564[] = {Value((1.35 * num(w_39564))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73564, uint32_t(3)); }); set(s2_39562, NM(1079), t73565, SITE(45290)); t73565; });
} else {
(void)({ const Value t73568 = (less(h4_39565, Value((1.35 * num(w_39564))), 1) ? ({ const Value t73566[] = {w_39564, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73566, uint32_t(3)); }) : ({ const Value t73567[] = {Value((0.62 * num(w_39564))), Value(1.6), Value((less(w_39564, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73567, uint32_t(3)); })); set(s2_39562, NM(1079), t73568, SITE(45291)); t73568; });
}
}
}
}
}
if (truthy(({ const Value t73571 = ({ const Value t73570 = ({ const Value t73569 = get(H7_39563, NM(1671), SITE(45292)); !truthy(t73569) ? t73569 : Value(equal(get(s2_39562, NM(1870), SITE(45293)), TX(500))); }); !truthy(t73570) ? t73570 : Value(equal(get(s2_39562, NM(83), SITE(45294)), TX(2613))); }); !truthy(t73571) ? t73571 : Value(less(w_39564, Value(2.2), 1)); }))) {
(void)({ const double t73573 = ({ Value t73572 = get(s2_39562, NM(1079), SITE(45295)); Jmax(num(t73572), num(get(H7_39563, NM(1671), SITE(45296)))); }); set(s2_39562, NM(1079), Value(t73573), SITE(45297)); t73573; });
}
if (truthy(get(H7_39563, NM(64), SITE(45298)))) {
(void)({ const double t73575 = ({ Value t73574 = get(s2_39562, NM(1079), SITE(45299)); Jmin(num(t73574), num(get(H7_39563, NM(64), SITE(45300)))); }); set(s2_39562, NM(1079), Value(t73575), SITE(45301)); t73575; });
}
if (truthy(({ const Value t73576 = get(H7_39563, NM(1079), SITE(45302)); !truthy(t73576) ? t73576 : Value(!(equal(get(s2_39562, NM(1870), SITE(45303)), TX(2611)) && less(get(H7_39563, NM(1079), SITE(45304)), Value(5.0), 1))); }))) {
(void)({ const Value t73577 = get(H7_39563, NM(1079), SITE(45305)); set(s2_39562, NM(1079), t73577, SITE(45306)); t73577; });
}
return undefined;
}
// function 137989
Value w4673(const Call& c) { (void)c;     Value v_39995 = c[0]; 
return element(v_39995, 1.0);
}
// top3 138082
Value f4691(Value s2_40096) { 
return (truthy(get(s2_40096, NM(565), SITE(46066))) ? get(get(s2_40096, NM(565), SITE(46059)), NM(369), SITE(46060)) : (truthy(get(s2_40096, NM(1270), SITE(46065))) ? Value(({ Value t74460 = get(s2_40096, NM(369), SITE(46061)); Jmax(num(t74460), num(get(get(s2_40096, NM(1270), SITE(46062)), NM(369), SITE(46063)))); })) : get(s2_40096, NM(369), SITE(46064))));
}
// body 138492
Value w4751(const Call& c) { (void)c;   const Value at19_40415 = c.fn->held_()[0]; const Value out10_40405 = c.fn->held_()[1]; const Value sg_40411 = c.fn->held_()[2]; const Value lots_40417 = c.fn->held_()[3]; const Value drawn2_40409 = c.fn->held_()[4]; const Value ground8_40408 = c.fn->held_()[5]; const Value off3_40407 = c.fn->held_()[6]; const Value M7_40412 = c.fn->held_()[7]; const Value cols3_40413 = c.fn->held_()[8]; const Value sc_40403 = c.fn->held_()[9];  Value s2_40448 = c[0]; 
const Value t74926 = listOf(f4750(s2_40448, lots_40417, drawn2_40409, ground8_40408, off3_40407, sg_40411, M7_40412, cols3_40413, sc_40403, out10_40405)); Value y02_40449 = element(t74926, 0.0); Value d_40450 = element(t74926, 1.0); Value p_40451 = f4745(Value((num(({ Value t74927 = get(s2_40448, NM(321), SITE(46481)); add(t74927, get(s2_40448, NM(322), SITE(46482))); })) / 2.0)), cols3_40413, sc_40403, M7_40412, sg_40411, out10_40405);
return made(SHAPE(711), {Value(function(w4752, "at", 3, {at19_40415, y02_40449, out10_40405, off3_40407, sg_40411, cols3_40413, sc_40403, M7_40412}, 2)), listed({Value(({ double t74928 = (-num(sg_40411)); (t74928 * num(get(p_40451, NM(126), SITE(46483)))); })), Value((num(sg_40411) * num(get(p_40451, NM(186), SITE(46484)))))}), listed({Value((num(sg_40411) * num(get(p_40451, NM(186), SITE(46485))))), Value((num(sg_40411) * num(get(p_40451, NM(126), SITE(46486)))))}), Value((truthy(({ const Value t74933 = ({ const Value t74932 = get(s2_40448, NM(176), SITE(46490)); truthy(t74932) ? t74932 : Value(equal(get(s2_40448, NM(1870), SITE(46491)), TX(2611))); }); truthy(t74933) ? t74933 : Value(equal(get(s2_40448, NM(1870), SITE(46492)), TX(2299))); })) ? 0.0 : ({ double t74931 = ({ double t74930 = (0.3 + ((num(d_40450) * ({ Value t74929 = get(s2_40448, NM(322), SITE(46487)); (num(t74929) - num(get(s2_40448, NM(321), SITE(46488)))); })) / 14.0)); Jmax(t74930, ((num(y02_40449) - f4749(s2_40448, off3_40407, sg_40411, sc_40403, M7_40412, cols3_40413, out10_40405)) + 0.3)); }); (t74931 + Jmax(0.0, num(get(s2_40448, NM(368), SITE(46489))))); })))});
}
// floodOf 140423
Value f4918(Value w_41566, Value s2_41567, Value dark5_41568) { Globals& G = *now_; 
Value g_41569 = get(w_41566, NM(1933), SITE(47899)); Value e_41570 = (({ double t77062 = std::fabs((num(s2_41567) - num(get(g_41569, NM(103), SITE(47902))))); (t77062 < std::fabs((num(s2_41567) - num(get(g_41569, NM(101), SITE(47903)))))); }) ? get(g_41569, NM(103), SITE(47900)) : get(g_41569, NM(101), SITE(47901))); Value far8_41571 = ({ const Value t77063[] = {w_41566, e_41570}; call(G.lonely_4645, undefined, t77063, uint32_t(2)); }); double a2_41572 = ((num(e_41570) - (truthy(far8_41571) ? 12.0 : 50.0)) - num(s2_41567)); double b_41573 = (num(add(e_41570, Value((truthy(far8_41571) ? 20.0 : 36.0)))) - num(s2_41567));
return (((b_41573 < (-60.0)) || (a2_41572 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41568))), Value(a2_41572), Value(b_41573)}));
}
// picture3 140477
Value f4928(Value sc_41610) { Globals& G = *now_; 
if (!truthy(get(get(sc_41610, NM(268), SITE(47944)), NM(1936), SITE(47945)))) {
{
(void)({ Value t77121 = get(sc_41610, NM(268), SITE(47948)); ({ const Value t77120 = ({ const Value t77118 = get(sc_41610, NM(522), SITE(47946)); ({ const Value t77119[] = {Value(G.W6_4651), Value(G.H5_4652)}; invoke(t77118, NM(1438), SITE(47947), t77119, uint32_t(2)); }); }); set(t77121, NM(1936), t77120, SITE(47949)); t77120; }); });
(void)f4920(sc_41610);
}
}
return get(get(sc_41610, NM(268), SITE(47950)), NM(1936), SITE(47951));
}
// has10 140791
Value f4983(Value X_41977, Value k_41978, Value w_41938) { 
return ({ const Value t77636 = w_41938; ({ const Value t77637[] = {X_41977, Value(function(w4984, "", 1, {k_41978}, 2))}; invoke(t77636, NM(267), SITE(48261), t77637, uint32_t(2)); }); });
}
// function 145090
Value w5232(const Call& c) { (void)c;   const Value side8_42492 = c.fn->held_()[0];  Value v_43414 = c[0]; 
return (truthy(get(side8_42492, NM(390), SITE(49466))) ? ({ const Value t79792 = side8_42492; ({ const Value t79793[] = {v_43414}; invoke(t79792, NM(390), SITE(49465), t79793, uint32_t(1)); }); }) : v_43414);
}
// up6 145144
Value f5253(double d_43504, Box* topH_42545, Value len3_42508, Value m3_43502, Value liftH_42543, Value Ol_42516) { 
return ({ Value t79870 = ({ const Value t79865 = ({ const Value t79864[] = {Value(((num(len3_42508) - num(m3_43502)) + d_43504))}; call(topH_42545->v, undefined, t79864, uint32_t(1)); }); !t79865.none() ? t79865 : f5099(Value(((num(len3_42508) - num(m3_43502)) + d_43504)), Ol_42516, len3_42508); }); add(t79870, ({ const Value t79866 = global(NM(14), SITE(49485)); ({ Arr* t79867 = array(1); spread(t79867, ({ const Value t79868 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79869[] = {Value(function(w5254, "", 1, {liftH_42543, Value(d_43504)}, 2))}; invoke(t79868, NM(16), SITE(49486), t79869, uint32_t(1)); }); })); const Value t79867r = invoke(t79866, NM(130), SITE(49487), t79867->a, uint32_t(t79867->n)); keep(t79867); t79867r; }); })); });
}
// function 145184
Value w5263(const Call& c) { (void)c;     Value q2_43546 = c[0]; 
return Value(equal(get(q2_43546, NM(83), SITE(49505)), TX(144)));
}
// even 146013
Value f5285(Value n3_43648, double m3_43649) { 
if (less(n3_43648, Value(m3_43649), 2)) {
return n3_43648;
}
{ double k_43650 = m3_43649;
for (; (k_43650 > 1.0); (k_43650 = (k_43650 - 1.0))) {
if ((Jmod(num(n3_43648), k_43650) == 0.0)) {
return Value(k_43650);
}
} }
return Value(0.0);
}
// share9 147698
Value f5310(Value c2_43854, Value k_43825) { Globals& G = *now_; 
return ({ const Value t80391 = ({ const Value t80390 = element(G.PAINT3_4405, c2_43854); truthy(t80390) ? t80390 : get(G.PAINT3_4405, NM(613), SITE(49800)); }); ({ const Value t80392[] = {Value(function(w5311, "", 2, {k_43825}, 2))}; invoke(t80391, NM(16), SITE(49801), t80392, uint32_t(1)); }); });
}
// function 154571
Value w5372(const Call& c) { (void)c;   const double v_44457 = num(c.fn->held_()[0]);  Value n3_44458 = c[0]; 
return Value((num(n3_44458) * v_44457));
}
// function 165334
Value w5513(const Call& c) { (void)c;   const Value win3_45403 = c.fn->held_()[0];  Value q2_45408 = c[0]; 
return Value((({ Value t83597 = get(q2_45408, NM(91), SITE(52210)); equal(t83597, get(win3_45403, NM(91), SITE(52211))); }) && !truthy(get(q2_45408, NM(1062), SITE(52212)))));
}
// function 171696
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_46002 = c[0]; 
return ({ const Value t84947[] = {get(({ Value t84948 = G.KITS_130; element(t84948, get(e2_46002, NM(152), SITE(53542))); }), NM(466), SITE(53543))}; call(cap5_45631->v, undefined, t84947, uint32_t(1)); });
}
// function 173206
Value w5765(const Call& c) { (void)c;     Value d_46352 = c[0]; 
return ({ const Value t85748 = get(d_46352, NM(1435), SITE(54369)); truthy(t85748) ? t85748 : Value(0.3); });
}
// needs 173519
Value f5778(Value s2_46419, Value car3_46420, Value et_46421, Value trap_46422, Value mine7_46423) { Globals& G = *now_; if (missing(mine7_46423)) mine7_46423 = Value(true); 
Value c2_46424 = ({ Value t85970 = G.CARS6_5739; element(t85970, get(car3_46420, NM(495), SITE(54527))); }); bool bike3_46425 = equal(get(c2_46424, NM(83), SITE(54528)), TX(772)); Value y_46426 = get(c2_46424, NM(678), SITE(54529)); Value out10_46427 = Value(array());
if (bike3_46425) {
(void)f5779(TX(3358), s2_46419, out10_46427);
}
if (less(et_46421, Value(14.0), 0)) {
(void)f5779(TX(2774), s2_46419, out10_46427);
}
if ((less(et_46421, Value(10.0), 0) || less(trap_46422, Value(217.3), 1))) {
(void)f5779(TX(3359), s2_46419, out10_46427);
}
if (((bike3_46425 || equal(get(c2_46424, NM(83), SITE(54530)), TX(1613))) || equal(get(c2_46424, NM(83), SITE(54531)), TX(766)))) {
return out10_46427;
}
bool spared_46430 = (((less(y_46426, Value(2014.0), 3) && less(et_46421, Value(9.0), 3)) && less(trap_46422, Value(240.0), 2)) || ((less(y_46426, Value(2008.0), 3) && less(et_46421, Value(10.0), 3)) && less(trap_46422, Value(217.3), 2)));
if ((equal(get(get(car3_46420, NM(1845), SITE(54532)), NM(83), SITE(54533)), TX(3360)) && less(et_46421, Value(14.0), 0))) {
(void)f5780(TX(3361), mine7_46423, car3_46420, out10_46427);
}
if (!spared_46430) {
{
if (less(et_46421, Value(12.0), 0)) {
(void)f5780(TX(3362), mine7_46423, car3_46420, out10_46427);
}
if ((less(et_46421, Value(10.0), 0) || less(trap_46422, Value(217.3), 1))) {
(void)f5780(TX(3363), mine7_46423, car3_46420, out10_46427);
} else {
if ((less(et_46421, Value(11.5), 0) && !truthy(get(get(car3_46420, NM(2073), SITE(54534)), NM(2302), SITE(54535))))) {
(void)f5780(TX(3364), mine7_46423, car3_46420, out10_46427);
}
}
}
}
if (less(trap_46422, Value(240.0), 1)) {
(void)f5780(TX(3365), mine7_46423, car3_46420, out10_46427);
}
return out10_46427;
}
Value w5778(const Call& c) { (void)c;  return Value(f5778(c[0], c[1], c[2], c[3], c[4])); }
// age 173639
Value f5793(Value s2_46486, Value car3_46487, Value k_46488) { Globals& G = *now_; 
if (truthy(({ const Value t86094 = get(car3_46487, NM(2181), SITE(54615)); truthy(t86094) ? t86094 : Value(!truthy(({ Value t86093 = G.CARS6_5739; element(t86093, get(car3_46487, NM(495), SITE(54616))); }))); }))) {
return undefined;
}
for (Walk t86095(get(car3_46487, NM(2146), SITE(54617))); t86095.next();) { Value x_46489 = t86095.now();
if (!looseEqual(get(x_46489, NM(127), SITE(54618)), null)) {
(void)({ const double t86098 = Jmin(1.0, num(({ const Value t86096[] = {({ Value t86097 = get(x_46489, NM(127), SITE(54619)); add(t86097, Value((0.035 * num(k_46488)))); })}; call(G.r3_5726, undefined, t86096, uint32_t(1)); }))); set(x_46489, NM(127), Value(t86098), SITE(54620)); t86098; });
}
}
if (truthy(({ const bool t86100 = less(lengthOf(get(car3_46487, NM(2146), SITE(54621)), SITE(54622)), Value(3.0), 0); !t86100 ? Value(t86100) : ({ const Value t86099[] = {s2_46486, Value((0.035 * num(k_46488)))}; call(G.hit_5735, undefined, t86099, uint32_t(2)); }); }))) {
{
Value f3_46490 = ({ const Value t86101[] = {s2_46486, ({ const Value t86103 = ({ const Value t86102[] = {get(car3_46487, NM(495), SITE(54623))}; call(G.canHave_5766, undefined, t86102, uint32_t(1)); }); ({ const Value t86104[] = {Value(function(w5794, "", 1, {car3_46487}, 2))}; invoke(t86103, NM(70), SITE(54624), t86104, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86101, uint32_t(2)); });
if (truthy(f3_46490)) {
(void)({ const Value t86105 = get(car3_46487, NM(2146), SITE(54625)); ({ const Value t86106[] = {made(SHAPE(920), {f3_46490, Value(false), Value(0.1)})}; invoke(t86105, NM(2), SITE(54626), t86106, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5793(const Call& c) { (void)c;  return Value(f5793(c[0], c[1], c[2])); }
// act2 175016
Value w5865(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46726 = c[0]; Value name_46727 = c[1]; Value x_46728 = restArgs(c, 2); 
Value s2_46729 = ({ const Value t86921[] = {s0_46726}; call(global(NM(2202), SITE(55352)), undefined, t86921, uint32_t(1)); });
(void)({ Arr* t86922 = array(3); t86922->push(s2_46729); t86922->push(name_46727); spread(t86922, x_46728); const Value t86922r = call(G.run7_8300, undefined, t86922->a, uint32_t(t86922->n)); keep(t86922); t86922r; });
return s2_46729;
}
// row9 176084
Value f5983(Value r4_47145, Value s2_47103) { Globals& G = *now_; 
return ({ const Value t88871[] = {get(get(r4_47145, NM(806), SITE(57344)), NM(91), SITE(57345)), listed({TX(3932), get(get(r4_47145, NM(806), SITE(57346)), NM(221), SITE(57347))}), made(SHAPE(984), {({ const Value t88872[] = {get(r4_47145, NM(806), SITE(57348)), s2_47103}; call(G.shortly_5976, undefined, t88872, uint32_t(2)); }), get(r4_47145, NM(2343), SITE(57349)), get(r4_47145, NM(442), SITE(57350))})}; call(G.go_5986, undefined, t88871, uint32_t(3)); });
}
Value w5983(const Call& c) { (void)c; const Value s2_47103 = c.fn->held_()[0]; return Value(f5983(c[0], s2_47103)); }
// giveCoupe 176378
Value f6010(Value s2_47191) { Globals& G = *now_; 
if (truthy(({ const bool t88993 = !truthy(element(G.CARS6_5739, 59.0)); t88993 ? Value(t88993) : get(get(s2_47191, NM(2211), SITE(57485)), NM(2404), SITE(57486)); }))) {
return undefined;
}
(void)({ const double t88994 = 1.0; set(get(s2_47191, NM(2211), SITE(57487)), NM(2404), Value(t88994), SITE(57488)); t88994; });
Value c2_47192 = f5774(s2_47191, Value(59.0), Value(0.0));
(void)({ const Value t88995 = global(NM(50), SITE(57489)); ({ const Value t88996[] = {c2_47192, made(SHAPE(978), {TX(2651), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(912), {TX(3357), Value(88.0)})})}; invoke(t88995, NM(55), SITE(57490), t88996, uint32_t(2)); }); });
(void)({ const Value t88997 = get(s2_47191, NM(1512), SITE(57491)); ({ const Value t88998[] = {c2_47192}; invoke(t88997, NM(2), SITE(57492), t88998, uint32_t(1)); }); });
return undefined;
}
Value w6010(const Call& c) { (void)c;  return Value(f6010(c[0])); }
// outBelow 178178
Value f6141(Value c2_47696, Value what_47697, Value ACTS3_47698) { Globals& G = *now_; 
const Value t90079 = c2_47696; needObject(t90079); Value G23_47699 = get(t90079, NM(703), SITE(58164)); Value i1_47700 = ({ const Value t90080 = get(c2_47696, NM(2431), SITE(58165)); !t90080.none() ? t90080 : get(G23_47699, NM(495), SITE(58166)); }); Value i2_47701 = ({ const Value t90081 = get(c2_47696, NM(2432), SITE(58167)); !t90081.none() ? t90081 : get(G23_47699, NM(495), SITE(58168)); }); bool swap4_47702 = equal(what_47697, TX(3019)); double H7_47703 = ({ Value t90084 = element(({ const Value t90082[] = {i1_47700}; call(G.engineSize_2437, undefined, t90082, uint32_t(1)); }), 1.0); Jmax(num(t90084), num((swap4_47702 ? element(({ const Value t90083[] = {i2_47701}; call(G.engineSize_2437, undefined, t90083, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47704 = ({ const Value t90085[] = {G23_47699, Value(H7_47703)}; call(G.highFor_6070, undefined, t90085, uint32_t(2)); }); Value X_47705 = get(G23_47699, NM(2148), SITE(58169)); Value y02_47706 = add(up6_47704, Value(0.2)); double y12_47707 = 0.18; double end2_47708 = (num(get(G23_47699, NM(394), SITE(58170))) - 0.62); double mx_47709 = ((num(get(G23_47699, NM(394), SITE(58171))) - 0.62) - 0.86); Value a2_47710 = (swap4_47702 ? ({ const Value t90086 = ACTS3_47698; ({ const Value t90087[] = {({ Obj* t90088 = object(2); copyInto(t90088, c2_47696); t90088->put(NM(425), TX(3154)); Value{t90088}; })}; invoke(t90086, NM(1997), SITE(58172), t90087, uint32_t(1)); }); }) : null); double T1_47711 = (swap4_47702 ? 3.75 : 9.0);
Value at19_47712 = Value(function(w6142, "at19", 1, {Value(T1_47711), y02_47706, Value(y12_47707), Value(swap4_47702), X_47705, Value(end2_47708), c2_47696, Value(mx_47709), up6_47704, i1_47700, i2_47701}, 2));
if (!swap4_47702) {
return made(SHAPE(1009), {TX(1563), listed({add(get(G23_47699, NM(394), SITE(58173)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t90089 = get(c2_47696, NM(1477), SITE(58174)); truthy(t90089) ? t90089 : get(c2_47696, NM(425), SITE(58175)); }), TX(1563)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4248), Value(0.0), Value(0.5), Value(4.4)})}), at19_47712});
}
return ({ Obj* t90090 = object(6); copyInto(t90090, a2_47710); t90090->put(NM(2426), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t90090->put(NM(210), ({ const Value t90091 = get(a2_47710, NM(210), SITE(58176)); ({ const Value t90092[] = {Value(function(w6146, "", 1, {c2_47696}, 2))}; invoke(t90091, NM(16), SITE(58177), t90092, uint32_t(1)); }); })); t90090->put(NM(603), Value(function(w6147, "view", 1, {G23_47699, a2_47710}, 2))); t90090->put(NM(2424), ({ const Value t90093 = get(a2_47710, NM(2424), SITE(58178)); ({ const Value t90094[] = {Value(function(w6148, "", 1, {}, 2))}; invoke(t90093, NM(70), SITE(58179), t90094, uint32_t(1)); }); })); t90090->put(NM(81), Value(function(w6149, "at", 1, {at19_47712, a2_47710, c2_47696, Value(T1_47711), y02_47706, Value(y12_47707), Value(swap4_47702), X_47705, Value(end2_47708), Value(mx_47709), up6_47704, i1_47700, i2_47701}, 2))); Value{t90090}; });
}
// function 178195
Value w6146(const Call& c) { (void)c;   const Value c2_47696 = c.fn->held_()[0];  const Value t90121 = listOf(c[0]); Value t_47724 = element(t90121, 0.0); Value q2_47725 = element(t90121, 2.0); 
return listed({t_47724, ({ const Value t90122 = get(c2_47696, NM(1477), SITE(58185)); truthy(t90122) ? t90122 : get(c2_47696, NM(425), SITE(58186)); }), q2_47725});
}
// function 178742
Value w6189(const Call& c) { (void)c;   const Value d_47865 = c.fn->held_()[0];  Value q2_47872 = c[0]; 
return Value(double(i32((num(q2_47872) * (0.2 + (0.8 * num(d_47865))))) | i32(0.0)));
}
// function 179383
Value w6234(const Call& c) { (void)c;     Value q2_48066 = c[0]; 
return Value((num(q2_48066) * 0.8));
}
// function 179576
Value w6262(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48145 = c[0]; 
return ({ const Value t91335[] = {p3_48145, made(SHAPE(1035), {TX(4382)})}; call(G.mug_2453, undefined, t91335, uint32_t(2)); });
}
// function 180232
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48199 = c.fn->held_()[0];  Value p2_48260 = c[0]; 
(void)({ const Value t91747 = p2_48260; ({ const Value t91748[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4563)}; invoke(t91747, NM(61), SITE(59031), t91748, uint32_t(5)); }); });
(void)({ const Value t91749 = p2_48260; ({ const Value t91750[] = {TX(4564), Value(0.21), Value(0.185), Value(0.036), TX(4351)}; invoke(t91749, NM(174), SITE(59032), t91750, uint32_t(5)); }); });
{ double n3_48261 = 0.0;
for (; (n3_48261 < 6.0); (n3_48261 = (n3_48261 + 1.0))) {
{
double a2_48262 = (0.05 + (n3_48261 * 0.064));
(void)({ const Value t91752 = p2_48260; ({ const Value t91753[] = {Value(a2_48262), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6160, TX(4161), Value(0.006)}; invoke(t91752, NM(275), SITE(59033), t91753, uint32_t(7)); }); });
if (({ double t91754 = n3_48261; (t91754 < Jmin(6.0, num(get(H7_48199, NM(1512), SITE(59034))))); })) {
{
(void)({ const Value t91755 = p2_48260; ({ const Value t91756[] = {Value(a2_48262), Value(0.115), Value(0.018), Value(0.0), TX(1864), Value(0.006)}; invoke(t91755, NM(171), SITE(59035), t91756, uint32_t(6)); }); });
(void)({ const Value t91757 = p2_48260; ({ const Value t91758[] = {Value((a2_48262 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1900)}; invoke(t91757, NM(61), SITE(59036), t91758, uint32_t(5)); }); });
(void)({ const Value t91759 = p2_48260; ({ const Value t91760[] = {Value((a2_48262 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91761 = listed({TX(4205), TX(1938), TX(4541), TX(4565), TX(4566), TX(2643)}); element(t91761, n3_48261); }), Value(1.0), Value(0.005)}; invoke(t91759, NM(61), SITE(59037), t91760, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 180834
Value w6350(const Call& c) { (void)c;     Value p3_48376 = c[0]; 
return ({ const Value t92116 = p3_48376; ({ const Value t92117[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4657), Value(0.005)}; invoke(t92116, NM(117), SITE(59234), t92117, uint32_t(3)); }); });
}
// view 181368
Value w6367(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48435 = c.fn->held_()[0];  Value t_48438 = c[0]; 
return (less(t_48438, Value(7.2), 0) ? listed({Value((num(X_48435) - 0.1)), Value(1.05), ({ const Value t92293[] = {Value(1.5), Value(1.7), ({ const Value t92294[] = {t_48438, Value(0.0), Value(6.0)}; call(G.S37_6214, undefined, t92294, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92293, uint32_t(3)); })}) : (less(t_48438, Value(10.6), 0) ? listed({Value((num(X_48435) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48435, Value(1.0), Value(1.65)})));
}
// function 181814
Value w6502(const Call& c) { (void)c;   const Value P15_48809 = c.fn->held_()[0];  Value p_48834 = c[0]; 
(void)({ const Value t93006 = p_48834; ({ const Value t93007[] = {glue({TX(89), Value((num(get(P15_48809, NM(12), SITE(59797))) - 0.2)), TX(4737), Value((num(get(P15_48809, NM(186), SITE(59798))) - 2.7)), TX(4738), Value((num(get(P15_48809, NM(186), SITE(59799))) - 1.9)), TX(4739), get(P15_48809, NM(186), SITE(59800)), TX(4740), add(get(P15_48809, NM(595), SITE(59801)), Value(1.0)), TX(4741), Value((num(get(P15_48809, NM(12), SITE(59802))) - 0.2)), TX(4007)}), TX(4742), Value(0.0)}; invoke(t93006, NM(550), SITE(59803), t93007, uint32_t(3)); }); });
return undefined;
}
// paint3 181969
Value f6530(Value c2_48927) { 
Value old3_48928 = ({ const Value t93230 = get(c2_48927, NM(123), SITE(59953)); !t93230.none() ? t93230 : Value(0.0); }); Value wild3_48929 = ({ const bool t93233 = equal(Value(kindOf(get(c2_48927, NM(1227), SITE(59954)))), TX(523)); !t93233 ? Value(t93233) : ({ const Value t93231 = get(c2_48927, NM(1227), SITE(59955)); ({ const Value t93232[] = {TX(4767)}; invoke(t93231, NM(201), SITE(59956), t93232, uint32_t(1)); }); }); });
return ((equal(get(c2_48927, NM(425), SITE(59957)), TX(3158)) && !truthy(wild3_48929)) ? f6531(c2_48927, old3_48928) : f6539(c2_48927, old3_48928, wild3_48929));
}
// drop2 182286
Value f6595(Value c2_49212, Value what_49213) { Globals& G = *now_; 
const Value t93739 = c2_49212; needObject(t93739); Value G23_49214 = get(t93739, NM(703), SITE(60244)); bool lift6_49215 = equal(get(c2_49212, NM(425), SITE(60245)), TX(3160)); double up6_49216 = (lift6_49215 ? 1.62 : 0.0); double F6_49217 = (lift6_49215 ? 0.0 : (-G.DEEP5_6020)); bool engine3_49218 = equal(what_49213, TX(1563)); Value X_49219 = (engine3_49218 ? get(G23_49214, NM(2148), SITE(60246)) : ({ const Value t93740[] = {get(G23_49214, NM(476), SITE(60247)), Value((num(get(G23_49214, NM(186), SITE(60248))) - 1.3)), add(get(G23_49214, NM(186), SITE(60249)), Value(1.3))}; call(G.clamp52_6269, undefined, t93740, uint32_t(3)); })); double y02_49220 = (up6_49216 + (engine3_49218 ? 0.22 : (num(get(G23_49214, NM(796), SITE(60250))) - 0.03))); double y12_49221 = (F6_49217 + (engine3_49218 ? 0.98 : 1.0)); Value mx_49222 = add(X_49219, Value((({ Value t93741 = (engine3_49218 ? X_49219 : get(G23_49214, NM(476), SITE(60251))); less(t93741, get(G23_49214, NM(186), SITE(60252)), 1); }) ? (-0.62) : 0.62))); double dir_49223 = Jsign((num(X_49219) - num(mx_49222))); double k_49224 = (engine3_49218 ? 0.5 : 1.0);
return made(SHAPE(1005), {what_49213, listed({X_49219, Value((lift6_49215 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49213, TX(3006)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49212, NM(425), SITE(60253)), (equal(what_49213, TX(3006)) ? TX(3006) : (equal(what_49213, TX(1563)) ? (equal(get(c2_49212, NM(425), SITE(60254)), TX(3158)) ? TX(4814) : TX(1563)) : TX(3005)))})}), ({ Arr* t93742 = array(3); t93742->push(listed({Value(0.02), TX(4241)})); t93742->push(listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.85)})); spread(t93742, (engine3_49218 ? Value(array()) : listed({listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}))); Value{t93742}; }), Value(function(w6596, "at", 1, {Value(engine3_49218), Value(y02_49220), Value(y12_49221), what_49213, c2_49212, mx_49222, Value(dir_49223), Value(F6_49217), X_49219, Value(up6_49216), Value(lift6_49215), G23_49214}, 0))});
}
// look4 182435
Value f6631(Value c2_49340) { Globals& G = *now_; 
const Value t93949 = c2_49340; needObject(t93949); Value G23_49341 = get(t93949, NM(703), SITE(60358)); Value d_49342 = ({ const Value t93950[] = {G23_49341}; call(G.side7_6279, undefined, t93950, uint32_t(1)); }); double mx_49343 = ({ Value t93952 = ({ const Value t93951[] = {G23_49341}; call(G.lean5_6280, undefined, t93951, uint32_t(1)); }); (num(t93952) - (num(d_49342) * 0.05)); }); bool mix_2_49344 = equal(get(c2_49340, NM(1394), SITE(60359)), TX(2557));
return made(SHAPE(1005), {TX(625), listed({Value((mx_49343 - (num(d_49342) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49340, NM(425), SITE(60360)), (mix_2_49344 ? TX(2557) : TX(2582))})}), listed({listed({Value(0.06), TX(4816)}), listed({Value(3.63), TX(4811)})}), Value(function(w6632, "at", 1, {c2_49340, Value(mix_2_49344), Value(mx_49343), d_49342, G23_49341}, 0))});
}
Value w6631(const Call& c) { (void)c;  return Value(f6631(c[0])); }
// function 183286
Value w6666(const Call& c) { (void)c;   Box* s2_49515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49515->v = Value(Jmod((num(s2_49515->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49515->v) / 2147483647.0));
}
// function 185126
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49779 = num(c.fn->held_()[0]); const bool open11_49804 = truthy(c.fn->held_()[1]); const bool first4_49777 = truthy(c.fn->held_()[2]);  Value p2_49807 = c[0]; 
return ({ const Value t94769[] = {p2_49807, Value(h4_49779), made(SHAPE(1181), {Value(open11_49804), (first4_49777 ? TX(4903) : TX(4904))})}; call(G.trophy_6388, undefined, t94769, uint32_t(3)); });
}
// function 185282
Value w6761(const Call& c) { (void)c;     Value c3_49900 = c[0]; 
return Value(!truthy(get(c3_49900, NM(2160), SITE(61108))));
}
// live 190921
Value w6793(const Call& c) { (void)c;   const double held6_50062 = num(c.fn->held_()[0]);  Value p_50068 = c[0]; Value t_50069 = c[1]; Value q2_50070 = c[2]; 
(void)({ const Value t95342 = p_50068; ({ const Value t95343[] = {Value(4.45), Value(0.12), Value(function(w6794, "", 1, {}, 2)), Value((truthy(held6_50062) ? (-0.05) : 0.34))}; invoke(t95342, NM(664), SITE(61419), t95343, uint32_t(4)); }); });
(void)({ const Value t95344 = q2_50070; ({ const Value t95345[] = {p_50068, t_50069, TX(3234), Value(2.55), (truthy(held6_50062) ? made(SHAPE(1196), {TX(499), Value(1.0)}) : made(SHAPE(1197), {TX(1079), TX(1079), Value(1.0)}))}; invoke(t95344, NM(2204), SITE(61420), t95345, uint32_t(5)); }); });
return undefined;
}
// applyCar 194089
Value f6821(Value load_50146) { Globals& G = *now_; if (missing(load_50146)) load_50146 = Value(true); 
{
Value k_50148 = call(G.seated2_6800, undefined, nullptr, uint32_t(0));
if ((!equal(k_50148, ({ 0.0; undefined; })) && !equal(get(G.S43_6782, NM(495), SITE(61558)), k_50148))) {
{
(void)({ const Value t95525 = k_50148; set(G.S43_6782, NM(495), t95525, SITE(61559)); t95525; });
(void)({ const Value t95526[] = {TX(5045), TX(2), Value(3000.0)}; call(G.say4_8482, undefined, t95526, uint32_t(3)); });
return undefined;
}
}
}
(void)f6815();
(void)call(G.mineNow_6799, undefined, nullptr, uint32_t(0));
if (truthy(load_50146)) {
(void)f6881();
}
Value car3_50147 = ({ Value t95529 = G.S43_6782; ({ const Value t95528 = ({ Value t95527 = get(G.S43_6782, NM(495), SITE(61560)); f6818(t95527, get(G.S43_6782, NM(1225), SITE(61561))); }); set(t95529, NM(1141), t95528, SITE(61562)); t95528; }); });
(void)({ Value t95533 = G.S43_6782; ({ const Value t95532 = ({ const Value t95530 = G.BIKE_6878; ({ const Value t95531[] = {get(G.S43_6782, NM(495), SITE(61563))}; invoke(t95530, NM(443), SITE(61564), t95531, uint32_t(1)); }); }); set(t95533, NM(1905), t95532, SITE(61565)); t95532; }); });
if (!truthy(get(G.S43_6782, NM(680), SITE(61566)))) {
(void)({ const Value t95534 = G.store4_5148; ({ const Value t95535[] = {TX(2743), get(G.S43_6782, NM(495), SITE(61567))}; invoke(t95534, NM(76), SITE(61568), t95535, uint32_t(2)); }); });
}
(void)({ const Value t95536 = G.U_21; ({ const Value t95537[] = {get(get(G.S43_6782, NM(233), SITE(61569)), NM(1082), SITE(61570)), ({ Value t95538 = G.cars5_6760; element(t95538, get(G.S43_6782, NM(495), SITE(61571))); })}; invoke(t95536, NM(76), SITE(61572), t95537, uint32_t(2)); }); });
(void)({ Value t95540 = G.mini_6770; ({ const Value t95539 = call(G.sideWant_6998, undefined, nullptr, uint32_t(0)); set(t95540, NM(2536), t95539, SITE(61573)); t95539; }); });
for (Walk t95541(listed({G.tach_6768, G.mini_6770, G.chan_6769, G.traces2_6771, G.cyl_6772})); t95541.next();) { Value g_50149 = t95541.now();
(void)({ const Value t95542 = g_50149; ({ const Value t95543[] = {car3_50147, get(get(car3_50147, NM(2358), SITE(61574)), NM(2007), SITE(61575))}; invoke(t95542, NM(2537), SITE(61576), t95543, uint32_t(2)); }); });
}
(void)({ Value t95545 = G.chan_6769; ({ const Value t95544 = (truthy(get(get(G.mini_6770, NM(103), SITE(61578)), NM(4), SITE(61579))) ? get(G.mini_6770, NM(112), SITE(61577)) : null); set(t95545, NM(432), t95544, SITE(61580)); t95544; }); });
(void)({ const Value t95546 = G.curve8_6773; ({ const Value t95547[] = {car3_50147, get(car3_50147, NM(2065), SITE(61581)), get(car3_50147, NM(2101), SITE(61582))}; invoke(t95546, NM(76), SITE(61583), t95547, uint32_t(3)); }); });
(void)({ const Value t95548 = G.strip5_6774; ({ const Value t95549[] = {get(G.S43_6782, NM(495), SITE(61584)), car3_50147, get(car3_50147, NM(1561), SITE(61585))}; invoke(t95548, NM(2537), SITE(61586), t95549, uint32_t(3)); }); });
(void)({ const Value t95550 = G.stage_6775; ({ const Value t95551[] = {get(G.S43_6782, NM(495), SITE(61587)), car3_50147}; invoke(t95550, NM(2537), SITE(61588), t95551, uint32_t(2)); }); });
(void)({ Value t95554 = ({ const Value t95552[] = {TX(5046)}; call(G.__6755, undefined, t95552, uint32_t(1)); }); ({ const Value t95553 = get(car3_50147, NM(91), SITE(61589)); set(t95554, NM(109), t95553, SITE(61590)); t95553; }); });
(void)({ Value t95559 = ({ const Value t95557[] = {TX(5047)}; call(G.__6755, undefined, t95557, uint32_t(1)); }); ({ const Value t95558 = (truthy(({ const Value t95556 = get(G.S43_6782, NM(680), SITE(61595)); !truthy(t95556) ? t95556 : Value(!truthy(get(get(G.S43_6782, NM(680), SITE(61596)), NM(2193), SITE(61597)))); })) ? ({ const Value t95555 = G.runs4_7107; invoke(t95555, NM(107), SITE(61591), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6782, NM(1225), SITE(61593)), TX(3062)) || equal(get(G.S43_6782, NM(1225), SITE(61594)), TX(52))) ? TX(2) : get(car3_50147, NM(1994), SITE(61592)))); set(t95559, NM(109), t95558, SITE(61598)); t95558; }); });
(void)({ const Value t95560 = get(G.body2_6756, NM(18), SITE(61599)); ({ const Value t95561[] = {TX(5048), Value(!!truthy(get(G.S43_6782, NM(680), SITE(61600))))}; invoke(t95560, NM(19), SITE(61601), t95561, uint32_t(2)); }); });
(void)({ const Value t95562 = get(G.body2_6756, NM(18), SITE(61602)); ({ const Value t95563[] = {TX(5049), Value(!truthy(get(get(G.S43_6782, NM(233), SITE(61603)), NM(91), SITE(61604))))}; invoke(t95562, NM(19), SITE(61605), t95563, uint32_t(2)); }); });
if (({ Value t95564 = G.wasCar_7000; !equal(t95564, get(G.S43_6782, NM(495), SITE(61606))); })) {
{
if (less(G.wasCar_7000, Value(0.0), 3)) {
(void)call(G.showName_7001, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_7000 = get(G.S43_6782, NM(495), SITE(61607)));
}
}
if ((!equal(get(G.S43_6782, NM(1225), SITE(61608)), TX(3062)) && G.handSelf_6884)) {
{
(void)(G.handSelf_6884 = false);
(void)({ const Value t95565[] = {Value(false)}; call(G.hand6_6885, undefined, t95565, uint32_t(1)); });
}
}
if (truthy(load_50146)) {
{
(void)f6823(car3_50147);
(void)call(G.parkIt_6900, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95566 = G.host4_6763; ({ const Value t95567[] = {TX(3302), made(SHAPE(1208), {get(get(car3_50147, NM(2358), SITE(61609)), NM(979), SITE(61610)), get(get(car3_50147, NM(2358), SITE(61611)), NM(62), SITE(61612))})}; invoke(t95566, NM(2538), SITE(61613), t95567, uint32_t(2)); }); });
(void)({ const Value t95568 = G.host4_6763; ({ const Value t95569[] = {TX(5050), made(SHAPE(1209), {get(car3_50147, NM(2358), SITE(61614)), get(car3_50147, NM(2068), SITE(61615))})}; invoke(t95568, NM(2538), SITE(61616), t95569, uint32_t(2)); }); });
}
}
(void)f6829();
(void)f6837();
(void)f6871();
return undefined;
}
Value w6821(const Call& c) { (void)c;  return Value(f6821(c[0])); }
// function 194689
Value w6844(const Call& c) { (void)c;     Value n3_50236 = c[0]; 
return add(n3_50236, TX(2883));
}
// tailed 195682
Value f6858() { Globals& G = *now_; 
Value s2_50286 = (equal(get(G.S43_6782, NM(603), SITE(62234)), TX(52)) ? get(G.strip5_6774, NM(103), SITE(62232)) : get(G.tour_7099, NM(103), SITE(62233))); Value on14_50287 = ({ const Value t96125 = ({ const Value t96123 = get(G.body2_6756, NM(18), SITE(62235)); ({ const Value t96124[] = {TX(2594)}; invoke(t96123, NM(2096), SITE(62236), t96124, uint32_t(1)); }); }); !truthy(t96125) ? t96125 : Value(!truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0)))); }); Value r4_50288 = (truthy(on14_50287) ? ({ const Value t96126 = get(s2_50286, NM(605), SITE(62237)); invoke(t96126, NM(11), SITE(62238), nullptr, uint32_t(0)); }) : null); Value n3_50289 = (!truthy(on14_50287) ? Value(0.0) : (less(get(r4_50288, NM(42), SITE(62243)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t96128 = ({ Value t96127 = global(NM(10), SITE(62239)); (num(t96127) - num(get(r4_50288, NM(2095), SITE(62240)))); }); add(Value(t96128), get(G.HUD_71, NM(394), SITE(62241))); }))))) : get(G.HUD_71, NM(394), SITE(62242))));
if (equal(n3_50289, get(G.HUD_71, NM(394), SITE(62244)))) {
return undefined;
}
(void)({ const Value t96129 = n3_50289; set(G.HUD_71, NM(394), t96129, SITE(62245)); t96129; });
(void)({ const Value t96130 = get(G.body2_6756, NM(22), SITE(62246)); ({ const Value t96131[] = {TX(5123), add(n3_50289, TX(8))}; invoke(t96130, NM(23), SITE(62247), t96131, uint32_t(2)); }); });
(void)({ Value t96134 = G.tour_7099; ({ const double t96133 = ({ const double t96132 = 0.0; set(G.strip5_6774, NM(1823), Value(t96132), SITE(62248)); t96132; }); set(t96134, NM(1823), Value(t96133), SITE(62249)); t96133; }); });
(void)({ const Value t96135 = get(G.tour_7099, NM(103), SITE(62250)); invoke(t96135, NM(1961), SITE(62251), nullptr, uint32_t(0)); });
(void)({ const Value t96136 = get(G.strip5_6774, NM(103), SITE(62252)); invoke(t96136, NM(1961), SITE(62253), nullptr, uint32_t(0)); });
return undefined;
}
// clock7 197607
Value f6906(Value t_50416) { Globals& G = *now_; 
Value time_50417 = ({ const Value t96924 = ({ const Value t96923 = get(get(G.S43_6782, NM(617), SITE(63095)), NM(2104), SITE(63096)); !t96923.none() ? t96923 : get(t_50416, NM(2624), SITE(63097)); }); ({ const Value t96925[] = {Value((truthy(get(get(G.S43_6782, NM(617), SITE(63098)), NM(2104), SITE(63099))) ? 3.0 : 2.0))}; invoke(t96924, NM(437), SITE(63100), t96925, uint32_t(1)); }); }); Value r4_50418 = call(G.rivalData_6815, undefined, nullptr, uint32_t(0)); Value R6_50419 = get(G.HUD_71, NM(617), SITE(63101)); Value up__50420 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50421 = TX(2);
(void)({ const Value t96926[] = {r4_50418}; call(G.beside7_7185, undefined, t96926, uint32_t(1)); });
if (truthy(({ const Value t96930 = ({ const Value t96928 = ({ const Value t96927 = r4_50418; !truthy(t96927) ? t96927 : Value(less(get(t_50416, NM(1913), SITE(63102)), Value(2.0), 3)); }); !truthy(t96928) ? t96928 : Value(less(get(t_50416, NM(1912), SITE(63103)), Value(1.0), 1)); }); !truthy(t96930) ? t96930 : Value(!truthy(({ const Value t96929 = get(r4_50418, NM(1015), SITE(63104)); !truthy(t96929) ? t96929 : Value(less(lengthOf(get(r4_50418, NM(1912), SITE(63105)), SITE(63106)), Value(2.0), 0)); }))); }))) {
{
Value g_50422 = get(r4_50418, NM(1912), SITE(63107)); Value FIN_50423 = get(get(get(G.S43_6782, NM(1141), SITE(63108)), NM(1561), SITE(63109)), NM(1853), SITE(63110)); double p_50424 = Jmin(num(get(t_50416, NM(1912), SITE(63111))), num(FIN_50423));
if ((looseEqual(get(get(G.S43_6782, NM(617), SITE(63112)), NM(359), SITE(63113)), null) || less(get(t_50416, NM(1912), SITE(63114)), FIN_50423, 0))) {
{
double k_50426 = 1.0;
while ((({ double t96931 = k_50426; (t96931 < (num(lengthOf(g_50422, SITE(63115))) - 1.0)); }) && less(element(g_50422, k_50426), Value(p_50424), 0))) {
(k_50426 = (k_50426 + 1.0));
}
(void)({ Value t96939 = get(G.S43_6782, NM(617), SITE(63118)); ({ const double t96938 = ({ double t96937 = ({ Value t96933 = get(t_50416, NM(97), SITE(63116)); (num(t96933) - num(({ const Value t96932 = get(r4_50418, NM(1074), SITE(63117)); truthy(t96932) ? t96932 : Value(0.0); }))); }); (t96937 - (({ double t96936 = (k_50426 - 1.0); (t96936 + ({ double t96935 = (p_50424 - num(element(g_50422, (k_50426 - 1.0)))); (t96935 / Jmax(0.01, ({ Value t96934 = element(g_50422, k_50426); (num(t96934) - num(element(g_50422, (k_50426 - 1.0)))); }))); })); }) / 10.0)); }); set(t96939, NM(359), Value(t96938), SITE(63119)); t96938; }); });
}
}
Value d_50425 = get(get(G.S43_6782, NM(617), SITE(63120)), NM(359), SITE(63121));
(void)(s2_50421 = glue({(truthy(({ const Value t96942 = get(r4_50418, NM(1015), SITE(63123)); !truthy(t96942) ? t96942 : Value(less(d_50425, Value((-9.99)), 0)); })) ? TX(5246) : glue({({ const Value t96940 = Value(std::fabs(num(d_50425))); ({ const Value t96941[] = {Value(2.0)}; invoke(t96940, NM(437), SITE(63122), t96941, uint32_t(1)); }); }), TX(5075), (less(d_50425, Value(0.0), 0) ? TX(5247) : TX(2906))})), TX(67), ({ const Value t96944 = get(G.S43_6782, NM(617), SITE(63126)); Value t96943 = get(t96944, NM(425), SITE(63124)); if (!truthy(t96943)) { t96943 = (equal(get(r4_50418, NM(91), SITE(63130)), TX(5055)) ? TX(5248) : (truthy(({ const Value t96945 = get(G.S43_6782, NM(680), SITE(63128)); truthy(t96945) ? t96945 : get(r4_50418, NM(1015), SITE(63129)); })) ? get(r4_50418, NM(91), SITE(63127)) : TX(5249))); set(t96944, NM(425), t96943, SITE(63125)); } t96943; })}));
}
}
(void)({ Value t96947 = G.ck_7183; ({ const Value t96946 = (equal(get(t_50416, NM(1913), SITE(63131)), Value(1.0)) ? TX(5250) : (truthy(up__50420) ? TX(2) : time_50417)); set(t96947, NM(109), t96946, SITE(63132)); t96946; }); });
(void)({ Value t96949 = G.cs_7184; ({ const Value t96948 = (truthy(up__50420) ? TX(2) : s2_50421); set(t96949, NM(109), t96948, SITE(63133)); t96948; }); });
(void)({ const Value t96950 = get(G.cs_7184, NM(18), SITE(63134)); ({ const Value t96951[] = {TX(272), Value((!equal(s2_50421, TX(2)) && less(get(get(G.S43_6782, NM(617), SITE(63135)), NM(359), SITE(63136)), Value(0.0), 3)))}; invoke(t96950, NM(19), SITE(63137), t96951, uint32_t(2)); }); });
(void)({ const Value t96952 = time_50417; set(R6_50419, NM(502), t96952, SITE(63138)); t96952; });
(void)({ const Value t96955 = (truthy(s2_50421) ? ({ const Value t96953 = Value(std::fabs(num(get(get(G.S43_6782, NM(617), SITE(63139)), NM(359), SITE(63140))))); ({ const Value t96954[] = {Value(2.0)}; invoke(t96953, NM(437), SITE(63141), t96954, uint32_t(1)); }); }) : TX(2)); set(R6_50419, NM(359), t96955, SITE(63142)); t96955; });
(void)({ const bool t96956 = (!equal(s2_50421, TX(2)) && less(get(get(G.S43_6782, NM(617), SITE(63143)), NM(359), SITE(63144)), Value(0.0), 3)); set(R6_50419, NM(1503), Value(t96956), SITE(63145)); t96956; });
return undefined;
}
// send 198074
Value w6912(const Call& c) { Globals& G = *now_; (void)c;     Value k_50490 = c[0]; Value v_50491 = c[1]; 
return ({ const Value t97553 = G.host4_6763; ({ const Value t97554[] = {TX(3009), made(SHAPE(1211), {k_50490, v_50491})}; invoke(t97553, NM(2538), SITE(63837), t97554, uint32_t(2)); }); });
}
// done 198316
Value w6926(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50515 = c.fn->held_()[0];  Value level2_50518 = c[0]; 
(void)(G.hello_7003 = null);
(void)({ const Value t97854[] = {Value(1.0)}; call(G.greeted_5149, undefined, t97854, uint32_t(1)); });
(void)({ const Value t97855 = G.store4_5148; ({ const Value t97856[] = {TX(5361), Value(0.0)}; invoke(t97855, NM(76), SITE(64161), t97856, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6782, NM(2576), SITE(64162)), NM(1232), SITE(64163)))) {
(void)({ const Value t97857 = G.tilt_7004; ({ const Value t97858[] = {Value(false)}; invoke(t97857, NM(76), SITE(64164), t97858, uint32_t(1)); }); });
}
if (!equal(level2_50518, null)) {
{
(void)f6863(level2_50518, Value(true));
(void)f6871();
}
}
if (truthy(runs5_50515)) {
{
(void)({ const Value t97859 = G.host4_6763; ({ const Value t97860[] = {({ const Value t97861 = get(global(NM(5), SITE(64165)), NM(1162), SITE(64166)); truthy(t97861) ? t97861 : get(G.halt_6973, NM(220), SITE(64167)); })}; invoke(t97859, NM(1573), SITE(64168), t97860, uint32_t(1)); }); });
if (truthy(({ const bool t97862 = !truthy(get(global(NM(5), SITE(64169)), NM(1162), SITE(64170))); !t97862 ? Value(t97862) : call(G.stands4_6892, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6900, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97863[] = {(truthy(get(G.pad2_7170, NM(220), SITE(64171))) ? call(G.first3_7155, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7151, undefined, t97863, uint32_t(1)); });
return undefined;
}
// PANELS 23
Value w6942(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// tankOf 121
Value w6964(const Call& c) { (void)c;     Value v_50565 = c[0]; 
double max13_50566 = (less(get(v_50565, NM(2528), SITE(64260)), Value(7000.0), 1) ? 300.0 : (less(get(v_50565, NM(778), SITE(64259)), Value(25.0), 1) ? 180.0 : (less(get(v_50565, NM(2528), SITE(64258)), Value(140.0), 0) ? 6.0 : (less(get(v_50565, NM(2528), SITE(64257)), Value(420.0), 0) ? 17.0 : (less(get(v_50565, NM(2528), SITE(64256)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1258), {({ const Value t97967 = get(v_50565, NM(775), SITE(64261)); truthy(t97967) ? t97967 : Value(max13_50566); }), Value(Jmin(num(({ const Value t97968 = get(v_50565, NM(775), SITE(64262)); truthy(t97968) ? t97968 : Value(max13_50566); })), Jround((max13_50566 * 0.25))))});
}
// peaks 464
Value w6988(const Call& c) { (void)c;     Value d_50635 = c[0]; 
return ({ const Value t98310 = listed({Value(0.0), Value(1.0)}); ({ const Value t98311[] = {Value(function(w6989, "", 1, {d_50635}, 2))}; invoke(t98310, NM(16), SITE(64639), t98311, uint32_t(1)); }); });
}
// function 548
Value w7003(const Call& c) { Globals& G = *now_; (void)c;     const Value t98413 = listOf(c[0]); Value n3_50687 = element(t98413, 0.0); Value l_50688 = element(t98413, 1.0); 
return listed({n3_50687, ({ const Value t98414 = l_50688; ({ const Value t98415[] = {G.read_62}; invoke(t98414, NM(16), SITE(64726), t98415, uint32_t(1)); }); })});
}
// wear 910
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value x_50925 = c[0]; Value name_50926 = c[1]; Value l_50927 = c[2]; Value y_50928 = c[3]; Value w_50929 = c[4]; Value v_50930 = c[5]; 
Value c2_50931 = (less(v_50930, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(65117)) : (less(v_50930, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65118)) : get(G.C_30, NM(24), SITE(65119))));
(void)({ const Value t98892[] = {x_50925, name_50926, l_50927, Value((num(y_50928) - 18.2)), Value(11.5), TX(2922)}; call(G.label_60, undefined, t98892, uint32_t(6)); });
(void)({ double t98894 = (num(y_50928) - 4.5); Value t98895 = ({ const Value t98893[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98893, uint32_t(2)); }); f4(x_50925, Value(std::ceil(num(v_50930))), l_50927, Value(t98894), t98895, (equal(c2_50931, get(G.C_30, NM(211), SITE(65121))) ? get(G.C_30, NM(39), SITE(65120)) : c2_50931), TX(13)); });
(void)({ const Value t98896 = TX(5447); set(x_50925, NM(27), t98896, SITE(65122)); t98896; });
(void)({ const Value t98897 = x_50925; ({ const Value t98898[] = {l_50927, y_50928, w_50929, Value(2.0)}; invoke(t98897, NM(46), SITE(65123), t98898, uint32_t(4)); }); });
(void)({ const Value t98899 = c2_50931; set(x_50925, NM(27), t98899, SITE(65124)); t98899; });
(void)({ const Value t98900 = x_50925; ({ const Value t98901[] = {l_50927, y_50928, Value((num(w_50929) * num(({ const Value t98902[] = {Value((num(v_50930) / 100.0))}; call(G.clamp_34, undefined, t98902, uint32_t(1)); })))), Value(2.0)}; invoke(t98900, NM(46), SITE(65125), t98901, uint32_t(4)); }); });
(void)({ const Value t98903 = get(G.C_30, NM(39), SITE(65126)); set(x_50925, NM(27), t98903, SITE(65127)); t98903; });
(void)({ const Value t98904 = x_50925; ({ const Value t98905[] = {Value((num(add(l_50927, Value((num(w_50929) * num(({ const Value t98906[] = {Value((num(v_50930) / 100.0))}; call(G.clamp_34, undefined, t98906, uint32_t(1)); })))))) - 1.0)), Value((num(y_50928) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98904, NM(46), SITE(65128), t98905, uint32_t(4)); }); });
return undefined;
}
// function 1143
Value w7110(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_51063 = num(c.fn->held_()[0]); const double foot8_51067 = num(c.fn->held_()[1]); const Value t_51055 = c.fn->held_()[2]; const Value cw_51062 = c.fn->held_()[3]; const Value x_51056 = c.fn->held_()[4]; const Value row9_51061 = c.fn->held_()[5]; const Value h4_51059 = c.fn->held_()[6]; const double L5_51060 = num(c.fn->held_()[7]); const Value w_51058 = c.fn->held_()[8]; const double y02_51064 = num(c.fn->held_()[9]);  const Value t99255 = listOf(c[0]); Value k_51094 = element(t99255, 0.0); Value unit5_51095 = element(t99255, 2.0); Value dec_51096 = element(t99255, 3.0); Value top3_51097 = element(t99255, 4.0); Value warn_51098 = element(t99255, 5.0); Value alarm_51099 = element(t99255, 6.0); Value t99256 = element(t99255, 7.0); if (t99256.undef()) t99256 = Value(0.0); Value low9_51100 = t99256; Value t99257 = element(t99255, 8.0); if (t99257.undef()) t99257 = Value(1.0); Value mul3_51101 = t99257; Value t99258 = element(t99255, 9.0); if (t99258.undef()) t99258 = Value(0.0); Value plus2_51102 = t99258; Value i_51103 = c[1]; 
const Value t99259 = listOf(f7103(i_51103, row9_51061, cw_51062, h4_51059, ch2_51063, L5_51060, w_51058, y02_51064)); Value px3_51104 = element(t99259, 0.0); Value py2_51105 = element(t99259, 1.0); double y_51106 = (num(add(py2_51105, Value(ch2_51063))) - foot8_51067); Value v_51107 = add(Value((num(({ const Value t99260 = element(t_51055, k_51094); !t99260.none() ? t99260 : Value(0.0); })) * num(mul3_51101))), plus2_51102); double p_51109 = f7111(v_51107, low9_51100, top3_51097, cw_51062); double z_51110 = f7111((less(low9_51100, Value(0.0), 0) ? Value(0.0) : low9_51100), low9_51100, top3_51097, cw_51062); Value c2_51111 = ({ const Value t99261[] = {k_51094, v_51107, warn_51098, alarm_51099}; call(G.worry_119, undefined, t99261, uint32_t(4)); });
(void)({ const Value t99265 = (truthy(({ const Value t99263 = G.RUN_91; ({ const Value t99264[] = {k_51094}; invoke(t99263, NM(443), SITE(65502), t99264, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99262[] = {c2_51111}; call(G.still_115, undefined, t99262, uint32_t(1)); })); set(x_51056, NM(30), t99265, SITE(65503)); t99265; });
(void)({ const Value t99266 = c2_51111; set(x_51056, NM(27), t99266, SITE(65504)); t99266; });
(void)({ const Value t99267 = x_51056; ({ const Value t99268[] = {add(px3_51104, Value(Jmin(p_51109, z_51110))), Value(y_51106), Value(std::fabs((p_51109 - z_51110))), Value(2.0)}; invoke(t99267, NM(46), SITE(65505), t99268, uint32_t(4)); }); });
(void)({ const Value t99269 = get(G.C_30, NM(39), SITE(65506)); set(x_51056, NM(27), t99269, SITE(65507)); t99269; });
(void)({ const Value t99270 = x_51056; ({ const Value t99271[] = {Value((num(add(px3_51104, Value(p_51109))) - 1.0)), Value((y_51106 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99270, NM(46), SITE(65508), t99271, uint32_t(4)); }); });
(void)({ Value t99276 = ({ const Value t99272[] = {({ const Value t99273 = get(self, NM(989), SITE(65509)); ({ const Value t99274[] = {k_51094, v_51107, Value((num(top3_51097) - num(low9_51100))), dec_51096}; invoke(t99273, NM(81), SITE(65510), t99274, uint32_t(4)); }); }), dec_51096}; call(G.fix_32, undefined, t99272, uint32_t(2)); }); Value t99277 = add(px3_51104, Value(1.2)); Value t99278 = ({ const Value t99275[] = {element(get(self, NM(2715), SITE(65511)), i_51103), Value(600.0)}; call(G.F_31, undefined, t99275, uint32_t(2)); }); f4(x_51056, t99276, t99277, Value((y_51106 - 5.0)), t99278, (equal(c2_51111, get(G.C_30, NM(211), SITE(65513))) ? get(G.C_30, NM(39), SITE(65512)) : c2_51111), TX(13)); });
return undefined;
}
// speedo 1559
Value f7170(Value p_51447, double x_51448, double y_51449, double r4_51450, Value max13_51451, Value o_51452, Value figured_51372, Value LEAN0_51362, Value U2_51353) { if (missing(o_51452)) o_51452 = Value(object()); 
Value top3_51453 = f7162(max13_51451, U2_51353); Value a0_51454 = ({ const Value t99874 = get(o_51452, NM(2744), SITE(66019)); !t99874.none() ? t99874 : Value((-130.0)); }); Value a1_51455 = ({ const Value t99875 = get(o_51452, NM(2745), SITE(66020)); !t99875.none() ? t99875 : Value(130.0); }); double q2_51456 = 0.6; double h4_51457 = Jmax((r4_51450 * 0.15), (7.0 / num(get(p_51447, NM(152), SITE(66021))))); double room9_51458 = (((((num(a1_51455) - num(a0_51454)) / 180.0) * M_PI) * r4_51450) * q2_51456); Value every2_51459 = ({ const Value t99878 = ({ const Value t99876 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99877[] = {Value(function(w7171, "", 1, {Value(room9_51458), top3_51453, Value(h4_51457)}, 2))}; invoke(t99876, NM(208), SITE(66022), t99877, uint32_t(1)); }); }); truthy(t99878) ? t99878 : Value(100.0); });
(void)({ const Value t99879[] = {p_51447, Value(x_51448), Value(y_51449), Value((r4_51450 * 0.92)), max13_51451, made(SHAPE(1296), {a0_51454, a1_51455, every2_51459, Value(h4_51457), ({ const Value t99880 = get(o_51452, NM(190), SITE(66023)); truthy(t99880) ? t99880 : TX(5520); }), LEAN0_51362, Value((q2_51456 / 0.92)), get(o_51452, NM(1761), SITE(66024)), get(o_51452, NM(481), SITE(66025)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51450 * 0.042)), Value((r4_51450 * 0.024))}), Value(0.38)})}; call(figured_51372, undefined, t99879, uint32_t(6)); });
return undefined;
}
// function 2742
Value w7262(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52068 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52073 = c.fn->held_()[3]; const Value hub2_52074 = c.fn->held_()[4];  Value f3_52075 = c[0]; Value i_52076 = c[1]; 
const Value t101650 = listOf(element(get(self, NM(1257), SITE(67058)), i_52076)); Value x_52077 = element(t101650, 0.0); Value y_52078 = element(t101650, 1.0); double r4_52079 = (less(i_52076, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101651 = p_52068; ({ const Value t101652[] = {x_52077, add(y_52078, Value(6.0)), ({ const Value t101653[] = {Value(((-60.0) + (120.0 * num(({ const Value t101654[] = {f3_52075, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101654, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101653, uint32_t(1)); }), TX(5565), Value(r4_52079), Value(2.0), N8_52073, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101651, NM(1516), SITE(67059), t101652, uint32_t(9)); }); });
(void)({ const Value t101655 = p_52068; ({ const Value t101656[] = {x_52077, add(y_52078, Value(6.0)), Value(3.0), hub2_52074}; invoke(t101655, NM(349), SITE(67060), t101656, uint32_t(4)); }); });
return undefined;
}
// function 4698
Value w7394(const Call& c) { (void)c;   const Value g_52979 = c.fn->held_()[0];  Value s2_52980 = c[0]; 
return ({ const Value t103588 = g_52979; ({ Arr* t103589 = array(1); spread(t103589, s2_52980); const Value t103589r = invoke(t103588, NM(45), SITE(68226), t103589->a, uint32_t(t103589->n)); keep(t103589); t103589r; }); });
}
// wood 4717
Value w7399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52996 = c[0]; Value t_52997 = c[1]; Value w_52998 = c[2]; Value h4_52999 = c[3]; Value r4_53000 = c[4]; Value dark5_53001 = c[5]; Value light5_53002 = c[6]; Value t103611 = c[7]; if (t103611.undef()) t103611 = Value(5.0); Value seed2_53003 = t103611; 
Value x_53004 = get(self, NM(7), SITE(68240));
(void)({ const Value t103612 = self; ({ const Value t103613[] = {l_52996, t_52997, w_52998, h4_52999, r4_53000, ({ const Value t103614 = self; ({ const Value t103615[] = {l_52996, t_52997, add(l_52996, Value((num(w_52998) * 0.3))), add(t_52997, h4_52999), light5_53002, dark5_53001, light5_53002, dark5_53001}; invoke(t103614, NM(335), SITE(68241), t103615, uint32_t(8)); }); })}; invoke(t103612, NM(476), SITE(68242), t103613, uint32_t(6)); }); });
(void)({ const Value t103616 = x_53004; invoke(t103616, NM(35), SITE(68243), nullptr, uint32_t(0)); });
(void)({ const Value t103617 = x_53004; invoke(t103617, NM(121), SITE(68244), nullptr, uint32_t(0)); });
Box* s2_53005 = box(seed2_53003);

{ double i_53007 = 0.0;
for (; (i_53007 < 46.0); (i_53007 = (i_53007 + 1.0))) {
{
Value y_53008 = add(t_52997, Value(((num(h4_52999) * i_53007) / 45.0))); double a2_53009 = (2.0 + (f7400(s2_53005) * 5.0)); double f3_53010 = (0.02 + (f7400(s2_53005) * 0.03)); double p_53011 = (f7400(s2_53005) * 9.0);
(void)({ const Value t103619 = (truthy(double(i32(i_53007) & i32(1.0))) ? TX(6152) : TX(6153)); set(x_53004, NM(289), t103619, SITE(68245)); t103619; });
(void)({ const double t103620 = (0.5 + (f7400(s2_53005) * 1.6)); set(x_53004, NM(290), Value(t103620), SITE(68246)); t103620; });
(void)({ const Value t103621 = x_53004; invoke(t103621, NM(119), SITE(68247), nullptr, uint32_t(0)); });
{ Value q2_53012 = l_52996;
for (; ({ Value t103623 = q2_53012; less(t103623, add(l_52996, w_52998), 2); }); (void)(q2_53012 = add(q2_53012, Value(5.0)))) {
(void)({ const Value t103624 = x_53004; ({ const Value t103625[] = {q2_53012, ({ Value t103626 = add(y_53008, Value((std::sin(((num(q2_53012) * f3_53010) + p_53011)) * a2_53009))); add(t103626, Value(((std::sin((((num(q2_53012) * f3_53010) * 2.7) + (p_53011 * 2.0))) * a2_53009) * 0.4))); })}; invoke(t103624, NM(276), SITE(68248), t103625, uint32_t(2)); }); });
} }
(void)({ const Value t103627 = x_53004; invoke(t103627, NM(291), SITE(68249), nullptr, uint32_t(0)); });
}
} }
{ double i_53013 = 0.0;
for (; (i_53013 < 9.0); (i_53013 = (i_53013 + 1.0))) {
{
Value px3_53014 = add(l_52996, Value((f7400(s2_53005) * num(w_52998)))); Value py2_53015 = add(t_52997, Value((f7400(s2_53005) * num(h4_52999)))); double q2_53016 = (2.0 + (f7400(s2_53005) * 4.0));
{ double j_53017 = 3.0;
for (; (j_53017 > 0.0); (j_53017 = (j_53017 - 1.0))) {
(void)({ const Value t103630 = self; ({ const Value t103631[] = {px3_53014, py2_53015, Value(((q2_53016 * j_53017) * 0.7)), Value(0.8), glue({TX(6154), Value((0.5 - (j_53017 * 0.1))), TX(22)})}; invoke(t103630, NM(48), SITE(68250), t103631, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103632 = x_53004; invoke(t103632, NM(40), SITE(68251), nullptr, uint32_t(0)); });
return undefined;
}
// live 5901
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value p_53597 = c[0]; Value S44_53598 = c[1]; Value D11_53599 = c[2]; Value v_53600 = c[3]; 
Value J4_53601 = made(SHAPE(1367), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105418 = p_53597; ({ const Value t105419[] = {get(v_53600, NM(38), SITE(69394)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105420 = v_53600; ({ const Value t105421[] = {TX(6428), TX(6436)}; invoke(t105420, NM(190), SITE(69395), t105421, uint32_t(2)); }); }), ({ Obj* t105422 = object(2); copyInto(t105422, J4_53601); t105422->put(NM(1961), Value(32.0)); Value{t105422}; })}; invoke(t105418, NM(2746), SITE(69396), t105419, uint32_t(6)); }); });
(void)({ const Value t105423 = p_53597; ({ const Value t105424[] = {get(v_53600, NM(1114), SITE(69397)), Value(14.0), Value(73.0), Value(20.0), TX(6428), ({ Obj* t105425 = object(2); copyInto(t105425, J4_53601); t105425->put(NM(1961), Value(38.0)); Value{t105425}; })}; invoke(t105423, NM(2746), SITE(69398), t105424, uint32_t(6)); }); });
(void)({ const Value t105426 = p_53597; ({ const Value t105427[] = {get(v_53600, NM(2754), SITE(69399)), Value(52.0), Value(76.0), Value(9.0), TX(6428), made(SHAPE(1345), {TX(4927), Value(700.0), Value(26.0)})}; invoke(t105426, NM(39), SITE(69400), t105427, uint32_t(6)); }); });
Value x_53602 = get(p_53597, NM(7), SITE(69401)); Value on14_53603 = get(v_53600, NM(224), SITE(69402));
if (truthy(on14_53603)) {
{
(void)({ const double t105428 = 0.3; set(x_53602, NM(30), Value(t105428), SITE(69403)); t105428; });
(void)({ const Value t105429 = p_53597; ({ const Value t105430[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6129)}; invoke(t105429, NM(349), SITE(69404), t105430, uint32_t(4)); }); });
(void)({ const double t105431 = 1.0; set(x_53602, NM(30), Value(t105431), SITE(69405)); t105431; });
}
}
(void)({ const Value t105432 = (truthy(on14_53603) ? TX(5855) : TX(4132)); set(x_53602, NM(27), t105432, SITE(69406)); t105432; });
(void)({ const Value t105433 = x_53602; invoke(t105433, NM(119), SITE(69407), nullptr, uint32_t(0)); });
(void)({ const Value t105434 = x_53602; ({ const Value t105435[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105434, NM(324), SITE(69408), t105435, uint32_t(7)); }); });
(void)({ const Value t105436 = x_53602; invoke(t105436, NM(204), SITE(69409), nullptr, uint32_t(0)); });
(void)({ const Value t105437 = p_53597; ({ const Value t105438[] = {TX(6437), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105437, NM(49), SITE(69410), t105438, uint32_t(6)); }); });
(void)({ const Value t105439 = x_53602; invoke(t105439, NM(35), SITE(69411), nullptr, uint32_t(0)); });
(void)({ const Value t105440 = x_53602; ({ const Value t105441[] = {Value((-2.0)), Value((-8.0))}; invoke(t105440, NM(187), SITE(69412), t105441, uint32_t(2)); }); });

double a2_53605 = (num(({ const Value t105442 = p_53597; ({ const Value t105443[] = {S44_53598, get(v_53600, NM(0), SITE(69413))}; invoke(t105442, NM(1506), SITE(69414), t105443, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105444 = x_53602; invoke(t105444, NM(35), SITE(69415), nullptr, uint32_t(0)); });
(void)({ const Value t105445 = x_53602; ({ const Value t105446[] = {Value(1.4), Value(2.4)}; invoke(t105445, NM(187), SITE(69416), t105446, uint32_t(2)); }); });
(void)({ const Value t105447 = x_53602; ({ const Value t105448[] = {Value(a2_53605)}; invoke(t105447, NM(279), SITE(69417), t105448, uint32_t(1)); }); });
(void)f7515(TX(6438), x_53602);
(void)({ const Value t105449 = x_53602; invoke(t105449, NM(40), SITE(69418), nullptr, uint32_t(0)); });
(void)({ const Value t105450 = x_53602; ({ const Value t105451[] = {Value(a2_53605)}; invoke(t105450, NM(279), SITE(69419), t105451, uint32_t(1)); }); });
(void)f7515(TX(6439), x_53602);
(void)({ const Value t105452 = x_53602; invoke(t105452, NM(40), SITE(69420), nullptr, uint32_t(0)); });
(void)({ const Value t105453 = p_53597; ({ const Value t105454[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6440)}; invoke(t105453, NM(349), SITE(69421), t105454, uint32_t(4)); }); });
(void)({ const Value t105455 = p_53597; ({ const Value t105456[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6441)}; invoke(t105455, NM(349), SITE(69422), t105456, uint32_t(4)); }); });
return undefined;
}
// function 6191
Value w7534(const Call& c) { (void)c;   const Value v_53730 = c.fn->held_()[0];  Value f3_53731 = c[0]; 
return (truthy(({ const Value t105864 = v_53730; ({ const Value t105865[] = {f3_53731}; invoke(t105864, NM(66), SITE(69682), t105865, uint32_t(1)); }); })) ? TX(6507) : Value(0.0));
}
// rowOf 6203
Value w7535(const Call& c) { (void)c;     Value n3_53733 = c[0]; Value f3_53734 = c[1]; 
{ double i_53735 = 0.0;
for (; less(Value(i_53735), n3_53733, 0); (i_53735 = (i_53735 + 1.0))) {
(void)({ const Value t105867[] = {Value(i_53735), Value(((i_53735 + 0.5) / num(n3_53733)))}; call(f3_53734, undefined, t105867, uint32_t(2)); });
} }
return undefined;
}
// M 7514
Value w7684(const Call& c) { (void)c;     Value x_54418 = c[0]; Value y_54419 = c[1]; Value r4_54420 = c[2]; Value o_54421 = c[3]; 
return ({ Obj* t107688 = object(5); t107688->put(NM(152), TX(5462)); t107688->put(NM(7), x_54418); t107688->put(NM(8), y_54419); t107688->put(NM(61), r4_54420); copyInto(t107688, o_54421); Value{t107688}; });
}
// norm 7989
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value i_54607 = c[0]; 
Value P15_54608 = element(G.PANELS_224, i_54607);
if (!truthy(P15_54608)) {
return Value(array());
}
const Value t108004 = P15_54608; needObject(t108004); Value list5_54609 = get(t108004, NM(100), SITE(71514)); Value look7_54610 = restOf(t108004, {NM(100)});
return ({ const Value t108005 = list5_54609; ({ const Value t108006[] = {Value(function(w7723, "", 1, {look7_54610}, 2))}; invoke(t108005, NM(16), SITE(71515), t108006, uint32_t(1)); }); });
}
// span 8897
Value w7852(const Call& c) { (void)c;     Value map_55118 = c[0]; Value from4_55119 = c[1]; Value to2_55120 = c[2]; Value size2_55121 = c[3]; Value f3_55122 = c[4]; 
double n3_55123 = 0.0; Value a2_55124 = Value(0.0);
{ double k_55125 = std::floor((num(from4_55119) / num(size2_55121)));
for (; ({ double t109414 = k_55125; (t109414 < std::floor((num(to2_55120) / num(size2_55121)))); }); (k_55125 = (k_55125 + 1.0))) {
{
(n3_55123 = (n3_55123 + 1.0));
Value q2_55126 = ({ const Value t109415 = map_55118; ({ const Value t109416[] = {Value(k_55125)}; invoke(t109415, NM(75), SITE(72918), t109416, uint32_t(1)); }); });
if (truthy(q2_55126)) {
(void)(a2_55124 = ({ Value t109418 = a2_55124; add(t109418, (truthy(f3_55122) ? ({ const Value t109417[] = {q2_55126}; call(f3_55122, undefined, t109417, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_55123) ? ({ Value t109419 = a2_55124; (num(t109419) / n3_55123); }) : 1.0));
}
// function 8950
Value w7862(const Call& c) { (void)c;     Value a2_55153 = c[0]; const Value t109499 = listOf(c[1]); Value g_55154 = element(t109499, 2.0); 
return add(a2_55153, g_55154);
}
// constructor 9727
Value w7914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109834 = null; set(self, NM(152), t109834, SITE(73149)); t109834; });
(void)({ const Value t109835 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(876), t109835, SITE(73150)); t109835; });
(void)({ const Value t109836 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(365), t109836, SITE(73151)); t109836; });
(void)({ const Value t109837 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(207), t109837, SITE(73152)); t109837; });
(void)({ const Value t109838 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(529), t109838, SITE(73153)); t109838; });
(void)({ const Value t109839 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(846), t109839, SITE(73154)); t109839; });
(void)({ const Value t109840 = Value(array()); set(self, NM(117), t109840, SITE(73155)); t109840; });
(void)({ const Value t109841 = self; invoke(t109841, NM(2872), SITE(73156), nullptr, uint32_t(0)); });
return self;
}
// keeps 10586
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value i_55884 = c[0]; Value p_55885 = c[1]; 
Value l_55886 = element(G.PAINTS_371, i_55884);
return (truthy(l_55886) ? ({ Obj* t110875 = object(3); copyInto(t110875, p_55885); t110875->put(NM(68), get(element(l_55886, 0.0), NM(68), SITE(73955))); t110875->put(NM(392), get(element(l_55886, 0.0), NM(392), SITE(73956))); Value{t110875}; }) : p_55885);
}
// again2 10647
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value o_55919 = c[0]; Value others_55920 = c[1]; 
Value l_55921 = ({ const Value t110923[] = {o_55919}; call(G.carried_394, undefined, t110923, uint32_t(1)); });
return ({ const bool t110926 = !!truthy(element(G.RARE_392, l_55921)); !t110926 ? Value(t110926) : ({ const Value t110924 = others_55920; ({ const Value t110925[] = {Value(function(w7994, "", 1, {o_55919, l_55921}, 2))}; invoke(t110924, NM(73), SITE(73968), t110925, uint32_t(1)); }); }); });
}
// ears 11430
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56314 = c[0]; Value x_56315 = c[1]; Value y_56316 = c[2]; Value t111625 = c[3]; if (t111625.undef()) t111625 = Value(17.0); Value w_56317 = t111625; Value t111626 = c[4]; if (t111626.undef()) t111626 = Value(12.0); Value h4_56318 = t111626; Value t111627 = c[5]; if (t111627.undef()) t111627 = TX(119); Value col_56319 = t111627; Value t111628 = c[6]; if (t111628.undef()) t111628 = Value(false); Value back6_56320 = t111628; 
(void)({ const Value t111629 = P15_56314; ({ const Value t111630[] = {glue({TX(89), Value((num(x_56315) - 5.0)), TX(1), Value((num(y_56316) - (num(h4_56318) * 0.4))), TX(69), add(x_56315, Value(5.0)), TX(1), Value((num(y_56316) - (num(h4_56318) * 0.1)))}), Value(3.4), TX(119), Value(1.0)}; invoke(t111629, NM(128), SITE(74176), t111630, uint32_t(4)); }); });
Value d_56321 = ({ const Value t111631[] = {listed({add(x_56315, Value(2.0)), Value((num(y_56316) - (num(h4_56318) / 2.0))), Value(4.0)}), listed({add(x_56315, w_56317), Value(((num(y_56316) - (num(h4_56318) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_56315, w_56317)) - 1.0)), add(y_56316, Value((num(h4_56318) / 2.0))), Value(4.0)}), listed({add(x_56315, Value(2.0)), Value((num(add(y_56316, Value((num(h4_56318) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_444, undefined, t111631, uint32_t(4)); });
(void)({ const Value t111632 = P15_56314; ({ const Value t111633[] = {d_56321, col_56319}; invoke(t111632, NM(129), SITE(74177), t111633, uint32_t(2)); }); });
(void)({ const Value t111634 = P15_56314; ({ const Value t111635[] = {d_56321, Value((num(y_56316) - (num(h4_56318) / 2.0))), add(y_56316, Value((num(h4_56318) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t111634, NM(135), SITE(74178), t111635, uint32_t(4)); }); });
if (truthy(back6_56320)) {
(void)({ const Value t111636 = P15_56314; ({ const Value t111637[] = {({ const Value t111638[] = {listed({add(x_56315, Value(4.0)), Value(((num(y_56316) - (num(h4_56318) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_56315, w_56317)) - 2.0)), Value(((num(y_56316) - (num(h4_56318) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_56315, w_56317)) - 3.0)), Value((num(add(y_56316, Value((num(h4_56318) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_56315, Value(4.0)), Value((num(add(y_56316, Value((num(h4_56318) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_444, undefined, t111638, uint32_t(4)); }), Value((num(y_56316) - (num(h4_56318) / 2.0))), add(y_56316, Value((num(h4_56318) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t111636, NM(135), SITE(74179), t111637, uint32_t(4)); }); });
}
return undefined;
}
// nose 11642
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56357 = c[0]; 
(void)({ const Value t111724 = P15_56357; ({ const Value t111725[] = {TX(6943), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111724, NM(135), SITE(74204), t111725, uint32_t(4)); }); });
(void)({ const Value t111726 = P15_56357; ({ const Value t111727[] = {TX(6944), Value(0.7), TX(123), Value(0.8)}; invoke(t111726, NM(128), SITE(74205), t111727, uint32_t(4)); }); });
(void)({ const Value t111728 = P15_56357; ({ const Value t111729[] = {({ const Value t111730[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111730, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111728, NM(117), SITE(74206), t111729, uint32_t(4)); }); });
(void)({ const Value t111731 = P15_56357; ({ const Value t111732[] = {({ const Value t111733[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111733, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111731, NM(116), SITE(74207), t111732, uint32_t(3)); }); });
(void)({ const Value t111734 = P15_56357; ({ const Value t111735[] = {({ const Value t111736[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111736, uint32_t(5)); }), TX(116)}; invoke(t111734, NM(116), SITE(74208), t111735, uint32_t(2)); }); });
(void)f96(P15_56357, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111737 = P15_56357; ({ const Value t111738[] = {TX(143), ({ const Value t111739[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111739, uint32_t(4)); })}; invoke(t111737, NM(133), SITE(74209), t111738, uint32_t(2)); }); });
(void)({ const Value t111740 = P15_56357; ({ const Value t111741[] = {({ const Value t111742[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111742, uint32_t(5)); }), TX(116)}; invoke(t111740, NM(129), SITE(74210), t111741, uint32_t(2)); }); });
return undefined;
}
// first 12456
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56511 = c[0]; 
(void)({ const Value t112524 = P15_56511; ({ const Value t112525[] = {({ const Value t112526[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112526, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112524, NM(116), SITE(74438), t112525, uint32_t(2)); }); });
(void)({ const Value t112527 = P15_56511; ({ const Value t112528[] = {({ const Value t112529[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112529, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112527, NM(127), SITE(74439), t112528, uint32_t(4)); }); });
(void)({ const Value t112530 = P15_56511; ({ const Value t112531[] = {({ const Value t112532[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112532, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112530, NM(117), SITE(74440), t112531, uint32_t(4)); }); });
return undefined;
}
// back 12466
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56513 = c[0]; 
(void)({ const Value t112542 = P15_56513; ({ const Value t112543[] = {({ const Value t112544[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112544, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112542, NM(117), SITE(74444), t112543, uint32_t(4)); }); });
(void)({ const Value t112545[] = {P15_56513, ({ const Value t112546[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112546, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112545, uint32_t(5)); });
(void)({ const Value t112547 = P15_56513; ({ const Value t112548[] = {({ const Value t112549[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112549, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112547, NM(116), SITE(74445), t112548, uint32_t(3)); }); });
(void)({ const Value t112550 = P15_56513; ({ const Value t112551[] = {TX(7009), Value(1.2), TX(70), Value(0.8)}; invoke(t112550, NM(117), SITE(74446), t112551, uint32_t(4)); }); });
(void)({ const Value t112552[] = {P15_56513, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112552, uint32_t(6)); });
(void)({ const Value t112553 = P15_56513; ({ const Value t112554[] = {({ const Value t112555[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112555, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112553, NM(116), SITE(74447), t112554, uint32_t(3)); }); });
(void)({ const Value t112556[] = {P15_56513, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112556, uint32_t(6)); });
(void)({ const Value t112557[] = {P15_56513, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7010), Value(true), Value(2.0), TX(116)}; call(G.lam_7253, undefined, t112557, uint32_t(6)); });
(void)({ const Value t112558[] = {P15_56513, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7256, undefined, t112558, uint32_t(6)); });
(void)({ const Value t112559 = P15_56513; ({ const Value t112560[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112559, NM(136), SITE(74448), t112560, uint32_t(4)); }); });
for (Walk t112561(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112561.next();) { Value x_56514 = t112561.now();
(void)({ const Value t112562 = P15_56513; ({ const Value t112563[] = {({ const Value t112564[] = {Value((num(x_56514) - 3.0)), Value(355.0), add(x_56514, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112564, uint32_t(5)); }), TX(59)}; invoke(t112562, NM(116), SITE(74449), t112563, uint32_t(2)); }); });
}
(void)({ const Value t112565 = P15_56513; ({ const Value t112566[] = {({ const Value t112567[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112567, uint32_t(5)); }), TX(59)}; invoke(t112565, NM(129), SITE(74450), t112566, uint32_t(2)); }); });
(void)({ const Value t112568 = P15_56513; ({ const Value t112569[] = {TX(287), ({ const Value t112570[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112570, uint32_t(5)); })}; invoke(t112568, NM(133), SITE(74451), t112569, uint32_t(2)); }); });
(void)({ const Value t112571 = P15_56513; ({ const Value t112572[] = {({ const Value t112573[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112573, uint32_t(5)); }), TX(70)}; invoke(t112571, NM(116), SITE(74452), t112572, uint32_t(2)); }); });
(void)({ const Value t112574[] = {P15_56513, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112574, uint32_t(4)); });
return undefined;
}
// back 13161
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56617 = c[0]; 
Value g_56618 = ({ const Value t113422[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113422, uint32_t(7)); });
(void)({ const Value t113423[] = {P15_56617, g_56618, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113423, uint32_t(5)); });
(void)({ const Value t113424[] = {P15_56617, g_56618, Value(function(w8220, "", 0, {P15_56617}, 2))}; call(G.inside3_452, undefined, t113424, uint32_t(3)); });
(void)({ const Value t113425 = P15_56617; ({ const Value t113426[] = {TX(60), ({ const Value t113427[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113427, uint32_t(5)); })}; invoke(t113425, NM(133), SITE(74696), t113426, uint32_t(2)); }); });
(void)({ const Value t113428 = P15_56617; ({ const Value t113429[] = {TX(143), ({ const Value t113430[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113430, uint32_t(5)); })}; invoke(t113428, NM(133), SITE(74697), t113429, uint32_t(2)); }); });
(void)({ const Value t113431 = P15_56617; ({ const Value t113432[] = {TX(144), ({ const Value t113433[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113433, uint32_t(5)); })}; invoke(t113431, NM(133), SITE(74698), t113432, uint32_t(2)); }); });
(void)({ const Value t113434 = P15_56617; ({ const Value t113435[] = {TX(287), ({ const Value t113436[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113436, uint32_t(5)); })}; invoke(t113434, NM(133), SITE(74699), t113435, uint32_t(2)); }); });
(void)({ const Value t113437 = P15_56617; ({ const Value t113438[] = {TX(7058), Value(0.6), TX(123), Value(0.5)}; invoke(t113437, NM(117), SITE(74700), t113438, uint32_t(4)); }); });
(void)({ const Value t113439[] = {P15_56617, ({ const Value t113440[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113440, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113439, uint32_t(4)); });
return undefined;
}
// vanback 14520
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56866 = c[0]; 
(void)({ const Value t114680 = P15_56866; ({ const Value t114681[] = {({ const Value t114682[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114682, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114680, NM(116), SITE(75071), t114681, uint32_t(3)); }); });
(void)({ const Value t114683 = P15_56866; ({ const Value t114684[] = {({ const Value t114685[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114685, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114683, NM(116), SITE(75072), t114684, uint32_t(3)); }); });
(void)({ const Value t114686[] = {P15_56866, ({ const Value t114687[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114687, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114686, uint32_t(5)); });
(void)({ const Value t114688[] = {P15_56866, ({ const Value t114689[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114689, uint32_t(5)); }), Value(function(w8326, "", 0, {P15_56866}, 2))}; call(G.inside3_452, undefined, t114688, uint32_t(3)); });
(void)({ const Value t114690 = P15_56866; ({ const Value t114691[] = {({ const Value t114692[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114692, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114690, NM(117), SITE(75073), t114691, uint32_t(4)); }); });
Value d_56867 = ({ const Value t114693[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114693, uint32_t(5)); });
(void)({ const Value t114694 = P15_56866; ({ const Value t114695[] = {d_56867, TX(281), Value(0.5)}; invoke(t114694, NM(116), SITE(75074), t114695, uint32_t(3)); }); });
(void)({ const Value t114696 = P15_56866; ({ const Value t114697[] = {d_56867, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114696, NM(127), SITE(75075), t114697, uint32_t(4)); }); });
(void)({ const Value t114698 = P15_56866; ({ const Value t114699[] = {d_56867, Value(0.5), TX(123), Value(0.6)}; invoke(t114698, NM(117), SITE(75076), t114699, uint32_t(4)); }); });
(void)({ const Value t114700[] = {P15_56866, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7068), Value(false), Value(2.4)}; call(G.lam_7253, undefined, t114700, uint32_t(5)); });
(void)({ const Value t114701 = P15_56866; ({ const Value t114702[] = {({ const Value t114703[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114703, uint32_t(3)); }), TX(59)}; invoke(t114701, NM(129), SITE(75077), t114702, uint32_t(2)); }); });
(void)({ const Value t114704[] = {P15_56866, Value(67.0)}; call(G.plate_7257, undefined, t114704, uint32_t(2)); });
(void)({ const Value t114705 = P15_56866; ({ const Value t114706[] = {TX(287), ({ const Value t114707[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114707, uint32_t(5)); })}; invoke(t114705, NM(133), SITE(75078), t114706, uint32_t(2)); }); });
(void)({ const Value t114708[] = {P15_56866, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114708, uint32_t(3)); });
(void)({ const Value t114709 = P15_56866; ({ const Value t114710[] = {TX(7129), Value(3.0), TX(92), Value(1.0)}; invoke(t114709, NM(128), SITE(75079), t114710, uint32_t(4)); }); });
(void)({ const Value t114711 = P15_56866; ({ const Value t114712[] = {TX(7130), Value(0.7), TX(70), Value(0.5)}; invoke(t114711, NM(128), SITE(75080), t114712, uint32_t(4)); }); });
return undefined;
}
// front 15175
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57005 = c[0]; 
Value sk_57006 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_57005, NM(171), SITE(75395)), NM(172), SITE(75396)))) {
{
(void)({ const Value t115566 = P15_57005; ({ const Value t115567[] = {TX(7188), Value(10.4), sk_57006, Value(1.0)}; invoke(t115566, NM(117), SITE(75397), t115567, uint32_t(4)); }); });
(void)({ const Value t115568 = P15_57005; ({ const Value t115569[] = {TX(7189), Value(10.4), sk_57006, Value(1.0)}; invoke(t115568, NM(117), SITE(75398), t115569, uint32_t(4)); }); });
(void)({ const Value t115570 = P15_57005; ({ const Value t115571[] = {({ const Value t115572[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115572, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115570, NM(116), SITE(75399), t115571, uint32_t(2)); }); });
(void)({ const Value t115573 = P15_57005; ({ const Value t115574[] = {({ const Value t115575[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115575, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115573, NM(116), SITE(75400), t115574, uint32_t(2)); }); });
(void)({ const Value t115576 = P15_57005; ({ const Value t115577[] = {TX(7190), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115576, NM(117), SITE(75401), t115577, uint32_t(4)); }); });
(void)({ const Value t115578 = P15_57005; ({ const Value t115579[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115578, NM(117), SITE(75402), t115579, uint32_t(4)); }); });
(void)({ const Value t115580[] = {P15_57005, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115580, uint32_t(6)); });
(void)({ const Value t115581 = P15_57005; ({ const Value t115582[] = {TX(7192), Value(0.6), TX(70), Value(0.6)}; invoke(t115581, NM(117), SITE(75403), t115582, uint32_t(4)); }); });
}
}
(void)({ const Value t115583[] = {P15_57005, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115583, uint32_t(4)); });
(void)({ const Value t115584 = P15_57005; ({ const Value t115585[] = {TX(7193), Value(2.2), TX(165), Value(1.0)}; invoke(t115584, NM(128), SITE(75404), t115585, uint32_t(4)); }); });
(void)({ const Value t115586 = P15_57005; ({ const Value t115587[] = {TX(7194), Value(3.6), TX(165), Value(1.0)}; invoke(t115586, NM(117), SITE(75405), t115587, uint32_t(4)); }); });
(void)({ const Value t115588 = P15_57005; ({ const Value t115589[] = {TX(7179), Value(2.8), TX(119), Value(1.0)}; invoke(t115588, NM(117), SITE(75406), t115589, uint32_t(4)); }); });
(void)({ const Value t115590[] = {P15_57005, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_57006}; call(G.arm_550, undefined, t115590, uint32_t(7)); });
(void)({ const Value t115591 = P15_57005; ({ const Value t115592[] = {TX(7195), Value(2.4), TX(119), Value(1.0)}; invoke(t115591, NM(128), SITE(75407), t115592, uint32_t(4)); }); });
(void)({ const Value t115593 = P15_57005; ({ const Value t115594[] = {({ const Value t115595[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115595, uint32_t(3)); }), TX(70)}; invoke(t115593, NM(116), SITE(75408), t115594, uint32_t(2)); }); });
(void)({ const Value t115596 = P15_57005; ({ const Value t115597[] = {({ const Value t115598[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115598, uint32_t(3)); }), TX(118)}; invoke(t115596, NM(116), SITE(75409), t115597, uint32_t(2)); }); });
if (truthy(get(get(P15_57005, NM(171), SITE(75410)), NM(66), SITE(75411)))) {
(void)({ const Value t115599 = P15_57005; ({ const Value t115600[] = {({ const Value t115601[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115601, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115599, NM(116), SITE(75412), t115600, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_57005, NM(171), SITE(75413)), NM(172), SITE(75414)))) {
{
(void)({ const Value t115602 = P15_57005; ({ const Value t115603[] = {({ const Value t115604[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115604, uint32_t(5)); }), sk_57006}; invoke(t115602, NM(116), SITE(75415), t115603, uint32_t(2)); }); });
(void)({ const Value t115605 = P15_57005; ({ const Value t115606[] = {({ const Value t115607[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115607, uint32_t(4)); }), sk_57006}; invoke(t115605, NM(116), SITE(75416), t115606, uint32_t(2)); }); });
(void)({ const Value t115608 = P15_57005; ({ const Value t115609[] = {({ const Value t115610[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115610, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115608, NM(116), SITE(75417), t115609, uint32_t(2)); }); });
}
}
(void)f141(P15_57005, 157.0, 1.0);
return undefined;
}
// rear 16456
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57270 = c[0]; 
Value B14_57271 = ({ const Value t117106[] = {G.S22_584, TX(7351)}; call(G.hull_578, undefined, t117106, uint32_t(2)); });
(void)({ const Value t117107 = P15_57270; ({ const Value t117108[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t117107, NM(150), SITE(75910), t117108, uint32_t(3)); }); });
(void)({ const Value t117109 = P15_57270; ({ const Value t117110[] = {({ const Value t117111[] = {TX(7352)}; call(G.m_577, undefined, t117111, uint32_t(1)); }), TX(70)}; invoke(t117109, NM(116), SITE(75911), t117110, uint32_t(2)); }); });
(void)({ const Value t117112 = P15_57270; ({ const Value t117113[] = {B14_57271}; invoke(t117112, NM(116), SITE(75912), t117113, uint32_t(1)); }); });
(void)({ const Value t117114[] = {P15_57270, B14_57271, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t117114, uint32_t(6)); });
(void)({ const Value t117115 = P15_57270; ({ const Value t117116[] = {({ const Value t117117[] = {TX(7353)}; call(G.m_577, undefined, t117117, uint32_t(1)); }), TX(70)}; invoke(t117115, NM(116), SITE(75913), t117116, uint32_t(2)); }); });
(void)({ const Value t117118 = P15_57270; ({ const Value t117119[] = {({ const Value t117120[] = {TX(7354)}; call(G.m_577, undefined, t117120, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117118, NM(127), SITE(75914), t117119, uint32_t(4)); }); });
(void)({ const Value t117121 = P15_57270; ({ const Value t117122[] = {({ const Value t117123[] = {TX(7355)}; call(G.s_576, undefined, t117123, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t117121, NM(135), SITE(75915), t117122, uint32_t(4)); }); });
(void)({ const Value t117124 = P15_57270; ({ const Value t117125[] = {TX(7356), Value(0.5), TX(70), Value(0.9)}; invoke(t117124, NM(128), SITE(75916), t117125, uint32_t(4)); }); });
(void)({ const Value t117126 = P15_57270; ({ const Value t117127[] = {({ const Value t117128[] = {TX(7357)}; call(G.s_576, undefined, t117128, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117126, NM(135), SITE(75917), t117127, uint32_t(4)); }); });
(void)({ const Value t117129 = P15_57270; ({ const Value t117130[] = {({ const Value t117131[] = {TX(7358)}; call(G.s_576, undefined, t117131, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117129, NM(128), SITE(75918), t117130, uint32_t(4)); }); });
(void)({ const Value t117132 = P15_57270; ({ const Value t117133[] = {TX(7359), Value(0.3), TX(123), Value(0.4)}; invoke(t117132, NM(128), SITE(75919), t117133, uint32_t(4)); }); });
(void)({ const Value t117134 = P15_57270; ({ const Value t117135[] = {({ const Value t117136[] = {TX(7360)}; call(G.s_576, undefined, t117136, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117134, NM(135), SITE(75920), t117135, uint32_t(4)); }); });
Value K2_57272 = ({ const Value t117137[] = {TX(7361)}; call(G.m_577, undefined, t117137, uint32_t(1)); });
(void)({ const Value t117138 = P15_57270; ({ const Value t117139[] = {K2_57272, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117138, NM(127), SITE(75921), t117139, uint32_t(4)); }); });
(void)({ const Value t117140 = P15_57270; ({ const Value t117141[] = {({ const Value t117142[] = {TX(7362)}; call(G.s_576, undefined, t117142, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117140, NM(117), SITE(75922), t117141, uint32_t(4)); }); });
(void)({ const Value t117143 = P15_57270; ({ const Value t117144[] = {({ const Value t117145[] = {TX(7363)}; call(G.s_576, undefined, t117145, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117143, NM(117), SITE(75923), t117144, uint32_t(4)); }); });
(void)({ const Value t117146 = P15_57270; ({ const Value t117147[] = {TX(287), ({ const Value t117148[] = {TX(7364)}; call(G.m_577, undefined, t117148, uint32_t(1)); }), TX(6946)}; invoke(t117146, NM(133), SITE(75924), t117147, uint32_t(3)); }); });
Value G23_57273 = ({ const Value t117149[] = {TX(7365)}; call(G.s_576, undefined, t117149, uint32_t(1)); });
(void)({ const Value t117150 = P15_57270; ({ const Value t117151[] = {G23_57273, TX(70)}; invoke(t117150, NM(129), SITE(75925), t117151, uint32_t(2)); }); });
{ double q2_57276 = 0.0;
for (; (q2_57276 < 15.0); (q2_57276 = (q2_57276 + 1.0))) {
for (Walk t117153(listed({Value(1.0), Value((-1.0))})); t117153.next();) { Value e_57277 = t117153.now();
{
double x_57278 = (34.0 + (q2_57276 * 2.1)); double y02_57279 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57278 - 31.0)) * 0.88))); double y12_57280 = 81.6;
if (((y12_57280 - y02_57279) > 1.0)) {
(void)({ const Value t117154 = P15_57270; ({ const Value t117155[] = {glue({TX(89), Value(x_57278), TX(1), Value((less(e_57277, Value(0.0), 1) ? y02_57279 : y12_57280)), TX(69), Value(Jmin(66.0, (x_57278 + ((y12_57280 - y02_57279) * 0.7)))), TX(1), Value((less(e_57277, Value(0.0), 1) ? y12_57280 : y02_57279))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t117154, NM(128), SITE(75926), t117155, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t117156 = P15_57270; ({ const Value t117157[] = {G23_57273, Value(0.35), TX(123), Value(0.8)}; invoke(t117156, NM(128), SITE(75927), t117157, uint32_t(4)); }); });
(void)({ const Value t117158 = P15_57270; ({ const Value t117159[] = {({ const Value t117160[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t117160, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t117158, NM(129), SITE(75928), t117159, uint32_t(2)); }); });
(void)({ const Value t117161 = P15_57270; ({ const Value t117162[] = {TX(60), ({ const Value t117163[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t117163, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t117161, NM(133), SITE(75929), t117162, uint32_t(3)); }); });
{ double q2_57281 = 0.0;
for (; (q2_57281 < 24.0); (q2_57281 = (q2_57281 + 1.0))) {
{
double a2_57282 = ((q2_57281 * M_PI) / 12.0); double c2_57283 = std::cos(a2_57282); double t_57284 = std::sin(a2_57282);
(void)({ const Value t117165 = P15_57270; ({ const Value t117166[] = {({ const Value t117167[] = {Value((72.4 + (c2_57283 * 5.4))), Value((81.0 + (t_57284 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t117167, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t117165, NM(129), SITE(75930), t117166, uint32_t(3)); }); });
}
} }
(void)({ const Value t117168 = P15_57270; ({ const Value t117169[] = {TX(143), ({ const Value t117170[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t117170, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t117168, NM(133), SITE(75931), t117169, uint32_t(3)); }); });
(void)({ const Value t117171 = P15_57270; ({ const Value t117172[] = {TX(144), ({ const Value t117173[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t117173, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t117171, NM(133), SITE(75932), t117172, uint32_t(3)); }); });
(void)({ const Value t117174 = P15_57270; ({ const Value t117175[] = {({ const Value t117176[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t117176, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t117174, NM(128), SITE(75933), t117175, uint32_t(4)); }); });
(void)({ const Value t117177[] = {P15_57270, B14_57271, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117177, uint32_t(6)); });
(void)({ const Value t117178 = P15_57270; ({ const Value t117179[] = {({ const Value t117180[] = {TX(7366)}; call(G.m_577, undefined, t117180, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t117178, NM(127), SITE(75934), t117179, uint32_t(4)); }); });
(void)({ const Value t117181 = P15_57270; ({ const Value t117182[] = {({ const Value t117183[] = {TX(7367)}; call(G.s_576, undefined, t117183, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t117181, NM(117), SITE(75935), t117182, uint32_t(4)); }); });
(void)({ const Value t117184 = P15_57270; ({ const Value t117185[] = {({ const Value t117186[] = {TX(7368)}; call(G.s_576, undefined, t117186, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117184, NM(128), SITE(75936), t117185, uint32_t(4)); }); });
(void)({ const Value t117187 = P15_57270; ({ const Value t117188[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t117187, NM(136), SITE(75937), t117188, uint32_t(4)); }); });
Value U2_57274 = ({ const Value t117189[] = {TX(7369)}; call(G.m_577, undefined, t117189, uint32_t(1)); });
(void)({ const Value t117190 = P15_57270; ({ const Value t117191[] = {U2_57274, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t117190, NM(127), SITE(75938), t117191, uint32_t(4)); }); });
(void)({ const Value t117192 = P15_57270; ({ const Value t117193[] = {({ const Value t117194[] = {TX(7370)}; call(G.s_576, undefined, t117194, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t117192, NM(128), SITE(75939), t117193, uint32_t(4)); }); });
(void)({ const Value t117195 = P15_57270; ({ const Value t117196[] = {({ const Value t117197[] = {TX(7371)}; call(G.s_576, undefined, t117197, uint32_t(1)); }), TX(70)}; invoke(t117195, NM(129), SITE(75940), t117196, uint32_t(2)); }); });
(void)({ const Value t117198 = P15_57270; ({ const Value t117199[] = {({ const Value t117200[] = {TX(7372)}; call(G.s_576, undefined, t117200, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t117198, NM(135), SITE(75941), t117199, uint32_t(4)); }); });
{ double x_57285 = 27.0;
for (; (x_57285 < 60.0); (void)(x_57285 = (x_57285 + 2.2))) {
(void)({ const Value t117202 = P15_57270; ({ const Value t117203[] = {glue({TX(89), Value(x_57285), TX(1), Value(((x_57285 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57285 - 41.0) * 1.0))))), TX(69), Value((x_57285 + 1.0)), TX(1), Value((39.0 + ((x_57285 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t117202, NM(128), SITE(75942), t117203, uint32_t(4)); }); });
} }
(void)({ const Value t117204 = P15_57270; ({ const Value t117205[] = {({ const Value t117206[] = {TX(7373)}; call(G.s_576, undefined, t117206, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t117204, NM(128), SITE(75943), t117205, uint32_t(4)); }); });
for (Walk t117207(listed({Value(20.4), Value(32.6), Value(45.0)})); t117207.next();) { Value x_57286 = t117207.now();
(void)({ const Value t117208 = P15_57270; ({ const Value t117209[] = {glue({TX(89), x_57286, TX(1), Value((less(x_57286, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57286) * 0.98)), TX(7374)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117208, NM(128), SITE(75944), t117209, uint32_t(4)); }); });
}
(void)({ const Value t117210 = P15_57270; ({ const Value t117211[] = {({ const Value t117212[] = {TX(7375)}; call(G.s_576, undefined, t117212, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t117210, NM(129), SITE(75945), t117211, uint32_t(2)); }); });
(void)({ const Value t117213 = P15_57270; ({ const Value t117214[] = {({ const Value t117215[] = {TX(7376)}; call(G.s_576, undefined, t117215, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t117213, NM(129), SITE(75946), t117214, uint32_t(2)); }); });
(void)({ const Value t117216 = P15_57270; ({ const Value t117217[] = {({ const Value t117218[] = {TX(7376)}; call(G.s_576, undefined, t117218, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t117216, NM(135), SITE(75947), t117217, uint32_t(4)); }); });
(void)({ const Value t117219 = P15_57270; ({ const Value t117220[] = {({ const Value t117221[] = {TX(7377)}; call(G.s_576, undefined, t117221, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117219, NM(128), SITE(75948), t117220, uint32_t(4)); }); });
Value O2_57275 = ({ const Value t117222[] = {TX(7378)}; call(G.m_577, undefined, t117222, uint32_t(1)); });
(void)({ const Value t117223 = P15_57270; ({ const Value t117224[] = {({ const Value t117225[] = {TX(7379)}; call(G.m_577, undefined, t117225, uint32_t(1)); })}; invoke(t117223, NM(116), SITE(75949), t117224, uint32_t(1)); }); });
(void)({ const Value t117226 = P15_57270; ({ const Value t117227[] = {({ const Value t117228[] = {TX(7379)}; call(G.m_577, undefined, t117228, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t117226, NM(127), SITE(75950), t117227, uint32_t(4)); }); });
(void)({ const Value t117229 = P15_57270; ({ const Value t117230[] = {O2_57275, TX(70)}; invoke(t117229, NM(116), SITE(75951), t117230, uint32_t(2)); }); });
(void)({ const Value t117231 = P15_57270; ({ const Value t117232[] = {O2_57275, Value(0.35), TX(123), Value(0.8)}; invoke(t117231, NM(117), SITE(75952), t117232, uint32_t(4)); }); });
for (Walk t117233(listed({Value(0.0), Value(11.6)})); t117233.next();) { Value x_57287 = t117233.now();
{
(void)({ const Value t117234 = P15_57270; ({ const Value t117235[] = {x_57287, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57287, Value(0.0), 1))}; invoke(t117234, NM(153), SITE(75953), t117235, uint32_t(5)); }); });
(void)({ const Value t117236 = P15_57270; const Value t117237 = element(t117236, (truthy(x_57287) ? TX(7380) : TX(2562))); ({ const Value t117238[] = {({ const Value t117239[] = {x_57287, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t117239, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t117237, t117236, t117238, uint32_t(4)); }); });
}
}
return undefined;
}
// split2 20213
Value w8627(const Call& c) { (void)c;     Value t_58046 = c[0]; 
return ({ const Value t121693 = ({ const Value t121691 = ({ const Value t121689 = ({ const Value t121686 = Value(array()); ({ const Value t121687[] = {({ const Value t121688 = t_58046; truthy(t121688) ? t121688 : Value(array()); })}; invoke(t121686, NM(358), SITE(77628), t121687, uint32_t(1)); }); }); ({ const Value t121690[] = {Value(function(w8628, "", 1, {}, 2))}; invoke(t121689, NM(206), SITE(77629), t121690, uint32_t(1)); }); }); ({ const Value t121692[] = {Value(function(w8629, "", 1, {}, 2))}; invoke(t121691, NM(16), SITE(77630), t121692, uint32_t(1)); }); }); ({ const Value t121694[] = {global(NM(332), SITE(77631))}; invoke(t121693, NM(70), SITE(77632), t121694, uint32_t(1)); }); });
}
// VISOR2 23847
Value w8649(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121865 = G.visor_697; if (t121865.none()) { t121865 = ({ const Value t121866[] = {TX(8168)}; call(G.make2_690, undefined, t121866, uint32_t(1)); }); G.visor_697 = t121865; } t121865; });
}
// function 24024
Value w8681(const Call& c) { (void)c;     Value t_58204 = c[0]; 
return ({ const Value t122045 = regex(TX(466), ""); ({ const Value t122046[] = {t_58204}; invoke(t122045, NM(72), SITE(77845), t122046, uint32_t(1)); }); });
}
// function 25419
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58281 = c[0]; 
Value a2_58282 = ({ const Value t122190[] = {s2_58281}; call(G.list_734, undefined, t122190, uint32_t(1)); }); Value m3_58283 = ({ const Value t122191[] = {a2_58282}; call(G.flip_736, undefined, t122191, uint32_t(1)); });
if (equal(element(element(m3_58283, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122192 = m3_58283; invoke(t122192, NM(224), SITE(77898), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58283, (num(lengthOf(m3_58283, SITE(77899))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t122193 = m3_58283; invoke(t122193, NM(79), SITE(77900), nullptr, uint32_t(0)); });
}
return ({ const Value t122194[] = {({ Arr* t122195 = array(2); spread(t122195, a2_58282); spread(t122195, m3_58283); Value{t122195}; }), Value(true)}; call(G.curve_735, undefined, t122194, uint32_t(2)); });
}
// rear 27751
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58848 = c[0]; 
(void)({ const Value t126439[] = {P15_58848, glue({TX(8914)})}; call(G.draw_786, undefined, t126439, uint32_t(2)); });
(void)({ const Value t126440[] = {P15_58848, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126440, uint32_t(4)); });
(void)({ const Value t126441[] = {P15_58848, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126441, uint32_t(4)); });
(void)({ const Value t126442[] = {P15_58848, glue({TX(8915)})}; call(G.draw_786, undefined, t126442, uint32_t(2)); });
(void)({ const Value t126443 = P15_58848; ({ const Value t126444[] = {TX(8916), Value(0.35), TX(70), Value(0.6)}; invoke(t126443, NM(117), SITE(79356), t126444, uint32_t(4)); }); });
return undefined;
}
// draw 33503
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60309 = c[0]; 
Value c2_60310 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60311 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135864[] = {P15_60309, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135864, uint32_t(3)); });
for (Walk t135865(listed({Value((-1.0)), Value(1.0)})); t135865.next();) { Value k_60313 = t135865.now();
{
(void)({ const Value t135866[] = {P15_60309, listed({listed({Value((num(k_60313) * 4.0)), Value(0.4)}), listed({Value((num(k_60313) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60310}; call(G.spoke2_749, undefined, t135866, uint32_t(5)); });
(void)({ const Value t135867[] = {P15_60309, listed({listed({Value((num(k_60313) * 3.0)), Value((-3.0))}), listed({Value((num(k_60313) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60310}; call(G.spoke2_749, undefined, t135867, uint32_t(5)); });
(void)({ const Value t135868 = P15_60309; ({ const Value t135869[] = {glue({TX(89), Value((num(k_60313) * 7.0)), TX(10796), Value((num(k_60313) * 17.0)), TX(10797)}), Value(0.8), e_60311, Value(0.9)}; invoke(t135868, NM(117), SITE(82996), t135869, uint32_t(4)); }); });
(void)({ const Value t135870 = P15_60309; ({ const Value t135871[] = {glue({TX(89), Value((num(k_60313) * 5.6)), TX(10798), Value((num(k_60313) * 10.4)), TX(10799)}), Value(0.8), e_60311, Value(0.9)}; invoke(t135870, NM(117), SITE(82997), t135871, uint32_t(4)); }); });
}
}
(void)({ const Value t135872[] = {P15_60309, Value(19.4), Value(2.5), c2_60310}; call(G.rim_748, undefined, t135872, uint32_t(4)); });
Value h4_60312 = ({ const Value t135873[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135873, uint32_t(3)); });
(void)({ const Value t135874 = P15_60309; ({ const Value t135875[] = {h4_60312, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135874, NM(127), SITE(82998), t135875, uint32_t(4)); }); });
(void)({ const Value t135876 = P15_60309; ({ const Value t135877[] = {h4_60312, Value(0.4), TX(70), Value(0.8)}; invoke(t135876, NM(117), SITE(82999), t135877, uint32_t(4)); }); });
(void)({ const Value t135878 = P15_60309; ({ const Value t135879[] = {({ const Value t135880[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135880, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135878, NM(117), SITE(83000), t135879, uint32_t(4)); }); });
return undefined;
}
// function 33583
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60319 = c.fn->held_()[0];   
(void)({ const Value t136090[] = {P15_60319, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136090, uint32_t(6)); });
(void)({ const Value t136091[] = {P15_60319, ({ const Value t136092[] = {TX(10838)}; call(G.half_737, undefined, t136092, uint32_t(1)); }), ({ const Value t136093[] = {TX(10839)}; call(G.half_737, undefined, t136093, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t136091, uint32_t(5)); });
(void)({ const Value t136094 = P15_60319; ({ const Value t136095[] = {({ const Value t136096[] = {TX(10840)}; call(G.run2_740, undefined, t136096, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136094, NM(117), SITE(83083), t136095, uint32_t(4)); }); });
(void)({ const Value t136097 = P15_60319; ({ const Value t136098[] = {({ const Value t136099[] = {TX(10841)}; call(G.run2_740, undefined, t136099, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136097, NM(117), SITE(83084), t136098, uint32_t(4)); }); });
(void)({ const Value t136100 = P15_60319; ({ const Value t136101[] = {({ const Value t136102[] = {TX(10842)}; call(G.half_737, undefined, t136102, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t136100, NM(127), SITE(83085), t136101, uint32_t(4)); }); });
(void)({ const Value t136103 = P15_60319; ({ const Value t136104[] = {({ const Value t136105[] = {TX(10843)}; call(G.run2_740, undefined, t136105, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136103, NM(128), SITE(83086), t136104, uint32_t(4)); }); });
(void)({ const Value t136106 = P15_60319; ({ const Value t136107[] = {({ const Value t136108[] = {TX(10844)}; call(G.shut_739, undefined, t136108, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136106, NM(135), SITE(83087), t136107, uint32_t(4)); }); });
(void)({ const Value t136109 = P15_60319; ({ const Value t136110[] = {({ const Value t136111[] = {TX(10845)}; call(G.run2_740, undefined, t136111, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136109, NM(128), SITE(83088), t136110, uint32_t(4)); }); });
(void)({ const Value t136112 = P15_60319; ({ const Value t136113[] = {({ const Value t136114[] = {TX(10846)}; call(G.half_737, undefined, t136114, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t136112, NM(116), SITE(83089), t136113, uint32_t(3)); }); });
return undefined;
}
// rear 33885
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60374 = c[0]; 
(void)({ const Value t136618 = P15_60374; ({ const Value t136619[] = {({ const Value t136620[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136620, uint32_t(4)); }), TX(70)}; invoke(t136618, NM(116), SITE(83257), t136619, uint32_t(2)); }); });
(void)({ const Value t136621 = P15_60374; ({ const Value t136622[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136621, NM(150), SITE(83258), t136622, uint32_t(3)); }); });
(void)({ const Value t136623[] = {P15_60374, ({ const Value t136624[] = {G.E51r_904}; call(G.half_737, undefined, t136624, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136623, uint32_t(6)); });
Value T6_60375 = ({ const Value t136625[] = {TX(10945)}; call(G.half_737, undefined, t136625, uint32_t(1)); });
(void)({ const Value t136626 = P15_60374; ({ const Value t136627[] = {T6_60375, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136626, NM(116), SITE(83259), t136627, uint32_t(2)); }); });
(void)({ const Value t136628 = P15_60374; ({ const Value t136629[] = {T6_60375, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136628, NM(127), SITE(83260), t136629, uint32_t(4)); }); });
(void)({ const Value t136630 = P15_60374; ({ const Value t136631[] = {({ const Value t136632[] = {TX(10946)}; call(G.half_737, undefined, t136632, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136630, NM(116), SITE(83261), t136631, uint32_t(3)); }); });
(void)({ const Value t136633 = P15_60374; ({ const Value t136634[] = {T6_60375, Value(0.7), TX(70), Value(0.75)}; invoke(t136633, NM(117), SITE(83262), t136634, uint32_t(4)); }); });
for (Walk t136635(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136635.next();) { const Value t136636 = listOf(t136635.now()); Value y_60377 = element(t136636, 0.0); Value a2_60378 = element(t136636, 1.0); Value b_60379 = element(t136636, 2.0);
{
Value d_60380 = ({ const Value t136637[] = {glue({b_60379, TX(1), Value((num(y_60377) - 1.1)), TX(7304), a2_60378, TX(1), Value((num(y_60377) - 1.1)), TX(7304), Value((num(a2_60378) - 1.4)), TX(1), add(y_60377, Value(1.0)), TX(7304), b_60379, TX(1), add(y_60377, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136637, uint32_t(1)); });
(void)({ const Value t136638 = P15_60374; ({ const Value t136639[] = {d_60380, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136638, NM(129), SITE(83263), t136639, uint32_t(2)); }); });
(void)({ const Value t136640 = P15_60374; ({ const Value t136641[] = {d_60380, Value(0.3), TX(92), Value(0.4)}; invoke(t136640, NM(128), SITE(83264), t136641, uint32_t(4)); }); });
}
}
(void)({ const Value t136642 = P15_60374; ({ const Value t136643[] = {({ const Value t136644[] = {TX(10947)}; call(G.half_737, undefined, t136644, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136642, NM(127), SITE(83265), t136643, uint32_t(4)); }); });
for (Walk t136645(listed({Value(85.2), Value(86.1)})); t136645.next();) { Value y_60381 = t136645.now();
(void)({ const Value t136646 = P15_60374; ({ const Value t136647[] = {glue({TX(10865), y_60381, TX(10948)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136646, NM(128), SITE(83266), t136647, uint32_t(4)); }); });
}
Value M7_60376 = ({ const Value t136648[] = {TX(10949)}; call(G.half_737, undefined, t136648, uint32_t(1)); });
(void)({ const Value t136649 = P15_60374; ({ const Value t136650[] = {M7_60376, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136649, NM(116), SITE(83267), t136650, uint32_t(2)); }); });
(void)({ const Value t136651 = P15_60374; ({ const Value t136652[] = {({ const Value t136653[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136653, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136651, NM(116), SITE(83268), t136652, uint32_t(3)); }); });
(void)({ const Value t136654 = P15_60374; ({ const Value t136655[] = {({ const Value t136656[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136656, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136654, NM(116), SITE(83269), t136655, uint32_t(3)); }); });
(void)({ const Value t136657 = P15_60374; ({ const Value t136658[] = {({ const Value t136659[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136659, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136657, NM(116), SITE(83270), t136658, uint32_t(3)); }); });
{ double y_60382 = 54.0; double q2_60383 = 0.0;
for (; (y_60382 < 78.0); (void)(y_60382 = (y_60382 + 1.5)), (q2_60383 = (q2_60383 + 1.0))) {
{ double x_60384 = (1.0 + (Jmod(q2_60383, 2.0) * 1.1));
for (; (x_60384 < 86.0); (void)(x_60384 = (x_60384 + 2.2))) {
(void)({ const Value t136662 = P15_60374; ({ const Value t136663[] = {({ const Value t136664[] = {Value(x_60384), Value(y_60382), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136664, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136662, NM(129), SITE(83271), t136663, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136665 = P15_60374; ({ const Value t136666[] = {M7_60376, Value(0.7), TX(123), Value(0.8)}; invoke(t136665, NM(117), SITE(83272), t136666, uint32_t(4)); }); });
for (Walk t136667(listed({Value(58.8), Value(77.2)})); t136667.next();) { Value x_60385 = t136667.now();
{
(void)({ const Value t136668 = P15_60374; ({ const Value t136669[] = {({ const Value t136670[] = {x_60385, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136670, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136668, NM(129), SITE(83273), t136669, uint32_t(2)); }); });
(void)({ const Value t136671 = P15_60374; ({ const Value t136672[] = {({ const Value t136673[] = {x_60385, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136673, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136671, NM(128), SITE(83274), t136672, uint32_t(4)); }); });
}
}
(void)({ const Value t136674 = P15_60374; ({ const Value t136675[] = {TX(143), ({ const Value t136676[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136676, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136674, NM(133), SITE(83275), t136675, uint32_t(3)); }); });
(void)({ const Value t136677 = P15_60374; ({ const Value t136678[] = {({ const Value t136679[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136679, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136677, NM(128), SITE(83276), t136678, uint32_t(4)); }); });
(void)({ const Value t136680 = P15_60374; ({ const Value t136681[] = {TX(144), ({ const Value t136682[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136682, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136680, NM(133), SITE(83277), t136681, uint32_t(3)); }); });
(void)({ const Value t136683 = P15_60374; ({ const Value t136684[] = {TX(60), ({ const Value t136685[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136685, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136683, NM(133), SITE(83278), t136684, uint32_t(3)); }); });
(void)({ const Value t136686 = P15_60374; ({ const Value t136687[] = {({ const Value t136688[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136688, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136686, NM(128), SITE(83279), t136687, uint32_t(4)); }); });
(void)({ const Value t136689 = P15_60374; ({ const Value t136690[] = {({ const Value t136691[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136691, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136689, NM(129), SITE(83280), t136690, uint32_t(3)); }); });
for (Walk t136692(listed({Value(58.8), Value(77.2)})); t136692.next();) { Value x_60386 = t136692.now();
(void)({ const Value t136693 = P15_60374; ({ const Value t136694[] = {({ const Value t136695[] = {x_60386, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136695, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136693, NM(135), SITE(83281), t136694, uint32_t(4)); }); });
}
(void)({ const Value t136696 = P15_60374; ({ const Value t136697[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136696, NM(136), SITE(83282), t136697, uint32_t(4)); }); });
(void)({ const Value t136698 = P15_60374; ({ const Value t136699[] = {({ const Value t136700[] = {TX(10950)}; call(G.half_737, undefined, t136700, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136698, NM(127), SITE(83283), t136699, uint32_t(4)); }); });
(void)({ const Value t136701 = P15_60374; ({ const Value t136702[] = {({ const Value t136703[] = {TX(10951)}; call(G.half_737, undefined, t136703, uint32_t(1)); }), TX(70)}; invoke(t136701, NM(116), SITE(83284), t136702, uint32_t(2)); }); });
(void)({ const Value t136704 = P15_60374; ({ const Value t136705[] = {({ const Value t136706[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136706, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136704, NM(129), SITE(83285), t136705, uint32_t(3)); }); });
(void)({ const Value t136707 = P15_60374; ({ const Value t136708[] = {({ const Value t136709[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136709, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136707, NM(129), SITE(83286), t136708, uint32_t(2)); }); });
(void)({ const Value t136710 = P15_60374; ({ const Value t136711[] = {({ const Value t136712[] = {TX(10952)}; call(G.half_737, undefined, t136712, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136710, NM(127), SITE(83287), t136711, uint32_t(4)); }); });
(void)({ const Value t136713 = P15_60374; ({ const Value t136714[] = {({ const Value t136715[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136715, uint32_t(5)); }), TX(70)}; invoke(t136713, NM(129), SITE(83288), t136714, uint32_t(2)); }); });
(void)({ const Value t136716 = P15_60374; ({ const Value t136717[] = {({ const Value t136718[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136718, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136716, NM(129), SITE(83289), t136717, uint32_t(2)); }); });
(void)({ const Value t136719 = P15_60374; ({ const Value t136720[] = {({ const Value t136721[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136721, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136719, NM(135), SITE(83290), t136720, uint32_t(4)); }); });
(void)({ const Value t136722 = P15_60374; ({ const Value t136723[] = {({ const Value t136724[] = {TX(10953)}; call(G.half_737, undefined, t136724, uint32_t(1)); }), TX(70)}; invoke(t136722, NM(116), SITE(83291), t136723, uint32_t(2)); }); });
(void)({ const Value t136725 = P15_60374; ({ const Value t136726[] = {({ const Value t136727[] = {TX(10954)}; call(G.shut_739, undefined, t136727, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t136725, NM(135), SITE(83292), t136726, uint32_t(4)); }); });
(void)({ const Value t136728 = P15_60374; ({ const Value t136729[] = {({ const Value t136730[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136730, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136728, NM(116), SITE(83293), t136729, uint32_t(2)); }); });
(void)({ const Value t136731 = P15_60374; ({ const Value t136732[] = {({ const Value t136733[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136733, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136731, NM(117), SITE(83294), t136732, uint32_t(4)); }); });
(void)({ const Value t136734 = P15_60374; ({ const Value t136735[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136734, NM(153), SITE(83295), t136735, uint32_t(4)); }); });
(void)({ const Value t136736 = P15_60374; ({ const Value t136737[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136736, NM(153), SITE(83296), t136737, uint32_t(5)); }); });
return undefined;
}
// top 34422
Value w9104(const Call& c) { (void)c;     Value P15_60497 = c[0]; 
return (truthy(get(get(P15_60497, NM(171), SITE(83618)), NM(328), SITE(83619))) ? TX(165) : TX(120));
}
// function 34429
Value w9107(const Call& c) { (void)c;     Value v_60508 = c[0]; 
return Value((num(v_60508) * 0.5));
}
// flick 34432
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60510 = c[0]; Value x_60511 = c[1]; Value y_60512 = c[2]; 
(void)({ const Value t137730 = P15_60510; ({ const Value t137731[] = {({ const Value t137732[] = {x_60511, y_60512, Value(1.3)}; call(G.ov4_741, undefined, t137732, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137730, NM(116), SITE(83627), t137731, uint32_t(2)); }); });
(void)({ const Value t137733 = P15_60510; ({ const Value t137734[] = {({ const Value t137735[] = {x_60511, y_60512, Value(0.8)}; call(G.ov4_741, undefined, t137735, uint32_t(3)); }), TX(70)}; invoke(t137733, NM(116), SITE(83628), t137734, uint32_t(2)); }); });
(void)({ const Value t137736 = P15_60510; ({ const Value t137737[] = {glue({TX(89), x_60511, TX(1), y_60512, TX(11120)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137736, NM(117), SITE(83629), t137737, uint32_t(4)); }); });
return undefined;
}
// draw 35030
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60667 = c[0]; 
Value c2_60668 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138779(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138779.next();) { Value q2_60669 = t138779.now();
{
(void)({ const Value t138780[] = {P15_60667, q2_60669, Value(5.0), Value(4.0), c2_60668}; call(G.spoke2_749, undefined, t138780, uint32_t(5)); });
const Value t138781 = listOf(q2_60669); const Value t138782 = listOf(element(t138781, 0.0)); Value a2_60670 = element(t138782, 0.0); Value b_60671 = element(t138782, 1.0); const Value t138783 = listOf(element(t138781, 1.0)); Value d_60672 = element(t138783, 0.0); Value e_60673 = element(t138783, 1.0);
(void)({ const Value t138784 = P15_60667; ({ const Value t138785[] = {glue({TX(89), Value((num(a2_60670) * 1.8)), TX(1), Value(({ double t138786 = (num(b_60671) * 1.8); (t138786 + (truthy(a2_60670) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60672) * 0.86)), TX(1), Value(({ double t138787 = (num(e_60673) * 0.86); (t138787 + (truthy(a2_60670) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138784, NM(117), SITE(84020), t138785, uint32_t(4)); }); });
}
}
(void)({ const Value t138788[] = {P15_60667, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138788, uint32_t(4)); });
(void)({ const Value t138789 = P15_60667; ({ const Value t138790[] = {({ const Value t138791[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138791, uint32_t(3)); }), c2_60668}; invoke(t138789, NM(116), SITE(84021), t138790, uint32_t(2)); }); });
(void)({ const Value t138792 = P15_60667; ({ const Value t138793[] = {({ const Value t138794[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138794, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138792, NM(127), SITE(84022), t138793, uint32_t(4)); }); });
(void)({ const Value t138795 = P15_60667; ({ const Value t138796[] = {({ const Value t138797[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138797, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138795, NM(117), SITE(84023), t138796, uint32_t(4)); }); });
{ double i_60674 = 0.0;
for (; (i_60674 < 6.0); (i_60674 = (i_60674 + 1.0))) {
{
double t_60675 = ((i_60674 * M_PI) / 3.0);
(void)({ const Value t138799 = P15_60667; ({ const Value t138800[] = {({ const Value t138801[] = {Value((std::cos(t_60675) * 3.8)), Value((std::sin(t_60675) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138801, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138799, NM(116), SITE(84024), t138800, uint32_t(2)); }); });
}
} }
(void)({ const Value t138802 = P15_60667; ({ const Value t138803[] = {({ const Value t138804[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138804, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138802, NM(116), SITE(84025), t138803, uint32_t(2)); }); });
(void)({ const Value t138805 = P15_60667; ({ const Value t138806[] = {({ const Value t138807[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138807, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138805, NM(116), SITE(84026), t138806, uint32_t(2)); }); });
return undefined;
}
// door 36460
Value w9302(const Call& c) { (void)c;     Value D11_61498 = c[0]; 
Value T6_61499 = TX(11450);
(void)({ const Value t140996 = D11_61498; ({ const Value t140997[] = {T6_61499, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t140996, NM(116), SITE(84811), t140997, uint32_t(2)); }); });
(void)({ const Value t140998 = D11_61498; ({ const Value t140999[] = {T6_61499, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140998, NM(127), SITE(84812), t140999, uint32_t(2)); }); });
(void)({ const Value t141000 = D11_61498; ({ const Value t141001[] = {TX(11451), Value(0.45), TX(70), Value(0.8)}; invoke(t141000, NM(117), SITE(84813), t141001, uint32_t(4)); }); });
(void)({ const Value t141002 = D11_61498; ({ const Value t141003[] = {TX(11431), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t141002, NM(117), SITE(84814), t141003, uint32_t(4)); }); });
(void)({ const Value t141004 = D11_61498; ({ const Value t141005[] = {({ const Value t141006 = D11_61498; ({ const Value t141007[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t141006, NM(476), SITE(84815), t141007, uint32_t(5)); }); }), TX(70)}; invoke(t141004, NM(116), SITE(84816), t141005, uint32_t(2)); }); });
(void)({ const Value t141008 = D11_61498; ({ const Value t141009[] = {TX(11452), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141008, NM(127), SITE(84817), t141009, uint32_t(3)); }); });
(void)({ const Value t141010 = D11_61498; ({ const Value t141011[] = {TX(11453), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t141010, NM(116), SITE(84818), t141011, uint32_t(4)); }); });
(void)({ const Value t141012 = D11_61498; ({ const Value t141013[] = {TX(11454), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t141012, NM(117), SITE(84819), t141013, uint32_t(5)); }); });
return undefined;
}
// sill 37510
Value w9363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61728 = c[0]; 
return Value(Jmax((-40.0), ({ double t142178 = G.HEAD_975; Jmin(t142178, num(({ const Value t142176 = self; ({ const Value t142177[] = {x_61728, Value(0.0)}; invoke(t142176, NM(159), SITE(85386), t142177, uint32_t(2)); }); }))); })));
}
// pumpsOf 37596
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value type_61773 = c[0]; Value t142265 = c[1]; if (t142265.undef()) t142265 = Value(0.0); Value nth2_61774 = t142265; 
Value p_61775 = ({ const Value t142266[] = {TX(493), type_61773}; call(G.peopleOf_986, undefined, t142266, uint32_t(2)); });
return (truthy(({ const Value t142272 = ({ const Value t142267 = G.THATCH_987; ({ const Value t142268[] = {type_61773}; invoke(t142267, NM(84), SITE(85442), t142268, uint32_t(1)); }); }); truthy(t142272) ? t142272 : ({ const Value t142271 = ({ const Value t142269 = G.REED_988; ({ const Value t142270[] = {type_61773}; invoke(t142269, NM(84), SITE(85443), t142270, uint32_t(1)); }); }); !truthy(t142271) ? t142271 : Value(double(i32(num(nth2_61774)) & i32(1.0))); }); })) ? TX(1102) : ((((equal(p_61775, TX(1319)) || equal(p_61775, TX(1326))) && !equal(type_61773, TX(11590))) && !truthy(double(i32(num(nth2_61774)) & i32(1.0)))) ? TX(179) : TX(557)));
}
// function 38836
Value w9509(const Call& c) { (void)c;   const Value c2_62267 = c.fn->held_()[0];   
return ({ const Value t143126 = c2_62267; invoke(t143126, NM(204), SITE(86116), nullptr, uint32_t(0)); });
}
// function 39182
Value w9534(const Call& c) { (void)c;     Value __62409 = c[0]; Value n3_62410 = c[1]; 
return ({ const Value t143260 = global(NM(122), SITE(86200)); ({ const Value t143261[] = {made(SHAPE(6), {n3_62410}), Value(function(w9535, "", 2, {n3_62410}, 2))}; invoke(t143260, NM(123), SITE(86201), t143261, uint32_t(2)); }); });
}
// sunLean 39590
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62449 = c[0]; 
return Value(((num(({ const Value t143312[] = {s2_62449, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t143312, uint32_t(3)); })) * 2.0) - 1.0));
}
// sill 40040
Value w9560(const Call& c) { (void)c;     Value z_62496 = c[0]; Value edge8_62497 = c[1]; 
return Value((({ double t143373 = (3.75 * num(z_62496)); (t143373 / num(add(edge8_62497, Value(0.6)))); }) - 4.6));
}
// function 40796
Value w9624(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62883 = c.fn->held_()[0];  Value K2_62884 = c[0]; Value n3_62885 = c[1]; Value z_62886 = c[2]; Value i0_62887 = c[3]; Value N8_62888 = c[4]; Value x02_62889 = c[5]; Value dx_62890 = c[6]; Value SP_62891 = c[7]; Value Y_62892 = c[8]; 
if (truthy(({ const bool t144328 = equal(z_62886, Value(150.0)); !t144328 ? Value(t144328) : ({ const Value t144327 = get(({ Value t144325 = get(K2_62884, NM(646), SITE(86975)); element(t144325, get(K2_62884, NM(647), SITE(86976))); }), NM(90), SITE(86977)); truthy(t144327) ? t144327 : get(({ Value t144326 = get(K2_62884, NM(646), SITE(86978)); element(t144326, get(K2_62884, NM(649), SITE(86979))); }), NM(90), SITE(86980)); }); }))) {
(void)f539(K2_62884, i0_62887, N8_62888, x02_62889, dx_62890, SP_62891, Y_62892);
}
if (truthy(({ const bool t144332 = equal(z_62886, Value(95.0)); !t144332 ? Value(t144332) : ({ const Value t144331 = get(({ Value t144329 = get(K2_62884, NM(646), SITE(86981)); element(t144329, get(K2_62884, NM(647), SITE(86982))); }), NM(90), SITE(86983)); truthy(t144331) ? t144331 : get(({ Value t144330 = get(K2_62884, NM(646), SITE(86984)); element(t144330, get(K2_62884, NM(649), SITE(86985))); }), NM(90), SITE(86986)); }); }))) {
(void)f548(K2_62884, i0_62887, N8_62888, x02_62889, dx_62890, SP_62891, Y_62892);
}
Value R6_62893 = ({ const Value t144333[] = {K2_62884}; call(G.river_1197, undefined, t144333, uint32_t(1)); });
if (!truthy(R6_62893)) {
return undefined;
}
if (equal(z_62886, Value(53.0))) {
{
double G23_62918 = 44.0; double m3_62919 = ({ Value t144334 = get(K2_62884, NM(116), SITE(86987)); (num(t144334) / num(add(Value(54.0), get(K2_62884, NM(587), SITE(86988))))); });
{ Box* i_62920 = box(Value(std::floor(((num(get(K2_62884, NM(103), SITE(86989))) - 110.0) / G23_62918))));
for (bool t144335 = false;; t144335 = true) { if (t144335) { i_62920 = box(i_62920->v); (i_62920->v = Value((num(i_62920->v) + 1.0)));
 } if (!({ Value t144336 = i_62920->v; less(t144336, Value(std::ceil((num(add(get(K2_62884, NM(103), SITE(86990)), Value(200.0))) / G23_62918))), 2); })) break;
{
double X_62921 = (num(add(i_62920->v, Value(0.5))) * G23_62918);
if ((({ Value t144338 = ({ const Value t144337[] = {K2_62884, Value((X_62921 + 27.0))}; call(G.PX0_1202, undefined, t144337, uint32_t(2)); }); less(t144338, Value((num(get(get(K2_62884, NM(476), SITE(86991)), NM(7), SITE(86992))) - 20.0)), 0); }) || ({ Value t144340 = ({ const Value t144339[] = {K2_62884, Value((X_62921 - 27.0))}; call(G.PX0_1202, undefined, t144339, uint32_t(2)); }); less(t144340, add(get(K2_62884, NM(595), SITE(86993)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t144349 = ({ const bool t144346 = (less(({ const Value t144341[] = {get(get(K2_62884, NM(500), SITE(86994)), NM(492), SITE(86995)), Value(X_62921)}; call(terrace4_62883, undefined, t144341, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t144342 = get(K2_62884, NM(500), SITE(86996)); ({ const Value t144343[] = {Value(X_62921), Value(function(w9625, "", 1, {}, 2))}; invoke(t144342, NM(267), SITE(86997), t144343, uint32_t(2)); }); }), Value(0.9), 0)); t144346 ? Value(t144346) : ({ const Value t144344 = get(K2_62884, NM(450), SITE(86998)); ({ const Value t144345[] = {Value(function(w9626, "", 1, {Value(X_62921)}, 2))}; invoke(t144344, NM(73), SITE(86999), t144345, uint32_t(1)); }); }); }); truthy(t144349) ? t144349 : Value(!truthy(({ const Value t144347 = K2_62884; ({ const Value t144348[] = {Value(X_62921), Value(45.0)}; invoke(t144347, NM(598), SITE(87000), t144348, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t144353 = made(SHAPE(1222), {i_62920->v}); f552(K2_62884, t144353, made(SHAPE(1523), {Value(m3_62919), Value(X_62921), Value(54.0), Value(function(w9627, "r", 1, {K2_62884, Value(reinterpret_cast<uint64_t>(i_62920), 0)}, 2)), ({ const Value t144350[] = {K2_62884, Value(X_62921)}; call(G.ground2_1203, undefined, t144350, uint32_t(2)); }), ({ const Value t144351 = K2_62884; ({ const Value t144352[] = {get(K2_62884, NM(49), SITE(87001)), Value(0.8)}; invoke(t144351, NM(555), SITE(87002), t144352, uint32_t(2)); }); }), Value(function(w9628, "fill", 1, {K2_62884}, 2))})); });
}
} }
return undefined;
}
}
const Value t144354 = K2_62884; needObject(t144354); Value c2_62894 = get(t144354, NM(186), SITE(87003)); Value L5_62895 = get(t144354, NM(207), SITE(87004)); Value world_62896 = get(t144354, NM(500), SITE(87005)); Value land2_62897 = get(t144354, NM(104), SITE(87006)); Value PX_62898 = get(t144354, NM(592), SITE(87007)); Value PY_62899 = get(t144354, NM(593), SITE(87008)); Value css12_62900 = get(t144354, NM(555), SITE(87009)); Value mixc18_62901 = get(t144354, NM(556), SITE(87010)); Value tone3_62902 = get(t144354, NM(372), SITE(87011)); Value box11_62903 = get(t144354, NM(476), SITE(87012)); Value right2_62904 = get(t144354, NM(595), SITE(87013)); Value f3_62905 = get(t144354, NM(116), SITE(87014)); Value dz_62906 = get(t144354, NM(587), SITE(87015)); double doy_62907 = Jmod(num(({ Value t144355 = get(world_62896, NM(629), SITE(87016)); add(t144355, Value((num(get(get(K2_62884, NM(268), SITE(87017)), NM(174), SITE(87018))) / 24.0))); })), 365.0);
if (((equal(z_62886, Value(900.0)) || equal(z_62886, Value(1800.0))) || equal(z_62886, Value(480.0)))) {
{
double z2_62926 = (equal(z_62886, Value(1800.0)) ? 900.0 : (equal(z_62886, Value(900.0)) ? 480.0 : 260.0)); double W9_62927 = (equal(z_62886, Value(1800.0)) ? 300.0 : (equal(z_62886, Value(900.0)) ? 150.0 : 90.0)); double a2_62928 = (std::floor(((num(i0_62887) * num(dx_62890)) / W9_62927)) - 1.0); double b_62929 = (std::ceil(((num(add(i0_62887, N8_62888)) * num(dx_62890)) / W9_62927)) + 1.0); double dx2_62931 = ((num(get(K2_62884, NM(1594), SITE(87019))) * z2_62926) / num(f3_62905)); Value vine2_62933 = ({ const Value t144356[] = {Value(doy_62907)}; call(G.VINES_1201, undefined, t144356, uint32_t(1)); }); double wide4_62934 = (((equal(z_62886, Value(480.0)) && !truthy(get(({ Value t144357 = get(K2_62884, NM(646), SITE(87020)); element(t144357, get(K2_62884, NM(647), SITE(87021))); }), NM(1986), SITE(87022)))) && !truthy(get(({ Value t144358 = get(K2_62884, NM(646), SITE(87023)); element(t144358, get(K2_62884, NM(649), SITE(87024))); }), NM(1986), SITE(87025)))) ? 0.4 : 0.9);
{ Box* i_62939 = box(Value(a2_62928));
for (bool t144359 = false;; t144359 = true) { if (t144359) { i_62939 = box(i_62939->v); (i_62939->v = Value((num(i_62939->v) + 1.0)));
 } if (!less(i_62939->v, Value(b_62929), 2)) break;
{
double X_62940 = (num(i_62939->v) * W9_62927);
if ((less(f9631(0.0, world_62896, i_62939, n3_62885), Value(wide4_62934), 1) || !truthy(({ const Value t144360 = world_62896; ({ const Value t144361[] = {Value((X_62940 + (W9_62927 / 2.0))), Value(function(w9632, "", 1, {}, 2))}; invoke(t144360, NM(267), SITE(87026), t144361, uint32_t(2)); }); })))) {
continue;
}
double xb_62942 = (X_62940 + (W9_62927 * (0.82 + (0.18 * num(f9631(1.0, world_62896, i_62939, n3_62885)))))); double top4_62943 = (equal(z_62886, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9631(2.0, world_62896, i_62939, n3_62885))))); double low9_62944 = (equal(z_62886, Value(480.0)) ? 0.6 : 0.97); Value L1_62945 = ({ const Value t144362[] = {Value(X_62940), z_62886}; call(PX_62898, undefined, t144362, uint32_t(2)); }); Value R1_62946 = ({ const Value t144363[] = {Value(xb_62942), z_62886}; call(PX_62898, undefined, t144363, uint32_t(2)); }); Value l2_62947 = ({ const Value t144364[] = {Value(X_62940), Value(z2_62926)}; call(PX_62898, undefined, t144364, uint32_t(2)); }); Value r22_62948 = ({ const Value t144365[] = {Value(xb_62942), Value(z2_62926)}; call(PX_62898, undefined, t144365, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62946), num(r22_62948))), get(box11_62903, NM(7), SITE(87027)), 0) || less(Value(Jmin(num(L1_62945), num(l2_62947))), right2_62904, 1))) {
continue;
}
Value ya_62949 = f9629(X_62940, dx_62890, i0_62887, N8_62888, Y_62892); Value yb_62950 = f9629(xb_62942, dx_62890, i0_62887, N8_62888, Y_62892); Value yc_62951 = f9630(X_62940, PY_62899, land2_62897, n3_62885, f3_62905, dx2_62931, z2_62926); Value yd_62952 = f9630(xb_62942, PY_62899, land2_62897, n3_62885, f3_62905, dx2_62931, z2_62926);
if ((less(yc_62951, add(ya_62949, Value(5.0)), 0) || less(yd_62952, add(yb_62950, Value(5.0)), 0))) {
continue;
}
Value q2_62953 = ({ const Value t144366 = K2_62884; ({ const Value t144367[] = {({ const Value t144368 = L5_62895; ({ const Value t144369[] = {({ const Value t144370[] = {Value(double(i32((num(f9631(3.0, world_62896, i_62939, n3_62885)) * 3.0)) | i32(0.0)))}; call(vine2_62933, undefined, t144370, uint32_t(1)); })}; invoke(t144368, NM(193), SITE(87028), t144369, uint32_t(1)); }); })}; invoke(t144366, NM(584), SITE(87029), t144367, uint32_t(1)); }); }); Value col_62954 = ({ const Value t144371[] = {z_62886, q2_62953}; call(tone3_62902, undefined, t144371, uint32_t(2)); });
(void)({ const Value t144372 = c2_62894; invoke(t144372, NM(119), SITE(87030), nullptr, uint32_t(0)); });
for (Walk t144373(listed({listed({Value(0.0), Value(top4_62943)}), listed({Value(0.5), Value((top4_62943 - 0.05))}), listed({Value(1.0), Value((top4_62943 + 0.05))}), listed({Value(1.0), Value(low9_62944)}), listed({Value(0.0), Value(low9_62944)})})); t144373.next();) { const Value t144374 = listOf(t144373.now()); Value u_62962 = element(t144374, 0.0); Value v_62963 = element(t144374, 1.0);
(void)({ const Value t144375 = c2_62894; ({ Arr* t144376 = array(1); spread(t144376, f9633(u_62962, v_62963, L1_62945, R1_62946, l2_62947, r22_62948, ya_62949, yb_62950, yc_62951, yd_62952)); const Value t144376r = invoke(t144375, NM(276), SITE(87031), t144376->a, uint32_t(t144376->n)); keep(t144376); t144376r; }); });
}
(void)({ const Value t144377 = c2_62894; invoke(t144377, NM(277), SITE(87032), nullptr, uint32_t(0)); });
(void)({ const Value t144379 = ({ const Value t144378[] = {col_62954, Value(0.95)}; call(css12_62900, undefined, t144378, uint32_t(2)); }); set(c2_62894, NM(27), t144379, SITE(87033)); t144379; });
(void)({ const Value t144380[] = {Value(function(w9634, "", 0, {c2_62894}, 2))}; call(G.plain2_1087, undefined, t144380, uint32_t(1)); });
double w_62956 = std::fabs((num(R1_62946) - num(L1_62945))); Value k_62957 = ({ const Value t144381[] = {Value(Jround((w_62956 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t144381, uint32_t(3)); });
(void)({ const Value t144382 = c2_62894; invoke(t144382, NM(119), SITE(87034), nullptr, uint32_t(0)); });
{ double e_62964 = 1.0;
for (; less(Value(e_62964), k_62957, 0); (e_62964 = (e_62964 + 1.0))) {
{
double u_62965 = (e_62964 / num(k_62957));
(void)({ const Value t144384 = c2_62894; ({ Arr* t144385 = array(1); spread(t144385, f9633(Value(u_62965), Value(top4_62943), L1_62945, R1_62946, l2_62947, r22_62948, ya_62949, yb_62950, yc_62951, yd_62952)); const Value t144385r = invoke(t144384, NM(326), SITE(87035), t144385->a, uint32_t(t144385->n)); keep(t144385); t144385r; }); });
(void)({ const Value t144386 = c2_62894; ({ Arr* t144387 = array(1); spread(t144387, f9633(Value((u_62965 + (0.04 * (num(f9631(4.0, world_62896, i_62939, n3_62885)) - 0.5)))), Value(low9_62944), L1_62945, R1_62946, l2_62947, r22_62948, ya_62949, yb_62950, yc_62951, yd_62952)); const Value t144387r = invoke(t144386, NM(276), SITE(87036), t144387->a, uint32_t(t144387->n)); keep(t144387); t144387r; }); });
}
} }
(void)({ const Value t144390 = ({ const Value t144388[] = {({ const Value t144389[] = {col_62954, get(L5_62895, NM(104), SITE(87037)), Value(0.55)}; call(mixc18_62901, undefined, t144389, uint32_t(3)); }), Value(0.55)}; call(css12_62900, undefined, t144388, uint32_t(2)); }); set(c2_62894, NM(289), t144390, SITE(87038)); t144390; });
(void)({ const double t144391 = 0.8; set(c2_62894, NM(290), Value(t144391), SITE(87039)); t144391; });
(void)({ const Value t144392 = c2_62894; invoke(t144392, NM(291), SITE(87040), nullptr, uint32_t(0)); });
if ((equal(z_62886, Value(900.0)) && less(f9631(5.0, world_62896, i_62939, n3_62885), Value(0.75), 0))) {
{
(void)({ const Value t144393 = c2_62894; invoke(t144393, NM(119), SITE(87041), nullptr, uint32_t(0)); });
for (Walk t144394(listed({Value(0.42), Value(0.7)})); t144394.next();) { Value v_62966 = t144394.now();
{
(void)({ const Value t144395 = c2_62894; ({ Arr* t144396 = array(1); spread(t144396, f9633(Value(0.0), v_62966, L1_62945, R1_62946, l2_62947, r22_62948, ya_62949, yb_62950, yc_62951, yd_62952)); const Value t144396r = invoke(t144395, NM(326), SITE(87042), t144396->a, uint32_t(t144396->n)); keep(t144396); t144396r; }); });
(void)({ const Value t144397 = c2_62894; ({ Arr* t144398 = array(1); spread(t144398, f9633(Value(0.5), add(v_62966, Value((0.03 * num(f9631(6.0, world_62896, i_62939, n3_62885))))), L1_62945, R1_62946, l2_62947, r22_62948, ya_62949, yb_62950, yc_62951, yd_62952)); const Value t144398r = invoke(t144397, NM(276), SITE(87043), t144398->a, uint32_t(t144398->n)); keep(t144398); t144398r; }); });
(void)({ const Value t144399 = c2_62894; ({ Arr* t144400 = array(1); spread(t144400, f9633(Value(1.0), v_62966, L1_62945, R1_62946, l2_62947, r22_62948, ya_62949, yb_62950, yc_62951, yd_62952)); const Value t144400r = invoke(t144399, NM(276), SITE(87044), t144400->a, uint32_t(t144400->n)); keep(t144400); t144400r; }); });
}
}
(void)({ const Value t144405 = ({ const Value t144401[] = {({ const Value t144402[] = {z_62886, ({ const Value t144403 = L5_62895; ({ const Value t144404[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t144403, NM(193), SITE(87045), t144404, uint32_t(1)); }); })}; call(tone3_62902, undefined, t144402, uint32_t(2)); }), Value(0.8)}; call(css12_62900, undefined, t144401, uint32_t(2)); }); set(c2_62894, NM(289), t144405, SITE(87046)); t144405; });
(void)({ const double t144406 = 1.0; set(c2_62894, NM(290), Value(t144406), SITE(87047)); t144406; });
(void)({ const Value t144407 = c2_62894; invoke(t144407, NM(291), SITE(87048), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62886, Value(260.0))) {
return undefined;
}
Value top3_62908 = Value(array()); double step5_62909 = 8.0;
bool any2_62910 = false;
{ double i_62967 = std::floor((num(({ Value t144412 = get(K2_62884, NM(103), SITE(87049)); add(t144412, Value((({ double t144411 = ({ double t144410 = (num(get(box11_62903, NM(7), SITE(87050))) - 20.0); (t144410 - num(({ const Value t144409[] = {get(K2_62884, NM(103), SITE(87051)), Value(300.0)}; call(PX_62898, undefined, t144409, uint32_t(2)); }))); }); (t144411 * num(add(Value(300.0), dz_62906))); }) / num(f3_62905)))); })) / step5_62909)); Value x_62968 = Value((-9000000000.0));
for (; ({ Value t144413 = x_62968; less(t144413, add(right2_62904, Value(20.0)), 2); }); (i_62967 = (i_62967 + 1.0))) {
{
(void)(x_62968 = ({ const Value t144414[] = {Value((i_62967 * step5_62909)), Value(300.0)}; call(PX_62898, undefined, t144414, uint32_t(2)); }));
Value zf_62969 = Value(300.0);
{ double e_62972 = 0.0;
for (; (e_62972 < 2.0); (e_62972 = (e_62972 + 1.0))) {
{
Value X2_62973 = ({ Value t144419 = get(K2_62884, NM(103), SITE(87052)); add(t144419, Value((({ double t144418 = ({ Value t144417 = x_62968; (num(t144417) - num(({ const Value t144416[] = {get(K2_62884, NM(103), SITE(87053)), Value(30.0)}; call(PX_62898, undefined, t144416, uint32_t(2)); }))); }); (t144418 * num(add(zf_62969, dz_62906))); }) / num(f3_62905)))); });
(void)(zf_62969 = ({ const Value t144420[] = {world_62896, X2_62973}; call(G.far3_1205, undefined, t144420, uint32_t(2)); }));
}
} }
Value X_62970 = ({ Value t144424 = get(K2_62884, NM(103), SITE(87054)); add(t144424, Value((({ double t144423 = ({ Value t144422 = x_62968; (num(t144422) - num(({ const Value t144421[] = {get(K2_62884, NM(103), SITE(87055)), Value(30.0)}; call(PX_62898, undefined, t144421, uint32_t(2)); }))); }); (t144423 * num(add(zf_62969, dz_62906))); }) / num(f3_62905)))); }); Value y_62971 = ({ const Value t144425[] = {get(R6_62893, NM(702), SITE(87056)), zf_62969}; call(PY_62899, undefined, t144425, uint32_t(2)); });
if (less(zf_62969, Value(84.0), 1)) {
(void)(any2_62910 = true);
}
(void)({ const Value t144426 = top3_62908; ({ const Value t144427[] = {listed({x_62968, y_62971, X_62970})}; invoke(t144426, NM(2), SITE(87057), t144427, uint32_t(1)); }); });
}
} }
if (!any2_62910) {
return undefined;
}
Value y12_62911 = ({ const Value t144428[] = {get(R6_62893, NM(702), SITE(87058)), Value(78.0)}; call(PY_62899, undefined, t144428, uint32_t(2)); }); double y02_62912 = num(({ const Value t144429 = global(NM(14), SITE(87059)); ({ Arr* t144430 = array(1); spread(t144430, ({ const Value t144431 = top3_62908; ({ const Value t144432[] = {Value(function(w9635, "", 1, {}, 2))}; invoke(t144431, NM(16), SITE(87060), t144432, uint32_t(1)); }); })); const Value t144430r = invoke(t144429, NM(134), SITE(87061), t144430->a, uint32_t(t144430->n)); keep(t144430); t144430r; }); })); Value g_62913 = ({ const Value t144433 = c2_62894; ({ const Value t144434[] = {Value(0.0), Value(y02_62912), Value(0.0), Value(Jmax(num(y12_62911), (y02_62912 + 4.0)))}; invoke(t144433, NM(301), SITE(87062), t144434, uint32_t(4)); }); }); Value slope2_62914 = ({ const Value t144435[] = {({ const Value t144436[] = {Value(500.0)}; call(tone3_62902, undefined, t144436, uint32_t(1)); }), get(L5_62895, NM(104), SITE(87063)), Value(0.35)}; call(mixc18_62901, undefined, t144435, uint32_t(3)); }); Value sky3_62915 = ({ const Value t144437[] = {get(L5_62895, NM(13), SITE(87064)), get(L5_62895, NM(579), SITE(87065)), Value(0.55)}; call(mixc18_62901, undefined, t144437, uint32_t(3)); }); Value body3_62916 = ({ const Value t144438 = get(R6_62893, NM(168), SITE(87066)); truthy(t144438) ? t144438 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62917 = ({ const Value t144439[] = {sky3_62915, ({ const Value t144440 = L5_62895; ({ const Value t144441[] = {body3_62916}; invoke(t144440, NM(193), SITE(87067), t144441, uint32_t(1)); }); }), Value((truthy(get(R6_62893, NM(168), SITE(87068))) ? 0.62 : 0.45))}; call(mixc18_62901, undefined, t144439, uint32_t(3)); });
(void)({ const Value t144442 = g_62913; ({ const Value t144443[] = {Value(0.0), ({ const Value t144444[] = {({ const Value t144445[] = {slope2_62914, deep4_62917, Value((truthy(get(R6_62893, NM(168), SITE(87069))) ? 0.6 : 0.25))}; call(mixc18_62901, undefined, t144445, uint32_t(3)); })}; call(css12_62900, undefined, t144444, uint32_t(1)); })}; invoke(t144442, NM(45), SITE(87070), t144443, uint32_t(2)); }); });
(void)({ const Value t144446 = g_62913; ({ const Value t144447[] = {Value(0.3), ({ const Value t144448[] = {({ const Value t144449[] = {slope2_62914, deep4_62917, Value((truthy(get(R6_62893, NM(168), SITE(87071))) ? 0.88 : 0.72))}; call(mixc18_62901, undefined, t144449, uint32_t(3)); })}; call(css12_62900, undefined, t144448, uint32_t(1)); })}; invoke(t144446, NM(45), SITE(87072), t144447, uint32_t(2)); }); });
(void)({ const Value t144450 = g_62913; ({ const Value t144451[] = {Value(0.75), ({ const Value t144452[] = {deep4_62917}; call(css12_62900, undefined, t144452, uint32_t(1)); })}; invoke(t144450, NM(45), SITE(87073), t144451, uint32_t(2)); }); });
(void)({ const Value t144453 = g_62913; ({ const Value t144454[] = {Value(1.0), ({ const Value t144455[] = {({ const Value t144456[] = {deep4_62917, get(L5_62895, NM(104), SITE(87074)), Value(0.3)}; call(mixc18_62901, undefined, t144456, uint32_t(3)); })}; call(css12_62900, undefined, t144455, uint32_t(1)); })}; invoke(t144453, NM(45), SITE(87075), t144454, uint32_t(2)); }); });
(void)({ const Value t144457 = c2_62894; invoke(t144457, NM(119), SITE(87076), nullptr, uint32_t(0)); });
(void)({ const Value t144458 = c2_62894; ({ const Value t144459[] = {element(element(top3_62908, 0.0), 0.0), y12_62911}; invoke(t144458, NM(326), SITE(87077), t144459, uint32_t(2)); }); });
for (Walk t144460(top3_62908); t144460.next();) { const Value t144461 = listOf(t144460.now()); Value x_62975 = element(t144461, 0.0); Value y_62976 = element(t144461, 1.0);
(void)({ const Value t144462 = c2_62894; ({ const Value t144463[] = {x_62975, y_62976}; invoke(t144462, NM(276), SITE(87078), t144463, uint32_t(2)); }); });
}
(void)({ const Value t144464 = c2_62894; ({ const Value t144465[] = {element(({ const Value t144466 = top3_62908; ({ const Value t144467[] = {Value((-1.0))}; invoke(t144466, NM(81), SITE(87079), t144467, uint32_t(1)); }); }), 0.0), y12_62911}; invoke(t144464, NM(276), SITE(87080), t144465, uint32_t(2)); }); });
(void)({ const Value t144468 = c2_62894; invoke(t144468, NM(277), SITE(87081), nullptr, uint32_t(0)); });
(void)({ const Value t144469 = g_62913; set(c2_62894, NM(27), t144469, SITE(87082)); t144469; });
(void)({ const Value t144470 = c2_62894; invoke(t144470, NM(204), SITE(87083), nullptr, uint32_t(0)); });
(void)f524(K2_62884, MISSING);
(void)({ const Value t144471 = c2_62894; invoke(t144471, NM(119), SITE(87084), nullptr, uint32_t(0)); });
(void)({ const Value t144472 = top3_62908; ({ const Value t144473[] = {Value(function(w9636, "", 2, {c2_62894}, 2))}; invoke(t144472, NM(21), SITE(87085), t144473, uint32_t(1)); }); });
(void)({ const Value t144476 = ({ const Value t144474[] = {({ const Value t144475[] = {get(K2_62884, NM(49), SITE(87086)), slope2_62914, Value(0.3)}; call(mixc18_62901, undefined, t144475, uint32_t(3)); }), Value(0.6)}; call(css12_62900, undefined, t144474, uint32_t(2)); }); set(c2_62894, NM(289), t144476, SITE(87087)); t144476; });
(void)({ const double t144477 = 0.9; set(c2_62894, NM(290), Value(t144477), SITE(87088)); t144477; });
(void)({ const Value t144478 = c2_62894; invoke(t144478, NM(291), SITE(87089), nullptr, uint32_t(0)); });
(void)({ const Value t144479 = c2_62894; invoke(t144479, NM(35), SITE(87090), nullptr, uint32_t(0)); });
(void)({ const Value t144480 = c2_62894; invoke(t144480, NM(119), SITE(87091), nullptr, uint32_t(0)); });
(void)({ const Value t144481 = c2_62894; ({ const Value t144482[] = {element(element(top3_62908, 0.0), 0.0), y12_62911}; invoke(t144481, NM(326), SITE(87092), t144482, uint32_t(2)); }); });
for (Walk t144483(top3_62908); t144483.next();) { const Value t144484 = listOf(t144483.now()); Value x_62980 = element(t144484, 0.0); Value y_62981 = element(t144484, 1.0);
(void)({ const Value t144485 = c2_62894; ({ const Value t144486[] = {x_62980, y_62981}; invoke(t144485, NM(276), SITE(87093), t144486, uint32_t(2)); }); });
}
(void)({ const Value t144487 = c2_62894; ({ const Value t144488[] = {element(({ const Value t144489 = top3_62908; ({ const Value t144490[] = {Value((-1.0))}; invoke(t144489, NM(81), SITE(87094), t144490, uint32_t(1)); }); }), 0.0), y12_62911}; invoke(t144487, NM(276), SITE(87095), t144488, uint32_t(2)); }); });
(void)({ const Value t144491 = c2_62894; invoke(t144491, NM(121), SITE(87096), nullptr, uint32_t(0)); });
(void)({ const Value t144492[] = {K2_62884, made(SHAPE(525), {get(R6_62893, NM(702), SITE(87097)), Value(80.0), Value(Jmax(120.0, num(({ const Value t144493 = global(NM(14), SITE(87098)); ({ Arr* t144494 = array(1); spread(t144494, ({ const Value t144495 = top3_62908; ({ const Value t144496[] = {Value(function(w9637, "", 1, {world_62896}, 2))}; invoke(t144495, NM(16), SITE(87099), t144496, uint32_t(1)); }); })); const Value t144494r = invoke(t144493, NM(130), SITE(87100), t144494->a, uint32_t(t144494->n)); keep(t144494); t144494r; }); })))), Value(91.0), body3_62916})}; call(G.waves_7366, undefined, t144492, uint32_t(2)); });
(void)({ const Value t144497 = c2_62894; invoke(t144497, NM(40), SITE(87101), nullptr, uint32_t(0)); });
return undefined;
}
// dykesheep 41075
Value w9643(const Call& c) { (void)c;     Value K2_63018 = c[0]; Value q2_63019 = c[1]; Value T6_63020 = c[2]; 
(void)({ const Value t144597 = K2_63018; ({ const Value t144598[] = {q2_63019, TX(1685), made(SHAPE(1524), {Value((9.0 + double(i32((num(({ const Value t144599 = T6_63020; ({ const Value t144600[] = {Value(1.0)}; invoke(t144599, NM(61), SITE(87192), t144600, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11611), TX(11611)}), listed({TX(11612), TX(11612)}), listed({TX(11612), TX(11613)})})})}; invoke(t144597, NM(1575), SITE(87193), t144598, uint32_t(3)); }); });
return undefined;
}
// stone 41493
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value k_63227 = c[0]; 
Value q2_63228 = ({ const Value t145177 = G.STONE_1239; ({ const Value t145178[] = {Value(function(w9686, "", 1, {k_63227}, 2))}; invoke(t145177, NM(16), SITE(87478), t145178, uint32_t(1)); }); });
(void)({ const double t145179 = 1.0; set(q2_63228, NM(1108), Value(t145179), SITE(87479)); t145179; });
return q2_63228;
}
// function 42160
Value w9773(const Call& c) { (void)c;      
return Value(4.97);
}
// rect 42247
Value w9786(const Call& c) { (void)c;   const Value B14_63596 = c.fn->held_()[0]; const Value y_63613 = c.fn->held_()[1];  Value x_63644 = c[0]; Value u_63645 = c[1]; Value w_63646 = c[2]; Value h4_63647 = c[3]; Value f3_63648 = c[4]; Value s2_63649 = c[5]; 
return ({ const Value t146221 = B14_63596; ({ const Value t146222[] = {Value((3.0 + (num(x_63644) * 1.5))), ({ Value t146223 = add(y_63613, Value(0.2)); add(t146223, Value((num(u_63645) * 1.5))); }), Value((num(w_63646) * 1.5)), Value((num(h4_63647) * 1.5)), f3_63648, s2_63649}; invoke(t146221, NM(120), SITE(88177), t146222, uint32_t(6)); }); });
}
// function 42476
Value w9822(const Call& c) { (void)c;   const Value B14_63818 = c.fn->held_()[0]; const Value dark5_63827 = c.fn->held_()[1]; const Value wall6_63825 = c.fn->held_()[2]; const Value K2_63816 = c.fn->held_()[3]; const Value P15_63820 = c.fn->held_()[4]; const Value L5_63821 = c.fn->held_()[5];  Value x_63837 = c[0]; Value n3_63838 = c[1]; 
(void)({ const Value t146795 = B14_63818; ({ const Value t146796[] = {listed({listed({Value((num(x_63837) - 1.1)), Value(5.0)}), listed({Value((num(x_63837) - 1.1)), Value(6.4)}), listed({x_63837, Value(7.4)}), listed({add(x_63837, Value(1.1)), Value(6.4)}), listed({add(x_63837, Value(1.1)), Value(5.0)})}), dark5_63827}; invoke(t146795, NM(581), SITE(88517), t146796, uint32_t(2)); }); });
(void)({ const Value t146797 = B14_63818; ({ const Value t146798[] = {listed({listed({Value((num(x_63837) - 0.9)), Value(5.0)}), listed({Value((num(x_63837) - 0.9)), Value(6.35)}), listed({x_63837, Value(7.15)}), listed({add(x_63837, Value(0.9)), Value(6.35)}), listed({add(x_63837, Value(0.9)), Value(5.0)})}), wall6_63825, Value(false)}; invoke(t146797, NM(581), SITE(88518), t146798, uint32_t(3)); }); });
(void)({ const Value t146799 = B14_63818; ({ const Value t146800[] = {Value((num(x_63837) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9817(n3_63838, K2_63816, P15_63820, L5_63821), Value(false)}; invoke(t146799, NM(120), SITE(88519), t146800, uint32_t(6)); }); });
return undefined;
}
// function 43178
Value w9887(const Call& c) { (void)c;   const Value z_64175 = c.fn->held_()[0]; const double z2_64177 = num(c.fn->held_()[1]); const Value i_64170 = c.fn->held_()[2]; const double up6_64176 = num(c.fn->held_()[3]); const Value K2_64169 = c.fn->held_()[4]; const double w_64178 = num(c.fn->held_()[5]);  Value e_64184 = c[0]; 
return f9886((num(e_64184) / 12.0), z_64175, z2_64177, i_64170, up6_64176, K2_64169, w_64178);
}
// function 43240
Value w9899(const Call& c) { (void)c;   const Value K2_64213 = c.fn->held_()[0]; const Value i_64214 = c.fn->held_()[1]; const double w_64224 = num(c.fn->held_()[2]);  Value a2_64246 = c[0]; 
return Value((f9895(a2_64246, K2_64213, i_64214, w_64224) - 1.5));
}
// dogsled 44014
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64540 = c[0]; Value q2_64541 = c[1]; Value T6_64542 = c[2]; 
Value a2_64543 = ({ const Value t148808[] = {K2_64540, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148809 = T6_64542; ({ const Value t148810[] = {Value(1.0)}; invoke(t148809, NM(61), SITE(89963), t148810, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148808, uint32_t(5)); }); const Value t148811 = K2_64540; needObject(t148811); Value c2_64544 = get(t148811, NM(186), SITE(89964)); const Value t148812 = T6_64542; needObject(t148812); Value m3_64545 = get(t148812, NM(302), SITE(89965)); Value d_64546 = get(a2_64543, NM(370), SITE(89966));
{ double j_64549 = 0.0;
for (; (j_64549 < 6.0); (j_64549 = (j_64549 + 1.0))) {
(void)({ const Value t148814 = K2_64540; ({ const Value t148815[] = {TX(966), ({ Value t148818 = ({ Value t148816 = get(q2_64541, NM(103), SITE(89967)); add(t148816, get(a2_64543, NM(7), SITE(89968))); }); add(t148818, Value((num(d_64546) * ({ double t148817 = (2.4 + (double(i32(j_64549) >> (u32(1.0) & 31)) * 1.5)); (t148817 + (double(i32(j_64549) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148819 = get(q2_64541, NM(493), SITE(89969)); (num(t148819) - (double(i32(j_64549) & i32(1.0)) * 0.5)); })), made(SHAPE(482), {d_64546, Value(({ double t148820 = (num(get(a2_64543, NM(474), SITE(89970))) * 4.0); (t148820 + j_64549); })), (truthy(double(i32(j_64549) & i32(1.0))) ? TX(11716) : TX(11717)), Value((num(get(K2_64540, NM(502), SITE(89971))) * 6.0))})}; invoke(t148814, NM(1156), SITE(89972), t148815, uint32_t(4)); }); });
} }
const Value t148824 = listOf(({ const Value t148821 = T6_64542; ({ const Value t148822[] = {({ Value t148823 = get(q2_64541, NM(103), SITE(89973)); add(t148823, get(a2_64543, NM(7), SITE(89974))); })}; invoke(t148821, NM(81), SITE(89975), t148822, uint32_t(1)); }); })); Value x_64547 = element(t148824, 0.0); Value y_64548 = element(t148824, 1.0);
(void)({ const Value t148827 = ({ const Value t148825 = T6_64542; ({ const Value t148826[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148825, NM(204), SITE(89976), t148826, uint32_t(1)); }); }); set(c2_64544, NM(289), t148827, SITE(89977)); t148827; });
(void)({ const double t148828 = Jmax(1.2, (0.1 * num(m3_64545))); set(c2_64544, NM(290), Value(t148828), SITE(89978)); t148828; });
(void)({ const Value t148829 = c2_64544; invoke(t148829, NM(119), SITE(89979), nullptr, uint32_t(0)); });
(void)({ const Value t148830 = c2_64544; ({ const Value t148831[] = {Value((num(x_64547) - ((num(d_64546) * 1.4) * num(m3_64545)))), y_64548}; invoke(t148830, NM(326), SITE(89980), t148831, uint32_t(2)); }); });
(void)({ const Value t148832 = c2_64544; ({ const Value t148833[] = {add(x_64547, Value(((num(d_64546) * 1.0) * num(m3_64545)))), y_64548}; invoke(t148832, NM(276), SITE(89981), t148833, uint32_t(2)); }); });
(void)({ const Value t148834 = c2_64544; ({ const Value t148835[] = {add(x_64547, Value(((num(d_64546) * 1.5) * num(m3_64545)))), Value((num(y_64548) - (0.1 * num(m3_64545)))), add(x_64547, Value(((num(d_64546) * 1.3) * num(m3_64545)))), Value((num(y_64548) - (0.6 * num(m3_64545))))}; invoke(t148834, NM(327), SITE(89982), t148835, uint32_t(4)); }); });
(void)({ const Value t148836 = c2_64544; ({ const Value t148837[] = {Value((num(x_64547) - ((num(d_64546) * 1.0) * num(m3_64545)))), Value((num(y_64548) - (0.4 * num(m3_64545))))}; invoke(t148836, NM(276), SITE(89983), t148837, uint32_t(2)); }); });
(void)({ const Value t148838 = c2_64544; ({ const Value t148839[] = {Value((num(x_64547) - ((num(d_64546) * 1.0) * num(m3_64545)))), y_64548}; invoke(t148838, NM(326), SITE(89984), t148839, uint32_t(2)); }); });
(void)({ const Value t148840 = c2_64544; ({ const Value t148841[] = {Value((num(x_64547) - ((num(d_64546) * 1.2) * num(m3_64545)))), Value((num(y_64548) - (1.1 * num(m3_64545))))}; invoke(t148840, NM(276), SITE(89985), t148841, uint32_t(2)); }); });
(void)({ const Value t148842 = c2_64544; invoke(t148842, NM(291), SITE(89986), nullptr, uint32_t(0)); });
(void)({ const Value t148843 = K2_64540; ({ const Value t148844[] = {Value(({ Value t148846 = ({ Value t148845 = get(q2_64541, NM(103), SITE(89987)); add(t148845, get(a2_64543, NM(7), SITE(89988))); }); (num(t148846) - (num(d_64546) * 1.4)); })), get(q2_64541, NM(493), SITE(89989)), ({ Obj* t148847 = object(4); copyInto(t148847, ({ const Value t148848 = K2_64540; ({ const Value t148849[] = {get(q2_64541, NM(495), SITE(89990))}; invoke(t148848, NM(631), SITE(89991), t148849, uint32_t(1)); }); })); t148847->put(NM(370), d_64546); t148847->put(NM(297), Value(3.0)); t148847->put(NM(469), element(G.HATS_1355, 0.0)); Value{t148847}; })}; invoke(t148843, NM(505), SITE(89992), t148844, uint32_t(3)); }); });
return undefined;
}
// drydock 44910
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64913 = c[0]; Value i_64914 = c[1]; Value T6_64915 = c[2]; 
Value R6_64916 = ({ const Value t149986[] = {K2_64913}; call(G.river2_1370, undefined, t149986, uint32_t(1)); }); Value y_64917 = (truthy(R6_64916) ? ({ const Value t149987 = K2_64913; ({ const Value t149988[] = {get(R6_64916, NM(702), SITE(90797)), get(i_64914, NM(493), SITE(90798))}; invoke(t149987, NM(593), SITE(90799), t149988, uint32_t(2)); }); }) : get(T6_64915, NM(8), SITE(90800))); Value P15_64918 = ({ Value t149992 = ({ Obj* t149989 = object(2); copyInto(t149989, T6_64915); t149989->put(NM(8), y_64917); Value{t149989}; }); f477(K2_64913, t149992, made(SHAPE(273), {Value((less(({ const Value t149990 = T6_64915; ({ const Value t149991[] = {Value(1.0)}; invoke(t149990, NM(61), SITE(90801), t149991, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64919 = ({ Value t149995 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149995, double(i32((num(({ const Value t149993 = T6_64915; ({ const Value t149994[] = {Value(2.0)}; invoke(t149993, NM(61), SITE(90802), t149994, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149996 = P15_64918; ({ const Value t149997[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149996, NM(476), SITE(90803), t149997, uint32_t(5)); }); });
for (Walk t149998(listed({Value((-44.0)), Value(34.0)})); t149998.next();) { Value a2_64920 = t149998.now();
(void)({ const Value t149999 = P15_64918; ({ const Value t150000[] = {listed({listed({Value((num(a2_64920) - 2.4)), Value(11.0)}), listed({Value((num(a2_64920) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64920, Value(2.4)), Value(11.0)}), listed({add(a2_64920, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149999, NM(571), SITE(90804), t150000, uint32_t(5)); }); });
}
(void)({ const Value t150001 = P15_64918; ({ const Value t150002[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64919}; invoke(t150001, NM(562), SITE(90805), t150002, uint32_t(2)); }); });
(void)({ const Value t150003 = P15_64918; ({ const Value t150004[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t150003, NM(562), SITE(90806), t150004, uint32_t(3)); }); });
(void)({ const Value t150005 = P15_64918; ({ const Value t150006[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t150005, NM(476), SITE(90807), t150006, uint32_t(5)); }); });
(void)({ const Value t150007 = P15_64918; ({ const Value t150008[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64914, NM(492), SITE(90808))}; invoke(t150007, NM(569), SITE(90809), t150008, uint32_t(9)); }); });
(void)({ const Value t150009 = P15_64918; ({ const Value t150010[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t150009, NM(476), SITE(90810), t150010, uint32_t(5)); }); });
for (Walk t150011(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t150011.next();) { const Value t150012 = listOf(t150011.now()); Value a2_64921 = element(t150012, 0.0); Value w_64922 = element(t150012, 1.0);
{
(void)({ const Value t150013 = P15_64918; ({ const Value t150014[] = {a2_64921, Value(5.0), w_64922, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t150013, NM(476), SITE(90811), t150014, uint32_t(5)); }); });
(void)({ const Value t150015 = P15_64918; ({ const Value t150016[] = {add(a2_64921, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64914, NM(492), SITE(90812)), a2_64921)}; invoke(t150015, NM(569), SITE(90813), t150016, uint32_t(9)); }); });
}
}
for (Walk t150017(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t150017.next();) { const Value t150018 = listOf(t150017.now()); Value a2_64923 = element(t150018, 0.0); Value d_64924 = element(t150018, 1.0); Value hook_64925 = element(t150018, 2.0);
{
(void)({ const Value t150019 = P15_64918; ({ const Value t150020[] = {listed({listed({Value((num(a2_64923) - 2.4)), Value(35.0)}), listed({Value((num(a2_64923) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64923, Value(2.4)), Value(35.0)}), listed({add(a2_64923, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t150019, NM(571), SITE(90814), t150020, uint32_t(5)); }); });
(void)({ const Value t150021 = P15_64918; ({ const Value t150022[] = {listed({listed({listed({Value((num(a2_64923) - (14.0 * num(d_64924)))), Value(72.0)}), listed({a2_64923, Value(78.0)}), listed({add(a2_64923, Value((52.0 * num(d_64924)))), Value(90.0)})}), listed({listed({Value((num(a2_64923) - (14.0 * num(d_64924)))), Value(72.0)}), listed({a2_64923, Value(90.0)}), listed({add(a2_64923, Value((52.0 * num(d_64924)))), Value(90.0)})}), listed({listed({a2_64923, Value(78.0)}), listed({a2_64923, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64915, NM(302), SITE(90815))))))}; invoke(t150021, NM(210), SITE(90816), t150022, uint32_t(3)); }); });
(void)({ const Value t150023 = P15_64918; ({ const Value t150024[] = {listed({listed({listed({add(a2_64923, Value((48.0 * num(d_64924)))), Value(90.0)}), listed({add(a2_64923, Value((48.0 * num(d_64924)))), hook_64925})})}), get(P15_64918, NM(190), SITE(90817)), Value(0.7)}; invoke(t150023, NM(210), SITE(90818), t150024, uint32_t(3)); }); });
(void)({ const Value t150025 = P15_64918; ({ const Value t150026[] = {add(a2_64923, Value((47.2 * num(d_64924)))), Value((num(hook_64925) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t150025, NM(476), SITE(90819), t150026, uint32_t(6)); }); });
(void)({ const Value t150027 = P15_64918; ({ const Value t150028[] = {a2_64923, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150027, NM(133), SITE(90820), t150028, uint32_t(4)); }); });
}
}
(void)({ const Value t150029 = P15_64918; ({ const Value t150030[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t150029, NM(476), SITE(90821), t150030, uint32_t(5)); }); });
(void)({ const Value t150031 = P15_64918; ({ const Value t150032[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t150031, NM(476), SITE(90822), t150032, uint32_t(6)); }); });
if ((less(get(get(K2_64913, NM(207), SITE(90823)), NM(65), SITE(90824)), Value(0.3), 1) && (std::sin((num(get(K2_64913, NM(502), SITE(90825))) * 17.0)) > 0.55))) {
(void)({ const Value t150033 = P15_64918; ({ const Value t150034[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64913, NM(502), SITE(90826))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t150033, NM(133), SITE(90827), t150034, uint32_t(5)); }); });
}
(void)({ const Value t150035[] = {K2_64913, P15_64918, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1168, undefined, t150035, uint32_t(5)); });
return undefined;
}
// farmshop 47625
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66221 = c[0]; Value q2_66222 = c[1]; Value T6_66223 = c[2]; 
Value P15_66224 = f477(K2_66221, T6_66223, undefined);
(void)({ const Value t153388 = P15_66224; ({ const Value t153389[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.5)}; invoke(t153388, NM(568), SITE(92864), t153389, uint32_t(8)); }); });
(void)({ const Value t153390 = P15_66224; ({ const Value t153391[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t153390, NM(476), SITE(92865), t153391, uint32_t(5)); }); });
(void)({ const Value t153392 = P15_66224; ({ const Value t153393[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_66222, NM(495), SITE(92866))}; invoke(t153392, NM(569), SITE(92867), t153393, uint32_t(9)); }); });
(void)({ const Value t153394 = P15_66224; ({ const Value t153395[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_66222, NM(495), SITE(92868)), Value(1.0))}; invoke(t153394, NM(569), SITE(92869), t153395, uint32_t(9)); }); });
(void)({ const Value t153396 = P15_66224; ({ const Value t153397[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t153396, NM(476), SITE(92870), t153397, uint32_t(5)); }); });
(void)({ const Value t153398 = P15_66224; ({ const Value t153399[] = {TX(11768), Value(0.0), Value(3.17), Value(0.56)}; invoke(t153398, NM(39), SITE(92871), t153399, uint32_t(4)); }); });
bool fall3_66225 = (less(({ const Value t153400[] = {K2_66221}; call(G.doyOf_1165, undefined, t153400, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t153401[] = {K2_66221}; call(G.doyOf_1165, undefined, t153401, uint32_t(1)); }), Value(325.0), 0));
{ double e_66226 = 0.0;
for (; (e_66226 < 5.0); (e_66226 = (e_66226 + 1.0))) {
if (fall3_66225) {
(void)({ const Value t153403 = P15_66224; ({ const Value t153404[] = {Value((3.7 + (e_66226 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t153405 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t153405, double(i32(e_66226) & i32(1.0))); })}; invoke(t153403, NM(564), SITE(92872), t153404, uint32_t(5)); }); });
} else {
if ((e_66226 < 3.0)) {
{
(void)({ const Value t153406 = P15_66224; ({ const Value t153407[] = {Value((3.4 + (e_66226 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t153406, NM(476), SITE(92873), t153407, uint32_t(5)); }); });
(void)({ const Value t153408[] = {({ Obj* t153409 = object(2); copyInto(t153409, P15_66224); t153409->put(NM(349), Value(function(w10196, "disc", 5, {P15_66224}, 2))); Value{t153409}; }), Value((3.52 + (e_66226 * 1.15))), Value(0.78), Value(6.0), ({ Value t153410 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t153410, e_66226); }), Value(0.11)}; call(G.heap_1452, undefined, t153408, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t153411 = P15_66224; ({ const Value t153412[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t153411, NM(562), SITE(92874), t153412, uint32_t(2)); }); });
(void)({ const Value t153413 = P15_66224; ({ const Value t153414[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_66224, NM(190), SITE(92875)), Value(0.9)}; invoke(t153413, NM(210), SITE(92876), t153414, uint32_t(3)); }); });
if (truthy(({ const Value t153415[] = {K2_66221}; call(G.out_1443, undefined, t153415, uint32_t(1)); }))) {
{
(void)({ const Value t153416[] = {K2_66221, q2_66222, Value(2.2), made(SHAPE(277), {Value((-1.0)), TX(1074)})}; call(G.one5_1445, undefined, t153416, uint32_t(4)); });
if (less(({ const Value t153417 = T6_66223; ({ const Value t153418[] = {Value(3.0)}; invoke(t153417, NM(61), SITE(92877), t153418, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153419[] = {K2_66221, q2_66222, Value((-4.8)), made(SHAPE(273), {Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t153419, uint32_t(5)); });
}
}
}
return undefined;
}
// at4 49441
Value w10284(const Call& c) { (void)c;     Value C7_66640 = c[0]; Value u_66641 = c[1]; 
const Value t154343 = listOf(get(C7_66640, NM(186), SITE(93414))); Value c42_66642 = element(t154343, 0.0); Value c5_66643 = element(t154343, 1.0); Value c6_66644 = element(t154343, 2.0); Value c7_66645 = element(t154343, 3.0); Value T6_66646 = get(C7_66640, NM(790), SITE(93415));
return listed({Value((num(u_66641) * num(({ Value t154346 = get(C7_66640, NM(296), SITE(93416)); add(t154346, Value((num(u_66641) * ({ double t154345 = (num(get(C7_66640, NM(60), SITE(93417))) / 2.0); (t154345 + (num(u_66641) * ({ double t154344 = (num(get(C7_66640, NM(632), SITE(93418))) / 6.0); (t154344 + (num(u_66641) * num(add(c42_66642, Value((num(u_66641) * num(add(c5_66643, Value((num(u_66641) * num(add(c6_66644, Value((num(u_66641) * num(c7_66645))))))))))))))); }))); })))); })))), Value((num(({ Value t154352 = get(C7_66640, NM(296), SITE(93419)); add(t154352, Value((num(u_66641) * num(({ Value t154351 = get(C7_66640, NM(60), SITE(93420)); add(t154351, Value((num(u_66641) * ({ double t154350 = (num(get(C7_66640, NM(632), SITE(93421))) / 2.0); (t154350 + (num(u_66641) * ({ double t154349 = (4.0 * num(c42_66642)); (t154349 + (num(u_66641) * ({ double t154348 = (5.0 * num(c5_66643)); (t154348 + (num(u_66641) * ({ double t154347 = (6.0 * num(c6_66644)); (t154347 + ((num(u_66641) * 7.0) * num(c7_66645))); }))); }))); }))); })))); }))))); })) / num(T6_66646))), Value(((num(({ Value t154357 = get(C7_66640, NM(60), SITE(93422)); add(t154357, Value((num(u_66641) * num(({ Value t154356 = get(C7_66640, NM(632), SITE(93423)); add(t154356, Value((num(u_66641) * ({ double t154355 = (12.0 * num(c42_66642)); (t154355 + (num(u_66641) * ({ double t154354 = (20.0 * num(c5_66643)); (t154354 + (num(u_66641) * ({ double t154353 = (30.0 * num(c6_66644)); (t154353 + ((num(u_66641) * 42.0) * num(c7_66645))); }))); }))); })))); }))))); })) / num(T6_66646)) / num(T6_66646))), Value((((num(({ Value t154361 = get(C7_66640, NM(632), SITE(93424)); add(t154361, Value((num(u_66641) * ({ double t154360 = (24.0 * num(c42_66642)); (t154360 + (num(u_66641) * ({ double t154359 = (60.0 * num(c5_66643)); (t154359 + (num(u_66641) * ({ double t154358 = (120.0 * num(c6_66644)); (t154358 + ((num(u_66641) * 210.0) * num(c7_66645))); }))); }))); })))); })) / num(T6_66646)) / num(T6_66646)) / num(T6_66646)))});
}
// tree 50053
Value w10342(const Call& c) { (void)c;     Value c2_66773 = c[0]; Value a2_66774 = c[1]; Value b_66775 = c[2]; Value y_66776 = c[3]; 
double A3_66777 = (num(a2_66774) - 0.5); Value B14_66778 = add(b_66775, Value(0.45)); double n3_66779 = 7.0; double w_66780 = (num(B14_66778) - A3_66777);
(void)({ const Value t154611 = c2_66773; ({ const Value t154612[] = {B14_66778, add(y_66776, Value(0.1))}; invoke(t154611, NM(326), SITE(93551), t154612, uint32_t(2)); }); });
(void)({ const Value t154613 = c2_66773; ({ const Value t154614[] = {B14_66778, add(y_66776, Value(0.24))}; invoke(t154613, NM(276), SITE(93552), t154614, uint32_t(2)); }); });
{ double i_66781 = 0.0;
for (; (i_66781 < n3_66779); (i_66781 = (i_66781 + 1.0))) {
{
double x_66782 = ({ double t154616 = (num(B14_66778) - 0.12); (t154616 - ((i_66781 * w_66780) / n3_66779)); }); double t_66783 = (0.3 * (1.0 - (i_66781 / n3_66779)));
(void)({ const Value t154617 = c2_66773; ({ const Value t154618[] = {Value(x_66782), add(add(y_66776, Value(0.22)), Value(t_66783))}; invoke(t154617, NM(276), SITE(93553), t154618, uint32_t(2)); }); });
(void)({ const Value t154619 = c2_66773; ({ const Value t154620[] = {Value((x_66782 - ((w_66780 / n3_66779) * 0.5))), add(add(y_66776, Value(0.2)), Value((t_66783 * 0.62)))}; invoke(t154619, NM(276), SITE(93554), t154620, uint32_t(2)); }); });
}
} }
(void)({ const Value t154621 = c2_66773; ({ const Value t154622[] = {Value((A3_66777 - 0.1)), add(y_66776, Value(0.16))}; invoke(t154621, NM(276), SITE(93555), t154622, uint32_t(2)); }); });
(void)({ const Value t154623 = c2_66773; ({ const Value t154624[] = {Value((num(B14_66778) - 0.1)), add(y_66776, Value(0.04))}; invoke(t154623, NM(276), SITE(93556), t154624, uint32_t(2)); }); });
(void)({ const Value t154625 = c2_66773; invoke(t154625, NM(277), SITE(93557), nullptr, uint32_t(0)); });
return Value(true);
}
// secs 52435
Value w10511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67534 = c[0]; Value dz_67535 = c[1]; 
return ({ Value t156633 = ({ const Value t156630 = self; ({ const Value t156631[] = {o_67534, dz_67535}; invoke(t156630, NM(166), SITE(95687), t156631, uint32_t(2)); }); }); add(t156633, ({ const Value t156632[] = {o_67534}; call(G.tailOf_1690, undefined, t156632, uint32_t(1)); })); });
}
// function 52612
Value w10532(const Call& c) { (void)c;   const Value o_67675 = c.fn->held_()[0];  Value q2_67682 = c[0]; 
return Value((((!equal(q2_67682, o_67675) && ({ Value t156907 = get(q2_67682, NM(370), SITE(95901)); equal(t156907, get(o_67675, NM(370), SITE(95902))); })) && !truthy(get(q2_67682, NM(780), SITE(95903)))) && ({ double t156910 = std::fabs(({ Value t156908 = get(q2_67682, NM(103), SITE(95904)); (num(t156908) - num(get(o_67675, NM(103), SITE(95905)))); })); (t156910 < ((num(({ Value t156909 = get(q2_67682, NM(85), SITE(95906)); add(t156909, get(o_67675, NM(85), SITE(95907))); })) / 2.0) + 3.0)); })));
}
// function 52639
Value w10537(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_67699 = c.fn->held_()[0]; const Value E2_67704 = c.fn->held_()[1];  Value e_67706 = c[0]; 
return Value((((({ Value t156945 = get(e_67706, NM(806), SITE(95932)); !equal(t156945, get(self, NM(790), SITE(95933))); }) && ({ Value t156946 = get(get(e_67706, NM(806), SITE(95934)), NM(370), SITE(95935)); !equal(t156946, get(o_67699, NM(370), SITE(95936))); })) && ({ Value t156947 = get(get(e_67706, NM(806), SITE(95937)), NM(2998), SITE(95938)); !equal(t156947, ({ 0.0; undefined; })); })) && (less(get(o_67699, NM(370), SITE(95945)), Value(0.0), 1) ? ({ double t156949 = (num(({ Value t156948 = get(e_67706, NM(60), SITE(95939)); add(t156948, get(e_67706, NM(129), SITE(95940))); })) / 2.0); less(Value(t156949), get(E2_67704, NM(58), SITE(95941)), 0); }) : ({ double t156951 = (num(({ Value t156950 = get(e_67706, NM(60), SITE(95942)); add(t156950, get(e_67706, NM(129), SITE(95943))); })) / 2.0); less(Value(t156951), get(E2_67704, NM(58), SITE(95944)), 1); }))));
}
// soil 52849
Value w10559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_67826 = c[0]; 
Value T6_67827 = get(self, NM(790), SITE(96170)); Value E2_67828 = get(T6_67827, NM(588), SITE(96171)); Value M7_67829 = ({ const Value t157185 = self; Value t157184 = get(t157185, NM(3040), SITE(96172)); if (!truthy(t157184)) { t157184 = construct(global(NM(679), SITE(96174)), nullptr, uint32_t(0)); set(t157185, NM(3040), t157184, SITE(96173)); } t157184; });
Value y_67830 = ({ const Value t157186 = M7_67829; ({ const Value t157187[] = {i_67826}; invoke(t157186, NM(75), SITE(96175), t157187, uint32_t(1)); }); });
if (({ Value t157188 = y_67830; equal(t157188, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67829, NM(111), SITE(96176)), Value(400.0), 1)) {
(void)({ const Value t157189 = M7_67829; invoke(t157189, NM(530), SITE(96177), nullptr, uint32_t(0)); });
}
(void)(y_67830 = Value(99.0));
{ double x_67831 = 0.0;
for (; (x_67831 < 9.0); (void)(x_67831 = (x_67831 + 3.0))) {
{
double X_67832 = ({ double t157191 = (num(i_67826) * 9.0); (t157191 + x_67831); });
(void)(y_67830 = Value(({ Value t157197 = y_67830; Jmin(num(t157197), (num(({ Value t157196 = add(Value(1.9), get(({ const Value t157192 = get(T6_67827, NM(4), SITE(96178)); ({ const Value t157193[] = {Value(X_67832)}; invoke(t157192, NM(497), SITE(96179), t157193, uint32_t(1)); }); }), NM(57), SITE(96180))); add(t157196, (truthy(E2_67828) ? ({ const Value t157194 = E2_67828; ({ const Value t157195[] = {Value(X_67832), Value((-1.0))}; invoke(t157194, NM(214), SITE(96181), t157195, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t157198 = M7_67829; ({ const Value t157199[] = {i_67826, y_67830}; invoke(t157198, NM(76), SITE(96182), t157199, uint32_t(2)); }); });
}
}
return y_67830;
}
// between 53272
Value w10589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68024 = c[0]; Value rel_68025 = c[1]; Value g_68026 = c[2]; 
Value T6_68027 = get(self, NM(790), SITE(96767)); double at19_68028 = Jmax((-0.82), num(({ const Value t157795 = T6_68027; ({ const Value t157796[] = {o_68024}; invoke(t157795, NM(673), SITE(96768), t157796, uint32_t(1)); }); }))); Value E2_68029 = ({ const Value t157797 = get(self, NM(846), SITE(96769)); ({ const Value t157798[] = {o_68024, Value(1.0)}; invoke(t157797, NM(1424), SITE(96770), t157798, uint32_t(2)); }); }); double z_68030 = ({ double t157799 = G.OURS_289; (t157799 + (G.LANE_288 * at19_68028)); }); double far8_68031 = Jmin((num(add(get(E2_68029, NM(320), SITE(96771)), Value(0.2))) - 0.95), (z_68030 + 6.0)); Value gap3_68032 = made(SHAPE(1657), {o_68024, get(self, NM(776), SITE(96772)), ({ Value t157804 = get(self, NM(776), SITE(96773)); add(t157804, ({ const Value t157800[] = {Value(({ double t157803 = ({ double t157802 = ({ double t157801 = (less(get(get(T6_68027, NM(732), SITE(96774)), NM(126), SITE(96775)), Value(1.5), 0) ? ((z_68030 + far8_68031) / 2.0) : (z_68030 + 2.4)); (t157801 - G.OURS_289); }); (t157802 / G.LANE_288); }); (t157803 - num(get(self, NM(776), SITE(96776)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t157800, uint32_t(3)); })); }), add(({ Value t157806 = get(T6_68027, NM(502), SITE(96777)); add(t157806, Value((num(add(({ Value t157805 = add(g_68026, get(o_68024, NM(85), SITE(96778))); add(t157805, get(T6_68027, NM(85), SITE(96779))); }), Value(4.0))) / Jmax(3.0, num(rel_68025))))); }), Value(0.3))});
(void)({ const Value t157807 = gap3_68032; set(self, NM(359), t157807, SITE(96780)); t157807; });
(void)({ const double t157808 = at19_68028; set(o_68024, NM(2998), Value(t157808), SITE(96781)); t157808; });
(void)({ const Value t157809 = get(T6_68027, NM(1049), SITE(96782)); ({ const Value t157810[] = {o_68024, Value(at19_68028), Value(({ Value t157811 = get(gap3_68032, NM(1086), SITE(96783)); (num(t157811) - num(get(T6_68027, NM(502), SITE(96784)))); })), Value(true)}; invoke(t157809, NM(2221), SITE(96785), t157810, uint32_t(4)); }); });
(void)({ const double t157812 = 0.0; set(o_68024, NM(2152), Value(t157812), SITE(96786)); t157812; });
({ const Value t157813 = get(self, NM(1973), SITE(96787)); const Value t157815 = get(t157813, NM(359), SITE(96788)); const double t157816 = (num(t157815) + 1.0); set(t157813, NM(359), Value(t157816), SITE(96789)); t157816; });
(void)({ const double t157817 = 1.0; set(self, NM(2449), Value(t157817), SITE(96790)); t157817; });
(void)({ const Value t157818 = TX(296); set(self, NM(1290), t157818, SITE(96791)); t157818; });
(void)({ const Value t157819 = self; ({ const Value t157820[] = {o_68024, Value(G.LONG2_1620), TX(11840), Value(0.05)}; invoke(t157819, NM(2355), SITE(96792), t157820, uint32_t(4)); }); });
if (less(get(get(T6_68027, NM(732), SITE(96793)), NM(126), SITE(96794)), Value(1.5), 0)) {
{
for (Walk t157821(get(T6_68027, NM(117), SITE(96795))); t157821.next();) { Value e_68033 = t157821.now();
if ((((less(get(e_68033, NM(370), SITE(96796)), Value(0.0), 0) && !truthy(get(e_68033, NM(780), SITE(96797)))) && ({ Value t157822 = get(e_68033, NM(103), SITE(96798)); less(t157822, Value((num(get(T6_68027, NM(103), SITE(96799))) - 10.0)), 1); })) && ({ double t157827 = ({ Value t157823 = get(e_68033, NM(103), SITE(96800)); (num(t157823) - num(get(T6_68027, NM(103), SITE(96801)))); }); (t157827 < ({ Value t157826 = ({ Value t157824 = get(T6_68027, NM(296), SITE(96802)); add(t157824, get(e_68033, NM(296), SITE(96803))); }); (num(t157826) * (({ Value t157825 = get(gap3_68032, NM(1086), SITE(96804)); (num(t157825) - num(get(T6_68027, NM(502), SITE(96805)))); }) + 0.5)); })); }))) {
(void)({ const Value t157828 = get(T6_68027, NM(1049), SITE(96806)); ({ const Value t157829[] = {e_68033, Value((-0.32)), Value((({ Value t157830 = get(gap3_68032, NM(1086), SITE(96807)); (num(t157830) - num(get(T6_68027, NM(502), SITE(96808)))); }) + 0.3)), Value(true)}; invoke(t157828, NM(2221), SITE(96809), t157829, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// things 56111
Value w10763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69065 = c[0]; 
Value k_69066 = ({ const Value t161335[] = {Value((num(s2_69065) / 1000.0))}; call(G.floor_1820, undefined, t161335, uint32_t(1)); });
return ({ const Value t161336 = self; ({ const Value t161337[] = {get(self, NM(1298), SITE(100884)), k_69066, Value(function(w10764, "", 0, {k_69066, self}, 2)), Value(40.0)}; invoke(t161336, NM(400), SITE(100885), t161337, uint32_t(4)); }); });
}
// pee 56669
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value t_69664 = c[0]; 
return made(SHAPE(1696), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t162413[] = {t_69664, Value(7.0), Value(1.2)}; call(G.tog_1853, undefined, t162413, uint32_t(3)); })))))});
}
// slope 61302
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value d_70357 = c[0]; Value u_70358 = c[1]; 
return Value(std::atan(({ Value t163735 = ({ const Value t163733[] = {add(d_70357, Value(0.5)), u_70358}; call(G.lat_2020, undefined, t163733, uint32_t(2)); }); (num(t163735) - num(({ const Value t163734[] = {Value((num(d_70357) - 0.5)), u_70358}; call(G.lat_2020, undefined, t163734, uint32_t(2)); }))); })));
}
// DRESS 61548
Value w11165(const Call& c) { (void)c;     Value q__70446 = c[0]; 
return Value(!!truthy(({ const Value t163921 = ({ const Value t163920 = ({ const Value t163919 = q__70446; !truthy(t163919) ? t163919 : get(q__70446, NM(140), SITE(102160)); }); !truthy(t163920) ? t163920 : get(q__70446, NM(124), SITE(102161)); }); !truthy(t163921) ? t163921 : Value(less(get(q__70446, NM(227), SITE(102162)), Value(1.1), 0)); })));
}
// rear 63369
Value w11310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71101 = c[0]; Value i_71102 = c[1]; Value m3_71103 = c[2]; 
double x_71104 = ({ Value t166224 = get(g_71101, NM(103), SITE(103883)); (num(t166224) - (({ double t166223 = std::cos(num(get(g_71101, NM(847), SITE(103884)))); (t166223 * num(add(get(g_71101, NM(85), SITE(103885)), m3_71103))); }) / 2.0)); }); Value y_71105 = ({ const Value t166225[] = {Value((x_71104 - num(get(i_71102, NM(103), SITE(103886))))), Value(({ Value t166227 = get(g_71101, NM(442), SITE(103887)); (num(t166227) - (({ double t166226 = std::sin(num(get(g_71101, NM(847), SITE(103888)))); (t166226 * num(add(get(g_71101, NM(85), SITE(103889)), m3_71103))); }) / 2.0)); }))}; call(G.lat_2020, undefined, t166225, uint32_t(2)); });
return ({ const Value t166228[] = {Value(x_71104), y_71105, m3_71103, ({ const Value t166229[] = {g_71101}; call(G.width_2027, undefined, t166229, uint32_t(1)); }), get(g_71101, NM(847), SITE(103890))}; call(G.box8_2028, undefined, t166228, uint32_t(5)); });
}
// function 63807
Value w11333(const Call& c) { (void)c;   const Value S44_71178 = c.fn->held_()[0]; const Value s2_71180 = c.fn->held_()[1]; const double gap3_71185 = num(c.fn->held_()[2]); const Value v_71184 = c.fn->held_()[3];  Value c2_71191 = c[0]; Value i_71192 = c[1]; 
return ({ const Value t166455 = c2_71191; ({ const Value t166456[] = {Value(({ Value t166457 = get(S44_71178, NM(7), SITE(104079)); (num(t166457) - ((num(s2_71180) * num(i_71192)) * gap3_71185)); })), get(c2_71191, NM(493), SITE(104080)), made(SHAPE(271), {v_71184})}; invoke(t166455, NM(1131), SITE(104081), t166456, uint32_t(3)); }); });
}
// function 68899
static Sleeper g11482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71597 = c[0]; 
Value s2_71598 = ({ const Value t169053 = S44_71597; ({ const Value t169054[] = {TX(13), TX(9)}; invoke(t169053, NM(1132), SITE(105932), t169054, uint32_t(2)); }); }); Value a2_71599 = ({ const Value t169055 = S44_71597; ({ const Value t169056[] = {TX(1363), s2_71598}; invoke(t169055, NM(1133), SITE(105933), t169056, uint32_t(2)); }); });
(void)({ const Value t169057 = TX(11937); set(a2_71599, NM(84), t169057, SITE(105934)); t169057; });
(void)({ const Value t169059 = ({ const Value t169058 = TX(1375); set(a2_71599, NM(361), t169058, SITE(105935)); t169058; }); set(a2_71599, NM(723), t169059, SITE(105936)); t169059; });
(void)(co_await Each{({ const Value t169060 = a2_71599; ({ const Value t169061[] = {get(S44_71597, NM(7), SITE(105937)), get(S44_71597, NM(493), SITE(105938)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169060, NM(1131), SITE(105939), t169061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169062 = a2_71599; ({ const Value t169063[] = {TX(1375), Value(3.0)}; invoke(t169062, NM(1135), SITE(105940), t169063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169064 = a2_71599; ({ const Value t169065[] = {TX(1375), Value(3.0), made(SHAPE(273), {Value((-num(get(a2_71599, NM(370), SITE(105941)))))})}; invoke(t169064, NM(1135), SITE(105942), t169065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169066 = a2_71599; ({ const Value t169067[] = {Value((equal(s2_71598, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169066, NM(143), SITE(105943), t169067, uint32_t(2)); }); })});
co_return undefined;
}
Value w11482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 70110
Value w11553(const Call& c) { (void)c; Value self = c.self;  const Value L5_71829 = c.fn->held_()[0];   
(void)({ const Value t169841 = L5_71829; ({ const Value t169842[] = {TX(1597), Value((-16.0)), self}; invoke(t169841, NM(1117), SITE(106587), t169842, uint32_t(3)); }); });
return undefined;
}
// run 70334
Value w11574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71925 = c[0]; Value gen_71926 = c[1]; 
(void)({ const Value t170221 = get(self, NM(3162), SITE(106968)); ({ const Value t170222[] = {S44_71925}; invoke(t170221, NM(2), SITE(106969), t170222, uint32_t(1)); }); });
(void)({ const Value t170223 = get(self, NM(174), SITE(106970)); set(S44_71925, NM(123), t170223, SITE(106971)); t170223; });
Value q2_71927 = made(SHAPE(1789), {gen_71926, Value(false)});
if (!truthy(get(({ const Value t170224 = gen_71926; invoke(t170224, NM(113), SITE(106972), nullptr, uint32_t(0)); }), NM(1077), SITE(106973)))) {
(void)({ const Value t170225 = get(S44_71925, NM(1620), SITE(106974)); ({ const Value t170226[] = {q2_71927}; invoke(t170225, NM(2), SITE(106975), t170226, uint32_t(1)); }); });
}
(void)({ Value t170228; t170228 = ({ const Value t170229 = self; const Value t170230 = get(t170229, NM(2103), SITE(106976)); if (t170230.none()) goto L170227; ({ const Value t170231[] = {made(SHAPE(1797), {get(self, NM(174), SITE(106977)), get(get(S44_71925, NM(1107), SITE(106978)), NM(80), SITE(106979)), get(get(S44_71925, NM(1107), SITE(106980)), NM(61), SITE(106981))})}; call(t170230, t170229, t170231, uint32_t(1)); }); }); L170227: t170228; });
return undefined;
}
// disc 70771
Value w11667(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value m3_72194 = c.fn->held_()[3]; const Value line10_72195 = c.fn->held_()[4]; const Value x_72192 = c.fn->held_()[5]; const Value d_72197 = c.fn->held_()[6]; const Value y_72193 = c.fn->held_()[7];  Value u_72214 = c[0]; Value v_72215 = c[1]; Value r4_72216 = c[2]; Value col_72217 = c[3]; Value t170938 = c[4]; if (t170938.undef()) t170938 = Value(true); Value ink2_72218 = t170938; 
(void)({ const Value t170939 = c2_72196; invoke(t170939, NM(119), SITE(107636), nullptr, uint32_t(0)); });
(void)({ const Value t170940 = c2_72196; ({ const Value t170941[] = {f11662(u_72214, x_72192, m3_72194, d_72197), Value(f11663(v_72215, y_72193, m3_72194)), Value((num(r4_72216) * num(m3_72194))), Value(0.0), Value(G.TAU20_2205)}; invoke(t170940, NM(275), SITE(107637), t170941, uint32_t(5)); }); });
(void)({ const Value t170942 = col_72217; set(c2_72196, NM(27), t170942, SITE(107638)); t170942; });
(void)({ const Value t170943 = c2_72196; invoke(t170943, NM(204), SITE(107639), nullptr, uint32_t(0)); });
if (truthy(ink2_72218)) {
{
(void)({ const Value t170944 = line10_72195; set(c2_72196, NM(289), t170944, SITE(107640)); t170944; });
(void)({ const double t170945 = 0.8; set(c2_72196, NM(290), Value(t170945), SITE(107641)); t170945; });
(void)({ const Value t170946 = c2_72196; invoke(t170946, NM(291), SITE(107642), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mower 71156
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72697 = c[0]; Value a2_72698 = c[1]; Value x_72699 = c[2]; Value y_72700 = c[3]; Value m3_72701 = c[4]; Value t_72702 = c[5]; Value line10_72703 = c[6]; 
Value P15_72704 = ({ const Value t171608[] = {K2_72697, a2_72698, x_72699, y_72700, m3_72701, line10_72703}; call(G.pen2_2224, undefined, t171608, uint32_t(6)); });
(void)({ const Value t171609 = P15_72704; ({ const Value t171610[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171611[] = {TX(1277)}; call(t_72702, undefined, t171611, uint32_t(1)); })}; invoke(t171609, NM(476), SITE(107972), t171610, uint32_t(5)); }); });
(void)({ const Value t171612[] = {P15_72704, t_72702, Value((-0.26)), Value(0.11)}; call(G.wheel3_2225, undefined, t171612, uint32_t(4)); });
(void)({ const Value t171613[] = {P15_72704, t_72702, Value(0.26), Value(0.11)}; call(G.wheel3_2225, undefined, t171613, uint32_t(4)); });
(void)({ const Value t171614 = P15_72704; ({ const Value t171615[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171616[] = {TX(520)}; call(t_72702, undefined, t171616, uint32_t(1)); }), Value(0.035)}; invoke(t171614, NM(49), SITE(107973), t171615, uint32_t(3)); }); });
return undefined;
}
// plant 72821
Value w11850(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2470;
}
// wisp 73335
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73388 = c[0]; Value seed2_73389 = c[1]; Value ph_73390 = c[2]; 
Value r4_73391 = ({ const Value t173179[] = {seed2_73389, Value(18.0)}; call(G.dice3_2282, undefined, t173179, uint32_t(2)); }); Value l_73392 = Value(array()); double n3_73393 = (3.0 + double(i32((num(call(r4_73391, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73394 = ({ const Value t173180[] = {Value((-0.42)), Value(0.42)}; call(r4_73391, undefined, t173180, uint32_t(2)); }); Value q0_73395 = ({ const Value t173181[] = {Value(0.0), Value(9.0)}; call(r4_73391, undefined, t173181, uint32_t(2)); });
{ double i_73396 = 0.0;
for (; (i_73396 < n3_73393); (i_73396 = (i_73396 + 1.0))) {
(void)({ const Value t173183 = l_73392; ({ const Value t173184[] = {listed({Value((num(W9_73388) * num(({ const Value t173185[] = {Value(0.28), Value(0.72)}; call(r4_73391, undefined, t173185, uint32_t(2)); })))), ({ const Value t173186[] = {Value(0.3), Value(0.7)}; call(r4_73391, undefined, t173186, uint32_t(2)); }), Value((num(W9_73388) * num(({ const Value t173187[] = {Value(0.22), Value(0.42)}; call(r4_73391, undefined, t173187, uint32_t(2)); })))), ({ const Value t173188[] = {Value(0.07), Value(0.17)}; call(r4_73391, undefined, t173188, uint32_t(2)); }), add(ang_73394, ({ const Value t173189[] = {Value((-0.16)), Value(0.16)}; call(r4_73391, undefined, t173189, uint32_t(2)); })), ({ const Value t173190[] = {Value((-0.6)), Value(0.6)}; call(r4_73391, undefined, t173190, uint32_t(2)); }), ({ const Value t173191[] = {Value(0.55), Value(1.0)}; call(r4_73391, undefined, t173191, uint32_t(2)); }), ({ const Value t173192[] = {Value(0.0), Value(9.0)}; call(r4_73391, undefined, t173192, uint32_t(2)); }), ({ const Value t173193[] = {Value((-0.5)), Value(0.5)}; call(r4_73391, undefined, t173193, uint32_t(2)); })})}; invoke(t173183, NM(2), SITE(108891), t173184, uint32_t(1)); }); });
} }
return Value(function(w11901, "", 2, {q0_73395, ph_73390, l_73392}, 2));
}
// function 74024
Value w11943(const Call& c) { (void)c;     Value r4_73732 = c[0]; Value i_73733 = c[1]; 
(void)({ const Value t173560 = i_73733; set(r4_73732, NM(1287), t173560, SITE(108940)); t173560; });
return undefined;
}
// fits 75122
Value w11988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73960 = c[0]; 
Value T6_73961 = ({ const Value t174366 = ({ const Value t174365 = get(self, NM(766), SITE(109824)); !t174365.none() ? t174365 : get(self, NM(2683), SITE(109825)); }); !t174366.none() ? t174366 : Value(12.0); }); double h4_73962 = Jmod((Jmod(num(get(self, NM(174), SITE(109826))), 24.0) + 24.0), 24.0); double night11_73963 = (((h4_73962 < 7.5) || (h4_73962 > 21.0)) ? 1.0 : 0.0); Value arid_73964 = ({ const Value t174367 = get(self, NM(744), SITE(109827)); truthy(t174367) ? t174367 : Value(0.0); }); double sea_73965 = (((equal(get(get(self, NM(104), SITE(109828)), NM(80), SITE(109829)), TX(47)) || equal(get(get(self, NM(104), SITE(109830)), NM(80), SITE(109831)), TX(560))) || equal(get(get(self, NM(104), SITE(109832)), NM(80), SITE(109833)), TX(509))) ? 1.0 : 0.0);
if (equal(k_73960, TX(12033))) {
return Value((truthy(arid_73964) ? 0.0 : ({ double t174368 = (((h4_73962 > 1.0) && (h4_73962 < 8.0)) ? 1.0 : ((((h4_73962 > 22.0) || (h4_73962 <= 1.0)) || ((h4_73962 < 10.0) && less(T6_73961, Value(8.0), 0))) ? 0.5 : 0.0)); (t174368 * (less(T6_73961, Value(22.0), 1) ? 0.1 : (less(T6_73961, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_73960, TX(12034))) {
return Value((truthy(({ const bool t174370 = less(T6_73961, Value((-1.0)), 0); !t174370 ? Value(t174370) : ({ const double t174369 = night11_73963; truthy(t174369) ? Value(t174369) : Value((h4_73962 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_73960, TX(3550))) {
return Value((((less(T6_73961, Value(24.0), 1) && (h4_73962 > 10.0)) && (h4_73962 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_73960, TX(12035))) {
return Value((less(T6_73961, Value(14.0), 1) ? (((h4_73962 > 13.0) && (h4_73962 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_73960, TX(12036))) {
return Value((less(T6_73961, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_73960, TX(12037))) {
return Value(((less(T6_73961, Value(16.0), 1) && !truthy(sea_73965)) ? 1.0 : (less(T6_73961, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_73960, TX(12038))) {
return Value((truthy(({ const double t174371 = sea_73965; !truthy(t174371) ? Value(t174371) : Value(less(T6_73961, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_73960, TX(12039))) {
return Value((less(T6_73961, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_73960, TX(12040))) {
return arid_73964;
}
if ((((equal(k_73960, TX(12041)) || equal(k_73960, TX(12042))) || equal(k_73960, TX(12043))) || equal(k_73960, TX(3547)))) {
return Value((truthy(arid_73964) ? 0.35 : 1.0));
}
return Value(1.0);
}
// wiper 76544
Value w12098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74509 = c[0]; Value g_74510 = c[1]; Value m3_74511 = c[2]; Value u_74512 = c[3]; Value t176451 = c[4]; if (t176451.undef()) t176451 = Value(1.0); Value a2_74513 = t176451; 
if (less(a2_74513, Value(0.02), 0)) {
return undefined;
}
const Value t176452 = K2_74509; needObject(t176452); Value c2_74514 = get(t176452, NM(186), SITE(111522)); Value was_74515 = get(c2_74514, NM(30), SITE(111523)); double k_74516 = (0.22 + (0.6 * num(u_74512))); double x02_74517 = (num(add(element(g_74510, 0.0), Value(0.03))) * num(m3_74511)); double y02_74518 = ((-num(add(element(g_74510, 1.0), Value(0.02)))) * num(m3_74511)); double x12_74519 = ({ double t176454 = (num(({ const Value t176453[] = {element(g_74510, 0.0), element(g_74510, 2.0), Value(k_74516)}; call(G.mix3_265, undefined, t176453, uint32_t(3)); })) * num(m3_74511)); (t176454 + (0.05 * num(m3_74511))); }); double y12_74520 = ({ double t176456 = ((-num(({ const Value t176455[] = {element(g_74510, 1.0), element(g_74510, 3.0), Value(k_74516)}; call(G.mix3_265, undefined, t176455, uint32_t(3)); }))) * num(m3_74511)); (t176456 - (0.05 * num(m3_74511))); });
(void)({ const double t176457 = (num(was_74515) * num(a2_74513)); set(c2_74514, NM(30), Value(t176457), SITE(111524)); t176457; });
(void)({ const Value t176460 = ({ const Value t176458 = K2_74509; ({ const Value t176459[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t176458, NM(555), SITE(111525), t176459, uint32_t(2)); }); }); set(c2_74514, NM(289), t176460, SITE(111526)); t176460; });
(void)({ const double t176461 = Jmax(1.5, (0.07 * num(m3_74511))); set(c2_74514, NM(290), Value(t176461), SITE(111527)); t176461; });
(void)({ const Value t176462 = TX(225); set(c2_74514, NM(325), t176462, SITE(111528)); t176462; });
(void)({ const Value t176463 = c2_74514; invoke(t176463, NM(119), SITE(111529), nullptr, uint32_t(0)); });
(void)({ const Value t176464 = c2_74514; ({ const Value t176465[] = {Value(x02_74517), Value(y02_74518)}; invoke(t176464, NM(326), SITE(111530), t176465, uint32_t(2)); }); });
(void)({ const Value t176466 = c2_74514; ({ const Value t176467[] = {Value(x12_74519), Value(y12_74520)}; invoke(t176466, NM(276), SITE(111531), t176467, uint32_t(2)); }); });
(void)({ const Value t176468 = c2_74514; invoke(t176468, NM(291), SITE(111532), nullptr, uint32_t(0)); });
(void)({ const Value t176469 = get(K2_74509, NM(190), SITE(111533)); set(c2_74514, NM(289), t176469, SITE(111534)); t176469; });
(void)({ const double t176470 = 0.7; set(c2_74514, NM(290), Value(t176470), SITE(111535)); t176470; });
(void)({ const Value t176471 = c2_74514; invoke(t176471, NM(291), SITE(111536), nullptr, uint32_t(0)); });
(void)({ const Value t176472 = was_74515; set(c2_74514, NM(30), t176472, SITE(111537)); t176472; });
return undefined;
}
// begin 76828
Value w12125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74678 = c[0]; Value L5_74679 = c[1]; Value time_74680 = c[2]; Value s2_74681 = c[3]; 
Value dt_74682 = (equal(get(self, NM(502), SITE(111835)), null) ? Value(0.0) : ({ const Value t176836[] = {Value((num(time_74680) - num(get(self, NM(502), SITE(111834))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t176836, uint32_t(3)); }));
if ((less(dt_74682, Value(0.0), 1) && less(dt_74682, Value(0.2), 0))) {
{
(void)({ const Value t176840 = ({ Value t176839 = ({ const Value t176837 = get(self, NM(1168), SITE(111836)); !t176837.none() ? t176837 : Value((1.0 / 60.0)); }); add(t176839, Value(((num(dt_74682) - num(({ const Value t176838 = get(self, NM(1168), SITE(111837)); !t176838.none() ? t176838 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1168), t176840, SITE(111838)); t176840; });
(void)({ const Value t176843 = ({ const Value t176841[] = {({ Value t176842 = get(self, NM(802), SITE(111839)); add(t176842, Value(((less(get(self, NM(1168), SITE(111840)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74682)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t176841, uint32_t(3)); }); set(self, NM(802), t176843, SITE(111841)); t176843; });
}
}
(void)({ const Value t176844 = dt_74682; set(self, NM(2647), t176844, SITE(111842)); t176844; });
(void)({ const Value t176845 = time_74680; set(self, NM(502), t176845, SITE(111843)); t176845; });
(void)({ const Value t176846 = s2_74681; set(self, NM(103), t176846, SITE(111844)); t176846; });
(void)({ const Value t176847 = here3_74678; set(self, NM(501), t176847, SITE(111845)); t176847; });
(void)({ const Value t176848 = L5_74679; set(self, NM(207), t176848, SITE(111846)); t176848; });
(void)({ const Value t176849 = self; const Value t176851 = get(t176849, NM(1304), SITE(111847)); const Value t176852 = add(t176851, Value((num(get(here3_74678, NM(578), SITE(111848))) * num(dt_74682)))); set(t176849, NM(1304), t176852, SITE(111849)); t176852; });
(void)({ const Value t176853 = self; const Value t176855 = get(t176853, NM(1798), SITE(111850)); const Value t176856 = add(t176855, Value((num(dt_74682) * (less(get(here3_74678, NM(1106), SITE(111853)), Value(0.5), 1) ? (1.3 + ({ double t176857 = (1.1 * num(get(here3_74678, NM(1106), SITE(111851)))); (t176857 * num(get(here3_74678, NM(1282), SITE(111852)))); })) : 8.5)))); set(t176853, NM(1798), t176856, SITE(111854)); t176856; });
Value day17_74683 = get(L5_74679, NM(576), SITE(111855)); double r4_74684 = ({ Value t176858 = get(here3_74678, NM(489), SITE(111856)); (num(t176858) * (1.0 - num(get(here3_74678, NM(1106), SITE(111857))))); }); double sn_74685 = ({ Value t176859 = get(here3_74678, NM(489), SITE(111858)); (num(t176859) * num(get(here3_74678, NM(1106), SITE(111859)))); });
Value heavy2_74686 = ({ const Value t176860[] = {here3_74678}; call(G.heavyOf_2407, undefined, t176860, uint32_t(1)); }); Value sand3_74687 = get(here3_74678, NM(534), SITE(111860)); Value fog_74688 = ({ const Value t176861[] = {get(here3_74678, NM(1250), SITE(111861)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t176861, uint32_t(3)); });
(void)({ const Value t176862 = heavy2_74686; set(self, NM(834), t176862, SITE(111862)); t176862; });
(void)({ const Value t176863 = fog_74688; set(self, NM(1052), t176863, SITE(111863)); t176863; });
(void)({ day17_74683; undefined; });
(void)({ r4_74684; undefined; });
(void)({ sand3_74687; undefined; });
(void)({ const Value t176864 = get(here3_74678, NM(899), SITE(111864)); set(self, NM(3238), t176864, SITE(111865)); t176864; });
(void)({ const double t176868 = ({ double t176867 = Jpow(num(({ const Value t176865[] = {Value((({ double t176866 = std::fabs(num(get(here3_74678, NM(578), SITE(111866)))); Jmax(t176866, (0.5 * num(get(here3_74678, NM(600), SITE(111867))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t176865, uint32_t(3)); })), 1.3); (t176867 * (less(get(here3_74678, NM(578), SITE(111868)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2055), Value(t176868), SITE(111869)); t176868; });
(void)({ const double t176869 = sn_74685; set(self, NM(3239), Value(t176869), SITE(111870)); t176869; });
(void)({ const Value t176871 = ({ const Value t176870 = get(here3_74678, NM(1270), SITE(111871)); truthy(t176870) ? t176870 : Value(0.0); }); set(self, NM(1270), t176871, SITE(111872)); t176871; });
{
Value q2_74689 = get(get(get(get(self, NM(4), SITE(111873)), NM(693), SITE(111874)), NM(640), SITE(111875)), NM(567), SITE(111876));
(void)({ const double t176873 = (1.0 + (num(({ const Value t176872[] = {q2_74689, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t176872, uint32_t(3)); })) * 0.9)); set(self, NM(1539), Value(t176873), SITE(111877)); t176873; });
(void)({ const double t176875 = (1.1 * num(({ const Value t176874[] = {q2_74689, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t176874, uint32_t(3)); }))); set(self, NM(654), Value(t176875), SITE(111878)); t176875; });
}
{
double a2_74690 = ({ const double t176877 = (-std::cos(num(({ const Value t176876 = get(get(self, NM(997), SITE(111879)), NM(123), SITE(111880)); !t176876.none() ? t176876 : Value(0.0); })))); set(self, NM(993), Value(t176877), SITE(111881)); t176877; }); Value b_74691 = ({ const Value t176878 = get(self, NM(2921), SITE(111882)); !t176878.none() ? t176878 : Value(0.0); });
(void)({ const Value t176881 = add(b_74691, Value(({ double t176880 = ((Jsign(({ const double t176879 = a2_74690; truthy(t176879) ? t176879 : 1.0; })) * Jmax(std::fabs(a2_74690), 0.45)) - num(b_74691)); (t176880 * (truthy(dt_74682) ? (1.0 - std::exp(((-num(dt_74682)) / 2.0))) : 1.0)); }))); set(self, NM(2921), t176881, SITE(111883)); t176881; });
}
(void)({ const Value t176882 = get(self, NM(110), SITE(111884)); ({ const Value t176883[] = {dt_74682, here3_74678}; invoke(t176882, NM(1311), SITE(111885), t176883, uint32_t(2)); }); });
(void)({ const bool t176884 = true; set(self, NM(1394), Value(t176884), SITE(111886)); t176884; });
return undefined;
}
// climber 79059
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76120 = c[0]; Value x02_76121 = c[1]; Value k_76122 = c[2]; 
Value leaf4_76124 = Value(array()); double n3_76125 = (less(k_76122, Value(1.0), 0) ? 11.0 : 15.0); double top3_76126 = (0.93 + (0.06 * num(f12357(199.0, s2_76120))));
{ double i_76128 = 0.0;
for (; (i_76128 < n3_76125); (i_76128 = (i_76128 + 1.0))) {
{
double u_76129 = (({ double t179750 = i_76128; (t179750 + (0.6 * num(f12357(i_76128, s2_76120)))); }) / n3_76125); double y_76130 = (0.03 + ((top3_76126 * 0.97) * u_76129));
if (((u_76129 < 0.5) && less(f12357((20.0 + i_76128), s2_76120), Value(0.3), 0))) {
continue;
}
double w_76131 = ({ Value t179752 = ({ const Value t179751[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_76129 * 1.5)))}; call(G.mix3_265, undefined, t179751, uint32_t(3)); }); (num(t179752) * (0.7 + (0.6 * num(f12357((40.0 + i_76128), s2_76120))))); });
(void)({ const Value t179753 = leaf4_76124; ({ const Value t179754[] = {({ const Value t179755[] = {Value(({ double t179756 = (num(s2_76120) * 23.0); (t179756 + i_76128); })), add(x02_76121, Value((((num(f12357((60.0 + i_76128), s2_76120)) - 0.5) * 0.07) * (0.5 + u_76129)))), Value(y_76130), Value(w_76131), Value(((0.034 + (0.014 * num(f12357((80.0 + i_76128), s2_76120)))) / num(k_76122))), Value((less(k_76122, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2522, undefined, t179755, uint32_t(7)); })}; invoke(t179753, NM(2), SITE(113936), t179754, uint32_t(1)); }); });
if (((u_76129 > 0.45) && ({ Value t179757 = f12357((100.0 + i_76128), s2_76120); less(t179757, Value((0.65 * num(k_76122))), 0); }))) {
{
double d_76132 = (less(f12357((120.0 + i_76128), s2_76120), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t179758 = leaf4_76124; ({ const Value t179759[] = {({ const Value t179760[] = {Value(({ double t179761 = (num(s2_76120) * 41.0); (t179761 + i_76128); })), add(x02_76121, Value((d_76132 * (0.055 + (0.05 * num(f12357((140.0 + i_76128), s2_76120))))))), Value(((y_76130 - 0.03) - (0.02 * num(f12357((160.0 + i_76128), s2_76120))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2522, undefined, t179760, uint32_t(7)); })}; invoke(t179758, NM(2), SITE(113937), t179759, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t179762 = array(2); t179762->push(({ const Value t179763[] = {x02_76121, Value(0.0), x02_76121, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2523, undefined, t179763, uint32_t(6)); })); spread(t179762, leaf4_76124); Value{t179762}; });
}
// lit 79647
Value w12390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76281 = c[0]; Value T6_76282 = c[1]; const Value t179993 = c[2]; needObject(t179993); Value own9_76283 = get(t179993, NM(484), SITE(114024)); Value zMe_76284 = get(t179993, NM(1522), SITE(114025)); Value len3_76285 = get(t179993, NM(85), SITE(114026)); Value t179994 = get(t179993, NM(392), SITE(114027)); if (t179994.undef()) t179994 = Value(0.0); Value brake_76286 = t179994; 
const Value t179995 = K2_76281; needObject(t179995); Value L5_76287 = get(t179995, NM(207), SITE(114028)); Value mixc18_76288 = get(t179995, NM(556), SITE(114029)); Value dark5_76289 = ({ const Value t179996[] = {get(L5_76287, NM(65), SITE(114030)), Value(0.05), Value(0.55)}; call(G.ease6_2536, undefined, t179996, uint32_t(3)); });
if (less(dark5_76289, Value(0.0), 2)) {
{
for (Walk t179997(get(self, NM(117), SITE(114031))); t179997.next();) { Value p_76291 = t179997.now();
(void)({ const Value t179998 = get(p_76291, NM(178), SITE(114032)); set(p_76291, NM(186), t179998, SITE(114033)); t179998; });
}
return undefined;
}
}
Value S44_76290 = Value(array());
{
Value on14_76292 = ({ const Value t179999 = get(K2_76281, NM(1432), SITE(114034)); !t179999.none() ? t179999 : dark5_76289; });
(void)({ const Value t180000 = S44_76290; ({ const Value t180001[] = {listed({own9_76283, zMe_76284, Value(1.0), Value((num(len3_76285) / 2.0)), on14_76292, Value(({ double t180002 = (num(on14_76292) * 0.3); Jmax(t180002, (less(brake_76286, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t180000, NM(2), SITE(114035), t180001, uint32_t(1)); }); });
}
for (Walk t180003(get(T6_76282, NM(117), SITE(114036))); t180003.next();) { Value o_76293 = t180003.now();
if (((!truthy(get(o_76293, NM(780), SITE(114037))) && (std::fabs((num(get(o_76293, NM(103), SITE(114038))) - num(own9_76283))) < 75.0)) && !equal(get(o_76293, NM(152), SITE(114039)), TX(2164)))) {
(void)({ const Value t180004 = S44_76290; ({ const Value t180005[] = {listed({get(o_76293, NM(103), SITE(114040)), ({ const Value t180006 = get(K2_76281, NM(500), SITE(114041)); ({ const Value t180007[] = {get(o_76293, NM(103), SITE(114042)), get(o_76293, NM(81), SITE(114043)), get(o_76293, NM(370), SITE(114044))}; invoke(t180006, NM(493), SITE(114045), t180007, uint32_t(3)); }); }), get(o_76293, NM(370), SITE(114046)), Value((num(({ const Value t180008 = get(o_76293, NM(85), SITE(114047)); truthy(t180008) ? t180008 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76293, NM(393), SITE(114048))) ? 0.0 : (num(dark5_76289) * 0.75))), Value((less(get(o_76293, NM(392), SITE(114050)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76293, NM(393), SITE(114049))) ? 0.0 : (num(dark5_76289) * 0.3))))})}; invoke(t180004, NM(2), SITE(114051), t180005, uint32_t(1)); }); });
}
}
for (Walk t180009(get(self, NM(117), SITE(114052))); t180009.next();) { Value p_76294 = t180009.now();
{
if (equal(get(p_76294, NM(83), SITE(114053)), TX(12327))) {
{
(void)({ const Value t180010 = get(p_76294, NM(178), SITE(114054)); set(p_76294, NM(186), t180010, SITE(114055)); t180010; });
continue;
}
}
Value raw_76295 = ({ const Value t180011 = get(p_76294, NM(1754), SITE(114056)); truthy(t180011) ? t180011 : get(G.RAW2_2541, NM(1184), SITE(114057)); }); Value n3_76296 = (truthy(({ Value t180021; t180021 = ({ const Value t180022 = get(get(K2_76281, NM(500), SITE(114066)), NM(1903), SITE(114067)); if (t180022.none()) goto L180020; get(t180022, NM(93), SITE(114068)); }); L180020: t180021; })) ? get(p_76294, NM(178), SITE(114058)) : ({ const Value t180013 = p_76294; Value t180012 = get(t180013, NM(607), SITE(114059)); if (!truthy(t180012)) { t180012 = (equal(raw_76295, get(G.RAW2_2541, NM(561), SITE(114065))) ? ({ const Value t180014 = get(K2_76281, NM(640), SITE(114061)); ({ const Value t180015[] = {Value(function(w12391, "", 1, {}, 2))}; invoke(t180014, NM(16), SITE(114062), t180015, uint32_t(1)); }); }) : ({ const Value t180018 = ({ const Value t180016 = L5_76287; ({ const Value t180017[] = {raw_76295}; invoke(t180016, NM(193), SITE(114063), t180017, uint32_t(1)); }); }); ({ const Value t180019[] = {Value(function(w12392, "", 1, {}, 2))}; invoke(t180018, NM(16), SITE(114064), t180019, uint32_t(1)); }); })); set(t180013, NM(607), t180012, SITE(114060)); } t180012; }));
Box* w_76297 = box(Value(0.0)); Box* r4_76298 = box(Value(0.0));
for (Walk t180023(S44_76290); t180023.next();) { const Value t180024 = listOf(t180023.now()); Value X_76301 = element(t180024, 0.0); Value z_76302 = element(t180024, 1.0); Value d_76303 = element(t180024, 2.0); Value h4_76304 = element(t180024, 3.0); Value beam2_76305 = element(t180024, 4.0); Value tail4_76306 = element(t180024, 5.0);
{
double x_76307 = ((num(get(p_76294, NM(477), SITE(114069))) - num(X_76301)) * num(d_76303)); double y_76308 = std::fabs((num(get(p_76294, NM(493), SITE(114070))) - num(z_76302)));
if ((((less(beam2_76305, Value(0.02), 1) && (x_76307 > (num(h4_76304) - 1.5))) && less(Value(x_76307), add(h4_76304, Value(40.0)), 0)) && (y_76308 < 9.0))) {
{
double f3_76309 = Jmax(0.0, (x_76307 - num(h4_76304))); double v_76310 = (y_76308 / (1.1 + (f3_76309 * 0.2)));
(void)(w_76297->v = ({ Value t180030 = w_76297->v; add(t180030, Value(({ double t180029 = ({ double t180027 = ((num(beam2_76305) * num(({ const Value t180025[] = {Value(x_76307), Value((num(h4_76304) - 1.5)), add(h4_76304, Value(0.3))}; call(G.ease6_2536, undefined, t180025, uint32_t(3)); }))) * std::exp(((-v_76310) * v_76310))); (t180027 * (1.0 - num(({ const Value t180026[] = {Value(f3_76309), Value(12.0), Value(40.0)}; call(G.ease6_2536, undefined, t180026, uint32_t(3)); })))); }); (t180029 * (1.0 - num(({ const Value t180028[] = {get(p_76294, NM(140), SITE(114071)), Value((1.2 + (f3_76309 * 0.03))), Value((2.6 + (f3_76309 * 0.05)))}; call(G.ease6_2536, undefined, t180028, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76306, Value(0.02), 1) && less(Value(x_76307), h4_76304, 0)) && (x_76307 > ((-num(h4_76304)) - 4.0)))) {
{
double e_76311 = ({ Value t180031 = add(Value(x_76307), h4_76304); Jhypot({num(t180031), Jmax(0.0, (y_76308 - 0.6)), (num(get(p_76294, NM(140), SITE(114072))) - 0.7)}); }); double q2_76312 = (1.0 - (e_76311 / 3.1));
if ((q2_76312 > 0.0)) {
(void)(r4_76298->v = ({ Value t180032 = r4_76298->v; add(t180032, Value(((num(tail4_76306) * q2_76312) * q2_76312))); }));
}
}
}
}
}
(void)(w_76297->v = Value(((Jmin(1.0, num(w_76297->v)) * 0.78) * num(dark5_76289))));
(void)(r4_76298->v = Value(((Jmin(1.0, num(r4_76298->v)) * 0.5) * num(dark5_76289))));
(void)({ const Value t180036 = ({ const Value t180034 = ({ const Value t180033[] = {get(p_76294, NM(178), SITE(114073)), n3_76296, dark5_76289}; call(mixc18_76288, undefined, t180033, uint32_t(3)); }); ({ const Value t180035[] = {Value(function(w12393, "", 2, {raw_76295, Value(reinterpret_cast<uint64_t>(w_76297), 0), Value(reinterpret_cast<uint64_t>(r4_76298), 0)}, 2))}; invoke(t180034, NM(16), SITE(114074), t180035, uint32_t(1)); }); }); set(p_76294, NM(186), t180036, SITE(114075)); t180036; });
}
}
return undefined;
}
// haze 79783
Value w12400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76398 = c[0]; Value s2_76399 = c[1]; 
const Value t180314 = K2_76398; needObject(t180314); Value L5_76400 = get(t180314, NM(207), SITE(114297)); Value mixc18_76401 = get(t180314, NM(556), SITE(114298)); Value world_76402 = get(t180314, NM(500), SITE(114299)); Value t_76403 = ({ const Value t180315[] = {get(world_76402, NM(104), SITE(114300)), ({ const Value t180316 = world_76402; ({ const Value t180317[] = {s2_76399}; invoke(t180316, NM(690), SITE(114301), t180317, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180315, uint32_t(2)); });
return ({ const Value t180318[] = {({ const Value t180319 = L5_76400; ({ const Value t180320[] = {({ const Value t180321 = t_76403; ({ const Value t180322[] = {Value(function(w12401, "", 2, {}, 2))}; invoke(t180321, NM(16), SITE(114302), t180322, uint32_t(1)); }); })}; invoke(t180319, NM(193), SITE(114303), t180320, uint32_t(1)); }); }), get(L5_76400, NM(579), SITE(114304)), Value(0.07)}; call(mixc18_76401, undefined, t180318, uint32_t(3)); });
}
// function 81635
Value w12494(const Call& c) { (void)c;     Value r4_76901 = c[0]; 
return get(r4_76901, NM(724), SITE(114917));
}
// poplar 81868
Value w12514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77064 = c[0]; 
Value l_77065 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_77066 = 0.0;
for (; (i_77066 <= 6.0); (i_77066 = (i_77066 + 1.0))) {
(void)({ const Value t181601 = l_77065; ({ const Value t181602[] = {listed({Value(({ double t181604 = (-(0.085 + (0.03 * num(({ const Value t181603[] = {s2_77064, Value(i_77066)}; call(G.hash_268, undefined, t181603, uint32_t(2)); }))))); (t181604 * std::sin((M_PI * (0.12 + ((0.88 * i_77066) / 6.0))))); })), Value((0.1 + ((0.9 * i_77066) / 6.0)))})}; invoke(t181601, NM(2), SITE(115145), t181602, uint32_t(1)); }); });
} }
{ double i_77067 = 5.0;
for (; (i_77067 >= 0.0); (i_77067 = (i_77067 - 1.0))) {
(void)({ const Value t181606 = l_77065; ({ const Value t181607[] = {listed({Value(({ double t181609 = (0.085 + (0.03 * num(({ const Value t181608[] = {s2_77064, Value(i_77067), Value(1.0)}; call(G.hash_268, undefined, t181608, uint32_t(3)); })))); (t181609 * std::sin((M_PI * (0.12 + ((0.88 * i_77067) / 6.0))))); })), Value((0.1 + ((0.9 * i_77067) / 6.0)))})}; invoke(t181606, NM(2), SITE(115146), t181607, uint32_t(1)); }); });
} }
(void)({ const Value t181610 = l_77065; ({ const Value t181611[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181610, NM(2), SITE(115147), t181611, uint32_t(1)); }); });
(void)({ const Value t181612 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_77065, NM(52), t181612, SITE(115148)); t181612; });
return l_77065;
}
// function 81940
Value w12527(const Call& c) { (void)c;   const Value l_77129 = c.fn->held_()[0];  Value a2_77130 = c[0]; Value p_77131 = c[1]; Value i_77132 = c[2]; 
Value q2_77133 = element(l_77129, ({ Value t181672 = add(i_77132, Value(1.0)); Jmod(num(t181672), num(lengthOf(l_77129, SITE(115169)))); }));
return Value(({ Value t181675 = add(a2_77130, Value(({ Value t181673 = element(p_77131, 0.0); (num(t181673) * num(element(q2_77133, 1.0))); }))); (num(t181675) - ({ Value t181674 = element(q2_77133, 0.0); (num(t181674) * num(element(p_77131, 1.0))); })); }));
}
// liftstation 87691
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77694 = c[0]; Value i_77695 = c[1]; Value T6_77696 = c[2]; 
double dir_77697 = (less(({ const Value t183188 = T6_77696; ({ const Value t183189[] = {Value(1.0)}; invoke(t183188, NM(61), SITE(116021), t183189, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77698 = f477(K2_77694, T6_77696, made(SHAPE(1563), {Value(1.0), Value(dir_77697)})); const Value t183190 = K2_77694; needObject(t183190); Value c2_77699 = get(t183190, NM(186), SITE(116022)); Value css12_77700 = get(t183190, NM(555), SITE(116023));
Value s0_77701 = ({ Value t183195 = get(i_77695, NM(103), SITE(116024)); add(t183195, Value(({ double t183194 = ({ Value t183193 = get(T6_77696, NM(477), SITE(116025)); (num(t183193) - num(({ const Value t183191 = K2_77694; ({ const Value t183192[] = {get(i_77695, NM(103), SITE(116026)), get(i_77695, NM(493), SITE(116027))}; invoke(t183191, NM(592), SITE(116028), t183192, uint32_t(2)); }); }))); }); (t183194 / num(get(T6_77696, NM(302), SITE(116029)))); }))); }); double z1_77702 = Jmax(1200.0, (num(get(i_77695, NM(493), SITE(116030))) * 5.0)); double N8_77704 = 8.0; Value M7_77705 = ({ const Value t183196 = global(NM(122), SITE(116031)); ({ const Value t183197[] = {made(SHAPE(6), {Value((N8_77704 + 1.0))}), Value(function(w12605, "", 2, {Value(N8_77704), i_77695, Value(z1_77702), K2_77694, s0_77701, Value(dir_77697)}, 2))}; invoke(t183196, NM(123), SITE(116032), t183197, uint32_t(2)); }); });
double top3_77706 = 1000000000.0;
for (Walk t183198(M7_77705); t183198.next();) { Value q2_77715 = t183198.now();
{
(void)(top3_77706 = ({ double t183199 = top3_77706; Jmin(t183199, num(get(q2_77715, NM(8), SITE(116033)))); }));
(void)({ const double t183200 = top3_77706; set(q2_77715, NM(191), Value(t183200), SITE(116034)); t183200; });
(void)({ const double t183201 = (equal(q2_77715, element(M7_77705, 0.0)) ? 9.8 : 13.0); set(q2_77715, NM(140), Value(t183201), SITE(116035)); t183201; });
(void)({ const double t183202 = (equal(q2_77715, element(M7_77705, 0.0)) ? 1.4 : 2.6); set(q2_77715, NM(4), Value(t183202), SITE(116036)); t183202; });
}
}

{
Value q2_77723 = element(M7_77705, N8_77704); double w_77724 = (9.0 * num(get(q2_77723, NM(302), SITE(116037)))); double h4_77725 = (5.0 * num(get(q2_77723, NM(302), SITE(116038))));
(void)({ const Value t183205 = ({ const Value t183203 = T6_77696; ({ const Value t183204[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t183203, NM(559), SITE(116039), t183204, uint32_t(1)); }); }); set(c2_77699, NM(27), t183205, SITE(116040)); t183205; });
(void)({ const Value t183206 = c2_77699; ({ const Value t183207[] = {Value((num(get(q2_77723, NM(7), SITE(116041))) - w_77724)), Value((num(get(q2_77723, NM(191), SITE(116042))) - h4_77725)), Value((2.0 * w_77724)), Value(h4_77725)}; invoke(t183206, NM(46), SITE(116043), t183207, uint32_t(4)); }); });
(void)({ const Value t183210 = ({ const Value t183208 = T6_77696; ({ const Value t183209[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t183208, NM(559), SITE(116044), t183209, uint32_t(1)); }); }); set(c2_77699, NM(27), t183210, SITE(116045)); t183210; });
(void)({ const Value t183211 = c2_77699; ({ const Value t183212[] = {Value((num(get(q2_77723, NM(7), SITE(116046))) - (w_77724 * 1.1))), Value((num(get(q2_77723, NM(191), SITE(116047))) - (h4_77725 * 1.5))), Value((2.2 * w_77724)), Value((h4_77725 * 0.55))}; invoke(t183211, NM(46), SITE(116048), t183212, uint32_t(4)); }); });
}
{ double e_77726 = (N8_77704 - 1.0);
for (; (e_77726 >= 0.0); (e_77726 = (e_77726 - 1.0))) {
{
Value q2_77727 = element(M7_77705, (e_77726 + 1.0));
if (((e_77726 + 1.0) < N8_77704)) {
{
(void)({ const Value t183214 = f12606(q2_77727, css12_77700, K2_77694); set(c2_77699, NM(289), t183214, SITE(116049)); t183214; });
(void)({ const double t183215 = Jmax(0.8, (0.55 * num(get(q2_77727, NM(302), SITE(116050))))); set(c2_77699, NM(290), Value(t183215), SITE(116051)); t183215; });
(void)({ const Value t183216 = c2_77699; invoke(t183216, NM(119), SITE(116052), nullptr, uint32_t(0)); });
(void)({ const Value t183217 = c2_77699; ({ const Value t183218[] = {get(q2_77727, NM(7), SITE(116053)), get(q2_77727, NM(191), SITE(116054))}; invoke(t183217, NM(326), SITE(116055), t183218, uint32_t(2)); }); });
(void)({ const Value t183219 = c2_77699; ({ const Value t183220[] = {get(q2_77727, NM(7), SITE(116056)), Value(({ Value t183222 = get(q2_77727, NM(8), SITE(116057)); (num(t183222) - ({ Value t183221 = get(q2_77727, NM(140), SITE(116058)); (num(t183221) * num(get(q2_77727, NM(302), SITE(116059)))); })); }))}; invoke(t183219, NM(276), SITE(116060), t183220, uint32_t(2)); }); });
(void)({ const Value t183223 = c2_77699; ({ const Value t183224[] = {Value(({ Value t183226 = get(q2_77727, NM(7), SITE(116061)); (num(t183226) - ({ Value t183225 = get(q2_77727, NM(4), SITE(116062)); (num(t183225) * num(get(q2_77727, NM(302), SITE(116063)))); })); })), Value(({ Value t183228 = get(q2_77727, NM(8), SITE(116064)); (num(t183228) - ({ Value t183227 = get(q2_77727, NM(140), SITE(116065)); (num(t183227) * num(get(q2_77727, NM(302), SITE(116066)))); })); }))}; invoke(t183223, NM(326), SITE(116067), t183224, uint32_t(2)); }); });
(void)({ const Value t183229 = c2_77699; ({ const Value t183230[] = {({ Value t183232 = get(q2_77727, NM(7), SITE(116068)); add(t183232, Value(({ Value t183231 = get(q2_77727, NM(4), SITE(116069)); (num(t183231) * num(get(q2_77727, NM(302), SITE(116070)))); }))); }), Value(({ Value t183234 = get(q2_77727, NM(8), SITE(116071)); (num(t183234) - ({ Value t183233 = get(q2_77727, NM(140), SITE(116072)); (num(t183233) * num(get(q2_77727, NM(302), SITE(116073)))); })); }))}; invoke(t183229, NM(276), SITE(116074), t183230, uint32_t(2)); }); });
(void)({ const Value t183235 = c2_77699; invoke(t183235, NM(291), SITE(116075), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t183236 = f12606(element(M7_77705, e_77726), css12_77700, K2_77694); set(c2_77699, NM(289), t183236, SITE(116076)); t183236; });
(void)({ const double t183237 = Jmax(0.6, (0.1 * num(get(element(M7_77705, e_77726), NM(302), SITE(116077))))); set(c2_77699, NM(290), Value(t183237), SITE(116078)); t183237; });
(void)({ const Value t183238 = c2_77699; invoke(t183238, NM(119), SITE(116079), nullptr, uint32_t(0)); });
for (Walk t183239(listed({Value((-1.0)), Value(1.0)})); t183239.next();) { Value o_77728 = t183239.now();
{ double g_77729 = 0.0;
for (; (g_77729 <= 8.0); (g_77729 = (g_77729 + 1.0))) {
(void)({ const Value t183241 = c2_77699; const Value t183242 = element(t183241, (truthy(g_77729) ? TX(257) : TX(258))); ({ Arr* t183243 = array(1); spread(t183243, ({ double t183244 = e_77726; f12607(t183244, (g_77729 / 8.0), o_77728, M7_77705); })); const Value t183243r = call(t183242, t183241, t183243->a, uint32_t(t183243->n)); keep(t183243); t183243r; }); });
} }
}
(void)({ const Value t183245 = c2_77699; invoke(t183245, NM(291), SITE(116080), nullptr, uint32_t(0)); });
if ((less(get(K2_77694, NM(488), SITE(116081)), Value(8.0), 1) && less(get(K2_77694, NM(488), SITE(116082)), Value(22.0), 0))) {
for (Walk t183246(listed({Value((-1.0)), Value(1.0)})); t183246.next();) { Value o_77730 = t183246.now();
{ double j_77731 = 1.0;
for (; (j_77731 >= 0.0); (j_77731 = (j_77731 - 1.0))) {
{
double v_77732 = Jmod((Jmod(({ double t183248 = ((num(o_77730) * num(get(K2_77694, NM(502), SITE(116083)))) / 14.0); (t183248 + (j_77731 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t183249 = listOf(f12607(e_77726, v_77732, o_77730, M7_77705)); Value x_77733 = element(t183249, 0.0); Value y_77734 = element(t183249, 1.0); Value m3_77735 = ({ const Value t183250[] = {get(element(M7_77705, e_77726), NM(302), SITE(116084)), get(element(M7_77705, (e_77726 + 1.0)), NM(302), SITE(116085)), Value(v_77732)}; call(G.mix3_265, undefined, t183250, uint32_t(3)); });
if (less(m3_77735, Value(0.12), 0)) {
continue;
}
(void)({ const Value t183251 = get(P15_77698, NM(190), SITE(116086)); set(c2_77699, NM(289), t183251, SITE(116087)); t183251; });
(void)({ const double t183252 = Jmax(0.6, (0.1 * num(m3_77735))); set(c2_77699, NM(290), Value(t183252), SITE(116088)); t183252; });
(void)({ const Value t183253 = c2_77699; invoke(t183253, NM(119), SITE(116089), nullptr, uint32_t(0)); });
(void)({ const Value t183254 = c2_77699; ({ const Value t183255[] = {x_77733, y_77734}; invoke(t183254, NM(326), SITE(116090), t183255, uint32_t(2)); }); });
(void)({ const Value t183256 = c2_77699; ({ const Value t183257[] = {x_77733, add(y_77734, Value((1.5 * num(m3_77735))))}; invoke(t183256, NM(276), SITE(116091), t183257, uint32_t(2)); }); });
(void)({ const Value t183258 = c2_77699; invoke(t183258, NM(291), SITE(116092), nullptr, uint32_t(0)); });
(void)({ const Value t183261 = ({ const Value t183259 = T6_77696; ({ const Value t183260[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t183259, NM(559), SITE(116093), t183260, uint32_t(1)); }); }); set(c2_77699, NM(27), t183261, SITE(116094)); t183261; });
(void)({ const Value t183262 = c2_77699; ({ const Value t183263[] = {Value((num(x_77733) - (1.1 * num(m3_77735)))), add(y_77734, Value((1.5 * num(m3_77735)))), Value((2.2 * num(m3_77735))), Value((2.3 * num(m3_77735)))}; invoke(t183262, NM(46), SITE(116095), t183263, uint32_t(4)); }); });
(void)({ const Value t183271 = ({ const Value t183264[] = {({ const Value t183265 = K2_77694; ({ const Value t183266[] = {({ const Value t183267 = get(K2_77694, NM(207), SITE(116096)); ({ const Value t183268[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183267, NM(193), SITE(116097), t183268, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183269 = get(K2_77694, NM(207), SITE(116098)); ({ const Value t183270[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183269, NM(220), SITE(116099), t183270, uint32_t(4)); }); }))))}; invoke(t183265, NM(556), SITE(116100), t183266, uint32_t(3)); }); })}; call(css12_77700, undefined, t183264, uint32_t(1)); }); set(c2_77699, NM(27), t183271, SITE(116101)); t183271; });
(void)({ const Value t183272 = c2_77699; ({ const Value t183273[] = {Value((num(x_77733) - (0.9 * num(m3_77735)))), add(y_77734, Value((1.8 * num(m3_77735)))), Value((1.8 * num(m3_77735))), Value((0.9 * num(m3_77735)))}; invoke(t183272, NM(46), SITE(116102), t183273, uint32_t(4)); }); });
if (less(m3_77735, Value(1.2), 1)) {
{
(void)({ const Value t183274 = get(T6_77696, NM(49), SITE(116103)); set(c2_77699, NM(289), t183274, SITE(116104)); t183274; });
(void)({ const double t183275 = 0.7; set(c2_77699, NM(290), Value(t183275), SITE(116105)); t183275; });
(void)({ const Value t183276 = c2_77699; ({ const Value t183277[] = {Value((num(x_77733) - (1.1 * num(m3_77735)))), add(y_77734, Value((1.5 * num(m3_77735)))), Value((2.2 * num(m3_77735))), Value((2.3 * num(m3_77735)))}; invoke(t183276, NM(637), SITE(116106), t183277, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t183278 = P15_77698; ({ const Value t183279[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t183278, NM(562), SITE(116107), t183279, uint32_t(2)); }); });
(void)({ const Value t183280 = P15_77698; ({ const Value t183281[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t183282 = K2_77694; ({ const Value t183283[] = {({ const Value t183284 = K2_77694; ({ const Value t183285[] = {({ const Value t183286 = get(K2_77694, NM(207), SITE(116108)); ({ const Value t183287[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183286, NM(193), SITE(116109), t183287, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t183288 = get(K2_77694, NM(207), SITE(116110)); ({ const Value t183289[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t183288, NM(220), SITE(116111), t183289, uint32_t(4)); }); }))))}; invoke(t183284, NM(556), SITE(116112), t183285, uint32_t(3)); }); })}; invoke(t183282, NM(555), SITE(116113), t183283, uint32_t(1)); }); })}; invoke(t183280, NM(562), SITE(116114), t183281, uint32_t(2)); }); });
(void)({ const Value t183290 = P15_77698; ({ const Value t183291[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77695, NM(492), SITE(116115)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183290, NM(569), SITE(116116), t183291, uint32_t(10)); }); });
(void)({ const Value t183292 = P15_77698; ({ const Value t183293[] = {TX(12333), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t183292, NM(39), SITE(116117), t183293, uint32_t(5)); }); });
return undefined;
}
// function 88151
Value w12660(const Call& c) { (void)c;   const Value c2_77955 = c.fn->held_()[0]; const Value x_77977 = c.fn->held_()[1]; const double d_77956 = num(c.fn->held_()[2]); const double m3_77979 = num(c.fn->held_()[3]); const Value y_77978 = c.fn->held_()[4];  const Value t184002 = listOf(c[0]); Value a2_77983 = element(t184002, 0.0); Value b_77984 = element(t184002, 1.0); Value e_77985 = c[1]; 
return ({ const Value t184003 = c2_77955; const Value t184004 = element(t184003, (truthy(e_77985) ? TX(257) : TX(258))); ({ const Value t184005[] = {add(x_77977, Value(((d_77956 * num(a2_77983)) * m3_77979))), Value((num(y_77978) - (num(b_77984) * m3_77979)))}; call(t184004, t184003, t184005, uint32_t(2)); }); });
}
// function 88517
Value w12714(const Call& c) { (void)c;     Value v_78242 = c[0]; 
return Value((num(v_78242) * 0.62));
}
// function 89828
Value w12841(const Call& c) { (void)c;   const Value K2_78720 = c.fn->held_()[0];  Value q2_78721 = c[0]; 
return ({ const Value t185481 = K2_78720; ({ const Value t185482[] = {({ const Value t185483 = K2_78720; ({ const Value t185484[] = {({ const Value t185485 = get(K2_78720, NM(207), SITE(117491)); ({ const Value t185486[] = {q2_78721}; invoke(t185485, NM(193), SITE(117492), t185486, uint32_t(1)); }); }), get(get(K2_78720, NM(207), SITE(117493)), NM(104), SITE(117494)), Value(0.14)}; invoke(t185483, NM(556), SITE(117495), t185484, uint32_t(3)); }); })}; invoke(t185481, NM(555), SITE(117496), t185482, uint32_t(1)); }); });
}
// function 90059
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78930 = c[0]; 
return ({ const Value t185783[] = {({ const Value t185784[] = {s2_78930}; call(G.sagebush_2856, undefined, t185784, uint32_t(1)); }), ({ const Value t185785[] = {s2_78930}; call(G.cushion_2854, undefined, t185785, uint32_t(1)); })}; call(G.plain3_2853, undefined, t185783, uint32_t(2)); });
}
// saguaro 90059
Value w12879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185790[] = {Value(8.0), G.saguaro_2847}; call(G.set4_2842, undefined, t185790, uint32_t(2)); });
}
// X 91082
Value f12946(double b_79346, Value a2_79334) { 
return add(a2_79334, Value(b_79346));
}
// bikers 91233
Value w12973(const Call& c) { (void)c;     Value K2_79464 = c[0]; Value q2_79465 = c[1]; Value T6_79466 = c[2]; 
double n3_79467 = (2.0 + double(i32((num(({ const Value t187594 = T6_79466; ({ const Value t187595[] = {Value(1.0)}; invoke(t187594, NM(61), SITE(118794), t187595, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79468 = 0.0;
for (; (j_79468 < n3_79467); (j_79468 = (j_79468 + 1.0))) {
(void)({ const Value t187597 = K2_79464; ({ const Value t187598[] = {made(SHAPE(521), {TX(259), ({ Value t187599 = get(q2_79465, NM(103), SITE(118795)); add(t187599, Value((j_79468 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187602 = listed({TX(12581), TX(12582), TX(11751), TX(12583)}); element(t187602, double(i32((num(({ const Value t187600 = T6_79466; ({ const Value t187601[] = {Value((10.0 + j_79468))}; invoke(t187600, NM(61), SITE(118796), t187601, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79465, NM(493), SITE(118797)), get(get(K2_79464, NM(500), SITE(118798)), NM(42), SITE(118799))}; invoke(t187597, NM(1601), SITE(118800), t187598, uint32_t(3)); }); });
} }
{ double j_79469 = 0.0;
for (; (j_79469 < Jmin(3.0, n3_79467)); (j_79469 = (j_79469 + 1.0))) {
(void)({ const Value t187604 = K2_79464; ({ const Value t187605[] = {Value(({ double t187606 = (num(get(q2_79465, NM(103), SITE(118801))) - 1.4); (t187606 + (j_79469 * 2.9)); })), Value((num(get(q2_79465, NM(493), SITE(118802))) - 0.6)), ({ Obj* t187607 = object(7); copyInto(t187607, ({ const Value t187608 = K2_79464; ({ const Value t187609[] = {({ Value t187610 = get(q2_79465, NM(495), SITE(118803)); add(t187610, Value(j_79469)); })}; invoke(t187608, NM(631), SITE(118804), t187609, uint32_t(1)); }); })); t187607->put(NM(460), TX(11772)); t187607->put(NM(258), TX(12584)); t187607->put(NM(283), (truthy(double(i32(j_79469) & i32(1.0))) ? TX(12585) : TX(12471))); t187607->put(NM(361), ({ Value t187611 = listed({TX(500), TX(498), TX(500)}); element(t187611, j_79469); })); t187607->put(NM(84), ((j_79469 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t187607->put(NM(370), Value((truthy(double(i32(j_79469) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187607}; })}; invoke(t187604, NM(505), SITE(118805), t187605, uint32_t(3)); }); });
} }
return undefined;
}
// over10 92036
Value w13046(const Call& c) { (void)c;     Value first4_79821 = c[0]; Value water5_79822 = c[1]; 
return Value(function(w13047, "", 9, {first4_79821, water5_79822}, 2));
}
// species 92697
Value w13096(const Call& c) { (void)c;     Value r4_79986 = c[0]; 
return (less(r4_79986, Value(0.8), 0) ? listed({TX(12810), Value(9.0), Value(16.0)}) : listed({TX(12811), Value(3.0), Value(6.0)}));
}
// function 93697
Value w13153(const Call& c) { (void)c;   const Value R6_80198 = c.fn->held_()[0];  Value p_80203 = c[0]; 
return ({ Arr* t188959 = array(1); spread(t188959, p_80203); const Value t188959r = call(R6_80198, undefined, t188959->a, uint32_t(t188959->n)); keep(t188959); t188959r; });
}
// function 94570
Value w13232(const Call& c) { Globals& G = *now_; (void)c;   const double w_80713 = num(c.fn->held_()[0]);  Value __80721 = c[0]; Value e_80722 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80713 + ((num(e_80722) * G.TAU8_1155) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80713 + ((num(e_80722) * G.TAU8_1155) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80713 + ((num(e_80722) * G.TAU8_1155) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80713 + ((num(e_80722) * G.TAU8_1155) / 12.0))))))})});
}
// drillrig 96029
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81663 = c[0]; Value q2_81664 = c[1]; Value T6_81665 = c[2]; 
Value P15_81666 = f477(K2_81663, T6_81665, undefined);
(void)({ const Value t192840 = T6_81665; ({ const Value t192841[] = {get(T6_81665, NM(7), SITE(121966)), get(T6_81665, NM(8), SITE(121967)), Value(4.0)}; invoke(t192840, NM(239), SITE(121968), t192841, uint32_t(3)); }); });
(void)({ const Value t192842 = P15_81666; ({ const Value t192843[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192842, NM(476), SITE(121969), t192843, uint32_t(5)); }); });
(void)({ const Value t192844 = P15_81666; ({ const Value t192845[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192844, NM(476), SITE(121970), t192845, uint32_t(5)); }); });
(void)({ const Value t192846 = P15_81666; ({ const Value t192847[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t192846, NM(476), SITE(121971), t192847, uint32_t(5)); }); });
(void)({ const Value t192848 = P15_81666; ({ const Value t192849[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t192848, NM(562), SITE(121972), t192849, uint32_t(2)); }); });
(void)({ const Value t192850 = P15_81666; ({ const Value t192851[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t192850, NM(571), SITE(121973), t192851, uint32_t(5)); }); });
(void)({ const Value t192852 = P15_81666; ({ const Value t192853[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t192852, NM(210), SITE(121974), t192853, uint32_t(3)); }); });
(void)({ const Value t192854 = P15_81666; ({ const Value t192855[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t192854, NM(133), SITE(121975), t192855, uint32_t(4)); }); });
if (truthy(({ const Value t192857 = ({ const Value t192856[] = {K2_81663}; call(G.day7_3015, undefined, t192856, uint32_t(1)); }); !truthy(t192857) ? t192857 : Value(less(get(get(K2_81663, NM(501), SITE(121976)), NM(754), SITE(121977)), Value(0.3), 0)); }))) {
{ double e_81667 = 0.0;
for (; (e_81667 < 5.0); (e_81667 = (e_81667 + 1.0))) {
{
Value u_81668 = ({ Value t192859 = get(K2_81663, NM(502), SITE(121978)); f417(t192859, 0.3, e_81667, Value(5.0), undefined); });
(void)({ Value t192869 = get(K2_81663, NM(186), SITE(121979)); Value t192870 = ({ const Value t192860 = P15_81666; ({ const Value t192861[] = {Value(((-2.9) - (num(u_81668) * 3.0)))}; invoke(t192860, NM(477), SITE(121980), t192861, uint32_t(1)); }); }); Value t192871 = ({ const Value t192862 = P15_81666; ({ const Value t192863[] = {Value((0.4 + (num(u_81668) * 1.6)))}; invoke(t192862, NM(560), SITE(121981), t192863, uint32_t(1)); }); }); double t192872 = ({ double t192864 = (0.5 + (1.4 * num(u_81668))); (t192864 * num(get(P15_81666, NM(302), SITE(121982)))); }); Value t192873 = ({ const Value t192865 = K2_81663; ({ const Value t192866[] = {get(get(K2_81663, NM(207), SITE(121983)), NM(579), SITE(121984)), ({ const Value t192867 = get(K2_81663, NM(207), SITE(121985)); ({ const Value t192868[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t192867, NM(193), SITE(121986), t192868, uint32_t(1)); }); }), Value(0.6)}; invoke(t192865, NM(556), SITE(121987), t192866, uint32_t(3)); }); }); double t192874 = (0.3 * (1.0 - num(u_81668))); f425(t192869, t192870, t192871, t192872, t192873, Value(t192874), Value(e_81667)); });
}
} }
}
if (truthy(({ const Value t192875[] = {K2_81663}; call(G.out5_3013, undefined, t192875, uint32_t(1)); }))) {
(void)({ const Value t192876[] = {K2_81663, q2_81664, Value((-5.4)), made(SHAPE(1907), {Value(1.0), Value(4.0), TX(12950), TX(1076)})}; call(G.one7_3016, undefined, t192876, uint32_t(4)); });
}
return undefined;
}
// set6 97659
Value w13520(const Call& c) { (void)c;     Value n3_82356 = c[0]; Value f3_82357 = c[1]; 
return ({ const Value t194644 = global(NM(122), SITE(123090)); ({ const Value t194645[] = {made(SHAPE(6), {n3_82356}), Value(function(w13521, "", 2, {f3_82357}, 2))}; invoke(t194644, NM(123), SITE(123091), t194645, uint32_t(2)); }); });
}
// mopane 97812
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82552 = c[0]; 
Value L5_82554 = Value(array()); Value W9_82555 = Value(array());
{ double i_82557 = 0.0;
for (; (i_82557 < 5.0); (i_82557 = (i_82557 + 1.0))) {
{
double a2_82558 = ((-0.7) + ((1.4 * i_82557) / 4.0)); double x_82559 = (std::sin(a2_82558) * 0.6); double y_82560 = (0.5 + ((0.34 * std::cos(a2_82558)) * num(f13547((3.0 + i_82557), s2_82552))));
(void)({ const Value t194860 = W9_82555; ({ const Value t194861[] = {({ const Value t194862[] = {Value(0.0), Value(0.0), Value((x_82559 * 0.8)), Value(y_82560), Value(0.016), Value(0.008)}; call(G.stick2_3067, undefined, t194862, uint32_t(6)); })}; invoke(t194860, NM(2), SITE(123136), t194861, uint32_t(1)); }); });
(void)({ const Value t194863 = L5_82554; ({ const Value t194864[] = {({ const Value t194865[] = {Value(({ double t194866 = (num(s2_82552) * 5.0); (t194866 + i_82557); })), Value(x_82559), Value((y_82560 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13547((9.0 + i_82557), s2_82552))))), Value(12.0), Value(0.2)}; call(G.lobe_3068, undefined, t194865, uint32_t(7)); })}; invoke(t194863, NM(2), SITE(123137), t194864, uint32_t(1)); }); });
}
} }
return ({ const Value t194867[] = {({ const Value t194868[] = {L5_82554, W9_82555}; call(G.many2_3066, undefined, t194868, uint32_t(2)); }), G.ball2_3072}; call(G.far4_3070, undefined, t194867, uint32_t(2)); });
}
// mango 97886
Value w13567(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194945[] = {Value(5.0), Value(function(w13568, "", 1, {}, 2))}; call(G.set6_3065, undefined, t194945, uint32_t(2)); });
}
// mopane 97886
Value w13576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194954[] = {Value(6.0), G.mopane_3082}; call(G.set6_3065, undefined, t194954, uint32_t(2)); });
}
// walkOf 98195
Value w13605(const Call& c) { (void)c;     Value K2_82736 = c[0]; Value q2_82737 = c[1]; Value T6_82738 = c[2]; Value reach9_82739 = c[3]; Value v_82740 = c[4]; 
double F6_82741 = ((num(reach9_82739) * 2.0) / num(v_82740)); double u_82742 = Jmod(num(({ double t195124 = (num(get(K2_82736, NM(502), SITE(123230))) / F6_82741); add(Value(t195124), ({ const Value t195122 = T6_82738; ({ const Value t195123[] = {Value(1.0)}; invoke(t195122, NM(61), SITE(123231), t195123, uint32_t(1)); }); })); })), 2.0); double go4_82743 = ((u_82742 < 1.0) ? u_82742 : (2.0 - u_82742));
return listed({({ Value t195125 = get(q2_82737, NM(103), SITE(123232)); add(t195125, Value((((go4_82743 - 0.5) * 2.0) * num(reach9_82739)))); }), Value(((u_82742 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82743 * num(reach9_82739)) * 2.0) / 0.72) * M_PI))});
}
// each 98252
Value w13621(const Call& c) { (void)c;     Value j_82802 = c[0]; 
return made(SHAPE(2029), {Value(true), Value((truthy(j_82802) ? 0.5 : 1.0))});
}
// kraal 98912
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83311 = c[0]; Value i_83312 = c[1]; Value T6_83313 = c[2]; 
if (!truthy(({ const Value t196569[] = {K2_83311, i_83312, Value((-46.0)), Value(46.0)}; call(G.wide2_3130, undefined, t196569, uint32_t(4)); }))) {
return undefined;
}
double n3_83314 = (3.0 + double(i32((num(({ const Value t196570 = T6_83313; ({ const Value t196571[] = {Value(1.0)}; invoke(t196570, NM(61), SITE(124144), t196571, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83315 = ({ const Value t196572[] = {K2_83311}; call(G.lampOn2_3127, undefined, t196572, uint32_t(1)); }); Value wall6_83316 = ({ Value t196575 = G.CLAY3_3101; element(t196575, double(i32((num(({ const Value t196573 = T6_83313; ({ const Value t196574[] = {Value(2.0)}; invoke(t196573, NM(61), SITE(124145), t196574, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83317 = (equal(get(get(K2_83311, NM(501), SITE(124146)), NM(650), SITE(124147)), TX(13073)) || equal(get(K2_83311, NM(647), SITE(124148)), TX(13073)));
{
double x_83323 = (f13721((n3_83314 - 1.0), n3_83314, T6_83313) + 15.0); Value P15_83324 = ({ const Value t196576[] = {K2_83311, i_83312, T6_83313, Value(x_83323)}; call(G.at9_3129, undefined, t196576, uint32_t(4)); }); Value R6_83325 = ({ Value t196577 = get(T6_83313, NM(559), SITE(124149)); f2994(K2_83311, P15_83324, t196577, 0.0, 8.5, get(i_83312, NM(492), SITE(124150))); });
(void)({ const Value t196578 = R6_83325; invoke(t196578, NM(158), SITE(124151), nullptr, uint32_t(0)); });
{ double j_83326 = 0.0;
for (; (j_83326 < 4.0); (j_83326 = (j_83326 + 1.0))) {
(void)({ const Value t196580 = K2_83311; ({ const Value t196581[] = {(home2_83317 ? TX(1610) : (less(({ const Value t196582 = T6_83313; ({ const Value t196583[] = {Value(9.0)}; invoke(t196582, NM(61), SITE(124152), t196583, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1610) : TX(1142))), Value(({ double t196584 = (num(add(get(i_83312, NM(103), SITE(124153)), Value(x_83323))) - 5.0); (t196584 + (j_83326 * 3.2)); })), get(i_83312, NM(493), SITE(124154)), made(SHAPE(2053), {Value((truthy(double(i32(j_83326) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196585 = get(K2_83311, NM(502), SITE(124155)); add(t196585, Value(j_83326)); }), Value(((j_83326 == 2.0) ? 0.8 : 0.1)), TX(13074), Value(double(i32(j_83326) & i32(3.0)))})}; invoke(t196580, NM(1156), SITE(124156), t196581, uint32_t(4)); }); });
} }
(void)({ const Value t196586 = R6_83325; invoke(t196586, NM(149), SITE(124157), nullptr, uint32_t(0)); });
}
{ double e_83327 = 0.0;
for (; (e_83327 < n3_83314); (e_83327 = (e_83327 + 1.0))) {
{
Value P15_83328 = ({ const Value t196588[] = {K2_83311, i_83312, T6_83313, Value(f13721(e_83327, n3_83314, T6_83313))}; call(G.at9_3129, undefined, t196588, uint32_t(4)); });
if (truthy(({ const bool t196591 = less(({ const Value t196589 = T6_83313; ({ const Value t196590[] = {Value((40.0 + e_83327))}; invoke(t196589, NM(61), SITE(124158), t196590, uint32_t(1)); }); }), Value(0.24), 0); !t196591 ? Value(t196591) : Value(e_83327); }))) { (void)({ const Value t196592[] = {K2_83311, P15_83328, get(T6_83313, NM(559), SITE(124159)), ({ Value t196593 = get(i_83312, NM(492), SITE(124160)); add(t196593, Value(e_83327)); }), made(SHAPE(524), {Value((-3.0)), Value(6.2), lit8_83315, Value(false)})}; call(G.tinhouse_7679, undefined, t196592, uint32_t(5)); });
 } else { (void)({ const Value t196594[] = {K2_83311, P15_83328, get(T6_83313, NM(559), SITE(124161)), ({ Value t196595 = get(i_83312, NM(492), SITE(124162)); add(t196595, Value((e_83327 * 3.0))); }), made(SHAPE(2054), {Value((2.1 + (0.7 * num(({ const Value t196596 = T6_83313; ({ const Value t196597[] = {Value((50.0 + e_83327))}; invoke(t196596, NM(61), SITE(124163), t196597, uint32_t(1)); }); }))))), (less(({ const Value t196598 = T6_83313; ({ const Value t196599[] = {Value((60.0 + e_83327))}; invoke(t196598, NM(61), SITE(124164), t196599, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83316 : ({ 0.0; undefined; })), lit8_83315})}; call(G.rondavel_7678, undefined, t196594, uint32_t(5)); });
 }
}
} }
Value Q6_83319 = ({ const Value t196600[] = {K2_83311, i_83312, T6_83313, Value((f13721(0.0, n3_83314, T6_83313) - 6.0))}; call(G.at9_3129, undefined, t196600, uint32_t(4)); });
if (less(({ const Value t196601 = T6_83313; ({ const Value t196602[] = {Value(3.0)}; invoke(t196601, NM(61), SITE(124165), t196602, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2993(K2_83311, Q6_83319, get(T6_83313, NM(559), SITE(124166)), 0.0, MISSING);
} else {
(void)({ double t196604 = (num(({ Value t196603 = get(i_83312, NM(103), SITE(124167)); add(t196603, Value(f13721(0.0, n3_83314, T6_83313))); })) - 7.0); Value t196605 = get(i_83312, NM(493), SITE(124168)); Value t196606 = get(i_83312, NM(492), SITE(124169)); f2999(K2_83311, TX(13075), Value(t196604), t196605, Value(7.0), t196606, get(T6_83313, NM(559), SITE(124170)), undefined, undefined); });
}
Value W9_83320 = ({ const Value t196607[] = {K2_83311, i_83312, T6_83313, Value((f13721(1.0, n3_83314, T6_83313) - 3.6))}; call(G.at9_3129, undefined, t196607, uint32_t(4)); });
(void)({ const Value t196608[] = {K2_83311, ({ const Value t196609[] = {K2_83311, get(i_83312, NM(492), SITE(124171)), Value(0.0)}; call(G.day10_3092, undefined, t196609, uint32_t(3)); }), Value(function(w13722, "", 0, {W9_83320, T6_83313, i_83312}, 2))}; call(G.show_3094, undefined, t196608, uint32_t(3)); });
Value nite_83321 = ({ const Value t196610[] = {K2_83311, get(i_83312, NM(492), SITE(124172))}; call(G.lamp4_3093, undefined, t196610, uint32_t(2)); });
(void)({ const Value t196611[] = {K2_83311, nite_83321, Value(function(w13723, "", 0, {K2_83311, i_83312, T6_83313, Value(n3_83314)}, 2))}; call(G.show_3094, undefined, t196611, uint32_t(3)); });
(void)({ const Value t196612[] = {K2_83311, Value((1.0 - num(nite_83321))), Value(function(w13724, "", 0, {K2_83311, i_83312, Value(n3_83314), T6_83313}, 2))}; call(G.show_3094, undefined, t196612, uint32_t(3)); });
return undefined;
}
// X 98914
double f13721(double e_83322, double n3_83314, Value T6_83313) { 
return (((e_83322 - ((n3_83314 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196613 = T6_83313; ({ const Value t196614[] = {Value((20.0 + e_83322))}; invoke(t196613, NM(61), SITE(124173), t196614, uint32_t(1)); }); }))));
}
// function 99311
Value w13766(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83545 = c.fn->held_()[0]; const Value T6_83547 = c.fn->held_()[1]; const double W9_83553 = num(c.fn->held_()[2]); const Value m3_83552 = c.fn->held_()[3]; const Value PY_83550 = c.fn->held_()[4]; const Value i_83546 = c.fn->held_()[5];   
{ double j_83563 = 0.0;
for (; (j_83563 < 7.0); (j_83563 = (j_83563 + 1.0))) {
{
double a2_83564 = ((-0.6) + (j_83563 * 0.2));
Value P15_83565 = ({ const Value t197461[] = {K2_83545, ({ Value t197462 = get(T6_83547, NM(477), SITE(124810)); add(t197462, Value(((a2_83564 * W9_83553) * num(m3_83552)))); }), Value(({ Value t197468 = ({ const Value t197463[] = {({ const Value t197464 = get(K2_83545, NM(104), SITE(124811)); ({ const Value t197465[] = {add(get(i_83546, NM(103), SITE(124812)), Value((a2_83564 * W9_83553))), get(i_83546, NM(493), SITE(124813))}; invoke(t197464, NM(81), SITE(124814), t197465, uint32_t(2)); }); }), get(i_83546, NM(493), SITE(124815))}; call(PY_83550, undefined, t197463, uint32_t(2)); }); (num(t197468) - (((13.0 * (1.0 - (a2_83564 * a2_83564))) * (0.35 + (0.4 * num(({ const Value t197466 = T6_83547; ({ const Value t197467[] = {Value(j_83563)}; invoke(t197466, NM(61), SITE(124816), t197467, uint32_t(1)); }); }))))) * num(m3_83552))); })), Value(Jmax(num(m3_83552), 2.0)), get(T6_83547, NM(49), SITE(124817))}; call(G.pen4_2837, undefined, t197461, uint32_t(5)); });
(void)({ const Value t197469 = P15_83565; ({ const Value t197470[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t197471 = T6_83547; ({ const Value t197472[] = {({ Value t197474 = G.STRONG_3100; element(t197474, Jmod(num(({ double t197473 = (j_83563 * 2.0); add(Value(t197473), get(i_83546, NM(492), SITE(124818))); })), 9.0)); })}; invoke(t197471, NM(559), SITE(124819), t197472, uint32_t(1)); }); }), Value(false)}; invoke(t197469, NM(476), SITE(124820), t197470, uint32_t(6)); }); });
(void)({ const Value t197475 = P15_83565; ({ const Value t197476[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t197477 = T6_83547; ({ const Value t197478[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t197477, NM(559), SITE(124821), t197478, uint32_t(1)); }); })}; invoke(t197475, NM(349), SITE(124822), t197476, uint32_t(4)); }); });
(void)({ const Value t197479 = P15_83565; ({ const Value t197480[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t197481 = T6_83547; ({ const Value t197482[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t197481, NM(559), SITE(124823), t197482, uint32_t(1)); }); }), Value(false)}; invoke(t197479, NM(476), SITE(124824), t197480, uint32_t(6)); }); });
}
} }
return undefined;
}
// grain 100287
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83926 = c[0]; 
const Value t198553 = S44_83926; needObject(t198553); Value P15_83927 = get(t198553, NM(876), SITE(125479)); Value mat5_83928 = get(t198553, NM(559), SITE(125480));
(void)({ const Value t198554[] = {S44_83926, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198555 = S44_83926; ({ const Value t198556[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198555, NM(1132), SITE(125481), t198556, uint32_t(2)); }); })}; call(G.tarp_7699, undefined, t198554, uint32_t(5)); });
(void)({ const Value t198557 = S44_83926; ({ const Value t198558[] = {Value(function(w13846, "", 0, {S44_83926, P15_83927, mat5_83928}, 2))}; invoke(t198557, NM(233), SITE(125482), t198558, uint32_t(1)); }); });
(void)({ const Value t198559[] = {S44_83926, Value((-0.4))}; call(G.seller_3164, undefined, t198559, uint32_t(2)); });
(void)({ const Value t198560[] = {S44_83926, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3165, undefined, t198560, uint32_t(2)); });
(void)({ const Value t198561 = S44_83926; ({ const Value t198562[] = {Value(0.2), Value(1.95)}; invoke(t198561, NM(1669), SITE(125483), t198562, uint32_t(2)); }); });
return undefined;
}
// function 100376
Value w13859(const Call& c) { (void)c;   const Value K2_83973 = c.fn->held_()[0]; const Value S44_83970 = c.fn->held_()[1]; const Value P15_83971 = c.fn->held_()[2]; const Value mat5_83972 = c.fn->held_()[3];   
(void)({ const Value t198682 = K2_83973; ({ const Value t198683[] = {made(SHAPE(1892), {Value((num(get(S44_83970, NM(477), SITE(125557))) - 0.2)), get(S44_83970, NM(493), SITE(125558)), Value(double(i32(num(get(S44_83970, NM(495), SITE(125559)))) & i32(4095.0))), get(S44_83970, NM(61), SITE(125560))}), TX(1142), made(SHAPE(1546), {Value(4.0), Value(4.4)})}; invoke(t198682, NM(1575), SITE(125561), t198683, uint32_t(3)); }); });
(void)f3064(S44_83970, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198684 = P15_83971; ({ const Value t198685[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198686[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_83972, undefined, t198686, uint32_t(1)); })}; invoke(t198684, NM(562), SITE(125562), t198685, uint32_t(2)); }); });
(void)({ const Value t198687 = P15_83971; ({ const Value t198688[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198689 = K2_83973; ({ const Value t198690[] = {({ const Value t198691 = K2_83973; ({ const Value t198692[] = {get(get(K2_83973, NM(207), SITE(125563)), NM(579), SITE(125564)), get(get(K2_83973, NM(207), SITE(125565)), NM(13), SITE(125566)), Value(0.4)}; invoke(t198691, NM(556), SITE(125567), t198692, uint32_t(3)); }); })}; invoke(t198689, NM(555), SITE(125568), t198690, uint32_t(1)); }); }), Value(false)}; invoke(t198687, NM(476), SITE(125569), t198688, uint32_t(6)); }); });
(void)({ const Value t198693 = K2_83973; ({ const Value t198694[] = {add(get(S44_83970, NM(477), SITE(125570)), Value(3.0)), Value((num(get(S44_83970, NM(493), SITE(125571))) - 0.4)), ({ Obj* t198695 = object(5); copyInto(t198695, ({ const Value t198696 = K2_83973; ({ const Value t198697[] = {Value(double(i32(num(get(S44_83970, NM(495), SITE(125572)))) & i32(1023.0)))}; invoke(t198696, NM(631), SITE(125573), t198697, uint32_t(1)); }); })); t198695->put(NM(84), TX(1389)); t198695->put(NM(370), Value((-1.0))); t198695->put(NM(297), Value(2.0)); t198695->put(NM(469), TX(2172)); Value{t198695}; })}; invoke(t198693, NM(505), SITE(125574), t198694, uint32_t(3)); }); });
return undefined;
}
// tea 100430
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83994 = c[0]; 
const Value t198797 = S44_83994; needObject(t198797); Value P15_83995 = get(t198797, NM(876), SITE(125638)); Value mat5_83996 = get(t198797, NM(559), SITE(125639)); Value K2_83997 = get(t198797, NM(1199), SITE(125640));
(void)({ const Value t198798[] = {S44_83994, Value(0.0), Value(3.4), Value(2.15), ({ const Value t198799 = S44_83994; ({ const Value t198800[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198799, NM(1132), SITE(125641), t198800, uint32_t(2)); }); })}; call(G.tarp_7699, undefined, t198798, uint32_t(5)); });
(void)({ const Value t198801[] = {S44_83994, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3155, undefined, t198801, uint32_t(4)); });
(void)({ const Value t198802 = P15_83995; ({ const Value t198803[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t198804[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_83996, undefined, t198804, uint32_t(1)); })}; invoke(t198802, NM(562), SITE(125642), t198803, uint32_t(2)); }); });
(void)({ const Value t198805 = S44_83994; ({ const Value t198806[] = {Value(function(w13868, "", 0, {P15_83995, S44_83994, K2_83997}, 2))}; invoke(t198805, NM(233), SITE(125643), t198806, uint32_t(1)); }); });
(void)f3069(S44_83994, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t198807 = S44_83994; ({ const Value t198808[] = {Value((-0.3)), Value(2.0)}; invoke(t198807, NM(1669), SITE(125644), t198808, uint32_t(2)); }); });
return undefined;
}
// jungle 100981
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84327 = c[0]; 
double form2_84328 = double(i32(num(s2_84327)) & i32(3.0)); Value low9_84329 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84328); Value wide4_84330 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84328); double lean6_84331 = ((num(({ const Value t199507[] = {s2_84327, Value(1.0)}; call(G.hash_268, undefined, t199507, uint32_t(2)); })) - 0.5) * ((form2_84328 == 3.0) ? 0.5 : 0.12)); Value stems_84332 = ((form2_84328 == 1.0) ? listed({({ const Value t199508[] = {Value((-0.02)), Value(0.0105), add(low9_84329, Value(0.2)), Value((-0.14)), Value(0.035), s2_84327}; call(G.stemOf_3206, undefined, t199508, uint32_t(6)); }), ({ const Value t199509[] = {Value(0.025), Value(0.0125), add(low9_84329, Value(0.24)), Value(0.13), Value(0.045), add(s2_84327, Value(5.0))}; call(G.stemOf_3206, undefined, t199509, uint32_t(6)); })}) : listed({({ const Value t199510[] = {Value(0.0), Value(((form2_84328 == 2.0) ? 0.016 : 0.0135)), add(low9_84329, Value(0.22)), Value(lean6_84331), Value(((form2_84328 == 0.0) ? 0.062 : 0.04)), s2_84327}; call(G.stemOf_3206, undefined, t199510, uint32_t(6)); })})); Value m3_84333 = ({ Arr* t199511 = array(1); spread(t199511, stems_84332); Value{t199511}; });
(void)f13941(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84329, m3_84333, s2_84327, wide4_84330, form2_84328, lean6_84331);
(void)f13941(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84329, m3_84333, s2_84327, wide4_84330, form2_84328, lean6_84331);
(void)f13941(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84329, m3_84333, s2_84327, wide4_84330, form2_84328, lean6_84331);
(void)f13941(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84329, m3_84333, s2_84327, wide4_84330, form2_84328, lean6_84331);
if (less(({ const Value t199512[] = {s2_84327, Value(2.0)}; call(G.hash_268, undefined, t199512, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199513 = m3_84333; ({ const Value t199514[] = {({ const Value t199515[] = {Value((num(s2_84327) * 5.0)), Value(({ double t199517 = f13940(Value(0.94), form2_84328, lean6_84331); (t199517 + ((num(({ const Value t199516[] = {s2_84327, Value(3.0)}; call(G.hash_268, undefined, t199516, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3199, undefined, t199515, uint32_t(7)); })}; invoke(t199513, NM(2), SITE(126008), t199514, uint32_t(1)); }); });
}
Value ropes_84336 = Value(array());
{ double i_84352 = 0.0;
for (; (i_84352 < 4.0); (i_84352 = (i_84352 + 1.0))) {
{
double x_84353 = ({ double t199520 = f13940(low9_84329, form2_84328, lean6_84331); (t199520 + (((num(({ const Value t199519[] = {s2_84327, Value((30.0 + i_84352))}; call(G.hash_268, undefined, t199519, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84330))); });
(void)({ const Value t199521 = ropes_84336; ({ const Value t199522[] = {({ const Value t199523[] = {Value(x_84353), add(low9_84329, Value(0.04)), Value((x_84353 + (0.03 * (num(({ const Value t199524[] = {s2_84327, Value((40.0 + i_84352))}; call(G.hash_268, undefined, t199524, uint32_t(2)); })) - 0.5)))), Value((num(low9_84329) - ({ double t199526 = (num(low9_84329) - 0.03); (t199526 * (0.25 + (0.7 * num(({ const Value t199525[] = {s2_84327, Value((50.0 + i_84352))}; call(G.hash_268, undefined, t199525, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3196, undefined, t199523, uint32_t(5)); })}; invoke(t199521, NM(2), SITE(126009), t199522, uint32_t(1)); }); });
}
} }
Value g_84337 = ({ const Value t199527[] = {({ Arr* t199528 = array(2); spread(t199528, m3_84333); spread(t199528, ropes_84336); Value{t199528}; })}; call(G.many3_3195, undefined, t199527, uint32_t(1)); });
(void)({ const Value t199530 = ({ const Value t199529[] = {m3_84333}; call(G.many3_3195, undefined, t199529, uint32_t(1)); }); set(g_84337, NM(1970), t199530, SITE(126010)); t199530; });
Value leafy_84338 = ({ const Value t199531 = m3_84333; ({ const Value t199532[] = {lengthOf(stems_84332, SITE(126011))}; invoke(t199531, NM(74), SITE(126012), t199532, uint32_t(1)); }); });
(void)({ const Value t199536 = ({ Value t199535 = get(g_84337, NM(1970), SITE(126013)); ({ const Value t199534 = ((form2_84328 == 1.0) ? ({ Arr* t199533 = array(2); spread(t199533, f13942((-0.02), 0.0105, (-0.14), 0.035, s2_84327, leafy_84338)); spread(t199533, f13942(0.025, 0.0125, 0.13, 0.045, add(s2_84327, Value(5.0)), leafy_84338)); Value{t199533}; }) : f13942(0.0, ((form2_84328 == 2.0) ? 0.016 : 0.0135), lean6_84331, ((form2_84328 == 0.0) ? 0.062 : 0.04), s2_84327, leafy_84338)); set(t199535, NM(52), t199534, SITE(126014)); t199534; }); }); set(g_84337, NM(52), t199536, SITE(126015)); t199536; });
(void)({ const double t199537 = 24.0; set(g_84337, NM(56), Value(t199537), SITE(126016)); t199537; });
double a2_84340 = f13940(Value(0.8), form2_84328, lean6_84331); Value b_84341 = wide4_84330;
(void)({ const Value t199543 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13940(low9_84329, form2_84328, lean6_84331) - 0.012)), low9_84329}), listed({Value((a2_84340 - (num(b_84341) * 0.9))), add(low9_84329, Value(0.02))}), listed({Value((a2_84340 - (num(b_84341) * 1.25))), ({ const Value t199538[] = {low9_84329, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199538, uint32_t(3)); })}), listed({Value((a2_84340 - (num(b_84341) * 1.1))), ({ const Value t199539[] = {low9_84329, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199539, uint32_t(3)); })}), listed({Value((a2_84340 - (num(b_84341) * 0.6))), ({ const Value t199540[] = {low9_84329, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199540, uint32_t(3)); })}), listed({Value(a2_84340), Value(1.0)}), listed({Value((a2_84340 + (num(b_84341) * 0.5))), Value(0.97)}), listed({Value((a2_84340 + (num(b_84341) * 1.05))), ({ const Value t199541[] = {low9_84329, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199541, uint32_t(3)); })}), listed({Value((a2_84340 + (num(b_84341) * 1.28))), ({ const Value t199542[] = {low9_84329, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199542, uint32_t(3)); })}), listed({add(Value(a2_84340), b_84341), low9_84329}), listed({Value((f13940(low9_84329, form2_84328, lean6_84331) + 0.012)), low9_84329}), listed({Value(0.014), Value(0.0)})}); set(g_84337, NM(57), t199543, SITE(126017)); t199543; });
return g_84337;
}
// palmmill 104673
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86035 = c[0]; Value i_86036 = c[1]; Value T6_86037 = c[2]; 
Value P15_86038 = ({ const Value t204358[] = {K2_86035, T6_86037, Value((less(({ const Value t204359 = T6_86037; ({ const Value t204360[] = {Value(1.0)}; invoke(t204359, NM(61), SITE(129061), t204360, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3266, undefined, t204358, uint32_t(3)); }); const Value t204361 = K2_86035; needObject(t204361); Value c2_86039 = get(t204361, NM(186), SITE(129062)); Value L5_86040 = get(t204361, NM(207), SITE(129063)); Value time_86041 = get(t204361, NM(502), SITE(129064)); const Value t204362 = T6_86037; needObject(t204362); Value r4_86042 = get(t204362, NM(61), SITE(129065)); Value tin_86043 = ({ const Value t204363 = T6_86037; ({ const Value t204364[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t204363, NM(559), SITE(129066), t204364, uint32_t(1)); }); }); Value blue2_86044 = ({ const Value t204365 = T6_86037; ({ const Value t204366[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t204365, NM(559), SITE(129067), t204366, uint32_t(1)); }); });
(void)({ const Value t204367 = P15_86038; ({ const Value t204368[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_86043}; invoke(t204367, NM(476), SITE(129068), t204368, uint32_t(5)); }); });
(void)({ const Value t204369 = P15_86038; ({ const Value t204370[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_86044}; invoke(t204369, NM(562), SITE(129069), t204370, uint32_t(2)); }); });
(void)({ const Value t204371 = P15_86038; ({ const Value t204372[] = {({ const Value t204373 = global(NM(122), SITE(129070)); ({ const Value t204374[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14173, "", 2, {}, 2))}; invoke(t204373, NM(123), SITE(129071), t204374, uint32_t(2)); }); }), ({ const Value t204375[] = {K2_86035, Value(0.13)}; call(G.shade7_3267, undefined, t204375, uint32_t(2)); }), Value(0.6)}; invoke(t204371, NM(210), SITE(129072), t204372, uint32_t(3)); }); });
(void)({ const Value t204376 = P15_86038; ({ const Value t204377[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t204378[] = {K2_86035, Value(0.55)}; call(G.shade7_3267, undefined, t204378, uint32_t(2)); })}; invoke(t204376, NM(476), SITE(129073), t204377, uint32_t(5)); }); });
(void)({ const Value t204379 = P15_86038; ({ const Value t204380[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_86043}; invoke(t204379, NM(476), SITE(129074), t204380, uint32_t(5)); }); });
(void)({ const Value t204381 = P15_86038; ({ const Value t204382[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_86044}; invoke(t204381, NM(562), SITE(129075), t204382, uint32_t(2)); }); });
{ double e_86047 = 0.0;
for (; (e_86047 < 3.0); (e_86047 = (e_86047 + 1.0))) {
{
double a2_86048 = (17.0 + (e_86047 * 7.0));
(void)({ const Value t204384 = P15_86038; ({ const Value t204385[] = {Value(a2_86048), Value(0.0), Value(5.8), Value(8.4), ({ const Value t204386 = T6_86037; ({ const Value t204387[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204386, NM(559), SITE(129076), t204387, uint32_t(1)); }); })}; invoke(t204384, NM(476), SITE(129077), t204385, uint32_t(5)); }); });
(void)({ const Value t204388 = P15_86038; ({ const Value t204389[] = {listed({listed({Value(a2_86048), Value(8.4)}), listed({Value((a2_86048 + 0.4)), Value(9.7), Value((a2_86048 + 2.9)), Value(9.8)}), listed({Value((a2_86048 + 5.4)), Value(9.7), Value((a2_86048 + 5.8)), Value(8.4)})}), ({ const Value t204390 = T6_86037; ({ const Value t204391[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204390, NM(559), SITE(129078), t204391, uint32_t(1)); }); })}; invoke(t204388, NM(747), SITE(129079), t204389, uint32_t(2)); }); });
(void)({ const Value t204392 = P15_86038; ({ const Value t204393[] = {listed({listed({listed({Value((a2_86048 + 1.0)), Value(0.0)}), listed({Value((a2_86048 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_86048 + 1.6)), Value(0.0)}), listed({Value((a2_86048 + 1.6)), Value(8.4)})})}), ({ const Value t204394[] = {K2_86035, Value(0.25)}; call(G.shade7_3267, undefined, t204394, uint32_t(2)); }), Value(0.7)}; invoke(t204392, NM(210), SITE(129080), t204393, uint32_t(3)); }); });
}
} }
for (Walk t204395(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t204395.next();) { const Value t204396 = listOf(t204395.now()); Value a2_86049 = element(t204396, 0.0); Value h4_86050 = element(t204396, 1.0);
{
(void)({ const Value t204397 = P15_86038; ({ const Value t204398[] = {a2_86049, Value(8.0), Value(1.4), Value((num(h4_86050) - 8.0)), ({ const Value t204399 = T6_86037; ({ const Value t204400[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t204399, NM(559), SITE(129081), t204400, uint32_t(1)); }); })}; invoke(t204397, NM(476), SITE(129082), t204398, uint32_t(5)); }); });
{ double e_86051 = 0.0;
for (; (e_86051 < 8.0); (e_86051 = (e_86051 + 1.0))) {
{
Value u_86052 = f417(time_86041, 0.07, e_86051, Value(8.0), a2_86049);
(void)({ Value t204411 = ({ const Value t204402 = P15_86038; ({ const Value t204403[] = {({ Value t204404 = add(a2_86049, Value(0.7)); add(t204404, Value(((16.0 * num(u_86052)) * num(u_86052)))); })}; invoke(t204402, NM(477), SITE(129083), t204403, uint32_t(1)); }); }); Value t204412 = ({ const Value t204405 = P15_86038; ({ const Value t204406[] = {({ Value t204407 = add(h4_86050, Value(0.6)); add(t204407, Value((13.0 * num(u_86052)))); })}; invoke(t204405, NM(560), SITE(129084), t204406, uint32_t(1)); }); }); double t204413 = ({ double t204408 = (1.0 + (4.4 * num(u_86052))); (t204408 * num(get(T6_86037, NM(302), SITE(129085)))); }); Value t204414 = ({ const Value t204409 = K2_86035; ({ const Value t204410[] = {get(L5_86040, NM(579), SITE(129086)), (less(a2_86049, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3262), Value(0.4)}; invoke(t204409, NM(556), SITE(129087), t204410, uint32_t(3)); }); }); double t204415 = (0.5 * (1.0 - num(u_86052))); f425(c2_86039, t204411, t204412, t204413, t204414, Value(t204415), Value(e_86051)); });
}
} }
}
}
(void)({ const Value t204416 = P15_86038; ({ const Value t204417[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t204418 = T6_86037; ({ const Value t204419[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t204418, NM(559), SITE(129088), t204419, uint32_t(1)); }); }), Value(false)}; invoke(t204416, NM(562), SITE(129089), t204417, uint32_t(3)); }); });
{ double e_86053 = 0.0;
for (; (e_86053 < 26.0); (e_86053 = (e_86053 + 1.0))) {
(void)({ const Value t204421 = P15_86038; ({ const Value t204422[] = {Value(((-42.0) + (e_86053 * 0.55))), Value(({ double t204425 = (0.4 + ({ double t204423 = (Jmod(e_86053, 3.0) * 1.05); (t204423 * std::sin((((e_86053 + 0.5) / 26.0) * M_PI))); })); (t204425 + (0.3 * num(({ const Value t204424[] = {Value((20.0 + e_86053))}; call(r4_86042, undefined, t204424, uint32_t(1)); })))); })), Value(0.55), ({ const Value t204426 = T6_86037; ({ const Value t204427[] = {({ Value t204428 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t204428, Jmod(e_86053, 3.0)); })}; invoke(t204426, NM(559), SITE(129090), t204427, uint32_t(1)); }); }), Value(less(get(T6_86037, NM(302), SITE(129091)), Value(3.0), 1))}; invoke(t204421, NM(349), SITE(129092), t204422, uint32_t(5)); }); });
} }
(void)({ const Value t204429 = K2_86035; ({ const Value t204430[] = {made(SHAPE(2080), {TX(2194), get(i_86036, NM(492), SITE(129093)), ({ Value t204431 = get(i_86036, NM(103), SITE(129094)); add(t204431, Value((num(get(P15_86038, NM(370), SITE(129095))) * (-50.0)))); }), get(P15_86038, NM(370), SITE(129096)), Value(0.0), Value(8.3), TX(13133), TX(13134), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86036, NM(493), SITE(129097))) - 2.0)), Value(function(w14174, "", 1, {K2_86035, i_86036}, 2))}; invoke(t204429, NM(1601), SITE(129098), t204430, uint32_t(3)); }); });
if (less(get(L5_86040, NM(65), SITE(129099)), Value(0.01), 1)) {
(void)({ const Value t204432[] = {K2_86035, P15_86038, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3246, undefined, t204432, uint32_t(6)); });
}
return undefined;
}
// function 106164
Value w14282(const Call& c) { (void)c;     Value __86873 = c[0]; Value e_86874 = c[1]; 
return listed({Value(((-20.5) + (num(e_86874) * 6.6))), Value(2.2)});
}
// dry 107231
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value d_87415 = c[0]; 
return Value(((0.2 * num(({ const Value t208041[] = {d_87415}; call(G.rainNorth_3357, undefined, t208041, uint32_t(1)); }))) - 0.4));
}
// function 108579
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value e_87786 = c[0]; 
return ({ const Value t208926 = ({ const Value t208925[] = {e_87786}; call(G.early_3398, undefined, t208925, uint32_t(1)); }); !truthy(t208926) ? t208926 : Value(less(get(get(e_87786, NM(501), SITE(131701)), NM(489), SITE(131702)), Value(0.3), 0)); });
}
// mangrove 109561
Value w14564(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209194[] = {Value(5.0), ({ const Value t209195[] = {G.mangrove_3445}; call(G.mid3_3216, undefined, t209195, uint32_t(1)); })}; call(G.set7_3193, undefined, t209194, uint32_t(2)); });
}
// roadboards 110600
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88456 = c[0]; Value i_88457 = c[1]; Value T6_88458 = c[2]; 
const Value t210884 = T6_88458; needObject(t210884); Value r4_88459 = get(t210884, NM(61), SITE(132868)); Value P15_88460 = ({ const Value t210885[] = {K2_88456, i_88457, T6_88458}; call(G.begin_3433, undefined, t210885, uint32_t(3)); }); Value mat5_88461 = ({ const Value t210886[] = {K2_88456}; call(G.near6_3183, undefined, t210886, uint32_t(1)); }); const Value t210887 = K2_88456; needObject(t210887); Value c2_88462 = get(t210887, NM(186), SITE(132869)); Value L5_88463 = get(t210887, NM(207), SITE(132870));
{ double j_88464 = 0.0;
for (; (j_88464 < 3.0); (j_88464 = (j_88464 + 1.0))) {
{
double a2_88465 = ((-22.0) + (j_88464 * 17.0)); double h4_88466 = (5.0 + (2.0 * num(({ const Value t210889[] = {Value(j_88464)}; call(r4_88459, undefined, t210889, uint32_t(1)); })))); double k_88467 = Jmod(num(({ Value t210890 = get(i_88457, NM(492), SITE(132871)); add(t210890, Value((j_88464 * 3.0))); })), 9.0); Value back6_88468 = ({ const Value t210891[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88467)}; call(mat5_88461, undefined, t210891, uint32_t(1)); });
(void)({ const Value t210892 = P15_88460; ({ const Value t210893[] = {listed({listed({listed({Value((a2_88465 + 2.5)), Value(0.0)}), listed({Value((a2_88465 + 2.5)), Value(h4_88466)})}), listed({listed({Value((a2_88465 + 10.5)), Value(0.0)}), listed({Value((a2_88465 + 10.5)), Value(h4_88466)})})}), ({ const Value t210894[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88461, undefined, t210894, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88460, NM(302), SITE(132872))))))}; invoke(t210892, NM(210), SITE(132873), t210893, uint32_t(3)); }); });
(void)({ const Value t210895 = P15_88460; ({ const Value t210896[] = {Value(a2_88465), Value(h4_88466), Value(13.0), Value(4.6), back6_88468}; invoke(t210895, NM(476), SITE(132874), t210896, uint32_t(5)); }); });
Value t_88469 = element(listed({listed({TX(13370), TX(13371)}), listed({TX(13372), TX(13373)}), listed({TX(13374), TX(13375)}), listed({TX(13359), TX(13376)}), listed({TX(13377), TX(13378)}), listed({TX(13379), TX(13380)}), listed({TX(13381), TX(13382)}), listed({TX(13383), TX(13384)}), listed({TX(13385), TX(13386)})}), k_88467); Value dark5_88470 = (truthy(({ const Value t210897 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t210898[] = {Value(k_88467)}; invoke(t210897, NM(443), SITE(132875), t210898, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t210899 = P15_88460; ({ const Value t210900[] = {element(t_88469, 0.0), Value((a2_88465 + 6.5)), Value((h4_88466 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88469, 0.0), SITE(132876)))))), ({ const Value t210901 = K2_88456; ({ const Value t210902[] = {dark5_88470, Value(0.97)}; invoke(t210901, NM(555), SITE(132877), t210902, uint32_t(2)); }); })}; invoke(t210899, NM(39), SITE(132878), t210900, uint32_t(5)); }); });
(void)({ const Value t210903 = P15_88460; ({ const Value t210904[] = {element(t_88469, 1.0), Value((a2_88465 + 6.5)), Value((h4_88466 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88469, 1.0), SITE(132879)))))), ({ const Value t210905 = K2_88456; ({ const Value t210906[] = {dark5_88470, Value(0.9)}; invoke(t210905, NM(555), SITE(132880), t210906, uint32_t(2)); }); })}; invoke(t210903, NM(39), SITE(132881), t210904, uint32_t(5)); }); });
if (less(get(L5_88463, NM(65), SITE(132882)), Value(0.02), 1)) {
{
(void)({ const Value t210909 = ({ const Value t210907 = K2_88456; ({ const Value t210908[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88463, NM(65), SITE(132883)))))}; invoke(t210907, NM(555), SITE(132884), t210908, uint32_t(2)); }); }); set(c2_88462, NM(27), t210909, SITE(132885)); t210909; });
(void)({ const Value t210910 = c2_88462; ({ const Value t210911[] = {({ const Value t210912 = P15_88460; ({ const Value t210913[] = {Value(a2_88465)}; invoke(t210912, NM(477), SITE(132886), t210913, uint32_t(1)); }); }), ({ const Value t210914 = P15_88460; ({ const Value t210915[] = {Value((h4_88466 + 4.6))}; invoke(t210914, NM(560), SITE(132887), t210915, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88460, NM(302), SITE(132888))))), Value((4.6 * num(get(P15_88460, NM(302), SITE(132889)))))}; invoke(t210910, NM(46), SITE(132890), t210911, uint32_t(4)); }); });
}
}
(void)({ const Value t210916[] = {K2_88456, P15_88460, listed({listed({Value((a2_88465 + 2.0)), Value((h4_88466 - 0.3))}), listed({Value((a2_88465 + 6.5)), Value((h4_88466 - 0.3))}), listed({Value((a2_88465 + 11.0)), Value((h4_88466 - 0.3))})}), G.WARM18_3423, Value(1.0), Value(1.6)}; call(G.lampRow_3246, undefined, t210916, uint32_t(6)); });
}
} }
return undefined;
}
// crawler 113395
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89966 = c[0]; Value i_89967 = c[1]; Value T6_89968 = c[2]; 
const Value t215393 = T6_89968; needObject(t215393); Value mat5_89969 = get(t215393, NM(559), SITE(135469)); Value r4_89970 = get(t215393, NM(61), SITE(135470)); Value m3_89971 = get(t215393, NM(302), SITE(135471)); Value u_89972 = element(({ const Value t215394[] = {({ Value t215396 = get(K2_89966, NM(502), SITE(135472)); add(t215396, Value((num(({ const Value t215395[] = {Value(1.0)}; call(r4_89970, undefined, t215395, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3465, undefined, t215394, uint32_t(3)); }), 0.0); Value P15_89973 = ({ const Value t215397[] = {K2_89966, ({ Value t215398 = get(T6_89968, NM(477), SITE(135473)); add(t215398, Value((num(u_89972) * num(m3_89971)))); }), add(get(T6_89968, NM(8), SITE(135474)), Value(1.0)), m3_89971, get(T6_89968, NM(49), SITE(135475))}; call(G.pen5_3186, undefined, t215397, uint32_t(5)); }); Value st6_89974 = ({ const Value t215399[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_89969, undefined, t215399, uint32_t(1)); }); Value or_89975 = ({ const Value t215400[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_89969, undefined, t215400, uint32_t(1)); }); Value w_89976 = ({ const Value t215401[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89969, undefined, t215401, uint32_t(1)); });
for (Walk t215402(listed({Value((-17.0)), Value(9.0)})); t215402.next();) { Value x_89977 = t215402.now();
{
(void)({ const Value t215403 = P15_89973; ({ const Value t215404[] = {x_89977, Value(0.4), Value(9.0), Value(3.0), ({ const Value t215405[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_89969, undefined, t215405, uint32_t(1)); })}; invoke(t215403, NM(476), SITE(135476), t215404, uint32_t(5)); }); });
(void)({ const Value t215406 = P15_89973; ({ const Value t215407[] = {listed({listed({listed({add(x_89977, Value(0.6)), Value(1.9)}), listed({add(x_89977, Value(8.4)), Value(1.9)})})}), ({ const Value t215408[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89969, undefined, t215408, uint32_t(1)); }), Value(1.4)}; invoke(t215406, NM(210), SITE(135477), t215407, uint32_t(3)); }); });
}
}
(void)({ const Value t215409 = P15_89973; ({ const Value t215410[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_89974}; invoke(t215409, NM(476), SITE(135478), t215410, uint32_t(5)); }); });
(void)({ const Value t215411 = P15_89973; ({ const Value t215412[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_89974}; invoke(t215411, NM(476), SITE(135479), t215412, uint32_t(5)); }); });
if (less(m3_89971, Value(0.7), 1)) {
(void)({ const Value t215413 = P15_89973; ({ const Value t215414[] = {({ const Value t215415[] = {P15_89973, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3536, undefined, t215415, uint32_t(6)); }), ({ const Value t215416[] = {K2_89966, Value(0.2)}; call(G.dark3_3498, undefined, t215416, uint32_t(2)); }), Value(0.8)}; invoke(t215413, NM(210), SITE(135480), t215414, uint32_t(3)); }); });
}
(void)({ const Value t215417 = P15_89973; ({ const Value t215418[] = {({ Arr* t215419 = array(4); t215419->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t215419->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t215419, ({ const Value t215420 = global(NM(122), SITE(135481)); ({ const Value t215421[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14850, "", 2, {}, 2))}; invoke(t215420, NM(123), SITE(135482), t215421, uint32_t(2)); }); })); spread(t215419, ({ const Value t215422 = global(NM(122), SITE(135483)); ({ const Value t215423[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14851, "", 2, {}, 2))}; invoke(t215422, NM(123), SITE(135484), t215423, uint32_t(2)); }); })); Value{t215419}; }), st6_89974, Value(Jmax(1.1, (0.9 * num(m3_89971))))}; invoke(t215417, NM(210), SITE(135485), t215418, uint32_t(3)); }); });
(void)({ const Value t215424 = P15_89973; ({ const Value t215425[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_89974, Value(Jmax(1.1, (1.2 * num(m3_89971))))}; invoke(t215424, NM(210), SITE(135486), t215425, uint32_t(3)); }); });
(void)({ const Value t215426 = P15_89973; ({ const Value t215427[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_89975}; invoke(t215426, NM(562), SITE(135487), t215427, uint32_t(2)); }); });
(void)({ const Value t215428 = P15_89973; ({ const Value t215429[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_89976}; invoke(t215428, NM(562), SITE(135488), t215429, uint32_t(2)); }); });
(void)({ const Value t215430 = P15_89973; ({ const Value t215431[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_89976}; invoke(t215430, NM(562), SITE(135489), t215431, uint32_t(2)); }); });
for (Walk t215432(listed({Value((-2.6)), Value(11.9)})); t215432.next();) { Value x_89982 = t215432.now();
{
(void)({ const Value t215433 = P15_89973; ({ const Value t215434[] = {x_89982, Value(15.0), Value(3.9), Value(50.0), w_89976}; invoke(t215433, NM(476), SITE(135490), t215434, uint32_t(5)); }); });
(void)({ const Value t215435 = P15_89973; ({ const Value t215436[] = {listed({listed({x_89982, Value(65.0)}), listed({add(x_89982, Value(1.95)), Value(71.0)}), listed({add(x_89982, Value(3.9)), Value(65.0)})}), w_89976}; invoke(t215435, NM(562), SITE(135491), t215436, uint32_t(2)); }); });
(void)({ const Value t215437 = P15_89973; ({ const Value t215438[] = {x_89982, Value(40.0), Value(3.9), Value(1.4), ({ const Value t215439[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_89969, undefined, t215439, uint32_t(1)); }), Value(false)}; invoke(t215437, NM(476), SITE(135492), t215438, uint32_t(6)); }); });
}
}
(void)({ const Value t215440 = P15_89973; ({ const Value t215441[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t215442[] = {K2_89966, Value(0.1)}; call(G.dark3_3498, undefined, t215442, uint32_t(2)); }), Value(false)}; invoke(t215440, NM(562), SITE(135493), t215441, uint32_t(3)); }); });
(void)({ const Value t215443 = P15_89973; ({ const Value t215444[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t215445[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_89969, undefined, t215445, uint32_t(1)); }), Value(false)}; invoke(t215443, NM(562), SITE(135494), t215444, uint32_t(3)); }); });
if (less(get(get(K2_89966, NM(207), SITE(135495)), NM(65), SITE(135496)), Value(0.01), 1)) {
{
(void)({ const Value t215446[] = {K2_89966, ({ const Value t215447 = P15_89973; ({ const Value t215448[] = {Value(5.0)}; invoke(t215447, NM(477), SITE(135497), t215448, uint32_t(1)); }); }), ({ const Value t215449 = P15_89973; ({ const Value t215450[] = {Value(50.0)}; invoke(t215449, NM(560), SITE(135498), t215450, uint32_t(1)); }); }), Value((56.0 * num(m3_89971))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_89966, NM(207), SITE(135499)), NM(65), SITE(135500)))))}; call(G.glow3_3187, undefined, t215446, uint32_t(6)); });
(void)({ const Value t215451[] = {K2_89966, P15_89973, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3491}; call(G.lampRow_3246, undefined, t215451, uint32_t(4)); });
}
}
return undefined;
}
// tippedhouse 113479
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90033 = c[0]; Value i_90034 = c[1]; Value T6_90035 = c[2]; 
Value P15_90036 = ({ const Value t215587[] = {K2_90033, T6_90035}; call(G.P04_3496, undefined, t215587, uint32_t(2)); }); const Value t215588 = T6_90035; needObject(t215588); Value mat5_90037 = get(t215588, NM(559), SITE(135596)); Value r4_90038 = get(t215588, NM(61), SITE(135597)); Value w_90039 = ({ const Value t215589[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_90037, undefined, t215589, uint32_t(1)); }); Value g_90040 = ({ const Value t215590[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_90037, undefined, t215590, uint32_t(1)); }); Value br_90041 = ({ const Value t215591[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_90037, undefined, t215591, uint32_t(1)); });
(void)({ const Value t215592 = P15_90036; ({ const Value t215593[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_90041}; invoke(t215592, NM(562), SITE(135598), t215593, uint32_t(2)); }); });

(void)({ const Value t215594 = P15_90036; ({ const Value t215595[] = {f14863(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_90039}; invoke(t215594, NM(562), SITE(135599), t215595, uint32_t(2)); }); });
(void)({ const Value t215596 = P15_90036; ({ const Value t215597[] = {f14863(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_90039}; invoke(t215596, NM(562), SITE(135600), t215597, uint32_t(2)); }); });
(void)({ const Value t215598 = P15_90036; ({ const Value t215599[] = {({ const Value t215600 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215601[] = {Value(function(w14865, "", 1, {}, 2))}; invoke(t215600, NM(16), SITE(135601), t215601, uint32_t(1)); }); }), w_90039, Value(Jmax(2.0, (0.9 * num(get(P15_90036, NM(302), SITE(135602))))))}; invoke(t215598, NM(210), SITE(135603), t215599, uint32_t(3)); }); });
(void)({ const Value t215602 = P15_90036; ({ const Value t215603[] = {({ const Value t215604 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215605[] = {Value(function(w14866, "", 1, {}, 2))}; invoke(t215604, NM(16), SITE(135604), t215605, uint32_t(1)); }); }), g_90040, Value(1.0)}; invoke(t215602, NM(210), SITE(135605), t215603, uint32_t(3)); }); });
{ double f3_90051 = 0.0;
for (; (f3_90051 < 3.0); (f3_90051 = (f3_90051 + 1.0))) {
for (Walk t215607(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215607.next();) { Value x_90052 = t215607.now();
(void)({ const Value t215608 = P15_90036; ({ const Value t215609[] = {f14863(listed({listed({Value((num(x_90052) - 0.9)), Value((1.6 + (f3_90051 * 4.0)))}), listed({add(x_90052, Value(0.9)), Value((1.6 + (f3_90051 * 4.0)))}), listed({add(x_90052, Value(0.9)), Value((4.0 + (f3_90051 * 4.0)))}), listed({Value((num(x_90052) - 0.9)), Value((4.0 + (f3_90051 * 4.0)))})})), ({ const Value t215610[] = {K2_90033, ({ const Value t215611[] = {get(i_90034, NM(492), SITE(135606)), Value(f3_90051), x_90052}; call(G.hash_268, undefined, t215611, uint32_t(3)); })}; call(G.pane7_3185, undefined, t215610, uint32_t(2)); })}; invoke(t215608, NM(562), SITE(135607), t215609, uint32_t(2)); }); });
}
} }
(void)({ const Value t215612 = P15_90036; ({ const Value t215613[] = {f14863(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_90040}; invoke(t215612, NM(562), SITE(135608), t215613, uint32_t(2)); }); });
(void)({ const Value t215614 = P15_90036; ({ const Value t215615[] = {f14863(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215616[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_90037, undefined, t215616, uint32_t(1)); })}; invoke(t215614, NM(562), SITE(135609), t215615, uint32_t(2)); }); });
(void)({ const Value t215617 = P15_90036; ({ const Value t215618[] = {listed({f14863(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14863(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215619[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_90037, undefined, t215619, uint32_t(1)); }), Value(1.4)}; invoke(t215617, NM(210), SITE(135610), t215618, uint32_t(3)); }); });
(void)({ const Value t215620 = P15_90036; ({ const Value t215621[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215622[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90037, undefined, t215622, uint32_t(1)); })}; invoke(t215620, NM(476), SITE(135611), t215621, uint32_t(5)); }); });
(void)({ const Value t215623 = P15_90036; ({ const Value t215624[] = {({ Value t215625 = listed({TX(13476), TX(13477)}); element(t215625, double(i32(num(get(i_90034, NM(492), SITE(135612)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215626[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90037, undefined, t215626, uint32_t(1)); })}; invoke(t215623, NM(39), SITE(135613), t215624, uint32_t(5)); }); });
(void)({ const Value t215627[] = {K2_90033, P15_90036, ({ Value t215628 = listed({TX(13476), TX(13477)}); element(t215628, double(i32(num(get(i_90034, NM(492), SITE(135614)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3181, NM(1111), SITE(135615)), Value((less(get(get(K2_90033, NM(207), SITE(135616)), NM(65), SITE(135617)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3189, undefined, t215627, uint32_t(8)); });
if (less(get(get(K2_90033, NM(207), SITE(135618)), NM(65), SITE(135619)), Value(0.01), 1)) {
(void)({ const Value t215629[] = {K2_90033, ({ const Value t215630 = P15_90036; ({ const Value t215631[] = {Value(0.0)}; invoke(t215630, NM(477), SITE(135620), t215631, uint32_t(1)); }); }), ({ const Value t215632 = P15_90036; ({ const Value t215633[] = {Value(9.0)}; invoke(t215632, NM(560), SITE(135621), t215633, uint32_t(1)); }); }), Value((22.0 * num(get(P15_90036, NM(302), SITE(135622))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_90033, NM(207), SITE(135623)), NM(65), SITE(135624)))))}; call(G.glow3_3187, undefined, t215629, uint32_t(6)); });
}
{ double e_90053 = 0.0;
for (; (e_90053 < 4.0); (e_90053 = (e_90053 + 1.0))) {
(void)({ const Value t215635 = K2_90033; ({ const Value t215636[] = {Value(({ double t215637 = (num(get(i_90034, NM(103), SITE(135625))) - 20.0); (t215637 + (e_90053 * 2.2)); })), Value((num(get(i_90034, NM(493), SITE(135626))) - 2.0)), ({ Obj* t215638 = object(5); copyInto(t215638, ({ const Value t215639 = K2_90033; ({ const Value t215640[] = {({ Value t215641 = get(i_90034, NM(492), SITE(135627)); add(t215641, Value(e_90053)); })}; invoke(t215639, NM(631), SITE(135628), t215640, uint32_t(1)); }); })); t215638->put(NM(152), Value((truthy(double(i32(e_90053) & i32(1.0))) ? 0.7 : 1.0))); t215638->put(NM(361), ((e_90053 == 2.0) ? TX(1413) : TX(500))); t215638->put(NM(370), Value(1.0)); t215638->put(NM(84), ((e_90053 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t215638}; })}; invoke(t215635, NM(505), SITE(135629), t215636, uint32_t(3)); }); });
} }
for (Walk t215642(listed({Value(22.0), Value(28.0)})); t215642.next();) { Value x_90054 = t215642.now();
(void)({ double t215645 = (9.0 + (3.0 * num(({ const Value t215643[] = {x_90054}; call(r4_90038, undefined, t215643, uint32_t(1)); })))); double t215646 = double(i32(num(add(get(i_90034, NM(492), SITE(135630)), x_90054))) & i32(1023.0)); f3303(K2_90033, P15_90036, x_90054, Value(t215645), Value(t215646), ({ const Value t215644[] = {G.LEAF2_3492}; call(mat5_90037, undefined, t215644, uint32_t(1)); }), undefined); });
}
return undefined;
}
// species 114775
Value w14982(const Call& c) { (void)c;     Value r4_90557 = c[0]; 
return (less(r4_90557, Value(0.74), 0) ? listed({TX(13481), Value(13.0), Value(26.0)}) : (less(r4_90557, Value(0.88), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : listed({TX(13511), Value(1.2), Value(2.2)})));
}
// levelled 115600
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value w_90748 = c[0]; Value X_90749 = c[1]; Value z_90750 = c[2]; 
double q2_90751 = 0.0;
for (Walk t217218(listed({X_90749, Value((num(X_90749) - 1200.0)), add(X_90749, Value(1200.0))})); t217218.next();) { Value s2_90752 = t217218.now();
{
Value d_90753 = get(({ const Value t217219[] = {w_90748, s2_90752}; call(G.chapter_3617, undefined, t217219, uint32_t(2)); }), NM(1060), SITE(136614));
if (truthy(d_90753)) {
(void)(q2_90751 = ({ double t217222 = q2_90751; Jmax(t217222, (1.0 - num(({ const Value t217220[] = {Value(({ double t217221 = (num(X_90749) - num(get(d_90753, NM(331), SITE(136615)))); Jhypot(t217221, (num(z_90750) - num(get(d_90753, NM(1750), SITE(136616))))); })), add(get(d_90753, NM(329), SITE(136617)), Value(10.0)), add(get(d_90753, NM(329), SITE(136618)), Value(260.0))}; call(G.ease_267, undefined, t217220, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90751);
}
// R6 115892
double f15084(double u_90915, Value w_90905) { 
return ({ double t217523 = (num(w_90905) / 2.0); (t217523 - ((num(w_90905) * 0.34) * Jpow(u_90915, 1.3))); });
}
// hang 115959
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90956 = c[0]; Value w_90957 = c[1]; Value h4_90958 = c[2]; Value sd_90959 = c[3]; 
double n3_90961 = Jmax(3.0, Jround((num(h4_90958) / 16.0))); Value st6_90962 = ({ Value t217593 = G.STONE3_3643; element(t217593, Jmod(num(add(sd_90959, Value(3.0))), 5.0)); });
double y_90963 = 8.0;
{ double i_90966 = 0.0;
for (; (i_90966 < n3_90961); (i_90966 = (i_90966 + 1.0))) {
{
double W9_90967 = ({ double t217595 = (num(w_90957) * (1.0 - (0.62 * Jpow((i_90966 / n3_90961), 1.2)))); (t217595 * (0.94 + (0.12 * num(f15092(i_90966, sd_90959))))); }); double hh_90968 = (num(h4_90958) / n3_90961);
(void)({ const Value t217596 = B14_90956; ({ const Value t217597[] = {Value(((-W9_90967) / 2.0)), Value(((-y_90963) - hh_90968)), Value(W9_90967), Value((hh_90968 + (truthy(i_90966) ? 0.0 : 8.0))), (truthy(double(i32(i_90966) & i32(1.0))) ? ({ const Value t217598[] = {st6_90962, element(G.METAL2_3644, 0.0), Value(0.3)}; call(G.mixc4_3635, undefined, t217598, uint32_t(3)); }) : st6_90962)}; invoke(t217596, NM(476), SITE(136811), t217597, uint32_t(5)); }); });
(void)({ const Value t217599 = B14_90956; ({ const Value t217600[] = {Value((((-W9_90967) / 2.0) + 0.8)), Value(((W9_90967 / 2.0) - 0.8)), Value((((-y_90963) - hh_90968) + 0.8)), Value(((-y_90963) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90959, Value(i_90966)), Value(0.66)}; invoke(t217599, NM(1735), SITE(136812), t217600, uint32_t(10)); }); });
if (truthy(({ const double t217601 = i_90966; !truthy(t217601) ? Value(t217601) : Value(less(f15092((i_90966 + 9.0), sd_90959), Value(0.6), 0)); }))) {
(void)({ const Value t217602 = B14_90956; ({ const Value t217603[] = {Value((((-W9_90967) / 2.0) - 0.6)), Value(((-y_90963) - 0.8)), Value((W9_90967 + 1.2)), Value(1.4), add(sd_90959, Value(i_90966))}; invoke(t217602, NM(97), SITE(136813), t217603, uint32_t(5)); }); });
}
(void)(y_90963 = (y_90963 + hh_90968));
}
} }
(void)({ const Value t217604 = B14_90956; ({ const Value t217605[] = {Value(((-num(w_90957)) / 2.0)), Value((-y_90963)), w_90957, Value(y_90963), Value(0.24)}; invoke(t217604, NM(15), SITE(136814), t217605, uint32_t(5)); }); });
double R6_90964 = (num(w_90957) * 0.2);
(void)({ const Value t217606 = B14_90956; ({ const Value t217607[] = {listed({listed({Value((-R6_90964)), Value((-y_90963))}), listed({Value(((-R6_90964) * 1.2)), Value(((-y_90963) - (R6_90964 * 1.6))), Value(0.0), Value(((-y_90963) - (R6_90964 * 1.9)))}), listed({Value((R6_90964 * 1.2)), Value(((-y_90963) - (R6_90964 * 1.6))), Value(R6_90964), Value((-y_90963))})}), ({ const Value t217608 = B14_90956; ({ const Value t217609[] = {G.WARM21_3636, Value(0.9), Value(0.3)}; invoke(t217608, NM(220), SITE(136815), t217609, uint32_t(3)); }); })}; invoke(t217606, NM(562), SITE(136816), t217607, uint32_t(2)); }); });
(void)({ const Value t217610 = B14_90956; ({ const Value t217611[] = {listed({listed({Value(((-R6_90964) * 1.05)), Value(((-y_90963) - (R6_90964 * 0.7)))}), listed({Value((R6_90964 * 1.05)), Value(((-y_90963) - (R6_90964 * 0.7)))})})}; invoke(t217610, NM(49), SITE(136817), t217611, uint32_t(1)); }); });
if (truthy(get(B14_90956, NM(126), SITE(136818)))) {
(void)({ const Value t217612 = B14_90956; ({ const Value t217613[] = {Value(0.0), Value(((-y_90963) - R6_90964)), Value((R6_90964 * 3.0)), G.WARM21_3636, Value(0.5)}; invoke(t217612, NM(524), SITE(136819), t217613, uint32_t(5)); }); });
}
(void)({ const Value t217614 = B14_90956; ({ const Value t217615[] = {listed({listed({Value(0.0), Value(((-y_90963) - (R6_90964 * 1.9)))}), listed({Value(0.0), Value((((-y_90963) - (R6_90964 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217614, NM(49), SITE(136820), t217615, uint32_t(3)); }); });
return undefined;
}
// sport 116297
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91215 = c[0]; Value w_91216 = c[1]; Value h4_91217 = c[2]; Value sd_91218 = c[3]; Value n3_91219 = c[4]; 
double t_91220 = Jmod((Jmod(num(n3_91219), 5.0) + 5.0), 5.0); double H7_91221 = Jmin(num(h4_91217), 10.0); Value st6_91222 = ({ Value t218104 = G.STONE3_3643; element(t218104, Jmod(num(sd_91218), 5.0)); }); double u_91223 = Jmod((Jmod(std::floor((num(n3_91219) / 5.0)), 3.0) + 3.0), 3.0); Value col_91224 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91220 + (u_91223 * (truthy(t_91220) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t218105 = B14_91215; ({ const Value t218106[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91221), st6_91222}; invoke(t218105, NM(476), SITE(137006), t218106, uint32_t(5)); }); });
(void)({ const Value t218107 = B14_91215; ({ const Value t218108[] = {listed({listed({Value((-7.2)), Value(H7_91221)}), listed({Value((-7.2)), Value((H7_91221 + 0.8))}), listed({Value(0.0), Value((H7_91221 + 2.0)), Value(7.2), Value((H7_91221 + 0.8))}), listed({Value(7.2), Value(H7_91221)})}), col_91224}; invoke(t218107, NM(562), SITE(137007), t218108, uint32_t(2)); }); });
(void)({ const Value t218109 = B14_91215; ({ const Value t218110[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91221 - 2.2)), ({ const Value t218111 = B14_91215; ({ const Value t218112[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t218111, NM(220), SITE(137008), t218112, uint32_t(3)); }); }), Value(0.7)}; invoke(t218109, NM(476), SITE(137009), t218110, uint32_t(6)); }); });
Value F6_91225 = (truthy(get(B14_91215, NM(126), SITE(137010))) ? ({ const Value t218113[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3661, undefined, t218113, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91220 == 0.0)) {
{
(void)({ const Value t218114 = B14_91215; ({ const Value t218115[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t218116[] = {B14_91215, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim4_3662, undefined, t218116, uint32_t(3)); }), Value(0.4)}; invoke(t218114, NM(476), SITE(137011), t218115, uint32_t(6)); }); });
for (Walk t218117(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t218117.next();) { Value x_91230 = t218117.now();
{
(void)({ const Value t218118 = B14_91215; ({ const Value t218119[] = {x_91230, Value(2.0), Value(0.15), F6_91225}; invoke(t218118, NM(349), SITE(137012), t218119, uint32_t(4)); }); });
(void)({ const Value t218120 = B14_91215; ({ const Value t218121[] = {listed({listed({Value((num(x_91230) - 0.2)), Value(1.95)}), listed({Value((num(x_91230) - 0.7)), Value(2.3)})}), F6_91225, Value(0.1)}; invoke(t218120, NM(49), SITE(137013), t218121, uint32_t(3)); }); });
}
}
(void)({ const Value t218122 = B14_91215; ({ const Value t218123[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t218122, NM(49), SITE(137014), t218123, uint32_t(3)); }); });
(void)({ const Value t218124 = B14_91215; ({ const Value t218125[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3656}; invoke(t218124, NM(476), SITE(137015), t218125, uint32_t(5)); }); });
(void)f15128(Value(4.4), Value(4.75), 1.0, B14_91215, F6_91225);
}
} else {
if ((t_91220 == 1.0)) {
{
{ double i_91231 = 0.0;
for (; (i_91231 < 40.0); (i_91231 = (i_91231 + 1.0))) {
(void)({ const Value t218127 = B14_91215; ({ const Value t218128[] = {Value(((-6.2) + (12.4 * num(({ const Value t218129[] = {sd_91218, Value(i_91231)}; call(G.hash_268, undefined, t218129, uint32_t(2)); }))))), Value((1.0 + ((H7_91221 - 3.0) * num(({ const Value t218130[] = {sd_91218, Value(i_91231), Value(2.0)}; call(G.hash_268, undefined, t218130, uint32_t(3)); }))))), Value(0.12), ({ Value t218131 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t218131, double(i32(i_91231) & i32(3.0))); })}; invoke(t218127, NM(349), SITE(137016), t218128, uint32_t(4)); }); });
} }
for (Walk t218132(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t218132.next();) { const Value t218133 = listOf(t218132.now()); Value x_91232 = element(t218133, 0.0); Value y_91233 = element(t218133, 1.0);
{
(void)f15128(x_91232, y_91233, 1.0, B14_91215, F6_91225);
(void)({ const Value t218134 = B14_91215; ({ const Value t218135[] = {listed({listed({x_91232, add(y_91233, Value(1.2))}), listed({add(x_91232, Value(0.1)), Value((H7_91221 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t218134, NM(49), SITE(137017), t218135, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91220 == 2.0)) {
{
for (Walk t218136(listed({Value((-5.6)), Value(4.0)})); t218136.next();) { Value x_91234 = t218136.now();
{
(void)({ const Value t218137 = B14_91215; ({ const Value t218138[] = {listed({listed({x_91234, Value(0.8)}), listed({x_91234, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t218137, NM(49), SITE(137018), t218138, uint32_t(3)); }); });
(void)({ const Value t218139 = B14_91215; ({ const Value t218140[] = {add(x_91234, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3656, Value(0.5)}; invoke(t218139, NM(476), SITE(137019), t218140, uint32_t(6)); }); });
}
}
(void)f15128(Value((-2.8)), Value(2.6), 1.0, B14_91215, F6_91225);
(void)f15128(Value((-0.4)), Value(0.8), MISSING, B14_91215, F6_91225);
(void)f15128(Value(2.0), Value(1.4), 1.0, B14_91215, F6_91225);
(void)({ const Value t218141 = B14_91215; ({ const Value t218142[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t218141, NM(349), SITE(137020), t218142, uint32_t(4)); }); });
}
} else {
if ((t_91220 == 3.0)) {
{
for (Walk t218143(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t218143.next();) { Value x_91235 = t218143.now();
{
(void)f15128(x_91235, Value(0.8), 1.0, B14_91215, F6_91225);
(void)({ const Value t218144 = B14_91215; ({ const Value t218145[] = {listed({listed({Value((num(x_91235) - 0.5)), Value(0.85)}), listed({add(x_91235, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t218144, NM(49), SITE(137021), t218145, uint32_t(3)); }); });
(void)({ const Value t218146 = B14_91215; ({ const Value t218147[] = {listed({listed({add(x_91235, Value(0.9)), Value(1.0)}), listed({add(x_91235, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t218146, NM(49), SITE(137022), t218147, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t218148 = B14_91215; ({ const Value t218149[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t218148, NM(49), SITE(137023), t218149, uint32_t(3)); }); });
for (Walk t218150(listed({Value((-3.0)), Value(3.2)})); t218150.next();) { Value x_91236 = t218150.now();
(void)f15128(x_91236, Value(0.8), 1.0, B14_91215, F6_91225);
}
(void)({ const Value t218151 = B14_91215; ({ const Value t218152[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t218151, NM(49), SITE(137024), t218152, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91237 = (-6.6);
for (; (x_91237 < 6.8); (void)(x_91237 = (x_91237 + 2.2))) {
(void)({ const Value t218154 = B14_91215; ({ const Value t218155[] = {listed({listed({Value(x_91237), Value(0.8)}), listed({Value(x_91237), Value((H7_91221 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t218154, NM(49), SITE(137025), t218155, uint32_t(3)); }); });
} }
(void)({ const Value t218156 = B14_91215; ({ const Value t218157[] = {Value((-3.4)), Value((H7_91221 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91215, NM(126), SITE(137027))) ? ({ const Value t218158[] = {({ const Value t218159 = col_91224; ({ const Value t218160[] = {Value(function(w15129, "", 1, {}, 2))}; invoke(t218159, NM(16), SITE(137026), t218160, uint32_t(1)); }); })}; call(G.css4_3661, undefined, t218158, uint32_t(1)); }) : col_91224), Value(0.4)}; invoke(t218156, NM(476), SITE(137028), t218157, uint32_t(6)); }); });
(void)({ const Value t218161 = B14_91215; ({ const Value t218162[] = {element(element(G.HALLS2_3672, u_91223), t_91220), Value(0.0), Value((H7_91221 - 1.05)), Value(0.66), G.WHITE19_3656}; invoke(t218161, NM(39), SITE(137029), t218162, uint32_t(5)); }); });
(void)({ const Value t218163[] = {B14_91215, Value(5.3), Value(1.3), Value(2.3), col_91224}; call(G.door2_3664, undefined, t218163, uint32_t(5)); });
return undefined;
}
// wash 116547
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91358 = c[0]; 
(void)({ const Value t218471 = E2_91358; ({ const Value t218472[] = {TX(965), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t218471, NM(716), SITE(137174), t218472, uint32_t(5)); }); });
(void)({ const Value t218473[] = {E2_91358, Value(5.0)}; call(G.cloth2_3680, undefined, t218473, uint32_t(2)); });
if (less(get(E2_91358, NM(1136), SITE(137175)), Value(0.4), 1)) {
(void)({ const Value t218474 = E2_91358; ({ const Value t218475[] = {Value(1.0), Value(2.9), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t218474, NM(425), SITE(137176), t218475, uint32_t(3)); }); });
}
return undefined;
}
// pickItem 116840
Value w15198(const Call& c) { (void)c;     Value sq_91490 = c[0]; Value r4_91491 = c[1]; 
Value l_91492 = ({ const Value t218852 = get(sq_91490, NM(663), SITE(137459)); ({ const Value t218853[] = {Value(function(w15199, "", 1, {}, 2))}; invoke(t218852, NM(70), SITE(137460), t218853, uint32_t(1)); }); });
double q2_91493 = (num(r4_91491) * num(({ const Value t218854 = l_91492; ({ const Value t218855[] = {Value(function(w15200, "", 2, {}, 2)), Value(0.0)}; invoke(t218854, NM(132), SITE(137461), t218855, uint32_t(2)); }); })));
for (Walk t218856(l_91492); t218856.next();) { Value e_91497 = t218856.now();
if (((q2_91493 = ({ double t218857 = q2_91493; (t218857 - num(element(e_91497, 1.0))); })) < 0.0)) {
return element(e_91497, 0.0);
}
}
return element(element(l_91492, 0.0), 0.0);
}
// function 116842
Value w15200(const Call& c) { (void)c;     Value a2_91495 = c[0]; Value e_91496 = c[1]; 
return add(a2_91495, element(e_91496, 1.0));
}
// lockFolk 119770
Value w15327(const Call& c) { (void)c;     Value q2_91892 = c[0]; 
Value l_91893 = Value(array());
{ Box* i_91894 = box(Value(0.0));
for (bool t219618 = false;; t219618 = true) { if (t219618) { i_91894 = box(i_91894->v); (i_91894->v = Value((num(i_91894->v) + 1.0)));
 } if (!({ Value t219619 = i_91894->v; less(t219619, get(q2_91892, NM(1716), SITE(137910)), 0); })) break;
(void)({ const Value t219620 = f3683(q2_91892, num(i_91894->v)); ({ const Value t219621[] = {Value(function(w15328, "", 2, {l_91893, Value(reinterpret_cast<uint64_t>(i_91894), 0)}, 2))}; invoke(t219620, NM(21), SITE(137911), t219621, uint32_t(1)); }); });
} }
return l_91893;
}
// function 121138
Value w15424(const Call& c) { (void)c;   const double x_92456 = num(c.fn->held_()[0]); const double w_92458 = num(c.fn->held_()[1]); const double y_92457 = num(c.fn->held_()[2]); const double h4_92459 = num(c.fn->held_()[3]); const double k_92460 = num(c.fn->held_()[4]);  Value u_92461 = c[0]; 
return listed({listed({Value((x_92456 + (num(u_92461) * w_92458))), Value(((y_92457 - h4_92459) - ((num(u_92461) * k_92460) * 0.5)))}), listed({Value((x_92456 + (num(u_92461) * w_92458))), Value(((y_92457 + h4_92459) - ((num(u_92461) * k_92460) * 0.5)))})});
}
// massdriver 121154
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92462 = c[0]; Value i_92463 = c[1]; Value T6_92464 = c[2]; 
Value P15_92465 = ({ const Value t221291[] = {K2_92462, i_92463, T6_92464}; call(G.begin2_3850, undefined, t221291, uint32_t(3)); }); Value mat5_92466 = ({ const Value t221292[] = {K2_92462, T6_92464}; call(G.matOf_3867, undefined, t221292, uint32_t(2)); }); const Value t221293 = K2_92462; needObject(t221293); Value L5_92467 = get(t221293, NM(207), SITE(138915)); Value c2_92468 = get(t221293, NM(186), SITE(138916)); double W9_92469 = 360.0; Value l_92471 = ({ const Value t221294 = global(NM(122), SITE(138917)); ({ const Value t221295[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15427, "", 2, {Value(W9_92469)}, 2))}; invoke(t221294, NM(123), SITE(138918), t221295, uint32_t(2)); }); });
(void)({ const Value t221296 = P15_92465; ({ const Value t221297[] = {({ const Value t221300 = ({ const Value t221298 = l_92471; ({ const Value t221299[] = {Value(function(w15428, "", 2, {}, 2))}; invoke(t221298, NM(70), SITE(138919), t221299, uint32_t(1)); }); }); ({ const Value t221301[] = {Value(function(w15429, "", 1, {}, 2))}; invoke(t221300, NM(206), SITE(138920), t221301, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t221296, NM(210), SITE(138921), t221297, uint32_t(3)); }); });
(void)({ const Value t221302 = P15_92465; ({ const Value t221303[] = {listed({l_92471}), ({ const Value t221304 = T6_92464; ({ const Value t221305[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t221304, NM(559), SITE(138922), t221305, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92465, NM(302), SITE(138923))))))}; invoke(t221302, NM(210), SITE(138924), t221303, uint32_t(3)); }); });
(void)({ const Value t221306 = P15_92465; ({ const Value t221307[] = {listed({l_92471}), null, Value(0.8)}; invoke(t221306, NM(210), SITE(138925), t221307, uint32_t(3)); }); });
for (Walk t221308(l_92471); t221308.next();) { const Value t221309 = listOf(t221308.now()); Value x_92481 = element(t221309, 0.0); Value y_92482 = element(t221309, 1.0);
{
(void)({ const Value t221310 = P15_92465; ({ const Value t221311[] = {Value((num(x_92481) - 1.4)), Value((num(y_92482) - 4.6)), Value(2.8), Value(9.2), ({ const Value t221312[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92466, undefined, t221312, uint32_t(1)); })}; invoke(t221310, NM(476), SITE(138926), t221311, uint32_t(5)); }); });
}
}
double u_92472 = (truthy(get(K2_92462, NM(780), SITE(138929))) ? 9.0 : (Jmod(num(({ Value t221313 = get(K2_92462, NM(502), SITE(138927)); add(t221313, Value(Jmod(num(get(i_92463, NM(492), SITE(138928))), 17.0))); })), 17.0) / 2.4));
if ((u_92472 < 1.0)) {
{
double x_92483 = ((-W9_92469) + (((2.0 * W9_92469) * u_92472) * u_92472)); double y_92484 = f15426(x_92483, W9_92469);
(void)({ const Value t221316 = ({ const Value t221314 = K2_92462; ({ const Value t221315[] = {G.CYAN2_3842, Value(0.95)}; invoke(t221314, NM(555), SITE(138930), t221315, uint32_t(2)); }); }); set(c2_92468, NM(27), t221316, SITE(138931)); t221316; });
(void)({ const Value t221317 = c2_92468; ({ const Value t221318[] = {Value((num(({ const Value t221319 = P15_92465; ({ const Value t221320[] = {Value(x_92483)}; invoke(t221319, NM(477), SITE(138932), t221320, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t221321 = P15_92465; ({ const Value t221322[] = {Value(y_92484)}; invoke(t221321, NM(560), SITE(138933), t221322, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t221317, NM(46), SITE(138934), t221318, uint32_t(4)); }); });
(void)({ const Value t221323[] = {K2_92462, ({ const Value t221324 = P15_92465; ({ const Value t221325[] = {Value(x_92483)}; invoke(t221324, NM(477), SITE(138935), t221325, uint32_t(1)); }); }), ({ const Value t221326 = P15_92465; ({ const Value t221327[] = {Value(y_92484)}; invoke(t221326, NM(560), SITE(138936), t221327, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3842, Value(0.7)}; call(G.glow3_3187, undefined, t221323, uint32_t(6)); });
}
} else {
if ((u_92472 < 1.9)) {
{
double q2_92485 = (u_92472 - 1.0); double x_92486 = (W9_92469 + (q2_92485 * 900.0)); double y_92487 = (f15426(W9_92469, W9_92469) + (q2_92485 * 420.0));
(void)({ const Value t221330 = ({ const Value t221328 = K2_92462; ({ const Value t221329[] = {G.WHITE24_3840, Value((1.0 - q2_92485))}; invoke(t221328, NM(555), SITE(138937), t221329, uint32_t(2)); }); }); set(c2_92468, NM(27), t221330, SITE(138938)); t221330; });
(void)({ const Value t221331 = c2_92468; ({ const Value t221332[] = {Value((num(({ const Value t221333 = P15_92465; ({ const Value t221334[] = {Value(x_92486)}; invoke(t221333, NM(477), SITE(138939), t221334, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221335 = P15_92465; ({ const Value t221336[] = {Value(y_92487)}; invoke(t221335, NM(560), SITE(138940), t221336, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221331, NM(46), SITE(138941), t221332, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221337 = P15_92465; ({ const Value t221338[] = {Value(((-W9_92469) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t221339[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92466, undefined, t221339, uint32_t(1)); })}; invoke(t221337, NM(476), SITE(138942), t221338, uint32_t(5)); }); });
(void)({ L5_92467; undefined; });
return undefined;
}
// komainu 124113
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93578 = c[0]; Value P15_93579 = c[1]; Value x_93580 = c[2]; Value d_93581 = c[3]; 
Value f3_93582 = ({ const Value t223395 = ({ const Value t223394[] = {K2_93578}; call(G.near6_3183, undefined, t223394, uint32_t(1)); }); ({ const Value t223396[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t223395, undefined, t223396, uint32_t(1)); }); });
(void)({ const Value t223397 = P15_93579; ({ const Value t223398[] = {Value((num(x_93580) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93582}; invoke(t223397, NM(476), SITE(140001), t223398, uint32_t(5)); }); });
(void)({ const Value t223399 = P15_93579; ({ const Value t223400[] = {listed({listed({Value((num(x_93580) - (0.34 * num(d_93581)))), Value(0.9)}), listed({Value((num(x_93580) - (0.4 * num(d_93581)))), Value(1.5)}), listed({Value((num(x_93580) - (0.16 * num(d_93581)))), Value(1.86)}), listed({add(x_93580, Value((0.02 * num(d_93581)))), Value(2.02)}), listed({add(x_93580, Value((0.3 * num(d_93581)))), Value(1.96)}), listed({add(x_93580, Value((0.36 * num(d_93581)))), Value(1.74)}), listed({add(x_93580, Value((0.2 * num(d_93581)))), Value(1.62)}), listed({add(x_93580, Value((0.3 * num(d_93581)))), Value(0.9)})}), f3_93582}; invoke(t223399, NM(562), SITE(140002), t223400, uint32_t(2)); }); });
return undefined;
}
// konbini 124455
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93692 = c[0]; Value i_93693 = c[1]; Value T6_93694 = c[2]; 
const Value t223565 = T6_93694; needObject(t223565); Value r4_93695 = get(t223565, NM(61), SITE(140080)); Value P15_93696 = ({ const Value t223566[] = {K2_93692, T6_93694}; call(G.at10_4024, undefined, t223566, uint32_t(2)); }); Value f3_93697 = ({ const Value t223567[] = {K2_93692}; call(G.near6_3183, undefined, t223567, uint32_t(1)); }); double w_93698 = (14.0 + (3.0 * num(({ const Value t223568[] = {Value(1.0)}; call(r4_93695, undefined, t223568, uint32_t(1)); })))); Value s2_93699 = get(i_93693, NM(492), SITE(140081));
(void)({ const Value t223569 = P15_93696; ({ const Value t223570[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223571[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93697, undefined, t223571, uint32_t(1)); }), Value(false)}; invoke(t223569, NM(562), SITE(140082), t223570, uint32_t(3)); }); });
(void)({ Value t223572 = get(i_93693, NM(103), SITE(140083)); f3959(K2_93692, P15_93696, ((-w_93698) / 2.0), w_93698, s2_93699, t223572, get(i_93693, NM(493), SITE(140084))); });
const Value t223575 = listOf(({ Value t223574 = G.KONBINI_4031; element(t223574, ({ const Value t223573[] = {s2_93699, Value(4.0)}; call(G.mod2_3970, undefined, t223573, uint32_t(2)); })); })); Value st6_93700 = element(t223575, 1.0);
(void)({ const Value t223576 = P15_93696; ({ const Value t223577[] = {listed({listed({listed({Value(((w_93698 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93698 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223578[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93697, undefined, t223578, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93696, NM(302), SITE(140085))))))}; invoke(t223576, NM(210), SITE(140086), t223577, uint32_t(3)); }); });
(void)({ const Value t223579 = st6_93700; ({ const Value t223580[] = {Value(function(w15655, "", 2, {P15_93696, Value(w_93698), K2_93692}, 2))}; invoke(t223579, NM(21), SITE(140087), t223580, uint32_t(1)); }); });
(void)({ const Value t223581 = P15_93696; ({ const Value t223582[] = {Value(((w_93698 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223581, NM(476), SITE(140088), t223582, uint32_t(5)); }); });
(void)({ const Value t223583 = P15_93696; ({ const Value t223584[] = {element(({ Value t223586 = G.KONBINI_4031; element(t223586, ({ const Value t223585[] = {s2_93699, Value(4.0)}; call(G.mod2_3970, undefined, t223585, uint32_t(2)); })); }), 0.0), Value(((w_93698 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223587 = K2_93692; ({ const Value t223588[] = {element(st6_93700, 0.0), Value(0.98)}; invoke(t223587, NM(555), SITE(140089), t223588, uint32_t(2)); }); })}; invoke(t223583, NM(39), SITE(140090), t223584, uint32_t(5)); }); });
(void)({ const Value t223589[] = {K2_93692, P15_93696, Value(((w_93698 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13676), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(614), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3922, undefined, t223589, uint32_t(9)); });
(void)({ const Value t223590[] = {K2_93692, P15_93696, Value(((w_93698 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93700, 0.0), Value(0.5)}; call(G.halo4_3921, undefined, t223590, uint32_t(8)); });
for (Walk t223591(listed({listed({Value((((-w_93698) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93698 / 2.0) + 1.0)), Value(2.0)})})); t223591.next();) { const Value t223592 = listOf(t223591.now()); Value a2_93703 = element(t223592, 0.0); Value k_93704 = element(t223592, 1.0);
if (less(({ const Value t223593[] = {add(Value(10.0), k_93704)}; call(r4_93695, undefined, t223593, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223594[] = {K2_93692, add(get(i_93693, NM(103), SITE(140091)), a2_93703), Value((num(get(i_93693, NM(493), SITE(140092))) - 3.2)), ({ Value t223596 = listed({TX(2437), TX(2438), TX(2440), TX(2528), TX(137), TX(2493)}); element(t223596, double(i32((num(({ const Value t223595[] = {add(Value(14.0), k_93704)}; call(r4_93695, undefined, t223595, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223597[] = {add(Value(18.0), k_93704)}; call(r4_93695, undefined, t223597, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93699, k_93704)}; call(G.park3_4027, undefined, t223594, uint32_t(6)); });
}
}
return undefined;
}
// hex7 126262
Value w15759(const Call& c) { (void)c;     Value q2_94489 = c[0]; 
return add(TX(1788), ({ const Value t225871 = ({ const Value t225869 = q2_94489; ({ const Value t225870[] = {Value(function(w15760, "", 1, {}, 2))}; invoke(t225869, NM(16), SITE(141281), t225870, uint32_t(1)); }); }); ({ const Value t225872[] = {TX(2)}; invoke(t225871, NM(17), SITE(141282), t225872, uint32_t(1)); }); }));
}
// function 127037
Value w15847(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95056 = c.fn->held_()[0]; const Value q2_95057 = c.fn->held_()[1]; const Value T6_95058 = c.fn->held_()[2];  Value X_95059 = c[0]; Value d_95060 = c[1]; Value u_95061 = c[2]; 
(void)({ const Value t227576 = K2_95056; ({ const Value t227577[] = {X_95059, get(q2_95057, NM(493), SITE(142283)), ({ Obj* t227578 = object(5); copyInto(t227578, ({ const Value t227579 = K2_95056; ({ const Value t227580[] = {get(q2_95057, NM(495), SITE(142284))}; invoke(t227579, NM(631), SITE(142285), t227580, uint32_t(1)); }); })); t227578->put(NM(460), TX(13792)); t227578->put(NM(258), TX(13792)); t227578->put(NM(370), d_95060); t227578->put(NM(496), ({ const Value t227581[] = {u_95061}; call(G.step3_4068, undefined, t227581, uint32_t(1)); })); Value{t227578}; })}; invoke(t227576, NM(505), SITE(142286), t227577, uint32_t(3)); }); });
Value P15_95062 = ({ const Value t227582[] = {K2_95056, ({ const Value t227583 = K2_95056; ({ const Value t227584[] = {X_95059, get(q2_95057, NM(493), SITE(142287))}; invoke(t227583, NM(592), SITE(142288), t227584, uint32_t(2)); }); }), ({ const Value t227585 = K2_95056; ({ const Value t227586[] = {({ const Value t227587 = get(K2_95056, NM(500), SITE(142289)); ({ const Value t227588[] = {X_95059}; invoke(t227587, NM(42), SITE(142290), t227588, uint32_t(1)); }); }), get(q2_95057, NM(493), SITE(142291))}; invoke(t227585, NM(593), SITE(142292), t227586, uint32_t(2)); }); }), get(T6_95058, NM(302), SITE(142293)), get(T6_95058, NM(190), SITE(142294)), d_95060}; call(G.pen6_3907, undefined, t227582, uint32_t(6)); });
(void)({ const Value t227589 = P15_95062; ({ const Value t227590[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227592 = ({ const Value t227591[] = {K2_95056}; call(G.near6_3183, undefined, t227591, uint32_t(1)); }); ({ const Value t227593[] = {({ Value t227595 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227595, ({ const Value t227594[] = {get(q2_95057, NM(495), SITE(142295)), Value(3.0)}; call(G.mod2_3970, undefined, t227594, uint32_t(2)); })); })}; call(t227592, undefined, t227593, uint32_t(1)); }); })}; invoke(t227589, NM(747), SITE(142296), t227590, uint32_t(2)); }); });
(void)({ const Value t227596 = P15_95062; ({ const Value t227597[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_95058, NM(190), SITE(142297))}; invoke(t227596, NM(747), SITE(142298), t227597, uint32_t(3)); }); });
(void)({ const Value t227598 = P15_95062; ({ const Value t227599[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227601 = ({ const Value t227600[] = {K2_95056}; call(G.near6_3183, undefined, t227600, uint32_t(1)); }); ({ const Value t227602[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227601, undefined, t227602, uint32_t(1)); }); })}; invoke(t227598, NM(562), SITE(142299), t227599, uint32_t(2)); }); });
return undefined;
}
// nanohana 127202
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95184 = c[0]; Value q2_95185 = c[1]; Value T6_95186 = c[2]; 
(void)({ const Value t227928[] = {K2_95184, q2_95185, T6_95186, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t227929 = G.WHEN_3909; ({ const Value t227930[] = {({ const Value t227931[] = {K2_95184}; call(G.dayOf2_3904, undefined, t227931, uint32_t(1)); })}; invoke(t227929, NM(3384), SITE(142443), t227930, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4084, undefined, t227928, uint32_t(6)); });
return undefined;
}
// f3 127747
Value w15918(const Call& c) { (void)c;      
return Value(true);
}
// tree 129042
Value w16030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95899 = c[0]; Value pick7_95900 = c[1]; Value j_95901 = c[2]; Value dress9_95902 = c[3]; 
Value T6_95903 = get(self, NM(552), SITE(143303)); Value key7_95904 = add(add(add(name_95899, pick7_95900), j_95901), dress9_95902);
Value q2_95905 = ({ const Value t229327 = get(T6_95903, NM(16), SITE(143304)); ({ const Value t229328[] = {key7_95904}; invoke(t229327, NM(75), SITE(143305), t229328, uint32_t(1)); }); });
if (truthy(q2_95905)) {
{
(void)({ Value t229330 = q2_95905; ({ const Value t229329 = get(self, NM(1973), SITE(143306)); set(t229330, NM(3180), t229329, SITE(143307)); t229329; }); });
return q2_95905;
}
}
if (less(get(get(T6_95903, NM(16), SITE(143308)), NM(111), SITE(143309)), Value(40.0), 3)) {
{
Value l_95907 = ({ const Value t229333 = ({ Arr* t229331 = array(1); spread(t229331, ({ const Value t229332 = get(T6_95903, NM(16), SITE(143310)); invoke(t229332, NM(1415), SITE(143311), nullptr, uint32_t(0)); })); Value{t229331}; }); ({ const Value t229334[] = {Value(function(w16031, "", 1, {name_95899, dress9_95902}, 2))}; invoke(t229333, NM(70), SITE(143312), t229334, uint32_t(1)); }); });
if (({ Value t229335 = lengthOf(l_95907, SITE(143313)); less(t229335, Value((less(get(get(T6_95903, NM(16), SITE(143314)), NM(111), SITE(143315)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_95905 = element(l_95907, ({ Value t229336 = add(Value((num(pick7_95900) * 2.0)), j_95901); Jmod(num(t229336), num(lengthOf(l_95907, SITE(143316)))); })));
(void)({ Value t229338 = q2_95905; ({ const Value t229337 = get(self, NM(1973), SITE(143317)); set(t229338, NM(3180), t229337, SITE(143318)); t229337; }); });
return q2_95905;
}
}
}
}
Value n3_95906 = undefined;
if (less(get(get(T6_95903, NM(16), SITE(143319)), NM(111), SITE(143320)), Value(64.0), 0)) {
(void)(n3_95906 = get(get(T6_95903, NM(16), SITE(143321)), NM(111), SITE(143322)));
} else {
{
Value old3_95909 = null;
for (Walk t229339(get(T6_95903, NM(16), SITE(143323))); t229339.next();) { const Value t229340 = listOf(t229339.now()); Value k_95910 = element(t229340, 0.0); Value e_95911 = element(t229340, 1.0);
if ((!truthy(old3_95909) || ({ Value t229341 = get(e_95911, NM(3180), SITE(143324)); less(t229341, get(element(old3_95909, 1.0), NM(3180), SITE(143325)), 0); }))) {
(void)(old3_95909 = listed({k_95910, e_95911}));
}
}
(void)(n3_95906 = get(element(old3_95909, 1.0), NM(126), SITE(143326)));
(void)({ const Value t229342 = get(T6_95903, NM(16), SITE(143327)); ({ const Value t229343[] = {element(old3_95909, 0.0)}; invoke(t229342, NM(115), SITE(143328), t229343, uint32_t(1)); }); });
(void)({ const bool t229344 = true; set(self, NM(110), Value(t229344), SITE(143329)); t229344; });
}
}
(void)(q2_95905 = made(SHAPE(2242), {n3_95906, Value((Jmod(num(n3_95906), 8.0) / 8.0)), Value((double(i32(num(n3_95906)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t229345 = self; ({ const Value t229346[] = {name_95899}; invoke(t229345, NM(3394), SITE(143330), t229346, uint32_t(1)); }); }), get(self, NM(1973), SITE(143331)), name_95899, pick7_95900, j_95901, dress9_95902}));
(void)({ const Value t229347 = get(T6_95903, NM(16), SITE(143332)); ({ const Value t229348[] = {key7_95904, q2_95905}; invoke(t229347, NM(76), SITE(143333), t229348, uint32_t(2)); }); });
(void)({ const Value t229349 = get(self, NM(3390), SITE(143334)); ({ const Value t229350[] = {q2_95905}; invoke(t229349, NM(2), SITE(143335), t229350, uint32_t(1)); }); });
return q2_95905;
}
// function 129257
Value w16049(const Call& c) { (void)c; Value self = c.self;    Value a2_95977 = c[0]; Value b_95978 = c[1]; 
Value out10_95979 = Value(array());
(void)({ const Value t229481 = self; ({ const Value t229482[] = {Value((num(add(a2_95977, b_95978)) / 2.0)), Value(function(w16050, "", 1, {a2_95977, b_95978, out10_95979}, 2)), Value(1100.0), Value(4.0)}; invoke(t229481, NM(1937), SITE(143456), t229482, uint32_t(4)); }); });
return out10_95979;
}
// function 131633
Value w16183(const Call& c) { (void)c;   const Value G23_96653 = c.fn->held_()[0]; const Value F6_96648 = c.fn->held_()[1];  Value q2_96677 = c[0]; Value i_96678 = c[1]; 
return ({ double t230466 = Jmax(num(q2_96677), num(element(G23_96653, i_96678))); add(Value(t230466), get(F6_96648, NM(145), SITE(144001))); });
}
// build 133866
Value w16365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97878 = c[0]; Value X_97879 = c[1]; Value near14_97880 = c[2]; Value s2_97881 = c[3]; 
(void)({ const Value t232560 = K2_97878; ({ const Value t232561[] = {add(X_97879, Value(12.0)), Value(5.0)}; invoke(t232560, NM(81), SITE(145077), t232561, uint32_t(2)); }); });
if (less(near14_97880, Value(0.04), 1)) {
(void)({ const Value t232562[] = {K2_97878, Value((num(X_97879) - 4.0)), add(X_97879, Value(30.0)), Value(9.0)}; call(G.rope2_4392, undefined, t232562, uint32_t(4)); });
}
Value x_97882 = add(X_97879, Value(1.0));
if ((less(s2_97881, Value(0.0), 0) && equal(get(K2_97878, NM(126), SITE(145078)), Value(0.0)))) {
{
(void)({ const Value t232563 = K2_97878; ({ const Value t232564[] = {add(x_97882, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4380, NM(1623), SITE(145079)), Value(3.0)}; invoke(t232563, NM(1844), SITE(145080), t232564, uint32_t(5)); }); });
(void)({ const Value t232565 = K2_97878; ({ const Value t232566[] = {add(x_97882, Value(2.0)), add(x_97882, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4380, NM(613), SITE(145081))}; invoke(t232565, NM(476), SITE(145082), t232566, uint32_t(7)); }); });
(void)({ const Value t232567 = K2_97878; ({ const Value t232568[] = {add(x_97882, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232567, NM(1782), SITE(145083), t232568, uint32_t(4)); }); });
(void)({ const Value t232569 = K2_97878; ({ const Value t232570[] = {add(x_97882, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232569, NM(1782), SITE(145084), t232570, uint32_t(4)); }); });
(void)({ const Value t232571 = K2_97878; ({ const Value t232572[] = {add(x_97882, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232571, NM(1012), SITE(145085), t232572, uint32_t(3)); }); });
(void)({ const Value t232573 = K2_97878; ({ const Value t232574[] = {add(x_97882, Value(10.0)), Value(13.0)}; invoke(t232573, NM(1846), SITE(145086), t232574, uint32_t(2)); }); });
(void)(x_97882 = add(x_97882, Value(18.0)));
}
}
while (({ Value t232575 = x_97882; less(t232575, add(X_97879, Value(22.0)), 0); })) {
{
Value q2_97883 = ({ const Value t232576 = K2_97878; invoke(t232576, NM(61), SITE(145087), nullptr, uint32_t(0)); });
if (({ Value t232578 = ({ const Value t232577 = K2_97878; invoke(t232577, NM(61), SITE(145088), nullptr, uint32_t(0)); }); less(t232578, Value((0.25 + (0.75 * num(near14_97880)))), 1); })) {
{
(void)(x_97882 = add(x_97882, Value(6.0)));
continue;
}
}
if (less(q2_97883, Value(0.3), 0)) {
{
(void)({ const Value t232579 = K2_97878; ({ const Value t232580[] = {x_97882, Value((11.0 + (3.0 * num(({ const Value t232581 = K2_97878; invoke(t232581, NM(61), SITE(145089), nullptr, uint32_t(0)); }))))), ({ const Value t232582 = K2_97878; ({ const Value t232583[] = {G.CARS3_4383}; invoke(t232582, NM(1132), SITE(145090), t232583, uint32_t(1)); }); }), Value(3.0)}; invoke(t232579, NM(1847), SITE(145091), t232580, uint32_t(4)); }); });
(void)(x_97882 = add(x_97882, Value(6.4)));
}
} else {
if (less(q2_97883, Value(0.55), 0)) {
{
double d_97884 = (11.0 + (2.0 * num(({ const Value t232584 = K2_97878; invoke(t232584, NM(61), SITE(145092), nullptr, uint32_t(0)); }))));
(void)({ const Value t232585 = K2_97878; ({ const Value t232586[] = {x_97882, Value(d_97884), Value(3.4), ({ const Value t232587 = K2_97878; ({ const Value t232588[] = {G.TENTS_4381}; invoke(t232587, NM(1132), SITE(145093), t232588, uint32_t(1)); }); })}; invoke(t232585, NM(1844), SITE(145094), t232586, uint32_t(4)); }); });
{ double i_97885 = 0.0;
for (; (i_97885 < 3.0); (i_97885 = (i_97885 + 1.0))) {
(void)({ const Value t232590 = K2_97878; ({ const Value t232591[] = {({ Value t232592 = add(x_97882, Value(0.6)); add(t232592, Value(i_97885)); }), Value((d_97884 + 0.9))}; invoke(t232590, NM(3413), SITE(145095), t232591, uint32_t(2)); }); });
} }
(void)(x_97882 = add(x_97882, Value(4.6)));
}
} else {
if (less(q2_97883, Value(0.72), 0)) {
{
(void)({ const Value t232593 = K2_97878; ({ const Value t232594[] = {x_97882, Value((15.0 + (4.0 * num(({ const Value t232595 = K2_97878; invoke(t232595, NM(61), SITE(145096), nullptr, uint32_t(0)); })))))}; invoke(t232593, NM(1846), SITE(145097), t232594, uint32_t(2)); }); });
(void)({ const Value t232596 = K2_97878; ({ const Value t232597[] = {add(x_97882, Value(5.4)), Value(12.6), ({ const Value t232598 = K2_97878; ({ const Value t232599[] = {G.TENTS_4381}; invoke(t232598, NM(1132), SITE(145098), t232599, uint32_t(1)); }); })}; invoke(t232596, NM(1842), SITE(145099), t232597, uint32_t(3)); }); });
(void)({ const Value t232600 = K2_97878; ({ const Value t232601[] = {add(x_97882, Value(4.5)), Value(12.8)}; invoke(t232600, NM(3413), SITE(145100), t232601, uint32_t(2)); }); });
(void)(x_97882 = add(x_97882, Value(8.0)));
}
} else {
if (less(q2_97883, Value(0.86), 0)) {
{
(void)({ const Value t232602 = K2_97878; ({ const Value t232603[] = {x_97882, Value(14.0), ({ const Value t232604 = K2_97878; ({ const Value t232605[] = {G.CARS3_4383}; invoke(t232604, NM(1132), SITE(145101), t232605, uint32_t(1)); }); })}; invoke(t232602, NM(1843), SITE(145102), t232603, uint32_t(3)); }); });
(void)(x_97882 = add(x_97882, Value(6.6)));
}
} else {
{
(void)({ const Value t232606 = K2_97878; ({ const Value t232607[] = {x_97882, Value(12.0)}; invoke(t232606, NM(81), SITE(145103), t232607, uint32_t(2)); }); });
(void)({ const Value t232608 = K2_97878; ({ const Value t232609[] = {add(x_97882, Value(1.4)), Value(12.0), ({ const Value t232610 = K2_97878; ({ const Value t232611[] = {G.TENTS_4381}; invoke(t232610, NM(1132), SITE(145104), t232611, uint32_t(1)); }); })}; invoke(t232608, NM(1842), SITE(145105), t232609, uint32_t(3)); }); });
(void)({ const Value t232612 = K2_97878; ({ const Value t232613[] = {add(x_97882, Value(0.7)), Value(12.2)}; invoke(t232612, NM(3413), SITE(145106), t232613, uint32_t(2)); }); });
(void)({ const Value t232614 = K2_97878; ({ const Value t232615[] = {add(x_97882, Value(2.0)), Value(12.2)}; invoke(t232614, NM(3413), SITE(145107), t232615, uint32_t(2)); }); });
(void)(x_97882 = add(x_97882, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_97878, NM(126), SITE(145108))), 3.0) == 0.0) && less(X_97879, Value(420.0), 0))) {
(void)({ const Value t232616 = K2_97878; ({ const Value t232617[] = {Value((num(X_97879) - 2.6)), Value(3.4)}; invoke(t232616, NM(3411), SITE(145109), t232617, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_97878, NM(126), SITE(145110))), 3.0) == 1.0)) {
(void)({ const Value t232618 = K2_97878; ({ const Value t232619[] = {Value((num(X_97879) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232618, NM(3412), SITE(145111), t232619, uint32_t(4)); }); });
}
return undefined;
}
// function 135195
Value w16422(const Call& c) { (void)c;     Value R6_98175 = c[0]; 
return Value((equal(get(R6_98175, NM(1638), SITE(145730)), TX(2137)) ? 1.0 : 0.0));
}
// function 136009
Value w16486(const Call& c) { (void)c;   Box* l_98458 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98461 = c[0]; Value e_98462 = c[1]; 
if (equal(what_98461, TX(2302))) {
(void)({ const Value t234266 = get(l_98458->v, NM(308), SITE(146098)); ({ const Value t234267[] = {e_98462}; invoke(t234266, NM(2), SITE(146099), t234267, uint32_t(1)); }); });
} else {
if (equal(what_98461, TX(2001))) {
(void)({ Value t234269 = l_98458->v; ({ const Value t234268 = get(e_98462, NM(493), SITE(146100)); set(t234269, NM(1741), t234268, SITE(146101)); t234268; }); });
}
}
return undefined;
}
// F6 136129
Value f16509(Value s2_98565, Value cache2_98554, Value sc_98545, Value out10_98547) { 
Value f3_98566 = ({ const Value t234465 = cache2_98554; ({ const Value t234466[] = {s2_98565}; invoke(t234465, NM(75), SITE(146301), t234466, uint32_t(1)); }); });
if (!truthy(f3_98566)) {
(void)({ const Value t234467 = cache2_98554; ({ const Value t234468[] = {s2_98565, (f3_98566 = ({ const Value t234469 = sc_98545; ({ const Value t234470[] = {s2_98565, out10_98547}; invoke(t234469, NM(178), SITE(146302), t234470, uint32_t(2)); }); }))}; invoke(t234467, NM(76), SITE(146303), t234468, uint32_t(2)); }); });
}
return f3_98566;
}
Value w16509(const Call& c) { (void)c; const Value cache2_98554 = c.fn->held_()[0]; const Value sc_98545 = c.fn->held_()[1]; const Value out10_98547 = c.fn->held_()[2]; return Value(f16509(c[0], cache2_98554, sc_98545, out10_98547)); }
// U2 136576
Value f16617(Value v_99171) { 
return listed({element(v_99171, 0.0), add(element(v_99171, 1.0), Value(1.4)), element(v_99171, 2.0)});
}
// pack 137051
Value w16728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99673 = get(self, NM(100), SITE(147298)); const Value t236028 = self; needObject(t236028); Value SW_99674 = get(t236028, NM(3448), SITE(147299)); Value SH3_99675 = get(t236028, NM(3449), SITE(147300));
double k_99676 = 1.0;
for (Walk t236029(l_99673); t236029.next();) { Value d_99677 = t236029.now();
(void)({ const Value t236031 = d_99677; Value t236030 = get(t236031, NM(2536), SITE(147301)); if (t236030.none()) { t236030 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99677, NM(493), SITE(147303))) - 26.0))))); set(t236031, NM(2536), t236030, SITE(147302)); } t236030; });
}
{ double n3_99678 = 0.0;
for (; (n3_99678 < 40.0); (n3_99678 = (n3_99678 + 1.0))) {
{
for (Walk t236033(l_99673); t236033.next();) { Value d_99683 = t236033.now();
{
(void)({ const double t236039 = Jmax(0.35, ({ double t236038 = ({ Value t236034 = get(d_99683, NM(2536), SITE(147304)); (num(t236034) * k_99676); }); Jmin(t236038, (1000.0 / ({ double t236037 = ({ Value t236035 = element(get(d_99683, NM(476), SITE(147305)), 2.0); (num(t236035) - num(element(get(d_99683, NM(476), SITE(147306)), 0.0))); }); Jmax(t236037, ({ Value t236036 = element(get(d_99683, NM(476), SITE(147307)), 3.0); (num(t236036) - num(element(get(d_99683, NM(476), SITE(147308)), 1.0))); })); }))); })); set(d_99683, NM(806), Value(t236039), SITE(147309)); t236039; });
(void)({ const double t236042 = Jmax(4.0, std::ceil(({ double t236041 = ({ Value t236040 = element(get(d_99683, NM(476), SITE(147310)), 2.0); (num(t236040) - num(element(get(d_99683, NM(476), SITE(147311)), 0.0))); }); (t236041 * num(get(d_99683, NM(806), SITE(147312)))); }))); set(d_99683, NM(997), Value(t236042), SITE(147313)); t236042; });
(void)({ const double t236045 = Jmax(4.0, std::ceil(({ double t236044 = ({ Value t236043 = element(get(d_99683, NM(476), SITE(147314)), 3.0); (num(t236043) - num(element(get(d_99683, NM(476), SITE(147315)), 1.0))); }); (t236044 * num(get(d_99683, NM(806), SITE(147316)))); }))); set(d_99683, NM(542), Value(t236045), SITE(147317)); t236045; });
}
}
(void)({ const Value t236046 = l_99673; ({ const Value t236047[] = {Value(function(w16729, "", 2, {}, 2))}; invoke(t236046, NM(78), SITE(147318), t236047, uint32_t(1)); }); });
Value x_99679 = Value(G.PAD3_4478); double y_99680 = G.PAD3_4478; double row9_99681 = 0.0; bool ok2_99682 = true;
for (Walk t236048(l_99673); t236048.next();) { Value d_99686 = t236048.now();
{
if (less(({ Value t236050 = ({ Value t236049 = x_99679; add(t236049, get(d_99686, NM(997), SITE(147319))); }); add(t236050, Value(G.PAD3_4478)); }), SW_99674, 1)) {
{
(void)(x_99679 = Value(G.PAD3_4478));
(void)(y_99680 = ({ double t236052 = y_99680; (t236052 + ({ double t236051 = row9_99681; (t236051 + G.PAD3_4478); })); }));
(void)(row9_99681 = 0.0);
}
}
if (less(({ Value t236054 = ({ double t236053 = y_99680; add(Value(t236053), get(d_99686, NM(542), SITE(147320))); }); add(t236054, Value(G.PAD3_4478)); }), SH3_99675, 1)) {
{
(void)(ok2_99682 = false);
break;
}
}
(void)({ const Value t236055 = x_99679; set(d_99686, NM(7), t236055, SITE(147321)); t236055; });
(void)({ const double t236056 = y_99680; set(d_99686, NM(8), Value(t236056), SITE(147322)); t236056; });
(void)(x_99679 = ({ Value t236058 = x_99679; add(t236058, ({ Value t236057 = get(d_99686, NM(997), SITE(147323)); add(t236057, Value(G.PAD3_4478)); })); }));
(void)(row9_99681 = ({ double t236059 = row9_99681; Jmax(t236059, num(get(d_99686, NM(542), SITE(147324)))); }));
}
}
if (ok2_99682) {
{
(void)({ const double t236062 = Jmin(num(SH3_99675), (std::ceil((({ double t236061 = ({ double t236060 = y_99680; (t236060 + row9_99681); }); (t236061 + G.PAD3_4478); }) / 64.0)) * 64.0)); set(self, NM(3449), Value(t236062), SITE(147325)); t236062; });
return undefined;
}
}
(void)(k_99676 = (k_99676 * 0.93));
}
} }
return undefined;
}
// far5 137253
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99888 = c[0]; Value b_99889 = c[1]; 
return (truthy(({ const Value t236307 = a2_99888; !truthy(t236307) ? t236307 : b_99889; })) ? ({ Value t236306 = ({ Value t236303 = ({ const Value t236299[] = {Value(({ Value t236300 = element(a2_99888, 0.0); (num(t236300) - num(element(b_99889, 0.0))); }))}; call(G.abs10_4497, undefined, t236299, uint32_t(1)); }); add(t236303, ({ const Value t236301[] = {Value(({ Value t236302 = element(a2_99888, 1.0); (num(t236302) - num(element(b_99889, 1.0))); }))}; call(G.abs10_4497, undefined, t236301, uint32_t(1)); })); }); add(t236306, ({ const Value t236304[] = {Value(({ Value t236305 = element(a2_99888, 2.0); (num(t236305) - num(element(b_99889, 2.0))); }))}; call(G.abs10_4497, undefined, t236304, uint32_t(1)); })); }) : Value(60.0));
}
// onGrid 140885
Value w16908(const Call& c) { (void)c;     Value d_100324 = c[0]; 
return Value((std::fabs(({ double t237280 = (num(d_100324) / 10.0); (t237280 - Jround((num(d_100324) / 10.0))); })) < 0.000001));
}
// function 141537
Value w16990(const Call& c) { (void)c;   const double q2_100798 = num(c.fn->held_()[0]);  Value v_100800 = c[0]; 
return Value((num(v_100800) * q2_100798));
}
// function 141933
Value w17057(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_101163 = c.fn->held_()[0]; const Value a2_101159 = c.fn->held_()[1]; const Value b_101160 = c.fn->held_()[2]; const double ds_101161 = num(c.fn->held_()[3]);  Value v_101173 = c[0]; 
return Value((num(v_101173) * num((truthy(bore2_101163) ? ({ const Value t239150[] = {Value((1.0 + ((({ Value t239151 = get(a2_101159, NM(996), SITE(149817)); (num(t239151) - num(get(b_101160, NM(996), SITE(149818)))); }) / Jmax(0.1, ds_101161)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239150, uint32_t(3)); }) : Value(0.62)))));
}
// free4 141965
bool f17071(Value X2_101194, Value r4_101195, Value tun_100929, Value bri_100930, Value town2_100931, Value stops2_100932) { 
return (((!truthy(({ const Value t239182 = tun_100929; ({ const Value t239183[] = {Value(function(w17072, "", 1, {X2_101194, r4_101195}, 2))}; invoke(t239182, NM(73), SITE(149851), t239183, uint32_t(1)); }); })) && !truthy(({ const Value t239184 = bri_100930; ({ const Value t239185[] = {Value(function(w17073, "", 1, {X2_101194, r4_101195}, 2))}; invoke(t239184, NM(73), SITE(149852), t239185, uint32_t(1)); }); }))) && !truthy(({ const Value t239186 = town2_100931; ({ const Value t239187[] = {Value(function(w17074, "", 1, {X2_101194, r4_101195}, 2))}; invoke(t239186, NM(73), SITE(149853), t239187, uint32_t(1)); }); }))) && !truthy(({ const Value t239188 = stops2_100932; ({ const Value t239189[] = {Value(function(w17075, "", 1, {X2_101194, r4_101195}, 2))}; invoke(t239188, NM(73), SITE(149854), t239189, uint32_t(1)); }); })));
}
Value w17071(const Call& c) { (void)c; const Value tun_100929 = c.fn->held_()[0]; const Value bri_100930 = c.fn->held_()[1]; const Value town2_100931 = c.fn->held_()[2]; const Value stops2_100932 = c.fn->held_()[3]; return Value(f17071(c[0], c[1], tun_100929, bri_100930, town2_100931, stops2_100932)); }
// P15 142379
Value f17153(Value X_101588, double k_101589, Value C7_101478, Value at19_101470, Value side8_101490, Value q2_101571) { 
Value p_101590 = ({ const Value t239914[] = {X_101588}; call(C7_101478, undefined, t239914, uint32_t(1)); });
return ({ const Value t239915[] = {p_101590, Value((num(side8_101490) * ({ double t239916 = (num(f17151(p_101590, side8_101490)) - 0.05); (t239916 + ((f17150(X_101588, q2_101571) + 0.05) * k_101589)); }))), add(get(p_101590, NM(542), SITE(150447)), Value(0.015))}; call(at19_101470, undefined, t239915, uint32_t(3)); });
}
// function 142730
Value w17207(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];  Value K2_101959 = c[0]; 
return f4357(K2_101959, get(i_101912, NM(495), SITE(151616)));
}
// along 142961
Value w17223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102050 = c[0]; Value out10_102051 = c[1]; 
Value c2_102052 = get(i_102050, NM(1821), SITE(151704)); double n3_102053 = Jmax(1.0, std::ceil((({ Value t241031 = get(c2_102052, NM(322), SITE(151705)); (num(t241031) - num(get(c2_102052, NM(321), SITE(151706)))); }) / 40.0))); Value V5_102054 = Value(array()); bool wet7_102055 = !equal(({ const Value t241032 = self; ({ const Value t241033[] = {get(i_102050, NM(477), SITE(151707)), ({ const Value t241034 = self; ({ const Value t241035[] = {({ const Value t241036 = self; ({ const Value t241037[] = {get(i_102050, NM(477), SITE(151708)), out10_102051}; invoke(t241036, NM(178), SITE(151709), t241037, uint32_t(2)); }); }), get(i_102050, NM(677), SITE(151710))}; invoke(t241034, NM(1809), SITE(151711), t241035, uint32_t(2)); }); }), Value((num(get(i_102050, NM(191), SITE(151712))) - 3.0))}; invoke(t241032, NM(1597), SITE(151713), t241033, uint32_t(3)); }); }), null); Value at19_102056 = Value(function(w17224, "at19", 1, {Value(n3_102053), i_102050, c2_102052, out10_102051, Value(wet7_102055), self}, 2)); Value y02_102057 = ({ double t241039 = ({ Value t241038 = get(i_102050, NM(191), SITE(151714)); (num(t241038) - num(get(out10_102051, NM(8), SITE(151715)))); }); add(Value(t241039), get(c2_102052, NM(368), SITE(151716))); }); Value y12_102058 = ({ double t241041 = ({ Value t241040 = get(i_102050, NM(191), SITE(151717)); (num(t241040) - num(get(out10_102051, NM(8), SITE(151718)))); }); add(Value(t241041), get(c2_102052, NM(369), SITE(151719))); });
Value a2_102059 = ({ const Value t241042[] = {Value(0.0)}; call(at19_102056, undefined, t241042, uint32_t(1)); });
{ double e_102068 = 1.0;
for (; (e_102068 <= n3_102053); (e_102068 = (e_102068 + 1.0))) {
{
Value b_102069 = ({ const Value t241044[] = {Value(e_102068)}; call(at19_102056, undefined, t241044, uint32_t(1)); });
(void)({ const Value t241045 = V5_102054; ({ const Value t241046[] = {get(a2_102059, NM(7), SITE(151720)), y02_102057, get(a2_102059, NM(493), SITE(151721)), get(a2_102059, NM(125), SITE(151722)), Value(0.995), get(b_102069, NM(7), SITE(151723)), y02_102057, get(b_102069, NM(493), SITE(151724)), get(b_102069, NM(125), SITE(151725)), Value(0.995), get(b_102069, NM(7), SITE(151726)), y12_102058, get(b_102069, NM(493), SITE(151727)), get(b_102069, NM(125), SITE(151728)), Value(0.0), get(a2_102059, NM(7), SITE(151729)), y02_102057, get(a2_102059, NM(493), SITE(151730)), get(a2_102059, NM(125), SITE(151731)), Value(0.995), get(b_102069, NM(7), SITE(151732)), y12_102058, get(b_102069, NM(493), SITE(151733)), get(b_102069, NM(125), SITE(151734)), Value(0.0), get(a2_102059, NM(7), SITE(151735)), y12_102058, get(a2_102059, NM(493), SITE(151736)), get(a2_102059, NM(125), SITE(151737)), Value(0.0)}; invoke(t241045, NM(2), SITE(151738), t241046, uint32_t(30)); }); });
if ((less(get(a2_102059, NM(433), SITE(151739)), Value((-0.1)), 0) || less(get(b_102069, NM(433), SITE(151740)), Value((-0.1)), 0))) {
(void)({ const Value t241047 = V5_102054; ({ const Value t241048[] = {get(a2_102059, NM(7), SITE(151741)), add(y02_102057, get(a2_102059, NM(433), SITE(151742))), get(a2_102059, NM(493), SITE(151743)), get(a2_102059, NM(125), SITE(151744)), Value(0.995), get(b_102069, NM(7), SITE(151745)), add(y02_102057, get(b_102069, NM(433), SITE(151746))), get(b_102069, NM(493), SITE(151747)), get(b_102069, NM(125), SITE(151748)), Value(0.995), get(b_102069, NM(7), SITE(151749)), y02_102057, get(b_102069, NM(493), SITE(151750)), get(b_102069, NM(125), SITE(151751)), Value(0.99), get(a2_102059, NM(7), SITE(151752)), add(y02_102057, get(a2_102059, NM(433), SITE(151753))), get(a2_102059, NM(493), SITE(151754)), get(a2_102059, NM(125), SITE(151755)), Value(0.995), get(b_102069, NM(7), SITE(151756)), y02_102057, get(b_102069, NM(493), SITE(151757)), get(b_102069, NM(125), SITE(151758)), Value(0.99), get(a2_102059, NM(7), SITE(151759)), y02_102057, get(a2_102059, NM(493), SITE(151760)), get(a2_102059, NM(125), SITE(151761)), Value(0.99)}; invoke(t241047, NM(2), SITE(151762), t241048, uint32_t(30)); }); });
}
(void)(a2_102059 = b_102069);
}
} }
(void)({ const Value t241052 = ({ const Value t241049 = get(self, NM(522), SITE(151763)); ({ const Value t241050[] = {TX(2617), ({ const Value t241051[] = {V5_102054}; construct(global(NM(205), SITE(151764)), t241051, uint32_t(1)); })}; invoke(t241049, NM(1890), SITE(151765), t241050, uint32_t(2)); }); }); set(i_102050, NM(302), t241052, SITE(151766)); t241052; });
return undefined;
}
// land2 143033
Value w17234(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_102171 = c.fn->held_()[0]; const Value sg_102174 = c.fn->held_()[1];  Value X_102190 = c[0]; Value o_102191 = c[1]; 
Value p_102192 = ({ const Value t241232 = self; ({ const Value t241233[] = {X_102190, out10_102171}; invoke(t241232, NM(178), SITE(151958), t241233, uint32_t(2)); }); });
return (({ double t241236 = (num(o_102191) * num(sg_102174)); less(Value(t241236), add((less(sg_102174, Value(0.0), 0) ? get(p_102192, NM(1070), SITE(151961)) : get(p_102192, NM(1788), SITE(151962))), Value(1.0)), 0); }) ? get(p_102192, NM(542), SITE(151959)) : ({ const Value t241234 = self; ({ const Value t241235[] = {p_102192, sg_102174, Value(std::fabs(num(o_102191))), X_102190}; invoke(t241234, NM(1268), SITE(151960), t241235, uint32_t(4)); }); }));
}
// path3 143757
Value w17305(const Call& c) { Globals& G = *now_; (void)c;     Value d_102650 = c[0]; 
Value p_102651 = ({ const Value t242388 = G.kept14_4735; ({ const Value t242389[] = {d_102650}; invoke(t242388, NM(75), SITE(153150), t242389, uint32_t(1)); }); });
if (!truthy(p_102651)) {
{
if (less(get(G.kept14_4735, NM(111), SITE(153151)), Value(4000.0), 1)) {
(void)({ const Value t242390 = G.kept14_4735; invoke(t242390, NM(530), SITE(153152), nullptr, uint32_t(0)); });
}
Value a2_102652 = ({ const Value t242391[] = {d_102650}; construct(global(NM(274), SITE(153153)), t242391, uint32_t(1)); }); Value b_102653 = construct(global(NM(274), SITE(153154)), nullptr, uint32_t(0));
(void)({ const Value t242392 = b_102653; ({ const Value t242393[] = {a2_102652, G.M6_4734}; invoke(t242392, NM(379), SITE(153155), t242393, uint32_t(2)); }); });
Value both2_102654 = ({ const Value t242394[] = {a2_102652}; construct(global(NM(274), SITE(153156)), t242394, uint32_t(1)); });
(void)({ const Value t242395 = both2_102654; ({ const Value t242396[] = {b_102653}; invoke(t242395, NM(379), SITE(153157), t242396, uint32_t(1)); }); });
(void)({ const Value t242397 = G.kept14_4735; ({ const Value t242398[] = {d_102650, (p_102651 = listed({a2_102652, both2_102654, b_102653}))}; invoke(t242397, NM(76), SITE(153158), t242398, uint32_t(2)); }); });
}
}
return p_102651;
}
// span6 143775
Value w17310(const Call& c) { (void)c;     Value d_102664 = c[0]; 
Value n3_102665 = ({ const Value t242409 = ({ const Value t242407 = d_102664; ({ const Value t242408[] = {regex(TX(8174), "g")}; invoke(t242407, NM(309), SITE(153163), t242408, uint32_t(1)); }); }); ({ const Value t242410[] = {global(NM(305), SITE(153164))}; invoke(t242409, NM(16), SITE(153165), t242410, uint32_t(1)); }); });
if (truthy(({ const Value t242411 = regex(TX(72), ""); ({ const Value t242412[] = {d_102664}; invoke(t242411, NM(72), SITE(153166), t242412, uint32_t(1)); }); }))) {
return listed({element(n3_102665, 0.0), ({ Value t242413 = element(n3_102665, 0.0); add(t242413, Value((2.0 * num(element(n3_102665, 2.0))))); })});
}
Value l_102666 = Value(array());
{ double i_102667 = 0.0;
for (; ({ double t242415 = (i_102667 + 1.0); less(Value(t242415), lengthOf(n3_102665, SITE(153167)), 0); }); (void)(i_102667 = (i_102667 + 2.0))) {
(void)({ const Value t242416 = l_102666; ({ const Value t242417[] = {element(n3_102665, i_102667)}; invoke(t242416, NM(2), SITE(153168), t242417, uint32_t(1)); }); });
} }
return listed({({ const Value t242418 = global(NM(14), SITE(153169)); ({ Arr* t242419 = array(1); spread(t242419, l_102666); const Value t242419r = invoke(t242418, NM(134), SITE(153170), t242419->a, uint32_t(t242419->n)); keep(t242419); t242419r; }); }), ({ const Value t242420 = global(NM(14), SITE(153171)); ({ Arr* t242421 = array(1); spread(t242421, l_102666); const Value t242421r = invoke(t242420, NM(130), SITE(153172), t242421->a, uint32_t(t242421->n)); keep(t242421); t242421r; }); })});
}
// function 143836
Value w17322(const Call& c) { (void)c;     Value q2_102709 = c[0]; 
return Value(equal(element(q2_102709, 1.0), TX(120)));
}
// e 145269
Value f17376(Value l_102905) { 
return ({ const Value t242835 = l_102905; !truthy(t242835) ? t242835 : listed({element(l_102905, 0.0), element(l_102905, 2.0), element(l_102905, 3.0)}); });
}
// ring7 145329
Value f17401(Value z_103005, double k_103006, Value d_102995, double C7_102996, double S44_102997) { 
return ({ const Value t242996 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t242997[] = {Value(function(w17402, "", 1, {Value(k_103006), z_103005, d_102995, Value(C7_102996), Value(S44_102997)}, 2))}; invoke(t242996, NM(16), SITE(153525), t242997, uint32_t(1)); }); });
}
// function 145672
Value w17443(const Call& c) { (void)c;     Value o_103169 = c[0]; 
return made(SHAPE(2378), {get(get(o_103169, NM(495), SITE(153887)), NM(103), SITE(153888)), get(o_103169, NM(124), SITE(153889))});
}
// step 147859
Value w17616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104107 = c[0]; Value K2_104108 = c[1]; Value st6_104109 = c[2]; 
Value w_104110 = get(A3_104107, NM(4), SITE(155928)); Value land2_104111 = get(K2_104108, NM(104), SITE(155929)); Value s2_104112 = get(st6_104109, NM(103), SITE(155930)); Value v_104113 = ({ const Value t245746 = get(st6_104109, NM(296), SITE(155931)); truthy(t245746) ? t245746 : Value(0.0); }); Value time_104114 = ({ const Value t245747 = get(st6_104109, NM(502), SITE(155932)); truthy(t245747) ? t245747 : Value(0.0); }); Value L5_104115 = get(K2_104108, NM(207), SITE(155933)); Value here3_104116 = get(K2_104108, NM(501), SITE(155934)); Value off3_104117 = ({ const Value t245748 = get(st6_104109, NM(442), SITE(155935)); truthy(t245748) ? t245748 : Value(0.0); }); Value len3_104118 = ({ const Value t245749 = get(st6_104109, NM(85), SITE(155936)); truthy(t245749) ? t245749 : Value(4.5); }); bool xmas_104119 = (less(get(K2_104108, NM(614), SITE(155937)), Value(332.0), 1) && less(get(K2_104108, NM(614), SITE(155938)), Value(359.0), 0)); Value dt_104120 = ({ const Value t245750[] = {Value((num(time_104114) - num(({ const Value t245751 = get(self, NM(502), SITE(155939)); !t245751.none() ? t245751 : time_104114; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t245750, uint32_t(3)); });
(void)({ const Value t245752 = time_104114; set(self, NM(502), t245752, SITE(155940)); t245752; });
(void)({ const Value t245753 = dt_104120; set(self, NM(2647), t245753, SITE(155941)); t245753; });
Value hit3_104121 = ({ Value t245755; t245755 = ({ const Value t245757 = ({ const Value t245756 = get(land2_104111, NM(827), SITE(155942)); if (t245756.none()) goto L245754; get(t245756, NM(1189), SITE(155943)); }); if (t245757.none()) goto L245754; get(t245757, NM(1852), SITE(155944)); }); L245754: t245755; });
if (truthy(({ const Value t245759 = ({ const Value t245758 = hit3_104121; !truthy(t245758) ? t245758 : Value(!equal(hit3_104121, get(self, NM(1075), SITE(155945)))); }); !truthy(t245759) ? t245759 : Value(!truthy(get(w_104110, NM(482), SITE(155946)))); }))) {
{
(void)({ const Value t245760 = self; const Value t245762 = get(t245760, NM(374), SITE(155947)); const Value t245763 = add(t245762, Value(({ double t245764 = (num(get(hit3_104121, NM(271), SITE(155948))) * 0.045); (t245764 * num(get(hit3_104121, NM(203), SITE(155949)))); }))); set(t245760, NM(374), t245763, SITE(155950)); t245763; });
(void)({ const Value t245765 = self; const Value t245767 = get(t245765, NM(849), SITE(155951)); const double t245768 = (num(t245767) - (0.016 * num(get(hit3_104121, NM(203), SITE(155952))))); set(t245765, NM(849), Value(t245768), SITE(155953)); t245768; });
}
}
(void)({ const Value t245769 = hit3_104121; set(self, NM(1075), t245769, SITE(155954)); t245769; });
Value race2_104122 = ({ const Value t245771 = get(w_104110, NM(482), SITE(155955)); !truthy(t245771) ? t245771 : ({ const Value t245770 = get(st6_104109, NM(482), SITE(155956)); truthy(t245770) ? t245770 : Value(object()); }); }); Value R6_104123 = ({ Value t245773; t245773 = ({ const Value t245774 = race2_104122; if (t245774.none()) goto L245772; get(t245774, NM(1914), SITE(155957)); }); L245772: t245773; });
if (truthy(race2_104122)) {
{
Value q2_104132 = ({ const Value t245776 = self; Value t245775 = get(t245776, NM(3620), SITE(155958)); if (!truthy(t245775)) { t245775 = made(SHAPE(2403), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t245776, NM(3620), t245775, SITE(155959)); } t245775; });
if (truthy(R6_104123)) {
(void)({ const Value t245777 = global(NM(50), SITE(155960)); ({ const Value t245778[] = {q2_104132, made(SHAPE(2404), {get(R6_104123, NM(83), SITE(155961)), get(R6_104123, NM(1227), SITE(155962)), ({ const Value t245779 = get(R6_104123, NM(392), SITE(155963)); truthy(t245779) ? t245779 : Value(0.0); }), ({ const Value t245780 = get(R6_104123, NM(296), SITE(155964)); truthy(t245780) ? t245780 : Value(0.0); }), ({ double t245788 = ({ Value t245783 = ({ Value t245781 = get(get(w_104110, NM(482), SITE(155965)), NM(103), SITE(155966)); add(t245781, get(R6_104123, NM(1912), SITE(155967))); }); (num(t245783) - (num(lengthOf(({ Value t245782 = G.ART2_708; element(t245782, get(R6_104123, NM(83), SITE(155968))); }), SITE(155969))) / 2.0)); }); add(Value(t245788), ({ const Value t245787 = ({ Value t245785; t245785 = get(({ const Value t245786 = get(R6_104123, NM(1568), SITE(155970)); if (t245786.none()) goto L245784; get(t245786, NM(124), SITE(155971)); }), NM(642), SITE(155972)); L245784: t245785; }); truthy(t245787) ? t245787 : Value(0.0); })); }), get(R6_104123, NM(1568), SITE(155973))})}; invoke(t245777, NM(55), SITE(155974), t245778, uint32_t(2)); }); });
}
if (truthy(({ const Value t245798 = get(q2_104132, NM(3617), SITE(155975)); !truthy(t245798) ? t245798 : Value(({ Value t245797 = get(q2_104132, NM(1309), SITE(155976)); !equal(t245797, ({ Value t245796 = add(({ Value t245790; t245790 = ({ const Value t245791 = R6_104123; if (t245791.none()) goto L245789; get(t245791, NM(83), SITE(155977)); }); L245789: t245790; }), TX(115)); add(t245796, ({ Value t245793; t245793 = ({ const Value t245795 = ({ const Value t245794 = R6_104123; if (t245794.none()) goto L245792; get(t245794, NM(1227), SITE(155978)); }); if (t245795.none()) goto L245792; get(t245795, NM(186), SITE(155979)); }); L245792: t245793; })); })); })); }))) {
(void)({ const Value t245799 = null; set(q2_104132, NM(3617), t245799, SITE(155980)); t245799; });
}
(void)({ const Value t245808 = ({ Value t245807 = add(({ Value t245801; t245801 = ({ const Value t245802 = R6_104123; if (t245802.none()) goto L245800; get(t245802, NM(83), SITE(155981)); }); L245800: t245801; }), TX(115)); add(t245807, ({ Value t245804; t245804 = ({ const Value t245806 = ({ const Value t245805 = R6_104123; if (t245805.none()) goto L245803; get(t245805, NM(1227), SITE(155982)); }); if (t245806.none()) goto L245803; get(t245806, NM(186), SITE(155983)); }); L245803: t245804; })); }); set(q2_104132, NM(1309), t245808, SITE(155984)); t245808; });
(void)({ const Value t245809 = made(SHAPE(2405), {(truthy(R6_104123) ? listed({q2_104132}) : Value(array())), Value(0.0), made(SHAPE(2406), {Value(0.0)}), made(SHAPE(613), {Value(false)})}); set(self, NM(790), t245809, SITE(155985)); t245809; });
}
} else {
(void)({ Value t245811; t245811 = ({ const Value t245812 = get(w_104110, NM(1511), SITE(155986)); if (t245812.none()) goto L245810; ({ const Value t245813[] = {made(SHAPE(442), {Value((less(get(get(land2_104111, NM(827), SITE(155987)), NM(143), SITE(155988)), Value(0.5), 1) && less(get(get(land2_104111, NM(827), SITE(155989)), NM(1513), SITE(155990)), Value(2.0), 0))), s2_104112, v_104113, time_104114, len3_104118, get(L5_104115, NM(65), SITE(155991)), here3_104116, get(K2_104108, NM(614), SITE(155992)), get(get(land2_104111, NM(827), SITE(155993)), NM(117), SITE(155994)), get(land2_104111, NM(1451), SITE(155995))})}; invoke(t245812, NM(681), SITE(155996), t245813, uint32_t(1)); }); }); L245810: t245811; });
}
if (!truthy(race2_104122)) {
(void)({ const Value t245814 = s2_104112; set(get(land2_104111, NM(827), SITE(155997)), NM(103), t245814, SITE(155998)); t245814; });
}
Value T6_104124 = (truthy(race2_104122) ? get(self, NM(790), SITE(155999)) : ({ const Value t245818 = ({ const Value t245815 = get(land2_104111, NM(827), SITE(156000)); ({ const Value t245816[] = {made(SHAPE(2407), {get(st6_104109, NM(83), SITE(156001)), s2_104112, v_104113, time_104114, get(L5_104115, NM(65), SITE(156002)), ({ const Value t245817 = get(st6_104109, NM(827), SITE(156003)); !t245817.none() ? t245817 : Value(1.0); }), get(st6_104109, NM(702), SITE(156004)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_104117, Value(0.4), 1)), get(st6_104109, NM(1409), SITE(156005)), off3_104117, made(SHAPE(445), {get(K2_104108, NM(1432), SITE(156006)), get(K2_104108, NM(1492), SITE(156007))}), get(st6_104109, NM(449), SITE(156008)), len3_104118, get(st6_104109, NM(174), SITE(156009)), get(st6_104109, NM(1515), SITE(156010)), made(SHAPE(446), {get(K2_104108, NM(613), SITE(156011)), Value(xmas_104119)}), Value(true), Value(900.0)})}; invoke(t245815, NM(681), SITE(156012), t245816, uint32_t(1)); }); }); set(self, NM(790), t245818, SITE(156013)); t245818; }));
if (!truthy(race2_104122)) {
(void)({ const Value t245819 = get(land2_104111, NM(1520), SITE(156014)); ({ const Value t245820[] = {made(SHAPE(447), {s2_104112, v_104113, get(st6_104109, NM(847), SITE(156015)), time_104114, get(st6_104109, NM(710), SITE(156016)), len3_104118, off3_104117, ({ const bool t245825 = (!!truthy(({ Value t245822; t245822 = ({ const Value t245823 = get(st6_104109, NM(710), SITE(156017)); if (t245823.none()) goto L245821; get(t245823, NM(779), SITE(156018)); }); L245821: t245822; })) && (std::fabs(num(v_104113)) < 0.3)); !t245825 ? Value(t245825) : ({ const Value t245824[] = {Value((num(s2_104112) - num(get(get(get(st6_104109, NM(710), SITE(156019)), NM(779), SITE(156020)), NM(103), SITE(156021))))), off3_104117}; call(G.inYard_2016, undefined, t245824, uint32_t(2)); }); }), made(SHAPE(446), {get(K2_104108, NM(613), SITE(156022)), Value(xmas_104119)})})}; invoke(t245819, NM(681), SITE(156023), t245820, uint32_t(1)); }); });
}
Value out10_104125 = get(T6_104124, NM(143), SITE(156024)); Value side8_104126 = add(Value((-num(({ const Value t245826[] = {({ const Value t245827 = w_104110; ({ const Value t245828[] = {s2_104112}; invoke(t245827, NM(497), SITE(156025), t245828, uint32_t(1)); }); }), out10_104125}; call(G.oursAt_297, undefined, t245826, uint32_t(2)); })))), off3_104117);
Value vs_104127 = (less(dt_104120, Value(0.0), 1) ? Value(((num(side8_104126) - num(get(self, NM(271), SITE(156026)))) / num(dt_104120))) : ({ const Value t245829 = get(self, NM(3621), SITE(156027)); truthy(t245829) ? t245829 : Value(0.0); }));
(void)({ const Value t245830 = side8_104126; set(self, NM(271), t245830, SITE(156028)); t245830; });
if (less(dt_104120, Value(0.0), 1)) {
{
Value va_104133 = ({ const Value t245831[] = {vs_104127, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t245831, uint32_t(3)); }); Value lat2_104134 = ({ Value t245837 = ({ const Value t245832[] = {Value(((num(va_104133) - num(({ const Value t245833 = get(self, NM(3621), SITE(156029)); truthy(t245833) ? t245833 : Value(0.0); }))) / num(dt_104120))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245832, uint32_t(3)); }); add(t245837, Value(({ double t245836 = (num(v_104113) * num(v_104113)); (t245836 * num(get(({ const Value t245834 = get(A3_104107, NM(1561), SITE(156030)); ({ const Value t245835[] = {s2_104112, Value(object())}; invoke(t245834, NM(81), SITE(156031), t245835, uint32_t(2)); }); }), NM(152), SITE(156032)))); }))); }); Value a2_104135 = ({ const Value t245838[] = {Value(((num(v_104113) - num(({ const Value t245839 = get(self, NM(296), SITE(156033)); !t245839.none() ? t245839 : v_104113; }))) / num(dt_104120))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245838, uint32_t(3)); });
(void)({ const Value t245844 = ({ Value t245843 = ({ const Value t245840 = get(self, NM(3621), SITE(156034)); truthy(t245840) ? t245840 : Value(0.0); }); add(t245843, Value(({ double t245842 = (num(va_104133) - num(({ const Value t245841 = get(self, NM(3621), SITE(156035)); truthy(t245841) ? t245841 : Value(0.0); }))); (t245842 * Jmin(1.0, (num(dt_104120) * 14.0))); }))); }); set(self, NM(3621), t245844, SITE(156036)); t245844; });
(void)({ const Value t245845 = self; const Value t245847 = get(t245845, NM(791), SITE(156037)); const Value t245848 = add(t245847, Value(({ double t245849 = (num(a2_104135) - num(get(self, NM(791), SITE(156038)))); (t245849 * Jmin(1.0, (num(dt_104120) * 6.0))); }))); set(t245845, NM(791), t245848, SITE(156039)); t245848; });
(void)({ const Value t245850 = v_104113; set(self, NM(296), t245850, SITE(156040)); t245850; });
(void)({ const Value t245851 = self; const Value t245853 = get(t245851, NM(374), SITE(156041)); const Value t245854 = add(t245853, Value(({ double t245857 = ({ Value t245856 = ({ const Value t245855[] = {Value((num(lat2_104134) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t245855, uint32_t(3)); }); (num(t245856) - num(get(self, NM(374), SITE(156042)))); }); (t245857 * Jmin(1.0, (num(dt_104120) * 7.0))); }))); set(t245851, NM(374), t245854, SITE(156043)); t245854; });
(void)({ const Value t245858 = self; const Value t245860 = get(t245858, NM(849), SITE(156044)); const Value t245861 = add(t245860, Value(({ double t245864 = ({ Value t245863 = ({ const Value t245862[] = {Value((num(get(self, NM(791), SITE(156045))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t245862, uint32_t(3)); }); (num(t245863) - num(get(self, NM(849), SITE(156046)))); }); (t245864 * Jmin(1.0, (num(dt_104120) * 6.0))); }))); set(t245858, NM(849), t245861, SITE(156047)); t245861; });
}
}
{
Value a2_104136 = ({ Value t245873 = ({ const Value t245865[] = {Value(std::fabs(num(v_104113))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t245865, uint32_t(3)); }); add(t245873, Value(({ double t245872 = (0.5 * num(({ const Value t245866[] = {Value((num(({ const Value t245870 = ({ Value t245868; t245868 = ({ const Value t245869 = get(T6_104124, NM(1049), SITE(156048)); if (t245869.none()) goto L245867; get(t245869, NM(1411), SITE(156049)); }); L245867: t245868; }); truthy(t245870) ? t245870 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t245866, uint32_t(1)); }))); (t245872 * num(({ const Value t245871[] = {Value(std::fabs(num(v_104113))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t245871, uint32_t(3)); }))); }))); });
(void)({ const double t245875 = ({ double t245874 = (num(a2_104136) * 0.011); (t245874 * f17617(61.0, time_104114)); }); set(self, NM(3619), Value(t245875), SITE(156050)); t245875; });
(void)({ const double t245877 = ({ double t245876 = (num(a2_104136) * 0.0024); (t245876 * f17617(43.0, time_104114)); }); set(self, NM(3618), Value(t245877), SITE(156051)); t245877; });
}
Value me__104128 = ({ const Value t245879 = self; Value t245878 = get(t245879, NM(474), SITE(156052)); if (!truthy(t245878)) { t245878 = Value(object()); set(t245879, NM(474), t245878, SITE(156053)); } t245878; });
{
double y_104139 = std::fabs((num(side8_104126) - num(({ const Value t245880 = get(me__104128, NM(560), SITE(156054)); !t245880.none() ? t245880 : side8_104126; })))); double x_104140 = std::fabs((num(s2_104112) - num(({ const Value t245881 = get(me__104128, NM(846), SITE(156055)); !t245881.none() ? t245881 : s2_104112; }))));
if ((y_104139 > (0.1 + (1.2 * x_104140)))) {
(void)({ const double t245882 = (-1000000000.0); set(me__104128, NM(846), Value(t245882), SITE(156056)); t245882; });
} else {
if ((x_104140 < 0.004)) {
(void)({ const Value t245883 = side8_104126; set(me__104128, NM(560), t245883, SITE(156057)); t245883; });
}
}
}
Value two__104129 = ({ const Value t245884 = G.BIKES2_4901; ({ const Value t245885[] = {get(st6_104109, NM(83), SITE(156058))}; invoke(t245884, NM(84), SITE(156059), t245885, uint32_t(1)); }); });
(void)({ double t245889 = (0.28 * num(len3_104118)); f894(me__104128, s2_104112, side8_104126, Value(1.0), t245889, dt_104120, ({ double t245888 = (num(v_104113) * num(v_104113)); (t245888 * num(get(({ const Value t245886 = get(A3_104107, NM(1561), SITE(156060)); ({ const Value t245887[] = {s2_104112, Value(object())}; invoke(t245886, NM(81), SITE(156061), t245887, uint32_t(2)); }); }), NM(152), SITE(156062)))); }), Value(0.0), two__104129, undefined, undefined); });
(void)({ const Value t245890 = get(me__104128, NM(847), SITE(156063)); set(self, NM(639), t245890, SITE(156064)); t245890; });
if (truthy(two__104129)) {
(void)({ const Value t245891 = get(me__104128, NM(374), SITE(156065)); set(self, NM(374), t245891, SITE(156066)); t245891; });
}
bool free4_104130 = ({ Value t245892 = get(st6_104109, NM(166), SITE(156067)); !equal(t245892, ({ 0.0; undefined; })); }); Value off__104131 = ({ const bool t245893 = !truthy(race2_104122); !t245893 ? Value(t245893) : get(T6_104124, NM(92), SITE(156068)); });
if (free4_104130) {
{
double k_104141 = Jmin(1.0, (num(dt_104120) * (truthy(two__104129) ? 9.0 : 7.0)));
(void)({ const Value t245894 = get(st6_104109, NM(166), SITE(156069)); set(self, NM(639), t245894, SITE(156070)); t245894; });
(void)({ const Value t245899 = ({ Value t245898 = ({ const Value t245895 = get(self, NM(2064), SITE(156071)); !t245895.none() ? t245895 : get(st6_104109, NM(2), SITE(156072)); }); add(t245898, Value((({ Value t245897 = get(st6_104109, NM(2), SITE(156073)); (num(t245897) - num(({ const Value t245896 = get(self, NM(2064), SITE(156074)); !t245896.none() ? t245896 : get(st6_104109, NM(2), SITE(156075)); }))); }) * k_104141))); }); set(self, NM(2064), t245899, SITE(156076)); t245899; });
(void)({ const Value t245904 = (truthy(two__104129) ? Value(({ double t245902 = (-num(({ const Value t245900[] = {Value(std::atan((num(get(self, NM(2064), SITE(156077))) / 9.8))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t245900, uint32_t(3)); }))); (t245902 * num(({ const Value t245901[] = {Value(std::fabs(num(v_104113))), Value(0.5), Value(5.0)}; call(G.ease_267, undefined, t245901, uint32_t(3)); }))); })) : ({ const Value t245903[] = {Value((num(get(self, NM(2064), SITE(156078))) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t245903, uint32_t(3)); })); set(self, NM(374), t245904, SITE(156079)); t245904; });
}
} else {
(void)({ const Value t245905 = ({ 0.0; undefined; }); set(self, NM(2064), t245905, SITE(156080)); t245905; });
}
if (truthy(off__104131)) {
{
if (!free4_104130) {
(void)({ const Value t245906 = self; const Value t245908 = get(t245906, NM(639), SITE(156081)); const Value t245909 = add(t245908, Value(({ Value t245910 = get(off__104131, NM(847), SITE(156082)); (num(t245910) * (truthy(two__104129) ? 0.4 : 1.0)); }))); set(t245906, NM(639), t245909, SITE(156083)); t245909; });
}
(void)({ const Value t245911 = self; const Value t245913 = get(t245911, NM(3619), SITE(156084)); const Value t245914 = add(t245913, get(off__104131, NM(882), SITE(156085))); set(t245911, NM(3619), t245914, SITE(156086)); t245914; });
(void)({ const Value t245915 = get(off__104131, NM(849), SITE(156087)); set(self, NM(1058), t245915, SITE(156088)); t245915; });
(void)({ const Value t245918 = (truthy(({ const Value t245916 = G.BIKES2_4901; ({ const Value t245917[] = {get(st6_104109, NM(83), SITE(156090))}; invoke(t245916, NM(84), SITE(156091), t245917, uint32_t(1)); }); })) ? Value(0.0) : get(off__104131, NM(374), SITE(156089))); set(self, NM(619), t245918, SITE(156092)); t245918; });
}
} else {
(void)({ const double t245920 = ({ const double t245919 = 0.0; set(self, NM(619), Value(t245919), SITE(156093)); t245919; }); set(self, NM(1058), Value(t245920), SITE(156094)); t245920; });
}
(void)({ const Value t245923 = ({ const Value t245922 = ({ const bool t245921 = !truthy(race2_104122); !t245921 ? Value(t245921) : get(T6_104124, NM(3193), SITE(156095)); }); truthy(t245922) ? t245922 : G.LEVEL7_4900; }); set(self, NM(3193), t245923, SITE(156096)); t245923; });
return side8_104126;
}
// at19 148408
double f17669(Value v_104480, Value R6_104472) { 
return (num(get(R6_104472, NM(103), SITE(156877))) - num(v_104480));
}
// trail 148889
Value w17704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104616 = c[0]; Value r4_104617 = c[1]; Value c2_104618 = c[2]; Value a2_104619 = c[3]; Value d_104620 = c[4]; 
Value l_104621 = get(self, NM(3634), SITE(157074)); Value i_104622 = get(self, NM(3638), SITE(157075));
if ((({ Value t247051 = add(i_104622, Value(54.0)); less(t247051, lengthOf(l_104621, SITE(157076)), 1); }) || less(a2_104619, Value(0.01), 0))) {
return undefined;
}
Value e_104623 = get(self, NM(287), SITE(157077)); Value A3_104624 = listed({Value(({ Value t247052 = element(p_104616, 0.0); (num(t247052) - num(element(e_104623, 0.0))); })), Value(({ Value t247053 = element(p_104616, 1.0); (num(t247053) - num(element(e_104623, 1.0))); })), Value(({ Value t247054 = element(p_104616, 2.0); (num(t247054) - num(element(e_104623, 2.0))); }))}); double n3_104625 = ({ Value t247055 = element(d_104620, 0.0); Value t247056 = element(d_104620, 1.0); Jhypot({num(t247055), num(t247056), num(element(d_104620, 2.0))}); });
if (((n3_104625 < 0.3) || (({ double t247059 = ({ Value t247057 = element(A3_104624, 0.0); (num(t247057) * num(element(get(self, NM(1823), SITE(157078)), 0.0))); }); (t247059 + ({ Value t247058 = element(A3_104624, 2.0); (num(t247058) * num(element(get(self, NM(1823), SITE(157079)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104626 = listed({({ Value t247060 = element(A3_104624, 0.0); add(t247060, Value((num(element(d_104620, 0.0)) / 2.0))); }), ({ Value t247061 = element(A3_104624, 1.0); add(t247061, Value((num(element(d_104620, 1.0)) / 2.0))); }), ({ Value t247062 = element(A3_104624, 2.0); add(t247062, Value((num(element(d_104620, 2.0)) / 2.0))); })});
Value X_104627 = listed({Value(({ double t247065 = ({ Value t247063 = element(d_104620, 1.0); (num(t247063) * num(element(m3_104626, 2.0))); }); (t247065 - ({ Value t247064 = element(d_104620, 2.0); (num(t247064) * num(element(m3_104626, 1.0))); })); })), Value(({ double t247068 = ({ Value t247066 = element(d_104620, 2.0); (num(t247066) * num(element(m3_104626, 0.0))); }); (t247068 - ({ Value t247067 = element(d_104620, 0.0); (num(t247067) * num(element(m3_104626, 2.0))); })); })), Value(({ double t247071 = ({ Value t247069 = element(d_104620, 0.0); (num(t247069) * num(element(m3_104626, 1.0))); }); (t247071 - ({ Value t247070 = element(d_104620, 1.0); (num(t247070) * num(element(m3_104626, 0.0))); })); }))});
double q2_104628 = (num(r4_104617) / Jmax(0.000001, ({ Value t247072 = element(X_104627, 0.0); Value t247073 = element(X_104627, 1.0); Jhypot({num(t247072), num(t247073), num(element(X_104627, 2.0))}); })));
(void)(X_104627 = ({ const Value t247074 = X_104627; ({ const Value t247075[] = {Value(function(w17705, "", 1, {Value(q2_104628)}, 2))}; invoke(t247074, NM(16), SITE(157080), t247075, uint32_t(1)); }); }));
Value j_104629 = i_104622;
for (Walk t247076(G.CORN2_4962); t247076.next();) { const Value t247077 = listOf(t247076.now()); Value u_104631 = element(t247077, 0.0); Value v_104632 = element(t247077, 1.0);
{
double t_104633 = (less(v_104632, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104634 = 0.0;
for (; (k_104634 < 3.0); (k_104634 = (k_104634 + 1.0))) {
(void)({ double t247084 = ({ const double t247082 = num(j_104629); j_104629 = Value((t247082 + 1.0)); t247082; }); ({ const Value t247083 = ({ Value t247081 = ({ Value t247080 = element(A3_104624, k_104634); add(t247080, Value((num(({ Value t247079 = X_104627; element(t247079, k_104634); })) * num(u_104631)))); }); add(t247081, Value((num(element(d_104620, k_104634)) * t_104633))); }); put(l_104621, Value(t247084), t247083); t247083; }); });
} }
(void)({ const Value t247086 = u_104631; put(l_104621, Value(({ const double t247085 = num(j_104629); j_104629 = Value((t247085 + 1.0)); t247085; })), t247086); t247086; });
(void)({ const double t247088 = 0.0; put(l_104621, Value(({ const double t247087 = num(j_104629); j_104629 = Value((t247087 + 1.0)); t247087; })), Value(t247088)); t247088; });
(void)({ double t247091 = ({ const double t247089 = num(j_104629); j_104629 = Value((t247089 + 1.0)); t247089; }); ({ const Value t247090 = element(c2_104618, 0.0); put(l_104621, Value(t247091), t247090); t247090; }); });
(void)({ double t247094 = ({ const double t247092 = num(j_104629); j_104629 = Value((t247092 + 1.0)); t247092; }); ({ const Value t247093 = element(c2_104618, 1.0); put(l_104621, Value(t247094), t247093); t247093; }); });
(void)({ double t247097 = ({ const double t247095 = num(j_104629); j_104629 = Value((t247095 + 1.0)); t247095; }); ({ const Value t247096 = element(c2_104618, 2.0); put(l_104621, Value(t247097), t247096); t247096; }); });
(void)({ const Value t247099 = (truthy(t_104633) ? Value(0.0) : a2_104619); put(l_104621, Value(({ const double t247098 = num(j_104629); j_104629 = Value((t247098 + 1.0)); t247098; })), t247099); t247099; });
}
}
(void)({ const Value t247100 = j_104629; set(self, NM(3638), t247100, SITE(157081)); t247100; });
return undefined;
}
// function 149736
Value w17786(const Call& c) { (void)c;     Value l2_105166 = c[0]; 
return Value((equal(get(l2_105166, NM(83), SITE(158750)), TX(117)) || equal(get(l2_105166, NM(83), SITE(158751)), TX(364))));
}
// script 151688
Value w17959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106192 = c[0]; 
(void)({ const Value t251063 = q2_106192; set(self, NM(806), t251063, SITE(160464)); t251063; });
(void)({ const double t251064 = (-1.0); set(self, NM(152), Value(t251064), SITE(160465)); t251064; });
(void)({ const Value t251065 = self; invoke(t251065, NM(113), SITE(160466), nullptr, uint32_t(0)); });
return undefined;
}
// level 154821
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107641 = c[0]; Value box11_107642 = c[1]; Value q2_107643 = c[2]; 
if (!truthy(get(q2_107643, NM(1460), SITE(164273)))) {
return get(q2_107643, NM(579), SITE(164274));
}
if (({ Value t255355 = get(box11_107642, NM(140), SITE(164275)); less(t255355, Value((num(get(box11_107642, NM(4), SITE(164276))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107644 = ({ const Value t255356 = get(q2_107643, NM(191), SITE(164277)); !t255356.none() ? t255356 : Value(6.0); }); Value C7_107645 = ({ const bool t255360 = equal(get(q2_107643, NM(1460), SITE(164278)), Value(2.0)); !t255360 ? Value(t255360) : ({ Value t255358; t255358 = ({ const Value t255359 = element(G.ENDS_940, i_107641); if (t255359.none()) goto L255357; get(t255359, NM(1578), SITE(164279)); }); L255357: t255358; }); }); Value D11_107646 = ({ Value t255362; t255362 = ({ const Value t255363 = C7_107645; if (t255363.none()) goto L255361; get(t255363, NM(2305), SITE(164280)); }); L255361: t255362; });
if (truthy(({ const Value t255364 = C7_107645; !truthy(t255364) ? t255364 : Value(!truthy(D11_107646)); }))) {
return ({ 0.0; undefined; });
}
double y_107647 = (truthy(C7_107645) ? ({ double t255372 = ({ double t255368 = (num(get(box11_107642, NM(140), SITE(164281))) - num(foot8_107644)); (t255368 - ({ double t255367 = ({ double t255365 = (num(element(D11_107646, 2.0)) * 1.16); (t255365 - num(element(D11_107646, 1.0))); }); (t255367 * num(({ const Value t255366[] = {box11_107642}; call(G.scaleOf_5107, undefined, t255366, uint32_t(1)); }))); })); }); Jmin(t255372, (-num(({ const Value t255369 = G.Cab_4985; ({ const Value t255370[] = {i_107641, box11_107642, ({ const Value t255371[] = {box11_107642}; call(G.scaleOf_5107, undefined, t255371, uint32_t(1)); }), made(SHAPE(2490), {Value(1.0), Value(function(w18158, "floor", 2, {foot8_107644, box11_107642}, 2))})}; invoke(t255369, NM(3851), SITE(164282), t255370, uint32_t(4)); }); })))); }) : ({ double t255373 = (num(get(box11_107642, NM(140), SITE(164283))) - num(foot8_107644)); (t255373 - (0.29 * num(get(box11_107642, NM(4), SITE(164284))))); }));
Value low9_107648 = ({ const Value t255374[] = {Value((y_107647 / num(get(box11_107642, NM(140), SITE(164285))))), Value((truthy(C7_107645) ? 0.26 : 0.4)), Value((truthy(C7_107645) ? 0.64 : ({ double t255378 = (truthy(({ const Value t255375[] = {i_107641}; call(G.lensOf_4999, undefined, t255375, uint32_t(1)); })) ? 0.5 : 0.62); (t255378 * (1.0 - ({ Value t255377 = ({ const Value t255376 = get(q2_107643, NM(434), SITE(164286)); truthy(t255376) ? t255376 : Value(0.0); }); (num(t255377) / num(get(box11_107642, NM(140), SITE(164287)))); }))); })))}; call(G.clamp21_5105, undefined, t255374, uint32_t(3)); });
double up6_107649 = ({ double t255380 = ({ Value t255379 = get(self, NM(654), SITE(164288)); (num(t255379) * num(get(self, NM(654), SITE(164289)))); }); (t255380 * (3.0 - (2.0 * num(get(self, NM(654), SITE(164290)))))); }); double high4_107650 = Jmin(num(low9_107648), G.HIGH6_5109);
if (truthy(({ const Value t255383 = ({ const Value t255382 = C7_107645; !truthy(t255382) ? t255382 : ({ const Value t255381 = get(q2_107643, NM(735), SITE(164291)); truthy(t255381) ? t255381 : Value(less(get(self, NM(654), SITE(164292)), Value(0.0), 1)); }); }); !truthy(t255383) ? t255383 : Value(less(Value(high4_107650), low9_107648, 0)); }))) {
(void)({ const Value t255384 = listed({Value((high4_107650 * num(get(box11_107642, NM(140), SITE(164293))))), Value((num(low9_107648) * num(get(box11_107642, NM(140), SITE(164294)))))}); set(self, NM(527), t255384, SITE(164295)); t255384; });
}
return (truthy(C7_107645) ? add(low9_107648, Value(((high4_107650 - num(low9_107648)) * up6_107649))) : low9_107648);
}
// right 154904
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t255495; t255495 = ({ const Value t255498 = ({ const Value t255497 = ({ Value t255496 = G.ENDS_940; element(t255496, get(self, NM(1141), SITE(164383))); }); if (t255497.none()) goto L255494; get(t255497, NM(1578), SITE(164384)); }); if (t255498.none()) goto L255494; get(t255498, NM(271), SITE(164385)); }); L255494: t255495; }), TX(9)));
}
// write 155855
Value w18251(const Call& c) { (void)c;     Value k_108144 = c[0]; Value v_108145 = c[1]; 
{ try {
(void)({ const Value t257112 = global(NM(3877), SITE(166067)); ({ const Value t257113[] = {k_108144, ({ const Value t257114 = global(NM(2614), SITE(166068)); ({ const Value t257115[] = {v_108145}; invoke(t257114, NM(2615), SITE(166069), t257115, uint32_t(1)); }); })}; invoke(t257112, NM(3880), SITE(166070), t257113, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t257111) { (void)t257111; 
return Value(false);
} }
}
// lossOf 156615
Value w18355(const Call& c) { Globals& G = *now_; (void)c;     Value u_108392 = c[0]; 
double q2_108393 = (num(u_108392) * 3.6);
if (less(Value(q2_108393), element(G.KMH_5191, 0.0), 2)) {
return Value(0.0);
}
{ double i_108394 = 1.0;
for (; ({ double t257881 = i_108394; less(Value(t257881), lengthOf(G.KMH_5191, SITE(166832)), 0); }); (i_108394 = (i_108394 + 1.0))) {
if (less(Value(q2_108393), ({ Value t257882 = G.KMH_5191; element(t257882, i_108394); }), 0)) {
return ({ Value t257893 = ({ Value t257883 = G.COST_5192; element(t257883, (i_108394 - 1.0)); }); add(t257893, Value(({ double t257892 = ({ double t257888 = ({ Value t257886 = ({ Value t257884 = G.COST_5192; element(t257884, i_108394); }); (num(t257886) - num(({ Value t257885 = G.COST_5192; element(t257885, (i_108394 - 1.0)); }))); }); (t257888 * (q2_108393 - num(({ Value t257887 = G.KMH_5191; element(t257887, (i_108394 - 1.0)); })))); }); (t257892 / ({ Value t257891 = ({ Value t257889 = G.KMH_5191; element(t257889, i_108394); }); (num(t257891) - num(({ Value t257890 = G.KMH_5191; element(t257890, (i_108394 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST18_5193);
}
// constructor 156873
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257923 = c[0]; needObject(t257923); Value pipe6_108419 = get(t257923, NM(153), SITE(166851)); Value host5_108420 = get(t257923, NM(2427), SITE(166852)); Value id_108421 = get(t257923, NM(80), SITE(166853)); Value no_108422 = get(t257923, NM(1287), SITE(166854)); 
(void)({ const Value t257924 = pipe6_108419; set(self, NM(153), t257924, SITE(166855)); t257924; });
(void)({ const bool t257925 = !!truthy(host5_108420); set(self, NM(2427), Value(t257925), SITE(166856)); t257925; });
(void)({ const Value t257926 = id_108421; set(self, NM(80), t257926, SITE(166857)); t257926; });
(void)({ const Value t257927 = no_108422; set(self, NM(1287), t257927, SITE(166858)); t257927; });
(void)({ const bool t257928 = true; set(self, NM(450), Value(t257928), SITE(166859)); t257928; });
(void)({ const Value t257929 = null; set(self, NM(3912), t257929, SITE(166860)); t257929; });
(void)({ const double t257930 = 0.0; set(self, NM(123), Value(t257930), SITE(166861)); t257930; });
(void)({ const Value t257931 = listed({Value(false), Value(false)}); set(self, NM(1851), t257931, SITE(166862)); t257931; });
(void)({ const bool t257932 = false; set(self, NM(2250), Value(t257932), SITE(166863)); t257932; });
(void)({ const bool t257933 = false; set(self, NM(3913), Value(t257933), SITE(166864)); t257933; });
(void)({ const Value t257935 = ({ const Value t257934 = get(pipe6_108419, NM(2226), SITE(166865)); set(self, NM(481), t257934, SITE(166866)); t257934; }); set(self, NM(3066), t257935, SITE(166867)); t257935; });
(void)({ const double t257937 = ({ const double t257936 = 0.0; set(self, NM(3914), Value(t257936), SITE(166868)); t257936; }); set(self, NM(3915), Value(t257937), SITE(166869)); t257937; });
(void)({ const double t257938 = 0.0; set(self, NM(295), Value(t257938), SITE(166870)); t257938; });
(void)({ const Value t257939 = construct(global(NM(306), SITE(166871)), nullptr, uint32_t(0)); set(self, NM(3565), t257939, SITE(166872)); t257939; });
(void)({ const double t257940 = 0.0; set(self, NM(3147), Value(t257940), SITE(166873)); t257940; });
(void)({ const Value t257941 = Value(array()); set(self, NM(2498), t257941, SITE(166874)); t257941; });
(void)({ const Value t257942 = listed({null, null, null}); set(self, NM(1394), t257942, SITE(166875)); t257942; });
(void)({ const Value t257943 = Value(array()); set(self, NM(2), t257943, SITE(166876)); t257943; });
(void)({ const Value t257944 = null; set(self, NM(2268), t257944, SITE(166877)); t257944; });
(void)({ const double t257946 = ({ const double t257945 = 0.0; set(self, NM(3916), Value(t257945), SITE(166878)); t257945; }); set(self, NM(2056), Value(t257946), SITE(166879)); t257946; });
(void)({ const Value t257947 = TX(2); set(self, NM(2306), t257947, SITE(166880)); t257947; });
(void)({ const bool t257948 = false; set(self, NM(1755), Value(t257948), SITE(166881)); t257948; });
return self;
}
// age 156974
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108441 = c[0]; 
return Value((({ Value t258026 = get(self, NM(481), SITE(166965)); (num(t258026) - (num(t_108441) / 10.0)); }) / 1000.0));
}
// car 156993
Value w18376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108451 = c[0]; Value i_108452 = c[1]; 
return made(SHAPE(2533), {({ const Value t258053 = self; ({ const Value t258054[] = {element(a2_108451, add(i_108452, Value(1.0)))}; invoke(t258053, NM(81), SITE(166985), t258054, uint32_t(1)); }); }), ({ const Value t258055[] = {a2_108451, add(i_108452, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5224, undefined, t258055, uint32_t(5)); }), ({ const Value t258056[] = {a2_108451, add(i_108452, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5224, undefined, t258056, uint32_t(5)); }), ({ const Value t258057[] = {a2_108451, add(i_108452, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5224, undefined, t258057, uint32_t(5)); }), ({ const Value t258058[] = {a2_108451, add(i_108452, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5224, undefined, t258058, uint32_t(5)); }), ({ const Value t258059[] = {a2_108451, add(i_108452, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5224, undefined, t258059, uint32_t(5)); }), ({ const Value t258060[] = {a2_108451, add(i_108452, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5224, undefined, t258060, uint32_t(4)); }), ({ const Value t258061[] = {Value(double(i32(num(element(a2_108451, add(i_108452, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t258061, uint32_t(3)); }), ({ const Value t258062[] = {a2_108451, add(i_108452, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5224, undefined, t258062, uint32_t(5)); }), ({ const Value t258063[] = {a2_108451, add(i_108452, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5224, undefined, t258063, uint32_t(5)); }), ({ const Value t258064[] = {a2_108451, add(i_108452, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5224, undefined, t258064, uint32_t(4)); })});
}
// revs 157857
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108735 = c[0]; Value H7_108736 = c[1]; 
Value q2_108737 = get(self, NM(806), SITE(167771)); Value D11_108738 = get(self, NM(425), SITE(167772)); Value W9_108739 = get(H7_108736, NM(219), SITE(167773)); Value t_108740 = ({ const Value t258957 = self; const Value t258959 = get(t258957, NM(1294), SITE(167774)); const Value t258960 = add(t258959, dt_108735); set(t258957, NM(1294), t258960, SITE(167775)); t258960; }); Value k_108741 = add(Value(1.0), get(self, NM(245), SITE(167776))); bool late3_108742 = ({ Value t258961 = get(H7_108736, NM(2226), SITE(167777)); less(t258961, Value((1.3 + (num(get(self, NM(3044), SITE(167778))) * 2.0))), 1); }); double want_108743 = (truthy(get(W9_108739, NM(1572), SITE(167787))) ? 0.0 : (truthy(({ const Value t258967 = get(H7_108736, NM(1131), SITE(167785)); truthy(t258967) ? t258967 : Value((equal(get(W9_108739, NM(1913), SITE(167786)), TX(644)) && late3_108742)); })) ? ({ double t258963 = ({ double t258962 = (0.26 + (0.2 * num(get(D11_108738, NM(2987), SITE(167779))))); (t258962 + (0.05 * num(get(self, NM(245), SITE(167780))))); }); (t258963 + (0.015 * std::sin((num(t_108740) * (5.0 + (3.0 * num(k_108741))))))); }) : (({ double t258966 = std::sin(num(({ double t258965 = ((num(t_108740) * num(add(Value(1.9), get(D11_108738, NM(2987), SITE(167782))))) * num(k_108741)); add(Value(t258965), ({ const Value t258964 = self; invoke(t258964, NM(3939), SITE(167783), nullptr, uint32_t(0)); })); }))); (t258966 > (0.8 - (0.25 * num(get(D11_108738, NM(2987), SITE(167784)))))); }) ? (0.2 + (0.3 * num(get(D11_108738, NM(2987), SITE(167781))))) : 0.0)));
Value to2_108744 = ({ Value t258969 = get(q2_108737, NM(2025), SITE(167788)); add(t258969, Value((want_108743 * ({ Value t258968 = get(q2_108737, NM(24), SITE(167789)); (num(t258968) - num(get(q2_108737, NM(2025), SITE(167790)))); })))); }); bool up6_108745 = less(to2_108744, get(self, NM(1157), SITE(167791)), 1);
(void)({ const double t258973 = ({ Value t258972 = get(q2_108737, NM(2025), SITE(167792)); Jmax(num(t258972), num(({ Value t258971 = get(self, NM(1157), SITE(167793)); add(t258971, Value(({ double t258970 = (num(to2_108744) - num(get(self, NM(1157), SITE(167794)))); (t258970 * Jmin(1.0, (num(dt_108735) * (up6_108745 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1157), Value(t258973), SITE(167795)); t258973; });
(void)({ const double t258975 = (!truthy(want_108743) ? 0.0 : ((up6_108745 && ({ double t258974 = (num(to2_108744) - num(get(self, NM(1157), SITE(167796)))); (t258974 > (0.03 * num(get(q2_108737, NM(24), SITE(167797))))); })) ? 0.7 : 0.15)); set(self, NM(2027), Value(t258975), SITE(167798)); t258975; });
return undefined;
}
// cast 158287
Value w18469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108998 = c[0]; Value l_108999 = c[1]; 
(void)({ const Value t259508 = get(self, NM(126), SITE(168330)); ({ const Value t259509[] = {s2_108998, l_108999}; invoke(t259508, NM(234), SITE(168331), t259509, uint32_t(2)); }); });
return undefined;
}
// plain 158530
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259809 = ({ const Value t259808 = ({ Value t259806; t259806 = ({ const Value t259807 = get(self, NM(1396), SITE(168652)); if (t259807.none()) goto L259805; get(t259807, NM(2030), SITE(168653)); }); L259805: t259806; }); truthy(t259808) ? t259808 : get(self, NM(3956), SITE(168654)); }); truthy(t259809) ? t259809 : TX(14295); });
}
// hand 158735
Value w18524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109152 = c[0]; 
const Value t260090 = get(self, NM(60), SITE(169016)); needObject(t260090); Value S44_109153 = get(t260090, NM(846), SITE(169017)); Value venue2_109154 = get(t260090, NM(3859), SITE(169018)); double his2_109155 = (num(({ const Value t260091 = n3_109152; ({ const Value t260092[] = {TX(14368)}; invoke(t260091, NM(2029), SITE(169019), t260092, uint32_t(1)); }); })) / 1000.0); Value late3_109156 = (truthy(({ const Value t260095 = get(self, NM(255), SITE(169022)); !truthy(t260095) ? t260095 : Value(!looseEqual(get(n3_109152, NM(2028), SITE(169023)), null)); })) ? ({ const Value t260093[] = {({ const Value t260094 = get(self, NM(60), SITE(169020)); invoke(t260094, NM(2022), SITE(169021), nullptr, uint32_t(0)); }), Value(his2_109155)}; call(G.headStart_5317, undefined, t260093, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_109157 = get(({ Value t260097 = G.DIST2_24; element(t260097, ({ const Value t260096 = get(venue2_109154, NM(382), SITE(169024)); !t260096.none() ? t260096 : get(S44_109153, NM(57), SITE(169025)); })); }), NM(302), SITE(169026)); Value w_109158 = ({ const Value t260098 = self; ({ const Value t260099[] = {n3_109152}; invoke(t260098, NM(554), SITE(169027), t260099, uint32_t(1)); }); }); Value q2_109159 = ({ const Value t260100 = self; invoke(t260100, NM(488), SITE(169028), nullptr, uint32_t(0)); }); Value race2_109160 = (equal(get(w_109158, NM(83), SITE(169032)), TX(3355)) ? glue({TX(14369), get(w_109158, NM(1831), SITE(169029)), TX(14370), get(w_109158, NM(2180), SITE(169030)), TX(14371), get(w_109158, NM(702), SITE(169031))}) : TX(2)); Value text2_109161 = glue({TX(14372), get(w_109158, NM(83), SITE(169033)), TX(14373), get(venue2_109154, NM(80), SITE(169034)), TX(14374), get(q2_109159, NM(140), SITE(169035)), TX(14375), get(q2_109159, NM(4), SITE(169036)), race2_109160}); Value all6_109162 = ({ const Value t260101 = listed({get(S44_109153, NM(1895), SITE(169037)), finish2_109157, late3_109156, text2_109161}); ({ const Value t260102[] = {TX(254)}; invoke(t260101, NM(17), SITE(169038), t260102, uint32_t(1)); }); });
if (truthy(({ const bool t260105 = !equal(all6_109162, get(self, NM(2333), SITE(169039))); !t260105 ? Value(t260105) : ({ const Value t260103 = n3_109152; ({ const Value t260104[] = {Value(!!truthy(get(S44_109153, NM(1895), SITE(169040)))), finish2_109157, element(late3_109156, 0.0), element(late3_109156, 1.0), text2_109161}; invoke(t260103, NM(76), SITE(169041), t260104, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t260106 = all6_109162; set(self, NM(2333), t260106, SITE(169042)); t260106; });
if (!equal(race2_109160, get(self, NM(2505), SITE(169043)))) {
{
(void)({ const Value t260107 = race2_109160; set(self, NM(2505), t260107, SITE(169044)); t260107; });
(void)({ const Value t260108 = get(self, NM(695), SITE(169045)); invoke(t260108, NM(3888), SITE(169046), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 159929
Value w18657(const Call& c) { (void)c;     Value e_109554 = c[0]; 
return Value((({ double t261851 = ({ Value t261848 = ({ Value t261846 = ({ Value t261842 = ({ const Value t261838 = e_109554; ({ const Value t261839[] = {TX(492)}; invoke(t261838, NM(81), SITE(170740), t261839, uint32_t(1)); }); }); add(t261842, Value((0.6 * num(({ const Value t261840 = e_109554; ({ const Value t261841[] = {Value(700.0)}; invoke(t261840, NM(450), SITE(170741), t261841, uint32_t(1)); }); }))))); }); add(t261846, Value(({ double t261845 = (0.4 * num(({ const Value t261843 = e_109554; ({ const Value t261844[] = {TX(1966)}; invoke(t261843, NM(81), SITE(170742), t261844, uint32_t(1)); }); }))); (t261845 * double(equal(get(e_109554, NM(104), SITE(170743)), TX(56)))); }))); }); (num(t261848) * ({ double t261847 = (num(get(e_109554, NM(4076), SITE(170744))) * 1.6); (t261847 + (0.5 * num(get(e_109554, NM(576), SITE(170745))))); })); }); (t261851 * num(({ const Value t261849 = e_109554; ({ const Value t261850[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t261849, NM(678), SITE(170746), t261850, uint32_t(3)); }); }))); }) * 0.8));
}
// function 159983
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109605 = c[0]; 
return Value((({ Value t262249 = ({ const Value t262246[] = {e_109605, TX(14447), TX(14449), TX(2246), TX(494)}; call(G.at16_5343, undefined, t262246, uint32_t(5)); }); (num(t262249) * num(({ const Value t262247 = e_109605; ({ const Value t262248[] = {Value(0.0), Value(5.0)}; invoke(t262247, NM(651), SITE(170946), t262248, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160010
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109630 = c[0]; 
return Value(({ double t262401 = ({ double t262399 = ({ double t262398 = ({ Value t262395 = ({ const Value t262393[] = {e_109630, TX(492), TX(13073), TX(14455), TX(2100), TX(14450)}; call(G.at16_5343, undefined, t262393, uint32_t(6)); }); (num(t262395) * num(({ Value t262394 = get(e_109630, NM(607), SITE(171013)); add(t262394, Value((0.6 * num(get(e_109630, NM(426), SITE(171014)))))); }))); }); (t262398 * num(({ const Value t262396 = e_109630; ({ const Value t262397[] = {Value(235.0), Value(110.0)}; invoke(t262396, NM(678), SITE(171015), t262397, uint32_t(2)); }); }))); }); (t262399 * (truthy(get(e_109630, NM(1445), SITE(171016))) ? 1.5 : 0.5)); }); (t262401 * num(({ const Value t262400[] = {get(e_109630, NM(490), SITE(171017)), Value(12.0), Value(17.0)}; call(G.up3_5341, undefined, t262400, uint32_t(3)); }))); }));
}
// function 160087
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109702 = c[0]; 
return Value((({ double t262977 = ({ Value t262975 = ({ Value t262971 = ({ const Value t262965[] = {e_109702, TX(2103), TX(492), TX(1948), TX(14442)}; call(G.at16_5343, undefined, t262965, uint32_t(5)); }); add(t262971, ({ const Value t262970 = ({ const Value t262966 = e_109702; ({ const Value t262967[] = {TX(12681), Value(700.0)}; invoke(t262966, NM(2428), SITE(171268), t262967, uint32_t(2)); }); }); truthy(t262970) ? t262970 : ({ const Value t262968 = e_109702; ({ const Value t262969[] = {TX(1468), Value(700.0)}; invoke(t262968, NM(2428), SITE(171269), t262969, uint32_t(2)); }); }); })); }); (num(t262975) * num(({ Value t262974 = ({ const Value t262972[] = {e_109702, Value(4.8), Value(8.2)}; call(G.hours_5344, undefined, t262972, uint32_t(3)); }); add(t262974, ({ const Value t262973[] = {e_109702, Value(19.0), Value(22.0)}; call(G.hours_5344, undefined, t262973, uint32_t(3)); })); }))); }); (t262977 * num(({ const Value t262976[] = {get(e_109702, NM(490), SITE(171270)), Value(10.0), Value(15.0)}; call(G.up3_5341, undefined, t262976, uint32_t(3)); }))); }) * 0.6));
}
// function 160135
Value w18847(const Call& c) { Globals& G = *now_; (void)c;     Value e_109747 = c[0]; 
return Value(({ Value t263177 = ({ const Value t263175[] = {e_109747}; call(G.eve5_5359, undefined, t263175, uint32_t(1)); }); (num(t263177) * num(({ const Value t263176[] = {e_109747}; call(G.dry5_5357, undefined, t263176, uint32_t(1)); }))); }));
}
// function 160147
Value w18854(const Call& c) { (void)c;     Value e_109754 = c[0]; 
return Value(1.0);
}
// function 160224
Value w18882(const Call& c) { (void)c;     Value e_109787 = c[0]; 
return Value((({ double t263324 = ({ Value t263321 = ({ const Value t263317 = e_109787; ({ const Value t263318[] = {TX(265), TX(179), TX(2054)}; invoke(t263317, NM(81), SITE(171437), t263318, uint32_t(3)); }); }); (num(t263321) * num(({ const Value t263319 = e_109787; ({ const Value t263320[] = {Value(8.0), Value(18.0)}; invoke(t263319, NM(651), SITE(171438), t263320, uint32_t(2)); }); }))); }); (t263324 * num(({ const Value t263322 = e_109787; ({ const Value t263323[] = {Value(50.0), Value(270.0)}; invoke(t263322, NM(678), SITE(171439), t263323, uint32_t(2)); }); }))); }) * 0.45));
}
// function 160244
Value w18902(const Call& c) { (void)c;     Value e_109807 = c[0]; 
return Value(({ double t263480 = ({ double t263479 = ({ Value t263476 = ({ const Value t263472 = e_109807; ({ const Value t263473[] = {TX(2054), TX(179)}; invoke(t263472, NM(81), SITE(171520), t263473, uint32_t(2)); }); }); (num(t263476) * num(({ const Value t263474 = e_109807; ({ const Value t263475[] = {Value(4.0), Value(9.0)}; invoke(t263474, NM(651), SITE(171521), t263475, uint32_t(2)); }); }))); }); (t263479 * num(({ const Value t263477 = e_109807; ({ const Value t263478[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t263477, NM(678), SITE(171522), t263478, uint32_t(3)); }); }))); }); (t263480 * (truthy(get(e_109807, NM(4078), SITE(171523))) ? 0.0 : 0.55)); }));
}
// function 160276
Value w18931(const Call& c) { (void)c;     Value e_109836 = c[0]; 
return Value((({ double t263677 = ({ Value t263674 = ({ const Value t263670 = e_109836; ({ const Value t263671[] = {TX(24), TX(628), TX(2100), TX(2054)}; invoke(t263670, NM(81), SITE(171627), t263671, uint32_t(4)); }); }); (num(t263674) * num(add(({ const Value t263672 = e_109836; ({ const Value t263673[] = {Value((-6.0)), Value(0.0)}; invoke(t263672, NM(651), SITE(171628), t263673, uint32_t(2)); }); }), Value(0.3)))); }); (t263677 * num(({ const Value t263675 = e_109836; ({ const Value t263676[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t263675, NM(678), SITE(171629), t263676, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160328
Value w18979(const Call& c) { (void)c;     Value e_109884 = c[0]; 
return Value((({ double t263985 = ({ Value t263982 = ({ const Value t263978 = e_109884; ({ const Value t263979[] = {TX(14445), TX(2238)}; invoke(t263978, NM(81), SITE(171806), t263979, uint32_t(2)); }); }); (num(t263982) * num(({ const Value t263980 = e_109884; ({ const Value t263981[] = {Value((-2.0)), Value(3.0)}; invoke(t263980, NM(651), SITE(171807), t263981, uint32_t(2)); }); }))); }); (t263985 * num(add(Value(0.3), ({ const Value t263983 = e_109884; ({ const Value t263984[] = {Value(35.0), Value(200.0)}; invoke(t263983, NM(678), SITE(171808), t263984, uint32_t(2)); }); })))); }) * 1.4));
}
// warm 161175
Value w19115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110310 = c[0]; 
if (truthy(({ const Value t265727 = ({ const bool t265726 = less(get(self, NM(500), SITE(173340)), Value(0.004), 1); !t265726 ? Value(t265726) : ({ const Value t265725 = self; invoke(t265725, NM(4042), SITE(173341), nullptr, uint32_t(0)); }); }); !truthy(t265727) ? t265727 : Value(equal(get(get(get(self, NM(140), SITE(173342)), NM(2219), SITE(173343)), NM(777), SITE(173344)), TX(14431))); }))) {
for (Walk t265728(({ const Value t265729 = L5_110310; ({ const Value t265730[] = {Value(0.0), Value(6.0)}; invoke(t265729, NM(74), SITE(173345), t265730, uint32_t(2)); }); })); t265728.next();) { Value k_110311 = t265728.now();
(void)({ const Value t265731 = self; ({ const Value t265732[] = {k_110311}; invoke(t265731, NM(1325), SITE(173346), t265732, uint32_t(1)); }); });
}
}
return undefined;
}
// function 162519
Value w19268(const Call& c) { (void)c;      
return null;
}
// hush 162734
Value w19338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268239 = get(self, NM(140), SITE(175609)); ({ const Value t268240[] = {TX(3243)}; invoke(t268239, NM(2538), SITE(175610), t268240, uint32_t(1)); }); });
(void)({ const double t268241 = 0.0; set(self, NM(1146), Value(t268241), SITE(175611)); t268241; });
(void)({ const Value t268242 = self; invoke(t268242, NM(180), SITE(175612), nullptr, uint32_t(0)); });
return undefined;
}
// draw 163878
Value w19413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111550 = c[0]; Value light5_111551 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(176781)), NM(7), SITE(176782)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2065), SITE(176783)))) {
(void)({ Value t269655; t269655 = ({ const Value t269657 = ({ const Value t269656 = get(G.CHIP_48, NM(586), SITE(176784)); if (t269656.none()) goto L269654; get(t269656, NM(2427), SITE(176785)); }); if (t269657.none()) goto L269654; ({ const Value t269658[] = {Value(false)}; invoke(t269657, NM(2648), SITE(176786), t269658, uint32_t(1)); }); }); L269654: t269655; });
}
(void)({ Value t269660; t269660 = ({ const Value t269661 = get(self, NM(103), SITE(176787)); const Value t269662 = get(t269661, NM(2648), SITE(176788)); if (t269662.none()) goto L269659; ({ const Value t269663[] = {get(G.CHIP_48, NM(2065), SITE(176789))}; call(t269662, t269661, t269663, uint32_t(1)); }); }); L269659: t269660; });
{ Finally fin_269664([&] {
(void)({ Value t269666; t269666 = ({ const Value t269667 = get(self, NM(103), SITE(176790)); const Value t269668 = get(t269667, NM(101), SITE(176791)); if (t269668.none()) goto L269665; call(t269668, t269667, nullptr, uint32_t(0)); }); L269665: t269666; });
});
{
(void)({ const Value t269669 = self; ({ const Value t269670[] = {t_111550, light5_111551}; invoke(t269669, NM(193), SITE(176792), t269670, uint32_t(2)); }); });
}
}
return undefined;
}
// hz 164458
Value f19490(Value d_111950, Value here3_111913) { Globals& G = *now_; 
return ({ const Value t270838[] = {Value((1.0 - std::exp(({ double t270839 = ((-3.912) * num(add(Value(G.Z02_5440), d_111950))); (t270839 / num(get(here3_111913, NM(531), SITE(177831)))); }))))}; call(G.clamp4_264, undefined, t270838, uint32_t(1)); });
}
Value w19490(const Call& c) { (void)c; const Value here3_111913 = c.fn->held_()[0]; return Value(f19490(c[0], here3_111913)); }
// function 164745
Value w19529(const Call& c) { (void)c;   const Value base11_112190 = c.fn->held_()[0]; const double m4_112187 = num(c.fn->held_()[1]); const Value f3_112189 = c.fn->held_()[2]; const Value c2_112158 = c.fn->held_()[3]; const Value box11_112159 = c.fn->held_()[4]; const Value K2_112157 = c.fn->held_()[5]; const Value s2_112161 = c.fn->held_()[6]; const Value k_112156 = c.fn->held_()[7];  const Value t271233 = listOf(c[0]); Value a2_112192 = element(t271233, 0.0); Value h4_112193 = element(t271233, 1.0); Value d_112194 = element(t271233, 2.0); Value i_112195 = c[1]; 
Value x_112196 = f19524(a2_112192, box11_112159, K2_112157, s2_112161, k_112156); double y_112197 = ({ double t271234 = (num(base11_112190) - (num(h4_112193) * m4_112187)); (t271234 + (((num(element(get(f3_112189, NM(127), SITE(178164)), 1.0)) - num(d_112194)) * m4_112187) * 0.25)); });
if (truthy(i_112195)) { (void)({ const Value t271235 = c2_112158; ({ const Value t271236[] = {x_112196, Value(y_112197)}; invoke(t271235, NM(276), SITE(178165), t271236, uint32_t(2)); }); });
 } else { (void)({ const Value t271237 = c2_112158; ({ const Value t271238[] = {x_112196, Value(y_112197)}; invoke(t271237, NM(326), SITE(178166), t271238, uint32_t(2)); }); });
 }
return undefined;
}
// thin 164937
Value w19553(const Call& c) { (void)c;     Value x_112277 = c[0]; 
if (truthy(get(x_112277, NM(25), SITE(178244)))) {
{
(void)({ const Value t271359 = TX(14636); set(x_112277, NM(37), t271359, SITE(178245)); t271359; });
(void)({ const double t271360 = 4.0; set(x_112277, NM(25), Value(t271360), SITE(178246)); t271360; });
}
}
return undefined;
}
// slows 165369
Value w19579(const Call& c) { (void)c;     Value q2_112399 = c[0]; 
for (Walk t271604(get(q2_112399, NM(100), SITE(178493))); t271604.next();) { Value b_112400 = t271604.now();
(void)({ const double t271605 = 0.0; set(b_112400, NM(296), Value(t271605), SITE(178494)); t271605; });
}
(void)({ const double t271606 = 0.0; set(q2_112399, NM(203), Value(t271606), SITE(178495)); t271606; });
return Value(function(w19580, "", 2, {q2_112399}, 2));
}
// step 165954
Value w19624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272344 = c[0]; needObject(t272344); Value v_112605 = get(t272344, NM(296), SITE(179263)); Value dt_112606 = get(t272344, NM(2647), SITE(179264)); Value lead_112607 = get(t272344, NM(1138), SITE(179265)); Value t272345 = get(t272344, NM(2027), SITE(179266)); if (t272345.undef()) t272345 = Value(0.0); Value gas_112608 = t272345; Value t272346 = get(t272344, NM(191), SITE(179267)); if (t272346.undef()) t272346 = Value(0.0); Value foot8_112609 = t272346; Value t272347 = get(t272344, NM(2620), SITE(179268)); if (t272347.undef()) t272347 = Value(0.0); Value cruise_112610 = t272347; Value pedal2_112611 = get(t272344, NM(803), SITE(179269)); Value t272348 = get(t272344, NM(2635), SITE(179270)); if (t272348.undef()) t272348 = Value(Jmax(num(foot8_112609), num(get(self, NM(129), SITE(179271))))); Value brakes2_112612 = t272348; Value t272349 = get(t272344, NM(1768), SITE(179272)); if (t272349.undef()) t272349 = Value(0.05); Value late3_112613 = t272349; 
if (!less(dt_112606, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179274))) ? get(self, NM(143), SITE(179273)) : null);
}
(void)({ const Value t272350 = self; ({ const Value t272351[] = {v_112605, dt_112606, ({ const Value t272352 = pedal2_112611; !t272352.none() ? t272352 : get(self, NM(127), SITE(179275)); }), brakes2_112612}; invoke(t272350, NM(2200), SITE(179276), t272351, uint32_t(4)); }); });
Value again4_112614 = get(self, NM(1312), SITE(179277)); Value stop2_112615 = Value(function(w19625, "stop2", 0, {again4_112614, foot8_112609, self}, 2));
Value waits_112616 = ({ const Value t272354 = ({ const Value t272353 = get(self, NM(220), SITE(179278)); !truthy(t272353) ? t272353 : Value(less(get(self, NM(1312), SITE(179279)), Value(0.0), 1)); }); !truthy(t272354) ? t272354 : lead_112607; });
if (((((less(foot8_112609, Value(0.05), 1) || less(gas_112608, Value(0.5), 3)) || (less(v_112605, Value(0.5), 0) && !truthy(waits_112616))) || (less(v_112605, Value((truthy(get(self, NM(220), SITE(179280))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t272356; t272356 = ({ const Value t272357 = lead_112607; if (t272357.none()) goto L272355; get(t272357, NM(621), SITE(179281)); }); L272355: t272356; })))) || !truthy(lead_112607))) {
return (truthy(get(self, NM(220), SITE(179284))) ? (less(foot8_112609, Value(0.05), 1) ? ({ ({ const double t272358 = 0.0; set(self, NM(1312), Value(t272358), SITE(179282)); t272358; }); ({ const Value t272359 = self; invoke(t272359, NM(530), SITE(179283), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112615, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112617 = (num(v_112605) - num(get(lead_112607, NM(296), SITE(179285)))); double air_112618 = Jmax(4.0, (2.5 + (num(v_112605) * 1.5))); Value d_112619 = get(lead_112607, NM(550), SITE(179286)); double from4_112620 = ((air_112618 + (Jmax(0.0, rel_112617) * 3.2)) + ((rel_112617 * rel_112617) / 5.0));
if (!truthy(get(self, NM(220), SITE(179287)))) {
{
if (((!(less(gas_112608, Value(0.05), 1) || less(cruise_112610, Value(0.0), 1)) || ((rel_112617 < 0.3) && less(d_112619, Value(((num(v_112605) * 0.8) + 2.0)), 1))) || less(d_112619, Value(from4_112620), 1))) {
return null;
}
(void)({ const bool t272360 = true; set(self, NM(220), Value(t272360), SITE(179288)); t272360; });
(void)({ const Value t272361 = cruise_112610; set(self, NM(1312), t272361, SITE(179289)); t272361; });
(void)({ const double t272362 = Jmax(num(v_112605), (num(cruise_112610) / 3.6)); set(self, NM(1517), Value(t272362), SITE(179290)); t272362; });
(void)({ const Value t272364 = (less(gas_112608, Value(0.05), 1) ? gas_112608 : Value(Jmin(0.3, num(({ const Value t272363 = pedal2_112611; !t272363.none() ? t272363 : Value(0.15); }))))); set(self, NM(127), t272364, SITE(179291)); t272364; });
(void)({ const Value t272368 = ({ Value t272367 = get(self, NM(127), SITE(179292)); add(t272367, ({ const Value t272365[] = {Value(({ double t272366 = (num(get(self, NM(4198), SITE(179293))) * 0.8); (t272366 / num(get(self, NM(3122), SITE(179294)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp30_5496, undefined, t272365, uint32_t(3)); })); }); set(self, NM(495), t272368, SITE(179295)); t272368; });
(void)({ const double t272369 = 0.0; set(self, NM(129), Value(t272369), SITE(179296)); t272369; });
if (less(cruise_112610, Value(0.0), 1)) {
{
(void)({ const Value t272370 = listed({TX(5219)}); set(self, NM(2204), t272370, SITE(179297)); t272370; });
}
}
}
} else {
if ((less(d_112619, Value(Jmax(((air_112618 * 1.7) + 6.0), (from4_112620 + 12.0))), 1) || (!truthy(get(self, NM(1312), SITE(179298))) && less(gas_112608, Value(0.05), 0)))) {
return call(stop2_112615, undefined, nullptr, uint32_t(0));
}
}
double need3_112621 = ((rel_112617 > 0.0) ? ((rel_112617 * rel_112617) / (2.0 * Jmax(0.5, (num(d_112619) - 2.5)))) : 0.0); double soon2_112622 = (rel_112617 + (num(get(self, NM(60), SITE(179299))) * num(late3_112613))); double P15_112623 = Jmin(0.3, (1.3 / num(get(self, NM(3122), SITE(179300))))); Value hold4_112624 = ({ const Value t272371[] = {Value(({ double t272372 = ((-num(get(self, NM(4198), SITE(179301)))) * 0.8); (t272372 / num(get(self, NM(3122), SITE(179302)))); })), Value(0.0), Value(0.35)}; call(G.clamp30_5496, undefined, t272371, uint32_t(3)); }); Value a2_112625 = ({ const Value t272373[] = {Value((((num(d_112619) - air_112618) * 0.16) - (soon2_112622 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp30_5496, undefined, t272373, uint32_t(3)); }); Value want_112626 = ((need3_112621 > 1.4) ? Value((-Jmin(7.0, (need3_112621 * 1.15)))) : a2_112625); double slow5_112627 = (num(get(self, NM(4198), SITE(179303))) - num(want_112626));
if ((less(want_112626, Value((-0.5)), 0) || (((slow5_112627 > 0.1) && less(get(self, NM(127), SITE(179304)), Value(0.005), 0)) && less(want_112626, Value(0.0), 0)))) {
{
(void)({ const Value t272374 = self; const Value t272376 = get(t272374, NM(129), SITE(179305)); const Value t272377 = add(t272376, ({ const Value t272378[] = {Value(({ Value t272380 = ({ const Value t272379[] = {Value(Jmax((((-num(want_112626)) - 0.4) * 0.1), (slow5_112627 * 0.1)))}; call(G.clamp30_5496, undefined, t272379, uint32_t(1)); }); (num(t272380) - num(get(self, NM(129), SITE(179306)))); })), Value(((-num(dt_112606)) * 1.6)), Value((num(dt_112606) * ((need3_112621 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp30_5496, undefined, t272378, uint32_t(3)); })); set(t272374, NM(129), t272377, SITE(179307)); t272377; });
(void)({ const double t272382 = Jmax(0.0, ({ Value t272381 = get(self, NM(127), SITE(179308)); (num(t272381) - (num(dt_112606) * 2.5)); })); set(self, NM(127), Value(t272382), SITE(179309)); t272382; });
(void)({ const double t272384 = Jmax(0.0, ({ Value t272383 = get(self, NM(495), SITE(179310)); (num(t272383) - (num(dt_112606) * 0.25)); })); set(self, NM(495), Value(t272384), SITE(179311)); t272384; });
}
} else {
{
(void)({ const double t272386 = Jmax(0.0, ({ Value t272385 = get(self, NM(129), SITE(179312)); (num(t272385) - (num(dt_112606) * 1.6)); })); set(self, NM(129), Value(t272386), SITE(179313)); t272386; });
(void)({ const Value t272389 = ({ const Value t272387[] = {({ Value t272388 = get(self, NM(495), SITE(179314)); add(t272388, Value((((num(want_112626) * num(dt_112606)) * P15_112623) * 0.3))); }), Value((-num(hold4_112624))), Value(0.5)}; call(G.clamp30_5496, undefined, t272387, uint32_t(3)); }); set(self, NM(495), t272389, SITE(179315)); t272389; });
Value g_112629 = ({ const Value t272390[] = {({ Value t272391 = add(hold4_112624, get(self, NM(495), SITE(179316))); add(t272391, Value((num(want_112626) * P15_112623))); }), Value(0.0), Value((truthy(get(self, NM(1312), SITE(179317))) ? 0.6 : Jmax(num(gas_112608), 0.05)))}; call(G.clamp30_5496, undefined, t272390, uint32_t(3)); });
(void)({ const Value t272392 = self; const Value t272394 = get(t272392, NM(127), SITE(179318)); const Value t272395 = add(t272394, ({ const Value t272396[] = {Value((num(g_112629) - num(get(self, NM(127), SITE(179319))))), Value(((-num(dt_112606)) * 1.8)), Value((num(dt_112606) * Jmax(0.15, (P15_112623 * 4.1))))}; call(G.clamp30_5496, undefined, t272396, uint32_t(3)); })); set(t272392, NM(127), t272395, SITE(179320)); t272395; });
}
}
if (truthy(({ const Value t272398 = ({ const Value t272397 = waits_112616; !truthy(t272397) ? t272397 : Value(less(get(lead_112607, NM(296), SITE(179321)), Value(1.0), 0)); }); !truthy(t272398) ? t272398 : Value(((less(v_112605, Value(4.0), 0) && less(d_112619, Value(7.0), 0)) || (less(v_112605, Value(0.3), 0) && less(d_112619, Value(14.0), 0)))); }))) {
{
Value p_112630 = (less(v_112605, Value(0.3), 0) ? Value(0.35) : ({ const Value t272399[] = {Value((0.12 + ((6.5 - num(d_112619)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp30_5496, undefined, t272399, uint32_t(3)); }));
(void)({ const double t272402 = ({ Value t272401 = get(self, NM(129), SITE(179322)); Jmax(num(t272401), Jmin(num(p_112630), num(({ Value t272400 = get(self, NM(129), SITE(179323)); add(t272400, Value((num(dt_112606) * 2.0))); })))); }); set(self, NM(129), Value(t272402), SITE(179324)); t272402; });
(void)({ const double t272404 = ({ const double t272403 = 0.0; set(self, NM(495), Value(t272403), SITE(179325)); t272403; }); set(self, NM(127), Value(t272404), SITE(179326)); t272404; });
}
}
Value act5_112628 = ({ const Value t272405 = get(self, NM(2204), SITE(179327)); truthy(t272405) ? t272405 : Value(array()); });
(void)({ const Value t272406 = null; set(self, NM(2204), t272406, SITE(179328)); t272406; });
return ({ const Value t272407 = made(SHAPE(2705), {get(self, NM(129), SITE(179329)), get(self, NM(127), SITE(179330)), Value(true), act5_112628}); set(self, NM(143), t272407, SITE(179331)); t272407; });
}
// leave 166601
Value w19681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112881 = get(self, NM(790), SITE(180076));
if (!truthy(T6_112881)) {
return undefined;
}
(void)eraseName(T6_112881, NM(2536));
(void)eraseName(T6_112881, NM(681));
Value H7_112882 = get(T6_112881, NM(1516), SITE(180077)); Value far8_112883 = ({ const Value t273146 = ({ const Value t273144 = ({ const Value t273143 = get(get(self, NM(150), SITE(180078)), NM(735), SITE(180079)); !truthy(t273143) ? t273143 : Value(!truthy(get(get(self, NM(3860), SITE(180080)), NM(2539), SITE(180081)))); }); !truthy(t273144) ? t273144 : get(T6_112881, NM(732), SITE(180082)); }); !truthy(t273146) ? t273146 : Value(({ Value t273145 = get(T6_112881, NM(143), SITE(180083)); less(t273145, Value((num(get(get(T6_112881, NM(732), SITE(180084)), NM(126), SITE(180085))) - 0.45)), 1); })); });
(void)({ const Value t273147 = null; set(T6_112881, NM(756), t273147, SITE(180086)); t273147; });
if (truthy(get(get(self, NM(3860), SITE(180087)), NM(2216), SITE(180088)))) {
(void)({ const double t273148 = 0.0; set(get(get(self, NM(3860), SITE(180089)), NM(2216), SITE(180090)), NM(1179), Value(t273148), SITE(180091)); t273148; });
}
(void)({ Value t273150; t273150 = ({ const Value t273151 = get(self, NM(234), SITE(180092)); if (t273151.none()) goto L273149; invoke(t273151, NM(1144), SITE(180093), nullptr, uint32_t(0)); }); L273149: t273150; });
(void)({ const Value t273152 = null; set(self, NM(234), t273152, SITE(180094)); t273152; });
(void)({ const double t273154 = (truthy(get(get(self, NM(150), SITE(180097)), NM(735), SITE(180098))) ? ({ Value t273153 = get(get(self, NM(150), SITE(180095)), NM(850), SITE(180096)); (num(t273153) / G.LANE_288); }) : 0.0); set(T6_112881, NM(1588), Value(t273154), SITE(180099)); t273154; });
(void)({ const double t273155 = 0.0; set(T6_112881, NM(3022), Value(t273155), SITE(180100)); t273155; });
(void)({ const bool t273157 = ({ const bool t273156 = false; set(H7_112882, NM(3019), Value(t273156), SITE(180101)); t273156; }); set(H7_112882, NM(2076), Value(t273157), SITE(180102)); t273157; });
(void)({ const Value t273158 = null; set(self, NM(790), t273158, SITE(180103)); t273158; });
(void)({ const Value t273161 = (truthy(far8_112883) ? Value(Jround(Jmax(0.0, ({ double t273160 = (num(get(get(T6_112881, NM(732), SITE(180104)), NM(302), SITE(180105))) - 1.0); Jmin(t273160, ({ Value t273159 = get(T6_112881, NM(143), SITE(180106)); (num(t273159) - num(get(get(T6_112881, NM(732), SITE(180107)), NM(126), SITE(180108)))); })); })))) : null); set(H7_112882, NM(152), t273161, SITE(180109)); t273161; });
(void)({ Value t273165 = get(T6_112881, NM(1516), SITE(180112)); ({ const double t273164 = Jmax(0.0, ({ double t273163 = (num(({ const Value t273162 = get(T6_112881, NM(1513), SITE(180110)); truthy(t273162) ? t273162 : Value(1.0); })) - 1.0); Jmin(t273163, Jround(num(get(T6_112881, NM(143), SITE(180111))))); })); set(t273165, NM(117), Value(t273164), SITE(180113)); t273164; }); });
(void)({ const double t273166 = (less(get(T6_112881, NM(143), SITE(180114)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_112881, NM(1931), Value(t273166), SITE(180115)); t273166; });
(void)({ const bool t273167 = less(get(T6_112881, NM(143), SITE(180116)), Value(0.5), 1); set(T6_112881, NM(12), Value(t273167), SITE(180117)); t273167; });
if (truthy(far8_112883)) {
(void)({ const bool t273168 = true; set(T6_112881, NM(1892), Value(t273168), SITE(180118)); t273168; });
}
return undefined;
}
// clamp34 167037
Value w19703(const Call& c) { (void)c;     Value x_113067 = c[0]; Value t273905 = c[1]; if (t273905.undef()) t273905 = Value(0.0); Value a2_113068 = t273905; Value t273906 = c[2]; if (t273906.undef()) t273906 = Value(1.0); Value b_113069 = t273906; 
return (less(x_113067, a2_113068, 0) ? a2_113068 : (less(x_113067, b_113069, 1) ? b_113069 : x_113067));
}
// peak3 168427
Value f19842(Value X_113679, Value y2_113680, Value x_113515, Value soft9_113540) { 
(void)f19840(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_113679, y2_113680, x_113515, soft9_113540);
(void)f19840(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_113679, y2_113680, x_113515, soft9_113540);
return undefined;
}
Value w19842(const Call& c) { (void)c; const Value x_113515 = c.fn->held_()[0]; const Value soft9_113540 = c.fn->held_()[1]; return Value(f19842(c[0], c[1], x_113515, soft9_113540)); }
// function 168645
Value w19872(const Call& c) { (void)c;     Value q2_113781 = c[0]; 
return listed({element(q2_113781, 0.0), element(q2_113781, 1.0), element(q2_113781, 3.0), element(q2_113781, 4.0)});
}
// function 169139
Value w19920(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113992 = c[0]; 
if (truthy(get(self, NM(4028), SITE(184392)))) {
{
(void)({ const Value t277098 = e_113992; invoke(t277098, NM(3907), SITE(184393), nullptr, uint32_t(0)); });
(void)({ const Value t277099 = e_113992; invoke(t277099, NM(2573), SITE(184394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169268
Value w19940(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_114026 = c[0]; 
return ({ const Value t277237 = ({ Value t277236 = get(self, NM(4277), SITE(184539)); element(t277236, get(self, NM(2139), SITE(184540))); }); ({ const Value t277238[] = {glue({TX(14835), element(q2_114026, 0.0), TX(14271)})}; invoke(t277237, NM(2585), SITE(184541), t277238, uint32_t(1)); }); });
}
// function 169726
Value w19981(const Call& c) { (void)c;     Value c2_114246 = c[0]; 
return ({ const Value t277777 = c2_114246; ({ const Value t277778[] = {TX(975)}; invoke(t277777, NM(202), SITE(184997), t277778, uint32_t(1)); }); });
}
// tease 171894
Value w20146(const Call& c) { (void)c;      
return TX(15092);
}
// log 172061
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value x_114846 = c[0]; 
return glue({TX(15332), (truthy(get(get(x_114846, NM(116), SITE(187003)), NM(4321), SITE(187004))) ? TX(15333) : glue({TX(15334), G.FOOT4_5682, TX(15335)})), TX(15336)});
}
// ask 172161
Value w20230(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15421), listed({listed({TX(3231), TX(15422), glue({({ const Value t279595[] = {G.FOOT4_5682}; call(G.cap2_5684, undefined, t279595, uint32_t(1)); }), TX(2883)})}), listed({TX(2680), TX(15218), TX(15423)})})});
}
// function 172583
Value w20348(const Call& c) { (void)c;     Value x_114988 = c[0]; 
return Value(less(get(x_114988, NM(126), SITE(187218)), Value(40.0), 0));
}
// tyreName 173242
Value w20422(const Call& c) { Globals& G = *now_; (void)c;     Value i_115100 = c[0]; Value t_115101 = c[1]; 
return ((equal(i_115100, Value(14.0)) && equal(t_115101, TX(3357))) ? TX(15916) : get(element(G.TYRES2_5758, t_115101), NM(91), SITE(187324)));
}
// has8 173417
Value w20448(const Call& c) { (void)c;     Value car3_115141 = c[0]; Value f3_115142 = c[1]; 
return ({ const Value t279885 = get(car3_115141, NM(2146), SITE(187375)); ({ const Value t279886[] = {Value(function(w20449, "", 1, {f3_115142}, 2))}; invoke(t279885, NM(73), SITE(187376), t279886, uint32_t(1)); }); });
}
// mixWear 173474
Value w20463(const Call& c) { (void)c;     Value car3_115176 = c[0]; 
return Value((!truthy(get(car3_115176, NM(829), SITE(187423))) ? 1.0 : (!truthy(get(get(car3_115176, NM(829), SITE(187421)), NM(1332), SITE(187422))) ? 1.6 : (equal(get(get(car3_115176, NM(829), SITE(187419)), NM(152), SITE(187420)), TX(15139)) ? 1.35 : 0.8))));
}
// groundOf 173479
Value w20467(const Call& c) { (void)c;     Value e_115184 = c[0]; 
return (truthy(({ Value t279958; t279958 = ({ const Value t279959 = e_115184; if (t279959.none()) goto L279957; get(t279959, NM(754), SITE(187438)); }); L279957: t279958; })) ? TX(14617) : ({ const Value t279956 = ({ Value t279951; t279951 = ({ const Value t279952 = e_115184; if (t279952.none()) goto L279950; get(t279952, NM(640), SITE(187436)); }); L279950: t279951; }); truthy(t279956) ? t279956 : (truthy(({ Value t279954; t279954 = ({ const Value t279955 = e_115184; if (t279955.none()) goto L279953; get(t279955, NM(57), SITE(187437)); }); L279953: t279954; })) ? TX(3991) : TX(2)); }));
}
// noRuns 173503
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115216 = c[0]; Value t280017 = c[1]; if (t280017.undef()) t280017 = Value(2.0); Value dist_115217 = t280017; Value t280018 = c[2]; if (t280018.undef()) t280018 = TX(2); Value ground8_115218 = t280018; 
Value l_115219 = ({ const Value t280023 = ({ const Value t280022 = ({ Value t280020; t280020 = ({ const Value t280021 = car3_115216; if (t280021.none()) goto L280019; get(t280021, NM(2103), SITE(187475)); }); L280019: t280020; }); truthy(t280022) ? t280022 : Value(array()); }); ({ const Value t280024[] = {Value(function(w20481, "", 1, {}, 2))}; invoke(t280023, NM(70), SITE(187476), t280024, uint32_t(1)); }); }); Value same_115220 = ({ const Value t280025 = l_115219; ({ const Value t280026[] = {Value(function(w20482, "", 1, {dist_115217}, 2))}; invoke(t280025, NM(70), SITE(187477), t280026, uint32_t(1)); }); }); Value here3_115221 = ({ const Value t280027 = same_115220; ({ const Value t280028[] = {Value(function(w20483, "", 1, {ground8_115218}, 2))}; invoke(t280027, NM(70), SITE(187478), t280028, uint32_t(1)); }); });
if (!truthy(lengthOf(l_115219, SITE(187479)))) {
return glue({TX(15924), ({ const Value t280029[] = {({ Value t280031; t280031 = ({ const Value t280032 = car3_115216; if (t280032.none()) goto L280030; get(t280032, NM(495), SITE(187480)); }); L280030: t280031; })}; call(G.ride5_5754, undefined, t280029, uint32_t(1)); }), TX(15925)});
}
if (!truthy(lengthOf(same_115220, SITE(187481)))) {
return glue({TX(15926), element(G.OVER6_5837, dist_115217), TX(2883)});
}
if (!truthy(lengthOf(here3_115221, SITE(187482)))) {
return (equal(ground8_115218, TX(14617)) ? TX(15927) : TX(15928));
}
return (truthy(({ const Value t280033 = here3_115221; ({ const Value t280034[] = {Value(function(w20484, "", 1, {}, 2))}; invoke(t280033, NM(73), SITE(187483), t280034, uint32_t(1)); }); })) ? TX(15929) : TX(15930));
}
// q4 173877
Value w20536(const Call& c) { (void)c;     Value q2_115313 = c[0]; 
return Value(equal(get(q2_115313, NM(152), SITE(187609)), TX(2743)));
}
// function 174224
Value w20667(const Call& c) { (void)c;     Value x_115447 = c[0]; 
return get(x_115447, NM(116), SITE(187820));
}
// way 176157
Value w20838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115882 = c[0]; Value ref_115883 = c[1]; 
return ({ const Value t281938 = ({ const Value t281934 = G.WAY6_5995; ({ const Value t281935[] = {s2_115882, ref_115883}; invoke(t281934, NM(2139), SITE(189004), t281935, uint32_t(2)); }); }); truthy(t281938) ? t281938 : ({ const Value t281936 = G.V4_5993; ({ const Value t281937[] = {s2_115882}; invoke(t281936, NM(2135), SITE(189005), t281937, uint32_t(1)); }); }); });
}
// function 176168
Value w20845(const Call& c) { (void)c;   const Value day17_115897 = c.fn->held_()[0];  Value x_115901 = c[0]; 
return Value(equal(get(get(x_115901, NM(806), SITE(189150)), NM(576), SITE(189151)), day17_115897));
}
// function 176258
Value w20892(const Call& c) { (void)c;   const Value o_115999 = c.fn->held_()[0];  Value x_116005 = c[0]; 
return Value((!truthy(get(o_115999, NM(2395), SITE(189693))) || !truthy(({ const Value t282615 = x_116005; ({ const Value t282616[] = {TX(16501)}; invoke(t282615, NM(201), SITE(189694), t282616, uint32_t(1)); }); }))));
}
// garage 176260
Value w20900(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116015 = c[0]; Value id_116016 = c[1]; 
Value g_116017 = Value(array());
if ((looseEqual(id_116016, null) || !truthy(({ const Value t282624[] = {s2_116015, id_116016}; call(G.own8_5843, undefined, t282624, uint32_t(2)); })))) {
{
for (Walk t282625(get(s2_116015, NM(1512), SITE(189696))); t282625.next();) { Value c3_116027 = t282625.now();
(void)({ const Value t282626 = g_116017; ({ const Value t282627[] = {made(SHAPE(2880), {TX(2743), get(c3_116027, NM(495), SITE(189697)), ({ const Value t282628[] = {s2_116015, c3_116027}; call(G.asLeft_5991, undefined, t282628, uint32_t(2)); }), ({ const Value t282629[] = {get(c3_116027, NM(495), SITE(189698))}; call(G.ours2_5748, undefined, t282629, uint32_t(1)); }), ({ const Value t282630[] = {c3_116027}; call(G.coatOf2_5818, undefined, t282630, uint32_t(1)); }), (({ Value t282635 = get(c3_116027, NM(143), SITE(189711)); less(t282635, ({ const Value t282634[] = {s2_116015}; call(G.stamp2_5842, undefined, t282634, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t282632 = ({ const Value t282631 = get(c3_116027, NM(1952), SITE(189699)); !truthy(t282631) ? t282631 : Value(!truthy(get(c3_116027, NM(293), SITE(189700)))); }); !truthy(t282632) ? t282632 : Value(!truthy(get(c3_116027, NM(1625), SITE(189701)))); })) ? TX(16502) : TX(3949)) : (truthy(get(c3_116027, NM(2147), SITE(189710))) ? TX(3950) : (truthy(get(c3_116027, NM(2160), SITE(189709))) ? ((less(get(c3_116027, NM(2001), SITE(189702)), Value(0.0), 1) && less(get(c3_116027, NM(2008), SITE(189703)), Value(0.0), 1)) ? TX(16503) : TX(16504)) : glue({get(({ Value t282633 = G.CARS6_5739; element(t282633, get(c3_116027, NM(495), SITE(189704))); }), NM(678), SITE(189705)), TX(3038), (truthy(get(c3_116027, NM(293), SITE(189708))) ? glue({get(c3_116027, NM(293), SITE(189706)), TX(3774), (less(get(c3_116027, NM(293), SITE(189707)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16505)), TX(16506)})))), listed({({ const Value t282636[] = {TX(16507), (equal(({ Value t282638; t282638 = ({ const Value t282639 = get(c3_116027, NM(2147), SITE(189714)); if (t282639.none()) goto L282637; get(t282639, NM(478), SITE(189715)); }); L282637: t282638; }), TX(3019)) ? listed({TX(1563), Value(toStr(get(c3_116027, NM(80), SITE(189712))))}) : listed({TX(637), get(c3_116027, NM(80), SITE(189713))}))}; call(G.go_5986, undefined, t282636, uint32_t(2)); })})})}; invoke(t282626, NM(2), SITE(189716), t282627, uint32_t(1)); }); });
}
(void)({ const Value t282640 = g_116017; ({ const Value t282641[] = {made(SHAPE(2881), {Value(1.0), TX(16508), ({ const Value t282650 = ({ const Value t282648 = ({ const Value t282646 = ({ const Value t282644 = ({ const Value t282642 = global(NM(50), SITE(189717)); ({ const Value t282643[] = {G.GEAR_5844}; invoke(t282642, NM(112), SITE(189718), t282643, uint32_t(1)); }); }); ({ const Value t282645[] = {Value(function(w20901, "", 1, {s2_116015}, 2))}; invoke(t282644, NM(70), SITE(189719), t282645, uint32_t(1)); }); }); ({ const Value t282647[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t282646, NM(16), SITE(189720), t282647, uint32_t(1)); }); }); ({ const Value t282649[] = {TX(2834)}; invoke(t282648, NM(17), SITE(189721), t282649, uint32_t(1)); }); }); truthy(t282650) ? t282650 : TX(16509); }), ({ const Value t282655 = ({ const Value t282653 = ({ const Value t282651 = global(NM(50), SITE(189722)); ({ const Value t282652[] = {G.GEAR_5844}; invoke(t282651, NM(112), SITE(189723), t282652, uint32_t(1)); }); }); ({ const Value t282654[] = {Value(function(w20903, "", 1, {s2_116015}, 2))}; invoke(t282653, NM(70), SITE(189724), t282654, uint32_t(1)); }); }); ({ const Value t282656[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t282655, NM(16), SITE(189725), t282656, uint32_t(1)); }); })})}; invoke(t282640, NM(2), SITE(189726), t282641, uint32_t(1)); }); });
(void)({ const Value t282657 = g_116017; ({ Arr* t282658 = array(1); spread(t282658, ({ const Value t282659 = G.W8_5994; ({ const Value t282660[] = {s2_116015}; invoke(t282659, NM(1085), SITE(189727), t282660, uint32_t(1)); }); })); const Value t282658r = invoke(t282657, NM(2), SITE(189728), t282658->a, uint32_t(t282658->n)); keep(t282658); t282658r; }); });
if (!truthy(lengthOf(get(s2_116015, NM(1512), SITE(189729)), SITE(189730)))) {
(void)({ const Value t282661 = g_116017; ({ const Value t282662[] = {made(SHAPE(850), {TX(16510), TX(16511), listed({({ const Value t282663[] = {TX(16360), listed({TX(3945)})}; call(G.go_5986, undefined, t282663, uint32_t(2)); })})})}; invoke(t282661, NM(1185), SITE(189731), t282662, uint32_t(1)); }); });
}
return made(SHAPE(2882), {TX(637), TX(16512), g_116017, G.SCREENS_5988});
}
}
if (truthy(get(({ const Value t282664[] = {s2_116015, id_116016}; call(G.own8_5843, undefined, t282664, uint32_t(2)); }), NM(2160), SITE(189732)))) {
return ({ const Value t282665 = G.W8_5994; ({ const Value t282666[] = {s2_116015, ({ const Value t282667[] = {s2_116015, id_116016}; call(G.own8_5843, undefined, t282667, uint32_t(2)); })}; invoke(t282665, NM(2140), SITE(189733), t282666, uint32_t(2)); }); });
}
if (equal(({ Value t282669; t282669 = ({ const Value t282671 = get(({ const Value t282670[] = {s2_116015, id_116016}; call(G.own8_5843, undefined, t282670, uint32_t(2)); }), NM(2147), SITE(189734)); if (t282671.none()) goto L282668; get(t282671, NM(478), SITE(189735)); }); L282668: t282669; }), TX(3019))) {
return ({ const Value t282672 = G.W8_5994; ({ const Value t282673[] = {s2_116015, Value(toStr(id_116016))}; invoke(t282672, NM(2139), SITE(189736), t282673, uint32_t(2)); }); });
}
Value c2_116018 = ({ const Value t282674[] = {s2_116015, id_116016}; call(G.own8_5843, undefined, t282674, uint32_t(2)); }); Value k_116019 = ({ Value t282675 = G.CARS6_5739; element(t282675, get(c2_116018, NM(495), SITE(189737))); }); Value heard_116020 = ({ const Value t282676 = get(c2_116018, NM(2146), SITE(189738)); ({ const Value t282677[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t282676, NM(70), SITE(189739), t282677, uint32_t(1)); }); }); bool away3_116021 = ({ Value t282679 = get(c2_116018, NM(143), SITE(189740)); less(t282679, ({ const Value t282678[] = {s2_116015}; call(G.stamp2_5842, undefined, t282678, uint32_t(1)); }), 1); }); Value gone2_116022 = (away3_116021 ? ({ const Value t282680[] = {s2_116015, c2_116018}; call(G.whoHas_5992, undefined, t282680, uint32_t(2)); }) : (truthy(get(c2_116018, NM(2147), SITE(189741))) ? TX(3287) : TX(2))); Value jobs_116023 = ({ const Value t282686 = ({ Arr* t282681 = array(8); spread(t282681, ({ const Value t282684 = ({ const Value t282682 = heard_116020; ({ const Value t282683[] = {Value(function(w20906, "", 1, {}, 2))}; invoke(t282682, NM(70), SITE(189742), t282683, uint32_t(1)); }); }); ({ const Value t282685[] = {Value(function(w20907, "", 1, {}, 2))}; invoke(t282684, NM(16), SITE(189743), t282685, uint32_t(1)); }); })); t282681->push(TX(3527)); t282681->push(TX(3518)); t282681->push(TX(3517)); t282681->push(TX(178)); t282681->push(TX(3006)); spread(t282681, (truthy(get(k_116019, NM(2150), SITE(189744))) ? listed({TX(2875)}) : Value(array()))); spread(t282681, (less(get(c2_116018, NM(6), SITE(189745)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t282681}; }); ({ const Value t282687[] = {Value(function(w20908, "", 1, {c2_116018, k_116019}, 2))}; invoke(t282686, NM(70), SITE(189746), t282687, uint32_t(1)); }); });
(void)({ const Value t282688 = g_116017; ({ const Value t282689[] = {made(SHAPE(850), {TX(16458), (truthy(lengthOf(heard_116020, SITE(189750))) ? ({ const Value t282692 = ({ const Value t282690 = heard_116020; ({ const Value t282691[] = {Value(function(w20909, "", 1, {s2_116015, c2_116018}, 2))}; invoke(t282690, NM(16), SITE(189747), t282691, uint32_t(1)); }); }); ({ const Value t282693[] = {TX(67)}; invoke(t282692, NM(17), SITE(189748), t282693, uint32_t(1)); }); }) : (truthy(get(c2_116018, NM(2155), SITE(189749))) ? TX(16513) : TX(16514))), listed({({ const Value t282694[] = {TX(16515), listed({TX(625), get(c2_116018, NM(80), SITE(189751))}), made(SHAPE(856), {Value(1.0), (less(({ const Value t282695 = get(c2_116018, NM(2200), SITE(189752)); truthy(t282695) ? t282695 : Value(0.0); }), Value(70.0), 3) ? TX(16516) : TX(16517)), gone2_116022})}; call(G.ch_5985, undefined, t282694, uint32_t(3)); }), ({ const Value t282696[] = {TX(16518), listed({TX(2582), get(c2_116018, NM(80), SITE(189753)), TX(3158)}), made(SHAPE(855), {Value(50.0), TX(16519), gone2_116022})}; call(G.ch_5985, undefined, t282696, uint32_t(3)); }), ({ const Value t282697[] = {TX(16520), listed({TX(2582), get(c2_116018, NM(80), SITE(189754)), TX(3160)}), made(SHAPE(855), {Value(140.0), TX(16521), gone2_116022})}; call(G.ch_5985, undefined, t282697, uint32_t(3)); }), ({ const Value t282698[] = {TX(3176), listed({TX(3010), get(c2_116018, NM(80), SITE(189755))}), made(SHAPE(858), {Value(200.0), Value(1.0), glue({TX(16522), (truthy(get(k_116019, NM(2150), SITE(189756))) ? TX(16523) : TX(16524)), TX(16525)}), (truthy(({ const Value t282699[] = {s2_116015, c2_116018}; call(G.ready6_5840, undefined, t282699, uint32_t(2)); })) ? TX(2) : (away3_116021 ? gone2_116022 : TX(3421)))})}; call(G.ch_5985, undefined, t282698, uint32_t(3)); })})})}; invoke(t282688, NM(2), SITE(189757), t282689, uint32_t(1)); }); });
if (truthy(({ const Value t282702 = ({ const Value t282700[] = {s2_116015, c2_116018}; call(G.ready6_5840, undefined, t282700, uint32_t(2)); }); !truthy(t282702) ? t282702 : ({ const Value t282701[] = {get(c2_116018, NM(495), SITE(189758))}; call(G.roadable_5815, undefined, t282701, uint32_t(1)); }); }))) {
(void)({ const Value t282703 = g_116017; ({ const Value t282704[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2883), {TX(3174), listed({TX(3062), get(c2_116018, NM(80), SITE(189759))}), (less(get(c2_116018, NM(1625), SITE(189761)), Value(800.0), 0) ? glue({TX(16526), ({ const Value t282705[] = {get(c2_116018, NM(495), SITE(189760)), TX(3533), TX(3534)}; call(G.by2_5756, undefined, t282705, uint32_t(3)); }), TX(16527)}) : TX(16528))})})})}; invoke(t282703, NM(2), SITE(189762), t282704, uint32_t(1)); }); });
}
if (truthy(get(c2_116018, NM(2147), SITE(189763)))) {
(void)({ const Value t282706 = g_116017; ({ const Value t282707[] = {made(SHAPE(850), {TX(3147), glue({get(({ const Value t282708[] = {get(get(c2_116018, NM(2147), SITE(189764)), NM(478), SITE(189765)), get(c2_116018, NM(495), SITE(189766))}; call(G.jobOf_5772, undefined, t282708, uint32_t(2)); }), NM(91), SITE(189767)), TX(3038), get(get(c2_116018, NM(2147), SITE(189768)), NM(12), SITE(189769)), TX(3222), (less(get(get(c2_116018, NM(2147), SITE(189770)), NM(12), SITE(189771)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), listed({({ const Value t282709[] = {TX(3138), listed({TX(3139), get(c2_116018, NM(80), SITE(189772))}), made(SHAPE(2884), {Value(1.0)})}; call(G.ch_5985, undefined, t282709, uint32_t(3)); })})})}; invoke(t282706, NM(2), SITE(189773), t282707, uint32_t(1)); }); });
}
(void)({ const Value t282710 = g_116017; ({ Arr* t282711 = array(1); spread(t282711, ({ const Value t282712 = G.W8_5994; ({ const Value t282713[] = {s2_116015, c2_116018}; invoke(t282712, NM(1078), SITE(189774), t282713, uint32_t(2)); }); })); const Value t282711r = invoke(t282710, NM(2), SITE(189775), t282711->a, uint32_t(t282711->n)); keep(t282711); t282711r; }); });
for (Walk t282714(jobs_116023); t282714.next();) { Value j_116037 = t282714.now();
{
Value w_116038 = ({ const Value t282719 = ({ const Value t282717 = ({ const Value t282715 = global(NM(50), SITE(189776)); ({ const Value t282716[] = {G.HANDS_5773}; invoke(t282715, NM(112), SITE(189777), t282716, uint32_t(1)); }); }); ({ const Value t282718[] = {Value(function(w20910, "", 1, {s2_116015, c2_116018, j_116037}, 2))}; invoke(t282717, NM(16), SITE(189778), t282718, uint32_t(1)); }); }); ({ const Value t282720[] = {Value(function(w20911, "", 1, {}, 2))}; invoke(t282719, NM(70), SITE(189779), t282720, uint32_t(1)); }); });
(void)({ const Value t282721 = g_116017; ({ const Value t282722[] = {made(SHAPE(2885), {Value(1.0), glue({TX(16529), ({ const Value t282723[] = {({ const Value t282724 = global(NM(14), SITE(189780)); ({ Arr* t282725 = array(1); spread(t282725, ({ const Value t282726 = w_116038; ({ const Value t282727[] = {Value(function(w20912, "", 1, {}, 2))}; invoke(t282726, NM(16), SITE(189781), t282727, uint32_t(1)); }); })); const Value t282725r = invoke(t282724, NM(134), SITE(189782), t282725->a, uint32_t(t282725->n)); keep(t282725); t282725r; }); })}; call(G.money_5728, undefined, t282723, uint32_t(1)); })}), get(({ const Value t282728[] = {j_116037, get(c2_116018, NM(495), SITE(189783))}; call(G.jobOf_5772, undefined, t282728, uint32_t(2)); }), NM(91), SITE(189784)), glue({(truthy(element(G.JOBS_5909, j_116037)) ? get(({ const Value t282729[] = {j_116037, get(c2_116018, NM(495), SITE(189785))}; call(G.jobOf_5772, undefined, t282729, uint32_t(2)); }), NM(1834), SITE(189786)) : ({ const Value t282734 = ({ const Value t282732 = listed({get(({ const Value t282730[] = {j_116037, get(c2_116018, NM(495), SITE(189787))}; call(G.faultOf_5771, undefined, t282730, uint32_t(2)); }), NM(186), SITE(189788)), get(({ const Value t282731[] = {j_116037, get(c2_116018, NM(495), SITE(189789))}; call(G.faultOf_5771, undefined, t282731, uint32_t(2)); }), NM(1834), SITE(189790))}); ({ const Value t282733[] = {global(NM(332), SITE(189791))}; invoke(t282732, NM(70), SITE(189792), t282733, uint32_t(1)); }); }); ({ const Value t282735[] = {TX(67)}; invoke(t282734, NM(17), SITE(189793), t282735, uint32_t(1)); }); })), (({ Value t282740 = ({ const Value t282736 = global(NM(14), SITE(189794)); ({ Arr* t282737 = array(1); spread(t282737, ({ const Value t282738 = w_116038; ({ const Value t282739[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t282738, NM(16), SITE(189795), t282739, uint32_t(1)); }); })); const Value t282737r = invoke(t282736, NM(134), SITE(189796), t282737->a, uint32_t(t282737->n)); keep(t282737); t282737r; }); }); less(t282740, Value(f5776(c2_116018)), 1); }) ? TX(16530) : TX(2))}), ({ const Value t282741 = w_116038; ({ const Value t282742[] = {Value(function(w20914, "", 1, {c2_116018, j_116037}, 2))}; invoke(t282741, NM(16), SITE(189797), t282742, uint32_t(1)); }); })})}; invoke(t282721, NM(2), SITE(189798), t282722, uint32_t(1)); }); });
}
}
(void)({ const Value t282743 = g_116017; ({ const Value t282744[] = {made(SHAPE(2885), {Value(1.0), glue({Value(Jround(num(get(get(c2_116018, NM(1845), SITE(189799)), NM(12), SITE(189800))))), TX(16531)}), TX(2846), glue({({ const Value t282745[] = {get(c2_116018, NM(495), SITE(189801)), get(get(c2_116018, NM(1845), SITE(189802)), NM(83), SITE(189803))}; call(G.tyreName_5759, undefined, t282745, uint32_t(2)); }), TX(2883)}), ({ Arr* t282746 = array(2); spread(t282746, ({ const Value t282747 = get(c2_116018, NM(1085), SITE(189804)); ({ const Value t282748[] = {Value(function(w20915, "", 2, {c2_116018}, 2))}; invoke(t282747, NM(16), SITE(189805), t282748, uint32_t(1)); }); })); spread(t282746, ({ const Value t282750 = ({ const Value t282749[] = {get(c2_116018, NM(495), SITE(189806))}; call(G.kindsFor_5760, undefined, t282749, uint32_t(1)); }); ({ const Value t282751[] = {Value(function(w20916, "", 1, {c2_116018}, 2))}; invoke(t282750, NM(16), SITE(189807), t282751, uint32_t(1)); }); })); Value{t282746}; })})}; invoke(t282743, NM(2), SITE(189808), t282744, uint32_t(1)); }); });
{
Value l_116048 = ({ const Value t282752[] = {get(c2_116018, NM(495), SITE(189809))}; call(G.hornsFor_5857, undefined, t282752, uint32_t(1)); }); Value now5_116049 = ({ const Value t282753[] = {({ const Value t282754[] = {c2_116018}; call(G.hornOf_5856, undefined, t282754, uint32_t(1)); })}; call(G.hornAt_5855, undefined, t282753, uint32_t(1)); }); Value off3_116050 = gone2_116022;
if (truthy(lengthOf(l_116048, SITE(189810)))) {
(void)({ const Value t282755 = g_116017; ({ const Value t282756[] = {made(SHAPE(2885), {Value(1.0), (truthy(now5_116049) ? get(now5_116049, NM(91), SITE(189811)) : get(({ const Value t282757[] = {get(c2_116018, NM(495), SITE(189812))}; call(G.builtHorn_5858, undefined, t282757, uint32_t(1)); }), NM(91), SITE(189813))), TX(16532), (truthy(now5_116049) ? get(now5_116049, NM(742), SITE(189814)) : get(({ const Value t282758[] = {get(c2_116018, NM(495), SITE(189815))}; call(G.builtHorn_5858, undefined, t282758, uint32_t(1)); }), NM(39), SITE(189816))), ({ Arr* t282759 = array(2); spread(t282759, (truthy(now5_116049) ? listed({({ const Value t282760[] = {glue({TX(16533), ({ const Value t282761[] = {get(now5_116049, NM(91), SITE(189817))}; call(G.low6_5803, undefined, t282761, uint32_t(1)); })}), listed({TX(16534), get(c2_116018, NM(80), SITE(189818))}), made(SHAPE(2886), {get(now5_116049, NM(126), SITE(189819)), TX(16535), off3_116050})}; call(G.ch_5985, undefined, t282760, uint32_t(3)); })}) : Value(array()))); spread(t282759, ({ const Value t282766 = ({ const Value t282764 = ({ const Value t282762 = l_116048; ({ const Value t282763[] = {Value(function(w20917, "", 1, {now5_116049}, 2))}; invoke(t282762, NM(70), SITE(189820), t282763, uint32_t(1)); }); }); ({ const Value t282765[] = {Value(function(w20918, "", 2, {s2_116015}, 2))}; invoke(t282764, NM(78), SITE(189821), t282765, uint32_t(1)); }); }); ({ const Value t282767[] = {Value(function(w20919, "", 1, {s2_116015, c2_116018, off3_116050}, 2))}; invoke(t282766, NM(16), SITE(189822), t282767, uint32_t(1)); }); })); Value{t282759}; })})}; invoke(t282755, NM(2), SITE(189823), t282756, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_116018, NM(2181), SITE(189824)))) {
(void)({ const Value t282768 = g_116017; ({ const Value t282769[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(16536), listed({TX(557), get(c2_116018, NM(80), SITE(189825))}), glue({TX(16537), get(({ const Value t282770[] = {get(c2_116018, NM(495), SITE(189826)), ({ const Value t282771[] = {c2_116018}; call(G.coatOf2_5818, undefined, t282771, uint32_t(1)); })}; call(G.paintOf_378, undefined, t282770, uint32_t(2)); }), NM(126), SITE(189827)), TX(16538), ({ const Value t282772[] = {({ const Value t282773[] = {get(c2_116018, NM(495), SITE(189828)), TX(1788)}; call(G.sprayPrice_5819, undefined, t282773, uint32_t(2)); })}; call(G.money_5728, undefined, t282772, uint32_t(1)); }), TX(2883)}), gone2_116022})})})}; invoke(t282768, NM(2), SITE(189829), t282769, uint32_t(1)); }); });
}
(void)({ const Value t282774 = g_116017; ({ const Value t282775[] = {made(SHAPE(2881), {Value(1.0), TX(16539), glue({(equal(get(c2_116018, NM(2154), SITE(189839)), Value(1.0)) ? ({ const Value t282776[] = {({ const Value t282786 = ({ Arr* t282777 = array(2); t282777->push(({ const Value t282778[] = {get(c2_116018, NM(495), SITE(189830)), (equal(({ const Value t282779[] = {get(c2_116018, NM(495), SITE(189831))}; call(G.bodyOf_127, undefined, t282779, uint32_t(1)); }), Value(12.0)) ? TX(16540) : TX(16541)), TX(16542)}; call(G.by2_5756, undefined, t282778, uint32_t(3)); })); spread(t282777, ({ const Value t282784 = ({ const Value t282782 = ({ const Value t282780 = global(NM(50), SITE(189832)); ({ const Value t282781[] = {G.PARTS2_5920}; invoke(t282780, NM(112), SITE(189833), t282781, uint32_t(1)); }); }); ({ const Value t282783[] = {Value(function(w20920, "", 1, {c2_116018}, 2))}; invoke(t282782, NM(70), SITE(189834), t282783, uint32_t(1)); }); }); ({ const Value t282785[] = {Value(function(w20921, "", 1, {}, 2))}; invoke(t282784, NM(16), SITE(189835), t282785, uint32_t(1)); }); })); Value{t282777}; }); ({ const Value t282787[] = {TX(2834)}; invoke(t282786, NM(17), SITE(189836), t282787, uint32_t(1)); }); })}; call(G.cap3_5802, undefined, t282776, uint32_t(1)); }) : glue({TX(16537), ({ const Value t282788[] = {({ const Value t282789[] = {get(c2_116018, NM(495), SITE(189837)), get(c2_116018, NM(2154), SITE(189838))}; call(G.finalName_5924, undefined, t282789, uint32_t(2)); })}; call(G.low6_5803, undefined, t282788, uint32_t(1)); })})), TX(2883), (truthy(get(c2_116018, NM(2065), SITE(189840))) ? TX(2) : TX(16543))}), ({ Arr* t282790 = array(3); spread(t282790, (!equal(get(k_116019, NM(83), SITE(189843)), TX(1613)) ? ({ const Value t282793 = ({ const Value t282791 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t282792[] = {Value(function(w20922, "", 1, {c2_116018}, 2))}; invoke(t282791, NM(70), SITE(189841), t282792, uint32_t(1)); }); }); ({ const Value t282794[] = {Value(function(w20923, "", 1, {c2_116018, gone2_116022}, 2))}; invoke(t282793, NM(206), SITE(189842), t282794, uint32_t(1)); }); }) : Value(array()))); spread(t282790, ({ const Value t282799 = ({ const Value t282797 = ({ const Value t282795 = global(NM(50), SITE(189844)); ({ const Value t282796[] = {G.PARTS2_5920}; invoke(t282795, NM(112), SITE(189845), t282796, uint32_t(1)); }); }); ({ const Value t282798[] = {Value(function(w20925, "", 1, {c2_116018}, 2))}; invoke(t282797, NM(70), SITE(189846), t282798, uint32_t(1)); }); }); ({ const Value t282800[] = {Value(function(w20926, "", 1, {c2_116018}, 2))}; invoke(t282799, NM(16), SITE(189847), t282800, uint32_t(1)); }); })); spread(t282790, (truthy(get(get(c2_116018, NM(798), SITE(189851)), NM(2303), SITE(189852))) ? listed({({ const Value t282801[] = {TX(16544), listed({TX(1259), get(c2_116018, NM(80), SITE(189848))}), made(SHAPE(855), {Value(90.0), glue({Value(Jround(((num(({ const Value t282802 = get(c2_116018, NM(908), SITE(189849)); truthy(t282802) ? t282802 : Value(0.0); })) / 5.0) * 100.0))), TX(16545)}), (less(get(c2_116018, NM(908), SITE(189850)), Value(5.0), 3) ? TX(16084) : TX(2))})}; call(G.ch_5985, undefined, t282801, uint32_t(3)); })}) : Value(array()))); Value{t282790}; })})}; invoke(t282774, NM(2), SITE(189853), t282775, uint32_t(1)); }); });
(void)({ const Value t282803 = g_116017; ({ const Value t282804[] = {made(SHAPE(2881), {Value(1.0), TX(16546), (!truthy(get(c2_116018, NM(829), SITE(189867))) ? TX(16547) : (truthy(({ const Value t282808 = get(get(c2_116018, NM(829), SITE(189860)), NM(2250), SITE(189861)); truthy(t282808) ? t282808 : Value(((!truthy(get(get(c2_116018, NM(829), SITE(189862)), NM(2250), SITE(189863))) && !truthy(get(get(c2_116018, NM(829), SITE(189864)), NM(1332), SITE(189865)))) && ({ Value t282807 = get(c2_116018, NM(2155), SITE(189866)); equal(t282807, ({ const Value t282806[] = {s2_116015}; call(G.stamp2_5842, undefined, t282806, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_116018, NM(829), SITE(189856)), NM(1332), SITE(189857))) ? (equal(get(get(c2_116018, NM(829), SITE(189854)), NM(152), SITE(189855)), TX(15139)) ? TX(16548) : TX(16549)) : TX(16550)) : glue({({ const Value t282805[] = {get(get(c2_116018, NM(829), SITE(189858)), NM(152), SITE(189859))}; call(G.cap3_5802, undefined, t282805, uint32_t(1)); }), TX(16551)}))), (equal(get(k_116019, NM(83), SITE(189869)), TX(1613)) ? Value(array()) : ({ const Value t282809 = listed({TX(15139), TX(14421)}); ({ const Value t282810[] = {Value(function(w20927, "", 1, {s2_116015, c2_116018}, 2))}; invoke(t282809, NM(206), SITE(189868), t282810, uint32_t(1)); }); }))})}; invoke(t282803, NM(2), SITE(189870), t282804, uint32_t(1)); }); });
if (truthy(({ const Value t282811 = get(get(c2_116018, NM(798), SITE(189871)), NM(2303), SITE(189872)); truthy(t282811) ? t282811 : get(get(c2_116018, NM(798), SITE(189873)), NM(2069), SITE(189874)); }))) {
(void)({ const Value t282812 = g_116017; ({ const Value t282813[] = {made(SHAPE(2867), {TX(16385), TX(16552), ({ const Value t282814[] = {c2_116018}; call(G.tuneLimits_5954, undefined, t282814, uint32_t(1)); }), ({ const Value t282815[] = {s2_116015, c2_116018}; call(G.dials_5968, undefined, t282815, uint32_t(2)); })})}; invoke(t282812, NM(2), SITE(189875), t282813, uint32_t(1)); }); });
}
Value et_116024 = ({ const Value t282816[] = {c2_116018}; call(G.expected_5836, undefined, t282816, uint32_t(1)); }); Value miss_116025 = ({ const Value t282817 = listed({TX(3362), TX(3361), TX(3364), TX(3363), TX(3365)}); ({ const Value t282818[] = {Value(function(w20929, "", 1, {c2_116018}, 2))}; invoke(t282817, NM(70), SITE(189876), t282818, uint32_t(1)); }); });
if (truthy(({ const Value t282819 = listed({TX(2743)}); ({ const Value t282820[] = {get(k_116019, NM(83), SITE(189877))}; invoke(t282819, NM(443), SITE(189878), t282820, uint32_t(1)); }); }))) {
(void)({ const Value t282821 = g_116017; ({ const Value t282822[] = {made(SHAPE(2881), {Value(1.0), TX(16553), glue({TX(16554), ({ const Value t282823[] = {et_116024}; call(G.sec5_5730, undefined, t282823, uint32_t(1)); }), TX(3793), ({ const Value t282830 = ({ const Value t282828 = ({ const Value t282826 = ({ const Value t282824 = global(NM(50), SITE(189879)); ({ const Value t282825[] = {get(c2_116018, NM(2073), SITE(189880))}; invoke(t282824, NM(112), SITE(189881), t282825, uint32_t(1)); }); }); ({ const Value t282827[] = {Value(function(w20930, "", 1, {}, 2))}; invoke(t282826, NM(16), SITE(189882), t282827, uint32_t(1)); }); }); ({ const Value t282829[] = {TX(2834)}; invoke(t282828, NM(17), SITE(189883), t282829, uint32_t(1)); }); }); truthy(t282830) ? t282830 : TX(16555); })}), ({ const Value t282831 = miss_116025; ({ const Value t282832[] = {Value(function(w20931, "", 1, {c2_116018}, 2))}; invoke(t282831, NM(16), SITE(189884), t282832, uint32_t(1)); }); })})}; invoke(t282821, NM(2), SITE(189885), t282822, uint32_t(1)); }); });
}
Value now4_116026 = ({ const Value t282833[] = {s2_116015, c2_116018}; call(G.asLeft_5991, undefined, t282833, uint32_t(2)); });
if (truthy(get(c2_116018, NM(2336), SITE(189886)))) {
(void)({ const Value t282834 = g_116017; ({ const Value t282835[] = {made(SHAPE(850), {TX(3180), ({ const Value t282836[] = {c2_116018}; call(G.NOTYOURS_5964, undefined, t282836, uint32_t(1)); }), Value(array())})}; invoke(t282834, NM(2), SITE(189887), t282835, uint32_t(1)); }); });
} else {
(void)({ const Value t282837 = g_116017; ({ const Value t282838[] = {made(SHAPE(2885), {Value(1.0), ({ const Value t282839[] = {({ const Value t282840[] = {now4_116026, ({ const Value t282841[] = {c2_116018}; call(G.dealer_5866, undefined, t282841, uint32_t(1)); })}; call(G.ofWorth_5868, undefined, t282840, uint32_t(2)); })}; call(G.money_5728, undefined, t282839, uint32_t(1)); }), TX(3180), ({ const Value t282851 = ({ const Value t282849 = listed({(less(({ const Value t282847[] = {c2_116018}; call(G.told3_5865, undefined, t282847, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16556), ({ const Value t282842[] = {Value(({ Value t282846 = ({ const Value t282843[] = {now4_116026, ({ const Value t282844[] = {c2_116018}; call(G.dealer_5866, undefined, t282844, uint32_t(1)); })}; call(G.ofWorth_5868, undefined, t282843, uint32_t(2)); }); (num(t282846) - num(({ const Value t282845[] = {now4_116026, Value(0.76)}; call(G.ofWorth_5868, undefined, t282845, uint32_t(2)); }))); }))}; call(G.money_5728, undefined, t282842, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(({ const Value t282848[] = {c2_116018}; call(G.hornOf_5856, undefined, t282848, uint32_t(1)); })) ? TX(16557) : TX(2))}); ({ const Value t282850[] = {global(NM(332), SITE(189888))}; invoke(t282849, NM(70), SITE(189889), t282850, uint32_t(1)); }); }); ({ const Value t282852[] = {TX(67)}; invoke(t282851, NM(17), SITE(189890), t282852, uint32_t(1)); }); }), listed({({ const Value t282853[] = {TX(16558), listed({TX(4892), get(c2_116018, NM(80), SITE(189891))}), made(SHAPE(2849), {({ const Value t282854[] = {now4_116026, ({ const Value t282855[] = {c2_116018}; call(G.dealer_5866, undefined, t282855, uint32_t(1)); })}; call(G.ofWorth_5868, undefined, t282854, uint32_t(2)); }), TX(16559), (away3_116021 ? gone2_116022 : (truthy(get(c2_116018, NM(2147), SITE(189892))) ? TX(16041) : TX(2)))})}; call(G.ch_5985, undefined, t282853, uint32_t(3)); }), ({ const Value t282856[] = {TX(16560), listed({TX(16561), get(c2_116018, NM(80), SITE(189893))}), made(SHAPE(855), {Value(40.0), glue({TX(16562), ({ const Value t282860 = ({ const Value t282858 = ({ const Value t282857[] = {c2_116018}; call(G.advert_5867, undefined, t282857, uint32_t(1)); }); ({ const Value t282859[] = {Value(function(w20932, "", 1, {now4_116026}, 2))}; invoke(t282858, NM(16), SITE(189894), t282859, uint32_t(1)); }); }); ({ const Value t282861[] = {TX(3817)}; invoke(t282860, NM(17), SITE(189895), t282861, uint32_t(1)); }); }), TX(16563)}), (truthy(get(c2_116018, NM(2188), SITE(189897))) ? TX(3098) : (away3_116021 ? gone2_116022 : (truthy(get(c2_116018, NM(2147), SITE(189896))) ? TX(16041) : TX(2))))})}; call(G.ch_5985, undefined, t282856, uint32_t(3)); })})})}; invoke(t282837, NM(2), SITE(189898), t282838, uint32_t(1)); }); });
}
return made(SHAPE(2887), {TX(637), (equal(get(c2_116018, NM(83), SITE(189900)), TX(1613)) ? null : made(SHAPE(119), {({ const Value t282862 = get(c2_116018, NM(2200), SITE(189899)); truthy(t282862) ? t282862 : Value(0.0); })})), ({ const Value t282863[] = {get(c2_116018, NM(495), SITE(189901))}; call(G.ours2_5748, undefined, t282863, uint32_t(1)); }), glue({((away3_116021 && ({ Value t282878 = ({ Value t282876; t282876 = ({ const Value t282877 = get(c2_116018, NM(81), SITE(189908)); if (t282877.none()) goto L282875; element(t282877, 1.0); }); L282875: t282876; }); equal(t282878, get(c2_116018, NM(143), SITE(189909))); })) ? glue({TX(3224), element(({ const Value t282865 = get(({ Value t282864 = G.HANDS_5773; element(t282864, element(get(c2_116018, NM(81), SITE(189902)), 0.0)); }), NM(91), SITE(189903)); ({ const Value t282866[] = {TX(67)}; invoke(t282865, NM(20), SITE(189904), t282866, uint32_t(1)); }); }), 0.0), TX(16564), ((({ Value t282874 = get(c2_116018, NM(143), SITE(189907)); (num(t282874) - num(({ const Value t282873[] = {s2_116015}; call(G.stamp2_5842, undefined, t282873, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16565), ({ const Value t282872 = ({ Value t282869 = G.WORD2_5957; element(t282869, ({ Value t282868 = get(c2_116018, NM(143), SITE(189905)); (num(t282868) - num(({ const Value t282867[] = {s2_116015}; call(G.stamp2_5842, undefined, t282867, uint32_t(1)); }))); })); }); truthy(t282872) ? t282872 : Value(({ Value t282871 = get(c2_116018, NM(143), SITE(189906)); (num(t282871) - num(({ const Value t282870[] = {s2_116015}; call(G.stamp2_5842, undefined, t282870, uint32_t(1)); }))); })); }), TX(16566)}) : TX(16567)), TX(3038)}) : TX(2)), get(k_116019, NM(678), SITE(189910)), (truthy(get(c2_116018, NM(2163), SITE(189912))) ? glue({TX(2834), ({ const Value t282879[] = {get(c2_116018, NM(2163), SITE(189911))}; call(G.kms_5983, undefined, t282879, uint32_t(1)); })}) : TX(2)), TX(3038), (truthy(get(c2_116018, NM(293), SITE(189915))) ? glue({get(c2_116018, NM(293), SITE(189913)), TX(3774), (less(get(c2_116018, NM(293), SITE(189914)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16506)}) : TX(16568)), (truthy(({ const Value t282883 = ({ const Value t282882[] = {get(c2_116018, NM(495), SITE(189917))}; call(G.roadable_5815, undefined, t282882, uint32_t(1)); }); !truthy(t282883) ? t282883 : Value(!truthy(get(c2_116018, NM(2181), SITE(189918)))); })) ? glue({TX(67), get(({ Value t282881 = G.FEEL3_5859; element(t282881, ({ const Value t282880[] = {c2_116018}; call(G.feelAt_5860, undefined, t282880, uint32_t(1)); })); }), NM(91), SITE(189916)), TX(2883)}) : TX(2)), TX(67), ((less(get(c2_116018, NM(1625), SITE(189920)), Value(800.0), 0) && !({ Value t282885 = get(c2_116018, NM(143), SITE(189921)); less(t282885, ({ const Value t282884[] = {s2_116015}; call(G.stamp2_5842, undefined, t282884, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_116018, NM(1625), SITE(189919)))))), TX(3425)}) : TX(2))}), get(c2_116018, NM(495), SITE(189922)), ({ const Value t282886[] = {c2_116018}; call(G.coatOf2_5818, undefined, t282886, uint32_t(1)); }), f5905(s2_116015, c2_116018), (truthy(({ const Value t282887[] = {s2_116015, c2_116018}; call(G.ready6_5840, undefined, t282887, uint32_t(2)); })) ? get(c2_116018, NM(80), SITE(189923)) : null), TX(16569), ({ Arr* t282888 = array(8); t282888->push(listed({TX(2813), (truthy(get(c2_116018, NM(288), SITE(189926))) ? TX(305) : (truthy(get(c2_116018, NM(687), SITE(189925))) ? TX(16570) : ({ const Value t282889[] = {get(now4_116026, NM(2001), SITE(189924))}; call(G.cond_5984, undefined, t282889, uint32_t(1)); })))})); t282888->push(listed({TX(2831), ({ const Value t282890[] = {get(now4_116026, NM(2008), SITE(189927))}; call(G.cond_5984, undefined, t282890, uint32_t(1)); })})); t282888->push(listed({TX(5160), ({ const Value t282891[] = {get(now4_116026, NM(2151), SITE(189928))}; call(G.cond_5984, undefined, t282891, uint32_t(1)); })})); spread(t282888, (truthy(get(k_116019, NM(2150), SITE(189930))) ? listed({listed({TX(16571), ({ const Value t282892[] = {get(now4_116026, NM(2153), SITE(189929))}; call(G.cond_5984, undefined, t282892, uint32_t(1)); })})}) : Value(array()))); t282888->push(listed({TX(16572), (truthy(({ Value t282900 = get(get(s2_116015, NM(2103), SITE(189940)), NM(2085), SITE(189941)); element(t282900, get(c2_116018, NM(495), SITE(189942))); })) ? ({ const Value t282893[] = {({ Value t282894 = get(get(s2_116015, NM(2103), SITE(189931)), NM(2085), SITE(189932)); element(t282894, get(c2_116018, NM(495), SITE(189933))); }), Value(3.0)}; call(G.sec5_5730, undefined, t282893, uint32_t(2)); }) : (truthy(({ Value t282898; t282898 = ({ const Value t282899 = get(get(s2_116015, NM(2103), SITE(189937)), NM(343), SITE(189938)); if (t282899.none()) goto L282897; element(t282899, get(c2_116018, NM(495), SITE(189939))); }); L282897: t282898; })) ? add(({ const Value t282895[] = {({ Value t282896 = get(get(s2_116015, NM(2103), SITE(189934)), NM(343), SITE(189935)); element(t282896, get(c2_116018, NM(495), SITE(189936))); }), Value(3.0)}; call(G.sec5_5730, undefined, t282895, uint32_t(2)); }), TX(5454)) : TX(16573)))})); spread(t282888, (truthy(({ Value t282904; t282904 = ({ const Value t282905 = get(get(s2_116015, NM(2103), SITE(189946)), NM(57), SITE(189947)); if (t282905.none()) goto L282903; element(t282905, get(c2_116018, NM(495), SITE(189948))); }); L282903: t282904; })) ? listed({listed({TX(16574), ({ const Value t282901[] = {({ Value t282902 = get(get(s2_116015, NM(2103), SITE(189943)), NM(57), SITE(189944)); element(t282902, get(c2_116018, NM(495), SITE(189945))); }), Value(3.0)}; call(G.sec5_5730, undefined, t282901, uint32_t(2)); })})}) : Value(array()))); spread(t282888, (truthy(({ Value t282912; t282912 = ({ const Value t282913 = get(get(s2_116015, NM(2103), SITE(189954)), NM(1309), SITE(189955)); if (t282913.none()) goto L282911; element(t282913, get(c2_116018, NM(495), SITE(189956))); }); L282911: t282912; })) ? listed({listed({TX(16575), ({ const Value t282909 = ({ const Value t282907 = ({ Value t282906 = get(get(s2_116015, NM(2103), SITE(189949)), NM(1309), SITE(189950)); element(t282906, get(c2_116018, NM(495), SITE(189951))); }); ({ const Value t282908[] = {Value(function(w20933, "", 1, {}, 2))}; invoke(t282907, NM(16), SITE(189952), t282908, uint32_t(1)); }); }); ({ const Value t282910[] = {TX(2834)}; invoke(t282909, NM(17), SITE(189953), t282910, uint32_t(1)); }); })})}) : Value(array()))); t282888->push(listed({TX(3964), ({ const Value t282914[] = {get(s2_116015, NM(2120), SITE(189957))}; call(G.money_5728, undefined, t282914, uint32_t(1)); })})); Value{t282888}; }), g_116017, listed({TX(3166)})});
}
// function 176411
Value w20998(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116184 = c[0]; 
return (G.LANDS8_6000 = ({ const Value t283329 = get(m3_116184, NM(4354), SITE(190427)); truthy(t283329) ? t283329 : Value(array()); }));
}
// function 176413
Value w21002(const Call& c) { (void)c;     Value c2_116188 = c[0]; 
return glue({TX(14135), ({ const Value t283336 = c2_116188; ({ const Value t283337[] = {Value(0.0)}; invoke(t283336, NM(513), SITE(190430), t283337, uint32_t(1)); }); }), TX(243)});
}
// set8 176704
Value f21045(double k_116315, Value v_116316, Value host5_116312) { 
return ({ const Value t283795 = host5_116312; ({ const Value t283796[] = {TX(3009), made(SHAPE(1211), {Value(k_116315), v_116316})}; invoke(t283795, NM(2538), SITE(191042), t283796, uint32_t(2)); }); });
}
// function 176790
Value w21060(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_116378 = c.fn->held_()[0];   
return ({ const Value t283948 = get(self, NM(221), SITE(191259)); !truthy(t283948) ? t283948 : ({ const Value t283946 = host5_116378; ({ const Value t283947[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t283946, NM(2538), SITE(191260), t283947, uint32_t(2)); }); }); });
}
// plan 177464
Value w21126(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8349;
}
// function 177935
Value w21179(const Call& c) { (void)c;     Value p3_116661 = c[0]; 
(void)({ const Value t284668 = p3_116661; ({ const Value t284669[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16804)}; invoke(t284668, NM(61), SITE(192008), t284669, uint32_t(5)); }); });
(void)({ const Value t284670 = p3_116661; ({ const Value t284671[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2932), {TX(4284), TX(308), Value(0.0)})}; invoke(t284670, NM(1141), SITE(192009), t284671, uint32_t(5)); }); });
(void)({ const Value t284672 = p3_116661; ({ const Value t284673[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4218), Value(0.006)}; invoke(t284672, NM(117), SITE(192010), t284673, uint32_t(3)); }); });
(void)({ const Value t284674 = p3_116661; ({ const Value t284675[] = {TX(16805), Value(0.33), Value(0.23), Value(0.05), TX(4218)}; invoke(t284674, NM(174), SITE(192011), t284675, uint32_t(5)); }); });
(void)({ const Value t284676 = p3_116661; ({ const Value t284677[] = {Value(0.02), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t284676, NM(171), SITE(192012), t284677, uint32_t(5)); }); });
(void)({ const Value t284678 = p3_116661; ({ const Value t284679[] = {Value(0.4), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t284678, NM(171), SITE(192013), t284679, uint32_t(5)); }); });
return undefined;
}
// BEAM 178037
Value w21199(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6085);
}
// css10 178740
Value w21286(const Call& c) { (void)c;     Value c2_116877 = c[0]; Value t285214 = c[1]; if (t285214.undef()) t285214 = Value(1.0); Value a2_116878 = t285214; 
return glue({TX(218), element(c2_116877, 0.0), TX(1), element(c2_116877, 1.0), TX(1), element(c2_116877, 2.0), TX(1), a2_116878, TX(22)});
}
// function 178893
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116947 = c[0]; 
if (truthy(({ const Value t285397 = get(c2_116947, NM(617), SITE(192492)); truthy(t285397) ? t285397 : Value(!truthy(get(get(c2_116947, NM(876), SITE(192493)), NM(882), SITE(192494)))); }))) {
return undefined;
}
double a2_116948 = (std::sin((num(get(c2_116947, NM(174), SITE(192495))) * 0.8)) * 0.012);
(void)({ const Value t285398[] = {get(c2_116947, NM(124), SITE(192496)), c2_116947, Value((num(element(get(get(c2_116947, NM(876), SITE(192497)), NM(1093), SITE(192498)), 0.0)) - 0.02)), Value(2.62), Value(a2_116948), get(c2_116947, NM(174), SITE(192499))}; call(G.block6_6118, undefined, t285398, uint32_t(6)); });
return undefined;
}
// function 180493
Value w21551(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117439 = c[0]; 
double u_117440 = Jmod((num(get(c2_117439, NM(174), SITE(193486))) * 0.13), 1.0); Value a2_117441 = ({ const Value t286733[] = {Value((num(get(get(c2_117439, NM(876), SITE(193487)), NM(12), SITE(193488))) - 0.1)), add(get(get(c2_117439, NM(876), SITE(193489)), NM(12), SITE(193490)), Value(0.9)), Value(((u_117440 < 0.7) ? (u_117440 / 0.7) : 1.0))}; call(G.mix23_6162, undefined, t286733, uint32_t(3)); });
if ((!equal(get(get(c2_117439, NM(103), SITE(193491)), NM(1464), SITE(193492)), TX(4369)) && !equal(get(get(c2_117439, NM(103), SITE(193493)), NM(1464), SITE(193494)), TX(4372)))) {
return undefined;
}
(void)({ const Value t286734 = get(c2_117439, NM(124), SITE(193495)); ({ const Value t286735[] = {({ const Value t286736 = c2_117439; ({ const Value t286737[] = {a2_117441}; invoke(t286736, NM(477), SITE(193496), t286737, uint32_t(1)); }); }), Value(({ Value t286739 = get(get(c2_117439, NM(789), SITE(193497)), NM(8), SITE(193498)); (num(t286739) - ({ double t286738 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117439, NM(174), SITE(193499))) * 2.0)))) * ((u_117440 < 0.7) ? 1.0 : 0.0))); (t286738 * num(get(get(c2_117439, NM(789), SITE(193500)), NM(152), SITE(193501)))); })); })), Value(function(w21552, "", 1, {c2_117439, Value(u_117440)}, 2))}; invoke(t286734, NM(81), SITE(193502), t286735, uint32_t(3)); }); });
return undefined;
}
// function 181090
Value w21654(const Call& c) { (void)c;     Value c2_117688 = c[0]; 
const Value t287524 = c2_117688; needObject(t287524); Value P15_117689 = get(t287524, NM(876), SITE(194010)); Value V5_117690 = get(t287524, NM(789), SITE(194011)); Value t_117691 = get(t287524, NM(174), SITE(194012)); double u_117692 = Jmod((num(t_117691) * 0.5), 7.0);
if (!equal(get(get(get(c2_117688, NM(636), SITE(194013)), NM(806), SITE(194014)), NM(2160), SITE(194015)), TX(766))) {
return undefined;
}
Value a2_117693 = add(add(get(P15_117689, NM(186), SITE(194016)), Value(1.2)), Value(((u_117692 < 2.0) ? 0.0 : ((u_117692 < 3.0) ? ((u_117692 - 2.0) * 0.5) : ((u_117692 < 5.5) ? 0.5 : (0.5 - (((u_117692 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t287525 = get(c2_117688, NM(124), SITE(194017)); ({ const Value t287526[] = {({ const Value t287527 = c2_117688; ({ const Value t287528[] = {a2_117693}; invoke(t287527, NM(477), SITE(194018), t287528, uint32_t(1)); }); }), Value(({ Value t287529 = get(V5_117690, NM(481), SITE(194019)); (num(t287529) - (0.84 * num(get(V5_117690, NM(152), SITE(194020))))); })), Value(function(w21655, "", 1, {Value(u_117692)}, 2))}; invoke(t287525, NM(81), SITE(194021), t287526, uint32_t(3)); }); });
return undefined;
}
// standing4 181430
Value w21725(const Call& c) { Globals& G = *now_; (void)c;     Value k_117887 = c[0]; Value G23_117888 = c[1]; Value dead2_117889 = c[2]; 
Value d_117890 = made(SHAPE(230), {k_117887}); Value at19_117891 = (truthy(dead2_117889) ? ({ const Value t287992[] = {d_117890, G23_117888}; call(G.wrecked_6249, undefined, t287992, uint32_t(2)); }) : ({ const Value t287993[] = {d_117890}; call(G.low7_6236, undefined, t287993, uint32_t(1)); })); const Value t287994 = at19_117891; needObject(t287994); Value hood_117892 = get(t287994, NM(164), SITE(194297)); Value car3_117893 = restOf(t287994, {NM(164)});
return made(SHAPE(2974), {car3_117893, listed({({ const Value t287995[] = {d_117890, G23_117888, ({ const Value t287996 = get(at19_117891, NM(380), SITE(194298)); truthy(t287996) ? t287996 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2975), {dead2_117889, Value((truthy(dead2_117889) ? 0.25 : 0.0))})}; call(G.ghost_6239, undefined, t287995, uint32_t(6)); })})});
}
// function 182837
Value w21793(const Call& c) { (void)c;   const Value t_118079 = c.fn->held_()[0]; const Value a2_118073 = c.fn->held_()[1]; const Value x_118081 = c.fn->held_()[2]; const bool run9_118082 = truthy(c.fn->held_()[3]);  Value p_118083 = c[0]; 
if (less(t_118079, Value(6.9), 0)) {
(void)({ const Value t288265 = p_118083; ({ const Value t288266[] = {add(a2_118073, Value(0.09)), Value(0.0), Value(function(w21794, "", 1, {}, 2))}; invoke(t288265, NM(664), SITE(194463), t288266, uint32_t(3)); }); });
}
if (less(t_118079, Value(12.0), 0)) {
(void)({ const Value t288267 = p_118083; ({ const Value t288268[] = {x_118081, Value(0.0), Value(function(w21795, "", 1, {t_118079, Value(run9_118082)}, 2)), Value(0.0), Value((less(t_118079, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t288267, NM(664), SITE(194464), t288268, uint32_t(6)); }); });
}
return undefined;
}
// function 182894
Value w21811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118125 = c[0]; 
Value w_118126 = ({ const Value t288374[] = {TX(3158), get(get(c2_118125, NM(876), SITE(194548)), NM(715), SITE(194549))}; construct(G.Way2_6055, t288374, uint32_t(2)); });
(void)({ const Value t288381 = ({ const Value t288379 = ({ const Value t288377 = ({ const Value t288375 = w_118126; ({ const Value t288376[] = {Value(1.0)}; invoke(t288375, NM(169), SITE(194550), t288376, uint32_t(1)); }); }); ({ const Value t288378[] = {TX(1183), Value(6.4), made(SHAPE(182), {TX(498)})}; invoke(t288377, NM(1135), SITE(194551), t288378, uint32_t(3)); }); }); ({ const Value t288380[] = {TX(1237), Value(1.6)}; invoke(t288379, NM(1135), SITE(194552), t288380, uint32_t(2)); }); }); invoke(t288381, NM(101), SITE(194553), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118126, NM(174), SITE(194554)), listed({listed({Value(1.2), TX(3158), TX(498)})}), Value(array()), Value(function(w21812, "at", 1, {w_118126}, 2))});
}
// at 182988
Value w21842(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118210 = c.fn->held_()[0]; const Value x_118209 = c.fn->held_()[1]; const Value G23_118208 = c.fn->held_()[2]; const Value t0_118211 = c.fn->held_()[3];  Value t_118212 = c[0]; 
Value m3_118213 = ({ const Value t288580 = w_118210; ({ const Value t288581[] = {t_118212}; invoke(t288580, NM(81), SITE(194728), t288581, uint32_t(1)); }); });
if (equal(get(m3_118213, NM(361), SITE(194729)), TX(1138))) {
(void)({ double t288583 = (num(x_118209) - 0.42); f6114(m3_118213, Value(t288583), Value(({ double t288582 = Jmin(1.25, (num(get(G23_118208, NM(227), SITE(194730))) * 0.72)); (t288582 + (0.06 * std::sin((num(t_118212) * 5.0)))); })), undefined); });
}
return made(SHAPE(2948), {m3_118213, (truthy(({ const Value t288584[] = {t_118212, add(t0_118211, Value(3.2)), add(t0_118211, Value(4.0))}; call(G.on10_6300, undefined, t288584, uint32_t(3)); })) ? listed({Value(function(w21843, "", 1, {t_118212, t0_118211, x_118209, G23_118208}, 2))}) : Value(array()))});
}
// function 184637
Value w22122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_118982 = c.fn->held_()[0];  Value r4_118983 = c[0]; 
return glue({TX(17327), r4_118983, TX(2980), Value(equal(r4_118983, now4_118982)), TX(14228), (truthy(({ const Value t291198 = get(self, NM(1188), SITE(197205)); !truthy(t291198) ? t291198 : Value(!equal(r4_118983, get(self, NM(1188), SITE(197206)))); })) ? TX(2957) : TX(2)), TX(17328), element(G.ROOM17_6343, r4_118983), TX(5097), element(G.SHORT6_6344, r4_118983), TX(5148)});
}
// function 184888
Value w22170(const Call& c) { (void)c;   const Value c2_119112 = c.fn->held_()[0]; const Value t_119113 = c.fn->held_()[1]; const Value kick_119114 = c.fn->held_()[2];  Value p_119116 = c[0]; 
return ({ const Value t291511 = p_119116; ({ const Value t291512[] = {Value((num(get(get(c2_119112, NM(876), SITE(197499)), NM(186), SITE(197500))) - 0.9)), Value(0.02), Value(function(w22171, "", 1, {t_119113, kick_119114}, 2))}; invoke(t291511, NM(664), SITE(197501), t291512, uint32_t(3)); }); });
}
// look5 184919
Value w22178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_119138 = c[0]; Value G23_119139 = c[1]; Value t291553 = c[2]; if (t291553.undef()) t291553 = Value(1.32); Value more8_119140 = t291553; 
Value a2_119141 = add(({ const Value t291554[] = {P15_119138}; call(G.spot5_6368, undefined, t291554, uint32_t(1)); }), more8_119140); double w_119142 = ((num(a2_119141) - num(get(G23_119139, NM(394), SITE(197527)))) + 0.35);
return listed({Value((num(add(get(G23_119139, NM(394), SITE(197528)), a2_119141)) / 2.0)), Value(1.15), ({ const Value t291555[] = {Value((({ Value t291556 = get(P15_119138, NM(595), SITE(197529)); (num(t291556) - num(get(P15_119138, NM(12), SITE(197530)))); }) / w_119142)), Value(1.0), Value(1.4)}; call(G.clamp55_6354, undefined, t291555, uint32_t(3)); })});
}
// lamps 185599
Value w22283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119420 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6419, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6419, Value(0.55)})});
}
// out10 185856
Value f22307(Value b_119574, double n3_119575, double big4_119576, Value col_119577, double al_119578, Value life_119579, Value t_119557, Value ex_119561, Value p_119554) { Globals& G = *now_; 
double a2_119580 = (num(t_119557) - num(b_119574));
if (((a2_119580 <= 0.0) || less(Value(a2_119580), life_119579, 1))) {
return undefined;
}
double q2_119581 = (a2_119580 / num(life_119579)); double s2_119582 = (1.0 - std::exp(((-a2_119580) * 1.9))); double X_119583 = (({ double t292560 = (num(get(ex_119561, NM(7), SITE(198151))) - 0.05); (t292560 - (((big4_119576 * 1.15) * s2_119582) * (0.7 + (0.5 * num(({ const Value t292559[] = {Value(9.0), Value(n3_119575)}; call(G.hash_268, undefined, t292559, uint32_t(2)); })))))); }) - (0.1 * a2_119580)); Value Y_119584 = add(({ Value t292562 = get(ex_119561, NM(8), SITE(198152)); add(t292562, Value(((0.16 + (0.3 * num(({ const Value t292561[] = {Value(8.0), Value(n3_119575)}; call(G.hash_268, undefined, t292561, uint32_t(2)); })))) * a2_119580))); }), Value((0.05 * std::sin(((a2_119580 * 2.0) + n3_119575))))); double g_119585 = f22306(X_119583, Y_119584);
(void)({ const Value t292563[] = {p_119554, Value(X_119583), Value(Jmax(num(Y_119584), 0.05)), Value(((0.05 + ((big4_119576 * 0.5) * std::sqrt(q2_119581))) * (0.7 + (0.5 * num(({ const Value t292564[] = {Value(7.0), Value(n3_119575)}; call(G.hash_268, undefined, t292564, uint32_t(2)); })))))), ({ const Value t292565 = col_119577; ({ const Value t292566[] = {Value(function(w22308, "", 1, {Value(g_119585)}, 2))}; invoke(t292565, NM(16), SITE(198153), t292566, uint32_t(1)); }); }), Value(((al_119578 * Jmin(1.0, (a2_119580 * 9.0))) * Jpow((1.0 - q2_119581), 1.1))), Value(n3_119575)}; call(G.smoke4_6424, undefined, t292563, uint32_t(7)); });
return undefined;
}
// rag 187048
Value f22449(double i_120233) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t294412[] = {Value(7.0), Value(i_120233)}; call(G.hash_268, undefined, t294412, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t294413[] = {Value(8.0), Value(i_120233)}; call(G.hash_268, undefined, t294413, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t294414[] = {Value(9.0), Value(i_120233)}; call(G.hash_268, undefined, t294414, uint32_t(2)); })) - 0.5) * 0.006))});
}
// bake 187430
Value w22512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294823 = listOf(({ const Value t294821 = self; ({ const Value t294822[] = {Value(G.HIGH12_6499), Value(G.LOW15_6500)}; invoke(t294821, NM(2809), SITE(199982), t294822, uint32_t(2)); }); })); Value b_120422 = element(t294823, 0.0); Value l_120423 = element(t294823, 1.0); Value d_120424 = element(t294823, 2.0); Value k_120425 = get(self, NM(152), SITE(199983)); Value x_120426 = ({ const Value t294824 = b_120422; ({ const Value t294825[] = {TX(20)}; invoke(t294824, NM(43), SITE(199984), t294825, uint32_t(1)); }); }); Value p_120427 = ({ const Value t294826[] = {x_120426, k_120425}; construct(G.Pen6_6490, t294826, uint32_t(2)); });
(void)({ const bool t294827 = true; set(p_120427, NM(285), Value(t294827), SITE(199985)); t294827; });
(void)({ const Value t294828 = self; ({ const Value t294829[] = {x_120426, b_120422, d_120424}; invoke(t294828, NM(621), SITE(199986), t294829, uint32_t(3)); }); });
(void)({ const Value t294830 = p_120427; ({ const Value t294831[] = {Value(0.0), get(self, NM(368), SITE(199987)), Value(function(w22513, "", 1, {x_120426, k_120425, self}, 2))}; invoke(t294830, NM(81), SITE(199988), t294831, uint32_t(3)); }); });
Value y_120428 = ({ const Value t294832 = l_120423; ({ const Value t294833[] = {TX(20)}; invoke(t294832, NM(43), SITE(199989), t294833, uint32_t(1)); }); });
(void)({ const Value t294834 = TX(17734); set(y_120428, NM(27), t294834, SITE(199990)); t294834; });
(void)({ const Value t294835 = y_120428; ({ const Value t294836[] = {Value(0.0), Value(0.0), get(l_120423, NM(29), SITE(199991)), get(l_120423, NM(42), SITE(199992))}; invoke(t294835, NM(46), SITE(199993), t294836, uint32_t(4)); }); });
(void)({ const Value t294837 = TX(742); set(y_120428, NM(517), t294837, SITE(199994)); t294837; });
(void)({ double t294838 = (num(get(l_120423, NM(29), SITE(199995))) * 0.62); double t294839 = (num(get(l_120423, NM(42), SITE(199996))) * 0.3); double t294840 = (num(get(l_120423, NM(29), SITE(199997))) * 0.8); double t294841 = (num(get(l_120423, NM(42), SITE(199998))) * 1.25); f2044(y_120428, Value(t294838), Value(t294839), Value(t294840), Value(t294841), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t294842 = (num(get(l_120423, NM(29), SITE(199999))) * 0.72); double t294843 = (num(get(l_120423, NM(42), SITE(200000))) * 0.3); double t294844 = (num(get(l_120423, NM(29), SITE(200001))) * 0.45); double t294845 = (num(get(l_120423, NM(42), SITE(200002))) * 0.9); f2044(y_120428, Value(t294842), Value(t294843), Value(t294844), Value(t294845), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t294846 = (num(get(l_120423, NM(29), SITE(200003))) * 0.12); double t294847 = (num(get(l_120423, NM(42), SITE(200004))) * 0.75); double t294848 = (num(get(l_120423, NM(29), SITE(200005))) * 0.3); double t294849 = (num(get(l_120423, NM(42), SITE(200006))) * 0.6); f2044(y_120428, Value(t294846), Value(t294847), Value(t294848), Value(t294849), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 188334
Value w22631(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120971 = truthy(c.fn->held_()[0]); const double hit3_120973 = num(c.fn->held_()[1]); const Value on14_120972 = c.fn->held_()[2];  Value p2_120974 = c[0]; 
(void)({ const Value t296173 = p2_120974; ({ const Value t296174[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17900)}; invoke(t296173, NM(61), SITE(200739), t296174, uint32_t(5)); }); });
for (Walk t296175(listed({Value(0.1), Value(1.36)})); t296175.next();) { Value a2_120975 = t296175.now();
(void)({ const Value t296176 = p2_120974; ({ const Value t296177[] = {a2_120975, Value(0.0), Value(0.05), Value(0.72), TX(1840)}; invoke(t296176, NM(61), SITE(200740), t296177, uint32_t(5)); }); });
}
(void)({ const Value t296178 = p2_120974; ({ const Value t296179[] = {Value(0.5), Value(0.77), Value(function(w22632, "", 1, {Value(dead2_120971), Value(hit3_120973), on14_120972}, 2))}; invoke(t296178, NM(664), SITE(200741), t296179, uint32_t(3)); }); });
(void)({ const Value t296180 = p2_120974; ({ const Value t296181[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6494), G.INK21_6539, Value(0.006)}; invoke(t296180, NM(61), SITE(200742), t296181, uint32_t(7)); }); });
(void)({ const Value t296182 = p2_120974; ({ const Value t296183[] = {Value(1.28), Value(0.77), Value(function(w22634, "", 1, {}, 2))}; invoke(t296182, NM(664), SITE(200743), t296183, uint32_t(3)); }); });
return undefined;
}
// live 188440
Value w22650(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121008 = c.fn->held_()[0];  Value p_121009 = c[0]; Value t_121010 = c[1]; 
if (!truthy(get(q2_121008, NM(1891), SITE(200786)))) {
(void)({ const Value t296280[] = {p_121009, get(q2_121008, NM(1062), SITE(200787)), Value(6.6), Value(1.0)}; call(G.auto_6553, undefined, t296280, uint32_t(4)); });
}
(void)({ const Value t296281[] = {p_121009, Value(1.9), ({ const Value t296282 = get(q2_121008, NM(80), SITE(200788)); truthy(t296282) ? t296282 : TX(15606); }), made(SHAPE(1202), {t_121010, TX(497)})}; call(G.man2_6549, undefined, t296281, uint32_t(4)); });
(void)({ const Value t296283[] = {p_121009, Value(3.1), TX(3154), made(SHAPE(3094), {add(t_121010, Value(2.0)), Value((-1.0)), TX(1121), TX(1074), TX(4382)})}; call(G.man2_6549, undefined, t296283, uint32_t(4)); });
return undefined;
}
// back 189010
Value w22748(const Call& c) { Globals& G = *now_; (void)c;     Value p_121252 = c[0]; Value w_121253 = c[1]; Value h4_121254 = c[2]; 
(void)({ const Value t296964[] = {p_121252, Value((-0.1)), add(w_121253, Value(0.2)), h4_121254, TX(17995), TX(17996), Value(0.11), Value(0.34)}; call(G.block7_6561, undefined, t296964, uint32_t(8)); });
(void)({ const Value t296965 = p_121252; ({ const Value t296966[] = {Value((-0.1)), Value(0.0), add(w_121253, Value(0.2)), Value(0.42), TX(17178), Value(0.0)}; invoke(t296965, NM(61), SITE(201057), t296966, uint32_t(6)); }); });
for (Walk t296967(listed({Value(2.3), Value(4.6), Value(6.9)})); t296967.next();) { Value a2_121255 = t296967.now();
{
(void)({ const Value t296968 = p_121252; ({ const Value t296969[] = {Value((num(a2_121255) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4425)}; invoke(t296968, NM(61), SITE(201058), t296969, uint32_t(5)); }); });
{ double i_121256 = 0.0;
for (; (i_121256 < 3.0); (i_121256 = (i_121256 + 1.0))) {
(void)({ const Value t296971 = p_121252; ({ const Value t296972[] = {add(a2_121255, Value((i_121256 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t296973 = p_121252; ({ const Value t296974[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17997)}), listed({Value(1.0), TX(1927)})}; invoke(t296973, NM(127), SITE(201059), t296974, uint32_t(6)); }); }), G.INK21_6539}; invoke(t296971, NM(61), SITE(201060), t296972, uint32_t(6)); }); });
} }
{ Box* i_121257 = box(Value(0.0));
for (bool t296975 = false;; t296975 = true) { if (t296975) { i_121257 = box(i_121257->v); (i_121257->v = Value((num(i_121257->v) + 1.0)));
 } if (!less(i_121257->v, Value(4.0), 0)) break;
(void)({ const Value t296976 = p_121252; ({ const Value t296977[] = {({ Value t296978 = add(a2_121255, Value(0.14)); add(t296978, Value((num(i_121257->v) * 0.42))); }), Value(1.36), Value(function(w22749, "", 1, {Value(reinterpret_cast<uint64_t>(i_121257), 0), a2_121255}, 2))}; invoke(t296976, NM(664), SITE(201061), t296977, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t296979 = p_121252; ({ const Value t296980[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17998), G.INK21_6539}; invoke(t296979, NM(61), SITE(201062), t296980, uint32_t(6)); }); });
(void)({ const Value t296981 = p_121252; ({ const Value t296982[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17999), G.INK21_6539}; invoke(t296981, NM(61), SITE(201063), t296982, uint32_t(6)); }); });
(void)({ const Value t296983 = p_121252; ({ const Value t296984[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17999), G.INK21_6539}; invoke(t296983, NM(61), SITE(201064), t296984, uint32_t(6)); }); });
(void)({ const Value t296985 = p_121252; ({ const Value t296986[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6539, Value(0.02)}; invoke(t296985, NM(117), SITE(201065), t296986, uint32_t(3)); }); });
(void)({ const Value t296987[] = {p_121252, w_121253, TX(18000), Value(0.3)}; call(G.tarmac2_6560, undefined, t296987, uint32_t(4)); });
(void)({ const Value t296988 = p_121252; ({ const Value t296989[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18001), Value(0.04)}; invoke(t296988, NM(275), SITE(201066), t296989, uint32_t(7)); }); });
return undefined;
}
// FLAT3 190085
Value w22893(const Call& c) { (void)c;     Value w_121750 = c[0]; Value low9_121751 = c[1]; Value back6_121752 = c[2]; Value t298162 = c[3]; if (t298162.undef()) t298162 = Value(object()); Value o_121753 = t298162; 
return made(SHAPE(3134), {w_121750, low9_121751, Value(1.0), ({ const Value t298163 = get(o_121753, NM(1247), SITE(201673)); truthy(t298163) ? t298163 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_121753, NM(197), SITE(201674)), get(o_121753, NM(2357), SITE(201675)), back6_121752, ({ const Value t298164 = get(o_121753, NM(1015), SITE(201676)); truthy(t298164) ? t298164 : Value(function(w22894, "", 0, {}, 2)); }), get(o_121753, NM(159), SITE(201677))});
}
// back 190489
Value w22967(const Call& c) { Globals& G = *now_; (void)c;     Value p_121913 = c[0]; Value w_121914 = c[1]; Value h4_121915 = c[2]; 
(void)({ const Value t298757[] = {p_121913, w_121914, h4_121915, TX(18312), TX(18313)}; call(G.night10_6558, undefined, t298757, uint32_t(5)); });
(void)({ const Value t298758[] = {p_121913, w_121914, h4_121915, Value(2.4), Value(16.0)}; call(G.stars_6606, undefined, t298758, uint32_t(5)); });
(void)({ const Value t298759[] = {p_121913, Value(3.6), Value(3.2), Value(3.2), TX(18305)}; call(G.block7_6561, undefined, t298759, uint32_t(5)); });
(void)({ const Value t298760 = p_121913; ({ const Value t298761[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5878)}; invoke(t298760, NM(124), SITE(201923), t298761, uint32_t(2)); }); });
(void)({ const Value t298762 = p_121913; ({ const Value t298763[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4541)}; invoke(t298762, NM(61), SITE(201924), t298763, uint32_t(5)); }); });
(void)({ const Value t298764 = p_121913; ({ const Value t298765[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4785)}; invoke(t298764, NM(174), SITE(201925), t298765, uint32_t(5)); }); });
(void)({ const Value t298766 = p_121913; ({ const Value t298767[] = {TX(18247), Value(5.5), Value(2.0), Value(0.22), TX(17895)}; invoke(t298766, NM(174), SITE(201926), t298767, uint32_t(5)); }); });
(void)({ const Value t298768[] = {p_121913, w_121914, TX(18314), Value(0.2)}; call(G.tarmac2_6560, undefined, t298768, uint32_t(4)); });
return undefined;
}
// outside 190540
Value w22980(const Call& c) { (void)c;     Value q2_121938 = c[0]; 
return made(SHAPE(3149), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4897), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1580), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18318), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22981, "back", 3, {}, 2)), Value(function(w22982, "live", 3, {}, 2))});
}
// back 190546
Value w22981(const Call& c) { Globals& G = *now_; (void)c;     Value p_121939 = c[0]; Value w_121940 = c[1]; Value h4_121941 = c[2]; 
(void)({ const Value t298813[] = {p_121939, w_121940, h4_121941, made(SHAPE(3160), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6631, undefined, t298813, uint32_t(4)); });
(void)({ const Value t298814[] = {p_121939, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6610, undefined, t298814, uint32_t(5)); });
(void)({ const Value t298815 = p_121939; ({ const Value t298816[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18121)}; invoke(t298815, NM(61), SITE(201946), t298816, uint32_t(5)); }); });
(void)({ const Value t298817 = p_121939; ({ const Value t298818[] = {TX(4461), Value(4.92), Value(1.36), Value(0.13), TX(4132)}; invoke(t298817, NM(174), SITE(201947), t298818, uint32_t(5)); }); });
(void)({ const Value t298819 = p_121939; ({ const Value t298820[] = {TX(18319), Value(4.92), Value(1.19), Value(0.085), TX(17731)}; invoke(t298819, NM(174), SITE(201948), t298820, uint32_t(5)); }); });
(void)({ const Value t298821[] = {p_121939, w_121940, TX(18320), Value(0.3)}; call(G.tarmac2_6560, undefined, t298821, uint32_t(4)); });
return undefined;
}
// over 190714
Value w23007(const Call& c) { (void)c;     Value p_122011 = c[0]; 
return ({ const Value t299048 = p_122011; ({ const Value t299049[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t299048, NM(524), SITE(202040), t299049, uint32_t(5)); }); });
}
// function 190810
Value w23022(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122048 = c[0]; 
(void)({ const Value t299170 = p2_122048; ({ const Value t299171[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t299170, NM(239), SITE(202096), t299171, uint32_t(4)); }); });
(void)({ const Value t299172 = p2_122048; ({ const Value t299173[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18311), G.INK22_6594, Value(0.03)}; invoke(t299172, NM(61), SITE(202097), t299173, uint32_t(7)); }); });
(void)({ const Value t299174 = p2_122048; ({ const Value t299175[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18114), G.INK22_6594, Value(0.02)}; invoke(t299174, NM(61), SITE(202098), t299175, uint32_t(7)); }); });
return undefined;
}
// function 191127
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value p_122229 = c[0]; Value w_122230 = c[1]; Value h4_122231 = c[2]; 
(void)({ const Value t299576 = p_122229; ({ const Value t299577[] = {Value((-0.1)), Value((-0.1)), add(w_122230, Value(0.2)), add(h4_122231, Value(0.2)), TX(18237), Value(0.0)}; invoke(t299576, NM(61), SITE(202288), t299577, uint32_t(6)); }); });
for (Walk t299578(listed({Value(0.12), Value(0.56)})); t299578.next();) { Value a2_122232 = t299578.now();
(void)({ const Value t299579 = p_122229; ({ const Value t299580[] = {a2_122232, Value((num(h4_122231) * 0.42)), Value(0.34), h4_122231, TX(18446), G.INK22_6594, Value(0.01), Value(0.003)}; invoke(t299579, NM(61), SITE(202289), t299580, uint32_t(8)); }); });
}
(void)({ const Value t299581 = p_122229; ({ const Value t299582[] = {Value((-0.1)), Value((-0.1)), add(w_122230, Value(0.2)), Value((num(h4_122231) * 0.4)), ({ const Value t299583 = p_122229; ({ const Value t299584[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122231) * 0.3)), listed({Value(0.0), TX(18336)}), listed({Value(1.0), TX(18447)})}; invoke(t299583, NM(127), SITE(202290), t299584, uint32_t(6)); }); }), G.INK22_6594}; invoke(t299581, NM(61), SITE(202291), t299582, uint32_t(6)); }); });
(void)({ const Value t299585 = p_122229; ({ const Value t299586[] = {listed({listed({Value((-0.1)), Value((num(h4_122231) * 0.1))}), listed({add(w_122230, Value(0.1)), Value((num(h4_122231) * 0.1))}), listed({add(w_122230, Value(0.1)), Value((num(h4_122231) * 0.17))}), listed({Value((-0.1)), Value((num(h4_122231) * 0.17))})}), TX(18448), Value(0.0)}; invoke(t299585, NM(124), SITE(202292), t299586, uint32_t(3)); }); });
return undefined;
}
// function 191471
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value p_122464 = c[0]; Value w_122465 = c[1]; Value h4_122466 = c[2]; 
(void)({ const Value t300173[] = {p_122464, w_122465, h4_122466, TX(18324), TX(18325)}; call(G.night10_6558, undefined, t300173, uint32_t(5)); });
for (Walk t300174(listed({listed({Value(0.12), TX(18328)}), listed({Value(1.42), TX(18329)})})); t300174.next();) { const Value t300175 = listOf(t300174.now()); Value a2_122467 = element(t300175, 0.0); Value c2_122468 = element(t300175, 1.0);
{
(void)({ const Value t300176 = p_122464; ({ const Value t300177[] = {Value((num(a2_122467) - 0.3)), Value((num(h4_122466) * 0.2)), Value(0.72), Value((num(h4_122466) * 0.4)), c2_122468}; invoke(t300176, NM(61), SITE(202568), t300177, uint32_t(5)); }); });
(void)({ const Value t300178 = p_122464; ({ const Value t300179[] = {listed({listed({Value((num(a2_122467) - 0.4)), Value((num(h4_122466) * 0.6))}), listed({add(a2_122467, Value(0.5)), Value((num(h4_122466) * 0.6))}), listed({add(a2_122467, Value(0.36)), Value((num(h4_122466) * 0.74))}), listed({Value((num(a2_122467) - 0.26)), Value((num(h4_122466) * 0.74))})}), TX(18331)}; invoke(t300178, NM(124), SITE(202569), t300179, uint32_t(2)); }); });
(void)({ const Value t300180 = p_122464; ({ const Value t300181[] = {a2_122467, Value((num(h4_122466) * 0.2)), Value(0.16), Value((num(h4_122466) * 0.26)), TX(18294)}; invoke(t300180, NM(61), SITE(202570), t300181, uint32_t(5)); }); });
}
}
(void)({ const Value t300182 = p_122464; ({ const Value t300183[] = {Value((-0.1)), Value((-0.1)), add(w_122465, Value(0.2)), Value((num(h4_122466) * 0.32)), TX(18240), Value(0.0)}; invoke(t300182, NM(61), SITE(202571), t300183, uint32_t(6)); }); });
return undefined;
}
// function 191653
Value w23189(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122574 = c.fn->held_()[0]; const Value a2_122575 = c.fn->held_()[1]; const Value o_122576 = c.fn->held_()[2];  Value p2_122577 = c[0]; 
return ({ const Value t300450[] = {p2_122577, Value(0.0), who3_122574, ({ Obj* t300451 = object(6); copyInto(t300451, ({ const Value t300452[] = {who3_122574}; call(G.LOOK9_6601, undefined, t300452, uint32_t(1)); })); t300451->put(NM(361), TX(499)); t300451->put(NM(174), Value((num(a2_122575) * 7.0))); t300451->put(NM(370), Value((less(a2_122575, Value(1.05), 0) ? 1.0 : (-1.0)))); t300451->put(NM(239), Value(0.0)); copyInto(t300451, o_122576); Value{t300451}; })}; call(G.man2_6549, undefined, t300450, uint32_t(4)); });
}
// back 192679
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value p_123204 = c[0]; 
(void)({ const Value t302091[] = {p_123204, Value(7.95), Value(0.02)}; call(G.cone5_6720, undefined, t302091, uint32_t(3)); });
(void)({ const Value t302092[] = {p_123204, Value(7.45)}; call(G.line8_6719, undefined, t302092, uint32_t(2)); });
return undefined;
}
// quiet 193235
Value w23486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t302752; t302752 = ({ const Value t302753 = get(get(self, NM(3866), SITE(204395)), NM(2397), SITE(204396)); if (t302753.none()) goto L302751; invoke(t302753, NM(1154), SITE(204397), nullptr, uint32_t(0)); }); L302751: t302752; });
if (truthy(get(self, NM(220), SITE(204398)))) {
{
(void)({ const Value t302754 = null; set(self, NM(220), t302754, SITE(204399)); t302754; });
(void)({ Value t302756; t302756 = ({ const Value t302757 = get(self, NM(3866), SITE(204400)); const Value t302758 = get(t302757, NM(2197), SITE(204401)); if (t302758.none()) goto L302755; ({ const Value t302759[] = {null}; call(t302758, t302757, t302759, uint32_t(1)); }); }); L302755: t302756; });
}
}
return undefined;
}
// function 193402
Value w23504(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123473 = c[0]; 
return Value(({ Value t303014 = get(c2_123473, NM(80), SITE(204689)); equal(t303014, get(self, NM(220), SITE(204690))); }));
}
// facts 193630
Value w23559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123599 = c[0]; 
return glue({TX(18961), ({ const Value t303460 = ({ const Value t303458 = l_123599; ({ const Value t303459[] = {Value(function(w23560, "", 1, {}, 2))}; invoke(t303458, NM(16), SITE(205212), t303459, uint32_t(1)); }); }); ({ const Value t303461[] = {TX(2)}; invoke(t303460, NM(17), SITE(205213), t303461, uint32_t(1)); }); }), TX(2848)});
}
// function 193640
Value w23567(const Call& c) { (void)c;   const Value i_123613 = c.fn->held_()[0];  Value c2_123614 = c[0]; 
return Value(equal(get(c2_123614, NM(495), SITE(205239)), i_123613));
}
// function 193694
Value w23596(const Call& c) { (void)c;     Value c2_123675 = c[0]; 
return get(c2_123675, NM(2190), SITE(205553));
}
// function 193774
Value w23631(const Call& c) { (void)c;     Value l_123765 = c[0]; 
return Value(equal(get(l_123765, NM(1225), SITE(205765)), TX(3355)));
}
// here 193795
Value w23652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123795 = c[0]; 
Value who3_123796 = ({ const Value t304093 = ({ Value t304092 = made(SHAPE(1189), {TX(3154)}); element(t304092, get(get(self, NM(636), SITE(205856)), NM(673), SITE(205857))); }); truthy(t304093) ? t304093 : get(get(self, NM(636), SITE(205858)), NM(673), SITE(205859)); }); Value heard_123797 = ({ const Value t304094 = get(v_123795, NM(2185), SITE(205860)); ({ const Value t304095[] = {Value(function(w23653, "", 1, {}, 2))}; invoke(t304094, NM(208), SITE(205861), t304095, uint32_t(1)); }); }); Value l_123799 = Value(array());
if (!truthy(heard_123797)) {
return TX(2);
}
for (Walk t304096(get(v_123795, NM(2185), SITE(205862))); t304096.next();) { Value g_123810 = t304096.now();
for (Walk t304097(get(g_123810, NM(2182), SITE(205863))); t304097.next();) { Value c2_123811 = t304097.now();
if (truthy(({ const Value t304098 = get(c2_123811, NM(1135), SITE(205864)); !truthy(t304098) ? t304098 : Value(equal(f23654(get(c2_123811, NM(1135), SITE(205865))), who3_123796)); }))) {
{
Value k_123812 = element(get(c2_123811, NM(1135), SITE(205866)), 0.0);
(void)({ const Value t304099 = l_123799; ({ const Value t304100[] = {({ Obj* t304101 = object(3); copyInto(t304101, c2_123811); t304101->put(NM(742), (!equal(k_123812, TX(1076)) ? get(c2_123811, NM(742), SITE(205867)) : (equal(who3_123796, TX(3154)) ? ({ const Value t304102 = get(c2_123811, NM(742), SITE(205868)); ({ const Value t304103[] = {regex(TX(19117), ""), TX(2)}; invoke(t304102, NM(1659), SITE(205869), t304103, uint32_t(2)); }); }) : (truthy(({ const Value t304104 = regex(TX(19119), ""); ({ const Value t304105[] = {get(c2_123811, NM(742), SITE(205870))}; invoke(t304104, NM(72), SITE(205871), t304105, uint32_t(1)); }); })) ? TX(19118) : TX(2))))); t304101->put(NM(2183), (equal(k_123812, TX(1076)) ? get(g_123810, NM(107), SITE(205872)) : (equal(k_123812, TX(4837)) ? glue({element(({ const Value t304106 = get(c2_123811, NM(2183), SITE(205873)); ({ const Value t304107[] = {TX(1)}; invoke(t304106, NM(20), SITE(205874), t304107, uint32_t(1)); }); }), 0.0), TX(19120)}) : (equal(k_123812, TX(4836)) ? element(({ const Value t304108 = get(c2_123811, NM(2183), SITE(205875)); ({ const Value t304109[] = {TX(3850)}; invoke(t304108, NM(20), SITE(205876), t304109, uint32_t(1)); }); }), 0.0) : (equal(k_123812, TX(3139)) ? glue({TX(19121), element(({ const Value t304110 = get(g_123810, NM(39), SITE(205877)); ({ const Value t304111[] = {TX(2883)}; invoke(t304110, NM(20), SITE(205878), t304111, uint32_t(1)); }); }), 0.0)}) : get(c2_123811, NM(2183), SITE(205879))))))); Value{t304101}; })}; invoke(t304099, NM(2), SITE(205880), t304100, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t304114 = ({ const Value t304112 = get(heard_123797, NM(2182), SITE(205881)); ({ const Value t304113[] = {Value(function(w23655, "", 1, {who3_123796}, 2))}; invoke(t304112, NM(70), SITE(205882), t304113, uint32_t(1)); }); }); set(heard_123797, NM(2182), t304114, SITE(205883)); t304114; });
if (equal(who3_123796, TX(3154))) {
(void)({ const Value t304117 = ({ const Value t304115 = get(v_123795, NM(2185), SITE(205884)); ({ const Value t304116[] = {Value(function(w23656, "", 1, {}, 2))}; invoke(t304115, NM(70), SITE(205885), t304116, uint32_t(1)); }); }); set(v_123795, NM(2185), t304117, SITE(205886)); t304117; });
}
(void)({ const Value t304118 = l_123799; ({ const Value t304119[] = {Value(function(w23657, "", 2, {}, 2))}; invoke(t304118, NM(78), SITE(205887), t304119, uint32_t(1)); }); });
Value name_123800 = ({ Value t304121; t304121 = element(({ const Value t304123 = ({ const Value t304122 = element(G.HANDS_5773, who3_123796); if (t304122.none()) goto L304120; get(t304122, NM(91), SITE(205888)); }); ({ const Value t304124[] = {TX(67)}; invoke(t304123, NM(20), SITE(205889), t304124, uint32_t(1)); }); }), 0.0); L304120: t304121; }); Value head6_123801 = (equal(who3_123796, TX(3154)) ? TX(19122) : glue({TX(19123), name_123800, TX(19124)})); Value text2_123802 = get(heard_123797, NM(39), SITE(205890)); Value risk_123803 = ({ Arr* t304125 = array(1); spread(t304125, ({ const Value t304126[] = {({ const Value t304129 = ({ const Value t304127 = l_123799; ({ const Value t304128[] = {Value(function(w23658, "", 1, {}, 2))}; invoke(t304127, NM(70), SITE(205891), t304128, uint32_t(1)); }); }); ({ const Value t304130[] = {Value(function(w23659, "", 1, {}, 2))}; invoke(t304129, NM(16), SITE(205892), t304130, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205893)), t304126, uint32_t(1)); })); Value{t304125}; }); Value once3_123804 = (!equal(who3_123796, TX(3154)) ? get(element(G.HANDS_5773, who3_123796), NM(49), SITE(205894)) : (equal(lengthOf(risk_123803, SITE(205895)), Value(1.0)) ? element(risk_123803, 0.0) : TX(2))); Value mine7_123805 = (truthy(({ const bool t304134 = equal(who3_123796, TX(3154)); !t304134 ? Value(t304134) : once3_123804; })) ? glue({TX(19125), ({ const Value t304131 = element(once3_123804, 0.0); invoke(t304131, NM(2207), SITE(205896), nullptr, uint32_t(0)); }), ({ const Value t304132 = once3_123804; ({ const Value t304133[] = {Value(1.0)}; invoke(t304132, NM(74), SITE(205897), t304133, uint32_t(1)); }); })}) : once3_123804);
if (truthy(({ const bool t304135 = equal(who3_123796, TX(3154)); !t304135 ? Value(t304135) : once3_123804; }))) {
{
for (Walk t304136(l_123799); t304136.next();) { Value c2_123819 = t304136.now();
if (equal(get(c2_123819, NM(742), SITE(205898)), once3_123804)) {
(void)({ const Value t304137 = TX(2); set(c2_123819, NM(742), t304137, SITE(205899)); t304137; });
}
}
}
}
Value first4_123806 = ({ const Value t304138 = l_123799; ({ const Value t304139[] = {Value(0.0), Value(5.0)}; invoke(t304138, NM(74), SITE(205900), t304139, uint32_t(2)); }); }); Value more8_123807 = ({ const Value t304140 = l_123799; ({ const Value t304141[] = {Value(5.0)}; invoke(t304140, NM(74), SITE(205901), t304141, uint32_t(1)); }); });
(void)({ const Value t304142 = TX(2); set(heard_123797, NM(39), t304142, SITE(205902)); t304142; });
(void)({ const Value t304143 = TX(19126); set(heard_123797, NM(107), t304143, SITE(205903)); t304143; });
return glue({TX(19127), ({ const Value t304144[] = {head6_123801}; call(G.h3_6741, undefined, t304144, uint32_t(1)); }), TX(18963), ({ const Value t304145[] = {text2_123802}; call(G.h3_6741, undefined, t304145, uint32_t(1)); }), TX(2803), (truthy(({ const Value t304147 = lengthOf(l_123799, SITE(205904)); !truthy(t304147) ? t304147 : mine7_123805; })) ? glue({TX(2861), ({ const Value t304146[] = {mine7_123805}; call(G.h3_6741, undefined, t304146, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t304149 = lengthOf(l_123799, SITE(205905)); truthy(t304149) ? t304149 : Value(equal(who3_123796, TX(3154))); })) ? TX(2) : glue({TX(19128), ({ const Value t304148[] = {name_123800}; call(G.h3_6741, undefined, t304148, uint32_t(1)); }), TX(19129)})), ({ const Value t304152 = ({ const Value t304150 = first4_123806; ({ const Value t304151[] = {Value(function(w23660, "", 1, {self}, 2))}; invoke(t304150, NM(16), SITE(205906), t304151, uint32_t(1)); }); }); ({ const Value t304153[] = {TX(2)}; invoke(t304152, NM(17), SITE(205907), t304153, uint32_t(1)); }); }), (truthy(lengthOf(more8_123807, SITE(205910))) ? ({ const Value t304154 = self; ({ const Value t304155[] = {glue({TX(19130), who3_123796}), TX(19131), Value(toStr(lengthOf(more8_123807, SITE(205908)))), TX(2), Value(function(w23661, "", 0, {more8_123807, self}, 2)), Value(true)}; invoke(t304154, NM(4493), SITE(205909), t304155, uint32_t(6)); }); }) : TX(2)), TX(2848)});
}
// function 194013
Value w23695(const Call& c) { (void)c;     Value t_123884 = c[0]; 
return ({ Obj* t304418 = object(2); copyInto(t304418, t_123884); t304418->put(NM(425), Value(double(equal(get(t_123884, NM(425), SITE(206143)), Value(1.0))))); Value{t304418}; });
}
// function 195494
Value w23872(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_124086 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_124084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_124085 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124088 = c[0]; 
if (((({ Value t305544 = ({ const Value t305543[] = {e_124088}; call(G.fingerTime_51, undefined, t305543, uint32_t(1)); }); (num(t305544) - num(t0_124086->v)); }) < 300.0) && (({ double t305547 = ({ Value t305545 = get(e_124088, NM(2569), SITE(207232)); (num(t305545) - num(x02_124084->v)); }); Jhypot(t305547, ({ Value t305546 = get(e_124088, NM(2570), SITE(207233)); (num(t305546) - num(y02_124085->v)); })); }) < 8.0))) {
(void)call(G.peek_6966, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// rumbleAsk 196038
Value w23995(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306256[] = {TX(19574), TX(19575), listed({listed({Value(0.0), TX(19302)}), listed({Value(2.0), TX(19576)}), listed({Value(1.0), TX(19422)}), listed({Value(3.0), TX(19577)})}), get(get(G.S43_6782, NM(2576), SITE(207883)), NM(3619), SITE(207884)), (truthy(get(G.pad2_7170, NM(220), SITE(207885))) ? TX(2) : call(G.RUMBLES_7053, undefined, nullptr, uint32_t(0)))}; call(G.ask_7029, undefined, t306256, uint32_t(5)); }), (truthy(({ const Value t306259 = get(G.pad2_7170, NM(220), SITE(207888)); !truthy(t306259) ? t306259 : get(get(G.S43_6782, NM(2576), SITE(207889)), NM(3619), SITE(207890)); })) ? glue({TX(19578), (truthy(({ const Value t306258 = get(G.rum_7169, NM(2331), SITE(207886)); truthy(t306258) ? t306258 : Value(equal(({ const Value t306257 = G.rum_7169; invoke(t306257, NM(907), SITE(207887), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2963), call(G.RUMBLES_7053, undefined, nullptr, uint32_t(0)), TX(2964)}) : TX(2))}) : TX(2))});
}
// function 196083
Value w24014(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124307 = c.fn->held_()[0]; const Value e_124306 = c.fn->held_()[1];   
if (truthy(({ const Value t306411 = get(b_124307, NM(2017), SITE(208005)); !truthy(t306411) ? t306411 : Value(!truthy(({ const Value t306409 = G.eaten_6856; ({ const Value t306410[] = {get(e_124306, NM(2574), SITE(208006))}; invoke(t306409, NM(84), SITE(208007), t306410, uint32_t(1)); }); }))); }))) {
(void)({ const Value t306412[] = {b_124307}; call(G.tag_7068, undefined, t306412, uint32_t(1)); });
}
return undefined;
}
// aid 196709
Value w24100(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124394 = c[0]; 
return ({ const Value t306999[] = {a2_124394}; call(G.helped_6839, undefined, t306999, uint32_t(1)); });
}
// inMenu 197156
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307317 = ({ const Value t307316 = ({ const bool t307315 = (!!truthy(G.hello_7003) || !truthy(get(G.S43_6782, NM(2557), SITE(208792)))); t307315 ? Value(t307315) : call(G.away2_7096, undefined, nullptr, uint32_t(0)); }); truthy(t307316) ? t307316 : Value(!!truthy(G.sheet9_7007)); }); truthy(t307317) ? t307317 : call(G.open9_7138, undefined, nullptr, uint32_t(0)); });
}
// inSight 197167
Value w24187(const Call& c) { Globals& G = *now_; (void)c;     Value e_124482 = c[0]; 
Value r4_124483 = ({ const Value t307353 = e_124482; invoke(t307353, NM(11), SITE(208812), nullptr, uint32_t(0)); }); Value q2_124484 = ({ const Value t307358 = ({ Value t307355; t307355 = ({ const Value t307357 = ({ const Value t307356[] = {e_124482}; call(G.rollOf_7146, undefined, t307356, uint32_t(1)); }); if (t307357.none()) goto L307354; invoke(t307357, NM(11), SITE(208813), nullptr, uint32_t(0)); }); L307354: t307355; }); truthy(t307358) ? t307358 : made(SHAPE(3300), {Value(0.0), global(NM(10), SITE(208814))}); });
return Value((({ Value t307359 = get(r4_124483, NM(13), SITE(208815)); less(t307359, Value((num(get(q2_124484, NM(13), SITE(208816))) - 2.0)), 3); }) && (({ Value t307360 = get(r4_124483, NM(2095), SITE(208817)); less(t307360, add(get(q2_124484, NM(2095), SITE(208818)), Value(2.0)), 2); }) || ({ Value t307363 = get(r4_124483, NM(13), SITE(208819)); less(t307363, ({ Value t307362 = get(q2_124484, NM(13), SITE(208820)); add(t307362, Value((({ Value t307361 = get(q2_124484, NM(2095), SITE(208821)); (num(t307361) - num(get(q2_124484, NM(13), SITE(208822)))); }) * 0.3))); }), 0); }))));
}
// function 198117
Value w24287(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124609 = c.fn->held_()[0];   
(void)({ const Value t307900 = k_124609; set(G.WARM_37, NM(152), t307900, SITE(209242)); t307900; });
return undefined;
}
// chips 198285
Value w24288(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3302), {get(G.CHIP_48, NM(586), SITE(209243)), (equal(get(G.S43_6782, NM(1225), SITE(209246)), TX(52)) ? get(G.strip5_6774, NM(1600), SITE(209244)) : get(G.tour_7099, NM(1600), SITE(209245))), ({ Value t307902; t307902 = ({ const Value t307903 = (equal(get(G.S43_6782, NM(1225), SITE(209249)), TX(52)) ? get(G.strip5_6774, NM(1600), SITE(209247)) : get(G.tour_7099, NM(1600), SITE(209248))); if (t307903.none()) goto L307901; get(t307903, NM(1506), SITE(209250)); }); L307901: t307902; }), ({ const Value t307904 = Value(function(w24289, "", 1, {}, 2)); ({ const Value t307905[] = {(equal(get(G.S43_6782, NM(1225), SITE(209251)), TX(52)) ? G.strip5_6774 : G.tour_7099)}; call(t307904, undefined, t307905, uint32_t(1)); }); })});
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)w29, "leafwork.js:49 function"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)w394, "townfolk.js:46 function"},
{(const void*)f478, "germanykit.js:7 X"}, {(const void*)w478, "germanykit.js:7 X"},
{(const void*)f532, "waterface.js:40 skyAt2"},
{(const void*)f560, "germanchurches.js:49 by3"},
{(const void*)f597, "alpsview.js:115 line10"},
{(const void*)f753, "road.js:32 next3"},
{(const void*)f787, "road.js:183 classOf2"},
{(const void*)f867, "roadcars.js:120 paintwork"},
{(const void*)w1101, "fauna.js:275 function"},
{(const void*)w1111, "fauna.js:294 function"},
{(const void*)f1132, "wildkin.js:96 legs"},
{(const void*)w1166, "gallery.js:17 function"},
{(const void*)f1196, "stationroom.js:73 F6"},
{(const void*)w1270, "roadstop.js:54 function"},
{(const void*)f1285, "restplace.js:23 at19"},
{(const void*)w1374, "stationlocal.js:69 n"},
{(const void*)w1393, "stationlocal.js:81 function"},
{(const void*)w1461, "stationlocal.js:125 function"},
{(const void*)g1508, "stationlocal.js:151 function"}, {(const void*)w1508, "stationlocal.js:151 function"},
{(const void*)w1571, "stationwild.js:24 function"},
{(const void*)g1660, "stationwild.js:61 function"}, {(const void*)w1660, "stationwild.js:61 function"},
{(const void*)f1919, "stationway.js:33 bodies3"},
{(const void*)f1921, "stationway.js:42 beside3"},
{(const void*)w1936, "stationlife.js:238 function"},
{(const void*)f1940, "roadsky.js:54 X"},
{(const void*)f1968, "roadposts.js:15 chevron"},
{(const void*)f2017, "clouds.js:288 halo"},
{(const void*)f2330, "roadview.js:410 across4"}, {(const void*)w2330, "roadview.js:410 across4"},
{(const void*)f2550, "roadview.js:829 more8"},
{(const void*)f2562, "roadview.js:852 puff3"},
{(const void*)w2618, "roadview.js:218 function"},
{(const void*)f2622, "roadview.js:220 keep4"}, {(const void*)w2622, "roadview.js:220 keep4"},
{(const void*)f2623, "roadview.js:220 go4"},
{(const void*)w2640, "roadview.js:311 function"},
{(const void*)f2719, "roadview.js:939 X"},
{(const void*)f2827, "nevadaview.js:320 r4"},
{(const void*)w2958, "nevadacity.js:133 function"},
{(const void*)f2970, "nevadacity.js:155 foot8"},
{(const void*)w3061, "stalls.js:32 function"},
{(const void*)f3111, "asiaview.js:127 r4"}, {(const void*)w3111, "asiaview.js:127 r4"},
{(const void*)w3257, "africaplaces.js:97 function"},
{(const void*)f3418, "moontown.js:137 scene"},
{(const void*)w3498, "mooncity.js:110 function"},
{(const void*)w3632, "moonsky.js:16 function"},
{(const void*)f3669, "moonlockview.js:88 locks"},
{(const void*)f3793, "japankit.js:170 h4"},
{(const void*)f3813, "japantokyo.js:46 plan3"},
{(const void*)w3942, "japantowns.js:23 function"},
{(const void*)f3945, "japantowns.js:28 machiya"},
{(const void*)f3981, "japansights.js:60 shrines"}, {(const void*)w3981, "japansights.js:60 shrines"},
{(const void*)f4016, "japanroad.js:14 farwall"},
{(const void*)f4074, "coarse.js:74 banks"},
{(const void*)w4114, "bridges.js:48 function"},
{(const void*)w4139, "earth.js:47 function"},
{(const void*)f4141, "earth.js:57 part"},
{(const void*)f4318, "terraces.js:6 want"},
{(const void*)f4358, "roofs.js:152 wordMesh"},
{(const void*)f4427, "fans.js:31 css12"},
{(const void*)f4438, "fans.js:50 y"},
{(const void*)w4488, "sites.js:348 function"},
{(const void*)f4586, "form3.js:50 depth"},
{(const void*)w4673, "form3.js:134 function"},
{(const void*)f4691, "form3.js:172 top3"},
{(const void*)w4751, "houses.js:36 body"},
{(const void*)f4918, "gate.js:47 floodOf"},
{(const void*)f4928, "lines.js:12 picture3"},
{(const void*)f4983, "wetland.js:10 has10"},
{(const void*)w5232, "solid.js:143 function"},
{(const void*)f5253, "solid.js:154 up6"},
{(const void*)w5263, "solid.js:162 function"},
{(const void*)f5285, "rows.js:8 even"},
{(const void*)f5310, "pits.js:12 share9"},
{(const void*)w5372, "crash.js:129 function"},
{(const void*)w5513, "board.js:122 function"},
{(const void*)w5664, "builder.js:135 function"},
{(const void*)w5765, "career.js:75 function"},
{(const void*)f5778, "career.js:257 needs"}, {(const void*)w5778, "career.js:257 needs"},
{(const void*)f5793, "career.js:324 age"}, {(const void*)w5793, "career.js:324 age"},
{(const void*)w5865, "career.js:655 act2"},
{(const void*)f5983, "career.js:930 row9"}, {(const void*)w5983, "career.js:930 row9"},
{(const void*)f6010, "career.js:1069 giveCoupe"}, {(const void*)w6010, "career.js:1069 giveCoupe"},
{(const void*)f6141, "shopunder.js:44 outBelow"},
{(const void*)w6146, "shopunder.js:49 function"},
{(const void*)w6189, "shopollie.js:89 function"},
{(const void*)w6234, "shopdrive.js:33 function"},
{(const void*)w6262, "shopdrive.js:48 function"},
{(const void*)w6300, "shophome.js:58 function"},
{(const void*)w6350, "shopshed.js:17 function"},
{(const void*)w6367, "shopshed.js:128 view"},
{(const void*)w6502, "shopshed.js:280 function"},
{(const void*)f6530, "shoppaint.js:25 paint3"},
{(const void*)f6595, "shopacts.js:71 drop2"},
{(const void*)f6631, "shopacts.js:137 look4"}, {(const void*)w6631, "shopacts.js:137 look4"},
{(const void*)w6666, "shopvoice.js:30 function"},
{(const void*)w6735, "shopbig.js:34 function"},
{(const void*)w6761, "shopbig.js:78 function"},
{(const void*)w6793, "storyart.js:153 live"},
{(const void*)f6821, "main.js:61 applyCar"}, {(const void*)w6821, "main.js:61 applyCar"},
{(const void*)w6844, "main.js:195 function"},
{(const void*)f6858, "main.js:343 tailed"},
{(const void*)f6906, "main.js:666 clock7"},
{(const void*)w6912, "main.js:774 send"},
{(const void*)w6926, "main.js:815 done"},
{(const void*)w6942, "clocks.js:1 PANELS"},
{(const void*)w6964, "tune.js:28 tankOf"},
{(const void*)w6988, "draw.js:91 peaks"},
{(const void*)w7003, "draw.js:119 function"},
{(const void*)w7067, "draw.js:244 wear"},
{(const void*)w7110, "draw.js:296 function"},
{(const void*)f7170, "dials2.js:20 speedo"},
{(const void*)w7262, "dials2.js:264 function"},
{(const void*)w7394, "dials.js:86 function"},
{(const void*)w7399, "dials.js:90 wood"},
{(const void*)w7514, "dials.js:323 live"},
{(const void*)w7534, "dials.js:370 function"},
{(const void*)w7535, "dials.js:375 rowOf"},
{(const void*)w7684, "clocks.js:27 M"},
{(const void*)w7722, "clocks.js:208 norm"},
{(const void*)w7852, "ready.js:8 span"},
{(const void*)w7862, "ready.js:21 function"},
{(const void*)w7914, "motion.js:38 constructor"},
{(const void*)w7979, "paint.js:96 keeps"},
{(const void*)w7993, "loads.js:12 again2"},
{(const void*)w8096, "traffic.js:39 ears"},
{(const void*)w8108, "traffic.js:84 nose"},
{(const void*)w8168, "traffic.js:215 first"},
{(const void*)w8170, "traffic.js:217 back"},
{(const void*)w8219, "traffic.js:289 back"},
{(const void*)w8325, "traffic.js:483 vanback"},
{(const void*)w8370, "traffic.js:560 front"},
{(const void*)w8475, "eight.js:104 rear"},
{(const void*)w8627, "carpipes.js:18 split2"},
{(const void*)w8649, "carart.js:1445 VISOR2"},
{(const void*)w8681, "carart.js:1497 function"},
{(const void*)w8710, "young.js:12 function"},
{(const void*)w8832, "bikes.js:253 rear"},
{(const void*)w9071, "cars2.js:137 draw"},
{(const void*)w9076, "cars2.js:169 function"},
{(const void*)w9089, "cars2.js:270 rear"},
{(const void*)w9104, "groupc.js:3 top"},
{(const void*)w9107, "groupc.js:5 function"},
{(const void*)w9109, "groupc.js:6 flick"},
{(const void*)w9130, "groupc.js:202 draw"},
{(const void*)w9302, "eight.js:48 door"},
{(const void*)w9363, "blades.js:37 sill"},
{(const void*)w9373, "peoples.js:13 pumpsOf"},
{(const void*)w9509, "townside.js:87 function"},
{(const void*)w9534, "shadows.js:10 function"},
{(const void*)w9550, "sunside.js:4 sunLean"},
{(const void*)w9560, "water.js:30 sill"},
{(const void*)w9624, "germanyview.js:88 function"},
{(const void*)w9643, "germanyview.js:131 dykesheep"},
{(const void*)w9685, "germanydom.js:21 stone"},
{(const void*)w9773, "pumproofs.js:40 function"},
{(const void*)w9786, "pumproofs.js:70 rect"},
{(const void*)w9822, "germanystation.js:73 function"},
{(const void*)w9887, "alpsview.js:79 function"},
{(const void*)w9899, "alpsview.js:86 function"},
{(const void*)w9936, "alpsview.js:152 dogsled"},
{(const void*)w9980, "germanysights.js:60 drydock"},
{(const void*)w10195, "germanylittles.js:71 farmshop"},
{(const void*)w10284, "roadlean.js:13 at4"},
{(const void*)w10342, "roadcars.js:83 tree"},
{(const void*)w10511, "roadroom.js:18 secs"},
{(const void*)w10532, "roadroom.js:62 function"},
{(const void*)w10537, "roadroom.js:68 function"},
{(const void*)w10559, "roadhand.js:48 soil"},
{(const void*)w10589, "roadhand.js:119 between"},
{(const void*)w10763, "roadage.js:53 things"},
{(const void*)w10913, "figure.js:52 pee"},
{(const void*)w11141, "roadyard.js:25 slope"},
{(const void*)w11165, "moonsuit.js:16 DRESS"},
{(const void*)w11310, "roadstop.js:185 rear"},
{(const void*)w11333, "stationlocal.js:10 function"},
{(const void*)g11482, "stationplays.js:129 function"}, {(const void*)w11482, "stationplays.js:129 function"},
{(const void*)w11553, "stationlife.js:106 start"},
{(const void*)w11574, "stationlife.js:140 run"},
{(const void*)w11667, "stationlife.js:248 disc"},
{(const void*)w11727, "stationlife.js:267 mower"},
{(const void*)w11850, "shopthings.js:1 plant"},
{(const void*)w11900, "cloudpaint.js:156 wisp"},
{(const void*)w11943, "clouds.js:95 function"},
{(const void*)w11988, "weather.js:78 fits"},
{(const void*)w12098, "wild.js:130 wiper"},
{(const void*)w12125, "weatherview.js:32 begin"},
{(const void*)w12356, "cropforms.js:6 climber"},
{(const void*)w12390, "roaddust.js:45 lit"},
{(const void*)w12400, "roaddust.js:78 haze"},
{(const void*)w12494, "roadview.js:96 function"},
{(const void*)w12514, "roadview.js:140 poplar"},
{(const void*)w12527, "roadview.js:153 function"},
{(const void*)w12603, "alpssights.js:89 liftstation"},
{(const void*)w12660, "alpsvillage.js:69 function"},
{(const void*)w12714, "alpsland.js:70 function"},
{(const void*)w12841, "nevadaview.js:9 function"},
{(const void*)w12876, "nevadaview.js:46 function"},
{(const void*)w12879, "nevadaview.js:46 saguaro"},
{(const void*)f12946, "nevadaview.js:260 X"},
{(const void*)w12973, "nevadaview.js:285 bikers"},
{(const void*)w13046, "nevadaland.js:72 over10"},
{(const void*)w13096, "nevadaregions.js:27 species"},
{(const void*)w13153, "nevadasights.js:22 function"},
{(const void*)w13232, "nevadasights.js:112 function"},
{(const void*)w13401, "nevadalittles.js:146 drillrig"},
{(const void*)w13520, "africaplants.js:3 set6"},
{(const void*)w13546, "africaplants.js:26 mopane"},
{(const void*)w13567, "africaplants.js:35 mango"},
{(const void*)w13576, "africaplants.js:35 mopane"},
{(const void*)w13605, "africalittles.js:19 walkOf"},
{(const void*)w13621, "africalittles.js:36 each"},
{(const void*)w13720, "africaview.js:24 kraal"},
{(const void*)f13721, "africaview.js:25 X"},
{(const void*)w13766, "africaview.js:62 function"},
{(const void*)w13845, "africamarket.js:15 grain"},
{(const void*)w13859, "africamarket.js:25 function"},
{(const void*)w13867, "africamarket.js:31 tea"},
{(const void*)w13939, "asiaview.js:49 jungle"},
{(const void*)w14172, "asiaplaces.js:199 palmmill"},
{(const void*)w14282, "africaplaces.js:162 function"},
{(const void*)w14384, "africa.js:89 dry"},
{(const void*)w14499, "asia.js:24 function"},
{(const void*)w14564, "floridaview.js:30 mangrove"},
{(const void*)w14632, "floridaview.js:201 roadboards"},
{(const void*)w14849, "floridaplaces.js:231 crawler"},
{(const void*)w14861, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14982, "florida.js:75 species"},
{(const void*)w15051, "moonplace.js:46 levelled"},
{(const void*)f15084, "moonstamp.js:60 R6"},
{(const void*)w15091, "moonstamp.js:68 hang"},
{(const void*)w15127, "moontown.js:43 sport"},
{(const void*)w15164, "moontown.js:81 wash"},
{(const void*)w15198, "moontown.js:135 pickItem"},
{(const void*)w15200, "moontown.js:135 function"},
{(const void*)w15327, "moonlockview.js:123 lockFolk"},
{(const void*)w15424, "dreamview.js:109 function"},
{(const void*)w15425, "dreamview.js:111 massdriver"},
{(const void*)w15636, "japantowns.js:10 komainu"},
{(const void*)w15654, "japansights.js:23 konbini"},
{(const void*)w15759, "japanlittles.js:19 hex7"},
{(const void*)w15847, "japanlittles.js:117 function"},
{(const void*)w15867, "japanlittles.js:139 nanohana"},
{(const void*)w15918, "japan.js:5 f3"},
{(const void*)w16030, "stamps.js:43 tree"},
{(const void*)w16049, "stamps.js:78 function"},
{(const void*)w16183, "rails.js:15 function"},
{(const void*)w16365, "sites.js:184 build"},
{(const void*)w16422, "canyon.js:13 function"},
{(const void*)w16486, "moon.js:17 function"},
{(const void*)f16509, "moon.js:45 F6"}, {(const void*)w16509, "moon.js:45 F6"},
{(const void*)f16617, "moon.js:135 U2"},
{(const void*)w16728, "moon.js:213 pack"},
{(const void*)w16766, "form3.js:11 far5"},
{(const void*)w16908, "scene.js:11 onGrid"},
{(const void*)w16990, "scene.js:157 function"},
{(const void*)w17057, "scene.js:221 function"},
{(const void*)f17071, "scene.js:232 free4"}, {(const void*)w17071, "scene.js:232 free4"},
{(const void*)f17153, "scene.js:305 P15"},
{(const void*)w17207, "scene.js:378 function"},
{(const void*)w17223, "scene.js:401 along"},
{(const void*)w17234, "scene.js:427 land2"},
{(const void*)w17305, "pen.js:13 path3"},
{(const void*)w17310, "pen.js:19 span6"},
{(const void*)w17322, "pen.js:30 function"},
{(const void*)f17376, "out.js:18 e"},
{(const void*)f17401, "out.js:45 ring7"},
{(const void*)w17443, "maker.js:31 function"},
{(const void*)w17616, "others.js:25 step"},
{(const void*)f17669, "rear.js:40 at19"},
{(const void*)w17704, "view.js:27 trail"},
{(const void*)w17786, "view.js:174 function"},
{(const void*)w17959, "scene.js:159 script"},
{(const void*)w18157, "ride.js:35 level"},
{(const void*)w18172, "ride.js:66 right"},
{(const void*)w18251, "profile.js:2 write"},
{(const void*)w18355, "body.js:7 lossOf"},
{(const void*)w18364, "link.js:14 constructor"},
{(const void*)w18374, "link.js:34 age"},
{(const void*)w18376, "link.js:39 car"},
{(const void*)w18440, "rivals.js:69 revs"},
{(const void*)w18469, "eveningroad.js:5 cast"},
{(const void*)w18499, "evening.js:24 plain"},
{(const void*)w18524, "evening.js:95 hand"},
{(const void*)w18657, "surroundlife.js:21 function"},
{(const void*)w18708, "surroundlife.js:74 function"},
{(const void*)w18733, "surroundlife.js:100 function"},
{(const void*)w18805, "surroundlife.js:176 function"},
{(const void*)w18847, "surroundlife.js:209 function"},
{(const void*)w18854, "surroundlife.js:210 function"},
{(const void*)w18882, "surround.js:47 function"},
{(const void*)w18902, "surround.js:67 function"},
{(const void*)w18931, "surround.js:98 function"},
{(const void*)w18979, "surround.js:149 function"},
{(const void*)w19115, "station.js:68 warm"},
{(const void*)w19268, "announcer.js:64 function"},
{(const void*)w19338, "announcer.js:118 hush"},
{(const void*)w19413, "stage.js:165 draw"},
{(const void*)f19490, "venue.js:121 hz"}, {(const void*)w19490, "venue.js:121 hz"},
{(const void*)w19529, "venue.js:166 function"},
{(const void*)w19553, "board.js:36 thin"},
{(const void*)w19579, "board.js:136 slows"},
{(const void*)w19624, "roadaid.js:70 step"},
{(const void*)w19681, "reins.js:46 leave"},
{(const void*)w19703, "jolt.js:6 clamp34"},
{(const void*)f19842, "tour.js:262 peak3"}, {(const void*)w19842, "tour.js:262 peak3"},
{(const void*)w19872, "tour.js:320 function"},
{(const void*)w19920, "hello.js:35 function"},
{(const void*)w19940, "hello.js:54 function"},
{(const void*)w19981, "pad.js:50 function"},
{(const void*)w20146, "story.js:115 tease"},
{(const void*)w20195, "story.js:211 log"},
{(const void*)w20230, "story.js:268 ask"},
{(const void*)w20348, "story.js:465 function"},
{(const void*)w20422, "career.js:93 tyreName"},
{(const void*)w20448, "career.js:204 has8"},
{(const void*)w20463, "career.js:232 mixWear"},
{(const void*)w20467, "career.js:236 groundOf"},
{(const void*)w20480, "career.js:247 noRuns"},
{(const void*)w20536, "career.js:406 q4"},
{(const void*)w20667, "career.js:555 function"},
{(const void*)w20838, "career.js:968 way"},
{(const void*)w20845, "career.js:973 function"},
{(const void*)w20892, "career.js:1015 function"},
{(const void*)w20900, "career.js:1016 garage"},
{(const void*)w20998, "careerrun.js:6 function"},
{(const void*)w21002, "careerrun.js:7 function"},
{(const void*)f21045, "careerrun.js:99 set8"},
{(const void*)w21060, "careerrun.js:128 function"},
{(const void*)w21126, "shopmarta.js:1 plan"},
{(const void*)w21179, "shopmarta.js:50 function"},
{(const void*)w21199, "shopollie.js:1 BEAM"},
{(const void*)w21286, "shopollie.js:87 css10"},
{(const void*)w21317, "shopollie.js:111 function"},
{(const void*)w21551, "shophome.js:98 function"},
{(const void*)w21654, "shopshed.js:58 function"},
{(const void*)w21725, "shopshed.js:158 standing4"},
{(const void*)w21793, "shoplife.js:20 function"},
{(const void*)w21811, "shoplife.js:24 function"},
{(const void*)w21842, "shoplife.js:34 at"},
{(const void*)w22122, "shopview.js:31 function"},
{(const void*)w22170, "shopdeal.js:54 function"},
{(const void*)w22178, "shopdeal.js:58 look5"},
{(const void*)w22283, "firstplaces.js:36 lamps"},
{(const void*)f22307, "firstplaces.js:92 out10"},
{(const void*)f22449, "firstevening.js:176 rag"},
{(const void*)w22512, "tin.js:75 bake"},
{(const void*)w22631, "weekcard.js:84 function"},
{(const void*)w22650, "weekcard.js:98 live"},
{(const void*)w22748, "weekcard.js:164 back"},
{(const void*)w22893, "storyart.js:84 FLAT3"},
{(const void*)w22967, "storyart.js:121 back"},
{(const void*)w22980, "storyart.js:126 outside"},
{(const void*)w22981, "storyart.js:126 back"},
{(const void*)w23007, "storyart.js:137 over"},
{(const void*)w23022, "storyart.js:143 function"},
{(const void*)w23081, "storyart.js:182 function"},
{(const void*)w23154, "storyart.js:208 function"},
{(const void*)w23189, "storyart.js:219 function"},
{(const void*)w23378, "roadcards.js:65 back"},
{(const void*)w23486, "careerview.js:83 quiet"},
{(const void*)w23504, "careerview.js:115 function"},
{(const void*)w23559, "careerview.js:176 facts"},
{(const void*)w23567, "careerview.js:182 function"},
{(const void*)w23596, "careerview.js:211 function"},
{(const void*)w23631, "careerview.js:256 function"},
{(const void*)w23652, "careerview.js:267 here"},
{(const void*)w23695, "main.js:34 function"},
{(const void*)w23872, "main.js:315 function"},
{(const void*)w23995, "main.js:441 rumbleAsk"},
{(const void*)w24014, "main.js:456 function"},
{(const void*)w24100, "main.js:538 aid"},
{(const void*)w24181, "main.js:602 inMenu"},
{(const void*)w24187, "main.js:607 inSight"},
{(const void*)w24287, "main.js:780 function"},
{(const void*)w24288, "main.js:809 chips"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
