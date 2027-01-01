#include "game.hpp"
// function 11391
Value w95(const Call& c) { (void)c;     Value p_9313 = c[0]; 
return element(p_9313, 1.0);
}
// podend 15648
Value f144(Value P15_9573) { Globals& G = *now_; 
Value d_9574 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9573, d_9574, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9573; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9573; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9573; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// function 19255
Value w167(const Call& c) { (void)c;     Value a2_9709 = c[0]; Value b_9710 = c[1]; 
return Value((num(a2_9709) - num(b_9710)));
}
// plate6 19419
Value f176(Value q2_9852, double W9_9810, double H7_9811, double s2_9806, double x02_9808, Value high4_9809) { 
Value c2_9853 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9810; set(c2_9853, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9811; set(c2_9853, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9854 = ({ const Value t2551 = c2_9853; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9852)) {
return ({ const Value t2553[] = {Value(((W9_9810 * H7_9811) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9854; ({ const Value t2555[] = {Value(s2_9806), Value(0.0), Value(0.0), Value((-s2_9806)), Value(((-x02_9808) * s2_9806)), Value((num(high4_9809) * s2_9806))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9854, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9854; ({ const Value t2558[] = {q2_9852}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9854; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9810), Value(H7_9811)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// shade2 20039
Value f220(Value c2_10195, Value glass3_10196, Value q2_10197, double a2_10198, double k_10199, Value eye5_10200) { Globals& G = *now_; if (missing(a2_10198)) a2_10198 = 1.0; if (missing(k_10199)) k_10199 = 1.0; if (missing(eye5_10200)) eye5_10200 = Value(0.0); 
(void)({ const Value t2932 = c2_10195; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10195; ({ const Value t2934[] = {glass3_10196}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10199 == 1.0)) {
(void)({ const Value t2935 = c2_10195; ({ const Value t2936[] = {Value(k_10199), Value(k_10199)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10200)) {
{
(void)({ const Value t2937 = c2_10195; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10200) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10195; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10195, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10198 == 1.0)) {
(void)({ const Value t2942 = c2_10195; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10198); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10195; ({ const Value t2947[] = {get(q2_10197, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10195, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10195; ({ const Value t2950[] = {get(q2_10197, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10195; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// go4 39431
Value f454(Value c2_11786, Value x_11787, Value y_11788, Value r4_11789, Box* cur_11773, Box* subs_11772, Box* M7_11771) { Globals& G = *now_; 
if (!truthy(cur_11773->v)) {
{
(void)({ const Value t6555 = subs_11772->v; ({ const Value t6556[] = {(cur_11773->v = Value(array()))}; invoke(t6555, NM(2), SITE(4114), t6556, uint32_t(1)); }); });
}
}
if (truthy(r4_11789)) {
(void)({ const double t6557 = 1.0; set(cur_11773->v, NM(15), Value(t6557), SITE(4115)); t6557; });
}
if (({ Value t6558 = lengthOf(cur_11773->v, SITE(4116)); less(t6558, Value(G.MOST3_1139), 0); })) {
(void)({ const Value t6559 = cur_11773->v; ({ const Value t6560[] = {f453(c2_11786, x_11787, y_11788, M7_11771)}; invoke(t6559, NM(2), SITE(4117), t6560, uint32_t(1)); }); });
} else {
(void)({ const double t6561 = 1.0; set(cur_11773->v, NM(551), Value(t6561), SITE(4118)); t6561; });
}
return undefined;
}
// closePath 39493
Value w462(const Call& c) { (void)c; Value self = c.self;  Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1];   
(void)(cur_11773->v = null);
(void)({ const Value t6620 = get(own9_11770, NM(277), SITE(4148)); ({ const Value t6621[] = {self}; invoke(t6620, NM(516), SITE(4149), t6621, uint32_t(1)); }); });
return undefined;
}
// function 41328
Value w562(const Call& c) { Globals& G = *now_; (void)c;     Value k_12675 = c[0]; 
return Value(!truthy(({ const Value t8130 = G.RHINE_1228; ({ const Value t8131[] = {k_12675}; invoke(t8130, NM(443), SITE(5083), t8131, uint32_t(1)); }); })));
}
// r4 42797
Value f590(double n3_12908, Value o_12889) { Globals& G = *now_; 
return ({ const Value t8773[] = {get(o_12889, NM(492), SITE(5472)), Value(n3_12908)}; call(G.hash_268, undefined, t8773, uint32_t(2)); });
}
// function 46516
Value w639(const Call& c) { (void)c;     Value v_13303 = c[0]; 
return Value((num(v_13303) * 0.7));
}
// h4 46635
Value f648(double n3_13379, Value sd_13364, Box* g_13368) { Globals& G = *now_; 
return ({ const Value t9825[] = {sd_13364, Value((1740.0 + n3_13379)), g_13368->v}; call(G.hash_268, undefined, t9825, uint32_t(3)); });
}
// near14 48477
Value f659(double a2_13441, double b_13442, Value d_13396) { 
return ({ const Value t9894 = d_13396; ({ const Value t9895[] = {Value(a2_13441), Value(b_13442)}; invoke(t9894, NM(664), SITE(6141), t9895, uint32_t(2)); }); });
}
// open_ 48853
Value f709(Value sights9_13579, Value seen4_13578, Box* x2_13761, Value was_13580, Value put__13581) { 
Value l_13768 = ({ const Value t10603 = sights9_13579; ({ const Value t10604[] = {Value(function(w710, "", 1, {seen4_13578, Value(reinterpret_cast<uint64_t>(x2_13761), 0), put__13581}, 2))}; invoke(t10603, NM(70), SITE(6575), t10604, uint32_t(1)); }); }); Value n4_13769 = ({ const Value t10605 = l_13768; ({ const Value t10606[] = {Value(function(w711, "", 1, {was_13580}, 2))}; invoke(t10605, NM(70), SITE(6576), t10606, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13769, SITE(6577))) ? n4_13769 : l_13768);
}
// sea 48580
Value f758(Value q2_13931, Box* REG_13459) { 
return f740(q2_13931, TX(646), REG_13459);
}
// function 48589
Value w766(const Call& c) { (void)c;   Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13945 = c[0]; 
return f740(c2_13945, TX(622), REG_13459);
}
// find2 48987
Value f783(Value s2_13974, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
if (truthy(({ const Value t10863 = ({ const Value t10862 = here3_13496->v; !truthy(t10862) ? t10862 : Value(less(s2_13974, get(here3_13496->v, NM(486), SITE(6781)), 3)); }); !truthy(t10863) ? t10863 : Value(less(s2_13974, get(here3_13496->v, NM(101), SITE(6782)), 0)); }))) {
return here3_13496->v;
}
double j_13975 = std::floor((num(s2_13974) / G.J2_1470)); Value l_13976 = f746(Value(j_13975), journeys9_13466, JOURNEYS_13460, seed2_13456);
double i_13977 = (num(lengthOf(l_13976, SITE(6783))) - 1.0);
while (((i_13977 > 0.0) && less(get(element(l_13976, i_13977), NM(486), SITE(6784)), s2_13974, 1))) {
(i_13977 = (i_13977 - 1.0));
}
return (here3_13496->v = f782(f751(j_13975, i_13977, N8_13474), chapters_13468, build9_13492));
}
Value w783(const Call& c) { (void)c; Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f783(c[0], here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// laneEnds 49055
Value f791(Value a2_14016, Value b_14017, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492, Box* land2_13458, Box* REG_13459) { 
Value out10_14018 = Value(array());
Box* c2_14019 = box(f783(a2_14016, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492));
{ double n3_14020 = 0.0;
for (; truthy(({ const bool t10919 = (n3_14020 < 9.0); !t10919 ? Value(t10919) : c2_14019->v; })); (n3_14020 = (n3_14020 + 1.0))) {
{
Value l_14021 = ({ const Value t10921 = c2_14019->v; Value t10920 = get(t10921, NM(225), SITE(6854)); if (!truthy(t10920)) { t10920 = ({ const Value t10922 = Value(function(w792, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14019), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(land2_13458), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2)); call(t10922, undefined, nullptr, uint32_t(0)); }); set(t10921, NM(225), t10920, SITE(6855)); } t10920; });
for (Walk t10923(l_14021); t10923.next();) { Value q2_14031 = t10923.now();
if ((less(get(q2_14031, NM(103), SITE(6856)), a2_14016, 3) && less(get(q2_14031, NM(103), SITE(6857)), b_14017, 2))) {
(void)({ const Value t10924 = out10_14018; ({ const Value t10925[] = {q2_14031}; invoke(t10924, NM(2), SITE(6858), t10925, uint32_t(1)); }); });
}
}
if (less(get(c2_14019->v, NM(101), SITE(6859)), b_14017, 3)) {
break;
}
(void)(c2_14019->v = f783(add(get(c2_14019->v, NM(101), SITE(6860)), Value(1.0)), here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492));
}
} }
return out10_14018;
}
Value w791(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f791(c[0], c[1], find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492, land2_13458, REG_13459)); }
// function 49827
Value w849(const Call& c) { Globals& G = *now_; (void)c;   const double id_14411 = num(c.fn->held_()[0]); const Value c2_14405 = c.fn->held_()[1]; const Value T6_14408 = c.fn->held_()[2]; const Value look7_14410 = c.fn->held_()[3]; const double m3_14409 = num(c.fn->held_()[4]);  Value p_14417 = c[0]; Value i_14418 = c[1]; 
if (less(({ const Value t11600[] = {Value(id_14411), Value(56.0), i_14418}; call(G.hash_268, undefined, t11600, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11602 = element(p_14417, 0.0); Value t11603 = element(p_14417, 1.0); Value t11604 = add(Value((id_14411 * 7.0)), i_14418); f846(c2_14405, T6_14408, t11602, t11603, t11604, look7_14410, made(SHAPE(139), {({ const Value t11601 = element(p_14417, 2.0); !t11601.none() ? t11601 : Value(2.0); }), Value(m3_14409)})); });
}
return undefined;
}
// rider 49867
Value f850(Value c2_14419, Value o_14420, Value T6_14421, Value ink2_14422, double w_14423, double m3_14424) { Globals& G = *now_; 
Value key7_14425 = ({ const Value t11605[] = {get(o_14420, NM(152), SITE(7348)), get(o_14420, NM(148), SITE(7349))}; call(G.sort_1564, undefined, t11605, uint32_t(2)); }); Value R6_14426 = element(G.RIDER_1570, key7_14425);
if (!truthy(R6_14426)) {
return undefined;
}
if (truthy(get(o_14420, NM(172), SITE(7350)))) {
{
if (truthy(get(R6_14426, NM(803), SITE(7351)))) {
{
(void)({ const Value t11606 = c2_14419; invoke(t11606, NM(35), SITE(7352), nullptr, uint32_t(0)); });
(void)({ const Value t11607 = c2_14419; ({ const Value t11608[] = {Value(0.01), Value(0.01)}; invoke(t11607, NM(188), SITE(7353), t11608, uint32_t(2)); }); });
(void)({ const Value t11609[] = {c2_14419, R6_14426, Value(((-num(({ const Value t11610 = get(o_14420, NM(374), SITE(7354)); truthy(t11610) ? t11610 : Value(0.0); }))) * 1.1)), T6_14421, Value(w_14423)}; call(G.crank6_1576, undefined, t11609, uint32_t(5)); });
(void)({ const Value t11611 = c2_14419; invoke(t11611, NM(40), SITE(7355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14427 = ({ const Value t11612 = get(o_14420, NM(504), SITE(7356)); truthy(t11612) ? t11612 : Value(object()); }); double id_14428 = double(i32(num(get(o_14420, NM(80), SITE(7357)))) | i32(0.0)); double turn8_14429 = ((-num(({ const Value t11613 = get(o_14420, NM(374), SITE(7358)); truthy(t11613) ? t11613 : Value(0.0); }))) * 1.1); Value sk_14430 = ({ const Value t11614[] = {({ const Value t11619 = get(W9_14427, NM(284), SITE(7359)); truthy(t11619) ? t11619 : ({ Value t11618 = G.SKIN3_1542; element(t11618, ({ const Value t11615[] = {({ const Value t11617 = ({ Value t11616 = G.LOOK3_1551; element(t11616, get(o_14420, NM(256), SITE(7360))); }); truthy(t11617) ? t11617 : get(G.LOOK3_1551, NM(799), SITE(7361)); }), Value(id_14428), Value(1.0)}; call(G.of_1541, undefined, t11615, uint32_t(3)); })); }); })}; call(T6_14421, undefined, t11614, uint32_t(1)); }); Value jac_14431 = ({ const Value t11620[] = {(truthy(get(W9_14427, NM(406), SITE(7364))) ? get(W9_14427, NM(406), SITE(7362)) : (truthy(get(R6_14426, NM(294), SITE(7363))) ? ({ const Value t11621[] = {listed({TX(680), TX(681), TX(682), TX(683), TX(684), TX(685)}), Value(id_14428), Value(2.0)}; call(G.of_1541, undefined, t11621, uint32_t(3)); }) : ({ const Value t11622[] = {G.JACKET_1545, Value(id_14428), Value(2.0)}; call(G.of_1541, undefined, t11622, uint32_t(3)); })))}; call(T6_14421, undefined, t11620, uint32_t(1)); }); Value leg3_14432 = ({ const Value t11623[] = {(truthy(get(W9_14427, NM(407), SITE(7367))) ? get(W9_14427, NM(407), SITE(7365)) : (truthy(get(R6_14426, NM(294), SITE(7366))) ? TX(447) : ({ const Value t11624[] = {G.LEGS2_1547, Value(id_14428), Value(3.0)}; call(G.of_1541, undefined, t11624, uint32_t(3)); })))}; call(T6_14421, undefined, t11623, uint32_t(1)); }); bool big4_14433 = (m3_14424 > 8.0); Value S44_14434 = ({ const Value t11625[] = {key7_14425, Value(turn8_14429)}; call(G.seated_1574, undefined, t11625, uint32_t(2)); }); Value q2_14435 = (less(get(o_14420, NM(805), SITE(7370)), Value(0.0), 1) ? made(SHAPE(140), {({ const Value t11626[] = {Value(1.0), Value(num(get(o_14420, NM(805), SITE(7368))))}; call(G.min_1535, undefined, t11626, uint32_t(2)); }), ({ const Value t11627[] = {Value((num(({ const Value t11628 = get(o_14420, NM(502), SITE(7369)); truthy(t11628) ? t11628 : Value(0.0); })) * 9.0))}; call(G.sin_1539, undefined, t11627, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14436 = ({ const Value t11629[] = {TX(686)}; call(T6_14421, undefined, t11629, uint32_t(1)); }); Value ln_14437 = ({ const Value t11630[] = {Value(0.5), Value((w_14423 * 62.0))}; call(G.max_1536, undefined, t11630, uint32_t(2)); });
Value hat3_14438 = ({ const bool t11634 = less(get(R6_14426, NM(281), SITE(7371)), Value(1.0), 1); t11634 ? Value(t11634) : ({ const bool t11633 = !truthy(get(o_14420, NM(297), SITE(7372))); !t11633 ? Value(t11633) : ({ const Value t11632 = get(R6_14426, NM(281), SITE(7373)); truthy(t11632) ? t11632 : Value(less(({ const Value t11631[] = {Value(id_14428), Value(58.0)}; call(G.hash_268, undefined, t11631, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14439 = ({ const Value t11635[] = {({ const Value t11636[] = {get(o_14420, NM(256), SITE(7374)), Value(id_14428)}; call(G.hairOf_1548, undefined, t11636, uint32_t(2)); })}; call(T6_14421, undefined, t11635, uint32_t(1)); }); Value helm_14440 = (truthy(hat3_14438) ? ({ const Value t11637[] = {({ const Value t11639 = get(W9_14427, NM(281), SITE(7375)); truthy(t11639) ? t11639 : ({ const Value t11638[] = {G.HELM3_1546, Value(id_14428), Value(4.0)}; call(G.of_1541, undefined, t11638, uint32_t(3)); }); })}; call(T6_14421, undefined, t11637, uint32_t(1)); }) : null); Value L5_14441 = (truthy(q2_14435) ? ({ const Value t11640[] = {get(S44_14434, NM(800), SITE(7376)), made(SHAPE(141), {get(R6_14426, NM(294), SITE(7377)), Value(1.0), ({ const Value t11641[] = {get(S44_14434, NM(800), SITE(7378)), q2_14435}; call(G.greets_634, undefined, t11641, uint32_t(2)); })})}; call(G.lines_646, undefined, t11640, uint32_t(2)); }) : get(S44_14434, NM(207), SITE(7379)));
(void)({ const Value t11642 = c2_14419; invoke(t11642, NM(35), SITE(7380), nullptr, uint32_t(0)); });
(void)({ const Value t11643 = c2_14419; ({ const Value t11644[] = {Value(0.01), Value(0.01)}; invoke(t11643, NM(188), SITE(7381), t11644, uint32_t(2)); }); });
(void)({ Value t11647 = made(SHAPE(142), {jac_14431, leg3_14432, (truthy(get(R6_14426, NM(294), SITE(7382))) ? ({ const Value t11645[] = {TX(687)}; call(T6_14421, undefined, t11645, uint32_t(1)); }) : ({ const Value t11646[] = {TX(676)}; call(T6_14421, undefined, t11646, uint32_t(1)); })), (less(get(R6_14426, NM(281), SITE(7383)), Value(1.0), 1) ? dark5_14436 : sk_14430), (less(get(R6_14426, NM(281), SITE(7384)), Value(1.0), 1) ? dark5_14436 : sk_14430), sk_14430}); f198(c2_14419, L5_14441, t11647, made(SHAPE(143), {(big4_14433 ? null : jac_14431), ink2_14422, ln_14437, ((m3_14424 > 45.0) ? TX(677) : null), get(R6_14426, NM(294), SITE(7385))})); });
if (truthy(get(R6_14426, NM(803), SITE(7386)))) {
(void)({ const Value t11648[] = {c2_14419, R6_14426, Value(turn8_14429), T6_14421, Value(w_14423)}; call(G.crank6_1576, undefined, t11648, uint32_t(5)); });
}
(void)({ Value t11651 = get(S44_14434, NM(800), SITE(7387)); Value t11652 = made(SHAPE(49), {sk_14430, hair_14439, helm_14440}); f195(c2_14419, t11651, t11652, made(SHAPE(144), {(less(get(R6_14426, NM(281), SITE(7388)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14422, ln_14437, null, TX(678), Value((m3_14424 > 24.0)), ({ const Value t11649 = get(R6_14426, NM(294), SITE(7389)); truthy(t11649) ? t11649 : Value((Jmod(id_14428, 3.0) == 0.0)); }), Value((!truthy(hat3_14438) && less(({ const Value t11650[] = {Value(id_14428), Value(55.0)}; call(G.hash_268, undefined, t11650, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11653 = c2_14419; invoke(t11653, NM(40), SITE(7390), nullptr, uint32_t(0)); });
return undefined;
}
// function 50161
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14502 = c.fn->held_()[0]; const Value o_14503 = c.fn->held_()[1]; const double m3_14506 = num(c.fn->held_()[2]); const double w_14517 = num(c.fn->held_()[3]); const Value night_2_14521 = c.fn->held_()[4];  Value e_14538 = c[0]; Value i_14539 = c[1]; 
return ({ const Value t11947[] = {c2_14502, o_14503, e_14538, i_14539, Value(m3_14506), Value(w_14517), night_2_14521}; call(G.carried2_7422, undefined, t11947, uint32_t(7)); });
}
// function 57059
Value w959(const Call& c) { (void)c;   const Value kit5_15219 = c.fn->held_()[0]; const Value Rh_15234 = c.fn->held_()[1];   
return f962(kit5_15219, TX(780), listed({Value((num(element(Rh_15234, 0.0)) - 0.02)), element(Rh_15234, 1.0)}), false, undefined);
}
// function 58332
Value w1075(const Call& c) { (void)c;     Value l_15660 = c[0]; 
return get(l_15660, NM(57), SITE(9619));
}
// function 58332
Value w1076(const Call& c) { (void)c;     Value l_15661 = c[0]; 
return Value(!truthy(get(l_15661, NM(57), SITE(9620))));
}
// function 59158
Value w1105(const Call& c) { (void)c;     Value p_15896 = c[0]; 
return Value((less(p_15896, Value(0.5), 0) ? (1.0 - (num(p_15896) * 4.0)) : ((-3.0) + (num(p_15896) * 4.0))));
}
// at22 60155
Value f1137(double X_16171, double Y_16172, Value N8_16137, double turn8_16138) { Globals& G = *now_; 
return listed({Value(({ Value t17337 = ({ Value t17335 = element(N8_16137, 0.0); add(t17335, Value((X_16171 * num(({ const Value t17334[] = {Value(turn8_16138)}; call(G.cos4_1917, undefined, t17334, uint32_t(1)); }))))); }); (num(t17337) - (Y_16172 * num(({ const Value t17336[] = {Value(turn8_16138)}; call(G.sin5_1916, undefined, t17336, uint32_t(1)); })))); })), ({ Value t17341 = ({ Value t17339 = element(N8_16137, 1.0); add(t17339, Value((X_16171 * num(({ const Value t17338[] = {Value(turn8_16138)}; call(G.sin5_1916, undefined, t17338, uint32_t(1)); }))))); }); add(t17341, Value((Y_16172 * num(({ const Value t17340[] = {Value(turn8_16138)}; call(G.cos4_1917, undefined, t17340, uint32_t(1)); }))))); })});
}
// function 63751
Value w1333(const Call& c) { (void)c;     Value v_17389 = c[0]; 
return Value((num(v_17389) * 0.8));
}
// function 64078
static Sleeper g1347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17444 = c.fn->held_()[0]; const Value g_17446 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20564 = S44_17444; ({ const Value t20565[] = {({ const Value t20566 = S44_17444; ({ const Value t20567[] = {Value(4.0), Value(8.0)}; invoke(t20566, NM(126), SITE(12952), t20567, uint32_t(2)); }); })}; invoke(t20564, NM(1074), SITE(12953), t20565, uint32_t(1)); }); })});
(void)({ const double t20568 = 0.0; set(g_17446, NM(990), Value(t20568), SITE(12954)); t20568; });
(void)({ const double t20569 = 1.0; set(g_17446, NM(256), Value(t20569), SITE(12955)); t20569; });
(void)(co_await Each{({ const Value t20570 = S44_17444; ({ const Value t20571[] = {Value(3.0)}; invoke(t20570, NM(1074), SITE(12956), t20571, uint32_t(1)); }); })});
(void)({ const Value t20572 = ({ 0.0; undefined; }); set(g_17446, NM(256), t20572, SITE(12957)); t20572; });
(void)({ const double t20573 = 1.0; set(g_17446, NM(990), Value(t20573), SITE(12958)); t20573; });
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 64679
Value w1446(const Call& c) { (void)c;     Value S44_17660 = c[0]; 
return TX(1165);
}
// function 64965
static Sleeper g1507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17777 = c[0]; 
Value v_17778 = (co_await Each{({ const Value t22469 = S44_17777; ({ const Value t22470[] = {made(SHAPE(279), {TX(1387), TX(1504), Value((num(({ const Value t22471 = get(get(S44_17777, NM(1140), SITE(14279)), NM(1078), SITE(14280)); !t22471.none() ? t22471 : Value(0.0); })) - 5.0))})}; invoke(t22469, NM(1141), SITE(14281), t22470, uint32_t(1)); }); })});
if (!truthy(v_17778)) {
co_return undefined;
}
(void)({ const Value t22472 = S44_17777; ({ const Value t22473[] = {TX(1505), Value((-14.0)), v_17778}; invoke(t22472, NM(1117), SITE(14282), t22473, uint32_t(3)); }); });
Value l_17779 = Value(array());
{ Box* i_17780 = box(Value(0.0));
for (bool t22474 = false;; t22474 = true) { if (t22474) { i_17780 = box(i_17780->v); (i_17780->v = Value((num(i_17780->v) + 1.0)));
 } if (!less(i_17780->v, Value(6.0), 0)) break;
{
(void)({ const Value t22475 = l_17779; ({ const Value t22476[] = {({ const Value t22477 = v_17778; ({ const Value t22478[] = {({ const Value t22479 = S44_17777; ({ const Value t22480[] = {TX(1119), TX(1342), TX(1342), TX(1165), TX(53)}; invoke(t22479, NM(1132), SITE(14283), t22480, uint32_t(5)); }); }), Value((0.4 + (num(i_17780->v) * 0.15)))}; invoke(t22477, NM(143), SITE(14284), t22478, uint32_t(2)); }); })}; invoke(t22475, NM(2), SITE(14285), t22476, uint32_t(1)); }); });
Value a2_17781 = element(l_17779, i_17780->v);
(void)({ const Value t22481 = S44_17777; ({ const Value t22482[] = {({ const Value t22483 = Value(function(w1508, "", 0, {a2_17781, v_17778, Value(reinterpret_cast<uint64_t>(i_17780), 0), S44_17777}, 0)); call(t22483, undefined, nullptr, uint32_t(0)); })}; invoke(t22481, NM(453), SITE(14286), t22482, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22484 = S44_17777; ({ const Value t22485[] = {Value(0.9)}; invoke(t22484, NM(1074), SITE(14287), t22485, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22486 = S44_17777; ({ const Value t22487[] = {Value(24.0)}; invoke(t22486, NM(1074), SITE(14288), t22487, uint32_t(1)); }); })});
(void)({ const Value t22488 = S44_17777; ({ const Value t22489[] = {TX(1506), Value((-14.0)), v_17778}; invoke(t22488, NM(1117), SITE(14289), t22489, uint32_t(3)); }); });
for (Walk t22490(l_17779); t22490.next();) { Value a2_17782 = t22490.now();
(void)({ const Value t22491 = S44_17777; ({ const Value t22492[] = {({ const Value t22493 = v_17778; ({ const Value t22494[] = {a2_17782, Value(0.6)}; invoke(t22493, NM(1142), SITE(14290), t22494, uint32_t(2)); }); })}; invoke(t22491, NM(453), SITE(14291), t22492, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22495 = S44_17777; ({ const Value t22496[] = {Value(function(w1509, "", 0, {l_17779}, 2)), Value(60.0)}; invoke(t22495, NM(1146), SITE(14292), t22496, uint32_t(2)); }); })});
(void)({ const Value t22497 = v_17778; invoke(t22497, NM(1143), SITE(14293), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22498 = S44_17777; ({ const Value t22499[] = {Value(1.4)}; invoke(t22498, NM(1074), SITE(14294), t22499, uint32_t(1)); }); })});
(void)({ const Value t22500 = v_17778; invoke(t22500, NM(1144), SITE(14295), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65075
Value w1522(const Call& c) { (void)c;   const Value S44_17808 = c.fn->held_()[0];  Value a2_17817 = c[0]; 
return ({ const Value t22738 = a2_17817; ({ const Value t22739[] = {({ const Value t22740 = S44_17808; ({ const Value t22741[] = {Value((-1.0)), Value(1.0)}; invoke(t22740, NM(1132), SITE(14445), t22741, uint32_t(2)); }); })}; invoke(t22738, NM(143), SITE(14446), t22739, uint32_t(1)); }); });
}
// function 65293
static Sleeper g1555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17884 = c[0]; 
Value a2_17885 = ({ const Value t23230 = S44_17884; ({ const Value t23231[] = {({ Obj* t23232 = object(3); copyInto(t23232, ({ const Value t23233 = S44_17884; ({ const Value t23234[] = {TX(1165)}; invoke(t23233, NM(425), SITE(14733), t23234, uint32_t(1)); }); })); t23232->put(NM(460), TX(1283)); t23232->put(NM(258), TX(1571)); Value{t23232}; }), TX(13)}; invoke(t23230, NM(1133), SITE(14734), t23231, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23235 = a2_17885; ({ const Value t23236[] = {get(S44_17884, NM(7), SITE(14735)), get(S44_17884, NM(493), SITE(14736))}; invoke(t23235, NM(1131), SITE(14737), t23236, uint32_t(2)); }); })});
Value l_17886 = ({ const Value t23237[] = {S44_17884, listed({TX(1399), TX(1342), TX(1168)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2148, undefined, t23237, uint32_t(5)); });
(void)({ const Value t23238 = S44_17884; ({ const Value t23239[] = {({ const Value t23240 = a2_17885; ({ const Value t23241[] = {TX(1572), Value(16.0), made(SHAPE(182), {TX(1573)})}; invoke(t23240, NM(1135), SITE(14738), t23241, uint32_t(3)); }); })}; invoke(t23238, NM(453), SITE(14739), t23239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23242 = S44_17884; ({ Arr* t23243 = array(1); spread(t23243, ({ const Value t23244 = l_17886; ({ const Value t23245[] = {Value(function(w1556, "", 2, {S44_17884}, 2))}; invoke(t23244, NM(16), SITE(14740), t23245, uint32_t(1)); }); })); const Value t23243r = invoke(t23242, NM(292), SITE(14741), t23243->a, uint32_t(t23243->n)); keep(t23243); t23243r; }); })});
(void)({ const Value t23246 = l_17886; ({ const Value t23247[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t23246, NM(21), SITE(14742), t23247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23248 = S44_17884; ({ Arr* t23249 = array(1); spread(t23249, ({ const Value t23250 = l_17886; ({ const Value t23251[] = {Value(function(w1558, "", 1, {S44_17884}, 2))}; invoke(t23250, NM(16), SITE(14743), t23251, uint32_t(1)); }); })); const Value t23249r = invoke(t23248, NM(292), SITE(14744), t23249->a, uint32_t(t23249->n)); keep(t23249); t23249r; }); })});
(void)({ const Value t23252 = ({ 0.0; undefined; }); set(a2_17885, NM(84), t23252, SITE(14745)); t23252; });
(void)({ const Value t23253 = S44_17884; ({ const Value t23254[] = {TX(1573), get(S44_17884, NM(7), SITE(14746)), get(S44_17884, NM(493), SITE(14747))}; invoke(t23253, NM(411), SITE(14748), t23254, uint32_t(3)); }); });
(void)({ const Value t23255 = S44_17884; ({ const Value t23256[] = {TX(1421), Value((-20.0)), a2_17885}; invoke(t23255, NM(1117), SITE(14749), t23256, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23257 = S44_17884; ({ Arr* t23258 = array(2); t23258->push(({ const Value t23259 = a2_17885; ({ const Value t23260[] = {TX(1382), Value(2.0)}; invoke(t23259, NM(1135), SITE(14750), t23260, uint32_t(2)); }); })); spread(t23258, ({ const Value t23261 = l_17886; ({ const Value t23262[] = {Value(function(w1559, "", 1, {}, 2))}; invoke(t23261, NM(16), SITE(14751), t23262, uint32_t(1)); }); })); const Value t23258r = invoke(t23257, NM(292), SITE(14752), t23258->a, uint32_t(t23258->n)); keep(t23258); t23258r; }); })});
(void)({ const Value t23263 = S44_17884; ({ const Value t23264[] = {TX(1412), Value((-16.0)), element(l_17886, 0.0)}; invoke(t23263, NM(1117), SITE(14753), t23264, uint32_t(3)); }); });
(void)({ const Value t23267 = ({ const Value t23265 = get(S44_17884, NM(117), SITE(14754)); ({ const Value t23266[] = {Value(function(w1560, "", 1, {}, 2))}; invoke(t23265, NM(70), SITE(14755), t23266, uint32_t(1)); }); }); ({ const Value t23268[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t23267, NM(21), SITE(14756), t23268, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23269 = a2_17885; ({ const Value t23270[] = {TX(1364), Value(2.4)}; invoke(t23269, NM(1135), SITE(14757), t23270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23271 = S44_17884; ({ Arr* t23272 = array(2); t23272->push(({ const Value t23273 = a2_17885; ({ const Value t23274[] = {Value((-1.0))}; invoke(t23273, NM(143), SITE(14758), t23274, uint32_t(1)); }); })); spread(t23272, ({ const Value t23275 = l_17886; ({ const Value t23276[] = {Value(function(w1562, "", 1, {}, 2))}; invoke(t23275, NM(16), SITE(14759), t23276, uint32_t(1)); }); })); const Value t23272r = invoke(t23271, NM(292), SITE(14760), t23272->a, uint32_t(t23272->n)); keep(t23272); t23272r; }); })});
co_return undefined;
}
Value w1555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65540
static Sleeper g1579(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17953 = c[0]; 
Value l_17954 = ({ const Value t23794[] = {S44_17953, TX(1131), Value(3.0)}; call(G.group3_2148, undefined, t23794, uint32_t(3)); });
(void)(co_await Each{({ const Value t23795 = S44_17953; ({ Arr* t23796 = array(1); spread(t23796, ({ const Value t23797 = l_17954; ({ const Value t23798[] = {Value(function(w1580, "", 2, {S44_17953}, 2))}; invoke(t23797, NM(16), SITE(15124), t23798, uint32_t(1)); }); })); const Value t23796r = invoke(t23795, NM(292), SITE(15125), t23796->a, uint32_t(t23796->n)); keep(t23796); t23796r; }); })});
(void)({ const Value t23799 = l_17954; ({ const Value t23800[] = {Value(function(w1581, "", 1, {}, 2))}; invoke(t23799, NM(21), SITE(15126), t23800, uint32_t(1)); }); });
Value u_17955 = ({ const Value t23801 = S44_17953; ({ const Value t23802[] = {TX(1584), add(get(S44_17953, NM(7), SITE(15127)), Value(14.0)), Value(26.8), made(SHAPE(327), {Value(13.0), Value(20.0)})}; invoke(t23801, NM(411), SITE(15128), t23802, uint32_t(4)); }); });
double t_17956 = 0.0;
(void)(co_await Each{({ const Value t23803 = S44_17953; ({ const Value t23804[] = {Value(1.0)}; invoke(t23803, NM(1074), SITE(15129), t23804, uint32_t(1)); }); })});
(void)({ const Value t23805 = l_17954; ({ const Value t23806[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t23805, NM(21), SITE(15130), t23806, uint32_t(1)); }); });
(void)({ const Value t23807 = S44_17953; ({ const Value t23808[] = {TX(1440), Value((-14.0)), element(l_17954, 0.0)}; invoke(t23807, NM(1117), SITE(15131), t23808, uint32_t(3)); }); });
while ((t_17956 < 1.0)) {
{
(void)(t_17956 = ({ double t23809 = t_17956; (t23809 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23812 = ({ double t23811 = ({ Value t23810 = add(get(S44_17953, NM(7), SITE(15132)), Value(14.0)); (num(t23810) - (22.0 * t_17956)); }); (t23811 + (2.0 * std::sin((t_17956 * 9.0)))); }); set(u_17955, NM(7), Value(t23812), SITE(15133)); t23812; });
(void)({ const double t23814 = ({ double t23813 = (13.0 + (2.0 * std::sin((t_17956 * 14.0)))); (t23813 + ((t_17956 > 0.85) ? ((t_17956 - 0.85) * 90.0) : 0.0)); }); set(u_17955, NM(145), Value(t23814), SITE(15134)); t23814; });
}
}
(void)({ const bool t23815 = true; set(u_17955, NM(1139), Value(t23815), SITE(15135)); t23815; });
(void)({ const Value t23816 = l_17954; ({ const Value t23817[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t23816, NM(21), SITE(15136), t23817, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23818 = S44_17953; ({ const Value t23819[] = {({ const Value t23820 = element(l_17954, 0.0); ({ const Value t23821[] = {TX(1382), Value(2.0)}; invoke(t23820, NM(1135), SITE(15137), t23821, uint32_t(2)); }); }), ({ const Value t23822 = element(l_17954, 1.0); ({ const Value t23823[] = {TX(498), Value(3.0), made(SHAPE(182), {TX(498)})}; invoke(t23822, NM(1135), SITE(15138), t23823, uint32_t(3)); }); }), ({ const Value t23824 = element(l_17954, 2.0); ({ const Value t23825[] = {TX(1237), Value(3.0)}; invoke(t23824, NM(1135), SITE(15139), t23825, uint32_t(2)); }); })}; invoke(t23818, NM(292), SITE(15140), t23819, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23826 = S44_17953; ({ Arr* t23827 = array(1); spread(t23827, ({ const Value t23828 = l_17954; ({ const Value t23829[] = {Value(function(w1584, "", 1, {S44_17953}, 2))}; invoke(t23828, NM(16), SITE(15141), t23829, uint32_t(1)); }); })); const Value t23827r = invoke(t23826, NM(292), SITE(15142), t23827->a, uint32_t(t23827->n)); keep(t23827); t23827r; }); })});
co_return undefined;
}
Value w1579(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1579(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66702
Value w1714(const Call& c) { (void)c;     Value a2_18264 = c[0]; 
return ({ const Value t26093 = a2_18264; ({ const Value t26094[] = {Value((-1.0))}; invoke(t26093, NM(143), SITE(16686), t26094, uint32_t(1)); }); });
}
// function 67448
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18520 = c.fn->held_()[0];  Value a2_18523 = c[0]; Value i_18524 = c[1]; 
return ({ const Value t27802 = a2_18523; ({ const Value t27803[] = {add(Value((num(get(S44_18520, NM(7), SITE(17780))) - 2.0)), i_18524), ({ Value t27804 = get(S44_18520, NM(493), SITE(17781)); add(t27804, Value(((num(i_18524) - 1.0) * 0.12))); }), G.slow2_2157}; invoke(t27802, NM(1131), SITE(17782), t27803, uint32_t(3)); }); });
}
// function 69316
Value w1895(const Call& c) { (void)c;   const Value S44_18819 = c.fn->held_()[0];  Value a2_18827 = c[0]; 
return ({ const Value t29563 = a2_18827; ({ const Value t29564[] = {({ const Value t29565 = S44_18819; ({ const Value t29566[] = {TX(1133), TX(1179), TX(1178)}; invoke(t29565, NM(1132), SITE(18950), t29566, uint32_t(3)); }); }), Value(2.6)}; invoke(t29563, NM(1135), SITE(18951), t29564, uint32_t(2)); }); });
}
// mean 73730
double f1991(double i_19778, double j_19779, double r__19731, Value Q6_19730) { Globals& G = *now_; 
double a3_19780 = Jmax(0.0, (i_19778 - r__19731)); double b_19781 = Jmin(G.GW_2304, ((i_19778 + r__19731) + 1.0)); double e_19782 = Jmax(0.0, (j_19779 - r__19731)); double g_19783 = Jmin(G.GH_2305, ((j_19779 + r__19731) + 1.0)); double W_2_19784 = (G.GW_2304 + 1.0);
return (num(({ double t31765 = ({ double t31764 = ({ Value t31763 = element(Q6_19730, ((g_19783 * W_2_19784) + b_19781)); (num(t31763) - num(element(Q6_19730, ((e_19782 * W_2_19784) + b_19781)))); }); (t31764 - num(element(Q6_19730, ((g_19783 * W_2_19784) + a3_19780)))); }); add(Value(t31765), element(Q6_19730, ((e_19782 * W_2_19784) + a3_19780))); })) / ((b_19781 - a3_19780) * (g_19783 - e_19782)));
}
// lay5 79355
Value f2108(Value run10_20857, Value c2_20645) { 
if (less(lengthOf(run10_20857, SITE(21627)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33734 = run10_20857; ({ const Value t33735[] = {Value(function(w2109, "", 2, {c2_20645}, 2))}; invoke(t33734, NM(21), SITE(21628), t33735, uint32_t(1)); }); });
{ Value i_20862 = lengthOf(run10_20857, SITE(21629));
for (; truthy(({ const double t33737 = num(i_20862); i_20862 = Value((t33737 - 1.0)); t33737; })); ) {
(void)({ const Value t33738 = c2_20645; ({ const Value t33739[] = {element(element(run10_20857, i_20862), 0.0), ({ Value t33740 = element(element(run10_20857, i_20862), 1.0); add(t33740, Value((0.25 * num(element(element(run10_20857, i_20862), 2.0))))); })}; invoke(t33738, NM(276), SITE(21630), t33739, uint32_t(2)); }); });
} }
(void)({ const Value t33741 = c2_20645; invoke(t33741, NM(277), SITE(21631), nullptr, uint32_t(0)); });
return undefined;
}
// mist 81222
Value f2264(Value K2_21953, double n3_21954, Value z_21955, double a2_21956, Value Y_21957, double n__21958) { Globals& G = *now_; 
if ((!truthy(({ const Value t35648 = G.ROWS3_2627; ({ const Value t35649[] = {Value(n3_21954)}; invoke(t35648, NM(84), SITE(22670), t35649, uint32_t(1)); }); })) || (a2_21956 < 0.02))) {
return undefined;
}
const Value t35650 = K2_21953; needObject(t35650); Value c2_21959 = get(t35650, NM(186), SITE(22671)); Value box11_21960 = get(t35650, NM(476), SITE(22672)); Value right2_21961 = get(t35650, NM(595), SITE(22673)); Value s2_21962 = get(t35650, NM(103), SITE(22674)); Value f3_21963 = get(t35650, NM(116), SITE(22675)); Value dz_21964 = get(t35650, NM(587), SITE(22676)); Value world_21965 = get(t35650, NM(500), SITE(22677)); Value L5_21966 = get(t35650, NM(207), SITE(22678)); Value css12_21967 = get(t35650, NM(555), SITE(22679)); Value mixc18_21968 = get(t35650, NM(556), SITE(22680)); double m3_21969 = (num(f3_21963) / num(add(z_21955, dz_21964))); double w_21970 = (num(right2_21961) - num(get(box11_21960, NM(7), SITE(22681))));
double y02_21971 = 0.0; double lo_21972 = 0.0;
{ double i_21978 = 0.0;
for (; (i_21978 < n__21958); (i_21978 = (i_21978 + 1.0))) {
(void)(y02_21971 = ({ double t35652 = y02_21971; (t35652 + (num(element(Y_21957, i_21978)) / n__21958)); }));
} }
{ double i_21979 = 0.0;
for (; (i_21979 < n__21958); (i_21979 = (i_21979 + 1.0))) {
(void)(lo_21972 = ({ double t35655 = lo_21972; (t35655 + ((Jmax(0.0, ({ Value t35654 = element(Y_21957, i_21979); (num(t35654) - y02_21971); })) * 2.0) / n__21958)); }));
} }
(void)(y02_21971 = ({ double t35656 = y02_21971; (t35656 + lo_21972); }));
double N8_21973 = 16.0; double top3_21974 = (y02_21971 - (23.0 * (0.5 + (0.5 * m3_21969)))); double low9_21975 = (y02_21971 + 30.0); Value col_21976 = ({ const Value t35657[] = {({ const Value t35658[] = {get(L5_21966, NM(579), SITE(22682)), get(L5_21966, NM(57), SITE(22683)), Value((0.55 * (1.0 - num(({ const Value t35659[] = {get(L5_21966, NM(605), SITE(22684)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35659, uint32_t(3)); })))))}; call(mixc18_21968, undefined, t35658, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_21966, NM(576), SITE(22685))))))}; call(mixc18_21968, undefined, t35657, uint32_t(3)); }); Value g_21977 = ({ const Value t35660 = c2_21959; ({ const Value t35661[] = {Value(0.0), Value(top3_21974), Value(0.0), Value(low9_21975)}; invoke(t35660, NM(301), SITE(22686), t35661, uint32_t(4)); }); });
for (Walk t35662(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35662.next();) { const Value t35663 = listOf(t35662.now()); Value u_21980 = element(t35663, 0.0); Value q2_21981 = element(t35663, 1.0);
(void)({ const Value t35664 = g_21977; ({ const Value t35665[] = {u_21980, ({ const Value t35666[] = {col_21976, Value((((0.5 * num(q2_21981)) * a2_21956) * ((n3_21954 == 4.0) ? 1.0 : ((n3_21954 == 6.0) ? 0.8 : 0.5))))}; call(css12_21967, undefined, t35666, uint32_t(2)); })}; invoke(t35664, NM(45), SITE(22687), t35665, uint32_t(2)); }); });
}
(void)({ const Value t35667 = g_21977; set(c2_21959, NM(27), t35667, SITE(22688)); t35667; });
for (Walk t35668(listed({Value(16.0), Value(10.0), Value(5.0)})); t35668.next();) { Value up6_21982 = t35668.now();
{
(void)({ const Value t35669 = c2_21959; invoke(t35669, NM(119), SITE(22689), nullptr, uint32_t(0)); });
{ double i_21984 = 0.0;
for (; (i_21984 <= N8_21973); (i_21984 = (i_21984 + 1.0))) {
{
Value X_21985 = add(s2_21962, Value(((((i_21984 / N8_21973) - 0.3) * w_21970) / m3_21969)));
(void)({ const Value t35671 = c2_21959; ({ const Value t35672[] = {({ Value t35673 = get(box11_21960, NM(7), SITE(22690)); add(t35673, Value(((w_21970 * i_21984) / N8_21973))); }), Value(({ double t35676 = y02_21971; (t35676 - ({ double t35675 = (num(up6_21982) * (0.5 + (0.5 * m3_21969))); (t35675 * (0.75 + (0.7 * num(({ const Value t35674[] = {get(world_21965, NM(492), SITE(22691)), Value((889.0 + n3_21954)), Value((num(X_21985) / (260.0 + (num(z_21955) * 0.4))))}; call(G.noise_269, undefined, t35674, uint32_t(3)); }))))); })); }))}; invoke(t35671, NM(276), SITE(22692), t35672, uint32_t(2)); }); });
}
} }
double y12_21983 = low9_21975;
(void)({ const Value t35677 = c2_21959; ({ const Value t35678[] = {right2_21961, Value(y12_21983)}; invoke(t35677, NM(276), SITE(22693), t35678, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_21959; ({ const Value t35680[] = {get(box11_21960, NM(7), SITE(22694)), Value(y12_21983)}; invoke(t35679, NM(276), SITE(22695), t35680, uint32_t(2)); }); });
(void)({ const Value t35681 = c2_21959; invoke(t35681, NM(204), SITE(22696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 82489
Value w2287(const Call& c) { Globals& G = *now_; (void)c;     Value d_22508 = c[0]; 
return Value((num(d_22508) - ({ double t37527 = G.TAU35_2629; (t37527 * Jround((num(d_22508) / G.TAU35_2629))); })));
}
// ribs3 83603
Value f2351(double n3_23036, Value z_23037, double dx_23038, double i0_23039, double N8_23040, Value x02_23041, Value col_23042, Value k2_23043, Box* c2_22125, Box* Y_22293, Box* SP_22228, Box* B14_22294, Value world_22127, Box* airy2_22224, Box* L5_22183, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(k2_23043)) k2_23043 = Value(1.0); 
(void)({ const Value t38626 = c2_22125->v; invoke(t38626, NM(119), SITE(24610), nullptr, uint32_t(0)); });
{ Box* i_23044 = box(Value(2.0));
for (bool t38627 = false;; t38627 = true) { if (t38627) { i_23044 = box(i_23044->v); (i_23044->v = Value((num(i_23044->v) + 1.0)));
 } if (!less(i_23044->v, Value((N8_23040 - 2.0)), 0)) break;
{
double up6_23045 = ({ Value t38628 = element(Y_22293->v, i_23044->v); (num(t38628) - num(element(Y_22293->v, (num(i_23044->v) - 1.0)))); }); double dn_23046 = ({ Value t38629 = element(Y_22293->v, add(i_23044->v, Value(1.0))); (num(t38629) - num(element(Y_22293->v, i_23044->v))); });
if ((((up6_23045 < (-0.6)) && (dn_23046 > 0.2)) || ((up6_23045 < (-1.5)) && (dn_23046 > (-0.5))))) {
{
Value X_23047 = add(x02_23041, Value(({ Value t38630 = i_23044->v; (num(t38630) * num(SP_22228->v)); }))); double j_23048 = num(add(Value(i0_23039), i_23044->v)); double l_23049 = ({ Value t38634 = ({ const Value t38631[] = {Value((({ Value t38632 = element(B14_22294->v, i_23044->v); (num(t38632) - num(element(Y_22293->v, i_23044->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38631, uint32_t(3)); }); (num(t38634) * (0.5 + (0.7 * num(({ const Value t38633[] = {get(world_22127, NM(492), SITE(24611)), Value(733.0), Value(j_23048), Value(n3_23036)}; call(G.hash_268, undefined, t38633, uint32_t(4)); }))))); });
double e_23050 = (0.7 + (0.6 * num(({ const Value t38635[] = {get(world_22127, NM(492), SITE(24612)), Value(734.0), Value(j_23048), Value(n3_23036)}; call(G.hash_268, undefined, t38635, uint32_t(4)); }))));

(void)({ const Value t38636 = c2_22125->v; ({ const Value t38637[] = {X_23047, element(Y_22293->v, i_23044->v)}; invoke(t38636, NM(326), SITE(24613), t38637, uint32_t(2)); }); });
(void)f2352(0.1, (0.34 * e_23050), X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
(void)f2352(0.05, 0.52, X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
(void)f2352(0.19, 1.0, X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
(void)f2352(0.23, (0.62 * e_23050), X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
(void)f2352(0.33, 0.74, X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
(void)f2352(0.34, 0.45, X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
(void)f2352(0.5, (0.52 * e_23050), X_23047, l_23049, x02_23041, SP_22228, N8_23040, c2_22125, Y_22293, i_23044);
double m3_23052 = num(i_23044->v);
while (((m3_23052 < (N8_23040 - 1.0)) && ({ Value t38639 = add(x02_23041, Value(({ double t38638 = m3_23052; (t38638 * num(SP_22228->v)); }))); less(t38639, add(X_23047, Value((l_23049 * 0.45))), 0); }))) {
(m3_23052 = (m3_23052 + 1.0));
}
(void)({ const Value t38640 = c2_22125->v; ({ const Value t38641[] = {add(x02_23041, Value(({ double t38642 = m3_23052; (t38642 * num(SP_22228->v)); }))), Value(({ Value t38643 = element(Y_22293->v, m3_23052); Jmax(num(t38643), num(element(Y_22293->v, i_23044->v))); }))}; invoke(t38640, NM(276), SITE(24614), t38641, uint32_t(2)); }); });
(void)({ const Value t38644 = c2_22125->v; invoke(t38644, NM(277), SITE(24615), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38650 = c2_22125->v; ({ const Value t38649 = ({ const Value t38645[] = {({ const Value t38646[] = {col_23042, G.BLACK8_2646, Value(0.5)}; call(G.mixc3_2567, undefined, t38646, uint32_t(3)); }), Value(({ double t38648 = ({ double t38647 = (0.17 * num(k2_23043)); (t38647 * (1.0 - f2607(z_23037, st6_22128, here3_22153))); }); (t38648 * (0.35 + (0.65 * num(get(L5_22183->v, NM(576), SITE(24616)))))); }))}; call(G.css2_2566, undefined, t38645, uint32_t(2)); }); set(t38650, NM(27), t38649, SITE(24617)); t38649; }); });
(void)({ const Value t38651 = c2_22125->v; invoke(t38651, NM(204), SITE(24618), nullptr, uint32_t(0)); });
return undefined;
}
// see3 84266
Value f2413(Value T7_23490) { Globals& G = *now_; 
return ({ const Value t39752[] = {Value(((num(T7_23490) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39752, uint32_t(1)); });
}
// lives 84970
Value f2452(Value q2_23807, Box* note2_22231, Box* rests_22129, Box* f3_22146, Box* dz_22138, Box* PX_22161, Box* PY_22162, Value world_22127, Box* land2_22143, Box* line10_22222, Box* airy2_22224, Box* tone3_22226, Box* L5_22183, Box* c2_22125, Box* SOFT11_22186, Box* herd_22354, Box* time_22140, Box* here3_22153, Box* dust2_22355, Box* veh_22398, Box* turn8_22142, Box* white2_22177, Box* blinkOn_22356, Box* folk4_22350, Box* looks_22349, Box* RG_22139, Box* v_22135, Box* s2_22148, Box* frost_22216, Box* LEAFS2_22211, Box* stroll2_22351, Value st6_22128, Box* carX_22156, Box* yh_22158, Box* H0_22155, Box* keep4_22237, Box* big4_22230, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Value box11_22126, Box* right2_22160, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* lives_22346, Box* animal_22352, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233, Box* WX_22184, Box* gone__22141, Box* snowy7_22215, Box* mo_22132, Box* need3_22191, Box* LIT6_22268, Box* facing_22170, Box* w_22130) { 
Value l_23808 = (note2_22231->v = Value(array()));
{ Finally fin_40747([&] {
(void)(note2_22231->v = null);
});
{
(void)f2453(q2_23807, rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
}
return l_23808;
}
Value w2452(const Call& c) { (void)c; Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22129 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22127 = c.fn->held_()[6]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22211 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22128 = c.fn->held_()[30]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22126 = c.fn->held_()[40]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22141 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22215 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22191 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22170 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2452(c[0], note2_22231, rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130)); }
// shines 86256
Value f2553(Value q2_24484, Value T_2_24469, Box* L5_22183, Value z_24451, Box* airy2_22224, Value st6_22128, Box* here3_22153, double kin6_24455, Box* tone3_22226, Value o_24450, double lit__24456, Box* ground8_22219) { Globals& G = *now_; 
Value b_24485 = f2549(q2_24484, L5_22183, z_24451, airy2_22224, st6_22128, here3_22153); Value l_24486 = listed({made(SHAPE(487), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42586[] = {({ const Value t42587[] = {b_24485, f2549(f2548(TX(309), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153), L5_22183, z_24451, airy2_22224, st6_22128, here3_22153), Value(0.55)}; call(G.mixc3_2567, undefined, t42587, uint32_t(3)); })}; call(G.css2_2566, undefined, t42586, uint32_t(1)); })})});
if (truthy(T_2_24469)) {
(void)({ const Value t42588 = l_24486; ({ const Value t42589[] = {made(SHAPE(488), {get(T_2_24469, NM(7), SITE(26962)), get(T_2_24469, NM(8), SITE(26963)), get(T_2_24469, NM(152), SITE(26964)), ({ const Value t42590[] = {({ const Value t42591[] = {b_24485, ({ const Value t42592[] = {get(T_2_24469, NM(186), SITE(26965))}; call(G.hex5_2565, undefined, t42592, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2567, undefined, t42591, uint32_t(3)); })}; call(G.css2_2566, undefined, t42590, uint32_t(1)); })})}; invoke(t42588, NM(2), SITE(26966), t42589, uint32_t(1)); }); });
}
return l_24486;
}
// function 86573
Value w2574(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43137 = c2_22125->v; invoke(t43137, NM(204), SITE(27254), nullptr, uint32_t(0)); });
}
// season 91784
Value f2839(Value l_26054, Value d_26055) { Globals& G = *now_; 
double k_26056 = Jround(num(d_26055));
if ((equal(get(G.season_7645, NM(152), SITE(28831)), Value(k_26056)) && equal(get(G.season_7645, NM(123), SITE(28832)), l_26054))) {
return get(G.season_7645, NM(117), SITE(28833));
}
double bare6_26057 = ({ Value t45524 = ({ const Value t45522[] = {d_26055, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45522, uint32_t(3)); }); Jmax(num(t45524), (1.0 - num(({ const Value t45523[] = {d_26055, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45523, uint32_t(3)); })))); });
(void)({ const double t45525 = k_26056; set(G.season_7645, NM(152), Value(t45525), SITE(28834)); t45525; });
(void)({ const Value t45526 = l_26054; set(G.season_7645, NM(123), t45526, SITE(28835)); t45526; });
return ({ const Value t45536 = ({ Obj* t45527 = object(5); copyInto(t45527, l_26054); t45527->put(NM(1644), ({ Value t45529 = ({ const Value t45528[] = {d_26055}; call(G.ASPEN_2917, undefined, t45528, uint32_t(1)); }); f2840(t45529, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_26057); })); t45527->put(NM(1645), ({ Value t45531 = ({ const Value t45530[] = {Value((less(add(d_26055, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_26055) - 14.0))))}; call(G.COTTON_2918, undefined, t45530, uint32_t(1)); }); f2840(t45531, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26057); })); t45527->put(NM(1646), ({ Value t45533 = ({ const Value t45532[] = {Value(Jmax(1.0, (num(d_26055) - 10.0)))}; call(G.POPLAR_2919, undefined, t45532, uint32_t(1)); }); f2840(t45533, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_26057); })); t45527->put(NM(15), ({ Value t45535 = ({ const Value t45534[] = {Value(Jmax(1.0, (num(d_26055) - 14.0)))}; call(G.COTTON_2918, undefined, t45534, uint32_t(1)); }); f2840(t45535, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26057); })); Value{t45527}; }); set(G.season_7645, NM(117), t45536, SITE(28836)); t45536; });
}
Value w2839(const Call& c) { (void)c;  return Value(f2839(c[0], c[1])); }
// function 91804
Value w2844(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26075 = c.fn->held_()[0]; const Value x02_26067 = c.fn->held_()[1]; const Value SP_26069 = c.fn->held_()[2]; const Value Y_26070 = c.fn->held_()[3]; const Value K2_26063 = c.fn->held_()[4]; const Value bands_26072 = c.fn->held_()[5]; const Value z_26064 = c.fn->held_()[6]; const double wave2_26074 = num(c.fn->held_()[7]); const double m3_26079 = num(c.fn->held_()[8]); const Value sd_26077 = c.fn->held_()[9]; const Value i0_26065 = c.fn->held_()[10]; const Value dx_26068 = c.fn->held_()[11]; const Value css12_26076 = c.fn->held_()[12]; const double al_26073 = num(c.fn->held_()[13]);  Value a2_26081 = c[0]; Value b_26082 = c[1]; 
(void)({ const Value t45545 = c2_26075; invoke(t45545, NM(35), SITE(28846), nullptr, uint32_t(0)); });
(void)({ const Value t45546 = c2_26075; invoke(t45546, NM(119), SITE(28847), nullptr, uint32_t(0)); });
(void)({ const Value t45547 = c2_26075; ({ const Value t45548[] = {add(x02_26067, Value((num(a2_26081) * num(SP_26069)))), element(Y_26070, a2_26081)}; invoke(t45547, NM(326), SITE(28848), t45548, uint32_t(2)); }); });
{ Value i_26083 = add(a2_26081, Value(1.0));
for (; less(i_26083, b_26082, 2); (i_26083 = Value((num(i_26083) + 1.0)))) {
(void)({ const Value t45550 = c2_26075; ({ const Value t45551[] = {add(x02_26067, Value((num(i_26083) * num(SP_26069)))), element(Y_26070, i_26083)}; invoke(t45550, NM(276), SITE(28849), t45551, uint32_t(2)); }); });
} }
(void)({ const Value t45552 = c2_26075; ({ const Value t45553[] = {add(x02_26067, Value((num(b_26082) * num(SP_26069)))), add(get(K2_26063, NM(591), SITE(28850)), Value(4.0))}; invoke(t45552, NM(276), SITE(28851), t45553, uint32_t(2)); }); });
(void)({ const Value t45554 = c2_26075; ({ const Value t45555[] = {add(x02_26067, Value((num(a2_26081) * num(SP_26069)))), add(get(K2_26063, NM(591), SITE(28852)), Value(4.0))}; invoke(t45554, NM(276), SITE(28853), t45555, uint32_t(2)); }); });
(void)({ const Value t45556 = c2_26075; invoke(t45556, NM(277), SITE(28854), nullptr, uint32_t(0)); });
(void)({ const Value t45557 = c2_26075; invoke(t45557, NM(121), SITE(28855), nullptr, uint32_t(0)); });
for (Walk t45558(bands_26072); t45558.next();) { const Value t45559 = listOf(t45558.now()); Value h0_26084 = element(t45559, 0.0); Value h1_26085 = element(t45559, 1.0); Value q2_26086 = element(t45559, 2.0); Value key7_26087 = element(t45559, 3.0);
{
Value y02_26088 = ({ const Value t45560 = K2_26063; ({ const Value t45561[] = {h0_26084, z_26064}; invoke(t45560, NM(593), SITE(28856), t45561, uint32_t(2)); }); }); Value y12_26089 = ({ const Value t45562 = K2_26063; ({ const Value t45563[] = {h1_26085, z_26064}; invoke(t45562, NM(593), SITE(28857), t45563, uint32_t(2)); }); });
if (((((num(y02_26088) - num(y12_26089)) < 0.5) || less(y12_26089, get(K2_26063, NM(591), SITE(28858)), 1)) || less(y02_26088, Value((num(get(K2_26063, NM(856), SITE(28859))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45564 = c2_26075; invoke(t45564, NM(119), SITE(28860), nullptr, uint32_t(0)); });
double st6_26090 = 3.0;
{ Value i_26091 = a2_26081;
for (; ({ Value t45566 = i_26091; less(t45566, add(b_26082, Value(st6_26090)), 2); }); (void)(i_26091 = add(i_26091, Value(st6_26090)))) {
{
double e_26092 = Jmin(num(i_26091), num(b_26082));
(void)({ const Value t45567 = c2_26075; ({ const Value t45568[] = {add(x02_26067, Value((e_26092 * num(SP_26069)))), add(y12_26089, Value((((wave2_26074 * m3_26079) * 3.0) * num(({ const Value t45569[] = {sd_26077, add(Value(1780.0), key7_26087), Value(({ double t45570 = (num(add(i0_26065, Value(e_26092))) * num(dx_26068)); (t45570 / ((num(z_26064) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45569, uint32_t(3)); })))))}; invoke(t45567, NM(276), SITE(28861), t45568, uint32_t(2)); }); });
}
} }
{ Value i_26093 = b_26082;
for (; ({ Value t45572 = i_26093; less(t45572, Value((num(a2_26081) - st6_26090)), 3); }); (void)(i_26093 = Value((num(i_26093) - st6_26090)))) {
{
double e_26094 = Jmax(num(i_26093), num(a2_26081));
(void)({ const Value t45573 = c2_26075; ({ const Value t45574[] = {add(x02_26067, Value((e_26094 * num(SP_26069)))), add(y02_26088, Value((((wave2_26074 * m3_26079) * 3.0) * num(({ const Value t45575[] = {sd_26077, add(Value(1781.0), key7_26087), Value(({ double t45576 = (num(add(i0_26065, Value(e_26094))) * num(dx_26068)); (t45576 / ((num(z_26064) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45575, uint32_t(3)); })))))}; invoke(t45573, NM(276), SITE(28862), t45574, uint32_t(2)); }); });
}
} }
(void)({ const Value t45577 = c2_26075; invoke(t45577, NM(277), SITE(28863), nullptr, uint32_t(0)); });
(void)({ const Value t45585 = ({ const Value t45578[] = {({ const Value t45579 = K2_26063; ({ const Value t45580[] = {z_26064, ({ const Value t45581 = K2_26063; ({ const Value t45582[] = {({ const Value t45583 = get(K2_26063, NM(207), SITE(28864)); ({ const Value t45584[] = {q2_26086}; invoke(t45583, NM(193), SITE(28865), t45584, uint32_t(1)); }); }), Value(0.8)}; invoke(t45581, NM(584), SITE(28866), t45582, uint32_t(2)); }); })}; invoke(t45579, NM(372), SITE(28867), t45580, uint32_t(2)); }); }), Value(al_26073)}; call(css12_26076, undefined, t45578, uint32_t(2)); }); set(c2_26075, NM(27), t45585, SITE(28868)); t45585; });
(void)({ const Value t45586 = c2_26075; invoke(t45586, NM(204), SITE(28869), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45587 = c2_26075; invoke(t45587, NM(40), SITE(28870), nullptr, uint32_t(0)); });
return undefined;
}
// mk 97188
Value f2967(Value K3_26990, Value x_26986, Value y_26987, double m3_26969, Value z_26964, Value L5_26962, Value zr_26958, Value r4_26981) { Globals& G = *now_; 
return f477(K3_26990, made(SHAPE(88), {x_26986, y_26987, Value(m3_26969), ({ const Value t47479[] = {K3_26990, z_26964}; call(G.near23_2768, undefined, t47479, uint32_t(2)); }), ({ const Value t47480 = K3_26990; ({ const Value t47481[] = {({ const Value t47482 = K3_26990; ({ const Value t47483[] = {get(K3_26990, NM(49), SITE(29996)), get(L5_26962, NM(579), SITE(29997)), ({ const Value t47484 = K3_26990; ({ const Value t47485[] = {z_26964}; invoke(t47484, NM(589), SITE(29998), t47485, uint32_t(1)); }); })}; invoke(t47482, NM(556), SITE(29999), t47483, uint32_t(3)); }); }), Value((less(zr_26958, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47480, NM(555), SITE(30000), t47481, uint32_t(2)); }); }), r4_26981}), undefined);
}
Value w2967(const Call& c) { (void)c; const Value x_26986 = c.fn->held_()[0]; const Value y_26987 = c.fn->held_()[1]; const double m3_26969 = num(c.fn->held_()[2]); const Value z_26964 = c.fn->held_()[3]; const Value L5_26962 = c.fn->held_()[4]; const Value zr_26958 = c.fn->held_()[5]; const Value r4_26981 = c.fn->held_()[6]; return Value(f2967(c[0], x_26986, y_26987, m3_26969, z_26964, L5_26962, zr_26958, r4_26981)); }
// r4 98160
Value f3001(Value e_27202, Value q2_27177, Box* j_27184) { Globals& G = *now_; 
return ({ const Value t47929[] = {get(q2_27177, NM(495), SITE(30260)), add(Value(340.0), e_27202), j_27184->v}; call(G.hash_268, undefined, t47929, uint32_t(3)); });
}
Value w3001(const Call& c) { (void)c; const Value q2_27177 = c.fn->held_()[0]; Box* j_27184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3001(c[0], q2_27177, j_27184)); }
// function 100732
Value w3091(const Call& c) { (void)c;   const Value z_27811 = c.fn->held_()[0]; const double X_27824 = num(c.fn->held_()[1]);  Value q2_27829 = c[0]; 
return Value((((equal(get(q2_27829, NM(83), SITE(31078)), TX(616)) && less(get(q2_27829, NM(493), SITE(31079)), Value(55.0), 1)) && ({ Value t49241 = get(q2_27829, NM(493), SITE(31080)); less(t49241, add(z_27811, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27829, NM(103), SITE(31081))) - X_27824)) < 34.0)));
}
// ok2 101718
bool f3149(double X_28323, Value K2_28304) { 
return less(({ const Value t50252 = get(K2_28304, NM(500), SITE(31681)); ({ const Value t50253[] = {Value(X_28323), Value(function(w3150, "", 1, {}, 2))}; invoke(t50252, NM(267), SITE(31682), t50253, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 103896
Value w3203(const Call& c) { (void)c;   const double a2_28833 = num(c.fn->held_()[0]); const double w_28810 = num(c.fn->held_()[1]);  Value y_28835 = c[0]; 
return listed({listed({Value(a2_28833), y_28835}), listed({Value((a2_28833 + (w_28810 * 0.2))), y_28835})});
}
// function 112202
Value w3358(const Call& c) { (void)c;   const double a2_30332 = num(c.fn->held_()[0]); const double b_30333 = num(c.fn->held_()[1]);  const Value t54550 = listOf(c[0]); Value x_30338 = element(t54550, 0.0); Value y_30339 = element(t54550, 1.0); 
return listed({Value(Jmin(num(x_30338), (a2_30332 + b_30333))), y_30339});
}
// y 117176
Value f3454(double X_31104, double h4_31105, Value K2_31086, Value Q6_31087, double H7_31089, double z_31088) { 
return ({ const Value t56427 = K2_31086; ({ const Value t56428[] = {add(add(({ const Value t56429 = Q6_31087; ({ const Value t56430[] = {Value(X_31104)}; invoke(t56429, NM(640), SITE(35206), t56430, uint32_t(1)); }); }), Value(H7_31089)), Value(h4_31105)), Value(z_31088)}; invoke(t56427, NM(593), SITE(35207), t56428, uint32_t(2)); }); });
}
// r4 117324
Value f3470(double i_31232, double sd_31221) { Globals& G = *now_; 
return ({ const Value t56724[] = {Value(sd_31221), Value(80.0), Value(i_31232)}; call(G.hash_268, undefined, t56724, uint32_t(3)); });
}
// bridge 118091
Value f3560(Value K2_31701, Value Q6_31702, double z_31703) { Globals& G = *now_; 
if (truthy(get(K2_31701, NM(1725), SITE(36043)))) {
{
(void)({ const Value t57895 = K2_31701; ({ const Value t57896[] = {TX(495), made(SHAPE(561), {Value(z_31703)})}; invoke(t57895, NM(1725), SITE(36044), t57896, uint32_t(2)); }); });
return undefined;
}
}
const Value t57897 = K2_31701; needObject(t57897); Value c2_31704 = get(t57897, NM(186), SITE(36045)); Value f3_31705 = get(t57897, NM(116), SITE(36046)); Value dz_31706 = get(t57897, NM(587), SITE(36047)); Value time_31707 = get(t57897, NM(502), SITE(36048)); double m3_31708 = (num(f3_31705) / num(add(Value(z_31703), dz_31706))); const Value t57899 = listOf(({ const Value t57898[] = {K2_31701, Value(z_31703), Value(90.0)}; call(G.span3_3693, undefined, t57898, uint32_t(3)); })); Value x02_31709 = element(t57899, 0.0); Value x12_31710 = element(t57899, 1.0); double a2_31711 = Jmax(num(x02_31709), num(({ const Value t57900 = Q6_31702; ({ const Value t57901[] = {Value(z_31703)}; invoke(t57900, NM(60), SITE(36049), t57901, uint32_t(1)); }); }))); double b_31712 = Jmin(num(x12_31710), num(({ const Value t57902 = Q6_31702; ({ const Value t57903[] = {Value(z_31703)}; invoke(t57902, NM(129), SITE(36050), t57903, uint32_t(1)); }); })));
if ((b_31712 <= a2_31711)) {
return undefined;
}
double S44_31713 = 150.0; double H7_31714 = 13.0; Value st6_31716 = ({ const Value t57904 = K2_31701; ({ const Value t57905[] = {({ const Value t57906 = K2_31701; ({ const Value t57907[] = {({ const Value t57908 = get(K2_31701, NM(207), SITE(36051)); ({ const Value t57909[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57908, NM(193), SITE(36052), t57909, uint32_t(1)); }); }), get(get(K2_31701, NM(207), SITE(36053)), NM(104), SITE(36054)), Value(0.12)}; invoke(t57906, NM(556), SITE(36055), t57907, uint32_t(3)); }); })}; invoke(t57904, NM(555), SITE(36056), t57905, uint32_t(1)); }); }); Value ln_31717 = ({ const Value t57910 = K2_31701; ({ const Value t57911[] = {get(K2_31701, NM(49), SITE(36057)), Value(0.6)}; invoke(t57910, NM(555), SITE(36058), t57911, uint32_t(2)); }); });
(void)({ const Value t57912 = c2_31704; invoke(t57912, NM(119), SITE(36059), nullptr, uint32_t(0)); });
{ double i_31720 = std::floor((a2_31711 / S44_31713));
for (; (i_31720 <= std::ceil((b_31712 / S44_31713))); (i_31720 = (i_31720 + 1.0))) {
{
double X_31721 = (i_31720 * S44_31713);
if ((less(Value(X_31721), ({ const Value t57914 = Q6_31702; ({ const Value t57915[] = {Value(z_31703)}; invoke(t57914, NM(60), SITE(36060), t57915, uint32_t(1)); }); }), 0) || less(Value(X_31721), ({ const Value t57916 = Q6_31702; ({ const Value t57917[] = {Value(z_31703)}; invoke(t57916, NM(129), SITE(36061), t57917, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57918 = c2_31704; ({ const Value t57919[] = {Value((num(({ const Value t57920 = K2_31701; ({ const Value t57921[] = {Value(X_31721), Value(z_31703)}; invoke(t57920, NM(592), SITE(36062), t57921, uint32_t(2)); }); })) - (2.0 * m3_31708))), f3561(Value(X_31721), (-G.DEEP2_3729), K2_31701, Q6_31702, z_31703)}; invoke(t57918, NM(326), SITE(36063), t57919, uint32_t(2)); }); });
(void)({ const Value t57922 = c2_31704; ({ const Value t57923[] = {Value((num(({ const Value t57924 = K2_31701; ({ const Value t57925[] = {Value(X_31721), Value(z_31703)}; invoke(t57924, NM(592), SITE(36064), t57925, uint32_t(2)); }); })) - (0.8 * m3_31708))), f3561(Value(X_31721), 46.0, K2_31701, Q6_31702, z_31703)}; invoke(t57922, NM(276), SITE(36065), t57923, uint32_t(2)); }); });
(void)({ const Value t57926 = c2_31704; ({ const Value t57927[] = {add(({ const Value t57928 = K2_31701; ({ const Value t57929[] = {Value(X_31721), Value(z_31703)}; invoke(t57928, NM(592), SITE(36066), t57929, uint32_t(2)); }); }), Value((0.8 * m3_31708))), f3561(Value(X_31721), 46.0, K2_31701, Q6_31702, z_31703)}; invoke(t57926, NM(276), SITE(36067), t57927, uint32_t(2)); }); });
(void)({ const Value t57930 = c2_31704; ({ const Value t57931[] = {add(({ const Value t57932 = K2_31701; ({ const Value t57933[] = {Value(X_31721), Value(z_31703)}; invoke(t57932, NM(592), SITE(36068), t57933, uint32_t(2)); }); }), Value((2.0 * m3_31708))), f3561(Value(X_31721), (-G.DEEP2_3729), K2_31701, Q6_31702, z_31703)}; invoke(t57930, NM(276), SITE(36069), t57931, uint32_t(2)); }); });
}
} }
(void)({ const Value t57934 = st6_31716; set(c2_31704, NM(27), t57934, SITE(36070)); t57934; });
(void)({ const Value t57935 = c2_31704; invoke(t57935, NM(204), SITE(36071), nullptr, uint32_t(0)); });
(void)({ const Value t57936 = ln_31717; set(c2_31704, NM(289), t57936, SITE(36072)); t57936; });
(void)({ const double t57937 = 0.8; set(c2_31704, NM(290), Value(t57937), SITE(36073)); t57937; });
(void)({ const Value t57938 = c2_31704; invoke(t57938, NM(291), SITE(36074), nullptr, uint32_t(0)); });
(void)({ const Value t57939 = c2_31704; invoke(t57939, NM(119), SITE(36075), nullptr, uint32_t(0)); });
{ double i_31722 = std::floor((a2_31711 / S44_31713));
for (; (i_31722 <= std::ceil((b_31712 / S44_31713))); (i_31722 = (i_31722 + 1.0))) {
{
double X_31723 = (i_31722 * S44_31713);
if ((less(Value(X_31723), ({ const Value t57941 = Q6_31702; ({ const Value t57942[] = {Value(z_31703)}; invoke(t57941, NM(60), SITE(36076), t57942, uint32_t(1)); }); }), 0) || less(Value(X_31723), ({ const Value t57943 = Q6_31702; ({ const Value t57944[] = {Value(z_31703)}; invoke(t57943, NM(129), SITE(36077), t57944, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31724 = 1.0;
for (; (e_31724 < 8.0); (e_31724 = (e_31724 + 1.0))) {
for (Walk t57946(listed({Value((-1.0)), Value(1.0)})); t57946.next();) { Value s2_31725 = t57946.now();
{
Value p_31726 = ({ const Value t57947[] = {Value((X_31723 + (((num(s2_31725) * e_31724) * S44_31713) * 0.062))), ({ const Value t57948 = Q6_31702; ({ const Value t57949[] = {Value(z_31703)}; invoke(t57948, NM(60), SITE(36078), t57949, uint32_t(1)); }); }), ({ const Value t57950 = Q6_31702; ({ const Value t57951[] = {Value(z_31703)}; invoke(t57950, NM(129), SITE(36079), t57951, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t57947, uint32_t(3)); });
(void)({ const Value t57952 = c2_31704; ({ const Value t57953[] = {({ const Value t57954 = K2_31701; ({ const Value t57955[] = {Value(X_31723), Value(z_31703)}; invoke(t57954, NM(592), SITE(36080), t57955, uint32_t(2)); }); }), f3561(Value(X_31723), (45.0 - (e_31724 * 3.0)), K2_31701, Q6_31702, z_31703)}; invoke(t57952, NM(326), SITE(36081), t57953, uint32_t(2)); }); });
(void)({ const Value t57956 = c2_31704; ({ const Value t57957[] = {({ const Value t57958 = K2_31701; ({ const Value t57959[] = {p_31726, Value(z_31703)}; invoke(t57958, NM(592), SITE(36082), t57959, uint32_t(2)); }); }), f3561(p_31726, H7_31714, K2_31701, Q6_31702, z_31703)}; invoke(t57956, NM(276), SITE(36083), t57957, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t57962 = ({ const Value t57960 = K2_31701; ({ const Value t57961[] = {get(K2_31701, NM(49), SITE(36084)), Value(0.45)}; invoke(t57960, NM(555), SITE(36085), t57961, uint32_t(2)); }); }); set(c2_31704, NM(289), t57962, SITE(36086)); t57962; });
(void)({ const Value t57963 = c2_31704; invoke(t57963, NM(291), SITE(36087), nullptr, uint32_t(0)); });
(void)({ const Value t57964 = c2_31704; invoke(t57964, NM(119), SITE(36088), nullptr, uint32_t(0)); });
(void)({ const Value t57965 = c2_31704; ({ const Value t57966[] = {({ const Value t57967 = K2_31701; ({ const Value t57968[] = {Value(a2_31711), Value(z_31703)}; invoke(t57967, NM(592), SITE(36089), t57968, uint32_t(2)); }); }), f3561(Value(a2_31711), H7_31714, K2_31701, Q6_31702, z_31703)}; invoke(t57965, NM(326), SITE(36090), t57966, uint32_t(2)); }); });
(void)({ const Value t57969 = c2_31704; ({ const Value t57970[] = {({ const Value t57971 = K2_31701; ({ const Value t57972[] = {Value(b_31712), Value(z_31703)}; invoke(t57971, NM(592), SITE(36091), t57972, uint32_t(2)); }); }), f3561(Value(b_31712), H7_31714, K2_31701, Q6_31702, z_31703)}; invoke(t57969, NM(276), SITE(36092), t57970, uint32_t(2)); }); });
(void)({ const Value t57973 = c2_31704; ({ const Value t57974[] = {({ const Value t57975 = K2_31701; ({ const Value t57976[] = {Value(b_31712), Value(z_31703)}; invoke(t57975, NM(592), SITE(36093), t57976, uint32_t(2)); }); }), f3561(Value(b_31712), (H7_31714 - 2.0), K2_31701, Q6_31702, z_31703)}; invoke(t57973, NM(276), SITE(36094), t57974, uint32_t(2)); }); });
(void)({ const Value t57977 = c2_31704; ({ const Value t57978[] = {({ const Value t57979 = K2_31701; ({ const Value t57980[] = {Value(a2_31711), Value(z_31703)}; invoke(t57979, NM(592), SITE(36095), t57980, uint32_t(2)); }); }), f3561(Value(a2_31711), (H7_31714 - 2.0), K2_31701, Q6_31702, z_31703)}; invoke(t57977, NM(276), SITE(36096), t57978, uint32_t(2)); }); });
(void)({ const Value t57981 = st6_31716; set(c2_31704, NM(27), t57981, SITE(36097)); t57981; });
(void)({ const Value t57982 = c2_31704; invoke(t57982, NM(204), SITE(36098), nullptr, uint32_t(0)); });
(void)({ const Value t57983 = ln_31717; set(c2_31704, NM(289), t57983, SITE(36099)); t57983; });
(void)({ const Value t57984 = c2_31704; invoke(t57984, NM(291), SITE(36100), nullptr, uint32_t(0)); });
(void)({ const Value t57987 = ({ const Value t57985 = K2_31701; ({ const Value t57986[] = {G.WARM21_3636, Value(0.95)}; invoke(t57985, NM(555), SITE(36101), t57986, uint32_t(2)); }); }); set(c2_31704, NM(27), t57987, SITE(36102)); t57987; });
{ double X_31727 = (std::ceil((a2_31711 / 18.0)) * 18.0);
for (; (X_31727 < b_31712); (void)(X_31727 = (X_31727 + 18.0))) {
(void)({ const Value t57989 = c2_31704; ({ const Value t57990[] = {Value((num(({ const Value t57991 = K2_31701; ({ const Value t57992[] = {Value(X_31727), Value(z_31703)}; invoke(t57991, NM(592), SITE(36103), t57992, uint32_t(2)); }); })) - 0.8)), f3561(Value(X_31727), (H7_31714 + 3.0), K2_31701, Q6_31702, z_31703), Value(1.6), Value(1.6)}; invoke(t57989, NM(46), SITE(36104), t57990, uint32_t(4)); }); });
} }
for (Walk t57993(listed({Value(1.0), Value((-1.0))})); t57993.next();) { Value d_31728 = t57993.now();
{
(void)({ const Value t57996 = ({ const Value t57994 = K2_31701; ({ const Value t57995[] = {(less(d_31728, Value(0.0), 1) ? G.WHITE20_3690 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t57994, NM(555), SITE(36105), t57995, uint32_t(2)); }); }); set(c2_31704, NM(27), t57996, SITE(36106)); t57996; });
double off3_31729 = ((num(d_31728) * 13.0) * num(time_31707));
{ double i_31730 = std::floor(((a2_31711 - off3_31729) / 37.0));
for (; (i_31730 <= std::ceil(((b_31712 - off3_31729) / 37.0))); (i_31730 = (i_31730 + 1.0))) {
if (less(({ const Value t57998[] = {get(Q6_31702, NM(492), SITE(36107)), add(Value(7640.0), d_31728), Value(i_31730)}; call(G.hash_268, undefined, t57998, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57999 = c2_31704; ({ const Value t58000[] = {({ const Value t58001 = K2_31701; ({ const Value t58002[] = {Value(((i_31730 * 37.0) + off3_31729)), Value(z_31703)}; invoke(t58001, NM(592), SITE(36108), t58002, uint32_t(2)); }); }), f3561(get(K2_31701, NM(103), SITE(36109)), (H7_31714 + 0.6), K2_31701, Q6_31702, z_31703), Value(2.2), Value(1.4)}; invoke(t57999, NM(46), SITE(36110), t58000, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// paint 118619
Value w3622(const Call& c) { (void)c;     Value q2_32096 = c[0]; 
return q2_32096;
}
// bend2 118637
Value f3625(Value a2_32106, Value b_32107, Value t_32108, Value s2_32109, Value world_32110, Value hour_32111) { Globals& G = *now_; if (missing(hour_32111)) hour_32111 = Value(12.0); 
double v_32112 = (truthy(world_32110) ? Jround((num(({ const Value t58858[] = {world_32110, s2_32109}; call(G.depthAt_3627, undefined, t58858, uint32_t(2)); })) * 40.0)) : 0.0); double d_32113 = (truthy(v_32112) ? Jround((num(({ const Value t58859[] = {Value(Jmod((Jmod(num(hour_32111), 24.0) + 24.0), 24.0))}; call(G.lampDay_3694, undefined, t58859, uint32_t(1)); })) * 30.0)) : 0.0); double g_32114 = (truthy(d_32113) ? Jround((num(({ const Value t58860[] = {world_32110, s2_32109}; call(G.lampOf_3626, undefined, t58860, uint32_t(2)); })) * 24.0)) : 0.0); double k_32115 = ((((v_32112 * 100.0) + d_32113) * 100.0) + g_32114);
Value q2_32116 = ({ const Value t58861 = G.bends_3742; ({ const Value t58862[] = {Value(k_32115)}; invoke(t58861, NM(75), SITE(36699), t58862, uint32_t(1)); }); });
if (!truthy(q2_32116)) {
{
if (less(get(G.bends_3742, NM(111), SITE(36700)), Value(400.0), 1)) {
(void)({ const Value t58863 = G.bends_3742; invoke(t58863, NM(530), SITE(36701), nullptr, uint32_t(0)); });
}
(void)({ const Value t58864 = G.bends_3742; ({ const Value t58865[] = {Value(k_32115), (q2_32116 = f3626((v_32112 / 40.0), (d_32113 / 30.0), (g_32114 / 24.0)))}; invoke(t58864, NM(76), SITE(36702), t58865, uint32_t(2)); }); });
}
}
return q2_32116;
}
Value w3625(const Call& c) { (void)c;  return Value(f3625(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r4 120856
Value f3724(double q2_32980, Value sd_32895, Value n3_32868, Box* e_32972, Box* i_32971) { Globals& G = *now_; 
return ({ const Value t60718[] = {sd_32895, add(({ double t60719 = (3030.0 + (num(n3_32868) * 4.0)); add(Value(t60719), e_32972->v); }), Value((q2_32980 * 50.0))), i_32971->v}; call(G.hash_268, undefined, t60718, uint32_t(3)); });
}
// W9 121058
Value f3744(double y_33118, double w0_33109, double w1_33110, Value h4_33111) { Globals& G = *now_; 
return ({ const Value t60983[] = {Value(w0_33109), Value(w1_33110), Value((y_33118 / num(h4_33111)))}; call(G.mix3_265, undefined, t60983, uint32_t(3)); });
}
// dice5 122696
Value f3788(Value world_33438, Value n3_33439, double i_33440, double X_33441) { Globals& G = *now_; 
Value M7_33442 = ({ const Value t61640 = ({ const Value t61643 = world_33438; Value t61642 = get(t61643, NM(1759), SITE(38376)); if (!truthy(t61642)) { t61642 = Value(object()); set(t61643, NM(1759), t61642, SITE(38377)); } t61642; }); const Value t61641 = n3_33439; Value t61639 = element(t61640, t61641); if (!truthy(t61639)) { t61639 = made(SHAPE(411), {({ const Value t61645 = ({ const Value t61644[] = {Value(1024.0)}; construct(global(NM(1407), SITE(38378)), t61644, uint32_t(1)); }); ({ const Value t61646[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61645, NM(204), SITE(38379), t61646, uint32_t(1)); }); }), Value(array())}); put(t61640, t61641, t61639); } t61639; }); double at19_33443 = double(i32(i_33440) & i32(1023.0));
if (equal(element(get(M7_33442, NM(495), SITE(38380)), at19_33443), Value(i_33440))) {
return element(get(M7_33442, NM(296), SITE(38381)), at19_33443);
}
Value sd_33444 = get(world_33438, NM(492), SITE(38382));
(void)({ const double t61647 = i_33440; put(get(M7_33442, NM(495), SITE(38383)), Value(at19_33443), Value(t61647)); t61647; });
return ({ Value t61655 = get(M7_33442, NM(296), SITE(38384)); ({ const Value t61654 = made(SHAPE(606), {Value(({ double t61650 = (num(({ const Value t61648[] = {sd_33444, add(Value(3580.0), n3_33439), Value((X_33441 / 90.0))}; call(G.noise_269, undefined, t61648, uint32_t(3)); })) * 0.7); (t61650 + (num(({ const Value t61649[] = {sd_33444, add(Value(3581.0), n3_33439), Value((X_33441 / 26.0))}; call(G.noise_269, undefined, t61649, uint32_t(3)); })) * 0.3)); })), ({ Value t61653 = ({ const Value t61651[] = {sd_33444, add(Value(3585.0), n3_33439), Value((X_33441 / 130.0))}; call(G.noise_269, undefined, t61651, uint32_t(3)); }); add(t61653, Value((0.3 * num(({ const Value t61652[] = {sd_33444, add(Value(3586.0), n3_33439), Value((X_33441 / 40.0))}; call(G.noise_269, undefined, t61652, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61655, Value(at19_33443), t61654); t61654; }); });
}
// function 123275
Value w3839(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33861 = c.fn->held_()[0]; const double h4_33863 = num(c.fn->held_()[1]); const double w_33862 = num(c.fn->held_()[2]); const Value s2_33864 = c.fn->held_()[3];  Value K3_33880 = c[0]; Value P16_33881 = c[1]; 
return ({ const Value t62712[] = {K3_33880, P16_33881, add(a2_33861, Value(0.1)), Value((h4_33863 - 0.85)), Value((w_33862 - 0.2)), Value(0.8), ({ const Value t62713[] = {listed({TX(2402), TX(2422), TX(2423), TX(2424), TX(2406), TX(2425)}), s2_33864}; call(G.turnOf2_3968, undefined, t62713, uint32_t(2)); }), (less(({ const Value t62714[] = {s2_33864, Value(8.0)}; call(G.hash_268, undefined, t62714, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3922, undefined, t62712, uint32_t(9)); });
}
// function 123616
Value w3879(const Call& c) { (void)c;     Value v_34116 = c[0]; 
return Value((num(v_34116) * 0.76));
}
// function 123643
Value w3883(const Call& c) { (void)c;   const Value K2_34120 = c.fn->held_()[0];  Value q2_34129 = c[0]; 
return ({ const Value t63314 = get(K2_34120, NM(500), SITE(39219)); ({ const Value t63315[] = {q2_34129}; invoke(t63314, NM(42), SITE(39220), t63315, uint32_t(1)); }); });
}
// function 123883
Value w3907(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34305 = c.fn->held_()[0]; const Value P15_34306 = c.fn->held_()[1]; const Value G23_34309 = c.fn->held_()[2]; const double n3_34312 = num(c.fn->held_()[3]); const Value X_34310 = c.fn->held_()[4]; const Value r4_34307 = c.fn->held_()[5];   
return ({ const Value t63806[] = {K2_34305, P15_34306, Value((num(G23_34309) * 0.5)), Value((num(G23_34309) * 0.46)), Value((n3_34312 + 1.0)), X_34310, Value((6.0 + double(i32((num(({ const Value t63807[] = {Value(4.0)}; call(r4_34307, undefined, t63807, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3996, undefined, t63806, uint32_t(7)); });
}
// vines2 129381
Value f4068(Value sc_35606, Value X_35607, Value z_35608, Value side8_35609) { Globals& G = *now_; 
Value w_35610 = get(sc_35606, NM(4), SITE(41051));
if ((!equal(get(get(w_35610, NM(104), SITE(41052)), NM(80), SITE(41053)), TX(49)) || less(z_35608, Value(260.0), 0))) {
return null;
}
Value n3_35611 = ({ const Value t66997[] = {z_35608}; call(G.rowOf2_4177, undefined, t66997, uint32_t(1)); }); Value Q6_35612 = element(G.Z4_4172, n3_35611); Value W9_35613 = element(G.PANEL2_4185, Q6_35612);
if (!truthy(W9_35613)) {
return null;
}
double i_35614 = std::floor((num(X_35607) / num(W9_35613))); double k_35615 = (i_35614 + (less(side8_35609, Value(0.0), 1) ? G.OTHER2_4173 : 0.0)); Value R6_35617 = ({ const Value t66998 = w_35610; ({ const Value t66999[] = {Value(({ double t67000 = (i_35614 * num(W9_35613)); (t67000 + (num(W9_35613) / 2.0)); })), Value(function(w4070, "", 1, {}, 2))}; invoke(t66998, NM(267), SITE(41054), t66999, uint32_t(2)); }); });
if (((!truthy(R6_35617) || ({ Value t67001 = f4069(0.0, w_35610, k_35615, n3_35611); less(t67001, Value((equal(Q6_35612, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35607, Value(({ double t67002 = (i_35614 * num(W9_35613)); (t67002 + (num(W9_35613) * (0.82 + (0.18 * num(f4069(1.0, w_35610, k_35615, n3_35611)))))); })), 1))) {
return null;
}
double v_35618 = ({ double t67004 = (num(Q6_35612) - num(z_35608)); (t67004 / (num(Q6_35612) - num(({ Value t67003 = G.Z4_4172; element(t67003, add(n3_35611, Value(1.0))); })))); });
if ((equal(Q6_35612, Value(480.0)) ? ((v_35618 < 0.1) || (v_35618 > 0.6)) : (v_35618 < (0.1 + (0.22 * num(f4069(2.0, w_35610, k_35615, n3_35611))))))) {
return null;
}
return made(SHAPE(654), {({ const Value t67008 = f1150(({ const Value t67006 = ({ const Value t67005[] = {get(sc_35606, NM(614), SITE(41055))}; call(G.VINES_1201, undefined, t67005, uint32_t(1)); }); ({ const Value t67007[] = {Value(double(i32((num(f4069(3.0, w_35610, k_35615, n3_35611)) * 3.0)) | i32(0.0)))}; call(t67006, undefined, t67007, uint32_t(1)); }); }), undefined); ({ const Value t67009[] = {Value(function(w4071, "", 1, {}, 2))}; invoke(t67008, NM(16), SITE(41056), t67009, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35613) / 26.0)), Value(1.0), add(Value((((k_35615 + 50000.0) * 64.0) + 13.0)), n3_35611), Value((i_35614 * num(W9_35613))), Value(({ double t67010 = (i_35614 * num(W9_35613)); (t67010 + (num(W9_35613) * (0.82 + (0.18 * num(f4069(1.0, w_35610, k_35615, n3_35611)))))); }))});
}
// prime 129823
Value f4125(Value sc_36069, Value LG_36070, Value col_36071, Value side8_36072, Value o_36073) { Globals& G = *now_; 
Value humid_36074 = ({ Value t67625 = made(SHAPE(663), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67625, get(get(get(sc_36069, NM(4), SITE(41459)), NM(104), SITE(41460)), NM(80), SITE(41461))); }); Value w_36075 = get(sc_36069, NM(4), SITE(41462)); Value M7_36076 = ({ const Value t67626 = get(o_36073, NM(1420), SITE(41463)); truthy(t67626) ? t67626 : get(sc_36069, NM(606), SITE(41464)); }); Value dryness_36077 = (truthy(M7_36076) ? null : ({ const Value t67627[] = {get(get(w_36075, NM(104), SITE(41465)), NM(80), SITE(41466)), ({ const Value t67628 = get(sc_36069, NM(614), SITE(41467)); !t67628.none() ? t67628 : Value(200.0); })}; call(G.thirst_1512, undefined, t67627, uint32_t(2)); })); Value N8_36078 = lengthOf(LG_36070, SITE(41468)); Value sd_36079 = get(w_36075, NM(492), SITE(41469)); Value span7_36080 = (truthy(({ const Value t67635 = ({ const Value t67634 = ({ const Value t67633 = humid_36074; !truthy(t67633) ? t67633 : Value(equal(get(get(w_36075, NM(104), SITE(41474)), NM(80), SITE(41475)), TX(560))); }); !truthy(t67634) ? t67634 : get(o_36073, NM(1794), SITE(41476)); }); !truthy(t67635) ? t67635 : Value(!truthy(M7_36076)); })) ? ({ const Value t67631 = ({ const Value t67629 = w_36075; ({ const Value t67630[] = {Value((num(get(element(LG_36070, 0.0), NM(103), SITE(41470))) - 150.0)), add(get(element(LG_36070, (num(N8_36078) - 1.0)), NM(103), SITE(41471)), Value(150.0)), TX(495)}; invoke(t67629, NM(100), SITE(41472), t67630, uint32_t(3)); }); }); ({ const Value t67632[] = {Value(function(w4126, "", 1, {}, 2))}; invoke(t67631, NM(208), SITE(41473), t67632, uint32_t(1)); }); }) : null); double bed3_36081 = (truthy(span7_36080) ? ({ Value t67639 = ({ const Value t67636 = w_36075; ({ const Value t67637[] = {Value((num(({ Value t67638 = get(span7_36080, NM(103), SITE(41477)); add(t67638, get(span7_36080, NM(101), SITE(41478))); })) / 2.0))}; invoke(t67636, NM(42), SITE(41479), t67637, uint32_t(1)); }); }); (num(t67639) - num(get(span7_36080, NM(718), SITE(41480)))); }) : 0.0);
{ double i_36083 = 0.0;
for (; less(Value(i_36083), N8_36078, 0); (i_36083 = (i_36083 + 1.0))) {
{
Value l_36084 = element(col_36071, i_36083); Value p_36085 = element(LG_36070, i_36083); Value X_36086 = get(p_36085, NM(103), SITE(41481)); Value bridge2_36087 = ({ const Value t67641[] = {w_36075, X_36086}; call(G.at12_4200, undefined, t67641, uint32_t(2)); }); bool seam_36088 = ((i_36083 == 0.0) || ({ double t67642 = i_36083; (t67642 == (num(N8_36078) - 1.0)); })); Value chir2_36089 = (truthy(({ const Value t67644 = humid_36074; !truthy(t67644) ? t67644 : Value(!truthy(M7_36076)); })) ? ({ const Value t67643[] = {sc_36069, X_36086}; call(G.pines_4209, undefined, t67643, uint32_t(2)); }) : Value(0.0)); Value fan__36090 = (truthy(M7_36076) ? null : ({ const Value t67645[] = {sc_36069, p_36085, Value(40.0)}; call(G.fanOf_4215, undefined, t67645, uint32_t(3)); }));
double ia_36091 = (i_36083 - 1.0); double ib_36092 = (i_36083 + 1.0);
if (!truthy(i_36083)) {
while ((({ double t67646 = ib_36092; (t67646 < (num(N8_36078) - 1.0)); }) && ({ Value t67647 = get(element(LG_36070, ib_36092), NM(103), SITE(41482)); less(t67647, Value((num(add(X_36086, get(o_36073, NM(681), SITE(41483)))) - 0.01)), 0); }))) {
(ib_36092 = (ib_36092 + 1.0));
}
} else {
if (({ double t67648 = i_36083; (t67648 == (num(N8_36078) - 1.0)); })) {
while (((ia_36091 > 0.0) && ({ Value t67649 = get(element(LG_36070, ia_36091), NM(103), SITE(41484)); less(t67649, Value(((num(X_36086) - num(get(o_36073, NM(681), SITE(41485)))) + 0.01)), 1); }))) {
(ia_36091 = (ia_36091 - 1.0));
}
} else {
{
while (((ia_36091 > 0.0) && ((num(X_36086) - num(get(element(LG_36070, ia_36091), NM(103), SITE(41486)))) < 1.9))) {
(ia_36091 = (ia_36091 - 1.0));
}
while ((({ double t67650 = ib_36092; (t67650 < (num(N8_36078) - 1.0)); }) && ((num(get(element(LG_36070, ib_36092), NM(103), SITE(41487))) - num(X_36086)) < 1.9))) {
(ib_36092 = (ib_36092 + 1.0));
}
}
}
}
{ Box* j_36093 = box(Value(0.0));
for (bool t67651 = false;; t67651 = true) { if (t67651) { j_36093 = box(j_36093->v); (j_36093->v = Value((num(j_36093->v) + 1.0)));
 } if (!({ Value t67652 = j_36093->v; less(t67652, lengthOf(l_36084, SITE(41488)), 0); })) break;
{
Value e_36094 = element(l_36084, j_36093->v); Value under13_36095 = ({ const Value t67654 = ({ const bool t67653 = !truthy(M7_36076); !t67653 ? Value(t67653) : get(p_36085, NM(1795), SITE(41489)); }); !truthy(t67654) ? t67654 : Value(less(get(e_36094, NM(550), SITE(41490)), Value(17.0), 0)); }); Value z_36096 = (truthy(under13_36095) ? Value(55.0) : get(e_36094, NM(493), SITE(41491))); Value h4_36097 = get(e_36094, NM(140), SITE(41492)); double j0_36098 = (truthy(j_36093->v) ? (num(j_36093->v) - 1.0) : 0.0); double j1_36099 = ({ double t67655 = (num(lengthOf(l_36084, SITE(41493))) - 1.0); Jmin(t67655, num(add(j_36093->v, Value(1.0)))); }); double up__36100 = (({ Value t67659 = j_36093->v; less(t67659, Value((num(lengthOf(l_36084, SITE(41498))) - 3.0)), 0); }) ? ({ double t67658 = ({ Value t67656 = get(element(l_36084, j1_36099), NM(140), SITE(41494)); (num(t67656) - num(get(element(l_36084, j0_36098), NM(140), SITE(41495)))); }); (t67658 / Jmax(1.0, ({ Value t67657 = get(element(l_36084, j1_36099), NM(550), SITE(41496)); (num(t67657) - num(get(element(l_36084, j0_36098), NM(550), SITE(41497)))); }))); }) : 0.0);
Value a2_36101 = (truthy(i_36083) ? get(({ Value t67660 = element(col_36071, ia_36091); element(t67660, j_36093->v); }), NM(140), SITE(41499)) : (truthy(get(o_36073, NM(1295), SITE(41501))) ? ({ const Value t67662 = ({ Value t67661 = get(o_36073, NM(1295), SITE(41500)); element(t67661, j_36093->v); }); !t67662.none() ? t67662 : h4_36097; }) : h4_36097)); Value b_36102 = (({ double t67666 = i_36083; (t67666 < (num(N8_36078) - 1.0)); }) ? get(({ Value t67663 = element(col_36071, ib_36092); element(t67663, j_36093->v); }), NM(140), SITE(41502)) : (truthy(get(o_36073, NM(1445), SITE(41504))) ? ({ const Value t67665 = ({ Value t67664 = get(o_36073, NM(1445), SITE(41503)); element(t67664, j_36093->v); }); !t67665.none() ? t67665 : h4_36097; }) : h4_36097)); Value sa_36103 = (truthy(i_36083) ? get(element(LG_36070, ia_36091), NM(103), SITE(41505)) : (truthy(get(o_36073, NM(1295), SITE(41507))) ? Value((num(X_36086) - num(get(o_36073, NM(681), SITE(41506))))) : X_36086)); Value sb_36104 = (({ double t67667 = i_36083; (t67667 < (num(N8_36078) - 1.0)); }) ? get(element(LG_36070, ib_36092), NM(103), SITE(41508)) : (truthy(get(o_36073, NM(1445), SITE(41510))) ? add(X_36086, get(o_36073, NM(681), SITE(41509))) : X_36086));
if (truthy(get(e_36094, NM(1268), SITE(41511)))) {
(void)(a2_36101 = (b_36102 = h4_36097));
}
if ((({ Value t67668 = sb_36104; (num(t67668) - num(sa_36103)); }) < 1.0)) {
{
(void)(sa_36103 = X_36086);
(void)(sb_36104 = add(X_36086, Value(1.0)));
(void)(a2_36101 = (b_36102 = h4_36097));
}
}
double on14_36105 = ({ double t67677 = ({ double t67671 = ({ Value t67669 = b_36102; (num(t67669) - num(a2_36101)); }); (t67671 / Jmax(({ Value t67670 = sb_36104; (num(t67670) - num(sa_36103)); }), 6.0)); }); (t67677 / num((truthy(({ const bool t67676 = less(get(e_36094, NM(550), SITE(41516)), Value(420.0), 1); !t67676 ? Value(t67676) : fan__36090; })) ? ({ const Value t67672[] = {Value(1.0), ({ const Value t67673[] = {sc_36069, p_36085, Value((num(side8_36072) * num(({ Value t67674 = (less(side8_36072, Value(0.0), 0) ? get(p_36085, NM(1070), SITE(41512)) : get(p_36085, NM(1788), SITE(41513))); add(t67674, get(e_36094, NM(550), SITE(41514))); })))), Value(40.0), fan__36090}; call(G.fanned_4219, undefined, t67673, uint32_t(5)); }), ({ const Value t67675[] = {get(e_36094, NM(550), SITE(41515)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67675, uint32_t(3)); })}; call(G.mix3_265, undefined, t67672, uint32_t(3)); }) : Value(1.0)))); }); double up6_36106 = up__36100; Value steep3_36107 = Value(0.0); Value bulge_36108 = Value(0.0);
double net5_36111 = ({ double t67689 = ({ double t67680 = ({ Value t67678 = a2_36101; f4127(t67678, h4_36097, Value((num(X_36086) - num(sa_36103)))); }); double t67681 = ({ Value t67679 = b_36102; f4127(t67679, h4_36097, Value((num(sb_36104) - num(X_36086)))); }); double t67682 = (truthy(humid_36074) ? f4128((i_36083 - 1.0), N8_36078, LG_36070, X_36086, col_36071, j_36093, h4_36097) : 0.0); Jmax(Jmax(Jmax(t67680, t67681), t67682), (truthy(humid_36074) ? f4128((i_36083 + 1.0), N8_36078, LG_36070, X_36086, col_36071, j_36093, h4_36097) : 0.0)); }); Jhypot(t67689, (({ Value t67688 = j_36093->v; less(t67688, Value((num(lengthOf(l_36084, SITE(41523))) - 3.0)), 0); }) ? ({ double t67687 = (truthy(j_36093->v) ? ({ Value t67684 = get(element(l_36084, j0_36098), NM(140), SITE(41517)); f4127(t67684, h4_36097, Value(({ Value t67683 = get(element(l_36084, j_36093->v), NM(550), SITE(41518)); (num(t67683) - num(get(element(l_36084, j0_36098), NM(550), SITE(41519)))); }))); }) : 0.0); Jmax(t67687, ({ Value t67686 = get(element(l_36084, j1_36099), NM(140), SITE(41520)); f4127(t67686, h4_36097, Value(({ Value t67685 = get(element(l_36084, j1_36099), NM(550), SITE(41521)); (num(t67685) - num(get(element(l_36084, j_36093->v), NM(550), SITE(41522)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67693 = ({ const Value t67691 = ({ const Value t67690 = get(o_36073, NM(1794), SITE(41524)); !truthy(t67690) ? t67690 : Value(!truthy(get(p_36085, NM(1795), SITE(41525)))); }); !truthy(t67691) ? t67691 : Value(less(get(e_36094, NM(550), SITE(41526)), Value(420.0), 0)); }); !truthy(t67693) ? t67693 : Value((({ double t67692 = std::fabs(up6_36106); Jmax(t67692, std::fabs(on14_36105)); }) > 0.3)); }))) {
{
double s2_36134 = 3.0; double d2_36135 = (2.5 + (num(get(e_36094, NM(550), SITE(41527))) * 0.04)); double n3_36136 = Jmax(({ Value t67694 = sb_36104; (num(t67694) - num(sa_36103)); }), 6.0); double u_36137 = ({ const double t67696 = std::fabs(({ Value t67695 = get(element(l_36084, j1_36099), NM(493), SITE(41528)); (num(t67695) - num(get(element(l_36084, j0_36098), NM(493), SITE(41529)))); })); truthy(t67696) ? t67696 : 1.0; }); Value V0_36138 = get(e_36094, NM(296), SITE(41530)); Value G23_36139 = get(e_36094, NM(1058), SITE(41531)); Value xa_36140 = (truthy(G23_36139) ? element(G23_36139, 1.0) : f4129(Value((num(X_36086) - s2_36134)), z_36096, sc_36069, side8_36072)); Value xb_36141 = (truthy(G23_36139) ? element(G23_36139, 2.0) : f4129(add(X_36086, Value(s2_36134)), z_36096, sc_36069, side8_36072)); Value za_36142 = (truthy(G23_36139) ? element(G23_36139, 3.0) : f4129(X_36086, Value((num(z_36096) - d2_36135)), sc_36069, side8_36072)); Value zb_36143 = (truthy(G23_36139) ? element(G23_36139, 4.0) : f4129(X_36086, add(z_36096, Value(d2_36135)), sc_36069, side8_36072));
(void)(on14_36105 = ({ double t67701 = on14_36105; (t67701 + ({ double t67700 = (({ Value t67699 = (seam_36088 ? f4129(sb_36104, z_36096, sc_36069, side8_36072) : get(({ Value t67697 = element(col_36071, ib_36092); element(t67697, j_36093->v); }), NM(296), SITE(41532))); (num(t67699) - num((seam_36088 ? f4129(sa_36103, z_36096, sc_36069, side8_36072) : get(({ Value t67698 = element(col_36071, ia_36091); element(t67698, j_36093->v); }), NM(296), SITE(41533))))); }) / n3_36136); (t67700 - ((num(xb_36141) - num(xa_36140)) / (2.0 * s2_36134))); })); }));
if ((j1_36099 < (num(lengthOf(l_36084, SITE(41534))) - 3.0))) {
(void)(up6_36106 = ({ double t67704 = up6_36106; (t67704 + ({ double t67703 = (({ Value t67702 = get(element(l_36084, j1_36099), NM(296), SITE(41535)); (num(t67702) - num(get(element(l_36084, j0_36098), NM(296), SITE(41536)))); }) / u_36137); (t67703 - ((num(zb_36143) - num(za_36142)) / (2.0 * d2_36135))); })); }));
}
(void)(bulge_36108 = ({ const Value t67705[] = {Value((7.0 * ({ double t67708 = (({ Value t67706 = add(xa_36140, xb_36141); (num(t67706) - (2.0 * num(V0_36138))); }) / (s2_36134 * s2_36134)); (t67708 + (({ Value t67707 = add(za_36142, zb_36143); (num(t67707) - (2.0 * num(V0_36138))); }) / (d2_36135 * d2_36135))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67705, uint32_t(3)); }));
(void)(steep3_36107 = Value(({ double t67709 = up6_36106; Jhypot(t67709, on14_36105); })));
(void)(steep3_36107 = ({ const Value t67710[] = {steep3_36107, Value(net5_36111), (truthy(({ const double t67712 = i_36083; !truthy(t67712) ? Value(t67712) : Value(({ double t67711 = i_36083; (t67711 < (num(N8_36078) - 1.0)); })); })) ? G.FINE3_4208 : Value(0.0))}; call(G.mix3_265, undefined, t67710, uint32_t(3)); }));
(void)(on14_36105 = ({ double t67713 = on14_36105; (t67713 / (1.0 + (0.5 * std::fabs(on14_36105)))); }));
(void)(up6_36106 = ({ double t67714 = up6_36106; (t67714 / (1.0 + (0.5 * std::fabs(up6_36106)))); }));
}
}
if (truthy(M7_36076)) {
{
Value q2_36146 = ({ const Value t67715[] = {Value(1.0), Value(0.35), ({ const Value t67716[] = {get(e_36094, NM(550), SITE(41537)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67716, uint32_t(3)); })}; call(G.mix3_265, undefined, t67715, uint32_t(3)); });
(void)(on14_36105 = (on14_36105 * num(q2_36146)));
(void)(steep3_36107 = Value((num(steep3_36107) * num(q2_36146))));
}
}
Value C7_36112 = ({ const Value t67717 = sc_36069; ({ const Value t67718[] = {X_36086, z_36096, h4_36097, side8_36072}; invoke(t67717, NM(1790), SITE(41538), t67718, uint32_t(4)); }); }); double deep4_36113 = (truthy(({ const Value t67720 = ({ const Value t67719 = get(p_36085, NM(1795), SITE(41540)); truthy(t67719) ? t67719 : Value(less(get(e_36094, NM(550), SITE(41541)), Value(12.0), 1)); }); truthy(t67720) ? t67720 : Value(((num(get(p_36085, NM(542), SITE(41542))) - num(h4_36097)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_36085, NM(542), SITE(41539))) - num(h4_36097)) - 1.2))); double sh4_36114 = ({ Value t67726 = ({ const Value t67721[] = {side8_36072, Value(up6_36106), Value(on14_36105), get(C7_36112, NM(159), SITE(41543))}; call(G.light3_4205, undefined, t67721, uint32_t(4)); }); (num(t67726) * (truthy(deep4_36113) ? (1.0 - ({ double t67725 = ({ double t67724 = (0.34 * num(({ const Value t67722[] = {Value(deep4_36113), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67722, uint32_t(3)); }))); (t67724 * (1.0 - num(({ const Value t67723[] = {get(e_36094, NM(550), SITE(41544)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67723, uint32_t(3)); })))); }); (t67725 * (truthy(bridge2_36087) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_36115 = ({ const Value t67730 = steep3_36107; truthy(t67730) ? t67730 : (less(get(e_36094, NM(550), SITE(41545)), Value(420.0), 1) ? Value(({ double t67727 = up6_36106; Jhypot(t67727, on14_36105); })) : ({ const Value t67728[] = {Value(({ double t67729 = up6_36106; Jhypot(t67729, on14_36105); })), Value(net5_36111), G.FINE3_4208}; call(G.mix3_265, undefined, t67728, uint32_t(3)); })); }); double vale_36116 = (truthy(({ const Value t67748 = ({ const Value t67747 = ({ const Value t67746 = ({ const Value t67745 = ({ const Value t67744 = humid_36074; !truthy(t67744) ? t67744 : Value(!truthy(M7_36076)); }); !truthy(t67745) ? t67745 : Value(!truthy(get(C7_36112, NM(586), SITE(41552)))); }); !truthy(t67746) ? t67746 : Value(!truthy(get(p_36085, NM(1795), SITE(41553)))); }); !truthy(t67747) ? t67747 : Value(less(get(e_36094, NM(550), SITE(41554)), Value(3.0), 1)); }); !truthy(t67748) ? t67748 : Value(equal(get(e_36094, NM(754), SITE(41555)), null)); })) ? ({ double t67741 = (truthy(({ const Value t67734 = get(o_36073, NM(1794), SITE(41547)); !truthy(t67734) ? t67734 : Value(less(get(e_36094, NM(296), SITE(41548)), Value(2.0), 1)); })) ? ({ Value t67733 = ({ const Value t67731[] = {get(e_36094, NM(296), SITE(41546)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67731, uint32_t(3)); }); (num(t67733) * num(({ const Value t67732[] = {slope2_36115, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67732, uint32_t(3)); }))); }) : 0.0); double t67742 = ({ Value t67737 = ({ const Value t67735[] = {get(e_36094, NM(550), SITE(41549)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67735, uint32_t(3)); }); (num(t67737) * num(({ const Value t67736[] = {slope2_36115, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67736, uint32_t(3)); }))); }); double t67743 = ({ Value t67740 = ({ const Value t67738[] = {get(e_36094, NM(550), SITE(41550)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67738, uint32_t(3)); }); (num(t67740) * num(({ const Value t67739[] = {slope2_36115, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67739, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67741, t67742), t67743), f4055(sc_36069, X_36086, z_36096, get(e_36094, NM(550), SITE(41551)), slope2_36115)); }) : 0.0); double trees4_36117 = ({ double t67763 = ({ double t67755 = ({ double t67752 = Jmax(num(({ const Value t67749 = get(e_36094, NM(334), SITE(41556)); truthy(t67749) ? t67749 : Value(0.0); })), (vale_36116 * 0.96)); (t67752 * (1.0 - num((truthy(humid_36074) ? ({ const Value t67750[] = {slope2_36115, element(humid_36074, 0.0), element(humid_36074, 1.0)}; call(G.ease_267, undefined, t67750, uint32_t(3)); }) : ({ const Value t67751[] = {slope2_36115, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67751, uint32_t(3)); }))))); }); (t67755 * (1.0 - (num(chir2_36089) * (1.0 - num(({ const Value t67753[] = {Value(0.62), Value(0.12), ({ const Value t67754[] = {slope2_36115, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67754, uint32_t(3)); })}; call(G.mix3_265, undefined, t67753, uint32_t(3)); })))))); }); (t67763 * (1.0 - ({ const double t67762 = (truthy(({ const Value t67761 = span7_36080; !truthy(t67761) ? t67761 : Value(less(get(e_36094, NM(296), SITE(41557)), Value(2.0), 1)); })) ? ({ Value t67760 = ({ const Value t67756[] = {slope2_36115, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67756, uint32_t(3)); }); (num(t67760) * (1.0 - num(({ const Value t67757[] = {Value(({ double t67759 = (num(h4_36097) - bed3_36081); (t67759 + (2.4 * num(({ const Value t67758[] = {sd_36079, Value(80.0), Value((num(X_36086) / 11.0)), Value((num(z_36096) / 13.0))}; call(G.noise2_270, undefined, t67758, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67757, uint32_t(3)); })))); }) : 0.0); set(e_36094, NM(1796), Value(t67762), SITE(41558)); t67762; }))); }); double bare__36118 = (truthy(({ const Value t67779 = ({ const Value t67778 = ({ const Value t67777 = fan__36090; !truthy(t67777) ? t67777 : get(get(w_36075, NM(104), SITE(41564)), NM(854), SITE(41565)); }); !truthy(t67778) ? t67778 : Value(less(get(e_36094, NM(550), SITE(41566)), Value(420.0), 1)); }); !truthy(t67779) ? t67779 : Value((trees4_36117 > 0.01)); })) ? (trees4_36117 * num(({ const Value t67764[] = {Value(({ double t67776 = ({ double t67770 = ({ double t67767 = ({ Value t67765 = a2_36101; f4127(t67765, h4_36097, Value((num(X_36086) - num(sa_36103)))); }); Jmax(t67767, ({ Value t67766 = b_36102; f4127(t67766, h4_36097, Value((num(sb_36104) - num(X_36086)))); })); }); (t67770 / num(({ const Value t67768[] = {sc_36069, p_36085, Value((num(side8_36072) * num(({ Value t67769 = (less(side8_36072, Value(0.0), 0) ? get(p_36085, NM(1070), SITE(41559)) : get(p_36085, NM(1788), SITE(41560))); add(t67769, get(e_36094, NM(550), SITE(41561))); })))), Value(40.0), fan__36090}; call(G.spread2_4218, undefined, t67768, uint32_t(5)); }))); }); Jhypot(t67776, ({ double t67775 = ({ Value t67772 = get(element(l_36084, j0_36098), NM(140), SITE(41562)); f4127(t67772, h4_36097, ({ const Value t67771[] = {element(l_36084, j0_36098), e_36094}; call(G.far__4217, undefined, t67771, uint32_t(2)); })); }); Jmax(t67775, ({ Value t67774 = get(element(l_36084, j1_36099), NM(140), SITE(41563)); f4127(t67774, h4_36097, ({ const Value t67773[] = {element(l_36084, j1_36099), e_36094}; call(G.far__4217, undefined, t67773, uint32_t(2)); })); })); })); })), element(G.BARE3_4216, 0.0), element(G.BARE3_4216, 1.0)}; call(G.ease_267, undefined, t67764, uint32_t(3)); }))) : 0.0); double wo2_36119 = (trees4_36117 - bare__36118);
Value dry6_36120 = ({ const Value t67780 = get(get(C7_36112, NM(329), SITE(41567)), NM(1638), SITE(41568)); truthy(t67780) ? t67780 : get(get(C7_36112, NM(329), SITE(41569)), NM(744), SITE(41570)); }); Value tilt2_36121 = ({ const Value t67781[] = {Value((truthy(humid_36074) ? ({ double t67783 = (num(slope2_36115) - (num(element(humid_36074, 0.0)) * 0.85)); (t67783 / ({ Value t67782 = element(humid_36074, 1.0); (num(t67782) - num(element(humid_36074, 0.0))); })); }) : (truthy(dry6_36120) ? ((num(slope2_36115) - 0.47) / 0.26) : ((num(slope2_36115) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67781, uint32_t(1)); });
double r4_36122 = ({ double t67792 = (num(((less(get(e_36094, NM(550), SITE(41571)), Value(420.0), 1) && !truthy(humid_36074)) ? ({ const Value t67784[] = {slope2_36115, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67784, uint32_t(3)); }) : ({ const Value t67785[] = {add(tilt2_36121, Value(({ Value t67786 = bulge_36108; (num(t67786) * (1.0 - std::fabs(((2.0 * num(tilt2_36121)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67785, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36119))); (t67792 * (truthy(({ const Value t67791 = ({ const Value t67790 = get(o_36073, NM(1794), SITE(41572)); !truthy(t67790) ? t67790 : Value(!truthy(M7_36076)); }); !truthy(t67791) ? t67791 : Value(!truthy(dry6_36120)); })) ? (1.0 - ({ double t67789 = (0.62 * num(({ const Value t67787[] = {Value((-num(bulge_36108))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67787, uint32_t(3)); }))); (t67789 * (1.0 - num(({ const Value t67788[] = {slope2_36115, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67788, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36123 = 0.0;
(void)(r4_36122 = (1.0 - ((1.0 - r4_36122) * (1.0 - bare__36118))));
Value foot8_36124 = (truthy(({ const Value t67796 = ({ const Value t67795 = ({ const Value t67794 = get(o_36073, NM(1794), SITE(41574)); !truthy(t67794) ? t67794 : Value(!truthy(M7_36076)); }); !truthy(t67795) ? t67795 : Value(less(get(e_36094, NM(296), SITE(41575)), Value(9.0), 1)); }); !truthy(t67796) ? t67796 : Value(less(slope2_36115, Value(0.95), 0)); })) ? ({ const Value t67793 = get(e_36094, NM(1797), SITE(41573)); truthy(t67793) ? t67793 : Value(0.0); }) : Value(0.0));
if (less(foot8_36124, Value(0.02), 1)) {
{
(void)(fan2_36123 = (num(foot8_36124) * num(({ const Value t67797[] = {slope2_36115, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67797, uint32_t(3)); }))));
(void)(r4_36122 = ({ double t67798 = r4_36122; Jmax(t67798, fan2_36123); }));
}
}
if (truthy(({ const Value t67802 = ({ const Value t67801 = ({ const Value t67800 = ({ const Value t67799 = humid_36074; !truthy(t67799) ? t67799 : Value(!truthy(M7_36076)); }); !truthy(t67800) ? t67800 : Value(!truthy(get(C7_36112, NM(586), SITE(41576)))); }); !truthy(t67801) ? t67801 : Value(!truthy(get(p_36085, NM(1795), SITE(41577)))); }); !truthy(t67802) ? t67802 : Value(equal(get(e_36094, NM(754), SITE(41578)), null)); }))) {
{
Value crop3_36147 = ({ const Value t67803[] = {({ Value t67805 = ({ const Value t67804[] = {sd_36079, Value(81.0), Value((num(X_36086) / 17.0)), Value((num(z_36096) / 13.0))}; call(G.noise2_270, undefined, t67804, uint32_t(4)); }); add(t67805, Value((1.1 * num(bulge_36108)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67803, uint32_t(3)); });
(void)(r4_36122 = ({ Value t67811 = ({ const Value t67806 = get(e_36094, NM(1796), SITE(41579)); truthy(t67806) ? t67806 : Value(0.0); }); Jmax(num(t67811), (num(crop3_36147) * ({ double t67810 = r4_36122; Jmax(t67810, ({ Value t67809 = ({ const Value t67807[] = {slope2_36115, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67807, uint32_t(3)); }); (num(t67809) * (1.0 - num(({ const Value t67808[] = {Value(wo2_36119), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67808, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67814 = ({ const Value t67813 = ({ const Value t67812 = get(o_36073, NM(1794), SITE(41580)); !truthy(t67812) ? t67812 : Value(less(get(e_36094, NM(296), SITE(41581)), Value(1.0), 1)); }); !truthy(t67813) ? t67813 : Value(less(get(e_36094, NM(550), SITE(41582)), Value(420.0), 0)); }); !truthy(t67814) ? t67814 : Value(equal(get(get(get(sc_36069, NM(4), SITE(41583)), NM(104), SITE(41584)), NM(80), SITE(41585)), TX(48))); }))) {
{
(void)(fan2_36123 = ({ Value t67817 = ({ const Value t67815[] = {slope2_36115, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67815, uint32_t(3)); }); (num(t67817) * (1.0 - num(({ const Value t67816[] = {slope2_36115, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67816, uint32_t(3)); })))); }));
(void)(r4_36122 = ({ double t67818 = r4_36122; Jmax(t67818, fan2_36123); }));
}
}
if (((equal(get(get(C7_36112, NM(329), SITE(41586)), NM(1638), SITE(41587)), TX(2137)) && !truthy(M7_36076)) && less(get(e_36094, NM(550), SITE(41588)), Value(20.0), 1))) {
(void)(r4_36122 = ({ double t67820 = r4_36122; Jmax(t67820, (0.96 * num(({ const Value t67819[] = {Value((num(get(p_36085, NM(542), SITE(41589))) - num(h4_36097))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67819, uint32_t(3)); })))); }));
}
double wild3_36125 = (truthy(({ const Value t67826 = ({ const Value t67825 = ({ const Value t67824 = get(o_36073, NM(1794), SITE(41591)); !truthy(t67824) ? t67824 : Value(!truthy(M7_36076)); }); !truthy(t67825) ? t67825 : Value(less(get(e_36094, NM(296), SITE(41592)), Value(14.0), 1)); }); !truthy(t67826) ? t67826 : Value(equal(get(get(get(sc_36069, NM(4), SITE(41593)), NM(104), SITE(41594)), NM(80), SITE(41595)), TX(56))); })) ? ({ Value t67823 = ({ const Value t67821[] = {get(e_36094, NM(296), SITE(41590)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67821, uint32_t(3)); }); (num(t67823) * (1.0 - num(({ const Value t67822[] = {slope2_36115, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67822, uint32_t(3)); })))); }) : 0.0);
Value RK_36126 = ({ const Value t67827[] = {sc_36069, C7_36112}; call(G.bedOf_4207, undefined, t67827, uint32_t(2)); }); double sand3_36127 = (truthy(({ const Value t67832 = ({ const Value t67831 = get(o_36073, NM(1794), SITE(41597)); !truthy(t67831) ? t67831 : Value(!truthy(M7_36076)); }); !truthy(t67832) ? t67832 : Value(equal(get(get(get(sc_36069, NM(4), SITE(41598)), NM(104), SITE(41599)), NM(80), SITE(41600)), TX(48))); })) ? ({ Value t67830 = ({ const Value t67828[] = {get(e_36094, NM(296), SITE(41596)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67828, uint32_t(3)); }); (num(t67830) * (1.0 - num(({ const Value t67829[] = {slope2_36115, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67829, uint32_t(3)); })))); }) : 0.0);
Value K2_36128 = ({ const Value t67872 = made(SHAPE(664), {({ const Value t67833 = get(e_36094, NM(296), SITE(41601)); truthy(t67833) ? t67833 : Value(0.0); }), ((sand3_36127 > 0.0) ? ({ const Value t67834[] = {get(C7_36112, NM(186), SITE(41602)), (less(({ const Value t67835[] = {Value(({ Value t67836 = element(get(C7_36112, NM(186), SITE(41603)), 0.0); (num(t67836) / Jmax(1.0, num(element(get(C7_36112, NM(186), SITE(41604)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67835, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36127 * (0.86 + (0.14 * num(({ const Value t67837[] = {sd_36079, Value(78.0), Value((num(X_36086) / 19.0)), Value((num(z_36096) / 23.0))}; call(G.noise2_270, undefined, t67837, uint32_t(4)); }))))))}; call(G.mixc7_4202, undefined, t67834, uint32_t(3)); }) : ((wild3_36125 > 0.0) ? ({ const Value t67838[] = {get(C7_36112, NM(186), SITE(41605)), ({ const Value t67839 = sc_36069; ({ const Value t67840[] = {({ const Value t67841[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67842[] = {add(({ const Value t67843[] = {sd_36079, Value(77.0), Value((num(X_36086) / 33.0)), Value((num(z_36096) / 41.0))}; call(G.noise2_270, undefined, t67843, uint32_t(4)); }), slope2_36115), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67842, uint32_t(3)); })}; call(G.mixc7_4202, undefined, t67841, uint32_t(3)); })}; invoke(t67839, NM(584), SITE(41606), t67840, uint32_t(1)); }); }), Value((wild3_36125 * (0.93 + (0.07 * num(({ const Value t67844[] = {sd_36079, Value(78.0), Value((num(X_36086) / 19.0)), Value((num(z_36096) / 23.0))}; call(G.noise2_270, undefined, t67844, uint32_t(4)); }))))))}; call(G.mixc7_4202, undefined, t67838, uint32_t(3)); }) : get(C7_36112, NM(186), SITE(41607)))), Value((truthy(({ const Value t67851 = ({ const Value t67850 = ({ const Value t67849 = ({ const Value t67848 = ({ const Value t67847 = humid_36074; !truthy(t67847) ? t67847 : Value(!truthy(M7_36076)); }); !truthy(t67848) ? t67848 : Value(!truthy(get(C7_36112, NM(586), SITE(41608)))); }); !truthy(t67849) ? t67849 : Value(!truthy(get(p_36085, NM(1795), SITE(41609)))); }); !truthy(t67850) ? t67850 : Value(equal(get(e_36094, NM(754), SITE(41610)), null)); }); !truthy(t67851) ? t67851 : Value(less(get(e_36094, NM(550), SITE(41611)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67845[] = {add(slope2_36115, Value((0.3 * num(({ const Value t67846[] = {sd_36079, Value(82.0), Value((num(X_36086) / 9.0)), Value((num(z_36096) / 11.0))}; call(G.noise2_270, undefined, t67846, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67845, uint32_t(3)); }))) : 0.0)), Value(sh4_36114), slope2_36115, Value(((deep4_36113 > 0.0) && less(get(e_36094, NM(550), SITE(41612)), Value(1.1), 0))), Value((num(side8_36072) * num(({ Value t67852 = (less(side8_36072, Value(0.0), 0) ? get(p_36085, NM(1070), SITE(41613)) : get(p_36085, NM(1788), SITE(41614))); add(t67852, get(e_36094, NM(550), SITE(41615))); })))), (truthy(({ const Value t67871 = humid_36074; !truthy(t67871) ? t67871 : Value(!truthy(M7_36076)); })) ? ({ const Value t67853[] = {({ const Value t67854[] = {({ const Value t67855 = get(C7_36112, NM(619), SITE(41616)); truthy(t67855) ? t67855 : G.STONE4_4204; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4202, undefined, t67854, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67856 = get(e_36094, NM(1796), SITE(41617)); truthy(t67856) ? t67856 : Value(0.0); })))))}; call(G.dim6_4203, undefined, t67853, uint32_t(2)); }) : (truthy(M7_36076) ? ({ const Value t67857 = get(C7_36112, NM(619), SITE(41618)); truthy(t67857) ? t67857 : G.STONE4_4204; }) : ((fan2_36123 > 0.02) ? ({ const Value t67858[] = {({ const Value t67859[] = {RK_36126}; call(G.warm12_4206, undefined, t67859, uint32_t(1)); }), (equal(get(get(get(sc_36069, NM(4), SITE(41626)), NM(104), SITE(41627)), NM(80), SITE(41628)), TX(48)) ? ({ const Value t67860[] = {({ const Value t67861[] = {RK_36126, get(C7_36112, NM(186), SITE(41619)), Value(0.35)}; call(G.mixc7_4202, undefined, t67861, uint32_t(3)); }), Value(1.02)}; call(G.dim6_4203, undefined, t67860, uint32_t(2)); }) : (equal(get(get(get(sc_36069, NM(4), SITE(41623)), NM(104), SITE(41624)), NM(80), SITE(41625)), TX(56)) ? ({ const Value t67862[] = {({ const Value t67863[] = {({ const Value t67864 = get(C7_36112, NM(619), SITE(41620)); truthy(t67864) ? t67864 : G.STONE4_4204; })}; call(G.warm12_4206, undefined, t67863, uint32_t(1)); }), ({ const Value t67865 = sc_36069; ({ const Value t67866[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67865, NM(219), SITE(41621), t67866, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4202, undefined, t67862, uint32_t(3)); }) : ({ const Value t67867[] = {({ const Value t67868[] = {({ const Value t67869 = get(C7_36112, NM(619), SITE(41622)); truthy(t67869) ? t67869 : G.STONE4_4204; })}; call(G.warm12_4206, undefined, t67868, uint32_t(1)); }), Value(1.12)}; call(G.dim6_4203, undefined, t67867, uint32_t(2)); }))), Value(fan2_36123)}; call(G.mixc7_4202, undefined, t67858, uint32_t(3)); }) : ({ const Value t67870[] = {RK_36126}; call(G.warm12_4206, undefined, t67870, uint32_t(1)); })))), Value(r4_36122), Value(fan2_36123), Value(wo2_36119), null, get(C7_36112, NM(586), SITE(41629)), (truthy(get(C7_36112, NM(586), SITE(41632))) ? get(get(C7_36112, NM(586), SITE(41630)), NM(80), SITE(41631)) : Value(0.0)), C7_36112, Value(0.0)}); set(e_36094, NM(1199), t67872, SITE(41633)); t67872; });
if (truthy(({ const bool t67874 = (wo2_36119 > 0.01); t67874 ? Value(t67874) : ({ const Value t67873 = humid_36074; !truthy(t67873) ? t67873 : get(o_36073, NM(1794), SITE(41634)); }); }))) {
(void)({ const Value t67889 = ({ const Value t67875[] = {((vale_36116 > 0.01) ? ({ const Value t67876[] = {({ const Value t67877 = sc_36069; ({ const Value t67878[] = {X_36086, z_36096, side8_36072}; invoke(t67877, NM(1538), SITE(41635), t67878, uint32_t(3)); }); }), ({ const Value t67879 = sc_36069; ({ const Value t67880[] = {element(humid_36074, 2.0)}; invoke(t67879, NM(219), SITE(41636), t67880, uint32_t(1)); }); }), Value((0.6 * vale_36116))}; call(G.mixc7_4202, undefined, t67876, uint32_t(3)); }) : ({ const Value t67881 = sc_36069; ({ const Value t67882[] = {X_36086, z_36096, side8_36072}; invoke(t67881, NM(1538), SITE(41637), t67882, uint32_t(3)); }); })), Value(({ double t67888 = ({ double t67886 = (0.92 + (0.16 * num(({ const Value t67883[] = {sd_36079, Value(79.0), Value((num(X_36086) / 37.0)), Value((num(z_36096) / 41.0))}; call(G.noise2_270, undefined, t67883, uint32_t(4)); })))); (t67886 * (1.0 - ((0.15 * vale_36116) * num(({ const Value t67884[] = {({ const Value t67885 = get(e_36094, NM(296), SITE(41638)); truthy(t67885) ? t67885 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67884, uint32_t(3)); }))))); }); (t67888 * (1.0 - ((0.24 * vale_36116) * (1.0 - num(({ const Value t67887[] = {get(e_36094, NM(550), SITE(41639)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67887, uint32_t(3)); })))))); }))}; call(G.dim6_4203, undefined, t67875, uint32_t(2)); }); set(K2_36128, NM(1067), t67889, SITE(41640)); t67889; });
}
if (truthy(({ const Value t67895 = ({ const Value t67894 = ({ const Value t67891 = ({ const Value t67890 = dryness_36077; !truthy(t67890) ? t67890 : Value(equal(get(e_36094, NM(754), SITE(41641)), null)); }); !truthy(t67891) ? t67891 : Value(!truthy(under13_36095)); }); !truthy(t67894) ? t67894 : Value(!truthy(({ const Value t67893 = get(C7_36112, NM(586), SITE(41642)); !truthy(t67893) ? t67893 : ({ const Value t67892 = get(get(C7_36112, NM(586), SITE(41643)), NM(855), SITE(41644)); truthy(t67892) ? t67892 : get(get(C7_36112, NM(586), SITE(41645)), NM(754), SITE(41646)); }); }))); }); !truthy(t67895) ? t67895 : Value(!truthy(get(C7_36112, NM(159), SITE(41647)))); }))) {
{
Value green5_36148 = ({ const Value t67896[] = {Value(({ Value t67898 = element(get(K2_36128, NM(186), SITE(41648)), 1.0); (num(t67898) - ({ Value t67897 = element(get(K2_36128, NM(186), SITE(41649)), 0.0); Jmax(num(t67897), num(element(get(K2_36128, NM(186), SITE(41650)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67896, uint32_t(3)); });
if (less(green5_36148, Value(0.0), 1)) {
(void)({ const Value t67902 = ({ const Value t67899[] = {get(K2_36128, NM(186), SITE(41651)), Value(({ double t67901 = (num(green5_36148) * (truthy(get(C7_36112, NM(586), SITE(41652))) ? 0.55 : 1.0)); (t67901 * ({ Value t67900 = j_36093->v; f4124(sc_36069, dryness_36077, l_36084, num(t67900), p_36085, side8_36072, up__36100, on14_36105); })); }))}; call(G.tinged_1516, undefined, t67899, uint32_t(2)); }); set(K2_36128, NM(186), t67902, SITE(41653)); t67902; });
}
}
}
if (((less(chir2_36089, Value(0.0), 1) && !truthy(get(C7_36112, NM(586), SITE(41654)))) && equal(get(e_36094, NM(754), SITE(41655)), null))) {
(void)({ const Value t67903[] = {sc_36069, K2_36128, chir2_36089}; call(G.needles_4213, undefined, t67903, uint32_t(3)); });
}
if (truthy(get(e_36094, NM(433), SITE(41656)))) {
(void)({ const Value t67904 = K2_36128; set(get(e_36094, NM(433), SITE(41657)), NM(1199), t67904, SITE(41658)); t67904; });
}
if (truthy(get(o_36073, NM(1799), SITE(41659)))) {
(void)({ const double t67907 = (truthy(({ const Value t67905 = o_36073; ({ const Value t67906[] = {X_36086, z_36096, get(e_36094, NM(550), SITE(41660))}; invoke(t67905, NM(1799), SITE(41661), t67906, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36128, NM(1738), Value(t67907), SITE(41662)); t67907; });
}
}
} }
}
} }
if (truthy(get(o_36073, NM(1794), SITE(41663)))) {
{
Value now4_36149 = Value(array()); Value lit8_36150 = Value(array());
{ double i_36156 = 0.0;
for (; less(Value(i_36156), N8_36078, 0); (i_36156 = (i_36156 + 1.0))) {
{
(void)({ const Value t67909 = now4_36149; ({ const Value t67910[] = {({ const Value t67911 = element(col_36071, i_36156); ({ const Value t67912[] = {Value(function(w4130, "", 1, {}, 2))}; invoke(t67911, NM(16), SITE(41664), t67912, uint32_t(1)); }); })}; invoke(t67909, NM(2), SITE(41665), t67910, uint32_t(1)); }); });
(void)({ const Value t67913 = lit8_36150; ({ const Value t67914[] = {({ const Value t67915 = element(col_36071, i_36156); ({ const Value t67916[] = {Value(function(w4131, "", 1, {}, 2))}; invoke(t67915, NM(16), SITE(41666), t67916, uint32_t(1)); }); })}; invoke(t67913, NM(2), SITE(41667), t67914, uint32_t(1)); }); });
}
} }

Value trees4_36153 = (truthy(humid_36074) ? f4133(({ const Value t67917 = col_36071; ({ const Value t67918[] = {Value(function(w4136, "", 1, {}, 2))}; invoke(t67917, NM(16), SITE(41668), t67918, uint32_t(1)); }); }), N8_36078) : null); Value bare6_36154 = (truthy(humid_36074) ? f4133(({ const Value t67919 = col_36071; ({ const Value t67920[] = {Value(function(w4138, "", 1, {}, 2))}; invoke(t67919, NM(16), SITE(41669), t67920, uint32_t(1)); }); }), N8_36078) : null); Value twice_36155 = (truthy(humid_36074) ? f4133(f4133(now4_36149, N8_36078), N8_36078) : null);
{ double i_36175 = (truthy(element(get(o_36073, NM(424), SITE(41670)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67922 = i_36175; less(Value(t67922), (truthy(element(get(o_36073, NM(424), SITE(41671)), 1.0)) ? Value((num(N8_36078) - 1.0)) : N8_36078), 0); }); (i_36175 = (i_36175 + 1.0))) {
{ double j_36176 = 4.0;
for (; ({ double t67924 = j_36176; (t67924 < (num(lengthOf(element(col_36071, i_36175), SITE(41672))) - 4.0)); }); (j_36176 = (j_36176 + 1.0))) {
{
Value q2_36177 = element(now4_36149, i_36175); double v_36178 = ({ double t67925 = i_36175; f4132(now4_36149, Value(t67925), Value(j_36176), N8_36078); }); Value K2_36179 = get(({ Value t67926 = element(col_36071, i_36175); element(t67926, j_36176); }), NM(1199), SITE(41673));
if (less(get(K2_36179, NM(700), SITE(41674)), Value(0.3), 1)) {
(void)({ const Value t67931 = ({ const Value t67927[] = {get(K2_36179, NM(259), SITE(41675)), Value((1.0 + ({ double t67929 = (({ double t67928 = i_36175; f4132(lit8_36150, Value(t67928), Value(j_36176), N8_36078); }) - 1.0); (t67929 * (truthy(M7_36076) ? 1.0 : 0.65)); }))), ({ const Value t67930[] = {get(K2_36179, NM(700), SITE(41676)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67930, uint32_t(3)); })}; call(G.mix3_265, undefined, t67927, uint32_t(3)); }); set(K2_36179, NM(259), t67931, SITE(41677)); t67931; });
}
(void)({ const Value t67935 = (truthy(humid_36074) ? ({ Value t67932 = element(twice_36155, i_36175); element(t67932, j_36176); }) : Value(Jmax(v_36178, ({ double t67934 = (0.8 * num(element(q2_36177, j_36176))); (t67934 * num(({ const Value t67933[] = {get(K2_36179, NM(700), SITE(41678)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67933, uint32_t(3)); }))); })))); set(K2_36179, NM(61), t67935, SITE(41679)); t67935; });
if (truthy(humid_36074)) {
{
(void)({ const double t67938 = Jmin(1.0, ({ double t67937 = ({ double t67936 = i_36175; f4132(trees4_36153, Value(t67936), Value(j_36176), N8_36078); }); (t67937 * (1.0 - (0.8 * num(get(K2_36179, NM(61), SITE(41680)))))); })); set(K2_36179, NM(334), Value(t67938), SITE(41681)); t67938; });
(void)({ const Value t67941 = ({ const Value t67939[] = {get(K2_36179, NM(1409), SITE(41682)), Value(({ double t67940 = i_36175; f4132(bare6_36154, Value(t67940), Value(j_36176), N8_36078); })), Value(0.85)}; call(G.mix3_265, undefined, t67939, uint32_t(3)); }); set(K2_36179, NM(1409), t67941, SITE(41683)); t67941; });
}
}
}
} }
} }
}
}
{ double i_36180 = 1.0;
for (; ({ double t67943 = i_36180; (t67943 < (num(N8_36078) - 2.0)); }); (i_36180 = (i_36180 + 1.0))) {
if ((({ Value t67944 = get(element(LG_36070, (i_36180 + 1.0)), NM(103), SITE(41684)); (num(t67944) - num(get(element(LG_36070, i_36180), NM(103), SITE(41685)))); }) < 0.1)) {
{ double j_36181 = 0.0;
for (; ({ double t67946 = j_36181; less(Value(t67946), lengthOf(element(col_36071, i_36180), SITE(41686)), 0); }); (j_36181 = (j_36181 + 1.0))) {
{
Value a2_36182 = ({ Value t67947 = element(col_36071, i_36180); element(t67947, j_36181); }); Value b_36183 = ({ Value t67948 = element(col_36071, (i_36180 + 1.0)); element(t67948, j_36181); });
if ((std::fabs(({ Value t67949 = get(a2_36182, NM(140), SITE(41687)); (num(t67949) - num(get(b_36183, NM(140), SITE(41688)))); })) < 1.6)) {
(void)({ Value t67954 = get(a2_36182, NM(1199), SITE(41695)); ({ const double t67953 = ({ Value t67952 = get(b_36183, NM(1199), SITE(41693)); ({ const double t67951 = (0.5 * num(({ Value t67950 = get(get(a2_36182, NM(1199), SITE(41689)), NM(259), SITE(41690)); add(t67950, get(get(b_36183, NM(1199), SITE(41691)), NM(259), SITE(41692))); }))); set(t67952, NM(259), Value(t67951), SITE(41694)); t67951; }); }); set(t67954, NM(259), Value(t67953), SITE(41696)); t67953; }); });
}
}
} }
}
} }
return undefined;
}
// function 129994
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36254 = c[0]; 
return ({ const Value t68144[] = {sc_36224, get(e_36254, NM(1199), SITE(41906))}; call(G.G__4222, undefined, t68144, uint32_t(2)); });
}
// function 130053
Value w4177(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36229 = c.fn->held_()[0]; const Value F6_36238 = c.fn->held_()[1]; const Value sc_36224 = c.fn->held_()[2];  Value e_36298 = c[0]; 
return listed({({ const Value t68193 = o_36229; ({ const Value t68194[] = {e_36298}; invoke(t68193, NM(7), SITE(41975), t68194, uint32_t(1)); }); }), Value((truthy(get(F6_36238, NM(869), SITE(41984))) ? ({ Value t68195 = get(e_36298, NM(140), SITE(41976)); (num(t68195) / num(get(F6_36238, NM(855), SITE(41977)))); }) : ({ Value t68198 = ({ Value t68197 = get(e_36298, NM(617), SITE(41978)); add(t68197, Value((5.0 * num(({ const Value t68196[] = {get(get(sc_36224, NM(4), SITE(41979)), NM(492), SITE(41980)), Value(71.0), Value((num(get(e_36298, NM(103), SITE(41981))) / 60.0)), Value((num(get(e_36298, NM(493), SITE(41982))) / 90.0))}; call(G.noise2_270, undefined, t68196, uint32_t(4)); }))))); }); (num(t68198) / num(get(F6_36238, NM(855), SITE(41983)))); })))});
}
// function 130060
Value w4184(const Call& c) { (void)c;     Value e_36305 = c[0]; 
return get(get(e_36305, NM(1199), SITE(41994)), NM(61), SITE(41995));
}
// function 130418
Value w4244(const Call& c) { (void)c;     Value q2_36781 = c[0]; 
return Value(less(element(q2_36781, 1.0), Value(190.0), 0));
}
// r4 130454
Value f4255(Value e_36908, Value sd_36879, Box* i_36892, Box* j_36888, Value side8_36890) { Globals& G = *now_; 
return ({ const Value t69143[] = {sd_36879, add(Value(1730.0), e_36908), ({ double t69144 = (num(i_36892->v) * 64.0); add(Value(t69144), j_36888->v); }), side8_36890}; call(G.hash_268, undefined, t69143, uint32_t(4)); });
}
Value w4255(const Call& c) { (void)c; const Value sd_36879 = c.fn->held_()[0]; Box* i_36892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36890 = c.fn->held_()[3]; return Value(f4255(c[0], sd_36879, i_36892, j_36888, side8_36890)); }
// place9 130655
Value f4288(Value u_37156, Value o_37157, Value dir_37158, Value A3_37147, Value along4_37150, Value road7_37152, Value X_37140) { 
Value q2_37159 = Value(function(w4289, "q2", 1, {A3_37147, along4_37150, u_37156, road7_37152, o_37157, dir_37158}, 2));
(void)({ const Value t69552 = X_37140; set(q2_37159, NM(477), t69552, SITE(42919)); t69552; });
return q2_37159;
}
// at19 130709
Value f4299(double q2_37233, double k2_37234, Value p_37215, Value v_37226, double y_37229) { 
return listed({({ Value t69656 = ({ Value t69655 = get(p_37215, NM(7), SITE(42973)); add(t69655, element(v_37226, 0.0)); }); add(t69656, Value((num(get(p_37215, NM(126), SITE(42974))) * q2_37233))); }), Value((y_37229 + k2_37234)), Value(({ Value t69658 = ({ Value t69657 = get(p_37215, NM(493), SITE(42975)); add(t69657, element(v_37226, 1.0)); }); (num(t69658) - (num(get(p_37215, NM(186), SITE(42976))) * q2_37233)); }))});
}
// p0 132120
Value f4383(Value e_37905, Value side8_37900, Value w_37793, Value C7_37795, Value sc_37787, Value m3_37791, Value dir_37792, Value out10_37789) { Globals& G = *now_; 
Value p_37906 = f4372(e_37905, C7_37795, sc_37787, m3_37791, dir_37792, out10_37789); Value g_37907 = (less(side8_37900, Value(0.0), 0) ? get(p_37906, NM(1070), SITE(43680)) : get(p_37906, NM(1788), SITE(43681))); Value d_37908 = ({ const Value t70813[] = {e_37905}; call(G.wing3_4344, undefined, t70813, uint32_t(1)); }); double h4_37909 = ({ double t70817 = Jmax((-0.1), ({ Value t70815 = ({ Value t70814 = get(p_37906, NM(103), SITE(43682)); f4367(w_37793, t70814, d_37908, get(p_37906, NM(542), SITE(43683)), side8_37900); }); (num(t70815) - num(get(p_37906, NM(542), SITE(43684)))); })); (t70817 + (0.3 * num(({ const Value t70816[] = {e_37905, Value((-G.RUN3_4335)), Value((-13.0))}; call(G.ease_267, undefined, t70816, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37906, Value((num(side8_37900) * num(add(g_37907, d_37908)))), Value(Jmin(h4_37909, (G.TOP6_4336 + 0.75)))});
}
// glider 134619
Value f4445(Value K2_38454, Value X_38455, double d_38456) { Globals& G = *now_; 
(void)({ const Value t71612 = K2_38454; ({ const Value t71613[] = {add(X_38455, Value(3.0)), Value(d_38456)}; invoke(t71612, NM(81), SITE(44099), t71613, uint32_t(2)); }); });
Value c2_38457 = get(G.C2_4380, NM(613), SITE(44100));
(void)({ const Value t71614 = K2_38454; ({ const Value t71615[] = {listed({listed({X_38455, Value(0.7), Value(d_38456)}), listed({add(X_38455, Value(2.6)), Value(0.5), Value(d_38456)}), listed({add(X_38455, Value(2.6)), Value(1.35), Value(d_38456)}), listed({add(X_38455, Value(0.5)), Value(1.15), Value(d_38456)})}), c2_38457}; invoke(t71614, NM(169), SITE(44101), t71615, uint32_t(2)); }); });
(void)({ const Value t71616 = K2_38454; ({ const Value t71617[] = {listed({listed({add(X_38455, Value(2.6)), Value(0.5), Value(d_38456)}), listed({add(X_38455, Value(7.0)), Value(0.95), Value(d_38456)}), listed({add(X_38455, Value(7.0)), Value(1.2), Value(d_38456)}), listed({add(X_38455, Value(2.6)), Value(1.35), Value(d_38456)})}), ({ const Value t71618[] = {c2_38457, Value(0.94)}; call(G.dim10_4379, undefined, t71618, uint32_t(2)); })}; invoke(t71616, NM(169), SITE(44102), t71617, uint32_t(2)); }); });
(void)({ const Value t71619 = K2_38454; ({ const Value t71620[] = {listed({listed({add(X_38455, Value(6.4)), Value(1.1), Value(d_38456)}), listed({add(X_38455, Value(7.0)), Value(1.1), Value(d_38456)}), listed({add(X_38455, Value(7.1)), Value(2.3), Value(d_38456)}), listed({add(X_38455, Value(6.6)), Value(2.3), Value(d_38456)})}), ({ const Value t71621[] = {c2_38457, Value(0.9)}; call(G.dim10_4379, undefined, t71621, uint32_t(2)); })}; invoke(t71619, NM(169), SITE(44103), t71620, uint32_t(2)); }); });
(void)({ const Value t71622 = K2_38454; ({ const Value t71623[] = {add(X_38455, Value(6.3)), add(X_38455, Value(7.2)), Value(2.25), Value(2.33), Value((d_38456 - 0.8)), c2_38457}; invoke(t71622, NM(621), SITE(44104), t71623, uint32_t(6)); }); });
(void)({ const Value t71624 = K2_38454; ({ const Value t71625[] = {add(X_38455, Value(1.0)), add(X_38455, Value(2.4)), Value(0.98), Value(1.3), Value((d_38456 - 0.02)), get(G.C2_4380, NM(228), SITE(44105))}; invoke(t71624, NM(621), SITE(44106), t71625, uint32_t(6)); }); });
(void)({ const Value t71626 = K2_38454; ({ const Value t71627[] = {add(X_38455, Value(2.2)), add(X_38455, Value(3.0)), Value((d_38456 - 5.5)), Value((d_38456 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71628[] = {c2_38457, Value(1.04)}; call(G.dim10_4379, undefined, t71628, uint32_t(2)); })}; invoke(t71626, NM(700), SITE(44107), t71627, uint32_t(7)); }); });
(void)({ const Value t71629 = K2_38454; ({ const Value t71630[] = {add(X_38455, Value(1.9)), Value(0.25), Value(0.25), Value((d_38456 - 0.02)), get(G.C2_4380, NM(979), SITE(44108))}; invoke(t71629, NM(349), SITE(44109), t71630, uint32_t(5)); }); });
return undefined;
}
// function 134770
Value w4470(const Call& c) { (void)c;   const Value h4_38600 = c.fn->held_()[0]; const Value j_38603 = c.fn->held_()[1];  Value e_38606 = restArgs(c, 0); 
return ({ Arr* t71902 = array(3); t71902->push(j_38603); t71902->push(Value(7.0)); spread(t71902, e_38606); const Value t71902r = call(h4_38600, undefined, t71902->a, uint32_t(t71902->n)); keep(t71902); t71902r; });
}
// function 134844
Value w4480(const Call& c) { (void)c;   const Value lime_38548 = c.fn->held_()[0]; const Value out10_38494 = c.fn->held_()[1];  Value i_38679 = c[0]; Value X_38680 = c[1]; Value h4_38681 = c[2]; 
if (((less(X_38680, Value((-14.0)), 0) || less(X_38680, Value(84.0), 1)) || (less(X_38680, Value(40.0), 1) && ({ Value t71973 = ({ const Value t71972[] = {Value(0.0)}; call(h4_38681, undefined, t71972, uint32_t(1)); }); less(t71973, Value(((num(X_38680) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38682 = add(X_38680, Value(1.5));
(void)({ Value t71980 = listed({listed({X_38680, Value(({ double t71974 = f4478(X_38680); (t71974 - (f4479(X_38680) / 2.0)); }))}), listed({e_38682, Value(({ double t71975 = f4478(e_38682); (t71975 - (f4479(e_38682) / 2.0)); }))}), listed({e_38682, Value(({ double t71976 = f4478(e_38682); (t71976 + (f4479(e_38682) / 2.0)); }))}), listed({X_38680, Value(({ double t71977 = f4478(X_38680); (t71977 + (f4479(X_38680) / 2.0)); }))})}); f4462(t71980, ({ const Value t71978 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71979[] = {Value(function(w4481, "", 1, {lime_38548, X_38680}, 2))}; invoke(t71978, NM(16), SITE(44192), t71979, uint32_t(1)); }); }), 7.0, undefined, out10_38494); });
return undefined;
}
// flat12 135030
Value f4510(Value p_38840, Value f3_38841, double S03_38776, Value S110_38777, double step5_38781, Value P15_38774, Value at19_38775, Value V5_38780) { Globals& G = *now_; 
Value a2_38842 = Value(1000000000000.0); Value b_38843 = Value((-1000000000000.0));
for (Walk t72231(p_38840); t72231.next();) { Value q2_38847 = t72231.now();
{
(void)(a2_38842 = ({ const Value t72232[] = {a2_38842, element(q2_38847, 0.0)}; call(G.min10_4406, undefined, t72232, uint32_t(2)); }));
(void)(b_38843 = ({ const Value t72233[] = {b_38843, element(q2_38847, 0.0)}; call(G.max10_4407, undefined, t72233, uint32_t(2)); }));
}
}
(void)(a2_38842 = ({ const Value t72234[] = {a2_38842, Value(S03_38776)}; call(G.max10_4407, undefined, t72234, uint32_t(2)); }));
(void)(b_38843 = ({ const Value t72235[] = {b_38843, S110_38777}; call(G.min10_4406, undefined, t72235, uint32_t(2)); }));
if ((({ Value t72236 = b_38843; (num(t72236) - num(a2_38842)); }) < 0.02)) {
return undefined;
}
Value S44_38844 = listed({a2_38842, b_38843});
for (Walk t72237(p_38840); t72237.next();) { Value q2_38848 = t72237.now();
if ((({ Value t72238 = element(q2_38848, 0.0); less(t72238, a2_38842, 1); }) && ({ Value t72239 = element(q2_38848, 0.0); less(t72239, b_38843, 0); }))) {
(void)({ const Value t72240 = S44_38844; ({ const Value t72241[] = {element(q2_38848, 0.0)}; invoke(t72240, NM(2), SITE(44309), t72241, uint32_t(1)); }); });
}
}
{ double s2_38849 = (num(({ const Value t72243[] = {Value((num(a2_38842) / step5_38781))}; call(G.ceil_4409, undefined, t72243, uint32_t(1)); })) * step5_38781);
for (; ({ double t72244 = s2_38849; less(Value(t72244), b_38843, 0); }); (void)(s2_38849 = (s2_38849 + step5_38781))) {
if (({ double t72245 = s2_38849; less(Value(t72245), a2_38842, 1); })) {
(void)({ const Value t72246 = S44_38844; ({ const Value t72247[] = {Value(s2_38849)}; invoke(t72246, NM(2), SITE(44310), t72247, uint32_t(1)); }); });
}
} }
(void)({ const Value t72248 = S44_38844; ({ const Value t72249[] = {Value(function(w4511, "", 2, {}, 2))}; invoke(t72248, NM(78), SITE(44311), t72249, uint32_t(1)); }); });
Value c2_38846 = f4500(f3_38841, undefined);
{ double i_38861 = 1.0;
for (; ({ double t72251 = i_38861; less(Value(t72251), lengthOf(S44_38844, SITE(44312)), 0); }); (i_38861 = (i_38861 + 1.0))) {
{
Value s2_38862 = element(S44_38844, (i_38861 - 1.0)); Value e_38863 = element(S44_38844, i_38861);
if (((num(e_38863) - num(s2_38862)) < 0.001)) {
continue;
}
Value g_38864 = ({ const Value t72252[] = {Value(0.0005), Value(((num(e_38863) - num(s2_38862)) / 4.0))}; call(G.min10_4406, undefined, t72252, uint32_t(2)); }); Value q2_38865 = f4512(add(s2_38862, g_38864), p_38840); Value r4_38866 = f4512(Value((num(e_38863) - num(g_38864))), p_38840);
if ((!truthy(q2_38865) || !truthy(r4_38866))) {
continue;
}
Value l0_38867 = f4498(s2_38862, element(q2_38865, 0.0), P15_38774, S03_38776, step5_38781, at19_38775); Value l1_38868 = f4498(s2_38862, element(q2_38865, 1.0), P15_38774, S03_38776, step5_38781, at19_38775); Value r0_38869 = f4498(e_38863, element(r4_38866, 0.0), P15_38774, S03_38776, step5_38781, at19_38775); Value r12_38870 = f4498(e_38863, element(r4_38866, 1.0), P15_38774, S03_38776, step5_38781, at19_38775);
for (Walk t72253(listed({l1_38868, l0_38867, r0_38869, l1_38868, r0_38869, r12_38870})); t72253.next();) { Value v_38871 = t72253.now();
(void)f4499(v_38871, 0.0, 0.0, 0.0, c2_38846, V5_38780);
}
}
} }
return undefined;
}
// dim15 135460
Value f4553(Value c2_39306, double k_39307) { 
return listed({Value((num(element(c2_39306, 0.0)) * k_39307)), Value((num(element(c2_39306, 1.0)) * k_39307)), Value((num(element(c2_39306, 2.0)) * k_39307))});
}
// function 138046
Value w4686(const Call& c) { (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40040 = num(c.fn->held_()[1]);   
return Value((num(B14_39723->v) - o_40040));
}
// function 138389
Value w4731(const Call& c) { (void)c;     Value s2_40344 = c[0]; 
return ({ Value t74844 = get(s2_40344, NM(129), SITE(46408)); add(t74844, get(s2_40344, NM(1079), SITE(46409))); });
}
// body 138424
Value w4737(const Call& c) { (void)c;   const Value lots_40331 = c.fn->held_()[0]; const Value out10_40299 = c.fn->held_()[1]; const Value ex_40328 = c.fn->held_()[2]; const Value eb_40329 = c.fn->held_()[3]; const Value H7_40307 = c.fn->held_()[4]; const Value swim2_40302 = c.fn->held_()[5]; const Value sc_40297 = c.fn->held_()[6]; const Value X_40322 = c.fn->held_()[7]; const Value Z7_40323 = c.fn->held_()[8]; const Value i_40298 = c.fn->held_()[9]; const Value sg_40305 = c.fn->held_()[10]; const double cs2_40314 = num(c.fn->held_()[11]); const double sn_40315 = num(c.fn->held_()[12]);  Value s2_40368 = c[0]; 
Value e_40369 = ({ const Value t74858 = ({ const Value t74856 = lots_40331; ({ const Value t74857[] = {get(s2_40368, NM(1314), SITE(46412))}; invoke(t74856, NM(75), SITE(46413), t74857, uint32_t(1)); }); }); truthy(t74858) ? t74858 : listed({Value(0.0), Value(0.0), f4734(Value(0.0), Value(0.0), swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315)}); }); double y02_40370 = ({ Value t74859 = element(e_40369, 2.0); (num(t74859) - num(get(out10_40299, NM(8), SITE(46414)))); });
return made(SHAPE(708), {Value(function(w4738, "at", 3, {Value(y02_40370), X_40322, ex_40328, eb_40329, Z7_40323}, 2)), ex_40328, eb_40329, get(H7_40307, NM(619), SITE(46415)), Value((truthy(({ const bool t74864 = !equal(swim2_40302, ({ 0.0; undefined; })); t74864 ? Value(t74864) : get(H7_40307, NM(756), SITE(46420)); })) ? 0.0 : (truthy(({ const Value t74863 = ({ const Value t74862 = get(s2_40368, NM(176), SITE(46417)); truthy(t74862) ? t74862 : Value(equal(get(s2_40368, NM(1870), SITE(46418)), TX(2611))); }); truthy(t74863) ? t74863 : Value(equal(get(s2_40368, NM(1870), SITE(46419)), TX(2299))); })) ? 0.0 : ({ double t74861 = (({ Value t74860 = element(e_40369, 2.0); (num(t74860) - num(element(e_40369, 0.0))); }) + 0.35); (t74861 + Jmax(0.0, num(get(s2_40368, NM(368), SITE(46416))))); }))))});
}
// e 138622
Value f4776(Value x_40607, Value g_40592, Value P15_40566, Value mid6_40589) { 
return listed({({ Value t75134 = element(g_40592, 0.0); add(t75134, Value(({ Value t75133 = element(get(P15_40566, NM(271), SITE(46711)), 0.0); (num(t75133) * (num(x_40607) - num(mid6_40589))); }))); }), ({ Value t75136 = element(g_40592, 2.0); add(t75136, Value(({ Value t75135 = element(get(P15_40566, NM(271), SITE(46712)), 1.0); (num(t75135) * (num(x_40607) - num(mid6_40589))); }))); })});
}
// function 139278
Value w4796(const Call& c) { (void)c;   const Value X_40748 = c.fn->held_()[0]; const double u_40751 = num(c.fn->held_()[1]); const Value d_40749 = c.fn->held_()[2]; const double v_40752 = num(c.fn->held_()[3]);  const Value t75514 = listOf(c[0]); Value x_40755 = element(t75514, 0.0); Value y_40756 = element(t75514, 1.0); Value e_40757 = element(t75514, 2.0); 
return listed({Value(({ Value t75515 = add(X_40748, Value(((num(x_40755) - num(X_40748)) * u_40751))); (num(t75515) - ((num(e_40757) - num(d_40749)) * v_40752)); })), y_40756, ({ Value t75516 = add(d_40749, Value(((num(x_40755) - num(X_40748)) * v_40752))); add(t75516, Value(((num(e_40757) - num(d_40749)) * u_40751))); })});
}
// o 139794
Value f4837(Value d_40961, Value s2_40954) { Globals& G = *now_; 
return (less(s2_40954, Value(0.0), 0) ? Value(((G.EL2_4601 - 0.15) - num(d_40961))) : add(Value((G.ER2_4602 + 0.15)), d_40961));
}
// lights2 140036
Value f4869(Value A3_41208, Value st6_41209) { Globals& G = *now_; 
Value q2_41210 = get(st6_41209, NM(482), SITE(47475)); Value w_41211 = get(A3_41208, NM(4), SITE(47476)); Value m3_41212 = get(w_41211, NM(482), SITE(47477));
if ((!truthy(q2_41210) || !truthy(m3_41212))) {
return undefined;
}
double X_41213 = (num(({ Value t76457 = get(m3_41212, NM(103), SITE(47478)); add(t76457, Value(G.TREE2_4608)); })) - 0.16); Value amber_41216 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41217 = ({ const Value t76458 = get(q2_41210, NM(574), SITE(47479)); truthy(t76458) ? t76458 : Value(0.0); }); bool foul_41218 = less(get(q2_41210, NM(1911), SITE(47480)), Value(0.0), 1);
Value mine7_41219 = ({ const Value t76459[] = {get(q2_41210, NM(1912), SITE(47481)), get(q2_41210, NM(1913), SITE(47482)), get(q2_41210, NM(1911), SITE(47483))}; call(G.beams2_4549, undefined, t76459, uint32_t(3)); }); Value theirs2_41220 = ({ const Value t76461 = get(q2_41210, NM(1914), SITE(47484)); !truthy(t76461) ? t76461 : ({ const Value t76460[] = {get(get(q2_41210, NM(1914), SITE(47485)), NM(1912), SITE(47486)), get(q2_41210, NM(1913), SITE(47487))}; call(G.beams2_4549, undefined, t76460, uint32_t(2)); }); }); Value E2_41221 = (truthy(get(q2_41210, NM(1914), SITE(47488))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41222 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76462(listed({listed({Value(0.145), mine7_41219}), listed({Value((-0.145)), theirs2_41220})})); t76462.next();) { const Value t76463 = listOf(t76462.now()); Value e_41229 = element(t76463, 0.0); Value l_41230 = element(t76463, 1.0);
if (truthy(l_41230)) {
{
if (truthy(get(l_41230, NM(1894), SITE(47489)))) {
(void)f4871(e_41229, 0.0, pale2_41222, A3_41208, X_41213);
}
if (truthy(get(l_41230, NM(1618), SITE(47490)))) {
(void)f4871(e_41229, 1.0, pale2_41222, A3_41208, X_41213);
}
}
}
}
{ double i_41231 = 1.0;
for (; (i_41231 < 4.0); (i_41231 = (i_41231 + 1.0))) {
if ((truthy(get(q2_41210, NM(1895), SITE(47491))) ? equal(n3_41217, Value(3.0)) : equal(n3_41217, Value(i_41231)))) {
for (Walk t76465(E2_41221); t76465.next();) { Value e_41232 = t76465.now();
(void)f4871(e_41232, (i_41231 + 1.0), amber_41216, A3_41208, X_41213);
}
}
} }
if (less(n3_41217, Value(4.0), 3)) {
{
if (truthy(theirs2_41220)) {
(void)f4871(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41208, X_41213);
}
if (!foul_41218) {
(void)f4871(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41208, X_41213);
}
}
}
if (truthy(get(mine7_41219, NM(159), SITE(47492)))) {
(void)f4871(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41208, X_41213);
}
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1])); }
// line10 140306
Value f4908(Value X0_41467, Value X1_41468, Value o0_41469, Value o1_41470, Value c2_41471, double h4_41472, Value sc_41409, Value L5_41410, Value out10_41411, Value cache2_41416) { Globals& G = *now_; if (missing(c2_41471)) c2_41471 = G.PAINT4_4636; if (missing(h4_41472)) h4_41472 = 0.016; 
return f4906(X0_41467, X1_41468, o0_41469, o1_41470, h4_41472, ({ const Value t77007 = sc_41409; ({ const Value t77008[] = {c2_41471, Value(0.7)}; invoke(t77007, NM(584), SITE(47872), t77008, uint32_t(2)); }); }), 0.0, L5_41410, out10_41411, cache2_41416, sc_41409);
}
// inside 144288
Value w5077(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42437 = num(c.fn->held_()[0]); const double k_42435 = num(c.fn->held_()[1]); const double W9_42436 = num(c.fn->held_()[2]); const Value d_42438 = c.fn->held_()[3];  Value y_42469 = c[0]; Value x_42470 = c[1]; Value dir_42471 = c[2]; 
double r4_42472 = Jround(((H7_42437 - 2.0) - (num(y_42469) * k_42435)));
if (((r4_42472 < 0.0) || (r4_42472 >= H7_42437))) {
return x_42470;
}
{ double q2_42473 = 0.0;
for (; (q2_42473 < 18.0); (void)(q2_42473 = (q2_42473 + (1.0 / k_42435)))) {
{
Value i_42474 = ({ const Value t78219[] = {Value(Jround(((num(add(x_42470, Value((num(dir_42471) * q2_42473)))) * k_42435) + 4.0))), Value(0.0), Value((W9_42436 - 1.0))}; call(G.clamp4_264, undefined, t78219, uint32_t(3)); });
if (less(element(d_42438, add(Value((r4_42472 * W9_42436)), i_42474)), Value(150.0), 1)) {
return add(x_42470, Value((num(dir_42471) * q2_42473)));
}
}
} }
return x_42470;
}
// function 145100
Value w5234(const Call& c) { (void)c;   const Value h5_43435 = c.fn->held_()[0];  Value q2_43437 = c[0]; 
return Value(equal(element(q2_43437, 0.0), h5_43435));
}
// W9 165002
Value f5485(Value t_45232, Value f4_45233, double b_45234, Value x_45214) { Globals& G = *now_; 
(void)({ const Value t83310 = ({ const Value t83309[] = {f4_45233, Value(b_45234)}; call(G.F_31, undefined, t83309, uint32_t(2)); }); set(x_45214, NM(26), t83310, SITE(51939)); t83310; });
return get(({ const Value t83311 = x_45214; ({ const Value t83312[] = {t_45232}; invoke(t83311, NM(28), SITE(51940), t83312, uint32_t(1)); }); }), NM(29), SITE(51941));
}
// function 170701
Value w5540(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45566 = c.fn->held_()[0]; const Value r4_45564 = c.fn->held_()[1];  Value i_45568 = c[0]; 
Value k_45569 = ({ const Value t83939[] = {i_45568}; call(G.bodyOf_127, undefined, t83939, uint32_t(1)); });
const Value t83941 = listOf(f5543(({ const Value t83940 = element(G.PAINTS_371, k_45569); truthy(t83940) ? t83940 : G.PLAIN2_376; }), r4_45564, has10_45566)); Value q2_45572 = element(t83941, 0.0); Value d_45573 = element(t83941, 1.0);
if (less(d_45573, Value(G.APART5_5666), 0)) {
{
const Value t83942 = listOf(f5543(G.PLAIN2_376, r4_45564, has10_45566)); Value p_45583 = element(t83942, 0.0); Value e_45584 = element(t83942, 1.0);
if (less(e_45584, d_45573, 1)) {
(void)(q2_45572 = ({ const Value t83943[] = {k_45569, get(p_45583, NM(186), SITE(52483))}; call(G.paintOf_378, undefined, t83943, uint32_t(2)); }));
}
}
}
(void)({ const Value t83944 = has10_45566; ({ const Value t83945[] = {get(q2_45572, NM(186), SITE(52484))}; invoke(t83944, NM(2), SITE(52485), t83945, uint32_t(1)); }); });
return q2_45572;
}
// keepOld 171267
Value f5618(Value c2_45884, Box* bodily_45661, Box* OWNED2_45660, Box* FAULTS2_45603) { 
(void)({ const Value t84573 = made(SHAPE(863), {made(SHAPE(864), {get(get(c2_45884, NM(798), SITE(53226)), NM(2069), SITE(53227))}), get(c2_45884, NM(2103), SITE(53228)), ({ const Value t84571 = get(c2_45884, NM(2146), SITE(53229)); ({ const Value t84572[] = {Value(function(w5619, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45661), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2))}; invoke(t84571, NM(70), SITE(53230), t84572, uint32_t(1)); }); })}); set(c2_45884, NM(456), t84573, SITE(53231)); t84573; });
for (Walk t84574(OWNED2_45660->v); t84574.next();) { Value f3_45886 = t84574.now();
if (({ Value t84575 = element(c2_45884, f3_45886); !equal(t84575, ({ 0.0; undefined; })); })) {
(void)({ Value t84578 = get(c2_45884, NM(456), SITE(53233)); ({ const Value t84577 = ({ const Value t84576[] = {element(c2_45884, f3_45886)}; call(global(NM(2202), SITE(53232)), undefined, t84576, uint32_t(1)); }); put(t84578, f3_45886, t84577); t84577; }); });
}
}
return undefined;
}
// listing 173861
Value f5822(Value s2_46577, Value i_46578, Value wear5_46579) { Globals& G = *now_; 
Value w_46580 = ({ const Value t86485 = wear5_46579; !t86485.none() ? t86485 : ({ const Value t86484[] = {Value((0.15 + (0.7 * f5760(s2_46577))))}; call(G.clamp41_5724, undefined, t86484, uint32_t(1)); }); }); Value car3_46581 = f5774(s2_46577, i_46578, w_46580); double v_46582 = f5776(car3_46581); Value blind_46583 = ({ const Value t86486 = get(car3_46581, NM(2146), SITE(54965)); ({ const Value t86487[] = {Value(function(w5823, "", 2, {s2_46577, i_46578}, 2)), Value(0.0)}; invoke(t86486, NM(132), SITE(54966), t86487, uint32_t(2)); }); });
Value mood_46584 = ({ const Value t86488[] = {s2_46577, listed({TX(3488), TX(265), TX(265), TX(3372)})}; call(G.pick4_5733, undefined, t86488, uint32_t(2)); }); Value ask2_46585 = ({ const Value t86489[] = {Value(({ Value t86491 = add(Value(v_46582), blind_46583); (num(t86491) * num((equal(mood_46584, TX(3372)) ? Value(1.02) : ({ const Value t86490[] = {s2_46577, Value(1.06), Value(1.24)}; call(G.between5_5734, undefined, t86490, uint32_t(3)); })))); }))}; call(G.round52_5729, undefined, t86489, uint32_t(1)); });
return made(SHAPE(935), {Value(({ const Value t86492 = s2_46577; const double t86494 = num(get(t86492, NM(80), SITE(54967))); const double t86495 = (t86494 + 1.0); set(t86492, NM(80), Value(t86495), SITE(54968)); t86494; })), car3_46581, ask2_46585, mood_46584, ({ Value t86497 = add(({ const Value t86496[] = {s2_46577}; call(G.stamp2_5842, undefined, t86496, uint32_t(1)); }), Value(1.0)); add(t86497, Value(std::floor((f5760(s2_46577) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5825(s2_46577, i_46578, mood_46584)});
}
// enter 175161
Value f5882(Value s2_46782, Value key7_46783, Value ref_46784, double cover3_46785) { Globals& G = *now_; 
(void)({ const Value t87128[] = {s2_46782}; call(G.free2_5916, undefined, t87128, uint32_t(1)); });
Value m3_46786 = f5877(s2_46782, key7_46783, ref_46784);
(void)({ const Value t87129[] = {Value(!truthy(get(m3_46786, NM(442), SITE(55535)))), get(m3_46786, NM(442), SITE(55536))}; call(G.need2_5915, undefined, t87129, uint32_t(2)); });
Value q2_46787 = get(m3_46786, NM(806), SITE(55537));
(void)({ const Value t87130[] = {({ const bool t87131 = !truthy(get(m3_46786, NM(2344), SITE(55538))); t87131 ? Value(t87131) : Value(cover3_46785); }), TX(3632)}; call(G.need2_5915, undefined, t87130, uint32_t(2)); });
if (truthy(({ const double t87135 = cover3_46785; !truthy(t87135) ? Value(t87135) : ({ Value t87133; t87133 = ({ const Value t87134 = get(m3_46786, NM(1141), SITE(55539)); if (t87134.none()) goto L87132; get(t87134, NM(2160), SITE(55540)); }); L87132: t87133; }); }))) {
(void)({ const Value t87136[] = {TX(3633)}; call(G.stop_5914, undefined, t87136, uint32_t(1)); });
}
if (truthy(({ const Value t87138 = ({ const double t87137 = cover3_46785; !truthy(t87137) ? Value(t87137) : get(m3_46786, NM(1141), SITE(55541)); }); !truthy(t87138) ? t87138 : Value(!truthy(get(get(m3_46786, NM(1141), SITE(55542)), NM(2181), SITE(55543)))); }))) {
{
(void)({ const Value t87139[] = {Value(({ Value t87141 = get(s2_46782, NM(2287), SITE(55544)); less(t87141, ({ const Value t87140[] = {s2_46782}; call(G.stamp2_5842, undefined, t87140, uint32_t(1)); }), 2); })), TX(3634)}; call(G.need2_5915, undefined, t87139, uint32_t(2)); });
(void)({ const Value t87142[] = {s2_46782, ({ Value t87144 = get(m3_46786, NM(2343), SITE(55545)); add(t87144, ({ const Value t87143[] = {s2_46782, get(m3_46786, NM(1141), SITE(55546))}; call(G.premiumOf_5940, undefined, t87143, uint32_t(2)); })); })}; call(G.cash_5918, undefined, t87142, uint32_t(2)); });
}
}
if (truthy(get(q2_46787, NM(1123), SITE(55547)))) {
(void)({ const Value t87145[] = {Value(less(get(s2_46782, NM(91), SITE(55548)), Value(50.0), 3)), TX(3635)}; call(G.need2_5915, undefined, t87145, uint32_t(2)); });
}
if (equal(get(q2_46787, NM(576), SITE(55549)), TX(3236))) {
{
(void)({ const Value t87146[] = {s2_46782}; call(G.evening_5917, undefined, t87146, uint32_t(1)); });
(void)({ const bool t87147 = true; set(s2_46782, NM(2283), Value(t87147), SITE(55550)); t87147; });
}
} else {
(void)({ const bool t87148 = true; set(s2_46782, NM(2284), Value(t87148), SITE(55551)); t87148; });
}
Value e_46788 = ({ const Value t87171 = made(SHAPE(948), {key7_46783, get(q2_46787, NM(83), SITE(55552)), get(q2_46787, NM(91), SITE(55553)), get(q2_46787, NM(2309), SITE(55554)), get(q2_46787, NM(2341), SITE(55555)), (truthy(get(m3_46786, NM(2009), SITE(55556))) ? TX(3636) : ref_46784), get(q2_46787, NM(1454), SITE(55557)), Value(!!truthy(get(q2_46787, NM(2304), SITE(55558)))), Value(!!truthy(get(q2_46787, NM(211), SITE(55559)))), Value(!!truthy(get(q2_46787, NM(1895), SITE(55560)))), Value(!!truthy(get(q2_46787, NM(1441), SITE(55561)))), get(q2_46787, NM(1172), SITE(55562)), Value(0.0), get(q2_46787, NM(2339), SITE(55563)), ({ const Value t87149 = get(q2_46787, NM(293), SITE(55564)); truthy(t87149) ? t87149 : Value(0.0); }), ({ const Value t87150 = get(q2_46787, NM(2247), SITE(55565)); truthy(t87150) ? t87150 : Value(array()); }), ({ const Value t87151 = get(q2_46787, NM(2340), SITE(55566)); truthy(t87151) ? t87151 : Value(0.0); }), ({ const Value t87152 = get(q2_46787, NM(145), SITE(55567)); truthy(t87152) ? t87152 : Value(0.0); }), ({ const Value t87153 = get(q2_46787, NM(1563), SITE(55568)); truthy(t87153) ? t87153 : Value(1.0); }), ({ const Value t87157 = ({ Value t87155; t87155 = ({ const Value t87156 = get(m3_46786, NM(1141), SITE(55569)); if (t87156.none()) goto L87154; get(t87156, NM(495), SITE(55570)); }); L87154: t87155; }); !t87157.none() ? t87157 : get(q2_46787, NM(1123), SITE(55571)); }), ({ const Value t87158 = get(q2_46787, NM(1576), SITE(55572)); truthy(t87158) ? t87158 : TX(2); }), ({ const Value t87159 = get(q2_46787, NM(1903), SITE(55573)); truthy(t87159) ? t87159 : TX(2); }), Value((((equal(get(q2_46787, NM(1454), SITE(55574)), Value(2.0)) && !truthy(({ Value t87161; t87161 = ({ const Value t87162 = get(s2_46782, NM(2211), SITE(55575)); if (t87162.none()) goto L87160; get(t87162, NM(49), SITE(55576)); }); L87160: t87161; }))) && !truthy(({ const Value t87163[] = {q2_46787}; call(G.atHome_5832, undefined, t87163, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t87164 = get(q2_46787, NM(640), SITE(55577)); truthy(t87164) ? t87164 : TX(2); }), f5867(s2_46782, q2_46787), (truthy(get(m3_46786, NM(1141), SITE(55582))) ? ({ const Value t87166 = ({ Value t87165 = get(get(s2_46782, NM(2103), SITE(55578)), NM(2085), SITE(55579)); element(t87165, get(get(m3_46786, NM(1141), SITE(55580)), NM(495), SITE(55581))); }); !t87166.none() ? t87166 : Value(99.0); }) : Value(99.0)), TX(3637), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46783, TX(3602)) || equal(get(q2_46787, NM(83), SITE(55583)), TX(3554)))), ({ const Value t87170 = ({ Value t87168; t87168 = ({ const Value t87169 = get(m3_46786, NM(2009), SITE(55584)); if (t87169.none()) goto L87167; get(t87169, NM(87), SITE(55585)); }); L87167: t87168; }); truthy(t87170) ? t87170 : Value(0.0); }), Value(0.0)}); set(s2_46782, NM(2254), t87171, SITE(55586)); t87171; });
if (truthy(get(m3_46786, NM(2009), SITE(55587)))) {
{
(void)({ const Value t87172 = get(m3_46786, NM(1141), SITE(55588)); set(e_46788, NM(1123), t87172, SITE(55589)); t87172; });
(void)({ const Value t87173 = get(get(m3_46786, NM(2009), SITE(55590)), NM(1914), SITE(55591)); set(e_46788, NM(1167), t87173, SITE(55592)); t87173; });
(void)({ const Value t87174 = Value(array()); set(s2_46782, NM(2290), t87174, SITE(55593)); t87174; });
}
}
if (truthy(get(q2_46787, NM(1123), SITE(55594)))) {
{
(void)({ const Value t87177 = ({ Obj* t87175 = object(3); copyInto(t87175, ({ const Value t87176[] = {s2_46782, made(SHAPE(922), {Value(0.0), Value(0.0)})}; call(G.lent_5950, undefined, t87176, uint32_t(2)); })); t87175->put(NM(495), get(q2_46787, NM(1123), SITE(55595))); t87175->put(NM(1845), made(SHAPE(912), {TX(3357), Value(95.0)})); Value{t87175}; }); set(e_46788, NM(1123), t87177, SITE(55596)); t87177; });
(void)({ const Value t87178 = TX(3636); set(e_46788, NM(2251), t87178, SITE(55597)); t87178; });
(void)({ const bool t87179 = true; set(e_46788, NM(233), Value(t87179), SITE(55598)); t87179; });
}
}
Value car3_46789 = ({ const Value t87180[] = {s2_46782}; call(G.carOf2_5939, undefined, t87180, uint32_t(1)); });
if (truthy(({ const bool t87181 = !truthy(get(e_46788, NM(87), SITE(55599))); !t87181 ? Value(t87181) : get(q2_46787, NM(2248), SITE(55600)); }))) {
(void)f5772(s2_46782, Value((-num(get(q2_46787, NM(2248), SITE(55601))))), TX(3298));
}
if (truthy(({ const Value t87183 = ({ const double t87182 = cover3_46785; !truthy(t87182) ? Value(t87182) : Value(!truthy(get(car3_46789, NM(2181), SITE(55602)))); }); !truthy(t87183) ? t87183 : Value(!truthy(get(e_46788, NM(1123), SITE(55603)))); }))) {
{
Value p_46790 = ({ const Value t87184[] = {s2_46782, car3_46789}; call(G.premiumOf_5940, undefined, t87184, uint32_t(2)); });
(void)f5772(s2_46782, Value((-num(p_46790))), TX(3638));
(void)({ const Value t87185 = p_46790; set(e_46788, NM(1063), t87185, SITE(55604)); t87185; });
(void)({ const Value t87187 = ({ const Value t87186[] = {s2_46782, car3_46789}; call(G.riskOf_5941, undefined, t87186, uint32_t(2)); }); set(e_46788, NM(484), t87187, SITE(55605)); t87187; });
(void)({ const Value t87189 = ({ const Value t87188[] = {Value((f5776(car3_46789) * 0.84))}; call(G.round52_5729, undefined, t87188, uint32_t(1)); }); set(e_46788, NM(2349), t87189, SITE(55606)); t87189; });
}
}
if (!truthy(get(e_46788, NM(1123), SITE(55607)))) {
{
Value went_46791 = ({ const Value t87190[] = {s2_46782, q2_46787, car3_46789}; call(G.isThere_5947, undefined, t87190, uint32_t(3)); });
if (truthy(({ const Value t87191 = get(q2_46787, NM(2269), SITE(55608)); !truthy(t87191) ? t87191 : Value(!truthy(went_46791)); }))) {
(void)f5772(s2_46782, Value((-num(get(q2_46787, NM(2269), SITE(55609))))), TX(3304));
}
if (!truthy(went_46791)) {
(void)f5772(s2_46782, Value((-num(({ const Value t87192[] = {q2_46787, car3_46789}; call(G.tripFuel_5948, undefined, t87192, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46787, NM(2304), SITE(55610)))) {
{
(void)({ const Value t87197 = ({ const Value t87193[] = {({ Value t87196 = ({ const Value t87194[] = {car3_46789, get(q2_46787, NM(1454), SITE(55611)), get(e_46788, NM(640), SITE(55612))}; call(G.expected_5836, undefined, t87194, uint32_t(3)); }); add(t87196, Value((less(lengthOf(({ const Value t87195[] = {car3_46789, get(q2_46787, NM(1454), SITE(55613)), get(e_46788, NM(640), SITE(55614))}; call(G.lastRuns_5835, undefined, t87195, uint32_t(3)); }), SITE(55615)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5725, undefined, t87193, uint32_t(1)); }); set(e_46788, NM(2305), t87197, SITE(55616)); t87197; });
if (truthy(get(q2_46787, NM(319), SITE(55617)))) {
(void)({ const Value t87199 = ({ const Value t87198[] = {get(e_46788, NM(2305), SITE(55618)), get(q2_46787, NM(319), SITE(55619)), get(q2_46787, NM(320), SITE(55620))}; call(G.clamp41_5724, undefined, t87198, uint32_t(3)); }); set(e_46788, NM(2305), t87199, SITE(55621)); t87199; });
}
}
}
if (equal(get(q2_46787, NM(83), SITE(55622)), TX(981))) {
{
(void)({ const Value t87204 = ({ const Value t87200[] = {s2_46782, ({ Arr* t87201 = array(2); t87201->push(TX(3154)); spread(t87201, ({ const Value t87202 = f5785(s2_46782, get(q2_46787, NM(2309), SITE(55623))); ({ const Value t87203[] = {Value(0.0), Value(15.0)}; invoke(t87202, NM(74), SITE(55624), t87203, uint32_t(2)); }); })); Value{t87201}; })}; call(G.shuffle_5736, undefined, t87200, uint32_t(2)); }); set(e_46788, NM(2347), t87204, SITE(55625)); t87204; });
for (Walk t87205(({ const Value t87206 = global(NM(50), SITE(55626)); ({ const Value t87207[] = {G.CLASSES_5775}; invoke(t87206, NM(112), SITE(55627), t87207, uint32_t(1)); }); })); t87205.next();) { Value c2_46792 = t87205.now();
if (!equal(c2_46792, get(q2_46787, NM(2309), SITE(55628)))) {
(void)({ Value t87209 = add(TX(3639), c2_46792); ({ const Value t87208 = f5791(s2_46782, c2_46792); put(e_46788, t87209, t87208); t87208; }); });
}
}
for (Walk t87210(get(e_46788, NM(2347), SITE(55629))); t87210.next();) { Value id_46793 = t87210.now();
(void)({ const Value t87211[] = {s2_46782, get(q2_46787, NM(2309), SITE(55630)), id_46793, Value(16.0)}; call(G.score_5850, undefined, t87211, uint32_t(4)); });
}
}
}
if (equal(get(q2_46787, NM(83), SITE(55631)), TX(3580))) {
{
Value l_46794 = ({ const Value t87224 = ({ const Value t87212[] = {s2_46782, ({ const Value t87222 = ({ Arr* t87213 = array(1); spread(t87213, ({ const Value t87214[] = {({ Arr* t87215 = array(3); spread(t87215, ({ const Value t87216 = global(NM(50), SITE(55632)); ({ const Value t87217[] = {G.RIVALS_5792}; invoke(t87216, NM(112), SITE(55633), t87217, uint32_t(1)); }); })); spread(t87215, ({ const Value t87218 = get(get(s2_46782, NM(2174), SITE(55634)), NM(2350), SITE(55635)); ({ const Value t87219[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t87218, NM(16), SITE(55636), t87219, uint32_t(1)); }); })); spread(t87215, ({ const Value t87220 = get(get(s2_46782, NM(2174), SITE(55637)), NM(1895), SITE(55638)); ({ const Value t87221[] = {Value(function(w5884, "", 1, {}, 2))}; invoke(t87220, NM(16), SITE(55639), t87221, uint32_t(1)); }); })); Value{t87215}; })}; construct(global(NM(306), SITE(55640)), t87214, uint32_t(1)); })); Value{t87213}; }); ({ const Value t87223[] = {Value(function(w5885, "", 1, {s2_46782}, 2))}; invoke(t87222, NM(70), SITE(55641), t87223, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t87212, uint32_t(2)); }); ({ const Value t87225[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46787, NM(1172), SITE(55642)))) - 1.0))}; invoke(t87224, NM(74), SITE(55643), t87225, uint32_t(2)); }); });
while (({ Value t87226 = lengthOf(l_46794, SITE(55644)); less(t87226, Value((Jpow(2.0, num(get(q2_46787, NM(1172), SITE(55645)))) - 1.0)), 0); })) {
{
Value n3_46798 = glue({({ const Value t87227[] = {s2_46782, G.FIRST5_5795}; call(G.pick4_5733, undefined, t87227, uint32_t(2)); }), TX(67), ({ const Value t87228[] = {s2_46782, G.LAST_5796}; call(G.pick4_5733, undefined, t87228, uint32_t(2)); })});
if (truthy(({ const Value t87229 = l_46794; ({ const Value t87230[] = {n3_46798}; invoke(t87229, NM(443), SITE(55646), t87230, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t87231 = l_46794; ({ const Value t87232[] = {n3_46798}; invoke(t87231, NM(2), SITE(55647), t87232, uint32_t(1)); }); });
(void)({ Value t87243 = ({ const Value t87241 = e_46788; Value t87240 = get(t87241, NM(1520), SITE(55651)); if (!truthy(t87240)) { t87240 = Value(object()); set(t87241, NM(1520), t87240, SITE(55652)); } t87240; }); ({ const Value t87242 = made(SHAPE(949), {n3_46798, ({ const Value t87233[] = {s2_46782, ({ const Value t87234 = get(G.LOCALCARS_5797, NM(2350), SITE(55648)); ({ const Value t87235[] = {get(G.LOCALCARS_5797, NM(1895), SITE(55649))}; invoke(t87234, NM(358), SITE(55650), t87235, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t87233, uint32_t(2)); }), ({ const Value t87236[] = {({ const Value t87237[] = {s2_46782, Value(0.05), Value(0.1)}; call(G.between5_5734, undefined, t87237, uint32_t(3)); })}; call(G.r3_5726, undefined, t87236, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t87238[] = {({ const Value t87239[] = {s2_46782, Value(0.99), Value(1.03)}; call(G.between5_5734, undefined, t87239, uint32_t(3)); })}; call(G.r3_5726, undefined, t87238, uint32_t(1)); }), Value(0.01)}); put(t87243, n3_46798, t87242); t87242; }); });
}
}
(void)({ const Value t87246 = ({ const Value t87244[] = {s2_46782, ({ Arr* t87245 = array(2); t87245->push(TX(3154)); spread(t87245, l_46794); Value{t87245}; })}; call(G.shuffle_5736, undefined, t87244, uint32_t(2)); }); set(e_46788, NM(2347), t87246, SITE(55653)); t87246; });
}
}
if (equal(get(q2_46787, NM(221), SITE(55654)), TX(3552))) {
(void)({ const Value t87253 = ({ Arr* t87247 = array(2); t87247->push(TX(3154)); spread(t87247, ({ const Value t87251 = ({ const Value t87249 = ({ const Value t87248[] = {s2_46782, get(get(s2_46782, NM(2174), SITE(55655)), NM(2351), SITE(55656))}; call(G.shuffle_5736, undefined, t87248, uint32_t(2)); }); ({ const Value t87250[] = {Value(0.0), Value(3.0)}; invoke(t87249, NM(74), SITE(55657), t87250, uint32_t(2)); }); }); ({ const Value t87252[] = {Value(function(w5886, "", 1, {}, 2))}; invoke(t87251, NM(16), SITE(55658), t87252, uint32_t(1)); }); })); Value{t87247}; }); set(e_46788, NM(2347), t87253, SITE(55659)); t87253; });
} else {
if (equal(get(q2_46787, NM(83), SITE(55660)), TX(3356))) {
{
bool low__46800 = equal(get(q2_46787, NM(1903), SITE(55661)), TX(637)); Value c2_46801 = ({ const Value t87254[] = {s2_46782}; call(G.classFor_5904, undefined, t87254, uint32_t(1)); }); Value l_46802 = ({ const Value t87260 = ({ const Value t87255[] = {s2_46782, ({ const Value t87258 = ({ const Value t87256 = global(NM(50), SITE(55662)); ({ const Value t87257[] = {G.RIVALS_5792}; invoke(t87256, NM(112), SITE(55663), t87257, uint32_t(1)); }); }); ({ const Value t87259[] = {Value(function(w5887, "", 1, {s2_46782, Value(low__46800)}, 2))}; invoke(t87258, NM(70), SITE(55664), t87259, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t87255, uint32_t(2)); }); ({ const Value t87261[] = {Value(0.0), Value(4.0)}; invoke(t87260, NM(74), SITE(55665), t87261, uint32_t(2)); }); }); Value far8_46803 = (low__46800 ? ({ const Value t87263 = ({ Arr* t87262 = array(3); spread(t87262, element(get(s2_46782, NM(2174), SITE(55666)), c2_46801)); spread(t87262, get(get(s2_46782, NM(2174), SITE(55667)), NM(2351), SITE(55668))); spread(t87262, get(get(s2_46782, NM(2174), SITE(55669)), NM(1895), SITE(55670))); Value{t87262}; }); ({ const Value t87264[] = {Value(function(w5888, "", 3, {}, 2))}; invoke(t87263, NM(70), SITE(55671), t87264, uint32_t(1)); }); }) : element(get(s2_46782, NM(2174), SITE(55672)), c2_46801));
(void)({ const Value t87272 = ({ const Value t87265[] = {s2_46782, ({ const Value t87270 = ({ Arr* t87266 = array(3); t87266->push(TX(3154)); spread(t87266, l_46802); spread(t87266, ({ const Value t87268 = ({ const Value t87267[] = {s2_46782, far8_46803}; call(G.shuffle_5736, undefined, t87267, uint32_t(2)); }); ({ const Value t87269[] = {Value(function(w5889, "", 1, {}, 2))}; invoke(t87268, NM(16), SITE(55673), t87269, uint32_t(1)); }); })); Value{t87266}; }); ({ const Value t87271[] = {Value(0.0), Value(8.0)}; invoke(t87270, NM(74), SITE(55674), t87271, uint32_t(2)); }); })}; call(G.shuffle_5736, undefined, t87265, uint32_t(2)); }); set(e_46788, NM(2347), t87272, SITE(55675)); t87272; });
}
}
}
if (equal(get(q2_46787, NM(83), SITE(55676)), TX(3491))) {
{
Value l_46809 = ({ const Value t87278 = ({ const Value t87273[] = {s2_46782, ({ const Value t87276 = ({ const Value t87274 = global(NM(50), SITE(55677)); ({ const Value t87275[] = {G.RIVALS_5792}; invoke(t87274, NM(112), SITE(55678), t87275, uint32_t(1)); }); }); ({ const Value t87277[] = {Value(function(w5890, "", 1, {q2_46787, s2_46782}, 2))}; invoke(t87276, NM(70), SITE(55679), t87277, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t87273, uint32_t(2)); }); ({ const Value t87279[] = {Value(0.0), Value(4.0)}; invoke(t87278, NM(74), SITE(55680), t87279, uint32_t(2)); }); }); Value names6_46810 = ({ const Value t87281 = ({ const Value t87280[] = {s2_46782, get(get(s2_46782, NM(2174), SITE(55681)), NM(1895), SITE(55682))}; call(G.shuffle_5736, undefined, t87280, uint32_t(2)); }); ({ const Value t87282[] = {Value(function(w5891, "", 1, {}, 2))}; invoke(t87281, NM(16), SITE(55683), t87282, uint32_t(1)); }); });
(void)({ const Value t87284 = ({ Arr* t87283 = array(2); t87283->push(TX(3154)); spread(t87283, l_46809); Value{t87283}; }); set(e_46788, NM(2347), t87284, SITE(55684)); t87284; });
while (less(lengthOf(get(e_46788, NM(2347), SITE(55685)), SITE(55686)), Value(8.0), 0)) {
{
Value n3_46813 = element(names6_46810, lengthOf(get(e_46788, NM(2347), SITE(55687)), SITE(55688)));
(void)({ const Value t87285 = get(e_46788, NM(2347), SITE(55689)); ({ const Value t87286[] = {n3_46813}; invoke(t87285, NM(2), SITE(55690), t87286, uint32_t(1)); }); });
(void)({ Value t87296 = ({ const Value t87294 = e_46788; Value t87293 = get(t87294, NM(2352), SITE(55694)); if (!truthy(t87293)) { t87293 = Value(object()); set(t87294, NM(2352), t87293, SITE(55695)); } t87293; }); ({ const Value t87295 = (equal(get(q2_46787, NM(2341), SITE(55693)), TX(3574)) ? ({ const Value t87287[] = {s2_46782, car3_46789}; call(G.otherBuilder_5951, undefined, t87287, uint32_t(2)); }) : made(SHAPE(950), {({ const Value t87288[] = {s2_46782, ({ const Value t87289 = get(q2_46787, NM(1512), SITE(55691)); ({ const Value t87290[] = {Value(function(w5892, "", 1, {q2_46787}, 2))}; invoke(t87289, NM(70), SITE(55692), t87290, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t87288, uint32_t(2)); }), ({ const Value t87291[] = {({ const Value t87292[] = {s2_46782, Value(0.97), Value(1.03)}; call(G.between5_5734, undefined, t87292, uint32_t(3)); })}; call(G.r3_5726, undefined, t87291, uint32_t(1)); })})); put(t87296, n3_46813, t87295); t87295; }); });
}
}
(void)({ const Value t87298 = ({ const Value t87297[] = {s2_46782, get(e_46788, NM(2347), SITE(55696))}; call(G.shuffle_5736, undefined, t87297, uint32_t(2)); }); set(e_46788, NM(2347), t87298, SITE(55697)); t87298; });
}
}
if (equal(get(q2_46787, NM(83), SITE(55698)), TX(3554))) {
{
(void)({ const Value t87300 = ({ Obj* t87299 = object(1); copyInto(t87299, get(q2_46787, NM(127), SITE(55699))); Value{t87299}; }); set(e_46788, NM(127), t87300, SITE(55700)); t87300; });
(void)({ const Value t87301 = get(get(q2_46787, NM(127), SITE(55701)), NM(1914), SITE(55702)); set(e_46788, NM(2346), t87301, SITE(55703)); t87301; });
(void)({ const Value t87302 = get(get(q2_46787, NM(127), SITE(55704)), NM(1143), SITE(55705)); set(e_46788, NM(1138), t87302, SITE(55706)); t87302; });
(void)({ const Value t87305 = ({ const Value t87303 = get(s2_46782, NM(2165), SITE(55707)); ({ const Value t87304[] = {Value(function(w5893, "", 1, {q2_46787}, 2))}; invoke(t87303, NM(70), SITE(55708), t87304, uint32_t(1)); }); }); set(s2_46782, NM(2165), t87305, SITE(55709)); t87305; });
(void)({ const Value t87306 = listed({TX(3154), get(e_46788, NM(2346), SITE(55710))}); set(e_46788, NM(2347), t87306, SITE(55711)); t87306; });
}
}
if (equal(get(q2_46787, NM(83), SITE(55712)), TX(767))) {
{
(void)({ const Value t87309 = listed({TX(3154), add(TX(3640), ({ const Value t87307[] = {({ const Value t87308[] = {get(q2_46787, NM(1123), SITE(55713))}; call(G.foeOf_5944, undefined, t87308, uint32_t(1)); })}; call(G.carName_5745, undefined, t87307, uint32_t(1)); }))}); set(e_46788, NM(2347), t87309, SITE(55714)); t87309; });
(void)({ const Value t87311 = ({ const Value t87310[] = {get(q2_46787, NM(1123), SITE(55715))}; call(G.foeOf_5944, undefined, t87310, uint32_t(1)); }); set(e_46788, NM(2035), t87311, SITE(55716)); t87311; });
}
}
if (equal(get(q2_46787, NM(83), SITE(55717)), TX(3551))) {
{
(void)({ const Value t87313 = ({ const Value t87312[] = {s2_46782, get(car3_46789, NM(495), SITE(55718)), get(q2_46787, NM(1454), SITE(55719))}; call(G.markOf_5977, undefined, t87312, uint32_t(3)); }); set(e_46788, NM(986), t87313, SITE(55720)); t87313; });
}
}
if (truthy(({ const Value t87314 = listed({TX(981), TX(3491), TX(3580), TX(3356)}); ({ const Value t87315[] = {get(q2_46787, NM(83), SITE(55721))}; invoke(t87314, NM(443), SITE(55722), t87315, uint32_t(1)); }); }))) {
(void)({ const Value t87316[] = {s2_46782, Value((less(get(s2_46782, NM(91), SITE(55723)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5809, undefined, t87316, uint32_t(2)); });
}
if (truthy(get(q2_46787, NM(1172), SITE(55724)))) {
(void)f5894(s2_46782);
}
return undefined;
}
// function 175262
Value w5895(const Call& c) { (void)c;     Value __46821 = c[0]; Value k3_46822 = c[1]; 
return k3_46822;
}
// giveFan 175921
bool f5950(Value s2_47065, Value o_47066) { Globals& G = *now_; 
if (truthy(({ const Value t88498 = ({ const bool t88495 = !truthy(element(G.CARS6_5739, 33.0)); t88495 ? Value(t88495) : get(get(s2_47065, NM(2157), SITE(57027)), NM(1797), SITE(57028)); }); truthy(t88498) ? t88498 : Value(!truthy(({ const Value t88496 = get(o_47066, NM(107), SITE(57029)); ({ const Value t88497[] = {TX(3893)}; invoke(t88496, NM(443), SITE(57030), t88497, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88500 = get(s2_47065, NM(2157), SITE(57032)); ({ const Value t88499 = get(s2_47065, NM(678), SITE(57031)); set(t88500, NM(1797), t88499, SITE(57033)); t88499; }); });
Value c2_47067 = f5774(s2_47065, Value(33.0), Value(0.0));
(void)({ const Value t88501 = global(NM(50), SITE(57034)); ({ const Value t88502[] = {c2_47067, made(SHAPE(978), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(912), {TX(3357), Value(95.0)})})}; invoke(t88501, NM(55), SITE(57035), t88502, uint32_t(2)); }); });
(void)({ const Value t88503 = get(s2_47065, NM(1512), SITE(57036)); ({ const Value t88504[] = {c2_47067}; invoke(t88503, NM(2), SITE(57037), t88504, uint32_t(1)); }); });
(void)({ const Value t88505[] = {s2_47065, glue({TX(3907), ({ const Value t88506[] = {Value(33.0)}; call(G.carName_5745, undefined, t88506, uint32_t(1)); }), TX(3908)}), TX(3061)}; call(G.note_5805, undefined, t88505, uint32_t(3)); });
return true;
}
// function 177221
Value w6057(const Call& c) { (void)c;     Value p2_47415 = c[0]; 
return ({ const Value t89500 = p2_47415; ({ const Value t89501[] = {Value(0.26), Value(0.72), Value(function(w6058, "", 1, {}, 2)), Value(0.05)}; invoke(t89500, NM(664), SITE(57782), t89501, uint32_t(4)); }); });
}
// geo 177696
Value f6089(Value i_47486, Value sc_47487) { Globals& G = *now_; 
Value A3_47488 = element(G.ART2_708, i_47486); Value first4_47489 = element(get(A3_47488, NM(236), SITE(57866)), 0.0); Value end2_47490 = ({ const Value t89673 = get(A3_47488, NM(236), SITE(57867)); ({ const Value t89674[] = {Value((-1.0))}; invoke(t89673, NM(81), SITE(57868), t89674, uint32_t(1)); }); }); Value c2_47491 = get(sc_47487, NM(186), SITE(57869)); Value wb_47492 = get(sc_47487, NM(435), SITE(57870)); bool rear2_47493 = ({ Value t89675 = get(c2_47491, NM(2148), SITE(57871)); less(t89675, Value((num(wb_47492) * 0.45)), 0); }); const Value t89679 = listOf(({ const Value t89678 = ({ Value t89677 = G.ENGINES_2433; element(t89677, ({ const Value t89676[] = {i_47486}; call(G.engineOf_128, undefined, t89676, uint32_t(1)); })); }); truthy(t89678) ? t89678 : listed({Value(4.0), TX(1825)}); })); Value n3_47494 = element(t89679, 0.0); Value kind3_47495 = element(t89679, 1.0); Value across4_47496 = element(t89679, 2.0); const Value t89681 = listOf(({ const Value t89680[] = {i_47486}; call(G.engineSize_2437, undefined, t89680, uint32_t(1)); })); Value W9_47497 = element(t89681, 0.0); Value H7_47498 = element(t89681, 1.0); Value D11_47499 = ({ Value t89683 = G.DOORS_5001; element(t89683, ({ const Value t89682[] = {i_47486}; call(G.bodyOf_127, undefined, t89682, uint32_t(1)); })); }); Value sill3_47500 = ({ const Value t89684[] = {({ const Value t89689 = ({ const Value t89688 = ({ Value t89686; t89686 = ({ const Value t89687 = get(sc_47487, NM(1067), SITE(57872)); if (t89687.none()) goto L89685; get(t89687, NM(796), SITE(57873)); }); L89685: t89686; }); !t89688.none() ? t89688 : get(c2_47491, NM(796), SITE(57874)); }); !t89689.none() ? t89689 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp43_6030, undefined, t89684, uint32_t(3)); }); bool side8_47501 = ((!!truthy(across4_47496) && equal(kind3_47495, TX(1825))) || !!truthy(across4_47496));
Value D22_47502 = ({ const Value t89690 = D11_47499; !truthy(t89690) ? t89690 : (rear2_47493 ? get(D11_47499, NM(408), SITE(57875)) : get(D11_47499, NM(164), SITE(57876))); }); Value L5_47503 = (truthy(D22_47502) ? ({ const Value t89693 = ({ const Value t89691 = D22_47502; ({ const Value t89692[] = {TX(67)}; invoke(t89691, NM(20), SITE(57877), t89692, uint32_t(1)); }); }); ({ const Value t89694[] = {Value(function(w6090, "", 1, {}, 2))}; invoke(t89693, NM(16), SITE(57878), t89694, uint32_t(1)); }); }) : null); Value lid6_47504 = (truthy(({ const Value t89699 = L5_47503; !truthy(t89699) ? t89699 : Value(less(lengthOf(L5_47503, SITE(57883)), Value(2.0), 1)); })) ? listed({({ const Value t89695 = global(NM(14), SITE(57879)); ({ Arr* t89696 = array(1); spread(t89696, L5_47503); const Value t89696r = invoke(t89695, NM(134), SITE(57880), t89696->a, uint32_t(t89696->n)); keep(t89696); t89696r; }); }), ({ const Value t89697 = global(NM(14), SITE(57881)); ({ Arr* t89698 = array(1); spread(t89698, L5_47503); const Value t89698r = invoke(t89697, NM(130), SITE(57882), t89698->a, uint32_t(t89698->n)); keep(t89698); t89698r; }); })}) : null);
Value box11_47505 = (side8_47501 ? Value((num(get(c2_47491, NM(2148), SITE(57884))) - 0.02)) : (rear2_47493 ? (less(get(c2_47491, NM(2148), SITE(57887)), Value(0.0), 0) ? add(({ Value t89700 = get(c2_47491, NM(2148), SITE(57885)); add(t89700, Value((num(W9_47497) / 2.0))); }), Value(0.36)) : Value((({ Value t89701 = get(c2_47491, NM(2148), SITE(57886)); (num(t89701) - (num(W9_47497) / 2.0)); }) - 0.36))) : Value((({ Value t89702 = get(c2_47491, NM(2148), SITE(57888)); (num(t89702) - (num(W9_47497) / 2.0)); }) - 0.36))));
return made(SHAPE(1001), {i_47486, get(c2_47491, NM(2148), SITE(57889)), Value(rear2_47493), Value(side8_47501), W9_47497, H7_47498, ({ const Value t89710 = ({ const Value t89708 = ({ const Value t89706 = ({ const Value t89703 = G.BELOW_6032; ({ const Value t89704[] = {({ const Value t89705[] = {i_47486}; call(G.bodyOf_127, undefined, t89705, uint32_t(1)); })}; invoke(t89703, NM(84), SITE(57890), t89704, uint32_t(1)); }); }); truthy(t89706) ? t89706 : Value(!truthy(lid6_47504)); }); truthy(t89708) ? t89708 : Value(({ Value t89707 = get(c2_47491, NM(2148), SITE(57891)); less(t89707, Value((num(element(lid6_47504, 0.0)) - 0.12)), 0); })); }); truthy(t89710) ? t89710 : Value(({ Value t89709 = get(c2_47491, NM(2148), SITE(57892)); less(t89709, add(element(lid6_47504, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47487, NM(83), SITE(57893)), TX(772)) || equal(get(sc_47487, NM(83), SITE(57894)), TX(4197))) || equal(get(sc_47487, NM(83), SITE(57895)), TX(1613)))), get(c2_47491, NM(83), SITE(57896)), Value((equal(get(sc_47487, NM(83), SITE(57897)), TX(2743)) || equal(get(sc_47487, NM(83), SITE(57898)), TX(769)))), Value((num(({ Value t89711 = get(A3_47488, NM(394), SITE(57899)); add(t89711, get(A3_47488, NM(166), SITE(57900))); })) / 2.0)), get(A3_47488, NM(394), SITE(57901)), get(A3_47488, NM(166), SITE(57902)), lengthOf(A3_47488, SITE(57903)), get(A3_47488, NM(42), SITE(57904)), wb_47492, sill3_47500, box11_47505, Value(((rear2_47493 && less(get(c2_47491, NM(2148), SITE(57905)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47490, first4_47489, Value((num(lengthOf(get(A3_47488, NM(236), SITE(57906)), SITE(57907))) - 1.0)), listed({add(({ Value t89712 = get(first4_47489, NM(7), SITE(57908)); add(t89712, get(first4_47489, NM(61), SITE(57909))); }), Value(0.22)), Value((({ Value t89713 = get(end2_47490, NM(7), SITE(57910)); (num(t89713) - num(get(end2_47490, NM(61), SITE(57911)))); }) - 0.2))}), Value(less(get(c2_47491, NM(2150), SITE(57912)), Value(0.0), 1)), (truthy(({ const Value t89720 = D11_47499; !truthy(t89720) ? t89720 : (rear2_47493 ? get(D11_47499, NM(408), SITE(57920)) : get(D11_47499, NM(164), SITE(57921))); })) ? ({ const Value t89714 = global(NM(14), SITE(57913)); ({ Arr* t89715 = array(1); spread(t89715, ({ const Value t89718 = ({ const Value t89716 = (rear2_47493 ? get(D11_47499, NM(408), SITE(57914)) : get(D11_47499, NM(164), SITE(57915))); ({ const Value t89717[] = {TX(67)}; invoke(t89716, NM(20), SITE(57916), t89717, uint32_t(1)); }); }); ({ const Value t89719[] = {Value(function(w6091, "", 1, {}, 2))}; invoke(t89718, NM(16), SITE(57917), t89719, uint32_t(1)); }); })); const Value t89715r = invoke(t89714, NM(130), SITE(57918), t89715->a, uint32_t(t89715->n)); keep(t89715); t89715r; }); }) : Value((num(get(A3_47488, NM(42), SITE(57919))) * 0.7))), (truthy(get(sc_47487, NM(1067), SITE(57926))) ? listed({get(get(sc_47487, NM(1067), SITE(57922)), NM(321), SITE(57923)), get(get(sc_47487, NM(1067), SITE(57924)), NM(322), SITE(57925))}) : null), ({ const Value t89721 = get(sc_47487, NM(1067), SITE(57927)); truthy(t89721) ? t89721 : null; })});
}
// function 177810
Value w6109(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47577 = c[0]; 
return ({ const Value t89861 = p2_47577; ({ const Value t89862[] = {get(G.FIRES_2434, NM(2421), SITE(58040)), Value(0.42), Value(0.9), Value(0.045), TX(4220)}; invoke(t89861, NM(174), SITE(58041), t89862, uint32_t(5)); }); });
}
// function 178169
Value w6136(const Call& c) { Globals& G = *now_; (void)c;   const double X_47679 = num(c.fn->held_()[0]); const double fl_47683 = num(c.fn->held_()[1]); const Value t_47685 = c.fn->held_()[2]; const Value y_47689 = c.fn->held_()[3]; const Value f3_47686 = c.fn->held_()[4]; const Value HITS_47684 = c.fn->held_()[5];  Value p_47690 = c[0]; 
Value old3_47691 = ({ const Value t90063[] = {Value((X_47679 + 0.1)), Value(fl_47683), ({ const Value t90064[] = {t_47685, Value(1.15), Value(1.75)}; call(G.S24_6061, undefined, t90064, uint32_t(3)); })}; call(G.mix20_6058, undefined, t90063, uint32_t(3)); });
if (less(t_47685, Value(1.15), 0)) {
(void)({ const Value t90065 = p_47690; ({ const Value t90066[] = {old3_47691, y_47689, Value(function(w6137, "", 1, {}, 2)), Value((less(t_47685, Value(0.75), 1) ? ((-0.08) * num(f3_47686)) : ({ double t90071 = (0.03 * std::sin(((num(t_47685) - 0.16) * 60.0))); (t90071 * num(({ const Value t90067 = global(NM(14), SITE(58158)); ({ Arr* t90068 = array(1); spread(t90068, ({ const Value t90069 = HITS_47684; ({ const Value t90070[] = {Value(function(w6138, "", 1, {t_47685}, 2))}; invoke(t90069, NM(16), SITE(58159), t90070, uint32_t(1)); }); })); const Value t90068r = invoke(t90067, NM(130), SITE(58160), t90068->a, uint32_t(t90068->n)); keep(t90068); t90068r; }); }))); })))}; invoke(t90065, NM(664), SITE(58161), t90066, uint32_t(4)); }); });
} else {
(void)({ const Value t90072 = p_47690; ({ const Value t90073[] = {old3_47691, Value(0.02), Value(function(w6139, "", 1, {}, 2)), Value((-0.08))}; invoke(t90072, NM(664), SITE(58162), t90073, uint32_t(4)); }); });
}
if (less(t_47685, Value(1.7), 1)) {
(void)({ const Value t90074 = p_47690; ({ const Value t90075[] = {Value((X_47679 + 0.1)), y_47689, Value(function(w6140, "", 1, {}, 2))}; invoke(t90074, NM(664), SITE(58163), t90075, uint32_t(3)); }); });
}
return undefined;
}
// function 179528
Value w6259(const Call& c) { (void)c;   const double L5_48043 = num(c.fn->held_()[0]); const Value dim15_48040 = c.fn->held_()[1]; const Value R6_48037 = c.fn->held_()[2]; const Value d_48039 = c.fn->held_()[3];  Value p2_48130 = c[0]; 
double S03_48131 = (L5_48043 * 0.1);
(void)({ const Value t91231 = p2_48130; ({ const Value t91232[] = {listed({listed({Value(S03_48131), Value(0.82)}), listed({Value((S03_48131 + 3.1)), Value(0.82)}), listed({Value((S03_48131 + 3.1)), Value(2.15)}), listed({Value((S03_48131 + 2.7)), Value(2.15)})}), ({ const Value t91233[] = {TX(4446)}; call(dim15_48040, undefined, t91233, uint32_t(1)); })}; invoke(t91231, NM(124), SITE(58765), t91232, uint32_t(2)); }); });
{ double r4_48133 = 0.0;
for (; (r4_48133 < 6.0); (r4_48133 = (r4_48133 + 1.0))) {
{
double y_48134 = (0.95 + (r4_48133 * 0.2)); double a2_48135 = ((S03_48131 + 0.4) + (r4_48133 * 0.42));
{ double q2_48136 = a2_48135;
for (; (q2_48136 < (S03_48131 + 3.0)); (void)(q2_48136 = (q2_48136 + 0.13))) {
if (less(call(R6_48037, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t91236 = p2_48130; ({ const Value t91237[] = {Value(q2_48136), Value((y_48134 + 0.1)), Value(0.05), ({ const Value t91238[] = {({ Value t91239 = listed({TX(4447), TX(1834), TX(4161), TX(1941), TX(4448), TX(652)}); element(t91239, double(i32((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_48040, undefined, t91238, uint32_t(1)); }), Value(0.0)}; invoke(t91236, NM(171), SITE(58766), t91237, uint32_t(5)); }); });
(void)({ const Value t91240 = p2_48130; ({ const Value t91241[] = {Value(q2_48136), Value((y_48134 + 0.19)), Value(0.034), ({ const Value t91242[] = {({ Value t91243 = listed({TX(4449), TX(4450), TX(4143)}); element(t91243, double(i32((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_48040, undefined, t91242, uint32_t(1)); }), Value(0.0)}; invoke(t91240, NM(171), SITE(58767), t91241, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t91244 = p2_48130; ({ const Value t91245[] = {listed({listed({Value((S03_48131 + 2.2)), Value(2.55)}), listed({Value((S03_48131 + 3.35)), Value(2.75)}), listed({Value((S03_48131 + 3.35)), Value(2.68)}), listed({Value((S03_48131 + 2.2)), Value(2.47)})}), ({ const Value t91246[] = {TX(4132)}; call(dim15_48040, undefined, t91246, uint32_t(1)); })}; invoke(t91244, NM(124), SITE(58768), t91245, uint32_t(2)); }); });
(void)({ const Value t91247 = p2_48130; ({ const Value t91248[] = {Value((S03_48131 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t91249[] = {TX(1882)}; call(dim15_48040, undefined, t91249, uint32_t(1)); }), Value(0.0)}; invoke(t91247, NM(61), SITE(58769), t91248, uint32_t(6)); }); });
double T03_48132 = (L5_48043 * 0.56);
(void)({ const Value t91250 = p2_48130; ({ const Value t91251[] = {Value(T03_48132), Value(0.8), Value(0.9), Value(2.5), ({ const Value t91252[] = {TX(1835)}; call(dim15_48040, undefined, t91252, uint32_t(1)); })}; invoke(t91250, NM(61), SITE(58770), t91251, uint32_t(5)); }); });
(void)({ const Value t91253 = p2_48130; ({ const Value t91254[] = {Value((T03_48132 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t91255[] = {TX(1866)}; call(dim15_48040, undefined, t91255, uint32_t(1)); })}; invoke(t91253, NM(61), SITE(58771), t91254, uint32_t(5)); }); });
(void)({ const Value t91256 = p2_48130; ({ const Value t91257[] = {Value((T03_48132 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_48039, Value(0.5), 0) ? TX(4418) : ({ const Value t91258[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_48040, undefined, t91258, uint32_t(1)); }))}; invoke(t91256, NM(61), SITE(58772), t91257, uint32_t(5)); }); });
(void)({ const Value t91259 = p2_48130; ({ const Value t91260[] = {Value((T03_48132 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t91259, NM(61), SITE(58773), t91260, uint32_t(5)); }); });
(void)({ const Value t91261 = p2_48130; ({ const Value t91262[] = {TX(4451), Value((T03_48132 + 0.45)), Value(2.5), Value(0.2), TX(4452), TX(11), Value(600.0)}; invoke(t91261, NM(174), SITE(58774), t91262, uint32_t(7)); }); });
(void)({ const Value t91263 = p2_48130; ({ const Value t91264[] = {TX(4453), Value((T03_48132 + 0.45)), Value(2.12), Value(0.085), ({ const Value t91265[] = {TX(4454)}; call(dim15_48040, undefined, t91265, uint32_t(1)); })}; invoke(t91263, NM(174), SITE(58775), t91264, uint32_t(5)); }); });
(void)({ const Value t91266 = p2_48130; ({ const Value t91267[] = {TX(4455), Value((T03_48132 + 0.45)), Value(2.0), Value(0.085), ({ const Value t91268[] = {TX(4454)}; call(dim15_48040, undefined, t91268, uint32_t(1)); })}; invoke(t91266, NM(174), SITE(58776), t91267, uint32_t(5)); }); });
for (Walk t91269(listed({Value((L5_48043 * 0.04)), Value((L5_48043 * 0.5)), Value((L5_48043 * 0.97))})); t91269.next();) { Value a2_48137 = t91269.now();
{
(void)({ const Value t91270 = p2_48130; ({ const Value t91271[] = {a2_48137, Value(0.8), Value(0.07), Value(3.3), ({ const Value t91272[] = {TX(1840)}; call(dim15_48040, undefined, t91272, uint32_t(1)); }), Value(0.0)}; invoke(t91270, NM(61), SITE(58777), t91271, uint32_t(6)); }); });
(void)({ const Value t91273 = p2_48130; ({ const Value t91274[] = {Value((num(a2_48137) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t91275[] = {TX(4456)}; call(dim15_48040, undefined, t91275, uint32_t(1)); })}; invoke(t91273, NM(61), SITE(58778), t91274, uint32_t(5)); }); });
for (Walk t91276(listed({Value((-0.1)), Value(0.14)})); t91276.next();) { Value q2_48138 = t91276.now();
{
(void)({ const Value t91277 = p2_48130; ({ const Value t91278[] = {add(a2_48137, q2_48138), Value(4.1), Value(0.07), (less(d_48039, Value(0.5), 0) ? TX(4457) : ({ const Value t91279[] = {TX(4458)}; call(dim15_48040, undefined, t91279, uint32_t(1)); })), Value(0.0)}; invoke(t91277, NM(171), SITE(58779), t91278, uint32_t(5)); }); });
if (less(d_48039, Value(0.5), 0)) {
(void)({ const Value t91280 = p2_48130; ({ const Value t91281[] = {add(a2_48137, q2_48138), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t91280, NM(524), SITE(58780), t91281, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t91282 = p2_48130; ({ const Value t91283[] = {Value(0.0), Value(0.0), Value(L5_48043), Value(0.86), ({ const Value t91284[] = {TX(4459)}; call(dim15_48040, undefined, t91284, uint32_t(1)); })}; invoke(t91282, NM(61), SITE(58781), t91283, uint32_t(5)); }); });
{ double a2_48139 = 0.0;
for (; (a2_48139 < L5_48043); (void)(a2_48139 = (a2_48139 + 1.2))) {
(void)({ const Value t91286 = p2_48130; ({ const Value t91287[] = {listed({listed({Value(a2_48139), Value(0.0)}), listed({Value(a2_48139), Value(0.86)})}), TX(4460), Value(0.012)}; invoke(t91286, NM(117), SITE(58782), t91287, uint32_t(3)); }); });
} }
(void)({ const Value t91288 = p2_48130; ({ const Value t91289[] = {Value(0.0), Value(0.8), Value(L5_48043), Value(0.07), ({ const Value t91290[] = {TX(4377)}; call(dim15_48040, undefined, t91290, uint32_t(1)); }), Value(0.0)}; invoke(t91288, NM(61), SITE(58783), t91289, uint32_t(6)); }); });
(void)({ const Value t91291 = p2_48130; ({ const Value t91292[] = {TX(4461), Value((L5_48043 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91293[] = {TX(4462)}; call(dim15_48040, undefined, t91293, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91291, NM(174), SITE(58784), t91292, uint32_t(7)); }); });
return undefined;
}
// function 179582
Value w6264(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p3_48147 = c[0]; 
(void)({ const Value t91342 = p3_48147; ({ const Value t91343[] = {Value(0.0), Value(0.0), Value(0.31), TX(1913)}; invoke(t91342, NM(171), SITE(58803), t91343, uint32_t(4)); }); });
(void)({ const Value t91344 = p3_48147; ({ const Value t91345[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91346[] = {TX(1900)}; call(dim15_48040, undefined, t91346, uint32_t(1)); })}; invoke(t91344, NM(171), SITE(58804), t91345, uint32_t(4)); }); });
return undefined;
}
// diesel 180846
Value f6351(Value p_48378, Value s2_48379) { Globals& G = *now_; if (missing(s2_48379)) s2_48379 = Value(object()); 
(void)({ const Value t92118 = p_48378; ({ const Value t92119[] = {Value(0.0), Value(0.0), Value(function(w6352, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t92118, NM(664), SITE(59235), t92119, uint32_t(6)); }); });
double a2_48380 = (-0.66);
{ double n3_48383 = 0.0;
for (; (n3_48383 < 9.0); (n3_48383 = (n3_48383 + 1.0))) {
(void)({ const Value t92121 = p_48378; ({ const Value t92122[] = {Value(((a2_48380 + 0.06) + (n3_48383 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4658), Value(0.0)}; invoke(t92121, NM(61), SITE(59236), t92122, uint32_t(6)); }); });
} }
Value R6_48381 = ({ const Value t92123[] = {Value(9.0)}; call(G.rng6_6216, undefined, t92123, uint32_t(1)); });
if (!equal(get(s2_48379, NM(1184), SITE(59237)), Value(0.0))) {
{ double n3_48384 = 0.0;
for (; (n3_48384 < 4.0); (n3_48384 = (n3_48384 + 1.0))) {
{
double x_48385 = (((a2_48380 + 0.19) + (n3_48384 * 0.135)) + 0.02);
(void)({ const Value t92125 = p_48378; ({ const Value t92126[] = {Value((x_48385 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48381, undefined, nullptr, uint32_t(0)))))), TX(4647), Value(0.0)}; invoke(t92125, NM(61), SITE(59238), t92126, uint32_t(6)); }); });
{ double e_48386 = 0.0;
for (; (e_48386 < 7.0); (e_48386 = (e_48386 + 1.0))) {
{
double q2_48387 = ((x_48385 - 0.012) + (e_48386 * 0.008)); double h4_48388 = (0.06 + (0.11 * num(call(R6_48381, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t92128 = p_48378; ({ const Value t92129[] = {glue({TX(89), Value(q2_48387), TX(4659), Value((q2_48387 + 0.01)), TX(67), Value((0.3 + (h4_48388 * 0.6))), TX(67), Value((q2_48387 + ((num(call(R6_48381, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48388))}), Value(0.0), (truthy(double(i32(e_48386) & i32(1.0))) ? TX(4660) : TX(4661)), Value(0.007)}; invoke(t92128, NM(550), SITE(59239), t92129, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t92130 = p_48378; ({ const Value t92131[] = {Value((a2_48380 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1868), Value(0.0), Value(0.01)}; invoke(t92130, NM(61), SITE(59240), t92131, uint32_t(7)); }); });
(void)({ const Value t92132 = p_48378; ({ const Value t92133[] = {glue({TX(89), Value((a2_48380 + 1.05)), TX(4662), Value((a2_48380 + 1.17)), TX(4663)}), Value(0.0), TX(1868), Value(0.009)}; invoke(t92132, NM(550), SITE(59241), t92133, uint32_t(4)); }); });
(void)({ const Value t92134 = p_48378; ({ const Value t92135[] = {Value((a2_48380 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1879), Value(0.0)}; invoke(t92134, NM(61), SITE(59242), t92135, uint32_t(6)); }); });
{ double n3_48389 = 0.0;
for (; (n3_48389 < 12.0); (n3_48389 = (n3_48389 + 1.0))) {
{
double x_48390 = ((a2_48380 + 0.1) + (num(call(R6_48381, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48391 = (0.675 + (num(call(R6_48381, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t92137 = p_48378; ({ const Value t92138[] = {listed({listed({Value(x_48390), Value(y_48391)}), listed({Value(((x_48390 + 0.03) + (num(call(R6_48381, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48391 + ((num(call(R6_48381, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1867), Value(0.004)}; invoke(t92137, NM(117), SITE(59243), t92138, uint32_t(3)); }); });
}
} }
for (Walk t92139(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t92139.next();) { const Value t92140 = listOf(t92139.now()); Value n3_48392 = element(t92140, 0.0); Value x_48393 = element(t92140, 1.0);
(void)({ const Value t92141 = p_48378; ({ const Value t92142[] = {add(Value(a2_48380), x_48393), Value(0.71), Value(function(w6353, "", 1, {n3_48392}, 2))}; invoke(t92141, NM(664), SITE(59244), t92142, uint32_t(3)); }); });
}
return undefined;
}
// at 181653
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48643 = c.fn->held_()[0]; const Value X_48647 = c.fn->held_()[1]; const Value P15_48642 = c.fn->held_()[2]; const Value d_48641 = c.fn->held_()[3]; const double dies_48645 = num(c.fn->held_()[4]); const Value pitch_48648 = c.fn->held_()[5]; const double len3_48646 = num(c.fn->held_()[6]);  Value t_48651 = c[0]; 
double dx_48652 = f6439(t_48651); Value m3_48653 = ({ Value t92707 = listed({listed({Value(0.0), get(G23_48643, NM(186), SITE(59571)), TX(500), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48643, NM(186), SITE(59572))) - 0.1)), TX(500), made(SHAPE(561), {Value(1.0)})}), listed({Value(6.4), X_48647, TX(1442), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), X_48647, TX(1237), made(SHAPE(273), {Value((-1.0))})})}); f6113(t_48651, TX(3154), t92707, Value(object())); }); Value h4_48654 = ({ Value t92708 = listed({listed({Value(0.0), add(get(P15_48642, NM(595), SITE(59573)), Value(0.5)), TX(500)}), listed({Value(5.0), add(get(P15_48642, NM(595), SITE(59574)), Value(0.5)), TX(500)}), listed({Value(8.0), add(X_48647, Value(0.8)), TX(1375), made(SHAPE(182), {TX(4715)})})}); f6113(t_48651, TX(4644), t92708, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(h4_48654, NM(361), SITE(59575)), TX(1375))) {
{
(void)eraseName(h4_48654, NM(84));
}
}
return made(SHAPE(1062), {({ Obj* t92709 = object(8); t92709->put(NM(557), Value(dx_48652)); t92709->put(NM(362), Value(less(t_48651, Value(4.5), 0))); t92709->put(NM(374), Value((dx_48652 / num(get(get(G23_48643, NM(149), SITE(59576)), NM(61), SITE(59577)))))); t92709->put(NM(735), Value((dx_48652 / num(get(get(G23_48643, NM(149), SITE(59578)), NM(61), SITE(59579)))))); t92709->put(NM(723), Value(0.0)); copyInto(t92709, ({ const Value t92710[] = {d_48641}; call(G.low7_6236, undefined, t92710, uint32_t(1)); })); t92709->put(NM(98), Value(true)); t92709->put(NM(2449), Value((less(t_48651, Value(dies_48645), 0) ? (0.014 * std::sin((num(t_48651) * 60.0))) : 0.0))); Value{t92709}; }), ({ const Value t92711 = listed({(truthy(get(m3_48653, NM(1139), SITE(59580))) ? null : m3_48653), h4_48654}); ({ const Value t92712[] = {global(NM(332), SITE(59581))}; invoke(t92711, NM(70), SITE(59582), t92712, uint32_t(1)); }); }), listed({({ const Value t92713[] = {d_48641, G23_48643, pitch_48648, Value(dx_48652), Value(0.0), made(SHAPE(1068), {Value((0.9 * (1.0 - num(({ const Value t92714[] = {t_48651, Value(4.0), Value(10.0)}; call(G.S37_6214, undefined, t92714, uint32_t(3)); })))))})}; call(G.ghost_6239, undefined, t92713, uint32_t(6)); })}), Value(function(w6442, "fx", 2, {G23_48643, t_48651, Value(len3_48646), Value(dx_48652)}, 2)), listed({Value(function(w6443, "", 1, {h4_48654}, 2))})});
}
// x 181773
double f6486(Value t_48787, double hit3_48782) { Globals& G = *now_; 
return (less(t_48787, Value(hit3_48782), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48787) / hit3_48782)), 1.15)) : ({ double t92941 = (0.32 * (1.0 - std::exp(((-(num(t_48787) - hit3_48782)) * 6.0)))); (t92941 - (0.22 * num(({ const Value t92940[] = {t_48787, Value((hit3_48782 + 0.3)), Value((hit3_48782 + 1.4))}; call(G.S37_6214, undefined, t92940, uint32_t(3)); })))); }));
}
// at 181868
Value w6515(const Call& c) { (void)c;   const Value v_48862 = c.fn->held_()[0]; const Value z_48869 = c.fn->held_()[1]; const Value y_48870 = c.fn->held_()[2]; const Value d_48859 = c.fn->held_()[3]; const double c22_48867 = num(c.fn->held_()[4]); const Value G23_48861 = c.fn->held_()[5]; const Value m3_48864 = c.fn->held_()[6]; const Value X_48865 = c.fn->held_()[7];  Value t_48872 = c[0]; 
Value run9_48873 = ({ const Value t93098 = v_48862; !truthy(t93098) ? t93098 : Value(less(t_48872, Value(9.1), 1)); }); Value a2_48874 = ({ const Value t93099 = z_48869; ({ const Value t93100[] = {t_48872}; invoke(t93099, NM(81), SITE(59853), t93100, uint32_t(1)); }); }); Value b_48875 = ({ const Value t93101 = y_48870; ({ const Value t93102[] = {t_48872}; invoke(t93101, NM(81), SITE(59854), t93102, uint32_t(1)); }); });
if ((equal(get(d_48859, NM(152), SITE(59855)), TX(766)) && less(t_48872, Value(c22_48867), 1))) {
(void)({ const Value t93103 = TX(1122); set(a2_48874, NM(361), t93103, SITE(59856)); t93103; });
(void)({ const Value t93104 = made(SHAPE(160), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48874, NM(876), t93104, SITE(59857)); t93104; });
}
return made(SHAPE(1093), {made(SHAPE(1094), {Value((truthy(run9_48873) ? (0.013 * std::sin((num(t_48872) * 41.0))) : 0.0)), run9_48873, Value(0.0), Value((truthy(v_48862) ? 0.0 : (-0.012)))}), listed({a2_48874, b_48875}), listed({Value(function(w6516, "", 1, {d_48859, G23_48861, v_48862, m3_48864, t_48872, run9_48873, Value(c22_48867), X_48865}, 2))}), Value(function(w6522, "fx", 2, {run9_48873, G23_48861, t_48872}, 2))});
}
// scene3 182007
Value f6540(Value x_48986, Value V5_48987, Value X_48988, Value w_48989, Value h4_48990, Value t_48991, Value look8_48992, Value G23_48974, double high4_48982, double wx_48981, Value host5_48984) { Globals& G = *now_; 
return ({ const Value t93290[] = {x_48986, V5_48987, X_48988, w_48989, h4_48990, made(SHAPE(1115), {G23_48974, Value(high4_48982), Value(wx_48981), host5_48984, t_48991, look8_48992})}; call(G.room6_8409, undefined, t93290, uint32_t(6)); });
}
Value w6540(const Call& c) { (void)c; const Value G23_48974 = c.fn->held_()[0]; const double high4_48982 = num(c.fn->held_()[1]); const double wx_48981 = num(c.fn->held_()[2]); const Value host5_48984 = c.fn->held_()[3]; return Value(f6540(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G23_48974, high4_48982, wx_48981, host5_48984)); }
// function 182237
Value w6583(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49169 = c.fn->held_()[0];  Value p2_49175 = c[0]; 
return ({ const Value t93681[] = {p2_49175, made(SHAPE(1015), {Value(less(t_49169, Value(1.4), 1))})}; call(G.pan2_2474, undefined, t93681, uint32_t(2)); });
}
// function 194030
Value w6817(const Call& c) { (void)c;   const Value l_50128 = c.fn->held_()[0];  Value q2_50130 = c[0]; 
return Value(equal(get(q2_50130, NM(80), SITE(61518)), l_50128));
}
// card4 194639
Value f6842(bool on14_50212, Value asked6_50213) { Globals& G = *now_; if (missing(asked6_50213)) asked6_50213 = Value(false); 
if (truthy(({ const bool t95863 = on14_50212; !t95863 ? Value(t95863) : get(({ const Value t95862[] = {TX(5065)}; call(G.__6755, undefined, t95862, uint32_t(1)); }), NM(1162), SITE(61977)); }))) {
(void)(G.cardAt_6828 = (truthy(asked6_50213) ? Value((-9000000000.0)) : ({ const Value t95864 = global(NM(218), SITE(61978)); invoke(t95864, NM(219), SITE(61979), nullptr, uint32_t(0)); })));
}
Value H7_50214 = call(G.overHeat_6827, undefined, nullptr, uint32_t(0)); Value r4_50215 = ({ const Value t95865 = H7_50214; truthy(t95865) ? t95865 : get(G.S43_6782, NM(617), SITE(61980)); }); Value el2_50216 = ({ const Value t95866[] = {TX(5065)}; call(G.__6755, undefined, t95866, uint32_t(1)); }); Value b_50217 = ({ const Value t95867[] = {TX(5066)}; call(G.__6755, undefined, t95867, uint32_t(1)); }); bool can5_50218 = (!!truthy(({ Value t95869; t95869 = ({ const Value t95870 = r4_50215; if (t95870.none()) goto L95868; get(t95870, NM(610), SITE(61981)); }); L95868: t95869; })) && (!!truthy(H7_50214) || !equal(get(G.S43_6782, NM(603), SITE(61982)), TX(3062))));
if (truthy(({ const Value t95871 = r4_50215; !truthy(t95871) ? t95871 : Value(can5_50218); }))) {
(void)({ const bool t95872 = on14_50212; set(r4_50215, NM(1821), Value(t95872), SITE(61983)); t95872; });
}
(void)({ const bool t95873 = !on14_50212; set(el2_50216, NM(1162), Value(t95873), SITE(61984)); t95873; });
(void)({ const bool t95874 = (on14_50212 || !can5_50218); set(b_50217, NM(1162), Value(t95874), SITE(61985)); t95874; });
(void)({ const Value t95879 = (truthy(get(G.pad2_7170, NM(220), SITE(61989))) ? glue({({ const Value t95878 = ({ const Value t95875 = G.pad2_7170; ({ const Value t95876[] = {element(({ const Value t95877[] = {get(get(G.pad2_7170, NM(16), SITE(61986)), NM(956), SITE(61987))}; call(G.codes_5605, undefined, t95877, uint32_t(1)); }), 0.0)}; invoke(t95875, NM(91), SITE(61988), t95876, uint32_t(1)); }); }); truthy(t95878) ? t95878 : TX(5067); }), TX(5068)}) : TX(5069)); set(b_50217, NM(109), t95879, SITE(61990)); t95879; });
return undefined;
}
// function 198211
Value w6916(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50497 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97822 = G.tour_7099; ({ const Value t97823[] = {t_50497->v}; invoke(t97822, NM(451), SITE(64131), t97823, uint32_t(1)); }); });
}
// constructor 1363
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51255 = c[0]; 
(void)({ const Value t99633 = ({ const Value t99632[] = {el2_51255}; construct(G.Surface_53, t99632, uint32_t(1)); }); set(self, NM(103), t99633, SITE(65815)); t99633; });
return self;
}
// back 2511
Value w7242(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2];  Value p_51920 = c[0]; Value S44_51921 = c[1]; Value D11_51922 = c[2]; 
Value W9_51923 = TX(5862); Value G23_51924 = TX(5863); Value st6_51925 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101270 = p_51920; ({ const Value t101271[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101272 = p_51920; ({ const Value t101273[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5864), TX(5865), TX(1913)}; invoke(t101272, NM(335), SITE(66840), t101273, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t101270, NM(581), SITE(66841), t101271, uint32_t(5)); }); });
(void)({ const Value t101274 = p_51920; ({ const Value t101275[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5521), TX(5516), Value(1.2)}; invoke(t101274, NM(581), SITE(66842), t101275, uint32_t(5)); }); });
for (Walk t101276(listed({get(self, NM(207), SITE(66843)), get(self, NM(329), SITE(66844)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101276.next();) { const Value t101277 = listOf(t101276.now()); Value x_51932 = element(t101277, 0.0); Value y_51933 = element(t101277, 1.0); Value r5_51934 = element(t101277, 2.0);
{
(void)({ const Value t101278 = p_51920; ({ const Value t101279[] = {x_51932, y_51933, add(r5_51934, Value(4.0)), TX(5516)}; invoke(t101278, NM(349), SITE(66845), t101279, uint32_t(4)); }); });
(void)({ const Value t101280 = p_51920; ({ const Value t101281[] = {x_51932, y_51933, add(r5_51934, Value(3.0)), Value(1.6), TX(5866)}; invoke(t101280, NM(48), SITE(66846), t101281, uint32_t(5)); }); });
(void)({ const Value t101282 = p_51920; ({ const Value t101283[] = {x_51932, y_51933, add(r5_51934, Value(1.0)), TX(676), TX(5622)}; invoke(t101282, NM(914), SITE(66847), t101283, uint32_t(5)); }); });
}
}
(void)({ const Value t101284 = p_51920; ({ const Value t101285[] = {S44_51921, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51923, G23_51924, W9_51923}), TX(5867)})}; invoke(t101284, NM(2747), SITE(66848), t101285, uint32_t(3)); }); });
(void)({ const Value t101286 = p_51920; ({ const Value t101287[] = {S44_51921, get(S44_51921, NM(24), SITE(66849)), get(S44_51921, NM(130), SITE(66850)), Value(65.5), Value(4.0), TX(5868)}; invoke(t101286, NM(1116), SITE(66851), t101287, uint32_t(6)); }); });
(void)({ const Value t101288 = p_51920; ({ const Value t101289[] = {S44_51921, Value(47.0), Value(13.0), W9_51923, made(SHAPE(1298), {st6_51925, TX(5869)})}; invoke(t101288, NM(2748), SITE(66852), t101289, uint32_t(5)); }); });
(void)({ const Value t101290 = p_51920; ({ const Value t101291[] = {add(TX(5780), get(S44_51921, NM(2749), SITE(66853))), Value(0.0), Value(14.0), Value(7.0), G23_51924, made(SHAPE(1301), {Value(46.0)})}; invoke(t101290, NM(440), SITE(66854), t101291, uint32_t(6)); }); });
const Value t101292 = listOf(get(self, NM(329), SITE(66855))); Value a2_51926 = element(t101292, 0.0); Value b_51927 = element(t101292, 1.0); Value r4_51928 = element(t101292, 2.0);
(void)({ const Value t101293[] = {p_51920, a2_51926, b_51927, r4_51928, Value(400.0), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51925, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51372, undefined, t101293, uint32_t(6)); });
(void)({ const Value t101294 = p_51920; ({ const Value t101295[] = {get(U2_51353, NM(126), SITE(66856)), a2_51926, Value((num(b_51927) - 13.0)), Value(6.6), G23_51924}; invoke(t101294, NM(440), SITE(66857), t101295, uint32_t(5)); }); });
const Value t101296 = listOf(get(self, NM(207), SITE(66858))); Value l_51929 = element(t101296, 0.0); Value m3_51930 = element(t101296, 1.0); Value q2_51931 = element(t101296, 2.0);
(void)({ const Value t101297 = listed({listed({TX(5494), TX(1387), TX(2089), Value((-148.0)), Value(76.0)}), listed({TX(5490), TX(2091), TX(1827), Value((-38.0)), Value(76.0)}), listed({TX(4146), TX(10), TX(5503), Value(72.0), Value(76.0)})}); ({ const Value t101298[] = {Value(function(w7243, "", 2, {clk2_51342, p_51920, W9_51923, l_51929, q2_51931, m3_51930, G23_51924}, 2))}; invoke(t101297, NM(21), SITE(66859), t101298, uint32_t(1)); }); });
for (Walk t101299(listed({Value((-1.0)), Value(1.0)})); t101299.next();) { Value s2_51947 = t101299.now();
{ double i_51948 = 0.0;
for (; (i_51948 < 3.0); (i_51948 = (i_51948 + 1.0))) {
{
double x_51949 = (num(s2_51947) * 178.0); double y_51950 = (14.0 + (i_51948 * 19.0));
(void)({ const Value t101301 = p_51920; ({ const Value t101302[] = {Value(x_51949), Value(y_51950), Value(4.6), TX(5870)}; invoke(t101301, NM(349), SITE(66860), t101302, uint32_t(4)); }); });
(void)({ const Value t101303 = p_51920; ({ const Value t101304[] = {Value(x_51949), Value(y_51950), Value(3.0), TX(5866)}; invoke(t101303, NM(349), SITE(66861), t101304, uint32_t(4)); }); });
(void)({ const Value t101305 = p_51920; ({ const Value t101306[] = {TX(5871), Value(2.6), Value(x_51949), Value(y_51950), Value((x_51949 + (num(s2_51947) * 3.0))), Value((y_51950 - 7.0))}; invoke(t101305, NM(49), SITE(66862), t101306, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// seg 4505
Value w7375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52758 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52836 = box(c[0]); Value px3_52837 = c[1]; Value py2_52838 = c[2]; Value h4_52839 = c[3]; Value on14_52840 = c[4]; Value ghost2_52841 = c[5]; Value t103366 = c[6]; if (t103366.undef()) t103366 = Value(object()); Value o_52842 = t103366; 
if (truthy(({ const Value t103367 = get(self, NM(2348), SITE(68066)); !truthy(t103367) ? t103367 : Value(equal(s2_52836->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(68067)))) {
(void)({ const Value t103368 = self; ({ const Value t103369[] = {s2_52836->v, px3_52837, py2_52838}; invoke(t103368, NM(2197), SITE(68068), t103369, uint32_t(3)); }); });
}
if (truthy(({ const Value t103371 = get(self, NM(484), SITE(68069)); !truthy(t103371) ? t103371 : ({ const Value t103370[] = {on14_52840}; call(G.bright_150, undefined, t103370, uint32_t(1)); }); }))) {
(void)({ const Value t103372 = get(self, NM(484), SITE(68070)); ({ const Value t103373[] = {Value(function(w7376, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52836), 0), px3_52837, py2_52838, h4_52839, on14_52840, o_52842, self}, 2))}; invoke(t103372, NM(2), SITE(68071), t103373, uint32_t(1)); }); });
}
Value x_52843 = get(self, NM(7), SITE(68072)); Value n3_52844 = ({ const Value t103374 = get(o_52842, NM(1740), SITE(68073)); truthy(t103374) ? t103374 : Value(0.0); }); Value sl_52845 = ({ const Value t103375 = get(o_52842, NM(2724), SITE(68074)); !t103375.none() ? t103375 : Value(0.1); });
(void)(s2_52836->v = Value(toStr(s2_52836->v)));
if (truthy(n3_52844)) {
(void)(s2_52836->v = ({ const Value t103376 = s2_52836->v; ({ const Value t103377[] = {n3_52844, TX(67)}; invoke(t103376, NM(1198), SITE(68075), t103377, uint32_t(2)); }); }));
}
double w_52846 = (num(h4_52839) * num(({ const Value t103378 = get(o_52842, NM(4), SITE(68076)); truthy(t103378) ? t103378 : Value(0.54); }))); double g_52847 = (num(h4_52839) * 0.2); double th2_52848 = (num(h4_52839) * num(({ const Value t103379 = get(o_52842, NM(174), SITE(68077)); truthy(t103379) ? t103379 : Value(0.13); }))); double W9_52849 = ((num(lengthOf(s2_52836->v, SITE(68078))) * (w_52846 + g_52847)) - g_52847); double sx_52850 = (truthy(get(o_52842, NM(1961), SITE(68080))) ? Jmin(1.0, ({ Value t103380 = get(o_52842, NM(1961), SITE(68079)); (num(t103380) / (W9_52849 + (num(h4_52839) * num(sl_52845)))); })) : 1.0); Value al_52851 = ({ const Value t103381 = get(o_52842, NM(265), SITE(68081)); truthy(t103381) ? t103381 : Value(0.0); });
(void)({ const Value t103382 = x_52843; invoke(t103382, NM(35), SITE(68082), nullptr, uint32_t(0)); });
(void)({ const Value t103383 = x_52843; ({ const Value t103384[] = {px3_52837, py2_52838}; invoke(t103383, NM(187), SITE(68083), t103384, uint32_t(2)); }); });
(void)({ const Value t103385 = x_52843; ({ const Value t103386[] = {Value(sx_52850), Value(1.0)}; invoke(t103385, NM(188), SITE(68084), t103386, uint32_t(2)); }); });
(void)({ const Value t103387 = x_52843; ({ const Value t103388[] = {Value(1.0), Value(0.0), Value((-num(sl_52845))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103387, NM(1532), SITE(68085), t103388, uint32_t(6)); }); });
double p0_52852 = (truthy(al_52851) ? (less(al_52851, Value(0.0), 1) ? (-W9_52849) : 0.0) : ((-W9_52849) / 2.0));
(void)({ const Value t103389 = TX(241); set(x_52843, NM(325), t103389, SITE(68086)); t103389; });
(void)({ const double t103390 = th2_52848; set(x_52843, NM(290), Value(t103390), SITE(68087)); t103390; });
for (Walk t103391(listed({Value(0.0), Value(1.0)})); t103391.next();) { Value lit8_52853 = t103391.now();
{
Value col_52854 = (truthy(lit8_52853) ? on14_52840 : ghost2_52841);
if (!truthy(col_52854)) {
continue;
}
(void)({ const Value t103392 = col_52854; set(x_52843, NM(289), t103392, SITE(68088)); t103392; });
(void)({ const Value t103393 = x_52843; invoke(t103393, NM(119), SITE(68089), nullptr, uint32_t(0)); });
double p_52855 = p0_52852;
for (Walk t103394(s2_52836->v); t103394.next();) { Value ch2_52856 = t103394.now();
{
Value m3_52857 = ({ const Value t103395 = element(G.SEG_142, ch2_52856); !t103395.none() ? t103395 : Value(0.0); }); double t_52858 = (((-num(h4_52839)) / 2.0) + (th2_52848 / 2.0)); double b_52859 = ((num(h4_52839) / 2.0) - (th2_52848 / 2.0)); double l_52860 = (p_52855 + (th2_52848 / 2.0)); double r4_52861 = ((p_52855 + w_52846) - (th2_52848 / 2.0)); double e_52862 = (th2_52848 * 0.58); Value z_52863 = listed({listed({Value(l_52860), Value(t_52858), Value(r4_52861), Value(t_52858)}), listed({Value(r4_52861), Value(t_52858), Value(r4_52861), Value(0.0)}), listed({Value(r4_52861), Value(0.0), Value(r4_52861), Value(b_52859)}), listed({Value(l_52860), Value(b_52859), Value(r4_52861), Value(b_52859)}), listed({Value(l_52860), Value(0.0), Value(l_52860), Value(b_52859)}), listed({Value(l_52860), Value(t_52858), Value(l_52860), Value(0.0)}), listed({Value(l_52860), Value(0.0), Value(r4_52861), Value(0.0)})});
{ double i_52864 = 0.0;
for (; (i_52864 < 7.0); (i_52864 = (i_52864 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52857)) >> (u32(i_52864) & 31))) & i32(1.0))), lit8_52853)) {
{
const Value t103397 = listOf(element(z_52863, i_52864)); Value ax2_52865 = element(t103397, 0.0); Value ay2_52866 = element(t103397, 1.0); Value bx4_52867 = element(t103397, 2.0); Value by3_52868 = element(t103397, 3.0); double dx_52869 = (equal(ax2_52865, bx4_52867) ? 0.0 : e_52862); double dy_52870 = (equal(ay2_52866, by3_52868) ? 0.0 : e_52862);
(void)({ const Value t103398 = x_52843; ({ const Value t103399[] = {add(ax2_52865, Value(dx_52869)), add(ay2_52866, Value(dy_52870))}; invoke(t103398, NM(326), SITE(68090), t103399, uint32_t(2)); }); });
(void)({ const Value t103400 = x_52843; ({ const Value t103401[] = {Value((num(bx4_52867) - dx_52869)), Value((num(by3_52868) - dy_52870))}; invoke(t103400, NM(276), SITE(68091), t103401, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103402 = lit8_52853; !truthy(t103402) ? t103402 : Value(equal(ch2_52856, TX(17))); }))) {
{
(void)({ const Value t103403 = x_52843; ({ const Value t103404[] = {Value(((l_52860 + r4_52861) / 2.0)), Value((e_52862 * 0.6))}; invoke(t103403, NM(326), SITE(68092), t103404, uint32_t(2)); }); });
(void)({ const Value t103405 = x_52843; ({ const Value t103406[] = {Value((r4_52861 - (th2_52848 * 0.1))), Value((b_52859 + (th2_52848 / 2.0)))}; invoke(t103405, NM(276), SITE(68093), t103406, uint32_t(2)); }); });
}
}
(void)(p_52855 = (p_52855 + (w_52846 + g_52847)));
}
}
(void)({ const Value t103407 = x_52843; invoke(t103407, NM(291), SITE(68094), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52842, NM(2767), SITE(68095)))) {
(void)({ Value t103409; t103409 = ({ const Value t103410 = _Pen_52758->v; const Value t103411 = get(t103410, NM(742), SITE(68096)); if (t103411.none()) goto L103408; ({ const Value t103412[] = {x_52843, ({ const Value t103413 = s2_52836->v; invoke(t103413, NM(328), SITE(68097), nullptr, uint32_t(0)); }), Value((p0_52852 + (({ Value t103415 = lengthOf(s2_52836->v, SITE(68098)); (num(t103415) - num(lengthOf(({ const Value t103414 = s2_52836->v; invoke(t103414, NM(2768), SITE(68099), nullptr, uint32_t(0)); }), SITE(68100)))); }) * (w_52846 + g_52847)))), Value(((-num(h4_52839)) / 2.0)), Value(((num(lengthOf(({ const Value t103416 = s2_52836->v; invoke(t103416, NM(328), SITE(68101), nullptr, uint32_t(0)); }), SITE(68102))) * (w_52846 + g_52847)) - g_52847)), h4_52839}; call(t103411, t103410, t103412, uint32_t(6)); }); }); L103408: t103409; });
}
(void)({ const Value t103417 = x_52843; invoke(t103417, NM(40), SITE(68103), nullptr, uint32_t(0)); });
return undefined;
}
// function 4692
Value w7392(const Call& c) { (void)c;   const Value g_52973 = c.fn->held_()[0]; const Value s2_52972 = c.fn->held_()[1];  Value c2_52974 = c[0]; Value i_52975 = c[1]; 
return ({ const Value t103582 = g_52973; ({ const Value t103583[] = {Value((num(i_52975) / (num(lengthOf(s2_52972, SITE(68220))) - 1.0))), c2_52974}; invoke(t103582, NM(45), SITE(68221), t103583, uint32_t(2)); }); });
}
// crackle 4738
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53018 = c[0]; Value t_53019 = c[1]; Value w_53020 = c[2]; Value h4_53021 = c[3]; Value c2_53022 = c[4]; 
Value x_53023 = get(self, NM(7), SITE(68252));
Box* s2_53024 = box(Value(11.0));

(void)({ const Value t103633 = x_53023; invoke(t103633, NM(35), SITE(68253), nullptr, uint32_t(0)); });
(void)({ const Value t103634 = x_53023; invoke(t103634, NM(121), SITE(68254), nullptr, uint32_t(0)); });
(void)({ const Value t103635 = c2_53022; set(x_53023, NM(27), t103635, SITE(68255)); t103635; });
{ double i_53026 = 0.0;
for (; ({ double t103637 = i_53026; (t103637 < ((num(w_53020) * num(h4_53021)) / 9.0)); }); (i_53026 = (i_53026 + 1.0))) {
(void)({ const Value t103638 = x_53023; ({ const Value t103639[] = {add(l_53018, Value((f7402(s2_53024) * num(w_53020)))), add(t_53019, Value((f7402(s2_53024) * num(h4_53021)))), Value(0.7), Value(0.7)}; invoke(t103638, NM(46), SITE(68256), t103639, uint32_t(4)); }); });
} }
(void)({ const Value t103640 = x_53023; invoke(t103640, NM(40), SITE(68257), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 4936
Value w7425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53166 = c[0]; Value r4_53167 = c[1]; Value t103939 = c[2]; if (t103939.undef()) t103939 = Value(object()); Value o_53168 = t103939; 
(void)({ const Value t103940[] = {S44_53166, r4_53167, ({ Obj* t103941 = object(2); copyInto(t103941, o_53168); t103941->put(NM(186), ({ const Value t103943 = ({ const Value t103942 = get(o_53168, NM(186), SITE(68468)); truthy(t103942) ? t103942 : listed({TX(200), TX(200), TX(6157)}); }); ({ const Value t103944[] = {Value(function(w7426, "", 1, {self}, 2))}; invoke(t103943, NM(16), SITE(68469), t103944, uint32_t(1)); }); })); Value{t103941}; })}; call(superGet(HOMECLASS, NM(2747), false, self), self, t103940, uint32_t(3)); });
return undefined;
}
// live 5742
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value p_53523 = c[0]; Value S44_53524 = c[1]; Value D11_53525 = c[2]; Value v_53526 = c[3]; 
(void)({ const Value t105202 = p_53523; ({ const Value t105203[] = {get(v_53526, NM(38), SITE(69262)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t105204 = v_53526; ({ const Value t105205[] = {TX(6016), TX(6396)}; invoke(t105204, NM(190), SITE(69263), t105205, uint32_t(2)); }); }), ({ Obj* t105206 = object(2); copyInto(t105206, G.SANS_166); t105206->put(NM(1961), Value(17.0)); Value{t105206}; })}; invoke(t105202, NM(2746), SITE(69264), t105203, uint32_t(6)); }); });
(void)({ const Value t105207 = p_53523; ({ const Value t105208[] = {get(v_53526, NM(1114), SITE(69265)), Value((-21.0)), Value(49.8), Value(11.5), TX(6016), ({ Obj* t105209 = object(2); copyInto(t105209, G.SANS_166); t105209->put(NM(1961), Value(34.0)); Value{t105209}; })}; invoke(t105207, NM(2746), SITE(69266), t105208, uint32_t(6)); }); });
(void)({ const Value t105210 = p_53523; ({ const Value t105211[] = {get(v_53526, NM(2754), SITE(69267)), Value((-21.0)), Value(60.0), Value(6.0), TX(6394), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105210, NM(39), SITE(69268), t105211, uint32_t(6)); }); });
(void)({ const Value t105212 = p_53523; ({ const Value t105213[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105214[] = {get(v_53526, NM(174), SITE(69269))}; call(G.oilP_154, undefined, t105214, uint32_t(1)); }), TX(5707)}; invoke(t105212, NM(2752), SITE(69270), t105213, uint32_t(7)); }); });
(void)({ const Value t105215 = p_53523; ({ const Value t105216[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105217[] = {get(v_53526, NM(174), SITE(69271))}; call(G.water_156, undefined, t105217, uint32_t(1)); }), TX(5707)}; invoke(t105215, NM(2752), SITE(69272), t105216, uint32_t(7)); }); });
(void)({ const Value t105218 = p_53523; ({ const Value t105219[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105220[] = {get(v_53526, NM(174), SITE(69273)), D11_53525}; call(G.fuel_157, undefined, t105220, uint32_t(2)); }), TX(5707)}; invoke(t105218, NM(2752), SITE(69274), t105219, uint32_t(7)); }); });
(void)({ const Value t105221 = p_53523; ({ const Value t105222[] = {Value((-36.0)), Value(0.0), ({ const Value t105223 = p_53523; ({ const Value t105224[] = {S44_53524, get(v_53526, NM(0), SITE(69275))}; invoke(t105223, NM(1506), SITE(69276), t105224, uint32_t(2)); }); }), TX(5565), Value(66.0), Value(5.4), TX(6397), Value(16.0)}; invoke(t105221, NM(1516), SITE(69277), t105222, uint32_t(8)); }); });
(void)({ const Value t105225 = p_53523; ({ const Value t105226[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6044)}; invoke(t105225, NM(349), SITE(69278), t105226, uint32_t(4)); }); });
(void)({ const Value t105227 = p_53523; ({ const Value t105228[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5886)}; invoke(t105227, NM(48), SITE(69279), t105228, uint32_t(5)); }); });
return undefined;
}
// back 6449
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53847 = c[0]; Value S44_53848 = c[1]; Value D11_53849 = c[2]; 
(void)({ const Value t106202 = p_53847; ({ const Value t106203[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6571), TX(6572), Value(1.4)}; invoke(t106202, NM(581), SITE(69901), t106203, uint32_t(5)); }); });
(void)({ const Value t106204 = p_53847; ({ const Value t106205[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6573), TX(6574)}; invoke(t106204, NM(476), SITE(69902), t106205, uint32_t(7)); }); });
(void)({ const Value t106206 = p_53847; ({ const Value t106207[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t106208 = p_53847; ({ const Value t106209[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6575), TX(6576)}; invoke(t106208, NM(335), SITE(69903), t106209, uint32_t(6)); }); }), TX(4364)}; invoke(t106206, NM(581), SITE(69904), t106207, uint32_t(4)); }); });
(void)({ const Value t106210 = get(p_53847, NM(7), SITE(69905)); invoke(t106210, NM(35), SITE(69906), nullptr, uint32_t(0)); });
(void)({ const Value t106211 = get(p_53847, NM(7), SITE(69907)); invoke(t106211, NM(121), SITE(69908), nullptr, uint32_t(0)); });
for (Walk t106212(listed({Value((-1.0)), Value(1.0)})); t106212.next();) { Value m3_53852 = t106212.now();
(void)({ const Value t106213 = p_53847; ({ const Value t106214[] = {TX(6577), Value(1.4), Value((num(m3_53852) * 12.0)), Value((-32.0)), Value((num(m3_53852) * 66.0)), Value(92.0)}; invoke(t106213, NM(49), SITE(69909), t106214, uint32_t(6)); }); });
}
(void)({ const Value t106215 = p_53847; ({ const Value t106216[] = {TX(6578), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t106215, NM(49), SITE(69910), t106216, uint32_t(6)); }); });
(void)({ const Value t106217 = get(p_53847, NM(7), SITE(69911)); invoke(t106217, NM(40), SITE(69912), nullptr, uint32_t(0)); });
(void)({ const Value t106218[] = {Value(26.0), Value(function(w7567, "", 2, {p_53847, S44_53848, self}, 2))}; call(G.rowOf_175, undefined, t106218, uint32_t(2)); });
(void)({ const Value t106219[] = {Value(14.0), Value(function(w7568, "", 2, {p_53847, self}, 2))}; call(G.rowOf_175, undefined, t106219, uint32_t(2)); });
double n3_53850 = ({ Value t106220 = get(S44_53848, NM(130), SITE(69913)); (num(t106220) / num(get(S44_53848, NM(2769), SITE(69914)))); }); double e_53851 = Jmax(num(({ const Value t106221 = p_53847; ({ const Value t106222[] = {S44_53848, Value((108.0 / n3_53850)), Value(9.0), Value(0.75)}; invoke(t106221, NM(597), SITE(69915), t106222, uint32_t(4)); }); })), 1.0);
{ double i_53857 = 0.0;
for (; (i_53857 <= n3_53850); (void)(i_53857 = (i_53857 + e_53851))) {
(void)({ const Value t106224 = p_53847; ({ const Value t106225[] = {Value(({ double t106227 = ({ double t106226 = i_53857; (t106226 * num(get(S44_53848, NM(2769), SITE(69916)))); }); (t106227 / num(get(S44_53848, NM(2749), SITE(69917)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53857 / n3_53850)))) - 13.0)), Value((79.0 - (98.0 * (i_53857 / n3_53850)))), Value(9.0), (({ double t106229 = ({ double t106228 = i_53857; (t106228 * num(get(S44_53848, NM(2769), SITE(69918)))); }); less(Value(t106229), get(S44_53848, NM(24), SITE(69919)), 3); }) ? TX(6579) : TX(6580)), ({ Obj* t106230 = object(2); copyInto(t106230, G.SQUARE_169); t106230->put(NM(265), Value(1.0)); Value{t106230}; })}; invoke(t106224, NM(2746), SITE(69920), t106225, uint32_t(6)); }); });
} }
(void)({ const Value t106231 = p_53847; ({ const Value t106232[] = {({ const Value t106233[] = {D11_53849}; call(G.two_160, undefined, t106233, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6581), made(SHAPE(1301), {Value(32.0)})}; invoke(t106231, NM(440), SITE(69921), t106232, uint32_t(6)); }); });
return undefined;
}
// pos 6827
Value w7614(const Call& c) { (void)c; Value self = c.self;    Value S44_54037 = c[0]; Value r4_54038 = c[1]; Value now4_54039 = c[2]; 
const Value t106771 = listOf(({ const Value t106769 = self; ({ const Value t106770[] = {S44_54037, r4_54038, now4_54039}; invoke(t106769, NM(876), SITE(70295), t106770, uint32_t(3)); }); })); Value a2_54040 = element(t106771, 0.0); Value x_54041 = element(t106771, 1.0);
return ((std::fabs(num(a2_54040)) > 0.95) ? null : listed({x_54041, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 8003
Value w7730(const Call& c) { (void)c;     Value c2_54621 = c[0]; 
return Value(({ Value t108034 = get(c2_54621, NM(7), SITE(71544)); (num(t108034) - num(f7729(c2_54621))); }));
}
// r1 8580
Value w7803(const Call& c) { (void)c;     Value v_55017 = c[0]; 
return Value((Jround((num(v_55017) * 10.0)) / 10.0));
}
// function 8641
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55036 = c[0]; 
return ({ const Value t109089 = self; ({ const Value t109090[] = {TX(6813), Value(toStr(({ const Value t109094 = ({ Value t109092; t109092 = ({ const Value t109093 = get(e_55036, NM(2835), SITE(72591)); if (t109093.none()) goto L109091; get(t109093, NM(1617), SITE(72592)); }); L109091: t109092; }); truthy(t109094) ? t109094 : get(e_55036, NM(2835), SITE(72593)); })))}; invoke(t109089, NM(2831), SITE(72594), t109090, uint32_t(2)); }); });
}
// mark 8717
Value w7829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55055 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72669)))) {
return undefined;
}
Value t_55056 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_55057 = (num(t_55056) - num(get(self, NM(2836), SITE(72670))));
(void)({ const Value t109171 = t_55056; set(self, NM(2836), t109171, SITE(72671)); t109171; });
(void)({ Value t109174 = get(self, NM(124), SITE(72673)); ({ const Value t109173 = add(({ const Value t109172 = element(get(self, NM(124), SITE(72672)), k_55055); truthy(t109172) ? t109172 : Value(0.0); }), Value(d_55057)); put(t109174, k_55055, t109173); t109173; }); });
return undefined;
}
// tick 8853
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55111 = c[0]; 
if (((equal(get(self, NM(174), SITE(72885)), null) || ((num(ts_55111) - num(get(self, NM(1290), SITE(72886)))) > 250.0)) || less(ts_55111, get(self, NM(1290), SITE(72887)), 0))) {
{
(void)({ const double t109383 = ((equal(get(self, NM(174), SITE(72889)), null) || less(ts_55111, get(self, NM(1290), SITE(72890)), 0)) ? 0.0 : (num(ts_55111) - num(get(self, NM(1290), SITE(72888))))); set(self, NM(2647), Value(t109383), SITE(72891)); t109383; });
(void)({ const Value t109385 = ({ const Value t109384 = ts_55111; set(self, NM(1290), t109384, SITE(72892)); t109384; }); set(self, NM(174), t109385, SITE(72893)); t109385; });
return get(self, NM(174), SITE(72894));
}
}
double d_55112 = (num(ts_55111) - num(get(self, NM(1290), SITE(72895))));
(void)({ const Value t109386 = ts_55111; set(self, NM(1290), t109386, SITE(72896)); t109386; });
Value P15_55113 = get(self, NM(876), SITE(72897));
if (!truthy(P15_55113)) {
{
(void)(P15_55113 = ({ const Value t109389 = ({ const Value t109387 = self; ({ const Value t109388[] = {Value(d_55112)}; invoke(t109387, NM(2111), SITE(72898), t109388, uint32_t(1)); }); }); set(self, NM(876), t109389, SITE(72899)); t109389; }));
if (!truthy(P15_55113)) {
{
double to3_55117 = Jmax(num(ts_55111), num(get(self, NM(174), SITE(72900))));
(void)({ const double t109390 = (to3_55117 - num(get(self, NM(174), SITE(72901)))); set(self, NM(2647), Value(t109390), SITE(72902)); t109390; });
return Value(({ const double t109391 = to3_55117; set(self, NM(174), Value(t109391), SITE(72903)); t109391; }));
}
}
}
}
double n3_55114 = Jround((d_55112 / num(P15_55113)));
if (((n3_55114 < 1.0) || ({ double t109393 = std::fabs((d_55112 - ({ double t109392 = n3_55114; (t109392 * num(P15_55113)); }))); (t109393 > ((0.22 * num(P15_55113)) + 0.6)); }))) {
{
({ const Value t109394 = self; const Value t109396 = get(t109394, NM(802), SITE(72904)); const double t109397 = (num(t109396) + 1.0); set(t109394, NM(802), Value(t109397), SITE(72905)); t109397; });
if (less(get(self, NM(802), SITE(72906)), Value(6.0), 1)) {
{
(void)({ const double t109398 = 0.0; set(self, NM(876), Value(t109398), SITE(72907)); t109398; });
(void)({ const Value t109399 = Value(array()); set(self, NM(177), t109399, SITE(72908)); t109399; });
(void)({ const double t109400 = 0.0; set(self, NM(802), Value(t109400), SITE(72909)); t109400; });
}
}
(void)(n3_55114 = Jmax(1.0, n3_55114));
}
} else {
{
(void)({ const double t109401 = Jmax(0.0, (num(get(self, NM(802), SITE(72910))) - 0.5)); set(self, NM(802), Value(t109401), SITE(72911)); t109401; });
(void)({ const Value t109402 = self; const Value t109404 = get(t109402, NM(876), SITE(72912)); const Value t109405 = add(t109404, Value(({ double t109407 = (({ double t109406 = (d_55112 / n3_55114); (t109406 - num(P15_55113)); }) * 0.03); (t109407 / n3_55114); }))); set(t109402, NM(876), t109405, SITE(72913)); t109405; });
}
}
Value to2_55115 = ({ Value t109409 = get(self, NM(174), SITE(72914)); add(t109409, Value(({ double t109408 = n3_55114; (t109408 * num(P15_55113)); }))); }); double e_55116 = (num(ts_55111) - num(to2_55115));
if ((std::fabs(e_55116) > Jmax(6.0, (0.8 * num(P15_55113))))) {
(void)(to2_55115 = ts_55111);
} else {
(void)(to2_55115 = add(to2_55115, Value((e_55116 * 0.06))));
}
(void)({ const double t109411 = Jmax(0.0, ({ Value t109410 = to2_55115; (num(t109410) - num(get(self, NM(174), SITE(72915)))); })); set(self, NM(2647), Value(t109411), SITE(72916)); t109411; });
return ({ const Value t109412 = to2_55115; set(self, NM(174), t109412, SITE(72917)); t109412; });
}
// function 8950
Value w7861(const Call& c) { (void)c;     Value a2_55150 = c[0]; const Value t109498 = listOf(c[1]); Value v_55151 = element(t109498, 1.0); Value g_55152 = element(t109498, 2.0); 
return add(a2_55150, Value((num(v_55151) * num(g_55152))));
}
// spring 9688
Value w7910(const Call& c) { (void)c;     Value q2_55336 = c[0]; Value to2_55337 = c[1]; Value w_55338 = c[2]; Value dt_55339 = c[3]; 
double e_55340 = std::exp(((-num(w_55338)) * num(dt_55339))); double d_55341 = (num(get(q2_55336, NM(7), SITE(73131))) - num(to2_55337)); double j_55342 = (num(({ Value t109799 = get(q2_55336, NM(296), SITE(73132)); add(t109799, Value((num(w_55338) * d_55341))); })) * num(dt_55339));
(void)({ const double t109801 = (({ Value t109800 = get(q2_55336, NM(296), SITE(73133)); (num(t109800) - (num(w_55338) * j_55342)); }) * e_55340); set(q2_55336, NM(296), Value(t109801), SITE(73134)); t109801; });
(void)({ const Value t109802 = add(to2_55337, Value(((d_55341 + j_55342) * e_55340))); set(q2_55336, NM(7), t109802, SITE(73135)); t109802; });
return undefined;
}
// first 10592
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value i_55890 = c[0]; 
return ({ const Value t110894 = element(G.FIRST_379, i_55890); !t110894.none() ? t110894 : Value(0.0); });
}
// function 10649
Value w7994(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55919 = c.fn->held_()[0]; const Value l_55921 = c.fn->held_()[1];  Value q2_55922 = c[0]; 
return Value((!equal(q2_55922, o_55919) && equal(({ const Value t110927[] = {q2_55922}; call(G.carried_394, undefined, t110927, uint32_t(1)); }), l_55921)));
}
// bars 10693
Value w8007(const Call& c) { (void)c;     Value P15_55971 = c[0]; Value w_55972 = c[1]; Value h4_55973 = c[2]; Value n3_55974 = c[3]; 
{ double e_55975 = 0.0;
for (; less(Value(e_55975), n3_55974, 2); (e_55975 = (e_55975 + 1.0))) {
(void)({ const Value t110985 = P15_55971; ({ const Value t110986[] = {glue({TX(89), Value(((num(w_55972) * e_55975) / num(n3_55974))), TX(6905), Value(((num(w_55972) * e_55975) / num(n3_55974))), TX(1), add(h4_55973, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110985, NM(117), SITE(73985), t110986, uint32_t(4)); }); });
} }
for (Walk t110987(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t110987.next();) { Value y_55976 = t110987.now();
(void)({ const Value t110988 = P15_55971; ({ const Value t110989[] = {glue({TX(6906), Value((num(h4_55973) * num(y_55976))), TX(69), add(w_55972, Value(3.0)), TX(1), Value((num(h4_55973) * num(y_55976)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110988, NM(117), SITE(73986), t110989, uint32_t(4)); }); });
}
return undefined;
}
// flat 11030
Value w8032(const Call& c) { (void)c;     Value K2_56078 = c[0]; Value l_56079 = c[1]; Value k_56080 = c[2]; Value n3_56081 = c[3]; 
return ({ const Value t111124 = K2_56078; ({ const Value t111125[] = {l_56079, k_56080, n3_56081}; invoke(t111124, NM(1268), SITE(74045), t111125, uint32_t(3)); }); });
}
// both 11039
Value w8036(const Call& c) { (void)c;     Value f3_56106 = c[0]; 
(void)({ const Value t111139[] = {Value(1.0)}; call(f3_56106, undefined, t111139, uint32_t(1)); });
(void)({ const Value t111140[] = {Value((-1.0))}; call(f3_56106, undefined, t111140, uint32_t(1)); });
return undefined;
}
// front 11253
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56217 = c[0]; 
(void)({ const Value t111418[] = {P15_56217, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111418, uint32_t(3)); });
return undefined;
}
// function 11277
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56218 = c.fn->held_()[0];  Value s2_56223 = c[0]; 
(void)({ const Value t111468[] = {K2_56218, Value((-66.0)), Value(30.0), Value((num(s2_56223) * 66.0)), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111468, uint32_t(6)); });
(void)({ const Value t111469[] = {K2_56218, listed({Value(40.0), Value(48.0), Value((num(s2_56223) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111469, uint32_t(5)); });
return undefined;
}
// nose 12483
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56515 = c[0]; 
(void)({ const Value t112575 = P15_56515; ({ const Value t112576[] = {({ const Value t112577[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112577, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112575, NM(116), SITE(74453), t112576, uint32_t(3)); }); });
(void)({ Value t112578 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56515, t112578, made(SHAPE(1417), {Value(0.0)})); });
(void)({ const Value t112579 = P15_56515; ({ const Value t112580[] = {TX(7011), Value(2.6), TX(70), Value(1.0)}; invoke(t112579, NM(117), SITE(74454), t112580, uint32_t(4)); }); });
(void)({ const Value t112581[] = {P15_56515, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112581, uint32_t(3)); });
(void)({ const Value t112582 = P15_56515; ({ const Value t112583[] = {TX(7012), Value(0.7), TX(123), Value(0.7)}; invoke(t112582, NM(117), SITE(74455), t112583, uint32_t(4)); }); });
Value d_56516 = ({ const Value t112584[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112584, uint32_t(7)); });
(void)({ const Value t112585[] = {P15_56515, d_56516, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112585, uint32_t(4)); });
(void)({ const Value t112586[] = {P15_56515, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112586, uint32_t(9)); });
(void)({ const Value t112587 = P15_56515; ({ const Value t112588[] = {d_56516, Value(1.6), TX(116), Value(0.8)}; invoke(t112587, NM(117), SITE(74456), t112588, uint32_t(4)); }); });
for (Walk t112589(listed({Value(82.0), Value(102.0)})); t112589.next();) { Value x_56517 = t112589.now();
{
(void)({ const Value t112590 = P15_56515; ({ const Value t112591[] = {TX(117), ({ const Value t112592[] = {Value((num(x_56517) - 8.0)), Value(98.0), add(x_56517, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112592, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112590, NM(133), SITE(74457), t112591, uint32_t(3)); }); });
(void)({ const Value t112593 = P15_56515; ({ const Value t112594[] = {({ const Value t112595[] = {Value((num(x_56517) - 8.0)), Value(98.0), add(x_56517, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112595, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112593, NM(128), SITE(74458), t112594, uint32_t(4)); }); });
}
}
(void)({ const Value t112596 = P15_56515; ({ const Value t112597[] = {TX(143), ({ const Value t112598[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112598, uint32_t(5)); })}; invoke(t112596, NM(133), SITE(74459), t112597, uint32_t(2)); }); });
(void)({ const Value t112599 = P15_56515; ({ const Value t112600[] = {({ const Value t112601[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112601, uint32_t(5)); }), TX(119)}; invoke(t112599, NM(129), SITE(74460), t112600, uint32_t(2)); }); });
(void)({ const Value t112602[] = {P15_56515, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7256, undefined, t112602, uint32_t(7)); });
(void)({ const Value t112603 = P15_56515; ({ const Value t112604[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112603, NM(136), SITE(74461), t112604, uint32_t(4)); }); });
for (Walk t112605(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112605.next();) { Value x_56518 = t112605.now();
(void)({ const Value t112606 = P15_56515; ({ const Value t112607[] = {({ const Value t112608[] = {Value((num(x_56518) - 3.0)), Value(352.0), add(x_56518, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112608, uint32_t(5)); }), TX(149)}; invoke(t112606, NM(116), SITE(74462), t112607, uint32_t(2)); }); });
}
(void)({ const Value t112609 = P15_56515; ({ const Value t112610[] = {({ const Value t112611[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112611, uint32_t(5)); }), TX(149)}; invoke(t112609, NM(129), SITE(74463), t112610, uint32_t(2)); }); });
return undefined;
}
// function 12644
Value w8180(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56535 = c.fn->held_()[0];   
return ({ const Value t112843 = P15_56535; ({ const Value t112844[] = {({ const Value t112845[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112845, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112843, NM(116), SITE(74530), t112844, uint32_t(3)); }); });
}
// back 13554
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56685 = c[0]; 
(void)f117(P15_56685, 121.0, 122.0, 392.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113784[] = {P15_56685, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113784, uint32_t(4)); });
(void)f118(P15_56685, 118.0, undefined);
(void)({ const Value t113785[] = {P15_56685, Value(128.0)}; call(G.sheets_522, undefined, t113785, uint32_t(2)); });
(void)({ const Value t113786[] = {P15_56685, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113786, uint32_t(3)); });
return undefined;
}
// q2 17248
Value f8499(Value t_57467, Value k_57465) { Globals& G = *now_; 
return ({ const Value t118850[] = {({ const Value t118855 = ({ const Value t118853 = ({ const Value t118851 = t_57467; ({ const Value t118852[] = {TX(67)}; invoke(t118851, NM(20), SITE(76501), t118852, uint32_t(1)); }); }); ({ const Value t118854[] = {Value(function(w8500, "", 1, {k_57465}, 2))}; invoke(t118853, NM(16), SITE(76502), t118854, uint32_t(1)); }); }); ({ const Value t118856[] = {TX(67)}; invoke(t118855, NM(17), SITE(76503), t118856, uint32_t(1)); }); })}; call(G.s_576, undefined, t118850, uint32_t(1)); });
}
// rear 17277
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57472 = c[0]; 
(void)({ const Value t118866 = P15_57472; ({ const Value t118867[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118866, NM(150), SITE(76509), t118867, uint32_t(3)); }); });
(void)({ const Value t118868 = P15_57472; ({ const Value t118869[] = {({ const Value t118870[] = {TX(7745)}; call(G.m_577, undefined, t118870, uint32_t(1)); }), TX(70)}; invoke(t118868, NM(116), SITE(76510), t118869, uint32_t(2)); }); });
Value Q6_57473 = ({ const Value t118871[] = {G.S7_587, TX(7746)}; call(G.hull_578, undefined, t118871, uint32_t(2)); });
(void)({ const Value t118872 = P15_57472; ({ const Value t118873[] = {Q6_57473}; invoke(t118872, NM(116), SITE(76511), t118873, uint32_t(1)); }); });
(void)({ const Value t118874[] = {P15_57472, Q6_57473, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118874, uint32_t(6)); });
(void)({ const Value t118875 = P15_57472; ({ const Value t118876[] = {({ const Value t118877[] = {TX(7747)}; call(G.m_577, undefined, t118877, uint32_t(1)); }), TX(70)}; invoke(t118875, NM(116), SITE(76512), t118876, uint32_t(2)); }); });
(void)({ const Value t118878 = P15_57472; ({ const Value t118879[] = {({ const Value t118880[] = {TX(7748)}; call(G.m_577, undefined, t118880, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118878, NM(127), SITE(76513), t118879, uint32_t(4)); }); });
{ double y_57476 = 102.4;
for (; (y_57476 < 120.0); (void)(y_57476 = (y_57476 + 1.6))) {
(void)({ const Value t118882 = P15_57472; ({ const Value t118883[] = {glue({TX(89), Value((-(50.0 - ((y_57476 - 101.0) * 0.5)))), TX(1), Value(y_57476), TX(7340), Value((50.0 - ((y_57476 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118882, NM(117), SITE(76514), t118883, uint32_t(4)); }); });
} }
(void)({ const Value t118884 = P15_57472; ({ const Value t118885[] = {({ const Value t118886[] = {TX(7749)}; call(G.s_576, undefined, t118886, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118884, NM(135), SITE(76515), t118885, uint32_t(4)); }); });
(void)({ const Value t118887 = P15_57472; ({ const Value t118888[] = {({ const Value t118889[] = {TX(7750)}; call(G.s_576, undefined, t118889, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118887, NM(135), SITE(76516), t118888, uint32_t(4)); }); });
(void)({ const Value t118890 = P15_57472; ({ const Value t118891[] = {TX(7751), Value(1.5), TX(70)}; invoke(t118890, NM(117), SITE(76517), t118891, uint32_t(3)); }); });
(void)({ const Value t118892 = P15_57472; ({ const Value t118893[] = {TX(7752), Value(0.8), TX(70)}; invoke(t118892, NM(117), SITE(76518), t118893, uint32_t(3)); }); });
(void)({ const Value t118894 = P15_57472; ({ const Value t118895[] = {TX(7753), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118894, NM(117), SITE(76519), t118895, uint32_t(3)); }); });
Value K2_57474 = ({ const Value t118896[] = {TX(7754)}; call(G.m_577, undefined, t118896, uint32_t(1)); });
(void)({ const Value t118897 = P15_57472; ({ const Value t118898[] = {K2_57474, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118897, NM(127), SITE(76520), t118898, uint32_t(4)); }); });
(void)({ const Value t118899 = P15_57472; ({ const Value t118900[] = {({ const Value t118901[] = {TX(7755)}; call(G.s_576, undefined, t118901, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118899, NM(128), SITE(76521), t118900, uint32_t(4)); }); });
(void)({ const Value t118902 = P15_57472; ({ const Value t118903[] = {TX(7756), Value(0.5), TX(123), Value(0.85)}; invoke(t118902, NM(117), SITE(76522), t118903, uint32_t(4)); }); });
(void)({ const Value t118904 = P15_57472; ({ const Value t118905[] = {({ const Value t118906[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118906, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118904, NM(116), SITE(76523), t118905, uint32_t(2)); }); });
(void)({ const Value t118907 = P15_57472; ({ const Value t118908[] = {TX(287), ({ const Value t118909[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118909, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118907, NM(133), SITE(76524), t118908, uint32_t(3)); }); });
{ double x_57477 = (-18.0);
for (; (x_57477 < 19.0); (void)(x_57477 = (x_57477 + 1.8))) {
(void)({ const Value t118911 = P15_57472; ({ const Value t118912[] = {glue({TX(89), Value(x_57477), TX(7757)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118911, NM(117), SITE(76525), t118912, uint32_t(4)); }); });
} }
Value L5_57475 = ({ const Value t118913[] = {TX(7758)}; call(G.s_576, undefined, t118913, uint32_t(1)); });
(void)({ const Value t118914 = P15_57472; ({ const Value t118915[] = {L5_57475, TX(70)}; invoke(t118914, NM(129), SITE(76526), t118915, uint32_t(2)); }); });
(void)({ const Value t118916 = P15_57472; ({ const Value t118917[] = {L5_57475, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t118916, NM(135), SITE(76527), t118917, uint32_t(4)); }); });
(void)({ const Value t118918 = P15_57472; ({ const Value t118919[] = {L5_57475, Value(0.7), TX(70), Value(0.95)}; invoke(t118918, NM(128), SITE(76528), t118919, uint32_t(4)); }); });
(void)({ const Value t118920 = P15_57472; ({ const Value t118921[] = {TX(143), ({ const Value t118922[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t118922, uint32_t(3)); })}; invoke(t118920, NM(133), SITE(76529), t118921, uint32_t(2)); }); });
(void)({ const Value t118923 = P15_57472; ({ const Value t118924[] = {TX(60), ({ const Value t118925[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t118925, uint32_t(3)); })}; invoke(t118923, NM(133), SITE(76530), t118924, uint32_t(2)); }); });
(void)({ const Value t118926 = P15_57472; ({ const Value t118927[] = {TX(60), ({ const Value t118928[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t118928, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t118926, NM(133), SITE(76531), t118927, uint32_t(3)); }); });
(void)({ const Value t118929 = P15_57472; ({ const Value t118930[] = {TX(144), ({ const Value t118931[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t118931, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t118929, NM(133), SITE(76532), t118930, uint32_t(3)); }); });
(void)({ const Value t118932 = P15_57472; ({ const Value t118933[] = {({ const Value t118934[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t118934, uint32_t(3)); }), Value(0.8), TX(6946), Value(0.8)}; invoke(t118932, NM(128), SITE(76533), t118933, uint32_t(4)); }); });
for (Walk t118935(listed({Value(57.2), Value(36.4), Value(25.8)})); t118935.next();) { Value x_57478 = t118935.now();
{ double i_57479 = (-3.0);
for (; (i_57479 < 4.0); (i_57479 = (i_57479 + 1.0))) {
{
double h4_57480 = std::sqrt((20.0 - (({ double t118937 = i_57479; (t118937 * i_57479); }) * 1.44)));
(void)({ const Value t118938 = P15_57472; ({ const Value t118939[] = {glue({TX(89), add(x_57478, Value((i_57479 * 1.2))), TX(1), Value((81.2 - (h4_57480 * 0.8))), TX(7683), Value((81.2 + (h4_57480 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t118938, NM(128), SITE(76534), t118939, uint32_t(4)); }); });
}
} }
}
for (Walk t118940(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t118940.next();) { Value x_57481 = t118940.now();
(void)({ const Value t118941 = P15_57472; ({ const Value t118942[] = {({ const Value t118943[] = {x_57481, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t118943, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t118941, NM(128), SITE(76535), t118942, uint32_t(4)); }); });
}
(void)({ const Value t118944 = P15_57472; ({ const Value t118945[] = {({ const Value t118946[] = {TX(7759)}; call(G.s_576, undefined, t118946, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118944, NM(128), SITE(76536), t118945, uint32_t(4)); }); });
(void)({ const Value t118947 = P15_57472; ({ const Value t118948[] = {({ const Value t118949[] = {TX(7760)}; call(G.s_576, undefined, t118949, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118947, NM(135), SITE(76537), t118948, uint32_t(4)); }); });
(void)({ const Value t118950 = P15_57472; ({ const Value t118951[] = {({ const Value t118952[] = {TX(7761)}; call(G.s_576, undefined, t118952, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t118950, NM(128), SITE(76538), t118951, uint32_t(4)); }); });
(void)({ const Value t118953[] = {P15_57472, Q6_57473, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118953, uint32_t(6)); });
(void)({ const Value t118954 = P15_57472; ({ const Value t118955[] = {({ const Value t118956[] = {TX(7762)}; call(G.m_577, undefined, t118956, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t118954, NM(127), SITE(76539), t118955, uint32_t(4)); }); });
(void)({ const Value t118957 = P15_57472; ({ const Value t118958[] = {({ const Value t118959[] = {TX(7763)}; call(G.s_576, undefined, t118959, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t118957, NM(135), SITE(76540), t118958, uint32_t(4)); }); });
(void)({ const Value t118960 = P15_57472; ({ const Value t118961[] = {({ const Value t118962[] = {TX(7764)}; call(G.m_577, undefined, t118962, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118960, NM(127), SITE(76541), t118961, uint32_t(4)); }); });
(void)({ const Value t118963 = P15_57472; ({ const Value t118964[] = {({ const Value t118965[] = {TX(7765)}; call(G.s_576, undefined, t118965, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118963, NM(117), SITE(76542), t118964, uint32_t(4)); }); });
(void)({ const Value t118966 = P15_57472; ({ const Value t118967[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t118966, NM(136), SITE(76543), t118967, uint32_t(4)); }); });
(void)({ const Value t118968[] = {P15_57472, Q6_57473, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118968, uint32_t(6)); });
(void)({ const Value t118969 = P15_57472; ({ const Value t118970[] = {({ const Value t118971[] = {TX(7766)}; call(G.s_576, undefined, t118971, uint32_t(1)); }), TX(70)}; invoke(t118969, NM(116), SITE(76544), t118970, uint32_t(2)); }); });
(void)({ const Value t118972 = P15_57472; ({ const Value t118973[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t118972, NM(153), SITE(76545), t118973, uint32_t(5)); }); });
(void)({ const Value t118974 = P15_57472; ({ const Value t118975[] = {({ const Value t118976[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t118976, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t118974, NM(117), SITE(76546), t118975, uint32_t(4)); }); });
if (!truthy(get(get(P15_57472, NM(171), SITE(76547)), NM(1189), SITE(76548)))) {
{
Value W9_57482 = ({ const Value t118977[] = {TX(7767)}; call(G.m_577, undefined, t118977, uint32_t(1)); });
(void)({ const Value t118978 = P15_57472; ({ const Value t118979[] = {W9_57482}; invoke(t118978, NM(116), SITE(76549), t118979, uint32_t(1)); }); });
(void)({ const Value t118980 = P15_57472; ({ const Value t118981[] = {W9_57482, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118980, NM(127), SITE(76550), t118981, uint32_t(4)); }); });
(void)({ const Value t118982 = P15_57472; ({ const Value t118983[] = {W9_57482, Value(0.4), TX(123), Value(0.75)}; invoke(t118982, NM(117), SITE(76551), t118983, uint32_t(4)); }); });
(void)({ const Value t118984 = P15_57472; ({ const Value t118985[] = {({ const Value t118986[] = {TX(7768)}; call(G.s_576, undefined, t118986, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118984, NM(128), SITE(76552), t118985, uint32_t(4)); }); });
(void)({ const Value t118987 = P15_57472; ({ const Value t118988[] = {TX(7769), Value(0.3), TX(123), Value(0.5)}; invoke(t118987, NM(128), SITE(76553), t118988, uint32_t(4)); }); });
}
}
return undefined;
}
// front 17526
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57520 = c[0]; 
Value B14_57521 = ({ const Value t119390[] = {G.S1_588, TX(7825)}; call(G.hull_578, undefined, t119390, uint32_t(2)); }); Value Q6_57522 = ({ const Value t119391[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119391, uint32_t(5)); });
(void)({ const Value t119392 = P15_57520; ({ const Value t119393[] = {Q6_57522, TX(154)}; invoke(t119392, NM(129), SITE(76694), t119393, uint32_t(2)); }); });
(void)({ const Value t119394 = P15_57520; ({ const Value t119395[] = {Q6_57522, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119394, NM(135), SITE(76695), t119395, uint32_t(4)); }); });
(void)({ const Value t119396 = P15_57520; ({ const Value t119397[] = {({ const Value t119398[] = {TX(7844)}; call(G.m_577, undefined, t119398, uint32_t(1)); }), TX(70)}; invoke(t119396, NM(116), SITE(76696), t119397, uint32_t(2)); }); });
(void)({ const Value t119399 = P15_57520; ({ const Value t119400[] = {B14_57521}; invoke(t119399, NM(116), SITE(76697), t119400, uint32_t(1)); }); });
(void)({ const Value t119401[] = {P15_57520, B14_57521, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119401, uint32_t(6)); });
Value G23_57523 = ({ const Value t119402[] = {TX(7845)}; call(G.m_577, undefined, t119402, uint32_t(1)); });
(void)({ const Value t119403 = P15_57520; ({ const Value t119404[] = {G23_57523, TX(70)}; invoke(t119403, NM(116), SITE(76698), t119404, uint32_t(2)); }); });
(void)({ const Value t119405 = P15_57520; ({ const Value t119406[] = {({ const Value t119407[] = {TX(7846)}; call(G.m_577, undefined, t119407, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119405, NM(127), SITE(76699), t119406, uint32_t(4)); }); });
(void)({ const Value t119408 = P15_57520; ({ const Value t119409[] = {G23_57523, Value(0.4), TX(123), Value(0.6)}; invoke(t119408, NM(117), SITE(76700), t119409, uint32_t(4)); }); });
(void)({ const Value t119410 = P15_57520; ({ const Value t119411[] = {({ const Value t119412[] = {TX(7847)}; call(G.s_576, undefined, t119412, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119410, NM(135), SITE(76701), t119411, uint32_t(4)); }); });
Value F6_57524 = ({ const Value t119413[] = {TX(7848)}; call(G.m_577, undefined, t119413, uint32_t(1)); });
(void)({ const Value t119414 = P15_57520; ({ const Value t119415[] = {F6_57524, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119414, NM(116), SITE(76702), t119415, uint32_t(2)); }); });
(void)({ const Value t119416 = P15_57520; ({ const Value t119417[] = {F6_57524, Value(0.5), TX(123), Value(0.8)}; invoke(t119416, NM(117), SITE(76703), t119417, uint32_t(4)); }); });
(void)({ const Value t119418 = P15_57520; ({ const Value t119419[] = {({ const Value t119420[] = {TX(7849)}; call(G.s_576, undefined, t119420, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119418, NM(128), SITE(76704), t119419, uint32_t(4)); }); });
(void)({ const Value t119421 = P15_57520; ({ const Value t119422[] = {({ const Value t119423[] = {TX(7850)}; call(G.m_577, undefined, t119423, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119421, NM(116), SITE(76705), t119422, uint32_t(2)); }); });
(void)({ const Value t119424 = P15_57520; ({ const Value t119425[] = {({ const Value t119426[] = {TX(7850)}; call(G.m_577, undefined, t119426, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119424, NM(127), SITE(76706), t119425, uint32_t(4)); }); });
(void)({ const Value t119427 = P15_57520; ({ const Value t119428[] = {({ const Value t119429[] = {TX(7851)}; call(G.s_576, undefined, t119429, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119427, NM(129), SITE(76707), t119428, uint32_t(2)); }); });
(void)({ const Value t119430 = P15_57520; ({ const Value t119431[] = {({ const Value t119432[] = {TX(7852)}; call(G.s_576, undefined, t119432, uint32_t(1)); }), TX(116)}; invoke(t119430, NM(129), SITE(76708), t119431, uint32_t(2)); }); });
(void)({ const Value t119433 = P15_57520; ({ const Value t119434[] = {({ const Value t119435[] = {TX(7852)}; call(G.s_576, undefined, t119435, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119433, NM(135), SITE(76709), t119434, uint32_t(4)); }); });
(void)({ const Value t119436 = P15_57520; ({ const Value t119437[] = {({ const Value t119438[] = {TX(7852)}; call(G.s_576, undefined, t119438, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119436, NM(128), SITE(76710), t119437, uint32_t(4)); }); });
(void)({ const Value t119439 = P15_57520; ({ const Value t119440[] = {TX(7853), Value(0.8), TX(59), Value(0.9)}; invoke(t119439, NM(128), SITE(76711), t119440, uint32_t(4)); }); });
(void)({ const Value t119441 = P15_57520; ({ const Value t119442[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119441, NM(128), SITE(76712), t119442, uint32_t(4)); }); });
Value H7_57525 = ({ const Value t119443[] = {TX(7855)}; call(G.s_576, undefined, t119443, uint32_t(1)); });
(void)({ const Value t119444 = P15_57520; ({ const Value t119445[] = {H7_57525, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119444, NM(128), SITE(76713), t119445, uint32_t(4)); }); });
(void)({ const Value t119446 = P15_57520; ({ const Value t119447[] = {H7_57525, Value(6.0), TX(128), Value(1.0)}; invoke(t119446, NM(128), SITE(76714), t119447, uint32_t(4)); }); });
(void)({ const Value t119448 = P15_57520; ({ const Value t119449[] = {({ const Value t119450[] = {TX(7856)}; call(G.s_576, undefined, t119450, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119448, NM(128), SITE(76715), t119449, uint32_t(4)); }); });
(void)({ const Value t119451 = P15_57520; ({ const Value t119452[] = {({ const Value t119453[] = {TX(7857)}; call(G.s_576, undefined, t119453, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119451, NM(128), SITE(76716), t119452, uint32_t(4)); }); });
(void)({ const Value t119454 = P15_57520; ({ const Value t119455[] = {({ const Value t119456[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119456, uint32_t(4)); }), TX(70)}; invoke(t119454, NM(129), SITE(76717), t119455, uint32_t(2)); }); });
(void)({ const Value t119457 = P15_57520; ({ const Value t119458[] = {({ const Value t119459[] = {TX(7858)}; call(G.m_577, undefined, t119459, uint32_t(1)); }), TX(128)}; invoke(t119457, NM(116), SITE(76718), t119458, uint32_t(2)); }); });
(void)({ const Value t119460 = P15_57520; ({ const Value t119461[] = {({ const Value t119462[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119462, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119460, NM(116), SITE(76719), t119461, uint32_t(2)); }); });
(void)({ const Value t119463 = P15_57520; ({ const Value t119464[] = {({ const Value t119465[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119465, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119463, NM(127), SITE(76720), t119464, uint32_t(4)); }); });
for (Walk t119466(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119466.next();) { Value y_57531 = t119466.now();
(void)({ const Value t119467 = P15_57520; ({ const Value t119468[] = {glue({TX(7079), y_57531, TX(7859)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119467, NM(128), SITE(76721), t119468, uint32_t(4)); }); });
}
Value Z7_57526 = ({ const Value t119469[] = {TX(7860)}; call(G.m_577, undefined, t119469, uint32_t(1)); });
(void)({ const Value t119470 = P15_57520; ({ const Value t119471[] = {Z7_57526}; invoke(t119470, NM(116), SITE(76722), t119471, uint32_t(1)); }); });
(void)({ const Value t119472 = P15_57520; ({ const Value t119473[] = {Z7_57526, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119472, NM(127), SITE(76723), t119473, uint32_t(4)); }); });
(void)({ const Value t119474 = P15_57520; ({ const Value t119475[] = {Z7_57526, Value(0.4), TX(123), Value(0.7)}; invoke(t119474, NM(117), SITE(76724), t119475, uint32_t(4)); }); });
Value Y_57527 = ({ const Value t119476[] = {TX(7861)}; call(G.m_577, undefined, t119476, uint32_t(1)); });
(void)({ const Value t119477 = P15_57520; ({ const Value t119478[] = {Y_57527, TX(70)}; invoke(t119477, NM(116), SITE(76725), t119478, uint32_t(2)); }); });
(void)({ const Value t119479 = P15_57520; ({ const Value t119480[] = {Y_57527, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119479, NM(127), SITE(76726), t119480, uint32_t(4)); }); });
(void)({ const Value t119481 = P15_57520; ({ const Value t119482[] = {Y_57527, Value(0.5), TX(152), Value(0.55)}; invoke(t119481, NM(117), SITE(76727), t119482, uint32_t(4)); }); });
for (Walk t119483(listed({Value((-6.4)), Value(6.4)})); t119483.next();) { Value x_57532 = t119483.now();
(void)({ const Value t119484 = P15_57520; ({ const Value t119485[] = {glue({TX(89), x_57532, TX(7862)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119484, NM(117), SITE(76728), t119485, uint32_t(4)); }); });
}
(void)({ const Value t119486 = P15_57520; ({ const Value t119487[] = {({ const Value t119488[] = {TX(7863)}; call(G.s_576, undefined, t119488, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119486, NM(128), SITE(76729), t119487, uint32_t(4)); }); });
(void)({ const Value t119489 = P15_57520; ({ const Value t119490[] = {({ const Value t119491[] = {TX(7864)}; call(G.s_576, undefined, t119491, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119489, NM(128), SITE(76730), t119490, uint32_t(4)); }); });
(void)({ const Value t119492 = P15_57520; ({ const Value t119493[] = {TX(7865), Value(1.4), TX(128), Value(1.0)}; invoke(t119492, NM(128), SITE(76731), t119493, uint32_t(4)); }); });
Value N8_57528 = ({ const Value t119494[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119494, uint32_t(5)); });
(void)({ const Value t119495 = P15_57520; ({ const Value t119496[] = {N8_57528, TX(152)}; invoke(t119495, NM(116), SITE(76732), t119496, uint32_t(2)); }); });
(void)({ const Value t119497 = P15_57520; ({ const Value t119498[] = {N8_57528, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119497, NM(127), SITE(76733), t119498, uint32_t(4)); }); });
(void)({ const Value t119499 = P15_57520; ({ const Value t119500[] = {N8_57528, Value(0.4), TX(70), Value(0.6)}; invoke(t119499, NM(117), SITE(76734), t119500, uint32_t(4)); }); });
for (Walk t119501(listed({Value(10.0)})); t119501.next();) { Value x_57533 = t119501.now();
(void)({ const Value t119502 = P15_57520; ({ const Value t119503[] = {({ const Value t119504[] = {x_57533, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119504, uint32_t(5)); }), TX(70)}; invoke(t119502, NM(129), SITE(76735), t119503, uint32_t(2)); }); });
}
(void)({ const Value t119505 = P15_57520; ({ const Value t119506[] = {TX(7866), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119505, NM(117), SITE(76736), t119506, uint32_t(4)); }); });
(void)({ const Value t119507 = P15_57520; ({ const Value t119508[] = {TX(7866), Value(3.6), TX(128), Value(1.0)}; invoke(t119507, NM(117), SITE(76737), t119508, uint32_t(4)); }); });
(void)({ const Value t119509 = P15_57520; ({ const Value t119510[] = {TX(7867), Value(0.8), TX(92), Value(0.45)}; invoke(t119509, NM(117), SITE(76738), t119510, uint32_t(4)); }); });
(void)({ const Value t119511 = P15_57520; ({ const Value t119512[] = {TX(7868), Value(0.8), TX(70), Value(0.35)}; invoke(t119511, NM(117), SITE(76739), t119512, uint32_t(4)); }); });
(void)({ const Value t119513 = P15_57520; ({ const Value t119514[] = {TX(7869), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119513, NM(117), SITE(76740), t119514, uint32_t(4)); }); });
(void)({ const Value t119515 = P15_57520; ({ const Value t119516[] = {({ const Value t119517[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119517, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119515, NM(129), SITE(76741), t119516, uint32_t(2)); }); });
Value J4_57529 = ({ const Value t119518[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119518, uint32_t(5)); });
(void)({ const Value t119519 = P15_57520; ({ const Value t119520[] = {({ const Value t119521[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119521, uint32_t(5)); }), TX(152)}; invoke(t119519, NM(129), SITE(76742), t119520, uint32_t(2)); }); });
(void)({ const Value t119522 = P15_57520; ({ const Value t119523[] = {J4_57529, TX(154)}; invoke(t119522, NM(129), SITE(76743), t119523, uint32_t(2)); }); });
(void)({ const Value t119524 = P15_57520; ({ const Value t119525[] = {J4_57529, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119524, NM(135), SITE(76744), t119525, uint32_t(4)); }); });
for (Walk t119526(listed({Value(63.8), Value(66.0), Value(68.2)})); t119526.next();) { Value x_57534 = t119526.now();
(void)({ const Value t119527 = P15_57520; ({ const Value t119528[] = {glue({TX(89), x_57534, TX(7870)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119527, NM(128), SITE(76745), t119528, uint32_t(4)); }); });
}
(void)({ const Value t119529 = P15_57520; ({ const Value t119530[] = {J4_57529, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119529, NM(128), SITE(76746), t119530, uint32_t(4)); }); });
Value K2_57530 = ({ const Value t119531[] = {TX(7871)}; call(G.m_577, undefined, t119531, uint32_t(1)); });
(void)({ const Value t119532 = P15_57520; ({ const Value t119533[] = {K2_57530}; invoke(t119532, NM(116), SITE(76747), t119533, uint32_t(1)); }); });
(void)({ const Value t119534 = P15_57520; ({ const Value t119535[] = {K2_57530, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119534, NM(127), SITE(76748), t119535, uint32_t(4)); }); });
(void)({ const Value t119536 = P15_57520; ({ const Value t119537[] = {K2_57530, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.2), TX(1971), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t119536, NM(131), SITE(76749), t119537, uint32_t(4)); }); });
(void)({ const Value t119538 = P15_57520; ({ const Value t119539[] = {K2_57530, Value(0.5), TX(123), Value(0.8)}; invoke(t119538, NM(117), SITE(76750), t119539, uint32_t(4)); }); });
return undefined;
}
// lumOf 24031
Value w8687(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58212 = c[0]; 
return ({ const Value t122074 = G.lums_721; const Value t122075 = h4_58212; Value t122073 = element(t122074, t122075); if (t122073.none()) { t122073 = Value((({ double t122086 = ({ double t122082 = (num(({ const Value t122076[] = {({ const Value t122077 = h4_58212; ({ const Value t122078[] = {Value(1.0), Value(3.0)}; invoke(t122077, NM(74), SITE(77860), t122078, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77859)), undefined, t122076, uint32_t(2)); })) * 0.3); (t122082 + (num(({ const Value t122079[] = {({ const Value t122080 = h4_58212; ({ const Value t122081[] = {Value(3.0), Value(5.0)}; invoke(t122080, NM(74), SITE(77862), t122081, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77861)), undefined, t122079, uint32_t(2)); })) * 0.59)); }); (t122086 + (num(({ const Value t122083[] = {({ const Value t122084 = h4_58212; ({ const Value t122085[] = {Value(5.0), Value(7.0)}; invoke(t122084, NM(74), SITE(77864), t122085, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77863)), undefined, t122083, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t122074, t122075, t122073); } t122073; });
}
// rear 26041
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58494 = c[0]; 
(void)({ const Value t123435 = P15_58494; ({ const Value t123436[] = {({ const Value t123437[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123437, uint32_t(4)); }), TX(70)}; invoke(t123435, NM(116), SITE(78302), t123436, uint32_t(2)); }); });
(void)({ const Value t123438 = P15_58494; ({ const Value t123439[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123438, NM(150), SITE(78303), t123439, uint32_t(3)); }); });
(void)({ const Value t123440 = P15_58494; ({ const Value t123441[] = {({ const Value t123442[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123442, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123440, NM(127), SITE(78304), t123441, uint32_t(4)); }); });
(void)({ const Value t123443 = P15_58494; ({ const Value t123444[] = {({ const Value t123445[] = {G.E56r_761}; call(G.half_737, undefined, t123445, uint32_t(1)); }), TX(119)}; invoke(t123443, NM(116), SITE(78305), t123444, uint32_t(2)); }); });
(void)({ const Value t123446 = P15_58494; ({ const Value t123447[] = {({ const Value t123448[] = {TX(8382)}; call(G.half_737, undefined, t123448, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123446, NM(127), SITE(78306), t123447, uint32_t(4)); }); });
(void)({ const Value t123449 = P15_58494; ({ const Value t123450[] = {({ const Value t123451[] = {TX(8383)}; call(G.arch_738, undefined, t123451, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123449, NM(117), SITE(78307), t123450, uint32_t(4)); }); });
(void)({ const Value t123452 = P15_58494; ({ const Value t123453[] = {({ const Value t123454[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123454, uint32_t(5)); }), TX(70)}; invoke(t123452, NM(116), SITE(78308), t123453, uint32_t(2)); }); });
(void)({ const Value t123455 = P15_58494; ({ const Value t123456[] = {({ const Value t123457[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123457, uint32_t(5)); }), TX(70)}; invoke(t123455, NM(116), SITE(78309), t123456, uint32_t(2)); }); });
(void)({ const Value t123458 = P15_58494; ({ const Value t123459[] = {({ const Value t123460[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123460, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123458, NM(127), SITE(78310), t123459, uint32_t(4)); }); });
(void)({ const Value t123461 = P15_58494; ({ const Value t123462[] = {({ const Value t123463[] = {TX(8384)}; call(G.shut_739, undefined, t123463, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123461, NM(135), SITE(78311), t123462, uint32_t(4)); }); });
(void)({ const Value t123464 = P15_58494; ({ const Value t123465[] = {({ const Value t123466[] = {TX(8385)}; call(G.run2_740, undefined, t123466, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123464, NM(128), SITE(78312), t123465, uint32_t(4)); }); });
(void)({ const Value t123467 = P15_58494; ({ const Value t123468[] = {({ const Value t123469[] = {TX(8386)}; call(G.half_737, undefined, t123469, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123467, NM(127), SITE(78313), t123468, uint32_t(4)); }); });
Value b_58495 = ({ const Value t123470[] = {TX(8387)}; call(G.half_737, undefined, t123470, uint32_t(1)); });
(void)({ const Value t123471 = P15_58494; ({ const Value t123472[] = {b_58495}; invoke(t123471, NM(116), SITE(78314), t123472, uint32_t(1)); }); });
(void)({ const Value t123473 = P15_58494; ({ const Value t123474[] = {b_58495, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.2), TX(1971), Value(0.4)}), listed({Value(0.42), TX(1971), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123473, NM(127), SITE(78315), t123474, uint32_t(4)); }); });
(void)({ const Value t123475 = P15_58494; ({ const Value t123476[] = {b_58495, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.08), TX(1971), Value(0.25)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.92), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t123475, NM(131), SITE(78316), t123476, uint32_t(4)); }); });
(void)({ const Value t123477 = P15_58494; ({ const Value t123478[] = {({ const Value t123479[] = {TX(8388)}; call(G.half_737, undefined, t123479, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123477, NM(127), SITE(78317), t123478, uint32_t(4)); }); });
(void)({ const Value t123480 = P15_58494; ({ const Value t123481[] = {({ const Value t123482[] = {TX(8389)}; call(G.arch_738, undefined, t123482, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123480, NM(117), SITE(78318), t123481, uint32_t(4)); }); });
(void)({ const Value t123483 = P15_58494; ({ const Value t123484[] = {({ const Value t123485[] = {TX(8390)}; call(G.run2_740, undefined, t123485, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123483, NM(128), SITE(78319), t123484, uint32_t(4)); }); });
(void)({ const Value t123486 = P15_58494; ({ const Value t123487[] = {({ const Value t123488[] = {TX(8391)}; call(G.run2_740, undefined, t123488, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123486, NM(128), SITE(78320), t123487, uint32_t(4)); }); });
(void)({ const Value t123489 = P15_58494; ({ const Value t123490[] = {({ const Value t123491[] = {TX(8392)}; call(G.half_737, undefined, t123491, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123489, NM(127), SITE(78321), t123490, uint32_t(4)); }); });
(void)({ const Value t123492 = P15_58494; ({ const Value t123493[] = {({ const Value t123494[] = {TX(8393)}; call(G.arch_738, undefined, t123494, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123492, NM(117), SITE(78322), t123493, uint32_t(4)); }); });
(void)({ const Value t123495 = P15_58494; ({ const Value t123496[] = {({ const Value t123497[] = {TX(8394)}; call(G.arch_738, undefined, t123497, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123495, NM(117), SITE(78323), t123496, uint32_t(4)); }); });
(void)({ const Value t123498 = P15_58494; ({ const Value t123499[] = {({ const Value t123500[] = {TX(8395)}; call(G.arch_738, undefined, t123500, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123498, NM(117), SITE(78324), t123499, uint32_t(4)); }); });
(void)({ const Value t123501 = P15_58494; ({ const Value t123502[] = {({ const Value t123503[] = {TX(8396)}; call(G.half_737, undefined, t123503, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123501, NM(127), SITE(78325), t123502, uint32_t(4)); }); });
(void)({ const Value t123504 = P15_58494; ({ const Value t123505[] = {({ const Value t123506[] = {TX(8397)}; call(G.half_737, undefined, t123506, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1971), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123504, NM(127), SITE(78326), t123505, uint32_t(4)); }); });
(void)({ const Value t123507 = P15_58494; ({ const Value t123508[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123507, NM(136), SITE(78327), t123508, uint32_t(4)); }); });
(void)({ const Value t123509 = P15_58494; ({ const Value t123510[] = {({ const Value t123511[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123511, uint32_t(3)); }), TX(119)}; invoke(t123509, NM(116), SITE(78328), t123510, uint32_t(2)); }); });
(void)({ const Value t123512 = P15_58494; ({ const Value t123513[] = {({ const Value t123514[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123514, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123512, NM(116), SITE(78329), t123513, uint32_t(3)); }); });
(void)({ const Value t123515 = P15_58494; ({ const Value t123516[] = {TX(287), ({ const Value t123517[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123517, uint32_t(5)); }), TX(6946)}; invoke(t123515, NM(133), SITE(78330), t123516, uint32_t(3)); }); });
Value L5_58496 = TX(8398);
(void)({ const Value t123518 = P15_58494; ({ const Value t123519[] = {({ const Value t123520[] = {TX(8399)}; call(G.shut_739, undefined, t123520, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123518, NM(129), SITE(78331), t123519, uint32_t(3)); }); });
(void)({ const Value t123521 = P15_58494; ({ const Value t123522[] = {TX(60), ({ const Value t123523[] = {L5_58496}; call(G.shut_739, undefined, t123523, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123521, NM(133), SITE(78332), t123522, uint32_t(3)); }); });
(void)({ const Value t123524 = P15_58494; ({ const Value t123525[] = {TX(143), ({ const Value t123526[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123526, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123524, NM(133), SITE(78333), t123525, uint32_t(3)); }); });
(void)({ const Value t123527 = P15_58494; ({ const Value t123528[] = {TX(144), ({ const Value t123529[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123529, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123527, NM(133), SITE(78334), t123528, uint32_t(3)); }); });
(void)({ const Value t123530 = P15_58494; ({ const Value t123531[] = {({ const Value t123532[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123532, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123530, NM(128), SITE(78335), t123531, uint32_t(4)); }); });
(void)({ const Value t123533 = P15_58494; ({ const Value t123534[] = {({ const Value t123535[] = {L5_58496}; call(G.shut_739, undefined, t123535, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123533, NM(135), SITE(78336), t123534, uint32_t(4)); }); });
(void)({ const Value t123536 = P15_58494; ({ const Value t123537[] = {({ const Value t123538[] = {TX(8400)}; call(G.shut_739, undefined, t123538, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123536, NM(129), SITE(78337), t123537, uint32_t(2)); }); });
(void)({ const Value t123539 = P15_58494; ({ const Value t123540[] = {({ const Value t123541[] = {TX(8401)}; call(G.shut_739, undefined, t123541, uint32_t(1)); }), TX(70)}; invoke(t123539, NM(116), SITE(78338), t123540, uint32_t(2)); }); });
(void)({ const Value t123542 = P15_58494; ({ const Value t123543[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123542, NM(153), SITE(78339), t123543, uint32_t(5)); }); });
(void)({ const Value t123544 = P15_58494; ({ const Value t123545[] = {({ const Value t123546[] = {TX(8402)}; call(G.run2_740, undefined, t123546, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123544, NM(128), SITE(78340), t123545, uint32_t(4)); }); });
(void)({ const Value t123547 = P15_58494; ({ const Value t123548[] = {({ const Value t123549[] = {TX(8403)}; call(G.run2_740, undefined, t123549, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123547, NM(128), SITE(78341), t123548, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8808(const Call& c) { (void)c;     Value v_58735 = c[0]; 
return element(v_58735, 0.0);
}
// bonnet 30721
Value w8970(const Call& c) { (void)c;     Value P15_59562 = c[0]; 
Value m3_59563 = TX(9861); Value a2_59564 = TX(9862); Value b_59565 = TX(9863);
(void)({ const Value t131093 = P15_59562; ({ const Value t131094[] = {m3_59563, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131093, NM(127), SITE(81150), t131094, uint32_t(4)); }); });
{ double i_59566 = 0.0;
for (; (i_59566 < 4.0); (i_59566 = (i_59566 + 1.0))) {
(void)({ const Value t131096 = P15_59562; ({ const Value t131097[] = {glue({TX(89), Value((2.0 - (i_59566 * 2.0))), TX(1), Value(((-22.4) - (i_59566 * 1.1))), TX(69), Value((54.0 + (i_59566 * 2.0))), TX(1), Value(((-22.4) - (i_59566 * 1.1)))}), Value(0.35), TX(1971), Value(0.7)}; invoke(t131096, NM(117), SITE(81151), t131097, uint32_t(4)); }); });
} }
for (Walk t131098(listed({a2_59564, b_59565})); t131098.next();) { Value d_59567 = t131098.now();
{
(void)({ const Value t131099 = P15_59562; ({ const Value t131100[] = {d_59567, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131099, NM(127), SITE(81152), t131100, uint32_t(4)); }); });
(void)({ const Value t131101 = P15_59562; ({ const Value t131102[] = {d_59567, Value(0.4), TX(123), Value(0.5)}; invoke(t131101, NM(117), SITE(81153), t131102, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 31487
Value w8996(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59742 = c[0]; 
Value s2_59743 = TX(10115);
(void)({ const Value t132389 = P15_59742; ({ const Value t132390[] = {s2_59743, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132389, NM(129), SITE(81660), t132390, uint32_t(2)); }); });
(void)({ const Value t132391 = P15_59742; ({ const Value t132392[] = {s2_59743, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132391, NM(135), SITE(81661), t132392, uint32_t(4)); }); });
(void)({ const Value t132393 = P15_59742; ({ const Value t132394[] = {s2_59743, Value(0.35), TX(70), Value(0.8)}; invoke(t132393, NM(128), SITE(81662), t132394, uint32_t(4)); }); });
for (Walk t132395(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132395.next();) { Value y_59746 = t132395.now();
(void)({ const Value t132396 = P15_59742; ({ const Value t132397[] = {({ const Value t132398[] = {Value(11.0), y_59746, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132398, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132396, NM(116), SITE(81663), t132397, uint32_t(2)); }); });
}
Value l_59744 = TX(10116);
(void)({ const Value t132399 = P15_59742; ({ const Value t132400[] = {l_59744, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132399, NM(116), SITE(81664), t132400, uint32_t(2)); }); });
(void)({ const Value t132401 = P15_59742; ({ const Value t132402[] = {l_59744, Value(0.4), TX(70), Value(0.8)}; invoke(t132401, NM(117), SITE(81665), t132402, uint32_t(4)); }); });
(void)({ const Value t132403[] = {P15_59742, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132403, uint32_t(5)); });
Value b_59745 = TX(10117);
(void)({ const Value t132404 = P15_59742; ({ const Value t132405[] = {b_59745, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132404, NM(116), SITE(81666), t132405, uint32_t(2)); }); });
(void)({ const Value t132406 = P15_59742; ({ const Value t132407[] = {b_59745, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132406, NM(127), SITE(81667), t132407, uint32_t(4)); }); });
(void)({ const Value t132408 = P15_59742; ({ const Value t132409[] = {b_59745, Value(0.45), TX(70), Value(0.85)}; invoke(t132408, NM(117), SITE(81668), t132409, uint32_t(4)); }); });
(void)({ const Value t132410 = P15_59742; ({ const Value t132411[] = {({ const Value t132412[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132412, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132410, NM(117), SITE(81669), t132411, uint32_t(4)); }); });
return undefined;
}
// front 33419
Value w9068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60297 = c[0]; 
(void)({ const Value t135678 = P15_60297; ({ const Value t135679[] = {({ const Value t135680[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135680, uint32_t(4)); }), TX(70)}; invoke(t135678, NM(116), SITE(82935), t135679, uint32_t(2)); }); });
(void)({ const Value t135681 = P15_60297; ({ const Value t135682[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135681, NM(150), SITE(82936), t135682, uint32_t(3)); }); });
(void)({ const Value t135683[] = {P15_60297, ({ const Value t135684[] = {G.E47f_893}; call(G.half_737, undefined, t135684, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135683, uint32_t(6)); });
(void)({ const Value t135685 = P15_60297; ({ const Value t135686[] = {({ const Value t135687[] = {TX(10764)}; call(G.half_737, undefined, t135687, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135685, NM(127), SITE(82937), t135686, uint32_t(4)); }); });
(void)({ const Value t135688[] = {P15_60297, ({ const Value t135689[] = {TX(10765)}; call(G.half_737, undefined, t135689, uint32_t(1)); }), ({ const Value t135690[] = {TX(10766)}; call(G.half_737, undefined, t135690, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135688, uint32_t(5)); });
(void)({ const Value t135691 = P15_60297; ({ const Value t135692[] = {({ const Value t135693[] = {TX(10767)}; call(G.run2_740, undefined, t135693, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135691, NM(128), SITE(82938), t135692, uint32_t(4)); }); });
(void)({ const Value t135694 = P15_60297; ({ const Value t135695[] = {({ const Value t135696[] = {TX(10768)}; call(G.run2_740, undefined, t135696, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135694, NM(117), SITE(82939), t135695, uint32_t(4)); }); });
(void)({ const Value t135697 = P15_60297; ({ const Value t135698[] = {({ const Value t135699[] = {TX(10769)}; call(G.run2_740, undefined, t135699, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135697, NM(117), SITE(82940), t135698, uint32_t(4)); }); });
(void)({ const Value t135700 = P15_60297; ({ const Value t135701[] = {({ const Value t135702[] = {TX(10770)}; call(G.half_737, undefined, t135702, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135700, NM(127), SITE(82941), t135701, uint32_t(4)); }); });
(void)({ const Value t135703 = P15_60297; ({ const Value t135704[] = {({ const Value t135705[] = {TX(10771)}; call(G.run2_740, undefined, t135705, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135703, NM(128), SITE(82942), t135704, uint32_t(4)); }); });
(void)({ const Value t135706 = P15_60297; ({ const Value t135707[] = {({ const Value t135708[] = {TX(10772)}; call(G.shut_739, undefined, t135708, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135706, NM(135), SITE(82943), t135707, uint32_t(4)); }); });
if (truthy(({ const Value t135709[] = {P15_60297}; call(G.LIT2_752, undefined, t135709, uint32_t(1)); }))) {
{
(void)({ const Value t135710 = P15_60297; ({ const Value t135711[] = {({ const Value t135712[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135712, uint32_t(5)); }), TX(70)}; invoke(t135710, NM(129), SITE(82944), t135711, uint32_t(2)); }); });
(void)({ const Value t135713 = P15_60297; ({ const Value t135714[] = {({ const Value t135715[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135715, uint32_t(5)); }), TX(120)}; invoke(t135713, NM(129), SITE(82945), t135714, uint32_t(2)); }); });
(void)({ const Value t135716 = P15_60297; ({ const Value t135717[] = {TX(117), ({ const Value t135718[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135718, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135716, NM(133), SITE(82946), t135717, uint32_t(3)); }); });
(void)({ const Value t135719 = P15_60297; ({ const Value t135720[] = {({ const Value t135721[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135721, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135719, NM(128), SITE(82947), t135720, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135722 = P15_60297; ({ const Value t135723[] = {({ const Value t135724[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135724, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135722, NM(135), SITE(82948), t135723, uint32_t(4)); }); });
(void)({ const Value t135725 = P15_60297; ({ const Value t135726[] = {({ const Value t135727[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135727, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135725, NM(128), SITE(82949), t135726, uint32_t(4)); }); });
}
}
(void)({ const Value t135728 = P15_60297; ({ const Value t135729[] = {({ const Value t135730[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135730, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135728, NM(129), SITE(82950), t135729, uint32_t(3)); }); });
(void)({ const Value t135731 = P15_60297; ({ const Value t135732[] = {TX(143), TX(10773), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135731, NM(133), SITE(82951), t135732, uint32_t(3)); }); });
(void)({ const Value t135733 = P15_60297; ({ const Value t135734[] = {TX(7019), TX(10774), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135733, NM(133), SITE(82952), t135734, uint32_t(3)); }); });
(void)({ const Value t135735 = P15_60297; ({ const Value t135736[] = {TX(10775), Value(0.4), TX(92), Value(0.25)}; invoke(t135735, NM(128), SITE(82953), t135736, uint32_t(4)); }); });
(void)({ const Value t135737 = P15_60297; ({ const Value t135738[] = {({ const Value t135739[] = {TX(10776)}; call(G.half_737, undefined, t135739, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135737, NM(127), SITE(82954), t135738, uint32_t(4)); }); });
(void)({ const Value t135740 = P15_60297; ({ const Value t135741[] = {({ const Value t135742[] = {TX(10777)}; call(G.half_737, undefined, t135742, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135740, NM(127), SITE(82955), t135741, uint32_t(4)); }); });
(void)({ const Value t135743 = P15_60297; ({ const Value t135744[] = {({ const Value t135745[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135745, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135743, NM(129), SITE(82956), t135744, uint32_t(2)); }); });
for (Walk t135746(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135746.next();) { Value y_60298 = t135746.now();
(void)({ const Value t135747 = P15_60297; ({ const Value t135748[] = {glue({TX(10778), y_60298, TX(8343)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135747, NM(128), SITE(82957), t135748, uint32_t(4)); }); });
}
(void)({ const Value t135749 = P15_60297; ({ const Value t135750[] = {({ const Value t135751[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135751, uint32_t(3)); }), TX(70)}; invoke(t135749, NM(129), SITE(82958), t135750, uint32_t(2)); }); });
(void)({ const Value t135752 = P15_60297; ({ const Value t135753[] = {({ const Value t135754[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135754, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135752, NM(129), SITE(82959), t135753, uint32_t(2)); }); });
(void)({ const Value t135755 = P15_60297; ({ const Value t135756[] = {({ const Value t135757[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135757, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135755, NM(135), SITE(82960), t135756, uint32_t(4)); }); });
(void)({ const Value t135758 = P15_60297; ({ const Value t135759[] = {({ const Value t135760[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135760, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135758, NM(128), SITE(82961), t135759, uint32_t(4)); }); });
(void)({ const Value t135761 = P15_60297; ({ const Value t135762[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135761, NM(136), SITE(82962), t135762, uint32_t(4)); }); });
(void)({ const Value t135763 = P15_60297; ({ const Value t135764[] = {({ const Value t135765[] = {TX(10779)}; call(G.half_737, undefined, t135765, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135763, NM(127), SITE(82963), t135764, uint32_t(4)); }); });
(void)({ const Value t135766 = P15_60297; ({ const Value t135767[] = {({ const Value t135768[] = {TX(10780)}; call(G.arch_738, undefined, t135768, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135766, NM(117), SITE(82964), t135767, uint32_t(4)); }); });
(void)({ const Value t135769 = P15_60297; ({ const Value t135770[] = {({ const Value t135771[] = {TX(10781)}; call(G.run2_740, undefined, t135771, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135769, NM(128), SITE(82965), t135770, uint32_t(4)); }); });
return undefined;
}
// dash 33469
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60301 = c[0]; 
(void)({ const Value t135786 = P15_60301; ({ const Value t135787[] = {({ const Value t135788[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135788, uint32_t(5)); }), TX(70)}; invoke(t135786, NM(116), SITE(82971), t135787, uint32_t(2)); }); });
(void)({ const Value t135789 = P15_60301; ({ const Value t135790[] = {({ const Value t135791[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135791, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135789, NM(127), SITE(82972), t135790, uint32_t(4)); }); });
(void)({ const Value t135792 = P15_60301; ({ const Value t135793[] = {({ const Value t135794[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135794, uint32_t(4)); }), TX(70)}; invoke(t135792, NM(116), SITE(82973), t135793, uint32_t(2)); }); });
Value d_60302 = ({ const Value t135795[] = {TX(10786)}; call(G.shut_739, undefined, t135795, uint32_t(1)); });
(void)({ const Value t135796 = P15_60301; ({ const Value t135797[] = {d_60302, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135796, NM(116), SITE(82974), t135797, uint32_t(2)); }); });
(void)({ const Value t135798 = P15_60301; ({ const Value t135799[] = {d_60302, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135798, NM(127), SITE(82975), t135799, uint32_t(4)); }); });
Value w_60303 = ({ const Value t135800[] = {TX(10787)}; call(G.shut_739, undefined, t135800, uint32_t(1)); });
(void)({ const Value t135801 = P15_60301; ({ const Value t135802[] = {w_60303, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135801, NM(127), SITE(82976), t135802, uint32_t(4)); }); });
{ double x_60304 = 34.0;
for (; (x_60304 < 128.0); (void)(x_60304 = (x_60304 + 3.0))) {
(void)({ const Value t135804 = P15_60301; ({ const Value t135805[] = {glue({TX(89), Value(x_60304), TX(10788)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135804, NM(117), SITE(82977), t135805, uint32_t(4)); }); });
} }
for (Walk t135806(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135806.next();) { Value y_60305 = t135806.now();
(void)({ const Value t135807 = P15_60301; ({ const Value t135808[] = {glue({TX(10222), y_60305, TX(10789), Value((num(y_60305) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135807, NM(117), SITE(82978), t135808, uint32_t(4)); }); });
}
(void)({ const Value t135809 = P15_60301; ({ const Value t135810[] = {({ const Value t135811[] = {TX(10790)}; call(G.run2_740, undefined, t135811, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135809, NM(117), SITE(82979), t135810, uint32_t(4)); }); });
(void)({ const Value t135812 = P15_60301; ({ const Value t135813[] = {({ const Value t135814[] = {TX(10791)}; call(G.shut_739, undefined, t135814, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135812, NM(127), SITE(82980), t135813, uint32_t(4)); }); });
(void)({ const Value t135815 = P15_60301; ({ const Value t135816[] = {({ const Value t135817[] = {TX(10792)}; call(G.shut_739, undefined, t135817, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135815, NM(127), SITE(82981), t135816, uint32_t(4)); }); });
(void)({ const Value t135818 = P15_60301; ({ const Value t135819[] = {({ const Value t135820[] = {TX(10793)}; call(G.run2_740, undefined, t135820, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135818, NM(117), SITE(82982), t135819, uint32_t(4)); }); });
(void)({ const Value t135821 = P15_60301; ({ const Value t135822[] = {({ const Value t135823[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135823, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135821, NM(116), SITE(82983), t135822, uint32_t(2)); }); });
(void)({ const Value t135824 = P15_60301; ({ const Value t135825[] = {({ const Value t135826[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135826, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135824, NM(117), SITE(82984), t135825, uint32_t(4)); }); });
(void)({ const Value t135827 = P15_60301; ({ const Value t135828[] = {({ const Value t135829[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135829, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135827, NM(116), SITE(82985), t135828, uint32_t(2)); }); });
for (Walk t135830(listed({Value(39.3), Value(52.7)})); t135830.next();) { Value x_60306 = t135830.now();
{
(void)({ const Value t135831 = P15_60301; ({ const Value t135832[] = {({ const Value t135833[] = {x_60306, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135833, uint32_t(3)); }), TX(152)}; invoke(t135831, NM(116), SITE(82986), t135832, uint32_t(2)); }); });
(void)({ const Value t135834 = P15_60301; ({ const Value t135835[] = {({ const Value t135836[] = {x_60306, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135836, uint32_t(3)); }), TX(70)}; invoke(t135834, NM(116), SITE(82987), t135835, uint32_t(2)); }); });
}
}
(void)({ const Value t135837 = P15_60301; ({ const Value t135838[] = {({ const Value t135839[] = {TX(10794)}; call(G.shut_739, undefined, t135839, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135837, NM(117), SITE(82988), t135838, uint32_t(4)); }); });
(void)({ const Value t135840 = P15_60301; ({ const Value t135841[] = {({ const Value t135842[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135842, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135840, NM(116), SITE(82989), t135841, uint32_t(3)); }); });
(void)({ const Value t135843[] = {P15_60301, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135843, uint32_t(7)); });
for (Walk t135844(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135844.next();) { const Value t135845 = listOf(t135844.now()); Value x_60307 = element(t135845, 0.0); Value c2_60308 = element(t135845, 1.0);
{
(void)({ const Value t135846 = P15_60301; ({ const Value t135847[] = {({ const Value t135848[] = {x_60307, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135848, uint32_t(3)); }), TX(70)}; invoke(t135846, NM(116), SITE(82990), t135847, uint32_t(2)); }); });
(void)({ const Value t135849 = P15_60301; ({ const Value t135850[] = {({ const Value t135851[] = {x_60307, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135851, uint32_t(3)); }), c2_60308}; invoke(t135849, NM(116), SITE(82991), t135850, uint32_t(2)); }); });
(void)({ const Value t135852 = P15_60301; ({ const Value t135853[] = {({ const Value t135854[] = {Value((num(x_60307) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135854, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135852, NM(116), SITE(82992), t135853, uint32_t(3)); }); });
}
}
(void)({ const Value t135855 = P15_60301; ({ const Value t135856[] = {({ const Value t135857[] = {TX(10795)}; call(G.run2_740, undefined, t135857, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135855, NM(117), SITE(82993), t135856, uint32_t(4)); }); });
(void)({ const Value t135858 = P15_60301; ({ const Value t135859[] = {({ const Value t135860[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135860, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135858, NM(116), SITE(82994), t135859, uint32_t(2)); }); });
(void)({ const Value t135861 = P15_60301; ({ const Value t135862[] = {({ const Value t135863[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135863, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135861, NM(116), SITE(82995), t135862, uint32_t(3)); }); });
return undefined;
}
// function 33611
Value w9079(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60319 = c.fn->held_()[0];   
Value c2_60322 = ({ const Value t136123[] = {TX(10849)}; call(G.shut_739, undefined, t136123, uint32_t(1)); });
(void)({ const Value t136124 = P15_60319; ({ const Value t136125[] = {c2_60322}; invoke(t136124, NM(129), SITE(83093), t136125, uint32_t(1)); }); });
(void)({ const Value t136126 = P15_60319; ({ const Value t136127[] = {c2_60322, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136126, NM(135), SITE(83094), t136127, uint32_t(4)); }); });
return undefined;
}
// rear 34063
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60420 = c[0]; 
(void)({ const Value t136979 = P15_60420; ({ const Value t136980[] = {({ const Value t136981[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t136981, uint32_t(4)); }), TX(70)}; invoke(t136979, NM(116), SITE(83375), t136980, uint32_t(2)); }); });
(void)({ const Value t136982 = P15_60420; ({ const Value t136983[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t136982, NM(150), SITE(83376), t136983, uint32_t(3)); }); });
(void)({ const Value t136984[] = {P15_60420, ({ const Value t136985[] = {G.E52r_906}; call(G.half_737, undefined, t136985, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t136984, uint32_t(6)); });
Value V5_60421 = ({ const Value t136986[] = {TX(10992)}; call(G.half_737, undefined, t136986, uint32_t(1)); });
(void)({ const Value t136987 = P15_60420; ({ const Value t136988[] = {V5_60421, TX(70)}; invoke(t136987, NM(116), SITE(83377), t136988, uint32_t(2)); }); });
(void)({ const Value t136989 = P15_60420; ({ const Value t136990[] = {({ const Value t136991[] = {TX(10993)}; call(G.half_737, undefined, t136991, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t136989, NM(127), SITE(83378), t136990, uint32_t(4)); }); });
(void)({ const Value t136992 = P15_60420; ({ const Value t136993[] = {({ const Value t136994[] = {TX(10994)}; call(G.half_737, undefined, t136994, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136992, NM(116), SITE(83379), t136993, uint32_t(2)); }); });
for (Walk t136995(listed({Value(92.8), Value(93.8)})); t136995.next();) { Value y_60426 = t136995.now();
(void)({ const Value t136996 = P15_60420; ({ const Value t136997[] = {glue({TX(10995), y_60426, TX(10996)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136996, NM(117), SITE(83380), t136997, uint32_t(4)); }); });
}
(void)({ const Value t136998 = P15_60420; ({ const Value t136999[] = {({ const Value t137000[] = {TX(10997)}; call(G.shut_739, undefined, t137000, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136998, NM(135), SITE(83381), t136999, uint32_t(4)); }); });
(void)({ const Value t137001 = P15_60420; ({ const Value t137002[] = {({ const Value t137003[] = {TX(10998)}; call(G.run2_740, undefined, t137003, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137001, NM(128), SITE(83382), t137002, uint32_t(4)); }); });
(void)({ const Value t137004 = P15_60420; ({ const Value t137005[] = {({ const Value t137006[] = {TX(10999)}; call(G.half_737, undefined, t137006, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t137004, NM(127), SITE(83383), t137005, uint32_t(4)); }); });
for (Walk t137007(listed({Value(1.0)})); t137007.next();) { Value k_60427 = t137007.now();
{
Value d_60428 = ({ const Value t137008[] = {TX(11000)}; call(G.shut_739, undefined, t137008, uint32_t(1)); });
(void)({ const Value t137009 = P15_60420; ({ const Value t137010[] = {d_60428}; invoke(t137009, NM(129), SITE(83384), t137010, uint32_t(1)); }); });
(void)({ const Value t137011 = P15_60420; ({ const Value t137012[] = {d_60428, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137011, NM(135), SITE(83385), t137012, uint32_t(4)); }); });
(void)({ const Value t137013 = P15_60420; ({ const Value t137014[] = {d_60428, Value(0.35), TX(123), Value(0.6)}; invoke(t137013, NM(128), SITE(83386), t137014, uint32_t(4)); }); });
(void)({ k_60427; undefined; });
}
}
(void)({ const Value t137015 = P15_60420; ({ const Value t137016[] = {({ const Value t137017[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137017, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137015, NM(116), SITE(83387), t137016, uint32_t(2)); }); });
for (Walk t137018(listed({Value(88.0), Value(89.4), Value(90.8)})); t137018.next();) { Value y_60429 = t137018.now();
(void)({ const Value t137019 = P15_60420; ({ const Value t137020[] = {glue({TX(11001), y_60429, TX(11002)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t137019, NM(117), SITE(83388), t137020, uint32_t(4)); }); });
}
Value K2_60422 = ({ const Value t137021[] = {TX(11003)}; call(G.shut_739, undefined, t137021, uint32_t(1)); });
(void)({ const Value t137022 = P15_60420; ({ const Value t137023[] = {K2_60422, TX(70)}; invoke(t137022, NM(129), SITE(83389), t137023, uint32_t(2)); }); });
{ double i_60430 = 1.0;
for (; (i_60430 < 6.0); (i_60430 = (i_60430 + 1.0))) {
(void)({ const Value t137025 = P15_60420; ({ const Value t137026[] = {glue({TX(89), Value(((85.0 - (i_60430 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60430 * 1.5))), TX(69), Value((60.0 - (i_60430 * 0.5))), TX(1), Value((85.6 + (i_60430 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t137025, NM(128), SITE(83390), t137026, uint32_t(4)); }); });
} }
(void)({ const Value t137027 = P15_60420; ({ const Value t137028[] = {K2_60422, Value(0.4), TX(123), Value(0.6)}; invoke(t137027, NM(128), SITE(83391), t137028, uint32_t(4)); }); });
(void)({ const Value t137029 = P15_60420; ({ const Value t137030[] = {({ const Value t137031[] = {TX(11004)}; call(G.shut_739, undefined, t137031, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137029, NM(135), SITE(83392), t137030, uint32_t(4)); }); });
(void)({ const Value t137032 = P15_60420; ({ const Value t137033[] = {({ const Value t137034[] = {TX(11005)}; call(G.half_737, undefined, t137034, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t137032, NM(117), SITE(83393), t137033, uint32_t(4)); }); });
Value A3_60423 = ({ const Value t137035[] = {TX(11006)}; call(G.shut_739, undefined, t137035, uint32_t(1)); });
(void)({ const Value t137036 = P15_60420; ({ const Value t137037[] = {A3_60423, TX(70)}; invoke(t137036, NM(129), SITE(83394), t137037, uint32_t(2)); }); });
Value B14_60424 = ({ const Value t137038[] = {TX(11007)}; call(G.shut_739, undefined, t137038, uint32_t(1)); });
(void)({ const Value t137039 = P15_60420; ({ const Value t137040[] = {B14_60424, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t137039, NM(129), SITE(83395), t137040, uint32_t(2)); }); });
(void)({ const Value t137041 = P15_60420; ({ const Value t137042[] = {B14_60424, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137041, NM(135), SITE(83396), t137042, uint32_t(4)); }); });
{ double y_60431 = 56.0;
for (; (y_60431 < 77.0); (void)(y_60431 = (y_60431 + 1.4))) {
(void)({ const Value t137044 = P15_60420; ({ const Value t137045[] = {glue({TX(11008), Value(y_60431), TX(7340), Value(((y_60431 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t137044, NM(128), SITE(83397), t137045, uint32_t(4)); }); });
} }
(void)({ const Value t137046 = P15_60420; ({ const Value t137047[] = {TX(143), ({ const Value t137048[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137048, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t137046, NM(133), SITE(83398), t137047, uint32_t(3)); }); });
(void)({ const Value t137049 = P15_60420; ({ const Value t137050[] = {TX(60), ({ const Value t137051[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137051, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t137049, NM(133), SITE(83399), t137050, uint32_t(3)); }); });
(void)({ const Value t137052 = P15_60420; ({ const Value t137053[] = {TX(144), ({ const Value t137054[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137054, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t137052, NM(133), SITE(83400), t137053, uint32_t(3)); }); });
(void)({ const Value t137055 = P15_60420; ({ const Value t137056[] = {({ const Value t137057[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t137057, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t137055, NM(129), SITE(83401), t137056, uint32_t(2)); }); });
(void)({ const Value t137058 = P15_60420; ({ const Value t137059[] = {({ const Value t137060[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t137060, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t137058, NM(129), SITE(83402), t137059, uint32_t(2)); }); });
for (Walk t137061(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t137061.next();) { const Value t137062 = listOf(t137061.now()); Value x_60432 = element(t137062, 0.0); Value w_60433 = element(t137062, 1.0);
{
(void)({ const Value t137063 = P15_60420; ({ const Value t137064[] = {({ const Value t137065[] = {x_60432, Value(62.2), w_60433, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137065, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137063, NM(128), SITE(83403), t137064, uint32_t(4)); }); });
(void)({ const Value t137066 = P15_60420; ({ const Value t137067[] = {({ const Value t137068[] = {x_60432, Value(62.2), w_60433, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137068, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137066, NM(135), SITE(83404), t137067, uint32_t(4)); }); });
{ double q2_60434 = 1.0;
for (; (q2_60434 < 5.0); (q2_60434 = (q2_60434 + 1.0))) {
(void)({ const Value t137070 = P15_60420; ({ const Value t137071[] = {glue({TX(89), add(x_60432, Value(((q2_60434 * num(w_60433)) / 5.0))), TX(11009)}), Value(0.2), TX(70), Value(0.3)}; invoke(t137070, NM(128), SITE(83405), t137071, uint32_t(4)); }); });
} }
}
}
Value C7_60425 = ({ const Value t137072[] = {TX(11010)}; call(G.half_737, undefined, t137072, uint32_t(1)); });
(void)({ const Value t137073 = P15_60420; ({ const Value t137074[] = {C7_60425, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t137073, NM(127), SITE(83406), t137074, uint32_t(4)); }); });
(void)({ const Value t137075 = P15_60420; ({ const Value t137076[] = {C7_60425, Value(0.45), TX(123), Value(0.7)}; invoke(t137075, NM(117), SITE(83407), t137076, uint32_t(4)); }); });
(void)({ const Value t137077 = P15_60420; ({ const Value t137078[] = {({ const Value t137079[] = {TX(11011)}; call(G.shut_739, undefined, t137079, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t137077, NM(135), SITE(83408), t137078, uint32_t(4)); }); });
(void)({ const Value t137080 = P15_60420; ({ const Value t137081[] = {({ const Value t137082[] = {TX(11012)}; call(G.shut_739, undefined, t137082, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137080, NM(135), SITE(83409), t137081, uint32_t(4)); }); });
(void)({ const Value t137083 = P15_60420; ({ const Value t137084[] = {({ const Value t137085[] = {TX(11013)}; call(G.run2_740, undefined, t137085, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t137083, NM(128), SITE(83410), t137084, uint32_t(4)); }); });
(void)({ const Value t137086 = P15_60420; ({ const Value t137087[] = {({ const Value t137088[] = {TX(11014)}; call(G.half_737, undefined, t137088, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137086, NM(116), SITE(83411), t137087, uint32_t(2)); }); });
(void)({ const Value t137089 = P15_60420; ({ const Value t137090[] = {({ const Value t137091[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t137091, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137089, NM(116), SITE(83412), t137090, uint32_t(2)); }); });
{ double x_60435 = (-18.0);
for (; (x_60435 < 19.0); (void)(x_60435 = (x_60435 + 2.0))) {
(void)({ const Value t137093 = P15_60420; ({ const Value t137094[] = {glue({TX(89), Value(x_60435), TX(11015)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t137093, NM(117), SITE(83413), t137094, uint32_t(4)); }); });
} }
(void)({ const Value t137095 = P15_60420; ({ const Value t137096[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t137095, NM(136), SITE(83414), t137096, uint32_t(4)); }); });
(void)({ const Value t137097 = P15_60420; ({ const Value t137098[] = {({ const Value t137099[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137099, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t137097, NM(116), SITE(83415), t137098, uint32_t(2)); }); });
(void)({ const Value t137100 = P15_60420; ({ const Value t137101[] = {({ const Value t137102[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137102, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137100, NM(117), SITE(83416), t137101, uint32_t(4)); }); });
(void)({ const Value t137103 = P15_60420; ({ const Value t137104[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t137103, NM(153), SITE(83417), t137104, uint32_t(3)); }); });
(void)({ const Value t137105 = P15_60420; ({ const Value t137106[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t137105, NM(153), SITE(83418), t137106, uint32_t(3)); }); });
return undefined;
}
// bonnet 34574
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60548 = c[0]; 
Value T6_60549 = ({ const Value t137975[] = {P15_60548}; call(G.top_909, undefined, t137975, uint32_t(1)); }); Value N8_60550 = ({ const Value t137976[] = {TX(11175)}; call(G.shut_739, undefined, t137976, uint32_t(1)); });
(void)({ const Value t137977 = P15_60548; ({ const Value t137978[] = {N8_60550, T6_60549}; invoke(t137977, NM(116), SITE(83735), t137978, uint32_t(2)); }); });
(void)({ const Value t137979 = P15_60548; ({ const Value t137980[] = {N8_60550, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137979, NM(127), SITE(83736), t137980, uint32_t(4)); }); });
(void)({ const Value t137981 = P15_60548; ({ const Value t137982[] = {({ const Value t137983[] = {TX(11176)}; call(G.run2_740, undefined, t137983, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t137981, NM(117), SITE(83737), t137982, uint32_t(4)); }); });
for (Walk t137984(listed({Value((-86.0)), Value(26.0)})); t137984.next();) { Value x_60551 = t137984.now();
(void)({ const Value t137985 = P15_60548; ({ const Value t137986[] = {({ const Value t137987[] = {glue({Value((num(x_60551) - 14.0)), TX(11177), Value((num(x_60551) - 8.0)), TX(11178), x_60551, TX(11179), add(x_60551, Value(8.0)), TX(11180), add(x_60551, Value(12.0)), TX(11181)})}; call(G.shut_739, undefined, t137987, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137985, NM(127), SITE(83738), t137986, uint32_t(4)); }); });
}
for (Walk t137988(listed({Value((-46.0)), Value((-20.0))})); t137988.next();) { Value s2_60552 = t137988.now();
(void)({ const Value t137989 = P15_60548; ({ const Value t137990[] = {({ const Value t137991[] = {glue({s2_60552, TX(11182), add(s2_60552, Value(1.0)), TX(11183), add(s2_60552, Value(8.0)), TX(11184), add(s2_60552, Value(9.0)), TX(11185)})}; call(G.shut_739, undefined, t137991, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t137989, NM(116), SITE(83739), t137990, uint32_t(3)); }); });
}
return undefined;
}
// gap 35061
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60697 = c[0]; Value L5_60698 = c[1]; Value X_60699 = c[2]; Value t138822 = c[3]; if (t138822.undef()) t138822 = Value(object()); const Value t138823 = t138822; needObject(t138823); Value t138824 = get(t138823, NM(2894), SITE(84034)); if (t138824.undef()) t138824 = Value(0.8); Value f0_60700 = t138824; Value t138825 = get(t138823, NM(2895), SITE(84035)); if (t138825.undef()) t138825 = Value(0.74); Value f1_60701 = t138825; Value t138826 = get(t138823, NM(549), SITE(84036)); if (t138826.undef()) t138826 = Value(10.0); Value e_60702 = t138826; Value t138827 = get(t138823, NM(61), SITE(84037)); if (t138827.undef()) t138827 = Value(14.0); Value r4_60703 = t138827; Value t138828 = get(t138823, NM(1966), SITE(84038)); if (t138828.undef()) t138828 = Value(4.0); Value bow4_60704 = t138828; Value t138829 = get(t138823, NM(8), SITE(84039)); if (t138829.undef()) t138829 = Value(0.0); Value y_60705 = t138829; Value t138830 = get(t138823, NM(4), SITE(84040)); if (t138830.undef()) t138830 = Value(0.7); Value w_60706 = t138830; Value t138831 = get(t138823, NM(60), SITE(84041)); if (t138831.undef()) t138831 = Value(0.85); Value a2_60707 = t138831; 
double y12_60708 = (num(L5_60698) - num(e_60702)); double x02_60709 = (num(({ const Value t138832[] = {add(y_60705, Value(2.0))}; call(X_60699, undefined, t138832, uint32_t(1)); })) * num(f0_60700)); double x12_60710 = (num(({ const Value t138833[] = {Value((y12_60708 - num(r4_60703)))}; call(X_60699, undefined, t138833, uint32_t(1)); })) * num(f1_60701));
(void)({ const Value t138834 = P15_60697; ({ const Value t138835[] = {glue({TX(89), ({ const Value t138836[] = {Value(x02_60709)}; call(G.N3_922, undefined, t138836, uint32_t(1)); }), TX(1), y_60705, TX(124), ({ const Value t138837[] = {Value(x02_60709)}; call(G.N3_922, undefined, t138837, uint32_t(1)); }), TX(1), ({ const Value t138838[] = {add(y_60705, Value(((y12_60708 - num(y_60705)) * 0.4)))}; call(G.N3_922, undefined, t138838, uint32_t(1)); }), TX(67), ({ const Value t138839[] = {Value((x12_60710 * 1.01))}; call(G.N3_922, undefined, t138839, uint32_t(1)); }), TX(1), ({ const Value t138840[] = {Value((y12_60708 - (num(r4_60703) * 2.4)))}; call(G.N3_922, undefined, t138840, uint32_t(1)); }), TX(67), ({ const Value t138841[] = {Value(x12_60710)}; call(G.N3_922, undefined, t138841, uint32_t(1)); }), TX(1), ({ const Value t138842[] = {Value((y12_60708 - num(r4_60703)))}; call(G.N3_922, undefined, t138842, uint32_t(1)); }), TX(90), ({ const Value t138843[] = {Value((x12_60710 * 0.985))}; call(G.N3_922, undefined, t138843, uint32_t(1)); }), TX(1), ({ const Value t138844[] = {Value((y12_60708 - 1.0))}; call(G.N3_922, undefined, t138844, uint32_t(1)); }), TX(67), ({ const Value t138845[] = {Value((x12_60710 - num(r4_60703)))}; call(G.N3_922, undefined, t138845, uint32_t(1)); }), TX(1), ({ const Value t138846[] = {Value(y12_60708)}; call(G.N3_922, undefined, t138846, uint32_t(1)); }), TX(90), ({ const Value t138847[] = {Value((x12_60710 * 0.4))}; call(G.N3_922, undefined, t138847, uint32_t(1)); }), TX(1), ({ const Value t138848[] = {add(Value(y12_60708), bow4_60704)}; call(G.N3_922, undefined, t138848, uint32_t(1)); }), TX(160), ({ const Value t138849[] = {add(Value(y12_60708), bow4_60704)}; call(G.N3_922, undefined, t138849, uint32_t(1)); })}), w_60706, TX(70), a2_60707}; invoke(t138834, NM(128), SITE(84042), t138835, uint32_t(4)); }); });
if (truthy(get(get(P15_60697, NM(171), SITE(84043)), NM(655), SITE(84044)))) {
{
double b_60711 = (num(w_60706) * 0.75);
(void)({ const Value t138850 = P15_60697; ({ const Value t138851[] = {glue({TX(89), ({ const Value t138852[] = {Value((x02_60709 - b_60711))}; call(G.N3_922, undefined, t138852, uint32_t(1)); }), TX(1), y_60705, TX(124), ({ const Value t138853[] = {Value((x02_60709 - b_60711))}; call(G.N3_922, undefined, t138853, uint32_t(1)); }), TX(1), ({ const Value t138854[] = {add(y_60705, Value(((y12_60708 - num(y_60705)) * 0.4)))}; call(G.N3_922, undefined, t138854, uint32_t(1)); }), TX(67), ({ const Value t138855[] = {Value(((x12_60710 * 1.01) - b_60711))}; call(G.N3_922, undefined, t138855, uint32_t(1)); }), TX(1), ({ const Value t138856[] = {Value((y12_60708 - (num(r4_60703) * 2.4)))}; call(G.N3_922, undefined, t138856, uint32_t(1)); }), TX(67), ({ const Value t138857[] = {Value((x12_60710 - b_60711))}; call(G.N3_922, undefined, t138857, uint32_t(1)); }), TX(1), ({ const Value t138858[] = {Value((y12_60708 - num(r4_60703)))}; call(G.N3_922, undefined, t138858, uint32_t(1)); }), TX(90), ({ const Value t138859[] = {Value(((x12_60710 * 0.985) - b_60711))}; call(G.N3_922, undefined, t138859, uint32_t(1)); }), TX(1), ({ const Value t138860[] = {Value(((y12_60708 - 1.0) - b_60711))}; call(G.N3_922, undefined, t138860, uint32_t(1)); }), TX(67), ({ const Value t138861[] = {Value((x12_60710 - num(r4_60703)))}; call(G.N3_922, undefined, t138861, uint32_t(1)); }), TX(1), ({ const Value t138862[] = {Value((y12_60708 - b_60711))}; call(G.N3_922, undefined, t138862, uint32_t(1)); }), TX(90), ({ const Value t138863[] = {Value((x12_60710 * 0.4))}; call(G.N3_922, undefined, t138863, uint32_t(1)); }), TX(1), ({ const Value t138864[] = {Value((num(add(Value(y12_60708), bow4_60704)) - b_60711))}; call(G.N3_922, undefined, t138864, uint32_t(1)); }), TX(160), ({ const Value t138865[] = {Value((num(add(Value(y12_60708), bow4_60704)) - b_60711))}; call(G.N3_922, undefined, t138865, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138866[] = {P15_60697}; call(G.pale_927, undefined, t138866, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138850, NM(128), SITE(84045), t138851, uint32_t(4)); }); });
}
}
return listed({Value(x12_60710), Value(y12_60708)});
}
// draw 35462
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61016 = c[0]; Value L5_61017 = c[1]; Value X_61018 = c[2]; 
const Value t139558 = listOf(({ const Value t139557[] = {P15_61016, L5_61017, X_61018, made(SHAPE(1479), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139557, uint32_t(4)); })); Value x_61019 = element(t139558, 0.0); Value y_61020 = element(t139558, 1.0);
(void)({ const Value t139559[] = {P15_61016, Value((num(x_61019) * 1.12)), Value((num(x_61019) * 1.0)), Value(0.0), Value((num(y_61020) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139559, uint32_t(7)); });
(void)({ const Value t139560[] = {P15_61016, Value((num(({ const Value t139561[] = {Value(4.0)}; call(X_61018, undefined, t139561, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139562[] = {Value((num(L5_61017) - 24.0))}; call(X_61018, undefined, t139562, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_61017, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139560, uint32_t(8)); });
(void)({ const Value t139563[] = {P15_61016, Value(0.0), Value(4.0), Value(9.0), Value((num(x_61019) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139563, uint32_t(7)); });
Value q2_61021 = ({ const Value t139564[] = {Value((num(L5_61017) - 24.0))}; call(X_61018, undefined, t139564, uint32_t(1)); });
(void)({ const Value t139565[] = {P15_61016, Value((num(q2_61021) * 0.5)), Value((num(q2_61021) * 0.8)), Value((num(L5_61017) - 34.0)), Value((num(L5_61017) - 14.0))}; call(G.lid3_933, undefined, t139565, uint32_t(5)); });
return undefined;
}
// COLOUR 35600
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value i_61125 = c[0]; Value v_61126 = c[1]; 
Value p_61127 = ({ const Value t139780 = ({ const Value t139779[] = {i_61125, v_61126}; call(G.paintOf_378, undefined, t139779, uint32_t(2)); }); truthy(t139780) ? t139780 : Value(object()); }); Value t_61128 = ({ const Value t139781[] = {p_61127, Value(!!truthy(({ Value t139783; t139783 = ({ const Value t139784 = element(G.ENDS_940, i_61125); if (t139784.none()) goto L139782; get(t139784, NM(212), SITE(84203)); }); L139782: t139783; })))}; call(G.second2_942, undefined, t139781, uint32_t(2)); });
return listed({({ const Value t139785[] = {(truthy(({ const Value t139786 = regex(TX(11336), ""); ({ const Value t139787[] = {({ const Value t139788 = get(p_61127, NM(186), SITE(84205)); truthy(t139788) ? t139788 : TX(2); })}; invoke(t139786, NM(72), SITE(84206), t139787, uint32_t(1)); }); })) ? get(p_61127, NM(186), SITE(84204)) : TX(11335))}; call(G.hex2_941, undefined, t139785, uint32_t(1)); }), (truthy(t_61128) ? ({ const Value t139789[] = {t_61128}; call(G.hex2_941, undefined, t139789, uint32_t(1)); }) : null)});
}
// post 35782
Value w9260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61333 = c[0]; Value u1_61334 = c[1]; Value v_61335 = c[2]; Value t140151 = c[3]; if (t140151.undef()) t140151 = Value(1.6); Value w_61336 = t140151; Value t140152 = c[4]; if (t140152.undef()) t140152 = TX(70); Value col_61337 = t140152; 
Value a2_61338 = ({ const Value t140153 = self; ({ const Value t140154[] = {u0_61333}; invoke(t140153, NM(13), SITE(84393), t140154, uint32_t(1)); }); }); const Value t140155 = listOf(get(get(self, NM(806), SITE(84394)), NM(191), SITE(84395))); Value vf_61339 = element(t140155, 1.0); Value vt_61340 = element(get(get(self, NM(806), SITE(84396)), NM(13), SITE(84397)), 1.0); Value fr_61341 = (truthy(get(get(self, NM(806), SITE(84400)), NM(386), SITE(84401))) ? element(get(get(self, NM(806), SITE(84398)), NM(386), SITE(84399)), 0.0) : Value(0.0));
double o_61342 = ({ double t140156 = (num(w_61336) * 0.5); (t140156 / num(get(self, NM(103), SITE(84402)))); }); double W9_61343 = (std::fabs(o_61342) + 0.3);
Value u_61344 = u1_61334; Value y_61345 = v_61335;
{ double i_61348 = 1.0;
for (; (i_61348 <= 240.0); (i_61348 = (i_61348 + 1.0))) {
{
Value n3_61349 = ({ const Value t140158[] = {a2_61338, v_61335, Value((i_61348 / 40.0))}; call(G.mix5_947, undefined, t140158, uint32_t(3)); }); Value x_61350 = ({ const Value t140159[] = {u0_61333, u1_61334, Value((i_61348 / 40.0))}; call(G.mix5_947, undefined, t140159, uint32_t(3)); });
(void)(u_61344 = x_61350);
(void)(y_61345 = n3_61349);
if ((({ Value t140163 = add(element(({ const Value t140160 = self; ({ const Value t140161[] = {Value(({ double t140162 = (num(n3_61349) - num(vf_61339)); (t140162 / (num(vt_61340) - num(vf_61339))); })), Value(1.0)}; invoke(t140160, NM(1076), SITE(84403), t140161, uint32_t(2)); }); }), 0.0), fr_61341); less(t140163, add(x_61350, Value(W9_61343)), 3); }) || less(n3_61349, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61345) - num(a2_61338)) < 6.0)) {
return undefined;
}
Value b_61346 = add(({ const Value t140164 = self; ({ const Value t140165[] = {Value((num(u0_61333) - o_61342))}; invoke(t140164, NM(13), SITE(84404), t140165, uint32_t(1)); }); }), Value(0.1)); Value d_61347 = add(({ const Value t140166 = self; ({ const Value t140167[] = {add(u0_61333, Value(o_61342))}; invoke(t140166, NM(13), SITE(84405), t140167, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t140168 = get(self, NM(876), SITE(84406)); ({ const Value t140169[] = {({ const Value t140170 = self; ({ const Value t140171[] = {listed({listed({Value((num(u0_61333) - o_61342)), b_61346, Value(true)}), listed({Value((num(u_61344) - o_61342)), y_61345, Value(true)}), listed({add(u_61344, Value(o_61342)), y_61345, Value(true)}), listed({add(u0_61333, Value(o_61342)), d_61347, Value(true)})})}; invoke(t140170, NM(124), SITE(84407), t140171, uint32_t(1)); }); }), col_61337}; invoke(t140168, NM(116), SITE(84408), t140169, uint32_t(2)); }); });
(void)({ const Value t140172 = get(self, NM(876), SITE(84409)); ({ const Value t140173[] = {({ const Value t140174 = self; ({ const Value t140175[] = {listed({listed({Value((num(u0_61333) - (o_61342 * 0.5))), add(b_61346, Value(0.2))}), listed({Value((num(u_61344) - (o_61342 * 0.5))), y_61345})}), Value(false)}; invoke(t140174, NM(124), SITE(84410), t140175, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t140172, NM(117), SITE(84411), t140173, uint32_t(4)); }); });
return undefined;
}
// crank5 37047
Value w9340(const Call& c) { (void)c;     Value D11_61620 = c[0]; Value b_61621 = c[1]; Value h4_61622 = c[2]; Value x_61623 = c[3]; Value y_61624 = c[4]; Value t141761 = c[5]; if (t141761.undef()) t141761 = TX(152); Value col_61625 = t141761; 
(void)({ const Value t141762 = D11_61620; ({ const Value t141763[] = {({ const Value t141764 = D11_61620; ({ const Value t141765[] = {b_61621, h4_61622, Value(2.4)}; invoke(t141764, NM(15), SITE(85176), t141765, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141762, NM(116), SITE(85177), t141763, uint32_t(4)); }); });
(void)({ const Value t141766 = D11_61620; ({ const Value t141767[] = {({ const Value t141768 = D11_61620; ({ const Value t141769[] = {b_61621, h4_61622, Value(2.4)}; invoke(t141768, NM(15), SITE(85178), t141769, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141766, NM(48), SITE(85179), t141767, uint32_t(5)); }); });
(void)({ const Value t141770 = D11_61620; ({ const Value t141771[] = {listed({listed({b_61621, h4_61622}), listed({add(b_61621, x_61623), add(h4_61622, y_61624)})}), Value(1.7), col_61625, Value(1.0), Value(3.0)}; invoke(t141770, NM(117), SITE(85180), t141771, uint32_t(5)); }); });
(void)({ const Value t141772 = D11_61620; ({ const Value t141773[] = {({ const Value t141774 = D11_61620; ({ const Value t141775[] = {add(b_61621, x_61623), add(h4_61622, y_61624), Value(2.0)}; invoke(t141774, NM(15), SITE(85181), t141775, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141772, NM(116), SITE(85182), t141773, uint32_t(4)); }); });
(void)({ const Value t141776 = D11_61620; ({ const Value t141777[] = {({ const Value t141778 = D11_61620; ({ const Value t141779[] = {add(b_61621, x_61623), add(h4_61622, y_61624), Value(2.0)}; invoke(t141778, NM(15), SITE(85183), t141779, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141776, NM(48), SITE(85184), t141777, uint32_t(5)); }); });
return undefined;
}
// flush 38146
Value w9419(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1069) {
{
(void)(G.held_1069 = false);
(void)({ const Value t142417 = get(G.P_1053, NM(276), SITE(85568)); ({ const Value t142418[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t142417, NM(516), SITE(85569), t142418, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
}
}
return undefined;
}
// pt 38836
Value f9506(Value X_62304, double z_62305, double h4_62306, Value on14_62307, Value c2_62267, Value PX_62272, Value PY_62273, Value high4_62279) { 
return ({ const Value t143118 = c2_62267; const Value t143119 = element(t143118, (truthy(on14_62307) ? TX(257) : TX(258))); ({ const Value t143120[] = {({ const Value t143121[] = {X_62304, Value(z_62305)}; call(PX_62272, undefined, t143121, uint32_t(2)); }), ({ const Value t143122[] = {add(({ const Value t143123[] = {X_62304}; call(high4_62279, undefined, t143123, uint32_t(1)); }), Value(h4_62306)), Value(z_62305)}; call(PY_62273, undefined, t143122, uint32_t(2)); })}; call(t143119, t143118, t143120, uint32_t(2)); }); });
}
// end2 38853
Value f9511(double X_62313, double e_62314, Value c2_62267, Value css12_62269, Value mixc18_62270, Value frost_62271, Value col_62288, Value L5_62268, double al_62293, Value fill_62295, Value edge8_62278, Value o_62260, Value PX_62272, Value PY_62273, Value high4_62279, bool hedge_62283, Value seed2_62280, double st6_62289, Value q2_62265, Value zb_62262) { 
(void)({ const Value t143128 = c2_62267; invoke(t143128, NM(119), SITE(86117), nullptr, uint32_t(0)); });
(void)f9506(Value(X_62313), f9503(Value(X_62313), edge8_62278, o_62260), 0.0, Value(0.0), c2_62267, PX_62272, PY_62273, high4_62279);
(void)({ double t143129 = f9503(Value(X_62313), edge8_62278, o_62260); f9506(Value(X_62313), t143129, f9505(Value(X_62313), 1.0, o_62260, hedge_62283, seed2_62280, st6_62289, q2_62265), Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279); });
(void)({ double t143130 = f9504(Value(X_62313), zb_62262, edge8_62278, o_62260); f9506(Value(X_62313), t143130, f9505(Value(X_62313), 0.0, o_62260, hedge_62283, seed2_62280, st6_62289, q2_62265), Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279); });
(void)f9506(Value(X_62313), f9504(Value(X_62313), zb_62262, edge8_62278, o_62260), 0.0, Value(1.0), c2_62267, PX_62272, PY_62273, high4_62279);
(void)({ const Value t143131 = c2_62267; invoke(t143131, NM(277), SITE(86118), nullptr, uint32_t(0)); });
(void)({ const Value t143135 = ({ const Value t143132[] = {({ const Value t143133[] = {({ const Value t143134[] = {col_62288, Value(0.25)}; call(frost_62271, undefined, t143134, uint32_t(2)); }), get(L5_62268, NM(104), SITE(86119)), Value((truthy(e_62314) ? 0.2 : 0.44))}; call(mixc18_62270, undefined, t143133, uint32_t(3)); }), Value(al_62293)}; call(css12_62269, undefined, t143132, uint32_t(2)); }); set(c2_62267, NM(27), t143135, SITE(86120)); t143135; });
(void)call(fill_62295, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 40133
Value w9576(const Call& c) { (void)c;     Value p_62571 = c[0]; Value q2_62572 = c[1]; 
return Value(({ bool t143514 = equal(get(q2_62572, NM(83), SITE(86419)), TX(2273)); (double(t143514) - double(equal(get(p_62571, NM(83), SITE(86420)), TX(2273)))); }));
}
// wAt 40748
Value f9611(double b_62833, double H7_62830) { Globals& G = *now_; 
return ({ const Value t144278[] = {Value(4.2), Value(2.5), Value((b_62833 / H7_62830))}; call(G.mix3_265, undefined, t144278, uint32_t(3)); });
}
// apse 41099
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63045 = c[0]; Value a2_63046 = c[1]; Value w_63047 = c[2]; Value h4_63048 = c[3]; Value q2_63049 = c[4]; Value roof6_63050 = c[5]; Value s2_63051 = c[6]; 
(void)({ const Value t144616 = P15_63045; ({ const Value t144617[] = {a2_63046, Value((-2.0)), w_63047, add(h4_63048, Value(2.0)), q2_63049}; invoke(t144616, NM(570), SITE(87201), t144617, uint32_t(5)); }); });
(void)({ const Value t144618 = P15_63045; ({ const Value t144619[] = {listed({listed({Value((num(a2_63046) - 0.4)), Value((num(h4_63048) - 0.2))}), listed({add(a2_63046, Value((num(w_63047) * 0.2))), add(h4_63048, Value((num(w_63047) * 0.26)))}), listed({add(a2_63046, Value((num(w_63047) / 2.0))), add(h4_63048, Value((num(w_63047) * 0.36)))}), listed({add(a2_63046, Value((num(w_63047) * 0.8))), add(h4_63048, Value((num(w_63047) * 0.26)))}), listed({add(add(a2_63046, w_63047), Value(0.4)), Value((num(h4_63048) - 0.2))})}), ({ const Value t144620 = P15_63045; ({ const Value t144621[] = {roof6_63050}; invoke(t144620, NM(565), SITE(87202), t144621, uint32_t(1)); }); })}; invoke(t144618, NM(562), SITE(87203), t144619, uint32_t(2)); }); });
(void)({ const Value t144622[] = {P15_63045, add(a2_63046, Value((num(w_63047) * 0.2))), Value((num(h4_63048) * 0.42)), Value(2.0), Value((num(w_63047) * 0.36)), Value((num(w_63047) * 0.18)), Value((num(h4_63048) * 0.36)), s2_63051}; call(G.win_1219, undefined, t144622, uint32_t(8)); });
return undefined;
}
// h4 41581
Value f9688(double q2_63240, Value T6_63232, Box* e_63237) { Globals& G = *now_; 
return ({ const Value t145211[] = {get(T6_63232, NM(127), SITE(87498)), e_63237->v, Value((q2_63240 + 60.0))}; call(G.hash_268, undefined, t145211, uint32_t(3)); });
}
// function 42160
Value w9772(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t146068 = ({ const Value t146066 = G.FLYING_1288; ({ const Value t146067[] = {Value(7.2)}; invoke(t146066, NM(140), SITE(88089), t146067, uint32_t(1)); }); }); add(t146068, get(G.FLYING_1288, NM(174), SITE(88090))); });
}
// glow 42285
Value w9790(const Call& c) { (void)c;     Value K2_63680 = c[0]; Value T6_63681 = c[1]; Value c2_63682 = c[2]; Value t146294 = c[3]; if (t146294.undef()) t146294 = Value(0.7); Value k_63683 = t146294; 
return ({ const Value t146295 = K2_63680; ({ const Value t146296[] = {({ const Value t146297 = K2_63680; ({ const Value t146298[] = {({ const Value t146299 = T6_63681; ({ const Value t146300[] = {c2_63682}; invoke(t146299, NM(876), SITE(88249), t146300, uint32_t(1)); }); }), c2_63682, Value((num(k_63683) * num(get(get(K2_63680, NM(207), SITE(88250)), NM(65), SITE(88251)))))}; invoke(t146297, NM(556), SITE(88252), t146298, uint32_t(3)); }); })}; invoke(t146295, NM(555), SITE(88253), t146296, uint32_t(1)); }); });
}
// function 42340
Value w9798(const Call& c) { (void)c;     const Value t146457 = listOf(c[0]); Value x_63732 = element(t146457, 0.0); Value o_63733 = element(t146457, 1.0); 
return listed({Value((-num(x_63732))), o_63733});
}
// spires 44936
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64926 = c[0]; Value i_64927 = c[1]; Value T6_64928 = c[2]; 
Value g_64929 = ({ const Value t150036 = K2_64926; ({ const Value t150037[] = {Value(0.3), get(T6_64928, NM(302), SITE(90828))}; invoke(t150036, NM(34), SITE(90829), t150037, uint32_t(2)); }); }); Value P15_64930 = f477(K2_64926, T6_64928, made(SHAPE(965), {g_64929}));
{ double e_64931 = 0.0;
for (; (e_64931 < 30.0); (e_64931 = (e_64931 + 1.0))) {
{
double a2_64932 = ({ double t150041 = ((e_64931 - 15.0) * 21.0); (t150041 + (9.0 * num(({ const Value t150039 = T6_64928; ({ const Value t150040[] = {Value(1.0), Value(e_64931)}; invoke(t150039, NM(61), SITE(90830), t150040, uint32_t(2)); }); })))); }); double h4_64933 = (17.0 + (12.0 * num(({ const Value t150042 = T6_64928; ({ const Value t150043[] = {Value(2.0), Value(e_64931)}; invoke(t150042, NM(61), SITE(90831), t150043, uint32_t(2)); }); })))); double w_64934 = (18.0 + (8.0 * num(({ const Value t150044 = T6_64928; ({ const Value t150045[] = {Value(3.0), Value(e_64931)}; invoke(t150044, NM(61), SITE(90832), t150045, uint32_t(2)); }); })))); Value q2_64935 = ({ const Value t150046 = T6_64928; ({ const Value t150047[] = {Value(4.0), Value(e_64931)}; invoke(t150046, NM(61), SITE(90833), t150047, uint32_t(2)); }); });
(void)({ const Value t150048 = P15_64930; ({ const Value t150049[] = {Value(a2_64932), Value((-3.0)), Value(w_64934), Value(h4_64933), (less(q2_64935, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64935, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t150048, NM(476), SITE(90834), t150049, uint32_t(5)); }); });
(void)({ const Value t150050 = P15_64930; ({ const Value t150051[] = {listed({listed({Value((a2_64932 - 0.5)), Value((h4_64933 - 3.4))}), listed({Value((a2_64932 + 3.0)), Value((h4_64933 + 3.0))}), listed({Value(((a2_64932 + w_64934) - 3.0)), Value((h4_64933 + 3.0))}), listed({Value(((a2_64932 + w_64934) + 0.5)), Value((h4_64933 - 3.4))})}), ({ const Value t150052 = P15_64930; ({ const Value t150053[] = {(less(q2_64935, Value(0.4), 0) ? G.COPPER2_1376 : G.TILE_1161)}; invoke(t150052, NM(565), SITE(90835), t150053, uint32_t(1)); }); })}; invoke(t150050, NM(562), SITE(90836), t150051, uint32_t(2)); }); });
(void)({ const Value t150054 = P15_64930; ({ const Value t150055[] = {Value((a2_64932 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t150056 = get(i_64927, NM(492), SITE(90837)); add(t150056, Value(e_64931)); }), made(SHAPE(1528), {Value(0.8)})}; invoke(t150054, NM(569), SITE(90838), t150055, uint32_t(10)); }); });
}
} }
(void)({ const Value t150057 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t150058[] = {Value(function(w9982, "", 1, {P15_64930}, 2))}; invoke(t150057, NM(21), SITE(90839), t150058, uint32_t(1)); }); });
return undefined;
}
// tvskyline 45193
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65068 = c[0]; Value i_65069 = c[1]; Value T6_65070 = c[2]; 
Value g_65071 = ({ const Value t150482 = K2_65068; ({ const Value t150483[] = {Value(0.2), get(T6_65070, NM(302), SITE(91092))}; invoke(t150482, NM(34), SITE(91093), t150483, uint32_t(2)); }); }); Value P15_65072 = f477(K2_65068, T6_65070, made(SHAPE(965), {g_65071})); Value glass3_65073 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_65074 = 0.0;
for (; (e_65074 < 26.0); (e_65074 = (e_65074 + 1.0))) {
{
double a2_65075 = ({ double t150487 = ((e_65074 - 13.0) * 34.0); (t150487 + (14.0 * num(({ const Value t150485 = T6_65070; ({ const Value t150486[] = {Value(1.0), Value(e_65074)}; invoke(t150485, NM(61), SITE(91094), t150486, uint32_t(2)); }); })))); }); Value k_65076 = ({ const Value t150488 = T6_65070; ({ const Value t150489[] = {Value(2.0), Value(e_65074)}; invoke(t150488, NM(61), SITE(91095), t150489, uint32_t(2)); }); }); double h4_65077 = (less(k_65076, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t150490 = T6_65070; ({ const Value t150491[] = {Value(3.0), Value(e_65074)}; invoke(t150490, NM(61), SITE(91096), t150491, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t150492 = T6_65070; ({ const Value t150493[] = {Value(3.0), Value(e_65074)}; invoke(t150492, NM(61), SITE(91097), t150493, uint32_t(2)); }); }))))); double w_65078 = (less(k_65076, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t150494 = T6_65070; ({ const Value t150495[] = {Value(4.0), Value(e_65074)}; invoke(t150494, NM(61), SITE(91098), t150495, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t150496 = P15_65072; ({ const Value t150497[] = {Value(a2_65075), Value((-3.0)), Value(w_65078), Value(h4_65077), (less(k_65076, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t150496, NM(476), SITE(91099), t150497, uint32_t(5)); }); });
if (less(k_65076, Value(0.35), 3)) {
(void)({ const Value t150498 = P15_65072; ({ const Value t150499[] = {listed({listed({Value(a2_65075), Value((h4_65077 - 3.0))}), listed({Value((a2_65075 + 3.0)), Value((h4_65077 + 2.0))}), listed({Value(((a2_65075 + w_65078) - 3.0)), Value((h4_65077 + 2.0))}), listed({Value((a2_65075 + w_65078)), Value((h4_65077 - 3.0))})}), ({ const Value t150500 = P15_65072; ({ const Value t150501[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t150500, NM(565), SITE(91100), t150501, uint32_t(1)); }); })}; invoke(t150498, NM(562), SITE(91101), t150499, uint32_t(2)); }); });
}
(void)({ const Value t150502 = P15_65072; ({ const Value t150503[] = {Value((a2_65075 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_65078 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_65077 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t150504 = get(i_65069, NM(492), SITE(91102)); add(t150504, Value(e_65074)); }), made(SHAPE(1528), {Value(0.85)})}; invoke(t150502, NM(569), SITE(91103), t150503, uint32_t(10)); }); });
}
} }
(void)({ const Value t150505 = P15_65072; ({ const Value t150506[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t150505, NM(570), SITE(91104), t150506, uint32_t(6)); }); });
(void)({ const Value t150507 = P15_65072; ({ const Value t150508[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t150507, NM(349), SITE(91105), t150508, uint32_t(4)); }); });
(void)({ const Value t150509 = P15_65072; ({ const Value t150510[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t150509, NM(215), SITE(91106), t150510, uint32_t(2)); }); });
(void)({ const Value t150511 = P15_65072; ({ const Value t150512[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_65069, NM(492), SITE(91107)), made(SHAPE(514), {Value(1.0)})}; invoke(t150511, NM(569), SITE(91108), t150512, uint32_t(10)); }); });
(void)({ const Value t150513 = P15_65072; ({ const Value t150514[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t150513, NM(570), SITE(91109), t150514, uint32_t(6)); }); });
for (Walk t150515(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t150515.next();) { const Value t150516 = listOf(t150515.now()); Value b_65079 = element(t150516, 0.0); Value q2_65080 = element(t150516, 1.0);
(void)({ const Value t150517 = P15_65072; ({ const Value t150518[] = {Value((-56.4)), b_65079, Value(1.8), Value(14.0), q2_65080, Value(false)}; invoke(t150517, NM(476), SITE(91110), t150518, uint32_t(6)); }); });
}
(void)({ const Value t150519 = P15_65072; ({ const Value t150520[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150519, NM(133), SITE(91111), t150520, uint32_t(4)); }); });
(void)({ const Value t150521 = P15_65072; ({ const Value t150522[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150521, NM(133), SITE(91112), t150522, uint32_t(4)); }); });
(void)({ const Value t150523 = P15_65072; ({ const Value t150524[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t150523, NM(476), SITE(91113), t150524, uint32_t(5)); }); });
(void)({ const Value t150525 = P15_65072; ({ const Value t150526[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_65069, NM(492), SITE(91114)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t150525, NM(569), SITE(91115), t150526, uint32_t(10)); }); });
(void)({ const Value t150527 = P15_65072; ({ const Value t150528[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t150529 = K2_65068; ({ const Value t150530[] = {({ const Value t150531 = K2_65068; ({ const Value t150532[] = {({ const Value t150533 = get(K2_65068, NM(207), SITE(91116)); ({ const Value t150534[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t150533, NM(193), SITE(91117), t150534, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(({ const Value t150535 = get(K2_65068, NM(207), SITE(91118)); ({ const Value t150536[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t150535, NM(220), SITE(91119), t150536, uint32_t(4)); }); }))))}; invoke(t150531, NM(556), SITE(91120), t150532, uint32_t(3)); }); })}; invoke(t150529, NM(555), SITE(91121), t150530, uint32_t(1)); }); })}; invoke(t150527, NM(562), SITE(91122), t150528, uint32_t(2)); }); });
(void)({ const Value t150537 = P15_65072; ({ const Value t150538[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_65072, NM(190), SITE(91123)), Value(0.8)}; invoke(t150537, NM(210), SITE(91124), t150538, uint32_t(3)); }); });
for (Walk t150539(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t150539.next();) { Value a2_65081 = t150539.now();
{
(void)({ const Value t150540 = P15_65072; ({ const Value t150541[] = {listed({listed({Value((num(a2_65081) - 1.0)), Value(0.0)}), listed({Value((num(a2_65081) - 1.0)), Value(74.0)})}), listed({listed({add(a2_65081, Value(1.0)), Value(0.0)}), listed({add(a2_65081, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t150540, NM(571), SITE(91125), t150541, uint32_t(5)); }); });
(void)({ const Value t150542 = P15_65072; ({ const Value t150543[] = {listed({listed({listed({Value((num(a2_65081) - 16.0)), Value(74.0)}), listed({add(a2_65081, Value(50.0)), Value(74.0)})}), listed({listed({a2_65081, Value(80.0)}), listed({add(a2_65081, Value(44.0)), Value(74.0)})}), listed({listed({a2_65081, Value(80.0)}), listed({Value((num(a2_65081) - 14.0)), Value(74.0)})}), listed({listed({a2_65081, Value(74.0)}), listed({a2_65081, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t150542, NM(210), SITE(91126), t150543, uint32_t(3)); }); });
(void)({ const Value t150544 = P15_65072; ({ const Value t150545[] = {a2_65081, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150544, NM(133), SITE(91127), t150545, uint32_t(4)); }); });
}
}
(void)({ const Value t150546 = P15_65072; ({ const Value t150547[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_65073}; invoke(t150546, NM(476), SITE(91128), t150547, uint32_t(5)); }); });
(void)({ const Value t150548 = P15_65072; ({ const Value t150549[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_65069, NM(492), SITE(91129)), Value(90.0)), made(SHAPE(1528), {Value(0.9)})}; invoke(t150548, NM(569), SITE(91130), t150549, uint32_t(10)); }); });
return undefined;
}
// fruit 45961
Value w10062(const Call& c) { (void)c;     Value kind3_65567 = c[0]; 
return Value(function(w10063, "", 3, {kind3_65567}, 2));
}
// function 46747
Value w10127(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65922 = c.fn->held_()[0];  Value K2_65923 = c[0]; Value i_65924 = c[1]; Value T6_65925 = c[2]; 
if (truthy(({ const Value t152731[] = {K2_65923, i_65924, Value(200.0)}; call(G.wet2_1429, undefined, t152731, uint32_t(3)); }))) {
(void)({ const Value t152732 = G.sights3_1378; const Value t152733 = element(t152732, k_65922); ({ const Value t152734[] = {K2_65923, i_65924, T6_65925}; call(t152733, t152732, t152734, uint32_t(3)); }); });
}
return undefined;
}
// roadworks 47949
Value w10220(const Call& c) { (void)c;     Value K2_66412 = c[0]; Value q2_66413 = c[1]; Value T6_66414 = c[2]; 
Value P15_66415 = f477(K2_66412, T6_66414, undefined);
{ double e_66416 = 0.0;
for (; (e_66416 < 7.0); (e_66416 = (e_66416 + 1.0))) {
{
double a2_66417 = ((-8.0) + (e_66416 * 2.6));
(void)({ const Value t154002 = P15_66415; ({ const Value t154003[] = {listed({listed({Value((a2_66417 - 0.24)), Value(0.0)}), listed({Value((a2_66417 - 0.06)), Value(0.7)}), listed({Value((a2_66417 + 0.06)), Value(0.7)}), listed({Value((a2_66417 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t154002, NM(562), SITE(93270), t154003, uint32_t(2)); }); });
(void)({ const Value t154004 = P15_66415; ({ const Value t154005[] = {Value((a2_66417 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t154004, NM(476), SITE(93271), t154005, uint32_t(6)); }); });
}
} }
(void)({ const Value t154006 = P15_66415; ({ const Value t154007[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t154006, NM(562), SITE(93272), t154007, uint32_t(2)); }); });
(void)({ const Value t154008 = P15_66415; ({ const Value t154009[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t154008, NM(476), SITE(93273), t154009, uint32_t(5)); }); });
(void)({ const Value t154010 = P15_66415; ({ const Value t154011[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t154010, NM(349), SITE(93274), t154011, uint32_t(4)); }); });
(void)({ const Value t154012 = P15_66415; ({ const Value t154013[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t154012, NM(349), SITE(93275), t154013, uint32_t(4)); }); });
(void)({ const Value t154014 = P15_66415; ({ const Value t154015[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66415, NM(190), SITE(93276)), Value(1.4)}; invoke(t154014, NM(210), SITE(93277), t154015, uint32_t(3)); }); });
if (less(get(get(K2_66412, NM(207), SITE(93278)), NM(630), SITE(93279)), Value((-3.0)), 1)) {
{ double e_66418 = 0.0;
for (; (e_66418 < 3.0); (e_66418 = (e_66418 + 1.0))) {
(void)({ const Value t154017 = K2_66412; ({ const Value t154018[] = {Value(({ double t154019 = (num(get(q2_66413, NM(103), SITE(93280))) - 6.0); (t154019 + (e_66418 * 3.1)); })), get(q2_66413, NM(493), SITE(93281)), ({ Obj* t154020 = object(8); copyInto(t154020, ({ const Value t154021 = K2_66412; ({ const Value t154022[] = {({ Value t154023 = get(q2_66413, NM(495), SITE(93282)); add(t154023, Value(e_66418)); })}; invoke(t154021, NM(631), SITE(93283), t154022, uint32_t(1)); }); })); t154020->put(NM(460), TX(11783)); t154020->put(NM(258), TX(11783)); t154020->put(NM(297), Value(4.0)); t154020->put(NM(469), TX(11784)); t154020->put(NM(361), ({ Value t154024 = listed({TX(1076), TX(500), TX(1076)}); element(t154024, e_66418); })); t154020->put(NM(84), ({ Value t154025 = listed({TX(1077), TX(1074), TX(1389)}); element(t154025, e_66418); })); t154020->put(NM(370), Value((truthy(double(i32(e_66418) & i32(1.0))) ? (-1.0) : 1.0))); Value{t154020}; })}; invoke(t154017, NM(505), SITE(93284), t154018, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66412, NM(502), SITE(93285))) * 6.0)) > 0.0)) {
(void)({ const Value t154026 = P15_66415; ({ const Value t154027[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t154026, NM(133), SITE(93286), t154027, uint32_t(6)); }); });
}
return undefined;
}
// see 50759
Value w10369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66869 = c[0]; Value lane3_66870 = c[1]; 
Value T6_66871 = get(self, NM(790), SITE(93800)); Value q2_66872 = ({ Obj* t154893 = object(2); copyInto(t154893, G.DARK7_1622); copyInto(t154893, get(get(self, NM(1257), SITE(93801)), NM(65), SITE(93802))); Value{t154893}; }); bool day17_66873 = !truthy(get(T6_66871, NM(393), SITE(93803))); Value used_66874 = (truthy(lane3_66870) ? Value(1.0) : ({ const Value t154894[] = {Value(std::exp(((30.0 - num(get(T6_66871, NM(2025), SITE(93804)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t154894, uint32_t(3)); })); double p_66875 = (num((less(get(o_66869, NM(370), SITE(93806)), Value(0.0), 1) ? Value(0.95) : get(q2_66872, NM(2965), SITE(93805)))) * num(used_66874));
(void)({ const double t154895 = 0.0; set(o_66869, NM(2964), Value(t154895), SITE(93807)); t154895; });
if (less(({ const Value t154896 = self; invoke(t154896, NM(1387), SITE(93808), nullptr, uint32_t(0)); }), Value(p_66875), 1)) {
return undefined;
}
Value r4_66876 = ({ const Value t154897 = self; invoke(t154897, NM(1387), SITE(93809), nullptr, uint32_t(0)); });
bool f3_66877 = less(r4_66876, (day17_66873 ? Value(0.4) : get(q2_66872, NM(399), SITE(93810))), 0);
if (truthy(({ const bool t154903 = (less(r4_66876, Value((1.0 - num((day17_66873 ? Value(0.8) : get(q2_66872, NM(2954), SITE(93811)))))), 1) && ({ Value t154898 = get(T6_66871, NM(502), SITE(93812)); less(t154898, get(self, NM(761), SITE(93813)), 1); })); !t154903 ? Value(t154903) : ({ const Value t154899 = self; ({ const Value t154900[] = {o_66869, ({ const Value t154901[] = {get(q2_66872, NM(2089), SITE(93814)), ({ const Value t154902 = self; invoke(t154902, NM(1387), SITE(93815), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154901, uint32_t(2)); }), (day17_66873 ? TX(11815) : TX(281))}; invoke(t154899, NM(2954), SITE(93816), t154900, uint32_t(3)); }); }); }))) {
{
(void)({ const double t154904 = 1.0; set(o_66869, NM(2964), Value(t154904), SITE(93817)); t154904; });
(void)({ const Value t154907 = ({ Value t154906 = add(get(T6_66871, NM(502), SITE(93818)), Value(0.6)); add(t154906, Value((1.6 * num(({ const Value t154905 = self; invoke(t154905, NM(1387), SITE(93819), nullptr, uint32_t(0)); }))))); }); set(self, NM(761), t154907, SITE(93820)); t154907; });
}
} else {
(void)(f3_66877 = true);
}
if (f3_66877) {
(void)({ const double t154909 = (0.9 + (0.6 * num(({ const Value t154908 = self; invoke(t154908, NM(1387), SITE(93821), nullptr, uint32_t(0)); })))); set(o_66869, NM(66), Value(t154909), SITE(93822)); t154909; });
}
return undefined;
}
// drop4 51609
Value w10441(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67163 = c.fn->held_()[0]; const Value t_67160 = c.fn->held_()[1];  Value o_67169 = c[0]; 
(void)({ const Value t155697 = get(self, NM(12), SITE(94638)); ({ const Value t155698[] = {made(SHAPE(1629), {({ const Value t155699 = M7_67163; ({ const Value t155700[] = {o_67169}; invoke(t155699, NM(75), SITE(94639), t155700, uint32_t(1)); }); }), t_67160, Value(3.0)})}; invoke(t155697, NM(2), SITE(94640), t155698, uint32_t(1)); }); });
(void)({ const Value t155701 = M7_67163; ({ const Value t155702[] = {o_67169}; invoke(t155701, NM(115), SITE(94641), t155702, uint32_t(1)); }); });
return undefined;
}
// keep 52061
Value w10483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67385 = c[0]; 
if (truthy(({ const Value t156244 = ({ const Value t156241 = ({ const Value t156239 = ({ const Value t156238 = ({ const Value t156237 = ({ const Value t156236 = ({ const bool t156235 = (!truthy(get(o_67385, NM(2225), SITE(95259))) || less(get(o_67385, NM(370), SITE(95260)), Value(0.0), 0)); t156235 ? Value(t156235) : get(o_67385, NM(780), SITE(95261)); }); truthy(t156236) ? t156236 : get(o_67385, NM(822), SITE(95262)); }); truthy(t156237) ? t156237 : get(o_67385, NM(2968), SITE(95263)); }); truthy(t156238) ? t156238 : get(o_67385, NM(1139), SITE(95264)); }); truthy(t156239) ? t156239 : get(o_67385, NM(510), SITE(95265)); }); truthy(t156241) ? t156241 : Value(({ Value t156240 = get(o_67385, NM(2706), SITE(95266)); !equal(t156240, ({ 0.0; undefined; })); })); }); truthy(t156244) ? t156244 : ({ const Value t156242 = get(self, NM(117), SITE(95267)); ({ const Value t156243[] = {o_67385}; invoke(t156242, NM(443), SITE(95268), t156243, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t156245 = get(self, NM(117), SITE(95269)); ({ const Value t156246[] = {o_67385}; invoke(t156245, NM(2), SITE(95270), t156246, uint32_t(1)); }); });
if (({ Value t156247 = lengthOf(get(self, NM(117), SITE(95271)), SITE(95272)); less(t156247, Value(G.MOST5_1684), 1); })) {
{
Value s2_67386 = get(get(self, NM(790), SITE(95273)), NM(103), SITE(95274));
Box* far8_67387 = box(Value(0.0));
(void)({ const Value t156248 = get(self, NM(117), SITE(95275)); ({ const Value t156249[] = {Value(function(w10484, "", 2, {s2_67386, Value(reinterpret_cast<uint64_t>(far8_67387), 0), self}, 2))}; invoke(t156248, NM(21), SITE(95276), t156249, uint32_t(1)); }); });
(void)({ const Value t156250 = get(self, NM(117), SITE(95277)); ({ const Value t156251[] = {far8_67387->v, Value(1.0)}; invoke(t156250, NM(526), SITE(95278), t156251, uint32_t(2)); }); });
}
}
return undefined;
}
// soonAt 53645
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value y_68185 = c[0]; Value u_68186 = c[1]; Value to2_68187 = c[2]; Value rate_68188 = c[3]; Value t_68189 = c[4]; 
double a2_68190 = Jmin(num(t_68189), 0.3); Value x_68191 = add(y_68185, Value((num(u_68186) * a2_68190))); double r4_68192 = (num(rate_68188) * (num(t_68189) - a2_68190));
return add(x_68191, ({ const Value t158413[] = {Value((num(to2_68187) - num(x_68191))), Value((-r4_68192)), Value(r4_68192)}; call(G.clamp4_264, undefined, t158413, uint32_t(3)); }));
}
// lim 56574
Value w10868(const Call& c) { (void)c;     Value x_69592 = c[0]; Value t162308 = c[1]; if (t162308.undef()) t162308 = Value(0.0); Value a2_69593 = t162308; Value t162309 = c[2]; if (t162309.undef()) t162309 = Value(1.0); Value b_69594 = t162309; 
return (less(x_69592, a2_69593, 0) ? a2_69593 : (less(x_69592, b_69594, 1) ? b_69594 : x_69592));
}
// bow 56744
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value t_69715 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t162507[] = {t_69715, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162507, uint32_t(4)); })))), Value((0.2 * num(({ const Value t162508[] = {t_69715, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162508, uint32_t(4)); }))))});
}
// rail 61035
Value w11091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70153 = c[0]; Value side8_70154 = c[1]; 
double i_70155 = std::floor((num(s2_70153) / G.STEP4_1983));
if (!truthy(({ const Value t163247 = self; ({ const Value t163248[] = {Value(i_70155), side8_70154}; invoke(t163247, NM(220), SITE(101663), t163248, uint32_t(2)); }); }))) {
return null;
}
double a2_70156 = i_70155; double b_70157 = (i_70155 + 1.0);
{ double e_70165 = 0.0;
for (; truthy(({ const bool t163252 = (e_70165 < 4.0); !t163252 ? Value(t163252) : ({ const Value t163250 = self; ({ const Value t163251[] = {Value((a2_70156 - 1.0)), side8_70154}; invoke(t163250, NM(220), SITE(101664), t163251, uint32_t(2)); }); }); })); (e_70165 = (e_70165 + 1.0))) {
(a2_70156 = (a2_70156 - 1.0));
} }
{ double e_70166 = 0.0;
for (; truthy(({ const bool t163256 = (e_70166 < 4.0); !t163256 ? Value(t163256) : ({ const Value t163254 = self; ({ const Value t163255[] = {Value(b_70157), side8_70154}; invoke(t163254, NM(220), SITE(101665), t163255, uint32_t(2)); }); }); })); (e_70166 = (e_70166 + 1.0))) {
(b_70157 = (b_70157 + 1.0));
} }
double A3_70158 = ({ double t163257 = a2_70156; (t163257 * G.STEP4_1983); }); double B14_70159 = ({ double t163258 = b_70157; (t163258 * G.STEP4_1983); }); Value w_70160 = get(self, NM(4), SITE(101666)); Value R6_70161 = ({ Value t163261 = get(get(w_70160, NM(104), SITE(101667)), NM(675), SITE(101668)); element(t163261, get(({ const Value t163259 = w_70160; ({ const Value t163260[] = {s2_70153}; invoke(t163259, NM(480), SITE(101669), t163260, uint32_t(1)); }); }), NM(199), SITE(101670))); }); Value k_70162 = (truthy(get(R6_70161, NM(706), SITE(101672))) ? ({ const Value t163262[] = {get(w_70160, NM(492), SITE(101671)), Value(646.0), Value(std::floor(((i_70155 * G.STEP4_1983) / 2600.0)))}; call(G.hash_268, undefined, t163262, uint32_t(3)); }) : Value(0.0));
double left_70163 = (truthy(({ const Value t163267 = ({ const Value t163263 = self; ({ const Value t163264[] = {Value((a2_70156 - 1.0)), side8_70154}; invoke(t163263, NM(220), SITE(101673), t163264, uint32_t(2)); }); }); truthy(t163267) ? t163267 : Value(equal(({ const Value t163265 = self; ({ const Value t163266[] = {Value((A3_70158 - 6.0)), side8_70154}; invoke(t163265, NM(656), SITE(101674), t163266, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (num(s2_70153) - A3_70158)); double right2_70164 = (truthy(({ const Value t163272 = ({ const Value t163268 = self; ({ const Value t163269[] = {Value(b_70157), side8_70154}; invoke(t163268, NM(220), SITE(101675), t163269, uint32_t(2)); }); }); truthy(t163272) ? t163272 : Value(equal(({ const Value t163270 = self; ({ const Value t163271[] = {Value((B14_70159 + 6.0)), side8_70154}; invoke(t163270, NM(656), SITE(101676), t163271, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (B14_70159 - num(s2_70153)));
return made(SHAPE(1742), {Value(A3_70158), Value(B14_70159), Value((less(k_70162, Value(0.4), 0) ? 0.0 : (less(k_70162, Value(0.7), 0) ? 1.0 : (truthy(get(w_70160, NM(680), SITE(101677))) ? 0.0 : 2.0)))), ({ const Value t163273[] = {({ const Value t163274[] = {Value((Jmin(left_70163, right2_70164) / 9.0))}; call(G.clamp4_264, undefined, t163274, uint32_t(1)); })}; call(G.S2_266, undefined, t163273, uint32_t(1)); })});
}
// function 61483
Value w11156(const Call& c) { (void)c;   const double mid6_70412 = num(c.fn->held_()[0]);  Value t_70422 = c[0]; 
return ({ Obj* t163910 = object(2); copyInto(t163910, t_70422); t163910->put(NM(476), ({ Obj* t163911 = object(3); copyInto(t163911, get(t_70422, NM(476), SITE(102147))); t163911->put(NM(7), Value(((2.0 * mid6_70412) - num(get(get(t_70422, NM(476), SITE(102148)), NM(7), SITE(102149)))))); t163911->put(NM(103), Value((-num(get(get(t_70422, NM(476), SITE(102150)), NM(103), SITE(102151)))))); Value{t163911}; })); Value{t163910}; });
}
// function 61499
Value w11161(const Call& c) { (void)c;     Value a2_70440 = c[0]; Value b_70441 = c[1]; 
return Value(({ Value t163914 = element(b_70441, 1.0); (num(t163914) - num(element(a2_70440, 1.0))); }));
}
// locked 61620
Value w11179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1088), SITE(102208)), NM(1130), SITE(102209))) ? ({ const Value t163986 = ({ const Value t163985 = get(self, NM(1088), SITE(102205)); invoke(t163985, NM(292), SITE(102206), nullptr, uint32_t(0)); }); ({ const Value t163987[] = {Value(function(w11180, "", 1, {}, 2))}; invoke(t163986, NM(70), SITE(102207), t163987, uint32_t(1)); }); }) : Value(array()));
}
// function 62129
Value w11209(const Call& c) { (void)c;   const Value x02_70566 = c.fn->held_()[0]; const Value x12_70567 = c.fn->held_()[1];  Value y_70569 = c[0]; 
return listed({listed({x02_70566, y_70569}), listed({x12_70567, y_70569})});
}
// neon 62430
Value f11236(Value x_70768, Value l_70769, Value L5_70763, Value B14_70760) { 
if (less(get(L5_70763, NM(65), SITE(102868)), Value(0.05), 1)) {
(void)({ const Value t165064 = B14_70760; ({ const Value t165065[] = {l_70769, Value(Jmax(1.4, (0.1 * num(get(B14_70760, NM(302), SITE(102869)))))), get(L5_70763, NM(65), SITE(102870)), x_70768}; invoke(t165064, NM(210), SITE(102871), t165065, uint32_t(4)); }); });
}
return undefined;
}
// function 63995
Value w11361(const Call& c) { (void)c;     Value a2_71261 = c[0]; 
return ({ const Value t166887 = a2_71261; ({ const Value t166888[] = {Value(1.0)}; invoke(t166887, NM(143), SITE(104387), t166888, uint32_t(1)); }); });
}
// function 65158
Value w11366(const Call& c) { (void)c;   const Value S44_71271 = c.fn->held_()[0]; const Value who3_71272 = c.fn->held_()[1]; const Value from4_71274 = c.fn->held_()[2]; const Value gap3_71275 = c.fn->held_()[3];  Value __71276 = c[0]; Value i_71277 = c[1]; 
Value a2_71278 = ({ const Value t166909 = S44_71271; ({ const Value t166910[] = {(truthy(({ const Value t166914 = global(NM(122), SITE(104403)); ({ const Value t166915[] = {who3_71272}; invoke(t166914, NM(785), SITE(104404), t166915, uint32_t(1)); }); })) ? ({ const Value t166911 = S44_71271; ({ const Value t166912[] = {who3_71272}; invoke(t166911, NM(1132), SITE(104402), t166912, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71272)), TX(543)) ? ({ const Value t166913[] = {S44_71271, i_71277}; call(who3_71272, undefined, t166913, uint32_t(2)); }) : who3_71272)), from4_71274}; invoke(t166909, NM(1133), SITE(104405), t166910, uint32_t(2)); }); });
(void)({ const Value t166916 = a2_71278; const Value t166918 = get(t166916, NM(7), SITE(104406)); const double t166919 = (num(t166918) - ((num(get(a2_71278, NM(370), SITE(104407))) * num(i_71277)) * num(gap3_71275))); set(t166916, NM(7), Value(t166919), SITE(104408)); t166919; });
return a2_71278;
}
// flight 67161
Value w11386(const Call& c) { (void)c;     Value u0_71322 = c[0]; Value up1_71323 = c[1]; Value high4_71324 = c[2]; 
return Value(({ double t167088 = std::sqrt(((2.0 * num(high4_71324)) / 1.62)); (t167088 + std::sqrt(((2.0 * (num(add(high4_71324, u0_71322)) - num(up1_71323))) / 1.62))); }));
}
// snack 67686
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71337 = c[0]; 
Value L5_71338 = get(get(S44_71337, NM(219), SITE(104565)), NM(104), SITE(104566)); Value l_71339 = ({ Arr* t167114 = array(1); spread(t167114, G.FOOD_2170); Value{t167114}; });
if (less(get(get(S44_71337, NM(219), SITE(104567)), NM(490), SITE(104568)), Value(10.0), 0)) {
(void)({ const Value t167115 = l_71339; ({ const Value t167116[] = {Value(4.0), Value(1.0)}; invoke(t167115, NM(526), SITE(104569), t167116, uint32_t(2)); }); });
}
if ((equal(L5_71338, TX(49)) || equal(L5_71338, TX(56)))) {
(void)({ const Value t167117 = l_71339; ({ const Value t167118[] = {listed({TX(1130), TX(1122)}), listed({TX(1148), TX(1121)})}; invoke(t167117, NM(2), SITE(104570), t167118, uint32_t(2)); }); });
}
if (equal(L5_71338, TX(509))) {
(void)({ const Value t167119 = l_71339; ({ const Value t167120[] = {listed({TX(1279), TX(1122)}), listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t167119, NM(2), SITE(104571), t167120, uint32_t(3)); }); });
}
if (equal(L5_71338, TX(560))) {
(void)({ const Value t167121 = l_71339; ({ const Value t167122[] = {listed({TX(1279), TX(1122)}), listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t167121, NM(2), SITE(104572), t167122, uint32_t(3)); }); });
}
if (equal(L5_71338, TX(493))) {
(void)({ const Value t167123 = l_71339; ({ const Value t167124[] = {listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t167123, NM(2), SITE(104573), t167124, uint32_t(2)); }); });
}
if (equal(L5_71338, TX(47))) {
(void)({ const Value t167125 = l_71339; ({ const Value t167126[] = {listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t167125, NM(2), SITE(104574), t167126, uint32_t(2)); }); });
}
return ({ const Value t167127 = S44_71337; ({ const Value t167128[] = {l_71339}; invoke(t167127, NM(1132), SITE(104575), t167128, uint32_t(1)); }); });
}
// leave 70035
Value w11534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71804 = c[0]; Value x_71805 = c[1]; Value z_71806 = c[2]; Value t169753 = c[3]; if (t169753.undef()) t169753 = Value(60.0); Value secs2_71807 = t169753; Value t169754 = c[4]; if (t169754.undef()) t169754 = Value(object()); Value o_71808 = t169754; 
Value a2_71809 = ({ const Value t169755[] = {self, ({ Obj* t169756 = object(3); t169756->put(NM(1147), kind3_71804); t169756->put(NM(1146), add(get(get(self, NM(1088), SITE(106511)), NM(174), SITE(106512)), secs2_71807)); copyInto(t169756, o_71808); Value{t169756}; }), x_71805, z_71806}; construct(G.Actor_2215, t169755, uint32_t(4)); });
(void)({ const Value t169757 = get(get(self, NM(1088), SITE(106513)), NM(12), SITE(106514)); ({ const Value t169758[] = {a2_71809}; invoke(t169757, NM(2), SITE(106515), t169758, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1088), SITE(106516)), NM(12), SITE(106517)), SITE(106518)), Value(14.0), 1)) {
(void)({ const Value t169759 = get(get(self, NM(1088), SITE(106519)), NM(12), SITE(106520)); invoke(t169759, NM(224), SITE(106521), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71804, TX(42)) && !equal(({ Value t169761; t169761 = ({ const Value t169762 = get(get(self, NM(1088), SITE(106522)), NM(1140), SITE(106523)); if (t169762.none()) goto L169760; get(t169762, NM(104), SITE(106524)); }); L169760: t169761; }), TX(191)))) {
(void)({ const Value t169763 = self; ({ const Value t169764[] = {TX(11960), Value((-30.0)), a2_71809, ({ const Value t169765 = self; ({ const Value t169766[] = {Value(4.0), Value(9.0)}; invoke(t169765, NM(126), SITE(106525), t169766, uint32_t(2)); }); })}; invoke(t169763, NM(1117), SITE(106526), t169764, uint32_t(4)); }); });
}
return a2_71809;
}
// home 70349
Value w11576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1892), SITE(106993)))) {
(void)({ const bool t170243 = true; set(get(self, NM(1892), SITE(106994)), NM(158), Value(t170243), SITE(106995)); t170243; });
}
return undefined;
}
// function 70598
Value w11633(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72104 = c.fn->held_()[0]; const Value P15_72106 = c.fn->held_()[1]; const Value z_72105 = c.fn->held_()[2];  Value g_72107 = c[0]; 
return ({ const bool t170682 = less(get(g_72107, NM(174), SITE(107450)), Value(0.0), 3); !t170682 ? Value(t170682) : ({ const Value t170680[] = {g_72107, add(x_72104, P15_72106), z_72105, Value(((num(({ const Value t170681[] = {g_72107}; call(G.width_2027, undefined, t170681, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near4_2218, undefined, t170680, uint32_t(5)); }); });
}
// dark2 70729
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72188 = c[0]; 
return add(TX(1788), ({ const Value t170906 = ({ const Value t170904 = ({ const Value t170903[] = {q2_72188}; call(G.hx4_2207, undefined, t170903, uint32_t(1)); }); ({ const Value t170905[] = {Value(function(w11660, "", 1, {}, 2))}; invoke(t170904, NM(16), SITE(107615), t170905, uint32_t(1)); }); }); ({ const Value t170907[] = {TX(2)}; invoke(t170906, NM(17), SITE(107616), t170907, uint32_t(1)); }); }));
}
// bucket 70958
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72494 = c[0]; Value a2_72495 = c[1]; Value x_72496 = c[2]; Value y_72497 = c[3]; Value m3_72498 = c[4]; Value t_72499 = c[5]; Value line10_72500 = c[6]; 
return ({ const Value t171259 = ({ const Value t171258[] = {K2_72494, a2_72495, x_72496, y_72497, m3_72498, line10_72500}; call(G.pen2_2224, undefined, t171258, uint32_t(6)); }); ({ const Value t171260[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t171261[] = {({ const Value t171262 = get(a2_72495, NM(512), SITE(107772)); truthy(t171262) ? t171262 : TX(823); })}; call(t_72499, undefined, t171261, uint32_t(1)); })}; invoke(t171259, NM(581), SITE(107773), t171260, uint32_t(2)); }); });
}
// tyre 70983
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72542 = c[0]; Value a2_72543 = c[1]; Value x_72544 = c[2]; Value y_72545 = c[3]; Value m3_72546 = c[4]; Value t_72547 = c[5]; Value line10_72548 = c[6]; 
Value P15_72549 = ({ const Value t171306[] = {K2_72542, a2_72543, x_72544, y_72545, m3_72546, line10_72548}; call(G.pen2_2224, undefined, t171306, uint32_t(6)); });
(void)({ const Value t171307 = P15_72549; ({ const Value t171308[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t171309[] = {TX(892)}; call(t_72547, undefined, t171309, uint32_t(1)); })}; invoke(t171307, NM(349), SITE(107787), t171308, uint32_t(4)); }); });
(void)({ const Value t171310 = P15_72549; ({ const Value t171311[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t171312[] = {TX(520)}; call(t_72547, undefined, t171312, uint32_t(1)); }), Value(false)}; invoke(t171310, NM(349), SITE(107788), t171311, uint32_t(5)); }); });
return undefined;
}
// step 71229
Value w11737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72754 = c[0]; 
double dt_72755 = (({ Value t171689 = get(self, NM(502), SITE(108010)); equal(t171689, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171688 = get(st6_72754, NM(502), SITE(108008)); (num(t171688) - num(get(self, NM(502), SITE(108009)))); })); bool jump_72756 = (((({ Value t171690 = get(self, NM(502), SITE(108011)); equal(t171690, ({ 0.0; undefined; })); }) || (dt_72755 < 0.0)) || (dt_72755 > 2.0)) || ({ double t171693 = std::fabs(({ double t171692 = ({ Value t171691 = get(st6_72754, NM(103), SITE(108012)); (num(t171691) - num(get(self, NM(103), SITE(108013)))); }); (t171692 - (num(get(st6_72754, NM(296), SITE(108014))) * dt_72755)); })); (t171693 > (60.0 + std::fabs(num(get(st6_72754, NM(296), SITE(108015)))))); }));
(void)({ const Value t171694 = get(st6_72754, NM(502), SITE(108016)); set(self, NM(502), t171694, SITE(108017)); t171694; });
(void)({ const Value t171695 = get(st6_72754, NM(103), SITE(108018)); set(self, NM(103), t171695, SITE(108019)); t171695; });
if (jump_72756) {
{
(void)({ const double t171696 = 0.0; set(get(self, NM(117), SITE(108020)), NM(82), Value(t171696), SITE(108021)); t171696; });
(void)({ const double t171698 = Jmod(std::fabs(({ double t171697 = (Jround(num(get(st6_72754, NM(103), SITE(108022)))) * 13.0); (t171697 + Jround(num(get(st6_72754, NM(502), SITE(108023))))); })), 1000000.0); set(self, NM(126), Value(t171698), SITE(108024)); t171698; });
(void)({ const double t171700 = (4.0 * num(({ const Value t171699 = self; invoke(t171699, NM(1387), SITE(108025), nullptr, uint32_t(0)); }))); set(self, NM(1074), Value(t171700), SITE(108026)); t171700; });
if (less(({ const Value t171701 = self; invoke(t171701, NM(1387), SITE(108027), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171702 = self; ({ const Value t171703[] = {st6_72754, Value(true)}; invoke(t171702, NM(3137), SITE(108028), t171703, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171704 = self; const Value t171706 = get(t171704, NM(1074), SITE(108029)); const double t171707 = (num(t171706) - num(({ const Value t171708[] = {Value(dt_72755), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171708, uint32_t(3)); }))); set(t171704, NM(1074), Value(t171707), SITE(108030)); t171707; });
if (less(get(self, NM(1074), SITE(108031)), Value(0.0), 0)) {
{
(void)({ const Value t171711 = ({ const Value t171709[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171710 = self; invoke(t171710, NM(1387), SITE(108032), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171709, uint32_t(3)); }); set(self, NM(1074), t171711, SITE(108033)); t171711; });
(void)({ const Value t171712 = self; ({ const Value t171713[] = {st6_72754, Value(false)}; invoke(t171712, NM(3137), SITE(108034), t171713, uint32_t(2)); }); });
}
}
{ double i_72757 = (num(lengthOf(get(self, NM(117), SITE(108035)), SITE(108036))) - 1.0);
for (; (i_72757 >= 0.0); (i_72757 = (i_72757 - 1.0))) {
{
Value g_72758 = ({ Value t171715 = get(self, NM(117), SITE(108037)); element(t171715, i_72757); });
(void)({ const Value t171716 = g_72758; const Value t171718 = get(t171716, NM(174), SITE(108038)); const Value t171719 = add(t171718, ({ const Value t171720[] = {Value(dt_72755), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171720, uint32_t(3)); })); set(t171716, NM(174), t171719, SITE(108039)); t171719; });
double blow3_72759 = (equal(get(get(g_72758, NM(1199), SITE(108041)), NM(1200), SITE(108042)), TX(12009)) ? 0.0 : ((-num(({ const Value t171721 = get(st6_72754, NM(578), SITE(108040)); truthy(t171721) ? t171721 : Value(0.0); }))) / 0.72));
if (less(get(g_72758, NM(174), SITE(108043)), Value(150.0), 1)) {
(void)({ const Value t171722 = g_72758; const Value t171724 = get(t171722, NM(296), SITE(108044)); const double t171725 = (num(t171724) * (1.0 + (0.02 * num(({ const Value t171726[] = {Value(dt_72755), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171726, uint32_t(3)); }))))); set(t171722, NM(296), Value(t171725), SITE(108045)); t171725; });
}
if (truthy(get(get(g_72758, NM(1199), SITE(108046)), NM(1202), SITE(108047)))) {
{
double c2_72761 = ((({ Value t171727 = get(g_72758, NM(174), SITE(108048)); less(t171727, get(g_72758, NM(664), SITE(108049)), 1); }) && ({ Value t171728 = get(g_72758, NM(174), SITE(108050)); less(t171728, get(g_72758, NM(143), SITE(108051)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t171729 = g_72758; const Value t171731 = get(t171729, NM(186), SITE(108052)); const Value t171732 = add(t171731, ({ const Value t171733[] = {Value((c2_72761 - num(get(g_72758, NM(186), SITE(108053))))), Value(((-dt_72755) * 0.5)), Value((dt_72755 * 0.5))}; call(G.clamp4_264, undefined, t171733, uint32_t(3)); })); set(t171729, NM(186), t171732, SITE(108054)); t171732; });
(void)({ const Value t171734 = g_72758; const Value t171736 = get(t171734, NM(477), SITE(108055)); const Value t171737 = add(t171736, Value(((({ double t171739 = ({ Value t171738 = get(g_72758, NM(296), SITE(108056)); (num(t171738) * num(get(g_72758, NM(370), SITE(108057)))); }); (t171739 * (1.0 - num(get(g_72758, NM(186), SITE(108058))))); }) + blow3_72759) * dt_72755))); set(t171734, NM(477), t171737, SITE(108059)); t171737; });
(void)({ const Value t171740 = g_72758; const Value t171742 = get(t171740, NM(60), SITE(108060)); const Value t171743 = add(t171742, Value(({ double t171746 = ({ double t171745 = ({ double t171744 = (num(get(g_72758, NM(186), SITE(108061))) * dt_72755); (t171744 * num(get(g_72758, NM(296), SITE(108062)))); }); (t171745 / num(get(g_72758, NM(329), SITE(108063)))); }); (t171746 * num(get(g_72758, NM(412), SITE(108064)))); }))); set(t171740, NM(60), t171743, SITE(108065)); t171743; });
}
} else {
(void)({ const Value t171747 = g_72758; const Value t171749 = get(t171747, NM(477), SITE(108066)); const Value t171750 = add(t171749, Value((({ double t171754 = (({ Value t171751 = get(g_72758, NM(296), SITE(108067)); (num(t171751) * num(get(g_72758, NM(370), SITE(108068)))); }) + blow3_72759); (t171754 + (truthy(get(get(g_72758, NM(1199), SITE(108073)), NM(639), SITE(108074))) ? (4.0 * std::sin(num(({ double t171753 = ({ Value t171752 = get(g_72758, NM(174), SITE(108069)); (num(t171752) * num(get(get(g_72758, NM(1199), SITE(108070)), NM(639), SITE(108071)))); }); add(Value(t171753), get(g_72758, NM(2874), SITE(108072))); })))) : 0.0)); }) * dt_72755))); set(t171747, NM(477), t171750, SITE(108075)); t171750; });
}
double x_72760 = ({ double t171756 = ({ Value t171755 = get(g_72758, NM(477), SITE(108076)); (num(t171755) - num(get(st6_72754, NM(103), SITE(108077)))); }); (t171756 / num(get(g_72758, NM(493), SITE(108078)))); });
(void)({ const Value t171757 = g_72758; const Value t171759 = get(t171757, NM(542), SITE(108079)); const Value t171760 = add(t171759, Value((num(get(g_72758, NM(882), SITE(108080))) * dt_72755))); set(t171757, NM(542), t171760, SITE(108081)); t171760; });
if (less(get(g_72758, NM(882), SITE(108082)), Value(0.4), 1)) {
(void)({ const Value t171761 = g_72758; const Value t171763 = get(t171761, NM(882), SITE(108083)); const double t171764 = (num(t171763) - (dt_72755 * 0.25)); set(t171761, NM(882), Value(t171764), SITE(108084)); t171764; });
}
if ((less(Value(x_72760), add(({ Value t171766 = get(st6_72754, NM(595), SITE(108085)); add(t171766, Value(({ Value t171765 = get(g_72758, NM(969), SITE(108086)); (num(t171765) / num(get(g_72758, NM(493), SITE(108087)))); }))); }), Value(1.2)), 1) || (x_72760 < (({ double t171768 = (-num(get(st6_72754, NM(12), SITE(108088)))); (t171768 - ({ Value t171767 = get(g_72758, NM(969), SITE(108089)); (num(t171767) / num(get(g_72758, NM(493), SITE(108090)))); })); }) - 1.2)))) {
(void)({ const Value t171769 = get(self, NM(117), SITE(108091)); ({ const Value t171770[] = {Value(i_72757), Value(1.0)}; invoke(t171769, NM(526), SITE(108092), t171770, uint32_t(2)); }); });
}
}
} }
return self;
}
// reach 72394
Value w11770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_72927 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108571)))));
return Value(((260.0 + (v_72927 * 8.0)) + ((v_72927 * v_72927) / 6.0)));
}
// sc 73280
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73315 = c[0]; Value seed2_73316 = c[1]; Value ph_73317 = c[2]; 
Value r4_73318 = ({ const Value t173082[] = {seed2_73316, Value(14.0)}; call(G.dice3_2282, undefined, t173082, uint32_t(2)); }); Value l_73319 = Value(array()); double n3_73320 = std::ceil((num(W9_73315) * 1.8)); Value slope2_73321 = ({ const Value t173083[] = {Value((-0.05)), Value(0.05)}; call(r4_73318, undefined, t173083, uint32_t(2)); }); Value gap3_73322 = ({ const Value t173084[] = {Value(0.2), Value(0.9)}; call(r4_73318, undefined, t173084, uint32_t(2)); });
{ double i_73323 = 0.0;
for (; (i_73323 < n3_73320); (i_73323 = (i_73323 + 1.0))) {
{
double u_73324 = (num(({ double t173087 = i_73323; add(Value(t173087), ({ const Value t173086[] = {Value(0.05), Value(0.95)}; call(r4_73318, undefined, t173086, uint32_t(2)); })); })) / n3_73320); double e_73325 = Jpow(std::sin((M_PI * u_73324)), 0.7);
if (((std::fabs((u_73324 - num(gap3_73322))) < 0.05) && less(call(r4_73318, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73326 = ({ double t173089 = (0.3 + ((num(slope2_73321) * (u_73324 - 0.5)) * num(W9_73315))); add(Value(t173089), ({ const Value t173088[] = {Value((-0.07)), Value(0.1)}; call(r4_73318, undefined, t173088, uint32_t(2)); })); });
(void)({ const Value t173090 = l_73319; ({ const Value t173091[] = {listed({Value((num(W9_73315) * (0.09 + (0.82 * u_73324)))), y_73326, Value((num(({ const Value t173092[] = {Value(0.3), Value(0.9)}; call(r4_73318, undefined, t173092, uint32_t(2)); })) * (0.3 + (0.7 * e_73325)))), ({ const Value t173093[] = {Value(0.0), Value(0.1)}; call(r4_73318, undefined, t173093, uint32_t(2)); })})}; invoke(t173090, NM(2), SITE(108888), t173091, uint32_t(1)); }); });
if (less(call(r4_73318, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t173094 = l_73319; ({ const Value t173095[] = {listed({Value((num(W9_73315) * (0.12 + (0.76 * u_73324)))), add(y_73326, ({ const Value t173096[] = {Value(0.04), Value(0.2)}; call(r4_73318, undefined, t173096, uint32_t(2)); })), Value((num(({ const Value t173097[] = {Value(0.2), Value(0.5)}; call(r4_73318, undefined, t173097, uint32_t(2)); })) * e_73325)), ({ const Value t173098[] = {Value(0.02), Value(0.12)}; call(r4_73318, undefined, t173098, uint32_t(2)); })})}; invoke(t173094, NM(2), SITE(108889), t173095, uint32_t(1)); }); });
}
}
} }
return ({ const Value t173099[] = {W9_73315, l_73319, seed2_73316, ph_73317, made(SHAPE(1832), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7558, undefined, t173099, uint32_t(5)); });
}
// frac 73400
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73494 = c[0]; Value seed2_73495 = c[1]; Value ph_73496 = c[2]; 
Value r4_73497 = ({ const Value t173296[] = {seed2_73495, Value(25.0)}; call(G.dice3_2282, undefined, t173296, uint32_t(2)); }); Value s2_73498 = ({ const Value t173297[] = {Value(0.0), Value(9.0)}; call(r4_73497, undefined, t173297, uint32_t(2)); }); Value s22_73499 = ({ const Value t173298[] = {Value(0.0), Value(9.0)}; call(r4_73497, undefined, t173298, uint32_t(2)); }); Value lean6_73500 = ({ const Value t173299[] = {Value(0.25), Value(0.6)}; call(r4_73497, undefined, t173299, uint32_t(2)); });
return Value(function(w11909, "", 2, {lean6_73500, s2_73498, ph_73496, s22_73499, W9_73494}, 2));
}
// fog 73410
Value w11910(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73509 = c[0]; Value seed2_73510 = c[1]; Value ph_73511 = c[2]; 
Value s2_73512 = ({ const Value t173309[] = {seed2_73510, Value(5.0)}; call(G.hash_268, undefined, t173309, uint32_t(2)); }); Value s22_73513 = ({ const Value t173310[] = {seed2_73510, Value(6.0)}; call(G.hash_268, undefined, t173310, uint32_t(2)); });
return Value(function(w11911, "", 2, {s2_73512, ph_73511, s22_73513, W9_73509}, 2));
}
// as 73442
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73559 = c[0]; Value ph_73560 = c[1]; Value r4_73561 = c[2]; 
Value a2_73562 = ({ const Value t173361[] = {Value((-0.5)), Value(0.5)}; call(r4_73561, undefined, t173361, uint32_t(2)); }); double ca_73563 = std::cos(num(a2_73562)); double sa_73564 = std::sin(num(a2_73562)); Value s0_73565 = ({ const Value t173362[] = {s2_73559, Value(7.0)}; call(G.hash_268, undefined, t173362, uint32_t(2)); }); Value s1_73566 = ({ const Value t173363[] = {s2_73559, Value(8.0)}; call(G.hash_268, undefined, t173363, uint32_t(2)); });
return Value(function(w11917, "", 3, {Value(ca_73563), Value(sa_73564), s0_73565, s1_73566, ph_73560}, 2));
}
// hitch 76603
Value w12104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74549 = c[0]; Value out10_74550 = c[1]; 
const Value t176543 = K2_74549; needObject(t176543); Value here3_74551 = get(t176543, NM(501), SITE(111623));
if (truthy(({ const bool t176544 = !less(get(here3_74551, NM(2921), SITE(111624)), Value(1.4), 1); t176544 ? Value(t176544) : get(K2_74549, NM(366), SITE(111625)); }))) {
return undefined;
}
double G23_74552 = 5200.0; Value S44_74553 = get(get(self, NM(4), SITE(111626)), NM(492), SITE(111627));
{ Box* i_74554 = box(Value(std::floor(((num(get(K2_74549, NM(498), SITE(111628))) - 5.0) / G23_74552))));
for (bool t176545 = false;; t176545 = true) { if (t176545) { i_74554 = box(i_74554->v); (i_74554->v = Value((num(i_74554->v) + 1.0)));
 } if (!({ Value t176546 = i_74554->v; less(t176546, Value(std::floor((num(add(get(K2_74549, NM(499), SITE(111629)), Value(5.0))) / G23_74552))), 2); })) break;
{
double X_74555 = (num(({ Value t176548 = add(i_74554->v, Value(0.2)); add(t176548, Value((0.6 * num(({ const Value t176547[] = {S44_74553, Value(1340.0), i_74554->v}; call(G.hash_268, undefined, t176547, uint32_t(3)); }))))); })) * G23_74552);
if (((((X_74555 < (num(get(K2_74549, NM(498), SITE(111630))) - 3.0)) || less(Value(X_74555), add(get(K2_74549, NM(499), SITE(111631)), Value(3.0)), 1)) || less(({ const Value t176549[] = {S44_74553, Value(1341.0), i_74554->v}; call(G.hash_268, undefined, t176549, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176550 = K2_74549; ({ const Value t176551[] = {Value(X_74555), Value(40.0)}; invoke(t176550, NM(598), SITE(111632), t176551, uint32_t(2)); }); })))) {
continue;
}
Value z_74556 = add(get(K2_74549, NM(1598), SITE(111633)), Value(1.6));
(void)({ const Value t176552 = out10_74550; ({ const Value t176553[] = {listed({z_74556, Value(function(w12105, "", 0, {K2_74549, z_74556, here3_74551, Value(X_74555), S44_74553, Value(reinterpret_cast<uint64_t>(i_74554), 0), self}, 2))})}; invoke(t176552, NM(2), SITE(111634), t176553, uint32_t(1)); }); });
}
} }
return undefined;
}
// puddles 77142
Value w12155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74928 = c[0]; Value R6_74929 = c[1]; 
const Value t177320 = K2_74928; needObject(t177320); Value c2_74930 = get(t177320, NM(186), SITE(112285)); Value css12_74931 = get(t177320, NM(555), SITE(112286)); Value mixc18_74932 = get(t177320, NM(556), SITE(112287)); Value L5_74933 = get(t177320, NM(207), SITE(112288)); Value here3_74934 = get(t177320, NM(501), SITE(112289)); Value PX_74935 = get(t177320, NM(592), SITE(112290)); Value PY_74936 = get(t177320, NM(593), SITE(112291)); Value world_74937 = get(t177320, NM(500), SITE(112292)); Value f3_74938 = get(t177320, NM(116), SITE(112293)); Value dz_74939 = get(t177320, NM(587), SITE(112294)); Value WHITE36_74940 = get(t177320, NM(1229), SITE(112295)); Value smear_74941 = get(t177320, NM(645), SITE(112296)); Value time_74942 = get(t177320, NM(502), SITE(112297)); Value W9_74943 = get(self, NM(997), SITE(112298)); Value g_74944 = get(W9_74943, NM(640), SITE(112299));
Value l_74945 = ({ const Value t177321 = W9_74943; ({ const Value t177322[] = {Value((num(get(K2_74928, NM(498), SITE(112300))) - 6.0)), add(get(K2_74928, NM(499), SITE(112301)), Value(6.0))}; invoke(t177321, NM(1978), SITE(112302), t177322, uint32_t(2)); }); });
if ((less(get(g_74944, NM(1071), SITE(112303)), Value(0.6), 0) || less(get(here3_74934, NM(1389), SITE(112304)), Value(0.7), 1))) {
return undefined;
}
Value sky3_74946 = ({ const Value t177323[] = {({ const Value t177324[] = {get(L5_74933, NM(579), SITE(112305)), get(L5_74933, NM(13), SITE(112306)), Value(0.25)}; call(mixc18_74932, undefined, t177324, uint32_t(3)); }), WHITE36_74940, Value((0.22 * num(get(L5_74933, NM(576), SITE(112307)))))}; call(mixc18_74932, undefined, t177323, uint32_t(3)); }); double i0_74947 = (std::floor((num(get(K2_74928, NM(498), SITE(112308))) / 26.0)) - 1.0); double i1_74948 = std::ceil((num(get(K2_74928, NM(499), SITE(112309))) / 26.0)); Value rim4_74949 = Value(array()); Value fill_74950 = Value(array()); Value land2_74951 = Value(array());
{ double i_74954 = i0_74947;
for (; (i_74954 <= i1_74948); (i_74954 = (i_74954 + 1.0))) {
{
double a2_74955 = ({ double t177327 = (i_74954 * 26.0); (t177327 + (20.0 * num(({ const Value t177326[] = {get(world_74937, NM(492), SITE(112310)), Value(2102.0), Value(i_74954)}; call(G.hash_268, undefined, t177326, uint32_t(3)); })))); });
if (less(get(g_74944, NM(1071), SITE(112311)), Value(5.0), 1)) {
for (Walk t177328(listed({Value(0.0), Value(1.0)})); t177328.next();) { Value e_74956 = t177328.now();
{
double Z7_74957 = (38.0 + (46.0 * num(({ const Value t177329[] = {get(world_74937, NM(492), SITE(112312)), add(Value(2105.0), e_74956), Value(i_74954)}; call(G.hash_268, undefined, t177329, uint32_t(3)); })))); double X_74958 = (a2_74955 + (40.0 * num(({ const Value t177330[] = {get(world_74937, NM(492), SITE(112313)), add(Value(2107.0), e_74956), Value(i_74954)}; call(G.hash_268, undefined, t177330, uint32_t(3)); })))); double M7_74959 = (num(f3_74938) / num(add(Value(Z7_74957), dz_74939))); Value xx_74960 = ({ const Value t177331[] = {Value(X_74958), Value(Z7_74957)}; call(PX_74935, undefined, t177331, uint32_t(2)); }); Value yy_74961 = ((Z7_74957 < 52.0) ? add(({ const Value t177332[] = {({ const Value t177333 = world_74937; ({ const Value t177334[] = {Value(X_74958)}; invoke(t177333, NM(42), SITE(112314), t177334, uint32_t(1)); }); }), Value(Z7_74957)}; call(PY_74936, undefined, t177332, uint32_t(2)); }), Value(1.0)) : add(({ const Value t177335[] = {({ const Value t177336 = get(K2_74928, NM(104), SITE(112315)); ({ const Value t177337[] = {Value(X_74958), Value(Z7_74957)}; invoke(t177336, NM(81), SITE(112316), t177337, uint32_t(2)); }); }), Value(Z7_74957)}; call(PY_74936, undefined, t177335, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_74957), add(get(R6_74929, NM(1598), SITE(112317)), Value(2.0)), 1)) {
(void)({ const Value t177338 = land2_74951; ({ const Value t177339[] = {listed({xx_74960, yy_74961, Value(({ double t177342 = ((2.0 + (6.0 * num(({ const Value t177340[] = {get(world_74937, NM(492), SITE(112318)), Value(2109.0), Value(i_74954)}; call(G.hash_268, undefined, t177340, uint32_t(3)); })))) * M7_74959); (t177342 * num(({ const Value t177341[] = {get(g_74944, NM(1071), SITE(112319)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t177341, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_74959) * M7_74959) / 14.0) * 0.1))), Value(0.0)})}; invoke(t177338, NM(2), SITE(112320), t177339, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t177343(l_74945); t177343.next();) { Value o_74962 = t177343.now();
{ double j_74963 = 0.0;
for (; (j_74963 < 16.0); (void)(j_74963 = (j_74963 + 4.0))) {
{
Value bx4_74964 = ({ Value t177345 = get(o_74962, NM(129), SITE(112321)); element(t177345, j_74963); }); Value by3_74965 = ({ Value t177346 = get(o_74962, NM(129), SITE(112322)); element(t177346, (j_74963 + 1.0)); }); Value rx_74966 = ({ Value t177347 = get(o_74962, NM(129), SITE(112323)); element(t177347, (j_74963 + 2.0)); }); Value ry_74967 = ({ Value t177348 = get(o_74962, NM(129), SITE(112324)); element(t177348, (j_74963 + 3.0)); }); double z_74968 = (({ double t177349 = G.OURS_289; (t177349 - num(get(o_74962, NM(7), SITE(112325)))); }) - num(bx4_74964)); double m3_74969 = (num(f3_74938) / num(add(Value(z_74968), dz_74939))); double a2_74970 = (num(add(get(o_74962, NM(103), SITE(112326)), by3_74965)) - num(ry_74967)); Value b_74971 = add(add(get(o_74962, NM(103), SITE(112327)), by3_74965), ry_74967); Value h4_74972 = ({ const Value t177350 = world_74937; ({ const Value t177351[] = {add(get(o_74962, NM(103), SITE(112328)), by3_74965)}; invoke(t177350, NM(42), SITE(112329), t177351, uint32_t(1)); }); });
if ((less(b_74971, get(K2_74928, NM(498), SITE(112330)), 0) || less(Value(a2_74970), get(K2_74928, NM(499), SITE(112331)), 1))) {
continue;
}
(void)({ const Value t177352 = fill_74950; ({ const Value t177353[] = {listed({({ const Value t177354[] = {add(get(o_74962, NM(103), SITE(112332)), by3_74965), Value(z_74968)}; call(PX_74935, undefined, t177354, uint32_t(2)); }), ({ const Value t177355[] = {h4_74972, Value(z_74968)}; call(PY_74936, undefined, t177355, uint32_t(2)); }), Value((num(ry_74967) * m3_74969)), Value(({ double t177359 = (truthy(j_74963) ? 0.8 : 1.5); Jmax(t177359, (0.5 * std::fabs(({ Value t177358 = ({ const Value t177356[] = {h4_74972, Value((z_74968 - num(rx_74966)))}; call(PY_74936, undefined, t177356, uint32_t(2)); }); (num(t177358) - num(({ const Value t177357[] = {h4_74972, add(Value(z_74968), rx_74966)}; call(PY_74936, undefined, t177357, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t177365 = ({ Value t177364 = ({ const Value t177360 = world_74937; ({ const Value t177361[] = {b_74971}; invoke(t177360, NM(42), SITE(112333), t177361, uint32_t(1)); }); }); (num(t177364) - num(({ const Value t177362 = world_74937; ({ const Value t177363[] = {Value(a2_74970)}; invoke(t177362, NM(42), SITE(112334), t177363, uint32_t(1)); }); }))); }); (t177365 / (num(b_74971) - a2_74970)); }))), Value(({ double t177366 = (num(get(o_74962, NM(495), SITE(112335))) * 4.0); (t177366 + (j_74963 / 4.0)); }))})}; invoke(t177352, NM(2), SITE(112336), t177353, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_74949; undefined; });
if (truthy(lengthOf(land2_74951, SITE(112337)))) {
{
(void)f12156(land2_74951, undefined, c2_74930);
(void)({ const Value t177369 = ({ const Value t177367[] = {({ const Value t177368[] = {sky3_74946, get(L5_74933, NM(104), SITE(112338)), Value(0.22)}; call(mixc18_74932, undefined, t177368, uint32_t(3)); }), Value(0.42)}; call(css12_74931, undefined, t177367, uint32_t(2)); }); set(c2_74930, NM(27), t177369, SITE(112339)); t177369; });
(void)({ const Value t177370 = c2_74930; invoke(t177370, NM(204), SITE(112340), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_74950, SITE(112341)))) {
return undefined;
}
double blur3_74953 = (1.0 / (1.0 + (num(smear_74941) * 0.25)));
(void)f12156(fill_74950, Value(true), c2_74930);
(void)({ const Value t177372 = ({ const Value t177371[] = {sky3_74946, Value((0.5 + (0.22 * blur3_74953)))}; call(css12_74931, undefined, t177371, uint32_t(2)); }); set(c2_74930, NM(27), t177372, SITE(112342)); t177372; });
(void)({ const Value t177373 = c2_74930; invoke(t177373, NM(204), SITE(112343), nullptr, uint32_t(0)); });
(void)({ const Value t177374 = c2_74930; invoke(t177374, NM(119), SITE(112344), nullptr, uint32_t(0)); });
for (Walk t177375(fill_74950); t177375.next();) { const Value t177376 = listOf(t177375.now()); Value x_74982 = element(t177376, 0.0); Value y_74983 = element(t177376, 1.0); Value rx_74984 = element(t177376, 2.0); Value ry_74985 = element(t177376, 3.0);
{
(void)({ const Value t177377 = c2_74930; ({ const Value t177378[] = {Value((num(x_74982) - (num(rx_74984) * 0.7))), Value((num(y_74983) - (num(ry_74985) * 0.35)))}; invoke(t177377, NM(326), SITE(112345), t177378, uint32_t(2)); }); });
(void)({ const Value t177379 = c2_74930; ({ const Value t177380[] = {x_74982, Value((num(y_74983) - (num(ry_74985) * 0.75))), add(x_74982, Value((num(rx_74984) * 0.55))), Value((num(y_74983) - (num(ry_74985) * 0.4)))}; invoke(t177379, NM(327), SITE(112346), t177380, uint32_t(4)); }); });
}
}
(void)({ const Value t177383 = ({ const Value t177381[] = {({ const Value t177382[] = {sky3_74946, WHITE36_74940, Value(0.5)}; call(mixc18_74932, undefined, t177382, uint32_t(3)); }), Value((0.45 * blur3_74953))}; call(css12_74931, undefined, t177381, uint32_t(2)); }); set(c2_74930, NM(289), t177383, SITE(112347)); t177383; });
(void)({ const double t177384 = 0.7; set(c2_74930, NM(290), Value(t177384), SITE(112348)); t177384; });
(void)({ const Value t177385 = c2_74930; invoke(t177385, NM(291), SITE(112349), nullptr, uint32_t(0)); });
if ((less(get(here3_74934, NM(489), SITE(112350)), Value(0.05), 1) && less(smear_74941, Value(1.6), 0))) {
{
(void)({ const Value t177386 = c2_74930; invoke(t177386, NM(119), SITE(112351), nullptr, uint32_t(0)); });
for (Walk t177387(fill_74950); t177387.next();) { const Value t177388 = listOf(t177387.now()); Value x_74986 = element(t177388, 0.0); Value y_74987 = element(t177388, 1.0); Value rx_74988 = element(t177388, 2.0); Value ry_74989 = element(t177388, 3.0); Value i_74990 = element(t177388, 5.0);
{ double e_74991 = 0.0;
for (; (e_74991 < 3.0); (e_74991 = (e_74991 + 1.0))) {
{
Value u_74992 = ({ double t177391 = (num(time_74942) * 1.7); add(Value(t177391), ({ const Value t177390[] = {i_74990, Value(e_74991)}; call(G.hash_268, undefined, t177390, uint32_t(2)); })); }); double n3_74993 = std::floor(num(u_74992)); double q2_74994 = (num(u_74992) - n3_74993); Value X_74995 = add(x_74986, Value(({ double t177393 = (num(rx_74988) * 1.4); (t177393 * (num(({ const Value t177392[] = {i_74990, Value(e_74991), Value(n3_74993)}; call(G.hash_268, undefined, t177392, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t177394 = c2_74930; ({ const Value t177395[] = {add(X_74995, Value(((num(ry_74989) * 1.8) * q2_74994))), y_74987}; invoke(t177394, NM(326), SITE(112352), t177395, uint32_t(2)); }); });
(void)({ const Value t177396 = c2_74930; ({ const Value t177397[] = {X_74995, y_74987, Value((((num(ry_74989) * 1.8) * q2_74994) + 0.3)), Value((((num(ry_74989) * 0.6) * q2_74994) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2401)}; invoke(t177396, NM(324), SITE(112353), t177397, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t177399 = ({ const Value t177398[] = {WHITE36_74940, Value(0.35)}; call(css12_74931, undefined, t177398, uint32_t(2)); }); set(c2_74930, NM(289), t177399, SITE(112354)); t177399; });
(void)({ const double t177400 = 0.6; set(c2_74930, NM(290), Value(t177400), SITE(112355)); t177400; });
(void)({ const Value t177401 = c2_74930; invoke(t177401, NM(291), SITE(112356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// in 77764
Value w12190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75560 = c[0]; Value b_75561 = c[1]; Value f3_75562 = c[2]; Value t178351 = c[3]; if (t178351.undef()) t178351 = Value(0.0); Value rot_75563 = t178351; Value t178352 = c[4]; if (t178352.undef()) t178352 = Value(1.0); Value sx_75564 = t178352; Value t178353 = c[5]; if (t178353.undef()) t178353 = sx_75564; Value sy_75565 = t178353; 
Value x_75566 = get(self, NM(7), SITE(113157));
(void)({ const Value t178354 = x_75566; invoke(t178354, NM(35), SITE(113158), nullptr, uint32_t(0)); });
(void)({ const Value t178355 = x_75566; ({ const Value t178356[] = {a2_75560, b_75561}; invoke(t178355, NM(187), SITE(113159), t178356, uint32_t(2)); }); });
if (truthy(rot_75563)) {
(void)({ const Value t178357 = x_75566; ({ const Value t178358[] = {rot_75563}; invoke(t178357, NM(279), SITE(113160), t178358, uint32_t(1)); }); });
}
if ((!equal(sx_75564, Value(1.0)) || !equal(sy_75565, Value(1.0)))) {
(void)({ const Value t178359 = x_75566; ({ const Value t178360[] = {sx_75564, sy_75565}; invoke(t178359, NM(188), SITE(113161), t178360, uint32_t(2)); }); });
}
Value was_75567 = get(self, NM(152), SITE(113162));
(void)({ const Value t178361 = self; const Value t178363 = get(t178361, NM(152), SITE(113163)); const double t178364 = (num(t178363) * std::fabs(num(sx_75564))); set(t178361, NM(152), Value(t178364), SITE(113164)); t178364; });
(void)({ const Value t178365[] = {self}; call(f3_75562, undefined, t178365, uint32_t(1)); });
(void)({ const Value t178366 = was_75567; set(self, NM(152), t178366, SITE(113165)); t178366; });
(void)({ const Value t178367 = x_75566; invoke(t178367, NM(40), SITE(113166), nullptr, uint32_t(0)); });
return undefined;
}
// wallfan 78361
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value p_75822 = c[0]; Value s2_75823 = c[1]; 
(void)({ const Value t179046 = p_75822; ({ const Value t179047[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1840), Value(0.03)}; invoke(t179046, NM(117), SITE(113557), t179047, uint32_t(3)); }); });
(void)({ const Value t179048 = p_75822; ({ const Value t179049[] = {Value(0.0), Value(0.0), Value(0.21), TX(12161), TX(12099), Value(0.012)}; invoke(t179048, NM(171), SITE(113558), t179049, uint32_t(6)); }); });
(void)({ const Value t179050 = p_75822; ({ const Value t179051[] = {Value(0.0), Value(0.0), Value(function(w12253, "", 1, {}, 2)), ({ const Value t179052 = get(s2_75823, NM(60), SITE(113559)); truthy(t179052) ? t179052 : Value(0.0); })}; invoke(t179050, NM(664), SITE(113560), t179051, uint32_t(4)); }); });
for (Walk t179053(listed({Value(0.07), Value(0.14)})); t179053.next();) { Value r4_75828 = t179053.now();
(void)({ const Value t179054 = p_75822; ({ const Value t179055[] = {Value(0.0), Value(0.0), r4_75828, Value(0.0), Value(G.TAU29_2409), TX(12162), Value(0.006)}; invoke(t179054, NM(275), SITE(113561), t179055, uint32_t(7)); }); });
}
(void)({ const Value t179056 = p_75822; ({ const Value t179057[] = {Value(0.0), Value(0.0), Value(0.035), TX(1840)}; invoke(t179056, NM(171), SITE(113562), t179057, uint32_t(4)); }); });
Value u_75824 = ({ const Value t179058 = get(s2_75823, NM(174), SITE(113563)); truthy(t179058) ? t179058 : Value(0.0); });
(void)({ const Value t179059 = get(p_75822, NM(7), SITE(113564)); invoke(t179059, NM(119), SITE(113565), nullptr, uint32_t(0)); });
(void)({ const Value t179060 = get(p_75822, NM(7), SITE(113566)); ({ const Value t179061[] = {Value(0.04), Value((-0.17))}; invoke(t179060, NM(326), SITE(113567), t179061, uint32_t(2)); }); });
{ double n3_75829 = 1.0;
for (; (n3_75829 < 6.0); (n3_75829 = (n3_75829 + 1.0))) {
(void)({ const Value t179063 = get(p_75822, NM(7), SITE(113568)); ({ const Value t179064[] = {Value((0.04 + (n3_75829 * 0.045))), Value(({ double t179067 = ((-0.17) - (n3_75829 * 0.012)); (t179067 + (({ double t179066 = (std::sin(({ double t179065 = (num(u_75824) * 13.0); (t179065 - (n3_75829 * 1.3)); })) * 0.012); (t179066 * n3_75829); }) * 0.5)); }))}; invoke(t179063, NM(276), SITE(113569), t179064, uint32_t(2)); }); });
} }
(void)({ const Value t179068 = p_75822; ({ const Value t179069[] = {TX(12163), Value(0.014)}; invoke(t179068, NM(190), SITE(113570), t179069, uint32_t(2)); }); });
return undefined;
}
// robot 78500
Value w12276(const Call& c) { (void)c;     Value p_75907 = c[0]; Value t179305 = c[1]; if (t179305.undef()) t179305 = Value(object()); Value s2_75908 = t179305; 
(void)({ const Value t179306 = p_75907; ({ const Value t179307[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179306, NM(239), SITE(113702), t179307, uint32_t(3)); }); });
(void)({ const Value t179308 = p_75907; ({ const Value t179309[] = {TX(12227), TX(794)}; invoke(t179308, NM(550), SITE(113703), t179309, uint32_t(2)); }); });
(void)({ const Value t179310 = p_75907; ({ const Value t179311[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1833), Value(0.0)}; invoke(t179310, NM(61), SITE(113704), t179311, uint32_t(6)); }); });
(void)({ const Value t179312 = p_75907; ({ const Value t179313[] = {Value((less(get(s2_75908, NM(370), SITE(113705)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_75908, NM(174), SITE(113706))), 1.2) < 0.6) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t179312, NM(171), SITE(113707), t179313, uint32_t(5)); }); });
if (truthy(get(s2_75908, NM(906), SITE(113708)))) {
(void)({ const Value t179314 = p_75907; ({ const Value t179315[] = {Value(0.0), Value(0.09), Value(function(w12277, "", 1, {}, 2))}; invoke(t179314, NM(664), SITE(113709), t179315, uint32_t(3)); }); });
}
return undefined;
}
// gears 78533
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value p_75920 = c[0]; 
(void)({ const Value t179354 = p_75920; ({ const Value t179355[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2418, Value(0.02)}; invoke(t179354, NM(570), SITE(113730), t179355, uint32_t(3)); }); });
(void)({ const Value t179356 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t179357[] = {Value(function(w12285, "", 1, {p_75920}, 2))}; invoke(t179356, NM(21), SITE(113731), t179357, uint32_t(1)); }); });
return undefined;
}
// function 78733
Value w12311(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_75969 = c.fn->held_()[0]; const Value j_75971 = c.fn->held_()[1]; const Value o_75972 = c.fn->held_()[2];  Value p2_75973 = c[0]; 
Value y_75974 = add(Value((-num(get(G23_75969, NM(61), SITE(113774))))), j_75971); Value on14_75975 = get(o_75972, NM(617), SITE(113775)); Value t_75976 = ({ const Value t179447 = get(o_75972, NM(174), SITE(113776)); truthy(t179447) ? t179447 : Value(0.0); });
(void)({ const Value t179448 = p2_75973; ({ const Value t179449[] = {listed({listed({Value(2.38), add(y_75974, Value(0.8))}), listed({Value(3.8), add(y_75974, Value(0.74))}), listed({Value(3.8), add(y_75974, Value(0.99))}), listed({Value(2.38), add(y_75974, Value(1.02))})}), TX(5685), G.INK5_2482, Value(0.01)}; invoke(t179448, NM(124), SITE(113777), t179449, uint32_t(4)); }); });
(void)({ const Value t179450 = p2_75973; ({ const Value t179451[] = {glue({TX(12258), add(y_75974, Value(1.0)), TX(12259), add(y_75974, Value(1.09)), TX(12260), add(y_75974, Value(1.13)), TX(12261), add(y_75974, Value(1.13)), TX(12262), add(y_75974, Value(1.13)), TX(12263), add(y_75974, Value(1.13)), TX(12264), add(y_75974, Value(1.09)), TX(12265), add(y_75974, Value(1.0)), TX(4007)}), ({ const Value t179452 = p2_75973; ({ const Value t179453[] = {Value(0.0), add(y_75974, Value(1.0)), Value(0.0), add(y_75974, Value(1.13)), listed({Value(0.0), TX(6159)}), listed({Value(0.6), TX(652)}), listed({Value(1.0), TX(5802)})}; invoke(t179452, NM(127), SITE(113778), t179453, uint32_t(7)); }); }), G.INK5_2482, Value(0.012)}; invoke(t179450, NM(550), SITE(113779), t179451, uint32_t(4)); }); });
(void)({ const Value t179454 = p2_75973; ({ const Value t179455[] = {listed({listed({Value(2.38), add(y_75974, Value(1.012))}), listed({Value(3.81), add(y_75974, Value(1.012))})}), TX(12266), Value(0.01)}; invoke(t179454, NM(117), SITE(113780), t179455, uint32_t(3)); }); });
{ double n3_75977 = 0.0;
for (; (n3_75977 < 9.0); (n3_75977 = (n3_75977 + 1.0))) {
(void)({ const Value t179457 = p2_75973; ({ const Value t179458[] = {Value((2.44 + (n3_75977 * 0.163))), add(y_75974, Value(1.027)), Value(0.009), TX(1862), G.INK5_2482, Value(0.002)}; invoke(t179457, NM(171), SITE(113781), t179458, uint32_t(6)); }); });
} }
(void)({ const Value t179459 = p2_75973; ({ const Value t179460[] = {listed({listed({Value(2.46), add(y_75974, Value(1.112))}), listed({Value(3.72), add(y_75974, Value(1.112))})}), TX(12267), Value(0.008)}; invoke(t179459, NM(117), SITE(113782), t179460, uint32_t(3)); }); });
{ double n3_75978 = 0.0;
for (; (n3_75978 < 6.0); (n3_75978 = (n3_75978 + 1.0))) {
{
double x_75979 = (2.52 + (n3_75978 * 0.228)); Value f3_75980 = glue({TX(89), Value((x_75979 + 0.06)), TX(67), add(y_75974, Value(0.86)), TX(393), Value((x_75979 + 0.05)), TX(67), add(y_75974, Value(0.955)), TX(67), Value((x_75979 - 0.015)), TX(67), add(y_75974, Value(0.985)), TX(473), Value((x_75979 - 0.075)), TX(67), add(y_75974, Value(1.02))});
(void)({ const Value t179462 = p2_75973; ({ const Value t179463[] = {f3_75980, Value(0.0), G.INK5_2482, Value(0.074)}; invoke(t179462, NM(550), SITE(113783), t179463, uint32_t(4)); }); });
(void)({ const Value t179464 = p2_75973; ({ const Value t179465[] = {f3_75980, Value(0.0), TX(12268), Value(0.056)}; invoke(t179464, NM(550), SITE(113784), t179465, uint32_t(4)); }); });
(void)({ const Value t179466 = p2_75973; ({ const Value t179467[] = {glue({TX(89), Value((x_75979 + 0.045)), TX(67), add(y_75974, Value(0.9)), TX(393), Value((x_75979 + 0.03)), TX(67), add(y_75974, Value(0.96)), TX(67), Value((x_75979 - 0.02)), TX(67), add(y_75974, Value(0.99))}), Value(0.0), TX(12269), Value(0.014)}; invoke(t179466, NM(550), SITE(113785), t179467, uint32_t(4)); }); });
(void)({ const Value t179468 = p2_75973; ({ const Value t179469[] = {Value((x_75979 - 0.078)), add(y_75974, Value(1.021)), Value(0.014), Value(0.028), TX(12270), G.INK5_2482, Value(0.003)}; invoke(t179468, NM(549), SITE(113786), t179469, uint32_t(7)); }); });
if (truthy(({ const Value t179471 = on14_75975; !truthy(t179471) ? t179471 : Value((std::sin(({ double t179470 = (num(t_75976) * 31.0); (t179470 + (n3_75978 * 11.0)); })) > 0.35)); }))) {
{
double h4_75981 = (0.07 + (0.08 * std::fabs(std::sin(({ double t179472 = (num(t_75976) * 47.0); (t179472 + (n3_75978 * 5.0)); })))));
(void)({ const Value t179473 = p2_75973; ({ const Value t179474[] = {glue({TX(89), Value((x_75979 - 0.075)), TX(67), add(y_75974, Value(0.998)), TX(393), Value(((x_75979 - 0.1) - (h4_75981 * 0.5))), TX(67), add(y_75974, Value(1.0)), TX(67), Value(((x_75979 - 0.1) - h4_75981)), TX(67), add(y_75974, Value(1.05)), TX(393), Value(((x_75979 - 0.08) - (h4_75981 * 0.4))), TX(67), add(y_75974, Value(1.055)), TX(67), Value((x_75979 - 0.075)), TX(67), add(y_75974, Value(1.045)), TX(4007)}), TX(12271), Value(0.0)}; invoke(t179473, NM(550), SITE(113787), t179474, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// baseOf 79882
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76525 = c[0]; Value a2_76526 = c[1]; Value b_76527 = c[2]; 
Value l_76528 = ({ const Value t180480 = ({ const Value t180479[] = {get(K2_76525, NM(500), SITE(114463))}; call(G.ageOf_1840, undefined, t180479, uint32_t(1)); }); ({ const Value t180481[] = {a2_76526, b_76527}; invoke(t180480, NM(631), SITE(114464), t180481, uint32_t(2)); }); }); Value q2_76529 = ({ const Value t180482 = l_76528; ({ const Value t180483[] = {Value(function(w12419, "", 2, {}, 2))}; invoke(t180482, NM(132), SITE(114465), t180483, uint32_t(1)); }); });
(void)({ Value t180485 = G.R0_2555; ({ const Value t180484 = get(q2_76529, NM(152), SITE(114466)); set(t180485, NM(152), t180484, SITE(114467)); t180484; }); });
return ({ const Value t180486[] = {K2_76525, get(get(q2_76529, NM(152), SITE(114468)), NM(168), SITE(114469))}; call(G.tarCol_2551, undefined, t180486, uint32_t(2)); });
}
// seen4 81728
bool f12501(Value q2_76966, Value tall3_76967, Value tan_76962) { 
double top3_76968 = (-9.0);
{ double p_76969 = 50.0;
for (; ({ double t181450 = p_76969; (t181450 < (num(q2_76966) - 1.0)); }); (void)(p_76969 = (p_76969 * 1.05))) {
(void)(top3_76968 = ({ double t181452 = top3_76968; Jmax(t181452, num(({ const Value t181451[] = {Value(p_76969)}; call(tan_76962, undefined, t181451, uint32_t(1)); }))); }));
} }
return ({ Value t181455 = ({ const Value t181453[] = {q2_76966}; call(tan_76962, undefined, t181453, uint32_t(1)); }); less(t181455, Value(({ double t181454 = top3_76968; (t181454 - ((0.06 * num(tall3_76967)) / num(q2_76966))); })), 3); });
}
// r4 89168
Value f12780(double a2_78489, double b_78490, double t_78485, double up6_78484) { 
return listed({Value(((0.5 + (a2_78489 * std::cos(t_78485))) - (b_78490 * std::sin(t_78485)))), Value(((up6_78484 + ((a2_78489 * std::sin(t_78485)) * 0.8)) + ((b_78490 * std::cos(t_78485)) * 0.8)))});
}
// function 90846
Value w12917(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79154 = c.fn->held_()[0]; const Value K2_79153 = c.fn->held_()[1]; const Value P15_79157 = c.fn->held_()[2]; const Value T6_79155 = c.fn->held_()[3]; const Value L5_79160 = c.fn->held_()[4];   
double f3_79181 = (1.0 + (0.3 * num(({ const Value t186665[] = {Value(3.0), get(i_79154, NM(492), SITE(118118)), Value((num(get(K2_79153, NM(502), SITE(118119))) * 6.0))}; call(G.noise_269, undefined, t186665, uint32_t(3)); }))));
(void)({ const Value t186666[] = {K2_79153, ({ const Value t186667 = P15_79157; ({ const Value t186668[] = {Value((-7.0))}; invoke(t186667, NM(477), SITE(118120), t186668, uint32_t(1)); }); }), ({ const Value t186669 = P15_79157; ({ const Value t186670[] = {Value(0.6)}; invoke(t186669, NM(560), SITE(118121), t186670, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_79155, NM(302), SITE(118122)))) * f3_79181)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_79160, NM(65), SITE(118123)))))}; call(G.glow2_2838, undefined, t186666, uint32_t(6)); });
(void)({ const Value t186671 = P15_79157; ({ const Value t186672[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_79181))}), listed({Value((-7.0)), Value((1.1 * f3_79181))}), listed({Value((-6.8)), Value((0.6 * f3_79181))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186673 = K2_79153; ({ const Value t186674[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186673, NM(555), SITE(118124), t186674, uint32_t(2)); }); }), Value(false)}; invoke(t186671, NM(562), SITE(118125), t186672, uint32_t(3)); }); });
(void)({ const Value t186675[] = {K2_79153, i_79154, Value((-9.0)), Value((num(get(i_79154, NM(493), SITE(118126))) - 1.0)), Value((31.0 + Jmod(num(get(i_79154, NM(492), SITE(118127))), 60.0))), made(SHAPE(1583), {TX(1320), TX(2171)})}; call(G.people2_2873, undefined, t186675, uint32_t(6)); });
(void)({ const Value t186676[] = {K2_79153, i_79154, Value((-5.0)), Value((num(get(i_79154, NM(493), SITE(118128))) - 1.0)), Value((32.0 + Jmod(num(get(i_79154, NM(492), SITE(118129))), 60.0))), made(SHAPE(1535), {TX(1320), TX(2171), Value((-1.0))})}; call(G.people2_2873, undefined, t186676, uint32_t(6)); });
return undefined;
}
// nap 91196
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79441 = c[0]; Value q2_79442 = c[1]; Value T6_79443 = c[2]; 
Value P15_79444 = ({ const Value t187507[] = {K2_79441, q2_79442, T6_79443}; call(G.straight2_2876, undefined, t187507, uint32_t(3)); });
(void)({ const Value t187508 = T6_79443; ({ const Value t187509[] = {get(T6_79443, NM(7), SITE(118737)), get(T6_79443, NM(8), SITE(118738)), Value(0.9)}; invoke(t187508, NM(239), SITE(118739), t187509, uint32_t(3)); }); });
(void)({ const Value t187510[] = {K2_79441, P15_79444, Value((-0.3)), Value(Jmod(num(get(q2_79442, NM(495), SITE(118740))), 71.0))}; call(G.sleeper_2880, undefined, t187510, uint32_t(4)); });
if (less(({ const Value t187511 = T6_79443; ({ const Value t187512[] = {Value(3.0)}; invoke(t187511, NM(61), SITE(118741), t187512, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187513[] = {K2_79441, P15_79444, Value(2.0), get(q2_79442, NM(495), SITE(118742))}; call(G.lyingDog_2881, undefined, t187513, uint32_t(4)); });
}
if (less(({ const Value t187514 = T6_79443; ({ const Value t187515[] = {Value(4.0)}; invoke(t187514, NM(61), SITE(118743), t187515, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187516 = P15_79444; ({ const Value t187517[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187518 = T6_79443; ({ const Value t187519[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187518, NM(204), SITE(118744), t187519, uint32_t(1)); }); })}; invoke(t187516, NM(562), SITE(118745), t187517, uint32_t(2)); }); });
(void)({ const Value t187520 = P15_79444; ({ const Value t187521[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79443, NM(190), SITE(118746)), Value(0.8)}; invoke(t187520, NM(210), SITE(118747), t187521, uint32_t(3)); }); });
(void)({ const Value t187522 = P15_79444; ({ const Value t187523[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187524 = T6_79443; ({ const Value t187525[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187524, NM(204), SITE(118748), t187525, uint32_t(1)); }); })}; invoke(t187522, NM(476), SITE(118749), t187523, uint32_t(5)); }); });
}
}
return undefined;
}
// kindOf5 92365
Value w13076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79949 = c[0]; Value i_79950 = c[1]; 
return (equal(i_79950, element(({ const Value t188580[] = {get(K2_79949, NM(500), SITE(119377)), ({ const Value t188581[] = {K2_79949, Value((num(i_79950) * 24.0))}; call(G.townAt_1136, undefined, t188581, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_1135, undefined, t188580, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188579 = G.ROW__2941; element(t188579, Jmod((Jmod(num(add(i_79950, Value(double(i32((num(({ const Value t188578[] = {get(get(K2_79949, NM(500), SITE(119375)), NM(492), SITE(119376)), Value(1859.0), Value(std::floor((num(i_79950) / 13.0)))}; call(G.hash_268, undefined, t188578, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// warm8 92555
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value e_79966 = c[0]; 
return ({ const Value t188611 = ({ const Value t188610[] = {e_79966}; call(G.dry_2951, undefined, t188610, uint32_t(1)); }); !truthy(t188611) ? t188611 : Value(less(get(get(e_79966, NM(501), SITE(119401)), NM(490), SITE(119402)), Value(14.0), 1)); });
}
// species 92730
Value w13097(const Call& c) { (void)c;     Value r4_79987 = c[0]; 
return (less(r4_79987, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : (less(r4_79987, Value(0.7), 0) ? listed({TX(12811), Value(4.0), Value(7.0)}) : (less(r4_79987, Value(0.9), 0) ? listed({TX(12809), Value(5.0), Value(9.0)}) : listed({TX(12633), Value(0.8), Value(1.5)}))));
}
// strat 93066
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value u_80000 = c[0]; 
if (less(u_80000, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_80001 = 1.0;
for (; ({ double t188650 = i_80001; less(Value(t188650), lengthOf(G.WAY3_2964, SITE(119443)), 0); }); (i_80001 = (i_80001 + 1.0))) {
if (less(u_80000, element(({ Value t188651 = G.WAY3_2964; element(t188651, i_80001); }), 0.0), 3)) {
{
const Value t188653 = listOf(({ Value t188652 = G.WAY3_2964; element(t188652, (i_80001 - 1.0)); })); Value a2_80002 = element(t188653, 0.0); Value h4_80003 = element(t188653, 1.0); const Value t188655 = listOf(({ Value t188654 = G.WAY3_2964; element(t188654, i_80001); })); Value b_80004 = element(t188655, 0.0); Value g_80005 = element(t188655, 1.0);
return ({ const Value t188656[] = {g_80005, h4_80003, Value(({ double t188657 = (num(u_80000) - num(b_80004)); (t188657 / (num(a2_80002) - num(b_80004))); }))}; call(G.mix3_265, undefined, t188656, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// night2 93391
Value w13119(const Call& c) { (void)c;     Value e_80047 = c[0]; 
return Value(less(get(e_80047, NM(65), SITE(119447)), Value(0.75), 1));
}
// function 93612
Value w13138(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80104 = c.fn->held_()[0]; const Value i_80105 = c.fn->held_()[1]; const Value z_80106 = c.fn->held_()[2];  const Value t188763 = listOf(c[0]); Value d_80108 = element(t188763, 0.0); Value o_80109 = element(t188763, 1.0); Value e_80110 = c[1]; 
if (equal(get(o_80109, NM(361), SITE(119478)), TX(1320))) {
(void)({ const Value t188764[] = {K2_80104, add(get(i_80105, NM(103), SITE(119479)), d_80108), z_80106, ({ const Value t188765 = get(o_80109, NM(370), SITE(119480)); truthy(t188765) ? t188765 : Value(1.0); }), add(get(i_80105, NM(492), SITE(119481)), e_80110)}; call(G.chair_3010, undefined, t188764, uint32_t(5)); });
}
(void)({ const Value t188766 = K2_80104; ({ const Value t188767[] = {add(get(i_80105, NM(103), SITE(119482)), d_80108), z_80106, ({ Obj* t188768 = object(2); copyInto(t188768, ({ const Value t188769 = K2_80104; ({ const Value t188770[] = {({ Value t188771 = get(i_80105, NM(492), SITE(119483)); add(t188771, Value((num(e_80110) * 7.0))); })}; invoke(t188769, NM(631), SITE(119484), t188770, uint32_t(1)); }); })); copyInto(t188768, o_80109); Value{t188768}; })}; invoke(t188766, NM(505), SITE(119485), t188767, uint32_t(3)); }); });
return undefined;
}
// lying2 95152
Value w13296(const Call& c) { (void)c;     Value K2_81106 = c[0]; Value q2_81107 = c[1]; Value d_81108 = c[2]; Value k_81109 = c[3]; Value len3_81110 = c[4]; Value paint4_81111 = c[5]; Value t191538 = c[6]; if (t191538.undef()) t191538 = Value(1.0); Value dir_81112 = t191538; Value t191539 = c[7]; if (t191539.undef()) t191539 = Value(object()); Value o_81113 = t191539; 
return ({ const Value t191540 = K2_81106; ({ const Value t191541[] = {({ Obj* t191542 = object(10); t191542->put(NM(152), k_81109); t191542->put(NM(103), add(get(q2_81107, NM(103), SITE(121154)), d_81108)); t191542->put(NM(370), dir_81112); t191542->put(NM(296), Value(0.0)); t191542->put(NM(85), len3_81110); t191542->put(NM(193), paint4_81111); t191542->put(NM(374), Value(0.0)); t191542->put(NM(442), Value(1.0)); t191542->put(NM(172), Value(true)); copyInto(t191542, o_81113); Value{t191542}; }), get(q2_81107, NM(493), SITE(121155)), Value(function(w13297, "", 1, {q2_81107, K2_81106}, 2))}; invoke(t191540, NM(1601), SITE(121156), t191541, uint32_t(3)); }); });
}
// parade 95580
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81390 = c[0]; Value q2_81391 = c[1]; Value T6_81392 = c[2]; 
if (less(get(get(K2_81390, NM(501), SITE(121557)), NM(489), SITE(121558)), Value(0.3), 1)) {
return undefined;
}
Value g_81393 = ({ const Value t192149[] = {K2_81390, Value(60.0), Value(0.9), Value((num(({ const Value t192150 = T6_81392; ({ const Value t192151[] = {Value(1.0)}; invoke(t192150, NM(61), SITE(121559), t192151, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192149, uint32_t(4)); }); Value P15_81394 = f477(K2_81390, T6_81392, undefined);
{ double e_81396 = 0.0;
for (; (e_81396 < 8.0); (e_81396 = (e_81396 + 1.0))) {
{
double X2_81397 = ({ Value t192154 = get(g_81393, NM(7), SITE(121560)); (num(t192154) - (({ Value t192153 = get(g_81393, NM(370), SITE(121561)); (num(t192153) * e_81396); }) * 1.7)); });
(void)({ const Value t192155 = K2_81390; ({ const Value t192156[] = {add(get(q2_81391, NM(103), SITE(121562)), Value(X2_81397)), get(q2_81391, NM(493), SITE(121563)), ({ Obj* t192157 = object(7); copyInto(t192157, ({ const Value t192158 = K2_81390; ({ const Value t192159[] = {({ Value t192160 = get(q2_81391, NM(495), SITE(121564)); add(t192160, Value(e_81396)); })}; invoke(t192158, NM(631), SITE(121565), t192159, uint32_t(1)); }); })); t192157->put(NM(370), get(g_81393, NM(370), SITE(121566))); t192157->put(NM(496), Value(({ double t192161 = (num(get(K2_81390, NM(502), SITE(121567))) * 5.0); (t192161 + (double(i32(e_81396) & i32(1.0)) * 0.2)); }))); t192157->put(NM(460), ({ Value t192162 = listed({TX(12902), TX(12903)}); element(t192162, double(i32(e_81396) & i32(1.0))); })); t192157->put(NM(258), TX(2285)); t192157->put(NM(297), Value(1.0)); t192157->put(NM(469), TX(12904)); Value{t192157}; })}; invoke(t192155, NM(505), SITE(121568), t192156, uint32_t(3)); }); });
if ((Jmod(e_81396, 3.0) == 0.0)) {
{
(void)({ const Value t192163 = P15_81394; ({ const Value t192164[] = {listed({listed({listed({Value((X2_81397 + 0.3)), Value(0.9)}), listed({Value((X2_81397 + 0.3)), Value(3.2)})})}), get(P15_81394, NM(190), SITE(121569)), Value(1.0)}; invoke(t192163, NM(210), SITE(121570), t192164, uint32_t(3)); }); });
(void)({ const Value t192165 = P15_81394; ({ const Value t192166[] = {listed({listed({Value((X2_81397 + 0.3)), Value(3.2)}), listed({Value((X2_81397 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t192167 = (num(get(K2_81390, NM(502), SITE(121571))) * 4.0); (t192167 + e_81396); })))))}), listed({Value((X2_81397 + 1.5)), Value(2.3)}), listed({Value((X2_81397 + 0.3)), Value(2.4)})}), ({ Value t192168 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t192168, double(i32((e_81396 / 3.0)) | i32(0.0))); })}; invoke(t192165, NM(562), SITE(121572), t192166, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81396, 3.0) == 1.0)) {
(void)({ const Value t192169 = P15_81394; ({ const Value t192170[] = {Value(({ double t192171 = (X2_81397 + (0.1 * num(get(g_81393, NM(370), SITE(121573))))); (t192171 - (0.3 * double(less(get(g_81393, NM(370), SITE(121574)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192169, NM(476), SITE(121575), t192170, uint32_t(5)); }); });
}
}
}
} }
Value X_81395 = ({ Value t192172 = get(g_81393, NM(7), SITE(121576)); add(t192172, Value((num(get(g_81393, NM(370), SITE(121577))) * 3.4))); });
{
double w_81398 = std::sin((num(get(K2_81390, NM(502), SITE(121578))) * 3.0)); double a2_81399 = (0.3 * w_81398);
(void)({ const Value t192173 = P15_81394; ({ const Value t192174[] = {listed({listed({Value((num(X_81395) - 0.12)), Value(1.75)}), listed({Value(((num(X_81395) - 0.12) - a2_81399)), Value(0.0)}), listed({Value((num(add(X_81395, Value(0.02))) - a2_81399)), Value(0.0)}), listed({add(X_81395, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t192173, NM(562), SITE(121579), t192174, uint32_t(2)); }); });
(void)({ const Value t192175 = P15_81394; ({ const Value t192176[] = {listed({listed({Value((num(X_81395) - 0.1)), Value(1.75)}), listed({Value(((num(X_81395) - 0.02) + a2_81399)), Value(0.0)}), listed({add(add(X_81395, Value(0.12)), Value(a2_81399)), Value(0.0)}), listed({add(X_81395, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t192175, NM(562), SITE(121580), t192176, uint32_t(2)); }); });
(void)({ const Value t192177[] = {K2_81390, get(q2_81391, NM(493), SITE(121581)), ({ const Value t192178 = P15_81394; ({ const Value t192179[] = {X_81395}; invoke(t192178, NM(477), SITE(121582), t192179, uint32_t(1)); }); }), ({ const Value t192180 = P15_81394; ({ const Value t192181[] = {Value(1.02)}; invoke(t192180, NM(560), SITE(121583), t192181, uint32_t(1)); }); }), add(get(q2_81391, NM(495), SITE(121584)), Value(21.0)), made(SHAPE(1982), {({ const Value t192182 = get(g_81393, NM(370), SITE(121585)); truthy(t192182) ? t192182 : Value(1.0); }), TX(1413), TX(12905), TX(12906), made(SHAPE(1983), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81390, NM(502), SITE(121586))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3017, undefined, t192177, uint32_t(6)); });
(void)({ const Value t192183 = P15_81394; ({ const Value t192184[] = {Value((num(X_81395) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192183, NM(476), SITE(121587), t192184, uint32_t(5)); }); });
(void)({ const Value t192185 = P15_81394; ({ const Value t192186[] = {Value((num(X_81395) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192185, NM(476), SITE(121588), t192186, uint32_t(5)); }); });
}
return undefined;
}
// round9 97699
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82407 = c[0]; Value t194696 = c[1]; if (t194696.undef()) t194696 = Value(object()); const Value t194697 = t194696; needObject(t194697); Value t194698 = get(t194697, NM(52), SITE(123102)); if (t194698.undef()) t194698 = Value(0.28); Value trunk3_82408 = t194698; Value t194699 = get(t194697, NM(3321), SITE(123103)); if (t194699.undef()) t194699 = Value(0.42); Value rx_82409 = t194699; Value t194700 = get(t194697, NM(1209), SITE(123104)); if (t194700.undef()) t194700 = Value(0.035); Value thick_82410 = t194700; Value t194701 = get(t194697, NM(3322), SITE(123105)); if (t194701.undef()) t194701 = Value(6.0); Value lobes_82411 = t194701; Value t194702 = get(t194697, NM(162), SITE(123106)); if (t194702.undef()) t194702 = Value(0.0); Value thin4_82412 = t194702; Value t194703 = get(t194697, NM(3323), SITE(123107)); if (t194703.undef()) t194703 = Value(1.0); Value flat__82413 = t194703; 
Value B14_82415 = Value(array()); Value cy_82416 = add(trunk3_82408, Value(((1.0 - num(trunk3_82408)) * 0.5))); double ry_82417 = ((1.0 - num(trunk3_82408)) * 0.5); Value L5_82418 = Value(array()); Value W9_82419 = listed({({ const Value t194704[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82408, Value(0.1)), thick_82410, Value((num(thick_82410) * 0.72))}; call(G.stick2_3067, undefined, t194704, uint32_t(6)); })});
{ double i_82423 = 0.0;
for (; less(Value(i_82423), lobes_82411, 0); (i_82423 = (i_82423 + 1.0))) {
{
double a2_82424 = (({ double t194707 = G.TAU38_3064; (t194707 * ({ double t194706 = i_82423; (t194706 + (0.5 * num(f13530((3.0 + i_82423), s2_82407)))); })); }) / num(lobes_82411)); double d_82425 = (0.5 + (0.12 * num(f13530((20.0 + i_82423), s2_82407))));
(void)({ const Value t194708 = B14_82415; ({ const Value t194709[] = {listed({Value((((std::cos(a2_82424) * d_82425) * num(rx_82409)) * 1.05)), add(cy_82416, Value(((((std::sin(a2_82424) * d_82425) * ry_82417) * 0.95) * num(flat__82413)))), Value((num(rx_82409) * (0.44 + (0.13 * num(f13530((40.0 + i_82423), s2_82407)))))), Value((ry_82417 * (0.42 + (0.12 * num(f13530((60.0 + i_82423), s2_82407))))))})}; invoke(t194708, NM(2), SITE(123108), t194709, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82412)) {
{
for (Walk t194710(B14_82415); t194710.next();) { const Value t194711 = listOf(t194710.now()); Value x_82426 = element(t194711, 0.0); Value y_82427 = element(t194711, 1.0); Value a2_82428 = element(t194711, 2.0); Value b_82429 = element(t194711, 3.0);
{
(void)({ const Value t194712 = L5_82418; ({ const Value t194713[] = {({ const Value t194714[] = {Value(({ double t194715 = (num(s2_82407) * 7.0); (t194715 + double(i32((num(x_82426) * 50.0)) | i32(0.0))); })), x_82426, y_82427, Value((num(a2_82428) * 0.84)), Value((num(b_82429) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3068, undefined, t194714, uint32_t(7)); })}; invoke(t194712, NM(2), SITE(123109), t194713, uint32_t(1)); }); });
(void)({ const Value t194716 = W9_82419; ({ const Value t194717[] = {({ const Value t194718[] = {Value(0.0), Value((num(trunk3_82408) * 0.8)), Value((num(x_82426) * 0.8)), y_82427, Value((num(thick_82410) * 0.55)), Value((num(thick_82410) * 0.2))}; call(G.stick2_3067, undefined, t194718, uint32_t(6)); })}; invoke(t194716, NM(2), SITE(123110), t194717, uint32_t(1)); }); });
}
}
return ({ const Value t194719[] = {({ const Value t194720[] = {L5_82418, W9_82419}; call(G.many2_3066, undefined, t194720, uint32_t(2)); }), G.ball2_3072}; call(G.far4_3070, undefined, t194719, uint32_t(2)); });
}
}
Value l_82420 = Value(array()); double n3_82421 = 44.0;
{ double e_82430 = 0.0;
for (; (e_82430 < n3_82421); (e_82430 = (e_82430 + 1.0))) {
{
double a2_82431 = ({ double t194722 = (e_82430 / n3_82421); (t194722 * G.TAU38_3064); }); double ux_82432 = std::cos(a2_82431); double uy_82433 = std::sin(a2_82431);
double r4_82434 = 0.0;
for (Walk t194723(B14_82415); t194723.next();) { const Value t194724 = listOf(t194723.now()); Value x_82435 = element(t194724, 0.0); Value y_82436 = element(t194724, 1.0); Value p_82437 = element(t194724, 2.0); Value q2_82438 = element(t194724, 3.0);
{
double X_82439 = (num(x_82435) / num(rx_82409)); double Y_82440 = ((num(y_82436) - num(cy_82416)) / ry_82417); double b_82441 = ((X_82439 * ux_82432) + (Y_82440 * uy_82433)); double k_82442 = ({ double t194725 = (num(p_82437) / num(rx_82409)); Jmin(t194725, (num(q2_82438) / ry_82417)); }); double D11_82443 = ((b_82441 * b_82441) - (((X_82439 * X_82439) + (Y_82440 * Y_82440)) - (k_82442 * k_82442)));
if ((D11_82443 > 0.0)) {
(void)(r4_82434 = Jmax(r4_82434, (b_82441 + std::sqrt(D11_82443))));
}
}
}
(void)(r4_82434 = ({ double t194726 = Jmax(r4_82434, 0.5); (t194726 * (0.965 + (0.07 * num(f13530((100.0 + e_82430), s2_82407))))); }));
(void)({ const Value t194727 = l_82420; ({ const Value t194728[] = {listed({Value(((ux_82432 * r4_82434) * num(rx_82409))), Value(({ double t194729 = (num(trunk3_82408) * 0.6); Jmax(t194729, num(add(cy_82416, Value(((uy_82433 * r4_82434) * ry_82417))))); }))})}; invoke(t194727, NM(2), SITE(123111), t194728, uint32_t(1)); }); });
}
} }
(void)({ const Value t194730 = l_82420; ({ const Value t194731[] = {element(l_82420, 0.0)}; invoke(t194730, NM(2), SITE(123112), t194731, uint32_t(1)); }); });
(void)({ const Value t194732 = L5_82418; ({ const Value t194733[] = {l_82420}; invoke(t194732, NM(2), SITE(123113), t194733, uint32_t(1)); }); });
for (Walk t194734(B14_82415); t194734.next();) { const Value t194735 = listOf(t194734.now()); Value x_82444 = element(t194735, 0.0); Value y_82445 = element(t194735, 1.0); Value p_82446 = element(t194735, 2.0); Value q2_82447 = element(t194735, 3.0);
{
Value g_82448 = Value(array());
{ double e_82449 = 0.0;
for (; (e_82449 <= 6.0); (e_82449 = (e_82449 + 1.0))) {
(void)({ const Value t194737 = g_82448; ({ const Value t194738[] = {listed({add(x_82444, Value(((std::cos((0.5 + (e_82449 * 0.38))) * num(p_82446)) * 0.74))), add(y_82445, Value(((std::sin((0.5 + (e_82449 * 0.38))) * num(q2_82447)) * 0.74)))})}; invoke(t194737, NM(2), SITE(123114), t194738, uint32_t(1)); }); });
} }
(void)({ const Value t194739 = L5_82418; ({ const Value t194740[] = {({ Arr* t194741 = array(2); spread(t194741, g_82448); spread(t194741, ({ const Value t194745 = ({ const Value t194744 = ({ const Value t194742 = g_82448; ({ const Value t194743[] = {Value(1.0), Value((-1.0))}; invoke(t194742, NM(74), SITE(123115), t194743, uint32_t(2)); }); }); invoke(t194744, NM(59), SITE(123116), nullptr, uint32_t(0)); }); ({ const Value t194746[] = {Value(function(w13531, "", 1, {}, 2))}; invoke(t194745, NM(16), SITE(123117), t194746, uint32_t(1)); }); })); Value{t194741}; })}; invoke(t194739, NM(2), SITE(123118), t194740, uint32_t(1)); }); });
}
}
return ({ const Value t194747[] = {({ const Value t194748[] = {L5_82418, W9_82419}; call(G.many2_3066, undefined, t194748, uint32_t(2)); }), G.ball2_3072}; call(G.far4_3070, undefined, t194747, uint32_t(2)); });
}
// h4 97788
Value f13544(Value n4_82528, Value s2_82516, Box* i_82519) { Globals& G = *now_; 
return ({ const Value t194857[] = {({ double t194858 = (num(s2_82516) * 13.0); add(Value(t194858), i_82519->v); }), n4_82528}; call(G.hash_268, undefined, t194857, uint32_t(2)); });
}
// show 97908
Value w13585(const Call& c) { (void)c;     Value K2_82632 = c[0]; Value a2_82633 = c[1]; Value f3_82634 = c[2]; 
if (less(a2_82633, Value(0.01), 0)) {
return undefined;
}
const Value t194971 = K2_82632; needObject(t194971); Value c2_82635 = get(t194971, NM(186), SITE(123156)); Value o_82636 = get(c2_82635, NM(30), SITE(123157));
(void)({ const double t194972 = (num(o_82636) * num(a2_82633)); set(c2_82635, NM(30), Value(t194972), SITE(123158)); t194972; });
(void)call(f3_82634, undefined, nullptr, uint32_t(0));
(void)({ const Value t194973 = o_82636; set(c2_82635, NM(30), t194973, SITE(123159)); t194973; });
return undefined;
}
// function 98422
Value w13659(const Call& c) { (void)c;     Value y_82971 = c[0]; 
return listed({listed({Value((-1.5)), y_82971}), listed({Value(0.1), add(y_82971, Value(0.03))})});
}
// function 100708
Value w13900(const Call& c) { (void)c;   const Value K2_84098 = c.fn->held_()[0]; const Value z_84101 = c.fn->held_()[1];  Value X_84105 = c[0]; 
return ({ const Value t199163 = get(K2_84098, NM(104), SITE(125844)); ({ const Value t199164[] = {X_84105, Value((num(z_84101) - 0.8))}; invoke(t199163, NM(81), SITE(125845), t199164, uint32_t(2)); }); });
}
// function 101122
Value w13975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84443 = c[0]; 
return ({ const Value t199724[] = {add(s2_84443, Value(9.0))}; call(G.thicket_3213, undefined, t199724, uint32_t(1)); });
}
// elephant 102900
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85315 = c[0]; Value q2_85316 = c[1]; Value T6_85317 = c[2]; 
double dir_85318 = (less(({ const Value t202284 = T6_85317; ({ const Value t202285[] = {Value(1.0)}; invoke(t202284, NM(61), SITE(127761), t202285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85319 = (Jmod(({ double t202288 = (num(get(K2_85315, NM(502), SITE(127762))) * 0.9); (t202288 + (num(({ const Value t202286 = T6_85317; ({ const Value t202287[] = {Value(2.0)}; invoke(t202286, NM(61), SITE(127763), t202287, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85320 = add(get(q2_85316, NM(103), SITE(127764)), Value((dir_85318 * u_85319))); const Value t202290 = listOf(({ const Value t202289[] = {K2_85315, X_85320, get(q2_85316, NM(493), SITE(127765))}; call(G.foot4_3237, undefined, t202289, uint32_t(3)); })); Value x_85321 = element(t202290, 0.0); Value y_85322 = element(t202290, 1.0); Value m3_85323 = element(t202290, 2.0); Value P15_85324 = ({ const Value t202291[] = {K2_85315, x_85321, y_85322, m3_85323, get(T6_85317, NM(190), SITE(127766)), Value(dir_85318)}; call(G.pen5_3186, undefined, t202291, uint32_t(6)); }); Value f3_85325 = get(T6_85317, NM(204), SITE(127767));
(void)({ const Value t202292 = K2_85315; ({ const Value t202293[] = {TX(1604), X_85320, get(q2_85316, NM(493), SITE(127768)), made(SHAPE(2086), {Value(dir_85318), Value((u_85319 * 1.1)), Value((0.1 * std::sin((num(get(K2_85315, NM(502), SITE(127769))) * 0.4)))), TX(13150), TX(13151), Value((num(get(K2_85315, NM(502), SITE(127770))) * 0.9)), TX(13152)})}; invoke(t202292, NM(1156), SITE(127771), t202293, uint32_t(4)); }); });
(void)({ const Value t202294 = P15_85324; ({ const Value t202295[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t202296[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85325, undefined, t202296, uint32_t(1)); })}; invoke(t202294, NM(476), SITE(127772), t202295, uint32_t(5)); }); });
{ double e_85326 = 0.0;
for (; (e_85326 < 5.0); (e_85326 = (e_85326 + 1.0))) {
(void)({ const Value t202298 = P15_85324; ({ const Value t202299[] = {listed({listed({Value(((-1.1) + (e_85326 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85326 * 0.26))), Value(3.5), Value(((-0.8) + (e_85326 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85326 * 0.26))), Value(3.1)})}), ({ const Value t202300[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85325, undefined, t202300, uint32_t(1)); })}; invoke(t202298, NM(747), SITE(127773), t202299, uint32_t(2)); }); });
} }
(void)({ const Value t202301 = P15_85324; ({ const Value t202302[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t202303[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85325, undefined, t202303, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85323))))}; invoke(t202301, NM(210), SITE(127774), t202302, uint32_t(3)); }); });
(void)({ const Value t202304 = P15_85324; ({ const Value t202305[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t202306[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85325, undefined, t202306, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85323))))}; invoke(t202304, NM(210), SITE(127775), t202305, uint32_t(3)); }); });
(void)({ const Value t202307 = P15_85324; ({ const Value t202308[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t202309[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85325, undefined, t202309, uint32_t(1)); })}; invoke(t202307, NM(562), SITE(127776), t202308, uint32_t(2)); }); });
(void)({ const Value t202310 = P15_85324; ({ const Value t202311[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t202312[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85325, undefined, t202312, uint32_t(1)); })}; invoke(t202310, NM(349), SITE(127777), t202311, uint32_t(4)); }); });
(void)({ const Value t202313[] = {K2_85315, ({ const Value t202314 = P15_85324; ({ const Value t202315[] = {Value(0.86)}; invoke(t202314, NM(477), SITE(127778), t202315, uint32_t(1)); }); }), y_85322, m3_85323, Value(3.44), Value(0.26)}; call(G.cone4_3235, undefined, t202313, uint32_t(6)); });
return undefined;
}
// function 103377
Value w14092(const Call& c) { (void)c;     const Value t202816 = listOf(c[0]); Value k_85508 = element(t202816, 0.0); Value g_85509 = element(t202816, 1.0); 
return listed({k_85508, Value(function(w14093, "", 0, {g_85509}, 2))});
}
// at19 104701
Value f14176(double a2_86081, Value z_86082, Value K2_86055, Value X_86063, Value H7_86066) { 
return listed({({ const Value t204512 = K2_86055; ({ const Value t204513[] = {add(X_86063, Value(a2_86081)), z_86082}; invoke(t204512, NM(592), SITE(129155), t204513, uint32_t(2)); }); }), add(({ const Value t204514 = K2_86055; ({ const Value t204515[] = {H7_86066, z_86082}; invoke(t204514, NM(593), SITE(129156), t204515, uint32_t(2)); }); }), Value(1.0))});
}
// ring7 104701
Value f14177(double k_86083, Value c2_86058, Value sd_86067, Value i_86056, double zn_86065, double zf_86064, Value K2_86055, Value X_86063, Value H7_86066) { Globals& G = *now_; 
(void)({ const Value t204516 = c2_86058; invoke(t204516, NM(119), SITE(129157), nullptr, uint32_t(0)); });
{ double e_86084 = 0.0;
for (; (e_86084 <= 48.0); (e_86084 = (e_86084 + 1.0))) {
{
double g2_86085 = ({ double t204518 = (e_86084 / 48.0); (t204518 * G.TAU42_3261); }); double q2_86086 = (k_86083 * (1.0 + (0.1 * num(({ const Value t204519[] = {sd_86067, Value(double(i32(num(get(i_86056, NM(103), SITE(129158)))) | i32(0.0))), Value((((std::cos(g2_86085) * 1.7) + 9.0) + std::sin(g2_86085)))}; call(G.noise_269, undefined, t204519, uint32_t(3)); }))))); const Value t204522 = listOf(f14176(((std::cos(g2_86085) * 58.0) * q2_86086), ({ const Value t204520[] = {Value(zn_86065), Value(zf_86064), ({ const Value t204521[] = {Value((0.5 + ((0.5 * std::sin(g2_86085)) * q2_86086))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204521, uint32_t(3)); })}; call(G.mix3_265, undefined, t204520, uint32_t(3)); }), K2_86055, X_86063, H7_86066)); Value x_86087 = element(t204522, 0.0); Value y_86088 = element(t204522, 1.0);
(void)({ const Value t204523 = c2_86058; const Value t204524 = element(t204523, (truthy(e_86084) ? TX(257) : TX(258))); ({ const Value t204525[] = {x_86087, y_86088}; call(t204524, t204523, t204525, uint32_t(2)); }); });
}
} }
(void)({ const Value t204526 = c2_86058; invoke(t204526, NM(277), SITE(129159), nullptr, uint32_t(0)); });
return undefined;
}
// tukrank 105156
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86386 = c[0]; Value q2_86387 = c[1]; Value T6_86388 = c[2]; 
double n3_86389 = (3.0 + double(i32((num(({ const Value t205407 = T6_86388; ({ const Value t205408[] = {Value(1.0)}; invoke(t205407, NM(61), SITE(129715), t205408, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86390 = 0.0;
for (; (e_86390 < n3_86389); (e_86390 = (e_86390 + 1.0))) {
(void)({ const Value t205410 = K2_86386; ({ const Value t205411[] = {made(SHAPE(2097), {TX(175), ({ const Value t205412[] = {get(K2_86386, NM(500), SITE(129716)), get(q2_86387, NM(103), SITE(129717))}; call(G.tukAt_993, undefined, t205412, uint32_t(2)); }), ({ Value t205413 = get(q2_86387, NM(495), SITE(129718)); add(t205413, Value(e_86390)); }), ({ Value t205414 = get(q2_86387, NM(103), SITE(129719)); add(t205414, Value(((e_86390 - (n3_86389 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t205416 = listed({TX(13120), TX(13132), TX(13133), TX(13131), TX(13186)}); element(t205416, Jmod(double(i32(num(({ Value t205415 = get(q2_86387, NM(495), SITE(129720)); add(t205415, Value(e_86390)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86387, NM(493), SITE(129721)), ({ const Value t205417[] = {K2_86386, q2_86387}; call(G.verge3_3290, undefined, t205417, uint32_t(2)); })}; invoke(t205410, NM(1601), SITE(129722), t205411, uint32_t(3)); }); });
} }
(void)({ const Value t205418 = K2_86386; ({ const Value t205419[] = {Value(((num(get(q2_86387, NM(103), SITE(129723))) - (n3_86389 * 2.4)) - 1.0)), get(q2_86387, NM(493), SITE(129724)), ({ Obj* t205420 = object(4); copyInto(t205420, ({ const Value t205421 = K2_86386; ({ const Value t205422[] = {get(q2_86387, NM(495), SITE(129725))}; invoke(t205421, NM(631), SITE(129726), t205422, uint32_t(1)); }); })); t205420->put(NM(361), TX(1320)); t205420->put(NM(801), TX(1497)); t205420->put(NM(370), Value(1.0)); Value{t205420}; })}; invoke(t205418, NM(505), SITE(129727), t205419, uint32_t(3)); }); });
(void)({ const Value t205423 = K2_86386; ({ const Value t205424[] = {Value(((num(get(q2_86387, NM(103), SITE(129728))) - (n3_86389 * 2.4)) - 2.6)), get(q2_86387, NM(493), SITE(129729)), ({ Obj* t205425 = object(3); copyInto(t205425, ({ const Value t205426 = K2_86386; ({ const Value t205427[] = {add(get(q2_86387, NM(495), SITE(129730)), Value(1.0))}; invoke(t205426, NM(631), SITE(129731), t205427, uint32_t(1)); }); })); t205425->put(NM(361), TX(498)); t205425->put(NM(370), Value(1.0)); Value{t205425}; })}; invoke(t205423, NM(505), SITE(129732), t205424, uint32_t(3)); }); });
return undefined;
}
// date 105285
Value w14225(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205579[] = {Value(6.0), ({ const Value t205580[] = {Value(function(w14226, "", 1, {}, 2))}; call(G.mid3_3216, undefined, t205580, uint32_t(1)); })}; call(G.set7_3193, undefined, t205579, uint32_t(2)); });
}
// band7 105641
Value f14241(Value j_86569, Value raw_86563) { Globals& G = *now_; 
return ({ const Value t205698 = G.LOTS2_3323; ({ const Value t205699[] = {Value(function(w14242, "", 1, {raw_86563, j_86569}, 2))}; invoke(t205698, NM(711), SITE(129861), t205699, uint32_t(1)); }); });
}
// seafort 106317
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86977 = c[0]; Value i_86978 = c[1]; Value T6_86979 = c[2]; 
Value P15_86980 = ({ const Value t207047[] = {K2_86977, i_86978, T6_86979}; call(G.PT2_3303, undefined, t207047, uint32_t(3)); }); Value st6_86981 = ({ const Value t207048 = T6_86979; ({ const Value t207049[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t207048, NM(559), SITE(130643), t207049, uint32_t(1)); }); }); Value dk_86982 = ({ const Value t207050 = T6_86979; ({ const Value t207051[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t207050, NM(559), SITE(130644), t207051, uint32_t(1)); }); });
(void)({ const Value t207052 = P15_86980; ({ const Value t207053[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_86981}; invoke(t207052, NM(476), SITE(130645), t207053, uint32_t(5)); }); });

(void)f14297((-26.0), Value(26.0), Value(9.0), st6_86981, P15_86980);
for (Walk t207054(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t207054.next();) { const Value t207055 = listOf(t207054.now()); Value a2_86989 = element(t207055, 0.0); Value w_86990 = element(t207055, 1.0); Value h4_86991 = element(t207055, 2.0);
{
(void)({ const Value t207056 = P15_86980; ({ const Value t207057[] = {listed({listed({Value(((num(a2_86989) - num(w_86990)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_86989) - num(w_86990))), h4_86991}), listed({add(a2_86989, w_86990), h4_86991}), listed({add(add(a2_86989, w_86990), Value(0.5)), Value((-1.4))})}), dk_86982}; invoke(t207056, NM(562), SITE(130646), t207057, uint32_t(2)); }); });
(void)({ double t207058 = (num(a2_86989) - num(w_86990)); f14297(t207058, add(a2_86989, w_86990), h4_86991, dk_86982, P15_86980); });
(void)({ const Value t207059 = P15_86980; ({ const Value t207060[] = {Value((num(a2_86989) - 0.3)), Value((num(h4_86991) * 0.6)), Value(0.6), Value(1.4), ({ const Value t207061[] = {K2_86977, Value(0.5)}; call(G.shade8_3304, undefined, t207061, uint32_t(2)); })}; invoke(t207059, NM(476), SITE(130647), t207060, uint32_t(5)); }); });
}
}
(void)({ const Value t207062 = P15_86980; ({ const Value t207063[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t207064 = T6_86979; ({ const Value t207065[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t207064, NM(559), SITE(130648), t207065, uint32_t(1)); }); })}; invoke(t207062, NM(747), SITE(130649), t207063, uint32_t(2)); }); });
(void)({ const Value t207066 = P15_86980; ({ const Value t207067[] = {({ const Value t207068[] = {get(i_86978, NM(492), SITE(130650)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3199, undefined, t207068, uint32_t(7)); }), ({ const Value t207069 = T6_86979; ({ const Value t207070[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t207069, NM(559), SITE(130651), t207070, uint32_t(1)); }); }), Value(false)}; invoke(t207066, NM(562), SITE(130652), t207067, uint32_t(3)); }); });
if (less(get(get(K2_86977, NM(207), SITE(130653)), NM(65), SITE(130654)), Value(0.01), 1)) {
(void)({ const Value t207071[] = {K2_86977, P15_86980, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3301, Value(1.0), Value(3.4)}; call(G.lampRow_3246, undefined, t207071, uint32_t(6)); });
}
for (Walk t207072(listed({Value((-17.0)), Value(12.0)})); t207072.next();) { Value a2_86992 = t207072.now();
(void)({ Value t207075 = add(get(i_86978, NM(103), SITE(130655)), a2_86992); double t207076 = (num(get(i_86978, NM(493), SITE(130656))) - 0.3); double t207077 = double(i32(num(a2_86992)) & i32(7.0)); Value t207078 = get(T6_86979, NM(559), SITE(130657)); Value t207079 = ({ 0.0; undefined; }); f2999(K2_86977, TX(2239), t207075, Value(t207076), Value(9.0), Value(t207077), t207078, t207079, ({ const Value t207073 = P15_86980; ({ const Value t207074[] = {Value(0.0)}; invoke(t207073, NM(560), SITE(130658), t207074, uint32_t(1)); }); })); });
}
return undefined;
}
// herders 106509
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87111 = c[0]; Value q2_87112 = c[1]; Value T6_87113 = c[2]; 
double dir_87114 = (less(({ const Value t207456 = T6_87113; ({ const Value t207457[] = {Value(1.0)}; invoke(t207456, NM(61), SITE(130897), t207457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207459 = listOf(({ const Value t207458[] = {K2_87111, T6_87113, Value(0.8), Value(36.0)}; call(G.pace2_3330, undefined, t207458, uint32_t(4)); })); Value u_87115 = element(t207459, 0.0); Value a2_87116 = element(t207459, 1.0); double n3_87117 = (5.0 + double(i32((num(({ const Value t207460 = T6_87113; ({ const Value t207461[] = {Value(2.0)}; invoke(t207460, NM(61), SITE(130898), t207461, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207462[] = {K2_87111, a2_87116, Value(function(w14319, "", 0, {Value(n3_87117), K2_87111, q2_87112, Value(dir_87114), u_87115}, 2))}; call(G.faded_3331, undefined, t207462, uint32_t(3)); });
return undefined;
}
// function 106511
Value w14319(const Call& c) { (void)c;   const double n3_87117 = num(c.fn->held_()[0]); const Value K2_87111 = c.fn->held_()[1]; const Value q2_87112 = c.fn->held_()[2]; const double dir_87114 = num(c.fn->held_()[3]); const Value u_87115 = c.fn->held_()[4];   
{ double j_87118 = 0.0;
for (; (j_87118 < n3_87117); (j_87118 = (j_87118 + 1.0))) {
(void)({ const Value t207464 = K2_87111; ({ const Value t207465[] = {((j_87118 == (n3_87117 - 1.0)) ? TX(2030) : TX(1610)), ({ Value t207466 = get(q2_87112, NM(103), SITE(130899)); add(t207466, Value((dir_87114 * (num(u_87115) - (j_87118 * 2.7))))); }), ({ Value t207467 = get(q2_87112, NM(493), SITE(130900)); add(t207467, Value((Jmod(j_87118, 3.0) * 0.9))); }), made(SHAPE(2105), {Value(dir_87114), Value(({ double t207468 = (num(u_87115) * 1.6); (t207468 + j_87118); })), ({ Value t207469 = get(K2_87111, NM(502), SITE(130901)); add(t207469, Value(j_87118)); }), TX(12519), Value(double(i32(j_87118) & i32(3.0)))})}; invoke(t207464, NM(1156), SITE(130902), t207465, uint32_t(4)); }); });
} }
(void)({ Value t207471 = ({ Value t207470 = get(q2_87112, NM(103), SITE(130903)); add(t207470, Value((dir_87114 * num(add(u_87115, Value(3.0)))))); }); Value t207472 = get(q2_87112, NM(493), SITE(130904)); Value t207473 = get(q2_87112, NM(495), SITE(130905)); f3273(K2_87111, t207471, t207472, t207473, dir_87114, Value((num(u_87115) * 4.2))); });
(void)({ Value t207475 = ({ Value t207474 = get(q2_87112, NM(103), SITE(130906)); add(t207474, Value((dir_87114 * ((num(u_87115) - (n3_87117 * 2.7)) - 0.6)))); }); double t207476 = (num(get(q2_87112, NM(493), SITE(130907))) - 0.3); Value t207477 = add(get(q2_87112, NM(495), SITE(130908)), Value(1.0)); f3273(K2_87111, t207475, Value(t207476), t207477, dir_87114, Value(((num(u_87115) * 4.2) + 1.0))); });
return undefined;
}
// function 106790
Value w14368(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87395 = c.fn->held_()[0]; const Value b_87396 = c.fn->held_()[1]; const Value most2_87397 = c.fn->held_()[2];  Value d_87398 = c[0]; 
return ({ const Value t208031[] = {a2_87395, b_87396, Value((num(({ const Value t208032[] = {d_87398}; call(G.rainNorth_3357, undefined, t208032, uint32_t(1)); })) * num(most2_87397)))}; call(G.rgb8_3337, undefined, t208031, uint32_t(3)); });
}
// sit 108046
Value w14410(const Call& c) { (void)c;     Value S44_87450 = c[0]; Value x_87451 = c[1]; Value e_87452 = c[2]; Value t208064 = c[3]; if (t208064.undef()) t208064 = Value(object()); Value q2_87453 = t208064; 
return ({ const Value t208065 = get(S44_87450, NM(1199), SITE(131249)); ({ const Value t208066[] = {add(get(S44_87450, NM(477), SITE(131250)), x_87451), Value(({ Value t208068 = get(S44_87450, NM(493), SITE(131251)); (num(t208068) - num(({ const Value t208067 = get(q2_87453, NM(450), SITE(131252)); truthy(t208067) ? t208067 : Value(0.3); }))); })), ({ Obj* t208069 = object(4); copyInto(t208069, ({ const Value t208070 = get(S44_87450, NM(1199), SITE(131253)); ({ const Value t208071[] = {Value(double(i32(num(add(Value((num(get(S44_87450, NM(495), SITE(131254))) * 7.0)), e_87452))) & i32(4095.0)))}; invoke(t208070, NM(631), SITE(131255), t208071, uint32_t(1)); }); })); t208069->put(NM(361), TX(1320)); t208069->put(NM(801), TX(1497)); copyInto(t208069, q2_87453); Value{t208069}; })}; invoke(t208065, NM(505), SITE(131256), t208066, uint32_t(3)); }); });
}
// each2 108272
Value w14451(const Call& c) { (void)c;     Value K2_87565 = c[0]; Value z_87566 = c[1]; Value G23_87567 = c[2]; Value f3_87568 = c[3]; 
double m3_87569 = ({ Value t208471 = get(K2_87565, NM(116), SITE(131498)); (num(t208471) / num(add(z_87566, get(K2_87565, NM(587), SITE(131499))))); }); Value x02_87570 = ({ const Value t208472 = K2_87565; ({ const Value t208473[] = {get(K2_87565, NM(103), SITE(131500)), z_87566}; invoke(t208472, NM(592), SITE(131501), t208473, uint32_t(2)); }); }); double a2_87571 = (std::floor((({ Value t208474 = get(K2_87565, NM(103), SITE(131502)); (num(t208474) - (((num(x02_87570) - num(get(get(K2_87565, NM(476), SITE(131503)), NM(7), SITE(131504)))) + 60.0) / m3_87569)); }) / num(G23_87567))) - 1.0); double b_87572 = std::ceil((num(({ Value t208475 = get(K2_87565, NM(103), SITE(131505)); add(t208475, Value((((num(get(K2_87565, NM(595), SITE(131506))) - num(x02_87570)) + 60.0) / m3_87569))); })) / num(G23_87567)));
(void)({ const double t208476 = 0.9; set(get(K2_87565, NM(186), SITE(131507)), NM(290), Value(t208476), SITE(131508)); t208476; });
{ double i_87573 = a2_87571;
for (; (i_87573 <= b_87572); (i_87573 = (i_87573 + 1.0))) {
(void)({ const Value t208478[] = {Value(i_87573), Value((i_87573 * num(G23_87567))), Value(m3_87569)}; call(f3_87568, undefined, t208478, uint32_t(3)); });
} }
return undefined;
}
// kinds 108359
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87597 = c[0]; 
return ({ Value t208531 = G.POOL_3383; element(t208531, (equal(get(R6_87597, NM(256), SITE(131539)), TX(53)) ? TX(2) : ({ const Value t208530 = get(R6_87597, NM(256), SITE(131537)); truthy(t208530) ? t208530 : (equal(get(R6_87597, NM(91), SITE(131538)), TX(13219)) ? TX(492) : TX(2)); }))); });
}
// mm 108589
Value w14504(const Call& c) { (void)c;      
return listed({listed({TX(13280), TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287)}), listed({TX(13288), TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295)})});
}
// float 109418
Value w14540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87845 = c[0]; Value i_87846 = c[1]; Value T6_87847 = c[2]; Value t209005 = c[3]; if (t209005.undef()) t209005 = get(i_87846, NM(493), SITE(131788)); Value z_87848 = t209005; Value t209006 = c[4]; if (t209006.undef()) t209006 = get(T6_87847, NM(477), SITE(131789)); Value x_87849 = t209006; 
(void)({ const double t209007 = 0.9; set(get(K2_87845, NM(186), SITE(131790)), NM(290), Value(t209007), SITE(131791)); t209007; });
return ({ const Value t209008[] = {K2_87845, x_87849, ({ const Value t209009 = K2_87845; ({ const Value t209010[] = {Value(0.0), z_87848}; invoke(t209009, NM(593), SITE(131792), t209010, uint32_t(2)); }); }), Value(({ Value t209011 = get(K2_87845, NM(116), SITE(131793)); (num(t209011) / num(add(z_87848, get(K2_87845, NM(587), SITE(131794))))); })), get(T6_87847, NM(49), SITE(131795))}; call(G.pen5_3186, undefined, t209008, uint32_t(5)); });
}
// function 109873
Value w14577(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87981 = c.fn->held_()[0];  Value _2_87982 = c[0]; Value e_87983 = c[1]; 
double a2_87984 = ((((num(e_87983) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_87985 = ({ double t209225 = (1.0 + ((0.13 * (num(({ const Value t209224[] = {s2_87981, e_87983, Value(21.0)}; call(G.hash_268, undefined, t209224, uint32_t(3)); })) - 0.5)) * 2.0)); (t209225 - (truthy(double(i32(num(e_87983)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_87984) * 1.12) * k_87985)), Value((0.92 + ((std::sin(a2_87984) * 1.08) * k_87985)))});
}
// raceboats 110100
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88104 = c[0]; Value i_88105 = c[1]; Value T6_88106 = c[2]; 
const Value t209571 = K2_88104; needObject(t209571); Value c2_88107 = get(t209571, NM(186), SITE(132076)); Value css12_88108 = get(t209571, NM(555), SITE(132077)); Value L5_88109 = get(t209571, NM(207), SITE(132078)); Value time_88110 = get(t209571, NM(502), SITE(132079)); Value t0_88111 = add(time_88110, Value((num(({ const Value t209572 = T6_88106; ({ const Value t209573[] = {Value(1.0)}; invoke(t209572, NM(61), SITE(132080), t209573, uint32_t(1)); }); })) * 120.0)));
{ double j_88112 = 0.0;
for (; (j_88112 < 3.0); (j_88112 = (j_88112 + 1.0))) {
{
const Value t209578 = listOf(({ const Value t209575[] = {Value(({ double t209577 = (num(t0_88111) - j_88112); (t209577 - (0.4 * std::sin(({ double t209576 = (num(time_88110) * 0.21); (t209576 + (j_88112 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2984, undefined, t209575, uint32_t(4)); })); Value u_88113 = element(t209578, 0.0); Value off3_88114 = element(t209578, 1.0); Value h4_88115 = element(t209578, 2.0); Value z_88116 = add(Value(({ Value t209579 = get(i_88105, NM(493), SITE(132081)); (num(t209579) * (1.0 - (0.1 * j_88112))); })), off3_88114); double m3_88117 = ({ Value t209580 = get(K2_88104, NM(116), SITE(132082)); (num(t209580) / num(add(z_88116, get(K2_88104, NM(587), SITE(132083))))); }); Value X_88118 = add(get(i_88105, NM(103), SITE(132084)), u_88113); Value x_88119 = ({ const Value t209581 = K2_88104; ({ const Value t209582[] = {X_88118, z_88116}; invoke(t209581, NM(592), SITE(132085), t209582, uint32_t(2)); }); }); double hop2_88120 = (0.5 * std::fabs(std::sin(({ double t209583 = (num(time_88110) * 2.1); (t209583 + (j_88112 * 1.7)); })))); Value P15_88121 = ({ const Value t209584[] = {K2_88104, x_88119, Value((num(({ const Value t209585 = K2_88104; ({ const Value t209586[] = {Value(0.0), z_88116}; invoke(t209585, NM(593), SITE(132086), t209586, uint32_t(2)); }); })) - (hop2_88120 * m3_88117))), Value((m3_88117 * 1.5)), get(T6_88106, NM(49), SITE(132087)), ({ const Value t209587[] = {h4_88115, Value(0.26)}; call(G.broad_2986, undefined, t209587, uint32_t(2)); })}; call(G.pen5_3186, undefined, t209584, uint32_t(6)); });
if ((less(x_88119, Value((num(get(get(K2_88104, NM(476), SITE(132088)), NM(7), SITE(132089))) - 160.0)), 0) || less(x_88119, add(get(K2_88104, NM(595), SITE(132090)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209588 = 0.8; set(c2_88107, NM(290), Value(t209588), SITE(132091)); t209588; });
Value g_88122 = ({ const Value t209589 = c2_88107; ({ const Value t209590[] = {({ const Value t209591 = P15_88121; ({ const Value t209592[] = {Value((-5.0))}; invoke(t209591, NM(477), SITE(132092), t209592, uint32_t(1)); }); }), Value(0.0), ({ const Value t209593 = P15_88121; ({ const Value t209594[] = {Value((-70.0))}; invoke(t209593, NM(477), SITE(132093), t209594, uint32_t(1)); }); }), Value(0.0)}; invoke(t209589, NM(301), SITE(132094), t209590, uint32_t(4)); }); });
(void)({ const Value t209595 = g_88122; ({ const Value t209596[] = {Value(0.0), ({ const Value t209597[] = {({ const Value t209598 = K2_88104; ({ const Value t209599[] = {get(L5_88109, NM(49), SITE(132095)), G.WHITE17_3422, Value((0.85 * num(get(L5_88109, NM(576), SITE(132096)))))}; invoke(t209598, NM(556), SITE(132097), t209599, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_88109, NM(576), SITE(132098))))))}; call(css12_88108, undefined, t209597, uint32_t(2)); })}; invoke(t209595, NM(45), SITE(132099), t209596, uint32_t(2)); }); });
(void)({ const Value t209600 = g_88122; ({ const Value t209601[] = {Value(1.0), ({ const Value t209602[] = {get(L5_88109, NM(49), SITE(132100)), Value(0.0)}; call(css12_88108, undefined, t209602, uint32_t(2)); })}; invoke(t209600, NM(45), SITE(132101), t209601, uint32_t(2)); }); });
(void)({ const Value t209603 = g_88122; set(c2_88107, NM(27), t209603, SITE(132102)); t209603; });
(void)({ const Value t209604 = c2_88107; invoke(t209604, NM(119), SITE(132103), nullptr, uint32_t(0)); });
(void)({ const Value t209605 = c2_88107; ({ const Value t209606[] = {({ const Value t209607 = P15_88121; ({ const Value t209608[] = {Value((-3.0))}; invoke(t209607, NM(477), SITE(132104), t209608, uint32_t(1)); }); }), ({ const Value t209609 = P15_88121; ({ const Value t209610[] = {Value((-0.4))}; invoke(t209609, NM(560), SITE(132105), t209610, uint32_t(1)); }); })}; invoke(t209605, NM(326), SITE(132106), t209606, uint32_t(2)); }); });
(void)({ const Value t209611 = c2_88107; ({ const Value t209612[] = {({ const Value t209613 = P15_88121; ({ const Value t209614[] = {Value((-12.0))}; invoke(t209613, NM(477), SITE(132107), t209614, uint32_t(1)); }); }), ({ const Value t209615 = P15_88121; ({ const Value t209616[] = {Value(4.4)}; invoke(t209615, NM(560), SITE(132108), t209616, uint32_t(1)); }); }), ({ const Value t209617 = P15_88121; ({ const Value t209618[] = {Value((-26.0))}; invoke(t209617, NM(477), SITE(132109), t209618, uint32_t(1)); }); }), ({ const Value t209619 = P15_88121; ({ const Value t209620[] = {Value(1.6)}; invoke(t209619, NM(560), SITE(132110), t209620, uint32_t(1)); }); })}; invoke(t209611, NM(327), SITE(132111), t209612, uint32_t(4)); }); });
(void)({ const Value t209621 = c2_88107; ({ const Value t209622[] = {({ const Value t209623 = P15_88121; ({ const Value t209624[] = {Value((-70.0))}; invoke(t209623, NM(477), SITE(132112), t209624, uint32_t(1)); }); }), ({ const Value t209625 = P15_88121; ({ const Value t209626[] = {Value(0.2)}; invoke(t209625, NM(560), SITE(132113), t209626, uint32_t(1)); }); })}; invoke(t209621, NM(276), SITE(132114), t209622, uint32_t(2)); }); });
(void)({ const Value t209627 = c2_88107; ({ const Value t209628[] = {({ const Value t209629 = P15_88121; ({ const Value t209630[] = {Value((-70.0))}; invoke(t209629, NM(477), SITE(132115), t209630, uint32_t(1)); }); }), ({ const Value t209631 = P15_88121; ({ const Value t209632[] = {Value((-0.5))}; invoke(t209631, NM(560), SITE(132116), t209632, uint32_t(1)); }); })}; invoke(t209627, NM(276), SITE(132117), t209628, uint32_t(2)); }); });
(void)({ const Value t209633 = c2_88107; invoke(t209633, NM(277), SITE(132118), nullptr, uint32_t(0)); });
(void)({ const Value t209634 = c2_88107; invoke(t209634, NM(204), SITE(132119), nullptr, uint32_t(0)); });
(void)({ const Value t209635 = P15_88121; ({ const Value t209636[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209637 = T6_88106; ({ const Value t209638[] = {({ Value t209639 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209639, j_88112); })}; invoke(t209637, NM(559), SITE(132120), t209638, uint32_t(1)); }); })}; invoke(t209635, NM(747), SITE(132121), t209636, uint32_t(2)); }); });
(void)({ const Value t209640 = P15_88121; ({ const Value t209641[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209642 = T6_88106; ({ const Value t209643[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209642, NM(559), SITE(132122), t209643, uint32_t(1)); }); })}; invoke(t209640, NM(562), SITE(132123), t209641, uint32_t(2)); }); });
(void)({ const Value t209644 = P15_88121; ({ const Value t209645[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209646[] = {G.WHITE17_3422, Value(0.7)}; call(css12_88108, undefined, t209646, uint32_t(2)); }), Value(1.0)}; invoke(t209644, NM(210), SITE(132124), t209645, uint32_t(3)); }); });
if (less(get(L5_88109, NM(65), SITE(132125)), Value(0.1), 1)) {
(void)({ const Value t209647[] = {K2_88104, P15_88121, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3422}; call(G.lampRow_3246, undefined, t209647, uint32_t(4)); });
}
}
} }
(void)({ const double t209648 = 1.0; set(c2_88107, NM(30), Value(t209648), SITE(132126)); t209648; });
return undefined;
}
// waterslides 110734
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88556 = c[0]; Value i_88557 = c[1]; Value T6_88558 = c[2]; 
Value P15_88559 = ({ const Value t211201[] = {K2_88556, i_88557, T6_88558}; call(G.begin_3433, undefined, t211201, uint32_t(3)); }); const Value t211202 = K2_88556; needObject(t211202); Value time_88560 = get(t211202, NM(502), SITE(133037)); Value col_88561 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t211203 = P15_88559; ({ const Value t211204[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t211205 = T6_88558; ({ const Value t211206[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t211205, NM(559), SITE(133038), t211206, uint32_t(1)); }); }), Value(1.2)}; invoke(t211203, NM(210), SITE(133039), t211204, uint32_t(3)); }); });
(void)({ const Value t211207 = P15_88559; ({ const Value t211208[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t211209 = T6_88558; ({ const Value t211210[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t211209, NM(559), SITE(133040), t211210, uint32_t(1)); }); })}; invoke(t211207, NM(476), SITE(133041), t211208, uint32_t(5)); }); });
(void)({ const Value t211211 = P15_88559; ({ const Value t211212[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t211213 = T6_88558; ({ const Value t211214[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t211213, NM(559), SITE(133042), t211214, uint32_t(1)); }); })}; invoke(t211211, NM(562), SITE(133043), t211212, uint32_t(2)); }); });
(void)({ const Value t211215 = P15_88559; ({ const Value t211216[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t211215, NM(210), SITE(133044), t211216, uint32_t(1)); }); });
{ double j_88562 = 0.0;
for (; (j_88562 < 3.0); (j_88562 = (j_88562 + 1.0))) {
{
double d_88563 = ((j_88562 == 1.0) ? (-1.0) : 1.0); Value l_88564 = Value(array());
{ double e_88565 = 0.0;
for (; (e_88565 <= 24.0); (e_88565 = (e_88565 + 1.0))) {
{
double u_88566 = (e_88565 / 24.0);
(void)({ const Value t211219 = l_88564; ({ const Value t211220[] = {listed({Value((d_88563 * ({ double t211221 = (4.0 + ((20.0 + (6.0 * j_88562)) * u_88566)); (t211221 + (4.0 * std::sin(((u_88566 * 9.0) + j_88562)))); }))), Value((({ double t211222 = (20.6 * Jpow((1.0 - u_88566), (1.1 + (0.3 * j_88562)))); (t211222 + ((1.4 * std::sin(((u_88566 * 12.0) + j_88562))) * (1.0 - u_88566))); }) + 0.6))})}; invoke(t211219, NM(2), SITE(133045), t211220, uint32_t(1)); }); });
}
} }
(void)({ const Value t211223 = P15_88559; ({ const Value t211224[] = {listed({l_88564}), ({ const Value t211225 = T6_88558; ({ const Value t211226[] = {element(col_88561, j_88562)}; invoke(t211225, NM(559), SITE(133046), t211226, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88559, NM(302), SITE(133047))))))}; invoke(t211223, NM(210), SITE(133048), t211224, uint32_t(3)); }); });
if ((less(get(get(K2_88556, NM(207), SITE(133049)), NM(65), SITE(133050)), Value(0.5), 0) && less(get(get(K2_88556, NM(501), SITE(133051)), NM(490), SITE(133052)), Value(18.0), 1))) {
{
double u_88567 = Jmod(({ double t211227 = (num(time_88560) * 0.14); (t211227 + (j_88562 * 0.37)); }), 1.0); Value p_88568 = element(l_88564, double(i32((u_88567 * 24.0)) | i32(0.0)));
(void)({ const Value t211228 = P15_88559; ({ const Value t211229[] = {element(p_88568, 0.0), add(element(p_88568, 1.0), Value(0.8)), Value(0.6), ({ const Value t211230 = T6_88558; ({ const Value t211231[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t211230, NM(559), SITE(133053), t211231, uint32_t(1)); }); }), Value(false)}; invoke(t211228, NM(349), SITE(133054), t211229, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t211232 = P15_88559; ({ const Value t211233[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t211234 = T6_88558; ({ const Value t211235[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t211234, NM(559), SITE(133055), t211235, uint32_t(1)); }); })}; invoke(t211232, NM(476), SITE(133056), t211233, uint32_t(5)); }); });
for (Walk t211236(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t211236.next();) { const Value t211237 = listOf(t211236.now()); Value x_88569 = element(t211237, 0.0); Value h4_88570 = element(t211237, 1.0);
(void)({ double t211240 = double(i32(num(add(get(i_88557, NM(492), SITE(133057)), x_88569))) | i32(0.0)); f3303(K2_88556, P15_88559, x_88569, h4_88570, Value(t211240), ({ const Value t211238 = T6_88558; ({ const Value t211239[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t211238, NM(559), SITE(133058), t211239, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 111622
Value w14720(const Call& c) { (void)c;   const Value g_89098 = c.fn->held_()[0];   
return call(g_89098, undefined, nullptr, uint32_t(0));
}
// towngate 112748
Value w14790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89509 = c[0]; Value i_89510 = c[1]; Value T6_89511 = c[2]; 
Value P15_89512 = ({ const Value t213850[] = {K2_89509, i_89510, T6_89511}; call(G.PT3_3497, undefined, t213850, uint32_t(3)); }); Value mat5_89513 = ({ const Value t213851[] = {K2_89509}; call(G.near6_3183, undefined, t213851, uint32_t(1)); }); Value st6_89514 = ({ const Value t213852[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89513, undefined, t213852, uint32_t(1)); });
for (Walk t213853(listed({Value((-1.0)), Value(1.0)})); t213853.next();) { Value d_89515 = t213853.now();
{
(void)({ const Value t213854 = P15_89512; ({ const Value t213855[] = {Value((less(d_89515, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89514}; invoke(t213854, NM(476), SITE(134689), t213855, uint32_t(5)); }); });
double x_89516 = (num(d_89515) * 3.4);
(void)({ const Value t213856 = P15_89512; ({ const Value t213857[] = {Value((x_89516 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89514}; invoke(t213856, NM(476), SITE(134690), t213857, uint32_t(5)); }); });
(void)({ const Value t213858 = P15_89512; ({ const Value t213859[] = {Value((x_89516 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89514}; invoke(t213858, NM(476), SITE(134691), t213859, uint32_t(5)); }); });
(void)({ const Value t213860 = P15_89512; ({ const Value t213861[] = {Value((x_89516 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89514}; invoke(t213860, NM(476), SITE(134692), t213861, uint32_t(5)); }); });
(void)({ const Value t213862 = P15_89512; ({ const Value t213863[] = {listed({listed({Value((x_89516 - 1.4)), Value(6.3)}), listed({Value(x_89516), Value(8.2)}), listed({Value((x_89516 + 1.4)), Value(6.3)})}), st6_89514}; invoke(t213862, NM(562), SITE(134693), t213863, uint32_t(2)); }); });
(void)({ const Value t213864 = P15_89512; ({ const Value t213865[] = {Value(x_89516), Value(8.7), Value(0.55), st6_89514}; invoke(t213864, NM(349), SITE(134694), t213865, uint32_t(4)); }); });
(void)({ const Value t213866 = P15_89512; ({ const Value t213867[] = {listed({listed({Value((x_89516 - 0.3)), Value(9.1)}), listed({Value((x_89516 - 0.2)), Value(9.6)}), listed({Value(x_89516), Value(9.3)}), listed({Value((x_89516 + 0.2)), Value(9.6)}), listed({Value((x_89516 + 0.3)), Value(9.1)})}), st6_89514}; invoke(t213866, NM(562), SITE(134695), t213867, uint32_t(2)); }); });
(void)({ const Value t213868 = P15_89512; ({ const Value t213869[] = {Value((less(d_89515, Value(0.0), 1) ? (x_89516 + 0.5) : (x_89516 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t213870[] = {K2_89509, Value(0.1)}; call(G.dark3_3498, undefined, t213870, uint32_t(2)); }), Value(false)}; invoke(t213868, NM(476), SITE(134696), t213869, uint32_t(6)); }); });
}
}
for (Walk t213871(listed({Value((-14.0)), Value(13.6)})); t213871.next();) { Value x_89517 = t213871.now();
(void)({ double t213873 = double(i32(num(add(get(i_89510, NM(492), SITE(134697)), x_89517))) & i32(1023.0)); f3303(K2_89509, P15_89512, x_89517, Value(8.0), Value(t213873), ({ const Value t213872[] = {G.LEAF2_3492}; call(mat5_89513, undefined, t213872, uint32_t(1)); }), TX(2247)); });
}
(void)({ Value t213875 = get(i_89510, NM(492), SITE(134698)); f3303(K2_89509, P15_89512, Value(19.0), Value(10.0), t213875, ({ const Value t213874[] = {G.OAK_3493}; call(mat5_89513, undefined, t213874, uint32_t(1)); }), TX(2241)); });
(void)({ const Value t213876[] = {K2_89509, P15_89512, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t213876, uint32_t(6)); });
return undefined;
}
// axle 113280
Value f14841(Value x_89910, double k_89911, Value P15_89902, double y_89906, Value mat5_89903) { if (missing(k_89911)) k_89911 = 0.46; 
(void)({ const Value t215167 = P15_89902; ({ const Value t215168[] = {x_89910, Value(((y_89906 + k_89911) - 0.1)), Value(k_89911), ({ const Value t215169[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_89903, undefined, t215169, uint32_t(1)); })}; invoke(t215167, NM(349), SITE(135369), t215168, uint32_t(4)); }); });
return undefined;
}
// function 113485
Value w14865(const Call& c) { (void)c;     Value x_90049 = c[0]; 
return f14863(listed({listed({x_90049, Value(0.4)}), listed({x_90049, Value(13.0)})}));
}
// function 113629
Value w14879(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90139 = c.fn->held_()[0]; const Value u_90142 = c.fn->held_()[1]; const Value K2_90138 = c.fn->held_()[2]; const Value T6_90140 = c.fn->held_()[3]; const Value f3_90141 = c.fn->held_()[4];   
{ double e_90144 = 0.0;
for (; (e_90144 < 5.0); (e_90144 = (e_90144 + 1.0))) {
{
double X_90145 = (num(({ Value t215928 = add(get(q2_90139, NM(103), SITE(135780)), u_90142); add(t215928, Value((e_90144 * 1.9))); })) - 4.0); Value P15_90146 = ({ const Value t215929[] = {K2_90138, T6_90140, Value(X_90145), ({ Value t215930 = get(q2_90139, NM(493), SITE(135781)); add(t215930, Value((double(i32(e_90144) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3541, undefined, t215929, uint32_t(4)); }); Value c0_90147 = ({ const Value t215931[] = {({ Value t215933 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t215933, Jmod(double(i32(num(({ double t215932 = e_90144; add(Value(t215932), get(q2_90139, NM(495), SITE(135782))); }))) & i32(1023.0)), 5.0)); })}; call(f3_90141, undefined, t215931, uint32_t(1)); }); double b_90148 = (0.04 * std::sin(({ double t215934 = (num(get(K2_90138, NM(502), SITE(135783))) * 1.4); (t215934 + e_90144); })));
(void)({ const Value t215935 = P15_90146; ({ const Value t215936[] = {listed({listed({Value((-0.8)), Value((0.1 + b_90148))}), listed({Value((-0.8)), Value((0.42 + b_90148)), Value(0.0), Value((0.42 + b_90148))}), listed({Value(0.8), Value((0.42 + b_90148)), Value(0.8), Value((0.1 + b_90148))}), listed({Value(0.7), Value(((-0.12) + b_90148)), Value(0.0), Value(((-0.12) + b_90148))}), listed({Value((-0.7)), Value(((-0.12) + b_90148)), Value((-0.8)), Value((0.1 + b_90148))})}), c0_90147}; invoke(t215935, NM(747), SITE(135784), t215936, uint32_t(2)); }); });
if ((e_90144 == 2.0)) {
{
(void)({ const Value t215937 = P15_90146; ({ const Value t215938[] = {Value((-0.32)), Value((0.3 + b_90148)), Value(0.64), Value(0.36), ({ const Value t215939[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90141, undefined, t215939, uint32_t(1)); })}; invoke(t215937, NM(476), SITE(135785), t215938, uint32_t(5)); }); });
(void)({ const Value t215940 = P15_90146; ({ const Value t215941[] = {Value((-0.34)), Value((0.62 + b_90148)), Value(0.68), Value(0.1), ({ const Value t215942[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_90141, undefined, t215942, uint32_t(1)); })}; invoke(t215940, NM(476), SITE(135786), t215941, uint32_t(5)); }); });
continue;
}
}
Value sk_90149 = ({ const Value t215943[] = {({ Value t215944 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215944, Jmod(e_90144, 3.0)); })}; call(f3_90141, undefined, t215943, uint32_t(1)); });
(void)({ const Value t215945 = P15_90146; ({ const Value t215946[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_90148))}), listed({Value(0.3), Value((0.42 + b_90148))}), listed({Value(1.0), Value((0.36 + b_90148))})})}), sk_90149, Value(Jmax(1.4, (0.18 * num(get(P15_90146, NM(302), SITE(135787))))))}; invoke(t215945, NM(210), SITE(135788), t215946, uint32_t(3)); }); });
(void)({ const Value t215947 = P15_90146; ({ const Value t215948[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_90148))}), listed({Value(0.12), Value((0.46 + b_90148))})})}), ({ const Value t215949[] = {({ Value t215951 = G.SHADE_3429; element(t215951, Jmod(double(i32(num(({ double t215950 = e_90144; add(Value(t215950), get(q2_90139, NM(495), SITE(135789))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90141, undefined, t215949, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_90146, NM(302), SITE(135790))))))}; invoke(t215947, NM(210), SITE(135791), t215948, uint32_t(3)); }); });
(void)({ const Value t215952 = P15_90146; ({ const Value t215953[] = {Value((-0.62)), Value((0.6 + b_90148)), Value(0.14), sk_90149, Value(false)}; invoke(t215952, NM(349), SITE(135792), t215953, uint32_t(5)); }); });
(void)({ const Value t215954 = P15_90146; ({ const Value t215955[] = {listed({listed({Value((-0.86)), Value((0.66 + b_90148))}), listed({Value((-0.62)), Value((0.82 + b_90148))}), listed({Value((-0.4)), Value((0.66 + b_90148))})}), ({ const Value t215956[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_90141, undefined, t215956, uint32_t(1)); }), Value(false)}; invoke(t215954, NM(562), SITE(135793), t215955, uint32_t(3)); }); });
}
} }
return undefined;
}
// son 113752
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90240 = c[0]; Value q2_90241 = c[1]; Value T6_90242 = c[2]; 
Value P15_90243 = ({ const Value t216214[] = {K2_90240, T6_90242}; call(G.S02_3538, undefined, t216214, uint32_t(2)); }); Value f3_90244 = get(T6_90242, NM(204), SITE(135949)); double w_90245 = (num(get(K2_90240, NM(502), SITE(135950))) * 3.4);
{ double e_90246 = 0.0;
for (; (e_90246 < 2.0); (e_90246 = (e_90246 + 1.0))) {
{
(void)({ const Value t216216 = P15_90243; ({ const Value t216217[] = {listed({listed({Value((0.5 + (e_90246 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90246 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90246 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90246 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90246 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90246 * 0.5))), Value(0.0)})}), ({ const Value t216218[] = {(truthy(e_90246) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90244, undefined, t216218, uint32_t(1)); })}; invoke(t216216, NM(747), SITE(135951), t216217, uint32_t(2)); }); });
(void)({ const Value t216219 = P15_90243; ({ const Value t216220[] = {Value((0.42 + (e_90246 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t216221[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90244, undefined, t216221, uint32_t(1)); }), Value(false)}; invoke(t216219, NM(476), SITE(135952), t216220, uint32_t(6)); }); });
}
} }
(void)({ const Value t216222 = K2_90240; ({ const Value t216223[] = {get(q2_90241, NM(103), SITE(135953)), get(q2_90241, NM(493), SITE(135954)), ({ Obj* t216224 = object(5); copyInto(t216224, ({ const Value t216225 = K2_90240; ({ const Value t216226[] = {get(q2_90241, NM(495), SITE(135955))}; invoke(t216225, NM(631), SITE(135956), t216226, uint32_t(1)); }); })); t216224->put(NM(361), TX(1076)); t216224->put(NM(370), Value(1.0)); t216224->put(NM(297), Value(1.0)); t216224->put(NM(469), TX(13484)); Value{t216224}; })}; invoke(t216222, NM(505), SITE(135957), t216223, uint32_t(3)); }); });
(void)({ const Value t216227 = K2_90240; ({ const Value t216228[] = {add(get(q2_90241, NM(103), SITE(135958)), Value(2.4)), get(q2_90241, NM(493), SITE(135959)), ({ Obj* t216229 = object(5); copyInto(t216229, ({ const Value t216230 = K2_90240; ({ const Value t216231[] = {add(get(q2_90241, NM(495), SITE(135960)), Value(1.0))}; invoke(t216230, NM(631), SITE(135961), t216231, uint32_t(1)); }); })); t216229->put(NM(370), Value(1.0)); t216229->put(NM(361), TX(500)); t216229->put(NM(297), Value(1.0)); t216229->put(NM(469), TX(12505)); Value{t216229}; })}; invoke(t216227, NM(505), SITE(135962), t216228, uint32_t(3)); }); });
(void)({ const Value t216232 = P15_90243; ({ const Value t216233[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90245))))})})}), ({ const Value t216234[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90244, undefined, t216234, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90242, NM(302), SITE(135963))))))}; invoke(t216232, NM(210), SITE(135964), t216233, uint32_t(3)); }); });
(void)({ const Value t216235 = P15_90243; ({ const Value t216236[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t216237[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90244, undefined, t216237, uint32_t(1)); })}; invoke(t216235, NM(562), SITE(135965), t216236, uint32_t(2)); }); });
(void)({ const Value t216238 = K2_90240; ({ const Value t216239[] = {add(get(q2_90241, NM(103), SITE(135966)), Value(4.4)), get(q2_90241, NM(493), SITE(135967)), ({ Obj* t216240 = object(2); copyInto(t216240, ({ const Value t216241 = K2_90240; ({ const Value t216242[] = {add(get(q2_90241, NM(495), SITE(135968)), Value(2.0))}; invoke(t216241, NM(631), SITE(135969), t216242, uint32_t(1)); }); })); t216240->put(NM(370), Value((-1.0))); Value{t216240}; })}; invoke(t216238, NM(505), SITE(135970), t216239, uint32_t(3)); }); });
(void)({ const Value t216243 = P15_90243; ({ const Value t216244[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t216245[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90244, undefined, t216245, uint32_t(1)); })}; invoke(t216243, NM(747), SITE(135971), t216244, uint32_t(2)); }); });
(void)({ const Value t216246 = P15_90243; ({ const Value t216247[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t216248[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90244, undefined, t216248, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90242, NM(302), SITE(135972))))))}; invoke(t216246, NM(210), SITE(135973), t216247, uint32_t(3)); }); });
for (Walk t216249(listed({Value((-1.0)), Value(1.0)})); t216249.next();) { Value d_90247 = t216249.now();
(void)({ const Value t216250 = K2_90240; ({ const Value t216251[] = {Value((({ double t216252 = (num(get(q2_90241, NM(103), SITE(135974))) - 3.0); (t216252 + (num(d_90247) * 0.42)); }) + (0.16 * std::sin((w_90245 * 0.5))))), get(q2_90241, NM(493), SITE(135975)), ({ Obj* t216253 = object(3); copyInto(t216253, ({ const Value t216254 = K2_90240; ({ const Value t216255[] = {add(add(get(q2_90241, NM(495), SITE(135976)), Value(5.0)), d_90247)}; invoke(t216254, NM(631), SITE(135977), t216255, uint32_t(1)); }); })); t216253->put(NM(370), ((std::sin((w_90245 * 0.25)) > 0.0) ? Value((-num(d_90247))) : d_90247)); t216253->put(NM(361), ((std::sin(num(add(Value((w_90245 * 0.5)), d_90247))) > 0.0) ? TX(1413) : TX(500))); Value{t216253}; })}; invoke(t216250, NM(505), SITE(135978), t216251, uint32_t(3)); }); });
}
return undefined;
}
// carriage 113768
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90248 = c[0]; Value q2_90249 = c[1]; Value T6_90250 = c[2]; 
double dir_90251 = (less(({ const Value t216256 = T6_90250; ({ const Value t216257[] = {Value(1.0)}; invoke(t216256, NM(61), SITE(135979), t216257, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216259 = listOf(({ const Value t216258[] = {K2_90248, T6_90250, Value(1.5), Value(36.0)}; call(G.pace3_3539, undefined, t216258, uint32_t(4)); })); Value u_90252 = element(t216259, 0.0); Value a2_90253 = element(t216259, 1.0); Value f3_90254 = get(T6_90250, NM(204), SITE(135980));
(void)({ const Value t216260[] = {K2_90248, a2_90253, Value(function(w14894, "", 0, {q2_90249, Value(dir_90251), u_90252, K2_90248, T6_90250, f3_90254}, 2))}; call(G.faded2_3540, undefined, t216260, uint32_t(3)); });
return undefined;
}
// front3 114162
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90434 = c[0]; 
Value sd_90435 = get(get(K2_90434, NM(500), SITE(136243)), NM(492), SITE(136244)); double z_90436 = 60.0;
(void)({ const Value t216712[] = {K2_90434, Value(64.0), Value(G.BLOCK_3551), Value(function(w14934, "", 2, {K2_90434, sd_90435}, 2))}; call(G.each3_3558, undefined, t216712, uint32_t(4)); });
(void)({ const Value t216713[] = {K2_90434, Value(z_90436), Value(18.0), Value(function(w14935, "", 3, {sd_90435, K2_90434, Value(z_90436)}, 2))}; call(G.each3_3558, undefined, t216713, uint32_t(4)); });
return undefined;
}
// spot2 115242
Value w15015(const Call& c) { (void)c;     Value w_90618 = c[0]; Value s2_90619 = c[1]; 
Value c2_90620 = ({ const Value t217008 = w_90618; ({ const Value t217009[] = {s2_90619}; invoke(t217008, NM(480), SITE(136445), t217009, uint32_t(1)); }); });
return ({ const Value t217017 = ({ const Value t217016 = ({ Value t217011; t217011 = ({ const Value t217012 = get(c2_90620, NM(176), SITE(136446)); if (t217012.none()) goto L217010; get(t217012, NM(3126), SITE(136447)); }); L217010: t217011; }); truthy(t217016) ? t217016 : ({ Value t217014; t217014 = ({ const Value t217015 = get(c2_90620, NM(1060), SITE(136448)); if (t217015.none()) goto L217013; get(t217015, NM(3126), SITE(136449)); }); L217013: t217014; }); }); truthy(t217017) ? t217017 : null; });
}
// glow 115703
Value w15064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90796 = c[0]; Value y_90797 = c[1]; Value r4_90798 = c[2]; Value v_90799 = c[3]; Value a2_90800 = c[4]; 
const Value t217314 = self; needObject(t217314); Value c2_90801 = get(t217314, NM(186), SITE(136685)); Value g_90802 = ({ const Value t217315 = c2_90801; ({ const Value t217316[] = {x_90796, y_90797, Value(0.0), x_90796, y_90797, r4_90798}; invoke(t217315, NM(44), SITE(136686), t217316, uint32_t(6)); }); });
(void)({ const Value t217317 = g_90802; ({ const Value t217318[] = {Value(0.0), ({ const Value t217319[] = {v_90799, a2_90800}; call(G.css3_3634, undefined, t217319, uint32_t(2)); })}; invoke(t217317, NM(45), SITE(136687), t217318, uint32_t(2)); }); });
(void)({ const Value t217320 = g_90802; ({ const Value t217321[] = {Value(0.4), ({ const Value t217322[] = {v_90799, Value((num(a2_90800) * 0.3))}; call(G.css3_3634, undefined, t217322, uint32_t(2)); })}; invoke(t217320, NM(45), SITE(136688), t217321, uint32_t(2)); }); });
(void)({ const Value t217323 = g_90802; ({ const Value t217324[] = {Value(1.0), ({ const Value t217325[] = {v_90799, Value(0.0)}; call(G.css3_3634, undefined, t217325, uint32_t(2)); })}; invoke(t217323, NM(45), SITE(136689), t217324, uint32_t(2)); }); });
(void)({ const Value t217326 = g_90802; set(c2_90801, NM(27), t217326, SITE(136690)); t217326; });
(void)({ const Value t217327 = c2_90801; ({ const Value t217328[] = {Value((num(x_90796) - num(r4_90798))), Value((num(y_90797) - num(r4_90798))), Value((2.0 * num(r4_90798))), Value((2.0 * num(r4_90798)))}; invoke(t217327, NM(46), SITE(136691), t217328, uint32_t(4)); }); });
return undefined;
}
// r4 117319
Value f15231(double i_91577, Value sd_91572) { Globals& G = *now_; 
return ({ const Value t218952[] = {sd_91572, Value(80.0), Value(i_91577)}; call(G.hash_268, undefined, t218952, uint32_t(3)); });
}
// PLANTER 117387
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91586 = c[0]; Value w_91587 = c[1]; Value h4_91588 = c[2]; Value sd_91589 = c[3]; 
(void)({ const Value t218971 = B14_91586; ({ const Value t218972[] = {Value(((-num(w_91587)) / 2.0)), Value(0.0), w_91587, Value(0.5), element(G.STONE3_3643, 2.0)}; invoke(t218971, NM(476), SITE(137553), t218972, uint32_t(5)); }); });
(void)({ const Value t218973 = B14_91586; ({ const Value t218974[] = {Value(((-num(w_91587)) / 2.0)), Value(0.5), w_91587, h4_91588, sd_91589, Value(1.1)}; invoke(t218973, NM(97), SITE(137554), t218974, uint32_t(6)); }); });
Value c2_91590 = get(B14_91586, NM(186), SITE(137555));
(void)({ const Value t218975 = c2_91590; invoke(t218975, NM(119), SITE(137556), nullptr, uint32_t(0)); });
{ double i_91591 = 0.0;
for (; ({ double t218977 = i_91591; (t218977 < (num(w_91587) * 4.0)); }); (i_91591 = (i_91591 + 1.0))) {
{
double x_91592 = ({ double t218979 = ((-num(w_91587)) / 2.0); (t218979 + (num(w_91587) * num(({ const Value t218978[] = {sd_91589, Value(i_91591)}; call(G.hash_268, undefined, t218978, uint32_t(2)); })))); }); double y_91593 = (0.6 + (num(h4_91588) * num(({ const Value t218980[] = {sd_91589, Value(i_91591), Value(2.0)}; call(G.hash_268, undefined, t218980, uint32_t(3)); }))));
(void)({ const Value t218981 = c2_91590; ({ const Value t218982[] = {Value((x_91592 + 0.09)), Value(y_91593)}; invoke(t218981, NM(326), SITE(137557), t218982, uint32_t(2)); }); });
(void)({ const Value t218983 = c2_91590; ({ const Value t218984[] = {Value(x_91592), Value(y_91593), Value(0.09), Value(0.0), Value(G.TAU49_3689)}; invoke(t218983, NM(275), SITE(137558), t218984, uint32_t(5)); }); });
}
} }
(void)({ const Value t218988 = ({ const Value t218985 = B14_91586; ({ const Value t218986[] = {({ Value t218987 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t218987, double(i32(num(sd_91589)) & i32(3.0))); })}; invoke(t218985, NM(806), SITE(137559), t218986, uint32_t(1)); }); }); set(c2_91590, NM(27), t218988, SITE(137560)); t218988; });
(void)({ const Value t218989 = c2_91590; invoke(t218989, NM(204), SITE(137561), nullptr, uint32_t(0)); });
return undefined;
}
// PX 117696
Value w15247(const Call& c) { (void)c;   const double S44_91633 = num(c.fn->held_()[0]);  Value x_91636 = c[0]; 
return Value((num(x_91636) * S44_91633));
}
// bigdig 121239
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92519 = c[0]; Value i_92520 = c[1]; Value T6_92521 = c[2]; 
Value P15_92522 = ({ const Value t221482[] = {K2_92519, i_92520, T6_92521}; call(G.begin2_3850, undefined, t221482, uint32_t(3)); }); Value mat5_92523 = ({ const Value t221483[] = {K2_92519, T6_92521}; call(G.matOf_3867, undefined, t221483, uint32_t(2)); }); const Value t221484 = K2_92519; needObject(t221484); Value c2_92524 = get(t221484, NM(186), SITE(139024)); Value time_92525 = get(t221484, NM(502), SITE(139025)); Value body3_92526 = ({ const Value t221485[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92523, undefined, t221485, uint32_t(1)); });
(void)({ const Value t221486 = P15_92522; ({ const Value t221487[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t221488[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92523, undefined, t221488, uint32_t(1)); })}; invoke(t221486, NM(747), SITE(139026), t221487, uint32_t(2)); }); });
(void)({ const Value t221489 = P15_92522; ({ const Value t221490[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t221489, NM(210), SITE(139027), t221490, uint32_t(3)); }); });
(void)({ const Value t221491 = P15_92522; ({ const Value t221492[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t221491, NM(210), SITE(139028), t221492, uint32_t(3)); }); });
(void)({ const Value t221493 = P15_92522; ({ const Value t221494[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92526}; invoke(t221493, NM(562), SITE(139029), t221494, uint32_t(2)); }); });
(void)({ const Value t221495 = P15_92522; ({ const Value t221496[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221497[] = {K2_92519, Value(0.4)}; call(G.pane7_3185, undefined, t221497, uint32_t(2)); })}; invoke(t221495, NM(476), SITE(139030), t221496, uint32_t(5)); }); });
(void)({ const Value t221498 = P15_92522; ({ const Value t221499[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221500[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92523, undefined, t221500, uint32_t(1)); })}; invoke(t221498, NM(476), SITE(139031), t221499, uint32_t(5)); }); });
{ double e_92531 = 0.0;
for (; (e_92531 < 6.0); (e_92531 = (e_92531 + 1.0))) {
(void)({ const Value t221502 = P15_92522; ({ const Value t221503[] = {Value((1.0 + (e_92531 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221504[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92523, undefined, t221504, uint32_t(1)); }), Value(true)}; invoke(t221502, NM(349), SITE(139032), t221503, uint32_t(5)); }); });
} }
(void)({ const Value t221505 = P15_92522; ({ const Value t221506[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92526}; invoke(t221505, NM(562), SITE(139033), t221506, uint32_t(2)); }); });
double cx_92527 = 48.0; double cy_92528 = 14.0; double R6_92529 = 10.0;
(void)({ const Value t221507 = P15_92522; ({ const Value t221508[] = {Value(cx_92527), Value(cy_92528), Value(R6_92529), null, Value(true)}; invoke(t221507, NM(349), SITE(139034), t221508, uint32_t(5)); }); });
(void)({ const Value t221509 = P15_92522; ({ const Value t221510[] = {Value(cx_92527), Value(cy_92528), Value((R6_92529 * 0.72)), null, Value(true)}; invoke(t221509, NM(349), SITE(139035), t221510, uint32_t(5)); }); });
double a0_92530 = (num(time_92525) * 0.22);
(void)({ const Value t221511 = P15_92522; ({ const Value t221512[] = {({ const Value t221513 = global(NM(122), SITE(139036)); ({ const Value t221514[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15433, "", 2, {Value(a0_92530), Value(cx_92527), Value(cy_92528), Value(R6_92529)}, 2))}; invoke(t221513, NM(123), SITE(139037), t221514, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221511, NM(210), SITE(139038), t221512, uint32_t(3)); }); });
(void)({ const Value t221515 = body3_92526; set(c2_92524, NM(27), t221515, SITE(139039)); t221515; });
{ double e_92535 = 0.0;
for (; (e_92535 < 12.0); (e_92535 = (e_92535 + 1.0))) {
{
double a2_92536 = (a0_92530 + (({ double t221517 = e_92535; (t221517 * G.TAU53_3838); }) / 12.0)); Value x_92537 = ({ const Value t221518 = P15_92522; ({ const Value t221519[] = {Value((cx_92527 + ((std::cos(a2_92536) * R6_92529) * 1.06)))}; invoke(t221518, NM(477), SITE(139040), t221519, uint32_t(1)); }); }); Value y_92538 = ({ const Value t221520 = P15_92522; ({ const Value t221521[] = {Value((cy_92528 + ((std::sin(a2_92536) * R6_92529) * 1.06)))}; invoke(t221520, NM(560), SITE(139041), t221521, uint32_t(1)); }); });
(void)({ const Value t221522 = c2_92524; ({ const Value t221523[] = {Value((num(x_92537) - (1.1 * num(get(P15_92522, NM(302), SITE(139042)))))), Value((num(y_92538) - (1.1 * num(get(P15_92522, NM(302), SITE(139043)))))), Value((2.2 * num(get(P15_92522, NM(302), SITE(139044))))), Value((2.2 * num(get(P15_92522, NM(302), SITE(139045)))))}; invoke(t221522, NM(46), SITE(139046), t221523, uint32_t(4)); }); });
}
} }
(void)({ const Value t221524[] = {K2_92519, P15_92522, Value(16.0), Value(35.0)}; call(G.blinker_3868, undefined, t221524, uint32_t(4)); });
(void)({ const Value t221525 = P15_92522; ({ const Value t221526[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221527[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92523, undefined, t221527, uint32_t(1)); })}; invoke(t221525, NM(747), SITE(139047), t221526, uint32_t(2)); }); });
return undefined;
}
// snow 121758
Value w15482(const Call& c) { (void)c;      
return Value(9000.0);
}
// pen6 121968
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92847 = c[0]; Value x_92848 = c[1]; Value y_92849 = c[2]; Value m3_92850 = c[3]; Value ink2_92851 = c[4]; Value dir_92852 = c[5]; 
Value P15_92853 = ({ const Value t222216[] = {K2_92847, x_92848, y_92849, m3_92850, ({ const Value t222219 = ink2_92851; !t222219.none() ? t222219 : ({ const Value t222217 = K2_92847; ({ const Value t222218[] = {get(K2_92847, NM(49), SITE(139465)), Value(0.6)}; invoke(t222217, NM(555), SITE(139466), t222218, uint32_t(2)); }); }); }), dir_92852}; call(G.pen5_3186, undefined, t222216, uint32_t(6)); });
(void)({ const Value t222220 = Value(function(w15490, "", 5, {m3_92850, K2_92847, P15_92853}, 2)); set(P15_92853, NM(39), t222220, SITE(139467)); t222220; });
return P15_92853;
}
// noticeboard 125730
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94205 = c[0]; Value i_94206 = c[1]; Value T6_94207 = c[2]; 
Value P15_94208 = ({ const Value t225149[] = {K2_94205, T6_94207}; call(G.at10_4024, undefined, t225149, uint32_t(2)); }); Value f3_94209 = ({ const Value t225150[] = {K2_94205}; call(G.near6_3183, undefined, t225150, uint32_t(1)); });
(void)({ const Value t225151 = P15_94208; ({ const Value t225152[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t225153[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_94209, undefined, t225153, uint32_t(1)); })}; invoke(t225151, NM(476), SITE(140911), t225152, uint32_t(5)); }); });
(void)({ const Value t225154 = P15_94208; ({ const Value t225155[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t225156[] = {element(G.WOOD5_4013, 0.0)}; call(f3_94209, undefined, t225156, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_94208, NM(302), SITE(140912))))))}; invoke(t225154, NM(210), SITE(140913), t225155, uint32_t(3)); }); });
for (Walk t225157(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13714)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13715)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13716)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2459)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13717)})})); t225157.next();) { const Value t225158 = listOf(t225157.now()); Value a2_94210 = element(t225158, 0.0); Value b_94211 = element(t225158, 1.0); Value w_94212 = element(t225158, 2.0); Value t_94213 = element(t225158, 3.0);
{
(void)({ const Value t225159 = P15_94208; ({ const Value t225160[] = {a2_94210, b_94211, w_94212, Value(0.84), ({ const Value t225161[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_94209, undefined, t225161, uint32_t(1)); })}; invoke(t225159, NM(476), SITE(140914), t225160, uint32_t(5)); }); });
(void)({ const Value t225162 = P15_94208; ({ const Value t225163[] = {t_94213, add(a2_94210, Value((num(w_94212) / 2.0))), add(b_94211, Value(0.22)), Value(0.46), ({ const Value t225164[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_94209, undefined, t225164, uint32_t(1)); })}; invoke(t225162, NM(39), SITE(140915), t225163, uint32_t(5)); }); });
}
}
(void)({ const Value t225165[] = {K2_94205, P15_94208, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t225166[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_94209, undefined, t225166, uint32_t(1)); }), made(SHAPE(2222), {TX(603), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3925, undefined, t225165, uint32_t(8)); });
(void)({ const Value t225167[] = {K2_94205, P15_94208, Value(5.4), Value(2.0)}; call(G.lantern_4018, undefined, t225167, uint32_t(4)); });
(void)({ const Value t225168[] = {K2_94205, P15_94208, Value(8.4), Value(6.0), TX(2439), ({ const Value t225169[] = {get(i_94206, NM(492), SITE(140916)), Value(6.0)}; call(G.mod2_3970, undefined, t225169, uint32_t(2)); })}; call(G.grow2_3957, undefined, t225168, uint32_t(6)); });
return undefined;
}
// put7 128949
Value f16020(Value n3_95863, Box* text2_95805, bool left_95861, Value own9_95860, Value out10_95801) { 
return Value(function(w16021, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95805), 0), Value(left_95861), own9_95860, n3_95863, out10_95801}, 2));
}
// closeTo 129301
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96001 = c[0]; Value X_96002 = c[1]; Value z_96003 = c[2]; Value side8_96004 = c[3]; 
return Value(((less(z_96003, Value(57.0), 2) && less(z_96003, add(({ const Value t229503[] = {get(sc_96001, NM(4), SITE(143472)), X_96002, side8_96004}; call(G.tarAt_1498, undefined, t229503, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2073(get(sc_96001, NM(4), SITE(143482)), X_96002, side8_96004)) ? less(z_96003, add(({ const Value t229504[] = {get(sc_96001, NM(4), SITE(143473)), X_96002, side8_96004}; call(G.tarAt_1498, undefined, t229504, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_96001, NM(4), SITE(143474)), NM(104), SITE(143475)), NM(80), SITE(143476)), TX(560)) || equal(get(get(get(sc_96001, NM(4), SITE(143477)), NM(104), SITE(143478)), NM(80), SITE(143479)), TX(509))) && less(({ const Value t229505 = get(sc_96001, NM(4), SITE(143480)); ({ const Value t229506[] = {X_96002, Value(function(w16059, "", 1, {}, 2))}; invoke(t229505, NM(267), SITE(143481), t229506, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// FAR7 131528
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value p_96627 = c[0]; 
return ({ const Value t230364[] = {Value((18.0 * ({ double t230368 = ({ Value t230365 = element(p_96627, 3.0); (num(t230365) - num(element(p_96627, 0.0))); }); double t230369 = ({ Value t230366 = element(p_96627, 4.0); (num(t230366) - num(element(p_96627, 1.0))); }); Jhypot({t230368, t230369, ({ Value t230367 = element(p_96627, 5.0); (num(t230367) - num(element(p_96627, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t230364, uint32_t(3)); });
}
// sh4 131809
Value f16217(Value c3_96902, double k_96903) { 
return ({ const Value t230803 = c3_96902; ({ const Value t230804[] = {Value(function(w16218, "", 1, {Value(k_96903)}, 2))}; invoke(t230803, NM(16), SITE(144241), t230804, uint32_t(1)); }); });
}
// horn 133063
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97253 = c[0]; Value d_97254 = c[1]; Value t231309 = c[2]; if (t231309.undef()) t231309 = Value(4.0); Value h4_97255 = t231309; 
(void)({ const Value t231310 = self; ({ const Value t231311[] = {X_97253, d_97254}; invoke(t231310, NM(81), SITE(144531), t231311, uint32_t(2)); }); });
(void)({ const Value t231312 = self; ({ const Value t231313[] = {X_97253, d_97254, Value(0.0), h4_97255, Value(0.08), get(G.C2_4380, NM(1848), SITE(144532))}; invoke(t231312, NM(725), SITE(144533), t231313, uint32_t(6)); }); });
for (Walk t231314(listed({Value((-1.0)), Value(1.0)})); t231314.next();) { Value e_97256 = t231314.now();
(void)({ const Value t231315 = self; ({ const Value t231316[] = {listed({listed({X_97253, Value((num(h4_97255) - 0.22)), d_97254}), listed({add(X_97253, Value((num(e_97256) * 0.55))), Value((num(h4_97255) - 0.38)), Value((num(d_97254) - 0.1))}), listed({add(X_97253, Value((num(e_97256) * 0.55))), add(h4_97255, Value(0.16)), Value((num(d_97254) - 0.1))}), listed({X_97253, Value((num(h4_97255) - 0.06)), d_97254})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t231315, NM(169), SITE(144534), t231316, uint32_t(2)); }); });
}
return undefined;
}
// function 133636
Value w16341(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97660 = c.fn->held_()[0];  Value X_97734 = c[0]; Value i_97735 = c[1]; Value h4_97736 = c[2]; 
double n3_97737 = (3.0 + double(less(({ const Value t232218[] = {Value(8.0)}; call(h4_97736, undefined, t232218, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97738 = 0.0;
for (; (e_97738 < n3_97737); (e_97738 = (e_97738 + 1.0))) {
{
Value c2_97739 = ({ const Value t232220[] = {(less(({ const Value t232221[] = {Value(e_97738)}; call(h4_97736, undefined, t232221, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t232222[] = {Value(e_97738), Value(1.0)}; call(h4_97736, undefined, t232222, uint32_t(2)); })))))}; call(G.dim10_4379, undefined, t232220, uint32_t(2)); }); double q2_97740 = (double(i32(e_97738) & i32(1.0)) * 0.33); double k_97741 = (0.1 * num(({ const Value t232223[] = {Value(e_97738), Value(2.0)}; call(h4_97736, undefined, t232223, uint32_t(2)); }))); double y_97742 = (e_97738 * 0.2);
if (!truthy(get(K2_97660, NM(1850), SITE(144918)))) {
{
(void)({ const Value t232224 = K2_97660; ({ const Value t232225[] = {listed({listed({add(add(X_97734, Value(q2_97740)), Value(0.04)), Value(y_97742), Value((0.03 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.62)), Value(y_97742), Value((0.03 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.6)), Value((y_97742 + 0.19)), Value((0.03 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.06)), Value((y_97742 + 0.19)), Value((0.03 + k_97741))})}), ({ const Value t232226[] = {c2_97739, Value((0.8 + (0.16 * num(({ const Value t232227[] = {Value(e_97738), Value(3.0)}; call(h4_97736, undefined, t232227, uint32_t(2)); })))))}; call(G.dim10_4379, undefined, t232226, uint32_t(2)); })}; invoke(t232224, NM(169), SITE(144919), t232225, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t232228 = K2_97660; ({ const Value t232229[] = {listed({listed({add(add(X_97734, Value(q2_97740)), Value(0.05)), Value(y_97742), Value((0.04 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.6)), Value(y_97742), Value((0.04 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.66)), Value((y_97742 + 0.12)), Value((0.02 + k_97741))}), listed({add(X_97734, Value(q2_97740)), Value((y_97742 + 0.12)), Value((0.02 + k_97741))})}), ({ const Value t232230[] = {c2_97739, Value(0.8)}; call(G.dim10_4379, undefined, t232230, uint32_t(2)); })}; invoke(t232228, NM(169), SITE(144920), t232229, uint32_t(2)); }); });
(void)({ const Value t232231 = K2_97660; ({ const Value t232232[] = {listed({listed({add(X_97734, Value(q2_97740)), Value((y_97742 + 0.12)), Value((0.02 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.66)), Value((y_97742 + 0.12)), Value((0.02 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.58)), Value((y_97742 + 0.21)), Value((0.16 + k_97741))}), listed({add(add(X_97734, Value(q2_97740)), Value(0.08)), Value((y_97742 + 0.21)), Value((0.16 + k_97741))})}), c2_97739}; invoke(t232231, NM(169), SITE(144921), t232232, uint32_t(2)); }); });
(void)({ const Value t232233 = K2_97660; ({ const Value t232234[] = {add(X_97734, Value(q2_97740)), Value((0.03 + k_97741)), Value((0.5 + k_97741)), Value(y_97742), Value((y_97742 + 0.2)), ({ const Value t232235[] = {c2_97739, Value(0.7)}; call(G.dim10_4379, undefined, t232235, uint32_t(2)); })}; invoke(t232233, NM(271), SITE(144922), t232234, uint32_t(6)); }); });
if ((e_97738 == (n3_97737 - 1.0))) {
(void)({ const Value t232236 = K2_97660; ({ const Value t232237[] = {add(add(X_97734, Value(q2_97740)), Value(0.06)), add(add(X_97734, Value(q2_97740)), Value(0.6)), Value((0.14 + k_97741)), Value((0.5 + k_97741)), Value((y_97742 + 0.21)), Value((y_97742 + 0.19)), ({ const Value t232238[] = {c2_97739, Value(1.08)}; call(G.dim10_4379, undefined, t232238, uint32_t(2)); })}; invoke(t232236, NM(700), SITE(144923), t232237, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// put7 134187
Value f16379(double w_97983, Value fn_97984, Box* x_97966, Value g_97963) { 
while (!({ Value t233256 = x_97966->v; f16376(t233256, add(x_97966->v, Value(w_97983)), g_97963); })) {
(void)(x_97966->v = add(x_97966->v, Value(1.5)));
}
(void)({ const Value t233257[] = {x_97966->v}; call(fn_97984, undefined, t233257, uint32_t(1)); });
(void)(x_97966->v = add(x_97966->v, Value((w_97983 + 1.0))));
return undefined;
}
// backsOf 135698
Value w16447(const Call& c) { Globals& G = *now_; (void)c;     Value land2_98239 = c[0]; Value R6_98240 = c[1]; 
return ({ const Value t233800 = ({ Value t233796; t233796 = ({ const Value t233797 = G.LANDS4_4462; const Value t233798 = element(t233797, get(land2_98239, NM(80), SITE(145771))); if (t233798.none()) goto L233795; ({ const Value t233799[] = {R6_98240}; call(t233798, t233797, t233799, uint32_t(1)); }); }); L233795: t233796; }); truthy(t233800) ? t233800 : Value(array()); });
}
// constructor 135718
Value w16450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98245 = c[0]; Value stamps_98246 = c[1]; 
(void)({ const Value t233813 = gl_98245; set(self, NM(522), t233813, SITE(145777)); t233813; });
(void)({ const Value t233814 = stamps_98246; set(self, NM(268), t233814, SITE(145778)); t233814; });
(void)({ const Value t233817 = ({ const Value t233815 = gl_98245; ({ const Value t233816[] = {Value(G.S20_4466), Value(G.S20_4466)}; invoke(t233815, NM(1438), SITE(145779), t233816, uint32_t(2)); }); }); set(self, NM(1438), t233817, SITE(145780)); t233817; });
(void)({ const Value t233818 = construct(global(NM(679), SITE(145781)), nullptr, uint32_t(0)); set(self, NM(1740), t233818, SITE(145782)); t233818; });
(void)({ const Value t233819 = call(G.sheet3_4469, undefined, nullptr, uint32_t(0)); set(self, NM(186), t233819, SITE(145783)); t233819; });
(void)({ const Value t233821 = ({ const Value t233820[] = {Value((24.0 * 60000.0))}; construct(global(NM(1906), SITE(145784)), t233820, uint32_t(1)); }); set(self, NM(129), t233821, SITE(145785)); t233821; });
(void)({ const Value t233823 = ({ const Value t233822[] = {get(self, NM(129), SITE(145786))}; construct(global(NM(205), SITE(145787)), t233822, uint32_t(1)); }); set(self, NM(116), t233823, SITE(145788)); t233823; });
(void)({ const Value t233825 = ({ const Value t233824[] = {get(self, NM(129), SITE(145789))}; construct(global(NM(77), SITE(145790)), t233824, uint32_t(1)); }); set(self, NM(125), t233825, SITE(145791)); t233825; });
return self;
}
// function 135755
Value w16454(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98259 = c.fn->held_()[0];  Value c2_98261 = c[0]; Value p_98262 = c[1]; 
Value n3_98263 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98259); Value g_98264 = ({ const Value t233861 = self; ({ const Value t233862[] = {c2_98261}; invoke(t233861, NM(239), SITE(145818), t233862, uint32_t(1)); }); });
{ double i_98265 = 0.0;
for (; less(Value(i_98265), n3_98263, 0); (i_98265 = (i_98265 + 1.0))) {
{
double u_98266 = (num(({ const Value t233864[] = {p_98262, Value(i_98265), add(Value(3.0), kind3_98259)}; call(G.hash_268, undefined, t233864, uint32_t(3)); })) - 0.5); double x_98267 = (u_98266 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98259))); double h4_98268 = ((0.45 + (0.55 * num(({ const Value t233865[] = {p_98262, Value(i_98265), Value(5.0)}; call(G.hash_268, undefined, t233865, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98266)))); double lean6_98269 = ({ double t233868 = (u_98266 * (0.5 + (0.5 * num(({ const Value t233866[] = {p_98262, Value(i_98265), Value(7.0)}; call(G.hash_268, undefined, t233866, uint32_t(3)); }))))); (t233868 + ((num(({ const Value t233867[] = {p_98262, Value(i_98265), Value(8.0)}; call(G.hash_268, undefined, t233867, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98270 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98259); double y02_98271 = ((0.15 * num(({ const Value t233869[] = {p_98262, Value(i_98265), Value(9.0)}; call(G.hash_268, undefined, t233869, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98266))));
(void)({ const Value t233870 = c2_98261; invoke(t233870, NM(119), SITE(145819), nullptr, uint32_t(0)); });
(void)({ const Value t233871 = c2_98261; ({ const Value t233872[] = {Value((x_98267 - (num(w_98270) * 0.6))), Value(y02_98271)}; invoke(t233871, NM(326), SITE(145820), t233872, uint32_t(2)); }); });
(void)({ const Value t233873 = c2_98261; ({ const Value t233874[] = {Value(((x_98267 - (num(w_98270) * 0.8)) + (lean6_98269 * 0.2))), Value((h4_98268 * 0.6)), Value((x_98267 + lean6_98269)), Value(h4_98268)}; invoke(t233873, NM(327), SITE(145821), t233874, uint32_t(4)); }); });
(void)({ const Value t233875 = c2_98261; ({ const Value t233876[] = {Value(((x_98267 + (num(w_98270) * 0.8)) + (lean6_98269 * 0.3))), Value((h4_98268 * 0.55)), Value((x_98267 + (num(w_98270) * 0.6))), Value(y02_98271)}; invoke(t233875, NM(327), SITE(145822), t233876, uint32_t(4)); }); });
(void)({ const Value t233877 = c2_98261; invoke(t233877, NM(277), SITE(145823), nullptr, uint32_t(0)); });
(void)({ const Value t233878 = (truthy(Jmod(i_98265, 3.0)) ? g_98264 : TX(13871)); set(c2_98261, NM(27), t233878, SITE(145824)); t233878; });
(void)({ const Value t233879 = c2_98261; invoke(t233879, NM(204), SITE(145825), nullptr, uint32_t(0)); });
if ((equal(kind3_98259, Value(1.0)) && (Jmod(i_98265, 3.0) == 0.0))) {
{
(void)({ const Value t233880 = c2_98261; invoke(t233880, NM(119), SITE(145826), nullptr, uint32_t(0)); });
(void)({ const Value t233881 = c2_98261; ({ const Value t233882[] = {Value((x_98267 + lean6_98269)), Value((h4_98268 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98269)), Value(0.0), Value(7.0)}; invoke(t233881, NM(324), SITE(145827), t233882, uint32_t(7)); }); });
(void)({ const Value t233883 = TX(200); set(c2_98261, NM(27), t233883, SITE(145828)); t233883; });
(void)({ const Value t233884 = c2_98261; invoke(t233884, NM(204), SITE(145829), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// bore 136220
Value w16531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98662 = c[0]; Value t_98663 = c[1]; Value a2_98664 = c[2]; Value b_98665 = c[3]; 
if (((num(b_98665) - num(a2_98664)) < 0.3)) {
return undefined;
}
const Value t234559 = k_98662; needObject(t234559); Value L5_98666 = get(t234559, NM(207), SITE(146352)); Value F6_98667 = get(t234559, NM(586), SITE(146353)); Value pt_98668 = get(t234559, NM(3439), SITE(146354)); Value band7_98669 = get(t234559, NM(417), SITE(146355)); Value line10_98670 = get(t234559, NM(49), SITE(146356)); Value fine2_98671 = get(t234559, NM(285), SITE(146357)); Value out10_98672 = get(t234559, NM(143), SITE(146358)); Value S03_98673 = get(t234559, NM(3440), SITE(146359)); Value col_98674 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98675 = ({ Value t234561 = G.TONE_4479; element(t234561, ({ const Value t234560 = get(t_98663, NM(373), SITE(146360)); truthy(t234560) ? t234560 : Value(0.0); })); }); Value l_98676 = ({ const Value t234562[] = {a2_98664, b_98665, Value((truthy(fine2_98671) ? 6.0 : 24.0))}; call(line10_98670, undefined, t234562, uint32_t(3)); }); Value A3_98678 = get(_Moon_98467->v, NM(3442), SITE(146361)); double N8_98680 = (truthy(fine2_98671) ? 24.0 : 12.0);
{
Value was_98688 = null;
for (Walk t234563(l_98676); t234563.next();) { Value s2_98689 = t234563.now();
{
Value f3_98690 = ({ const Value t234564[] = {s2_98689}; call(F6_98667, undefined, t234564, uint32_t(1)); }); Value P15_98691 = Value(array()); Value c2_98692 = Value(array()); Value w_98693 = Value(array());
{ double j_98694 = (-1.0);
for (; (j_98694 <= (N8_98680 + 1.0)); (j_98694 = (j_98694 + 1.0))) {
{
const Value t234567 = listOf(((j_98694 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98694 > N8_98680) ? listed({add(get(f3_98690, NM(1072), SITE(146362)), Value(1.4)), Value((-0.02))}) : ({ const Value t234566[] = {f3_98690, Value((j_98694 / N8_98680))}; call(A3_98678, undefined, t234566, uint32_t(2)); })))); Value o_98695 = element(t234567, 0.0); Value y_98696 = element(t234567, 1.0); double near14_98697 = (1.0 / (1.0 + (({ double t234568 = Jpow(num(add(o_98695, Value(3.75))), 2.0); (t234568 + Jpow((num(y_98696) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234569 = P15_98691; ({ const Value t234570[] = {({ const Value t234571[] = {f3_98690, o_98695, y_98696}; call(pt_98668, undefined, t234571, uint32_t(3)); })}; invoke(t234569, NM(2), SITE(146363), t234570, uint32_t(1)); }); });
(void)({ const Value t234572 = c2_98692; ({ const Value t234573[] = {f16532(f3_98690, ({ const Value t234574[] = {col_98674, add(({ const Value t234575[] = {Value(0.98), Value(0.6), ({ const Value t234576[] = {y_98696, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234576, uint32_t(3)); })}; call(G.mix3_265, undefined, t234575, uint32_t(3)); }), Value((0.55 * near14_98697)))}; call(G.dim12_4477, undefined, t234574, uint32_t(2)); }), fine2_98671)}; invoke(t234572, NM(2), SITE(146364), t234573, uint32_t(1)); }); });
(void)({ const Value t234577 = w_98693; ({ const Value t234578[] = {listed({Value((1.0 + ((j_98694 < 0.0) ? 0.0 : ((j_98694 > N8_98680) ? 24.0 : (3.2 + ((17.6 * j_98694) / N8_98680)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98673), 4000.0))), s2_98689)) - num(S03_98673)))})}; invoke(t234577, NM(2), SITE(146365), t234578, uint32_t(1)); }); });
}
} }
if (truthy(was_98688)) {
{ double j_98698 = 0.0;
for (; ({ double t234580 = (j_98698 + 1.0); less(Value(t234580), lengthOf(P15_98691, SITE(146366)), 0); }); (j_98698 = (j_98698 + 1.0))) {
{
Value q2_98699 = was_98688;
(void)({ const Value t234581 = L5_98666; ({ Arr* t234582 = array(4); t234582->push(({ Value t234583 = get(q2_98699, NM(876), SITE(146367)); element(t234583, j_98698); })); t234582->push(({ Value t234584 = get(q2_98699, NM(186), SITE(146368)); element(t234584, j_98698); })); t234582->push(Value(18.0)); spread(t234582, ({ Value t234585 = get(q2_98699, NM(4), SITE(146369)); element(t234585, j_98698); })); const Value t234582r = invoke(t234581, NM(716), SITE(146370), t234582->a, uint32_t(t234582->n)); keep(t234582); t234582r; }); });
(void)({ const Value t234586 = L5_98666; ({ Arr* t234587 = array(4); t234587->push(element(P15_98691, j_98698)); t234587->push(element(c2_98692, j_98698)); t234587->push(Value(18.0)); spread(t234587, element(w_98693, j_98698)); const Value t234587r = invoke(t234586, NM(716), SITE(146371), t234587->a, uint32_t(t234587->n)); keep(t234587); t234587r; }); });
(void)({ const Value t234588 = L5_98666; ({ Arr* t234589 = array(4); t234589->push(element(P15_98691, (j_98698 + 1.0))); t234589->push(element(c2_98692, (j_98698 + 1.0))); t234589->push(Value(18.0)); spread(t234589, element(w_98693, (j_98698 + 1.0))); const Value t234589r = invoke(t234588, NM(716), SITE(146372), t234589->a, uint32_t(t234589->n)); keep(t234589); t234589r; }); });
(void)({ const Value t234590 = L5_98666; ({ Arr* t234591 = array(4); t234591->push(({ Value t234592 = get(q2_98699, NM(876), SITE(146373)); element(t234592, j_98698); })); t234591->push(({ Value t234593 = get(q2_98699, NM(186), SITE(146374)); element(t234593, j_98698); })); t234591->push(Value(18.0)); spread(t234591, ({ Value t234594 = get(q2_98699, NM(4), SITE(146375)); element(t234594, j_98698); })); const Value t234591r = invoke(t234590, NM(716), SITE(146376), t234591->a, uint32_t(t234591->n)); keep(t234591); t234591r; }); });
(void)({ const Value t234595 = L5_98666; ({ Arr* t234596 = array(4); t234596->push(element(P15_98691, (j_98698 + 1.0))); t234596->push(element(c2_98692, (j_98698 + 1.0))); t234596->push(Value(18.0)); spread(t234596, element(w_98693, (j_98698 + 1.0))); const Value t234596r = invoke(t234595, NM(716), SITE(146377), t234596->a, uint32_t(t234596->n)); keep(t234596); t234596r; }); });
(void)({ const Value t234597 = L5_98666; ({ Arr* t234598 = array(4); t234598->push(({ Value t234599 = get(q2_98699, NM(876), SITE(146378)); element(t234599, (j_98698 + 1.0)); })); t234598->push(({ Value t234600 = get(q2_98699, NM(186), SITE(146379)); element(t234600, (j_98698 + 1.0)); })); t234598->push(Value(18.0)); spread(t234598, ({ Value t234601 = get(q2_98699, NM(4), SITE(146380)); element(t234601, (j_98698 + 1.0)); })); const Value t234598r = invoke(t234597, NM(716), SITE(146381), t234598->a, uint32_t(t234598->n)); keep(t234598); t234598r; }); });
}
} }
}
(void)(was_98688 = made(SHAPE(677), {P15_98691, c2_98692, w_98693}));
}
}
}
(void)({ const Value t234602[] = {l_98676, Value(function(w16534, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16535, "", 1, {fine2_98671}, 2)), Value(18.0)}; call(band7_98669, undefined, t234602, uint32_t(7)); });
(void)({ const Value t234603[] = {l_98676, Value(function(w16536, "", 1, {}, 2)), Value(0.0), Value(function(w16537, "", 1, {}, 2)), Value(0.2), Value(function(w16538, "", 1, {fine2_98671}, 2)), Value(18.0)}; call(band7_98669, undefined, t234603, uint32_t(7)); });
(void)({ const Value t234604[] = {l_98676, Value(function(w16539, "", 1, {}, 2)), Value(0.0), Value(function(w16540, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98669, undefined, t234604, uint32_t(7)); });
(void)({ const Value t234605[] = {l_98676, Value(function(w16541, "", 1, {}, 2)), Value(0.0), Value(function(w16542, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98669, undefined, t234605, uint32_t(7)); });
(void)({ const Value t234606[] = {l_98676, Value(function(w16543, "", 1, {}, 2)), Value(0.0), Value(function(w16544, "", 1, {}, 2)), Value(0.2), Value(function(w16545, "", 1, {fine2_98671}, 2)), Value(18.0)}; call(band7_98669, undefined, t234606, uint32_t(7)); });
(void)({ const Value t234607[] = {l_98676, Value(function(w16546, "", 1, {}, 2)), Value(0.2), Value(function(w16547, "", 1, {}, 2)), Value(0.2), Value(function(w16548, "", 1, {fine2_98671}, 2)), Value(18.0)}; call(band7_98669, undefined, t234607, uint32_t(7)); });
if (!truthy(fine2_98671)) {
{
(void)({ const Value t234608[] = {l_98676, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234609[] = {tone3_98675, Value(0.8)}; call(G.dim12_4477, undefined, t234609, uint32_t(2)); }), Value(2.0)}; call(band7_98669, undefined, t234608, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234610[] = {l_98676, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234611[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4477, undefined, t234611, uint32_t(2)); }), Value(18.0)}; call(band7_98669, undefined, t234610, uint32_t(7)); });
(void)({ const Value t234612[] = {l_98676, Value(function(w16549, "", 1, {}, 2)), Value(1.1), Value(function(w16550, "", 1, {}, 2)), Value(1.2), ({ const Value t234613[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4477, undefined, t234613, uint32_t(2)); }), Value(18.0)}; call(band7_98669, undefined, t234612, uint32_t(7)); });

(void)f16551(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98676, F6_98667, L5_98666, fine2_98671, pt_98668, A3_98678);
(void)f16551(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98676, F6_98667, L5_98666, fine2_98671, pt_98668, A3_98678);
(void)f16551(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98676, F6_98667, L5_98666, fine2_98671, pt_98668, A3_98678);

{ double n3_98749 = std::ceil((num(a2_98664) / 4.0));
for (; ({ double t234615 = (n3_98749 * 4.0); (t234615 < (num(b_98665) - 0.7)); }); (n3_98749 = (n3_98749 + 1.0))) {
{
double s2_98750 = (n3_98749 * 4.0); Value f3_98751 = ({ const Value t234616[] = {Value(s2_98750)}; call(F6_98667, undefined, t234616, uint32_t(1)); });
if (truthy(Jmod(n3_98749, 3.0))) {
{
Value q3_98753 = f16532(f3_98751, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98671);
(void)f16552(s2_98750, 0.12, 0.07, q3_98753, ({ const Value t234617[] = {q3_98753, Value(0.6)}; call(G.dim12_4477, undefined, t234617, uint32_t(2)); }), MISSING, F6_98667, N8_98680, L5_98666, pt_98668, A3_98678);
continue;
}
}
Value q2_98752 = f16532(f3_98751, ({ const Value t234618[] = {({ const Value t234619[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98675, Value(0.24)}; call(G.mixc11_4476, undefined, t234619, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4477, undefined, t234618, uint32_t(2)); }), fine2_98671);
(void)f16552(s2_98750, 0.5, 0.2, q2_98752, ({ const Value t234620[] = {q2_98752, Value(0.66)}; call(G.dim12_4477, undefined, t234620, uint32_t(2)); }), MISSING, F6_98667, N8_98680, L5_98666, pt_98668, A3_98678);
if ((Jmod(n3_98749, 12.0) == 6.0)) {
(void)f16552((s2_98750 + 0.18), 0.12, 0.22, ({ const Value t234621[] = {tone3_98675, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4476, undefined, t234621, uint32_t(3)); }), null, 2.0, F6_98667, N8_98680, L5_98666, pt_98668, A3_98678);
}
for (Walk t234622(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98751, NM(1072), SITE(146382)), Value(1.4)), Value((-1.0))})})); t234622.next();) { const Value t234623 = listOf(t234622.now()); Value o_98754 = element(t234623, 0.0); Value i_98755 = element(t234623, 1.0);
{
Value f4_98756 = ({ const Value t234624[] = {Value((s2_98750 - 0.02))}; call(F6_98667, undefined, t234624, uint32_t(1)); }); Value g_98757 = ({ const Value t234625[] = {Value((s2_98750 + 0.52))}; call(F6_98667, undefined, t234625, uint32_t(1)); }); Value x_98758 = add(o_98754, Value((num(i_98755) * 0.22))); Value c2_98759 = (less(i_98755, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234626 = L5_98666; ({ const Value t234627[] = {({ const Value t234628[] = {f4_98756, x_98758, Value(0.62)}; call(pt_98668, undefined, t234628, uint32_t(3)); }), ({ const Value t234629[] = {g_98757, x_98758, Value(0.62)}; call(pt_98668, undefined, t234629, uint32_t(3)); }), ({ const Value t234630[] = {g_98757, x_98758, Value(0.8)}; call(pt_98668, undefined, t234630, uint32_t(3)); }), ({ const Value t234631[] = {f4_98756, x_98758, Value(0.8)}; call(pt_98668, undefined, t234631, uint32_t(3)); }), c2_98759, Value(2.0)}; invoke(t234626, NM(1069), SITE(146383), t234627, uint32_t(6)); }); });
(void)({ const Value t234632 = L5_98666; ({ const Value t234633[] = {({ const Value t234634[] = {f4_98756, o_98754, Value(0.62)}; call(pt_98668, undefined, t234634, uint32_t(3)); }), ({ const Value t234635[] = {f4_98756, x_98758, Value(0.62)}; call(pt_98668, undefined, t234635, uint32_t(3)); }), ({ const Value t234636[] = {f4_98756, x_98758, Value(0.8)}; call(pt_98668, undefined, t234636, uint32_t(3)); }), ({ const Value t234637[] = {f4_98756, o_98754, Value(0.8)}; call(pt_98668, undefined, t234637, uint32_t(3)); }), c2_98759, Value(2.0)}; invoke(t234632, NM(1069), SITE(146384), t234633, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98760 = (std::ceil((num(a2_98664) / 24.0)) * 24.0);
for (; less(Value(s2_98760), b_98665, 0); (void)(s2_98760 = (s2_98760 + 24.0))) {
{
if ((less(Value((s2_98760 + 9.0)), b_98665, 1) || less(Value((s2_98760 - 1.0)), a2_98664, 0))) {
continue;
}
Value f3_98761 = ({ const Value t234639[] = {Value(s2_98760)}; call(F6_98667, undefined, t234639, uint32_t(1)); }); Value g_98762 = ({ const Value t234640[] = {Value((s2_98760 + 9.0))}; call(F6_98667, undefined, t234640, uint32_t(1)); });
(void)({ const Value t234641 = L5_98666; ({ const Value t234642[] = {({ const Value t234643[] = {f3_98761, Value((-4.5)), Value(6.0)}; call(pt_98668, undefined, t234643, uint32_t(3)); }), ({ const Value t234644[] = {f3_98761, Value((-3.0)), Value(6.0)}; call(pt_98668, undefined, t234644, uint32_t(3)); }), ({ const Value t234645[] = {g_98762, Value((-3.0)), Value(6.0)}; call(pt_98668, undefined, t234645, uint32_t(3)); }), ({ const Value t234646[] = {g_98762, Value((-4.5)), Value(6.0)}; call(pt_98668, undefined, t234646, uint32_t(3)); }), ({ const Value t234647[] = {tone3_98675, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4476, undefined, t234647, uint32_t(3)); }), Value(2.0)}; invoke(t234641, NM(1069), SITE(146385), t234642, uint32_t(6)); }); });
(void)({ const Value t234648 = L5_98666; ({ const Value t234649[] = {({ const Value t234650[] = {f3_98761, Value((-4.5)), Value(6.0)}; call(pt_98668, undefined, t234650, uint32_t(3)); }), ({ const Value t234651[] = {f3_98761, Value((-3.0)), Value(6.0)}; call(pt_98668, undefined, t234651, uint32_t(3)); }), ({ const Value t234652[] = {f3_98761, Value((-3.0)), Value(6.12)}; call(pt_98668, undefined, t234652, uint32_t(3)); }), ({ const Value t234653[] = {f3_98761, Value((-4.5)), Value(6.12)}; call(pt_98668, undefined, t234653, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234648, NM(1069), SITE(146386), t234649, uint32_t(6)); }); });
(void)({ const Value t234654 = get(out10_98672, NM(197), SITE(146387)); ({ const Value t234655[] = {made(SHAPE(678), {({ const Value t234656[] = {({ const Value t234657[] = {Value((s2_98760 + 4.0))}; call(F6_98667, undefined, t234657, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98668, undefined, t234656, uint32_t(3)); }), Value(3.0), ({ const Value t234658 = tone3_98675; ({ const Value t234659[] = {Value(function(w16553, "", 1, {}, 2))}; invoke(t234658, NM(16), SITE(146388), t234659, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234654, NM(2), SITE(146389), t234655, uint32_t(1)); }); });
}
} }
{ double s2_98764 = ((std::ceil(((num(a2_98664) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98764), b_98665, 0); (void)(s2_98764 = (s2_98764 + 96.0))) {
{
if ((less(Value((s2_98764 - 3.0)), a2_98664, 0) || less(Value((s2_98764 + 3.0)), b_98665, 1))) {
continue;
}
Value l2_98765 = listed({Value((s2_98764 - 1.1)), Value((s2_98764 + 1.1))}); Value q2_98766 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234661[] = {l2_98765, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98669, undefined, t234661, uint32_t(7)); });
(void)({ const Value t234662[] = {listed({Value((s2_98764 - 0.8)), Value((s2_98764 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98766, Value(2.0)}; call(band7_98669, undefined, t234662, uint32_t(7)); });
if (truthy(get(self, NM(522), SITE(146390)))) { (void)({ const Value t234663 = get(out10_98672, NM(197), SITE(146391)); ({ const Value t234664[] = {made(SHAPE(678), {({ const Value t234665[] = {({ const Value t234666[] = {Value(s2_98764)}; call(F6_98667, undefined, t234666, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98668, undefined, t234665, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234663, NM(2), SITE(146392), t234664, uint32_t(1)); }); });
 }
Value f3_98767 = ({ const Value t234667[] = {Value((s2_98764 - 1.1))}; call(F6_98667, undefined, t234667, uint32_t(1)); });
(void)({ const Value t234668 = L5_98666; ({ const Value t234669[] = {({ const Value t234670[] = {f3_98767, Value((-8.3)), Value(2.66)}; call(pt_98668, undefined, t234670, uint32_t(3)); }), ({ const Value t234671[] = {f3_98767, Value((-7.5)), Value(2.66)}; call(pt_98668, undefined, t234671, uint32_t(3)); }), ({ const Value t234672[] = {f3_98767, Value((-7.5)), Value(3.14)}; call(pt_98668, undefined, t234672, uint32_t(3)); }), ({ const Value t234673[] = {f3_98767, Value((-8.3)), Value(3.14)}; call(pt_98668, undefined, t234673, uint32_t(3)); }), q2_98766, Value(2.0)}; invoke(t234668, NM(1069), SITE(146393), t234669, uint32_t(6)); }); });
(void)({ const Value t234674 = get(out10_98672, NM(663), SITE(146394)); ({ const Value t234675[] = {made(SHAPE(2286), {TX(762), Value(true), ({ const Value t234677 = Value((({ double t234676 = s2_98764; (t234676 - num(get(t_98663, NM(103), SITE(146395)))); }) / 1000.0)); ({ const Value t234678[] = {Value(1.0)}; invoke(t234677, NM(437), SITE(146396), t234678, uint32_t(1)); }); }), Value(s2_98764), Value(1.0)})}; invoke(t234674, NM(2), SITE(146397), t234675, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 136426
Value w16583(const Call& c) { (void)c;     Value f3_98956 = c[0]; 
return add(get(f3_98956, NM(1072), SITE(146566)), Value(0.5));
}
// o 136746
Value w16686(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99423 = c.fn->held_()[0]; const Value z_99425 = c.fn->held_()[1];  Value f3_99432 = c[0]; 
return ({ const Value t235651 = self; ({ const Value t235652[] = {get(Q6_99423, NM(271), SITE(146921)), f3_99432, z_99425}; invoke(t235651, NM(677), SITE(146922), t235652, uint32_t(3)); }); });
}
// lake 136771
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99469 = c[0]; Value l_99470 = c[1]; Value o_99471 = c[2]; Value z0_99472 = c[3]; Value z1_99473 = c[4]; Value U2_99474 = c[5]; 
const Value t235687 = k_99469; needObject(t235687); Value band7_99475 = get(t235687, NM(417), SITE(146948)); Value fine2_99476 = get(t235687, NM(285), SITE(146949));
(void)({ const Value t235688[] = {l_99470, ({ const Value t235689[] = {z0_99472}; call(o_99471, undefined, t235689, uint32_t(1)); }), Value(0.02), ({ const Value t235690[] = {z0_99472}; call(o_99471, undefined, t235690, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99474, Value(3.0))}; call(band7_99475, undefined, t235688, uint32_t(7)); });
Value n3_99477 = (truthy(fine2_99476) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99478 = 0.0;
for (; ({ double t235692 = (i_99478 + 1.0); less(Value(t235692), lengthOf(n3_99477, SITE(146950)), 0); }); (i_99478 = (i_99478 + 1.0))) {
(void)({ const Value t235693[] = {l_99470, ({ const Value t235694[] = {element(n3_99477, i_99478)}; call(o_99471, undefined, t235694, uint32_t(1)); }), Value((-2.6)), ({ const Value t235695[] = {element(n3_99477, (i_99478 + 1.0))}; call(o_99471, undefined, t235695, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99474, Value(1.0))}; call(band7_99475, undefined, t235693, uint32_t(7)); });
} }
(void)({ const Value t235696[] = {l_99470, ({ const Value t235697[] = {z1_99473}; call(o_99471, undefined, t235697, uint32_t(1)); }), Value((-2.7)), ({ const Value t235698[] = {z1_99473}; call(o_99471, undefined, t235698, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99474, Value(3.0))}; call(band7_99475, undefined, t235696, uint32_t(7)); });
return undefined;
}
// flank3 137767
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99974 = c[0]; Value col_99975 = c[1]; Value tone3_99976 = c[2]; 
if (truthy(({ const Value t236480 = ({ const Value t236479 = ({ const Value t236478 = ({ const bool t236477 = !truthy(get(s2_99974, NM(186), SITE(147687))); t236477 ? Value(t236477) : get(tone3_99976, NM(607), SITE(147688)); }); truthy(t236478) ? t236478 : Value(!truthy(get(tone3_99976, NM(1132), SITE(147689)))); }); truthy(t236479) ? t236479 : Value(less(get(s2_99974, NM(4), SITE(147690)), Value(2.5), 0)); }); truthy(t236480) ? t236480 : Value(!equal(get(s2_99974, NM(83), SITE(147691)), TX(2613))); }))) {
return col_99975;
}
Value l_99977 = Value(array());
for (Walk t236481(listed({Value(0.04), Value(0.96)})); t236481.next();) { Value u_99979 = t236481.now();
for (Walk t236482(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236482.next();) { Value v_99980 = t236482.now();
{
Value x_99981 = ({ Value t236483 = get(s2_99974, NM(321), SITE(147692)); add(t236483, Value((num(u_99979) * num(get(s2_99974, NM(4), SITE(147693)))))); }); Value y_99982 = ({ Value t236484 = get(s2_99974, NM(368), SITE(147694)); add(t236484, Value((num(v_99980) * num(get(s2_99974, NM(140), SITE(147695)))))); });
if (truthy(({ const Value t236485[] = {get(s2_99974, NM(124), SITE(147696)), x_99981, y_99982}; call(G.inside10_4501, undefined, t236485, uint32_t(3)); }))) {
(void)({ const Value t236486 = l_99977; ({ const Value t236487[] = {({ const Value t236488 = tone3_99976; ({ const Value t236489[] = {x_99981, y_99982}; invoke(t236488, NM(1132), SITE(147697), t236489, uint32_t(2)); }); })}; invoke(t236486, NM(2), SITE(147698), t236487, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_99977, SITE(147699)), Value(5.0), 0)) {
return col_99975;
}
(void)({ const Value t236490 = l_99977; ({ const Value t236491[] = {Value(function(w16789, "", 2, {}, 2))}; invoke(t236490, NM(78), SITE(147700), t236491, uint32_t(1)); }); });
Value m3_99978 = element(l_99977, std::floor((num(lengthOf(l_99977, SITE(147701))) * 0.6)));
return (({ Value t236494 = ({ const Value t236492[] = {m3_99978}; call(G.lum_4502, undefined, t236492, uint32_t(1)); }); less(t236494, add(({ const Value t236493[] = {col_99975}; call(G.lum_4502, undefined, t236493, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_99978 : col_99975);
}
// sheet4 138296
Value w16797(const Call& c) { Globals& G = *now_; (void)c;     Value w_100003 = c[0]; Value h4_100004 = c[1]; 
double W9_100005 = Jmax(64.0, (std::ceil((num(w_100003) / 64.0)) * 64.0)); double H7_100006 = Jmax(64.0, (std::ceil((num(h4_100004) / 64.0)) * 64.0)); double k_100007 = ((W9_100005 * 4096.0) + H7_100006);
Value c2_100008 = ({ const Value t236527 = G.scratch_4534; ({ const Value t236528[] = {Value(k_100007)}; invoke(t236527, NM(75), SITE(147709), t236528, uint32_t(1)); }); });
if (!truthy(c2_100008)) {
{
Value e_100009 = ({ const Value t236529 = global(NM(5), SITE(147710)); ({ const Value t236530[] = {TX(19)}; invoke(t236529, NM(41), SITE(147711), t236530, uint32_t(1)); }); });
(void)({ const double t236531 = W9_100005; set(e_100009, NM(29), Value(t236531), SITE(147712)); t236531; });
(void)({ const double t236532 = H7_100006; set(e_100009, NM(42), Value(t236532), SITE(147713)); t236532; });
(void)({ const Value t236533 = G.scratch_4534; ({ const Value t236534[] = {Value(k_100007), (c2_100008 = ({ const Value t236535 = e_100009; ({ const Value t236536[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236535, NM(43), SITE(147714), t236536, uint32_t(2)); }); }))}; invoke(t236533, NM(76), SITE(147715), t236534, uint32_t(2)); }); });
}
}
return c2_100008;
}
// nevada 140697
Value w16898(const Call& c) { (void)c;     Value K2_100304 = c[0]; Value n3_100305 = c[1]; Value z_100306 = c[2]; 
return f2964(K2_100304, z_100306);
}
// function 140785
Value w16905(const Call& c) { (void)c;     Value q2_100317 = c[0]; 
return Value((truthy(get(q2_100317, NM(3469), SITE(148230))) ? 1.0 : 0.0));
}
// with 140972
Value w16920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100361 = c[0]; Value b_100362 = c[1]; 
Value d_100363 = ({ const Value t237391[] = {Value((num(({ Value t237393 = ({ Value t237392 = get(self, NM(126), SITE(148309)); add(t237392, get(a2_100361, NM(126), SITE(148310))); }); add(t237393, get(b_100362, NM(126), SITE(148311))); })) * 28.0))}; construct(global(NM(77), SITE(148312)), t237391, uint32_t(1)); });
(void)({ const Value t237394 = d_100363; ({ const Value t237395[] = {({ const Value t237396 = self; invoke(t237396, NM(235), SITE(148313), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t237394, NM(76), SITE(148314), t237395, uint32_t(2)); }); });
(void)({ const Value t237397 = d_100363; ({ const Value t237398[] = {({ const Value t237399 = a2_100361; invoke(t237399, NM(235), SITE(148315), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(148316))) * 28.0))}; invoke(t237397, NM(76), SITE(148317), t237398, uint32_t(2)); }); });
(void)({ const Value t237400 = d_100363; ({ const Value t237401[] = {({ const Value t237402 = b_100362; invoke(t237402, NM(235), SITE(148318), nullptr, uint32_t(0)); }), Value((num(({ Value t237403 = get(self, NM(126), SITE(148319)); add(t237403, get(a2_100361, NM(126), SITE(148320))); })) * 28.0))}; invoke(t237400, NM(76), SITE(148321), t237401, uint32_t(2)); }); });
return d_100363;
}
// linesOf 141335
Value w16969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100607 = c[0]; 
Value L5_100608 = ({ const Value t237937 = self; Value t237936 = get(t237937, NM(3486), SITE(148756)); if (t237936.none()) { t237936 = construct(global(NM(679), SITE(148758)), nullptr, uint32_t(0)); set(t237937, NM(3486), t237936, SITE(148757)); } t237936; });
Value q2_100609 = ({ const Value t237938 = L5_100608; ({ const Value t237939[] = {k_100607}; invoke(t237938, NM(75), SITE(148759), t237939, uint32_t(1)); }); });
if (truthy(q2_100609)) {
return q2_100609;
}
if (less(get(L5_100608, NM(111), SITE(148760)), Value(160.0), 1)) {
(void)({ const Value t237940 = L5_100608; invoke(t237940, NM(530), SITE(148761), nullptr, uint32_t(0)); });
}
double S03_100610 = (num(k_100607) * G.PIECE_4680); Value l_100611 = Value(array());
for (Walk t237941(({ const Value t237942 = self; ({ const Value t237943[] = {k_100607}; invoke(t237942, NM(1476), SITE(148762), t237943, uint32_t(1)); }); })); t237941.next();) { Value u_100615 = t237941.now();
(void)({ const Value t237944 = l_100611; ({ const Value t237945[] = {add(Value(S03_100610), u_100615)}; invoke(t237944, NM(2), SITE(148763), t237945, uint32_t(1)); }); });
}
for (Walk t237946(({ const Value t237947 = self; ({ const Value t237948[] = {Value(S03_100610), Value(G.PIECE_4680), Value(true)}; invoke(t237947, NM(1219), SITE(148764), t237948, uint32_t(3)); }); })); t237946.next();) { Value s2_100616 = t237946.now();
if ((less(s2_100616, Value((S03_100610 + 0.005)), 1) && less(s2_100616, Value(((S03_100610 + G.PIECE_4680) - 0.005)), 0))) {
(void)({ const Value t237949 = l_100611; ({ const Value t237950[] = {s2_100616}; invoke(t237949, NM(2), SITE(148765), t237950, uint32_t(1)); }); });
}
}
(void)({ const Value t237951 = l_100611; ({ const Value t237952[] = {Value(function(w16970, "", 2, {}, 2))}; invoke(t237951, NM(78), SITE(148766), t237952, uint32_t(1)); }); });
{ double i_100619 = (num(lengthOf(l_100611, SITE(148767))) - 2.0);
for (; (i_100619 > 0.0); (i_100619 = (i_100619 - 1.0))) {
if ((({ Value t237954 = element(l_100611, (i_100619 + 1.0)); (num(t237954) - num(element(l_100611, i_100619))); }) < 0.000001)) {
(void)({ const Value t237955 = l_100611; ({ const Value t237956[] = {Value(i_100619), Value(1.0)}; invoke(t237955, NM(526), SITE(148768), t237956, uint32_t(2)); }); });
}
} }
Value out10_100612 = made(SHAPE(2313), {({ const Value t237957 = get(self, NM(4), SITE(148769)); ({ const Value t237958[] = {Value((S03_100610 - 700.0)), Value(((S03_100610 + G.PIECE_4680) + 700.0))}; invoke(t237957, NM(100), SITE(148770), t237958, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100613 = ({ const Value t237959 = self; ({ const Value t237960[] = {k_100607}; invoke(t237959, NM(3487), SITE(148771), t237960, uint32_t(1)); }); }); double n3_100614 = (num(lengthOf(l_100611, SITE(148772))) - 1.0);
(void)({ const Value t237961 = L5_100608; ({ const Value t237962[] = {k_100607, (q2_100609 = ({ const Value t237963 = l_100611; ({ const Value t237964[] = {Value(function(w16971, "", 2, {out10_100612, D11_100613, k_100607, Value(n3_100614), self}, 2))}; invoke(t237963, NM(16), SITE(148773), t237964, uint32_t(1)); }); }))}; invoke(t237961, NM(76), SITE(148774), t237962, uint32_t(2)); }); });
if (truthy(({ const Value t237965 = self; invoke(t237965, NM(3011), SITE(148775), nullptr, uint32_t(0)); }))) {
{
Value far8_100622 = ({ const Value t237966[] = {D11_100613}; call(G.outer_4690, undefined, t237966, uint32_t(1)); });
Value lo_100623 = element(q2_100609, 0.0);
{ double i_100624 = 1.0;
for (; (i_100624 <= n3_100614); (i_100624 = (i_100624 + 1.0))) {
if (truthy(({ const Value t237968[] = {Value((num(get(({ Value t237969 = q2_100609; element(t237969, i_100624); }), NM(103), SITE(148776))) - S03_100610))}; call(G.onGrid_4691, undefined, t237968, uint32_t(1)); }))) {
{
for (Walk t237970(q2_100609); t237970.next();) { Value e_100625 = t237970.now();
if ((({ Value t237971 = get(e_100625, NM(103), SITE(148777)); less(t237971, get(lo_100623, NM(103), SITE(148778)), 1); }) && ({ Value t237973 = get(e_100625, NM(103), SITE(148779)); less(t237973, get(({ Value t237972 = q2_100609; element(t237972, i_100624); }), NM(103), SITE(148780)), 0); }))) {
{
(void)({ const Value t237974 = lo_100623; set(e_100625, NM(319), t237974, SITE(148781)); t237974; });
(void)({ const Value t237976 = ({ Value t237975 = q2_100609; element(t237975, i_100624); }); set(e_100625, NM(320), t237976, SITE(148782)); t237976; });
(void)({ const double t237981 = ({ double t237980 = ({ Value t237977 = get(e_100625, NM(103), SITE(148783)); (num(t237977) - num(get(lo_100623, NM(103), SITE(148784)))); }); (t237980 / ({ Value t237979 = get(({ Value t237978 = q2_100609; element(t237978, i_100624); }), NM(103), SITE(148785)); (num(t237979) - num(get(lo_100623, NM(103), SITE(148786)))); })); }); set(e_100625, NM(125), Value(t237981), SITE(148787)); t237981; });
(void)({ const Value t237982 = far8_100622; set(e_100625, NM(57), t237982, SITE(148788)); t237982; });
}
}
}
(void)(lo_100623 = ({ Value t237983 = q2_100609; element(t237983, i_100624); }));
}
}
} }
}
}
return q2_100609;
}
// rowAt 141368
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100626 = c[0]; Value side8_100627 = c[1]; Value j_100628 = c[2]; 
double n3_100629 = (less(side8_100627, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100630 = element(element(get(q2_100626, NM(140), SITE(148795)), n3_100629), j_100628);
if (!equal(h4_100630, ({ 0.0; undefined; }))) {
return h4_100630;
}
if (truthy(({ const Value t237990 = get(q2_100626, NM(319), SITE(148796)); !truthy(t237990) ? t237990 : Value(less(j_100628, get(q2_100626, NM(57), SITE(148797)), 3)); }))) {
{
Value y02_100638 = ({ const Value t237991 = self; ({ const Value t237992[] = {get(q2_100626, NM(319), SITE(148798)), side8_100627, j_100628}; invoke(t237991, NM(3488), SITE(148799), t237992, uint32_t(3)); }); }); Value y12_100639 = ({ const Value t237993 = self; ({ const Value t237994[] = {get(q2_100626, NM(320), SITE(148800)), side8_100627, j_100628}; invoke(t237993, NM(3488), SITE(148801), t237994, uint32_t(3)); }); });
(void)({ const Value t237996 = q2_100626; Value t237995 = get(t237996, NM(124), SITE(148802)); if (!truthy(t237995)) { t237995 = ({ const Value t237997 = self; ({ const Value t237998[] = {get(q2_100626, NM(103), SITE(148804)), get(q2_100626, NM(143), SITE(148805))}; invoke(t237997, NM(178), SITE(148806), t237998, uint32_t(2)); }); }); set(t237996, NM(124), t237995, SITE(148803)); } t237995; });
(void)({ Value t238001 = element(get(q2_100626, NM(61), SITE(148812)), n3_100629); ({ const Value t238000 = ({ const Value t237999[] = {element(element(get(get(q2_100626, NM(319), SITE(148807)), NM(61), SITE(148808)), n3_100629), j_100628), element(element(get(get(q2_100626, NM(320), SITE(148809)), NM(61), SITE(148810)), n3_100629), j_100628), get(q2_100626, NM(125), SITE(148811))}; call(G.mix3_265, undefined, t237999, uint32_t(3)); }); put(t238001, j_100628, t238000); t238000; }); });
return ({ Value t238004 = element(get(q2_100626, NM(140), SITE(148814)), n3_100629); ({ const Value t238003 = ({ const Value t238002[] = {y02_100638, y12_100639, get(q2_100626, NM(125), SITE(148813))}; call(G.mix3_265, undefined, t238002, uint32_t(3)); }); put(t238004, j_100628, t238003); t238003; }); });
}
}
if (truthy(({ const Value t238005 = get(q2_100626, NM(750), SITE(148815)); !truthy(t238005) ? t238005 : element(G.MORE_4698, j_100628); }))) {
{
const Value t238006 = listOf(element(G.MORE_4698, j_100628)); Value a2_100640 = element(t238006, 0.0); Value b_100641 = element(t238006, 1.0); Value u_100642 = element(t238006, 2.0); Value y02_100643 = ({ const Value t238007 = self; ({ const Value t238008[] = {q2_100626, side8_100627, a2_100640}; invoke(t238007, NM(3488), SITE(148816), t238008, uint32_t(3)); }); }); Value y12_100644 = ({ const Value t238009 = self; ({ const Value t238010[] = {q2_100626, side8_100627, b_100641}; invoke(t238009, NM(3488), SITE(148817), t238010, uint32_t(3)); }); });
(void)({ Value t238013 = element(get(q2_100626, NM(61), SITE(148820)), n3_100629); ({ const Value t238012 = ({ const Value t238011[] = {element(element(get(q2_100626, NM(61), SITE(148818)), n3_100629), a2_100640), element(element(get(q2_100626, NM(61), SITE(148819)), n3_100629), b_100641), u_100642}; call(G.mix3_265, undefined, t238011, uint32_t(3)); }); put(t238013, j_100628, t238012); t238012; }); });
return ({ Value t238016 = element(get(q2_100626, NM(140), SITE(148821)), n3_100629); ({ const Value t238015 = ({ const Value t238014[] = {y02_100643, y12_100644, u_100642}; call(G.mix3_265, undefined, t238014, uint32_t(3)); }); put(t238016, j_100628, t238015); t238015; }); });
}
}
Value p_100631 = ({ const Value t238018 = q2_100626; Value t238017 = get(t238018, NM(124), SITE(148822)); if (!truthy(t238017)) { t238017 = ({ const Value t238019 = self; ({ const Value t238020[] = {get(q2_100626, NM(103), SITE(148824)), get(q2_100626, NM(143), SITE(148825))}; invoke(t238019, NM(178), SITE(148826), t238020, uint32_t(2)); }); }); set(t238018, NM(124), t238017, SITE(148823)); } t238017; }); Value cut3_100632 = ((equal(j_100628, Value(2.0)) && !truthy(get(self, NM(606), SITE(148829)))) ? ({ const Value t238021[] = {get(self, NM(4), SITE(148827)), get(p_100631, NM(103), SITE(148828))}; call(G.front5_4345, undefined, t238021, uint32_t(2)); }) : null); Value d_100633 = (!equal(cut3_100632, null) ? ({ const Value t238022[] = {cut3_100632}; call(G.wing3_4344, undefined, t238022, uint32_t(1)); }) : element(get(q2_100626, NM(1079), SITE(148830)), j_100628)); Value e_100634 = (less(side8_100627, Value(0.0), 0) ? get(p_100631, NM(1070), SITE(148831)) : get(p_100631, NM(1788), SITE(148832)));
(void)({ Value t238025 = element(get(q2_100626, NM(61), SITE(148833)), n3_100629); ({ const double t238024 = std::fabs(num(({ const Value t238023[] = {p_100631, Value((num(side8_100627) * num(add(e_100634, d_100633))))}; call(G.bow2_4163, undefined, t238023, uint32_t(2)); }))); put(t238025, j_100628, Value(t238024)); t238024; }); });
Value M7_100635 = ({ const Value t238030 = get(self, NM(606), SITE(148834)); !truthy(t238030) ? t238030 : (({ Value t238029 = get(q2_100626, NM(1420), SITE(148841)); equal(t238029, ({ 0.0; undefined; })); }) ? ({ const Value t238028 = ({ const Value t238026 = get(self, NM(606), SITE(148835)); ({ const Value t238027[] = {get(p_100631, NM(103), SITE(148836)), get(p_100631, NM(103), SITE(148837))}; invoke(t238026, NM(450), SITE(148838), t238027, uint32_t(2)); }); }); set(q2_100626, NM(1420), t238028, SITE(148839)); t238028; }) : get(q2_100626, NM(1420), SITE(148840))); }); Value z_100636 = ({ const Value t238031 = self; ({ const Value t238032[] = {p_100631, Value((num(side8_100627) * num(add(e_100634, d_100633))))}; invoke(t238031, NM(1809), SITE(148842), t238032, uint32_t(2)); }); });
Value y_100637 = (truthy(({ const bool t238037 = (less(j_100628, Value(2.0), 0) && !truthy(({ const Value t238035[] = {get(self, NM(4), SITE(148845)), get(p_100631, NM(103), SITE(148846))}; call(G.at12_4200, undefined, t238035, uint32_t(2)); }))); !t238037 ? Value(t238037) : ({ const Value t238036 = M7_100635; truthy(t238036) ? t238036 : Value(!truthy(get(p_100631, NM(1795), SITE(148847)))); }); })) ? Value((num(get(p_100631, NM(542), SITE(148843))) - 0.02)) : ({ const Value t238033 = self; ({ const Value t238034[] = {q2_100626, side8_100627, j_100628, p_100631, add(e_100634, d_100633), z_100636}; invoke(t238033, NM(423), SITE(148844), t238034, uint32_t(6)); }); }));
if (truthy(M7_100635)) {
(void)(y_100637 = (truthy(get(p_100631, NM(1795), SITE(148852))) ? ({ const Value t238038 = get(self, NM(606), SITE(148848)); ({ const Value t238039[] = {M7_100635, p_100631, z_100636, d_100633, y_100637}; invoke(t238038, NM(1465), SITE(148849), t238039, uint32_t(5)); }); }) : ({ const Value t238040 = get(self, NM(606), SITE(148850)); ({ const Value t238041[] = {M7_100635, p_100631, d_100633, y_100637}; invoke(t238040, NM(654), SITE(148851), t238041, uint32_t(4)); }); })));
}
if (truthy(({ const bool t238042 = less(get(q2_100626, NM(302), SITE(148853)), Value(0.0), 1); !t238042 ? Value(t238042) : element(G.MORE_4698, j_100628); }))) {
{
const Value t238043 = listOf(element(G.MORE_4698, j_100628)); Value a2_100645 = element(t238043, 0.0); Value b_100646 = element(t238043, 1.0); Value u_100647 = element(t238043, 2.0);
(void)(y_100637 = ({ const Value t238044[] = {y_100637, ({ const Value t238045[] = {({ const Value t238046 = self; ({ const Value t238047[] = {q2_100626, side8_100627, a2_100645}; invoke(t238046, NM(3488), SITE(148854), t238047, uint32_t(3)); }); }), ({ const Value t238048 = self; ({ const Value t238049[] = {q2_100626, side8_100627, b_100646}; invoke(t238048, NM(3488), SITE(148855), t238049, uint32_t(3)); }); }), u_100647}; call(G.mix3_265, undefined, t238045, uint32_t(3)); }), get(q2_100626, NM(302), SITE(148856))}; call(G.mix3_265, undefined, t238044, uint32_t(3)); }));
(void)({ Value t238053 = element(get(q2_100626, NM(61), SITE(148861)), n3_100629); ({ const Value t238052 = ({ const Value t238050[] = {element(element(get(q2_100626, NM(61), SITE(148857)), n3_100629), j_100628), ({ const Value t238051[] = {element(element(get(q2_100626, NM(61), SITE(148858)), n3_100629), a2_100645), element(element(get(q2_100626, NM(61), SITE(148859)), n3_100629), b_100646), u_100647}; call(G.mix3_265, undefined, t238051, uint32_t(3)); }), get(q2_100626, NM(302), SITE(148860))}; call(G.mix3_265, undefined, t238050, uint32_t(3)); }); put(t238053, j_100628, t238052); t238052; }); });
}
}
return ({ Value t238055 = element(get(q2_100626, NM(140), SITE(148862)), n3_100629); ({ const Value t238054 = y_100637; put(t238055, j_100628, t238054); t238054; }); });
}
// at19 141490
Value w16984(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100719 = c.fn->held_()[1]; Box* B14_100730 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100731 = num(c.fn->held_()[3]); const Value u_100733 = c.fn->held_()[4];  Value j2_100747 = c[0]; 
(void)({ const Value t238217 = self; ({ const Value t238218[] = {A3_100729->v, side8_100719, j2_100747}; invoke(t238217, NM(3488), SITE(148981), t238218, uint32_t(3)); }); });
(void)({ const Value t238219 = self; ({ const Value t238220[] = {B14_100730->v, side8_100719, j2_100747}; invoke(t238219, NM(3488), SITE(148982), t238220, uint32_t(3)); }); });
return ({ const Value t238221[] = {element(element(get(A3_100729->v, NM(61), SITE(148983)), n3_100731), j2_100747), element(element(get(B14_100730->v, NM(61), SITE(148984)), n3_100731), j2_100747), u_100733}; call(G.mix3_265, undefined, t238221, uint32_t(3)); });
}
// function 141764
Value w17028(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101041 = c.fn->held_()[0]; const double u_101037 = num(c.fn->held_()[1]);  Value v_101042 = c[0]; Value k2_101043 = c[1]; 
return ({ const Value t239106[] = {v_101042, element(get(y_101041, NM(124), SITE(149769)), k2_101043), Value(u_101037)}; call(G.mix3_265, undefined, t239106, uint32_t(3)); });
}
// function 142004
Value w17084(const Call& c) { (void)c;   const Value p_101226 = c.fn->held_()[0];  Value q2_101232 = c[0]; 
return Value((({ Value t239225 = get(p_101226, NM(103), SITE(149920)); less(t239225, Value((num(get(q2_101232, NM(60), SITE(149921))) - 0.1)), 1); }) && ({ Value t239226 = get(p_101226, NM(103), SITE(149922)); less(t239226, add(get(q2_101232, NM(129), SITE(149923)), Value(0.1)), 0); })));
}
// function 142032
Value w17090(const Call& c) { (void)c;     Value i_101243 = c[0]; 
return Value((equal(get(i_101243, NM(83), SITE(149942)), TX(54)) || (equal(get(i_101243, NM(83), SITE(149943)), TX(55)) && ({ Value t239241 = get(i_101243, NM(492), SITE(149944)); !equal(t239241, ({ 0.0; undefined; })); }))));
}
// lean3 145744
Value w17452(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243398; t243398 = ({ const Value t243399 = G.spare2_4780; if (t243399.none()) goto L243397; invoke(t243399, NM(3575), SITE(153944), nullptr, uint32_t(0)); }); L243397: t243398; });
(void)({ Value t243401; t243401 = ({ const Value t243402 = G.spare22_4781; if (t243402.none()) goto L243400; invoke(t243402, NM(3575), SITE(153945), nullptr, uint32_t(0)); }); L243400: t243401; });
(void)(G.spare2_4780 = (G.spare22_4781 = null));
return undefined;
}
// function 149191
Value w17728(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104688 = c.fn->held_()[0];   
return f4879(self, st6_104688);
}
// function 149379
Value w17757(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104878 = c.fn->held_()[0];  Value v_104879 = c[0]; Value k_104880 = c[1]; 
return ({ const Value t248156[] = {Value((num(v_104879) / Jmax(0.04, num(element(get(i_104878, NM(66), SITE(158102)), k_104880))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248156, uint32_t(3)); });
}
// function 150341
Value w17852(const Call& c) { (void)c;     Value g_105555 = c[0]; 
return get(g_105555, NM(150), SITE(159643));
}
// bow 151539
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value o_106133 = c[0]; Value u_106134 = c[1]; Value d_106135 = c[2]; 
double s2_106136 = ({ Value t250889 = ({ const Value t250887[] = {Value((num(u_106134) * 2.2))}; call(G.ease10_5019, undefined, t250887, uint32_t(1)); }); (num(t250889) * (1.0 - num(({ const Value t250888[] = {Value((((num(u_106134) - num(d_106135)) + 0.6) * 2.0))}; call(G.ease10_5019, undefined, t250888, uint32_t(1)); })))); });
(void)({ const Value t250890[] = {o_106133, Value((G.STAND2_5036 - (0.02 * s2_106136))), Value((58.0 * s2_106136)), Value((14.0 * s2_106136)), TX(2299), TX(2299)}; call(G.pose3_5052, undefined, t250890, uint32_t(6)); });
(void)({ const Value t250892 = ({ const Value t250891[] = {element(o_106133, 9.0), Value((-0.2)), Value(s2_106136)}; call(G.mix12_5018, undefined, t250891, uint32_t(3)); }); put(o_106133, Value(9.0), t250892); t250892; });
(void)({ const Value t250894 = ({ const Value t250893[] = {element(o_106133, 11.0), Value(0.28), Value(s2_106136)}; call(G.mix12_5018, undefined, t250893, uint32_t(3)); }); put(o_106133, Value(11.0), t250894); t250894; });
(void)({ const Value t250896 = ({ const Value t250895[] = {element(o_106133, 12.0), Value((-0.28)), Value(s2_106136)}; call(G.mix12_5018, undefined, t250895, uint32_t(3)); }); put(o_106133, Value(12.0), t250896); t250896; });
return undefined;
}
// billow2 152148
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106270 = c[0]; Value n3_106271 = c[1]; Value t251254 = c[2]; if (t251254.undef()) t251254 = element(element(G.SM_4567, ty_106270), 0.0); Value col_106272 = t251254; 
Value kind3_106273 = add(Value((num(ty_106270) * 4.0)), n3_106271); Value key7_106274 = add(kind3_106273, col_106272);
if (isIn(key7_106274, G.BILLOWS_5076)) {
return element(G.BILLOWS_5076, key7_106274);
}
if (((G.held4_5077 = (G.held4_5077 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5076 = Value(object()));
(void)(G.held4_5077 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t251255 = null; put(G.BILLOWS_5076, key7_106274, t251255); t251255; });
}
Value c2_106275 = ({ const Value t251256 = global(NM(5), SITE(160634)); ({ const Value t251257[] = {TX(19)}; invoke(t251256, NM(41), SITE(160635), t251257, uint32_t(1)); }); }); Value g_106276 = ({ const Value t251258 = c2_106275; ({ const Value t251259[] = {TX(20)}; invoke(t251258, NM(43), SITE(160636), t251259, uint32_t(1)); }); }); Value h4_106277 = ({ const Value t251260[] = {({ const Value t251261 = col_106272; ({ const Value t251262[] = {Value(1.0)}; invoke(t251261, NM(74), SITE(160638), t251262, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(160637)), undefined, t251260, uint32_t(2)); }); Value rgb12_106278 = listed({Value(double(i32(num(h4_106277)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106277)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106277)) & i32(255.0)))});
(void)({ const double t251264 = ({ const double t251263 = 96.0; set(c2_106275, NM(42), Value(t251263), SITE(160639)); t251263; }); set(c2_106275, NM(29), Value(t251264), SITE(160640)); t251264; });
Box* q2_106279 = box(Value(((num(kind3_106273) * 7.13) + 1.0)));

{ double i_106281 = 0.0;
for (; (i_106281 < 9.0); (i_106281 = (i_106281 + 1.0))) {
{
double a2_106282 = ({ double t251266 = (i_106281 * 2.4); (t251266 + f17979(q2_106279)); }); double d_106283 = (truthy(i_106281) ? (12.0 + (13.0 * f17979(q2_106279))) : 0.0); double X_106284 = (48.0 + (std::cos(a2_106282) * d_106283)); double Y_106285 = (48.0 + (std::sin(a2_106282) * d_106283)); double R6_106286 = (truthy(i_106281) ? (13.0 + (9.0 * f17979(q2_106279))) : 27.0); double up6_106287 = (1.0 + (0.14 * (f17979(q2_106279) - 0.5))); Value G23_106288 = ({ const Value t251267 = g_106276; ({ const Value t251268[] = {Value(X_106284), Value(Y_106285), Value(0.0), Value(X_106284), Value(Y_106285), Value(R6_106286)}; invoke(t251267, NM(44), SITE(160641), t251268, uint32_t(6)); }); }); Value t_106289 = ({ const Value t251271 = ({ const Value t251269 = rgb12_106278; ({ const Value t251270[] = {Value(function(w17980, "", 1, {Value(up6_106287)}, 2))}; invoke(t251269, NM(16), SITE(160642), t251270, uint32_t(1)); }); }); invoke(t251271, NM(17), SITE(160643), nullptr, uint32_t(0)); });
for (Walk t251272(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t251272.next();) { const Value t251273 = listOf(t251272.now()); Value p_106291 = element(t251273, 0.0); Value o_106292 = element(t251273, 1.0);
(void)({ const Value t251274 = G23_106288; ({ const Value t251275[] = {p_106291, glue({TX(218), t_106289, TX(1), o_106292, TX(22)})}; invoke(t251274, NM(45), SITE(160644), t251275, uint32_t(2)); }); });
}
(void)({ const Value t251276 = G23_106288; set(g_106276, NM(27), t251276, SITE(160645)); t251276; });
(void)({ const Value t251277 = g_106276; ({ const Value t251278[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t251277, NM(46), SITE(160646), t251278, uint32_t(4)); }); });
}
} }
return ({ const Value t251279 = c2_106275; put(G.BILLOWS_5076, key7_106274, t251279); t251279; });
}
// boxGoes 152384
Value w17996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106359 = c[0]; 
Value x_106360 = get(self, NM(321), SITE(160993)); Value v_106361 = get(self, NM(296), SITE(160994)); bool chain3_106362 = (equal(get(self, NM(83), SITE(160995)), TX(772)) || equal(get(self, NM(83), SITE(160996)), TX(4197)));
(void)({ const Value t251590 = made(SHAPE(2467), {mode_106359, Value(0.0), Value(chain3_106362), Value(0.05)}); set(self, NM(476), t251590, SITE(160997)); t251590; });
if (equal(mode_106359, Value(1.0))) {
{
{ double n3_106363 = 0.0;
for (; (n3_106363 < 7.0); (n3_106363 = (n3_106363 + 1.0))) {
(void)({ const Value t251592 = self; ({ const Value t251593[] = {get(G.BIT_4572, NM(3461), SITE(160998)), ({ Value t251594 = add(x_106360, Value((num(get(self, NM(435), SITE(160999))) * 0.5))); add(t251594, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106361) * num(({ const Value t251595[] = {Value(0.7), Value(1.0)}; call(G.between4_4566, undefined, t251595, uint32_t(2)); })))), ({ const Value t251596[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4566, undefined, t251596, uint32_t(2)); }), ({ const Value t251597[] = {Value(0.02), Value(0.05)}; call(G.between4_4566, undefined, t251597, uint32_t(2)); }), Value(0.03)}; invoke(t251592, NM(3460), SITE(161000), t251593, uint32_t(7)); }); });
} }
(void)({ const Value t251603 = ({ const Value t251598 = self; ({ const Value t251599[] = {get(G.BIT_4572, NM(38), SITE(161001)), add(x_106360, Value((num(get(self, NM(435), SITE(161002))) * 0.5))), Value(0.2), Value(({ double t251602 = (num(v_106361) * 0.8); (t251602 + (truthy(({ const Value t251601 = get(self, NM(1087), SITE(161003)); truthy(t251601) ? t251601 : Value(less(v_106361, Value(3.0), 0)); })) ? (-num(({ const Value t251600[] = {Value(0.9), Value(1.5)}; call(G.between4_4566, undefined, t251600, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(161004)), TX(766)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t251598, NM(3460), SITE(161005), t251599, uint32_t(8)); }); }); set(self, NM(38), t251603, SITE(161006)); t251603; });
(void)({ const double t251604 = Jmax(num(get(self, NM(2430), SITE(161007))), 0.6); set(self, NM(2430), Value(t251604), SITE(161008)); t251604; });
}
}
if ((equal(mode_106359, Value(2.0)) && chain3_106362)) {
(void)({ const Value t251605 = self; ({ const Value t251606[] = {get(G.BIT_4572, NM(3784), SITE(161009)), add(x_106360, Value((num(get(self, NM(435), SITE(161010))) * 0.4))), Value(0.3), Value((num(v_106361) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t251605, NM(3460), SITE(161011), t251606, uint32_t(7)); }); });
}
if (equal(mode_106359, Value(3.0))) {
(void)({ const double t251607 = 1.0; set(self, NM(3759), Value(t251607), SITE(161012)); t251607; });
}
(void)({ const Value t251608 = get(self, NM(2040), SITE(161013)); const Value t251610 = get(t251608, NM(3777), SITE(161014)); const Value t251611 = add(t251610, Value((equal(mode_106359, Value(2.0)) ? (-0.6) : (-0.3)))); set(t251608, NM(3777), t251611, SITE(161015)); t251611; });
return undefined;
}
// function 155093
Value w18195(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107799 = c[0]; 
(void)({ const Value t255869 = global(NM(2509), SITE(164813)); ({ const Value t255870[] = {TX(14084), get(e_107799, NM(2830), SITE(164814))}; invoke(t255869, NM(32), SITE(164815), t255870, uint32_t(2)); }); });
(void)({ const Value t255871 = null; set(self, NM(2965), t255871, SITE(164816)); t255871; });
(void)({ const Value t255872 = TX(14087); set(get(self, NM(3860), SITE(164817)), NM(2602), t255872, SITE(164818)); t255872; });
return undefined;
}
// X 155232
double f18208(Value m3_107932, double eye5_107890, double k_107889) { 
return ((num(m3_107932) - eye5_107890) * k_107889);
}
Value w18208(const Call& c) { (void)c; const double eye5_107890 = num(c.fn->held_()[0]); const double k_107889 = num(c.fn->held_()[1]); return Value(f18208(c[0], eye5_107890, k_107889)); }
// tidy 156096
Value f18290(Value side8_108208) { 
for (Keys t257348(side8_108208); t257348.next();) { Value d_108225 = t257348.now();
{
(void)({ const Value t257349 = element(side8_108208, d_108225); invoke(t257349, NM(2592), SITE(166299), nullptr, uint32_t(0)); });
(void)eraseAt(side8_108208, d_108225);
}
}
return undefined;
}
// slotted 157863
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t258976 = get(self, NM(1752), SITE(167799)); truthy(t258976) ? t258976 : Value(0.0); })) * 2.1));
}
// round 158041
Value w18451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108841 = c[0]; Value x_108842 = c[1]; Value v_108843 = c[2]; Value y_108844 = c[3]; 
Value X_108845 = get(self, NM(1561), SITE(168087)); double far8_108846 = ({ double t259265 = (14.0 + (2.2 * num(v_108843))); (t259265 + ((num(v_108843) * num(v_108843)) / 12.0)); });
Value b_108847 = null; double gap3_108848 = far8_108846;
{ double i_108854 = 0.0;
for (; ({ double t259267 = i_108854; less(Value(t259267), get(H7_108841, NM(126), SITE(168088)), 0); }); (i_108854 = (i_108854 + 1.0))) {
{
Value o_108855 = ({ Value t259268 = get(H7_108841, NM(292), SITE(168089)); element(t259268, i_108854); });
if ((equal(o_108855, self) || !truthy(({ const Value t259269[] = {o_108855}; call(G.lame_5289, undefined, t259269, uint32_t(1)); })))) {
continue;
}
double g_108856 = ({ double t259272 = ({ Value t259270 = get(o_108855, NM(103), SITE(168090)); (num(t259270) - num(get(self, NM(103), SITE(168091)))); }); (t259272 - (num(({ Value t259271 = get(o_108855, NM(85), SITE(168092)); add(t259271, get(self, NM(85), SITE(168093))); })) / 2.0)); }); double h5_108857 = (num(({ Value t259273 = get(o_108855, NM(4), SITE(168094)); add(t259273, get(self, NM(4), SITE(168095))); })) / 2.0);
if ((((g_108856 < ((-num(({ Value t259274 = get(o_108855, NM(85), SITE(168096)); add(t259274, get(self, NM(85), SITE(168097))); }))) * 0.7)) || (g_108856 > gap3_108848)) || ((std::fabs((num(get(o_108855, NM(8), SITE(168098))) - num(y_108844))) > (h5_108857 + 0.55)) && ({ double t259279 = std::fabs(({ Value t259275 = get(o_108855, NM(8), SITE(168099)); (num(t259275) - num(get(self, NM(8), SITE(168100)))); })); less(Value(t259279), (equal(o_108855, get(self, NM(3935), SITE(168101))) ? add(({ Value t259278 = ({ const Value t259276[] = {o_108855}; call(G.halfWide_5197, undefined, t259276, uint32_t(1)); }); add(t259278, ({ const Value t259277[] = {self}; call(G.halfWide_5197, undefined, t259277, uint32_t(1)); })); }), Value(0.15)) : Value((h5_108857 + 0.12))), 1); })))) {
continue;
}
(void)(b_108847 = o_108855);
(void)(gap3_108848 = g_108856);
}
} }
(void)({ const Value t259280 = b_108847; set(self, NM(3935), t259280, SITE(168102)); t259280; });
if (!truthy(b_108847)) {
return y_108844;
}
double h4_108849 = (num(({ Value t259281 = get(b_108847, NM(4), SITE(168103)); add(t259281, get(self, NM(4), SITE(168104))); })) / 2.0);
if ((std::fabs((num(get(b_108847, NM(8), SITE(168105))) - num(y_108844))) > (h4_108849 + 0.5))) {
return (truthy(({ const bool t259285 = ((less(v_108843, Value(6.0), 1) || (gap3_108848 < 0.0)) || (std::fabs(({ Value t259282 = get(b_108847, NM(8), SITE(168107)); (num(t259282) - num(get(self, NM(8), SITE(168108)))); })) > (h4_108849 * 0.6))); t259285 ? Value(t259285) : ({ const Value t259283 = self; ({ const Value t259284[] = {H7_108841, y_108844, v_108843, get(self, NM(8), SITE(168109)), b_108847}; invoke(t259283, NM(530), SITE(168110), t259284, uint32_t(5)); }); }); })) ? y_108844 : get(self, NM(8), SITE(168106)));
}
double lo_108850 = (-99.0); double hi_108851 = 99.0;
{ double q2_108858 = 0.0;
for (; (q2_108858 <= 2.0); (q2_108858 = (q2_108858 + 1.0))) {
{
Value k_108859 = ({ const Value t259287 = X_108845; ({ const Value t259288[] = {add(x_108842, Value((({ double t259289 = q2_108858; (t259289 * Jmax(6.0, (gap3_108848 + 6.0))); }) / 2.0)))}; invoke(t259287, NM(152), SITE(168111), t259288, uint32_t(1)); }); });
(void)(lo_108850 = ({ double t259292 = lo_108850; Jmax(t259292, num(({ const Value t259290 = self; ({ const Value t259291[] = {k_108859}; invoke(t259290, NM(3943), SITE(168112), t259291, uint32_t(1)); }); }))); }));
(void)(hi_108851 = ({ double t259295 = hi_108851; Jmin(t259295, num(({ const Value t259293 = self; ({ const Value t259294[] = {k_108859}; invoke(t259293, NM(3944), SITE(168113), t259294, uint32_t(1)); }); }))); }));
}
} }
double d_108852 = ({ Value t259296 = get(self, NM(8), SITE(168114)); (num(t259296) - num(get(b_108847, NM(8), SITE(168115)))); }); double one11_108853 = ((std::fabs(d_108852) > 0.3) ? Jsign(d_108852) : (({ double t259299 = ({ double t259297 = hi_108851; (t259297 - num(get(b_108847, NM(8), SITE(168116)))); }); (t259299 > ({ Value t259298 = get(b_108847, NM(8), SITE(168117)); (num(t259298) - lo_108850); })); }) ? 1.0 : (-1.0)));
for (Walk t259300(listed({Value(one11_108853), Value((-one11_108853))})); t259300.next();) { Value q2_108860 = t259300.now();
{
Value z_108861 = ({ Value t259301 = get(b_108847, NM(8), SITE(168118)); add(t259301, Value((num(q2_108860) * (h4_108849 + 0.7)))); });
(void)(z_108861 = ({ const Value t259302[] = {z_108861, Value(lo_108850), Value(hi_108851)}; call(G.clamp4_264, undefined, t259302, uint32_t(3)); }));
if (truthy(({ const bool t259306 = (std::fabs(({ Value t259303 = z_108861; (num(t259303) - num(get(b_108847, NM(8), SITE(168119)))); })) >= (h4_108849 + 0.3)); !t259306 ? Value(t259306) : ({ const Value t259304 = self; ({ const Value t259305[] = {H7_108841, z_108861, v_108843, get(self, NM(8), SITE(168120)), b_108847}; invoke(t259304, NM(530), SITE(168121), t259305, uint32_t(5)); }); }); }))) {
return z_108861;
}
}
}
return ((gap3_108848 < 0.0) ? get(self, NM(8), SITE(168122)) : y_108844);
}
// set 158927
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260267 = c[0]; if (t260267.undef()) t260267 = Value(object()); const Value t260268 = t260267; needObject(t260268); Value volume_109212 = get(t260268, NM(2549), SITE(169288)); Value level2_109213 = get(t260268, NM(702), SITE(169289)); Value t260269 = get(t260268, NM(3992), SITE(169290)); if (t260269.undef()) t260269 = ({ Value t260271; t260271 = ({ const Value t260272 = element(G.LEVEL9_5338, level2_109213); if (t260272.none()) goto L260270; get(t260272, NM(3992), SITE(169291)); }); L260270: t260271; }); Value involved_109214 = t260269; Value t260273 = get(t260268, NM(110), SITE(169292)); if (t260273.undef()) t260273 = ({ Value t260275; t260275 = ({ const Value t260276 = element(G.LEVEL9_5338, level2_109213); if (t260276.none()) goto L260274; get(t260276, NM(110), SITE(169293)); }); L260274: t260275; }); Value wild3_109215 = t260273; Value mic_109216 = get(t260268, NM(956), SITE(169294)); 
if (!looseEqual(volume_109212, null)) {
(void)({ const Value t260278 = ({ const Value t260277[] = {Value(num(volume_109212)), Value(0.0), Value(1.5)}; call(G.lim2_5335, undefined, t260277, uint32_t(3)); }); set(self, NM(2549), t260278, SITE(169295)); t260278; });
}
if (!looseEqual(involved_109214, null)) {
(void)({ const Value t260280 = ({ const Value t260279[] = {Value(num(involved_109214))}; call(G.lim2_5335, undefined, t260279, uint32_t(1)); }); set(self, NM(3992), t260280, SITE(169296)); t260280; });
}
if (!looseEqual(wild3_109215, null)) {
(void)({ const Value t260282 = ({ const Value t260281[] = {Value(num(wild3_109215))}; call(G.lim2_5335, undefined, t260281, uint32_t(1)); }); set(self, NM(110), t260282, SITE(169297)); t260282; });
}
if (!looseEqual(mic_109216, null)) {
(void)({ const double t260283 = double(i32(num(mic_109216)) | i32(0.0)); set(self, NM(956), Value(t260283), SITE(169298)); t260283; });
}
if (!truthy(({ const Value t260284 = self; invoke(t260284, NM(4006), SITE(169299), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260285 = self; invoke(t260285, NM(2594), SITE(169300), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159647
Value w18615(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109437 = c.fn->held_()[0];  Value x_109440 = c[0]; 
if (!truthy(x_109440)) {
(void)({ const Value t261368 = get(self, NM(3260), SITE(170314)); ({ const Value t261369[] = {id_109437}; invoke(t261368, NM(115), SITE(170315), t261369, uint32_t(1)); }); });
}
return x_109440;
}
// function 159943
Value w18671(const Call& c) { (void)c;     Value e_109568 = c[0]; 
return Value((({ double t261973 = ({ Value t261970 = ({ const Value t261966 = e_109568; ({ const Value t261967[] = {TX(265), TX(179), TX(14433)}; invoke(t261966, NM(81), SITE(170807), t261967, uint32_t(3)); }); }); (num(t261970) * num(({ Value t261969 = ({ Value t261968 = get(e_109568, NM(4076), SITE(170808)); add(t261968, get(e_109568, NM(426), SITE(170809))); }); add(t261969, Value((0.2 * num(get(e_109568, NM(576), SITE(170810)))))); }))); }); (t261973 * num(({ const Value t261971 = e_109568; ({ const Value t261972[] = {Value(60.0), Value(185.0)}; invoke(t261971, NM(678), SITE(170811), t261972, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160014
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_109634 = c[0]; 
return Value((({ Value t262424 = ({ const Value t262421[] = {e_109634, TX(14450), TX(2100), TX(13073), TX(622)}; call(G.at16_5343, undefined, t262421, uint32_t(5)); }); (num(t262424) * num(({ const Value t262422 = e_109634; ({ const Value t262423[] = {Value((-3.0)), Value(2.0)}; invoke(t262422, NM(651), SITE(171030), t262423, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160023
Value w18745(const Call& c) { (void)c;     Value e_109642 = c[0]; 
return Value((({ Value t262474 = ({ const Value t262471 = e_109642; ({ const Value t262472[] = {TX(34), TX(628), TX(3653), TX(2054)}; invoke(t262471, NM(81), SITE(171054), t262472, uint32_t(4)); }); }); (num(t262474) * num(({ Value t262473 = get(e_109642, NM(607), SITE(171055)); add(t262473, Value((0.3 * num(get(e_109642, NM(426), SITE(171056)))))); }))); }) * 0.8));
}
// function 160053
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value e_109669 = c[0]; 
return Value((({ Value t262675 = (equal(get(e_109669, NM(104), SITE(171149)), TX(47)) ? ({ const Value t262667 = e_109669; ({ const Value t262668[] = {TX(646), TX(492)}; invoke(t262667, NM(81), SITE(171146), t262668, uint32_t(2)); }); }) : (equal(get(e_109669, NM(104), SITE(171148)), TX(2599)) ? ({ const Value t262672 = ({ const Value t262669 = e_109669; ({ const Value t262670[] = {TX(646)}; invoke(t262669, NM(81), SITE(171147), t262670, uint32_t(1)); }); }); truthy(t262672) ? t262672 : ({ const Value t262671[] = {e_109669, TX(14459)}; call(G.at16_5343, undefined, t262671, uint32_t(2)); }); }) : ({ const Value t262673[] = {e_109669, TX(13104), TX(14465), TX(2230)}; call(G.at16_5343, undefined, t262673, uint32_t(4)); }))); (num(t262675) * num(({ const Value t262674[] = {e_109669, Value(1.8), Value(4.0)}; call(G.airy_5348, undefined, t262674, uint32_t(3)); }))); }) * 0.8));
}
// function 160088
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109703 = c[0]; 
return Value((({ Value t262981 = ({ const Value t262978[] = {e_109703, TX(13540), TX(12453)}; call(G.at16_5343, undefined, t262978, uint32_t(3)); }); (num(t262981) * num(({ const Value t262979 = e_109703; ({ const Value t262980[] = {Value(6.0), Value(14.0)}; invoke(t262979, NM(651), SITE(171271), t262980, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160112
Value w18829(const Call& c) { Globals& G = *now_; (void)c;     Value e_109726 = c[0]; 
return Value(({ double t263106 = ({ double t263104 = ({ double t263101 = ({ Value t263096 = ({ const Value t263093[] = {e_109726, TX(1946), TX(11730)}; call(G.at16_5343, undefined, t263093, uint32_t(3)); }); (num(t263096) * num(({ const Value t263094 = e_109726; ({ const Value t263095[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t263094, NM(678), SITE(171340), t263095, uint32_t(3)); }); }))); }); (t263101 + ({ Value t263100 = ({ const Value t263097[] = {e_109726, TX(14437)}; call(G.at16_5343, undefined, t263097, uint32_t(2)); }); (num(t263100) * num(({ const Value t263098 = e_109726; ({ const Value t263099[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t263098, NM(678), SITE(171341), t263099, uint32_t(3)); }); }))); })); }); (t263104 * num(({ const Value t263102 = e_109726; ({ const Value t263103[] = {Value(18.0), Value(28.0)}; invoke(t263102, NM(651), SITE(171342), t263103, uint32_t(2)); }); }))); }); (t263106 * num(({ const Value t263105[] = {get(e_109726, NM(490), SITE(171343)), Value(13.0), Value(17.0)}; call(G.up3_5341, undefined, t263105, uint32_t(3)); }))); }));
}
// function 160232
Value w18890(const Call& c) { (void)c;     Value e_109795 = c[0]; 
return Value((({ double t263373 = ({ Value t263370 = get(e_109795, NM(1748), SITE(171462)); (num(t263370) * num(({ Value t263369 = ({ Value t263368 = get(e_109795, NM(607), SITE(171463)); add(t263368, get(e_109795, NM(426), SITE(171464))); }); add(t263369, Value((0.3 * num(get(e_109795, NM(576), SITE(171465)))))); }))); }); (t263373 * num(({ const Value t263371 = e_109795; ({ const Value t263372[] = {Value(120.0), Value(190.0)}; invoke(t263371, NM(678), SITE(171466), t263372, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160723
Value w19064(const Call& c) { (void)c;   const Value v_110096 = c.fn->held_()[0];  Value r4_110100 = c[0]; 
return Value(equal(get(r4_110100, NM(296), SITE(172638)), v_110096));
}
// lim5 160983
Value w19092(const Call& c) { (void)c;     Value x_110241 = c[0]; Value t265445 = c[1]; if (t265445.undef()) t265445 = Value(0.0); Value a2_110242 = t265445; Value t265446 = c[2]; if (t265446.undef()) t265446 = Value(1.0); Value b_110243 = t265446; 
return (less(x_110241, a2_110242, 0) ? a2_110242 : (less(x_110241, b_110243, 1) ? b_110243 : x_110241));
}
// function 161547
Value w19156(const Call& c) { (void)c;   const Value p_110458 = c.fn->held_()[0];  Value v2_110463 = c[0]; 
return ({ const bool t266297 = !equal(get(get(v2_110463, NM(124), SITE(173891)), NM(2341), SITE(173892)), TX(650)); !t266297 ? Value(t266297) : ({ const Value t266296 = f19155(p_110458); truthy(t266296) ? t266296 : Value(!truthy(f19155(get(v2_110463, NM(124), SITE(173893))))); }); });
}
// bedOn 161888
static Sleeper g19185(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110595 = c[0]; 
Value id_110596 = k_110595; Value c2_110597 = get(self, NM(2219), SITE(174403)); Value b_110598 = ({ Value t266786 = get(self, NM(588), SITE(174405)); Value t266787 = k_110595; ({ const Value t266785 = made(SHAPE(2643), {k_110595, get(self, NM(174), SITE(174404))}); put(t266786, t266787, t266785); t266785; }); }); Value dr_110599 = ({ Value t266789; t266789 = ({ const Value t266791 = ({ Value t266790 = get(self, NM(1526), SITE(174406)); element(t266790, k_110595); }); if (t266791.none()) goto L266788; get(t266791, NM(550), SITE(174407)); }); L266788: t266789; });
if (truthy(dr_110599)) {
(void)(k_110595 = (equal(get(dr_110599, NM(152), SITE(174409)), TX(4091)) ? null : get(dr_110599, NM(152), SITE(174408))));
} else {
if (!truthy(({ Value t266792 = get(self, NM(3991), SITE(174410)); element(t266792, k_110595); }))) {
(void)(k_110595 = element(({ const Value t266793 = self; ({ const Value t266794[] = {k_110595}; invoke(t266793, NM(3115), SITE(174411), t266794, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110600 = (equal(({ Value t266800; t266800 = ({ const Value t266801 = dr_110599; if (t266801.none()) goto L266799; get(t266801, NM(152), SITE(174416)); }); L266799: t266800; }), TX(4091)) ? ({ const Value t266797 = ({ const Value t266795 = global(NM(50), SITE(174412)); ({ const Value t266796[] = {get(self, NM(4115), SITE(174413))}; invoke(t266795, NM(112), SITE(174414), t266796, uint32_t(1)); }); }); ({ const Value t266798[] = {Value(function(w19186, "", 1, {self}, 2))}; invoke(t266797, NM(70), SITE(174415), t266798, uint32_t(1)); }); }) : null); Value m3_110601 = (truthy(tune_110600) ? made(SHAPE(2644), {listed({Value(1.0), Value(80.0)})}) : ({ Value t266802 = get(self, NM(3991), SITE(174417)); element(t266802, k_110595); }));
if (truthy(({ const bool t266804 = !truthy(m3_110601); t266804 ? Value(t266804) : ({ const Value t266803 = tune_110600; !truthy(t266803) ? t266803 : Value(!truthy(lengthOf(tune_110600, SITE(174418)))); }); }))) {
{
(void)({ const Value t266805 = add(get(self, NM(174), SITE(174419)), Value(60.0)); set(b_110598, NM(1688), t266805, SITE(174420)); t266805; });
co_return undefined;
}
}
Value buf2_110602 = (co_await Wait{({ const Value t266806 = self; ({ const Value t266807[] = {(truthy(tune_110600) ? add(TX(14535), element(tune_110600, ({ double t266808 = std::fabs(Jround(num(get(dr_110599, NM(7), SITE(174421))))); Jmod(t266808, num(lengthOf(tune_110600, SITE(174422)))); }))) : k_110595)}; invoke(t266806, NM(4060), SITE(174423), t266807, uint32_t(1)); }); })});
(void)({ id_110596; undefined; });
if (truthy(({ const Value t266809 = get(b_110598, NM(2372), SITE(174424)); truthy(t266809) ? t266809 : Value(!equal(c2_110597, get(self, NM(2219), SITE(174425)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110602)) {
{
(void)({ const Value t266810 = add(get(self, NM(174), SITE(174426)), Value(20.0)); set(b_110598, NM(1688), t266810, SITE(174427)); t266810; });
co_return undefined;
}
}
if (truthy(({ const Value t266813 = dr_110599; truthy(t266813) ? t266813 : ({ const Value t266811 = get(get(self, NM(4118), SITE(174428)), NM(4080), SITE(174429)); ({ const Value t266812[] = {Value(function(w19187, "", 1, {b_110598}, 2))}; invoke(t266811, NM(73), SITE(174430), t266812, uint32_t(1)); }); }); }))) {
co_return ({ const Value t266814 = self; ({ const Value t266815[] = {b_110598, buf2_110602, ({ const Value t266816 = get(m3_110601, NM(1148), SITE(174431)); truthy(t266816) ? t266816 : listed({Value(0.02), Value((num(get(buf2_110602, NM(4065), SITE(174432))) - 0.02))}); }), dr_110599}; invoke(t266814, NM(62), SITE(174433), t266815, uint32_t(4)); }); });
}
Value s2_110603 = ({ const Value t266817 = c2_110597; invoke(t266817, NM(4061), SITE(174434), nullptr, uint32_t(0)); }); Value g_110604 = ({ const Value t266818 = c2_110597; invoke(t266818, NM(4056), SITE(174435), nullptr, uint32_t(0)); }); const Value t266819 = listOf(get(m3_110601, NM(1148), SITE(174436))); Value i_110605 = element(t266819, 0.0); Value o_110606 = element(t266819, 1.0);
(void)({ const Value t266820 = buf2_110602; set(s2_110603, NM(1785), t266820, SITE(174437)); t266820; });
(void)({ const bool t266821 = true; set(s2_110603, NM(1148), Value(t266821), SITE(174438)); t266821; });
(void)({ const Value t266822 = i_110605; set(s2_110603, NM(4070), t266822, SITE(174439)); t266822; });
(void)({ const Value t266823 = o_110606; set(s2_110603, NM(4071), t266823, SITE(174440)); t266823; });
(void)({ const double t266824 = 0.0; set(get(g_110604, NM(870), SITE(174441)), NM(114), Value(t266824), SITE(174442)); t266824; });
Value end2_110607 = s2_110603;
if (truthy(get(self, NM(1130), SITE(174443)))) {
{
(void)(end2_110607 = ({ const Value t266825 = c2_110597; invoke(t266825, NM(4057), SITE(174444), nullptr, uint32_t(0)); }));
(void)({ const Value t266826 = TX(14429); set(end2_110607, NM(199), t266826, SITE(174445)); t266826; });
(void)({ const double t266827 = 420.0; set(get(end2_110607, NM(4058), SITE(174446)), NM(114), Value(t266827), SITE(174447)); t266827; });
(void)({ const Value t266828 = s2_110603; ({ const Value t266829[] = {end2_110607}; invoke(t266828, NM(4048), SITE(174448), t266829, uint32_t(1)); }); });
}
}
(void)({ const Value t266830 = end2_110607; ({ const Value t266831[] = {g_110604}; invoke(t266830, NM(4048), SITE(174449), t266831, uint32_t(1)); }); });
(void)({ const Value t266832 = g_110604; ({ const Value t266833[] = {get(self, NM(2392), SITE(174450))}; invoke(t266832, NM(4048), SITE(174451), t266833, uint32_t(1)); }); });
(void)({ const Value t266834 = Value(function(w19188, "", 0, {g_110604, s2_110603}, 2)); set(s2_110603, NM(4068), t266834, SITE(174452)); t266834; });
(void)({ const Value t266835 = s2_110603; ({ const Value t266836[] = {Value(0.0), add(i_110605, Value(({ Value t266838 = ({ const Value t266837 = self; invoke(t266837, NM(1387), SITE(174453), nullptr, uint32_t(0)); }); (num(t266838) * (num(o_110606) - num(i_110605))); })))}; invoke(t266835, NM(1143), SITE(174454), t266836, uint32_t(2)); }); });
(void)({ const Value t266839 = s2_110603; set(b_110598, NM(1061), t266839, SITE(174455)); t266839; });
(void)({ const Value t266840 = g_110604; set(b_110598, NM(870), t266840, SITE(174456)); t266840; });
co_return undefined;
}
Value w19185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162267
Value w19227(const Call& c) { (void)c;   const Value c2_110767 = c.fn->held_()[0]; const Value b_110770 = c.fn->held_()[1];  Value ok2_110778 = c[0]; Value no_110779 = c[1]; 
Value p_110780 = ({ const Value t267354 = c2_110767; ({ const Value t267355[] = {b_110770, ok2_110778, no_110779}; invoke(t267354, NM(4059), SITE(174939), t267355, uint32_t(3)); }); });
(void)({ Value t267357; t267357 = ({ const Value t267358 = p_110780; if (t267358.none()) goto L267356; const Value t267359 = get(t267358, NM(1336), SITE(174940)); if (t267359.none()) goto L267356; ({ const Value t267360[] = {ok2_110778, no_110779}; call(t267359, t267358, t267360, uint32_t(2)); }); }); L267356: t267357; });
return undefined;
}
// play 162665
Value w19312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_111021 = c[0]; Value cut3_111022 = c[1]; Value who3_111023 = c[2]; 
if (truthy(({ Value t268056; t268056 = ({ const Value t268057 = self; const Value t268058 = get(t268057, NM(1576), SITE(175462)); if (t268058.none()) goto L268055; call(t268058, t268057, nullptr, uint32_t(0)); }); L268055: t268056; }))) {
return Value(false);
}
if (truthy(({ const Value t268059 = l_111021; ({ const Value t268060[] = {Value(function(w19313, "", 1, {}, 2))}; invoke(t268059, NM(73), SITE(175463), t268060, uint32_t(1)); }); }))) {
{
Value t_111027 = ({ const Value t268061 = l_111021; ({ const Value t268062[] = {Value(function(w19314, "", 1, {}, 2))}; invoke(t268061, NM(70), SITE(175464), t268062, uint32_t(1)); }); }); Value sec8_111028 = ({ const Value t268063 = t_111027; ({ const Value t268064[] = {Value(function(w19315, "", 2, {}, 2)), Value(0.0)}; invoke(t268063, NM(132), SITE(175465), t268064, uint32_t(2)); }); }); Value now5_111029 = ({ const Value t268065 = global(NM(218), SITE(175466)); invoke(t268065, NM(219), SITE(175467), nullptr, uint32_t(0)); }); Value at19_111030 = (truthy(cut3_111022) ? now5_111029 : Value(Jmax(num(now5_111029), num(({ const Value t268066 = get(self, NM(1146), SITE(175468)); truthy(t268066) ? t268066 : Value(0.0); })))));
if (((num(at19_111030) - num(now5_111029)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t268067 = self; ({ const Value t268068[] = {Value((num(at19_111030) - num(now5_111029))), listed({({ const Value t268071 = ({ const Value t268069 = t_111027; ({ const Value t268070[] = {Value(function(w19316, "", 1, {}, 2))}; invoke(t268069, NM(16), SITE(175469), t268070, uint32_t(1)); }); }); ({ const Value t268072[] = {TX(67)}; invoke(t268071, NM(17), SITE(175470), t268072, uint32_t(1)); }); }), sec8_111028, ({ const Value t268076 = ({ Value t268074; t268074 = ({ const Value t268075 = get(self, NM(876), SITE(175471)); if (t268075.none()) goto L268073; get(t268075, NM(1477), SITE(175472)); }); L268073: t268074; }); truthy(t268076) ? t268076 : TX(2); })}), cut3_111022}; invoke(t268067, NM(1901), SITE(175473), t268068, uint32_t(3)); }); });
(void)({ const Value t268077 = add(add(at19_111030, Value((num(sec8_111028) * 1000.0))), Value(250.0)); set(self, NM(1146), t268077, SITE(175474)); t268077; });
(void)({ const Value t268078 = get(self, NM(1146), SITE(175475)); set(self, NM(2348), t268078, SITE(175476)); t268078; });
(void)({ const Value t268079 = get(self, NM(2103), SITE(175477)); ({ const Value t268080[] = {({ const Value t268083 = ({ const Value t268081 = t_111027; ({ const Value t268082[] = {Value(function(w19317, "", 1, {}, 2))}; invoke(t268081, NM(16), SITE(175478), t268082, uint32_t(1)); }); }); ({ const Value t268084[] = {TX(67)}; invoke(t268083, NM(17), SITE(175479), t268084, uint32_t(1)); }); })}; invoke(t268079, NM(2), SITE(175480), t268080, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_111024 = ({ const Value t268085 = global(NM(218), SITE(175481)); invoke(t268085, NM(219), SITE(175482), nullptr, uint32_t(0)); }); Value sec7_111025 = ({ const Value t268086 = l_111021; ({ const Value t268087[] = {Value(function(w19318, "", 2, {}, 2)), Value(0.0)}; invoke(t268086, NM(132), SITE(175483), t268087, uint32_t(2)); }); });
(void)({ const Value t268088 = get(self, NM(140), SITE(175484)); ({ const Value t268089[] = {TX(14554), made(SHAPE(2658), {({ const Value t268090 = l_111021; ({ const Value t268091[] = {Value(function(w19319, "", 1, {}, 2))}; invoke(t268090, NM(16), SITE(175485), t268091, uint32_t(1)); }); }), ({ const Value t268092 = l_111021; ({ const Value t268093[] = {Value(function(w19320, "", 1, {}, 2))}; invoke(t268092, NM(16), SITE(175486), t268093, uint32_t(1)); }); }), cut3_111022})}; invoke(t268088, NM(2538), SITE(175487), t268089, uint32_t(2)); }); });
(void)({ const Value t268095 = add(({ Value t268094 = (truthy(cut3_111022) ? now4_111024 : Value(Jmax(num(now4_111024), num(get(self, NM(1146), SITE(175488)))))); add(t268094, Value((num(sec7_111025) * 1000.0))); }), Value(250.0)); set(self, NM(1146), t268095, SITE(175489)); t268095; });
(void)({ const Value t268096 = get(self, NM(1146), SITE(175490)); set(self, NM(2348), t268096, SITE(175491)); t268096; });
(void)({ const Value t268097 = who3_111023; set(self, NM(425), t268097, SITE(175492)); t268097; });
(void)({ const Value t268098 = get(self, NM(2103), SITE(175493)); ({ const Value t268099[] = {({ const Value t268102 = ({ const Value t268100 = l_111021; ({ const Value t268101[] = {Value(function(w19321, "", 1, {}, 2))}; invoke(t268100, NM(16), SITE(175494), t268101, uint32_t(1)); }); }); ({ const Value t268103[] = {TX(67)}; invoke(t268102, NM(17), SITE(175495), t268103, uint32_t(1)); }); })}; invoke(t268098, NM(2), SITE(175496), t268099, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2103), SITE(175497)), SITE(175498)), Value(60.0), 1)) {
(void)({ const Value t268104 = get(self, NM(2103), SITE(175499)); invoke(t268104, NM(224), SITE(175500), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 163338
Value w19381(const Call& c) { (void)c;   const Value X_111236 = c.fn->held_()[0];  Value a2_111318 = c[0]; 
return ({ const Value t268992[] = {get(a2_111318, NM(7), SITE(176279))}; call(X_111236, undefined, t268992, uint32_t(1)); });
}
// dark 164171
Value w19451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1199), SITE(177219))) ? less(get(get(self, NM(1199), SITE(177217)), NM(66), SITE(177218)), Value(0.3), 1) : true));
}
// function 165373
Value w19581(const Call& c) { (void)c;   const Value q2_112399 = c.fn->held_()[0]; const Value x_112401 = c.fn->held_()[1];  Value b2_112404 = c[0]; 
return Value(less(Value(({ Value t271617 = get(b2_112404, NM(549), SITE(178504)); (num(t271617) - num(get(q2_112399, NM(486), SITE(178505)))); })), x_112401, 1));
}
// pumps 165455
Value w19590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112431 = get(self, NM(442), SITE(178601));
return Value((((((!truthy(get(self, NM(664), SITE(178602))) || !equal(({ Value t271685; t271685 = ({ const Value t271686 = get(self, NM(81), SITE(178603)); if (t271686.none()) goto L271684; get(t271686, NM(83), SITE(178604)); }); L271684: t271685; }), TX(54))) || ({ double t271687 = std::fabs(num(get(self, NM(550), SITE(178605)))); less(Value(t271687), get(G.STOP_1480, NM(428), SITE(178606)), 1); })) || (std::fabs((num(u_112431) - num(get(G.YARD_2012, NM(1506), SITE(178607))))) < 1.0)) || (std::fabs((num(u_112431) - num(get(G.YARD_2012, NM(365), SITE(178608))))) < 1.0)) ? 0.0 : (less(u_112431, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// constructor 166014
Value w19629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272418 = 0.0; set(self, NM(1629), Value(t272418), SITE(179343)); t272418; });
(void)({ const Value t272420 = ({ const Value t272419 = null; set(self, NM(220), t272419, SITE(179344)); t272419; }); set(self, NM(1287), t272420, SITE(179345)); t272420; });
(void)({ const Value t272421 = ({ 0.0; undefined; }); set(self, NM(1309), t272421, SITE(179346)); t272421; });
return self;
}
// rnd 167429
Value w19740(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113197 = c.fn->held_()[0]; Box* n3_113200 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t274404[] = {get(o_113197, NM(1129), SITE(181320)), Value(77.0), (n3_113200->v = Value((num(n3_113200->v) + 1.0)))}; call(G.hash_268, undefined, t274404, uint32_t(3)); });
}
// blinking 167971
Value w19790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_113356 = get(self, NM(1102), SITE(182310));
return ({ const bool t275256 = !!truthy(D11_113356); !t275256 ? Value(t275256) : ({ const Value t275255 = ({ const Value t275253 = ({ const Value t275244 = get(D11_113356, NM(639), SITE(182311)); !truthy(t275244) ? t275244 : Value(!truthy(get(D11_113356, NM(664), SITE(182312)))); }); !truthy(t275253) ? t275253 : ({ const bool t275252 = equal(get(get(self, NM(710), SITE(182313)), NM(777), SITE(182314)), TX(265)); t275252 ? Value(t275252) : ({ const Value t275251 = ({ const Value t275245 = regex(TX(14686), ""); ({ const Value t275246[] = {({ Value t275248; t275248 = ({ const Value t275249 = get(self, NM(473), SITE(182315)); if (t275249.none()) goto L275247; get(t275249, NM(152), SITE(182316)); }); L275247: t275248; })}; invoke(t275245, NM(72), SITE(182317), t275246, uint32_t(1)); }); }); !truthy(t275251) ? t275251 : Value((({ Value t275250 = get(self, NM(502), SITE(182318)); (num(t275250) - num(get(get(self, NM(473), SITE(182319)), NM(174), SITE(182320)))); }) < 2.28)); }); }); }); truthy(t275255) ? t275255 : ({ const Value t275254 = get(D11_113356, NM(664), SITE(182321)); !truthy(t275254) ? t275254 : Value((std::fabs(num(get(D11_113356, NM(442), SITE(182322)))) < 13.0)); }); }); });
}
// above 168131
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113445 = c[0]; Value e_113446 = c[1]; Value y_113447 = c[2]; 
Value cab3_113448 = ({ const Value t275530 = ({ const Value t275525 = get(get(global(NM(5), SITE(182718)), NM(6), SITE(182719)), NM(18), SITE(182720)); ({ const Value t275526[] = {TX(5116)}; invoke(t275525, NM(2096), SITE(182721), t275526, uint32_t(1)); }); }); !truthy(t275530) ? t275530 : ({ Value t275528; t275528 = ({ const Value t275529 = get(self, NM(1600), SITE(182722)); if (t275529.none()) goto L275527; get(t275529, NM(2640), SITE(182723)); }); L275527: t275528; }); });
if (!truthy(cab3_113448)) {
return made(SHAPE(2514), {l_113445, Value((num(e_113446) - num(l_113445))), y_113447, Value((num(e_113446) - num(l_113445)))});
}
Value near14_113449 = ({ const Value t275531 = get(self, NM(1600), SITE(182724)); ({ const Value t275532[] = {l_113445, Value((num(y_113447) - 38.0)), e_113446, y_113447, Value(1.0)}; invoke(t275531, NM(735), SITE(182725), t275532, uint32_t(5)); }); }); Value x_113450 = (less(near14_113449, l_113445, 1) ? add(near14_113449, Value(6.0)) : l_113445);
if ((((num(e_113446) - num(x_113450)) >= 200.0) && !truthy(get(self, NM(2539), SITE(182726))))) {
return made(SHAPE(2514), {x_113450, Value((num(e_113446) - num(x_113450))), y_113447, Value((num(e_113446) - num(x_113450)))});
}
return made(SHAPE(2514), {l_113445, Value((num(e_113446) - num(l_113445))), Value(Jmin(num(y_113447), (num(({ const Value t275533[] = {get(self, NM(1600), SITE(182727)), l_113445, e_113446}; call(G.crest_47, undefined, t275533, uint32_t(3)); })) - 8.0))), Value((num(e_113446) - num(l_113445)))});
}
// reset 168747
Value w19878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276653 = null; set(self, NM(58), t276653, SITE(184020)); t276653; });
(void)({ const double t276654 = 0.0; set(self, NM(143), Value(t276654), SITE(184021)); t276654; });
(void)({ const double t276655 = 0.0; set(self, NM(296), Value(t276655), SITE(184022)); t276655; });
(void)({ const double t276656 = 0.0; set(self, NM(174), Value(t276656), SITE(184023)); t276656; });
(void)({ const Value t276657 = null; set(self, NM(2663), t276657, SITE(184024)); t276657; });
return undefined;
}
// still 169936
Value w20006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278047 = Value(array()); set(self, NM(1985), t278047, SITE(185258)); t278047; });
if (truthy(({ const Value t278048 = element(get(self, NM(2333), SITE(185259)), 0.0); truthy(t278048) ? t278048 : element(get(self, NM(2333), SITE(185260)), 1.0); }))) {
{
(void)({ const double t278049 = 0.0; set(self, NM(152), Value(t278049), SITE(185261)); t278049; });
(void)({ const Value t278050 = self; ({ const Value t278051[] = {Value(0.0), Value(0.0)}; invoke(t278050, NM(2538), SITE(185262), t278051, uint32_t(2)); }); });
}
}
return undefined;
}
// room 170209
Value w20020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114383 = c[0]; Value ahead3_114384 = c[1]; 
Value n3_114385 = Value(9.0);
{ Value k_114386 = ({ const Value t278291 = self; ({ const Value t278292[] = {x_114383}; invoke(t278291, NM(152), SITE(185436), t278292, uint32_t(1)); }); }); Value e_114387 = ({ const Value t278293 = self; ({ const Value t278294[] = {add(x_114383, ahead3_114384)}; invoke(t278293, NM(152), SITE(185437), t278294, uint32_t(1)); }); });
for (; less(k_114386, e_114387, 2); (k_114386 = Value((num(k_114386) + 1.0)))) {
if (({ Value t278296 = ({ Value t278295 = get(self, NM(685), SITE(185438)); element(t278295, k_114386); }); less(t278296, n3_114385, 0); })) {
(void)(n3_114385 = ({ Value t278297 = get(self, NM(685), SITE(185439)); element(t278297, k_114386); }));
}
} }
return n3_114385;
}
// function 171157
Value w20084(const Call& c) { (void)c;     Value r4_114734 = c[0]; 
return get(r4_114734, NM(1062), SITE(186889));
}
// none 171886
Value w20144(const Call& c) { (void)c;      
return TX(15091);
}
// act 171981
Value w20173(const Call& c) { (void)c;     Value x_114822 = c[0]; 
(void)({ const double t279557 = 1.0; set(get(x_114822, NM(116), SITE(186975)), NM(2139), Value(t279557), SITE(186976)); t279557; });
return undefined;
}
// tease 172085
Value w20204(const Call& c) { (void)c;      
return TX(15360);
}
// then 172178
Value w20239(const Call& c) { (void)c;     Value x_114877 = c[0]; Value k_114878 = c[1]; 
return (equal(k_114878, TX(15434)) ? listed({listed({TX(248), TX(15438)}), listed({TX(2), TX(15439)}), listed({TX(2), TX(15440)}), listed({TX(2651), TX(15441), TX(15103)}), listed({TX(248), TX(15442)}), listed({TX(2), TX(15443)}), listed({TX(2651), TX(15285), TX(15103)})}) : listed({listed({TX(2651), TX(15167), TX(606)}), listed({TX(248), TX(15444)}), listed({TX(2), TX(15445)})}));
}
// log 172492
Value w20317(const Call& c) { (void)c;      
return TX(15800);
}
// lineId 172844
Value w20381(const Call& c) { (void)c;     Value scene3_115022 = c[0]; Value who3_115023 = c[1]; Value text2_115024 = c[2]; 
double h4_115025 = 7.0;
for (Walk t279728(add(who3_115023, text2_115024)); t279728.next();) { Value c2_115026 = t279728.now();
(void)(h4_115025 = double(u32(num(({ double t279731 = (h4_115025 * 31.0); add(Value(t279731), ({ const Value t279729 = c2_115026; ({ const Value t279730[] = {Value(0.0)}; invoke(t279729, NM(513), SITE(187289), t279730, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_115022, TX(2883), who3_115023, TX(2883), ({ const Value t279732 = Value(h4_115025); ({ const Value t279733[] = {Value(36.0)}; invoke(t279732, NM(1197), SITE(187290), t279733, uint32_t(1)); }); })});
}
// known3 173398
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115139 = c[0]; Value d_115140 = c[1]; 
(void)({ const Value t279884 = ({ const Value t279883[] = {add(get(s2_115139, NM(91), SITE(187373)), d_115140), Value(0.0), Value(100.0)}; call(G.clamp41_5724, undefined, t279883, uint32_t(3)); }); set(s2_115139, NM(91), t279884, SITE(187374)); t279884; });
return undefined;
}
// function 174264
Value w20676(const Call& c) { (void)c;   const Value id_115471 = c.fn->held_()[0];  Value x_115474 = c[0]; 
return Value(({ Value t280568 = get(x_115474, NM(80), SITE(187908)); equal(t280568, Value(num(id_115471))); }));
}
// landSeed 175049
Value w20773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115744 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t281657[] = {({ const Value t281658 = get(s2_115744, NM(492), SITE(188732)); truthy(t281658) ? t281658 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t281657, uint32_t(2)); })) * 999999.0))));
}
// function 176278
Value w20914(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0]; const Value j_116037 = c.fn->held_()[1];  const Value t282930 = c[0]; needObject(t282930); Value h4_116043 = get(t282930, NM(140), SITE(189991)); Value q2_116044 = get(t282930, NM(806), SITE(189992)); 
return ({ const Value t282931[] = {get(element(G.HANDS_5773, h4_116043), NM(91), SITE(189993)), listed({TX(1076), get(c2_116018, NM(80), SITE(189994)), j_116037, h4_116043}), made(SHAPE(859), {get(q2_116044, NM(781), SITE(189995)), get(q2_116044, NM(2187), SITE(189996)), Value(1.0), get(q2_116044, NM(442), SITE(189997)), (equal(h4_116043, TX(3154)) ? glue({get(q2_116044, NM(2187), SITE(189998)), TX(3222), (less(get(q2_116044, NM(2187), SITE(189999)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3038), ({ const Value t282932[] = {get(q2_116044, NM(1129), SITE(190000))}; call(G.oneIn_5956, undefined, t282932, uint32_t(1)); }), TX(16577)}) : glue({get(element(G.HANDS_5773, h4_116043), NM(49), SITE(190001)), (less(get(q2_116044, NM(2191), SITE(190002)), Value(1.0), 1) ? TX(16578) : TX(2))}))})}; call(G.ch_5985, undefined, t282931, uint32_t(3)); });
}
// scene 176406
Value w20991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116174 = c[0]; Value id_116175 = c[1]; 
return ({ const Value t283316 = G.TALE_5997; ({ const Value t283317[] = {s2_116174, id_116175}; invoke(t283316, NM(2216), SITE(190421), t283317, uint32_t(2)); }); });
}
// run 176427
Value w21007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t283348; t283348 = ({ const Value t283349 = get(get(get(self, NM(3866), SITE(190442)), NM(846), SITE(190443)), NM(680), SITE(190444)); if (t283349.none()) goto L283347; get(t283349, NM(617), SITE(190445)); }); L283347: t283348; });
}
// function 177413
Value w21111(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116444 = c.fn->held_()[0];  Value p2_116446 = c[0]; 
return ({ const Value t284112[] = {p2_116446, made(SHAPE(2926), {get(c2_116444, NM(174), SITE(191439)), ({ const Value t284113 = get(get(c2_116444, NM(103), SITE(191440)), NM(4370), SITE(191441)); truthy(t284113) ? t284113 : Value((Jmod(num(get(c2_116444, NM(174), SITE(191442))), 14.0) > 12.6)); }), ({ const Value t284114 = get(get(c2_116444, NM(103), SITE(191443)), NM(4371), SITE(191444)); truthy(t284114) ? t284114 : Value(0.0); }), (truthy(get(get(c2_116444, NM(103), SITE(191445)), NM(4372), SITE(191446))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116444, NM(103), SITE(191447)), NM(4370), SITE(191448)), Value(equal(get(get(c2_116444, NM(103), SITE(191449)), NM(2409), SITE(191450)), TX(966)))})}; call(G.dog_2467, undefined, t284112, uint32_t(2)); });
}
// function 177513
Value w21131(const Call& c) { (void)c;   const Value q2_116487 = c.fn->held_()[0]; const Value x_116479 = c.fn->held_()[1]; const Value v_116483 = c.fn->held_()[2]; const Value sc_116482 = c.fn->held_()[3]; const Value k_116484 = c.fn->held_()[4];  Value p_116488 = c[0]; Value n3_116489 = c[1]; 
return ({ const Value t284252 = ({ const Value t284245 = n3_116489; !truthy(t284245) ? t284245 : Value(less(n3_116489, Value((num(lengthOf(q2_116487, SITE(191611))) - 1.0)), 0)); }); !truthy(t284252) ? t284252 : ({ const Value t284246 = x_116479; ({ const Value t284247[] = {({ const Value t284248 = v_116483; ({ const Value t284249[] = {({ Value t284250 = element(p_116488, 0.0); add(t284250, get(sc_116482, NM(321), SITE(191612))); })}; invoke(t284248, NM(477), SITE(191613), t284249, uint32_t(1)); }); }), Value(({ Value t284251 = get(v_116483, NM(8), SITE(191614)); (num(t284251) - ((num(element(p_116488, 1.0)) - 0.035) * num(k_116484))); }))}; invoke(t284246, NM(276), SITE(191615), t284247, uint32_t(2)); }); }); });
}
// constructor 177742
Value w21149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t284533[] = {null}; superCall(self, c.fn, t284533, uint32_t(1), fresh); });
(void)({ const double t284534 = 1.0; set(get(self, NM(1782), SITE(191824)), NM(1964), Value(t284534), SITE(191825)); t284534; });
return self;
}
// state 178940
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116994 = c[0]; Value s2_116995 = c[1]; Value r4_116996 = c[2]; Value touch3_116997 = c[3]; Value n3_116998 = c[4]; 
Value cold3_116999 = ({ const Value t285460 = ({ const Value t285459 = ({ const Value t285458 = get(get(shop2_116994, NM(806), SITE(192546)), NM(1188), SITE(192547)); truthy(t285458) ? t285458 : get(get(shop2_116994, NM(296), SITE(192548)), NM(1878), SITE(192549)); }); truthy(t285459) ? t285459 : get(get(shop2_116994, NM(703), SITE(192550)), NM(461), SITE(192551)); }); truthy(t285460) ? t285460 : Value(!truthy(get(get(shop2_116994, NM(703), SITE(192552)), NM(1141), SITE(192553)))); }); Value G23_117000 = get(shop2_116994, NM(703), SITE(192554)); Value run9_117001 = get(shop2_116994, NM(617), SITE(192555)); double x_117002 = (truthy(get(G23_117000, NM(148), SITE(192560))) ? ({ Value t285461 = get(G23_117000, NM(2148), SITE(192556)); Jmax(num(t285461), num(add(get(G23_117000, NM(394), SITE(192557)), Value(0.3)))); }) : ({ Value t285462 = add(get(G23_117000, NM(2148), SITE(192558)), Value(0.1)); Jmin(num(t285462), (num(get(G23_117000, NM(166), SITE(192559))) - 0.35)); })); Value lid6_117003 = ({ const bool t285464 = (!truthy(cold3_116999) && !truthy(get(get(shop2_116994, NM(806), SITE(192561)), NM(137), SITE(192562)))); !t285464 ? Value(t285464) : ({ const Value t285463[] = {shop2_116994, Value(x_117002)}; call(G.lidAt_6120, undefined, t285463, uint32_t(2)); }); });
if (truthy(({ const Value t285465 = run9_117001; !truthy(t285465) ? t285465 : Value(!truthy(get(get(shop2_116994, NM(296), SITE(192563)), NM(1878), SITE(192564)))); }))) {
(void)({ const double t285466 = 1.0; set(get(shop2_116994, NM(296), SITE(192565)), NM(1878), Value(t285466), SITE(192566)); t285466; });
}
if ((equal(({ Value t285468; t285468 = ({ const Value t285469 = run9_117001; if (t285469.none()) goto L285467; get(t285469, NM(80), SITE(192567)); }); L285467: t285468; }), TX(3019)) && ({ Value t285470 = get(run9_117001, NM(125), SITE(192568)); less(t285470, Value((num(get(run9_117001, NM(85), SITE(192569))) - 0.5)), 1); }))) {
(void)({ const double t285471 = 0.0; set(get(shop2_116994, NM(296), SITE(192570)), NM(1878), Value(t285471), SITE(192571)); t285471; });
}
return made(SHAPE(2936), {(equal(r4_116996, TX(16920)) ? TX(4259) : (truthy(({ const Value t285472 = lid6_117003; !truthy(t285472) ? t285472 : Value(!truthy(run9_117001)); })) ? TX(1562) : TX(4259))), ({ const Value t285474 = lid6_117003; !truthy(t285474) ? t285474 : ({ Arr* t285473 = array(2); t285473->push(Value(x_117002)); spread(t285473, lid6_117003); Value{t285473}; }); }), Value((less(({ const Value t285475[] = {TX(4259)}; call(touch3_116997, undefined, t285475, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t285476[] = {TX(1366)}; call(touch3_116997, undefined, t285476, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t285477[] = {TX(4257)}; call(touch3_116997, undefined, t285477, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t285478[] = {TX(4249)}; call(touch3_116997, undefined, t285478, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t285479[] = {TX(16921)}; call(n3_116998, undefined, t285479, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t285480[] = {TX(16922)}; call(n3_116998, undefined, t285480, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t285481[] = {TX(16921)}; call(touch3_116997, undefined, t285481, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t285482[] = {TX(16922)}; call(touch3_116997, undefined, t285482, uint32_t(1)); })) / 4.0)))), Value((equal(r4_116996, TX(9)) || (less(({ const Value t285483[] = {TX(4252)}; call(touch3_116997, undefined, t285483, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t285484[] = {TX(4252)}; call(n3_116998, undefined, t285484, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_116996, TX(1949))), (equal(r4_116996, TX(558)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_116996, TX(12349))), Value(equal(r4_116996, TX(16920))), Value(equal(r4_116996, TX(16923))), Value(less(({ const Value t285485[] = {TX(16924)}; call(touch3_116997, undefined, t285485, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_116996, TX(16923))), Value(equal(r4_116996, TX(4213))), Value(equal(r4_116996, TX(16925))), Value(equal(r4_116996, TX(3294))), Value(0.0)});
}
// haul3 179052
Value w21340(const Call& c) { (void)c;     Value m3_117040 = c[0]; Value x_117041 = c[1]; Value t_117042 = c[2]; 
return ({ double t285552 = (1.42 + (0.24 * std::sin((num(t_117042) * 7.0)))); f6114(m3_117040, x_117041, Value(t285552), made(SHAPE(1101), {Value(1.0), Value((-0.26))})); });
}
// ALWAYS 179258
Value w21399(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6208;
}
// S36 179823
Value w21479(const Call& c) { Globals& G = *now_; (void)c;     Value t_117268 = c[0]; Value a2_117269 = c[1]; Value b_117270 = c[2]; 
return ({ const Value t286179[] = {Value(({ double t286180 = (num(t_117268) - num(a2_117269)); (t286180 / (num(b_117270) - num(a2_117269))); }))}; call(G.ease21_6163, undefined, t286179, uint32_t(1)); });
}
// shaft 180021
Value w21509(const Call& c) { (void)c;     Value p_117337 = c[0]; 
(void)({ const Value t286464 = p_117337; ({ const Value t286465[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t286464, NM(61), SITE(193292), t286465, uint32_t(5)); }); });
(void)({ const double t286466 = 0.03; set(get(p_117337, NM(7), SITE(193293)), NM(290), Value(t286466), SITE(193294)); t286466; });
{ Box* n3_117338 = box(Value(0.0));
for (bool t286467 = false;; t286467 = true) { if (t286467) { n3_117338 = box(n3_117338->v); (n3_117338->v = Value((num(n3_117338->v) + 1.0)));
 } if (!less(n3_117338->v, Value(9.0), 0)) break;
(void)({ const Value t286468 = p_117337; ({ const Value t286469[] = {Value((0.045 + (num(n3_117338->v) * 0.031))), Value(0.13), Value(function(w21510, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117338), 0)}, 2)), Value(0.5)}; invoke(t286468, NM(664), SITE(193295), t286469, uint32_t(4)); }); });
} }
(void)({ const Value t286470 = p_117337; ({ const Value t286471[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17041), Value(0.006)}; invoke(t286470, NM(117), SITE(193296), t286471, uint32_t(3)); }); });
for (Walk t286472(listed({Value(0.03), Value(0.31)})); t286472.next();) { Value a2_117340 = t286472.now();
(void)({ const Value t286473 = p_117337; ({ const Value t286474[] = {a2_117340, Value(0.13), Value(0.026), TX(1829)}; invoke(t286473, NM(171), SITE(193297), t286474, uint32_t(4)); }); });
}
for (Walk t286475(listed({Value(0.08), Value(0.26)})); t286475.next();) { Value a2_117341 = t286475.now();
(void)({ const Value t286476 = p_117337; ({ const Value t286477[] = {listed({listed({a2_117341, Value(0.02)}), listed({a2_117341, Value(0.11)})}), TX(4535), Value(0.008)}; invoke(t286476, NM(117), SITE(193298), t286477, uint32_t(3)); }); });
}
(void)({ const Value t286478 = p_117337; ({ const Value t286479[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t286478, NM(61), SITE(193299), t286479, uint32_t(7)); }); });
(void)({ const Value t286480 = p_117337; ({ const Value t286481[] = {TX(17042), Value(0.17), Value(0.064), Value(0.023), TX(4616)}; invoke(t286480, NM(174), SITE(193300), t286481, uint32_t(5)); }); });
(void)({ const Value t286482 = p_117337; ({ const Value t286483[] = {TX(17043), Value(0.17), Value(0.036), Value(0.023), TX(4616)}; invoke(t286482, NM(174), SITE(193301), t286483, uint32_t(5)); }); });
return undefined;
}
// function 180711
Value w21587(const Call& c) { (void)c;   const Value x_117534 = c.fn->held_()[0];  Value p_117538 = c[0]; 
return ({ const Value t287014 = p_117538; ({ const Value t287015[] = {Value((num(x_117534) - 0.56)), Value(0.0), Value(function(w21588, "", 1, {}, 2))}; invoke(t287014, NM(664), SITE(193715), t287015, uint32_t(3)); }); });
}
// at 180745
Value w21598(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117562 = c.fn->held_()[0]; const Value t0_117565 = c.fn->held_()[1]; const Value P15_117561 = c.fn->held_()[2];  Value t_117566 = c[0]; 
return made(SHAPE(2939), {({ const Value t287107 = w_117562; ({ const Value t287108[] = {t_117566}; invoke(t287107, NM(81), SITE(193782), t287108, uint32_t(1)); }); }), made(SHAPE(2965), {Value((truthy(({ const Value t287109[] = {t_117566, Value(1.6), add(t0_117565, Value(2.8))}; call(G.on6_6167, undefined, t287109, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t287112 = ({ const Value t287110[] = {t_117566, Value(1.2), Value(1.6)}; call(G.on6_6167, undefined, t287110, uint32_t(3)); }); truthy(t287112) ? t287112 : ({ const Value t287111[] = {t_117566, add(t0_117565, Value(2.5)), add(t0_117565, Value(2.8))}; call(G.on6_6167, undefined, t287111, uint32_t(3)); }); })}), (truthy(({ const Value t287113[] = {t_117566, add(t0_117565, Value(0.4)), add(t0_117565, Value(2.6))}; call(G.on6_6167, undefined, t287113, uint32_t(3)); })) ? listed({Value(function(w21599, "", 1, {P15_117561}, 2))}) : Value(array()))});
}
// function 181055
Value w21646(const Call& c) { (void)c;   const Value shop2_117619 = c.fn->held_()[0]; const bool truck3_117631 = truthy(c.fn->held_()[1]);  Value p2_117671 = c[0]; 
if (equal(get(get(shop2_117619, NM(806), SITE(193976)), NM(2160), SITE(193977)), TX(2747))) {
{
(void)({ const Value t287482 = p2_117671; ({ const Value t287483[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t287482, NM(239), SITE(193978), t287483, uint32_t(3)); }); });
(void)({ const Value t287484 = p2_117671; ({ const Value t287485[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(12118)}; invoke(t287484, NM(124), SITE(193979), t287485, uint32_t(2)); }); });
(void)({ const Value t287486 = p2_117671; ({ const Value t287487[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(12118)}; invoke(t287486, NM(124), SITE(193980), t287487, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_117619, NM(806), SITE(193981)), NM(2160), SITE(193982)), TX(4699))) {
{
(void)({ const Value t287488 = p2_117671; ({ const Value t287489[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t287488, NM(239), SITE(193983), t287489, uint32_t(3)); }); });
for (Walk t287490(listed({Value((-0.3)), Value(0.3)})); t287490.next();) { Value a2_117672 = t287490.now();
(void)({ const Value t287491 = p2_117671; ({ const Value t287492[] = {a2_117672, Value(0.0), Value(function(w21647, "", 1, {}, 2))}; invoke(t287491, NM(664), SITE(193984), t287492, uint32_t(3)); }); });
}
}
} else {
if (truck3_117631) {
{
(void)({ const Value t287493 = p2_117671; ({ const Value t287494[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(12118)}; invoke(t287493, NM(61), SITE(193985), t287494, uint32_t(5)); }); });
for (Walk t287495(listed({Value((-0.7)), Value(0.55)})); t287495.next();) { Value a2_117674 = t287495.now();
(void)({ const Value t287496 = p2_117671; ({ const Value t287497[] = {a2_117674, Value((-0.02)), Value(0.16), Value(0.14), TX(17116)}; invoke(t287496, NM(61), SITE(193986), t287497, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t287498 = p2_117671; ({ const Value t287499[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t287498, NM(239), SITE(193987), t287499, uint32_t(3)); }); });
for (Walk t287500(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t287500.next();) { Value a2_117675 = t287500.now();
(void)({ const Value t287501 = p2_117671; ({ const Value t287502[] = {a2_117675, Value(0.0), Value(0.1), Value(0.1), TX(12118)}; invoke(t287501, NM(61), SITE(193988), t287502, uint32_t(5)); }); });
}
(void)({ const Value t287503 = p2_117671; ({ const Value t287504[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17157)}; invoke(t287503, NM(61), SITE(193989), t287504, uint32_t(5)); }); });
(void)({ const Value t287505 = p2_117671; ({ const Value t287506[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17158)}; invoke(t287505, NM(61), SITE(193990), t287506, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 181314
Value w21696(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117839 = c[0]; 
(void)({ const Value t287896 = p2_117839; ({ const Value t287897[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4700), G.INK14_6213, Value(0.004)}; invoke(t287896, NM(61), SITE(194231), t287897, uint32_t(7)); }); });
return undefined;
}
// arch3 182251
Value w21762(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118010 = c[0]; 
Value d_118011 = ({ const Value t288192[] = {G23_118010}; call(G.side7_6279, undefined, t288192, uint32_t(1)); }); double post2_118012 = (truthy(get(G23_118010, NM(148), SITE(194419))) ? ({ double t288193 = (num(get(G23_118010, NM(2148), SITE(194415))) - 1.32); Jmin(t288193, (num(get(G23_118010, NM(394), SITE(194416))) - 0.14)); }) : ({ Value t288194 = add(get(G23_118010, NM(2148), SITE(194417)), Value(1.32)); Jmax(num(t288194), num(add(get(G23_118010, NM(166), SITE(194418)), Value(0.14)))); })); double out10_118013 = std::fabs((post2_118012 - num(get(G23_118010, NM(2148), SITE(194420)))));
return made(SHAPE(2976), {d_118011, Value(post2_118012), Value(out10_118013)});
}
// function 182490
Value w21768(const Call& c) { Globals& G = *now_; (void)c;     Value t_118039 = c[0]; 
return Value((num(t_118039) - G.HALF9_6287));
}
// function 182839
Value w21795(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118079 = c.fn->held_()[0]; const bool run9_118082 = truthy(c.fn->held_()[1]);  Value p2_118085 = c[0]; 
(void)({ const Value t288271 = p2_118085; ({ const Value t288272[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t288271, NM(239), SITE(194466), t288272, uint32_t(3)); }); });
(void)({ const Value t288273[] = {p2_118085, made(SHAPE(2981), {t_118079, Value(run9_118082), Value(less(t_118079, Value(6.9), 1))})}; call(G.mouse_2469, undefined, t288273, uint32_t(2)); });
return undefined;
}
// function 182944
Value w21826(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118153 = c.fn->held_()[0]; const double x_118165 = num(c.fn->held_()[1]); const Value a2_118155 = c.fn->held_()[2]; const Value r4_118154 = c.fn->held_()[3]; const Value c2_118151 = c.fn->held_()[4];  Value p2_118169 = c[0]; 
return ({ const Value t288479[] = {p2_118169, get(G23_118153, NM(495), SITE(194637)), get(G23_118153, NM(150), SITE(194638)), Value(((-(x_118165 - num(a2_118155))) / num(r4_118154))), get(c2_118151, NM(1227), SITE(194639))}; call(G.wheel4_2425, undefined, t288479, uint32_t(5)); });
}
// function 182947
Value w21827(const Call& c) { (void)c;     Value c2_118170 = c[0]; 
return get(get(c2_118170, NM(703), SITE(194640)), NM(1141), SITE(194641));
}
// function 183715
Value w21974(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118551 = c[0]; 
return add(v_118551, get(self, NM(1138), SITE(195512)));
}
// function 183934
Value w21994(const Call& c) { (void)c;   const Value x_118617 = c.fn->held_()[0];   
(void)eraseName(x_118617, NM(33));
return undefined;
}
// function 184674
Value w22135(const Call& c) { (void)c;   const Value id_119015 = c.fn->held_()[0];  Value c3_119030 = c[0]; 
return Value(({ Value t291324 = get(c3_119030, NM(80), SITE(197316)); equal(t291324, Value(num(id_119015))); }));
}
// function 184905
Value w22174(const Call& c) { (void)c;   const Value c2_119112 = c.fn->held_()[0]; const Value t_119113 = c.fn->held_()[1]; const Value kick_119114 = c.fn->held_()[2];  Value p_119132 = c[0]; 
return ({ const Value t291535 = p_119132; ({ const Value t291536[] = {Value((num(get(get(c2_119112, NM(876), SITE(197515)), NM(595), SITE(197516))) - 0.62)), Value(0.02), Value(function(w22175, "", 1, {t_119113, kick_119114}, 2))}; invoke(t291535, NM(664), SITE(197517), t291536, uint32_t(3)); }); });
}
// next 185411
Value w22250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_119303 = ({ const Value t291946 = get(self, NM(4404), SITE(197835)); invoke(t291946, NM(224), SITE(197836), nullptr, uint32_t(0)); });
if (!truthy(q2_119303)) {
return ({ const Value t291947 = self; invoke(t291947, NM(1049), SITE(197837), nullptr, uint32_t(0)); });
}
({ const Value t291948 = self; const Value t291950 = get(t291948, NM(2192), SITE(197838)); const double t291951 = (num(t291950) + 1.0); set(t291948, NM(2192), Value(t291951), SITE(197839)); t291951; });
(void)({ Value t291953; t291953 = ({ const Value t291954 = get(self, NM(3866), SITE(197840)); const Value t291955 = get(t291954, NM(1478), SITE(197841)); if (t291955.none()) goto L291952; ({ const Value t291956[] = {get(q2_119303, NM(673), SITE(197842))}; call(t291955, t291954, t291956, uint32_t(1)); }); }); L291952: t291953; });
(void)({ Value t291958; t291958 = ({ const Value t291959 = get(self, NM(1117), SITE(197843)); if (t291959.none()) goto L291957; ({ const Value t291960[] = {get(q2_119303, NM(673), SITE(197844)), ({ Value t291961 = get(self, NM(1324), SITE(197845)); element(t291961, get(self, NM(2192), SITE(197846))); })}; invoke(t291959, NM(137), SITE(197847), t291960, uint32_t(2)); }); }); L291957: t291958; });
if (truthy(lengthOf(get(self, NM(4404), SITE(197848)), SITE(197849)))) {
(void)({ Value t291963; t291963 = ({ const Value t291964 = get(self, NM(1117), SITE(197850)); if (t291964.none()) goto L291962; ({ const Value t291965[] = {get(element(get(self, NM(4404), SITE(197851)), 0.0), NM(673), SITE(197852)), ({ Value t291966 = get(self, NM(1324), SITE(197853)); element(t291966, add(get(self, NM(2192), SITE(197854)), Value(1.0))); })}; invoke(t291964, NM(137), SITE(197855), t291965, uint32_t(2)); }); }); L291962: t291963; });
}
if (truthy(get(self, NM(1117), SITE(197856)))) {
(void)({ Value t291968 = get(self, NM(1117), SITE(197858)); ({ const Value t291967 = get(q2_119303, NM(673), SITE(197857)); set(t291968, NM(673), t291967, SITE(197859)); t291967; }); });
}
(void)({ const Value t291970 = ({ const Value t291969[] = {q2_119303}; call(G.dateOf_6405, undefined, t291969, uint32_t(1)); }); set(self, NM(219), t291970, SITE(197860)); t291970; });
(void)({ const double t291971 = 0.0; set(get(self, NM(767), SITE(197861)), NM(1077), Value(t291971), SITE(197862)); t291971; });
(void)({ const Value t291972 = get(self, NM(767), SITE(197863)); ({ const Value t291973[] = {({ Obj* t291974 = object(2); t291974->put(NM(3755), ({ const Value t291975 = self; ({ const Value t291976[] = {q2_119303}; invoke(t291975, NM(1141), SITE(197864), t291976, uint32_t(1)); }); })); copyInto(t291974, q2_119303); Value{t291974}; }), made(SHAPE(3056), {Value(function(w22251, "done", 0, {self}, 2)), Value(function(w22252, "engine", 1, {q2_119303, self}, 2))})}; invoke(t291972, NM(233), SITE(197865), t291973, uint32_t(2)); }); });
return undefined;
}
// smoke4 185505
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value p_119340 = c[0]; Value a2_119341 = c[1]; Value b_119342 = c[2]; Value r4_119343 = c[3]; Value col_119344 = c[4]; Value al_119345 = c[5]; Value n3_119346 = c[6]; 
return ({ const Value t292057[] = {p_119340, a2_119341, b_119342, Value(function(w22269, "", 2, {r4_119343, col_119344, al_119345, n3_119346}, 2))}; call(G.px2_6421, undefined, t292057, uint32_t(4)); });
}
// function 185750
Value w22294(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119505 = c[0]; 
return ({ const Value t292436[] = {p2_119505, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4377), TX(4163)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1834)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17486), TX(17487)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12099)})})}; call(G.tins_2464, undefined, t292436, uint32_t(2)); });
}
// veil 186756
Value w22412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_119996 = c[0]; Value V5_119997 = c[1]; 
double a2_119998 = (1.0 - std::fabs(((num(m3_119996) * 2.0) - 1.0)));
(void)({ Value t293886 = get(self, NM(7), SITE(199271)); ({ const Value t293885 = glue({TX(17630), ({ const Value t293883 = Value(a2_119998); ({ const Value t293884[] = {Value(3.0)}; invoke(t293883, NM(437), SITE(199270), t293884, uint32_t(1)); }); }), TX(22)}); set(t293886, NM(27), t293885, SITE(199272)); t293885; }); });
(void)({ const Value t293887 = get(self, NM(7), SITE(199273)); ({ const Value t293888[] = {get(V5_119997, NM(7), SITE(199274)), get(V5_119997, NM(8), SITE(199275)), get(V5_119997, NM(4), SITE(199276)), get(V5_119997, NM(140), SITE(199277))}; invoke(t293887, NM(46), SITE(199278), t293888, uint32_t(4)); }); });
return undefined;
}
// function 186865
Value w22420(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120080 = c.fn->held_()[0];  Value p2_120084 = c[0]; 
(void)({ const Value t294079 = p2_120084; ({ const Value t294080[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t294081 = p2_120084; ({ const Value t294082[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17637)}), listed({Value(0.5), TX(17638)}), listed({Value(1.0), TX(17639)})}; invoke(t294081, NM(127), SITE(199470), t294082, uint32_t(7)); }); })}; invoke(t294079, NM(124), SITE(199471), t294080, uint32_t(2)); }); });
(void)({ const Value t294083 = p2_120084; ({ const Value t294084[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17640)}; invoke(t294083, NM(61), SITE(199472), t294084, uint32_t(5)); }); });
{ double i_120085 = 0.0;
for (; (i_120085 < 11.0); (i_120085 = (i_120085 + 1.0))) {
{
double a2_120086 = ({ double t294087 = ((-1.0) + (i_120085 * 0.2)); (t294087 + (0.02 * std::sin(({ double t294086 = (num(T6_120080) * 0.6); (t294086 + i_120085); })))); }); double l_120087 = (0.07 + (0.05 * num(({ const Value t294088[] = {Value(4.0), Value(i_120085)}; call(G.hash_268, undefined, t294088, uint32_t(2)); })))); Value e_120088 = listed({Value((std::sin(a2_120086) * l_120087)), Value((0.1 + (std::cos(a2_120086) * l_120087)))});
(void)({ const Value t294089 = p2_120084; ({ const Value t294090[] = {listed({listed({Value((std::sin(a2_120086) * 0.015)), Value(0.095)}), e_120088}), TX(17641), Value(0.006)}; invoke(t294089, NM(117), SITE(199473), t294090, uint32_t(3)); }); });
for (Walk t294091(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t294091.next();) { const Value t294092 = listOf(t294091.now()); Value u_120089 = element(t294092, 0.0); Value v_120090 = element(t294092, 1.0);
(void)({ const Value t294093 = p2_120084; ({ const Value t294094[] = {add(element(e_120088, 0.0), u_120089), add(element(e_120088, 1.0), v_120090), Value(0.0125), ({ Value t294095 = listed({TX(17642), TX(17643), TX(17644)}); element(t294095, Jmod(i_120085, 3.0)); }), Value(0.0)}; invoke(t294093, NM(171), SITE(199474), t294094, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 188728
Value w22699(const Call& c) { (void)c;   const Value x_121138 = c.fn->held_()[0]; const double r4_121139 = num(c.fn->held_()[1]); const Value t_121137 = c.fn->held_()[2];  Value p2_121141 = c[0]; 
(void)({ const Value t296588 = p2_121141; ({ const Value t296589[] = {Value(0.0), Value(0.0), Value(function(w22700, "", 1, {}, 2)), Value(({ double t296590 = ((-num(x_121138)) / r4_121139); (t296590 * (less(t_121137, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t296588, NM(664), SITE(200929), t296589, uint32_t(4)); }); });
return undefined;
}
// function 188838
Value w22716(const Call& c) { (void)c;     Value p2_121186 = c[0]; 
(void)({ const Value t296719 = p2_121186; ({ const Value t296720[] = {TX(17957), TX(12117), Value(0.0)}; invoke(t296719, NM(550), SITE(200973), t296720, uint32_t(3)); }); });
{ double i_121187 = 0.0;
for (; (i_121187 < 7.0); (i_121187 = (i_121187 + 1.0))) {
(void)({ const Value t296722 = p2_121186; ({ const Value t296723[] = {listed({listed({Value(((-0.13) + (i_121187 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_121187 * 0.043))), Value(0.028)})}), TX(17956), Value(0.009)}; invoke(t296722, NM(117), SITE(200974), t296723, uint32_t(3)); }); });
} }
return undefined;
}
// patch5 189601
Value w22821(const Call& c) { Globals& G = *now_; (void)c;     Value p_121463 = c[0]; Value a2_121464 = c[1]; Value b_121465 = c[2]; Value r4_121466 = c[3]; Value c2_121467 = c[4]; Value old3_121468 = c[5]; 
(void)({ const Value t297520 = p_121463; ({ const Value t297521[] = {a2_121464, b_121465, r4_121466, (truthy(old3_121468) ? TX(18089) : TX(12296)), (truthy(old3_121468) ? TX(18090) : G.INK4_2413), Value(0.003)}; invoke(t297520, NM(171), SITE(201368), t297521, uint32_t(6)); }); });
(void)({ const Value t297522 = p_121463; ({ const Value t297523[] = {a2_121464, b_121465, Value((num(r4_121466) * 0.74)), c2_121467, Value(0.0)}; invoke(t297522, NM(171), SITE(201369), t297523, uint32_t(5)); }); });
(void)({ const Value t297524 = p_121463; ({ const Value t297525[] = {Value((num(a2_121464) - (num(r4_121466) * 0.3))), Value((num(b_121465) - (num(r4_121466) * 0.42))), Value((num(r4_121466) * 0.2)), Value((num(r4_121466) * 0.86)), (truthy(old3_121468) ? TX(18091) : TX(18092)), Value(0.0)}; invoke(t297524, NM(61), SITE(201370), t297525, uint32_t(6)); }); });
(void)({ const Value t297526 = p_121463; ({ const Value t297527[] = {Value((num(a2_121464) - (num(r4_121466) * 0.06))), add(b_121465, Value((num(r4_121466) * 0.16))), Value((num(r4_121466) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121468) ? TX(18091) : TX(18092)), Value((num(r4_121466) * 0.17))}; invoke(t297526, NM(275), SITE(201371), t297527, uint32_t(7)); }); });
if (truthy(old3_121468)) {
{
(void)({ const Value t297528 = p_121463; ({ const Value t297529[] = {listed({listed({Value((num(a2_121464) - (num(r4_121466) * 0.6))), Value((num(b_121465) - (num(r4_121466) * 0.3)))}), listed({add(a2_121464, Value((num(r4_121466) * 0.1))), Value((num(b_121465) - (num(r4_121466) * 0.62)))})}), TX(18093), Value(0.004)}; invoke(t297528, NM(117), SITE(201372), t297529, uint32_t(3)); }); });
(void)({ const Value t297530 = p_121463; ({ const Value t297531[] = {listed({listed({add(a2_121464, Value((num(r4_121466) * 0.3))), add(b_121465, Value((num(r4_121466) * 0.55)))}), listed({add(a2_121464, Value((num(r4_121466) * 0.6))), add(b_121465, Value((num(r4_121466) * 0.2)))})}), TX(18094), Value(0.004)}; invoke(t297530, NM(117), SITE(201373), t297531, uint32_t(3)); }); });
}
}
return undefined;
}
// hole4 189810
Value w22849(const Call& c) { (void)c;     Value p_121609 = c[0]; Value a2_121610 = c[1]; Value b_121611 = c[2]; Value fresh5_121612 = c[3]; 
(void)({ const Value t297762 = p_121609; ({ const Value t297763[] = {a2_121610, b_121611, Value(0.05), Value(0.022), (truthy(fresh5_121612) ? TX(5878) : TX(18125))}; invoke(t297762, NM(549), SITE(201462), t297763, uint32_t(5)); }); });
if (!truthy(fresh5_121612)) {
(void)({ const Value t297764 = p_121609; ({ const Value t297765[] = {a2_121610, b_121611, Value(0.034), Value(0.013), TX(18126), Value(0.0)}; invoke(t297764, NM(549), SITE(201463), t297765, uint32_t(6)); }); });
} else {
(void)({ const Value t297766 = p_121609; ({ const Value t297767[] = {a2_121610, add(b_121611, Value(0.012)), Value(0.02), TX(1864)}; invoke(t297766, NM(171), SITE(201464), t297767, uint32_t(4)); }); });
}
return undefined;
}
// under11 189949
Value w22874(const Call& c) { Globals& G = *now_; (void)c;     Value p_121694 = c[0]; Value q2_121695 = c[1]; Value i_121696 = c[2]; 
Value c2_121697 = ({ const Value t298001[] = {q2_121695, made(SHAPE(1222), {i_121696}), get(p_121694, NM(152), SITE(201574))}; call(G.sheeted_6574, undefined, t298001, uint32_t(3)); });
(void)({ const Value t298002 = p_121694; ({ const Value t298003[] = {Value(0.0), Value((num(({ const Value t298004[] = {made(SHAPE(1222), {i_121696})}; call(G.long3_6551, undefined, t298004, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t298002, NM(239), SITE(201575), t298003, uint32_t(4)); }); });
(void)({ const Value t298005 = get(p_121694, NM(7), SITE(201576)); invoke(t298005, NM(35), SITE(201577), nullptr, uint32_t(0)); });
(void)({ const Value t298006 = get(p_121694, NM(7), SITE(201578)); ({ const Value t298007[] = {Value((1.0 / num(get(p_121694, NM(152), SITE(201579))))), Value(((-1.0) / num(get(p_121694, NM(152), SITE(201580)))))}; invoke(t298006, NM(188), SITE(201581), t298007, uint32_t(2)); }); });
(void)({ const Value t298008 = get(p_121694, NM(7), SITE(201582)); ({ const Value t298009[] = {c2_121697, Value(((-num(get(c2_121697, NM(29), SITE(201583)))) / 2.0)), Value(({ double t298010 = (-num(get(c2_121697, NM(42), SITE(201584)))); (t298010 + (0.06 * num(get(p_121694, NM(152), SITE(201585))))); }))}; invoke(t298008, NM(47), SITE(201586), t298009, uint32_t(3)); }); });
(void)({ const Value t298011 = get(p_121694, NM(7), SITE(201587)); invoke(t298011, NM(40), SITE(201588), nullptr, uint32_t(0)); });
return undefined;
}
// carlaface 191075
Value w23065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122186 = c[0]; 
return ({ const Value t299486[] = {Value(1.24), Value(0.0), Value(function(w23066, "", 3, {q2_122186}, 2)), made(SHAPE(3182), {(equal(get(q2_122186, NM(1132), SITE(202244)), TX(3231)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_122186, NM(1132), SITE(202245)), TX(3231)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18361), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23067, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299486, uint32_t(4)); });
}
// function 191246
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122307 = c[0]; 
(void)({ const Value t299802 = p2_122307; ({ const Value t299803[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18145), G.INK22_6594, Value(0.003), Value(0.002)}; invoke(t299802, NM(61), SITE(202390), t299803, uint32_t(8)); }); });
(void)({ const Value t299804 = p2_122307; ({ const Value t299805[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t299806 = p2_122307; ({ const Value t299807[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18486)}), listed({Value(0.45), TX(18487)}), listed({Value(0.46), TX(18488)}), listed({Value(1.0), TX(1927)})}; invoke(t299806, NM(127), SITE(202391), t299807, uint32_t(8)); }); }), G.INK22_6594, Value(0.0), Value(0.001)}; invoke(t299804, NM(61), SITE(202392), t299805, uint32_t(8)); }); });
(void)({ const Value t299808 = p2_122307; ({ const Value t299809[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18178), Value(0.0)}; invoke(t299808, NM(61), SITE(202393), t299809, uint32_t(6)); }); });
Value C7_122308 = listed({TX(17833), TX(18291), TX(18292), TX(18152), TX(18489), TX(4905)});
{ double r4_122309 = 0.0;
for (; (r4_122309 < 2.0); (r4_122309 = (r4_122309 + 1.0))) {
{ double i_122310 = 0.0;
for (; ({ double t299812 = i_122310; (t299812 < (8.0 - r4_122309)); }); (i_122310 = (i_122310 + 1.0))) {
{
double a2_122311 = ({ double t299813 = ((-0.165) + (i_122310 * 0.046)); (t299813 + (r4_122309 * 0.023)); }); double b_122312 = ((-0.01) - (r4_122309 * 0.055)); bool big4_122313 = ((r4_122309 == 0.0) && (i_122310 == 4.0)); double k_122314 = (big4_122313 ? 1.35 : 1.0);
(void)({ const Value t299814 = p2_122307; ({ const Value t299815[] = {glue({TX(89), Value((a2_122311 - (0.017 * k_122314))), TX(67), Value((b_122312 - 0.05)), TX(393), Value((a2_122311 - (0.018 * k_122314))), TX(67), Value((b_122312 + (0.008 * k_122314))), TX(67), Value(a2_122311), TX(67), Value((b_122312 + (0.01 * k_122314))), TX(393), Value((a2_122311 + (0.018 * k_122314))), TX(67), Value((b_122312 + (0.008 * k_122314))), TX(67), Value((a2_122311 + (0.017 * k_122314))), TX(67), Value((b_122312 - 0.05)), TX(4007)}), element(C7_122308, Jmod(({ double t299816 = (i_122310 * 5.0); (t299816 + (r4_122309 * 2.0)); }), 6.0)), G.INK22_6594, Value(0.0012)}; invoke(t299814, NM(550), SITE(202394), t299815, uint32_t(4)); }); });
(void)({ const Value t299817 = p2_122307; ({ const Value t299818[] = {Value(a2_122311), Value((b_122312 + (0.026 * k_122314))), Value((0.0145 * k_122314)), ({ Value t299820 = listed({TX(16964), TX(4143), TX(18008), TX(18490)}); element(t299820, Jmod(({ double t299819 = i_122310; (t299819 + r4_122309); }), 4.0)); }), G.INK22_6594, Value(0.0011)}; invoke(t299817, NM(171), SITE(202395), t299818, uint32_t(6)); }); });
(void)({ const Value t299821 = get(p2_122307, NM(7), SITE(202396)); invoke(t299821, NM(119), SITE(202397), nullptr, uint32_t(0)); });
(void)({ const Value t299822 = get(p2_122307, NM(7), SITE(202398)); ({ const Value t299823[] = {Value(a2_122311), Value((b_122312 + (0.029 * k_122314))), Value((0.0152 * k_122314)), Value(0.1), Value((M_PI - 0.1))}; invoke(t299822, NM(275), SITE(202399), t299823, uint32_t(5)); }); });
(void)({ Value t299827 = get(p2_122307, NM(7), SITE(202400)); ({ const Value t299826 = ({ Value t299825 = listed({TX(18491), TX(16966), TX(4624), TX(18492)}); element(t299825, Jmod(({ double t299824 = (i_122310 * 3.0); (t299824 + r4_122309); }), 4.0)); }); set(t299827, NM(27), t299826, SITE(202401)); t299826; }); });
(void)({ const Value t299828 = get(p2_122307, NM(7), SITE(202402)); invoke(t299828, NM(204), SITE(202403), nullptr, uint32_t(0)); });
for (Walk t299829(listed({Value((-0.005)), Value(0.005)})); t299829.next();) { Value e_122315 = t299829.now();
(void)({ const Value t299830 = p2_122307; ({ const Value t299831[] = {Value((a2_122311 + (num(e_122315) * k_122314))), Value((b_122312 + (0.025 * k_122314))), Value(0.0012), TX(4946), Value(0.0)}; invoke(t299830, NM(171), SITE(202404), t299831, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t299832 = p2_122307; ({ const Value t299833[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16964), G.INK22_6594, Value(0.0012)}; invoke(t299832, NM(171), SITE(202405), t299833, uint32_t(6)); }); });
(void)({ const Value t299834 = p2_122307; ({ const Value t299835[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18493), G.INK22_6594, Value(0.0012)}; invoke(t299834, NM(124), SITE(202406), t299835, uint32_t(4)); }); });
(void)({ const Value t299836 = p2_122307; ({ const Value t299837[] = {TX(18494), TX(4655), Value(0.0)}; invoke(t299836, NM(550), SITE(202407), t299837, uint32_t(3)); }); });
(void)({ const Value t299838 = p2_122307; ({ const Value t299839[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18495), Value(0.004)}; invoke(t299838, NM(117), SITE(202408), t299839, uint32_t(3)); }); });
(void)({ const Value t299840 = p2_122307; ({ const Value t299841[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(796), Value(0.004)}; invoke(t299840, NM(171), SITE(202409), t299841, uint32_t(6)); }); });
for (Walk t299842(listed({Value(0.0), Value(1.0), Value(2.0)})); t299842.next();) { Value g_122316 = t299842.now();
(void)({ const Value t299843 = p2_122307; ({ const Value t299844[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t299845[] = {g_122316}; call(G.cos11_6598, undefined, t299845, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t299846[] = {g_122316}; call(G.sin12_6597, undefined, t299846, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t299847[] = {g_122316}; call(G.cos11_6598, undefined, t299847, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t299848[] = {g_122316}; call(G.sin12_6597, undefined, t299848, uint32_t(1)); })))))})}), TX(18495), Value(0.0012)}; invoke(t299843, NM(117), SITE(202410), t299844, uint32_t(3)); }); });
}
(void)({ const Value t299849[] = {p2_122307, TX(18496), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18495)}; call(G.hand5_6638, undefined, t299849, uint32_t(6)); });
return undefined;
}
// live 191337
Value w23122(const Call& c) { Globals& G = *now_; (void)c;     Value p_122367 = c[0]; Value t_122368 = c[1]; Value q3_122369 = c[2]; 
double y_122370 = 0.16; double v_122371 = (truthy(get(q3_122369, NM(780), SITE(202462))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_122368) / 7.0))))); double spin_122372 = (less(t_122368, Value(7.0), 0) ? ({ double t299960 = (9.0 * num(t_122368)); (t299960 - (((9.0 * num(t_122368)) * num(t_122368)) / 14.0)); }) : 31.5);
(void)({ const Value t299961 = p_122367; ({ const Value t299962[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t299961, NM(239), SITE(202463), t299962, uint32_t(4)); }); });
(void)({ const Value t299963 = p_122367; ({ const Value t299964[] = {Value(0.98), Value((y_122370 - 0.04)), Value(function(w23123, "", 1, {Value(spin_122372)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t299963, NM(664), SITE(202464), t299964, uint32_t(6)); }); });
{ double i_122374 = 0.0;
for (; (i_122374 < 9.0); (i_122374 = (i_122374 + 1.0))) {
{
double a2_122375 = (0.2 + (i_122374 * 0.2));
(void)({ const Value t299966 = p_122367; ({ const Value t299967[] = {listed({listed({Value(a2_122375), Value((-0.05))}), listed({Value(((a2_122375 + 0.03) + (0.01 * num(({ const Value t299968[] = {add(t_122368, Value(i_122374))}; call(G.sin12_6597, undefined, t299968, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t299969[] = {Value(i_122374), Value(2.0)}; call(G.hash_268, undefined, t299969, uint32_t(2)); })))))})}), (truthy(Jmod(i_122374, 2.0)) ? TX(18510) : TX(18505)), Value(0.012)}; invoke(t299966, NM(117), SITE(202465), t299967, uint32_t(3)); }); });
}
} }
return undefined;
}
// from4 192058
Value f23257(Value lines7_122789, Value at19_122790, Value name_122784, Value l_122787) { 
for (Walk t301037(lines7_122789); t301037.next();) { Value q2_122791 = t301037.now();
if (equal(element(q2_122791, 0.0), TX(248))) {
(void)(at19_122790 = element(q2_122791, 1.0));
} else {
if (truthy(({ const Value t301038 = element(q2_122791, 0.0); !truthy(t301038) ? t301038 : Value(equal(at19_122790, name_122784)); }))) {
(void)({ const Value t301039 = l_122787; ({ const Value t301040[] = {element(q2_122791, 0.0)}; invoke(t301039, NM(307), SITE(203138), t301040, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 193023
Value w23440(const Call& c) { (void)c;     const Value t302486 = listOf(c[0]); Value t_123366 = element(t302486, 0.0); Value n3_123367 = element(t302486, 1.0); Value v_123368 = element(t302486, 2.0); Value o_123369 = tail(t302486, 3); 
return ({ Arr* t302487 = array(4); t302487->push(t_123366); t302487->push(n3_123367); t302487->push(Value((num(v_123368) - 3.0))); spread(t302487, o_123369); Value{t302487}; });
}
// shelf 193584
Value w23542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123554 = c[0]; Value moves_123555 = c[1]; Value to2_123556 = c[2]; 
Value s2_123557 = get(self, NM(103), SITE(205111)); Value car3_123558 = ({ const Value t303351 = ({ const Value t303349 = get(s2_123557, NM(1512), SITE(205112)); ({ const Value t303350[] = {Value(function(w23543, "", 1, {}, 2))}; invoke(t303349, NM(208), SITE(205113), t303350, uint32_t(1)); }); }); truthy(t303351) ? t303351 : element(get(s2_123557, NM(1512), SITE(205114)), 0.0); }); Value l_123559 = ({ const Value t303357 = ({ const Value t303352 = global(NM(50), SITE(205115)); ({ const Value t303353[] = {({ const Value t303355 = ({ const Value t303354 = moves_123555; truthy(t303354) ? t303354 : Value(array()); }); ({ const Value t303356[] = {Value(function(w23544, "", 2, {}, 2)), Value(object())}; invoke(t303355, NM(132), SITE(205116), t303356, uint32_t(2)); }); })}; invoke(t303352, NM(71), SITE(205117), t303353, uint32_t(1)); }); }); ({ const Value t303358[] = {Value(function(w23545, "", 1, {}, 2))}; invoke(t303357, NM(70), SITE(205118), t303358, uint32_t(1)); }); }); Value b_123560 = get(get(self, NM(1899), SITE(205119)), NM(476), SITE(205120));
if (truthy(to2_123556)) {
(void)({ Value t303362 = get(b_123560, NM(105), SITE(205123)); ({ const Value t303361 = ({ const Value t303359 = global(NM(2614), SITE(205121)); ({ const Value t303360[] = {to2_123556}; invoke(t303359, NM(2615), SITE(205122), t303360, uint32_t(1)); }); }); set(t303362, NM(1131), t303361, SITE(205124)); t303361; }); });
} else {
(void)eraseName(get(b_123560, NM(105), SITE(205125)), NM(1131));
}
(void)({ const Value t303363 = b_123560; ({ const Value t303364[] = {TX(17594), (truthy(to2_123556) ? TX(14142) : TX(17791))}; invoke(t303363, NM(106), SITE(205126), t303364, uint32_t(2)); }); });
(void)({ const Value t303365 = get(self, NM(1899), SITE(205127)); ({ const Value t303366[] = {made(SHAPE(3263), {key7_123554, get(s2_123557, NM(2120), SITE(205128)), Value(({ Value t303369 = get(s2_123557, NM(2120), SITE(205129)); (num(t303369) - num(({ const Value t303367 = l_123559; ({ const Value t303368[] = {Value(function(w23546, "", 2, {}, 2)), Value(0.0)}; invoke(t303367, NM(132), SITE(205130), t303368, uint32_t(2)); }); }))); })), l_123559, ({ const Value t303373 = ({ Value t303371; t303371 = ({ const Value t303372 = get(s2_123557, NM(2189), SITE(205131)); if (t303372.none()) goto L303370; get(t303372, NM(12), SITE(205132)); }); L303370: t303371; }); truthy(t303373) ? t303373 : Value(0.0); }), ({ const Value t303375 = car3_123558; !truthy(t303375) ? t303375 : made(SHAPE(1201), {get(car3_123558, NM(495), SITE(205133)), ({ const Value t303374[] = {car3_123558}; call(G.coatOf2_5818, undefined, t303374, uint32_t(1)); })}); }), Value(function(w23547, "words", 1, {}, 2)), G.__2_6742})}; invoke(t303365, NM(716), SITE(205134), t303366, uint32_t(1)); }); });
return TX(18926);
}
// function 194081
Value w23708(const Call& c) { (void)c;   const Value c2_123905 = c.fn->held_()[0];  Value b_123906 = c[0]; 
return Value(({ Value t304500 = get(b_123906, NM(495), SITE(206239)); equal(t304500, get(c2_123905, NM(495), SITE(206240))); }));
}
// boxNow 195016
Value w23779(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6782, NM(1225), SITE(206866)), TX(52)) ? ({ const Value t305154 = get(G.S43_6782, NM(2582), SITE(206861)); truthy(t305154) ? t305154 : Value(Jmax(1.0, num(get(get(G.S43_6782, NM(2547), SITE(206862)), NM(476), SITE(206863))))); }) : get(get(G.S43_6782, NM(2547), SITE(206864)), NM(476), SITE(206865)));
}
// noLamps 195247
Value w23819(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6797 || (!less(get(get(G.host4_6763, NM(219), SITE(207033)), NM(449), SITE(207034)), Value(0.0), 1) && ({ ({ const Value t305342[] = {TX(19249), TX(2), Value(1400.0)}; call(G.say4_8482, undefined, t305342, uint32_t(3)); }); (true); }))));
}
// infoOf 195901
Value w23918(const Call& c) { Globals& G = *now_; (void)c;     Value k_124133 = c[0]; Value name_124134 = c[1]; 
return glue({TX(19293), k_124133, TX(19294), name_124134, TX(18955), ({ const Value t305802 = G.shown2_7011; ({ const Value t305803[] = {k_124133}; invoke(t305802, NM(84), SITE(207496), t305803, uint32_t(1)); }); }), TX(19295)});
}
// function 195907
Value w23923(const Call& c) { (void)c;     Value n3_124154 = c[0]; Value v_124155 = c[1]; 
return (truthy(({ const Value t305837 = global(NM(122), SITE(207505)); ({ const Value t305838[] = {n3_124154}; invoke(t305837, NM(785), SITE(207506), t305838, uint32_t(1)); }); })) ? n3_124154 : listed({v_124155, n3_124154}));
}
// function 196249
Value w24063(const Call& c) { Globals& G = *now_; (void)c;     Value i_124349 = c[0]; 
(void)({ Value t306653 = ({ const Value t306650 = G.shEl_7009; ({ const Value t306651[] = {glue({TX(14270), get(get(i_124349, NM(105), SITE(208209)), NM(103), SITE(208210)), TX(14271)})}; invoke(t306650, NM(2585), SITE(208211), t306651, uint32_t(1)); }); }); ({ const Value t306652 = (equal(get(get(i_124349, NM(105), SITE(208207)), NM(103), SITE(208208)), TX(54)) ? ({ const Value t306641 = G.U_21; ({ const Value t306642[] = {TX(5323), Value(num(get(i_124349, NM(114), SITE(208197)))), Value(1.0)}; invoke(t306641, NM(103), SITE(208198), t306642, uint32_t(3)); }); }) : (equal(get(get(i_124349, NM(105), SITE(208205)), NM(103), SITE(208206)), TX(19455)) ? glue({Value(std::floor(num(get(i_124349, NM(114), SITE(208199))))), TX(115), ({ const Value t306643 = Value(toStr(Value(std::floor(((Jmod(num(get(i_124349, NM(114), SITE(208200))), 1.0) * 60.0) + 0.01))))); ({ const Value t306644[] = {Value(2.0), TX(10)}; invoke(t306643, NM(1198), SITE(208201), t306644, uint32_t(2)); }); })}) : (equal(get(get(i_124349, NM(105), SITE(208203)), NM(103), SITE(208204)), TX(19444)) ? ({ const Value t306645 = G.U_21; ({ const Value t306646[] = {TX(5421), Value((108.0 * Jpow(num(({ const Value t306647[] = {i_124349}; call(G.worth2_7091, undefined, t306647, uint32_t(1)); })), 1.4)))}; invoke(t306645, NM(103), SITE(208202), t306646, uint32_t(2)); }); }) : (truthy(({ const Value t306649[] = {i_124349}; call(G.worth2_7091, undefined, t306649, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t306648[] = {i_124349}; call(G.worth2_7091, undefined, t306648, uint32_t(1)); })) * 100.0))), TX(5113)) : TX(3560))))); set(t306653, NM(109), t306652, SITE(208212)); t306652; }); });
return undefined;
}
// tell 196821
Value w24138(const Call& c) { (void)c;     Value g_124422 = c[0]; 
return f6883(g_124422, undefined, undefined);
}
// now 198490
Value w24321(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7142;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w95, "traffic.js:27 function"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)f454, "mould.js:30 go4"},
{(const void*)w462, "mould.js:34 closePath"},
{(const void*)w562, "germanchurches.js:49 function"},
{(const void*)f590, "alpsview.js:27 r4"},
{(const void*)w639, "germanyland.js:128 function"},
{(const void*)f648, "germanyland.js:149 h4"},
{(const void*)f659, "bends.js:18 near14"},
{(const void*)f709, "road.js:143 open_"},
{(const void*)f758, "road.js:37 sea"},
{(const void*)w766, "road.js:43 function"},
{(const void*)f783, "road.js:175 find2"}, {(const void*)w783, "road.js:175 find2"},
{(const void*)f791, "road.js:192 laneEnds"}, {(const void*)w791, "road.js:192 laneEnds"},
{(const void*)w849, "roadfine.js:62 function"},
{(const void*)f850, "roadfine.js:79 rider"},
{(const void*)w864, "roadcars.js:101 function"},
{(const void*)w959, "figure.js:175 function"},
{(const void*)w1075, "fauna.js:182 function"},
{(const void*)w1076, "fauna.js:182 function"},
{(const void*)w1105, "fauna.js:278 function"},
{(const void*)f1137, "wildkin.js:104 at22"},
{(const void*)w1333, "restplace.js:83 function"},
{(const void*)g1347, "stationlocal.js:54 function"}, {(const void*)w1347, "stationlocal.js:54 function"},
{(const void*)w1446, "stationlocal.js:120 guest"},
{(const void*)g1507, "stationlocal.js:151 function"}, {(const void*)w1507, "stationlocal.js:151 function"},
{(const void*)w1522, "stationlocal.js:161 function"},
{(const void*)g1555, "stationwild.js:19 function"}, {(const void*)w1555, "stationwild.js:19 function"},
{(const void*)g1579, "stationwild.js:30 function"}, {(const void*)w1579, "stationwild.js:30 function"},
{(const void*)w1714, "stationrest.js:54 function"},
{(const void*)w1798, "stationmoonrest.js:38 function"},
{(const void*)w1895, "stationmoon.js:33 function"},
{(const void*)f1991, "skylight.js:26 mean"},
{(const void*)f2108, "roadcut.js:48 lay5"},
{(const void*)f2264, "lightview.js:9 mist"},
{(const void*)w2287, "roadview.js:267 function"},
{(const void*)f2351, "roadview.js:461 ribs3"},
{(const void*)f2413, "roadview.js:569 see3"},
{(const void*)f2452, "roadview.js:630 lives"}, {(const void*)w2452, "roadview.js:630 lives"},
{(const void*)f2553, "roadview.js:831 shines"},
{(const void*)w2574, "roadview.js:890 function"},
{(const void*)f2839, "nevadaland.js:34 season"}, {(const void*)w2839, "nevadaland.js:34 season"},
{(const void*)w2844, "nevadaland.js:40 function"},
{(const void*)f2967, "nevadacity.js:154 mk"}, {(const void*)w2967, "nevadacity.js:154 mk"},
{(const void*)f3001, "africalittles.js:8 r4"}, {(const void*)w3001, "africalittles.js:8 r4"},
{(const void*)w3091, "africamarket.js:90 function"},
{(const void*)f3149, "asiaview.js:197 ok2"},
{(const void*)w3203, "asiaplaces.js:92 function"},
{(const void*)w3358, "floridaplaces.js:96 function"},
{(const void*)f3454, "mooncity.js:52 y"},
{(const void*)f3470, "mooncity.js:79 r4"},
{(const void*)f3560, "mooncity.js:179 bridge"},
{(const void*)w3622, "mooncity.js:247 paint"},
{(const void*)f3625, "moonsky.js:9 bend2"}, {(const void*)w3625, "moonsky.js:9 bend2"},
{(const void*)f3724, "dreamview.js:42 r4"},
{(const void*)f3744, "dreamview.js:98 W9"},
{(const void*)f3788, "japankit.js:164 dice5"},
{(const void*)w3839, "japantokyo.js:97 function"},
{(const void*)w3879, "japantokyo.js:164 function"},
{(const void*)w3883, "japantokyo.js:167 function"},
{(const void*)w3907, "japantokyo.js:204 function"},
{(const void*)f4068, "coarse.js:58 vines2"},
{(const void*)f4125, "earth.js:38 prime"},
{(const void*)w4159, "earth.js:75 function"},
{(const void*)w4177, "earth.js:84 function"},
{(const void*)w4184, "earth.js:86 function"},
{(const void*)w4244, "gorge.js:62 function"},
{(const void*)f4255, "gorge.js:81 r4"}, {(const void*)w4255, "gorge.js:81 r4"},
{(const void*)f4288, "sown.js:31 place9"},
{(const void*)f4299, "sown.js:45 at19"},
{(const void*)f4383, "portal.js:53 p0"},
{(const void*)f4445, "sites.js:292 glider"},
{(const void*)w4470, "sites.js:320 function"},
{(const void*)w4480, "sites.js:335 function"},
{(const void*)f4510, "mend.js:20 flat12"},
{(const void*)f4553, "stop.js:35 dim15"},
{(const void*)w4686, "form3.js:138 function"},
{(const void*)w4731, "houses.js:16 function"},
{(const void*)w4737, "houses.js:23 body"},
{(const void*)f4776, "houses.js:58 e"},
{(const void*)w4796, "storypeople.js:13 function"},
{(const void*)f4837, "meet.js:41 o"},
{(const void*)f4869, "meet.js:92 lights2"}, {(const void*)w4869, "meet.js:92 lights2"},
{(const void*)f4908, "gate.js:28 line10"},
{(const void*)w5077, "solid.js:21 inside"},
{(const void*)w5234, "solid.js:145 function"},
{(const void*)f5485, "board.js:48 W9"},
{(const void*)w5540, "heat.js:28 function"},
{(const void*)f5618, "builder.js:21 keepOld"},
{(const void*)f5822, "career.js:398 listing"},
{(const void*)f5882, "career.js:712 enter"},
{(const void*)w5895, "career.js:733 function"},
{(const void*)f5950, "career.js:886 giveFan"},
{(const void*)w6057, "shoprudy.js:36 function"},
{(const void*)f6089, "shopcar.js:46 geo"},
{(const void*)w6109, "shopmarta.js:23 function"},
{(const void*)w6136, "shopunder.js:39 function"},
{(const void*)w6259, "shopdrive.js:44 function"},
{(const void*)w6264, "shopdrive.js:48 function"},
{(const void*)f6351, "shopshed.js:22 diesel"},
{(const void*)w6441, "shopshed.js:224 at"},
{(const void*)f6486, "shopshed.js:268 x"},
{(const void*)w6515, "shopshed.js:294 at"},
{(const void*)f6540, "shoppaint.js:43 scene3"}, {(const void*)w6540, "shoppaint.js:43 scene3"},
{(const void*)w6583, "shopacts.js:56 function"},
{(const void*)w6817, "main.js:38 function"},
{(const void*)f6842, "main.js:180 card4"},
{(const void*)w6916, "main.js:797 function"},
{(const void*)w7135, "draw.js:353 constructor"},
{(const void*)w7242, "dials2.js:212 back"},
{(const void*)w7375, "dials.js:57 seg"},
{(const void*)w7392, "dials.js:85 function"},
{(const void*)w7401, "dials.js:95 crackle"},
{(const void*)w7425, "dials.js:137 ticks"},
{(const void*)w7500, "dials.js:297 live"},
{(const void*)w7566, "dials.js:410 back"},
{(const void*)w7614, "dials.js:458 pos"},
{(const void*)w7730, "clocks.js:213 function"},
{(const void*)w7803, "report.js:6 r1"},
{(const void*)w7817, "report.js:17 function"},
{(const void*)w7829, "report.js:31 mark"},
{(const void*)w7851, "beat.js:12 tick"},
{(const void*)w7861, "ready.js:21 function"},
{(const void*)w7910, "motion.js:25 spring"},
{(const void*)w7982, "paint.js:99 first"},
{(const void*)w7994, "loads.js:12 function"},
{(const void*)w8007, "loads.js:25 bars"},
{(const void*)w8032, "threewheel.js:11 flat"},
{(const void*)w8036, "threewheel.js:15 both"},
{(const void*)w8067, "threewheel.js:61 front"},
{(const void*)w8072, "threewheel.js:67 function"},
{(const void*)w8171, "traffic.js:218 nose"},
{(const void*)w8180, "traffic.js:232 function"},
{(const void*)w8250, "traffic.js:353 back"},
{(const void*)f8499, "eight.js:379 q2"},
{(const void*)w8501, "eight.js:388 rear"},
{(const void*)w8507, "eight.js:467 front"},
{(const void*)w8687, "carart.js:1499 lumOf"},
{(const void*)w8746, "young.js:221 rear"},
{(const void*)w8808, "bikes.js:13 function"},
{(const void*)w8970, "icons.js:426 bonnet"},
{(const void*)w8996, "icons.js:715 draw"},
{(const void*)w9068, "cars2.js:103 front"},
{(const void*)w9070, "cars2.js:122 dash"},
{(const void*)w9079, "cars2.js:182 function"},
{(const void*)w9094, "cars2.js:336 rear"},
{(const void*)w9118, "groupc.js:54 bonnet"},
{(const void*)w9135, "hoods.js:9 gap"},
{(const void*)w9193, "hoods.js:90 draw"},
{(const void*)w9214, "ends.js:7 COLOUR"},
{(const void*)w9260, "room.js:62 post"},
{(const void*)w9340, "cars2.js:3 crank5"},
{(const void*)w9419, "form.js:10 flush"},
{(const void*)f9506, "townside.js:87 pt"},
{(const void*)f9511, "townside.js:89 end2"},
{(const void*)w9576, "water.js:64 function"},
{(const void*)f9611, "germanyview.js:77 wAt"},
{(const void*)w9648, "germanchurches.js:9 apse"},
{(const void*)f9688, "germanydom.js:36 h4"},
{(const void*)w9772, "pumproofs.js:40 function"},
{(const void*)w9790, "germanystation.js:15 glow"},
{(const void*)w9798, "germanystation.js:37 function"},
{(const void*)w9981, "germanysights.js:62 spires"},
{(const void*)w9997, "germanysights.js:88 tvskyline"},
{(const void*)w10062, "germanyland.js:26 fruit"},
{(const void*)w10127, "germanyland.js:173 function"},
{(const void*)w10220, "germanylittles.js:109 roadworks"},
{(const void*)w10369, "roadhorn.js:49 see"},
{(const void*)w10441, "roadfast.js:81 drop4"},
{(const void*)w10483, "roadknown.js:9 keep"},
{(const void*)w10605, "roadhand.js:198 soonAt"},
{(const void*)w10868, "figure.js:5 lim"},
{(const void*)w10961, "figure.js:100 bow"},
{(const void*)w11091, "roadside.js:60 rail"},
{(const void*)w11156, "roadyard.js:81 function"},
{(const void*)w11161, "roadyard.js:86 function"},
{(const void*)w11179, "stationroom.js:23 locked"},
{(const void*)w11209, "stationkinds.js:21 function"},
{(const void*)f11236, "stationkinds.js:109 neon"},
{(const void*)w11361, "stationlocal.js:38 function"},
{(const void*)w11366, "stationwild.js:5 function"},
{(const void*)w11386, "stationmoonrest.js:10 flight"},
{(const void*)w11392, "stationplays.js:29 snack"},
{(const void*)w11534, "stationlife.js:95 leave"},
{(const void*)w11576, "stationlife.js:143 home"},
{(const void*)w11633, "stationlife.js:205 function"},
{(const void*)w11659, "stationlife.js:242 dark2"},
{(const void*)w11703, "stationlife.js:263 bucket"},
{(const void*)w11709, "stationlife.js:263 tyre"},
{(const void*)w11737, "roadsky.js:34 step"},
{(const void*)w11770, "roadherd.js:20 reach"},
{(const void*)w11895, "cloudpaint.js:142 sc"},
{(const void*)w11908, "cloudpaint.js:174 frac"},
{(const void*)w11910, "cloudpaint.js:176 fog"},
{(const void*)w11916, "cloudpaint.js:186 as"},
{(const void*)w12104, "wild.js:139 hitch"},
{(const void*)w12155, "weatherview.js:95 puddles"},
{(const void*)w12190, "shopthings.js:22 in"},
{(const void*)w12252, "shopthings.js:114 wallfan"},
{(const void*)w12276, "shopthings.js:133 robot"},
{(const void*)w12284, "shopthings.js:138 gears"},
{(const void*)w12311, "shopwrecks.js:71 function"},
{(const void*)w12418, "roadpaint.js:14 baseOf"},
{(const void*)f12501, "roadview.js:118 seen4"},
{(const void*)f12780, "alpslittles.js:47 r4"},
{(const void*)w12917, "nevadaview.js:218 function"},
{(const void*)w12967, "nevadaview.js:281 nap"},
{(const void*)w13076, "nevadaland.js:152 kindOf5"},
{(const void*)w13085, "nevadaregions.js:6 warm8"},
{(const void*)w13097, "nevadaregions.js:31 species"},
{(const void*)w13108, "nevadacanyon.js:9 strat"},
{(const void*)w13119, "nevadathird.js:4 night2"},
{(const void*)w13138, "nevadasights.js:7 function"},
{(const void*)w13296, "nevadalittles.js:19 lying2"},
{(const void*)w13348, "nevadalittles.js:89 parade"},
{(const void*)w13529, "africaplants.js:11 round9"},
{(const void*)f13544, "africaplants.js:23 h4"},
{(const void*)w13585, "africahouses.js:6 show"},
{(const void*)w13659, "africalittles.js:60 function"},
{(const void*)w13900, "africamarket.js:82 function"},
{(const void*)w13975, "asiaview.js:65 function"},
{(const void*)w14070, "asiaview.js:383 elephant"},
{(const void*)w14092, "asiaview.js:458 function"},
{(const void*)f14176, "asiaplaces.js:201 at19"},
{(const void*)f14177, "asiaplaces.js:201 ring7"},
{(const void*)w14211, "asiaplaces.js:246 tukrank"},
{(const void*)w14225, "africaplaces.js:11 date"},
{(const void*)f14241, "africaplaces.js:94 band7"},
{(const void*)w14296, "africaplaces.js:180 seafort"},
{(const void*)w14318, "africaplaces.js:207 herders"},
{(const void*)w14319, "africaplaces.js:207 function"},
{(const void*)w14368, "africa.js:32 function"},
{(const void*)w14410, "asiabazaar.js:8 sit"},
{(const void*)w14451, "asiabazaar.js:41 each2"},
{(const void*)w14459, "asiabazaar.js:54 kinds"},
{(const void*)w14504, "asia.js:33 mm"},
{(const void*)w14540, "floridaview.js:12 float"},
{(const void*)w14577, "floridaview.js:113 function"},
{(const void*)w14590, "floridaview.js:151 raceboats"},
{(const void*)w14640, "floridaview.js:212 waterslides"},
{(const void*)w14720, "floridaview.js:349 function"},
{(const void*)w14790, "floridaplaces.js:172 towngate"},
{(const void*)f14841, "floridaplaces.js:222 axle"},
{(const void*)w14865, "floridaplaces.js:240 function"},
{(const void*)w14879, "floridaplaces.js:258 function"},
{(const void*)w14892, "floridaplaces.js:276 son"},
{(const void*)w14893, "floridaplaces.js:278 carriage"},
{(const void*)w14933, "floridacity.js:43 front3"},
{(const void*)w15015, "moonlock.js:19 spot2"},
{(const void*)w15064, "moonstamp.js:19 glow"},
{(const void*)f15231, "mooncity.js:76 r4"},
{(const void*)w15234, "mooncity.js:87 PLANTER"},
{(const void*)w15247, "mooncity.js:127 PX"},
{(const void*)w15432, "dreamview.js:118 bigdig"},
{(const void*)w15482, "dream.js:26 snow"},
{(const void*)w15489, "japankit.js:10 pen6"},
{(const void*)w15716, "japanplaces.js:71 noticeboard"},
{(const void*)f16020, "stamps.js:30 put7"},
{(const void*)w16058, "coarse.js:19 closeTo"},
{(const void*)w16174, "steam.js:2 FAR7"},
{(const void*)f16217, "rails.js:74 sh4"},
{(const void*)w16278, "sites.js:64 horn"},
{(const void*)w16341, "sites.js:143 function"},
{(const void*)f16379, "sites.js:219 put7"},
{(const void*)w16447, "backs.js:15 backsOf"},
{(const void*)w16450, "close.js:7 constructor"},
{(const void*)w16454, "close.js:14 function"},
{(const void*)w16531, "moon.js:68 bore"},
{(const void*)w16583, "moon.js:112 function"},
{(const void*)w16686, "moon.js:162 o"},
{(const void*)w16690, "moon.js:165 lake"},
{(const void*)w16788, "form3.js:105 flank3"},
{(const void*)w16797, "houses.js:3 sheet4"},
{(const void*)w16898, "skyline.js:8 nevada"},
{(const void*)w16905, "wetland.js:6 function"},
{(const void*)w16920, "scene.js:40 with"},
{(const void*)w16969, "scene.js:115 linesOf"},
{(const void*)w16973, "scene.js:123 rowAt"},
{(const void*)w16984, "scene.js:146 at19"},
{(const void*)w17028, "scene.js:203 function"},
{(const void*)w17084, "scene.js:237 function"},
{(const void*)w17090, "scene.js:242 function"},
{(const void*)w17452, "mirror.js:8 lean3"},
{(const void*)w17728, "view.js:70 function"},
{(const void*)w17757, "view.js:96 function"},
{(const void*)w17852, "cab.js:79 function"},
{(const void*)w17939, "scene.js:135 bow"},
{(const void*)w17978, "scene.js:255 billow2"},
{(const void*)w17996, "scene.js:319 boxGoes"},
{(const void*)w18195, "strip.js:23 function"},
{(const void*)f18208, "strip.js:46 X"}, {(const void*)w18208, "strip.js:46 X"},
{(const void*)f18290, "garage.js:35 tidy"},
{(const void*)w18441, "rivals.js:73 slotted"},
{(const void*)w18451, "rivals.js:114 round"},
{(const void*)w18541, "crowd.js:44 set"},
{(const void*)w18615, "crowd.js:260 function"},
{(const void*)w18671, "surroundlife.js:35 function"},
{(const void*)w18737, "surroundlife.js:104 function"},
{(const void*)w18745, "surroundlife.js:113 function"},
{(const void*)w18772, "surroundlife.js:142 function"},
{(const void*)w18806, "surroundlife.js:177 function"},
{(const void*)w18829, "surroundlife.js:199 function"},
{(const void*)w18890, "surround.js:55 function"},
{(const void*)w19064, "surround.js:246 function"},
{(const void*)w19092, "station.js:9 lim5"},
{(const void*)w19156, "station.js:145 function"},
{(const void*)g19185, "station.js:205 bedOn"}, {(const void*)w19185, "station.js:205 bedOn"},
{(const void*)w19227, "radio.js:49 function"},
{(const void*)w19312, "announcer.js:102 play"},
{(const void*)w19381, "stage.js:107 function"},
{(const void*)w19451, "venue.js:65 dark"},
{(const void*)w19581, "board.js:136 function"},
{(const void*)w19590, "roaddock.js:25 pumps"},
{(const void*)w19629, "roadaid.js:100 constructor"},
{(const void*)w19740, "tour.js:43 rnd"},
{(const void*)w19790, "tour.js:151 blinking"},
{(const void*)w19806, "tour.js:212 above"},
{(const void*)w19878, "tilt.js:14 reset"},
{(const void*)w20006, "rumble.js:12 still"},
{(const void*)w20020, "track.js:25 room"},
{(const void*)w20084, "heat.js:98 function"},
{(const void*)w20144, "story.js:110 none"},
{(const void*)w20173, "story.js:162 act"},
{(const void*)w20204, "story.js:228 tease"},
{(const void*)w20239, "story.js:278 then"},
{(const void*)w20317, "story.js:415 log"},
{(const void*)w20381, "story.js:592 lineId"},
{(const void*)w20447, "career.js:194 known3"},
{(const void*)w20676, "career.js:558 function"},
{(const void*)w20773, "career.js:669 landSeed"},
{(const void*)w20914, "career.js:1024 function"},
{(const void*)w20991, "career.js:1075 scene"},
{(const void*)w21007, "careerrun.js:19 run"},
{(const void*)w21111, "shoprudy.js:71 function"},
{(const void*)w21131, "shopcar.js:11 function"},
{(const void*)w21149, "shopmarta.js:5 constructor"},
{(const void*)w21327, "shopollie.js:121 state"},
{(const void*)w21340, "shopollie.js:149 haul3"},
{(const void*)w21399, "shophome.js:1 ALWAYS"},
{(const void*)w21479, "shophome.js:5 S36"},
{(const void*)w21509, "shophome.js:36 shaft"},
{(const void*)w21587, "shophome.js:135 function"},
{(const void*)w21598, "shophome.js:138 at"},
{(const void*)w21646, "shopshed.js:54 function"},
{(const void*)w21696, "shopshed.js:102 function"},
{(const void*)w21762, "shopacts.js:60 arch3"},
{(const void*)w21768, "shopacts.js:169 function"},
{(const void*)w21795, "shoplife.js:20 function"},
{(const void*)w21826, "shoplife.js:28 function"},
{(const void*)w21827, "shoplife.js:28 function"},
{(const void*)w21974, "shopsound.js:37 function"},
{(const void*)w21994, "shop.js:14 function"},
{(const void*)w22135, "shopview.js:44 function"},
{(const void*)w22174, "shopdeal.js:55 function"},
{(const void*)w22250, "shopfilm.js:44 next"},
{(const void*)w22268, "firstplaces.js:13 smoke4"},
{(const void*)w22294, "firstplaces.js:68 function"},
{(const void*)w22412, "firstevening.js:125 veil"},
{(const void*)w22420, "firstevening.js:143 function"},
{(const void*)w22699, "weekcard.js:131 function"},
{(const void*)w22716, "weekcard.js:143 function"},
{(const void*)w22821, "storynear.js:85 patch5"},
{(const void*)w22849, "storyart.js:39 hole4"},
{(const void*)w22874, "storyart.js:66 under11"},
{(const void*)w23065, "storyart.js:176 carlaface"},
{(const void*)w23104, "storyart.js:190 function"},
{(const void*)w23122, "storyart.js:196 live"},
{(const void*)f23257, "storyview.js:32 from4"},
{(const void*)w23440, "roadcards.js:111 function"},
{(const void*)w23542, "careerview.js:156 shelf"},
{(const void*)w23708, "main.js:57 function"},
{(const void*)w23779, "main.js:259 boxNow"},
{(const void*)w23819, "main.js:287 noLamps"},
{(const void*)w23918, "main.js:384 infoOf"},
{(const void*)w23923, "main.js:388 function"},
{(const void*)w24063, "main.js:491 function"},
{(const void*)w24138, "main.js:552 tell"},
{(const void*)w24321, "main.js:833 now"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
