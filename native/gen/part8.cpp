#include "game.hpp"
// fittings 9807
Value f29(Value w_7722, Value t_7723, double a2_7724, double b_7725, Value K_7726) { Globals& G = *now_; if (missing(K_7726)) K_7726 = ({ const Value t346[] = {w_7722, t_7723}; call(G.kitOf2_361, undefined, t346, uint32_t(2)); }); 
Value l_7727 = Value(array()); double len2_7728 = ({ Value t347 = get(t_7723, NM(76), SITE(244)); (num(t347) - num(get(t_7723, NM(78), SITE(245)))); });
if ((len2_7728 > 180.0)) {
(void)({ Value t348 = get(K_7726, NM(109), SITE(246)); double t349 = Jmin((num(get(K_7726, NM(109), SITE(247))) * 0.5), (len2_7728 * 0.5)); f30(t348, t349, listed({get(K_7726, NM(110), SITE(248))}), TX(58), a2_7724, t_7723, len2_7728, b_7725, l_7727); });
}
(void)({ Value t350 = get(K_7726, NM(111), SITE(249)); f30(t350, Jmin(64.0, (len2_7728 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(59), a2_7724, t_7723, len2_7728, b_7725, l_7727); });
(void)({ Value t351 = get(K_7726, NM(112), SITE(250)); f30(t351, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(60), a2_7724, t_7723, len2_7728, b_7725, l_7727); });
return l_7727;
}
// put7 9964
Value f41(double X2_7830, Value m4_7831, Value more7_7832, Value out10_7799, Value side7_7794, double n3_7810, double id_7809, Value w_7790, bool front6_7808, Value q2_7798) { 
double k2_7833 = f40(X2_7830, m4_7831, w_7790, side7_7794, front6_7808, q2_7798);
(void)({ const Value t479 = out10_7799; ({ const Value t480[] = {({ Obj* t481 = object(8); t481->put(NM(113), Value(X2_7830)); t481->put(NM(114), side7_7794); t481->put(NM(138), Value((30.0 + k2_7833))); t481->put(NM(142), Value((num(side7_7794) * k2_7833))); t481->put(NM(145), Value(n3_7810)); t481->put(NM(140), Value(id_7809)); t481->put(NM(144), Value(1.0)); copyInto(t481, more7_7832); Value{t481}; })}; invoke(t479, NM(2), SITE(370), t480, uint32_t(1)); }); });
return undefined;
}
// dressed 10013
Value f50(Value land2_7864, Value n3_7865, Value q2_7866) { Globals& G = *now_; if (missing(q2_7866)) q2_7866 = Value(object()); 
Value P15_7867 = ({ const Value t538 = get(land2_7864, NM(160), SITE(415)); truthy(t538) ? t538 : Value(object()); }); Value h4_7868 = Value(function(w51, "h4", 1, {n3_7865, land2_7864}, 2)); bool hot3_7870 = less(({ const Value t539 = get(q2_7866, NM(134), SITE(416)); !t539.none() ? t539 : Value(15.0); }), Value(21.0), 1); bool cold3_7871 = less(({ const Value t540 = get(q2_7866, NM(134), SITE(417)); !t540.none() ? t540 : Value(15.0); }), Value(8.0), 0); bool she_7872 = (Jmod(num(n3_7865), 2.0) == 1.0); bool kid3_7873 = (Jmod(num(n3_7865), 8.0) == 7.0); bool old3_7874 = (Jmod(num(n3_7865), 8.0) == 4.0);
Value o_7875 = made(SHAPE(10), {f52((kid3_7873 ? G.BRIGHT_396 : ({ const Value t541 = get(P15_7867, NM(90), SITE(418)); truthy(t541) ? t541 : G.TOP_392; })), 1.0, h4_7868, n3_7865, land2_7864), f52(({ const Value t542 = get(P15_7867, NM(97), SITE(419)); truthy(t542) ? t542 : G.LEGS_393; }), 2.0, h4_7868, n3_7865, land2_7864), (old3_7874 ? TX(72) : f52(({ const Value t543 = get(P15_7867, NM(161), SITE(420)); truthy(t543) ? t543 : G.HAIR_394; }), 3.0, h4_7868, n3_7865, land2_7864)), f52(({ const Value t544 = get(P15_7867, NM(89), SITE(421)); truthy(t544) ? t544 : G.SKIN_395; }), 4.0, h4_7868, n3_7865, land2_7864), f52(listed({TX(73), TX(74), TX(75)}), 5.0, h4_7868, n3_7865, land2_7864), Value((kid3_7873 ? 0.66 : ((she_7872 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f51(Value(6.0), n3_7865, land2_7864))))))), Value(she_7872)});
if (she_7872) {
{
(void)({ const double t545 = 1.0; put(o_7875, (less(f51(Value(7.0), n3_7865, land2_7864), Value(0.4), 0) ? TX(76) : (less(f51(Value(7.0), n3_7865, land2_7864), Value(0.7), 0) ? TX(77) : TX(78))), Value(t545)); t545; });
if ((({ Value t546 = f51(Value(8.0), n3_7865, land2_7864); less(t546, Value((equal(get(land2_7864, NM(50), SITE(422)), TX(62)) ? 0.75 : 0.4)), 0); }) && !kid3_7873)) {
{
(void)({ const double t547 = (0.6 + (0.35 * num(f51(Value(9.0), n3_7865, land2_7864)))); set(o_7875, NM(94), Value(t547), SITE(423)); t547; });
(void)({ const Value t548 = ((equal(get(land2_7864, NM(50), SITE(425)), TX(62)) || hot3_7870) ? f52(G.BRIGHT_396, 10.0, h4_7868, n3_7865, land2_7864) : get(o_7875, NM(97), SITE(424))); set(o_7875, NM(97), t548, SITE(426)); t548; });
}
}
}
} else {
if ((less(f51(Value(7.0), n3_7865, land2_7864), Value(0.2), 0) && !kid3_7873)) {
(void)({ const double t549 = 1.0; set(o_7875, NM(164), Value(t549), SITE(427)); t549; });
}
}
if ((hot3_7870 && !old3_7874)) {
{
(void)({ const double t550 = 1.0; set(o_7875, NM(100), Value(t550), SITE(428)); t550; });
if ((!truthy(get(o_7875, NM(94), SITE(429))) && less(f51(Value(11.0), n3_7865, land2_7864), Value(0.45), 0))) {
(void)({ const double t551 = 1.0; set(o_7875, NM(93), Value(t551), SITE(430)); t551; });
}
}
}
if (cold3_7871) {
{
(void)({ const double t552 = 0.25; set(o_7875, NM(165), Value(t552), SITE(431)); t552; });
if (less(f51(Value(12.0), n3_7865, land2_7864), Value(0.6), 0)) {
{
(void)({ const double t553 = 3.0; set(o_7875, NM(103), Value(t553), SITE(432)); t553; });
(void)({ const Value t554 = f52(G.BRIGHT_396, 13.0, h4_7868, n3_7865, land2_7864); set(o_7875, NM(104), t554, SITE(433)); t554; });
}
}
}
} else {
if (less(f51(Value(12.0), n3_7865, land2_7864), Value(0.22), 0)) {
{
(void)({ const double t555 = ((equal(get(land2_7864, NM(50), SITE(434)), TX(79)) && less(f51(Value(14.0), n3_7865, land2_7864), Value(0.5), 0)) ? 6.0 : (less(f51(Value(14.0), n3_7865, land2_7864), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7875, NM(103), Value(t555), SITE(435)); t555; });
(void)({ const Value t556 = (equal(get(o_7875, NM(103), SITE(436)), Value(6.0)) ? TX(80) : f52(G.BRIGHT_396, 13.0, h4_7868, n3_7865, land2_7864)); set(o_7875, NM(104), t556, SITE(437)); t556; });
}
}
}
if (truthy(get(q2_7866, NM(155), SITE(438)))) {
(void)({ Value t557 = get(q2_7866, NM(155), SITE(439)); Value t558 = made(SHAPE(11), {Value(she_7872), Value(kid3_7873), Value(old3_7874), Value(hot3_7870), Value(cold3_7871)}); f27(o_7875, t557, h4_7868, t558, G.BRIGHT_396); });
}
if ((less(f51(Value(15.0), n3_7865, land2_7864), Value(0.3), 0) && !kid3_7873)) {
{
(void)({ const double t559 = 1.0; set(o_7875, NM(166), Value(t559), SITE(440)); t559; });
(void)({ const Value t560 = f52(G.TOP_392, 16.0, h4_7868, n3_7865, land2_7864); set(o_7875, NM(167), t560, SITE(441)); t560; });
}
}
if (less(f51(Value(17.0), n3_7865, land2_7864), Value(0.22), 0)) {
{
(void)({ const Value t561 = f52(G.TOP_392, 18.0, h4_7868, n3_7865, land2_7864); set(o_7875, NM(168), t561, SITE(442)); t561; });
(void)({ const Value t562 = TX(81); set(o_7875, NM(58), t562, SITE(443)); t562; });
}
}
if ((less(({ const Value t563 = get(q2_7866, NM(133), SITE(444)); truthy(t563) ? t563 : Value(0.0); }), Value(0.25), 1) && less(f51(Value(19.0), n3_7865, land2_7864), Value(0.62), 0))) {
{
(void)({ const double t564 = 1.0; set(o_7875, NM(169), Value(t564), SITE(445)); t564; });
(void)({ const Value t565 = TX(82); set(o_7875, NM(58), t565, SITE(446)); t565; });
(void)({ const Value t566 = f52(listed({TX(83), TX(84), TX(85), TX(86), TX(87)}), 20.0, h4_7868, n3_7865, land2_7864); set(o_7875, NM(170), t566, SITE(447)); t566; });
}
}
return o_7875;
}
// go4 10927
Value f116(Value c2_8371, Value x_8372, Value y_8373, Value r_8374, Box* cur_8358, Box* subs_8357, Box* M7_8356) { Globals& G = *now_; 
if (!truthy(cur_8358->v)) {
{
(void)({ const Value t1160 = subs_8357->v; ({ const Value t1161[] = {(cur_8358->v = Value(array()))}; invoke(t1160, NM(2), SITE(814), t1161, uint32_t(1)); }); });
}
}
if (truthy(r_8374)) {
(void)({ const double t1162 = 1.0; set(cur_8358->v, NM(15), Value(t1162), SITE(815)); t1162; });
}
if (({ Value t1163 = lengthOf(cur_8358->v, SITE(816)); less(t1163, Value(G.MOST3_444), 0); })) {
(void)({ const Value t1164 = cur_8358->v; ({ const Value t1165[] = {f115(c2_8371, x_8372, y_8373, M7_8356)}; invoke(t1164, NM(2), SITE(817), t1165, uint32_t(1)); }); });
} else {
(void)({ const double t1166 = 1.0; set(cur_8358->v, NM(248), Value(t1166), SITE(818)); t1166; });
}
return undefined;
}
// ellipse 11017
Value w130(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1];  Value x_8441 = c[0]; Value y_8442 = c[1]; Value r_8443 = c[2]; Value s2_8444 = c[3]; Value t_8445 = c[4]; Value a2_8446 = c[5]; Value b_8447 = c[6]; Value q2_8448 = c[7]; 
(void)({ const Value t1272 = get(get(NEW_8366->v, NM(180), SITE(871)), NM(131), SITE(872)); ({ const Value t1273[] = {self, x_8441, y_8442, r_8443, s2_8444, t_8445, a2_8446, b_8447, q2_8448}; invoke(t1272, NM(236), SITE(873), t1273, uint32_t(9)); }); });
(void)({ const Value t1274 = get(own9_8355, NM(180), SITE(874)); ({ const Value t1275[] = {self, x_8441, y_8442, r_8443, s2_8444, t_8445, a2_8446, b_8447, q2_8448}; invoke(t1274, NM(236), SITE(875), t1275, uint32_t(9)); }); });
return undefined;
}
// function 11059
Value w136(const Call& c) { (void)c; Value self = c.self;  Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1]; const Value k_8483 = c.fn->held_()[2];   
(void)(M7_8356->v = null);
return ({ const Value t1310 = element(own9_8355, k_8483); ({ const Value t1311[] = {self, argumentsOf(c)}; invoke(t1310, NM(238), SITE(892), t1311, uint32_t(2)); }); });
}
// ruffle 12138
Value f191(Value K_8944, double a2_8945) { Globals& G = *now_; if (missing(a2_8945)) a2_8945 = 1.0; 
const Value t2143 = K_8944; needObject(t2143); Value c2_8946 = get(t2143, NM(159), SITE(1420)); Value css12_8947 = get(t2143, NM(262), SITE(1421)); Value mixc17_8948 = get(t2143, NM(263), SITE(1422)); Value L3_8949 = get(t2143, NM(191), SITE(1423)); Value here3_8950 = get(t2143, NM(150), SITE(1424)); Value r_8951 = ({ const Value t2144[] = {K_8944}; call(G.roughOf_520, undefined, t2144, uint32_t(1)); });
if (less(r_8951, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2148 = ({ const Value t2145[] = {({ const Value t2146[] = {({ const Value t2147[] = {get(L3_8949, NM(13), SITE(1425)), get(L3_8949, NM(302), SITE(1426)), Value((0.55 * num(get(here3_8950, NM(206), SITE(1427)))))}; call(mixc17_8948, undefined, t2147, uint32_t(3)); }), get(L3_8949, NM(79), SITE(1428)), Value(0.22)}; call(mixc17_8948, undefined, t2146, uint32_t(3)); }), Value(((0.42 * num(r_8951)) * a2_8945))}; call(css12_8947, undefined, t2145, uint32_t(2)); }); set(c2_8946, NM(27), t2148, SITE(1429)); t2148; });
(void)({ const Value t2149 = c2_8946; invoke(t2149, NM(181), SITE(1430), nullptr, uint32_t(0)); });
return undefined;
}
// r 13403
Value f238(double n4_9368, double i_9360) { Globals& G = *now_; 
return ({ const Value t2979[] = {Value(i_9360), Value(n4_9368), Value(31.0)}; call(G.hash_259, undefined, t2979, uint32_t(3)); });
}
// near13 20350
Value f405(Value id_10482, Box* N8_10046, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
double j_10483 = std::floor((num(id_10482) / num(N8_10046->v))); double i_10484 = (num(id_10482) - (j_10483 * num(N8_10046->v))); Value l_10485 = f399(Value(j_10483), journeys9_10038, JOURNEYS_10032, seed2_10028);
return (((i_10484 < 0.0) || less(Value(i_10484), lengthOf(l_10485, SITE(3430)), 3)) ? null : element(l_10485, i_10484));
}
// next3 20354
Value f406(Value c2_10486, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
return (({ Value t5366 = add(get(c2_10486, NM(140), SITE(3434)), Value(1.0)); less(t5366, lengthOf(f399(get(c2_10486, NM(381), SITE(3435)), journeys9_10038, JOURNEYS_10032, seed2_10028), SITE(3436)), 0); }) ? ({ Value t5365 = f399(get(c2_10486, NM(381), SITE(3431)), journeys9_10038, JOURNEYS_10032, seed2_10028); element(t5365, add(get(c2_10486, NM(140), SITE(3432)), Value(1.0))); }) : element(f399(add(get(c2_10486, NM(381), SITE(3433)), Value(1.0)), journeys9_10038, JOURNEYS_10032, seed2_10028), 0.0));
}
// function 21481
Value w507(const Call& c) { (void)c;     Value v_11006 = c[0]; 
return Value((num(v_11006) * 0.84));
}
// tubes 21925
Value f526(Value c2_11153, Value l_11154, Value T5_11155, Value paint4_11156, Value w_11157) { Globals& G = *now_; 
(void)({ const Value t6466 = TX(91); set(c2_11153, NM(177), t6466, SITE(4193)); t6466; });
for (Walk t6467(l_11154); t6467.next();) { const Value t6468 = listOf(t6467.now()); Value a2_11158 = element(t6468, 0.0); Value b_11159 = element(t6468, 1.0); Value x_11160 = element(t6468, 2.0); Value y_11161 = element(t6468, 3.0); Value t_11162 = element(t6468, 4.0); Value col_11163 = element(t6468, 5.0);
{
(void)({ const Value t6470 = (truthy(col_11163) ? ({ const Value t6469[] = {col_11163}; call(T5_11155, undefined, t6469, uint32_t(1)); }) : paint4_11156); set(c2_11153, NM(178), t6470, SITE(4194)); t6470; });
(void)({ const Value t6472 = ({ const Value t6471[] = {t_11162, Value((num(w_11157) * 0.9))}; call(G.max_876, undefined, t6471, uint32_t(2)); }); set(c2_11153, NM(182), t6472, SITE(4195)); t6472; });
(void)({ const Value t6473[] = {c2_11153, listed({listed({a2_11158, b_11159}), listed({x_11160, y_11161})})}; call(G.line2_888, undefined, t6473, uint32_t(2)); });
(void)({ const Value t6474 = c2_11153; invoke(t6474, NM(183), SITE(4196), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27322
Value w606(const Call& c) { (void)c;   const Value kit5_11781 = c.fn->held_()[0]; const Value o_11751 = c.fn->held_()[1]; const Value Lh_11790 = c.fn->held_()[2];   
return f617(kit5_11781, get(o_11751, NM(692), SITE(5566)), Lh_11790, true, undefined);
}
// club 27862
Value w667(const Call& c) { (void)c;   const Value K_11907 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
double a2_11967 = (less(element(get(get(K_11907, NM(677), SITE(5860)), NM(120), SITE(5861)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t8686 = listed({listed({x_11923, y_11924}), listed({add(x_11923, Value(((a2_11967 > 0.0) ? (-0.4) : 0.3))), ((a2_11967 > 0.0) ? add(y_11924, Value(0.7)) : Value(0.03))})}); f619(t8686, 0.022, ({ const Value t8685[] = {TX(481)}; call(tint4_11915, undefined, t8685, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 28779
Value w739(const Call& c) { (void)c;   const Value face5_12078 = c.fn->held_()[0]; const Value q2_12010 = c.fn->held_()[1]; const Value hcol_12030 = c.fn->held_()[2]; const double flick22_12040 = num(c.fn->held_()[3]); const double flick3_12039 = num(c.fn->held_()[4]); const Value ha_12072 = c.fn->held_()[5]; const bool step4_12018 = truthy(c.fn->held_()[6]); const double ph_12044 = num(c.fn->held_()[7]); const Value eat_12043 = c.fn->held_()[8]; Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_12020 = truthy(c.fn->held_()[10]); const Value al_12042 = c.fn->held_()[11]; const Value line8_12023 = c.fn->held_()[12]; const double lw_12022 = num(c.fn->held_()[13]); const double hs_12069 = num(c.fn->held_()[14]); const bool young2_12015 = truthy(c.fn->held_()[15]); const Value o_12009 = c.fn->held_()[16]; const double m3_12013 = num(c.fn->held_()[17]); const bool close3_12021 = truthy(c.fn->held_()[18]); const Value id_12016 = c.fn->held_()[19];   
if (truthy(face5_12078)) {
return undefined;
}
if (truthy(get(q2_12010, NM(838), SITE(6420)))) {
(void)f723(get(q2_12010, NM(838), SITE(6421)), true, undefined, undefined, hcol_12030, flick22_12040, flick3_12039, face5_12078, ha_12072, step4_12018, ph_12044, eat_12043, c2_12004, near13_12020, al_12042, line8_12023, lw_12022, hs_12069);
}
(void)f724(true, q2_12010, young2_12015, o_12009, near13_12020, m3_12013, c2_12004, close3_12021, face5_12078, id_12016);
return undefined;
}
// tint4 29495
Value f758(Value v_12455, Value o_12369) { 
return (truthy(get(o_12369, NM(317), SITE(7177))) ? ({ const Value t10919 = o_12369; ({ const Value t10920[] = {v_12455}; invoke(t10919, NM(317), SITE(7176), t10920, uint32_t(1)); }); }) : v_12455);
}
// F6 31939
Value f835(Value v_13121, Value a2_13122, Value css12_13096, Value I2_13111, Value T5_13089, Value n3_13101) { 
return ({ const Value t13280[] = {f833(v_13121, T5_13089, n3_13101), a2_13122}; call(css12_13096, undefined, t13280, uint32_t(2)); });
}
// function 32812
Value w891(const Call& c) { (void)c;   const Value f3_13466 = c.fn->held_()[0]; const Value dz_13467 = c.fn->held_()[1]; const Value PX_13464 = c.fn->held_()[2]; const Value i_13457 = c.fn->held_()[3]; const Value PY_13465 = c.fn->held_()[4]; const Value K_13456 = c.fn->held_()[5]; const Value c2_13460 = c.fn->held_()[6]; const Value css12_13462 = c.fn->held_()[7]; const Value ink2_13458 = c.fn->held_()[8]; const Value mixc17_13463 = c.fn->held_()[9]; const Value line8_13468 = c.fn->held_()[10]; const Value level2_13459 = c.fn->held_()[11]; const Value world_13461 = c.fn->held_()[12];  Value z_13471 = c[0]; 
double m3_13472 = (num(f3_13466) / num(add(z_13471, dz_13467)));
return made(SHAPE(111), {Value(m3_13472), z_13471, Value(function(w892, "X", 1, {PX_13464, i_13457, z_13471}, 2)), Value(function(w893, "Y", 1, {PY_13465, i_13457, z_13471, Value(m3_13472), level2_13459, world_13461}, 2)), Value(function(w894, "see", 2, {PX_13464, i_13457, z_13471, K_13456}, 2)), Value(function(w895, "rect", 5, {c2_13460, Value(m3_13472), css12_13462, ink2_13458}, 0)), Value(function(w896, "poly", 2, {c2_13460, css12_13462, ink2_13458}, 0)), Value(function(w898, "lines", 1, {c2_13460, css12_13462, mixc17_13463, line8_13468}, 0)), Value(function(w900, "disc", 4, {c2_13460, Value(m3_13472), css12_13462}, 0)), Value(function(w901, "text", 5, {K_13456, Value(m3_13472), c2_13460}, 0))});
}
// run9 33566
Value f930(Value z_13669, double al_13670, double w_13671, Value c2_13629, double n3_13642, Value XS_13641, Value css12_13631, Value mark2_13648, Value PX_13634, Value PY_13635, Value world_13630) { 
(void)({ const Value t14249 = c2_13629; invoke(t14249, NM(179), SITE(9235), nullptr, uint32_t(0)); });
{ double q2_13672 = 0.0;
for (; (q2_13672 <= n3_13642); (q2_13672 = (q2_13672 + 1.0))) {
{
Value X_13673 = element(XS_13641, q2_13672);
(void)({ const Value t14251 = c2_13629; const Value t14252 = element(t14251, (truthy(q2_13672) ? TX(116) : TX(117))); ({ Arr* t14253 = array(1); spread(t14253, f925(X_13673, ({ const Value t14254[] = {X_13673}; call(z_13669, undefined, t14254, uint32_t(1)); }), PX_13634, PY_13635, world_13630)); const Value t14253r = call(t14252, t14251, t14253->a, uint32_t(t14253->n)); keep(t14253); t14253r; }); });
}
} }
(void)({ const Value t14256 = ({ const Value t14255[] = {mark2_13648, Value(al_13670)}; call(css12_13631, undefined, t14255, uint32_t(2)); }); set(c2_13629, NM(178), t14256, SITE(9236)); t14256; });
(void)({ const double t14257 = w_13671; set(c2_13629, NM(182), Value(t14257), SITE(9237)); t14257; });
(void)({ const Value t14258 = c2_13629; invoke(t14258, NM(183), SITE(9238), nullptr, uint32_t(0)); });
return undefined;
}
// function 34126
static Sleeper g981(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13924 = c[0]; 
Value o_13925 = ({ const Value t14988 = S37_13924; ({ const Value t14989[] = {({ const Value t14990 = S37_13924; ({ const Value t14991[] = {TX(40), TX(815), TX(765)}; invoke(t14990, NM(959), SITE(9583), t14991, uint32_t(3)); }); }), TX(13)}; invoke(t14988, NM(960), SITE(9584), t14989, uint32_t(2)); }); }); Value g_13926 = ({ const Value t14992 = S37_13924; ({ const Value t14993[] = {TX(789), o_13925, made(SHAPE(211), {Value(false)})}; invoke(t14992, NM(961), SITE(9585), t14993, uint32_t(3)); }); }); Value k_13927 = ({ const Value t14994 = listed({Value(0.0), Value(1.0)}); ({ const Value t14995[] = {Value(function(w982, "", 1, {S37_13924, o_13925}, 2))}; invoke(t14994, NM(16), SITE(9586), t14995, uint32_t(1)); }); });
(void)({ const bool t14996 = true; set(g_13926, NM(963), Value(t14996), SITE(9587)); t14996; });
(void)({ const double t14997 = (num(get(o_13925, NM(7), SITE(9588))) - 0.95); set(g_13926, NM(7), Value(t14997), SITE(9589)); t14997; });
(void)({ const Value t14998 = S37_13924; ({ const Value t14999[] = {TX(789), Value((-18.0)), g_13926}; invoke(t14998, NM(943), SITE(9590), t14999, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15000 = S37_13924; ({ Arr* t15001 = array(3); t15001->push(({ const Value t15002 = o_13925; ({ const Value t15003[] = {Value((num(get(S37_13924, NM(7), SITE(9591))) - 2.6)), add(get(S37_13924, NM(138), SITE(9592)), Value(0.25)), made(SHAPE(208), {Value(0.8)})}; invoke(t15002, NM(958), SITE(9593), t15003, uint32_t(3)); }); })); t15001->push(({ const Value t15004 = g_13926; ({ const Value t15005[] = {Value((num(get(S37_13924, NM(7), SITE(9594))) - 0.9)), get(S37_13924, NM(138), SITE(9595)), made(SHAPE(208), {Value(0.8)})}; invoke(t15004, NM(958), SITE(9596), t15005, uint32_t(3)); }); })); spread(t15001, ({ const Value t15006 = k_13927; ({ const Value t15007[] = {Value(function(w983, "", 2, {S37_13924}, 2))}; invoke(t15006, NM(16), SITE(9597), t15007, uint32_t(1)); }); })); const Value t15001r = invoke(t15000, NM(299), SITE(9598), t15001->a, uint32_t(t15001->n)); keep(t15001); t15001r; }); })});
(void)({ const double t15008 = 1.0; set(o_13925, NM(144), Value(t15008), SITE(9599)); t15008; });
(void)({ const Value t15009 = TX(856); set(o_13925, NM(486), t15009, SITE(9600)); t15009; });
(void)({ const Value t15010 = TX(856); set(o_13925, NM(143), t15010, SITE(9601)); t15010; });
(void)({ const double t15011 = 1.0; set(g_13926, NM(804), Value(t15011), SITE(9602)); t15011; });

(void)(co_await Each{({ const Value t15012 = S37_13924; ({ const Value t15013[] = {({ Value t15014 = element(k_13927, 0.0); f984(t15014, add(get(S37_13924, NM(7), SITE(9603)), Value(2.4)), S37_13924); }), ({ Value t15015 = element(k_13927, 1.0); f984(t15015, add(get(S37_13924, NM(7), SITE(9604)), Value(0.9)), S37_13924); }), ({ const Value t15016 = Value(function(w986, "", 0, {S37_13924, g_13926}, 0)); call(t15016, undefined, nullptr, uint32_t(0)); })}; invoke(t15012, NM(299), SITE(9605), t15013, uint32_t(3)); }); })});
(void)({ const double t15017 = 0.0; set(g_13926, NM(804), Value(t15017), SITE(9606)); t15017; });
(void)(co_await Each{({ const Value t15018 = o_13925; ({ const Value t15019[] = {TX(830), Value(1.4)}; invoke(t15018, NM(962), SITE(9607), t15019, uint32_t(2)); }); })});
(void)({ const double t15020 = 0.0; set(o_13925, NM(486), Value(t15020), SITE(9608)); t15020; });
(void)({ const Value t15021 = TX(70); set(o_13925, NM(143), t15021, SITE(9609)); t15021; });
(void)(co_await Each{({ const Value t15022 = S37_13924; ({ Arr* t15023 = array(2); t15023->push(({ const Value t15024 = o_13925; ({ const Value t15025[] = {Value(1.0), made(SHAPE(208), {Value(0.85)})}; invoke(t15024, NM(964), SITE(9610), t15025, uint32_t(2)); }); })); spread(t15023, ({ const Value t15027 = ({ Arr* t15026 = array(2); t15026->push(g_13926); spread(t15026, k_13927); Value{t15026}; }); ({ const Value t15028[] = {Value(function(w987, "", 2, {S37_13924}, 2))}; invoke(t15027, NM(16), SITE(9611), t15028, uint32_t(1)); }); })); const Value t15023r = invoke(t15022, NM(299), SITE(9612), t15023->a, uint32_t(t15023->n)); keep(t15023); t15023r; }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34266
Value w1004(const Call& c) { (void)c;   const Value S37_13973 = c.fn->held_()[0];  Value a2_13977 = c[0]; Value i_13978 = c[1]; 
return ({ const Value t15355 = a2_13977; ({ const Value t15356[] = {Value(({ double t15357 = (num(get(S37_13973, NM(7), SITE(9827))) - 3.0); (t15357 + (num(i_13978) * 3.0)); })), get(S37_13973, NM(138), SITE(9828))}; invoke(t15355, NM(958), SITE(9829), t15356, uint32_t(2)); }); });
}
// function 34692
static Sleeper g1079(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14127 = c[0]; 
Value a2_14128 = ({ const Value t16216 = S37_14127; ({ const Value t16217[] = {({ Obj* t16218 = object(5); copyInto(t16218, ({ const Value t16219 = S37_14127; ({ const Value t16220[] = {TX(40)}; invoke(t16219, NM(949), SITE(10410), t16220, uint32_t(1)); }); })); t16218->put(NM(103), Value(2.0)); t16218->put(NM(104), TX(54)); t16218->put(NM(164), Value(2.0)); t16218->put(NM(58), ({ 0.0; undefined; })); Value{t16218}; }), TX(13)}; invoke(t16216, NM(960), SITE(10411), t16217, uint32_t(2)); }); });
(void)({ const Value t16221 = listed({TX(1121), Value((-0.06)), Value(1.42), TX(926)}); set(a2_14128, NM(131), t16221, SITE(10412)); t16221; });
(void)(co_await Each{({ const Value t16222 = a2_14128; ({ const Value t16223[] = {get(S37_14127, NM(7), SITE(10413)), get(S37_14127, NM(138), SITE(10414))}; invoke(t16222, NM(958), SITE(10415), t16223, uint32_t(2)); }); })});
(void)({ const Value t16224 = S37_14127; ({ const Value t16225[] = {TX(1122), Value((-12.0)), a2_14128}; invoke(t16224, NM(943), SITE(10416), t16225, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16226 = a2_14128; ({ const Value t16227[] = {TX(826), Value(2.5)}; invoke(t16226, NM(962), SITE(10417), t16227, uint32_t(2)); }); })});
Value k_14129 = ({ const Value t16228 = S37_14127; ({ const Value t16229[] = {TX(1048), TX(9)}; invoke(t16228, NM(960), SITE(10418), t16229, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16230 = k_14129; ({ const Value t16231[] = {add(get(S37_14127, NM(7), SITE(10419)), Value(1.0)), get(S37_14127, NM(138), SITE(10420))}; invoke(t16230, NM(958), SITE(10421), t16231, uint32_t(2)); }); })});
(void)({ const double t16232 = 1.0; set(a2_14128, NM(144), Value(t16232), SITE(10422)); t16232; });
(void)(co_await Each{({ const Value t16233 = k_14129; ({ const Value t16234[] = {TX(565), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t16233, NM(962), SITE(10423), t16234, uint32_t(3)); }); })});
(void)({ const Value t16235 = S37_14127; ({ const Value t16236[] = {TX(1122), Value((-12.0)), a2_14128}; invoke(t16235, NM(943), SITE(10424), t16236, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16237 = S37_14127; ({ const Value t16238[] = {({ const Value t16239 = k_14129; ({ const Value t16240[] = {TX(1054), Value(2.5)}; invoke(t16239, NM(962), SITE(10425), t16240, uint32_t(2)); }); }), ({ const Value t16241 = a2_14128; ({ const Value t16242[] = {TX(1024), Value(2.5), made(SHAPE(119), {TX(770)})}; invoke(t16241, NM(962), SITE(10426), t16242, uint32_t(3)); }); })}; invoke(t16237, NM(299), SITE(10427), t16238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16243 = S37_14127; ({ const Value t16244[] = {({ const Value t16245 = a2_14128; ({ const Value t16246[] = {Value((-1.0))}; invoke(t16245, NM(964), SITE(10428), t16246, uint32_t(1)); }); }), ({ const Value t16247 = k_14129; ({ const Value t16248[] = {Value(1.0)}; invoke(t16247, NM(964), SITE(10429), t16248, uint32_t(1)); }); })}; invoke(t16243, NM(299), SITE(10430), t16244, uint32_t(2)); }); })});
co_return undefined;
}
Value w1079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34763
Value w1092(const Call& c) { (void)c;     Value a2_14151 = c[0]; 
return ({ const Value t16362 = a2_14151; ({ const Value t16363[] = {Value(1.0), made(SHAPE(208), {Value(0.8)})}; invoke(t16362, NM(964), SITE(10526), t16363, uint32_t(2)); }); });
}
// function 35684
Value w1230(const Call& c) { (void)c;   const Value S37_14454 = c.fn->held_()[0];  Value r_14460 = c[0]; Value i_14461 = c[1]; 
return ({ const Value t18477 = r_14460; ({ const Value t18478[] = {Value(({ double t18479 = (num(get(S37_14454, NM(7), SITE(11939))) - 0.3); (t18479 - (num(i_14461) * 0.5)); })), Value((num(get(S37_14454, NM(138), SITE(11940))) - 0.06)), made(SHAPE(208), {Value(1.0)})}; invoke(t18477, NM(958), SITE(11941), t18478, uint32_t(3)); }); });
}
// function 36351
Value w1301(const Call& c) { (void)c;   const Value S37_14606 = c.fn->held_()[0];  Value m3_14613 = c[0]; Value i_14614 = c[1]; 
(void)({ const Value t19863 = TX(675); set(m3_14613, NM(986), t19863, SITE(12925)); t19863; });
(void)({ const double t19864 = 1.0; set(m3_14613, NM(804), Value(t19864), SITE(12926)); t19864; });
if (less(i_14614, Value(3.0), 0)) {
{
(void)({ const double t19865 = (equal(i_14614, Value(1.0)) ? 2.35 : 1.0); set(m3_14613, NM(679), Value(t19865), SITE(12927)); t19865; });
(void)({ const Value t19866 = get(S37_14606, NM(138), SITE(12928)); set(m3_14613, NM(138), t19866, SITE(12929)); t19866; });
}
}
return undefined;
}
// function 36464
Value w1318(const Call& c) { (void)c;     Value q2_14645 = c[0]; 
return ({ const Value t20065 = q2_14645; ({ const Value t20066[] = {Value(1.0)}; invoke(t20065, NM(964), SITE(13060), t20066, uint32_t(1)); }); });
}
// function 36825
Value w1361(const Call& c) { (void)c;   const Value p_14762 = c.fn->held_()[0];  Value a2_14763 = c[0]; Value i_14764 = c[1]; 
return ({ const Value t20746 = a2_14763; ({ const Value t20747[] = {p_14762, Value((3.6 + (num(i_14764) * 0.15))), made(SHAPE(210), {Value(1.0)})}; invoke(t20746, NM(962), SITE(13458), t20747, uint32_t(3)); }); });
}
// function 36925
Value w1375(const Call& c) { (void)c;   const Value b_14796 = c.fn->held_()[0];  Value a2_14802 = c[0]; Value i_14803 = c[1]; 
(void)({ Value t20990 = element(b_14796, i_14803); ({ const Value t20989 = ({ Value t20988 = get(a2_14802, NM(7), SITE(13612)); add(t20988, Value((num(get(a2_14802, NM(144), SITE(13613))) * 0.5))); }); set(t20990, NM(7), t20989, SITE(13614)); t20989; }); });
(void)({ Value t20992 = element(b_14796, i_14803); ({ const Value t20991 = get(a2_14802, NM(144), SITE(13615)); set(t20992, NM(144), t20991, SITE(13616)); t20991; }); });
return undefined;
}
// function 36932
Value w1376(const Call& c) { (void)c;   const Value S37_14794 = c.fn->held_()[0];  Value a2_14804 = c[0]; Value i_14805 = c[1]; 
return ({ const Value t20993 = a2_14804; ({ const Value t20994[] = {Value(({ double t20995 = (num(get(S37_14794, NM(7), SITE(13617))) - 0.9); (t20995 + (num(i_14805) * 1.8)); })), get(S37_14794, NM(138), SITE(13618))}; invoke(t20993, NM(958), SITE(13619), t20994, uint32_t(2)); }); });
}
// function 37309
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14937 = c[0]; 
Value o_14938 = ({ const Value t21767 = S37_14937; ({ const Value t21768[] = {({ const Value t21769 = S37_14937; ({ const Value t21770[] = {TX(765), TX(815), TX(991)}; invoke(t21769, NM(959), SITE(14138), t21770, uint32_t(3)); }); }), TX(13)}; invoke(t21767, NM(960), SITE(14139), t21768, uint32_t(2)); }); }); Value c2_14939 = ({ const Value t21771 = S37_14937; ({ const Value t21772[] = {TX(1015), o_14938}; invoke(t21771, NM(961), SITE(14140), t21772, uint32_t(2)); }); });
(void)({ const Value t21773 = ({ 0.0; undefined; }); set(o_14938, NM(58), t21773, SITE(14141)); t21773; });
(void)(co_await Each{({ const Value t21774 = o_14938; ({ const Value t21775[] = {get(S37_14937, NM(7), SITE(14142)), get(S37_14937, NM(138), SITE(14143)), G.slow2_1360}; invoke(t21774, NM(958), SITE(14144), t21775, uint32_t(3)); }); })});
(void)({ const bool t21776 = true; set(c2_14939, NM(963), Value(t21776), SITE(14145)); t21776; });
(void)({ const Value t21777 = TX(1371); set(c2_14939, NM(986), t21777, SITE(14146)); t21777; });
(void)(co_await Each{({ const Value t21778 = o_14938; ({ const Value t21779[] = {TX(69), Value(4.0)}; invoke(t21778, NM(962), SITE(14147), t21779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21780 = o_14938; ({ const Value t21781[] = {TX(67), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t21780, NM(962), SITE(14148), t21781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21782 = o_14938; ({ const Value t21783[] = {TX(856), Value(4.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t21782, NM(962), SITE(14149), t21783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21784 = o_14938; ({ const Value t21785[] = {TX(68), ({ const Value t21786 = S37_14937; ({ const Value t21787[] = {Value(6.0), Value(12.0)}; invoke(t21786, NM(145), SITE(14150), t21787, uint32_t(2)); }); }), made(SHAPE(119), {TX(68)})}; invoke(t21784, NM(962), SITE(14151), t21785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21788 = o_14938; ({ const Value t21789[] = {TX(883), Value(2.4), made(SHAPE(210), {Value((-1.0))})}; invoke(t21788, NM(962), SITE(14152), t21789, uint32_t(3)); }); })});
(void)({ const Value t21790 = TX(1015); set(c2_14939, NM(986), t21790, SITE(14153)); t21790; });
(void)({ const bool t21791 = false; set(c2_14939, NM(963), Value(t21791), SITE(14154)); t21791; });
(void)(co_await Each{({ const Value t21792 = o_14938; ({ const Value t21793[] = {Value(1.0), G.slow2_1360}; invoke(t21792, NM(964), SITE(14155), t21793, uint32_t(2)); }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 37847
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15102 = c[0]; Value a2_15103 = c[1]; Value car3_15104 = c[2]; 
(void)(co_await Each{({ const Value t22829 = a2_15103; ({ const Value t22830[] = {TX(785), ({ const Value t22831 = S37_15102; ({ const Value t22832[] = {Value(4.0), Value(9.0)}; invoke(t22831, NM(145), SITE(14825), t22832, uint32_t(2)); }); }), made(SHAPE(236), {TX(800), Value(1.0)})}; invoke(t22829, NM(962), SITE(14826), t22830, uint32_t(3)); }); })});
(void)({ const Value t22833 = S37_15102; ({ const Value t22834[] = {TX(800), Value((-24.0)), a2_15103}; invoke(t22833, NM(943), SITE(14827), t22834, uint32_t(3)); }); });
if (truthy(({ const Value t22835 = S37_15102; ({ const Value t22836[] = {Value(0.5)}; invoke(t22835, NM(253), SITE(14828), t22836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22837 = a2_15103; ({ const Value t22838[] = {TX(212), Value(3.0), made(SHAPE(119), {TX(875)})}; invoke(t22837, NM(962), SITE(14829), t22838, uint32_t(3)); }); })});
}
if (truthy(({ const Value t22839 = S37_15102; ({ const Value t22840[] = {Value(0.3)}; invoke(t22839, NM(253), SITE(14830), t22840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22841 = a2_15103; ({ const Value t22842[] = {TX(856), Value(2.0)}; invoke(t22841, NM(962), SITE(14831), t22842, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39234
Value w1507(const Call& c) { (void)c;     Value a2_15236 = c[0]; 
return Value(({ const double t23693 = 1.0; set(a2_15236, NM(144), Value(t23693), SITE(15377)); t23693; }));
}
// lineTo 47210
Value w1687(const Call& c) { (void)c;   const Value o_16524 = c.fn->held_()[0]; const double c2_16519 = num(c.fn->held_()[1]); const double d_16520 = num(c.fn->held_()[2]);  Value x_16528 = c[0]; Value y_16529 = c[1]; 
return ({ const Value t26740 = o_16524; ({ Arr* t26741 = array(1); spread(t26741, f1685(x_16528, y_16529, c2_16519, d_16520)); const Value t26741r = invoke(t26740, NM(185), SITE(17600), t26741->a, uint32_t(t26741->n)); keep(t26741); t26741r; }); });
}
// f3 47236
Value f1696(Value r_16572, Value w_16573, double c2_16569, double s2_16570) { 
return listed({Value(({ double t26838 = (num(r_16572) * c2_16569); (t26838 - (num(w_16573) * s2_16570)); })), Value(({ double t26839 = (num(r_16572) * s2_16570); (t26839 + (num(w_16573) * c2_16569)); }))});
}
// function 47510
Value w1719(const Call& c) { (void)c;     Value f3_16699 = c[0]; 
return get(f3_16699, NM(273), SITE(17793));
}
// function 48720
Value w1780(const Call& c) { (void)c;   const Value ctx_16713 = c.fn->held_()[0];  Value e_17082 = c[0]; Value n3_17083 = c[1]; 
return ({ const Value t28656 = ctx_16713; const Value t28657 = element(t28656, (truthy(n3_17083) ? TX(116) : TX(117))); ({ Arr* t28658 = array(1); spread(t28658, e_17082); const Value t28658r = call(t28657, t28656, t28658->a, uint32_t(t28658->n)); keep(t28658); t28658r; }); });
}
// star 54801
Value f1861(Value p_18202, Value s2_18203) { Globals& G = *now_; if (missing(s2_18203)) s2_18203 = Value(object()); 
Value R4_18204 = ({ const Value t30515[] = {Value(17.0)}; call(G.rng_1810, undefined, t30515, uint32_t(1)); }); Value steel_18205 = ({ const Value t30516 = p_18202; ({ const Value t30517[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1749)}), listed({Value(0.4), TX(1750)}), listed({Value(1.0), TX(1751)})}; invoke(t30516, NM(265), SITE(20008), t30517, uint32_t(7)); }); });
{ Box* q2_18206 = box(Value(0.0));
for (bool t30518 = false;; t30518 = true) { if (t30518) { q2_18206 = box(q2_18206->v); (q2_18206->v = Value((num(q2_18206->v) + 1.0)));
 } if (!less(q2_18206->v, Value(9.0), 0)) break;
(void)({ const Value t30519 = p_18202; ({ const Value t30520[] = {Value(0.0), Value(0.0), Value(function(w1862, "", 1, {Value(reinterpret_cast<uint64_t>(q2_18206), 0), steel_18205, s2_18203, R4_18204}, 2)), Value((({ Value t30521 = q2_18206->v; (num(t30521) * num(G.TAU30_1808)); }) / 9.0))}; invoke(t30519, NM(457), SITE(20009), t30520, uint32_t(4)); }); });
} }
(void)({ const Value t30522 = p_18202; ({ const Value t30523[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t30524 = p_18202; ({ const Value t30525[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1752)}), listed({Value(1.0), TX(1749)})}; invoke(t30524, NM(265), SITE(20010), t30525, uint32_t(6)); }); })}; invoke(t30522, NM(142), SITE(20011), t30523, uint32_t(4)); }); });
(void)({ const Value t30526 = p_18202; ({ const Value t30527[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1753), Value(0.013)}; invoke(t30526, NM(142), SITE(20012), t30527, uint32_t(6)); }); });
{ Box* n3_18215 = box(Value(0.0));
for (bool t30528 = false;; t30528 = true) { if (t30528) { n3_18215 = box(n3_18215->v); (n3_18215->v = Value((num(n3_18215->v) + 1.0)));
 } if (!less(n3_18215->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_18215->v), 9.0) > 3.0) || less(n3_18215->v, Value(9.0), 1))) {
(void)({ const Value t30529 = p_18202; ({ const Value t30530[] = {({ const Value t30532 = ({ const Value t30531[] = {Value(0.011)}; call(G.hex2_1816, undefined, t30531, uint32_t(1)); }); ({ const Value t30533[] = {Value(function(w1863, "", 1, {Value(reinterpret_cast<uint64_t>(n3_18215), 0)}, 2))}; invoke(t30532, NM(16), SITE(20013), t30533, uint32_t(1)); }); }), TX(1754), G.INK5_1809, Value(0.002)}; invoke(t30529, NM(253), SITE(20014), t30530, uint32_t(4)); }); });
}
} }
(void)({ const Value t30534[] = {p_18202, ({ const Value t30535 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t30536[] = {Value(function(w1864, "", 1, {}, 2))}; invoke(t30535, NM(16), SITE(20015), t30536, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1817, undefined, t30534, uint32_t(3)); });
(void)({ const Value t30537 = p_18202; ({ const Value t30538[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t30539 = p_18202; ({ const Value t30540[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1755)}), listed({Value(1.0), TX(1756)})}; invoke(t30539, NM(265), SITE(20016), t30540, uint32_t(6)); }); })}; invoke(t30537, NM(142), SITE(20017), t30538, uint32_t(4)); }); });
{ double n3_18220 = 0.0;
for (; (n3_18220 < 12.0); (n3_18220 = (n3_18220 + 1.0))) {
{
double a2_18221 = ({ Value t30542 = call(R4_18204, undefined, nullptr, uint32_t(0)); (num(t30542) * num(G.TAU30_1808)); });
(void)({ const Value t30543 = p_18202; ({ const Value t30544[] = {listed({listed({Value((std::cos(a2_18221) * 0.165)), Value((std::sin(a2_18221) * 0.165))}), listed({Value((std::cos((a2_18221 + 0.1)) * (0.18 + (num(call(R4_18204, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_18221 + 0.1)) * (0.18 + (num(call(R4_18204, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1757), Value(0.003)}; invoke(t30543, NM(203), SITE(20018), t30544, uint32_t(3)); }); });
}
} }
(void)({ const Value t30545 = p_18202; ({ const Value t30546[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1758), Value(0.0), Value(0.01)}; invoke(t30545, NM(157), SITE(20019), t30546, uint32_t(7)); }); });
(void)({ const Value t30547 = p_18202; ({ const Value t30548[] = {TX(1759), Value(0.0), TX(1758), Value(0.009)}; invoke(t30547, NM(247), SITE(20020), t30548, uint32_t(4)); }); });
if ((({ Value t30549 = get(p_18202, NM(163), SITE(20021)); (num(t30549) * num(get(G.Pen2_1744, NM(138), SITE(20022)))); }) > 190.0)) {
(void)({ const Value t30550 = p_18202; ({ const Value t30551[] = {TX(1760), Value(0.0), Value((-0.124)), Value(0.04), TX(1761), TX(11), Value(600.0)}; invoke(t30550, NM(152), SITE(20023), t30551, uint32_t(7)); }); });
}
(void)({ const Value t30552 = p_18202; ({ const Value t30553[] = {Value(0.0), Value(0.0), Value(function(w1865, "", 1, {}, 2)), Value((-0.3))}; invoke(t30552, NM(457), SITE(20024), t30553, uint32_t(4)); }); });
if (!equal(get(s2_18203, NM(1310), SITE(20025)), Value(0.0))) {
{
(void)({ const Value t30554 = p_18202; ({ const Value t30555[] = {Value(0.3), Value((-0.42)), Value(function(w1866, "", 1, {}, 2)), Value((-0.35))}; invoke(t30554, NM(457), SITE(20026), t30555, uint32_t(4)); }); });
(void)({ const Value t30556 = p_18202; ({ const Value t30557[] = {Value((-0.235)), Value((-0.5)), Value(function(w1867, "", 1, {}, 2)), Value(0.5)}; invoke(t30556, NM(457), SITE(20027), t30557, uint32_t(4)); }); });
(void)({ const Value t30558 = p_18202; ({ const Value t30559[] = {Value(0.13), Value((-0.6)), Value(function(w1868, "", 1, {}, 2)), Value((-0.3))}; invoke(t30558, NM(457), SITE(20028), t30559, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1861(const Call& c) { (void)c;  return Value(f1861(c[0], c[1])); }
// lean_ 59045
double f2109(double X_20348, Value i_20349, Value way4_20350, Value R4_20289, Box* land2_19773, double n3_20279, Box* f3_19776, double i0_20282, double dx_20281, Value z_20280, Value z2_20296, Value R22_20298, double dx2_20297, Value world_19757) { Globals& G = *now_; 
double a3_20351 = ((({ Value t35398 = ({ Value t35394 = get(R4_20289, NM(202), SITE(22864)); element(t35394, ({ const Value t35392 = land2_19773->v; ({ const Value t35393[] = {Value(n3_20279), f3_19776->v, add(add(Value(i0_20282), i_20349), Value(1.0))}; invoke(t35392, NM(1414), SITE(22865), t35393, uint32_t(3)); }); })); }); (num(t35398) - num(({ Value t35397 = get(R4_20289, NM(202), SITE(22866)); element(t35397, ({ const Value t35395 = land2_19773->v; ({ const Value t35396[] = {Value(n3_20279), f3_19776->v, Value((num(add(Value(i0_20282), i_20349)) - 1.0))}; invoke(t35395, NM(1414), SITE(22867), t35396, uint32_t(3)); }); })); }))); }) / (2.0 * dx_20281)) * num(way4_20350)); double t_20352 = ({ double t35405 = Jmax(0.0, ({ double t35403 = ({ Value t35402 = ({ Value t35401 = get(R4_20289, NM(202), SITE(22868)); element(t35401, ({ const Value t35399 = land2_19773->v; ({ const Value t35400[] = {Value(n3_20279), f3_19776->v, add(Value(i0_20282), i_20349)}; invoke(t35399, NM(1414), SITE(22869), t35400, uint32_t(3)); }); })); }); (num(t35402) - num(f2106(X_20348, R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757))); }); (t35403 / Jmax(4.0, (num(z_20280) - num(z2_20296)))); })); (t35405 * (1.0 + (0.9 * num(({ const Value t35404[] = {Value((num(z_20280) - num(z2_20296))), Value(12.0), Value(55.0)}; call(G.ease_258, undefined, t35404, uint32_t(3)); }))))); });
return ((a3_20351 < 0.0) ? 0.0 : Jhypot(a3_20351, t_20352));
}
// animal 60781
Value f2241(Value k2_21356, Value X_21357, Value z_21358, Value o_21359, Box* note2_19860, Box* c2_19755, Box* PX_19791, Value box10_19756, Box* right_19790, Box* f3_19776, Box* dz_19768, Box* PY_19792, Value world_19757, Box* land2_19773, Box* tone3_19855, Box* L3_19812, Box* airy2_19853, Box* time_19770, Box* line8_19851, Box* WX_19813, Box* here3_19783, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* white2_19806, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
if (truthy(note2_19860->v)) {
return ({ ({ const Value t38061 = note2_19860->v; ({ const Value t38062[] = {listed({k2_21356, X_21357, z_21358, o_21359, get(c2_19755->v, NM(30), SITE(24365))})}; invoke(t38061, NM(2), SITE(24366), t38062, uint32_t(1)); }); }); undefined; });
}
Value x_21360 = f2357(X_21357, z_21358, carX_19786, s2_19778, f3_19776, dz_19768);
if ((less(x_21360, Value((num(get(box10_19756, NM(7), SITE(24367))) - 40.0)), 0) || less(x_21360, add(right_19790->v, Value(40.0)), 1))) {
return undefined;
}
double m3_21361 = ({ double t38063 = (num(f3_19776->v) / num(add(z_21358, dz_19768->v))); (t38063 * num(get(G.FINE_1082, NM(264), SITE(24368)))); }); Value y_21362 = ({ const Value t38069 = get(o_21359, NM(8), SITE(24369)); !t38069.none() ? t38069 : Value(({ double t38068 = f2358((less(z_21358, Value(52.0), 0) ? ({ const Value t38064 = world_19757; ({ const Value t38065[] = {X_21357}; invoke(t38064, NM(42), SITE(24370), t38065, uint32_t(1)); }); }) : ({ const Value t38066 = land2_19773->v; ({ const Value t38067[] = {X_21357, z_21358}; invoke(t38066, NM(54), SITE(24371), t38067, uint32_t(2)); }); })), z_21358, yh_19788, H0_19785, f3_19776, dz_19768); (t38068 + (less(z_21358, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_21363 = Value(function(w2242, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21358, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); double far7_21364 = f2376(z_21358, st4_19758, here3_19783); Value B14_21365 = ({ const Value t38073 = ({ Value t38071; t38071 = ({ const Value t38072 = get(get(world_19757, NM(79), SITE(24372)), NM(1057), SITE(24373)); if (t38072.none()) goto L38070; element(t38072, k2_21356); }); L38070: t38071; }); truthy(t38073) ? t38073 : element(G.BEASTS_1171, k2_21356); });
if (less(get(L3_19812->v, NM(291), SITE(24374)), Value(0.05), 1)) {
{
(void)({ Value t38076 = c2_19755->v; ({ const Value t38075 = ({ const Value t38074[] = {G.BLACK7_1954, Value((0.28 * num(get(L3_19812->v, NM(291), SITE(24375)))))}; call(G.css2_1875, undefined, t38074, uint32_t(2)); }); set(t38076, NM(27), t38075, SITE(24376)); t38075; }); });
(void)({ const Value t38077 = c2_19755->v; invoke(t38077, NM(179), SITE(24377), nullptr, uint32_t(0)); });
(void)({ const Value t38078 = c2_19755->v; ({ const Value t38079[] = {x_21360, y_21362, Value((({ Value t38082 = ({ const Value t38080 = get(B14_21365, NM(325), SITE(24378)); truthy(t38080) ? t38080 : Value((less(get(B14_21365, NM(454), SITE(24379)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t38082) * num(({ const Value t38081 = get(o_21359, NM(163), SITE(24380)); truthy(t38081) ? t38081 : Value(1.0); }))); }) * m3_21361)), Value(Jmax(0.9, (0.09 * m3_21361))), Value(0.0), Value(0.0), Value(G.TAU34_1938)}; invoke(t38078, NM(180), SITE(24381), t38079, uint32_t(7)); }); });
(void)({ const Value t38083 = c2_19755->v; invoke(t38083, NM(181), SITE(24382), nullptr, uint32_t(0)); });
}
}
Value g_21366 = (less(z_21358, Value(52.0), 0) ? Value(0.0) : ({ const Value t38084[] = {Value((({ Value t38089 = ({ const Value t38085 = land2_19773->v; ({ const Value t38086[] = {add(X_21357, Value(1.5)), z_21358}; invoke(t38085, NM(54), SITE(24383), t38086, uint32_t(2)); }); }); (num(t38089) - num(({ const Value t38087 = land2_19773->v; ({ const Value t38088[] = {Value((num(X_21357) - 1.5)), z_21358}; invoke(t38087, NM(54), SITE(24384), t38088, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_255, undefined, t38084, uint32_t(3)); }));
if (truthy(get(B14_21365, NM(333), SITE(24385)))) {
return ({ const Value t38090 = B14_21365; ({ const Value t38091[] = {c2_19755->v, x_21360, y_21362, Value(m3_21361), ({ Obj* t38092 = object(6); copyInto(t38092, o_21359); t38092->put(NM(153), time_19770->v); t38092->put(NM(189), Value((std::atan(num(g_21366)) * 0.5))); t38092->put(NM(312), Value(function(w2243, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21358, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2))); t38092->put(NM(49), ({ const Value t38093[] = {line8_19851->v, Value(((0.6 - (0.1 * num(get(L3_19812->v, NM(292), SITE(24386))))) * (1.0 - far7_21364)))}; call(G.css2_1875, undefined, t38093, uint32_t(2)); })); t38092->put(NM(4), Value(0.75)); Value{t38092}; })}; invoke(t38090, NM(333), SITE(24387), t38091, uint32_t(5)); }); });
}
(void)({ Value t38102 = c2_19755->v; f800(t38102, k2_21356, x_21360, y_21362, Value(m3_21361), ({ Obj* t38094 = object(13); copyInto(t38094, o_21359); t38094->put(NM(153), time_19770->v); t38094->put(NM(317), (({ Value t38095 = get(o_21359, NM(50), SITE(24388)); !equal(t38095, ({ 0.0; undefined; })); }) ? dim15_21363 : ({ 0.0; undefined; }))); t38094->put(NM(296), dim15_21363); t38094->put(NM(189), Value((std::atan(num(g_21366)) * 0.8))); t38094->put(NM(181), f2242(get(o_21359, NM(193), SITE(24389)), undefined, tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38094->put(NM(340), f2242(get(o_21359, NM(193), SITE(24390)), Value(0.35), tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38094->put(NM(800), ({ const Value t38096 = get(o_21359, NM(800), SITE(24391)); !truthy(t38096) ? t38096 : f2242(get(o_21359, NM(800), SITE(24392)), undefined, tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); })); t38094->put(NM(584), ({ const Value t38097 = get(o_21359, NM(584), SITE(24393)); !truthy(t38097) ? t38097 : f2242(get(o_21359, NM(584), SITE(24394)), undefined, tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); })); t38094->put(NM(827), ({ const Value t38098 = get(o_21359, NM(827), SITE(24395)); !truthy(t38098) ? t38098 : f2242(TX(1441), undefined, tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); })); t38094->put(NM(829), f2242(({ const Value t38099 = get(o_21359, NM(829), SITE(24396)); truthy(t38099) ? t38099 : TX(568); }), undefined, tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38094->put(NM(49), ({ const Value t38100[] = {({ const Value t38101[] = {line8_19851->v, f2244(get(o_21359, NM(193), SITE(24397)), L3_19812), Value(0.35)}; call(G.mixc2_1876, undefined, t38101, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_19812->v, NM(292), SITE(24398))))) * (1.0 - far7_21364)))}; call(G.css2_1875, undefined, t38100, uint32_t(2)); })); t38094->put(NM(4), Value(0.75)); Value{t38094}; })); });
if (truthy(({ const Value t38103 = WX_19813->v; !truthy(t38103) ? t38103 : Value(less(get(here3_19783->v, NM(134), SITE(24399)), Value(3.0), 0)); }))) {
(void)({ const Value t38104 = WX_19813->v; ({ const Value t38105[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), x_21360, y_21362, Value(m3_21361), ({ const Value t38106 = get(o_21359, NM(144), SITE(24400)); truthy(t38106) ? t38106 : Value(1.0); }), X_21357, B14_21365}; invoke(t38104, NM(836), SITE(24401), t38105, uint32_t(7)); }); });
}
return undefined;
}
Value w2241(const Call& c) { (void)c; Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19756 = c.fn->held_()[3]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19757 = c.fn->held_()[8]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19758 = c.fn->held_()[21]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2241(c[0], c[1], c[2], c[3], note2_19860, c2_19755, PX_19791, box10_19756, right_19790, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, airy2_19853, time_19770, line8_19851, WX_19813, here3_19783, carX_19786, s2_19778, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); }
// base10 61364
double f2294(Value X_21643, Value world_19757, Value a2_21615) { 
return ({ double t38906 = Jround(num(({ const Value t38904 = world_19757; ({ const Value t38905[] = {a2_21615}; invoke(t38904, NM(42), SITE(24844), t38905, uint32_t(1)); }); }))); (t38906 + (0.05 * (num(X_21643) - num(a2_21615)))); });
}
// function 61937
Value w2337(const Call& c) { (void)c;   const Value st4_19758 = c.fn->held_()[0]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_20018 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_20017 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_20006 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_20019 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_20022 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t39694 = st4_19758; ({ const Value t39695[] = {c2_19755->v, myX_20018->v, carY_20017->v, me_20006->v, pitch_20019->v, mine5_20022->v}; invoke(t39694, NM(970), SITE(25357), t39695, uint32_t(6)); }); });
}
// verge5 62004
Value f2340(Value R02_21970, Value world_19757, Value V4_19894, Box* X02_19890, double dX_19889, double M7_19892, Value bridges_19900, Box* tunnels_19901, Box* near13_19899, Box* smear_19856, Box* RG_19769, Box* stop2_19903, Box* s2_19778, Value off3_19766, Box* bare6_19803, Box* frost_19845, Box* L3_19812, Box* dry6_19846, Box* now4_19837, Box* ground5_19848, Box* carX_19786, Value box10_19756, Box* dz_19768, Box* f3_19776, Box* right_19790, Box* bot_19789, Box* yh_19788, Box* PY_19792, Box* c2_19755, Box* PX_19791, Value N__19896, Value edge5_19977, Value back5_19978, Value P15_19893, Box* line8_19851, Box* eye4_19784, Box* time_19770, Box* here3_19783, Box* pale2_19850, Box* white2_19806, Box* autumn2_19802, Box* rock3_19849, Box* LEAFS2_19840, Box* stations_19902, Box* doy_19801, Box* snowy7_19844, Box* H0_19785, Box* tone3_19855, Box* airy2_19853, Value st4_19758, Value rested_19960, Box* X12_19891, Box* glare2_19829, Box* land2_19773, Box* sunEl_19795, Box* rests_19759, Box* SOFT9_19815, Box* herd_19970, Box* dust2_19971, Box* veh_20012, Box* turn6_19772, Box* blinkOn_19972, Box* folk3_19966, Box* looks_19965, Box* v_19765, Box* stroll2_19967, Box* keep4_19866, Box* big3_19859, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* vel_19764, Box* k_19775, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* ride6_20010, Box* lives_19962, Box* animal_19968, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862, Box* WX_19813, Box* note2_19860, Box* gone__19771, Box* mo_19762, Box* need3_19820, Box* facing_19799, Box* w_19760) { Globals& G = *now_; 
Value q2_21972 = ({ const Value t39740[] = {Value(((num(smear_19856->v) - 0.35) / 1.1))}; call(G.clamp4_255, undefined, t39740, uint32_t(1)); }); Value RR_21973 = element(RG_19769->v, R02_21970); bool town2_21974 = (!!truthy(get(RR_21973, NM(129), SITE(25385))) && !truthy(get(RR_21973, NM(473), SITE(25386)))); Value open__21975 = (truthy(({ const bool t39741 = town2_21974; !t39741 ? Value(t39741) : stop2_19903->v; })) ? add(get(G.STOP_811, NM(130), SITE(25387)), Value(40.0)) : Value(0.0)); bool dryland_21977 = !!truthy(get(RR_21973, NM(508), SITE(25388))); bool stony_21978 = ((!!truthy(get(RR_21973, NM(1459), SITE(25389))) || dryland_21977) || !!truthy(get(RR_21973, NM(1445), SITE(25390)))); double zA_21979 = ((num(f2402(s2_19778->v, world_19757)) - 0.9) - num(off3_19766)); double summer3_21980 = (1.0 - num(bare6_19803->v)); bool mow_21981 = ((equal(get(get(world_19757, NM(79), SITE(25391)), NM(50), SITE(25392)), TX(43)) || equal(get(get(world_19757, NM(79), SITE(25393)), NM(50), SITE(25394)), TX(36))) && !stony_21978);
Value leaf4_21982 = f2374(f2369(({ const Value t39742 = L3_19812->v; ({ const Value t39743[] = {f2375(({ const Value t39744 = f2370(get(RR_21973, NM(1443), SITE(25395)), doy_19801); truthy(t39744) ? t39744 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19757, bare6_19803, doy_19801, here3_19783)}; invoke(t39742, NM(296), SITE(25396), t39743, uint32_t(1)); }); }), L3_19812), undefined, snowy7_19844, white2_19806); Value lo_21983 = ({ const Value t39745[] = {leaf4_21982, ground5_19848->v, Value(0.35)}; call(G.mixc2_1876, undefined, t39745, uint32_t(3)); }); Value blade_21984 = Value(array());
if (town2_21974) {
{
if (truthy(open__21975)) {
{
Value zt_22011 = add(f2402(s2_19778->v, world_19757), Value(1.0)); double zl_22012 = (Jmax(3.0, ({ double t39746 = (4.6 * num(f3_19776->v)); (t39746 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); })) - num(dz_19768->v)); double y_22013 = (f2358(({ const Value t39747 = world_19757; ({ const Value t39748[] = {s2_19778->v}; invoke(t39747, NM(42), SITE(25397), t39748, uint32_t(1)); }); }), zt_22011, yh_19788, H0_19785, f3_19776, dz_19768) - 30.0);
(void)({ const Value t39749 = c2_19755->v; invoke(t39749, NM(35), SITE(25398), nullptr, uint32_t(0)); });
(void)({ const Value t39750 = c2_19755->v; invoke(t39750, NM(179), SITE(25399), nullptr, uint32_t(0)); });
if ((({ Value t39751 = f2357(Value((num(get(stop2_19903->v, NM(78), SITE(25400))) - num(open__21975))), zt_22011, carX_19786, s2_19778, f3_19776, dz_19768); less(t39751, get(box10_19756, NM(7), SITE(25401)), 1); }) || ({ Value t39752 = f2357(Value((num(get(stop2_19903->v, NM(78), SITE(25402))) - num(open__21975))), Value(zl_22012), carX_19786, s2_19778, f3_19776, dz_19768); less(t39752, get(box10_19756, NM(7), SITE(25403)), 1); }))) {
(void)f2344(Value((num(get(stop2_19903->v, NM(78), SITE(25404))) - num(open__21975))), (-1.0), c2_19755, box10_19756, right_19790, y_22013, PX_19791, zt_22011, PY_19792, world_19757, zl_22012, bot_19789, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
if ((less(f2357(add(get(stop2_19903->v, NM(78), SITE(25405)), open__21975), zt_22011, carX_19786, s2_19778, f3_19776, dz_19768), right_19790->v, 0) || less(f2357(add(get(stop2_19903->v, NM(78), SITE(25406)), open__21975), Value(zl_22012), carX_19786, s2_19778, f3_19776, dz_19768), right_19790->v, 0))) {
(void)f2344(add(get(stop2_19903->v, NM(78), SITE(25407)), open__21975), 1.0, c2_19755, box10_19756, right_19790, y_22013, PX_19791, zt_22011, PY_19792, world_19757, zl_22012, bot_19789, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
(void)({ const Value t39753 = c2_19755->v; invoke(t39753, NM(316), SITE(25408), nullptr, uint32_t(0)); });
}
}
Value E2_22001 = ({ const Value t39755 = G.drawRoad_6652; Value t39754 = get(t39755, NM(1499), SITE(25409)); if (!truthy(t39754)) { t39754 = ({ const Value t39756[] = {Value(400.0)}; construct(global(NM(539), SITE(25411)), t39756, uint32_t(1)); }); set(t39755, NM(1499), t39754, SITE(25410)); } t39754; }); Value E3_22002 = ({ const Value t39758 = G.drawRoad_6652; Value t39757 = get(t39758, NM(1500), SITE(25412)); if (!truthy(t39757)) { t39757 = ({ const Value t39759[] = {Value(400.0)}; construct(global(NM(539), SITE(25414)), t39759, uint32_t(1)); }); set(t39758, NM(1500), t39757, SITE(25413)); } t39757; }); double z2_22003 = (zA_21979 + 0.3); double zb_22004 = (Jmax(3.0, ({ double t39760 = (4.6 * num(f3_19776->v)); (t39760 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); })) - num(dz_19768->v)); Value own__22005 = f2370(({ const Value t39761 = get(RR_21973, NM(1451), SITE(25415)); !t39761.none() ? t39761 : get(get(world_19757, NM(79), SITE(25416)), NM(1451), SITE(25417)); }), doy_19801); Value floor__22006 = (truthy(({ const Value t39762 = global(NM(174), SITE(25418)); ({ const Value t39763[] = {own__22005}; invoke(t39762, NM(1501), SITE(25419), t39763, uint32_t(1)); }); })) ? own__22005 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_22007 = (({ Value t39768 = ({ const Value t39764 = global(NM(14), SITE(25420)); ({ Arr* t39765 = array(1); spread(t39765, floor__22006); const Value t39765r = invoke(t39764, NM(250), SITE(25421), t39765->a, uint32_t(t39765->n)); keep(t39765); t39765r; }); }); (num(t39768) - num(({ const Value t39766 = global(NM(14), SITE(25422)); ({ Arr* t39767 = array(1); spread(t39767, floor__22006); const Value t39767r = invoke(t39766, NM(251), SITE(25423), t39767->a, uint32_t(t39767->n)); keep(t39767); t39767r; }); }))); }) < 34.0);
{ double i_22017 = 0.0;
for (; (i_22017 <= M7_19892); (i_22017 = (i_22017 + 1.0))) {
{
(void)({ double t39771 = i_22017; ({ const double t39770 = (num(element(N__19896, i_22017)) - 0.6); put(E2_22001, Value(t39771), Value(t39770)); t39770; }); });
(void)({ double t39773 = i_22017; ({ const double t39772 = (num(element(N__19896, i_22017)) - 1.1); put(E3_22002, Value(t39773), Value(t39772)); t39772; }); });
}
} }
(void)({ const Value t39774 = c2_19755->v; invoke(t39774, NM(179), SITE(25424), nullptr, uint32_t(0)); });
(void)f2441(E2_22001, Value(0.12), M7_19892, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)f2442(E3_22002, undefined, M7_19892, c2_19755, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)({ const Value t39775 = c2_19755->v; invoke(t39775, NM(184), SITE(25425), nullptr, uint32_t(0)); });
(void)({ Value t39780 = c2_19755->v; ({ const Value t39779 = ({ const Value t39776[] = {({ const Value t39777 = L3_19812->v; ({ const Value t39778[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t39777, NM(296), SITE(25426), t39778, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t39776, uint32_t(1)); }); set(t39780, NM(27), t39779, SITE(25427)); t39779; }); });
(void)({ const Value t39781 = c2_19755->v; invoke(t39781, NM(181), SITE(25428), nullptr, uint32_t(0)); });
(void)({ const Value t39782 = c2_19755->v; invoke(t39782, NM(179), SITE(25429), nullptr, uint32_t(0)); });
(void)f2441(E3_22002, Value(0.12), M7_19892, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
{ double i_22018 = M7_19892;
for (; (i_22018 >= 0.0); (i_22018 = (i_22018 - 1.0))) {
(void)({ const Value t39784 = c2_19755->v; ({ const Value t39785[] = {f2357(add(X02_19890->v, Value((i_22018 * dX_19889))), Value(zb_22004), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(element(P15_19893, i_22018), Value(0.12)), Value(zb_22004), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t39784, NM(185), SITE(25430), t39785, uint32_t(2)); }); });
} }
(void)({ const Value t39786 = c2_19755->v; invoke(t39786, NM(184), SITE(25431), nullptr, uint32_t(0)); });
(void)({ Value t39793 = c2_19755->v; ({ const Value t39792 = ({ const Value t39787[] = {f2374(({ const Value t39788 = L3_19812->v; ({ const Value t39789[] = {({ const Value t39790 = floor__22006; ({ const Value t39791[] = {Value(function(w2345, "", 1, {}, 2))}; invoke(t39790, NM(16), SITE(25432), t39791, uint32_t(1)); }); })}; invoke(t39788, NM(296), SITE(25433), t39789, uint32_t(1)); }); }), Value(0.6), snowy7_19844, white2_19806)}; call(G.css2_1875, undefined, t39787, uint32_t(1)); }); set(t39793, NM(27), t39792, SITE(25434)); t39792; }); });
(void)({ const Value t39794 = c2_19755->v; invoke(t39794, NM(181), SITE(25435), nullptr, uint32_t(0)); });
const Value t39795 = listOf(f2343(z2_22003, s2_19778, carX_19786, box10_19756, dz_19768, f3_19776, right_19790)); Value a3_22008 = element(t39795, 0.0); Value b2_22009 = element(t39795, 1.0);
double j_22010 = (1.0 - num(({ const Value t39796[] = {Value(((num(smear_19856->v) - 0.3) / 0.3))}; call(G.clamp4_255, undefined, t39796, uint32_t(1)); })));
if (slabs2_22007) {
{
(void)({ const Value t39797 = c2_19755->v; invoke(t39797, NM(179), SITE(25436), nullptr, uint32_t(0)); });
{ double e_22020 = 1.0;
for (; (e_22020 < 6.0); (e_22020 = (e_22020 + 1.0))) {
{
double zl_22021 = ((z2_22003 - 0.5) - (e_22020 * 1.5));
if ((zl_22021 < zb_22004)) {
break;
}
{ double i_22022 = 0.0;
for (; (i_22022 <= M7_19892); (i_22022 = (i_22022 + 1.0))) {
(void)({ const Value t39800 = c2_19755->v; const Value t39801 = element(t39800, (truthy(i_22022) ? TX(116) : TX(117))); ({ const Value t39802[] = {f2357(add(X02_19890->v, Value((i_22022 * dX_19889))), Value(zl_22021), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(element(P15_19893, i_22022), Value(0.12)), Value(zl_22021), yh_19788, H0_19785, f3_19776, dz_19768))}; call(t39801, t39800, t39802, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t39806 = c2_19755->v; ({ const Value t39805 = ({ const Value t39803[] = {({ const Value t39804[] = {line8_19851->v, G.BLACK7_1954, Value(0.4)}; call(G.mixc2_1876, undefined, t39804, uint32_t(3)); }), Value(0.3)}; call(G.css2_1875, undefined, t39803, uint32_t(2)); }); set(t39806, NM(178), t39805, SITE(25437)); t39805; }); });
(void)({ const double t39807 = 0.8; set(c2_19755->v, NM(182), Value(t39807), SITE(25438)); t39807; });
(void)({ const Value t39808 = c2_19755->v; invoke(t39808, NM(183), SITE(25439), nullptr, uint32_t(0)); });
}
}
if ((slabs2_22007 && (j_22010 > 0.05))) {
{
double to_22023 = Jmax(zb_22004, (z2_22003 - 8.0));
(void)({ const Value t39809 = c2_19755->v; invoke(t39809, NM(179), SITE(25440), nullptr, uint32_t(0)); });
{ double X_22024 = (std::floor((num(a3_22008) / 1.5)) * 1.5);
for (; less(Value(X_22024), b2_22009, 0); (void)(X_22024 = (X_22024 + 1.5))) {
{
(void)({ const Value t39811 = c2_19755->v; ({ const Value t39812[] = {f2357(Value(X_22024), Value((z2_22003 - 0.5)), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(({ const Value t39813 = world_19757; ({ const Value t39814[] = {Value(X_22024)}; invoke(t39813, NM(42), SITE(25441), t39814, uint32_t(1)); }); }), Value(0.12)), Value((z2_22003 - 0.5)), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t39811, NM(186), SITE(25442), t39812, uint32_t(2)); }); });
(void)({ const Value t39815 = c2_19755->v; ({ const Value t39816[] = {f2357(Value(X_22024), Value(to_22023), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(({ const Value t39817 = world_19757; ({ const Value t39818[] = {Value(X_22024)}; invoke(t39817, NM(42), SITE(25443), t39818, uint32_t(1)); }); }), Value(0.12)), Value(to_22023), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t39815, NM(185), SITE(25444), t39816, uint32_t(2)); }); });
}
} }
(void)({ Value t39822 = c2_19755->v; ({ const Value t39821 = ({ const Value t39819[] = {({ const Value t39820[] = {line8_19851->v, G.BLACK7_1954, Value(0.4)}; call(G.mixc2_1876, undefined, t39820, uint32_t(3)); }), Value((0.45 * j_22010))}; call(G.css2_1875, undefined, t39819, uint32_t(2)); }); set(t39822, NM(178), t39821, SITE(25445)); t39821; }); });
(void)({ const double t39823 = 0.8; set(c2_19755->v, NM(182), Value(t39823), SITE(25446)); t39823; });
(void)({ const Value t39824 = c2_19755->v; invoke(t39824, NM(183), SITE(25447), nullptr, uint32_t(0)); });
}
}
if (truthy(open__21975)) {
(void)({ const Value t39825 = c2_19755->v; invoke(t39825, NM(40), SITE(25448), nullptr, uint32_t(0)); });
}
}
}
if (town2_21974) {
(void)({ double t39828 = (num(f2402(s2_19778->v, world_19757)) - 0.1); double t39829 = ({ double t39827 = (7.0 - num(dz_19768->v)); Jmax(t39827, (({ double t39826 = (4.6 * num(f3_19776->v)); (t39826 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); }) - num(dz_19768->v))); }); Value t39830 = get(world_19757, NM(42), SITE(25449)); f2129(Value(t39828), Value(t39829), t39830, get(world_19757, NM(42), SITE(25450)), near13_19899, box10_19756, right_19790, c2_19755, tone3_19855, line8_19851, L3_19812, airy2_19853, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, frost_19845, snowy7_19844, white2_19806, ground5_19848, st4_19758, here3_19783); });
}
if (town2_21974) {
(void)f2338(rested_19960, X02_19890, X12_19891, near13_19899, f3_19776, dz_19768, smear_19856, PX_19791, PY_19792, world_19757, L3_19812, line8_19851, c2_19755, box10_19756, glare2_19829, land2_19773, white2_19806, here3_19783, bare6_19803, autumn2_19802, sunEl_19795, doy_19801, rests_19759, airy2_19853, tone3_19855, SOFT9_19815, herd_19970, time_19770, dust2_19971, veh_20012, turn6_19772, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, carX_19786, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, right_19790, vel_19764, k_19775, bot_19789, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, thick_19831, win3_19834, hour_19830, dew_19858, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, ride6_20010, lives_19962, animal_19968, headlamp_20014, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
double z0_21986 = zA_21979; double zMin_21987 = Jmax(8.5, (({ double t39831 = (num(eye4_19784->v) * num(f3_19776->v)); (t39831 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); }) - 1.0));
if (truthy(({ const bool t39832 = !town2_21974; t39832 ? Value(t39832) : open__21975; }))) {
{ double e_22026 = 0.0;
for (; (e_22026 < 12.0); (e_22026 = (e_22026 + 1.0))) {
{
double z2_22027 = f2346(e_22026, z0_21986); double m4_22028 = (num(f3_19776->v) / num(add(Value(z2_22027), dz_19768->v))); const Value t39834 = listOf(f2343(z2_22027, s2_19778, carX_19786, box10_19756, dz_19768, f3_19776, right_19790)); Value a3_22029 = element(t39834, 0.0); Value b2_22030 = element(t39834, 1.0);
if ((less(add(Value(z2_22027), dz_19768->v), Value(zMin_21987), 0) || (less(add(Value(z2_22027), dz_19768->v), Value(19.0), 0) && less(dz_19768->v, Value(0.0), 1)))) {
continue;
}
double gap3_22031 = ((dryland_21977 ? 2.2 : (stony_21978 ? 1.0 : 0.62)) * ((e_22026 > 4.0) ? 0.82 : 1.0)); double i0_22032 = std::floor((num(a3_22029) / gap3_22031)); double i1_22033 = std::ceil((num(b2_22030) / gap3_22031));
if ((less(q2_21972, Value(0.97), 0) && !truthy(get(RR_21973, NM(1445), SITE(25451))))) {
{
for (Walk t39835(listed({Value(0.0), Value(1.0)})); t39835.next();) { Value two8_22034 = t39835.now();
{
(void)({ const Value t39836 = c2_19755->v; invoke(t39836, NM(179), SITE(25452), nullptr, uint32_t(0)); });
{ double i_22035 = i0_22032;
for (; (i_22035 <= i1_22033); (i_22035 = (i_22035 + 1.0))) {
{
Value r_22036 = ({ const Value t39838[] = {get(world_19757, NM(136), SITE(25453)), Value((700.0 + e_22026)), Value(i_22035)}; call(G.hash_259, undefined, t39838, uint32_t(3)); }); double some2_22037 = (dryland_21977 ? 0.5 : (stony_21978 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t39839[] = {get(world_19757, NM(136), SITE(25454)), Value((704.0 + e_22026)), Value(i_22035)}; call(G.hash_259, undefined, t39839, uint32_t(3)); }), Value(0.5), 0))), two8_22034) || less(r_22036, Value(some2_22037), 1)) || ((mow_21981 && (e_22026 > 2.0)) && less(({ const Value t39840[] = {get(world_19757, NM(136), SITE(25455)), Value((708.0 + e_22026)), Value(i_22035)}; call(G.hash_259, undefined, t39840, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_22038 = (({ double t39841 = i_22035; (t39841 + (num(r_22036) / some2_22037)); }) * gap3_22031);
if (f2341(X_22038, z2_22027, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903)) {
continue;
}
double zi_22039 = ((e_22026 > 2.0) ? (z2_22027 * (1.0 - (0.11 * num(({ const Value t39842[] = {get(world_19757, NM(136), SITE(25456)), Value(703.0), Value(i_22035)}; call(G.hash_259, undefined, t39842, uint32_t(3)); }))))) : z2_22027); Value x_22040 = f2357(Value(X_22038), Value(zi_22039), carX_19786, s2_19778, f3_19776, dz_19768); double y_22041 = (f2358(({ const Value t39843 = world_19757; ({ const Value t39844[] = {Value(X_22038)}; invoke(t39843, NM(42), SITE(25457), t39844, uint32_t(1)); }); }), Value(zi_22039), yh_19788, H0_19785, f3_19776, dz_19768) + 1.5); double t_22042 = (((0.12 + (0.34 * Jpow(num(({ const Value t39845[] = {get(world_19757, NM(136), SITE(25458)), Value((706.0 + e_22026)), Value(i_22035)}; call(G.hash_259, undefined, t39845, uint32_t(3)); })), 1.6))) * m4_22028) * (dryland_21977 ? 1.2 : 1.0)); double sway2_22043 = ({ double t39848 = ({ double t39847 = (std::sin(({ double t39846 = (num(time_19770->v) * 1.6); (t39846 + (i_22035 * 0.9)); })) * 0.7); (t39847 - (num(get(here3_19783->v, NM(301), SITE(25459))) * 0.12)); }); (t39848 - (num(q2_21972) * 10.0)); }); double nb_22044 = (3.0 + double(i32((i_22035 * 7.0)) & i32(3.0)));
{ double j_22045 = 0.0;
for (; (j_22045 < nb_22044); (j_22045 = (j_22045 + 1.0))) {
{
Value u_22046 = ({ const Value t39850[] = {Value(i_22035), Value(j_22045), Value(e_22026)}; call(G.hash_259, undefined, t39850, uint32_t(3)); }); Value X13_22047 = add(x_22040, Value(((((num(u_22046) - 0.5) * gap3_22031) * m4_22028) * 0.7))); double T6_22048 = (t_22042 * (0.55 + (0.6 * num(({ const Value t39851[] = {Value(i_22035), Value(j_22045), Value(9.0)}; call(G.hash_259, undefined, t39851, uint32_t(3)); })))));
(void)({ const Value t39852 = c2_19755->v; ({ const Value t39853[] = {X13_22047, Value(y_22041)}; invoke(t39852, NM(186), SITE(25460), t39853, uint32_t(2)); }); });
(void)({ const Value t39854 = c2_19755->v; ({ const Value t39855[] = {X13_22047, Value((y_22041 - (T6_22048 * 0.7))), ({ Value t39856 = add(X13_22047, Value(sway2_22043)); add(t39856, Value(((num(u_22046) - 0.5) * 5.0))); }), Value((y_22041 - T6_22048))}; invoke(t39854, NM(242), SITE(25461), t39855, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t39861 = c2_19755->v; ({ const Value t39860 = ({ const Value t39857[] = {(truthy(two8_22034) ? leaf4_21982 : ({ const Value t39858[] = {leaf4_21982, (truthy(double(i32(e_22026) & i32(1.0))) ? G.BLACK7_1954 : pale2_19850->v), Value((truthy(double(i32(e_22026) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1876, undefined, t39858, uint32_t(3)); })), Value(({ double t39859 = (0.6 + (0.3 * num(get(L3_19812->v, NM(292), SITE(25462))))); (t39859 * (1.0 - num(q2_21972))); }))}; call(G.css2_1875, undefined, t39857, uint32_t(2)); }); set(t39861, NM(178), t39860, SITE(25463)); t39860; }); });
(void)({ const double t39862 = 1.0; set(c2_19755->v, NM(182), Value(t39862), SITE(25464)); t39862; });
(void)({ const Value t39863 = c2_19755->v; invoke(t39863, NM(183), SITE(25465), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_21972, Value(0.03), 1)) {
{
(void)({ const Value t39864 = c2_19755->v; invoke(t39864, NM(179), SITE(25466), nullptr, uint32_t(0)); });
double g2_22049 = (gap3_22031 * 2.2);
{ double i_22050 = std::floor(((num(a3_22029) - num(smear_19856->v)) / g2_22049));
for (; ({ double t39866 = i_22050; (t39866 <= ((num(b2_22030) / g2_22049) + 1.0)); }); (i_22050 = (i_22050 + 1.0))) {
{
Value r_22051 = ({ const Value t39867[] = {get(world_19757, NM(136), SITE(25467)), Value((712.0 + e_22026)), Value(i_22050)}; call(G.hash_259, undefined, t39867, uint32_t(3)); });
if (less(r_22051, Value(0.8), 1)) {
continue;
}
double X_22052 = (({ double t39868 = i_22050; (t39868 + (num(r_22051) / 0.8)); }) * g2_22049);
if (f2341(X_22052, z2_22027, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903)) {
continue;
}
double y_22053 = ({ double t39872 = f2358(({ const Value t39869 = world_19757; ({ const Value t39870[] = {Value(X_22052)}; invoke(t39869, NM(42), SITE(25468), t39870, uint32_t(1)); }); }), Value(z2_22027), yh_19788, H0_19785, f3_19776, dz_19768); (t39872 - ((0.08 + (0.3 * num(({ const Value t39871[] = {get(world_19757, NM(136), SITE(25469)), Value((718.0 + e_22026)), Value(i_22050)}; call(G.hash_259, undefined, t39871, uint32_t(3)); })))) * m4_22028)); }); double W9_22054 = (num(smear_19856->v) * (0.5 + (0.72 * num(({ const Value t39873[] = {get(world_19757, NM(136), SITE(25470)), Value((719.0 + e_22026)), Value(i_22050)}; call(G.hash_259, undefined, t39873, uint32_t(3)); })))));
(void)({ const Value t39874 = c2_19755->v; ({ const Value t39875[] = {f2357(Value((X_22052 - W9_22054)), Value(z2_22027), carX_19786, s2_19778, f3_19776, dz_19768), Value((y_22053 - (({ Value t39880 = ({ const Value t39876 = world_19757; ({ const Value t39877[] = {Value((X_22052 - W9_22054))}; invoke(t39876, NM(42), SITE(25471), t39877, uint32_t(1)); }); }); (num(t39880) - num(({ const Value t39878 = world_19757; ({ const Value t39879[] = {Value(X_22052)}; invoke(t39878, NM(42), SITE(25472), t39879, uint32_t(1)); }); }))); }) * m4_22028)))}; invoke(t39874, NM(186), SITE(25473), t39875, uint32_t(2)); }); });
(void)({ const Value t39881 = c2_19755->v; ({ const Value t39882[] = {f2357(Value((X_22052 + W9_22054)), Value(z2_22027), carX_19786, s2_19778, f3_19776, dz_19768), Value((y_22053 - (({ Value t39887 = ({ const Value t39883 = world_19757; ({ const Value t39884[] = {Value((X_22052 + W9_22054))}; invoke(t39883, NM(42), SITE(25474), t39884, uint32_t(1)); }); }); (num(t39887) - num(({ const Value t39885 = world_19757; ({ const Value t39886[] = {Value(X_22052)}; invoke(t39885, NM(42), SITE(25475), t39886, uint32_t(1)); }); }))); }) * m4_22028)))}; invoke(t39881, NM(185), SITE(25476), t39882, uint32_t(2)); }); });
}
} }
(void)({ Value t39891 = c2_19755->v; ({ const Value t39890 = ({ const Value t39888[] = {(truthy(double(i32(e_22026) & i32(1.0))) ? leaf4_21982 : lo_21983), Value(({ double t39889 = (0.62 * num(q2_21972)); (t39889 * (0.4 + (0.6 * Jmax(num(get(L3_19812->v, NM(292), SITE(25477))), 0.35)))); }))}; call(G.css2_1875, undefined, t39888, uint32_t(2)); }); set(t39891, NM(178), t39890, SITE(25478)); t39890; }); });
(void)({ const double t39892 = 1.5; set(c2_19755->v, NM(182), Value(t39892), SITE(25479)); t39892; });
(void)({ const Value t39893 = c2_19755->v; invoke(t39893, NM(183), SITE(25480), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t39901 = ({ const Value t39900 = ({ const Value t39899 = ({ const Value t39898 = ({ const Value t39897 = ({ const Value t39896 = ({ const Value t39895 = ({ const bool t39894 = !town2_21974; t39894 ? Value(t39894) : open__21975; }); !truthy(t39895) ? t39895 : Value(!dryland_21977); }); !truthy(t39896) ? t39896 : Value(!truthy(get(RR_21973, NM(1445), SITE(25481)))); }); !truthy(t39897) ? t39897 : Value(less(white2_19806->v, Value(0.15), 0)); }); !truthy(t39898) ? t39898 : Value((summer3_21980 > 0.3)); }); !truthy(t39899) ? t39899 : Value(less(autumn2_19802->v, Value(0.7), 0)); }); !truthy(t39900) ? t39900 : Value(less(q2_21972, Value(0.55), 0)); }); !truthy(t39901) ? t39901 : Value(less(get(L3_19812->v, NM(223), SITE(25482)), Value(0.99), 0)); }))) {
{
Value cols2_22055 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_22056 = 0.0;
for (; (e_22056 < 9.0); (e_22056 = (e_22056 + 1.0))) {
{
double z2_22057 = ((e_22056 < 3.0) ? ((zA_21979 - 1.0) - (e_22056 * 2.0)) : (f2346((e_22056 + 2.0), z0_21986) - 0.3));
if (less(add(Value(z2_22057), dz_19768->v), Value(zMin_21987), 0)) {
break;
}
double m4_22058 = (num(f3_19776->v) / num(add(Value(z2_22057), dz_19768->v))); const Value t39903 = listOf(f2343(z2_22057, s2_19778, carX_19786, box10_19756, dz_19768, f3_19776, right_19790)); Value a3_22059 = element(t39903, 0.0); Value b2_22060 = element(t39903, 1.0);
{ double i_22061 = std::floor((num(a3_22059) / 1.3));
for (; ({ double t39905 = i_22061; (t39905 < (num(b2_22060) / 1.3)); }); (i_22061 = (i_22061 + 1.0))) {
{
Value r_22062 = ({ const Value t39906[] = {get(world_19757, NM(136), SITE(25483)), Value((724.0 + e_22056)), Value(i_22061)}; call(G.hash_259, undefined, t39906, uint32_t(3)); }); double X_22063 = (num(add(Value(i_22061), r_22062)) * 1.3);
if ((less(r_22062, Value(({ double t39909 = (0.1 + (0.4 * num(({ const Value t39907[] = {get(world_19757, NM(136), SITE(25484)), Value(727.0), Value((X_22063 / 60.0))}; call(G.noise_260, undefined, t39907, uint32_t(3)); })))); (t39909 * num(({ const Value t39908 = get(RR_21973, NM(1324), SITE(25485)); !t39908.none() ? t39908 : Value(1.0); }))); })), 1) || f2341(X_22063, z2_22057, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903))) {
continue;
}
(void)({ Value t39919 = c2_19755->v; ({ const Value t39918 = ({ const Value t39910[] = {({ const Value t39911 = L3_19812->v; ({ const Value t39912[] = {element(cols2_22055, double(i32(num(({ double t39915 = ((num(({ const Value t39913[] = {get(world_19757, NM(136), SITE(25486)), Value(728.0), Value((X_22063 / 90.0))}; call(G.noise_260, undefined, t39913, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t39915), ({ const Value t39914[] = {get(world_19757, NM(136), SITE(25487)), Value(729.0), Value(i_22061)}; call(G.hash_259, undefined, t39914, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t39911, NM(296), SITE(25488), t39912, uint32_t(1)); }); }), Value(({ double t39917 = (0.9 * (1.0 - (num(q2_21972) / 0.55))); (t39917 * (1.0 - num(({ const Value t39916[] = {get(L3_19812->v, NM(223), SITE(25489)), Value(0.4), Value(0.99)}; call(G.ease_258, undefined, t39916, uint32_t(3)); })))); }))}; call(G.css2_1875, undefined, t39910, uint32_t(2)); }); set(t39919, NM(27), t39918, SITE(25490)); t39918; }); });
Value x_22064 = f2357(Value(X_22063), Value(z2_22057), carX_19786, s2_19778, f3_19776, dz_19768); double y_22065 = f2358(({ const Value t39920 = world_19757; ({ const Value t39921[] = {Value(X_22063)}; invoke(t39920, NM(42), SITE(25491), t39921, uint32_t(1)); }); }), Value(z2_22057), yh_19788, H0_19785, f3_19776, dz_19768); double up6_22066 = ((0.22 + (((e_22056 < 3.0) ? 0.4 : 0.2) * num(r_22062))) * m4_22058);
if (((m4_22058 > 16.0) && less(q2_21972, Value(0.3), 0))) {
{
(void)({ const Value t39922 = c2_19755->v; invoke(t39922, NM(179), SITE(25492), nullptr, uint32_t(0)); });
(void)({ const Value t39923 = c2_19755->v; ({ const Value t39924[] = {add(x_22064, Value(((num(r_22062) - 0.3) * 5.0))), Value(y_22065)}; invoke(t39923, NM(186), SITE(25493), t39924, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_19755->v; ({ const Value t39926[] = {x_22064, Value((y_22065 - (up6_22066 * 0.5))), x_22064, Value((y_22065 - up6_22066))}; invoke(t39925, NM(242), SITE(25494), t39926, uint32_t(4)); }); });
(void)({ Value t39929 = c2_19755->v; ({ const Value t39928 = ({ const Value t39927[] = {lo_21983, Value(0.8)}; call(G.css2_1875, undefined, t39927, uint32_t(2)); }); set(t39929, NM(178), t39928, SITE(25495)); t39928; }); });
(void)({ const double t39930 = 1.0; set(c2_19755->v, NM(182), Value(t39930), SITE(25496)); t39930; });
(void)({ const Value t39931 = c2_19755->v; invoke(t39931, NM(183), SITE(25497), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39932 = c2_19755->v; invoke(t39932, NM(179), SITE(25498), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_19755->v; ({ const Value t39934[] = {x_22064, Value((y_22065 - up6_22066)), Value(Jmax(1.3, (0.055 * m4_22058))), Value(0.0), Value(G.TAU34_1938)}; invoke(t39933, NM(195), SITE(25499), t39934, uint32_t(5)); }); });
(void)({ const Value t39935 = c2_19755->v; invoke(t39935, NM(181), SITE(25500), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t39937 = stony_21978; !t39937 ? Value(t39937) : ({ const bool t39936 = !town2_21974; t39936 ? Value(t39936) : open__21975; }); }))) {
{
Value tops2_22067 = Value(array());
(void)({ const Value t39938 = c2_19755->v; invoke(t39938, NM(179), SITE(25501), nullptr, uint32_t(0)); });
{ double e_22068 = 0.0;
for (; (e_22068 < 7.0); (e_22068 = (e_22068 + 1.0))) {
{
double z2_22069 = ((e_22068 < 3.0) ? ((zA_21979 - 0.6) - (e_22068 * 2.1)) : (f2346((e_22068 + 3.0), z0_21986) - 0.5));
if (less(add(Value(z2_22069), dz_19768->v), Value(zMin_21987), 0)) {
break;
}
double m4_22070 = (num(f3_19776->v) / num(add(Value(z2_22069), dz_19768->v))); const Value t39940 = listOf(f2343(z2_22069, s2_19778, carX_19786, box10_19756, dz_19768, f3_19776, right_19790)); Value a3_22071 = element(t39940, 0.0); Value b2_22072 = element(t39940, 1.0);
{ double i_22073 = std::floor((num(a3_22071) / 2.3));
for (; ({ double t39942 = i_22073; (t39942 < (num(b2_22072) / 2.3)); }); (i_22073 = (i_22073 + 1.0))) {
{
Value r_22074 = ({ const Value t39943[] = {get(world_19757, NM(136), SITE(25502)), Value((734.0 + e_22068)), Value(i_22073)}; call(G.hash_259, undefined, t39943, uint32_t(3)); }); double X_22075 = (num(add(Value(i_22073), r_22074)) * 2.3);
if ((less(r_22074, Value(0.45), 1) || f2341(X_22075, z2_22069, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903))) {
continue;
}
Value x_22076 = f2357(Value(X_22075), Value(z2_22069), carX_19786, s2_19778, f3_19776, dz_19768); double y_22077 = (f2358(({ const Value t39944 = world_19757; ({ const Value t39945[] = {Value(X_22075)}; invoke(t39944, NM(42), SITE(25503), t39945, uint32_t(1)); }); }), Value(z2_22069), yh_19788, H0_19785, f3_19776, dz_19768) + 1.0); double u_22078 = (((0.12 + (((0.8 * num(r_22074)) * num(r_22074)) * 2.0)) * m4_22070) * 0.6); double W9_22079 = (u_22078 + ((num(smear_19856->v) * m4_22070) * 0.25));
if ((u_22078 > 1.0)) {
(void)({ const Value t39946 = tops2_22067; ({ const Value t39947[] = {x_22076, Value(y_22077), Value(u_22078), Value(W9_22079)}; invoke(t39946, NM(2), SITE(25504), t39947, uint32_t(4)); }); });
}
(void)({ const Value t39948 = c2_19755->v; ({ const Value t39949[] = {Value((num(x_22076) - W9_22079)), Value(y_22077)}; invoke(t39948, NM(186), SITE(25505), t39949, uint32_t(2)); }); });
(void)({ const Value t39950 = c2_19755->v; ({ const Value t39951[] = {Value((num(x_22076) - (W9_22079 * 0.6))), Value((y_22077 - (u_22078 * 0.75)))}; invoke(t39950, NM(185), SITE(25506), t39951, uint32_t(2)); }); });
(void)({ const Value t39952 = c2_19755->v; ({ const Value t39953[] = {add(x_22076, Value((W9_22079 * 0.3))), Value((y_22077 - (u_22078 * 0.9)))}; invoke(t39952, NM(185), SITE(25507), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_19755->v; ({ const Value t39955[] = {add(x_22076, Value(W9_22079)), Value((y_22077 - (u_22078 * 0.2)))}; invoke(t39954, NM(185), SITE(25508), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_19755->v; ({ const Value t39957[] = {add(x_22076, Value((W9_22079 * 0.9))), Value(y_22077)}; invoke(t39956, NM(185), SITE(25509), t39957, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t39961 = c2_19755->v; ({ const Value t39960 = ({ const Value t39958[] = {({ const Value t39959[] = {rock3_19849->v, G.BLACK7_1954, Value(0.16)}; call(G.mixc2_1876, undefined, t39959, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_21972))))}; call(G.css2_1875, undefined, t39958, uint32_t(2)); }); set(t39961, NM(27), t39960, SITE(25510)); t39960; }); });
(void)({ const Value t39962 = c2_19755->v; invoke(t39962, NM(181), SITE(25511), nullptr, uint32_t(0)); });
(void)({ Value t39965 = c2_19755->v; ({ const Value t39964 = ({ const Value t39963[] = {line8_19851->v, Value((0.35 * (1.0 - num(q2_21972))))}; call(G.css2_1875, undefined, t39963, uint32_t(2)); }); set(t39965, NM(178), t39964, SITE(25512)); t39964; }); });
(void)({ const double t39966 = 0.8; set(c2_19755->v, NM(182), Value(t39966), SITE(25513)); t39966; });
(void)({ const Value t39967 = c2_19755->v; invoke(t39967, NM(183), SITE(25514), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_22067, SITE(25515)))) {
{
(void)({ const Value t39968 = c2_19755->v; invoke(t39968, NM(179), SITE(25516), nullptr, uint32_t(0)); });
{ double i_22080 = 0.0;
for (; ({ double t39970 = i_22080; less(Value(t39970), lengthOf(tops2_22067, SITE(25517)), 0); }); (void)(i_22080 = (i_22080 + 4.0))) {
{
Value x_22081 = element(tops2_22067, i_22080); Value y_22082 = element(tops2_22067, (i_22080 + 1.0)); Value u_22083 = element(tops2_22067, (i_22080 + 2.0)); Value W9_22084 = element(tops2_22067, (i_22080 + 3.0));
(void)({ const Value t39971 = c2_19755->v; ({ const Value t39972[] = {Value((num(x_22081) - (num(W9_22084) * 0.6))), Value((num(y_22082) - (num(u_22083) * 0.75)))}; invoke(t39971, NM(186), SITE(25518), t39972, uint32_t(2)); }); });
(void)({ const Value t39973 = c2_19755->v; ({ const Value t39974[] = {add(x_22081, Value((num(W9_22084) * 0.3))), Value((num(y_22082) - (num(u_22083) * 0.9)))}; invoke(t39973, NM(185), SITE(25519), t39974, uint32_t(2)); }); });
(void)({ const Value t39975 = c2_19755->v; ({ const Value t39976[] = {add(x_22081, W9_22084), Value((num(y_22082) - (num(u_22083) * 0.2)))}; invoke(t39975, NM(185), SITE(25520), t39976, uint32_t(2)); }); });
(void)({ const Value t39977 = c2_19755->v; ({ const Value t39978[] = {add(x_22081, Value((num(W9_22084) * 0.25))), Value((num(y_22082) - (num(u_22083) * 0.52)))}; invoke(t39977, NM(185), SITE(25521), t39978, uint32_t(2)); }); });
(void)({ const Value t39979 = c2_19755->v; ({ const Value t39980[] = {Value((num(x_22081) - (num(W9_22084) * 0.55))), Value((num(y_22082) - (num(u_22083) * 0.5)))}; invoke(t39979, NM(185), SITE(25522), t39980, uint32_t(2)); }); });
(void)({ const Value t39981 = c2_19755->v; invoke(t39981, NM(184), SITE(25523), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t39985 = c2_19755->v; ({ const Value t39984 = ({ const Value t39982[] = {({ const Value t39983[] = {rock3_19849->v, pale2_19850->v, Value((0.13 + (0.15 * num(get(L3_19812->v, NM(292), SITE(25524))))))}; call(G.mixc2_1876, undefined, t39983, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_21972))))}; call(G.css2_1875, undefined, t39982, uint32_t(2)); }); set(t39985, NM(27), t39984, SITE(25525)); t39984; }); });
(void)({ const Value t39986 = c2_19755->v; invoke(t39986, NM(181), SITE(25526), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t39988 = ({ const Value t39987 = get(RR_21973, NM(217), SITE(25527)); !truthy(t39987) ? t39987 : Value(!town2_21974); }); !truthy(t39988) ? t39988 : Value(less(q2_21972, Value(0.97), 0)); }))) {
for (Walk t39989(get(RR_21973, NM(217), SITE(25528))); t39989.next();) { const Value t39990 = listOf(t39989.now()); Value name_22085 = element(t39990, 0.0); Value lo2_22086 = element(t39990, 1.0); Value hi_22087 = element(t39990, 2.0); Value share8_22088 = element(t39990, 3.0); Value col_22089 = element(t39990, 4.0);
{
Value G18_22090 = element(G.SHAPES2_1981, name_22085); Value C6_22091 = ({ const Value t39992 = ({ const Value t39991 = f2370(col_22089, doy_19801); truthy(t39991) ? t39991 : element(LEAFS2_19840->v, name_22085); }); truthy(t39992) ? t39992 : get(LEAFS2_19840->v, NM(930), SITE(25529)); });
{ double e_22092 = 3.0;
for (; (e_22092 < 12.0); (e_22092 = (e_22092 + 1.0))) {
{
double z2_22093 = (f2346(e_22092, z0_21986) - 0.7); double m4_22094 = (num(f3_19776->v) / num(add(Value(z2_22093), dz_19768->v))); const Value t39994 = listOf(f2343(z2_22093, s2_19778, carX_19786, box10_19756, dz_19768, f3_19776, right_19790)); Value a3_22095 = element(t39994, 0.0); Value b2_22096 = element(t39994, 1.0); double gap3_22097 = 3.1; double grow3_22098 = Jmin(1.0, ((num(add(Value(z2_22093), dz_19768->v)) - zMin_21987) / 0.8));
if ((grow3_22098 <= 0.0)) {
break;
}
(void)({ const Value t39995 = c2_19755->v; invoke(t39995, NM(179), SITE(25530), nullptr, uint32_t(0)); });
{ double i_22099 = std::floor(((num(a3_22095) - (num(hi_22087) * 1.5)) / gap3_22097));
for (; ({ double t39997 = i_22099; (t39997 <= (num(add(b2_22096, Value((num(hi_22087) * 1.5)))) / gap3_22097)); }); (i_22099 = (i_22099 + 1.0))) {
{
Value r_22100 = ({ const Value t39998[] = {get(world_19757, NM(136), SITE(25531)), Value(({ double t39999 = (760.0 + e_22092); (t39999 + (num(lo2_22086) * 90.0)); })), Value(i_22099)}; call(G.hash_259, undefined, t39998, uint32_t(3)); });
if (less(r_22100, Value((num(share8_22088) * ((0.35 + (1.3 * num(({ const Value t40000[] = {get(world_19757, NM(136), SITE(25532)), Value(758.0), Value(({ double t40001 = (i_22099 / 9.0); (t40001 + (e_22092 * 3.3)); }))}; call(G.noise_260, undefined, t40000, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_22101 = (({ double t40002 = i_22099; (t40002 + (num(r_22100) / num(share8_22088))); }) * gap3_22097);
if (f2341(X_22101, z2_22093, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903)) {
continue;
}
double zi_22102 = (z2_22093 * (1.0 - (0.1 * num(({ const Value t40003[] = {get(world_19757, NM(136), SITE(25533)), Value(759.0), Value(i_22099)}; call(G.hash_259, undefined, t40003, uint32_t(3)); }))))); double T6_22103 = (num(({ const Value t40004[] = {lo2_22086, hi_22087, ({ const Value t40005[] = {get(world_19757, NM(136), SITE(25534)), Value((757.0 + e_22092)), Value(i_22099)}; call(G.hash_259, undefined, t40005, uint32_t(3)); })}; call(G.mix3_256, undefined, t40004, uint32_t(3)); })) * m4_22094);
(void)({ const Value t40006[] = {c2_19755->v, ({ const Value t40010 = ({ const bool t40008 = (T6_22103 < 44.0); !t40008 ? Value(t40008) : get(element(G18_22090, double(i32(({ double t40007 = (i_22099 * 3.0); (t40007 + e_22092); })) & i32(3.0))), NM(594), SITE(25535)); }); truthy(t40010) ? t40010 : element(G18_22090, double(i32(({ double t40009 = (i_22099 * 3.0); (t40009 + e_22092); })) & i32(3.0))); }), f2357(Value(X_22101), Value(zi_22102), carX_19786, s2_19778, f3_19776, dz_19768), Value((f2358(({ const Value t40011 = world_19757; ({ const Value t40012[] = {Value(X_22101)}; invoke(t40011, NM(42), SITE(25536), t40012, uint32_t(1)); }); }), Value(zi_22102), yh_19788, H0_19785, f3_19776, dz_19768) + 2.0)), Value((T6_22103 * grow3_22098)), Value((1.15 + (((num(smear_19856->v) * m4_22094) * 0.3) / T6_22103)))}; call(G.poly_1991, undefined, t40006, uint32_t(6)); });
}
} }
(void)({ Value t40018 = c2_19755->v; ({ const Value t40017 = ({ const Value t40013[] = {({ const Value t40014[] = {f2374(({ const Value t40015 = L3_19812->v; ({ const Value t40016[] = {C6_22091}; invoke(t40015, NM(296), SITE(25537), t40016, uint32_t(1)); }); }), Value(0.8), snowy7_19844, white2_19806), get(L3_19812->v, NM(79), SITE(25538)), Value((0.3 * (1.0 - num(get(L3_19812->v, NM(292), SITE(25539))))))}; call(G.mixc2_1876, undefined, t40014, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_21972))))}; call(G.css2_1875, undefined, t40013, uint32_t(2)); }); set(t40018, NM(27), t40017, SITE(25540)); t40017; }); });
(void)({ const Value t40019 = c2_19755->v; invoke(t40019, NM(181), SITE(25541), nullptr, uint32_t(0)); });
if ((less(q2_21972, Value(0.5), 0) && !truthy(get(G18_22090, NM(304), SITE(25542))))) {
{
(void)({ Value t40022 = c2_19755->v; ({ const Value t40021 = ({ const Value t40020[] = {line8_19851->v, Value((0.3 * (1.0 - (2.0 * num(q2_21972)))))}; call(G.css2_1875, undefined, t40020, uint32_t(2)); }); set(t40022, NM(178), t40021, SITE(25543)); t40021; }); });
(void)({ const double t40023 = 0.8; set(c2_19755->v, NM(182), Value(t40023), SITE(25544)); t40023; });
(void)({ const Value t40024 = c2_19755->v; invoke(t40024, NM(183), SITE(25545), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G17_21989 = 340.0; double z_21990 = Jmin((zA_21979 - 3.6), (21.6 - num(off3_19766))); double m3_21991 = (num(f3_19776->v) / num(add(Value(z_21990), dz_19768->v))); const Value t40025 = listOf(f2343(z_21990, s2_19778, carX_19786, box10_19756, dz_19768, f3_19776, right_19790)); Value a2_21992 = element(t40025, 0.0); Value b_21993 = element(t40025, 1.0);
{ Box* j_22104 = box(Value(std::floor((num(a2_21992) / G17_21989))));
for (bool t40026 = false;; t40026 = true) { if (t40026) { j_22104 = box(j_22104->v); (j_22104->v = Value((num(j_22104->v) + 1.0)));
 } if (!({ Value t40027 = j_22104->v; less(t40027, Value(std::floor((num(b_21993) / G17_21989))), 2); })) break;
{
Value r_22105 = ({ const Value t40028[] = {get(world_19757, NM(136), SITE(25546)), Value(740.0), j_22104->v}; call(G.hash_259, undefined, t40028, uint32_t(3)); }); Value RF_22106 = element(RG_19769->v, get(({ const Value t40029 = world_19757; ({ const Value t40030[] = {Value((num(add(j_22104->v, Value(0.5))) * G17_21989)), Value(12.0)}; invoke(t40029, NM(54), SITE(25547), t40030, uint32_t(2)); }); }), NM(403), SITE(25548))); bool dryland2_22107 = !!truthy(get(RF_22106, NM(508), SITE(25549)));
if (truthy(({ const Value t40037 = ({ const Value t40034 = ({ const Value t40032 = ({ const Value t40031 = get(RF_22106, NM(129), SITE(25550)); !truthy(t40031) ? t40031 : Value(!truthy(get(RF_22106, NM(473), SITE(25551)))); }); truthy(t40032) ? t40032 : Value(town2_21974); }); truthy(t40034) ? t40034 : Value(less(r_22105, ({ const Value t40033 = get(RF_22106, NM(1502), SITE(25552)); !t40033.none() ? t40033 : Value((dryland2_22107 ? 0.55 : (less(get(RF_22106, NM(249), SITE(25553)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t40037) ? t40037 : ({ const Value t40035 = stations_19902->v; ({ const Value t40036[] = {Value(function(w2347, "", 1, {Value(reinterpret_cast<uint64_t>(j_22104), 0), Value(G17_21989)}, 2))}; invoke(t40035, NM(56), SITE(25554), t40036, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_22108 = (truthy(get(RF_22106, NM(1459), SITE(25555))) ? (less(r_22105, Value(0.3), 0) ? TX(1181) : TX(1943)) : ((dryland2_22107 || less(r_22105, Value(0.36), 0)) ? TX(1502) : TX(1943))); Value runs5_22110 = Value(array());
{
double A4_22113 = ((num(j_22104->v) * G17_21989) + 12.0); double B14_22114 = ({ double t40039 = (((num(j_22104->v) * G17_21989) + G17_21989) - 12.0); (t40039 - (90.0 * num(({ const Value t40038[] = {get(world_19757, NM(136), SITE(25556)), Value(741.0), j_22104->v}; call(G.hash_259, undefined, t40038, uint32_t(3)); })))); });
Value from3_22115 = null;
{ double X_22116 = A4_22113;
for (; (X_22116 < (B14_22114 + 12.0)); (void)(X_22116 = (X_22116 + 12.0))) {
{
bool ok2_22117 = ((((X_22116 + 12.0) <= B14_22114) && !f2341(X_22116, MISSING, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903)) && !f2341((X_22116 + 12.0), MISSING, world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, town2_21974, near13_19899, open__21975, stop2_19903));
if ((ok2_22117 && equal(from3_22115, null))) {
(void)(from3_22115 = Value(X_22116));
}
if ((!ok2_22117 && !equal(from3_22115, null))) {
{
double g_22118 = (equal(kind3_22108, TX(1181)) ? 0.0 : (equal(kind3_22108, TX(1502)) ? 3.2 : 2.4)); Value A5_22119 = (truthy(g_22118) ? Value((std::ceil((num(from3_22115) / g_22118)) * g_22118)) : from3_22115); double B15_22120 = (truthy(g_22118) ? (std::floor((X_22116 / g_22118)) * g_22118) : X_22116);
if ((less(Value(B15_22120), a2_21992, 1) && less(A5_22119, b_21993, 0))) {
(void)({ const Value t40041 = runs5_22110; ({ const Value t40042[] = {listed({Value(Jmax(num(A5_22119), num(a2_21992))), Value(Jmin(B15_22120, num(b_21993))), A5_22119, Value(B15_22120)})}; invoke(t40041, NM(2), SITE(25557), t40042, uint32_t(1)); }); });
}
(void)(from3_22115 = null);
}
}
}
} }
}
for (Walk t40043(runs5_22110); t40043.next();) { const Value t40044 = listOf(t40043.now()); Value xa_22121 = element(t40044, 0.0); Value xb_22122 = element(t40044, 1.0); Value A4_22123 = element(t40044, 2.0); Value B14_22124 = element(t40044, 3.0);
{
if (((num(xb_22122) - num(xa_22121)) < 0.1)) {
continue;
}
double n3_22125 = Jmax(2.0, std::ceil(((num(xb_22122) - num(xa_22121)) / 3.0)));
if (equal(kind3_22108, TX(1181))) {
{
Value XS_22136 = Value(array());
{
Value X_22144 = xa_22121;
while (less(X_22144, xb_22122, 0)) {
{
(void)({ const Value t40045 = XS_22136; ({ const Value t40046[] = {X_22144}; invoke(t40045, NM(2), SITE(25558), t40046, uint32_t(1)); }); });
double st5_22145 = ((std::floor(((num(X_22144) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_21972, Value(0.6), 0) && less(Value(st5_22145), xb_22122, 0))) {
(void)({ const Value t40047 = XS_22136; ({ const Value t40048[] = {Value((st5_22145 - 0.05))}; invoke(t40047, NM(2), SITE(25559), t40048, uint32_t(1)); }); });
}
(void)(X_22144 = (less(q2_21972, Value(0.6), 0) ? Value(st5_22145) : add(X_22144, Value(1.86))));
}
}
(void)({ const Value t40049 = XS_22136; ({ const Value t40050[] = {xb_22122}; invoke(t40049, NM(2), SITE(25560), t40050, uint32_t(1)); }); });
}

(void)({ const Value t40051 = c2_19755->v; invoke(t40051, NM(179), SITE(25561), nullptr, uint32_t(0)); });
(void)({ const Value t40052 = XS_22136; ({ const Value t40053[] = {Value(function(w2354, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), world_19757, q2_21972, A4_22123, B14_22124, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(z_21990), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(m3_21991), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t40052, NM(21), SITE(25562), t40053, uint32_t(1)); }); });
{ double i_22154 = (num(lengthOf(XS_22136, SITE(25563))) - 1.0);
for (; (i_22154 >= 0.0); (i_22154 = (i_22154 - 1.0))) {
{
const Value t40055 = listOf(f2352(element(XS_22136, i_22154), Value(0.0), PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); Value x_22155 = element(t40055, 0.0); Value y_22156 = element(t40055, 1.0);
(void)({ const Value t40056 = c2_19755->v; ({ const Value t40057[] = {x_22155, add(y_22156, Value(2.0))}; invoke(t40056, NM(185), SITE(25564), t40057, uint32_t(2)); }); });
}
} }
(void)({ const Value t40058 = c2_19755->v; invoke(t40058, NM(184), SITE(25565), nullptr, uint32_t(0)); });
(void)({ Value t40062 = c2_19755->v; ({ const Value t40061 = ({ const Value t40059[] = {({ const Value t40060[] = {rock3_19849->v, G.BLACK7_1954, Value(0.1)}; call(G.mixc2_1876, undefined, t40060, uint32_t(3)); })}; call(G.css2_1875, undefined, t40059, uint32_t(1)); }); set(t40062, NM(27), t40061, SITE(25566)); t40061; }); });
(void)({ const Value t40063 = c2_19755->v; invoke(t40063, NM(181), SITE(25567), nullptr, uint32_t(0)); });
(void)({ const Value t40064 = c2_19755->v; invoke(t40064, NM(179), SITE(25568), nullptr, uint32_t(0)); });
(void)({ const Value t40065 = XS_22136; ({ const Value t40066[] = {Value(function(w2355, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), world_19757, q2_21972, A4_22123, B14_22124, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(z_21990), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(m3_21991), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t40065, NM(21), SITE(25569), t40066, uint32_t(1)); }); });
(void)({ Value t40071 = c2_19755->v; ({ const Value t40070 = ({ const Value t40067[] = {(less(white2_19806->v, Value(0.3), 1) ? ({ const Value t40068[] = {get(L3_19812->v, NM(79), SITE(25570)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_19812->v, NM(292), SITE(25571))))))}; call(G.mixc2_1876, undefined, t40068, uint32_t(3)); }) : ({ const Value t40069[] = {rock3_19849->v, pale2_19850->v, Value((0.16 + (0.16 * num(get(L3_19812->v, NM(292), SITE(25572))))))}; call(G.mixc2_1876, undefined, t40069, uint32_t(3)); })), Value(0.9)}; call(G.css2_1875, undefined, t40067, uint32_t(2)); }); set(t40071, NM(178), t40070, SITE(25573)); t40070; }); });
(void)({ Value t40073 = c2_19755->v; ({ const double t40072 = Jmax(1.0, ((less(white2_19806->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_21991)); set(t40073, NM(182), Value(t40072), SITE(25574)); t40072; }); });
(void)({ const Value t40074 = c2_19755->v; invoke(t40074, NM(183), SITE(25575), nullptr, uint32_t(0)); });
(void)f2353(0.2, ({ const Value t40075[] = {rock3_19849->v, G.BLACK7_1954, Value(0.5)}; call(G.mixc2_1876, undefined, t40075, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_21991)), c2_19755, XS_22136, world_19757, q2_21972, A4_22123, B14_22124, PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)f2353(0.44, ({ const Value t40076[] = {rock3_19849->v, G.BLACK7_1954, Value(0.45)}; call(G.mixc2_1876, undefined, t40076, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_21991)), c2_19755, XS_22136, world_19757, q2_21972, A4_22123, B14_22124, PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
if (less(q2_21972, Value(0.2), 1)) {
{
(void)({ Value t40078 = ({ const Value t40077[] = {rock3_19849->v, G.BLACK7_1954, Value(0.3)}; call(G.mixc2_1876, undefined, t40077, uint32_t(3)); }); f2353(0.1, t40078, (0.5 * num(q2_21972)), (0.06 * m3_21991), c2_19755, XS_22136, world_19757, q2_21972, A4_22123, B14_22124, PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785); });
(void)({ Value t40080 = ({ const Value t40079[] = {rock3_19849->v, pale2_19850->v, Value(0.2)}; call(G.mixc2_1876, undefined, t40079, uint32_t(3)); }); f2353(0.32, t40080, (0.4 * num(q2_21972)), (0.08 * m3_21991), c2_19755, XS_22136, world_19757, q2_21972, A4_22123, B14_22124, PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785); });
(void)({ Value t40082 = ({ const Value t40081[] = {rock3_19849->v, G.BLACK7_1954, Value(0.24)}; call(G.mixc2_1876, undefined, t40081, uint32_t(3)); }); f2353(0.55, t40082, (0.5 * num(q2_21972)), (0.05 * m3_21991), c2_19755, XS_22136, world_19757, q2_21972, A4_22123, B14_22124, PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785); });
}
}
if (less(q2_21972, Value(0.8), 0)) {
{
(void)({ const Value t40083 = c2_19755->v; invoke(t40083, NM(179), SITE(25576), nullptr, uint32_t(0)); });
{ double i_22159 = std::floor((num(xa_22121) / 0.62));
for (; ({ double t40085 = i_22159; (t40085 < (num(xb_22122) / 0.62)); }); (i_22159 = (i_22159 + 1.0))) {
{ double e_22160 = 0.0;
for (; (e_22160 < 3.0); (e_22160 = (e_22160 + 1.0))) {
{
double X_22161 = (({ double t40089 = ({ double t40087 = i_22159; (t40087 + (0.5 * double(i32(e_22160) & i32(1.0)))); }); (t40089 + (0.3 * num(({ const Value t40088[] = {get(world_19757, NM(136), SITE(25577)), Value((744.0 + e_22160)), Value(i_22159)}; call(G.hash_259, undefined, t40088, uint32_t(3)); })))); }) * 0.62); Value u_22162 = ({ Value t40090 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t40090, e_22160); }); double t_22163 = f2351(Value(X_22161), world_19757, q2_21972, A4_22123, B14_22124);
if ((less(Value(X_22161), xa_22121, 0) || less(Value(t_22163), add(u_22162, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t40091 = c2_19755->v; ({ Arr* t40092 = array(1); spread(t40092, f2352(Value(X_22161), u_22162, PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); const Value t40092r = invoke(t40091, NM(186), SITE(25578), t40092->a, uint32_t(t40092->n)); keep(t40092); t40092r; }); });
(void)({ const Value t40093 = c2_19755->v; ({ Arr* t40094 = array(1); spread(t40094, f2352(Value((X_22161 + 0.05)), Value(Jmin(t_22163, num(add(u_22162, Value(((e_22160 == 1.0) ? 0.24 : 0.2)))))), PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); const Value t40094r = invoke(t40093, NM(185), SITE(25579), t40094->a, uint32_t(t40094->n)); keep(t40094); t40094r; }); });
}
} }
} }
(void)({ Value t40098 = c2_19755->v; ({ const Value t40097 = ({ const Value t40095[] = {({ const Value t40096[] = {rock3_19849->v, G.BLACK7_1954, Value(0.6)}; call(G.mixc2_1876, undefined, t40096, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_21972))))}; call(G.css2_1875, undefined, t40095, uint32_t(2)); }); set(t40098, NM(178), t40097, SITE(25580)); t40097; }); });
(void)({ const double t40099 = 1.0; set(c2_19755->v, NM(182), Value(t40099), SITE(25581)); t40099; });
(void)({ const Value t40100 = c2_19755->v; invoke(t40100, NM(183), SITE(25582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40101 = c2_19755->v; invoke(t40101, NM(179), SITE(25583), nullptr, uint32_t(0)); });
for (Walk t40102(listed({listed({A4_22123, Value(1.0)}), listed({B14_22124, Value((-1.0))})})); t40102.next();) { const Value t40103 = listOf(t40102.now()); Value E2_22164 = element(t40103, 0.0); Value d_22165 = element(t40103, 1.0);
{ double e_22166 = 0.0;
for (; (e_22166 < 7.0); (e_22166 = (e_22166 + 1.0))) {
{
Value X_22167 = add(E2_22164, Value((num(d_22165) * ((9.0 * num(({ const Value t40105[] = {get(world_19757, NM(136), SITE(25584)), Value(747.0), Value(e_22166)}; call(G.hash_259, undefined, t40105, uint32_t(3)); }))) - 2.2)))); double u_22168 = (0.1 + (0.16 * num(({ const Value t40106[] = {get(world_19757, NM(136), SITE(25585)), Value(748.0), Value(e_22166)}; call(G.hash_259, undefined, t40106, uint32_t(3)); })))); double w2_22169 = ((u_22168 * 1.5) + (num(smear_19856->v) * 0.25));
if ((less(X_22167, Value((num(xa_22121) - 3.0)), 0) || less(X_22167, add(xb_22122, Value(3.0)), 1))) {
continue;
}
const Value t40107 = listOf(f2352(X_22167, Value(0.0), PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); Value x_22170 = element(t40107, 0.0); Value y_22171 = element(t40107, 1.0);
(void)({ const Value t40108 = c2_19755->v; ({ const Value t40109[] = {Value((num(x_22170) - (w2_22169 * m3_21991))), add(y_22171, Value(2.0))}; invoke(t40108, NM(186), SITE(25586), t40109, uint32_t(2)); }); });
(void)({ const Value t40110 = c2_19755->v; ({ const Value t40111[] = {Value((num(x_22170) - (u_22168 * m3_21991))), Value((num(y_22171) - ((u_22168 * m3_21991) * 0.8)))}; invoke(t40110, NM(185), SITE(25587), t40111, uint32_t(2)); }); });
(void)({ const Value t40112 = c2_19755->v; ({ const Value t40113[] = {add(x_22170, Value(((u_22168 * 0.5) * m3_21991))), Value((num(y_22171) - (u_22168 * m3_21991)))}; invoke(t40112, NM(185), SITE(25588), t40113, uint32_t(2)); }); });
(void)({ const Value t40114 = c2_19755->v; ({ const Value t40115[] = {add(x_22170, Value((w2_22169 * m3_21991))), add(y_22171, Value(2.0))}; invoke(t40114, NM(185), SITE(25589), t40115, uint32_t(2)); }); });
}
} }
}
(void)({ Value t40119 = c2_19755->v; ({ const Value t40118 = ({ const Value t40116[] = {({ const Value t40117[] = {rock3_19849->v, G.BLACK7_1954, Value(0.04)}; call(G.mixc2_1876, undefined, t40117, uint32_t(3)); })}; call(G.css2_1875, undefined, t40116, uint32_t(1)); }); set(t40119, NM(27), t40118, SITE(25590)); t40118; }); });
(void)({ const Value t40120 = c2_19755->v; invoke(t40120, NM(181), SITE(25591), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_22172 = ({ const Value t40121 = L3_19812->v; ({ const Value t40122[] = {(equal(kind3_22108, TX(1502)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t40121, NM(296), SITE(25592), t40122, uint32_t(1)); }); }); double gap3_22173 = (equal(kind3_22108, TX(1502)) ? 3.2 : 2.4); double W9_22174 = ((equal(kind3_22108, TX(1502)) ? 0.08 : 0.12) * m3_21991); double sm_22175 = ((num(smear_19856->v) * m3_21991) * 0.12);
if (equal(kind3_22108, TX(1502))) {
for (Walk t40123(listed({Value(0.35), Value(0.62), Value(0.88)})); t40123.next();) { Value u_22176 = t40123.now();
(void)f2349(u_22176, Jmax(0.8, (0.028 * m3_21991)), ({ const Value t40124 = L3_19812->v; ({ const Value t40125[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t40124, NM(296), SITE(25593), t40125, uint32_t(1)); }); }), 0.7, c2_19755, n3_22125, xa_22121, xb_22122, PX_19791, z_21990, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785);
}
} else {
for (Walk t40126(listed({Value(0.42), Value(0.8)})); t40126.next();) { Value u_22177 = t40126.now();
(void)f2349(u_22177, (0.11 * m3_21991), wood4_22172, 0.95, c2_19755, n3_22125, xa_22121, xb_22122, PX_19791, z_21990, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785);
}
}
(void)({ const Value t40127 = c2_19755->v; invoke(t40127, NM(179), SITE(25594), nullptr, uint32_t(0)); });
{ double X_22178 = (std::ceil(((num(xa_22121) / gap3_22173) - 0.001)) * gap3_22173);
for (; ({ double t40129 = X_22178; less(Value(t40129), add(xb_22122, Value(0.01)), 0); }); (void)(X_22178 = (X_22178 + gap3_22173))) {
{
Value x_22179 = f2357(Value(X_22178), Value(z_21990), carX_19786, s2_19778, f3_19776, dz_19768); double y_22180 = f2358(Value(f2348(Value(X_22178), world_19757)), Value(z_21990), yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ const Value t40130 = c2_19755->v; ({ const Value t40131[] = {Value(((num(x_22179) - (W9_22174 / 2.0)) - (sm_22175 / 2.0))), Value((y_22180 - (0.98 * m3_21991))), Value((W9_22174 + sm_22175)), Value(((0.98 * m3_21991) + 2.0))}; invoke(t40130, NM(244), SITE(25595), t40131, uint32_t(4)); }); });
}
} }
(void)({ Value t40134 = c2_19755->v; ({ const Value t40133 = ({ const Value t40132[] = {wood4_22172, Value(Jmax(0.7, (W9_22174 / (W9_22174 + (sm_22175 * 0.8)))))}; call(G.css2_1875, undefined, t40132, uint32_t(2)); }); set(t40134, NM(27), t40133, SITE(25596)); t40133; }); });
(void)({ const Value t40135 = c2_19755->v; invoke(t40135, NM(181), SITE(25597), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// near13 62477
bool f2490(Value p_22786, Value q2_22787, double own9_22743, double past_22744, double per_22732) { 
return ({ double t41065 = ({ Value t41062 = get(q2_22787, NM(78), SITE(26266)); (num(t41062) - num(get(p_22786, NM(78), SITE(26267)))); }); (t41065 < (num(({ Value t41064 = add(({ Value t41063 = get(p_22786, NM(813), SITE(26268)); add(t41063, get(q2_22787, NM(813), SITE(26269))); }), Value(9.0)); add(t41064, Value(Jmax(0.0, ((num(get(p_22786, NM(813), SITE(26270))) - own9_22743) + (past_22744 / per_22732))))); })) * per_22732)); });
}
// r 64186
Value w2522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22946 = c.fn->held_()[0]; const Value q2_22948 = c.fn->held_()[1];  Value n3_22951 = c[0]; 
return ({ const Value t41404[] = {get(get(K_22946, NM(149), SITE(26495)), NM(136), SITE(26496)), add(Value(1750.0), n3_22951), ({ const Value t41405 = get(q2_22948, NM(265), SITE(26497)); truthy(t41405) ? t41405 : Value(0.0); })}; call(G.hash_259, undefined, t41404, uint32_t(3)); });
}
// function 67439
Value w2605(const Call& c) { (void)c;   const Value c2_23489 = c.fn->held_()[0];  const Value t42615 = listOf(c[0]); Value x_23505 = element(t42615, 0.0); Value y_23506 = element(t42615, 1.0); Value e_23507 = c[1]; 
return ({ const Value t42616 = c2_23489; const Value t42617 = element(t42616, (truthy(e_23507) ? TX(116) : TX(117))); ({ const Value t42618[] = {x_23505, y_23506}; call(t42617, t42616, t42618, uint32_t(2)); }); });
}
// rounds 67502
Value f2614(Value K_23572, Value n3_23573, Value z_23574, Value i0_23575, Value N8_23576, Value x02_23577, Value dx_23578, Value SP_23579, Value Y_23580) { Globals& G = *now_; 
const Value t42693 = K_23572; needObject(t42693); Value c2_23581 = get(t42693, NM(159), SITE(27293)); Value css12_23582 = get(t42693, NM(262), SITE(27294)); Value L3_23583 = get(t42693, NM(191), SITE(27295)); Value sd_23584 = get(get(K_23572, NM(149), SITE(27296)), NM(136), SITE(27297)); Value z2_23585 = element(made(SHAPE(450), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_23574); Value G17_23586 = element(made(SHAPE(450), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_23574);
if (!truthy(z2_23585)) {
return undefined;
}
Value on13_23587 = ({ const Value t42694[] = {K_23572, TX(1989)}; call(G.share2_2210, undefined, t42694, uint32_t(2)); }); double zc_23588 = (num(add(z_23574, z2_23585)) / 2.0); double m3_23589 = ({ Value t42695 = get(K_23572, NM(201), SITE(27298)); (num(t42695) / num(add(Value(zc_23588), get(K_23572, NM(313), SITE(27299))))); }); Value green4_23590 = ({ const Value t42696[] = {({ double t42697 = (num(get(get(K_23572, NM(151), SITE(27300)), NM(152), SITE(27301))) / 24.0); add(Value(t42697), get(get(K_23572, NM(149), SITE(27302)), NM(376), SITE(27303))); }), Value(90.0), Value(130.0)}; call(G.ease_258, undefined, t42696, uint32_t(3)); });
(void)({ green4_23590; undefined; });
{ Box* j_23591 = box(Value((std::floor(((num(i0_23575) * num(dx_23578)) / num(G17_23586))) - 1.0)));
for (bool t42698 = false;; t42698 = true) { if (t42698) { j_23591 = box(j_23591->v); (j_23591->v = Value((num(j_23591->v) + 1.0)));
 } if (!({ Value t42699 = j_23591->v; less(t42699, Value((std::ceil(((num(add(i0_23575, N8_23576)) * num(dx_23578)) / num(G17_23586))) + 1.0)), 2); })) break;
{
double X_23593 = (num(({ Value t42700 = add(j_23591->v, Value(0.5)); add(t42700, Value((0.3 * (num(f2615(1.0, sd_23584, j_23591, n3_23573)) - 0.5)))); })) * num(G17_23586));
if ((less(f2615(0.0, sd_23584, j_23591, n3_23573), Value(0.74), 1) || less(({ const Value t42701[] = {Value(X_23593)}; call(on13_23587, undefined, t42701, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R4_23594 = (num(G17_23586) * 0.42); Value x_23595 = ({ const Value t42702 = K_23572; ({ const Value t42703[] = {Value(X_23593), Value(zc_23588)}; invoke(t42702, NM(322), SITE(27304), t42703, uint32_t(2)); }); }); Value y02_23596 = ({ const Value t42704 = K_23572; ({ const Value t42705[] = {({ const Value t42706 = get(K_23572, NM(79), SITE(27305)); ({ const Value t42707[] = {Value(X_23593), z_23574}; invoke(t42706, NM(54), SITE(27306), t42707, uint32_t(2)); }); }), z_23574}; invoke(t42704, NM(323), SITE(27307), t42705, uint32_t(2)); }); }); Value y12_23597 = ({ const Value t42708 = K_23572; ({ const Value t42709[] = {({ const Value t42710 = get(K_23572, NM(79), SITE(27308)); ({ const Value t42711[] = {Value(X_23593), z2_23585}; invoke(t42710, NM(54), SITE(27309), t42711, uint32_t(2)); }); }), z2_23585}; invoke(t42708, NM(323), SITE(27310), t42709, uint32_t(2)); }); }); double ry_23598 = Jmax(1.2, ((num(y12_23597) - num(y02_23596)) * 0.44)); double y_23599 = (num(add(y02_23596, y12_23597)) / 2.0);
if ((({ Value t42712 = add(x_23595, Value((R4_23594 * m3_23589))); less(t42712, get(get(K_23572, NM(112), SITE(27311)), NM(7), SITE(27312)), 0); }) || ({ double t42713 = (num(x_23595) - (R4_23594 * m3_23589)); less(Value(t42713), get(K_23572, NM(326), SITE(27313)), 1); }))) {
continue;
}
Value q2_23600 = ({ Value t42714 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t42714, double(i32((num(f2615(2.0, sd_23584, j_23591, n3_23573)) * 4.0)) | i32(0.0))); });
(void)({ const Value t42715 = c2_23581; invoke(t42715, NM(35), SITE(27314), nullptr, uint32_t(0)); });
(void)({ const Value t42716 = c2_23581; invoke(t42716, NM(179), SITE(27315), nullptr, uint32_t(0)); });
(void)({ const Value t42717 = c2_23581; ({ const Value t42718[] = {x_23595, Value(y_23599), Value((R4_23594 * m3_23589)), Value(ry_23598), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t42717, NM(180), SITE(27316), t42718, uint32_t(7)); }); });
(void)({ const Value t42726 = ({ const Value t42719[] = {({ const Value t42720 = K_23572; ({ const Value t42721[] = {Value(zc_23588), ({ const Value t42722 = K_23572; ({ const Value t42723[] = {({ const Value t42724 = L3_23583; ({ const Value t42725[] = {q2_23600}; invoke(t42724, NM(296), SITE(27317), t42725, uint32_t(1)); }); }), Value(0.8)}; invoke(t42722, NM(309), SITE(27318), t42723, uint32_t(2)); }); })}; invoke(t42720, NM(312), SITE(27319), t42721, uint32_t(2)); }); }), Value(0.9)}; call(css12_23582, undefined, t42719, uint32_t(2)); }); set(c2_23581, NM(27), t42726, SITE(27320)); t42726; });
(void)({ const Value t42727 = c2_23581; invoke(t42727, NM(181), SITE(27321), nullptr, uint32_t(0)); });
if ((less(f2615(3.0, sd_23584, j_23591, n3_23573), Value(0.5), 0) && (ry_23598 > 3.0))) {
{
(void)({ const Value t42728 = c2_23581; invoke(t42728, NM(316), SITE(27322), nullptr, uint32_t(0)); });
(void)({ const Value t42729 = c2_23581; invoke(t42729, NM(179), SITE(27323), nullptr, uint32_t(0)); });
{ double e_23602 = 1.0;
for (; (e_23602 < 6.0); (e_23602 = (e_23602 + 1.0))) {
{
double yy_23603 = ((y_23599 - ry_23598) + (((2.0 * ry_23598) * e_23602) / 6.0));
(void)({ const Value t42731 = c2_23581; ({ const Value t42732[] = {Value((num(x_23595) - (R4_23594 * m3_23589))), Value(yy_23603), Value(((2.0 * R4_23594) * m3_23589)), Value(Jmax(0.7, (ry_23598 * 0.12)))}; invoke(t42731, NM(244), SITE(27324), t42732, uint32_t(4)); }); });
}
} }
(void)({ const Value t42740 = ({ const Value t42733[] = {({ const Value t42734 = K_23572; ({ const Value t42735[] = {Value(zc_23588), ({ const Value t42736 = K_23572; ({ const Value t42737[] = {({ const Value t42738 = L3_23583; ({ const Value t42739[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t42738, NM(296), SITE(27325), t42739, uint32_t(1)); }); }), Value(0.8)}; invoke(t42736, NM(309), SITE(27326), t42737, uint32_t(2)); }); })}; invoke(t42734, NM(312), SITE(27327), t42735, uint32_t(2)); }); }), Value(0.5)}; call(css12_23582, undefined, t42733, uint32_t(2)); }); set(c2_23581, NM(27), t42740, SITE(27328)); t42740; });
(void)({ const Value t42741 = c2_23581; invoke(t42741, NM(181), SITE(27329), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42742 = c2_23581; invoke(t42742, NM(40), SITE(27330), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 67867
Value f2650(Value n3_23857, Value sd_23825, Value zr_23823, Box* g_23849) { Globals& G = *now_; 
return ({ const Value t43171[] = {sd_23825, add(add(Value(1840.0), n3_23857), zr_23823), g_23849->v}; call(G.hash_259, undefined, t43171, uint32_t(3)); });
}
Value w2650(const Call& c) { (void)c; const Value sd_23825 = c.fn->held_()[0]; const Value zr_23823 = c.fn->held_()[1]; Box* g_23849 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2650(c[0], sd_23825, zr_23823, g_23849)); }
// function 73465
Value w2743(const Call& c) { (void)c;   const Value x_24416 = c.fn->held_()[0]; const Value w_24417 = c.fn->held_()[1]; const Value h4_24418 = c.fn->held_()[2];  Value a2_24431 = c[0]; 
return listed({listed({add(x_24416, Value((num(a2_24431) * num(w_24417)))), Value(0.0)}), listed({add(x_24416, Value((num(a2_24431) * num(w_24417)))), Value((num(h4_24418) - 0.3))})});
}
// function 74258
Value w2761(const Call& c) { (void)c;   const double x_24581 = num(c.fn->held_()[0]); const double w_24583 = num(c.fn->held_()[1]); const double y_24582 = num(c.fn->held_()[2]); const double h4_24584 = num(c.fn->held_()[3]);  Value a2_24590 = c[0]; 
return listed({listed({Value((x_24581 + (num(a2_24590) * w_24583))), Value((y_24582 + (h4_24584 * 0.1)))}), listed({Value((x_24581 + ((num(a2_24590) * w_24583) * 1.15))), Value((y_24582 + (h4_24584 * (0.7 - ((num(a2_24590) * num(a2_24590)) * 0.5)))))})});
}
// path4 76638
Value f2850(double a0_25216, double a1_25217, double v0_25218, double v1_25219, Value c2_25170, Value l1_25199, Value r12_25200, Value l2_25201, Value r22_25202, Value ya_25203, Value yb_25204, Value yc_25205, Value yd_25206) { 
(void)({ const Value t46197 = c2_25170; invoke(t46197, NM(179), SITE(29427), nullptr, uint32_t(0)); });
(void)({ const Value t46198 = c2_25170; ({ Arr* t46199 = array(1); spread(t46199, f2849(a0_25216, v0_25218, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)); const Value t46199r = invoke(t46198, NM(186), SITE(29428), t46199->a, uint32_t(t46199->n)); keep(t46199); t46199r; }); });
(void)({ const Value t46200 = c2_25170; ({ Arr* t46201 = array(1); spread(t46201, f2849(a1_25217, v0_25218, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)); const Value t46201r = invoke(t46200, NM(185), SITE(29429), t46201->a, uint32_t(t46201->n)); keep(t46201); t46201r; }); });
(void)({ const Value t46202 = c2_25170; ({ Arr* t46203 = array(1); spread(t46203, f2849(a1_25217, v1_25219, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)); const Value t46203r = invoke(t46202, NM(185), SITE(29430), t46203->a, uint32_t(t46203->n)); keep(t46203); t46203r; }); });
(void)({ const Value t46204 = c2_25170; ({ Arr* t46205 = array(1); spread(t46205, f2849(a0_25216, v1_25219, l1_25199, r12_25200, l2_25201, r22_25202, ya_25203, yb_25204, yc_25205, yd_25206)); const Value t46205r = invoke(t46204, NM(185), SITE(29431), t46205->a, uint32_t(t46205->n)); keep(t46205); t46205r; }); });
(void)({ const Value t46206 = c2_25170; invoke(t46206, NM(184), SITE(29432), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 76697
Value f2856(Value q2_25257, Value mixc17_25241, Value L3_25239, double air_25243) { 
return ({ const Value t46312[] = {({ const Value t46313[] = {({ const Value t46314 = L3_25239; ({ const Value t46315[] = {q2_25257}; invoke(t46314, NM(296), SITE(29500), t46315, uint32_t(1)); }); }), get(L3_25239, NM(302), SITE(29501)), Value(air_25243)}; call(mixc17_25241, undefined, t46313, uint32_t(3)); }), get(L3_25239, NM(79), SITE(29502)), Value((0.18 * (1.0 - num(get(L3_25239, NM(292), SITE(29503))))))}; call(mixc17_25241, undefined, t46312, uint32_t(3)); });
}
// r 76781
Value f2861(Value e_25301, Value sd_25290, Value n3_25276, Box* i_25294) { Globals& G = *now_; 
return ({ const Value t46362[] = {sd_25290, add(Value((1920.0 + (num(n3_25276) * 20.0))), e_25301), i_25294->v}; call(G.hash_259, undefined, t46362, uint32_t(3)); });
}
Value w2861(const Call& c) { (void)c; const Value sd_25290 = c.fn->held_()[0]; const Value n3_25276 = c.fn->held_()[1]; Box* i_25294 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2861(c[0], sd_25290, n3_25276, i_25294)); }
// X 81182
Value w3020(const Call& c) { (void)c;   const Value P15_26746 = c.fn->held_()[0]; const Value w_26752 = c.fn->held_()[1];  Value a2_26756 = c[0]; 
return ({ const Value t49526 = P15_26746; ({ const Value t49527[] = {add(a2_26756, Value((num(w_26752) / 2.0)))}; invoke(t49526, NM(113), SITE(31239), t49527, uint32_t(1)); }); });
}
// function 86234
Value w3056(const Call& c) { (void)c;   const Value c2_27177 = c.fn->held_()[0]; const Value P15_27169 = c.fn->held_()[1]; const Value a2_27170 = c.fn->held_()[2]; const Value h4_27171 = c.fn->held_()[3];  const Value t50315 = listOf(c[0]); Value x_27179 = element(t50315, 0.0); Value y_27180 = element(t50315, 1.0); Value i_27181 = c[1]; 
return ({ const Value t50316 = c2_27177; const Value t50317 = element(t50316, (truthy(i_27181) ? TX(116) : TX(117))); ({ const Value t50318[] = {({ const Value t50319 = P15_27169; ({ const Value t50320[] = {add(a2_27170, Value((num(x_27179) * num(h4_27171))))}; invoke(t50319, NM(113), SITE(31770), t50320, uint32_t(1)); }); }), ({ const Value t50321 = P15_27169; ({ const Value t50322[] = {Value((num(y_27180) * num(h4_27171)))}; invoke(t50321, NM(270), SITE(31771), t50322, uint32_t(1)); }); })}; call(t50317, t50316, t50318, uint32_t(2)); }); });
}
// r 86956
Value f3073(double n3_27277, Value world_27259, Box* i_27271) { Globals& G = *now_; 
return ({ const Value t50484[] = {get(world_27259, NM(136), SITE(31897)), Value((2360.0 + n3_27277)), i_27271->v}; call(G.hash_259, undefined, t50484, uint32_t(3)); });
}
// p 87802
Value f3122(double x_27749, double y_27750, Value a2_27743, double k_27746) { 
return listed({add(a2_27743, Value((x_27749 * k_27746))), Value((y_27750 * k_27746))});
}
// lobby 89582
Value f3135(Value K_27881, Value i_27882, Value X_27883, Value m3_27884) { Globals& G = *now_; 
Value mat5_27886 = ({ const Value t51985[] = {K_27881}; call(G.near6_2489, undefined, t51985, uint32_t(1)); }); Value P15_27887 = ({ const Value t51986[] = {K_27881, ({ const Value t51987 = K_27881; ({ const Value t51988[] = {X_27883, Value(60.0)}; invoke(t51987, NM(322), SITE(32587), t51988, uint32_t(2)); }); }), add(({ const Value t51989 = K_27881; ({ const Value t51990[] = {({ const Value t51991 = get(K_27881, NM(149), SITE(32588)); ({ const Value t51992[] = {add(X_27883, Value(24.0))}; invoke(t51991, NM(42), SITE(32589), t51992, uint32_t(1)); }); }), Value(60.0)}; invoke(t51989, NM(323), SITE(32590), t51990, uint32_t(2)); }); }), Value(1.0)), m3_27884, ({ const Value t51993 = K_27881; ({ const Value t51994[] = {get(K_27881, NM(49), SITE(32591)), Value(0.7)}; invoke(t51993, NM(262), SITE(32592), t51994, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t51986, uint32_t(5)); }); const Value t51995 = K_27881; needObject(t51995); Value L3_27888 = get(t51995, NM(191), SITE(32593));
(void)({ const double t51996 = 0.9; set(get(K_27881, NM(159), SITE(32594)), NM(182), Value(t51996), SITE(32595)); t51996; });
double w_27889 = 34.0; Value lit7_27890 = ({ const Value t51997 = L3_27888; ({ const Value t51998[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51997, NM(131), SITE(32596), t51998, uint32_t(4)); }); });
(void)({ const Value t51999 = P15_27887; ({ const Value t52000[] = {Value(4.0), Value(0.0), Value(w_27889), Value(6.4), ({ const Value t52001[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_27886, undefined, t52001, uint32_t(1)); })}; invoke(t51999, NM(112), SITE(32597), t52000, uint32_t(5)); }); });
(void)({ const Value t52002 = P15_27887; ({ const Value t52003[] = {Value(5.4), Value(0.3), Value((w_27889 - 2.8)), Value(4.8), ({ const Value t52004 = K_27881; ({ const Value t52005[] = {({ const Value t52006 = K_27881; ({ const Value t52007[] = {({ const Value t52008 = L3_27888; ({ const Value t52009[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t52008, NM(296), SITE(32598), t52009, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit7_27890)))}; invoke(t52006, NM(263), SITE(32599), t52007, uint32_t(3)); }); })}; invoke(t52004, NM(262), SITE(32600), t52005, uint32_t(1)); }); })}; invoke(t52002, NM(112), SITE(32601), t52003, uint32_t(5)); }); });
(void)f282(K_27881, P15_27887, Value(5.4), 0.3, (w_27889 - 2.8), 4.8, i_27882, lit7_27890);
(void)({ const Value t52010 = P15_27887; ({ const Value t52011[] = {({ const Value t52012 = global(NM(174), SITE(32602)); ({ const Value t52013[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3137, "", 2, {}, 2))}; invoke(t52012, NM(130), SITE(32603), t52013, uint32_t(2)); }); }), ({ const Value t52014[] = {G.CREAM6_2854}; call(mat5_27886, undefined, t52014, uint32_t(1)); }), Value(1.1)}; invoke(t52010, NM(275), SITE(32604), t52011, uint32_t(3)); }); });
(void)({ const Value t52015 = P15_27887; ({ const Value t52016[] = {Value(2.6), Value(6.2), Value((w_27889 + 2.8)), Value(0.8), ({ const Value t52017[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27886, undefined, t52017, uint32_t(1)); })}; invoke(t52015, NM(112), SITE(32605), t52016, uint32_t(5)); }); });
(void)({ const Value t52018 = P15_27887; ({ const Value t52019[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t52020[] = {({ Value t52021 = G.SHADE_2733; element(t52021, double(i32((num(f3136(1.0, K_27881, i_27882)) * 6.0)) | i32(0.0))); })}; call(mat5_27886, undefined, t52020, uint32_t(1)); })}; invoke(t52018, NM(274), SITE(32606), t52019, uint32_t(2)); }); });
(void)({ const Value t52022 = P15_27887; ({ const Value t52023[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t52024[] = {G.CREAM6_2854}; call(mat5_27886, undefined, t52024, uint32_t(1)); }), Value(2.0)}; invoke(t52022, NM(275), SITE(32607), t52023, uint32_t(3)); }); });
Value t_27891 = ({ Value t52025 = G.RESORTS_2867; element(t52025, Jmod((double(i32(num(i_27882)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_27895 = ({ Value t52027 = G.NEON3_2487; element(t52027, ({ Value t52026 = listed({TX(2148), TX(2150), TX(2073), TX(2149)}); element(t52026, double(i32((num(f3136(2.0, K_27881, i_27882)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t52028[] = {K_27881, P15_27887, t_27891, Value(21.0), Value(7.4), Value(1.5), ({ const Value t52029 = K_27881; ({ const Value t52030[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_27895, ({ const Value t52031[] = {get(L3_27888, NM(223), SITE(32608)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t52031, uint32_t(3)); })}; invoke(t52029, NM(263), SITE(32609), t52030, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2495, undefined, t52028, uint32_t(8)); });
}
for (Walk t52032(listed({Value(2.0), Value(40.0), Value(43.4)})); t52032.next();) { Value a2_27896 = t52032.now();
(void)({ double t52035 = (9.0 + (4.0 * num(({ const Value t52033[] = {i_27882, Value(double(i32(num(a2_27896)) | i32(0.0)))}; call(G.hash_259, undefined, t52033, uint32_t(2)); })))); double t52036 = double(i32(num(add(Value((num(i_27882) * 3.0)), a2_27896))) & i32(1023.0)); f3055(K_27881, P15_27887, a2_27896, Value(t52035), Value(t52036), ({ const Value t52034[] = {G.LEAF3_2853}; call(mat5_27886, undefined, t52034, uint32_t(1)); }), TX(2132)); });
}
{ double e_27897 = 0.0;
for (; (e_27897 < 5.0); (e_27897 = (e_27897 + 1.0))) {
(void)({ const Value t52038 = P15_27887; ({ const Value t52039[] = {Value((39.6 + (e_27897 * 1.5))), Value(0.5), Value(0.85), ({ const Value t52040[] = {(truthy(double(i32(e_27897) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_27886, undefined, t52040, uint32_t(1)); }), Value(false)}; invoke(t52038, NM(261), SITE(32610), t52039, uint32_t(5)); }); });
} }
for (Walk t52041(listed({listed({Value(7.0), ({ Value t52043 = listed({TX(239), TX(2047), TX(239), TX(2139)}); element(t52043, double(i32((num(f3136(3.0, K_27881, i_27882)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t52044 = listed({TX(2139), TX(239), TX(2047)}); element(t52044, double(i32((num(f3136(4.0, K_27881, i_27882)) * 3.0)) | i32(0.0))); })})})); t52041.next();) { const Value t52042 = listOf(t52041.now()); Value a2_27898 = element(t52042, 0.0); Value k_27899 = element(t52042, 1.0);
(void)({ const Value t52045 = K_27881; ({ const Value t52046[] = {made(SHAPE(461), {k_27899, add(X_27883, a2_27898), Value(1.0), Value(0.0), Value(4.6), ({ Value t52048 = G.COATS4_2742; element(t52048, ({ double t52047 = double(i32(num(add(Value((num(f3136(5.0, K_27881, i_27882)) * 8.0)), a2_27898))) | i32(0.0)); Jmod(t52047, num(lengthOf(G.COATS4_2742, SITE(32611)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_27881, NM(149), SITE(32612)), NM(42), SITE(32613))}; invoke(t52045, NM(1510), SITE(32614), t52046, uint32_t(3)); }); });
}
if (less(get(L3_27888, NM(377), SITE(32615)), Value((-20.0)), 1)) {
{ double e_27900 = 0.0;
for (; (e_27900 < 4.0); (e_27900 = (e_27900 + 1.0))) {
(void)({ const Value t52050 = K_27881; ({ const Value t52051[] = {({ Value t52052 = add(X_27883, Value(15.0)); add(t52052, Value((e_27900 * 4.0))); }), Value(59.0), ({ Obj* t52053 = object(4); copyInto(t52053, ({ const Value t52054 = K_27881; ({ const Value t52055[] = {Value(double(i32(({ double t52056 = (num(i_27882) * 5.0); (t52056 + e_27900); })) & i32(4095.0)))}; invoke(t52054, NM(378), SITE(32616), t52055, uint32_t(1)); }); })); t52053->put(NM(91), (truthy(e_27900) ? ({ 0.0; undefined; }) : TX(2180))); t52053->put(NM(144), Value((truthy(double(i32(e_27900) & i32(1.0))) ? 1.0 : (-1.0)))); t52053->put(NM(58), ((e_27900 == 2.0) ? TX(2181) : ({ 0.0; undefined; }))); Value{t52053}; })}; invoke(t52050, NM(156), SITE(32617), t52051, uint32_t(3)); }); });
} }
}
if (less(get(L3_27888, NM(223), SITE(32618)), Value(0.01), 1)) {
(void)({ const Value t52057[] = {K_27881, ({ const Value t52058 = P15_27887; ({ const Value t52059[] = {Value(21.0)}; invoke(t52058, NM(113), SITE(32619), t52059, uint32_t(1)); }); }), ({ const Value t52060 = P15_27887; ({ const Value t52061[] = {Value(3.0)}; invoke(t52060, NM(270), SITE(32620), t52061, uint32_t(1)); }); }), Value((16.0 * num(get(P15_27887, NM(264), SITE(32621))))), G.WARM19_2852, Value((0.2 * num(lit7_27890)))}; call(G.glow3_2493, undefined, t52057, uint32_t(6)); });
}
return undefined;
}
// function 90950
Value w3164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_28087 = c.fn->held_()[0];  Value e_28090 = c[0]; 
return ({ Obj* t52548 = object(3); copyInto(t52548, e_28090); t52548->put(NM(784), ({ const Value t52549[] = {Value(((num(get(e_28090, NM(54), SITE(33011))) - num(s2_28087)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_255, undefined, t52549, uint32_t(3)); })); t52548->put(NM(944), Value(({ Value t52550 = get(e_28090, NM(944), SITE(33012)); (num(t52550) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_28090, NM(54), SITE(33013))) - num(s2_28087)))) / 8.0)))); }))); Value{t52548}; });
}
// function 92941
Value w3236(const Call& c) { (void)c;   const Value q2_28622 = c.fn->held_()[0];  Value e_28627 = c[0]; 
return listed({listed({e_28627, Value((num(element(q2_28622, 2.0)) - 0.13))}), listed({e_28627, add(element(q2_28622, 2.0), Value(0.65))})});
}
// mixc 94078
Value w3373(const Call& c) { (void)c;     Value p_29408 = c[0]; 
return p_29408;
}
// strip5 95052
Value f3428(Value a2_29903, Value b_29904, double d0_29905, double d1_29906, Value col_29907, Value c2_29900, Value p_29901) { 
(void)({ const Value t56653 = c2_29900; invoke(t56653, NM(179), SITE(35554), nullptr, uint32_t(0)); });
(void)({ const Value t56654 = c2_29900; ({ Arr* t56655 = array(1); spread(t56655, ({ const Value t56656[] = {a2_29903, Value(0.02), Value(d0_29905)}; call(p_29901, undefined, t56656, uint32_t(3)); })); const Value t56655r = invoke(t56654, NM(186), SITE(35555), t56655->a, uint32_t(t56655->n)); keep(t56655); t56655r; }); });
(void)({ const Value t56657 = c2_29900; ({ Arr* t56658 = array(1); spread(t56658, ({ const Value t56659[] = {b_29904, Value(0.02), Value(d0_29905)}; call(p_29901, undefined, t56659, uint32_t(3)); })); const Value t56658r = invoke(t56657, NM(185), SITE(35556), t56658->a, uint32_t(t56658->n)); keep(t56658); t56658r; }); });
(void)({ const Value t56660 = c2_29900; ({ Arr* t56661 = array(1); spread(t56661, ({ const Value t56662[] = {b_29904, Value(0.02), Value(d1_29906)}; call(p_29901, undefined, t56662, uint32_t(3)); })); const Value t56661r = invoke(t56660, NM(185), SITE(35557), t56661->a, uint32_t(t56661->n)); keep(t56661); t56661r; }); });
(void)({ const Value t56663 = c2_29900; ({ Arr* t56664 = array(1); spread(t56664, ({ const Value t56665[] = {a2_29903, Value(0.02), Value(d1_29906)}; call(p_29901, undefined, t56665, uint32_t(3)); })); const Value t56664r = invoke(t56663, NM(185), SITE(35558), t56664->a, uint32_t(t56664->n)); keep(t56664); t56664r; }); });
(void)({ const Value t56666 = c2_29900; invoke(t56666, NM(184), SITE(35559), nullptr, uint32_t(0)); });
(void)({ const Value t56667 = col_29907; set(c2_29900, NM(27), t56667, SITE(35560)); t56667; });
(void)({ const Value t56668 = c2_29900; invoke(t56668, NM(181), SITE(35561), nullptr, uint32_t(0)); });
return undefined;
}
// function 95244
Value w3447(const Call& c) { (void)c;     Value v_30045 = c[0]; 
return Value((num(v_30045) * 0.72));
}
// yc 98697
Value f3587(double a2_31160, double T5_31154) { Globals& G = *now_; 
double q2_31161 = std::fabs(a2_31160);
return ((q2_31161 < T5_31154) ? Value((58.0 + (66.0 * Jpow((q2_31161 / T5_31154), 2.0)))) : ({ const Value t59341[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_31161 - T5_31154) / 114.0), 0.8))}; call(G.mix3_256, undefined, t59341, uint32_t(3)); }));
}
// r 100549
Value f3759(double n3_32406, Value s2_32399) { Globals& G = *now_; 
return ({ const Value t62902[] = {s2_32399, Value(n3_32406), Value(85.0)}; call(G.hash_259, undefined, t62902, uint32_t(3)); });
}
// function 105039
Value w3868(const Call& c) { (void)c;   Box* s2_33378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33394 = c[0]; 
return Value((({ Value t64558 = s2_33378->v; less(t64558, Value((num(get(q2_33394, NM(78), SITE(39763))) - 14.0)), 1); }) && ({ Value t64559 = s2_33378->v; less(t64559, add(get(q2_33394, NM(76), SITE(39764)), Value(14.0)), 0); })));
}
// function 105103
Value w3881(const Call& c) { (void)c;   const Value fine_33458 = c.fn->held_()[0];  Value x_33464 = c[0]; Value i_33465 = c[1]; 
return ({ const Value t64679 = fine_33458; truthy(t64679) ? t64679 : Value((Jmod(num(i_33465), 2.0) == 0.0)); });
}
// function 105495
Value w3946(const Call& c) { (void)c;     Value e_33900 = c[0]; 
return Value((truthy(get(get(e_33900, NM(1029), SITE(40493)), NM(1643), SITE(40494))) ? 0.75 : 0.25));
}
// function 105568
Value w3977(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33955 = c.fn->held_()[0];  Value e_33962 = c[0]; 
return ({ const Value t65584[] = {sc_33955, get(e_33962, NM(1029), SITE(40601))}; call(G.A__3535, undefined, t65584, uint32_t(2)); });
}
// function 106287
Value w4031(const Call& c) { (void)c;     Value a2_34371 = c[0]; Value b2_34372 = c[1]; 
return Value(({ Value t66249 = element(a2_34371, 0.0); (num(t66249) - num(element(b2_34372, 0.0))); }));
}
// function 106882
Value w4060(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_34528 = c.fn->held_()[0]; const Value at15_34534 = c.fn->held_()[1]; const Value wall5_34533 = c.fn->held_()[2]; const double l_34539 = num(c.fn->held_()[3]); const Value r_34540 = c.fn->held_()[4]; const double am_34545 = num(c.fn->held_()[5]); const double side__34547 = num(c.fn->held_()[6]); const double SPRING_34546 = num(c.fn->held_()[7]); const double sd_34532 = num(c.fn->held_()[8]); const Value L3_34522 = c.fn->held_()[9];  const Value t66588 = listOf(c[0]); Value y02_34574 = element(t66588, 0.0); Value y12_34575 = element(t66588, 1.0); Value i_34576 = c[1]; 

if (less(y02_34574, Value((5.7 + (num(get(B13_34528, NM(1740), SITE(41229))) * 0.5))), 3)) {
{
(void)f4061(l_34539, r_34540, 0.0, B13_34528, i_34576, at15_34534, y02_34574, y12_34575, wall5_34533, sd_34532, L3_34522);
return undefined;
}
}
(void)f4061(l_34539, Value((am_34545 - side__34547)), 0.0, B13_34528, i_34576, at15_34534, y02_34574, y12_34575, wall5_34533, sd_34532, L3_34522);
(void)f4061((am_34545 + side__34547), r_34540, 40.0, B13_34528, i_34576, at15_34534, y02_34574, y12_34575, wall5_34533, sd_34532, L3_34522);
if (less(y12_34575, Value(SPRING_34546), 2)) {
return undefined;
}
double m4_34578 = Jmax(12.0, (Jround((((2.0 * side__34547) / num(get(B13_34528, NM(933), SITE(41230)))) / 2.0)) * 2.0));
{ double k_34589 = 0.0;
for (; (k_34589 < m4_34578); (k_34589 = (k_34589 + 1.0))) {
{
Value a2_34590 = f4062(k_34589, m4_34578, am_34545, side__34547, SPRING_34546, B13_34528); Value b_34591 = f4062((k_34589 + 1.0), m4_34578, am_34545, side__34547, SPRING_34546, B13_34528); Value ya_34592 = ({ const Value t66590[] = {element(a2_34590, 1.0), y02_34574, y12_34575}; call(G.clamp4_255, undefined, t66590, uint32_t(3)); }); Value yb_34593 = ({ const Value t66591[] = {element(b_34591, 1.0), y02_34574, y12_34575}; call(G.clamp4_255, undefined, t66591, uint32_t(3)); });
if ((Jmin(num(ya_34592), num(yb_34593)) >= (num(y12_34575) - 0.001))) {
continue;
}
(void)({ Value t66598 = ({ const Value t66592[] = {element(a2_34590, 0.0), ya_34592}; call(at15_34534, undefined, t66592, uint32_t(2)); }); Value t66599 = ({ const Value t66593[] = {element(b_34591, 0.0), yb_34593}; call(at15_34534, undefined, t66593, uint32_t(2)); }); Value t66600 = ({ const Value t66594[] = {element(b_34591, 0.0), y12_34575}; call(at15_34534, undefined, t66594, uint32_t(2)); }); Value t66601 = ({ const Value t66595[] = {element(a2_34590, 0.0), y12_34575}; call(at15_34534, undefined, t66595, uint32_t(2)); }); f4058(t66598, t66599, t66600, t66601, ({ double t66597 = (60.0 + double(i32(({ double t66596 = k_34589; (t66596 + double(i32(num(i_34576)) & i32(1.0))); })) >> (u32(((m4_34578 > 12.0) ? 0.0 : 1.0)) & 31))); f4057(wall5_34533, i_34576, t66597, (num(add(y02_34574, y12_34575)) / 2.0), B13_34528, sd_34532); }), L3_34522); });
}
} }
return undefined;
}
// function 112201
Value w4262(const Call& c) { (void)c;   const Value base10_36253 = c.fn->held_()[0];  Value s2_36257 = c[0]; 
return Value(!truthy(({ const Value t69315 = base10_36253; ({ const Value t69316[] = {s2_36257}; invoke(t69315, NM(58), SITE(42744), t69316, uint32_t(1)); }); })));
}
// function 112333
Value w4273(const Call& c) { (void)c;   const Value l_36305 = c.fn->held_()[0];  Value i_36320 = c[0]; 
return Value(equal(get(element(l_36305, i_36320), NM(57), SITE(42921)), TX(2503)));
}
// function 112434
Value w4280(const Call& c) { (void)c;     Value q2_36349 = c[0]; 
return get(q2_36349, NM(126), SITE(43095));
}
// function 114173
Value w4489(const Call& c) { (void)c;   const Value c2_37516 = c.fn->held_()[0]; const Value V4_37517 = c.fn->held_()[1]; const Value q2_37530 = c.fn->held_()[2];  Value v_37547 = c[0]; Value i_37548 = c[1]; 
return ({ const Value t71503 = c2_37516; const Value t71504 = element(t71503, (truthy(i_37548) ? TX(116) : TX(117))); ({ const Value t71505[] = {({ Value t71506 = element(v_37547, 0.0); f4488(t71506, element(v_37547, 2.0), V4_37517, q2_37530); }), Value(({ Value t71507 = element(v_37547, 1.0); f4487(t71507, element(v_37547, 2.0), V4_37517); }))}; call(t71504, t71503, t71505, uint32_t(2)); }); });
}
// indoors 114590
Value f4512(Value S37_37636, Value E2_37634, double a2_37623, Value b_37624, Value L3_37619, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { Globals& G = *now_; 
Value R4_37646 = get(S37_37636, NM(278), SITE(44848)); Value y12_37647 = add(E2_37634, Value(12.0)); double y02_37648 = ((-G.BACK2_3875) - 8.0);
{ double X_37649 = a2_37623;
for (; less(Value(X_37649), b_37624, 0); (void)(X_37649 = (X_37649 + 10.0))) {
if ((less(Value(X_37649), y12_37647, 0) && (X_37649 > (y02_37648 - 10.0)))) {
(void)({ double t71982 = X_37649; double t71983 = (X_37649 + 10.0); double t71984 = (G.EL2_3870 - 0.15); double t71985 = (G.ER2_3871 + 0.15); f4534(Value(t71982), Value(t71983), t71984, Value(t71985), R4_37646, f4530(get(S37_37636, NM(698), SITE(44849)), 0.62), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
} }
{ double X_37650 = (std::ceil(((a2_37623 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t71987 = X_37650; (t71987 < (num(b_37624) - 0.000001)); }); (void)(X_37650 = (X_37650 + 8.0))) {
{
if ((less(Value(X_37650), y12_37647, 1) || (X_37650 < y02_37648))) {
continue;
}
(void)({ double t71988 = (X_37650 - 0.2); double t71989 = (X_37650 + 0.2); double t71990 = (G.EL2_3870 - 0.15); double t71991 = (G.ER2_3871 + 0.15); double t71992 = (num(R4_37646) - 0.3); f4534(Value(t71988), Value(t71989), t71990, Value(t71991), Value(t71992), f4530(get(S37_37636, NM(698), SITE(44850)), 0.55), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71993 = (X_37650 - 0.2); double t71994 = (X_37650 - 0.2); double t71995 = (G.EL2_3870 - 0.15); double t71996 = (G.ER2_3871 + 0.15); double t71997 = (num(R4_37646) - 0.3); f4533(Value(t71993), Value(t71994), t71995, Value(t71996), t71997, R4_37646, f4530(get(S37_37636, NM(698), SITE(44851)), 0.82), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
for (Walk t71998(listed({Value((-3.7)), Value(0.0)})); t71998.next();) { Value o_37651 = t71998.now();
for (Walk t71999(listed({Value(2.0), Value(6.0)})); t71999.next();) { Value e_37652 = t71999.now();
{
if ((equal(e_37652, Value(6.0)) && less(({ const Value t72000[] = {Value(91.0), Value(X_37650), o_37651}; call(G.hash_259, undefined, t72000, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t72001 = (num(add(Value(X_37650), e_37652)) - 0.12); Value t72002 = add(add(Value(X_37650), e_37652), Value(0.12)); double t72003 = (num(o_37651) - 1.15); Value t72004 = add(o_37651, Value(1.15)); double t72005 = (num(R4_37646) - 0.2); double t72006 = (num(R4_37646) - 0.1); f4535(t72001, t72002, t72003, t72004, t72005, t72006, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t72007 = (num(add(Value(X_37650), e_37652)) - 0.11); Value t72008 = add(add(Value(X_37650), e_37652), Value(0.11)); double t72009 = (num(o_37651) - 1.13); Value t72010 = add(o_37651, Value(1.13)); double t72011 = (num(R4_37646) - 0.21); f4534(Value(t72007), t72008, t72009, t72010, Value(t72011), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t72012 = (num(add(Value(X_37650), e_37652)) - 0.125); double t72013 = (num(add(Value(X_37650), e_37652)) - 0.125); double t72014 = (num(o_37651) - 1.13); Value t72015 = add(o_37651, Value(1.13)); double t72016 = (num(R4_37646) - 0.19); double t72017 = (num(R4_37646) - 0.11); f4533(Value(t72012), Value(t72013), t72014, t72015, t72016, Value(t72017), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
}
}
} }
for (Walk t72018(listed({listed({Value(y02_37648), Value(1.0)}), listed({y12_37647, Value(1.0)})})); t72018.next();) { const Value t72019 = listOf(t72018.now()); Value X_37653 = element(t72019, 0.0); Value k_37654 = element(t72019, 1.0);
if (f4531(X_37653, a2_37623, b_37624)) {
{
double L__37655 = (G.EL2_3870 - 17.2); double R_2_37656 = (G.ER2_3871 + 17.2);
(void)f4533(X_37653, X_37653, L__37655, Value(R_2_37656), 0.0, R4_37646, f4530(get(S37_37636, NM(698), SITE(44852)), 1.02), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
(void)({ double t72020 = (num(X_37653) - (0.02 * num(k_37654))); double t72021 = (num(X_37653) - (0.02 * num(k_37654))); f4533(Value(t72020), Value(t72021), L__37655, Value(R_2_37656), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
{ double i_37657 = 0.0;
for (; (i_37657 < 14.0); (i_37657 = (i_37657 + 1.0))) {
(void)({ const Value t72023 = L3_37619; ({ const Value t72024[] = {({ double t72025 = (num(X_37653) - 0.03); f4529(Value(t72025), Value((L__37655 + (i_37657 * 2.2))), Value(1.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t72026 = (num(X_37653) - 0.03); f4529(Value(t72026), Value(((L__37655 + (i_37657 * 2.2)) + 0.8)), Value(1.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t72027 = (num(X_37653) - 0.03); f4529(Value(t72027), Value(((L__37655 + (i_37657 * 2.2)) + 1.3)), Value(1.5), out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t72028 = (num(X_37653) - 0.03); f4529(Value(t72028), Value(((L__37655 + (i_37657 * 2.2)) + 0.5)), Value(1.5), out10_37620, cache2_37625, sc_37618, S03_37622); }), G.DARK9_3890, Value(3.0)}; invoke(t72023, NM(1660), SITE(44853), t72024, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// face5 114487
Value f4533(Value X02_37748, Value X12_37749, double o0_37750, Value o1_37751, double y02_37752, Value y12_37753, Value c2_37754, double k_37755, Value L3_37619, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { if (missing(k_37755)) k_37755 = 3.0; 
return ({ const Value t72114 = L3_37619; ({ const Value t72115[] = {f4529(X02_37748, Value(o0_37750), Value(y02_37752), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(X12_37749, o1_37751, Value(y02_37752), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(X12_37749, o1_37751, y12_37753, out10_37620, cache2_37625, sc_37618, S03_37622), f4529(X02_37748, Value(o0_37750), y12_37753, out10_37620, cache2_37625, sc_37618, S03_37622), c2_37754, Value(k_37755)}; invoke(t72114, NM(1660), SITE(44897), t72115, uint32_t(6)); }); });
}
// topH 118887
Value w4757(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_39117 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_39118 = num(c.fn->held_()[1]); const double zH_39000 = num(c.fn->held_()[2]); const Value Ol_38987 = c.fn->held_()[3]; Box* a2_39119 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_39145 = c[0]; 
double v_39146 = (num(z_39145) - num(z0_39117->v));
if (((v_39146 >= n3_39118) || less(z_39145, Value((zH_39000 - 6.0)), 0))) {
return null;
}
if ((v_39146 <= 0.0)) {
return ({ const Value t74700 = Ol_38987; ({ const Value t74701[] = {z_39145}; invoke(t74700, NM(872), SITE(46496), t74701, uint32_t(1)); }); });
}
double i_39147 = std::floor(v_39146);
return ({ const Value t74702[] = {element(a2_39119->v, i_39147), element(a2_39119->v, (i_39147 + 1.0)), Value((v_39146 - i_39147))}; call(G.mix3_256, undefined, t74702, uint32_t(3)); });
}
// function 119002
Value w4783(const Call& c) { (void)c;   const double z_39302 = num(c.fn->held_()[0]); const double y_39303 = num(c.fn->held_()[1]);  Value a2_39304 = c[0]; 
return Value(({ double t74815 = ({ double t74814 = (z_39302 - num(get(a2_39304, NM(7), SITE(46546)))); Jhypot(t74814, (y_39303 - num(get(a2_39304, NM(157), SITE(46547))))); }); less(Value(t74815), add(get(a2_39304, NM(157), SITE(46548)), Value(5.0)), 0); }));
}
// f3 119065
Value w4798(const Call& c) { (void)c;   const double kS_38981 = num(c.fn->held_()[0]); const double S37_38973 = num(c.fn->held_()[1]); const double sideY_38982 = num(c.fn->held_()[2]); const double TT_38975 = num(c.fn->held_()[3]);  Value p_39375 = c[0]; 
return ({ Value t74936 = element(p_39375, 2.0); f4762(t74936, element(p_39375, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); });
}
// function 122034
Value w4942(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40132 = c.fn->held_()[0];   
(void)({ const Value t75905 = P15_40132; ({ const Value t75906[] = {({ const Value t75907[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx2_4003, undefined, t75907, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t75905, NM(201), SITE(47027), t75906, uint32_t(2)); }); });
return undefined;
}
// function 137765
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40417 = c.fn->held_()[0];  Value h4_40427 = c[0]; 
return listed({add(get(h4_40427, NM(125), SITE(47386)), Value(20.0)), Value((num(get(h4_40427, NM(126), SITE(47387))) - 20.0)), Value((equal(get(h4_40427, NM(57), SITE(47389)), TX(2190)) ? 0.7 : (equal(get(h4_40427, NM(57), SITE(47388)), TX(213)) ? 1.6 : 3.0))), get(({ const Value t76642[] = {w_40417, h4_40427, Value((-1.0))}; call(G.linesOf_3760, undefined, t76642, uint32_t(3)); }), NM(1646), SITE(47390))});
}
// door4 158465
Value f5184(Value s2_41803, Value c2_41804, Box* cap4_41665, Box* stamp3_41647, Box* die2_41653) { Globals& G = *now_; 
if (truthy(({ const Value t79305 = get(c2_41804, NM(2028), SITE(49325)); truthy(t79305) ? t79305 : Value((less(get(c2_41804, NM(140), SITE(49326)), Value((-10.0)), 1) && !truthy(({ const Value t79303 = ({ Arr* t79298 = array(2); spread(t79298, ({ const Value t79299 = global(NM(51), SITE(49327)); ({ const Value t79300[] = {G.KITS_121}; invoke(t79299, NM(1329), SITE(49328), t79300, uint32_t(1)); }); })); spread(t79298, ({ const Value t79301 = global(NM(51), SITE(49329)); ({ const Value t79302[] = {G.DOOMED_122}; invoke(t79301, NM(1329), SITE(49330), t79302, uint32_t(1)); }); })); Value{t79298}; }); ({ const Value t79304[] = {Value(function(w5185, "", 1, {c2_41804}, 2))}; invoke(t79303, NM(56), SITE(49331), t79304, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_41805 = ({ const Value t79306[] = {get(c2_41804, NM(140), SITE(49332))}; call(G.kitOf_123, undefined, t79306, uint32_t(1)); }); Value off3_41806 = (!truthy(f5210(s2_41803, c2_41804, stamp3_41647)) ? TX(2894) : TX(2));
if (truthy(k_41805)) {
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2895), listed({TX(1213), Value(toStr(get(c2_41804, NM(50), SITE(49333))))}), glue({({ const Value t79307[] = {get(element(G.KITS_121, k_41805), NM(1236), SITE(49334))}; call(cap4_41665->v, undefined, t79307, uint32_t(1)); }), TX(2896)}), off3_41806})})})});
}
Value l_41807 = ({ const Value t79310 = ({ const Value t79308 = global(NM(51), SITE(49335)); ({ const Value t79309[] = {G.KITS_121}; invoke(t79308, NM(468), SITE(49336), t79309, uint32_t(1)); }); }); ({ const Value t79311[] = {Value(function(w5186, "", 1, {c2_41804, s2_41803}, 2))}; invoke(t79310, NM(53), SITE(49337), t79311, uint32_t(1)); }); }); Value d_41808 = f5221(s2_41803, c2_41804, die2_41653); Value more7_41809 = ({ const Value t79314 = ({ const Value t79312 = global(NM(51), SITE(49338)); ({ const Value t79313[] = {G.KITS_121}; invoke(t79312, NM(468), SITE(49339), t79313, uint32_t(1)); }); }); ({ const Value t79315[] = {Value(function(w5187, "", 1, {c2_41804, s2_41803}, 2))}; invoke(t79314, NM(56), SITE(49340), t79315, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_41807, SITE(49341))) && !truthy(d_41808)) && !truthy(more7_41809))) {
return Value(array());
}
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2895), listed({TX(1213), Value(toStr(get(c2_41804, NM(50), SITE(49342))))}), ({ const Value t79321 = ({ const Value t79319 = ({ Arr* t79316 = array(2); spread(t79316, ({ const Value t79317 = l_41807; ({ const Value t79318[] = {Value(function(w5188, "", 1, {}, 2))}; invoke(t79317, NM(16), SITE(49343), t79318, uint32_t(1)); }); })); spread(t79316, (truthy(d_41808) ? listed({get(element(G.DOOMED_122, d_41808), NM(65), SITE(49344))}) : Value(array()))); Value{t79316}; }); ({ const Value t79320[] = {TX(2845)}; invoke(t79319, NM(17), SITE(49345), t79320, uint32_t(1)); }); }); truthy(t79321) ? t79321 : TX(2897); }), off3_41806})})})});
}
Value w5184(const Call& c) { (void)c; Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_41653 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5184(c[0], c[1], cap4_41665, stamp3_41647, die2_41653)); }
// chance 158094
Value f5223(Value s2_41909, Value c2_41910, Value x_41911, Value who4_41912, Box* clamp54_41669, Box* HANDS2_41636) { 
return (equal(who4_41912, TX(2963)) ? ({ const Value t79576[] = {Value(({ double t79579 = ({ double t79577 = (0.21 * (1.0 - (num(get(s2_41909, NM(2048), SITE(49633))) / 100.0))); (t79577 * (less(get(x_41911, NM(2034), SITE(49634)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t79579 * (1.0 - ((0.4 * num(({ const Value t79578 = get(c2_41910, NM(2049), SITE(49635)); truthy(t79578) ? t79578 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp54_41669->v, undefined, t79576, uint32_t(3)); }) : Value(({ Value t79580 = get(element(HANDS2_41636->v, who4_41912), NM(2050), SITE(49636)); (num(t79580) * (equal(who4_41912, TX(2967)) ? 0.6 : 1.0)); })));
}
// fall2 159395
Value f5281(Value x_42043, Value k_42044, Value D10_42045) { 
if (equal(k_42044, TX(3040))) {
return undefined;
}
(void)({ Value t79989 = get(x_42043, NM(201), SITE(49992)); ({ const Value t79988 = (truthy(get(get(x_42043, NM(201), SITE(49990)), NM(75), SITE(49991))) ? TX(3041) : TX(3042)); set(t79989, NM(2058), t79988, SITE(49993)); t79988; }); });
(void)({ const Value t79990 = D10_42045; ({ const Value t79991[] = {get(x_42043, NM(78), SITE(49994)), TX(3043), Value((truthy(get(get(x_42043, NM(201), SITE(49995)), NM(75), SITE(49996))) ? 2.0 : 0.0))}; invoke(t79990, NM(964), SITE(49997), t79991, uint32_t(3)); }); });
return undefined;
}
// function 163391
Value w5581(const Call& c) { (void)c;     Value __43093 = c[0]; Value k_43094 = c[1]; 
return k_43094;
}
// function 163641
Value w5598(const Call& c) { (void)c;     Value p2_43232 = c[0]; 
(void)({ const Value t84017 = p2_43232; ({ const Value t84018[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3902), Value(0.05)}; invoke(t84017, NM(284), SITE(53713), t84018, uint32_t(3)); }); });
(void)({ const Value t84019 = p2_43232; ({ const Value t84020[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3903), Value(1.0), Value(0.05)}; invoke(t84019, NM(157), SITE(53714), t84020, uint32_t(7)); }); });
return undefined;
}
// function 163645
Value w5599(const Call& c) { (void)c;     Value p2_43233 = c[0]; 
for (Walk t84021(listed({Value(0.15), Value(0.85)})); t84021.next();) { Value a2_43234 = t84021.now();
(void)({ const Value t84022 = p2_43233; ({ const Value t84023[] = {add(a2_43234, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1730), Value(0.02)}; invoke(t84022, NM(142), SITE(53715), t84023, uint32_t(6)); }); });
}
(void)({ const Value t84024 = p2_43233; ({ const Value t84025[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3904), Value(0.025)}; invoke(t84024, NM(203), SITE(53716), t84025, uint32_t(3)); }); });
(void)({ const Value t84026 = p2_43233; ({ const Value t84027[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3904), Value(0.025)}; invoke(t84026, NM(203), SITE(53717), t84027, uint32_t(3)); }); });
(void)({ const Value t84028 = p2_43233; ({ const Value t84029[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3904), Value(0.025)}; invoke(t84028, NM(203), SITE(53718), t84029, uint32_t(3)); }); });
return undefined;
}
// function 164276
Value w5664(const Call& c) { (void)c;   const Value P15_43404 = c.fn->held_()[0];  Value p2_43420 = c[0]; 
return ({ const Value t84410 = p2_43420; ({ const Value t84411[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_43404, NM(54), SITE(53990)), NM(571), SITE(53991)), NM(4), SITE(53992)), Value(0.1)), Value(0.05), TX(3989)}; invoke(t84410, NM(157), SITE(53993), t84411, uint32_t(5)); }); });
}
// at 164609
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43495 = c.fn->held_()[0]; const Value c2_43492 = c.fn->held_()[1]; const Value mx_43497 = c.fn->held_()[2]; const Value G17_43494 = c.fn->held_()[3]; const bool clu_43496 = truthy(c.fn->held_()[4]);  Value t_43498 = c[0]; 
if ((less(t_43498, Value(1.15), 0) || less(t_43498, Value(3.75), 1))) {
{
Value pull2_43500 = ({ const Value t84565[] = {t_43498, Value((less(t_43498, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5347, undefined, t84565, uint32_t(2)); });
return made(SHAPE(896), {Value(array()), null, made(SHAPE(897), {pull2_43500}), listed({({ const Value t84566[] = {add(X_43495, Value(0.3)), t_43498, pull2_43500}; call(G.soles_5367, undefined, t84566, uint32_t(3)); })})});
}
}
Value m3_43499 = made(SHAPE(898), {get(c2_43492, NM(949), SITE(54088)), mx_43497, Value((-1.0)), t_43498, TX(4015)});
(void)({ double t84567 = (num(mx_43497) - 0.42); double t84568 = (0.72 + (0.02 * std::sin((num(t_43498) * 3.0)))); f5675(m3_43499, Value(t84567), Value(t84568), made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_43499}), listed({Value(function(w5685, "", 1, {X_43495, G17_43494, mx_43497, Value(clu_43496), t_43498}, 2))})});
}
// function 166336
Value w5834(const Call& c) { (void)c;   const double c2_44016 = num(c.fn->held_()[0]); const Value W9_44020 = c.fn->held_()[1];  Value n3_44031 = c[0]; Value k_44032 = c[1]; 
return ({ Value t86027 = add(TX(4270), k_44032); double t86028 = ((c2_44016 - 0.3) + (num(k_44032) * 0.38)); f5833(t86027, t86028, 1.93, TX(182), made(SHAPE(224), {listed({Value(0.34), Value(0.2)})}), W9_44020); });
}
// function 167859
Value w5930(const Call& c) { (void)c;   const Value X_44284 = c.fn->held_()[0];  Value p_44291 = c[0]; 
return ({ const Value t86886 = p_44291; ({ const Value t86887[] = {X_44284, Value(0.12), Value(function(w5931, "", 1, {}, 2))}; invoke(t86886, NM(457), SITE(55283), t86887, uint32_t(3)); }); });
}
// function 168204
Value w6027(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44567 = c.fn->held_()[0]; const double push_44579 = num(c.fn->held_()[1]);  Value p_44585 = c[0]; 
return ({ const Value t87423[] = {p_44585, add(get(P15_44567, NM(366), SITE(55658)), Value(0.72)), Value(6.0), Value((push_44579 * 0.25))}; call(G.tyres_5523, undefined, t87423, uint32_t(4)); });
}
// brakes 168655
Value f6125(Value c2_44956) { Globals& G = *now_; 
if (truthy(get(get(c2_44956, NM(451), SITE(56111)), NM(92), SITE(56112)))) {
return f6122(c2_44956);
}
const Value t88128 = c2_44956; needObject(t88128); Value G17_44957 = get(t88128, NM(451), SITE(56113)); Value n3_44958 = get(G17_44957, NM(582), SITE(56114)); Value w_44959 = get(G17_44957, NM(386), SITE(56115)); Value up6_44960 = ({ const Value t88129 = get(c2_44956, NM(679), SITE(56116)); !t88129.none() ? t88129 : Value((equal(get(c2_44956, NM(949), SITE(56117)), TX(2969)) ? 0.5 : 0.2)); }); Value hx7_44961 = get(w_44959, NM(7), SITE(56118)); Value hy2_44962 = add(up6_44960, get(w_44959, NM(157), SITE(56119))); double R4_44963 = (num(get(w_44959, NM(226), SITE(56120))) * 0.72); Value mx_44964 = add(add(hx7_44961, get(w_44959, NM(157), SITE(56121))), Value(0.24)); Value pose3_44965 = (equal(get(c2_44956, NM(949), SITE(56122)), TX(2969)) ? TX(212) : TX(4575)); double fl_44966 = ((num(hx7_44961) - num(get(w_44959, NM(157), SITE(56123)))) - 0.5);
return made(SHAPE(891), {TX(4166), listed({Value((num(hx7_44961) - 0.1)), Value((0.9 + (num(up6_44960) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_44956, NM(949), SITE(56124)), TX(4166)})}), ({ Arr* t88130 = array(3); spread(t88130, ({ const Value t88131[] = {({ const Value t88132[] = {Value(0.02), Value(0.7)}; call(G.backs2_5348, undefined, t88132, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88131, uint32_t(2)); })); t88130->push(listed({Value(1.93), TX(1507)})); spread(t88130, (equal(get(c2_44956, NM(949), SITE(56125)), TX(2969)) ? listed({listed({Value(3.36), TX(2756)}), listed({Value(4.03), TX(4486)})}) : ({ const Value t88133[] = {({ const Value t88134[] = {Value(3.36), Value(4.4)}; call(G.backs2_5348, undefined, t88134, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88133, uint32_t(2)); }))); Value{t88130}; }), Value(function(w6126, "at", 1, {hx7_44961, Value(fl_44966), hy2_44962, Value(R4_44963), c2_44956, mx_44964, pose3_44965, up6_44960, n3_44958, w_44959, G17_44957}, 0))});
}
Value w6125(const Call& c) { (void)c;  return Value(f6125(c[0])); }
// function 168730
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45018 = c.fn->held_()[0];  Value p3_45028 = c[0]; 
return ({ const Value t88263[] = {p3_45028, made(SHAPE(1017), {Value(less(t_45018, Value(2.3), 1)), Value((num(t_45018) * 5.0))})}; call(G.turbo_1767, undefined, t88263, uint32_t(2)); });
}
// function 171269
Value w6237(const Call& c) { (void)c;     Value m4_45415 = c[0]; 
return listed({Value((num(element(m4_45415, 1.0)) / 100.0)), Value((num(element(m4_45415, 2.0)) / 100.0))});
}
// function 171571
Value w6279(const Call& c) { (void)c;   const Value said_45581 = c.fn->held_()[0]; const Value d_45579 = c.fn->held_()[1];  const Value t89262 = listOf(c[0]); Value t_45582 = element(t89262, 0.0); Value w_45583 = element(t89262, 1.0); Value when2_45584 = element(t89262, 2.0); 
return listed({t_45582, w_45583, ({ Value t89263 = get(d_45579, NM(1375), SITE(56884)); f6214(said_45581, w_45583, when2_45584, t89263, Value(function(w6280, "", 0, {}, 2))); })});
}
// go4 173673
Value w6332(const Call& c) { (void)c;   Box* t_45789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_45781 = c.fn->held_()[1];  Value x_45792 = c[0]; Value y_45793 = c[1]; Value hold4_45794 = c[2]; Value t89602 = c[3]; if (t89602.undef()) t89602 = Value(0.4); Value s2_45795 = t89602; 
(void)(t_45789->v = add(t_45789->v, s2_45795));
(void)({ const Value t89603 = H6_45781; ({ const Value t89604[] = {listed({t_45789->v, x_45792, y_45793, hold4_45794})}; invoke(t89603, NM(2), SITE(57147), t89604, uint32_t(1)); }); });
return undefined;
}
// describe 179651
Value f6366(Value i_45945, Value mode_45946) { Globals& G = *now_; 
Value c2_45947 = element(G.cars5_5986, i_45945); Value v_45948 = element(c2_45947, (equal(mode_45946, TX(39)) ? TX(39) : TX(4818))); Value t_45949 = ({ const Value t90003[] = {i_45945}; call(G.tuneOf_6016, undefined, t90003, uint32_t(1)); }); Value tuned_45950 = ({ const Value t90004[] = {i_45945}; call(G.curveOf_6017, undefined, t90004, uint32_t(1)); }); Value d_45951 = ({ const Value t90005 = tuned_45950; truthy(t90005) ? t90005 : get(c2_45947, NM(2000), SITE(57433)); }); double grow3_45952 = ({ Value t90006 = (equal(get(v_45948, NM(2097), SITE(57435)), TX(975)) ? Value(1.0) : get(t_45949, NM(1991), SITE(57434))); (num(t90006) * num(add(Value(1.0), get(t_45949, NM(2127), SITE(57436))))); });
Value ratio_45953 = ({ const Value t90007 = get(v_45948, NM(1939), SITE(57437)); ({ const Value t90008[] = {Value(function(w6367, "", 2, {t_45949}, 2))}; invoke(t90007, NM(16), SITE(57438), t90008, uint32_t(1)); }); }); double kw_45954 = num(({ const Value t90009 = global(NM(14), SITE(57439)); ({ Arr* t90010 = array(1); spread(t90010, ({ const Value t90011 = get(d_45951, NM(0), SITE(57440)); ({ const Value t90012[] = {Value(function(w6368, "", 2, {d_45951}, 2))}; invoke(t90011, NM(16), SITE(57441), t90012, uint32_t(1)); }); })); const Value t90010r = invoke(t90009, NM(250), SITE(57442), t90010->a, uint32_t(t90010->n)); keep(t90010); t90010r; }); })); double nm_45955 = num(({ const Value t90013 = global(NM(14), SITE(57443)); ({ Arr* t90014 = array(1); spread(t90014, get(d_45951, NM(1), SITE(57444))); const Value t90014r = invoke(t90013, NM(250), SITE(57445), t90014->a, uint32_t(t90014->n)); keep(t90014); t90014r; }); }));
return ({ Obj* t90015 = object(15); t90015->put(NM(140), i_45945); copyInto(t90015, v_45948); t90015->put(NM(65), (truthy(get(G.S36_6008, NM(1847), SITE(57450))) ? ({ const Value t90016 = get(get(get(G.S36_6008, NM(1847), SITE(57446)), NM(970), SITE(57447)), NM(65), SITE(57448)); truthy(t90016) ? t90016 : get(v_45948, NM(65), SITE(57449)); }) : ({ const Value t90017[] = {c2_45947}; call(G.called_4754, undefined, t90017, uint32_t(1)); }))); t90015->put(NM(1477), Value(equal(mode_45946, TX(2284)))); t90015->put(NM(2193), t_45949); t90015->put(NM(1939), ratio_45953); t90015->put(NM(2375), ({ Value t90018 = get(v_45948, NM(1919), SITE(57451)); f1(d_45951, ratio_45953, t90018, get(t_45949, NM(1920), SITE(57452))); })); t90015->put(NM(2376), Value((({ double t90019 = (kw_45954 * num(add(Value(1.0), get(t_45949, NM(2127), SITE(57453))))); Jmax(t90019, num(get(c2_45947, NM(1916), SITE(57454)))); }) * 1.2))); t90015->put(NM(2377), Value((({ double t90020 = (nm_45955 * num(add(Value(1.0), get(t_45949, NM(2127), SITE(57455))))); Jmax(t90020, num(get(c2_45947, NM(1), SITE(57456)))); }) * 1.2))); t90015->put(NM(2378), Value(((num(({ const Value t90021 = global(NM(14), SITE(57457)); ({ Arr* t90022 = array(1); spread(t90022, get(get(c2_45947, NM(2000), SITE(57458)), NM(2379), SITE(57459))); const Value t90022r = invoke(t90021, NM(250), SITE(57460), t90022->a, uint32_t(t90022->n)); keep(t90022); t90022r; }); })) * 1.5) * grow3_45952))); t90015->put(NM(2380), Value((equal(mode_45946, TX(39)) ? (num(get(({ Value t90023 = get(c2_45947, NM(1370), SITE(57461)); element(t90023, get(G.S36_6008, NM(1370), SITE(57462))); }), NM(1936), SITE(57463))) * 1.25) : ({ double t90026 = (num(get(v_45948, NM(1925), SITE(57464))) * 1.05); Jmax(Jmax(60.0, t90026), num((less(i_45945, Value((-10.0)), 0) ? get(({ const Value t90024 = get(c2_45947, NM(1370), SITE(57465)); ({ const Value t90025[] = {Value((-1.0))}; invoke(t90024, NM(54), SITE(57466), t90025, uint32_t(1)); }); }), NM(1936), SITE(57467)) : Value(0.0)))); })))); t90015->put(NM(2000), get(c2_45947, NM(2000), SITE(57468))); t90015->put(NM(2381), tuned_45950); t90015->put(NM(547), ({ const Value t90027[] = {v_45948}; call(G.tankOf_27, undefined, t90027, uint32_t(1)); })); t90015->put(NM(1468), ({ const Value t90028[] = {i_45945}; call(G.track2_6013, undefined, t90028, uint32_t(1)); })); Value{t90015}; });
}
Value w6366(const Call& c) { (void)c;  return Value(f6366(c[0], c[1])); }
// function 179653
Value w6367(const Call& c) { (void)c;   const Value t_45949 = c.fn->held_()[0];  Value r_45956 = c[0]; Value g_45957 = c[1]; 
return Value(({ double t90030 = (num(r_45956) * num(get(t_45949, NM(2213), SITE(57469)))); (t90030 * num(({ const Value t90029 = element(get(t_45949, NM(2382), SITE(57470)), g_45957); !t90029.none() ? t90029 : Value(1.0); }))); }));
}
// function 1064
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_46760 = num(c.fn->held_()[0]); const double foot8_46764 = num(c.fn->held_()[1]); const Value b_46780 = c.fn->held_()[2]; const double fs_46763 = num(c.fn->held_()[3]); const double over22_46765 = num(c.fn->held_()[4]); const Value cw_46759 = c.fn->held_()[5]; const Value row7_46758 = c.fn->held_()[6]; const Value h4_46756 = c.fn->held_()[7]; const double L3_46757 = num(c.fn->held_()[8]); const Value w_46755 = c.fn->held_()[9]; const double y02_46761 = num(c.fn->held_()[10]);  Value c2_46781 = c[0]; Value i_46782 = c[1]; 
const Value t93143 = listOf(f6618(i_46782, row7_46758, cw_46759, h4_46756, ch2_46760, L3_46757, w_46755, y02_46761)); Value px3_46783 = element(t93143, 0.0); Value py2_46784 = element(t93143, 1.0); double y_46785 = (num(add(py2_46784, Value(ch2_46760))) - foot8_46764);
(void)({ const Value t93144[] = {b_46780, element(c2_46781, 1.0), px3_46783, Value(((y_46785 - (fs_46763 * 0.82)) - over22_46765)), Value(13.0)}; call(G.label_55, undefined, t93144, uint32_t(5)); });
(void)({ const Value t93146 = ({ const Value t93145[] = {Value(12.0)}; call(G.F_31, undefined, t93145, uint32_t(1)); }); set(b_46780, NM(26), t93146, SITE(60823)); t93146; });
(void)({ const Value t93147 = get(G.C_30, NM(279), SITE(60824)); set(b_46780, NM(27), t93147, SITE(60825)); t93147; });
(void)({ const Value t93148 = TX(9); set(b_46780, NM(31), t93148, SITE(60826)); t93148; });
(void)({ const Value t93149 = b_46780; ({ const Value t93150[] = {element(c2_46781, 2.0), Value((num(add(px3_46783, cw_46759)) - 2.0)), Value((y_46785 - 6.0))}; invoke(t93149, NM(33), SITE(60827), t93150, uint32_t(3)); }); });
(void)({ const Value t93151 = TX(13); set(b_46780, NM(31), t93151, SITE(60828)); t93151; });
(void)({ const Value t93152 = get(G.C_30, NM(49), SITE(60829)); set(b_46780, NM(27), t93152, SITE(60830)); t93152; });
(void)({ const Value t93153 = b_46780; ({ const Value t93154[] = {px3_46783, Value(y_46785), cw_46759, Value(2.0)}; invoke(t93153, NM(46), SITE(60831), t93154, uint32_t(4)); }); });
{ double k_46786 = 0.0;
for (; (k_46786 <= 10.0); (k_46786 = (k_46786 + 1.0))) {
{
(void)({ const Value t93156 = (truthy(Jmod(k_46786, 5.0)) ? TX(5178) : TX(5179)); set(b_46780, NM(27), t93156, SITE(60832)); t93156; });
(void)({ const Value t93157 = b_46780; ({ const Value t93158[] = {add(px3_46783, Value((({ double t93159 = (num(cw_46759) - 1.0); (t93159 * k_46786); }) / 10.0))), Value((y_46785 + 2.0)), Value(1.0), Value((truthy(Jmod(k_46786, 5.0)) ? 2.0 : 4.0))}; invoke(t93157, NM(46), SITE(60833), t93158, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 2600
Value w6768(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1];  Value p_47701 = c[0]; Value S37_47702 = c[1]; Value D10_47703 = c[2]; 
Value I2_47704 = TX(5262); Value st4_47705 = made(SHAPE(1135), {Value(0.6), Value(0.15), Value(0.9)}); const Value t95371 = listOf(get(self, NM(813), SITE(62281))); Value X_47706 = element(t95371, 0.0); Value Y_47707 = element(t95371, 1.0); Value w_47708 = element(t95371, 2.0); Value h4_47709 = element(t95371, 3.0);
(void)({ const Value t95372 = p_47701; ({ const Value t95373[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t95374 = p_47701; ({ const Value t95375[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5646), TX(5647), TX(5387)}; invoke(t95374, NM(1103), SITE(62282), t95375, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t95372, NM(306), SITE(62283), t95373, uint32_t(5)); }); });
(void)({ const Value t95376 = p_47701; ({ const Value t95377[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t95378 = p_47701; ({ const Value t95379[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5648), TX(5649), TX(5650)}; invoke(t95378, NM(1103), SITE(62284), t95379, uint32_t(7)); }); }), TX(5260), Value(1.2)}; invoke(t95376, NM(306), SITE(62285), t95377, uint32_t(5)); }); });
for (Walk t95380(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(120), SITE(62286))})); t95380.next();) { const Value t95381 = listOf(t95380.now()); Value x_47713 = element(t95381, 0.0); Value y_47714 = element(t95381, 1.0); Value r4_47715 = element(t95381, 2.0);
{
(void)({ const Value t95382 = p_47701; ({ const Value t95383[] = {x_47713, y_47714, add(r4_47715, Value(3.4)), TX(5651)}; invoke(t95382, NM(261), SITE(62287), t95383, uint32_t(4)); }); });
(void)({ const Value t95384 = p_47701; ({ const Value t95385[] = {x_47713, y_47714, add(r4_47715, Value(2.0)), ({ const Value t95386 = p_47701; ({ const Value t95387[] = {x_47713, y_47714, add(r4_47715, Value(2.0))}; invoke(t95386, NM(1758), SITE(62288), t95387, uint32_t(3)); }); })}; invoke(t95384, NM(261), SITE(62289), t95385, uint32_t(4)); }); });
(void)({ const Value t95388 = p_47701; ({ const Value t95389[] = {x_47713, y_47714, r4_47715, TX(5652), TX(5653)}; invoke(t95388, NM(726), SITE(62290), t95389, uint32_t(5)); }); });
}
}
(void)({ const Value t95390 = p_47701; ({ const Value t95391[] = {S37_47702, get(S37_47702, NM(24), SITE(62291)), get(S37_47702, NM(250), SITE(62292)), Value(63.0), Value(5.0), TX(5654)}; invoke(t95390, NM(942), SITE(62293), t95391, uint32_t(6)); }); });
(void)({ const Value t95392 = p_47701; ({ const Value t95393[] = {S37_47702, Value(65.0), made(SHAPE(1161), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47704, I2_47704, I2_47704}), TX(5655)})}; invoke(t95392, NM(2581), SITE(62294), t95393, uint32_t(3)); }); });
(void)({ const Value t95394 = p_47701; ({ const Value t95395[] = {S37_47702, Value(45.0), Value(11.4), I2_47704, made(SHAPE(1162), {st4_47705, TX(5656)})}; invoke(t95394, NM(2582), SITE(62295), t95395, uint32_t(5)); }); });
(void)({ const Value t95396 = p_47701; ({ const Value t95397[] = {TX(5206), Value((-76.0)), Value(14.0), Value(6.6), TX(5657), made(SHAPE(1165), {Value(34.0)})}; invoke(t95396, NM(108), SITE(62296), t95397, uint32_t(6)); }); });
(void)({ const Value t95398 = p_47701; ({ const Value t95399[] = {add(TX(5277), get(S37_47702, NM(2583), SITE(62297))), Value((-76.0)), Value(22.6), Value(6.0), TX(5657), made(SHAPE(1165), {Value(34.0)})}; invoke(t95398, NM(108), SITE(62298), t95399, uint32_t(6)); }); });
const Value t95400 = listOf(get(self, NM(120), SITE(62299))); Value a2_47710 = element(t95400, 0.0); Value b_47711 = element(t95400, 1.0); Value r_47712 = element(t95400, 2.0);
(void)({ const Value t95401[] = {p_47701, a2_47710, b_47711, r_47712, Value(280.0), made(SHAPE(1189), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_47705, I2_47704, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_47065, undefined, t95401, uint32_t(6)); });
(void)({ const Value t95402 = p_47701; ({ const Value t95403[] = {get(U2_47046, NM(145), SITE(62300)), a2_47710, add(b_47711, Value(27.0)), Value(6.6), TX(5657), made(SHAPE(1165), {Value(34.0)})}; invoke(t95402, NM(108), SITE(62301), t95403, uint32_t(6)); }); });
(void)({ const Value t95404 = p_47701; ({ const Value t95405[] = {Value(((num(X_47706) - (num(w_47708) / 2.0)) - 3.0)), Value(((num(Y_47707) - (num(h4_47709) / 2.0)) - 3.0)), add(w_47708, Value(6.0)), add(h4_47709, Value(6.0)), Value(5.0), TX(5262), TX(5287)}; invoke(t95404, NM(112), SITE(62302), t95405, uint32_t(7)); }); });
(void)({ const Value t95406 = p_47701; ({ const Value t95407[] = {Value((num(X_47706) - (num(w_47708) / 2.0))), Value((num(Y_47707) - (num(h4_47709) / 2.0))), w_47708, h4_47709, Value(3.0), TX(5658), TX(5659)}; invoke(t95406, NM(112), SITE(62303), t95407, uint32_t(7)); }); });
return undefined;
}
// back 5049
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value p_48963 = c[0]; Value S37_48964 = c[1]; 
for (Walk t98072(listed({Value((-1.0)), Value(1.0)})); t98072.next();) { Value m3_48965 = t98072.now();
{
(void)({ const Value t98073 = p_48963; ({ const Value t98074[] = {listed({Value((num(m3_48965) * 40.0)), Value((-52.0)), Value((num(m3_48965) * 134.0)), Value((-58.0)), Value((num(m3_48965) * 144.0)), Value((-46.0)), Value((num(m3_48965) * 138.0)), Value(64.0), Value((num(m3_48965) * 126.0)), Value(74.0), Value((num(m3_48965) * 40.0)), Value(80.0)}), Value(7.0), TX(5828), TX(5951), Value(1.2)}; invoke(t98073, NM(306), SITE(63944), t98074, uint32_t(5)); }); });
(void)({ const Value t98075 = p_48963; ({ const Value t98076[] = {listed({Value((num(m3_48965) * 48.0)), Value((-45.0)), Value((num(m3_48965) * 130.0)), Value((-51.0)), Value((num(m3_48965) * 137.0)), Value((-42.0)), Value((num(m3_48965) * 131.0)), Value(60.0), Value((num(m3_48965) * 121.0)), Value(67.0), Value((num(m3_48965) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t98077 = p_48963; ({ const Value t98078[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5952), TX(5953)}; invoke(t98077, NM(1103), SITE(63945), t98078, uint32_t(6)); }); })}; invoke(t98075, NM(306), SITE(63946), t98076, uint32_t(3)); }); });
}
}
(void)({ const Value t98079 = p_48963; ({ const Value t98080[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t98081 = p_48963; ({ const Value t98082[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5398), TX(5282), TX(5395)}; invoke(t98081, NM(1103), SITE(63947), t98082, uint32_t(7)); }); })}; invoke(t98079, NM(261), SITE(63948), t98080, uint32_t(4)); }); });
(void)({ const Value t98083 = p_48963; ({ const Value t98084[] = {Value(0.0), Value(0.0), Value(96.5), TX(4626)}; invoke(t98083, NM(261), SITE(63949), t98084, uint32_t(4)); }); });
(void)({ const Value t98085 = p_48963; ({ const Value t98086[] = {Value(0.0), Value(0.0), Value(87.0), TX(5954), TX(5955)}; invoke(t98085, NM(726), SITE(63950), t98086, uint32_t(5)); }); });
(void)({ const Value t98087 = p_48963; ({ const Value t98088[] = {S37_48964, get(S37_48964, NM(24), SITE(63951)), get(S37_48964, NM(250), SITE(63952)), Value(83.0), Value(8.0), TX(5956)}; invoke(t98087, NM(942), SITE(63953), t98088, uint32_t(6)); }); });
(void)({ const Value t98089 = p_48963; ({ const Value t98090[] = {S37_48964, Value(86.0), made(SHAPE(1161), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1458), TX(1458), TX(5957)}), TX(5958)})}; invoke(t98089, NM(2581), SITE(63954), t98090, uint32_t(3)); }); });
(void)({ const Value t98091 = p_48963; ({ const Value t98092[] = {S37_48964, Value(64.0), Value(12.0), TX(342), made(SHAPE(1162), {G.WIDE_159, TX(5958)})}; invoke(t98091, NM(2582), SITE(63955), t98092, uint32_t(5)); }); });
(void)({ const Value t98093 = p_48963; ({ const Value t98094[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(342), ({ const Value t98095[] = {Value(190.0)}; call(G.clk_128, undefined, t98095, uint32_t(1)); }), ({ const Value t98096[] = {Value(440.0)}; call(G.clk_128, undefined, t98096, uint32_t(1)); })}; invoke(t98093, NM(48), SITE(63956), t98094, uint32_t(7)); }); });
(void)({ const Value t98097 = p_48963; ({ const Value t98098[] = {TX(5275), Value(28.0), Value((-14.0)), Value(8.0), TX(342), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t98097, NM(108), SITE(63957), t98098, uint32_t(6)); }); });
(void)({ const Value t98099 = p_48963; ({ const Value t98100[] = {add(TX(5277), get(S37_48964, NM(2583), SITE(63958))), Value(29.0), Value((-4.5)), Value(7.0), TX(342), made(SHAPE(1205), {TX(5720), Value(700.0), Value(27.0)})}; invoke(t98099, NM(108), SITE(63959), t98100, uint32_t(6)); }); });
if (!truthy(get(p_48963, NM(2179), SITE(63960)))) {
(void)({ const Value t98101 = p_48963; ({ const Value t98102[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5959), TX(342), Value(1.2)}; invoke(t98101, NM(306), SITE(63961), t98102, uint32_t(5)); }); });
}
(void)({ const Value t98103 = p_48963; ({ const Value t98104[] = {TX(3918), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5960)}; invoke(t98103, NM(108), SITE(63962), t98104, uint32_t(5)); }); });
(void)({ const Value t98105 = p_48963; ({ const Value t98106[] = {TX(5237), Value((-118.0)), Value(14.0), Value(7.6), TX(5960)}; invoke(t98105, NM(108), SITE(63963), t98106, uint32_t(5)); }); });
return undefined;
}
// major 5648
Value w7012(const Call& c) { (void)c;     Value r_49198 = c[0]; 
return Value((less(r_49198, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// live 6033
Value w7040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49375 = c[0]; Value S37_49376 = c[1]; Value D10_49377 = c[2]; Value v_49378 = c[3]; 
(void)({ const Value t99572 = self; ({ const Value t99573[] = {p_49375, S37_49376, Value(function(w7041, "", 1, {v_49378}, 2))}; invoke(t99572, NM(195), SITE(64877), t99573, uint32_t(3)); }); });
(void)({ const Value t99574 = p_49375; ({ const Value t99575[] = {get(v_49378, NM(38), SITE(64878)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t99576 = v_49378; ({ const Value t99577[] = {TX(6232), TX(6242)}; invoke(t99576, NM(268), SITE(64879), t99577, uint32_t(2)); }); }), TX(6243), made(SHAPE(1196), {Value(40.0), Value(0.06)})}; invoke(t99574, NM(2587), SITE(64880), t99575, uint32_t(7)); }); });
(void)({ const Value t99578 = p_49375; ({ const Value t99579[] = {get(v_49378, NM(940), SITE(64881)), Value((-64.0)), Value(36.0), Value(21.0), TX(6232), TX(6243), made(SHAPE(1195), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t99578, NM(2587), SITE(64882), t99579, uint32_t(7)); }); });
(void)({ const Value t99580 = p_49375; ({ const Value t99581[] = {get(v_49378, NM(2588), SITE(64883)), Value((-39.0)), Value(17.0), Value(7.4), TX(6232), made(SHAPE(1205), {TX(5720), Value(700.0), Value(25.0)})}; invoke(t99580, NM(39), SITE(64884), t99581, uint32_t(6)); }); });
(void)({ const Value t99582 = p_49375; ({ const Value t99583[] = {get(v_49378, NM(2608), SITE(64885)), Value(64.0), Value(36.0), Value(17.0), TX(6232), TX(6243), made(SHAPE(1195), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t99582, NM(2587), SITE(64886), t99583, uint32_t(7)); }); });
(void)({ const Value t99584 = p_49375; ({ const Value t99585[] = {TX(5275), Value(39.0), Value(17.0), Value(7.4), TX(6232), made(SHAPE(1205), {TX(5720), Value(700.0), Value(25.0)})}; invoke(t99584, NM(39), SITE(64887), t99585, uint32_t(6)); }); });
if (((8.0 * num(get(p_49375, NM(163), SITE(64888)))) > 7.4)) {
(void)({ const Value t99586 = p_49375; ({ const Value t99587[] = {(truthy(get(v_49378, NM(131), SITE(64892))) ? Value(Jround(num(({ const Value t99588 = G.U_21; ({ const Value t99589[] = {TX(5044), get(get(v_49378, NM(152), SITE(64889)), NM(2538), SITE(64890))}; invoke(t99588, NM(328), SITE(64891), t99589, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6232), TX(6243), made(SHAPE(1195), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99586, NM(2587), SITE(64893), t99587, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_49375, NM(163), SITE(64894)))) > 7.4)) {
(void)({ const Value t99590 = p_49375; ({ const Value t99591[] = {(truthy(get(v_49378, NM(131), SITE(64898))) ? Value(Jround(num(({ const Value t99592 = G.U_21; ({ const Value t99593[] = {TX(5044), get(get(v_49378, NM(152), SITE(64895)), NM(2391), SITE(64896))}; invoke(t99592, NM(328), SITE(64897), t99593, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6232), TX(6243), made(SHAPE(1195), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t99590, NM(2587), SITE(64899), t99591, uint32_t(7)); }); });
}
for (Walk t99594(listed({Value((-1.0)), Value(1.0)})); t99594.next();) { Value m3_49380 = t99594.now();
(void)({ const Value t99595 = p_49375; ({ const Value t99596[] = {Value((num(m3_49380) * 118.0)), Value((-58.0)), Value(8.0), TX(6244), get(v_49378, NM(271), SITE(64900)), TX(6245)}; invoke(t99595, NM(286), SITE(64901), t99596, uint32_t(6)); }); });
}
return undefined;
}
// back 6292
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49495 = c[0]; Value S37_49496 = c[1]; Value D10_49497 = c[2]; 
(void)({ const Value t99935 = p_49495; ({ const Value t99936[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6297), TX(6298), Value(1.4)}; invoke(t99935, NM(306), SITE(65121), t99936, uint32_t(5)); }); });
(void)({ const Value t99937 = p_49495; ({ const Value t99938[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6299), TX(6300)}; invoke(t99937, NM(112), SITE(65122), t99938, uint32_t(7)); }); });
(void)({ const Value t99939 = p_49495; ({ const Value t99940[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t99941 = p_49495; ({ const Value t99942[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6301), TX(6302)}; invoke(t99941, NM(1103), SITE(65123), t99942, uint32_t(6)); }); }), TX(4136)}; invoke(t99939, NM(306), SITE(65124), t99940, uint32_t(4)); }); });
(void)({ const Value t99943 = get(p_49495, NM(7), SITE(65125)); invoke(t99943, NM(35), SITE(65126), nullptr, uint32_t(0)); });
(void)({ const Value t99944 = get(p_49495, NM(7), SITE(65127)); invoke(t99944, NM(316), SITE(65128), nullptr, uint32_t(0)); });
for (Walk t99945(listed({Value((-1.0)), Value(1.0)})); t99945.next();) { Value m3_49500 = t99945.now();
(void)({ const Value t99946 = p_49495; ({ const Value t99947[] = {TX(6303), Value(1.4), Value((num(m3_49500) * 12.0)), Value((-32.0)), Value((num(m3_49500) * 66.0)), Value(92.0)}; invoke(t99946, NM(49), SITE(65129), t99947, uint32_t(6)); }); });
}
(void)({ const Value t99948 = p_49495; ({ const Value t99949[] = {TX(6304), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t99948, NM(49), SITE(65130), t99949, uint32_t(6)); }); });
(void)({ const Value t99950 = get(p_49495, NM(7), SITE(65131)); invoke(t99950, NM(40), SITE(65132), nullptr, uint32_t(0)); });
(void)({ const Value t99951[] = {Value(26.0), Value(function(w7074, "", 2, {p_49495, S37_49496, self}, 2))}; call(G.rowOf_166, undefined, t99951, uint32_t(2)); });
(void)({ const Value t99952[] = {Value(14.0), Value(function(w7075, "", 2, {p_49495, self}, 2))}; call(G.rowOf_166, undefined, t99952, uint32_t(2)); });
double n3_49498 = ({ Value t99953 = get(S37_49496, NM(250), SITE(65133)); (num(t99953) / num(get(S37_49496, NM(2603), SITE(65134)))); }); double e_49499 = Jmax(num(({ const Value t99954 = p_49495; ({ const Value t99955[] = {S37_49496, Value((108.0 / n3_49498)), Value(9.0), Value(0.75)}; invoke(t99954, NM(330), SITE(65135), t99955, uint32_t(4)); }); })), 1.0);
{ double i_49505 = 0.0;
for (; (i_49505 <= n3_49498); (void)(i_49505 = (i_49505 + e_49499))) {
(void)({ const Value t99957 = p_49495; ({ const Value t99958[] = {Value(({ double t99960 = ({ double t99959 = i_49505; (t99959 * num(get(S37_49496, NM(2603), SITE(65136)))); }); (t99960 / num(get(S37_49496, NM(2583), SITE(65137)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_49505 / n3_49498)))) - 13.0)), Value((79.0 - (98.0 * (i_49505 / n3_49498)))), Value(9.0), (({ double t99962 = ({ double t99961 = i_49505; (t99961 * num(get(S37_49496, NM(2603), SITE(65138)))); }); less(Value(t99962), get(S37_49496, NM(24), SITE(65139)), 3); }) ? TX(6305) : TX(6306)), ({ Obj* t99963 = object(2); copyInto(t99963, G.SQUARE_160); t99963->put(NM(300), Value(1.0)); Value{t99963}; })}; invoke(t99957, NM(2580), SITE(65140), t99958, uint32_t(6)); }); });
} }
(void)({ const Value t99964 = p_49495; ({ const Value t99965[] = {({ const Value t99966[] = {D10_49497}; call(G.two_151, undefined, t99966, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6307), made(SHAPE(1165), {Value(32.0)})}; invoke(t99964, NM(108), SITE(65141), t99965, uint32_t(6)); }); });
return undefined;
}
// cell 6375
Value w7086(const Call& c) { (void)c; Value self = c.self;    Value p_49548 = c[0]; Value f3_49549 = c[1]; Value c2_49550 = c[2]; 
(void)({ const Value t100063 = p_49548; ({ const Value t100064[] = {Value((num(({ const Value t100065 = self; ({ const Value t100066[] = {f3_49549}; invoke(t100065, NM(113), SITE(65207), t100066, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t100067 = self; ({ const Value t100068[] = {f3_49549}; invoke(t100067, NM(561), SITE(65208), t100068, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_49549)))), c2_49550}; invoke(t100063, NM(244), SITE(65209), t100064, uint32_t(5)); }); });
return undefined;
}
// P 6666
Value w7120(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49681 = c[0]; Value r_49682 = c[1]; Value now4_49683 = c[2]; 
double a2_49684 = (({ double t100493 = (num(r_49682) - num(now4_49683)); (t100493 / num(get(S37_49681, NM(2603), SITE(65508)))); }) * 1.05);
return listed({Value(a2_49684), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t100494[] = {Value(a2_49684), Value((-1.5)), Value(1.5)}; call(G.clamp2_127, undefined, t100494, uint32_t(3)); }))))))});
}
// constructor 8424
Value w7313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t102694 = false; set(self, NM(131), Value(t102694), SITE(67696)); t102694; });
(void)({ const Value t102695 = Value(array()); set(self, NM(655), t102695, SITE(67697)); t102695; });
(void)({ const Value t102696 = construct(global(NM(422), SITE(67698)), nullptr, uint32_t(0)); set(self, NM(2408), t102696, SITE(67699)); t102696; });
(void)({ const double t102697 = 0.0; set(self, NM(145), Value(t102697), SITE(67700)); t102697; });
(void)({ const double t102698 = 0.0; set(self, NM(1307), Value(t102698), SITE(67701)); t102698; });
(void)({ const double t102699 = 0.0; set(self, NM(2160), Value(t102699), SITE(67702)); t102699; });
(void)({ const double t102700 = 0.0; set(self, NM(2642), Value(t102700), SITE(67703)); t102700; });
(void)({ const double t102701 = 0.0; set(self, NM(894), Value(t102701), SITE(67704)); t102701; });
(void)({ const Value t102702 = self; invoke(t102702, NM(198), SITE(67705), nullptr, uint32_t(0)); });
return self;
}
// function 8658
Value w7351(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows4_50747 = c.fn->held_()[0];  Value e_50751 = c[0]; 
if (((!equal(e_50751, Value(403.0)) && !equal(e_50751, Value(404.0))) && !equal(e_50751, Value(405.0)))) {
(void)({ const Value t103066 = get(self, NM(655), SITE(68058)); ({ Arr* t103067 = array(1); spread(t103067, ({ const Value t103068 = rows4_50747; ({ const Value t103069[] = {Value((-G.MOST_232))}; invoke(t103068, NM(231), SITE(68059), t103069, uint32_t(1)); }); })); const Value t103067r = invoke(t103066, NM(1015), SITE(68060), t103067->a, uint32_t(t103067->n)); keep(t103067); t103067r; }); });
}
({ const Value t103070 = self; const Value t103072 = get(t103070, NM(2642), SITE(68061)); const double t103073 = (num(t103072) + 1.0); set(t103070, NM(2642), Value(t103073), SITE(68062)); t103073; });
(void)({ const Value t103075 = ({ Value t103074 = call(G.now_233, undefined, nullptr, uint32_t(0)); add(t103074, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2642), SITE(68063)))))))); }); set(self, NM(894), t103075, SITE(68064)); t103075; });
return undefined;
}
// glowOf2 9904
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value w_51431 = c[0]; Value s2_51432 = c[1]; 
Value c2_51433 = ({ const Value t104316 = w_51431; ({ const Value t104317[] = {s2_51432}; invoke(t104316, NM(117), SITE(69030), t104317, uint32_t(1)); }); });
return Value((!truthy(({ Value t104323; t104323 = ({ const Value t104324 = get(c2_51433, NM(120), SITE(69034)); if (t104324.none()) goto L104322; get(t104324, NM(129), SITE(69035)); }); L104322: t104323; })) ? 0.0 : (truthy(({ const Value t104320 = G.LATE3_381; ({ const Value t104321[] = {get(c2_51433, NM(119), SITE(69032))}; invoke(t104320, NM(58), SITE(69033), t104321, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t104319 = ({ Value t104318 = G.MANY2_380; element(t104318, get(c2_51433, NM(119), SITE(69031))); }); !t104319.none() ? t104319 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// townAt 10582
Value w7519(const Call& c) { (void)c;     Value K_51543 = c[0]; Value X_51544 = c[1]; 
return ({ const Value t104480 = get(K_51543, NM(217), SITE(69139)); ({ const Value t104481[] = {Value(function(w7520, "", 1, {X_51544}, 2))}; invoke(t104480, NM(380), SITE(69140), t104481, uint32_t(1)); }); });
}
// solid 11578
Value w7543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51651 = c[0]; 
Value r_51652 = undefined; Value g_51653 = undefined;
if (equal(lengthOf(s2_51651, SITE(69217)), Value(7.0))) {
{
(void)(r_51652 = ({ const Value t104626[] = {({ const Value t104627 = s2_51651; ({ const Value t104628[] = {Value(1.0), Value(3.0)}; invoke(t104627, NM(231), SITE(69219), t104628, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(69218)), undefined, t104626, uint32_t(2)); }));
(void)(g_51653 = ({ const Value t104629[] = {({ const Value t104630 = s2_51651; ({ const Value t104631[] = {Value(3.0), Value(5.0)}; invoke(t104630, NM(231), SITE(69221), t104631, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(69220)), undefined, t104629, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_51651, 0.0), TX(1491)) || (num(({ const Value t104632 = s2_51651; ({ const Value t104633[] = {add(({ const Value t104634 = s2_51651; ({ const Value t104635[] = {TX(1)}; invoke(t104634, NM(1074), SITE(69222), t104635, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104632, NM(231), SITE(69223), t104633, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_51654 = ({ const Value t104638 = ({ const Value t104636 = s2_51651; ({ const Value t104637[] = {Value(5.0)}; invoke(t104636, NM(231), SITE(69224), t104637, uint32_t(1)); }); }); ({ const Value t104639[] = {TX(1)}; invoke(t104638, NM(20), SITE(69225), t104639, uint32_t(1)); }); });
(void)(r_51652 = Value(num(element(q2_51654, 0.0))));
(void)(g_51653 = Value(num(element(q2_51654, 1.0))));
}
}
return Value(({ double t104641 = ({ Value t104640 = r_51652; Jmax(num(t104640), num(g_51653)); }); less(Value(t104641), get(G.S4_478, NM(239), SITE(69226)), 2); }));
}
// still3 12162
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value K_51852 = c[0]; Value H6_51853 = c[1]; Value far7_51854 = c[2]; Value own9_51855 = c[3]; 
return ({ Value t104981 = ({ const Value t104976 = K_51852; ({ const Value t104977[] = {H6_51853, far7_51854}; invoke(t104976, NM(323), SITE(69541), t104977, uint32_t(2)); }); }); double t104982 = (0.58 - (0.5 * num(({ const Value t104978[] = {K_51852}; call(G.roughOf_520, undefined, t104978, uint32_t(1)); })))); f192(K_51852, H6_51853, far7_51854, t104981, t104982, ({ const Value t104979 = get(K_51852, NM(191), SITE(69542)); ({ const Value t104980[] = {own9_51855}; invoke(t104979, NM(296), SITE(69543), t104980, uint32_t(1)); }); }), Value(90.0)); });
}
// thick 13992
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value x_52785 = c[0]; 
return ({ const Value t107377[] = {Value(1.0), Value(0.3), ({ const Value t107378[] = {Value(((std::fabs(num(x_52785)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t107378, uint32_t(3)); })}; call(G.mix3_256, undefined, t107377, uint32_t(3)); });
}
// roof 14193
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_52944 = c[0]; Value i_52945 = c[1]; Value B13_52946 = c[2]; Value T5_52947 = c[3]; Value box10_52948 = c[4]; 
Value W9_52949 = G.FLYING_625; Value P15_52950 = get(T5_52947, NM(677), SITE(71340)); Value l_52951 = ({ const Value t107790 = ({ Arr* t107785 = array(2); spread(t107785, ({ const Value t107788 = ({ const Value t107787 = ({ const Value t107786 = get(W9_52949, NM(226), SITE(71341)); invoke(t107786, NM(231), SITE(71342), nullptr, uint32_t(0)); }); invoke(t107787, NM(221), SITE(71343), nullptr, uint32_t(0)); }); ({ const Value t107789[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t107788, NM(16), SITE(71344), t107789, uint32_t(1)); }); })); spread(t107785, get(W9_52949, NM(226), SITE(71345))); Value{t107785}; }); ({ const Value t107791[] = {Value(function(w7808, "", 1, {box10_52948, W9_52949}, 2))}; invoke(t107790, NM(16), SITE(71346), t107791, uint32_t(1)); }); }); Value N8_52952 = lengthOf(l_52951, SITE(71347)); const Value t107792 = K_52944; needObject(t107792); Value c2_52953 = get(t107792, NM(159), SITE(71348));

(void)f7809(1.0, ({ const Value t107793 = K_52944; ({ const Value t107794[] = {({ const Value t107795 = K_52944; ({ const Value t107796[] = {({ const Value t107797[] = {listed({Value(206.0), Value(202.0), Value(188.0)})}; call(P15_52950, undefined, t107797, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52944, NM(191), SITE(71349)), NM(223), SITE(71350)))))}; invoke(t107795, NM(263), SITE(71351), t107796, uint32_t(3)); }); })}; invoke(t107793, NM(262), SITE(71352), t107794, uint32_t(1)); }); }), c2_52953, l_52951);
if (({ Value t107798 = element(element(l_52951, 5.0), 2.0); less(t107798, element(element(l_52951, 0.0), 2.0), 1); })) {
(void)f7809(2.0, ({ const Value t107799 = K_52944; ({ const Value t107800[] = {({ const Value t107801[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_52950, undefined, t107801, uint32_t(1)); })}; invoke(t107799, NM(262), SITE(71353), t107800, uint32_t(1)); }); }), c2_52953, l_52951);
}
(void)f7811(1.0, 2.0, ({ const Value t107802 = K_52944; ({ const Value t107803[] = {({ const Value t107804[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_52950, undefined, t107804, uint32_t(1)); })}; invoke(t107802, NM(262), SITE(71354), t107803, uint32_t(1)); }); }), c2_52953, N8_52952, l_52951);
(void)f7811(3.0, 4.0, ({ const Value t107805[] = {K_52944, T5_52947, get(T5_52947, NM(905), SITE(71355)), Value(0.95)}; call(G.glow_667, undefined, t107805, uint32_t(4)); }), c2_52953, N8_52952, l_52951);
Value y02_52956 = ({ const Value t107806 = W9_52949; ({ const Value t107807[] = {Value(7.2)}; invoke(t107806, NM(202), SITE(71356), t107807, uint32_t(1)); }); });
if (less(get(get(K_52944, NM(191), SITE(71357)), NM(223), SITE(71358)), Value(0.3), 0)) {
(void)({ const Value t107808[] = {B13_52946, TX(138), Value(0.0), add(add(y02_52956, get(W9_52949, NM(152), SITE(71359))), Value(0.06)), Value(0.78), ({ const Value t107809 = K_52944; ({ const Value t107810[] = {({ const Value t107811[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_52950, undefined, t107811, uint32_t(1)); })}; invoke(t107809, NM(262), SITE(71360), t107810, uint32_t(1)); }); })}; call(G.edged_658, undefined, t107808, uint32_t(6)); });
}
(void)({ const Value t107812[] = {K_52944, B13_52946, T5_52947, TX(138), Value(0.0), add(add(y02_52956, get(W9_52949, NM(152), SITE(71361))), Value(0.06)), Value(0.78), ({ const Value t107813 = get(T5_52947, NM(905), SITE(71362)); ({ const Value t107814[] = {Value(function(w7812, "", 1, {}, 2))}; invoke(t107813, NM(16), SITE(71363), t107814, uint32_t(1)); }); })}; call(G.word_666, undefined, t107812, uint32_t(8)); });
for (Walk t107815(listed({Value((-2.4)), Value(2.4)})); t107815.next();) { Value x_52973 = t107815.now();
(void)({ const Value t107816 = B13_52946; ({ const Value t107817[] = {x_52973, add(y02_52956, get(W9_52949, NM(152), SITE(71364))), Value(0.05), Value(0.3), ({ const Value t107818[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52950, undefined, t107818, uint32_t(1)); }), Value(false)}; invoke(t107816, NM(244), SITE(71365), t107817, uint32_t(6)); }); });
}
return undefined;
}
// function 15033
Value w7898(const Call& c) { (void)c;     Value p_53411 = c[0]; 
return element(p_53411, 0.0);
}
// cap 15284
Value w7917(const Call& c) { (void)c;     Value K_53551 = c[0]; Value P15_53552 = c[1]; Value l_53553 = c[2]; Value down5_53554 = c[3]; 
if (less(lengthOf(l_53553, SITE(72396)), Value(3.0), 0)) {
return undefined;
}
Value low9_53555 = Value(array());
{ double e_53556 = (num(lengthOf(l_53553, SITE(72397))) - 1.0);
for (; (e_53556 >= 0.0); (e_53556 = (e_53556 - 1.0))) {
{
(void)({ const Value t109400 = low9_53555; ({ const Value t109401[] = {listed({element(element(l_53553, e_53556), 0.0), ({ const Value t109402[] = {element(l_53553, e_53556)}; call(down5_53554, undefined, t109402, uint32_t(1)); })})}; invoke(t109400, NM(2), SITE(72398), t109401, uint32_t(1)); }); });
if (truthy(e_53556)) {
{
double a2_53557 = (num(({ Value t109403 = element(element(l_53553, e_53556), 0.0); add(t109403, element(element(l_53553, (e_53556 - 1.0)), 0.0)); })) / 2.0);
double y_53558 = (num(({ Value t109404 = element(element(l_53553, e_53556), 1.0); add(t109404, element(element(l_53553, (e_53556 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t109405 = low9_53555; ({ const Value t109406[] = {listed({Value(a2_53557), Value(Jmin((y_53558 - 3.0), ((num(({ Value t109409 = ({ const Value t109407[] = {element(l_53553, e_53556)}; call(down5_53554, undefined, t109407, uint32_t(1)); }); add(t109409, ({ const Value t109408[] = {element(l_53553, (e_53556 - 1.0))}; call(down5_53554, undefined, t109408, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t109405, NM(2), SITE(72399), t109406, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t109410 = P15_53552; ({ const Value t109411[] = {({ Arr* t109412 = array(2); spread(t109412, l_53553); spread(t109412, low9_53555); Value{t109412}; }), ({ const Value t109413 = K_53551; ({ const Value t109414[] = {({ const Value t109415 = K_53551; ({ const Value t109416[] = {get(get(K_53551, NM(191), SITE(72400)), NM(79), SITE(72401)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_53551, NM(191), SITE(72402)), NM(292), SITE(72403))))))}; invoke(t109415, NM(263), SITE(72404), t109416, uint32_t(3)); }); })}; invoke(t109413, NM(262), SITE(72405), t109414, uint32_t(1)); }); }), Value(false)}; invoke(t109410, NM(274), SITE(72406), t109411, uint32_t(3)); }); });
return undefined;
}
// function 17600
Value w8042(const Call& c) { (void)c;     Value p_54620 = c[0]; Value q2_54621 = c[1]; 
return Value(({ Value t112890 = element(q2_54621, 1.0); (num(t112890) - num(element(p_54620, 1.0))); }));
}
// stacks 18012
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54918 = c[0]; Value r_54919 = c[1]; Value s2_54920 = c[2]; 
{ double e_54923 = 0.0;
for (; (e_54923 < 7.0); (e_54923 = (e_54923 + 1.0))) {
{
double a3_54924 = ((-46.0) + (e_54923 * 13.0)); double n3_54925 = (1.0 + double(i32((num(({ const Value t113645[] = {s2_54920, Value(e_54923)}; call(G.hash_259, undefined, t113645, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_54926 = 0.0;
for (; (u_54926 < n3_54925); (u_54926 = (u_54926 + 1.0))) {
(void)({ const Value t113647 = P15_54918; ({ const Value t113648[] = {Value(a3_54924), Value(((u_54926 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t113650 = G.BOXES_732; element(t113650, double(i32((num(({ const Value t113649[] = {s2_54920, Value(e_54923), Value((u_54926 + 1.0))}; call(G.hash_259, undefined, t113649, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t113647, NM(112), SITE(75178), t113648, uint32_t(5)); }); });
} }
}
} }
Value q2_54921 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_54922 = ((-20.0) + (40.0 * num(({ const Value t113651[] = {Value(2.0)}; call(r_54919, undefined, t113651, uint32_t(1)); }))));
(void)({ const Value t113652 = P15_54918; ({ const Value t113653[] = {listed({listed({listed({Value(a2_54922), Value(0.0)}), listed({Value(a2_54922), Value(21.0)})}), listed({listed({Value((a2_54922 + 27.0)), Value(0.0)}), listed({Value((a2_54922 + 27.0)), Value(21.0)})})}), q2_54921, Value(Jmax(1.2, (1.4 * num(get(P15_54918, NM(264), SITE(75179))))))}; invoke(t113652, NM(275), SITE(75180), t113653, uint32_t(3)); }); });
(void)({ Value t113655; t113655 = ({ const Value t113656 = P15_54918; const Value t113657 = get(t113656, NM(276), SITE(75181)); if (t113657.none()) goto L113654; ({ const Value t113658[] = {Value((a2_54922 - 3.0)), Value(22.0), Value((a2_54922 + 30.0)), Value(22.0), Value(2.4), q2_54921}; call(t113657, t113656, t113658, uint32_t(6)); }); }); L113654: t113655; });
(void)({ const Value t113659 = P15_54918; ({ const Value t113660[] = {Value((a2_54922 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t113659, NM(112), SITE(75182), t113660, uint32_t(5)); }); });
(void)({ const Value t113661 = P15_54918; ({ const Value t113662[] = {Value((a2_54922 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t113661, NM(286), SITE(75183), t113662, uint32_t(4)); }); });
return undefined;
}
// function 18129
Value w8109(const Call& c) { (void)c;   const Value c2_55031 = c.fn->held_()[0];  const Value t113883 = listOf(c[0]); Value x_55036 = element(t113883, 0.0); Value y_55037 = element(t113883, 1.0); Value e_55038 = c[1]; 
return ({ const Value t113884 = c2_55031; const Value t113885 = element(t113884, (truthy(e_55038) ? TX(116) : TX(117))); ({ const Value t113886[] = {x_55036, y_55037}; call(t113885, t113884, t113886, uint32_t(2)); }); });
}
// bed 19116
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55232 = c[0]; Value a2_55233 = c[1]; Value w_55234 = c[2]; Value n3_55235 = c[3]; Value cols2_55236 = c[4]; Value t114191 = c[5]; if (t114191.undef()) t114191 = Value(0.0); Value b_55237 = t114191; Value t114192 = c[6]; if (t114192.undef()) t114192 = Value(0.6); Value h4_55238 = t114192; 
(void)({ const Value t114193 = P15_55232; ({ const Value t114194[] = {({ Arr* t114195 = array(3); t114195->push(listed({a2_55233, b_55237})); spread(t114195, ({ const Value t114196 = global(NM(174), SITE(75564)); ({ const Value t114197[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8173, "", 2, {a2_55233, w_55234, b_55237, h4_55238}, 2))}; invoke(t114196, NM(130), SITE(75565), t114197, uint32_t(2)); }); })); t114195->push(listed({add(a2_55233, w_55234), b_55237})); Value{t114195}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t114193, NM(274), SITE(75566), t114194, uint32_t(2)); }); });
{ double e_55241 = 0.0;
for (; less(Value(e_55241), n3_55235, 0); (e_55241 = (e_55241 + 1.0))) {
{
double u_55242 = (0.08 + (0.84 * num(({ const Value t114199[] = {Value(e_55241), n3_55235}; call(G.hash_259, undefined, t114199, uint32_t(2)); }))));
(void)({ const Value t114200 = P15_55232; ({ const Value t114201[] = {add(a2_55233, Value((num(w_55234) * u_55242))), add(add(b_55237, Value(((num(h4_55238) * (0.3 + (0.55 * num(({ const Value t114202[] = {Value(e_55241), n3_55235, Value(2.0)}; call(G.hash_259, undefined, t114202, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_55242))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t114203[] = {Value(e_55241), n3_55235, Value(3.0)}; call(G.hash_259, undefined, t114203, uint32_t(3)); }))))), element(cols2_55236, ({ double t114204 = e_55241; Jmod(t114204, num(lengthOf(cols2_55236, SITE(75567)))); })), Value(false)}; invoke(t114200, NM(261), SITE(75568), t114201, uint32_t(5)); }); });
}
} }
return undefined;
}
// inside3 19123
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55243 = c[0]; Value K_55244 = c[1]; Value a2_55245 = c[2]; Value b_55246 = c[3]; Value w_55247 = c[4]; Value h4_55248 = c[5]; Value i_55249 = c[6]; 

{ double r_55253 = 0.0;
for (; (r_55253 < 2.0); (r_55253 = (r_55253 + 1.0))) {
{
Value y_55254 = add(b_55246, Value((num(h4_55248) * (0.38 + (0.32 * r_55253)))));
(void)({ const Value t114207 = P15_55243; ({ const Value t114208[] = {add(a2_55245, Value(0.1)), y_55254, Value((num(w_55247) - 0.2)), Value(0.05), f8175(listed({Value(104.0), Value(92.0), Value(80.0)}), K_55244), Value(false)}; invoke(t114207, NM(112), SITE(75569), t114208, uint32_t(6)); }); });
{ double e_55255 = 0.0;
for (; ({ double t114210 = e_55255; (t114210 < ((num(w_55247) / 0.26) - 1.0)); }); (e_55255 = (e_55255 + 1.0))) {
if (less(({ const Value t114211[] = {i_55249, Value(r_55253), Value(e_55255)}; call(G.hash_259, undefined, t114211, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t114212 = P15_55243; ({ const Value t114213[] = {({ Value t114214 = add(a2_55245, Value(0.16)); add(t114214, Value((e_55255 * 0.26))); }), add(y_55254, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t114215[] = {i_55249, Value(e_55255), Value((r_55253 + 3.0))}; call(G.hash_259, undefined, t114215, uint32_t(3)); }))))), Value((num(h4_55248) * (0.1 + (0.12 * num(({ const Value t114216[] = {i_55249, Value(e_55255), Value((r_55253 + 5.0))}; call(G.hash_259, undefined, t114216, uint32_t(3)); })))))), f8175(({ Value t114218 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t114218, double(i32((num(({ const Value t114217[] = {i_55249, Value(e_55255), Value((r_55253 + 7.0))}; call(G.hash_259, undefined, t114217, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_55244), Value(false)}; invoke(t114212, NM(112), SITE(75570), t114213, uint32_t(6)); }); });
}
} }
}
} }
Value X_55251 = add(a2_55245, Value((num(w_55247) * (0.3 + (0.4 * num(({ const Value t114219[] = {i_55249, Value(9.0)}; call(G.hash_259, undefined, t114219, uint32_t(2)); })))))));
(void)({ const Value t114220 = P15_55243; ({ const Value t114221[] = {listed({listed({Value((num(X_55251) - 0.27)), b_55246}), listed({Value((num(X_55251) - 0.24)), add(b_55246, Value((num(h4_55248) * 0.42)))}), listed({Value((num(X_55251) - 0.08)), add(b_55246, Value((num(h4_55248) * 0.52)))}), listed({add(X_55251, Value(0.08)), add(b_55246, Value((num(h4_55248) * 0.52)))}), listed({add(X_55251, Value(0.24)), add(b_55246, Value((num(h4_55248) * 0.42)))}), listed({add(X_55251, Value(0.27)), b_55246})}), f8175(listed({Value(214.0), Value(210.0), Value(200.0)}), K_55244), Value(false)}; invoke(t114220, NM(274), SITE(75571), t114221, uint32_t(3)); }); });
(void)({ const Value t114222 = P15_55243; ({ const Value t114223[] = {X_55251, add(add(b_55246, Value((num(h4_55248) * 0.52))), Value(0.13)), Value(0.13), f8175(listed({Value(176.0), Value(134.0), Value(110.0)}), K_55244), Value(false)}; invoke(t114222, NM(261), SITE(75572), t114223, uint32_t(5)); }); });
return undefined;
}
// snackstand 19527
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value K_55476 = c[0]; Value q2_55477 = c[1]; Value T5_55478 = c[2]; 
Value P15_55479 = f139(K_55476, T5_55478, undefined);
(void)({ const Value t114829 = T5_55478; ({ const Value t114830[] = {get(T5_55478, NM(7), SITE(75937)), get(T5_55478, NM(8), SITE(75938)), Value(2.6)}; invoke(t114829, NM(340), SITE(75939), t114830, uint32_t(3)); }); });
(void)({ const Value t114831 = P15_55479; ({ const Value t114832[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t114835 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t114835, double(i32((num(({ const Value t114833 = T5_55478; ({ const Value t114834[] = {Value(1.0)}; invoke(t114833, NM(157), SITE(75940), t114834, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t114831, NM(112), SITE(75941), t114832, uint32_t(5)); }); });
(void)({ const Value t114836 = P15_55479; ({ const Value t114837[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t114838 = K_55476; ({ const Value t114839[] = {({ const Value t114840 = K_55476; ({ const Value t114841[] = {({ const Value t114842 = get(K_55476, NM(191), SITE(75942)); ({ const Value t114843[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t114842, NM(296), SITE(75943), t114843, uint32_t(1)); }); }), G.WARM4_459, Value((0.85 * num(({ const Value t114844 = get(K_55476, NM(191), SITE(75944)); ({ const Value t114845[] = {({ const Value t114846 = T5_55478; ({ const Value t114847[] = {Value(2.0)}; invoke(t114846, NM(157), SITE(75945), t114847, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114844, NM(131), SITE(75946), t114845, uint32_t(4)); }); }))))}; invoke(t114840, NM(263), SITE(75947), t114841, uint32_t(3)); }); })}; invoke(t114838, NM(262), SITE(75948), t114839, uint32_t(1)); }); })}; invoke(t114836, NM(112), SITE(75949), t114837, uint32_t(5)); }); });
(void)({ const Value t114848[] = {P15_55479, K_55476, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_55477, NM(140), SITE(75950))}; call(G.inside3_787, undefined, t114848, uint32_t(7)); });
(void)({ const Value t114849 = P15_55479; ({ const Value t114850[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114849, NM(112), SITE(75951), t114850, uint32_t(5)); }); });
(void)({ const Value t114851 = P15_55479; ({ const Value t114852[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t114851, NM(112), SITE(75952), t114852, uint32_t(5)); }); });
(void)({ const Value t114853 = P15_55479; ({ const Value t114854[] = {TX(6739), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t114853, NM(39), SITE(75953), t114854, uint32_t(5)); }); });
(void)({ const Value t114855 = P15_55479; ({ const Value t114856[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_55479, NM(268), SITE(75954)), Value(1.4)}; invoke(t114855, NM(275), SITE(75955), t114856, uint32_t(3)); }); });
(void)({ const Value t114857 = P15_55479; ({ const Value t114858[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t114857, NM(289), SITE(75956), t114858, uint32_t(7)); }); });
for (Walk t114859(listed({Value(3.4), Value(5.0)})); t114859.next();) { Value a2_55480 = t114859.now();
{
(void)({ const Value t114860 = P15_55479; ({ const Value t114861[] = {listed({listed({listed({a2_55480, Value(0.0)}), listed({a2_55480, Value(1.05)})})}), get(P15_55479, NM(268), SITE(75957)), Value(1.1)}; invoke(t114860, NM(275), SITE(75958), t114861, uint32_t(3)); }); });
(void)({ const Value t114862 = P15_55479; ({ const Value t114863[] = {a2_55480, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t114862, NM(277), SITE(75959), t114863, uint32_t(5)); }); });
}
}
if ((less(get(get(K_55476, NM(191), SITE(75960)), NM(377), SITE(75961)), Value((-12.0)), 1) && less(get(get(K_55476, NM(150), SITE(75962)), NM(133), SITE(75963)), Value(0.4), 0))) {
{ double e_55481 = 0.0;
for (; (e_55481 < 5.0); (e_55481 = (e_55481 + 1.0))) {
(void)({ const Value t114865[] = {K_55476, q2_55477, ({ Value t114866 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t114866, e_55481); }), made(SHAPE(214), {Value((((e_55481 == 0.0) || (e_55481 > 2.0)) ? 1.0 : (-1.0))), ((e_55481 < 3.0) ? TX(717) : ({ 0.0; undefined; }))}), Value(e_55481)}; call(G.one2_781, undefined, t114865, uint32_t(5)); });
} }
}
return undefined;
}
// breakdown 19819
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value K_55644 = c[0]; Value q2_55645 = c[1]; Value T5_55646 = c[2]; 
(void)({ const Value t115395 = K_55644; ({ const Value t115396[] = {made(SHAPE(461), {({ Value t115397 = listed({TX(2141), TX(2338), TX(2140), TX(6677)}); element(t115397, Jmod(std::fabs(num(get(q2_55645, NM(140), SITE(76317)))), 4.0)); }), get(q2_55645, NM(78), SITE(76318)), Value(1.0), Value(0.0), Value(4.3), ({ Value t115398 = listed({TX(6755), TX(315), TX(6756), TX(6757)}); element(t115398, Jmod(std::fabs(num(get(q2_55645, NM(140), SITE(76319)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_55645, NM(138), SITE(76320)), get(T5_55646, NM(1470), SITE(76321))}; invoke(t115395, NM(1510), SITE(76322), t115396, uint32_t(3)); }); });
Value P15_55647 = f139(K_55644, T5_55646, undefined);
{
Value d_55648 = ({ Value t115400 = made(SHAPE(1361), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t115400, ({ Value t115399 = listed({TX(2141), TX(2338), TX(2140), TX(6677)}); element(t115399, Jmod(std::fabs(num(get(q2_55645, NM(140), SITE(76323)))), 4.0)); })); });
(void)({ const Value t115401 = P15_55647; ({ const Value t115402[] = {listed({listed({d_55648, Value(1.02)}), listed({add(d_55648, Value(0.72)), Value(1.82)}), listed({add(d_55648, Value(0.8)), Value(1.76)}), listed({add(d_55648, Value(0.1)), Value(0.96)})}), ({ const Value t115406 = ({ const Value t115404 = ({ Value t115403 = listed({TX(6755), TX(315), TX(6756), TX(6757)}); element(t115403, Jmod(std::fabs(num(get(q2_55645, NM(140), SITE(76324)))), 4.0)); }); ({ const Value t115405[] = {regex(TX(6758), "g")}; invoke(t115404, NM(1086), SITE(76325), t115405, uint32_t(1)); }); }); ({ const Value t115407[] = {Value(function(w8231, "", 1, {}, 2))}; invoke(t115406, NM(16), SITE(76326), t115407, uint32_t(1)); }); })}; invoke(t115401, NM(274), SITE(76327), t115402, uint32_t(2)); }); });
(void)({ const Value t115408 = P15_55647; ({ const Value t115409[] = {listed({listed({listed({add(d_55648, Value(0.62)), Value(1.68)}), listed({add(d_55648, Value(0.85)), Value(0.92)})})}), get(P15_55647, NM(268), SITE(76328)), Value(0.8)}; invoke(t115408, NM(275), SITE(76329), t115409, uint32_t(3)); }); });
}
(void)({ const Value t115410 = P15_55647; ({ const Value t115411[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t115410, NM(274), SITE(76330), t115411, uint32_t(2)); }); });
(void)({ const Value t115412 = P15_55647; ({ const Value t115413[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t115412, NM(289), SITE(76331), t115413, uint32_t(7)); }); });
(void)({ const Value t115414[] = {K_55644, q2_55645, Value(3.0), made(SHAPE(1362), {TX(68), Value((-1.0)), TX(6740)})}; call(G.one2_781, undefined, t115414, uint32_t(4)); });
if (less(({ const Value t115415 = T5_55646; ({ const Value t115416[] = {Value(3.0)}; invoke(t115415, NM(157), SITE(76332), t115416, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t115417[] = {K_55644, q2_55645, Value((-3.2)), made(SHAPE(1362), {TX(70), Value(1.0), TX(6740)}), Value(1.0)}; call(G.one2_781, undefined, t115417, uint32_t(5)); });
}
if ((std::sin((num(get(K_55644, NM(153), SITE(76333))) * 5.0)) > 0.0)) {
{
(void)({ const Value t115418 = P15_55647; ({ const Value t115419[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115418, NM(286), SITE(76334), t115419, uint32_t(6)); }); });
(void)({ const Value t115420 = P15_55647; ({ const Value t115421[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115420, NM(286), SITE(76335), t115421, uint32_t(6)); }); });
}
}
return undefined;
}
// at2 21103
Value w8283(const Call& c) { (void)c;     Value C6_55835 = c[0]; Value u_55836 = c[1]; 
const Value t115685 = listOf(get(C6_55835, NM(159), SITE(76428))); Value c42_55837 = element(t115685, 0.0); Value c5_55838 = element(t115685, 1.0); Value c6_55839 = element(t115685, 2.0); Value c7_55840 = element(t115685, 3.0); Value T5_55841 = get(C6_55835, NM(561), SITE(76429));
return listed({Value((num(u_55836) * num(({ Value t115688 = get(C6_55835, NM(187), SITE(76430)); add(t115688, Value((num(u_55836) * ({ double t115687 = (num(get(C6_55835, NM(125), SITE(76431))) / 2.0); (t115687 + (num(u_55836) * ({ double t115686 = (num(get(C6_55835, NM(381), SITE(76432))) / 6.0); (t115686 + (num(u_55836) * num(add(c42_55837, Value((num(u_55836) * num(add(c5_55838, Value((num(u_55836) * num(add(c6_55839, Value((num(u_55836) * num(c7_55840))))))))))))))); }))); })))); })))), Value((num(({ Value t115694 = get(C6_55835, NM(187), SITE(76433)); add(t115694, Value((num(u_55836) * num(({ Value t115693 = get(C6_55835, NM(125), SITE(76434)); add(t115693, Value((num(u_55836) * ({ double t115692 = (num(get(C6_55835, NM(381), SITE(76435))) / 2.0); (t115692 + (num(u_55836) * ({ double t115691 = (4.0 * num(c42_55837)); (t115691 + (num(u_55836) * ({ double t115690 = (5.0 * num(c5_55838)); (t115690 + (num(u_55836) * ({ double t115689 = (6.0 * num(c6_55839)); (t115689 + ((num(u_55836) * 7.0) * num(c7_55840))); }))); }))); }))); })))); }))))); })) / num(T5_55841))), Value(((num(({ Value t115699 = get(C6_55835, NM(125), SITE(76436)); add(t115699, Value((num(u_55836) * num(({ Value t115698 = get(C6_55835, NM(381), SITE(76437)); add(t115698, Value((num(u_55836) * ({ double t115697 = (12.0 * num(c42_55837)); (t115697 + (num(u_55836) * ({ double t115696 = (20.0 * num(c5_55838)); (t115696 + (num(u_55836) * ({ double t115695 = (30.0 * num(c6_55839)); (t115695 + ((num(u_55836) * 42.0) * num(c7_55840))); }))); }))); })))); }))))); })) / num(T5_55841)) / num(T5_55841))), Value((((num(({ Value t115703 = get(C6_55835, NM(381), SITE(76438)); add(t115703, Value((num(u_55836) * ({ double t115702 = (24.0 * num(c42_55837)); (t115702 + (num(u_55836) * ({ double t115701 = (60.0 * num(c5_55838)); (t115701 + (num(u_55836) * ({ double t115700 = (120.0 * num(c6_55839)); (t115700 + ((num(u_55836) * 210.0) * num(c7_55840))); }))); }))); })))); })) / num(T5_55841)) / num(T5_55841)) / num(T5_55841)))});
}
// function 22862
Value w8386(const Call& c) { (void)c;     Value q2_56164 = c[0]; 
(void)({ const double t116414 = 0.9; set(q2_56164, NM(224), Value(t116414), SITE(76942)); t116414; });
return undefined;
}
// function 23324
Value w8414(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_56240 = c.fn->held_()[0]; const Value e_56239 = c.fn->held_()[1]; const Value S37_56238 = c.fn->held_()[2]; const Value name_56242 = c.fn->held_()[3]; Box* over22_56246 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_56247 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_56241 = num(c.fn->held_()[6]); const double wild3_56248 = num(c.fn->held_()[7]); const Value moto2_56245 = c.fn->held_()[8]; const bool law_56243 = truthy(c.fn->held_()[9]);  Value o2_56255 = c[0]; 
(void)({ const Value t116638 = self; ({ const Value t116639[] = {o2_56255, k0_56240, e_56239, S37_56238}; invoke(t116638, NM(1478), SITE(77164), t116639, uint32_t(4)); }); });
(void)({ const Value t116640 = name_56242; set(o2_56255, NM(644), t116640, SITE(77165)); t116640; });
(void)({ const Value t116641 = over22_56246->v; set(o2_56255, NM(510), t116641, SITE(77166)); t116641; });
(void)({ const Value t116642 = free4_56247->v; set(o2_56255, NM(498), t116642, SITE(77167)); t116642; });
(void)({ const double t116643 = cap4_56241; set(o2_56255, NM(108), Value(t116643), SITE(77168)); t116643; });
(void)({ const double t116644 = wild3_56248; set(o2_56255, NM(1083), Value(t116644), SITE(77169)); t116644; });
(void)({ const bool t116645 = (!truthy(moto2_56245) && !law_56243); set(o2_56255, NM(2791), Value(t116645), SITE(77170)); t116645; });
return undefined;
}
// pay 24041
Value w8489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_56627 = c[0]; 
double i_56628 = (truthy(ahead3_56627) ? 0.0 : 1.0);
if (less(element(get(self, NM(2817), SITE(78287)), i_56628), Value(1.0), 0)) {
return Value(false);
}
({ const Value t117657 = get(self, NM(2817), SITE(78288)); const Value t117658 = Value(i_56628); const Value t117659 = element(t117657, t117658); const double t117660 = (num(t117659) - 1.0); put(t117657, t117658, Value(t117660)); t117660; });
return Value(true);
}
// late 24881
Value w8570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57091 = c[0]; 
return ({ Value t118704 = ({ const Value t118701 = o_57091; Value t118700 = get(t118701, NM(1678), SITE(79289)); if (t118700.none()) { t118700 = Value((2.1 + (1.3 * num(({ const Value t118702 = get(self, NM(561), SITE(79291)); invoke(t118702, NM(1305), SITE(79292), nullptr, uint32_t(0)); }))))); set(t118701, NM(1678), t118700, SITE(79290)); } t118700; }); add(t118704, (less(get(o_57091, NM(59), SITE(79293)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t118703[] = {o_57091}; call(G.tailOf_1007, undefined, t118703, uint32_t(1)); })) : Value(0.0))); });
}
// S_ 25257
Value w8590(const Call& c) { Globals& G = *now_; (void)c;     Value z_57263 = c[0]; Value q2_57264 = c[1]; 
return Value((less(z_57263, Value(({ double t119311 = G.OURS_264; (t119311 - (G.LANE_263 * 0.3)); })), 0) || less(z_57263, ({ Value t119314 = ({ const Value t119312[] = {q2_57264}; call(G.base_270, undefined, t119312, uint32_t(1)); }); add(t119314, Value(({ double t119313 = G.LANE_263; (t119313 * ((num(get(q2_57264, NM(264), SITE(79963))) - 1.0) + 0.3)); }))); }), 1)));
}
// pump 27136
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value t_58023 = c[0]; 
double u_58024 = (0.5 + (0.5 * num(({ const Value t121723[] = {Value((num(t_58023) * 9.0))}; call(G.sin2_1065, undefined, t121723, uint32_t(1)); }))));
return made(SHAPE(1465), {Value((0.28 + (0.14 * u_58024))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_58024)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 28071
Value w8813(const Call& c) { (void)c;   const Value s2_58044 = c.fn->held_()[0];  Value i_58047 = c[0]; 
return ({ const Value t121770[] = {({ const Value t121771 = s2_58044; ({ const Value t121772[] = {i_58047, add(i_58047, Value(2.0))}; invoke(t121771, NM(231), SITE(82527), t121772, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(82526)), undefined, t121770, uint32_t(2)); });
}
// wet 31203
Value w8881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58337 = c[0]; Value side7_58338 = c[1]; 
if (less(side7_58338, Value(0.0), 1)) {
return Value(false);
}
Value w_58339 = get(self, NM(4), SITE(82783)); Value l_58340 = get(self, NM(79), SITE(82784)); const Value t122239 = listOf(({ const Value t122237 = w_58339; ({ const Value t122238[] = {X_58337}; invoke(t122237, NM(426), SITE(82785), t122238, uint32_t(1)); }); })); Value a2_58341 = element(t122239, 0.0); Value b_58342 = element(t122239, 1.0); Value t_58343 = element(t122239, 2.0); Value A3_58344 = element(get(l_58340, NM(399), SITE(82786)), a2_58341); Value B13_58345 = element(get(l_58340, NM(399), SITE(82787)), b_58342); Value h4_58346 = ({ const Value t122240 = l_58340; ({ const Value t122241[] = {X_58337, Value(54.0)}; invoke(t122240, NM(54), SITE(82788), t122241, uint32_t(2)); }); }); Value rv_58347 = ({ const Value t122242 = get(A3_58344, NM(447), SITE(82789)); truthy(t122242) ? t122242 : get(B13_58345, NM(447), SITE(82790)); });
return Value(!!truthy(({ const Value t122251 = ({ const Value t122245 = ({ const Value t122243 = rv_58347; !truthy(t122243) ? t122243 : Value(less(h4_58346, get(rv_58347, NM(448), SITE(82791)), 0)); }); truthy(t122245) ? t122245 : Value((less(({ double t122244 = (truthy(get(A3_58344, NM(487), SITE(82792))) ? (1.0 - num(t_58343)) : 0.0); add(Value(t122244), (truthy(get(B13_58345, NM(487), SITE(82793))) ? t_58343 : Value(0.0))); }), Value(0.4), 1) && less(h4_58346, Value(0.2), 0))); }); truthy(t122251) ? t122251 : ({ Value t122247; t122247 = ({ const Value t122248 = get(l_58340, NM(359), SITE(82794)); const Value t122249 = get(t122248, NM(519), SITE(82795)); if (t122249.none()) goto L122246; ({ const Value t122250[] = {X_58337, Value(54.0)}; call(t122249, t122248, t122250, uint32_t(2)); }); }); L122246: t122247; }); })));
}
// rails 31290
Value w8897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58433 = c[0]; Value b_58434 = c[1]; Value side7_58435 = c[2]; 
Value out10_58436 = Value(array());
{ double i_58437 = std::floor((num(a2_58433) / G.STEP3_1194));
for (; less(Value(({ double t122393 = i_58437; (t122393 * G.STEP3_1194); })), b_58434, 0); (i_58437 = (i_58437 + 1.0))) {
if (truthy(({ const Value t122394 = self; ({ const Value t122395[] = {Value(i_58437), side7_58435}; invoke(t122394, NM(131), SITE(82886), t122395, uint32_t(2)); }); }))) {
{
Value l_58438 = ({ const Value t122396 = out10_58436; ({ const Value t122397[] = {Value((-1.0))}; invoke(t122396, NM(54), SITE(82887), t122397, uint32_t(1)); }); });
if (truthy(({ const Value t122400 = l_58438; !truthy(t122400) ? t122400 : Value(({ Value t122399 = element(l_58438, 1.0); equal(t122399, Value(({ double t122398 = i_58437; (t122398 * G.STEP3_1194); }))); })); }))) {
(void)({ const Value t122401 = l_58438; const Value t122402 = Value(1.0); const Value t122403 = element(t122401, t122402); const Value t122404 = add(t122403, Value(G.STEP3_1194)); put(t122401, t122402, t122404); t122404; });
} else {
(void)({ const Value t122405 = out10_58436; ({ const Value t122406[] = {listed({Value(({ double t122407 = i_58437; (t122407 * G.STEP3_1194); })), Value(({ double t122408 = (i_58437 + 1.0); (t122408 * G.STEP3_1194); }))})}; invoke(t122405, NM(2), SITE(82888), t122406, uint32_t(1)); }); });
}
}
}
} }
return out10_58436;
}
// function 32302
Value w8997(const Call& c) { (void)c;     Value x_58787 = c[0]; 
return listed({listed({x_58787, Value(4.2)}), listed({x_58787, Value(6.0)})});
}
// kiosk 32374
Value w9004(const Call& c) { Globals& G = *now_; (void)c;     Value K_58834 = c[0]; Value i_58835 = c[1]; Value B13_58836 = c[2]; Value T5_58837 = c[3]; 
Value P15_58838 = get(T5_58837, NM(677), SITE(83732)); const Value t123560 = K_58834; needObject(t123560); Value L3_58839 = get(t123560, NM(191), SITE(83733)); Value tile_58840 = (truthy(double(i32(num(get(i_58835, NM(136), SITE(83734)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_58841 = ({ Value t123561 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t123561, Jmod(num(get(i_58835, NM(136), SITE(83735))), 3.0)); }); Value green4_58842 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t123562 = B13_58836; ({ const Value t123563[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t123564[] = {ochre_58841}; call(P15_58838, undefined, t123564, uint32_t(1)); })}; invoke(t123562, NM(244), SITE(83736), t123563, uint32_t(5)); }); });
(void)({ const Value t123565 = B13_58836; ({ const Value t123566[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t123567[] = {K_58834, T5_58837, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1283, undefined, t123567, uint32_t(3)); })}; invoke(t123565, NM(306), SITE(83737), t123566, uint32_t(2)); }); });
(void)({ const Value t123568 = B13_58836; ({ const Value t123569[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t123570[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_58838, undefined, t123570, uint32_t(1)); })}; invoke(t123568, NM(244), SITE(83738), t123569, uint32_t(5)); }); });
{ double f3_58843 = 0.0;
for (; (f3_58843 < 2.0); (f3_58843 = (f3_58843 + 1.0))) {
{ double e_58844 = 0.0;
for (; (e_58844 < 3.0); (e_58844 = (e_58844 + 1.0))) {
{
double x_58845 = (6.9 + (e_58844 * 2.45)); double y_58846 = (1.0 + (f3_58843 * 3.0));
(void)({ const Value t123573 = B13_58836; ({ const Value t123574[] = {Value(x_58845), Value(y_58846), Value(1.0), Value(1.7), ({ const Value t123575[] = {K_58834, T5_58837, ({ const Value t123576[] = {get(i_58835, NM(136), SITE(83739)), Value(e_58844), Value((f3_58843 + 3.0))}; call(G.hash_259, undefined, t123576, uint32_t(3)); })}; call(G.lit4_1279, undefined, t123575, uint32_t(3)); })}; invoke(t123573, NM(244), SITE(83740), t123574, uint32_t(5)); }); });
for (Walk t123577(listed({Value((-0.46)), Value(1.0)})); t123577.next();) { Value u_58847 = t123577.now();
(void)({ const Value t123578 = B13_58836; ({ const Value t123579[] = {add(Value(x_58845), u_58847), Value(y_58846), Value(0.46), Value(1.7), ({ const Value t123580[] = {green4_58842}; call(P15_58838, undefined, t123580, uint32_t(1)); })}; invoke(t123578, NM(244), SITE(83741), t123579, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t123581 = B13_58836; ({ const Value t123582[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t123583[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_58838, undefined, t123583, uint32_t(1)); })}; invoke(t123581, NM(244), SITE(83742), t123582, uint32_t(5)); }); });
if (less(get(B13_58836, NM(264), SITE(83743)), Value(5.0), 1)) {
(void)({ const Value t123584 = B13_58836; ({ const Value t123585[] = {({ const Value t123586[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1282, undefined, t123586, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t123584, NM(275), SITE(83744), t123585, uint32_t(4)); }); });
}
(void)({ const Value t123587 = B13_58836; ({ const Value t123588[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t123589[] = {tile_58840}; call(P15_58838, undefined, t123589, uint32_t(1)); })}; invoke(t123587, NM(244), SITE(83745), t123588, uint32_t(5)); }); });
if (less(get(B13_58836, NM(264), SITE(83746)), Value(6.0), 1)) {
(void)({ const Value t123590 = B13_58836; ({ const Value t123591[] = {({ const Value t123592[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1282, undefined, t123592, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t123590, NM(275), SITE(83747), t123591, uint32_t(3)); }); });
}
(void)({ const Value t123593 = B13_58836; ({ const Value t123594[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t123595[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_58838, undefined, t123595, uint32_t(1)); })}; invoke(t123593, NM(244), SITE(83748), t123594, uint32_t(5)); }); });
(void)({ const Value t123596 = T5_58837; ({ const Value t123597[] = {B13_58836}; invoke(t123596, NM(445), SITE(83749), t123597, uint32_t(1)); }); });
for (Walk t123598(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t123598.next();) { const Value t123599 = listOf(t123598.now()); Value x_58848 = element(t123599, 0.0); Value y_58849 = element(t123599, 1.0); Value w_58850 = element(t123599, 2.0); Value h4_58851 = element(t123599, 3.0);
for (Walk t123600(listed({listed({x_58848, y_58849, Value(1.0), Value(1.0)}), listed({add(x_58848, w_58850), y_58849, Value((-1.0)), Value(1.0)}), listed({x_58848, add(y_58849, h4_58851), Value(1.0), Value((-1.0))}), listed({add(x_58848, w_58850), add(y_58849, h4_58851), Value((-1.0)), Value((-1.0))})})); t123600.next();) { const Value t123601 = listOf(t123600.now()); Value u_58852 = element(t123601, 0.0); Value v_58853 = element(t123601, 1.0); Value a2_58854 = element(t123601, 2.0); Value b_58855 = element(t123601, 3.0);
(void)({ const Value t123602 = B13_58836; ({ const Value t123603[] = {listed({listed({u_58852, v_58853}), listed({add(u_58852, Value((num(a2_58854) * 0.3))), v_58853}), listed({add(u_58852, Value((num(a2_58854) * 0.09))), add(v_58853, Value((num(b_58855) * 0.09)))}), listed({u_58852, add(v_58853, Value((num(b_58855) * 0.3)))})}), ({ const Value t123604[] = {tile_58840}; call(P15_58838, undefined, t123604, uint32_t(1)); }), Value(false)}; invoke(t123602, NM(306), SITE(83750), t123603, uint32_t(3)); }); });
}
}
(void)({ const Value t123605 = B13_58836; ({ const Value t123606[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t123607[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_58838, undefined, t123607, uint32_t(1)); })}; invoke(t123605, NM(244), SITE(83751), t123606, uint32_t(5)); }); });
(void)({ const Value t123608[] = {K_58834, B13_58836, T5_58837, TX(6872), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1280, undefined, t123608, uint32_t(8)); });
(void)({ const Value t123609 = B13_58836; ({ const Value t123610[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t123611 = K_58834; ({ const Value t123612[] = {({ const Value t123613 = K_58834; ({ const Value t123614[] = {({ const Value t123615[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_58838, undefined, t123615, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L3_58839, NM(223), SITE(83752)))))}; invoke(t123613, NM(263), SITE(83753), t123614, uint32_t(3)); }); })}; invoke(t123611, NM(262), SITE(83754), t123612, uint32_t(1)); }); })}; invoke(t123609, NM(244), SITE(83755), t123610, uint32_t(5)); }); });
(void)({ const Value t123616 = B13_58836; ({ const Value t123617[] = {TX(1624), Value(5.48), Value(1.45), Value(0.6), ({ const Value t123618 = K_58834; ({ const Value t123619[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t123618, NM(262), SITE(83756), t123619, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t123616, NM(39), SITE(83757), t123617, uint32_t(7)); }); });
if (!truthy(get(T5_58837, NM(424), SITE(83758)))) {
{
for (Walk t123620(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t123620.next();) { const Value t123621 = listOf(t123620.now()); Value x_58856 = element(t123621, 0.0); Value d_58857 = element(t123621, 1.0);
{
(void)({ const Value t123622 = B13_58836; ({ const Value t123623[] = {listed({listed({listed({x_58856, Value(0.0)}), listed({add(x_58856, Value(0.04)), Value(0.46)})}), listed({listed({add(x_58856, Value(0.46)), Value(0.0)}), listed({add(x_58856, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t123622, NM(275), SITE(83759), t123623, uint32_t(4)); }); });
(void)({ const Value t123624 = B13_58836; ({ const Value t123625[] = {x_58856, Value(0.44), Value(0.5), Value(0.08), ({ const Value t123626[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_58838, undefined, t123626, uint32_t(1)); })}; invoke(t123624, NM(244), SITE(83760), t123625, uint32_t(5)); }); });
(void)({ const Value t123627 = B13_58836; ({ const Value t123628[] = {(less(d_58857, Value(0.0), 1) ? x_58856 : add(x_58856, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t123629[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_58838, undefined, t123629, uint32_t(1)); })}; invoke(t123627, NM(244), SITE(83761), t123628, uint32_t(5)); }); });
}
}
(void)({ const Value t123630 = B13_58836; ({ const Value t123631[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t123632[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_58838, undefined, t123632, uint32_t(1)); })}; invoke(t123630, NM(244), SITE(83762), t123631, uint32_t(5)); }); });
(void)({ const Value t123633 = B13_58836; ({ const Value t123634[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t123635[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_58838, undefined, t123635, uint32_t(1)); })}; invoke(t123633, NM(261), SITE(83763), t123634, uint32_t(4)); }); });
(void)({ const Value t123636 = B13_58836; ({ const Value t123637[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t123638[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_58838, undefined, t123638, uint32_t(1)); })}; invoke(t123636, NM(261), SITE(83764), t123637, uint32_t(4)); }); });
(void)({ const Value t123639 = B13_58836; ({ const Value t123640[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t123641[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_58838, undefined, t123641, uint32_t(1)); })}; invoke(t123639, NM(306), SITE(83765), t123640, uint32_t(2)); }); });
(void)({ const Value t123642 = B13_58836; ({ const Value t123643[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t123644[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_58838, undefined, t123644, uint32_t(1)); })}; invoke(t123642, NM(244), SITE(83766), t123643, uint32_t(5)); }); });
}
}
(void)({ const Value t123645[] = {B13_58836, T5_58837, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1285, undefined, t123645, uint32_t(6)); });
return undefined;
}
// tint 32889
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value K_59001 = c[0]; Value i_59002 = c[1]; Value look7_59003 = c[2]; Value ink2_59004 = c[3]; 
const Value t124099 = K_59001; needObject(t124099); Value css12_59005 = get(t124099, NM(262), SITE(83966)); Value mixc17_59006 = get(t124099, NM(263), SITE(83967)); Value L3_59007 = get(t124099, NM(191), SITE(83968)); Value P15_59008 = Value(function(w9032, "P15", 1, {mixc17_59006, L3_59007}, 2));
return made(SHAPE(113), {P15_59008, ink2_59004, Value(function(w9033, "glow", 0, {css12_59005, L3_59007}, 2)), get(L3_59007, NM(223), SITE(83969)), Value(function(w9034, "r", 1, {i_59002}, 2)), ({ const Value t124100[] = {get(K_59001, NM(149), SITE(83970)), i_59002, ({ const Value t124101 = get(look7_59003, NM(919), SITE(83971)); truthy(t124101) ? t124101 : G.ACCENT_1296; })}; call(G.accentOf_650, undefined, t124100, uint32_t(3)); })});
}
// step 33139
Value w9052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59090 = c[0]; 
(void)({ const Value t124401 = get(st4_59090, NM(979), SITE(84125)); set(self, NM(979), t124401, SITE(84126)); t124401; });
Value f3_59091 = get(st4_59090, NM(467), SITE(84127)); Value i_59092 = ({ Value t124403; t124403 = ({ const Value t124404 = f3_59091; if (t124404.none()) goto L124402; get(t124404, NM(551), SITE(84128)); }); L124402: t124403; }); Value dt_59093 = ({ const Value t124405[] = {Value(({ Value t124407 = get(st4_59090, NM(153), SITE(84129)); (num(t124407) - num(({ const Value t124406 = get(self, NM(153), SITE(84130)); !t124406.none() ? t124406 : get(st4_59090, NM(153), SITE(84131)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_255, undefined, t124405, uint32_t(3)); });
(void)({ const Value t124408 = get(st4_59090, NM(153), SITE(84132)); set(self, NM(153), t124408, SITE(84133)); t124408; });
if ((!truthy(i_59092) || (std::fabs(({ Value t124409 = get(st4_59090, NM(78), SITE(84134)); (num(t124409) - num(get(i_59092, NM(78), SITE(84135)))); })) > 420.0))) {
{
(void)({ const double t124410 = 0.0; set(get(self, NM(203), SITE(84136)), NM(55), Value(t124410), SITE(84137)); t124410; });
(void)({ const Value t124411 = null; set(self, NM(140), t124411, SITE(84138)); t124411; });
(void)({ const double t124412 = 0.0; set(self, NM(131), Value(t124412), SITE(84139)); t124412; });
return undefined;
}
}
if (!equal(i_59092, get(self, NM(140), SITE(84140)))) {
{
(void)({ const Value t124413 = i_59092; set(self, NM(140), t124413, SITE(84141)); t124413; });
(void)({ const double t124414 = 0.0; set(get(self, NM(203), SITE(84142)), NM(55), Value(t124414), SITE(84143)); t124414; });
(void)({ const double t124415 = 0.0; set(self, NM(131), Value(t124415), SITE(84144)); t124415; });
(void)({ const double t124416 = 0.0; set(self, NM(525), Value(t124416), SITE(84145)); t124416; });
(void)({ const double t124417 = Jmod(std::floor(num(get(st4_59090, NM(153), SITE(84146)))), 9973.0); set(self, NM(145), Value(t124417), SITE(84147)); t124417; });
(void)({ const Value t124420 = ({ Value t124418 = get(i_59092, NM(57), SITE(84148)); Value t124419 = get(i_59092, NM(78), SITE(84149)); f822(t124418, t124419, get(get(get(self, NM(4), SITE(84150)), NM(79), SITE(84151)), NM(50), SITE(84152))); }); set(self, NM(799), t124420, SITE(84153)); t124420; });
if (equal(get(i_59092, NM(57), SITE(84154)), TX(42))) {
(void)({ const Value t124421 = self; invoke(t124421, NM(2471), SITE(84155), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t124423 = ({ const Value t124422 = get(f3_59091, NM(927), SITE(84156)); !t124422.none() ? t124422 : Value((-1.0)); }); set(self, NM(927), t124423, SITE(84157)); t124423; });
(void)({ const Value t124427 = (less(get(st4_59090, NM(892), SITE(84163)), Value(0.8), 1) ? made(SHAPE(1481), {get(st4_59090, NM(78), SITE(84158)), get(st4_59090, NM(892), SITE(84159)), ({ const Value t124424 = get(st4_59090, NM(59), SITE(84160)); truthy(t124424) ? t124424 : Value(4.5); }), Value(1.9), ({ const Value t124425 = get(st4_59090, NM(187), SITE(84161)); truthy(t124425) ? t124425 : Value(0.0); }), ({ const Value t124426 = get(st4_59090, NM(646), SITE(84162)); truthy(t124426) ? t124426 : Value(0.0); }), Value(true)}) : null); set(self, NM(886), t124427, SITE(84164)); t124427; });
if (truthy(get(self, NM(886), SITE(84165)))) {
(void)({ Value t124436 = get(self, NM(886), SITE(84177)); ({ const Value t124435 = ({ const Value t124428[] = {get(st4_59090, NM(78), SITE(84166)), get(st4_59090, NM(892), SITE(84167)), get(get(self, NM(886), SITE(84168)), NM(59), SITE(84169)), Value(1.9), ({ Value t124434 = get(get(self, NM(886), SITE(84170)), NM(646), SITE(84171)); add(t124434, ({ const Value t124429[] = {Value(({ Value t124430 = get(st4_59090, NM(78), SITE(84172)); (num(t124430) - num(get(i_59092, NM(78), SITE(84173)))); })), Value(({ Value t124433 = get(st4_59090, NM(892), SITE(84174)); (num(t124433) / Jmax(0.05, num(({ const Value t124431[] = {Value(({ Value t124432 = get(st4_59090, NM(78), SITE(84175)); (num(t124432) - num(get(i_59092, NM(78), SITE(84176)))); }))}; call(G.slip_816, undefined, t124431, uint32_t(1)); })))); }))}; call(G.slope_1230, undefined, t124429, uint32_t(2)); })); })}; call(G.box3_1233, undefined, t124428, uint32_t(5)); }); set(t124436, NM(112), t124435, SITE(84178)); t124435; }); });
}
if (truthy(get(st4_59090, NM(150), SITE(84179)))) {
{
(void)({ const Value t124437 = self; const Value t124439 = get(t124437, NM(131), SITE(84180)); const Value t124440 = add(t124439, dt_59093); set(t124437, NM(131), t124440, SITE(84181)); t124440; });
if (!truthy(get(self, NM(525), SITE(84182)))) {
(void)({ const double t124442 = (4.0 + (5.0 * num(({ const Value t124441 = self; invoke(t124441, NM(157), SITE(84183), nullptr, uint32_t(0)); })))); set(self, NM(525), Value(t124442), SITE(84184)); t124442; });
}
Value here3_59095 = lengthOf(({ const Value t124443 = get(self, NM(203), SITE(84185)); ({ const Value t124444[] = {Value(function(w9053, "", 1, {}, 2))}; invoke(t124443, NM(53), SITE(84186), t124444, uint32_t(1)); }); }), SITE(84187));
(void)({ const bool t124447 = (({ Value t124445 = get(self, NM(131), SITE(84188)); less(t124445, get(self, NM(525), SITE(84189)), 1); }) && less(here3_59095, ({ const Value t124446 = get(self, NM(3), SITE(84190)); truthy(t124446) ? t124446 : Value(5.0); }), 0)); set(self, NM(2782), Value(t124447), SITE(84191)); t124447; });
if (truthy(({ const Value t124448 = get(self, NM(2782), SITE(84192)); !truthy(t124448) ? t124448 : Value(!truthy(get(self, NM(2444), SITE(84193)))); }))) {
{
(void)({ const bool t124449 = false; set(self, NM(2782), Value(t124449), SITE(84194)); t124449; });
(void)({ const Value t124454 = ({ Value t124453 = get(self, NM(131), SITE(84195)); add(t124453, Value(({ double t124452 = (11.0 + (26.0 * Jpow(num(({ const Value t124450 = self; invoke(t124450, NM(157), SITE(84196), nullptr, uint32_t(0)); })), 2.0))); (t124452 * num(({ const Value t124451 = get(self, NM(988), SITE(84197)); truthy(t124451) ? t124451 : Value(1.0); }))); }))); }); set(self, NM(525), t124454, SITE(84198)); t124454; });
(void)({ const Value t124455 = self; invoke(t124455, NM(2900), SITE(84199), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_59094 = ({ const Value t124461 = ({ const Value t124460 = ({ Value t124457; t124457 = ({ const Value t124458 = self; const Value t124459 = get(t124458, NM(156), SITE(84200)); if (t124459.none()) goto L124456; call(t124459, t124458, nullptr, uint32_t(0)); }); L124456: t124457; }); truthy(t124460) ? t124460 : Value(array()); }); ({ const Value t124462[] = {Value(function(w9054, "", 1, {}, 2))}; invoke(t124461, NM(16), SITE(84201), t124462, uint32_t(1)); }); });
for (Walk t124463(get(self, NM(203), SITE(84202))); t124463.next();) { Value g_59098 = t124463.now();
(void)({ const Value t124465 = ({ const Value t124464[] = {g_59098, get(i_59092, NM(78), SITE(84203))}; call(G.bodyOf2_1246, undefined, t124464, uint32_t(2)); }); set(g_59098, NM(112), t124465, SITE(84204)); t124465; });
}
{ double q2_59099 = 0.0; double n3_59100 = Jmax(1.0, std::ceil((num(dt_59093) / 0.12)));
for (; (q2_59099 < n3_59100); (q2_59099 = (q2_59099 + 1.0))) {
{ double q3_59101 = (num(lengthOf(get(self, NM(203), SITE(84205)), SITE(84206))) - 1.0);
for (; (q3_59101 >= 0.0); (q3_59101 = (q3_59101 - 1.0))) {
(void)({ const Value t124468 = self; ({ const Value t124469[] = {({ Value t124470 = get(self, NM(203), SITE(84207)); element(t124470, q3_59101); }), i_59092, st4_59090, f3_59091, Value((num(dt_59093) / n3_59100)), Value(q3_59101), walkers4_59094}; invoke(t124468, NM(2576), SITE(84208), t124469, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 34042
Value w9133(const Call& c) { (void)c;   const Value S37_59394 = c.fn->held_()[0]; const Value X_59399 = c.fn->held_()[1];  Value a2_59403 = c[0]; Value i_59404 = c[1]; 
return ({ const Value t125698 = a2_59403; ({ const Value t125699[] = {({ Value t125700 = get(S37_59394, NM(7), SITE(85344)); add(t125700, element(X_59399, i_59404)); }), ({ Value t125701 = get(S37_59394, NM(138), SITE(85345)); add(t125701, Value((less(i_59404, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t125698, NM(958), SITE(85346), t125699, uint32_t(2)); }); });
}
// truck 36608
Value w9159(const Call& c) { (void)c;     Value S37_59463 = c[0]; 
return ({ const Value t125900 = get(get(get(S37_59463, NM(909), SITE(85490)), NM(1435), SITE(85491)), NM(203), SITE(85492)); ({ const Value t125901[] = {Value(function(w9160, "", 1, {S37_59463}, 2))}; invoke(t125900, NM(380), SITE(85493), t125901, uint32_t(1)); }); });
}
// function 38729
Value w9233(const Call& c) { (void)c;   const Value q2_59673 = c.fn->held_()[0]; const Value S37_59664 = c.fn->held_()[1];   
return ({ const Value t127407 = ({ const Value t127406 = ({ const Value t127404 = q2_59673; ({ const Value t127405[] = {Value(function(w9234, "", 1, {}, 2))}; invoke(t127404, NM(330), SITE(86560), t127405, uint32_t(1)); }); }); truthy(t127406) ? t127406 : get(get(S37_59664, NM(979), SITE(86561)), NM(829), SITE(86562)); }); truthy(t127407) ? t127407 : Value(less(get(get(S37_59664, NM(979), SITE(86563)), NM(987), SITE(86564)), Value(0.6), 1)); });
}
// function 40149
Value w9321(const Call& c) { (void)c;   const Value g_59980 = c.fn->held_()[0];   
return Value(less(get(g_59980, NM(152), SITE(87527)), Value(0.0), 3));
}
// back 40166
Value w9327(const Call& c) { (void)c; Value self = c.self;  const Value g_59981 = c.fn->held_()[0];   
return Value(({ Value t128646 = get(self, NM(7), SITE(87535)); (num(t128646) - ({ double t128645 = (num(get(g_59981, NM(59), SITE(87536))) / 2.0); (t128645 * num(({ const Value t128644 = get(g_59981, NM(144), SITE(87537)); truthy(t128644) ? t128644 : Value(1.0); }))); })); }));
}
// function 40481
Value w9370(const Call& c) { (void)c;     Value x_60114 = c[0]; 
return made(SHAPE(1525), {x_60114, null});
}
// function 40722
Value w9422(const Call& c) { (void)c;     Value a2_60309 = c[0]; 
return ({ const Value t129635 = ({ const Value t129634 = get(a2_60309, NM(1018), SITE(88481)); !truthy(t129634) ? t129634 : Value(!truthy(get(a2_60309, NM(968), SITE(88482)))); }); !truthy(t129635) ? t129635 : Value(less(get(a2_60309, NM(138), SITE(88483)), Value(24.95), 1)); });
}
// clothes 40757
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value K_60339 = c[0]; Value a2_60340 = c[1]; 
return (!truthy(({ const Value t129729[] = {K_60339, a2_60340}; call(G.outside_1424, undefined, t129729, uint32_t(2)); })) ? null : (truthy(get(a2_60340, NM(986), SITE(88574))) ? ({ const Value t129727 = ({ const Value t129724[] = {({ Value t129725 = G.BEASTS_1171; element(t129725, get(a2_60340, NM(986), SITE(88572))); })}; call(G.DRESS_1256, undefined, t129724, uint32_t(1)); }); !truthy(t129727) ? t129727 : ({ const Value t129726[] = {get(a2_60340, NM(50), SITE(88573))}; call(G.coat_1257, undefined, t129726, uint32_t(1)); }); }) : ({ const Value t129728[] = {K_60339, a2_60340}; call(G.outfit_1259, undefined, t129728, uint32_t(2)); })));
}
// flag 41242
Value w9509(const Call& c) { Globals& G = *now_; (void)c;     Value K_60878 = c[0]; Value a2_60879 = c[1]; Value x_60880 = c[2]; Value y_60881 = c[3]; Value m3_60882 = c[4]; Value t_60883 = c[5]; 
Value P15_60884 = ({ const Value t130470[] = {K_60878, a2_60879, x_60880, y_60881, m3_60882}; call(G.pen2_1427, undefined, t130470, uint32_t(5)); });
(void)({ const Value t130471 = P15_60884; ({ const Value t130472[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t130473[] = {TX(2053)}; call(t_60883, undefined, t130473, uint32_t(1)); })}; invoke(t130471, NM(49), SITE(88944), t130472, uint32_t(2)); }); });
(void)({ const Value t130474 = P15_60884; ({ const Value t130475[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_60878, NM(153), SITE(88945))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_60878, NM(153), SITE(88946))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t130476[] = {({ const Value t130477 = get(a2_60879, NM(170), SITE(88947)); truthy(t130477) ? t130477 : TX(933); })}; call(t_60883, undefined, t130476, uint32_t(1)); }), Value(false)}; invoke(t130474, NM(306), SITE(88948), t130475, uint32_t(3)); }); });
return undefined;
}
// function 42871
Value w9570(const Call& c) { (void)c;   const Value i_61201 = c.fn->held_()[0];  Value t_61202 = c[0]; 
Value m3_61203 = ({ const Value t131488 = t_61202; ({ const Value t131489[] = {regex(TX(6999), "")}; invoke(t131488, NM(1086), SITE(89826), t131489, uint32_t(1)); }); });
if (!truthy(m3_61203)) {
throw Thrown{({ const Value t131490[] = {add(add(add(TX(7000), i_61201), TX(2848)), t_61202)}; call(global(NM(1525), SITE(89827)), undefined, t131490, uint32_t(1)); })};
}
return listed({element(m3_61203, 2.0), made(SHAPE(1546), {(truthy(element(m3_61203, 1.0)) ? TX(237) : (equal(element(m3_61203, 3.0), TX(1490)) ? TX(7001) : (equal(element(m3_61203, 3.0), TX(617)) ? TX(7002) : TX(1539)))), Value(({ double t131491 = (truthy(element(m3_61203, 4.0)) ? num(element(m3_61203, 4.0)) : 1.0); (t131491 * (equal(element(m3_61203, 3.0), TX(1473)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_61203, 3.0), TX(1496)))})});
}
// hills 44125
Value w9592(const Call& c) { (void)c;     Value x_61287 = c[0]; Value w_61288 = c[1]; Value h4_61289 = c[2]; Value y_61290 = c[3]; Value a2_61291 = c[4]; Value col_61292 = c[5]; Value r_61293 = c[6]; 
(void)({ const Value t131622 = col_61292; set(x_61287, NM(27), t131622, SITE(89887)); t131622; });
(void)({ const Value t131623 = x_61287; invoke(t131623, NM(179), SITE(89888), nullptr, uint32_t(0)); });
(void)({ const Value t131624 = x_61287; ({ const Value t131625[] = {Value(0.0), h4_61289}; invoke(t131624, NM(186), SITE(89889), t131625, uint32_t(2)); }); });
{ double i_61294 = 0.0;
for (; (i_61294 <= 24.0); (i_61294 = (i_61294 + 1.0))) {
(void)({ const Value t131627 = x_61287; ({ const Value t131628[] = {Value(((num(w_61288) * i_61294) / 24.0)), Value(({ double t131630 = (num(h4_61289) * num(y_61290)); (t131630 + ({ double t131629 = (num(a2_61291) * num(h4_61289)); (t131629 * (num(call(r_61293, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t131627, NM(185), SITE(89890), t131628, uint32_t(2)); }); });
} }
(void)({ const Value t131631 = x_61287; ({ const Value t131632[] = {w_61288, h4_61289}; invoke(t131631, NM(185), SITE(89891), t131632, uint32_t(2)); }); });
(void)({ const Value t131633 = x_61287; invoke(t131633, NM(181), SITE(89892), nullptr, uint32_t(0)); });
return undefined;
}
// knobs 47451
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61570 = c[0]; Value R4_61571 = c[1]; 
double n3_61572 = Jround(((G.TAU23_1530 * num(R4_61571)) / 4.6)); double b_61573 = (num(R4_61571) - 1.5);
Box* l_61574 = box(element(G.TREAD_1556, R4_61571));
if (!truthy(l_61574->v)) {
{
(void)(l_61574->v = ({ Value t132156 = G.TREAD_1556; ({ const Value t132155 = Value(array()); put(t132156, R4_61571, t132155); t132155; }); }));
{ double i_61575 = 0.0;
for (; (i_61575 < n3_61572); (i_61575 = (i_61575 + 1.0))) {
{
double t_61576 = (({ double t132158 = i_61575; (t132158 * G.TAU23_1530); }) / n3_61572);
(void)f9653(Value(b_61573), (-1.45), l_61574, t_61576, R4_61571);
(void)f9653(R4_61571, (-1.15), l_61574, t_61576, R4_61571);
(void)f9653(R4_61571, 1.15, l_61574, t_61576, R4_61571);
(void)f9653(Value(b_61573), 1.45, l_61574, t_61576, R4_61571);
}
} }
}
}
(void)({ const Value t132159 = l_61574->v; ({ const Value t132160[] = {Value(function(w9654, "", 2, {c2_61570}, 2))}; invoke(t132159, NM(21), SITE(90130), t132160, uint32_t(1)); }); });
(void)({ const Value t132161 = c2_61570; invoke(t132161, NM(184), SITE(90131), nullptr, uint32_t(0)); });
return undefined;
}
// mix5 47566
Value w9667(const Call& c) { (void)c;     Value a2_61605 = c[0]; Value b_61606 = c[1]; Value t_61607 = c[2]; 
Value x_61609 = f9668(a2_61605); Value y_61610 = f9668(b_61606);
return add(TX(1442), ({ const Value t132237 = ({ const Value t132235 = x_61609; ({ const Value t132236[] = {Value(function(w9670, "", 2, {y_61610, t_61607}, 2))}; invoke(t132235, NM(16), SITE(90216), t132236, uint32_t(1)); }); }); ({ const Value t132238[] = {TX(2)}; invoke(t132237, NM(17), SITE(90217), t132238, uint32_t(1)); }); }));
}
// function 47585
Value w9678(const Call& c) { (void)c;     Value a2_61631 = c[0]; Value b2_61632 = c[1]; 
return add(a2_61631, element(b2_61632, 1.0));
}
// pizza 49009
Value w9766(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1782;
}
// function 49114
Value w9800(const Call& c) { (void)c;     Value i_61748 = c[0]; 
return Value(equal(get(i_61748, NM(57), SITE(90382)), TX(230)));
}
// function 49308
Value w9845(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value area5_61852 = c.fn->held_()[3]; const Value j_61842 = c.fn->held_()[4]; const Value D10_61866 = c.fn->held_()[5]; const Value w_61844 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_61973 = c[0]; 
double X_61974 = (S03_61846 + ({ Value t132947 = ({ const Value t132946[] = {Value(0.0)}; call(h4_61973, undefined, t132946, uint32_t(1)); }); (num(t132947) * G.CELL7_1584); })); double o_61975 = ({ double t132953 = f9837(Value(X_61974), ({ const Value t132948[] = {Value(1.0)}; call(h4_61973, undefined, t132948, uint32_t(1)); }), w_61844); (t132953 + ({ double t132952 = ({ double t132950 = (less(({ const Value t132949[] = {Value(2.0)}; call(h4_61973, undefined, t132949, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t132950 * G.TRACK_288); }); (t132952 * (0.7 + (0.6 * num(({ const Value t132951[] = {Value(3.0)}; call(h4_61973, undefined, t132951, uint32_t(1)); }))))); })); }); double n3_61976 = (less(({ const Value t132954[] = {Value(4.0)}; call(h4_61973, undefined, t132954, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9839(Value((X_61974 - 3.0)), Value((X_61974 + 5.0)), free4_61854, N8_61847))) {
{ double e_61977 = 0.0;
for (; (e_61977 < n3_61976); (e_61977 = (e_61977 + 1.0))) {
(void)({ Value t132970 = ({ const Value t132956 = self; ({ const Value t132957[] = {Value((X_61974 + ({ double t132959 = e_61977; (t132959 * (1.0 + (1.5 * num(({ const Value t132958[] = {Value(5.0)}; call(h4_61973, undefined, t132958, uint32_t(1)); }))))); }))), Value((o_61975 + (({ double t132961 = e_61977; (t132961 * (num(({ const Value t132960[] = {Value(6.0)}; call(h4_61973, undefined, t132960, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t132963 = (0.42 * num(({ const Value t132962[] = {Value(7.0)}; call(h4_61973, undefined, t132962, uint32_t(1)); }))); (t132963 / (1.0 + e_61977)); }))), Value((0.75 + (0.6 * num(({ const Value t132964[] = {Value(8.0)}; call(h4_61973, undefined, t132964, uint32_t(1)); }))))), ({ double t132968 = ({ double t132965 = (num(j_61842) * 7.0); (t132965 + (e_61977 * 3.0)); }); add(Value(t132968), ({ const Value t132966[] = {Value((num(({ const Value t132967[] = {Value(9.0)}; call(h4_61973, undefined, t132967, uint32_t(1)); })) * 900.0))}; call(G.floor4_1588, undefined, t132966, uint32_t(1)); })); })}; invoke(t132956, NM(1859), SITE(90598), t132957, uint32_t(5)); }); }); Value t132971 = add(D10_61866, Value((0.14 * num(({ const Value t132969[] = {Value(10.0)}; call(h4_61973, undefined, t132969, uint32_t(1)); }))))); f9827(t132970, t132971, made(SHAPE(1575), {Value(1.0), Value(0.8)}), out10_61843); });
} }
}
return undefined;
}
// work 50881
Value w9978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_62821 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1681, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_62890 = get(_Heaven_62821->v, NM(989), SITE(91065));
double left_62891 = (truthy(rush2_62890) ? 300000.0 : (({ Value t134420 = get(self, NM(145), SITE(91067)); less(t134420, ({ const Value t134419 = get(self, NM(2673), SITE(91068)); truthy(t134419) ? t134419 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1678) : (({ Value t134418 = get(self, NM(145), SITE(91066)); less(t134418, Value(G.WARM9_1679), 0); }) ? G.START2_1678 : G.STEADY_1677))); double guard2_62892 = 0.0;
while ((less(get(self, NM(2948), SITE(91069)), Value(0.0), 1) && (left_62891 > 0.0))) {
{
(void)call(G.tileRow_1620, undefined, nullptr, uint32_t(0));
({ const Value t134421 = self; const Value t134423 = get(t134421, NM(2948), SITE(91070)); const double t134424 = (num(t134423) - 1.0); set(t134421, NM(2948), Value(t134424), SITE(91071)); t134424; });
(void)(left_62891 = (left_62891 - 420.0));
}
}
if (truthy(get(self, NM(2948), SITE(91072)))) {
{
(void)({ const bool t134425 = true; set(self, NM(963), Value(t134425), SITE(91073)); t134425; });
return undefined;
}
}
if ((!truthy(get(self, NM(1992), SITE(91074))) && !truthy(get(self, NM(2947), SITE(91075))))) {
{
for (Walk t134426(({ const Value t134427 = get(self, NM(466), SITE(91076)); invoke(t134427, NM(1329), SITE(91077), nullptr, uint32_t(0)); })); t134426.next();) { Value q2_62893 = t134426.now();
if (truthy(({ const Value t134435 = ({ const Value t134433 = ({ const Value t134431 = ({ const Value t134429 = ({ const Value t134428 = get(q2_62893, NM(125), SITE(91078)); !truthy(t134428) ? t134428 : Value(!truthy(get(q2_62893, NM(126), SITE(91079)))); }); !truthy(t134429) ? t134429 : get(q2_62893, NM(719), SITE(91080)); }); !truthy(t134431) ? t134431 : Value(({ Value t134430 = get(q2_62893, NM(2953), SITE(91081)); less(t134430, Value((num(get(self, NM(145), SITE(91082))) - 1.0)), 3); })); }); !truthy(t134433) ? t134433 : Value((({ Value t134432 = get(self, NM(153), SITE(91083)); (num(t134432) - num(get(q2_62893, NM(1240), SITE(91084)))); }) > 1.5)); }); !truthy(t134435) ? t134435 : Value(({ Value t134434 = get(self, NM(1479), SITE(91085)); less(t134434, Value((G.MOST7_1680 * 0.8)), 0); })); }))) {
{
(void)({ const Value t134437 = made(SHAPE(1599), {q2_62893, Value(true), ({ const Value t134436[] = {get(q2_62893, NM(57), SITE(91086)), get(q2_62893, NM(663), SITE(91087)), get(q2_62893, NM(1191), SITE(91088)), get(q2_62893, NM(136), SITE(91089)), add(get(q2_62893, NM(2711), SITE(91090)), Value(1.0)), get(q2_62893, NM(253), SITE(91091))}; call(G.shape4_6593, undefined, t134436, uint32_t(6)); })}); set(self, NM(1992), t134437, SITE(91092)); t134437; });
break;
}
}
}
}
}
if (truthy(({ const bool t134438 = !truthy(get(self, NM(1992), SITE(91093))); !t134438 ? Value(t134438) : get(self, NM(2947), SITE(91094)); }))) {
{
Value q2_62894 = get(self, NM(2947), SITE(91095));
(void)({ const Value t134440 = made(SHAPE(1600), {q2_62894, ({ const Value t134439[] = {get(q2_62894, NM(57), SITE(91096)), get(q2_62894, NM(663), SITE(91097)), get(q2_62894, NM(1191), SITE(91098)), get(q2_62894, NM(136), SITE(91099)), get(q2_62894, NM(2711), SITE(91100)), get(q2_62894, NM(253), SITE(91101))}; call(G.shape4_6593, undefined, t134439, uint32_t(6)); })}); set(self, NM(1992), t134440, SITE(91102)); t134440; });
}
}
if (truthy(({ const bool t134441 = !truthy(get(self, NM(2946), SITE(91103))); !t134441 ? Value(t134441) : get(self, NM(86), SITE(91104)); }))) {
(void)({ const Value t134442 = made(SHAPE(1597), {get(self, NM(86), SITE(91105)), Value(0.0)}); set(self, NM(2946), t134442, SITE(91106)); t134442; });
}
if (truthy(get(self, NM(2946), SITE(91107)))) {
{
Value d_62895 = get(self, NM(2946), SITE(91108)); Value q2_62896 = get(d_62895, NM(595), SITE(91109)); double all6_62897 = ({ Value t134443 = get(q2_62896, NM(663), SITE(91110)); (num(t134443) * num(get(q2_62896, NM(1191), SITE(91111)))); });
if (!truthy(get(d_62895, NM(1187), SITE(91112)))) {
{
(void)({ const Value t134444 = self; ({ const Value t134445[] = {q2_62896}; invoke(t134444, NM(268), SITE(91113), t134445, uint32_t(1)); }); });
(void)({ const Value t134446 = get(self, NM(2949), SITE(91114)); set(d_62895, NM(2949), t134446, SITE(91115)); t134446; });
(void)({ const Value t134449 = ({ const Value t134447 = self; ({ const Value t134448[] = {q2_62896}; invoke(t134447, NM(743), SITE(91116), t134448, uint32_t(1)); }); }); set(d_62895, NM(1187), t134449, SITE(91117)); t134449; });
(void)({ const Value t134453 = (truthy(get(q2_62896, NM(126), SITE(91122))) ? ({ const Value t134450[] = {Value(({ double t134452 = ({ Value t134451 = get(self, NM(153), SITE(91118)); (num(t134451) - num(get(q2_62896, NM(130), SITE(91119)))); }); (t134452 / num(get(get(q2_62896, NM(881), SITE(91120)), NM(330), SITE(91121)))); }))}; call(G.clamp4_255, undefined, t134450, uint32_t(1)); }) : Value(0.0)); set(d_62895, NM(568), t134453, SITE(91123)); t134453; });
}
}
double to_62898 = Jmin(all6_62897, num(({ Value t134459 = get(d_62895, NM(140), SITE(91124)); add(t134459, Value(({ double t134458 = (truthy(({ const Value t134456 = rush2_62890; truthy(t134456) ? t134456 : Value(({ Value t134455 = get(self, NM(145), SITE(91125)); less(t134455, ({ const Value t134454 = get(self, NM(2673), SITE(91126)); truthy(t134454) ? t134454 : Value(0.0); }), 0); })); })) ? all6_62897 : 0.0); Jmax(t134458, (({ Value t134457 = get(self, NM(145), SITE(91127)); less(t134457, Value(G.WARM9_1679), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_62895, NM(1187), SITE(91128)))) {
(void)({ const Value t134460[] = {get(q2_62896, NM(125), SITE(91129)), get(q2_62896, NM(126), SITE(91130)), get(d_62895, NM(568), SITE(91131)), get(get(d_62895, NM(1187), SITE(91132)), NM(673), SITE(91133)), get(self, NM(2949), SITE(91134)), get(self, NM(1777), SITE(91135)), get(d_62895, NM(140), SITE(91136)), Value(to_62898)}; call(G.tint3_6594, undefined, t134460, uint32_t(8)); });
}
(void)(left_62891 = ({ double t134461 = left_62891; (t134461 - ((to_62898 - num(get(d_62895, NM(140), SITE(91137)))) * 0.012)); }));
(void)({ const double t134462 = to_62898; set(d_62895, NM(140), Value(t134462), SITE(91138)); t134462; });
if ((to_62898 >= all6_62897)) {
{
(void)({ const Value t134463 = self; ({ const Value t134464[] = {q2_62896, d_62895}; invoke(t134463, NM(1077), SITE(91139), t134464, uint32_t(2)); }); });
(void)({ const Value t134465 = null; set(self, NM(2946), t134465, SITE(91140)); t134465; });
}
}
}
}
while (truthy(({ const Value t134468 = ({ const Value t134466 = get(self, NM(1992), SITE(91141)); !truthy(t134466) ? t134466 : Value((left_62891 > 0.0)); }); !truthy(t134468) ? t134468 : Value((({ const double t134467 = guard2_62892; guard2_62892 = (t134467 + 1.0); t134467; }) < 4000.0)); }))) {
{
Value j_62899 = get(self, NM(1992), SITE(91142)); Value r_62900 = ({ const Value t134469 = get(j_62899, NM(265), SITE(91143)); invoke(t134469, NM(525), SITE(91144), nullptr, uint32_t(0)); });
if (!truthy(get(r_62900, NM(898), SITE(91145)))) {
{
(void)(left_62891 = ({ double t134471 = left_62891; (t134471 - ({ Value t134470 = get(r_62900, NM(526), SITE(91146)); (num(t134470) * num(get(get(get(j_62899, NM(595), SITE(91147)), NM(881), SITE(91148)), NM(554), SITE(91149)))); })); }));
continue;
}
}
Value q2_62901 = get(j_62899, NM(595), SITE(91150));
(void)({ const Value t134472 = self; const Value t134474 = get(t134472, NM(1479), SITE(91151)); const Value t134475 = add(t134474, Value(({ Value t134476 = get(q2_62901, NM(663), SITE(91152)); (num(t134476) * num(get(q2_62901, NM(1191), SITE(91153)))); }))); set(t134472, NM(1479), t134475, SITE(91154)); t134475; });
if (truthy(get(j_62899, NM(525), SITE(91155)))) {
{
(void)({ const Value t134477 = get(r_62900, NM(526), SITE(91156)); set(q2_62901, NM(126), t134477, SITE(91157)); t134477; });
(void)({ const Value t134478 = get(self, NM(153), SITE(91158)); set(q2_62901, NM(130), t134478, SITE(91159)); t134478; });
}
} else {
{
(void)({ const Value t134479 = get(r_62900, NM(526), SITE(91160)); set(q2_62901, NM(125), t134479, SITE(91161)); t134479; });
(void)({ const Value t134480 = get(self, NM(145), SITE(91162)); set(q2_62901, NM(54), t134480, SITE(91163)); t134480; });
}
}
(void)({ const Value t134481 = null; set(self, NM(1992), t134481, SITE(91164)); t134481; });
}
}
(void)({ const bool t134486 = !!truthy(({ const Value t134485 = ({ const Value t134483 = ({ const Value t134482 = get(self, NM(2947), SITE(91165)); truthy(t134482) ? t134482 : get(self, NM(2946), SITE(91166)); }); truthy(t134483) ? t134483 : get(self, NM(86), SITE(91167)); }); truthy(t134485) ? t134485 : ({ const Value t134484 = get(self, NM(1992), SITE(91168)); !truthy(t134484) ? t134484 : Value(!truthy(get(get(self, NM(1992), SITE(91169)), NM(525), SITE(91170)))); }); })); set(self, NM(963), Value(t134486), SITE(91171)); t134486; });
(void)({ const Value t134487 = null; set(self, NM(2947), t134487, SITE(91172)); t134487; });
(void)({ const double t134488 = 0.0; set(self, NM(2383), Value(t134488), SITE(91173)); t134488; });
(void)({ const Value t134489 = null; set(self, NM(86), t134489, SITE(91174)); t134489; });
(void)({ const double t134490 = 0.0; set(self, NM(1174), Value(t134490), SITE(91175)); t134490; });
if (((Jmod(num(get(self, NM(145), SITE(91176))), 40.0) == 0.0) || ({ Value t134491 = get(self, NM(1479), SITE(91177)); less(t134491, Value(G.MOST7_1680), 1); }))) {
{
for (Walk t134492(get(self, NM(466), SITE(91178))); t134492.next();) { const Value t134493 = listOf(t134492.now()); Value k_62902 = element(t134493, 0.0); Value q2_62903 = element(t134493, 1.0);
if (({ Value t134496 = get(q2_62903, NM(2953), SITE(91179)); less(t134496, Value(({ Value t134495 = get(self, NM(145), SITE(91180)); (num(t134495) - (({ Value t134494 = get(self, NM(1479), SITE(91181)); less(t134494, Value(G.MOST7_1680), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t134497 = self; ({ const Value t134498[] = {k_62902, q2_62903}; invoke(t134497, NM(953), SITE(91182), t134498, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// h 52429
Value w10068(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63376 = c.fn->held_()[0]; const Value i_63373 = c.fn->held_()[1];  Value n3_63382 = c[0]; 
return ({ const Value t136215[] = {S37_63376, add(Value(1310.0), n3_63382), i_63373}; call(G.hash_259, undefined, t136215, uint32_t(3)); });
}
// function 52617
Value w10084(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63395 = c.fn->held_()[0]; const double side7_63413 = num(c.fn->held_()[1]); const Value st4_63403 = c.fn->held_()[2]; const Value time_63398 = c.fn->held_()[3]; const Value P15_63400 = c.fn->held_()[4]; const Value snow2_63411 = c.fn->held_()[5];   
(void)({ const Value t136492 = c2_63395; ({ const Value t136493[] = {Value(({ double t136495 = ((side7_63413 * 0.35) * num(({ const Value t136494[] = {st4_63403, Value(0.42), Value(0.55)}; call(G.ease_258, undefined, t136494, uint32_t(3)); }))); (t136495 * std::fabs(std::sin((num(time_63398) * 2.2)))); }))}; invoke(t136492, NM(597), SITE(92827), t136493, uint32_t(1)); }); });
(void)({ const Value t136496 = c2_63395; invoke(t136496, NM(179), SITE(92828), nullptr, uint32_t(0)); });
for (Walk t136497(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t136497.next();) { Value X_63437 = t136497.now();
{
(void)({ const Value t136498 = c2_63395; ({ const Value t136499[] = {X_63437, Value(0.0)}; invoke(t136498, NM(186), SITE(92829), t136499, uint32_t(2)); }); });
(void)({ const Value t136500 = c2_63395; ({ const Value t136501[] = {Value((num(X_63437) * 0.95)), Value(0.82)}; invoke(t136500, NM(185), SITE(92830), t136501, uint32_t(2)); }); });
}
}
(void)({ const Value t136502 = c2_63395; invoke(t136502, NM(183), SITE(92831), nullptr, uint32_t(0)); });
(void)({ const Value t136504 = ({ const Value t136503[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_63400, undefined, t136503, uint32_t(1)); }); set(c2_63395, NM(27), t136504, SITE(92832)); t136504; });
(void)({ const Value t136505 = c2_63395; invoke(t136505, NM(179), SITE(92833), nullptr, uint32_t(0)); });
(void)({ const Value t136506 = c2_63395; ({ const Value t136507[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1719)}; invoke(t136506, NM(180), SITE(92834), t136507, uint32_t(7)); }); });
(void)({ const Value t136508 = c2_63395; invoke(t136508, NM(181), SITE(92835), nullptr, uint32_t(0)); });
(void)({ const Value t136509 = snow2_63411; set(c2_63395, NM(27), t136509, SITE(92836)); t136509; });
(void)({ const Value t136510 = c2_63395; invoke(t136510, NM(181), SITE(92837), nullptr, uint32_t(0)); });
(void)({ const Value t136511 = c2_63395; invoke(t136511, NM(183), SITE(92838), nullptr, uint32_t(0)); });
return undefined;
}
// puff 53201
Value w10134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63758 = c[0]; Value x_63759 = c[1]; Value y_63760 = c[2]; Value m3_63761 = c[3]; Value d_63762 = c[4]; Value X_63763 = c[5]; Value B13_63764 = c[6]; 
Value p_63765 = ({ const Value t137311 = get(B13_63764, NM(253), SITE(93549)); truthy(t137311) ? t137311 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t137312 = get(self, NM(1083), SITE(93550)); ({ const Value t137313[] = {K_63758, add(x_63759, Value(((num(d_63762) * num(({ Value t137314 = element(p_63765, 0.0); add(t137314, Value((less(get(B13_63764, NM(454), SITE(93551)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_63761)))), Value((num(y_63760) - (num(add(element(p_63765, 1.0), Value(0.12))) * num(m3_63761)))), m3_63761, d_63762, Value((num(X_63763) * 3.1)), Value((less(get(B13_63764, NM(454), SITE(93552)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t137312, NM(3001), SITE(93553), t137313, uint32_t(7)); }); });
return undefined;
}
// function 53349
Value w10149(const Call& c) { (void)c;   const Value R4_63829 = c.fn->held_()[0];  Value i_63884 = c[0]; 
return element(get(R4_63829, NM(1422), SITE(93800)), i_63884);
}
// wide4 53691
double f10169(Value z_64225, Value box10_64210, double E2_64216, Value f3_64211) { 
return ((({ Value t138167 = get(box10_64210, NM(4), SITE(94326)); (num(t138167) * num(add(z_64225, Value(E2_64216)))); }) / num(f3_64211)) + 6.0);
}
// grit 53862
Value w10179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64440 = c[0]; 
const Value t138481 = K_64440; needObject(t138481); Value c2_64441 = get(t138481, NM(159), SITE(94546)); Value box10_64442 = get(t138481, NM(112), SITE(94547)); Value css12_64443 = get(t138481, NM(262), SITE(94548)); Value mixc17_64444 = get(t138481, NM(263), SITE(94549)); Value L3_64445 = get(t138481, NM(191), SITE(94550)); Value here3_64446 = get(t138481, NM(150), SITE(94551)); Value f3_64447 = get(t138481, NM(201), SITE(94552)); Value dz_64448 = get(t138481, NM(313), SITE(94553)); Value WHITE34_64449 = get(t138481, NM(1064), SITE(94554)); Value PX_64450 = get(t138481, NM(322), SITE(94555)); Value PY_64451 = get(t138481, NM(323), SITE(94556)); Value world_64452 = get(t138481, NM(149), SITE(94557)); Value time_64453 = get(t138481, NM(153), SITE(94558)); Value a2_64454 = get(here3_64446, NM(209), SITE(94559)); Value own9_64455 = ({ const Value t138482 = self; ({ const Value t138483[] = {({ const Value t138484 = get(get(K_64440, NM(151), SITE(94560)), NM(187), SITE(94561)); truthy(t138484) ? t138484 : Value(0.0); })}; invoke(t138482, NM(1164), SITE(94562), t138483, uint32_t(1)); }); }); Value speed_64456 = add(own9_64455, get(here3_64446, NM(301), SITE(94563))); Value expo_64457 = ({ const Value t138485[] = {Value((1.05 * num(({ const Value t138486 = get(self, NM(998), SITE(94564)); truthy(t138486) ? t138486 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_255, undefined, t138485, uint32_t(3)); }); double G17_64458 = 9.0; double big3_64459 = ({ double t138488 = std::sqrt((({ Value t138487 = get(box10_64442, NM(4), SITE(94565)); (num(t138487) * num(get(box10_64442, NM(202), SITE(94566)))); }) / 100000.0)); (t138488 * num(get(self, NM(936), SITE(94567)))); }); Value light5_64460 = ({ const Value t138489[] = {({ const Value t138490 = L3_64445; ({ const Value t138491[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t138490, NM(296), SITE(94568), t138491, uint32_t(1)); }); }), WHITE34_64449, Value((0.3 * num(get(L3_64445, NM(292), SITE(94569)))))}; call(mixc17_64444, undefined, t138489, uint32_t(3)); }); Value deep4_64461 = ({ const Value t138492 = L3_64445; ({ const Value t138493[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t138492, NM(296), SITE(94570), t138493, uint32_t(1)); }); });
for (Walk t138494(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t138494.next();) { const Value t138495 = listOf(t138494.now()); Value e_64462 = element(t138495, 0.0); Value z_64463 = element(t138495, 1.0); Value n3_64464 = element(t138495, 2.0); Value w_64465 = element(t138495, 3.0); Value al_64466 = element(t138495, 4.0);
{
double m3_64467 = (num(f3_64447) / num(add(z_64463, dz_64448))); double W9_64468 = ((num(get(box10_64442, NM(4), SITE(94571))) / m3_64467) + G17_64458); double X02_64469 = (num(({ Value t138498 = get(K_64440, NM(78), SITE(94572)); add(t138498, Value((({ Value t138497 = get(box10_64442, NM(7), SITE(94573)); (num(t138497) - num(({ const Value t138496[] = {get(K_64440, NM(78), SITE(94574)), Value(1.0)}; call(PX_64450, undefined, t138496, uint32_t(2)); }))); }) / m3_64467))); })) - 3.0);
(void)({ const Value t138499 = c2_64441; invoke(t138499, NM(179), SITE(94575), nullptr, uint32_t(0)); });
{ double i_64470 = 0.0; double N8_64471 = Jround(((((num(n3_64464) * num(a2_64454)) * big3_64459) * W9_64468) / 40.0));
for (; (i_64470 < N8_64471); (i_64470 = (i_64470 + 1.0))) {
{
double k_64472 = (0.55 + (0.5 * num(({ const Value t138501[] = {Value(82.0), Value(i_64470), e_64462}; call(G.hash_259, undefined, t138501, uint32_t(3)); })))); const Value t138504 = listOf(({ const Value t138502[] = {({ const Value t138503[] = {Value(81.0), Value(i_64470), e_64462}; call(G.hash_259, undefined, t138503, uint32_t(3)); }), Value(W9_64468), Value(((num(get(self, NM(1229), SITE(94576))) * k_64472) + X02_64469))}; call(G.pass_1725, undefined, t138502, uint32_t(3)); })); Value d_64473 = element(t138504, 0.0); Value j_64474 = element(t138504, 1.0); Value X_64475 = add(Value(X02_64469), d_64473); double gust2_64476 = (0.5 + (0.5 * std::sin(({ double t138507 = ({ double t138506 = ({ double t138505 = (num(X_64475) * 0.21); (t138505 + (num(get(self, NM(1229), SITE(94577))) * 0.2)); }); (t138506 + (num(e_64462) * 2.0)); }); (t138507 + (std::sin((num(X_64475) * 0.07)) * 2.0)); }))));
if (less(({ const Value t138508[] = {Value(84.0), Value(i_64470), e_64462}; call(G.hash_259, undefined, t138508, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_64476))), 1)) {
continue;
}
double up6_64477 = ({ double t138511 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t138509[] = {Value(83.0), Value(i_64470), e_64462, j_64474}; call(G.hash_259, undefined, t138509, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_64476))); (t138511 + (0.05 * std::sin(({ double t138510 = (num(time_64453) * 9.0); (t138510 + i_64470); })))); }); Value x_64478 = ({ const Value t138512[] = {X_64475, z_64463}; call(PX_64450, undefined, t138512, uint32_t(2)); }); Value y_64479 = ({ const Value t138513[] = {add(({ const Value t138514 = world_64452; ({ const Value t138515[] = {X_64475}; invoke(t138514, NM(42), SITE(94578), t138515, uint32_t(1)); }); }), Value(up6_64477)), z_64463}; call(PY_64451, undefined, t138513, uint32_t(2)); });
(void)({ const Value t138516 = c2_64441; ({ const Value t138517[] = {x_64478, y_64479}; invoke(t138516, NM(186), SITE(94579), t138517, uint32_t(2)); }); });
(void)({ const Value t138518 = c2_64441; ({ const Value t138519[] = {add(x_64478, ({ const Value t138520[] = {Value(((num(add(own9_64455, Value((num(get(here3_64446, NM(301), SITE(94580))) * k_64472)))) * num(expo_64457)) * m3_64467)), Value((-34.0)), Value(34.0)}; call(G.clamp4_255, undefined, t138520, uint32_t(3)); })), Value((num(y_64479) - (0.02 * m3_64467)))}; invoke(t138518, NM(185), SITE(94581), t138519, uint32_t(2)); }); });
}
} }
(void)({ const Value t138523 = ({ const Value t138521[] = {(truthy(double(i32(num(e_64462)) & i32(1.0))) ? deep4_64461 : light5_64460), Value(({ double t138522 = (num(al_64466) * (0.4 + (0.6 * num(get(L3_64445, NM(292), SITE(94582)))))); (t138522 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_64456)) * num(expo_64457)) * m3_64467))), 0.5))); }))}; call(css12_64443, undefined, t138521, uint32_t(2)); }); set(c2_64441, NM(178), t138523, SITE(94583)); t138523; });
(void)({ const Value t138524 = w_64465; set(c2_64441, NM(182), t138524, SITE(94584)); t138524; });
(void)({ const Value t138525 = c2_64441; invoke(t138525, NM(183), SITE(94585), nullptr, uint32_t(0)); });
}
}
{ double i_64480 = 0.0;
for (; (i_64480 < 9.0); (i_64480 = (i_64480 + 1.0))) {
{
double W9_64481 = (75.0 + (45.0 * num(({ const Value t138527[] = {Value(84.0), Value(i_64480)}; call(G.hash_259, undefined, t138527, uint32_t(2)); })))); const Value t138533 = listOf(({ const Value t138528[] = {({ const Value t138529[] = {Value(86.0), Value(i_64480)}; call(G.hash_259, undefined, t138529, uint32_t(2)); }), Value(W9_64481), ({ Value t138532 = get(self, NM(78), SITE(94586)); add(t138532, Value(({ Value t138531 = get(self, NM(1229), SITE(94587)); (num(t138531) * (0.7 + (0.3 * num(({ const Value t138530[] = {Value(87.0), Value(i_64480)}; call(G.hash_259, undefined, t138530, uint32_t(2)); }))))); }))); })}; call(G.pass_1725, undefined, t138528, uint32_t(3)); })); Value d_64482 = element(t138533, 0.0); Value j_64483 = element(t138533, 1.0); double X_64484 = (num(d_64482) - (W9_64481 * 0.4)); double z_64485 = (16.0 + (34.0 * num(({ const Value t138534[] = {Value(85.0), Value(i_64480), j_64483}; call(G.hash_259, undefined, t138534, uint32_t(3)); })))); double m3_64486 = (num(f3_64447) / num(add(Value(z_64485), dz_64448)));
(void)({ Value t138543 = ({ const Value t138535[] = {add(get(self, NM(78), SITE(94588)), Value(X_64484)), Value(z_64485)}; call(PX_64450, undefined, t138535, uint32_t(2)); }); Value t138544 = ({ const Value t138536[] = {({ Value t138540 = add(({ const Value t138537 = world_64452; ({ const Value t138538[] = {add(get(self, NM(78), SITE(94589)), Value(X_64484))}; invoke(t138537, NM(42), SITE(94590), t138538, uint32_t(1)); }); }), Value(0.35)); add(t138540, Value((0.5 * num(({ const Value t138539[] = {Value(88.0), Value(i_64480), j_64483}; call(G.hash_259, undefined, t138539, uint32_t(3)); }))))); }), Value(z_64485)}; call(PY_64451, undefined, t138536, uint32_t(2)); }); double t138545 = ((5.0 + (12.0 * num(({ const Value t138541[] = {Value(89.0), Value(i_64480), j_64483}; call(G.hash_259, undefined, t138541, uint32_t(3)); })))) * m3_64486); double t138546 = ((0.3 + (0.6 * num(({ const Value t138542[] = {Value(90.0), Value(i_64480), j_64483}; call(G.hash_259, undefined, t138542, uint32_t(3)); })))) * m3_64486); Value t138547 = (truthy(double(i32(i_64480) & i32(1.0))) ? light5_64460 : deep4_64461); f1852(c2_64441, t138543, t138544, Value(t138545), Value(t138546), t138547, Value((0.26 * num(a2_64454)))); });
}
} }
return undefined;
}
// tintOf 56452
Value w10395(const Call& c) { (void)c;     Value a2_65355 = c[0]; Value b_65356 = c[1]; Value k_65357 = c[2]; 
double l_65358 = Jpow(({ double t140463 = (0.75 + (0.3963377774 * num(a2_65355))); (t140463 + (0.2158037573 * num(b_65356))); }), 3.0); double m3_65359 = Jpow(({ double t140464 = (0.75 - (0.1055613458 * num(a2_65355))); (t140464 - (0.0638541728 * num(b_65356))); }), 3.0); double s2_65360 = Jpow(({ double t140465 = (0.75 - (0.0894841775 * num(a2_65355))); (t140465 - (1.291485548 * num(b_65356))); }), 3.0); double r_65361 = Jmax(0.02, (((4.0767416621 * l_65358) - (3.3077115913 * m3_65359)) + (0.2309699292 * s2_65360))); double g_65362 = Jmax(0.02, ((((-1.2684380046) * l_65358) + (2.6097574011 * m3_65359)) - (0.3413193965 * s2_65360))); double c2_65363 = Jmax(0.02, ((((-0.0041960863) * l_65358) - (0.7034186147 * m3_65359)) + (1.707614701 * s2_65360))); double y_65364 = (((0.2126 * r_65361) + (0.7152 * g_65362)) + (0.0722 * c2_65363));
return listed({Value(Jpow((r_65361 / y_65364), num(k_65357))), Value(Jpow((g_65362 / y_65364), num(k_65357))), Value(Jpow((c2_65363 / y_65364), num(k_65357)))});
}
// function 63493
Value w10582(const Call& c) { (void)c;   const Value K_66577 = c.fn->held_()[0]; const Value mat5_66583 = c.fn->held_()[1]; const Value css12_66579 = c.fn->held_()[2]; const Value mixc17_66580 = c.fn->held_()[3]; const Value z_66578 = c.fn->held_()[4]; const Value L3_66581 = c.fn->held_()[5]; const double dark5_66582 = num(c.fn->held_()[6]);  Value q2_66586 = c[0]; 
return (less(get(K_66577, NM(357), SITE(97551)), Value(0.3), 1) ? f10581(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_66579, mixc17_66580, K_66577, z_66578, L3_66581, dark5_66582) : ({ const Value t143421[] = {({ const Value t143422[] = {({ const Value t143423 = K_66577; ({ const Value t143424[] = {z_66578, ({ const Value t143425 = L3_66581; ({ const Value t143426[] = {q2_66586}; invoke(t143425, NM(404), SITE(97548), t143426, uint32_t(1)); }); })}; invoke(t143423, NM(312), SITE(97549), t143424, uint32_t(2)); }); }), get(L3_66581, NM(79), SITE(97550)), Value(dark5_66582)}; call(mixc17_66580, undefined, t143422, uint32_t(3)); })}; call(css12_66579, undefined, t143421, uint32_t(1)); }));
}
// near5 65451
Value w10803(const Call& c) { (void)c;     Value K_67499 = c[0]; 
return Value(function(w10804, "", 1, {K_67499}, 2));
}
// function 67312
Value w10983(const Call& c) { (void)c;   const Value K_68507 = c.fn->held_()[0]; const Value k_68508 = c.fn->held_()[1];  Value X_68509 = c[0]; 
return ({ const Value t148173 = get(K_68507, NM(149), SITE(100499)); ({ const Value t148174[] = {X_68509, Value(function(w10984, "", 1, {k_68508}, 2))}; invoke(t148173, NM(328), SITE(100500), t148174, uint32_t(2)); }); });
}
// hoodoos 69444
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value K_69110 = c[0]; Value i_69111 = c[1]; Value T5_69112 = c[2]; 
Value P15_69113 = ({ const Value t149279[] = {K_69110, T5_69112}; call(G.kit3_2296, undefined, t149279, uint32_t(2)); }); Value s2_69114 = get(i_69111, NM(136), SITE(101113)); double n3_69115 = 11.0;
(void)({ const Value t149280 = P15_69113; ({ const Value t149281[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t149282 = K_69110; ({ const Value t149283[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t149282, NM(309), SITE(101114), t149283, uint32_t(2)); }); })}; invoke(t149280, NM(274), SITE(101115), t149281, uint32_t(2)); }); });
Value l_69116 = ({ const Value t149286 = ({ const Value t149284 = global(NM(174), SITE(101116)); ({ const Value t149285[] = {made(SHAPE(12), {Value(n3_69115)}), Value(function(w11133, "", 2, {s2_69114}, 2))}; invoke(t149284, NM(130), SITE(101117), t149285, uint32_t(2)); }); }); ({ const Value t149287[] = {Value(function(w11134, "", 2, {}, 2))}; invoke(t149286, NM(68), SITE(101118), t149287, uint32_t(1)); }); });
for (Walk t149288(l_69116); t149288.next();) { const Value t149289 = listOf(t149288.now()); Value a2_69121 = element(t149289, 0.0); Value h4_69122 = element(t149289, 1.0); Value w_69123 = element(t149289, 2.0); Value e_69124 = element(t149289, 3.0);
{
Value L3_69125 = Value(array()); Value R4_69126 = Value(array()); double k_69127 = 6.0;
{ double q2_69128 = 0.0;
for (; (q2_69128 <= k_69127); (q2_69128 = (q2_69128 + 1.0))) {
{
double u_69129 = (q2_69128 / k_69127); double t_69130 = (num(w_69123) * ((0.62 - (0.26 * u_69129)) + (0.16 * std::sin(num(add(Value((q2_69128 * 2.3)), e_69124))))));
(void)({ const Value t149291 = L3_69125; ({ const Value t149292[] = {listed({Value((num(a2_69121) - t_69130)), Value((num(h4_69122) * u_69129))})}; invoke(t149291, NM(2), SITE(101119), t149292, uint32_t(1)); }); });
(void)({ const Value t149293 = R4_69126; ({ const Value t149294[] = {listed({add(a2_69121, Value(t_69130)), Value((num(h4_69122) * u_69129))})}; invoke(t149293, NM(2), SITE(101120), t149294, uint32_t(1)); }); });
}
} }
(void)({ const Value t149295[] = {K_69110, P15_69113, ({ Arr* t149296 = array(2); spread(t149296, L3_69125); spread(t149296, ({ const Value t149297 = R4_69126; invoke(t149297, NM(221), SITE(101121), nullptr, uint32_t(0)); })); Value{t149296}; }), ({ Value t149298 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t149298, Jmod(num(e_69124), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2308, undefined, t149295, uint32_t(6)); });
(void)({ const Value t149299 = P15_69113; ({ const Value t149300[] = {listed({listed({add(a2_69121, Value((num(w_69123) * 0.1))), Value(0.0)}), listed({add(a2_69121, Value((num(w_69123) * 0.1))), h4_69122}), listed({add(a2_69121, Value((num(w_69123) * 0.36))), h4_69122}), listed({add(a2_69121, Value((num(w_69123) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t149299, NM(279), SITE(101122), t149300, uint32_t(2)); }); });
(void)({ const Value t149301 = P15_69113; ({ const Value t149302[] = {listed({listed({Value((num(a2_69121) - (num(w_69123) * 0.7))), h4_69122}), listed({Value((num(a2_69121) - (num(w_69123) * 0.6))), add(h4_69122, Value((num(w_69123) * 0.5)))}), listed({a2_69121, add(h4_69122, Value((num(w_69123) * 0.74)))}), listed({add(a2_69121, Value((num(w_69123) * 0.66))), add(h4_69122, Value((num(w_69123) * 0.46)))}), listed({add(a2_69121, Value((num(w_69123) * 0.74))), h4_69122})}), ({ const Value t149303 = K_69110; ({ const Value t149304[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t149303, NM(309), SITE(101123), t149304, uint32_t(2)); }); })}; invoke(t149301, NM(274), SITE(101124), t149302, uint32_t(2)); }); });
}
}
return undefined;
}
// stripmall 69676
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_69264 = c[0]; Value i_69265 = c[1]; Value T5_69266 = c[2]; 
Value P15_69267 = ({ const Value t149696[] = {K_69264, T5_69266}; call(G.kit3_2296, undefined, t149696, uint32_t(2)); }); Value Q5_69268 = ({ const Value t149697[] = {K_69264, get(T5_69266, NM(113), SITE(101360)), get(T5_69266, NM(8), SITE(101361)), get(T5_69266, NM(264), SITE(101362)), get(T5_69266, NM(49), SITE(101363))}; call(G.pen4_2144, undefined, t149697, uint32_t(5)); }); Value W9_69269 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_69270 = listed({TX(7906), TX(7907), TX(7908), TX(2045), TX(7909), TX(7910), TX(7191), TX(7911), TX(7912), TX(7913)});
(void)({ const Value t149698 = P15_69267; ({ const Value t149699[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_69269}; invoke(t149698, NM(112), SITE(101364), t149699, uint32_t(5)); }); });
(void)({ const Value t149700 = P15_69267; ({ const Value t149701[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t149700, NM(274), SITE(101365), t149701, uint32_t(2)); }); });
(void)({ const Value t149702 = P15_69267; ({ const Value t149703[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_69269}; invoke(t149702, NM(274), SITE(101366), t149703, uint32_t(2)); }); });
{ double e_69271 = 0.0;
for (; (e_69271 < 6.0); (e_69271 = (e_69271 + 1.0))) {
{
double a2_69272 = ((-23.4) + (e_69271 * 8.0)); Value w_69273 = element(n3_69270, Jmod(num(({ Value t149705 = get(i_69265, NM(136), SITE(101367)); add(t149705, Value((e_69271 * 3.0))); })), 10.0));
(void)({ const Value t149706 = P15_69267; ({ const Value t149707[] = {Value(a2_69272), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t149708 = get(i_69265, NM(136), SITE(101368)); add(t149708, Value(e_69271)); }), made(SHAPE(459), {Value(0.85)})}; invoke(t149706, NM(283), SITE(101369), t149707, uint32_t(10)); }); });
(void)({ const Value t149709 = P15_69267; ({ const Value t149710[] = {Value((a2_69272 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t149709, NM(112), SITE(101370), t149710, uint32_t(5)); }); });
(void)({ const Value t149711[] = {K_69264, Q5_69268, w_69273, Value((a2_69272 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_69273, SITE(101371)))))), ({ Value t149713 = listed({get(G.NEON2_2141, NM(24), SITE(101372)), get(G.NEON2_2141, NM(1571), SITE(101373)), get(G.NEON2_2141, NM(937), SITE(101374)), get(G.NEON2_2141, NM(849), SITE(101375)), get(G.NEON2_2141, NM(72), SITE(101376)), get(G.NEON2_2141, NM(357), SITE(101377))}); element(t149713, Jmod(num(({ double t149712 = e_69271; add(Value(t149712), get(i_69265, NM(136), SITE(101378))); })), 6.0)); })}; call(G.neonText_2147, undefined, t149711, uint32_t(7)); });
}
} }
(void)({ const Value t149714[] = {P15_69267, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2022, undefined, t149714, uint32_t(5)); });
(void)({ const Value t149715[] = {P15_69267, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2022, undefined, t149715, uint32_t(5)); });
(void)({ const Value t149716[] = {K_69264, i_69265, Value((num(get(i_69265, NM(138), SITE(101379))) - 1.0)), listed({listed({Value((-20.0)), TX(2139), ({ Value t149717 = G.PAINT_2306; element(t149717, Jmod(num(get(i_69265, NM(136), SITE(101380))), 7.0)); })}), listed({Value((-13.0)), TX(2047), ({ Value t149718 = G.PAINT_2306; element(t149718, Jmod(num(add(get(i_69265, NM(136), SITE(101381)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1386), ({ Value t149719 = G.PAINT_2306; element(t149719, Jmod(num(add(get(i_69265, NM(136), SITE(101382)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2140), ({ Value t149720 = G.PAINT_2306; element(t149720, Jmod(num(add(get(i_69265, NM(136), SITE(101383)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(1050), TX(7914)})})}; call(G.cars2_2303, undefined, t149716, uint32_t(4)); });
(void)({ const Value t149721[] = {K_69264, i_69265, Value((num(get(i_69265, NM(138), SITE(101384))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(236), {TX(717), Value(1.0)})}), listed({Value(10.0), made(SHAPE(214), {Value((-1.0)), TX(418)})})})}; call(G.people3_2302, undefined, t149721, uint32_t(4)); });
return undefined;
}
// function 70451
Value w11223(const Call& c) { Globals& G = *now_; (void)c;   const double a2_69714 = num(c.fn->held_()[0]); const double W9_69704 = num(c.fn->held_()[1]);  Value q2_69717 = c[0]; 
return listed({listed({Value((a2_69714 + ((num(q2_69717) * W9_69704) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_69717)) / 6.0)))))}), listed({Value((a2_69714 + (W9_69704 * num(({ const Value t151066[] = {Value((num(q2_69717) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_255, undefined, t151066, uint32_t(3)); }))))), Value(3.0)})});
}
// campfire 70848
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69999 = c[0]; Value q2_70000 = c[1]; Value T5_70001 = c[2]; 
Value P15_70002 = f139(K_69999, T5_70001, undefined); double n3_70003 = (3.0 + double(i32((num(({ const Value t151752 = T5_70001; ({ const Value t151753[] = {Value(1.0)}; invoke(t151752, NM(157), SITE(102677), t151753, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70004 = 0.0;
for (; (e_70004 < 7.0); (e_70004 = (e_70004 + 1.0))) {
(void)({ const Value t151755 = P15_70002; ({ const Value t151756[] = {Value(((-0.75) + (e_70004 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t151755, NM(261), SITE(102678), t151756, uint32_t(5)); }); });
} }
(void)({ const Value t151757[] = {K_69999, P15_70002, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2334, undefined, t151757, uint32_t(5)); });
{ double e_70005 = 0.0;
for (; (e_70005 < n3_70003); (e_70005 = (e_70005 + 1.0))) {
{
Value d_70006 = ({ Value t151759 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t151759, e_70005); });
(void)({ const Value t151760[] = {K_69999, q2_70000, d_70006, made(SHAPE(1699), {TX(969), Value((less(d_70006, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70005) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70005)}; call(G.one4_2322, undefined, t151760, uint32_t(5)); });
}
} }
(void)({ const Value t151761[] = {P15_70002, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t151762 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t151762, Jmod(std::fabs(num(get(q2_70000, NM(140), SITE(102679)))), 3.0)); })}; call(G.tent_2331, undefined, t151761, uint32_t(5)); });
if (less(({ const Value t151763 = T5_70001; ({ const Value t151764[] = {Value(5.0)}; invoke(t151763, NM(157), SITE(102680), t151764, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t151765[] = {K_69999, q2_70000, Value(9.0), TX(1386), Value(5.4), ({ Value t151766 = G.PAINT2_2326; element(t151766, Jmod(std::fabs(num(get(q2_70000, NM(140), SITE(102681)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2327, undefined, t151765, uint32_t(7)); });
}
return undefined;
}
// petroglyphs 70886
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_70022 = c[0]; Value q2_70023 = c[1]; Value T5_70024 = c[2]; 
Value P15_70025 = f139(K_70022, T5_70024, undefined);
(void)({ const Value t151784 = P15_70025; ({ const Value t151785[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t151784, NM(274), SITE(102689), t151785, uint32_t(2)); }); });
Value c2_70026 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_70027 = Jmax(1.0, (0.09 * num(get(T5_70024, NM(264), SITE(102690)))));
(void)({ const Value t151786 = P15_70025; ({ const Value t151787[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_70026, Value(w_70027)}; invoke(t151786, NM(275), SITE(102691), t151787, uint32_t(3)); }); });
Value s2_70028 = Value(array());
{ double e_70029 = 0.0;
for (; (e_70029 < 18.0); (e_70029 = (e_70029 + 1.0))) {
(void)({ const Value t151789 = s2_70028; ({ const Value t151790[] = {listed({Value((0.1 + (({ double t151791 = std::cos((e_70029 * 0.62)); (t151791 * e_70029); }) * 0.035))), Value((2.1 + (({ double t151792 = std::sin((e_70029 * 0.62)); (t151792 * e_70029); }) * 0.035)))})}; invoke(t151789, NM(2), SITE(102692), t151790, uint32_t(1)); }); });
} }
(void)({ const Value t151793 = P15_70025; ({ const Value t151794[] = {listed({s2_70028}), c2_70026, Value(w_70027)}; invoke(t151793, NM(275), SITE(102693), t151794, uint32_t(3)); }); });
if (truthy(({ const Value t151795[] = {K_70022}; call(G.out5_2319, undefined, t151795, uint32_t(1)); }))) {
(void)({ const Value t151796[] = {K_70022, q2_70023, Value((-5.0)), made(SHAPE(236), {TX(718), Value(1.0)})}; call(G.one4_2322, undefined, t151796, uint32_t(4)); });
}
return undefined;
}
// ring 71899
Value w11404(const Call& c) { (void)c;     Value n3_70683 = c[0]; Value f3_70684 = c[1]; 
return ({ const Value t153358 = global(NM(174), SITE(103669)); ({ const Value t153359[] = {made(SHAPE(12), {add(n3_70683, Value(1.0))}), Value(function(w11405, "", 2, {f3_70684, n3_70683}, 2))}; invoke(t153358, NM(130), SITE(103670), t153359, uint32_t(2)); }); });
}
// function 72110
Value w11416(const Call& c) { (void)c;   const double s2_70796 = num(c.fn->held_()[0]);  Value u_70799 = c[0]; 
return listed({Value((s2_70796 * num(f11414((num(u_70799) * 56.0))))), Value(({ double t153778 = (num(u_70799) * 56.0); (t153778 - (truthy(u_70799) ? 0.0 : 8.0)); }))});
}
// palm3 73279
Value w11495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71244 = c[0]; 
double lean5_71246 = (0.2 * (num(f11496(1.0, s2_71244)) - 0.5)); Value L3_71247 = Value(array()); Value W9_71248 = listed({({ const Value t154709[] = {Value(0.0), Value(0.0), Value((lean5_71246 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2373, undefined, t154709, uint32_t(6)); }), ({ const Value t154710[] = {Value((lean5_71246 * 0.5)), Value(0.5), Value(lean5_71246), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2373, undefined, t154710, uint32_t(6)); })}); double n3_71249 = 9.0;
{ double i_71251 = 0.0;
for (; (i_71251 < n3_71249); (i_71251 = (i_71251 + 1.0))) {
{
double a2_71252 = ({ double t154712 = ((-1.9) + ((3.8 * i_71251) / (n3_71249 - 1.0))); (t154712 + (0.16 * (num(f11496((3.0 + i_71251), s2_71244)) - 0.5))); }); double r_71253 = (0.26 + (0.05 * num(f11496((20.0 + i_71251), s2_71244)))); double x_71254 = (lean5_71246 + (std::sin(a2_71252) * r_71253)); double y_71255 = ((0.84 + ((std::cos(a2_71252) * r_71253) * 0.62)) - (0.03 * std::fabs(a2_71252))); double cx_71256 = (lean5_71246 + ((std::sin(a2_71252) * r_71253) * 0.55)); double cy_71257 = ((0.84 + ((std::cos(a2_71252) * r_71253) * 0.62)) + 0.05);
(void)({ const Value t154713 = L3_71247; ({ const Value t154714[] = {listed({listed({Value(lean5_71246), Value(0.84)}), listed({Value(cx_71256), Value(cy_71257)}), listed({Value(x_71254), Value(y_71255)}), listed({Value((((cx_71256 * 0.96) + (lean5_71246 * 0.04)) + (std::cos(a2_71252) * 0.03))), Value((cy_71257 - 0.06))})})}; invoke(t154713, NM(2), SITE(104423), t154714, uint32_t(1)); }); });
}
} }
return ({ const Value t154715[] = {({ const Value t154716[] = {L3_71247, W9_71248}; call(G.many2_2372, undefined, t154716, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2376, undefined, t154715, uint32_t(2)); });
}
// marula 73382
Value w11514(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154822[] = {Value(5.0), Value(function(w11515, "", 1, {}, 2))}; call(G.set6_2371, undefined, t154822, uint32_t(2)); });
}
// waterhole 74445
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K_72056 = c[0]; Value i_72057 = c[1]; Value T5_72058 = c[2]; 
if (!truthy(({ const Value t156532[] = {K_72056, i_72057, Value((-50.0)), Value(50.0)}; call(G.wide2_2436, undefined, t156532, uint32_t(4)); }))) {
return undefined;
}
const Value t156533 = K_72056; needObject(t156533); Value c2_72059 = get(t156533, NM(159), SITE(105488)); Value y_72060 = add(({ const Value t156534 = get(K_72056, NM(79), SITE(105489)); ({ const Value t156535[] = {get(i_72057, NM(78), SITE(105490)), get(i_72057, NM(138), SITE(105491))}; invoke(t156534, NM(54), SITE(105492), t156535, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t156536 = c2_72059; invoke(t156536, NM(179), SITE(105493), nullptr, uint32_t(0)); });
(void)({ const Value t156537 = c2_72059; ({ const Value t156538[] = {get(T5_72058, NM(113), SITE(105494)), ({ const Value t156539 = K_72056; ({ const Value t156540[] = {y_72060, get(i_72057, NM(138), SITE(105495))}; invoke(t156539, NM(323), SITE(105496), t156540, uint32_t(2)); }); }), Value((40.0 * num(get(T5_72058, NM(264), SITE(105497))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t156537, NM(180), SITE(105498), t156538, uint32_t(7)); }); });
(void)({ const Value t156547 = ({ const Value t156541 = K_72056; ({ const Value t156542[] = {({ const Value t156543 = K_72056; ({ const Value t156544[] = {get(i_72057, NM(138), SITE(105499)), ({ const Value t156545 = get(K_72056, NM(191), SITE(105500)); ({ const Value t156546[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t156545, NM(296), SITE(105501), t156546, uint32_t(1)); }); })}; invoke(t156543, NM(312), SITE(105502), t156544, uint32_t(2)); }); }), Value(0.75)}; invoke(t156541, NM(262), SITE(105503), t156542, uint32_t(2)); }); }); set(c2_72059, NM(27), t156547, SITE(105504)); t156547; });
(void)({ const Value t156548 = c2_72059; invoke(t156548, NM(181), SITE(105505), nullptr, uint32_t(0)); });
(void)({ const Value t156549[] = {K_72056, i_72057, Value((-26.0)), Value(26.0), Value((num(get(i_72057, NM(138), SITE(105506))) - 6.0)), add(get(i_72057, NM(138), SITE(105507)), Value(9.0)), y_72060}; call(G.flatWater_2441, undefined, t156549, uint32_t(7)); });
(void)({ const Value t156550[] = {K_72056, Value(({ Value t156551 = get(T5_72058, NM(113), SITE(105508)); (num(t156551) - (14.0 * num(get(T5_72058, NM(264), SITE(105509))))); })), ({ const Value t156552 = K_72056; ({ const Value t156553[] = {y_72060, get(i_72057, NM(138), SITE(105510))}; invoke(t156552, NM(323), SITE(105511), t156553, uint32_t(2)); }); }), Value((3.0 * num(get(T5_72058, NM(264), SITE(105512)))))}; call(G.ripple_2442, undefined, t156550, uint32_t(4)); });
Value late3_72061 = ({ const Value t156554 = get(K_72056, NM(191), SITE(105513)); ({ const Value t156555[] = {({ const Value t156556 = T5_72058; ({ const Value t156557[] = {Value(7.0)}; invoke(t156556, NM(157), SITE(105514), t156557, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t156554, NM(131), SITE(105515), t156555, uint32_t(4)); }); });
(void)({ const Value t156558[] = {K_72056, late3_72061, Value(function(w11681, "", 0, {T5_72058, K_72056, i_72057}, 2))}; call(G.show_2400, undefined, t156558, uint32_t(3)); });
(void)({ const Value t156559[] = {K_72056, Value((1.0 - num(late3_72061))), Value(function(w11682, "", 0, {T5_72058, K_72056, i_72057}, 2))}; call(G.show_2400, undefined, t156559, uint32_t(3)); });
return undefined;
}
// market 74719
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_72227 = c[0]; Value i_72228 = c[1]; Value T5_72229 = c[2]; 
if (!truthy(({ const Value t157168[] = {K_72227, i_72228, Value((-26.0)), Value(26.0)}; call(G.wide2_2436, undefined, t157168, uint32_t(4)); }))) {
return undefined;
}
Value wood4_72230 = ({ const Value t157169 = T5_72229; ({ const Value t157170[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t157169, NM(269), SITE(105971), t157170, uint32_t(1)); }); }); Value on13_72231 = ({ const Value t157171[] = {K_72227, get(i_72228, NM(136), SITE(105972)), Value((-2.0))}; call(G.day10_2398, undefined, t157171, uint32_t(3)); }); Value nite_72232 = ({ const Value t157172[] = {K_72227, get(i_72228, NM(136), SITE(105973))}; call(G.lamp4_2399, undefined, t157172, uint32_t(2)); });
for (Walk t157173(listed({Value((-23.0)), Value(24.0)})); t157173.next();) { Value a2_72233 = t157173.now();
(void)({ Value t157174 = add(get(i_72228, NM(78), SITE(105974)), a2_72233); Value t157175 = add(get(i_72228, NM(138), SITE(105975)), Value(1.0)); Value t157176 = add(get(i_72228, NM(136), SITE(105976)), a2_72233); f2750(K_72227, TX(2069), t157174, t157175, Value(8.0), t157176, get(T5_72229, NM(269), SITE(105977)), undefined, undefined); });
}
{ Box* e_72234 = box(Value(0.0));
for (bool t157177 = false;; t157177 = true) { if (t157177) { e_72234 = box(e_72234->v); (e_72234->v = Value((num(e_72234->v) + 1.0)));
 } if (!less(e_72234->v, Value(7.0), 0)) break;
{
Value P15_72235 = ({ const Value t157178[] = {K_72227, i_72228, T5_72229, Value(((-18.0) + (num(e_72234->v) * 5.6)))}; call(G.at6_2435, undefined, t157178, uint32_t(4)); }); double h4_72236 = (2.0 + (0.5 * num(({ const Value t157179 = T5_72229; ({ const Value t157180[] = {e_72234->v}; invoke(t157179, NM(157), SITE(105978), t157180, uint32_t(1)); }); })))); Value cl_72237 = ({ Value t157182 = G.STRONG_2406; element(t157182, Jmod(num(({ Value t157181 = get(i_72228, NM(136), SITE(105979)); add(t157181, Value((num(e_72234->v) * 4.0))); })), 9.0)); });
(void)({ const Value t157183 = P15_72235; ({ const Value t157184[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_72236)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_72236 + 0.2))})})}), wood4_72230, Value(Jmax(1.1, (0.08 * num(get(P15_72235, NM(264), SITE(105980))))))}; invoke(t157183, NM(275), SITE(105981), t157184, uint32_t(3)); }); });
if (truthy(double(i32(num(e_72234->v)) & i32(1.0)))) {
{
Value l_72238 = listed({listed({Value((-2.6)), Value((h4_72236 - 0.1))}), listed({Value(0.0), Value((h4_72236 + 0.9))}), listed({Value(2.7), Value((h4_72236 + 0.1))})});
{ double q2_72239 = 6.0;
for (; (q2_72239 >= 0.0); (q2_72239 = (q2_72239 - 1.0))) {
(void)({ const Value t157186 = l_72238; ({ const Value t157187[] = {listed({Value(((-2.6) + (q2_72239 * 0.88))), Value(((h4_72236 - 0.3) + (truthy(double(i32(q2_72239) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t157186, NM(2), SITE(105982), t157187, uint32_t(1)); }); });
} }
(void)({ const Value t157188 = P15_72235; ({ const Value t157189[] = {l_72238, ({ const Value t157190 = T5_72229; ({ const Value t157191[] = {cl_72237}; invoke(t157190, NM(269), SITE(105983), t157191, uint32_t(1)); }); })}; invoke(t157188, NM(274), SITE(105984), t157189, uint32_t(2)); }); });
}
} else {
(void)({ const Value t157192 = P15_72235; ({ const Value t157193[] = {listed({listed({Value((-2.5)), Value((h4_72236 - 0.15))}), listed({Value((-2.3)), Value((h4_72236 + 0.15))}), listed({Value(2.4), Value((h4_72236 + 0.35))}), listed({Value(2.6), Value(h4_72236)})}), ({ const Value t157194 = T5_72229; ({ const Value t157195[] = {cl_72237}; invoke(t157194, NM(269), SITE(105985), t157195, uint32_t(1)); }); })}; invoke(t157192, NM(274), SITE(105986), t157193, uint32_t(2)); }); });
}
(void)({ const Value t157196[] = {K_72227, on13_72231, Value(function(w11713, "", 0, {P15_72235, wood4_72230, T5_72229, Value(reinterpret_cast<uint64_t>(e_72234), 0)}, 2))}; call(G.show_2400, undefined, t157196, uint32_t(3)); });
if (less(nite_72232, Value(0.01), 1)) {
{
(void)({ const Value t157197 = P15_72235; ({ const Value t157198[] = {Value(0.0), Value((h4_72236 - 0.3)), Value(0.09), ({ const Value t157199 = K_72227; ({ const Value t157200[] = {G.WARM12_2404, Value((0.95 * num(nite_72232)))}; invoke(t157199, NM(262), SITE(105987), t157200, uint32_t(2)); }); })}; invoke(t157197, NM(261), SITE(105988), t157198, uint32_t(4)); }); });
(void)({ const Value t157201[] = {K_72227, ({ const Value t157202 = P15_72235; ({ const Value t157203[] = {Value(0.0)}; invoke(t157202, NM(113), SITE(105989), t157203, uint32_t(1)); }); }), ({ const Value t157204 = P15_72235; ({ const Value t157205[] = {Value((h4_72236 - 0.4))}; invoke(t157204, NM(270), SITE(105990), t157205, uint32_t(1)); }); }), Value((2.4 * num(get(P15_72235, NM(264), SITE(105991))))), G.WARM12_2404, Value((0.4 * num(nite_72232)))}; call(G.glow2_2145, undefined, t157201, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t157206[] = {K_72227, on13_72231, Value(function(w11714, "", 0, {K_72227, i_72228}, 2))}; call(G.show_2400, undefined, t157206, uint32_t(3)); });
return undefined;
}
// function 74743
Value w11714(const Call& c) { (void)c;   const Value K_72227 = c.fn->held_()[0]; const Value i_72228 = c.fn->held_()[1];   
{ double j_72242 = 0.0;
for (; (j_72242 < 15.0); (j_72242 = (j_72242 + 1.0))) {
{
double u_72243 = ({ double t157217 = (num(get(K_72227, NM(153), SITE(105996))) * 0.05); (t157217 + (j_72242 * 1.3)); }); bool w_72244 = (Jmod(j_72242, 3.0) == 0.0); double X_72245 = (({ double t157218 = (num(get(i_72228, NM(78), SITE(105997))) - 19.0); (t157218 + (j_72242 * 2.6)); }) + (w_72244 ? (2.6 * std::sin(u_72243)) : 0.0));
(void)({ const Value t157219 = K_72227; ({ const Value t157220[] = {Value(X_72245), Value(({ double t157221 = (num(get(i_72228, NM(138), SITE(105998))) - 1.2); (t157221 - (0.4 * Jmod(j_72242, 3.0))); })), ({ Obj* t157222 = object(6); copyInto(t157222, ({ const Value t157223 = K_72227; ({ const Value t157224[] = {Value(Jmod(num(({ Value t157225 = get(i_72228, NM(136), SITE(105999)); add(t157225, Value(j_72242)); })), 97.0))}; invoke(t157223, NM(378), SITE(106000), t157224, uint32_t(1)); }); })); t157222->put(NM(144), Value(((std::cos(u_72243) > 0.0) ? 1.0 : (-1.0)))); t157222->put(NM(141), (w_72244 ? Value(((2.6 * std::sin(u_72243)) / 0.23)) : ({ 0.0; undefined; }))); t157222->put(NM(163), Value(((Jmod(j_72242, 6.0) == 5.0) ? 0.66 : 1.0))); t157222->put(NM(103), Value(((Jmod(j_72242, 4.0) == 1.0) ? 2.0 : 0.0))); t157222->put(NM(104), TX(2065)); Value{t157222}; })}; invoke(t157219, NM(156), SITE(106001), t157220, uint32_t(3)); }); });
}
} }
return undefined;
}
// tomatoes 75737
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72627 = c[0]; 
const Value t158366 = S37_72627; needObject(t158366); Value P15_72628 = get(t158366, NM(677), SITE(106738)); Value mat5_72629 = get(t158366, NM(269), SITE(106739));
if (less(({ const Value t158367 = S37_72627; ({ const Value t158368[] = {Value(1.0)}; invoke(t158367, NM(157), SITE(106740), t158368, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t158369[] = {S37_72627, Value(0.0), Value(3.8), Value(2.05), ({ const Value t158370 = S37_72627; ({ const Value t158371[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158370, NM(959), SITE(106741), t158371, uint32_t(2)); }); })}; call(G.tarp_6725, undefined, t158369, uint32_t(5)); });
} else {
(void)({ const Value t158372[] = {S37_72627, Value(0.1), ({ const Value t158373 = S37_72627; ({ const Value t158374[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158373, NM(959), SITE(106742), t158374, uint32_t(2)); }); }), made(SHAPE(1821), {G.WHITE12_2453})}; call(G.sunshade_6726, undefined, t158372, uint32_t(4)); });
}
(void)({ const Value t158375[] = {S37_72627, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2461, undefined, t158375, uint32_t(4)); });
(void)({ const Value t158376 = S37_72627; ({ const Value t158377[] = {Value(function(w11792, "", 0, {S37_72627}, 2))}; invoke(t158376, NM(1077), SITE(106743), t158377, uint32_t(1)); }); });
(void)({ const Value t158378[] = {S37_72627, Value(0.3)}; call(G.seller_2470, undefined, t158378, uint32_t(2)); });
(void)({ const Value t158379[] = {S37_72627, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2471, undefined, t158379, uint32_t(2)); });
(void)({ const Value t158380 = S37_72627; ({ const Value t158381[] = {Value(0.0), Value(1.9)}; invoke(t158380, NM(1581), SITE(106744), t158381, uint32_t(2)); }); });
return undefined;
}
// greens 75768
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72643 = c[0]; 
const Value t158408 = S37_72643; needObject(t158408); Value P15_72644 = get(t158408, NM(677), SITE(106755)); Value mat5_72645 = get(t158408, NM(269), SITE(106756));
if (less(({ const Value t158409 = S37_72643; ({ const Value t158410[] = {Value(1.0)}; invoke(t158409, NM(157), SITE(106757), t158410, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t158411[] = {S37_72643, Value((-0.6)), ({ const Value t158412 = S37_72643; ({ const Value t158413[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158412, NM(959), SITE(106758), t158413, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158411, uint32_t(3)); });
}
(void)({ const Value t158414 = P15_72644; ({ const Value t158415[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158416[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_72645, undefined, t158416, uint32_t(1)); })}; invoke(t158414, NM(274), SITE(106759), t158415, uint32_t(2)); }); });
(void)({ const Value t158417 = S37_72643; ({ const Value t158418[] = {Value(function(w11797, "", 0, {S37_72643}, 2))}; invoke(t158417, NM(1077), SITE(106760), t158418, uint32_t(1)); }); });
(void)({ const Value t158419[] = {S37_72643, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2471, undefined, t158419, uint32_t(2)); });
return undefined;
}
// function 76027
Value w11834(const Call& c) { (void)c;   const Value S37_72760 = c.fn->held_()[0];   
{ double e_72764 = 0.0;
for (; (e_72764 < 3.0); (e_72764 = (e_72764 + 1.0))) {
(void)({ double t158832 = ((-1.1) + (e_72764 * 1.0)); Value t158833 = ((e_72764 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2815(S37_72760, t158832, 0.94, 0.98, 0.46, t158833, 5.0, (e_72764 * 11.0)); });
} }
(void)({ const Value t158834 = S37_72760; ({ const Value t158835[] = {Value(2.6), made(SHAPE(1825), {Value(0.0), Value((-1.0))})}; invoke(t158834, NM(156), SITE(107004), t158835, uint32_t(2)); }); });
return undefined;
}
// frond 76393
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value x_72967 = c[0]; Value y_72968 = c[1]; Value a2_72969 = c[2]; Value len2_72970 = c[3]; Value drop3_72971 = c[4]; Value w_72972 = c[5]; Value t159281 = c[6]; if (t159281.undef()) t159281 = Value(4.0); Value cut3_72973 = t159281; 
Value up6_72974 = Value(array()); Value lo_72975 = Value(array()); double n3_72976 = (truthy(G.FINE2_2504) ? 7.0 : 3.0);
{ double i_72977 = 0.0;
for (; (i_72977 <= n3_72976); (i_72977 = (i_72977 + 1.0))) {
{
double u_72978 = (i_72977 / n3_72976); Value px3_72979 = add(x_72967, Value(((std::cos(num(a2_72969)) * num(len2_72970)) * u_72978))); double py2_72980 = ({ Value t159283 = add(y_72968, Value(((std::sin(num(a2_72969)) * num(len2_72970)) * u_72978))); (num(t159283) - ((num(drop3_72971) * u_72978) * u_72978)); }); double k_72981 = (num(w_72972) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_72978 * 0.95))))));
(void)({ const Value t159284 = up6_72974; ({ const Value t159285[] = {listed({px3_72979, Value((py2_72980 + (k_72981 * 0.35)))})}; invoke(t159284, NM(2), SITE(107279), t159285, uint32_t(1)); }); });
(void)({ const Value t159286 = lo_72975; ({ const Value t159287[] = {listed({px3_72979, Value((py2_72980 - (k_72981 * (truthy(({ const Value t159288 = cut3_72973; !truthy(t159288) ? t159288 : Value(Jmod(i_72977, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t159286, NM(2), SITE(107280), t159287, uint32_t(1)); }); });
}
} }
return ({ Arr* t159289 = array(2); spread(t159289, up6_72974); spread(t159289, ({ const Value t159290 = lo_72975; invoke(t159290, NM(221), SITE(107281), nullptr, uint32_t(0)); })); Value{t159289}; });
}
// hat2 77232
Value w11928(const Call& c) { (void)c;     Value K_73154 = c[0]; Value x_73155 = c[1]; Value y_73156 = c[2]; Value m3_73157 = c[3]; Value up6_73158 = c[4]; Value w_73159 = c[5]; Value z_73160 = c[6]; 
const Value t159616 = K_73154; needObject(t159616); Value c2_73161 = get(t159616, NM(159), SITE(107395));
(void)({ const Value t159617 = c2_73161; invoke(t159617, NM(179), SITE(107396), nullptr, uint32_t(0)); });
(void)({ const Value t159618 = c2_73161; ({ const Value t159619[] = {Value((num(x_73155) - (num(w_73159) * num(m3_73157)))), Value((num(y_73156) - ((num(up6_73158) - 0.1) * num(m3_73157))))}; invoke(t159618, NM(186), SITE(107397), t159619, uint32_t(2)); }); });
(void)({ const Value t159620 = c2_73161; ({ const Value t159621[] = {add(x_73155, Value((0.02 * num(m3_73157)))), Value((num(y_73156) - (num(add(up6_73158, Value(0.13))) * num(m3_73157))))}; invoke(t159620, NM(185), SITE(107398), t159621, uint32_t(2)); }); });
(void)({ const Value t159622 = c2_73161; ({ const Value t159623[] = {add(x_73155, Value((num(add(w_73159, Value(0.03))) * num(m3_73157)))), Value((num(y_73156) - ((num(up6_73158) - 0.1) * num(m3_73157))))}; invoke(t159622, NM(185), SITE(107399), t159623, uint32_t(2)); }); });
(void)({ const Value t159624 = c2_73161; ({ const Value t159625[] = {x_73155, Value((num(y_73156) - ((num(up6_73158) - 0.15) * num(m3_73157)))), Value((num(x_73155) - (num(w_73159) * num(m3_73157)))), Value((num(y_73156) - ((num(up6_73158) - 0.1) * num(m3_73157))))}; invoke(t159624, NM(242), SITE(107400), t159625, uint32_t(4)); }); });
(void)({ const Value t159634 = ({ const Value t159626 = K_73154; ({ const Value t159627[] = {({ const Value t159628 = K_73154; ({ const Value t159629[] = {({ const Value t159630 = K_73154; ({ const Value t159631[] = {z_73160, ({ const Value t159632 = get(K_73154, NM(191), SITE(107401)); ({ const Value t159633[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t159632, NM(296), SITE(107402), t159633, uint32_t(1)); }); })}; invoke(t159630, NM(312), SITE(107403), t159631, uint32_t(2)); }); }), get(get(K_73154, NM(191), SITE(107404)), NM(79), SITE(107405)), Value((0.3 * num(get(get(K_73154, NM(191), SITE(107406)), NM(223), SITE(107407)))))}; invoke(t159628, NM(263), SITE(107408), t159629, uint32_t(3)); }); })}; invoke(t159626, NM(262), SITE(107409), t159627, uint32_t(1)); }); }); set(c2_73161, NM(27), t159634, SITE(107410)); t159634; });
(void)({ const Value t159635 = c2_73161; invoke(t159635, NM(181), SITE(107411), nullptr, uint32_t(0)); });
(void)({ const Value t159638 = ({ const Value t159636 = K_73154; ({ const Value t159637[] = {get(K_73154, NM(49), SITE(107412)), Value(0.6)}; invoke(t159636, NM(262), SITE(107413), t159637, uint32_t(2)); }); }); set(c2_73161, NM(178), t159638, SITE(107414)); t159638; });
(void)({ const double t159639 = 0.7; set(c2_73161, NM(182), Value(t159639), SITE(107415)); t159639; });
(void)({ const Value t159640 = c2_73161; invoke(t159640, NM(183), SITE(107416), nullptr, uint32_t(0)); });
return undefined;
}
// street2 77315
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_73218 = c[0]; Value i_73219 = c[1]; Value T5_73220 = c[2]; Value w_73221 = c[3]; Value t159729 = c[4]; if (t159729.undef()) t159729 = Value(1.0); Value dir_73222 = t159729; 
Value y_73223 = (truthy(({ const Value t159737 = get(({ const Value t159735 = get(K_73218, NM(149), SITE(107485)); ({ const Value t159736[] = {get(i_73219, NM(78), SITE(107486)), Value(12.0)}; invoke(t159735, NM(54), SITE(107487), t159736, uint32_t(2)); }); }), NM(129), SITE(107488)); !truthy(t159737) ? t159737 : Value(less(get(i_73219, NM(138), SITE(107489)), Value(90.0), 0)); })) ? Value(({ Value t159734 = get(T5_73220, NM(8), SITE(107478)); Jmin(num(t159734), num(({ const Value t159730 = K_73218; ({ const Value t159731[] = {({ const Value t159732 = get(K_73218, NM(149), SITE(107479)); ({ const Value t159733[] = {get(i_73219, NM(78), SITE(107480))}; invoke(t159732, NM(42), SITE(107481), t159733, uint32_t(1)); }); }), get(i_73219, NM(138), SITE(107482))}; invoke(t159730, NM(323), SITE(107483), t159731, uint32_t(2)); }); }))); })) : get(T5_73220, NM(8), SITE(107484))); Value P15_73224 = ({ const Value t159738[] = {K_73218, get(T5_73220, NM(113), SITE(107490)), add(y_73223, Value(1.0)), get(T5_73220, NM(264), SITE(107491)), get(T5_73220, NM(49), SITE(107492)), dir_73222}; call(G.pen5_2492, undefined, t159738, uint32_t(6)); });
if (less(y_73223, Value((num(get(T5_73220, NM(8), SITE(107493))) - 1.0)), 0)) {
(void)({ const Value t159739 = P15_73224; ({ const Value t159740[] = {Value((-num(w_73221))), Value((-7.0)), Value((num(w_73221) * 2.0)), Value(7.05), ({ const Value t159742 = ({ const Value t159741[] = {K_73218}; call(G.near6_2489, undefined, t159741, uint32_t(1)); }); ({ const Value t159743[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t159742, undefined, t159743, uint32_t(1)); }); }), Value(false)}; invoke(t159739, NM(112), SITE(107494), t159740, uint32_t(6)); }); });
}
return P15_73224;
}
// function 77865
Value w11973(const Call& c) { (void)c;     Value a2_73623 = c[0]; 
return listed({listed({a2_73623, Value(14.9)}), listed({a2_73623, Value(15.6)})});
}
// hammocks 78070
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_73772 = c[0]; Value q2_73773 = c[1]; Value T5_73774 = c[2]; 
const Value t161528 = T5_73774; needObject(t161528); Value r_73775 = get(t161528, NM(157), SITE(108635)); Value m3_73776 = get(t161528, NM(264), SITE(108636)); Value P15_73777 = ({ const Value t161529[] = {K_73772, get(T5_73774, NM(7), SITE(108637)), get(T5_73774, NM(8), SITE(108638)), m3_73776, get(T5_73774, NM(268), SITE(108639))}; call(G.pen5_2492, undefined, t161529, uint32_t(5)); }); Value f3_73778 = get(T5_73774, NM(181), SITE(108640)); const Value t161530 = K_73772; needObject(t161530); Value c2_73779 = get(t161530, NM(159), SITE(108641)); Value time_73780 = get(t161530, NM(153), SITE(108642));
(void)({ const Value t161531 = T5_73774; ({ const Value t161532[] = {get(T5_73774, NM(7), SITE(108643)), get(T5_73774, NM(8), SITE(108644)), Value(3.0)}; invoke(t161531, NM(340), SITE(108645), t161532, uint32_t(3)); }); });
(void)({ const double t161533 = 0.9; set(c2_73779, NM(182), Value(t161533), SITE(108646)); t161533; });
(void)({ const Value t161534 = P15_73777; ({ const Value t161535[] = {({ const Value t161536 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t161537[] = {Value(function(w11992, "", 1, {}, 2))}; invoke(t161536, NM(16), SITE(108647), t161537, uint32_t(1)); }); }), ({ const Value t161538[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_73778, undefined, t161538, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_73776))))}; invoke(t161534, NM(275), SITE(108648), t161535, uint32_t(3)); }); });
(void)({ const Value t161539 = P15_73777; ({ const Value t161540[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t161541[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_73778, undefined, t161541, uint32_t(1)); })}; invoke(t161539, NM(274), SITE(108649), t161540, uint32_t(2)); }); });
{ double j_73782 = 0.0;
for (; (j_73782 < 2.0); (j_73782 = (j_73782 + 1.0))) {
{
double a2_73783 = ((-3.0) + (j_73782 * 2.2)); double sw_73784 = (0.06 * std::sin(({ double t161543 = (num(time_73780) * 0.9); (t161543 + (j_73782 * 2.0)); }))); bool on13_73785 = less(({ const Value t161544[] = {Value((3.0 + j_73782))}; call(r_73775, undefined, t161544, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t161545 = P15_73777; ({ const Value t161546[] = {listed({listed({Value(a2_73783), Value(1.6)}), listed({Value(((a2_73783 + 1.1) + sw_73784)), Value((on13_73785 ? 0.3 : 0.62)), Value((a2_73783 + 2.2)), Value(1.6)}), listed({Value(((a2_73783 + 1.1) + sw_73784)), Value((on13_73785 ? 0.06 : 0.4)), Value(a2_73783), Value(1.6)})}), ({ const Value t161547[] = {({ Value t161549 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t161549, Jmod(double(i32(num(({ Value t161548 = get(q2_73773, NM(140), SITE(108650)); add(t161548, Value(j_73782)); }))) & i32(255.0)), 3.0)); })}; call(f3_73778, undefined, t161547, uint32_t(1)); })}; invoke(t161545, NM(512), SITE(108651), t161546, uint32_t(2)); }); });
if (on13_73785) {
{
(void)({ const Value t161550 = P15_73777; ({ const Value t161551[] = {listed({listed({Value((a2_73783 + 0.5)), Value(1.12)}), listed({Value(((a2_73783 + 1.1) + sw_73784)), Value(0.62), Value((a2_73783 + 1.62)), Value(1.0)})}), null, ({ const Value t161552[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_73778, undefined, t161552, uint32_t(1)); })}; invoke(t161550, NM(512), SITE(108652), t161551, uint32_t(3)); }); });
(void)({ const Value t161553 = P15_73777; ({ const Value t161554[] = {Value((a2_73783 + 0.46)), Value(1.17), Value(0.13), ({ const Value t161555[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73778, undefined, t161555, uint32_t(1)); })}; invoke(t161553, NM(261), SITE(108653), t161554, uint32_t(4)); }); });
(void)({ const Value t161556 = P15_73777; ({ const Value t161557[] = {listed({listed({listed({Value((a2_73783 + 1.6)), Value(1.0)}), listed({Value((a2_73783 + 1.95)), Value(1.2)})})}), ({ const Value t161558[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73778, undefined, t161558, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_73776))))}; invoke(t161556, NM(275), SITE(108654), t161557, uint32_t(3)); }); });
if (less(m3_73776, Value(7.0), 1)) {
(void)({ const Value t161559[] = {K_73772, ({ const Value t161560 = P15_73777; ({ const Value t161561[] = {Value((a2_73783 + 0.46))}; invoke(t161560, NM(113), SITE(108655), t161561, uint32_t(1)); }); }), ({ const Value t161562 = P15_73777; ({ const Value t161563[] = {Value(0.0)}; invoke(t161562, NM(270), SITE(108656), t161563, uint32_t(1)); }); }), m3_73776, Value(1.36), Value(0.2)}; call(G.cone4_2537, undefined, t161559, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t161564 = P15_73777; ({ const Value t161565[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t161566[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_73778, undefined, t161566, uint32_t(1)); })}; invoke(t161564, NM(112), SITE(108657), t161565, uint32_t(5)); }); });
(void)({ const Value t161567 = P15_73777; ({ const Value t161568[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t161569 = K_73772; ({ const Value t161570[] = {({ const Value t161571 = K_73772; ({ const Value t161572[] = {({ const Value t161573 = get(K_73772, NM(191), SITE(108658)); ({ const Value t161574[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t161573, NM(296), SITE(108659), t161574, uint32_t(1)); }); }), G.WARM14_2483, Value((0.6 * num(get(get(K_73772, NM(191), SITE(108660)), NM(223), SITE(108661)))))}; invoke(t161571, NM(263), SITE(108662), t161572, uint32_t(3)); }); })}; invoke(t161569, NM(262), SITE(108663), t161570, uint32_t(1)); }); })}; invoke(t161567, NM(112), SITE(108664), t161568, uint32_t(5)); }); });
(void)({ const Value t161575[] = {K_73772, add(get(q2_73773, NM(78), SITE(108665)), Value(5.0)), get(q2_73773, NM(138), SITE(108666)), get(q2_73773, NM(140), SITE(108667))}; call(G.scoot_2555, undefined, t161575, uint32_t(4)); });
return undefined;
}
// tiger 78402
Value w12018(const Call& c) { Globals& G = *now_; (void)c;     Value K_74034 = c[0]; Value q2_74035 = c[1]; Value T5_74036 = c[2]; 
const Value t162242 = K_74034; needObject(t162242); Value c2_74037 = get(t162242, NM(159), SITE(109167)); Value css12_74038 = get(t162242, NM(262), SITE(109168)); Value L3_74039 = get(t162242, NM(191), SITE(109169)); double a2_74040 = ({ double t162245 = ((std::fabs(({ Value t162243 = get(K_74034, NM(78), SITE(109170)); (num(t162243) - num(get(q2_74035, NM(78), SITE(109171)))); })) < 46.0) ? 0.95 : 0.4); (t162245 * num(({ const Value t162244[] = {get(L3_74039, NM(223), SITE(109172)), Value(0.3), Value(0.9)}; call(G.ease_258, undefined, t162244, uint32_t(3)); }))); }); double y_74041 = ({ Value t162246 = get(T5_74036, NM(8), SITE(109173)); (num(t162246) - (0.75 * num(get(T5_74036, NM(264), SITE(109174))))); });
if ((less(get(L3_74039, NM(223), SITE(109175)), Value(0.3), 0) || (Jmod(num(get(K_74034, NM(153), SITE(109176))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t162247[] = {K_74034, get(T5_74036, NM(7), SITE(109177)), Value(y_74041), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_74040))}; call(G.glow3_2493, undefined, t162247, uint32_t(6)); });
(void)({ const Value t162249 = ({ const Value t162248[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_74040)}; call(css12_74038, undefined, t162248, uint32_t(2)); }); set(c2_74037, NM(27), t162249, SITE(109178)); t162249; });
for (Walk t162250(listed({Value((-1.0)), Value(1.0)})); t162250.next();) { Value d_74042 = t162250.now();
{
(void)({ const Value t162251 = c2_74037; invoke(t162251, NM(179), SITE(109179), nullptr, uint32_t(0)); });
(void)({ const Value t162252 = c2_74037; ({ const Value t162253[] = {({ Value t162255 = get(T5_74036, NM(7), SITE(109180)); add(t162255, Value(({ double t162254 = (num(d_74042) * 0.14); (t162254 * num(get(T5_74036, NM(264), SITE(109181)))); }))); }), Value(y_74041), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t162252, NM(180), SITE(109182), t162253, uint32_t(7)); }); });
(void)({ const Value t162256 = c2_74037; invoke(t162256, NM(181), SITE(109183), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162258 = ({ const Value t162257[] = {K_74034, get(T5_74036, NM(7), SITE(109184)), get(T5_74036, NM(8), SITE(109185)), get(T5_74036, NM(264), SITE(109186)), get(T5_74036, NM(268), SITE(109187))}; call(G.pen5_2492, undefined, t162257, uint32_t(5)); }); ({ const Value t162259[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t162260[] = {get(K_74034, NM(49), SITE(109188)), Value(0.3)}; call(css12_74038, undefined, t162260, uint32_t(2)); })}; invoke(t162258, NM(512), SITE(109189), t162259, uint32_t(3)); }); });
return undefined;
}
// floatvillage 79605
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74327 = c[0]; Value i_74328 = c[1]; Value T5_74329 = c[2]; 
const Value t162923 = T5_74329; needObject(t162923); Value r_74330 = get(t162923, NM(157), SITE(109614)); Value y_74331 = ({ const Value t162924 = K_74327; ({ const Value t162925[] = {Value(0.0), get(i_74328, NM(138), SITE(109615))}; invoke(t162924, NM(323), SITE(109616), t162925, uint32_t(2)); }); }); Value P15_74332 = ({ const Value t162926[] = {K_74327, get(T5_74329, NM(113), SITE(109617)), y_74331, get(T5_74329, NM(264), SITE(109618)), get(T5_74329, NM(49), SITE(109619))}; call(G.pen5_2492, undefined, t162926, uint32_t(5)); }); const Value t162927 = K_74327; needObject(t162927); Value c2_74333 = get(t162927, NM(159), SITE(109620)); Value L3_74334 = get(t162927, NM(191), SITE(109621)); double n3_74335 = (5.0 + double(i32((num(({ const Value t162928[] = {Value(1.0)}; call(r_74330, undefined, t162928, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_74336 = Value(array());
(void)({ const double t162929 = 0.9; set(c2_74333, NM(182), Value(t162929), SITE(109622)); t162929; });
double a2_74337 = ((-n3_74335) * 5.4);
{ double j_74341 = 0.0;
for (; (j_74341 < n3_74335); (j_74341 = (j_74341 + 1.0))) {
{
double w_74342 = (6.0 + (3.0 * num(({ const Value t162931[] = {Value((10.0 + j_74341))}; call(r_74330, undefined, t162931, uint32_t(1)); })))); bool school3_74343 = ({ double t162933 = j_74341; (t162933 == double(i32((num(({ const Value t162932[] = {Value(2.0)}; call(r_74330, undefined, t162932, uint32_t(1)); })) * n3_74335)) | i32(0.0))); }); double h4_74344 = (school3_74343 ? 3.0 : (2.3 + (0.4 * num(({ const Value t162934[] = {Value((20.0 + j_74341))}; call(r_74330, undefined, t162934, uint32_t(1)); }))))); Value wall5_74345 = ({ const Value t162935 = T5_74329; ({ const Value t162936[] = {(school3_74343 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t162938 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t162938, double(i32((num(({ const Value t162937[] = {Value((30.0 + j_74341))}; call(r_74330, undefined, t162937, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t162935, NM(269), SITE(109623), t162936, uint32_t(1)); }); }); double W9_74346 = (school3_74343 ? 11.0 : w_74342);
(void)({ const Value t162939[] = {K_74327, ({ const Value t162940 = P15_74332; ({ const Value t162941[] = {Value((a2_74337 + (W9_74346 / 2.0)))}; invoke(t162940, NM(113), SITE(109624), t162941, uint32_t(1)); }); }), add(y_74331, Value(1.0)), Value(((W9_74346 + 2.0) * num(get(T5_74329, NM(264), SITE(109625))))), Value((2.4 * num(get(T5_74329, NM(264), SITE(109626))))), Value(0.24)}; call(G.mirrorOf_2545, undefined, t162939, uint32_t(6)); });
(void)({ const Value t162942 = P15_74332; ({ const Value t162943[] = {Value((a2_74337 - 1.2)), Value((-0.1)), Value((W9_74346 + 2.4)), Value(0.45), ({ const Value t162944 = T5_74329; ({ const Value t162945[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t162944, NM(269), SITE(109627), t162945, uint32_t(1)); }); })}; invoke(t162942, NM(112), SITE(109628), t162943, uint32_t(5)); }); });
(void)({ const Value t162946 = P15_74332; ({ const Value t162947[] = {Value((a2_74337 - 1.4)), Value(0.35), Value((W9_74346 + 2.8)), Value(0.22), ({ const Value t162948 = T5_74329; ({ const Value t162949[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t162948, NM(269), SITE(109629), t162949, uint32_t(1)); }); })}; invoke(t162946, NM(112), SITE(109630), t162947, uint32_t(5)); }); });
(void)({ const Value t162950 = P15_74332; ({ const Value t162951[] = {Value(a2_74337), Value(0.57), Value(W9_74346), Value(h4_74344), wall5_74345}; invoke(t162950, NM(112), SITE(109631), t162951, uint32_t(5)); }); });
if (less(({ const Value t162952[] = {Value((40.0 + j_74341))}; call(r_74330, undefined, t162952, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162953 = P15_74332; ({ const Value t162954[] = {listed({listed({Value((a2_74337 - 0.7)), Value((h4_74344 + 0.4))}), listed({Value((a2_74337 + 0.4)), Value((h4_74344 + 1.9))}), listed({Value(((a2_74337 + W9_74346) - 0.4)), Value((h4_74344 + 1.9))}), listed({Value(((a2_74337 + W9_74346) + 0.7)), Value((h4_74344 + 0.4))})}), ({ const Value t162955 = T5_74329; ({ const Value t162956[] = {({ Value t162958 = G.TIN3_2534; element(t162958, double(i32((num(({ const Value t162957[] = {Value((50.0 + j_74341))}; call(r_74330, undefined, t162957, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t162955, NM(269), SITE(109632), t162956, uint32_t(1)); }); })}; invoke(t162953, NM(274), SITE(109633), t162954, uint32_t(2)); }); });
} else {
(void)({ const Value t162959 = P15_74332; ({ const Value t162960[] = {listed({listed({Value((a2_74337 - 0.7)), Value((h4_74344 + 0.5))}), listed({Value((a2_74337 + (W9_74346 / 2.0))), Value((h4_74344 + 1.9))}), listed({Value(((a2_74337 + W9_74346) + 0.7)), Value((h4_74344 + 0.5))})}), ({ const Value t162961 = T5_74329; ({ const Value t162962[] = {({ Value t162964 = G.TIN3_2534; element(t162964, double(i32((num(({ const Value t162963[] = {Value((50.0 + j_74341))}; call(r_74330, undefined, t162963, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t162961, NM(269), SITE(109634), t162962, uint32_t(1)); }); })}; invoke(t162959, NM(274), SITE(109635), t162960, uint32_t(2)); }); });
}
(void)({ const Value t162965 = P15_74332; ({ const Value t162966[] = {Value((a2_74337 + (W9_74346 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t162967[] = {K_74327, ({ const Value t162968[] = {Value((60.0 + j_74341))}; call(r_74330, undefined, t162968, uint32_t(1)); }), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t162967, uint32_t(3)); })}; invoke(t162965, NM(112), SITE(109636), t162966, uint32_t(5)); }); });
{ double e_74347 = 0.0;
for (; (e_74347 < (school3_74343 ? 4.0 : 1.0)); (e_74347 = (e_74347 + 1.0))) {
(void)({ const Value t162970 = P15_74332; ({ const Value t162971[] = {Value(({ double t162972 = a2_74337; (t162972 + (W9_74346 * (0.36 + (0.16 * e_74347)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t162973[] = {K_74327, ({ const Value t162974[] = {Value(({ double t162975 = (70.0 + j_74341); (t162975 + e_74347); }))}; call(r_74330, undefined, t162974, uint32_t(1)); }), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t162973, uint32_t(3)); })}; invoke(t162970, NM(112), SITE(109637), t162971, uint32_t(5)); }); });
} }
if (school3_74343) {
{
(void)({ const Value t162976 = P15_74332; ({ const Value t162977[] = {listed({listed({listed({Value(((a2_74337 + W9_74346) + 0.8)), Value(0.5)}), listed({Value(((a2_74337 + W9_74346) + 0.8)), Value(6.4)})})}), ({ const Value t162978 = T5_74329; ({ const Value t162979[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t162978, NM(269), SITE(109638), t162979, uint32_t(1)); }); }), Value(1.1)}; invoke(t162976, NM(275), SITE(109639), t162977, uint32_t(3)); }); });
(void)({ const Value t162980 = P15_74332; ({ const Value t162981[] = {listed({listed({Value(((a2_74337 + W9_74346) + 0.8)), Value(6.4)}), listed({Value(({ double t162982 = ((a2_74337 + W9_74346) + 2.5); (t162982 + (0.15 * std::sin((num(get(K_74327, NM(153), SITE(109640))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_74337 + W9_74346) + 2.4)), Value(5.2)}), listed({Value(((a2_74337 + W9_74346) + 0.8)), Value(5.3)})}), ({ const Value t162983 = T5_74329; ({ const Value t162984[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t162983, NM(269), SITE(109641), t162984, uint32_t(1)); }); })}; invoke(t162980, NM(274), SITE(109642), t162981, uint32_t(2)); }); });
}
}
(void)({ const Value t162985 = l_74336; ({ const Value t162986[] = {listed({Value((a2_74337 + (W9_74346 * 0.2))), Value(2.6)})}; invoke(t162985, NM(2), SITE(109643), t162986, uint32_t(1)); }); });
if (less(({ const Value t162987[] = {Value((80.0 + j_74341))}; call(r_74330, undefined, t162987, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162988[] = {K_74327, P15_74332, Value(((a2_74337 + W9_74346) + 3.4)), Value(4.6), ({ const Value t162989 = T5_74329; ({ const Value t162990[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t162989, NM(269), SITE(109644), t162990, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t162988, uint32_t(5)); });
}
if ((less(get(T5_74329, NM(264), SITE(109645)), Value(2.0), 1) && less(({ const Value t162991[] = {Value((90.0 + j_74341))}; call(r_74330, undefined, t162991, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t162992[] = {K_74327, P15_74332, Value((a2_74337 + (W9_74346 * 0.5))), Value(((a2_74337 + W9_74346) + 0.9)), Value(1.8), ({ Value t162993 = get(i_74328, NM(136), SITE(109646)); add(t162993, Value(j_74341)); }), get(T5_74329, NM(269), SITE(109647))}; call(G.washing_2543, undefined, t162992, uint32_t(7)); });
}
(void)(a2_74337 = ({ double t162995 = a2_74337; (t162995 + ((W9_74346 + 3.6) + (less(({ const Value t162994[] = {Value((80.0 + j_74341))}; call(r_74330, undefined, t162994, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_74348 = (a2_74337 + 1.0);
(void)({ const Value t162996 = P15_74332; ({ const Value t162997[] = {({ const Value t162998 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162999[] = {Value(function(w12069, "", 1, {Value(b_74348)}, 2))}; invoke(t162998, NM(500), SITE(109648), t162999, uint32_t(1)); }); }), ({ const Value t163000 = T5_74329; ({ const Value t163001[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163000, NM(269), SITE(109649), t163001, uint32_t(1)); }); }), Value(1.2)}; invoke(t162996, NM(275), SITE(109650), t162997, uint32_t(3)); }); });
{ double e_74350 = 0.0;
for (; (e_74350 < 5.0); (e_74350 = (e_74350 + 1.0))) {
(void)({ const Value t163003 = P15_74332; ({ const Value t163004[] = {Value((b_74348 + (e_74350 * 3.0))), Value(0.12), Value(0.34), ({ const Value t163005 = T5_74329; ({ const Value t163006[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t163005, NM(269), SITE(109651), t163006, uint32_t(1)); }); })}; invoke(t163003, NM(261), SITE(109652), t163004, uint32_t(4)); }); });
} }
}
double run9_74338 = (Jmod((Jmod(({ double t163008 = (num(get(K_74327, NM(153), SITE(109653))) * 1.3); (t163008 + (60.0 * num(({ const Value t163007[] = {Value(3.0)}; call(r_74330, undefined, t163007, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q5_74339 = ({ const Value t163009[] = {K_74327, ({ Value t163010 = get(T5_74329, NM(113), SITE(109654)); add(t163010, Value((run9_74338 * num(get(T5_74329, NM(264), SITE(109655)))))); }), add(y_74331, Value(2.0)), get(T5_74329, NM(264), SITE(109656)), get(T5_74329, NM(49), SITE(109657))}; call(G.pen5_2492, undefined, t163009, uint32_t(5)); }); Value fade_74340 = ({ const Value t163011[] = {Value(std::fabs(run9_74338)), Value(65.0), Value(58.0)}; call(G.ease_258, undefined, t163011, uint32_t(3)); });
(void)({ const Value t163012 = c2_74333; const Value t163014 = get(t163012, NM(30), SITE(109658)); const double t163015 = (num(t163014) * num(fade_74340)); set(t163012, NM(30), Value(t163015), SITE(109659)); t163015; });
(void)({ const Value t163016[] = {K_74327, Q5_74339, Value(0.0), Value(5.0), ({ const Value t163017 = T5_74329; ({ const Value t163018[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t163017, NM(269), SITE(109660), t163018, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t163016, uint32_t(5)); });
if (less(get(T5_74329, NM(264), SITE(109661)), Value(1.5), 1)) {
{
(void)({ const Value t163019 = Q5_74339; ({ const Value t163020[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t163021 = T5_74329; ({ const Value t163022[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t163021, NM(269), SITE(109662), t163022, uint32_t(1)); }); })}; invoke(t163019, NM(274), SITE(109663), t163020, uint32_t(2)); }); });
(void)({ const Value t163023[] = {K_74327, ({ const Value t163024 = Q5_74339; ({ const Value t163025[] = {Value((-0.6))}; invoke(t163024, NM(113), SITE(109664), t163025, uint32_t(1)); }); }), ({ const Value t163026 = Q5_74339; ({ const Value t163027[] = {Value(0.35)}; invoke(t163026, NM(270), SITE(109665), t163027, uint32_t(1)); }); }), get(T5_74329, NM(264), SITE(109666)), Value(1.25), Value(0.28), get(i_74328, NM(138), SITE(109667))}; call(G.cone4_2537, undefined, t163023, uint32_t(7)); });
(void)({ const Value t163028 = Q5_74339; ({ const Value t163029[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_74327, NM(153), SITE(109668))) * 2.0))))), Value((-0.2))})})}), get(T5_74329, NM(49), SITE(109669)), Value(0.9)}; invoke(t163028, NM(275), SITE(109670), t163029, uint32_t(3)); }); });
}
}
(void)({ const double t163030 = 1.0; set(c2_74333, NM(30), Value(t163030), SITE(109671)); t163030; });
if (less(get(L3_74334, NM(223), SITE(109672)), Value(0.01), 1)) {
{
(void)({ const Value t163031[] = {K_74327, P15_74332, l_74336, G.KEROSENE_2533, Value(1.0), Value(2.6)}; call(G.lampRow_2548, undefined, t163031, uint32_t(6)); });
(void)({ const Value t163034 = ({ const Value t163032 = K_74327; ({ const Value t163033[] = {G.KEROSENE_2533, Value((0.2 * num(get(L3_74334, NM(223), SITE(109673)))))}; invoke(t163032, NM(262), SITE(109674), t163033, uint32_t(2)); }); }); set(c2_74333, NM(27), t163034, SITE(109675)); t163034; });
for (Walk t163035(l_74336); t163035.next();) { const Value t163036 = listOf(t163035.now()); Value x_74351 = element(t163036, 0.0);
(void)({ const Value t163037 = c2_74333; ({ const Value t163038[] = {Value((num(({ const Value t163039 = P15_74332; ({ const Value t163040[] = {x_74351}; invoke(t163039, NM(113), SITE(109676), t163040, uint32_t(1)); }); })) - 0.6)), add(y_74331, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t163037, NM(46), SITE(109677), t163038, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rainbow 79901
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K_74538 = c[0]; Value i_74539 = c[1]; Value T5_74540 = c[2]; 
const Value t163689 = T5_74540; needObject(t163689); Value r_74541 = get(t163689, NM(157), SITE(110051)); Value P15_74542 = ({ const Value t163690[] = {K_74538, T5_74540, Value((less(({ const Value t163691[] = {Value(1.0)}; call(r_74541, undefined, t163691, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2568, undefined, t163690, uint32_t(4)); }); const Value t163692 = K_74538; needObject(t163692); Value L3_74543 = get(t163692, NM(191), SITE(110052)); double rows4_74544 = 6.0; Value PAL_74545 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_74546 = Value(array());
(void)({ const Value t163693 = P15_74542; ({ const Value t163694[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t163695 = T5_74540; ({ const Value t163696[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t163695, NM(269), SITE(110053), t163696, uint32_t(1)); }); })}; invoke(t163693, NM(512), SITE(110054), t163694, uint32_t(2)); }); });
{ Box* y_74547 = box(Value((rows4_74544 - 1.0)));
for (bool t163697 = false;; t163697 = true) { if (t163697) { y_74547 = box(y_74547->v); (y_74547->v = Value((num(y_74547->v) - 1.0)));
 } if (!less(y_74547->v, Value(0.0), 3)) break;
{
double w_74548 = (38.0 - (num(y_74547->v) * 4.6));
{ Box* a2_74549 = box(Value(((-w_74548) + (2.0 * num(({ const Value t163701[] = {add(y_74547->v, Value(2.0))}; call(r_74541, undefined, t163701, uint32_t(1)); }))))));
for (bool t163700 = false;; t163700 = true) { if (t163700) { a2_74549 = box(a2_74549->v); (void)(a2_74549->v = ({ Value t163699 = a2_74549->v; add(t163699, Value((5.4 + (1.8 * num(({ const Value t163698[] = {get(i_74539, NM(136), SITE(110055)), y_74547->v, Value(double(i32(num(a2_74549->v)) | i32(0.0)))}; call(G.hash_259, undefined, t163698, uint32_t(3)); })))))); }));
 } if (!less(a2_74549->v, Value((w_74548 - 4.0)), 0)) break;
{
double b_74551 = (({ double t163702 = (num(y_74547->v) * 4.1); (t163702 + (0.8 * num(f12093(1.0, i_74539, y_74547, a2_74549)))); }) - 1.0); double ww_74552 = (4.4 + (1.4 * num(f12093(2.0, i_74539, y_74547, a2_74549)))); double h4_74553 = (less(f12093(3.0, i_74539, y_74547, a2_74549), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t163703 = P15_74542; ({ const Value t163704[] = {a2_74549->v, Value(b_74551), Value(ww_74552), Value(h4_74553), ({ const Value t163705 = T5_74540; ({ const Value t163706[] = {element(PAL_74545, double(i32((num(f12093(4.0, i_74539, y_74547, a2_74549)) * 9.0)) | i32(0.0)))}; invoke(t163705, NM(269), SITE(110056), t163706, uint32_t(1)); }); })}; invoke(t163703, NM(112), SITE(110057), t163704, uint32_t(5)); }); });
if (less(f12093(5.0, i_74539, y_74547, a2_74549), Value(0.6), 0)) {
(void)({ const Value t163707 = P15_74542; ({ const Value t163708[] = {listed({listed({Value((num(a2_74549->v) - 0.4)), Value(((b_74551 + h4_74553) - 0.1))}), listed({add(a2_74549->v, Value(0.5)), Value(((b_74551 + h4_74553) + 1.3))}), listed({Value((num(add(a2_74549->v, Value(ww_74552))) - 0.5)), Value(((b_74551 + h4_74553) + 1.3))}), listed({add(add(a2_74549->v, Value(ww_74552)), Value(0.4)), Value(((b_74551 + h4_74553) - 0.1))})}), ({ const Value t163709 = T5_74540; ({ const Value t163710[] = {({ Value t163711 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t163711, double(i32((num(f12093(6.0, i_74539, y_74547, a2_74549)) * 3.0)) | i32(0.0))); })}; invoke(t163709, NM(269), SITE(110058), t163710, uint32_t(1)); }); })}; invoke(t163707, NM(274), SITE(110059), t163708, uint32_t(2)); }); });
} else {
(void)({ const Value t163712 = P15_74542; ({ const Value t163713[] = {Value((num(a2_74549->v) - 0.1)), Value((b_74551 + h4_74553)), Value((ww_74552 + 0.2)), Value(0.4), ({ const Value t163714 = T5_74540; ({ const Value t163715[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t163714, NM(269), SITE(110060), t163715, uint32_t(1)); }); })}; invoke(t163712, NM(112), SITE(110061), t163713, uint32_t(5)); }); });
}
(void)({ const Value t163716 = P15_74542; ({ const Value t163717[] = {add(a2_74549->v, Value(0.6)), Value(((b_74551 + 0.5) + ((h4_74553 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t163718[] = {K_74538, f12093(7.0, i_74539, y_74547, a2_74549), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t163718, uint32_t(3)); })}; invoke(t163716, NM(112), SITE(110062), t163717, uint32_t(5)); }); });
(void)({ const Value t163719 = P15_74542; ({ const Value t163720[] = {Value((num(add(a2_74549->v, Value(ww_74552))) - 1.8)), Value((b_74551 + 0.5)), Value(1.0), Value(((h4_74553 > 4.0) ? 1.2 : 1.9)), ({ const Value t163721[] = {K_74538, f12093(8.0, i_74539, y_74547, a2_74549), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t163721, uint32_t(3)); })}; invoke(t163719, NM(112), SITE(110063), t163720, uint32_t(5)); }); });
if (less(f12093(9.0, i_74539, y_74547, a2_74549), Value(0.16), 0)) {
(void)({ const Value t163722 = P15_74542; ({ const Value t163723[] = {({ const Value t163724[] = {Value(double(i32((num(a2_74549->v) * 3.0)) | i32(0.0))), add(add(a2_74549->v, Value(ww_74552)), Value(0.6)), Value((b_74551 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2506, undefined, t163724, uint32_t(7)); }), ({ const Value t163725 = T5_74540; ({ const Value t163726[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t163725, NM(269), SITE(110064), t163726, uint32_t(1)); }); })}; invoke(t163722, NM(274), SITE(110065), t163723, uint32_t(2)); }); });
}
if (less(f12093(10.0, i_74539, y_74547, a2_74549), Value(0.3), 0)) {
(void)({ const Value t163727 = l_74546; ({ const Value t163728[] = {listed({add(a2_74549->v, Value((ww_74552 * 0.5))), Value(((b_74551 + h4_74553) - 0.4))})}; invoke(t163727, NM(2), SITE(110066), t163728, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163729 = P15_74542; ({ const Value t163730[] = {listed({listed({listed({Value(((-3.0) + (num(y_74547->v) * 0.8))), Value(((num(y_74547->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_74547->v) * 0.8))), Value(((num(y_74547->v) * 4.1) + 2.1))})})}), ({ const Value t163731 = T5_74540; ({ const Value t163732[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t163731, NM(269), SITE(110067), t163732, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T5_74540, NM(264), SITE(110068))))))}; invoke(t163729, NM(275), SITE(110069), t163730, uint32_t(3)); }); });
}
} }
if (less(get(L3_74543, NM(223), SITE(110070)), Value(0.01), 1)) {
(void)({ const Value t163733[] = {K_74538, P15_74542, l_74546, G.WARM15_2565, Value(0.9), Value(2.4)}; call(G.lampRow_2548, undefined, t163733, uint32_t(6)); });
}
return undefined;
}
// teakhall 80082
Value w12108(const Call& c) { Globals& G = *now_; (void)c;     Value K_74676 = c[0]; Value i_74677 = c[1]; Value T5_74678 = c[2]; 
Value P15_74679 = ({ const Value t164108[] = {K_74676, T5_74678}; call(G.P0_2568, undefined, t164108, uint32_t(2)); }); const Value t164109 = T5_74678; needObject(t164109); Value r_74680 = get(t164109, NM(157), SITE(110305)); Value wood4_74681 = ({ const Value t164110 = T5_74678; ({ const Value t164111[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t164110, NM(269), SITE(110306), t164111, uint32_t(1)); }); }); Value dark5_74682 = ({ const Value t164112 = T5_74678; ({ const Value t164113[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t164112, NM(269), SITE(110307), t164113, uint32_t(1)); }); }); Value roof5_74683 = ({ const Value t164114 = T5_74678; ({ const Value t164115[] = {({ Value t164117 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t164117, double(i32((num(({ const Value t164116[] = {Value(1.0)}; call(r_74680, undefined, t164116, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164114, NM(269), SITE(110308), t164115, uint32_t(1)); }); }); Value gold2_74684 = ({ const Value t164118 = T5_74678; ({ const Value t164119[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t164118, NM(269), SITE(110309), t164119, uint32_t(1)); }); });
(void)({ const Value t164120 = P15_74679; ({ const Value t164121[] = {({ const Value t164122 = global(NM(174), SITE(110310)); ({ const Value t164123[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w12109, "", 2, {}, 2))}; invoke(t164122, NM(130), SITE(110311), t164123, uint32_t(2)); }); }), dark5_74682, Value(Jmax(1.2, (0.4 * num(get(T5_74678, NM(264), SITE(110312))))))}; invoke(t164120, NM(275), SITE(110313), t164121, uint32_t(3)); }); });
(void)({ const Value t164124 = P15_74679; ({ const Value t164125[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_74681}; invoke(t164124, NM(112), SITE(110314), t164125, uint32_t(5)); }); });
(void)({ const Value t164126 = P15_74679; ({ const Value t164127[] = {({ Arr* t164128 = array(2); t164128->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t164128, ({ const Value t164129 = global(NM(174), SITE(110315)); ({ const Value t164130[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12110, "", 2, {}, 2))}; invoke(t164129, NM(130), SITE(110316), t164130, uint32_t(2)); }); })); Value{t164128}; }), wood4_74681, Value(1.0)}; invoke(t164126, NM(275), SITE(110317), t164127, uint32_t(3)); }); });
(void)({ const Value t164131 = P15_74679; ({ const Value t164132[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_74681}; invoke(t164131, NM(112), SITE(110318), t164132, uint32_t(5)); }); });
{ double e_74692 = 0.0;
for (; (e_74692 < 7.0); (e_74692 = (e_74692 + 1.0))) {
{
(void)({ const Value t164134 = P15_74679; ({ const Value t164135[] = {Value(((-14.4) + (e_74692 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_74692 == 3.0) ? ({ const Value t164136[] = {K_74676, Value(0.1), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t164136, uint32_t(3)); }) : dark5_74682)}; invoke(t164134, NM(112), SITE(110319), t164135, uint32_t(5)); }); });
(void)({ const Value t164137 = P15_74679; ({ const Value t164138[] = {listed({listed({Value(((-14.8) + (e_74692 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_74692 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_74692 * 4.4))), Value(5.9)})}), gold2_74684, Value(false)}; invoke(t164137, NM(274), SITE(110320), t164138, uint32_t(3)); }); });
}
} }

(void)f12111(0.0, 19.0, 6.8, 2.6, P15_74679, roof5_74683, gold2_74684, T5_74678);
(void)({ const Value t164139 = P15_74679; ({ const Value t164140[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_74681}; invoke(t164139, NM(112), SITE(110321), t164140, uint32_t(5)); }); });
(void)f12111(0.0, 12.0, 10.6, 2.2, P15_74679, roof5_74683, gold2_74684, T5_74678);
double y_74686 = 12.8; double w_74687 = 5.0;
{ double e_74700 = 0.0;
for (; (e_74700 < 4.0); (e_74700 = (e_74700 + 1.0))) {
{
(void)({ const Value t164142 = P15_74679; ({ const Value t164143[] = {Value(((-w_74687) * 0.7)), Value(y_74686), Value((w_74687 * 1.4)), Value(1.0), wood4_74681}; invoke(t164142, NM(112), SITE(110322), t164143, uint32_t(5)); }); });
(void)({ double t164144 = w_74687; f12111(0.0, t164144, (y_74686 + 0.9), 1.6, P15_74679, roof5_74683, gold2_74684, T5_74678); });
(void)(y_74686 = (y_74686 + 2.4));
(void)(w_74687 = (w_74687 * 0.74));
}
} }
(void)({ const Value t164145 = P15_74679; ({ const Value t164146[] = {listed({listed({listed({Value(0.0), Value(y_74686)}), listed({Value(0.0), Value((y_74686 + 3.0))})})}), gold2_74684, Value(Jmax(1.2, (0.24 * num(get(T5_74678, NM(264), SITE(110323))))))}; invoke(t164145, NM(275), SITE(110324), t164146, uint32_t(3)); }); });
(void)({ const Value t164147 = P15_74679; ({ const Value t164148[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t164149 = T5_74678; ({ const Value t164150[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t164149, NM(269), SITE(110325), t164150, uint32_t(1)); }); })}; invoke(t164147, NM(274), SITE(110326), t164148, uint32_t(2)); }); });
(void)({ const Value t164151 = P15_74679; ({ const Value t164152[] = {({ const Value t164153 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t164154[] = {Value(function(w12113, "", 1, {}, 2))}; invoke(t164153, NM(16), SITE(110327), t164154, uint32_t(1)); }); }), ({ const Value t164155[] = {K_74676, Value(0.2)}; call(G.shade5_2569, undefined, t164155, uint32_t(2)); }), Value(0.8)}; invoke(t164151, NM(275), SITE(110328), t164152, uint32_t(3)); }); });
(void)({ const Value t164156 = P15_74679; ({ const Value t164157[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_74681, Value(1.2)}; invoke(t164156, NM(275), SITE(110329), t164157, uint32_t(3)); }); });
if (less(get(T5_74678, NM(264), SITE(110330)), Value(3.0), 1)) {
{ double e_74702 = 0.0;
for (; (e_74702 < 2.0); (e_74702 = (e_74702 + 1.0))) {
(void)({ const Value t164159 = K_74676; ({ const Value t164160[] = {Value(({ double t164161 = (num(get(i_74677, NM(78), SITE(110331))) - 24.0); (t164161 - (e_74702 * 1.4)); })), Value((num(get(i_74677, NM(138), SITE(110332))) - 1.0)), made(SHAPE(1846), {TX(8242), TX(8242), TX(8204), Value((truthy(e_74702) ? 1.0 : (-1.0))), Value((truthy(e_74702) ? 0.7 : 1.0))})}; invoke(t164159, NM(156), SITE(110333), t164160, uint32_t(3)); }); });
} }
}
if (less(get(get(K_74676, NM(191), SITE(110334)), NM(223), SITE(110335)), Value(0.01), 1)) {
(void)({ const Value t164162[] = {K_74676, P15_74679, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t164162, uint32_t(6)); });
}
return undefined;
}
// hotsprings 81392
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value K_75367 = c[0]; Value i_75368 = c[1]; Value T5_75369 = c[2]; 
Value P15_75370 = ({ const Value t165925[] = {K_75367, T5_75369, Value(1.0), Value(2.0)}; call(G.P02_2606, undefined, t165925, uint32_t(4)); }); const Value t165926 = K_75367; needObject(t165926); Value c2_75371 = get(t165926, NM(159), SITE(111385)); Value L3_75372 = get(t165926, NM(191), SITE(111386)); Value time_75373 = get(t165926, NM(153), SITE(111387)); const Value t165927 = T5_75369; needObject(t165927); Value r_75374 = get(t165927, NM(157), SITE(111388));
(void)({ const Value t165928 = P15_75370; ({ const Value t165929[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t165930 = T5_75369; ({ const Value t165931[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t165930, NM(269), SITE(111389), t165931, uint32_t(1)); }); })}; invoke(t165928, NM(274), SITE(111390), t165929, uint32_t(2)); }); });
{ double e_75375 = 0.0;
for (; (e_75375 < 5.0); (e_75375 = (e_75375 + 1.0))) {
(void)({ const Value t165933 = P15_75370; ({ const Value t165934[] = {listed({listed({Value(((-26.0) + (e_75375 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75375 * 12.0))), Value(1.0), Value(((-18.0) + (e_75375 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75375 * 12.0))), Value(0.3), Value(((-26.0) + (e_75375 * 12.0))), Value(0.5)})}), ({ const Value t165935 = K_75367; ({ const Value t165936[] = {({ const Value t165937 = K_75367; ({ const Value t165938[] = {get(L3_75372, NM(302), SITE(111391)), ({ const Value t165939 = L3_75372; ({ const Value t165940[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t165939, NM(296), SITE(111392), t165940, uint32_t(1)); }); }), Value(0.6)}; invoke(t165937, NM(263), SITE(111393), t165938, uint32_t(3)); }); })}; invoke(t165935, NM(262), SITE(111394), t165936, uint32_t(1)); }); })}; invoke(t165933, NM(512), SITE(111395), t165934, uint32_t(2)); }); });
} }
{ double j_75376 = 0.0;
for (; (j_75376 < 3.0); (j_75376 = (j_75376 + 1.0))) {
{
double x_75377 = ({ double t165943 = ((-20.0) + (j_75376 * 19.0)); (t165943 + (5.0 * num(({ const Value t165942[] = {Value(j_75376)}; call(r_75374, undefined, t165942, uint32_t(1)); })))); }); double p_75378 = (0.55 + (0.45 * std::sin(({ double t165944 = (num(time_75373) * (0.5 + (0.1 * j_75376))); (t165944 + (j_75376 * 2.0)); })))); double h4_75379 = ((2.4 + (3.4 * num(({ const Value t165945[] = {Value((j_75376 + 5.0))}; call(r_75374, undefined, t165945, uint32_t(1)); })))) * (0.5 + p_75378));
{ double e_75380 = 0.0;
for (; (e_75380 < 7.0); (e_75380 = (e_75380 + 1.0))) {
(void)({ const Value t165947 = P15_75370; ({ const Value t165948[] = {listed({listed({listed({Value(x_75377), Value(1.0)}), listed({Value((x_75377 + ((e_75380 - 3.0) * 0.22))), Value((h4_75379 * (1.0 - (std::fabs((e_75380 - 3.0)) * 0.13))))}), listed({Value((x_75377 + ((e_75380 - 3.0) * 0.42))), Value((h4_75379 * 0.5))})})}), ({ const Value t165949 = K_75367; ({ const Value t165950[] = {G.WHITE15_2601, Value(((0.5 * num(get(L3_75372, NM(292), SITE(111396)))) + 0.16))}; invoke(t165949, NM(262), SITE(111397), t165950, uint32_t(2)); }); }), Value(1.1)}; invoke(t165947, NM(275), SITE(111398), t165948, uint32_t(3)); }); });
} }
{ double e_75381 = 0.0;
for (; (e_75381 < 8.0); (e_75381 = (e_75381 + 1.0))) {
{
Value u_75382 = ({ double t165952 = e_75381; f61(time_75373, 0.11, t165952, Value(8.0), Value((j_75376 * 0.2))); });
(void)({ Value t165962 = ({ const Value t165953 = P15_75370; ({ const Value t165954[] = {Value((x_75377 + ((11.0 * num(u_75382)) * num(u_75382))))}; invoke(t165953, NM(113), SITE(111399), t165954, uint32_t(1)); }); }); Value t165963 = ({ const Value t165955 = P15_75370; ({ const Value t165956[] = {Value(((h4_75379 * 0.7) + (13.0 * num(u_75382))))}; invoke(t165955, NM(270), SITE(111400), t165956, uint32_t(1)); }); }); double t165964 = ({ double t165957 = (1.0 + (4.6 * num(u_75382))); (t165957 * num(get(T5_75369, NM(264), SITE(111401)))); }); Value t165965 = ({ const Value t165958 = K_75367; ({ const Value t165959[] = {get(L3_75372, NM(302), SITE(111402)), G.WHITE15_2601, Value((0.3 + (0.4 * num(get(L3_75372, NM(292), SITE(111403))))))}; invoke(t165958, NM(263), SITE(111404), t165959, uint32_t(3)); }); }); double t165966 = ({ double t165961 = (0.6 * (1.0 - num(u_75382))); (t165961 * num(({ const Value t165960[] = {u_75382, Value(0.0), Value(0.08)}; call(G.ease_258, undefined, t165960, uint32_t(3)); }))); }); f69(c2_75371, t165962, t165963, t165964, t165965, Value(t165966), Value(e_75381)); });
}
} }
}
} }
if ((less(({ const Value t165967[] = {K_75367, get(i_75368, NM(136), SITE(111405))}; call(G.day10_2398, undefined, t165967, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75369, NM(264), SITE(111406)), Value(2.0), 1))) {
{
(void)({ const Value t165968 = K_75367; ({ const Value t165969[] = {Value((num(get(i_75368, NM(78), SITE(111407))) - 29.0)), Value((num(get(i_75368, NM(138), SITE(111408))) - 1.5)), ({ Obj* t165970 = object(3); copyInto(t165970, ({ const Value t165971 = K_75367; ({ const Value t165972[] = {get(i_75368, NM(136), SITE(111409))}; invoke(t165971, NM(378), SITE(111410), t165972, uint32_t(1)); }); })); t165970->put(NM(58), TX(718)); t165970->put(NM(144), Value(1.0)); Value{t165970}; })}; invoke(t165968, NM(156), SITE(111411), t165969, uint32_t(3)); }); });
(void)({ const Value t165973 = K_75367; ({ const Value t165974[] = {Value((num(get(i_75368, NM(78), SITE(111412))) - 30.6)), Value((num(get(i_75368, NM(138), SITE(111413))) - 1.5)), ({ Obj* t165975 = object(2); copyInto(t165975, ({ const Value t165976 = K_75367; ({ const Value t165977[] = {add(get(i_75368, NM(136), SITE(111414)), Value(3.0))}; invoke(t165976, NM(378), SITE(111415), t165977, uint32_t(1)); }); })); t165975->put(NM(144), Value(1.0)); Value{t165975}; })}; invoke(t165973, NM(156), SITE(111416), t165974, uint32_t(3)); }); });
}
}
return undefined;
}
// roll2 82178
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75962 = c[0]; Value k_75963 = c[1]; Value X_75964 = c[2]; Value z_75965 = c[3]; 
return Value(({ double t167737 = ({ double t167735 = (num(({ const Value t167733[] = {sd_75962, k_75963, Value((num(X_75964) / ((num(z_75965) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t167733, uint32_t(3)); })) * 0.6); (t167735 + (num(({ const Value t167734[] = {sd_75962, add(k_75963, Value(40.0)), Value((num(X_75964) / ((num(z_75965) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t167734, uint32_t(3)); })) * 0.28)); }); (t167737 + (num(({ const Value t167736[] = {sd_75962, add(k_75963, Value(80.0)), Value((num(X_75964) / ((num(z_75965) * 0.05) + 22.0)))}; call(G.noise_260, undefined, t167736, uint32_t(3)); })) * 0.12)); }));
}
// dry 82913
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value d_76088 = c[0]; 
return Value(((0.2 * num(({ const Value t167856[] = {d_76088}; call(G.capeGreen_2660, undefined, t167856, uint32_t(1)); }))) - 0.04));
}
// baldcypress 84944
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76589 = c[0]; 
Value bark2_76590 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_76591 = listed({bark2_76590});
{ double i_76593 = 0.0;
for (; (i_76593 < 9.0); (i_76593 = (i_76593 + 1.0))) {
{
double y_76594 = (0.42 + ((0.5 * i_76593) / 8.0)); double d_76595 = (truthy(double(i32(i_76593) & i32(1.0))) ? 1.0 : (-1.0)); double w_76596 = ({ double t168929 = (0.17 - ((0.1 * i_76593) / 8.0)); (t168929 * (0.6 + (0.6 * num(({ const Value t168928[] = {s2_76589, Value(i_76593)}; call(G.hash_259, undefined, t168928, uint32_t(2)); }))))); });
(void)({ const Value t168930 = m3_76591; ({ const Value t168931[] = {({ const Value t168932[] = {Value(0.0), Value((y_76594 - 0.02)), Value((d_76595 * w_76596)), Value((y_76594 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2503, undefined, t168932, uint32_t(6)); })}; invoke(t168930, NM(2), SITE(113129), t168931, uint32_t(1)); }); });
(void)({ const Value t168933 = m3_76591; ({ const Value t168934[] = {({ const Value t168935[] = {Value(({ double t168936 = (num(s2_76589) * 9.0); (t168936 + i_76593); })), Value(((d_76595 * w_76596) * 0.8)), Value((y_76594 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2506, undefined, t168935, uint32_t(7)); })}; invoke(t168933, NM(2), SITE(113130), t168934, uint32_t(1)); }); });
if (less(({ const Value t168937[] = {s2_76589, Value(i_76593), Value(4.0)}; call(G.hash_259, undefined, t168937, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t168938 = m3_76591; ({ const Value t168939[] = {listed({listed({Value((((d_76595 * w_76596) * 0.7) - 0.01)), Value((y_76594 + 0.01))}), listed({Value(((d_76595 * w_76596) * 0.7)), Value((y_76594 - 0.1))}), listed({Value((((d_76595 * w_76596) * 0.7) + 0.01)), Value((y_76594 + 0.01))})})}; invoke(t168938, NM(2), SITE(113131), t168939, uint32_t(1)); }); });
}
}
} }
for (Walk t168940(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t168940.next();) { Value x_76597 = t168940.now();
(void)({ const Value t168941 = m3_76591; ({ const Value t168942[] = {listed({listed({Value((num(x_76597) - 0.012)), Value(0.0)}), listed({Value((num(x_76597) - 0.004)), Value(0.05)}), listed({add(x_76597, Value(0.005)), Value(0.05)}), listed({add(x_76597, Value(0.012)), Value(0.0)})})}; invoke(t168941, NM(2), SITE(113132), t168942, uint32_t(1)); }); });
}
Value g_76592 = ({ const Value t168943[] = {m3_76591}; call(G.many3_2502, undefined, t168943, uint32_t(1)); });
(void)({ const Value t168944 = bark2_76590; set(g_76592, NM(229), t168944, SITE(113133)); t168944; });
(void)({ const double t168945 = 14.0; set(g_76592, NM(1456), Value(t168945), SITE(113134)); t168945; });
(void)({ const Value t168946 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_76592, NM(362), t168946, SITE(113135)); t168946; });
return g_76592;
}
// cranes 86774
Value w12647(const Call& c) { (void)c;     Value K_77688 = c[0]; Value q2_77689 = c[1]; Value T5_77690 = c[2]; 
double n3_77691 = (2.0 + double(i32((num(({ const Value t172296 = T5_77690; ({ const Value t172297[] = {Value(1.0)}; invoke(t172296, NM(157), SITE(115166), t172297, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_77692 = 0.0;
for (; (j_77692 < n3_77691); (j_77692 = (j_77692 + 1.0))) {
(void)({ const Value t172299 = K_77688; ({ const Value t172300[] = {TX(8512), ({ Value t172303 = ({ Value t172301 = get(q2_77689, NM(78), SITE(115167)); add(t172301, Value((j_77692 * 1.7))); }); add(t172303, Value((0.4 * std::sin(({ double t172302 = (num(get(K_77688, NM(153), SITE(115168))) * 0.25); (t172302 + j_77692); }))))); }), ({ Value t172304 = get(q2_77689, NM(138), SITE(115169)); add(t172304, Value((0.6 * j_77692))); }), made(SHAPE(1683), {Value((less(({ const Value t172305 = T5_77690; ({ const Value t172306[] = {Value(2.0)}; invoke(t172305, NM(157), SITE(115170), t172306, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8513)})}; invoke(t172299, NM(986), SITE(115171), t172300, uint32_t(4)); }); });
} }
if (less(({ const Value t172307 = T5_77690; ({ const Value t172308[] = {Value(5.0)}; invoke(t172307, NM(157), SITE(115172), t172308, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t172309 = K_77688; ({ const Value t172310[] = {TX(658), add(get(q2_77689, NM(78), SITE(115173)), Value(0.8)), Value((num(get(q2_77689, NM(138), SITE(115174))) - 0.3)), made(SHAPE(1876), {Value(1.0), TX(1270), Value(0.5)})}; invoke(t172309, NM(986), SITE(115175), t172310, uint32_t(4)); }); });
}
return undefined;
}
// share5 87365
Value w12698(const Call& c) { (void)c;     Value K_77954 = c[0]; Value X_77955 = c[1]; Value k_77956 = c[2]; 
return ({ const Value t172929 = get(K_77954, NM(149), SITE(115565)); ({ const Value t172930[] = {X_77955, Value(function(w12699, "", 1, {k_77956}, 2))}; invoke(t172929, NM(328), SITE(115566), t172930, uint32_t(2)); }); });
}
// function 88167
Value w12729(const Call& c) { (void)c;     Value __78169 = c[0]; Value e_78170 = c[1]; 
return listed({listed({Value((19.0 - (num(e_78170) * 0.09))), Value((0.5 + (num(e_78170) * 0.5)))}), listed({Value((19.7 - (num(e_78170) * 0.09))), Value((0.5 + (num(e_78170) * 0.5)))})});
}
// function 88790
Value w12785(const Call& c) { (void)c;   const Value K_78597 = c.fn->held_()[0]; const Value i_78598 = c.fn->held_()[1];  Value X_78614 = c[0]; 
return ({ const Value t175076 = get(K_78597, NM(79), SITE(116689)); ({ const Value t175077[] = {X_78614, Value((num(get(i_78598, NM(138), SITE(116690))) - 1.0))}; invoke(t175076, NM(54), SITE(116691), t175077, uint32_t(2)); }); });
}
// birdwatchers 89127
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_78849 = c[0]; Value q2_78850 = c[1]; Value T5_78851 = c[2]; 
{ double e_78854 = 0.0;
for (; (e_78854 < 4.0); (e_78854 = (e_78854 + 1.0))) {
(void)({ const Value t175827 = K_78849; ({ const Value t175828[] = {({ Value t175829 = get(q2_78850, NM(78), SITE(117103)); add(t175829, Value((e_78854 * 1.3))); }), ({ Value t175830 = get(q2_78850, NM(138), SITE(117104)); add(t175830, Value((double(i32(e_78854) & i32(1.0)) * 0.5))); }), ({ Obj* t175831 = object(6); copyInto(t175831, ({ const Value t175832 = K_78849; ({ const Value t175833[] = {({ Value t175834 = get(q2_78850, NM(140), SITE(117105)); add(t175834, Value(e_78854)); })}; invoke(t175832, NM(378), SITE(117106), t175833, uint32_t(1)); }); })); t175831->put(NM(144), Value(1.0)); t175831->put(NM(103), Value(1.0)); t175831->put(NM(104), ({ Value t175835 = listed({TX(7659), TX(6689), TX(7661)}); element(t175835, Jmod(e_78854, 3.0)); })); t175831->put(NM(58), ((e_78854 < 3.0) ? TX(718) : ({ 0.0; undefined; }))); t175831->put(NM(97), TX(693)); Value{t175831}; })}; invoke(t175827, NM(156), SITE(117107), t175828, uint32_t(3)); }); });
} }
Value P15_78852 = ({ const Value t175836[] = {K_78849, T5_78851}; call(G.S0_2843, undefined, t175836, uint32_t(2)); }); Value f3_78853 = get(T5_78851, NM(181), SITE(117108));
(void)({ const Value t175837 = P15_78852; ({ const Value t175838[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t175839[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_78853, undefined, t175839, uint32_t(1)); }), Value(1.3)}; invoke(t175837, NM(275), SITE(117109), t175838, uint32_t(3)); }); });
(void)({ const Value t175840 = P15_78852; ({ const Value t175841[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t175842[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_78853, undefined, t175842, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_78852, NM(264), SITE(117110))))))}; invoke(t175840, NM(275), SITE(117111), t175841, uint32_t(3)); }); });
return undefined;
}
// spot2 90701
Value w12956(const Call& c) { (void)c;     Value w_79297 = c[0]; Value s2_79298 = c[1]; 
Value c2_79299 = ({ const Value t176837 = w_79297; ({ const Value t176838[] = {s2_79298}; invoke(t176837, NM(117), SITE(117729), t176838, uint32_t(1)); }); });
return ({ const Value t176846 = ({ const Value t176845 = ({ Value t176840; t176840 = ({ const Value t176841 = get(c2_79299, NM(913), SITE(117730)); if (t176841.none()) goto L176839; get(t176841, NM(3116), SITE(117731)); }); L176839: t176840; }); truthy(t176845) ? t176845 : ({ Value t176843; t176843 = ({ const Value t176844 = get(c2_79299, NM(884), SITE(117732)); if (t176844.none()) goto L176842; get(t176844, NM(3116), SITE(117733)); }); L176842: t176843; }); }); truthy(t176846) ? t176846 : null; });
}
// pickItem 92299
Value w13139(const Call& c) { (void)c;     Value sq_80169 = c[0]; Value r_80170 = c[1]; 
Value l_80171 = ({ const Value t178681 = get(sq_80169, NM(466), SITE(118743)); ({ const Value t178682[] = {Value(function(w13140, "", 1, {}, 2))}; invoke(t178681, NM(53), SITE(118744), t178682, uint32_t(1)); }); });
double q2_80172 = (num(r_80170) * num(({ const Value t178683 = l_80171; ({ const Value t178684[] = {Value(function(w13141, "", 2, {}, 2)), Value(0.0)}; invoke(t178683, NM(469), SITE(118745), t178684, uint32_t(2)); }); })));
for (Walk t178685(l_80171); t178685.next();) { Value e_80176 = t178685.now();
if (((q2_80172 = ({ double t178686 = q2_80172; (t178686 - num(element(e_80176, 1.0))); })) < 0.0)) {
return element(e_80176, 0.0);
}
}
return element(element(l_80171, 0.0), 0.0);
}
// may 92447
Value w13165(const Call& c) { (void)c;   const Value d_80231 = c.fn->held_()[0];  Value X_80237 = c[0]; Value z_80238 = c[1]; 
return Value(({ double t178760 = (num(get(d_80231, NM(454), SITE(118803))) * 0.8); (t178760 * std::sqrt(Jmax(0.0, (1.0 - ({ double t178759 = ({ double t178758 = Jpow((num(X_80237) - num(get(d_80231, NM(1099), SITE(118804)))), 2.0); (t178758 + Jpow((num(z_80238) - num(get(d_80231, NM(1656), SITE(118805)))), 2.0)); }); (t178759 / Jpow(num(get(d_80231, NM(120), SITE(118806))), 2.0)); }))))); }));
}
// may 94073
Value w13213(const Call& c) { (void)c;   const Value q2_80345 = c.fn->held_()[0];  Value X_80365 = c[0]; Value z_80366 = c[1]; 
return Value(({ double t178989 = (num(get(q2_80345, NM(454), SITE(118983))) * 0.8); (t178989 * std::sqrt(Jmax(0.0, (1.0 - ({ double t178988 = ({ double t178987 = Jpow((num(X_80365) - num(get(q2_80345, NM(1099), SITE(118984)))), 2.0); (t178987 + Jpow(({ double t178986 = (60.0 - num(z_80366)); (t178986 - num(get(q2_80345, NM(1656), SITE(118985)))); }), 2.0)); }); (t178988 / Jpow(num(get(q2_80345, NM(120), SITE(118986))), 2.0)); }))))); }));
}
// function 94075
Value w13214(const Call& c) { (void)c;      
return undefined;
}
// F 95203
Value w13261(const Call& c) { (void)c;     Value h4_80558 = c[0]; Value t179434 = c[1]; if (t179434.undef()) t179434 = Value(700.0); Value w2_80559 = t179434; 
return glue({w2_80559, TX(231), h4_80558, TX(5118)});
}
// function 95234
Value w13273(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80578 = c.fn->held_()[0]; const Value B13_80579 = c.fn->held_()[1];  Value c2_80580 = c[0]; 
Value K_80581 = ({ const Value t179457[] = {c2_80580, null, add(Value(3.0), i_80578), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3094, undefined, t179457, uint32_t(6)); }); double k_80582 = (1.0 - (0.5 * num(get(B13_80579, NM(145), SITE(119199)))));
(void)({ Value t179459 = get(K_80581, NM(191), SITE(119200)); ({ const Value t179458 = Value(function(w13274, "", 1, {Value(k_80582), B13_80579}, 2)); set(t179459, NM(296), t179458, SITE(119201)); t179458; }); });
(void)f3213(K_80581, Value(0.0), Value(1.0), ({ Obj* t179460 = object(6); copyInto(t179460, f3210(Value(((311.0 * num(i_80578)) + 17.0)))); copyInto(t179460, ((Jmod(num(i_80578), 5.0) == 4.0) ? made(SHAPE(536), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t179460->put(NM(144), Value((truthy(double(i32(num(i_80578)) & i32(1.0))) ? 1.0 : (-1.0)))); t179460->put(NM(143), ({ Value t179461 = listed({TX(67), TX(69), TX(68), TX(67), TX(69), TX(856)}); element(t179461, Jmod(num(i_80578), 6.0)); })); t179460->put(NM(50), Value(Jmod((num(i_80578) * 7.0), 97.0))); t179460->put(NM(1096), Value((0.25 + (0.1 * num(get(B13_80579, NM(145), SITE(119202))))))); Value{t179460}; }), 0.0);
return undefined;
}
// solar 96637
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K_81123 = c[0]; Value i_81124 = c[1]; Value T5_81125 = c[2]; 
Value P15_81126 = ({ const Value t181058[] = {K_81123, i_81124, T5_81125}; call(G.begin2_3158, undefined, t181058, uint32_t(3)); }); Value mat5_81127 = ({ const Value t181059[] = {K_81123, T5_81125}; call(G.matOf_3175, undefined, t181059, uint32_t(2)); }); const Value t181060 = K_81123; needObject(t181060); Value L3_81128 = get(t181060, NM(191), SITE(120165)); Value c2_81129 = get(t181060, NM(159), SITE(120166)); Value a2_81130 = ({ const Value t181061[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_81123, NM(346), SITE(120167)), NM(291), SITE(120168)), NM(349), SITE(120169))))))), Value(0.35), Value(1.2)}; call(G.clamp4_255, undefined, t181061, uint32_t(3)); });
{ double row7_81131 = 1.0;
for (; (row7_81131 >= 0.0); (row7_81131 = (row7_81131 - 1.0))) {
{ double e_81132 = (-4.0);
for (; (e_81132 <= 4.0); (e_81132 = (e_81132 + 1.0))) {
{
double x_81133 = ({ double t181064 = (e_81132 * 9.0); (t181064 + (row7_81131 * 4.0)); }); double y_81134 = (3.4 + (row7_81131 * 2.2)); double w_81135 = 3.8; double h4_81136 = ((2.4 * std::sin(num(a2_81130))) + 0.5); double k_81137 = (num(get(L3_81128, NM(114), SITE(120170))) * 0.9);
(void)({ const Value t181065 = P15_81126; ({ const Value t181066[] = {listed({listed({listed({Value(x_81133), Value((row7_81131 * 1.2))}), listed({Value(x_81133), Value(y_81134)})})}), null, Value(1.2)}; invoke(t181065, NM(275), SITE(120171), t181066, uint32_t(3)); }); });
(void)({ const Value t181067 = P15_81126; ({ const Value t181068[] = {listed({listed({Value((x_81133 - w_81135)), Value(((y_81134 - h4_81136) + (k_81137 * 0.5)))}), listed({Value((x_81133 - w_81135)), Value(((y_81134 + h4_81136) + (k_81137 * 0.5)))}), listed({Value((x_81133 + w_81135)), Value(((y_81134 + h4_81136) - (k_81137 * 0.5)))}), listed({Value((x_81133 + w_81135)), Value(((y_81134 - h4_81136) - (k_81137 * 0.5)))})}), ({ const Value t181069[] = {G.SOLAR_3157}; call(mat5_81127, undefined, t181069, uint32_t(1)); })}; invoke(t181067, NM(274), SITE(120172), t181068, uint32_t(2)); }); });
(void)({ const Value t181070 = c2_81129; const Value t181072 = get(t181070, NM(30), SITE(120173)); const double t181073 = (num(t181072) * 0.55); set(t181070, NM(30), Value(t181073), SITE(120174)); t181073; });
(void)({ const Value t181074 = P15_81126; ({ const Value t181075[] = {({ Arr* t181076 = array(2); t181076->push(listed({listed({Value((x_81133 - w_81135)), Value((y_81134 + (k_81137 * 0.5)))}), listed({Value((x_81133 + w_81135)), Value((y_81134 - (k_81137 * 0.5)))})})); spread(t181076, ({ const Value t181077 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t181078[] = {Value(function(w13364, "", 1, {Value(x_81133), Value(w_81135), Value(y_81134), Value(h4_81136), Value(k_81137)}, 2))}; invoke(t181077, NM(16), SITE(120175), t181078, uint32_t(1)); }); })); Value{t181076}; }), ({ const Value t181079 = T5_81125; ({ const Value t181080[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t181079, NM(269), SITE(120176), t181080, uint32_t(1)); }); }), Value(0.7)}; invoke(t181074, NM(275), SITE(120177), t181075, uint32_t(3)); }); });
(void)({ const Value t181081 = c2_81129; const Value t181083 = get(t181081, NM(30), SITE(120178)); const double t181084 = (num(t181083) / 0.55); set(t181081, NM(30), Value(t181084), SITE(120179)); t181084; });
if (less(get(L3_81128, NM(310), SITE(120180)), Value(0.1), 1)) {
{
(void)({ const Value t181087 = ({ const Value t181085 = K_81123; ({ const Value t181086[] = {G.WHITE23_3148, Value((0.22 * num(get(L3_81128, NM(310), SITE(120181)))))}; invoke(t181085, NM(262), SITE(120182), t181086, uint32_t(2)); }); }); set(c2_81129, NM(27), t181087, SITE(120183)); t181087; });
(void)({ const Value t181088 = c2_81129; invoke(t181088, NM(179), SITE(120184), nullptr, uint32_t(0)); });
(void)({ const Value t181089 = c2_81129; ({ const Value t181090[] = {({ const Value t181091 = P15_81126; ({ const Value t181092[] = {Value((x_81133 - w_81135))}; invoke(t181091, NM(113), SITE(120185), t181092, uint32_t(1)); }); }), ({ const Value t181093 = P15_81126; ({ const Value t181094[] = {Value(((y_81134 + h4_81136) + (k_81137 * 0.5)))}; invoke(t181093, NM(270), SITE(120186), t181094, uint32_t(1)); }); })}; invoke(t181089, NM(186), SITE(120187), t181090, uint32_t(2)); }); });
(void)({ const Value t181095 = c2_81129; ({ const Value t181096[] = {({ const Value t181097 = P15_81126; ({ const Value t181098[] = {Value((x_81133 - (w_81135 * 0.2)))}; invoke(t181097, NM(113), SITE(120188), t181098, uint32_t(1)); }); }), ({ const Value t181099 = P15_81126; ({ const Value t181100[] = {Value((y_81134 + h4_81136))}; invoke(t181099, NM(270), SITE(120189), t181100, uint32_t(1)); }); })}; invoke(t181095, NM(185), SITE(120190), t181096, uint32_t(2)); }); });
(void)({ const Value t181101 = c2_81129; ({ const Value t181102[] = {({ const Value t181103 = P15_81126; ({ const Value t181104[] = {Value((x_81133 - (w_81135 * 0.7)))}; invoke(t181103, NM(113), SITE(120191), t181104, uint32_t(1)); }); }), ({ const Value t181105 = P15_81126; ({ const Value t181106[] = {Value((y_81134 - h4_81136))}; invoke(t181105, NM(270), SITE(120192), t181106, uint32_t(1)); }); })}; invoke(t181101, NM(185), SITE(120193), t181102, uint32_t(2)); }); });
(void)({ const Value t181107 = c2_81129; ({ const Value t181108[] = {({ const Value t181109 = P15_81126; ({ const Value t181110[] = {Value((x_81133 - w_81135))}; invoke(t181109, NM(113), SITE(120194), t181110, uint32_t(1)); }); }), ({ const Value t181111 = P15_81126; ({ const Value t181112[] = {Value(((y_81134 - h4_81136) + (k_81137 * 0.5)))}; invoke(t181111, NM(270), SITE(120195), t181112, uint32_t(1)); }); })}; invoke(t181107, NM(185), SITE(120196), t181108, uint32_t(2)); }); });
(void)({ const Value t181113 = c2_81129; invoke(t181113, NM(181), SITE(120197), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t181114 = P15_81126; ({ const Value t181115[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t181116[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_81127, undefined, t181116, uint32_t(1)); })}; invoke(t181114, NM(112), SITE(120198), t181115, uint32_t(5)); }); });
(void)({ const Value t181117[] = {K_81123, P15_81126, Value((-43.0)), Value(3.5), G.MINT2_3154, Value(0.8)}; call(G.c4_3177, undefined, t181117, uint32_t(6)); });
return undefined;
}
// twigs 97769
Value w13486(const Call& c) { (void)c;     Value wide4_81820 = c[0]; Value low9_81821 = c[1]; Value rise_81822 = c[2]; 
return Value(function(w13487, "", 1, {rise_81822, wide4_81820, low9_81821}, 2));
}
// shinkansen 100645
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K_82460 = c[0]; Value i_82461 = c[1]; Value T5_82462 = c[2]; 
Value w_82463 = ({ const Value t183638 = G.SLOPES_3348; ({ const Value t183639[] = {get(K_82460, NM(149), SITE(121483))}; invoke(t183638, NM(196), SITE(121484), t183639, uint32_t(1)); }); });
if (!truthy(w_82463)) {
(void)({ const Value t183640 = G.SLOPES_3348; ({ const Value t183641[] = {get(K_82460, NM(149), SITE(121485)), (w_82463 = construct(global(NM(422), SITE(121486)), nullptr, uint32_t(0)))}; invoke(t183640, NM(199), SITE(121487), t183641, uint32_t(2)); }); });
}
Box* l_82464 = box(({ const Value t183642 = w_82463; ({ const Value t183643[] = {get(i_82461, NM(78), SITE(121488))}; invoke(t183642, NM(196), SITE(121489), t183643, uint32_t(1)); }); }));
if (!truthy(l_82464->v)) {
{
Value g_82467 = Value(array());
{ double e_82469 = (-15.0);
for (; (e_82469 <= 15.0); (e_82469 = (e_82469 + 1.0))) {
(void)({ const Value t183645 = g_82467; ({ const Value t183646[] = {Value(({ Value t183652 = ({ const Value t183647 = get(K_82460, NM(79), SITE(121490)); ({ const Value t183648[] = {({ Value t183649 = get(i_82461, NM(78), SITE(121491)); add(t183649, Value((e_82469 * 100.0))); }), get(i_82461, NM(138), SITE(121492))}; invoke(t183647, NM(54), SITE(121493), t183648, uint32_t(2)); }); }); (num(t183652) - num(({ const Value t183650 = get(K_82460, NM(79), SITE(121494)); ({ const Value t183651[] = {get(i_82461, NM(78), SITE(121495)), get(i_82461, NM(138), SITE(121496))}; invoke(t183650, NM(54), SITE(121497), t183651, uint32_t(2)); }); }))); }))}; invoke(t183645, NM(2), SITE(121498), t183646, uint32_t(1)); }); });
} }
Value k_82468 = ({ const Value t183653[] = {Value((({ Value t183654 = element(g_82467, 30.0); (num(t183654) - num(element(g_82467, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_255, undefined, t183653, uint32_t(3)); });
(void)({ const Value t183655 = w_82463; ({ const Value t183656[] = {get(i_82461, NM(78), SITE(121499)), (l_82464->v = made(SHAPE(1964), {g_82467, k_82468, ({ const Value t183657 = global(NM(14), SITE(121500)); ({ Arr* t183658 = array(2); t183658->push(Value(0.0)); spread(t183658, ({ const Value t183659 = g_82467; ({ const Value t183660[] = {Value(function(w13603, "", 2, {k_82468}, 2))}; invoke(t183659, NM(16), SITE(121501), t183660, uint32_t(1)); }); })); const Value t183658r = invoke(t183657, NM(250), SITE(121502), t183658->a, uint32_t(t183658->n)); keep(t183658); t183658r; }); })}))}; invoke(t183655, NM(199), SITE(121503), t183656, uint32_t(2)); }); });
}
}
Value low9_82465 = Value(function(w13604, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_82464), 0)}, 2)); Value c0_82466 = get(K_82460, NM(159), SITE(121504));
(void)({ const Value t183661 = c0_82466; invoke(t183661, NM(35), SITE(121505), nullptr, uint32_t(0)); });
(void)({ const Value t183662 = c0_82466; ({ const Value t183663[] = {Value(1.0), Value((-num(get(l_82464->v, NM(163), SITE(121506))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t183666 = ({ Value t183664 = get(l_82464->v, NM(163), SITE(121507)); (num(t183664) * num(get(T5_82462, NM(113), SITE(121508)))); }); (t183666 - ({ Value t183665 = get(l_82464->v, NM(679), SITE(121509)); (num(t183665) * num(get(T5_82462, NM(264), SITE(121510)))); })); }))}; invoke(t183662, NM(1533), SITE(121511), t183663, uint32_t(6)); }); });
(void)({ const Value t183667[] = {K_82460, i_82461, T5_82462, low9_82465}; call(G.line3_3349, undefined, t183667, uint32_t(4)); });
(void)({ const Value t183668 = c0_82466; invoke(t183668, NM(40), SITE(121512), nullptr, uint32_t(0)); });
return undefined;
}
// function 101239
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value __82903 = c[0]; Value e_82904 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_82904) * G.TAU54_3203) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_82904) * G.TAU54_3203) / 28.0)))))});
}
// posts 101553
Value w13687(const Call& c) { (void)c;     Value K_83122 = c[0]; Value a2_83123 = c[1]; Value b_83124 = c[2]; Value z_83125 = c[3]; Value S37_83126 = c[4]; Value h0_83127 = c[5]; Value h1_83128 = c[6]; Value col_83129 = c[7]; Value w_83130 = c[8]; 
const Value t185626 = K_83122; needObject(t185626); Value c2_83131 = get(t185626, NM(159), SITE(122519)); Value PX_83132 = get(t185626, NM(322), SITE(122520)); Value PY_83133 = get(t185626, NM(323), SITE(122521)); Value world_83134 = get(t185626, NM(149), SITE(122522));
(void)({ const Value t185627 = c2_83131; invoke(t185627, NM(179), SITE(122523), nullptr, uint32_t(0)); });
{ Value X_83135 = Value((std::ceil((num(a2_83123) / num(S37_83126))) * num(S37_83126)));
for (; less(X_83135, b_83124, 2); (void)(X_83135 = add(X_83135, S37_83126))) {
{
Value x_83136 = ({ const Value t185629[] = {X_83135, z_83125}; call(PX_83132, undefined, t185629, uint32_t(2)); });
(void)({ const Value t185630 = c2_83131; ({ const Value t185631[] = {x_83136, ({ const Value t185632[] = {add(({ const Value t185633 = world_83134; ({ const Value t185634[] = {X_83135}; invoke(t185633, NM(42), SITE(122524), t185634, uint32_t(1)); }); }), h0_83127), z_83125}; call(PY_83133, undefined, t185632, uint32_t(2)); })}; invoke(t185630, NM(186), SITE(122525), t185631, uint32_t(2)); }); });
(void)({ const Value t185635 = c2_83131; ({ const Value t185636[] = {x_83136, ({ const Value t185637[] = {add(({ const Value t185638 = world_83134; ({ const Value t185639[] = {X_83135}; invoke(t185638, NM(42), SITE(122526), t185639, uint32_t(1)); }); }), h1_83128), z_83125}; call(PY_83133, undefined, t185637, uint32_t(2)); })}; invoke(t185635, NM(185), SITE(122527), t185636, uint32_t(2)); }); });
}
} }
(void)({ const Value t185640 = col_83129; set(c2_83131, NM(178), t185640, SITE(122528)); t185640; });
(void)({ const Value t185641 = w_83130; set(c2_83131, NM(182), t185641, SITE(122529)); t185641; });
(void)({ const Value t185642 = c2_83131; invoke(t185642, NM(183), SITE(122530), nullptr, uint32_t(0)); });
return undefined;
}
// walkers3 101712
Value w13698(const Call& c) { Globals& G = *now_; (void)c;     Value K_83159 = c[0]; Value q2_83160 = c[1]; Value T5_83161 = c[2]; Value n3_83162 = c[3]; Value reach7_83163 = c[4]; Value v_83164 = c[5]; Value f3_83165 = c[6]; 
double dir_83166 = (less(({ const Value t185686 = T5_83161; ({ const Value t185687[] = {Value(1.0)}; invoke(t185686, NM(157), SITE(122566), t185687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185691 = listOf(({ const Value t185688[] = {get(K_83159, NM(153), SITE(122567)), v_83164, reach7_83163, Value((num(({ const Value t185689 = T5_83161; ({ const Value t185690[] = {Value(2.0)}; invoke(t185689, NM(157), SITE(122568), t185690, uint32_t(1)); }); })) * num(reach7_83163))), Value(4.0)}; call(G.way_3275, undefined, t185688, uint32_t(5)); })); Value u_83167 = element(t185691, 0.0); Value a2_83168 = element(t185691, 1.0); Value c2_83169 = get(K_83159, NM(159), SITE(122569)); Value g_83170 = get(c2_83169, NM(30), SITE(122570));
if (less(a2_83168, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t185692 = (num(g_83170) * num(a2_83168)); set(c2_83169, NM(30), Value(t185692), SITE(122571)); t185692; });
{ double j_83171 = (num(n3_83162) - 1.0);
for (; (j_83171 >= 0.0); (j_83171 = (j_83171 - 1.0))) {
(void)({ const Value t185694[] = {({ Value t185695 = get(q2_83160, NM(78), SITE(122572)); add(t185695, Value((dir_83166 * (num(u_83167) - (j_83171 * 1.15))))); }), Value(j_83171), Value(dir_83166), Value((num(u_83167) - (j_83171 * 1.15)))}; call(f3_83165, undefined, t185694, uint32_t(4)); });
} }
(void)({ const Value t185696 = g_83170; set(c2_83169, NM(30), t185696, SITE(122573)); t185696; });
return undefined;
}
// manju 102328
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K_83624 = c[0]; Value q2_83625 = c[1]; Value T5_83626 = c[2]; 
Value P15_83627 = ({ const Value t187086[] = {K_83624, T5_83626}; call(G.at8_3370, undefined, t187086, uint32_t(2)); }); Value f3_83628 = ({ const Value t187087[] = {K_83624}; call(G.near6_2489, undefined, t187087, uint32_t(1)); });
(void)({ const Value t187088 = T5_83626; ({ const Value t187089[] = {get(T5_83626, NM(7), SITE(123351)), get(T5_83626, NM(8), SITE(123352)), Value(1.7)}; invoke(t187088, NM(340), SITE(123353), t187089, uint32_t(3)); }); });
(void)({ const Value t187090[] = {K_83624, P15_83627, Value(2.6), TX(8857), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_83625, NM(140), SITE(123354))}; call(G.stand4_3377, undefined, t187090, uint32_t(7)); });
{ double e_83629 = 0.0;
for (; (e_83629 < 3.0); (e_83629 = (e_83629 + 1.0))) {
(void)({ const Value t187092 = P15_83627; ({ const Value t187093[] = {Value((-0.9)), Value((0.86 + (e_83629 * 0.26))), Value(0.9), Value(0.24), ({ const Value t187094[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_83628, undefined, t187094, uint32_t(1)); })}; invoke(t187092, NM(112), SITE(123355), t187093, uint32_t(5)); }); });
} }
(void)({ const Value t187095[] = {K_83624, P15_83627, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_83625, NM(140), SITE(123356))}; call(G.steam_3273, undefined, t187095, uint32_t(8)); });
(void)({ const Value t187096 = K_83624; ({ const Value t187097[] = {add(get(q2_83625, NM(78), SITE(123357)), Value(0.7)), add(get(q2_83625, NM(138), SITE(123358)), Value(0.3)), ({ Obj* t187098 = object(4); copyInto(t187098, ({ const Value t187099 = K_83624; ({ const Value t187100[] = {get(q2_83625, NM(140), SITE(123359))}; invoke(t187099, NM(378), SITE(123360), t187100, uint32_t(1)); }); })); t187098->put(NM(91), TX(8823)); t187098->put(NM(103), Value(1.0)); t187098->put(NM(104), TX(2180)); Value{t187098}; })}; invoke(t187096, NM(156), SITE(123361), t187097, uint32_t(3)); }); });
if (less(({ const Value t187101 = T5_83626; ({ const Value t187102[] = {Value(1.0)}; invoke(t187101, NM(157), SITE(123362), t187102, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t187103 = (num(get(q2_83625, NM(78), SITE(123363))) - 1.9); double t187104 = (num(get(q2_83625, NM(138), SITE(123364))) - 0.2); Value t187105 = add(get(q2_83625, NM(140), SITE(123365)), Value(3.0)); f3779(K_83624, Value(t187103), Value(t187104), t187105, made(SHAPE(1980), {Value(1.0)})); });
}
return undefined;
}
// catsharbour 102512
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value K_83761 = c[0]; Value q2_83762 = c[1]; Value T5_83763 = c[2]; 
(void)({ const Value t187475 = G.littles12_3390; ({ const Value t187476[] = {K_83761, q2_83762, T5_83763}; invoke(t187475, NM(3155), SITE(123610), t187476, uint32_t(3)); }); });
Value P15_83764 = ({ const Value t187477[] = {K_83761, T5_83763}; call(G.at8_3370, undefined, t187477, uint32_t(2)); }); Value f3_83765 = ({ const Value t187478[] = {K_83761}; call(G.near6_2489, undefined, t187478, uint32_t(1)); });
(void)({ const Value t187479 = P15_83764; ({ const Value t187480[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t187481[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_83765, undefined, t187481, uint32_t(1)); })}; invoke(t187479, NM(112), SITE(123611), t187480, uint32_t(5)); }); });
(void)({ const Value t187482 = P15_83764; ({ const Value t187483[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t187484[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_83765, undefined, t187484, uint32_t(1)); }), Value(1.6)}; invoke(t187482, NM(275), SITE(123612), t187483, uint32_t(3)); }); });
{ double e_83766 = 0.0;
for (; (e_83766 < 2.0); (e_83766 = (e_83766 + 1.0))) {
(void)({ const Value t187486 = K_83761; ({ const Value t187487[] = {TX(1371), ({ Value t187488 = add(get(q2_83762, NM(78), SITE(123613)), Value(2.9)); add(t187488, Value((e_83766 * 0.6))); }), get(q2_83762, NM(138), SITE(123614)), made(SHAPE(1683), {Value((-1.0)), ({ Value t187489 = listed({TX(89), TX(8808)}); element(t187489, e_83766); })})}; invoke(t187486, NM(986), SITE(123615), t187487, uint32_t(4)); }); });
} }
return undefined;
}
// P29 102777
Value w13821(const Call& c) { (void)c;     Value t_83962 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(396)))), TX(0)) ? t_83962 : ({ const Value t188015[] = {t_83962}; construct(global(NM(396), SITE(123879)), t188015, uint32_t(1)); }));
}
// night8 103172
Value w13847(const Call& c) { (void)c;     Value e_84063 = c[0]; 
return Value(less(get(e_84063, NM(223), SITE(124016)), Value(0.6), 1));
}
// function 104338
Value w13948(const Call& c) { (void)c;   const Value name_84459 = c.fn->held_()[0]; const Value dress9_84462 = c.fn->held_()[1];  Value e_84468 = c[0]; 
return Value((equal(get(e_84468, NM(65), SITE(124467)), name_84459) && equal(get(e_84468, NM(1478), SITE(124468)), dress9_84462)));
}
// at9 105092
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value w_84596 = c[0]; Value X_84597 = c[1]; 
return ({ const Value t189097 = ({ const Value t189096[] = {w_84596, X_84597}; call(G.near8_3514, undefined, t189096, uint32_t(2)); }); ({ const Value t189098[] = {Value(function(w13988, "", 1, {X_84597}, 2))}; invoke(t189097, NM(380), SITE(124623), t189098, uint32_t(1)); }); });
}
// pines 105297
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84618 = c[0]; Value X_84619 = c[1]; 
if (!equal(get(get(get(sc_84618, NM(4), SITE(124639)), NM(79), SITE(124640)), NM(50), SITE(124641)), TX(79))) {
return Value(0.0);
}
const Value t189126 = listOf(({ const Value t189124 = get(sc_84618, NM(4), SITE(124642)); ({ const Value t189125[] = {X_84619}; invoke(t189124, NM(426), SITE(124643), t189125, uint32_t(1)); }); })); Value a2_84620 = element(t189126, 0.0); Value b_84621 = element(t189126, 1.0); Value t_84622 = element(t189126, 2.0); Value R4_84623 = get(get(sc_84618, NM(79), SITE(124644)), NM(399), SITE(124645));
return ({ const Value t189127[] = {Value((truthy(get(element(R4_84623, a2_84620), NM(1588), SITE(124646))) ? 1.0 : 0.0)), Value((truthy(get(element(R4_84623, b_84621), NM(1588), SITE(124647))) ? 1.0 : 0.0)), t_84622}; call(G.mix3_256, undefined, t189127, uint32_t(3)); });
}
// b 105806
Value f14026(Value v_84826, Value d_84827, Value a2_84795, Value m3_84797, double y2_84823) { 
return ({ const Value t189433[] = {add(m3_84797, element(v_84826, 0.0)), element(v_84826, 1.0), add(Value(y2_84823), d_84827)}; call(a2_84795, undefined, t189433, uint32_t(3)); });
}
// g2 105863
Value f14035(Value s3_84913, double e_84914, Value S37_84883, Value a2_84880, Value m3_84882, Value u_84908) { Globals& G = *now_; 
Value p_84915 = ({ const Value t189618 = S37_84883; ({ const Value t189619[] = {s3_84913}; invoke(t189618, NM(217), SITE(124912), t189619, uint32_t(1)); }); }); Value q2_84916 = ({ const Value t189620 = S37_84883; ({ const Value t189621[] = {s3_84913}; invoke(t189620, NM(362), SITE(124913), t189621, uint32_t(1)); }); });
return ({ const Value t189622[] = {add(m3_84882, s3_84913), add(({ const Value t189623[] = {p_84915, q2_84916, u_84908}; call(G.mix3_256, undefined, t189623, uint32_t(3)); }), Value(e_84914)), Value((num(({ const Value t189624[] = {({ const Value t189625 = S37_84883; ({ const Value t189626[] = {s3_84913, p_84915}; invoke(t189625, NM(202), SITE(124914), t189626, uint32_t(2)); }); }), ({ const Value t189627 = S37_84883; ({ const Value t189628[] = {s3_84913, q2_84916}; invoke(t189627, NM(202), SITE(124915), t189628, uint32_t(2)); }); }), u_84908}; call(G.mix3_256, undefined, t189624, uint32_t(3)); })) - 0.16))}; call(a2_84880, undefined, t189622, uint32_t(3)); });
}
// draw 106579
Value w14103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85279 = c[0]; Value K_85280 = c[1]; Value s2_85281 = c[2]; Value time_85282 = c[3]; 
Value M7_85283 = construct(global(NM(422), SITE(125209)), nullptr, uint32_t(0));
for (Walk t190170(({ const Value t190171 = get(get(A3_85279, NM(1731), SITE(125210)), NM(217), SITE(125211)); invoke(t190171, NM(1329), SITE(125212), nullptr, uint32_t(0)); })); t190170.next();) { Value q2_85287 = t190170.now();
for (Walk t190172(get(q2_85287, NM(466), SITE(125213))); t190172.next();) { Value i_85288 = t190172.now();
if (truthy(({ Value t190174; t190174 = ({ const Value t190176 = ({ const Value t190175 = i_85288; if (t190175.none()) goto L190173; get(t190175, NM(832), SITE(125214)); }); if (t190176.none()) goto L190173; get(t190176, NM(534), SITE(125215)); }); L190173: t190174; }))) {
{
Value e_85289 = ({ const Value t190177 = M7_85283; ({ const Value t190178[] = {get(get(i_85288, NM(832), SITE(125216)), NM(78), SITE(125217))}; invoke(t190177, NM(196), SITE(125218), t190178, uint32_t(1)); }); });
if (!truthy(e_85289)) {
(void)({ const Value t190179 = M7_85283; ({ const Value t190180[] = {get(get(i_85288, NM(832), SITE(125219)), NM(78), SITE(125220)), (e_85289 = made(SHAPE(2000), {get(i_85288, NM(832), SITE(125221)), construct(global(NM(422), SITE(125222)), nullptr, uint32_t(0)), construct(global(NM(422), SITE(125223)), nullptr, uint32_t(0))}))}; invoke(t190179, NM(199), SITE(125224), t190180, uint32_t(2)); }); });
}
(void)({ const Value t190181 = get(e_85289, NM(202), SITE(125225)); ({ const Value t190182[] = {get(q2_85287, NM(163), SITE(125226)), get(get(i_85288, NM(832), SITE(125227)), NM(202), SITE(125228))}; invoke(t190181, NM(199), SITE(125229), t190182, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_85288, NM(832), SITE(125230)), NM(420), SITE(125231)), SITE(125232)))) {
(void)({ const Value t190183 = get(e_85289, NM(142), SITE(125233)); ({ const Value t190184[] = {get(q2_85287, NM(163), SITE(125234)), get(get(i_85288, NM(832), SITE(125235)), NM(420), SITE(125236))}; invoke(t190183, NM(199), SITE(125237), t190184, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_85283, NM(197), SITE(125238)))) {
return Value(0.0);
}
Value L3_85284 = get(self, NM(191), SITE(125239)); Value T5_85285 = get(A3_85279, NM(1468), SITE(125240)); Value E2_85286 = get(A3_85279, NM(846), SITE(125241));
(void)({ const double t190185 = 0.0; set(L3_85284, NM(145), Value(t190185), SITE(125242)); t190185; });
(void)({ const Value t190187 = ({ Arr* t190186 = array(1); spread(t190186, E2_85286); Value{t190186}; }); set(self, NM(846), t190187, SITE(125243)); t190187; });
(void)({ const Value t190188 = Value(array()); set(self, NM(287), t190188, SITE(125244)); t190188; });
(void)({ const Value t190190 = ({ const Value t190189[] = {get(get(K_85280, NM(191), SITE(125245)), NM(223), SITE(125246)), Value(0.15), Value(0.7)}; call(G.ease_258, undefined, t190189, uint32_t(3)); }); set(self, NM(223), t190190, SITE(125247)); t190190; });
for (Walk t190191(({ const Value t190193 = M7_85283; invoke(t190193, NM(1329), SITE(125250), nullptr, uint32_t(0)); })); t190191.next();) { const Value t190192 = t190191.now(); needObject(t190192); Value l_85290 = get(t190192, NM(203), SITE(125248)); Value h4_85291 = get(t190192, NM(202), SITE(125249));
{
if (truthy(get(l_85290, NM(1842), SITE(125251)))) {
{
(void)({ const Value t190194 = self; ({ const Value t190195[] = {l_85290, ({ const Value t190196 = M7_85283; ({ const Value t190197[] = {get(l_85290, NM(78), SITE(125252))}; invoke(t190196, NM(196), SITE(125253), t190197, uint32_t(1)); }); }), T5_85285, E2_85286, s2_85281, time_85282}; invoke(t190194, NM(1842), SITE(125254), t190195, uint32_t(6)); }); });
continue;
}
}
Value t_85292 = f66(l_85290, time_85282);
if (!truthy(t_85292)) {
continue;
}
Value r_85293 = Value(function(w14104, "r", 1, {l_85290}, 2)); double len2_85294 = (num(get(t_85292, NM(189), SITE(125255))) - 0.8); Value o_85295 = ({ Value t190199 = get(l_85290, NM(420), SITE(125256)); add(t190199, Value((less(get(l_85290, NM(325), SITE(125259)), Value(4.0), 1) ? (({ Value t190198 = get(t_85292, NM(144), SITE(125257)); (num(t190198) * num(get(l_85290, NM(325), SITE(125258)))); }) * 0.46) : 0.0))); }); double end_85296 = (num(get(l_85290, NM(370), SITE(125260))) - 6.0);
{ double j_85307 = 0.0;
for (; ({ double t190201 = j_85307; less(Value(t190201), get(t_85292, NM(145), SITE(125261)), 0); }); (j_85307 = (j_85307 + 1.0))) {
{
double X_85308 = ({ Value t190204 = get(t_85292, NM(7), SITE(125262)); (num(t190204) - ({ double t190203 = ({ Value t190202 = get(t_85292, NM(144), SITE(125263)); (num(t190202) * (j_85307 + 0.5)); }); (t190203 * num(get(t_85292, NM(189), SITE(125264)))); })); });
if ((((X_85308 < (num(s2_85281) - 160.0)) || less(Value(X_85308), add(s2_85281, Value(2500.0)), 1)) || (std::fabs((X_85308 - num(get(l_85290, NM(78), SITE(125265))))) > end_85296))) {
continue;
}
Value f3_85309 = f14105((X_85308 + ((num(get(t_85292, NM(144), SITE(125266))) * len2_85294) / 2.0)), h4_85291, l_85290, end_85296, T5_85285, o_85295, E2_85286); Value b_85310 = f14105((X_85308 - ((num(get(t_85292, NM(144), SITE(125267))) * len2_85294) / 2.0)), h4_85291, l_85290, end_85296, T5_85285, o_85295, E2_85286);
if ((!truthy(f3_85309) || !truthy(b_85310))) {
continue;
}
(void)({ const Value t190205 = self; ({ const Value t190206[] = {get(l_85290, NM(115), SITE(125268)), Value(j_85307), get(t_85292, NM(145), SITE(125269)), f3_85309, b_85310, r_85293, Value((X_85308 - num(s2_85281))), get(l_85290, NM(136), SITE(125270))}; invoke(t190205, NM(2742), SITE(125271), t190206, uint32_t(8)); }); });
}
} }
}
}
return get(L3_85284, NM(145), SITE(125272));
}
// pt 106638
Value f14112(Value u_85368, Value y_85369, Value v_85370, Value m3_85346, Value U2_85344, Value V4_85345) { 
return listed({({ Value t190316 = ({ Value t190315 = element(m3_85346, 0.0); add(t190315, Value((num(element(U2_85344, 0.0)) * num(u_85368)))); }); add(t190316, Value((num(element(V4_85345, 0.0)) * num(v_85370)))); }), add(({ Value t190317 = element(m3_85346, 1.0); add(t190317, Value((num(element(U2_85344, 1.0)) * num(u_85368)))); }), y_85369), ({ Value t190319 = ({ Value t190318 = element(m3_85346, 2.0); add(t190318, Value((num(element(U2_85344, 2.0)) * num(u_85368)))); }); add(t190319, Value((num(element(V4_85345, 2.0)) * num(v_85370)))); })});
}
// r 109978
Value w14313(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86610 = c.fn->held_()[0]; const Value v_86617 = c.fn->held_()[1];  Value n4_86621 = c[0]; 
return ({ const Value t193242[] = {get(w_86610, NM(136), SITE(126799)), add(Value(964.0), n4_86621), get(v_86617, NM(140), SITE(126800))}; call(G.hash_259, undefined, t193242, uint32_t(3)); });
}
// ARC 111005
Value w14420(const Call& c) { (void)c;     Value f3_87104 = c[0]; Value u_87105 = c[1]; Value t194012 = c[2]; if (t194012.undef()) t194012 = Value(0.0); Value d_87106 = t194012; 
double a2_87107 = (-8.3); Value b_87108 = add(get(f3_87104, NM(1714), SITE(127414)), Value(1.4)); double r_87109 = ((num(b_87108) - a2_87107) / 2.0); double t_87110 = (M_PI * num(u_87105));
return listed({Value(({ double t194013 = (num(add(Value(a2_87107), b_87108)) / 2.0); (t194013 - ((r_87109 - num(d_87106)) * std::cos(t_87110))); })), Value((3.2 + ((3.7 - num(d_87106)) * Jpow(Jmax(0.0, std::sin(t_87110)), 0.92))))});
}
// MOUTH 111009
Value w14422(const Call& c) { (void)c;   Box* _Moon_86924 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87111 = c[0]; Value t194015 = c[1]; if (t194015.undef()) t194015 = Value(24.0); Value n3_87112 = t194015; 
Value l_87113 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_87114 = 0.0;
for (; less(Value(j_87114), n3_87112, 2); (j_87114 = (j_87114 + 1.0))) {
(void)({ const Value t194017 = l_87113; ({ const Value t194018[] = {({ const Value t194019 = _Moon_86924->v; ({ const Value t194020[] = {f3_87111, Value((j_87114 / num(n3_87112)))}; invoke(t194019, NM(3213), SITE(127415), t194020, uint32_t(2)); }); })}; invoke(t194017, NM(2), SITE(127416), t194018, uint32_t(1)); }); });
} }
(void)({ const Value t194021 = l_87113; ({ const Value t194022[] = {listed({add(get(f3_87111, NM(1714), SITE(127417)), Value(1.4)), Value((-0.02))})}; invoke(t194021, NM(2), SITE(127418), t194022, uint32_t(1)); }); });
return l_87113;
}
// function 111241
Value w14481(const Call& c) { (void)c;   const Value L3_87386 = c.fn->held_()[0]; const Value pt_87388 = c.fn->held_()[1]; const Value f3_87424 = c.fn->held_()[2]; const Value c2_87425 = c.fn->held_()[3];  Value A3_87426 = c[0]; Value B13_87427 = c[1]; Value C6_87428 = c[2]; Value D10_87429 = c[3]; 
return ({ const Value t194546 = L3_87386; ({ const Value t194547[] = {({ Arr* t194548 = array(2); t194548->push(f3_87424); spread(t194548, A3_87426); const Value t194548r = call(pt_87388, undefined, t194548->a, uint32_t(t194548->n)); keep(t194548); t194548r; }), ({ Arr* t194549 = array(2); t194549->push(f3_87424); spread(t194549, B13_87427); const Value t194549r = call(pt_87388, undefined, t194549->a, uint32_t(t194549->n)); keep(t194549); t194549r; }), ({ Arr* t194550 = array(2); t194550->push(f3_87424); spread(t194550, C6_87428); const Value t194550r = call(pt_87388, undefined, t194550->a, uint32_t(t194550->n)); keep(t194550); t194550r; }), ({ Arr* t194551 = array(2); t194551->push(f3_87424); spread(t194551, D10_87429); const Value t194551r = call(pt_87388, undefined, t194551->a, uint32_t(t194551->n)); keep(t194551); t194551r; }), c2_87425, Value(18.0)}; invoke(t194546, NM(1660), SITE(127635), t194547, uint32_t(6)); }); });
}
// height 111440
Value w14525(const Call& c) { (void)c;   const Value g_87699 = c.fn->held_()[0];   
return g_87699;
}
// function 111461
Value w14533(const Call& c) { (void)c;   const Value o_87718 = c.fn->held_()[0];  Value f3_87733 = c[0]; 
return Value((num(({ const Value t194957[] = {f3_87733}; call(o_87718, undefined, t194957, uint32_t(1)); })) - 2.2));
}
// function 111507
Value w14563(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0]; const Value e_87826 = c.fn->held_()[1];  Value f3_87829 = c[0]; 
return add(({ const Value t195064[] = {f3_87829}; call(o_87818, undefined, t195064, uint32_t(1)); }), e_87826);
}
// ease6 113460
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value x_88495 = c[0]; 
(void)(x_88495 = ({ const Value t196045[] = {x_88495}; call(G.clamp12_3810, undefined, t196045, uint32_t(1)); }));
return Value(({ double t196047 = ({ Value t196046 = x_88495; (num(t196046) * num(x_88495)); }); (t196047 * (3.0 - (2.0 * num(x_88495)))); }));
}
// dim11 114023
Value w14757(const Call& c) { (void)c;     Value c2_88650 = c[0]; Value f3_88651 = c[1]; 
return listed({Value((num(element(c2_88650, 0.0)) * num(f3_88651))), Value((num(element(c2_88650, 1.0)) * num(f3_88651))), Value((num(element(c2_88650, 2.0)) * num(f3_88651)))});
}
// with 115530
Value w14809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88810 = c[0]; Value b_88811 = c[1]; 
Value d_88812 = ({ const Value t196846[] = {Value((num(({ Value t196848 = ({ Value t196847 = get(self, NM(145), SITE(129367)); add(t196847, get(a2_88810, NM(145), SITE(129368))); }); add(t196848, get(b_88811, NM(145), SITE(129369))); })) * 28.0))}; construct(global(NM(1175), SITE(129370)), t196846, uint32_t(1)); });
(void)({ const Value t196849 = d_88812; ({ const Value t196850[] = {({ const Value t196851 = self; invoke(t196851, NM(673), SITE(129371), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t196849, NM(199), SITE(129372), t196850, uint32_t(2)); }); });
(void)({ const Value t196852 = d_88812; ({ const Value t196853[] = {({ const Value t196854 = a2_88810; invoke(t196854, NM(673), SITE(129373), nullptr, uint32_t(0)); }), Value((num(get(self, NM(145), SITE(129374))) * 28.0))}; invoke(t196852, NM(199), SITE(129375), t196853, uint32_t(2)); }); });
(void)({ const Value t196855 = d_88812; ({ const Value t196856[] = {({ const Value t196857 = b_88811; invoke(t196857, NM(673), SITE(129376), nullptr, uint32_t(0)); }), Value((num(({ Value t196858 = get(self, NM(145), SITE(129377)); add(t196858, get(a2_88810, NM(145), SITE(129378))); })) * 28.0))}; invoke(t196855, NM(199), SITE(129379), t196856, uint32_t(2)); }); });
return d_88812;
}
// G17 116366
Value f14931(Value q2_89537, Value up6_89526, Value LG_89357, Box* i_89509, Value lp_89527, Value at15_89360, double o_89528, Value oy_89338) { 
Value p_89538 = (equal(q2_89537, up6_89526) ? (truthy(get(element(LG_89357, i_89509->v), NM(1710), SITE(130805))) ? element(LG_89357, i_89509->v) : element(LG_89357, add(i_89509->v, Value(1.0)))) : lp_89527);
return f14905(p_89538, Value(o_89528), Value((num(get(p_89538, NM(220), SITE(130806))) - 0.6)), oy_89338);
}
// pt 116379
Value f14933(Value A3_89546, Value B13_89547, double f3_89548) { 
return ({ const Value t198514 = get(A3_89546, NM(253), SITE(130808)); ({ const Value t198515[] = {Value(function(w14934, "", 2, {B13_89547, Value(f3_89548)}, 2))}; invoke(t198514, NM(16), SITE(130809), t198515, uint32_t(1)); }); });
}
// function 116470
Value w14953(const Call& c) { (void)c;   const Value X2_89607 = c.fn->held_()[0]; const Value r_89608 = c.fn->held_()[1];  Value q2_89610 = c[0]; 
return Value((less(X2_89607, Value((num(get(q2_89610, NM(78), SITE(130846))) - num(r_89608))), 1) && less(X2_89607, add(get(q2_89610, NM(76), SITE(130847)), r_89608), 0)));
}
// function 116492
Value w14959(const Call& c) { Globals& G = *now_; (void)c;   const Value p_89623 = c.fn->held_()[0];  Value i_89624 = c[0]; 
double d_89625 = std::fabs(({ Value t198556 = get(p_89623, NM(78), SITE(130857)); (num(t198556) - num(get(i_89624, NM(78), SITE(130858)))); }));
return Value((((d_89625 > 103.0) && less(Value(d_89625), add(get(G.STOP_811, NM(130), SITE(130859)), Value(20.0)), 0)) && ({ double t198559 = (({ Value t198558 = ({ const Value t198557[] = {Value(d_89625)}; call(G.slip_816, undefined, t198557, uint32_t(1)); }); (num(t198558) * num(get(G.YARD_1221, NM(566), SITE(130860)))); }) - 1.75); less(Value(t198559), add(get(p_89623, NM(1714), SITE(130861)), Value(1.0)), 0); })));
}
// X_ 116868
double f15035(double i_90006, Value slot_90007) { 
return ((i_90006 + 0.3) * num(slot_90007));
}
// hang 116947
Value w15048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90112 = c[0]; Value S03_90113 = c[1]; Value S110_90114 = c[2]; Value tun_90115 = c[3]; Value all6_90116 = c[4]; 
Value w_90117 = get(self, NM(4), SITE(131596)); Value st4_90118 = get(self, NM(151), SITE(131597)); Value sd_90119 = get(w_90117, NM(136), SITE(131598));
for (Walk t199424(listed({Value((-1.0)), Value(1.0)})); t199424.next();) { Value side7_90120 = t199424.now();
(void)({ const Value t199425 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t199426[] = {Value(function(w15049, "", 2, {S03_90113, S110_90114, side7_90120, sd_90119, tun_90115, out10_90112, st4_90118, all6_90116, self}, 2))}; invoke(t199425, NM(21), SITE(131599), t199426, uint32_t(1)); }); });
}
return undefined;
}
// function 116949
Value w15049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_90113 = c.fn->held_()[0]; const Value S110_90114 = c.fn->held_()[1]; const Value side7_90120 = c.fn->held_()[2]; const Value sd_90119 = c.fn->held_()[3]; const Value tun_90115 = c.fn->held_()[4]; const Value out10_90112 = c.fn->held_()[5]; const Value st4_90118 = c.fn->held_()[6]; const Value all6_90116 = c.fn->held_()[7];  Value z0_90121 = c[0]; Value e_90122 = c[1]; 
double G17_90123 = (9.0 + (num(e_90122) * 1.5));
{ double i_90124 = std::ceil((num(S03_90113) / G17_90123));
for (; less(Value((i_90124 * G17_90123)), S110_90114, 0); (i_90124 = (i_90124 + 1.0))) {
{
Value j_90125 = ({ Value t199428 = add(Value((i_90124 * 9.0)), e_90122); add(t199428, Value((less(side7_90120, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_90126 = ({ double t199431 = (num(S110_90114) - 0.01); Jmin(t199431, (({ double t199430 = i_90124; (t199430 + (0.8 * num(({ const Value t199429[] = {sd_90119, Value(86.0), j_90125}; call(G.hash_259, undefined, t199429, uint32_t(3)); })))); }) * G17_90123)); });
if (truthy(({ const Value t199435 = ({ const Value t199432 = tun_90115; ({ const Value t199433[] = {Value(function(w15050, "", 1, {Value(X_90126)}, 2))}; invoke(t199432, NM(56), SITE(131600), t199433, uint32_t(1)); }); }); truthy(t199435) ? t199435 : Value(less(({ const Value t199434 = get(out10_90112, NM(1706), SITE(131601)); truthy(t199434) ? t199434 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_90127 = (num(z0_90121) * (1.0 + (0.12 * num(({ const Value t199436[] = {sd_90119, Value(87.0), j_90125}; call(G.hash_259, undefined, t199436, uint32_t(3)); }))))); Value p_90128 = ({ const Value t199437 = self; ({ const Value t199438[] = {Value(X_90126), out10_90112}; invoke(t199437, NM(193), SITE(131602), t199438, uint32_t(2)); }); }); double lat2_90129 = (less(side7_90120, Value(0.0), 0) ? (30.0 - z_90127) : (num(add(get(p_90128, NM(1699), SITE(131603)), Value(z_90127))) - 47.5)); Value h4_90130 = ({ const Value t199439 = self; ({ const Value t199440[] = {p_90128, side7_90120, Value(std::fabs(lat2_90129)), Value(X_90126)}; invoke(t199439, NM(1709), SITE(131604), t199440, uint32_t(4)); }); });
if (((equal(h4_90130, null) || (f3803(self, Value(X_90126), Value(z_90127), h4_90130, side7_90120) < 0.5)) || (less(side7_90120, Value(0.0), 0) && !equal(({ const Value t199441 = self; ({ const Value t199442[] = {Value(X_90126), Value(z_90127), h4_90130}; invoke(t199441, NM(1506), SITE(131605), t199442, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_90131 = ({ const Value t199443[] = {Value(z_90127)}; call(G.rowOf2_3471, undefined, t199443, uint32_t(1)); }); double x__90132 = (X_90126 + (less(side7_90120, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_90133 = less(({ Value t199448 = ({ Value t199446 = ({ const Value t199444[] = {sd_90119, add(Value(3585.0), n3_90131), Value((x__90132 / 130.0))}; call(G.noise_260, undefined, t199444, uint32_t(3)); }); add(t199446, Value((0.3 * num(({ const Value t199445[] = {sd_90119, add(Value(3586.0), n3_90131), Value((x__90132 / 40.0))}; call(G.noise_260, undefined, t199445, uint32_t(3)); }))))); }); add(t199448, Value((0.4 * (num(({ const Value t199447[] = {sd_90119, Value(88.0), j_90125}; call(G.hash_259, undefined, t199447, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_90134 = ({ const Value t199449[] = {sd_90119, Value(89.0), j_90125}; call(G.hash_259, undefined, t199449, uint32_t(3)); }); Value q2_90135 = ({ const Value t199450 = st4_90118; ({ const Value t199451[] = {(leafy_90133 ? (less(k_90134, Value(0.7), 0) ? TX(8731) : TX(2343)) : TX(2413)), Value(std::floor((num(k_90134) * 4.0))), Value(double(i32(i_90124) & i32(1.0))), ({ Value t199453 = (less(get(self, NM(357), SITE(131606)), Value(0.25), 1) ? TX(2183) : TX(2)); add(t199453, ({ const Value t199452 = get(st4_90118, NM(1380), SITE(131607)); truthy(t199452) ? t199452 : TX(2); })); })}; invoke(t199450, NM(290), SITE(131608), t199451, uint32_t(4)); }); }); double T5_90136 = ({ double t199454 = (leafy_90133 ? (11.0 + (6.0 * num(k_90134))) : (17.0 + (9.0 * num(k_90134)))); (t199454 * (1.0 + (0.05 * num(e_90122)))); }); double half5_90137 = ((T5_90136 * 0.5) / num(get(q2_90135, NM(197), SITE(131609)))); Value lb_90138 = ({ const Value t199455[] = {p_90128, Value(lat2_90129)}; call(G.bow2_3457, undefined, t199455, uint32_t(2)); }); Value x_90139 = ({ Value t199456 = get(p_90128, NM(7), SITE(131610)); add(t199456, Value((num(get(p_90128, NM(159), SITE(131611))) * num(lb_90138)))); }); Value zq_90140 = ({ Value t199457 = get(p_90128, NM(138), SITE(131612)); add(t199457, Value((num(get(p_90128, NM(145), SITE(131613))) * num(lb_90138)))); }); double y02_90141 = (({ double t199458 = (num(h4_90130) - num(get(out10_90112, NM(8), SITE(131614)))); (t199458 - ((T5_90136 * 0.06) / num(get(q2_90135, NM(197), SITE(131615))))); }) - 0.3); double y12_90142 = (y02_90141 + (T5_90136 / num(get(q2_90135, NM(197), SITE(131616))))); Value a2_90143 = listed({Value((num(x_90139) - (num(get(p_90128, NM(159), SITE(131617))) * half5_90137))), Value(y02_90141), Value((num(zq_90140) - (num(get(p_90128, NM(145), SITE(131618))) * half5_90137)))}); Value b_90144 = listed({add(x_90139, Value((num(get(p_90128, NM(159), SITE(131619))) * half5_90137))), Value(y02_90141), add(zq_90140, Value((num(get(p_90128, NM(145), SITE(131620))) * half5_90137)))}); Value u0_90145 = add(get(q2_90135, NM(568), SITE(131621)), Value(0.001)); Value u1_90146 = add(get(q2_90135, NM(568), SITE(131622)), Value(0.124)); Value v0_90147 = add(get(q2_90135, NM(187), SITE(131623)), Value(0.124)); Value v1_90148 = add(get(q2_90135, NM(187), SITE(131624)), Value(0.001));
(void)({ const Value t199460 = add(({ const Value t199459 = get(out10_90112, NM(1706), SITE(131625)); truthy(t199459) ? t199459 : Value(0.0); }), Value(1.0)); set(out10_90112, NM(1706), t199460, SITE(131626)); t199460; });
(void)({ const Value t199461 = all6_90116; ({ const Value t199462[] = {listed({Value(X_90126), ({ Arr* t199463 = array(24); spread(t199463, a2_90143); t199463->push(u0_90145); t199463->push(v0_90147); spread(t199463, b_90144); t199463->push(u1_90146); t199463->push(v0_90147); t199463->push(element(b_90144, 0.0)); t199463->push(Value(y12_90142)); t199463->push(element(b_90144, 2.0)); t199463->push(u1_90146); t199463->push(v1_90148); spread(t199463, a2_90143); t199463->push(u0_90145); t199463->push(v0_90147); t199463->push(element(b_90144, 0.0)); t199463->push(Value(y12_90142)); t199463->push(element(b_90144, 2.0)); t199463->push(u1_90146); t199463->push(v1_90148); t199463->push(element(a2_90143, 0.0)); t199463->push(Value(y12_90142)); t199463->push(element(a2_90143, 2.0)); t199463->push(u0_90145); t199463->push(v1_90148); Value{t199463}; })})}; invoke(t199461, NM(2), SITE(131627), t199462, uint32_t(1)); }); });
}
} }
return undefined;
}
// map 118092
Value f15170(Value e_90981, Value yaw_90960) { Globals& G = *now_; 
return listed({({ const Value t201552[] = {Value((num(yaw_90960) - num(get(e_90981, NM(125), SITE(133968)))))}; call(G.wrap_3968, undefined, t201552, uint32_t(1)); }), Value(0.0), Value(({ Value t201553 = get(e_90981, NM(311), SITE(133969)); (num(t201553) / num(get(e_90981, NM(813), SITE(133970)))); })), Value(({ Value t201554 = get(e_90981, NM(311), SITE(133971)); (num(t201554) / num(get(e_90981, NM(220), SITE(133972)))); }))});
}
// function 118164
Value w15182(const Call& c) { Globals& G = *now_; (void)c;   const Value b_91019 = c.fn->held_()[0]; const Value t_91020 = c.fn->held_()[1];  Value q2_91021 = c[0]; Value i_91022 = c[1]; 
return ({ const Value t201589[] = {q2_91021, element(b_91019, i_91022), t_91020}; call(G.mix10_3983, undefined, t201589, uint32_t(3)); });
}
// slats 119753
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91300 = c[0]; Value y02_91301 = c[1]; Value y12_91302 = c[2]; Value n3_91303 = c[3]; Value w_91304 = c[4]; Value t202069 = c[5]; if (t202069.undef()) t202069 = w_91304; Value w1_91305 = t202069; Value t202070 = c[6]; if (t202070.undef()) t202070 = TX(2616); Value col_91306 = t202070; Value t202071 = c[7]; if (t202071.undef()) t202071 = Value(0.7); Value a2_91307 = t202071; Value t202072 = c[8]; if (t202072.undef()) t202072 = Value(0.8); Value t_91308 = t202072; 
{ double i_91309 = 0.0;
for (; less(Value(i_91309), n3_91303, 0); (i_91309 = (i_91309 + 1.0))) {
{
Value y_91310 = ({ const Value t202074[] = {y02_91301, y12_91302, Value(((i_91309 + 0.5) / num(n3_91303)))}; call(G.I_4001, undefined, t202074, uint32_t(3)); }); Value x_91311 = ({ const Value t202075[] = {w_91304, w1_91305, Value(((i_91309 + 0.5) / num(n3_91303)))}; call(G.I_4001, undefined, t202075, uint32_t(3)); });
(void)({ const Value t202076 = P15_91300; ({ const Value t202077[] = {glue({TX(260), ({ const Value t202078[] = {Value((-num(x_91311)))}; call(G.N4_4000, undefined, t202078, uint32_t(1)); }), TX(1), ({ const Value t202079[] = {y_91310}; call(G.N4_4000, undefined, t202079, uint32_t(1)); }), TX(241), ({ const Value t202080[] = {x_91311}; call(G.N4_4000, undefined, t202080, uint32_t(1)); }), TX(1), ({ const Value t202081[] = {y_91310}; call(G.N4_4000, undefined, t202081, uint32_t(1)); })}), t_91308, col_91306, a2_91307}; invoke(t202076, NM(203), SITE(134244), t202077, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 120744
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91490 = c[0]; 
(void)({ const Value t203038 = P15_91490; ({ const Value t203039[] = {({ const Value t203040[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx2_4003, undefined, t203040, uint32_t(4)); }), TX(2645), Value(0.8)}; invoke(t203038, NM(201), SITE(134525), t203039, uint32_t(3)); }); });
return undefined;
}
// back 121834
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91667 = c[0]; 
(void)({ const Value t204265 = P15_91667; ({ const Value t204266[] = {({ const Value t204267[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx2_4003, undefined, t204267, uint32_t(5)); }), Value(3.0), TX(2594), Value(0.9)}; invoke(t204265, NM(203), SITE(134857), t204266, uint32_t(4)); }); });
(void)f4930(P15_91667, 119.0, 128.0, 386.0, made(SHAPE(2122), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t204268(listed({Value(368.0)})); t204268.next();) { Value y_91668 = t204268.now();
(void)({ const Value t204269 = P15_91667; ({ const Value t204270[] = {({ const Value t204271[] = {Value(30.0), y_91668, Value(90.0), add(y_91668, Value(8.0)), Value(1.5)}; call(G.bx2_4003, undefined, t204271, uint32_t(5)); }), TX(2616), Value(0.7)}; invoke(t204269, NM(126), SITE(134858), t204270, uint32_t(3)); }); });
}
(void)f4931(P15_91667, 118.0, undefined);
(void)({ const Value t204272[] = {P15_91667, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_4081, undefined, t204272, uint32_t(4)); });
(void)({ const Value t204273[] = {P15_91667, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_4080, undefined, t204273, uint32_t(4)); });
(void)({ const Value t204274[] = {P15_91667, Value(120.0), Value(392.6)}; call(G.tops_4082, undefined, t204274, uint32_t(3)); });
return undefined;
}
// back 122366
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91752 = c[0]; 
Value d_91753 = ({ const Value t204735[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx2_4003, undefined, t204735, uint32_t(5)); });
(void)({ const Value t204736 = P15_91752; ({ const Value t204737[] = {d_91753, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t204736, NM(201), SITE(135006), t204737, uint32_t(2)); }); });
{ double y_91754 = 90.0;
for (; (y_91754 < 218.0); (void)(y_91754 = (y_91754 + 11.0))) {
{
(void)({ const Value t204739 = P15_91752; ({ const Value t204740[] = {glue({TX(9182), Value(y_91754), TX(9183), Value(y_91754)}), Value(1.0), TX(242), Value(0.3)}; invoke(t204739, NM(203), SITE(135007), t204740, uint32_t(4)); }); });
(void)({ const Value t204741 = P15_91752; ({ const Value t204742[] = {glue({TX(9182), Value((y_91754 - 1.4)), TX(9183), Value((y_91754 - 1.4))}), Value(0.7), TX(263), Value(0.4)}; invoke(t204741, NM(203), SITE(135008), t204742, uint32_t(4)); }); });
}
} }
(void)({ const Value t204743 = P15_91752; ({ const Value t204744[] = {d_91753, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t204743, NM(265), SITE(135009), t204744, uint32_t(4)); }); });
(void)({ const Value t204745 = P15_91752; ({ const Value t204746[] = {d_91753, Value(1.4), TX(2594), Value(0.8)}; invoke(t204745, NM(203), SITE(135010), t204746, uint32_t(4)); }); });
(void)({ const Value t204747 = P15_91752; ({ const Value t204748[] = {({ const Value t204749[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx2_4003, undefined, t204749, uint32_t(5)); }), TX(2594)}; invoke(t204747, NM(201), SITE(135011), t204748, uint32_t(2)); }); });
(void)f4944(P15_91752, 74.0, made(SHAPE(2130), {Value(94.0), Value(66.0), TX(407), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t204750[] = {P15_91752, Value(34.0), Value(45.0), TX(2616), Value(92.0), Value(88.0)}; call(G.bump2_7179, undefined, t204750, uint32_t(6)); });
(void)({ const Value t204751[] = {P15_91752, Value(88.0), Value(278.0)}; call(G.tops_4082, undefined, t204751, uint32_t(3)); });
(void)({ const Value t204752 = P15_91752; ({ const Value t204753[] = {TX(1522), ({ const Value t204754[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx2_4003, undefined, t204754, uint32_t(5)); })}; invoke(t204752, NM(286), SITE(135012), t204753, uint32_t(2)); }); });
return undefined;
}
// nose 122504
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91783 = c[0]; 
(void)f4943(P15_91783, made(SHAPE(2134), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1523), listed({Value(92.0), Value(118.0), TX(1523)}), Value(function(w15460, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_91784 = ({ const Value t204889[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_4002, undefined, t204889, uint32_t(8)); });
(void)({ const Value t204890 = P15_91783; ({ const Value t204891[] = {b_91784, TX(1523)}; invoke(t204890, NM(201), SITE(135059), t204891, uint32_t(2)); }); });
(void)({ const Value t204892 = P15_91783; ({ const Value t204893[] = {b_91784, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.25), TX(263), Value(0.35)}), listed({Value(0.42), TX(242), Value(0.3)}), listed({Value(0.7), TX(263), Value(0.45)}), listed({Value(0.85), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t204892, NM(265), SITE(135060), t204893, uint32_t(4)); }); });
(void)({ const Value t204894 = P15_91783; ({ const Value t204895[] = {b_91784, Value(0.9), TX(242), Value(0.6)}; invoke(t204894, NM(203), SITE(135061), t204895, uint32_t(4)); }); });
for (Walk t204896(listed({Value(44.0), Value(70.0)})); t204896.next();) { Value y_91787 = t204896.now();
(void)({ const Value t204897 = P15_91783; ({ const Value t204898[] = {glue({TX(9195), y_91787, TX(9196), y_91787}), Value(0.9), TX(242), Value(0.4)}; invoke(t204897, NM(203), SITE(135062), t204898, uint32_t(4)); }); });
}
{ double x_91788 = 12.0;
for (; (x_91788 < 130.0); (void)(x_91788 = (x_91788 + 20.0))) {
(void)({ const Value t204900 = P15_91783; ({ const Value t204901[] = {({ const Value t204902[] = {Value(x_91788), Value(80.0), Value(3.6)}; call(G.ov2_4004, undefined, t204902, uint32_t(3)); }), TX(1525)}; invoke(t204900, NM(126), SITE(135063), t204901, uint32_t(2)); }); });
} }
(void)({ const Value t204903 = P15_91783; ({ const Value t204904[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t204903, NM(614), SITE(135064), t204904, uint32_t(4)); }); });
(void)({ const Value t204905 = P15_91783; ({ const Value t204906[] = {({ const Value t204907[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx2_4003, undefined, t204907, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204905, NM(201), SITE(135065), t204906, uint32_t(2)); }); });
{ double x_91789 = 9.0;
for (; (x_91789 < 120.0); (void)(x_91789 = (x_91789 + 18.0))) {
(void)({ const Value t204909 = P15_91783; ({ const Value t204910[] = {({ const Value t204911[] = {Value(x_91789), Value(312.0), Value(3.0)}; call(G.ov2_4004, undefined, t204911, uint32_t(3)); }), TX(1525)}; invoke(t204909, NM(126), SITE(135066), t204910, uint32_t(2)); }); });
} }
(void)({ const Value t204912 = P15_91783; ({ const Value t204913[] = {({ const Value t204914[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4003, undefined, t204914, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t204912, NM(201), SITE(135067), t204913, uint32_t(2)); }); });
(void)({ const Value t204915 = P15_91783; ({ const Value t204916[] = {({ const Value t204917[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4003, undefined, t204917, uint32_t(5)); }), Value(2.0), TX(1523), Value(0.9)}; invoke(t204915, NM(203), SITE(135068), t204916, uint32_t(4)); }); });
(void)({ const Value t204918 = P15_91783; ({ const Value t204919[] = {({ const Value t204920[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov2_4004, undefined, t204920, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t204918, NM(201), SITE(135069), t204919, uint32_t(2)); }); });
for (Walk t204921(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t204921.next();) { const Value t204922 = listOf(t204921.now()); Value x_91790 = element(t204922, 0.0); Value y_91791 = element(t204922, 1.0);
(void)({ const Value t204923 = P15_91783; ({ const Value t204924[] = {glue({TX(260), Value((num(x_91790) - 14.0)), TX(1), y_91791, TX(2610), Value((num(x_91790) - 7.0)), TX(1), add(y_91791, Value(10.0)), TX(231), x_91790, TX(1), add(y_91791, Value(2.0)), TX(231), add(x_91790, Value(14.0)), TX(1), add(y_91791, Value(6.0))}), Value(2.4), TX(263), Value(0.8)}; invoke(t204923, NM(203), SITE(135070), t204924, uint32_t(4)); }); });
}
for (Walk t204925(listed({Value(92.0), Value(114.0)})); t204925.next();) { Value x_91792 = t204925.now();
{
(void)({ const Value t204926 = P15_91783; ({ const Value t204927[] = {({ const Value t204928[] = {x_91792, Value(348.0), Value(9.4)}; call(G.ov2_4004, undefined, t204928, uint32_t(3)); }), TX(1523)}; invoke(t204926, NM(126), SITE(135071), t204927, uint32_t(2)); }); });
(void)({ const Value t204929 = P15_91783; ({ const Value t204930[] = {({ const Value t204931[] = {x_91792, Value(348.0), Value(7.0)}; call(G.ov2_4004, undefined, t204931, uint32_t(3)); }), TX(1525)}; invoke(t204929, NM(126), SITE(135072), t204930, uint32_t(2)); }); });
}
}
(void)({ const Value t204932 = P15_91783; ({ const Value t204933[] = {TX(9197), Value(5.0), TX(1523), Value(1.0)}; invoke(t204932, NM(569), SITE(135073), t204933, uint32_t(4)); }); });
return undefined;
}
// back 122727
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91832 = c[0]; 
(void)({ const Value t205085 = P15_91832; ({ const Value t205086[] = {({ const Value t205087[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_4002, undefined, t205087, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t205085, NM(265), SITE(135118), t205086, uint32_t(4)); }); });
{ double x_91833 = 14.0;
for (; (x_91833 < 116.0); (void)(x_91833 = (x_91833 + 25.0))) {
(void)({ const Value t205089 = P15_91832; ({ const Value t205090[] = {glue({TX(260), Value(x_91833), TX(9201), ({ const Value t205091[] = {Value((x_91833 * 1.07))}; call(G.N4_4000, undefined, t205091, uint32_t(1)); }), TX(9202)}), Value(3.0), TX(1517), Value(0.8)}; invoke(t205089, NM(569), SITE(135119), t205090, uint32_t(4)); }); });
(void)({ const Value t205092 = P15_91832; ({ const Value t205093[] = {glue({TX(260), Value((x_91833 + 1.8)), TX(9201), ({ const Value t205094[] = {Value(((x_91833 * 1.07) + 1.8))}; call(G.N4_4000, undefined, t205094, uint32_t(1)); }), TX(9202)}), Value(0.7), TX(263), Value(0.35)}; invoke(t205092, NM(569), SITE(135120), t205093, uint32_t(4)); }); });
} }
(void)({ const Value t205095 = P15_91832; ({ const Value t205096[] = {({ const Value t205097[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4003, undefined, t205097, uint32_t(5)); }), TX(1456)}; invoke(t205095, NM(201), SITE(135121), t205096, uint32_t(2)); }); });
(void)({ const Value t205098 = P15_91832; ({ const Value t205099[] = {({ const Value t205100[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4003, undefined, t205100, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t205098, NM(203), SITE(135122), t205099, uint32_t(4)); }); });
(void)({ const Value t205101 = P15_91832; ({ const Value t205102[] = {({ const Value t205103[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx2_4003, undefined, t205103, uint32_t(5)); }), Value(1.0), TX(2589), Value(0.8)}; invoke(t205101, NM(203), SITE(135123), t205102, uint32_t(4)); }); });
(void)f4947(P15_91832, Value(126.0), MISSING);
(void)({ const Value t205104[] = {P15_91832, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_4092, undefined, t205104, uint32_t(4)); });
return undefined;
}
// face 123100
Value w15510(const Call& c) { (void)c;     Value P15_91899 = c[0]; 
(void)({ const Value t205567 = P15_91899; ({ const Value t205568[] = {TX(9230), TX(2645), Value(0.9)}; invoke(t205567, NM(201), SITE(135269), t205568, uint32_t(3)); }); });
return undefined;
}
// leg 123192
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91916 = c[0]; Value h4_91917 = c[1]; Value k_91918 = c[2]; Value f3_91919 = c[3]; Value col_91920 = c[4]; Value t205643 = c[5]; if (t205643.undef()) t205643 = Value(15.0); Value w_91921 = t205643; Value t205644 = c[6]; if (t205644.undef()) t205644 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_91922 = t205644; 
(void)({ const Value t205645 = P15_91916; ({ const Value t205646[] = {glue({TX(260), element(f3_91919, 0.0), TX(1), add(element(f3_91919, 1.0), Value(5.0)), TX(241), element(k_91918, 0.0), TX(1), element(k_91918, 1.0)}), Value((num(w_91921) * 0.82)), col_91920, Value(1.0)}; invoke(t205645, NM(569), SITE(135296), t205646, uint32_t(4)); }); });
(void)({ const Value t205647 = P15_91916; ({ const Value t205648[] = {glue({TX(260), element(h4_91917, 0.0), TX(1), element(h4_91917, 1.0), TX(241), element(k_91918, 0.0), TX(1), element(k_91918, 1.0)}), w_91921, col_91920, Value(1.0)}; invoke(t205647, NM(569), SITE(135297), t205648, uint32_t(4)); }); });
(void)({ const Value t205649 = P15_91916; ({ const Value t205650[] = {glue({TX(260), ({ Value t205651 = element(f3_91919, 0.0); add(t205651, Value((num(w_91921) * 0.2))); }), TX(1), add(element(f3_91919, 1.0), Value(6.0)), TX(241), ({ Value t205652 = element(k_91918, 0.0); add(t205652, Value((num(w_91921) * 0.22))); }), TX(1), element(k_91918, 1.0), TX(241), ({ Value t205653 = element(h4_91917, 0.0); add(t205653, Value((num(w_91921) * 0.2))); }), TX(1), add(element(h4_91917, 1.0), Value(2.0))}), Value((num(w_91921) * 0.3)), TX(242), Value(0.22)}; invoke(t205649, NM(569), SITE(135298), t205650, uint32_t(4)); }); });
(void)({ const Value t205654 = P15_91916; ({ const Value t205655[] = {({ const Value t205656[] = {Value((num(element(f3_91919, 0.0)) - 5.0)), Value((num(element(f3_91919, 1.0)) - 4.0)), add(element(f3_91919, 0.0), Value(6.0)), add(element(f3_91919, 1.0), Value(7.0)), Value(3.4)}; call(G.bx2_4003, undefined, t205656, uint32_t(5)); }), shoe_91922}; invoke(t205654, NM(126), SITE(135299), t205655, uint32_t(2)); }); });
return undefined;
}
// nose 124510
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92186 = c[0]; 
for (Walk t207258(listed({Value(0.0), Value(46.0), Value(92.0)})); t207258.next();) { Value x_92187 = t207258.now();
(void)({ const Value t207259 = P15_92186; ({ const Value t207260[] = {({ const Value t207261[] = {listed({Value((num(x_92187) - (truthy(x_92187) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92187, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92187) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207262 = (num(x_92187) * 1.24); (t207262 - (truthy(x_92187) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4002, undefined, t207261, uint32_t(4)); }), TX(1517)}; invoke(t207259, NM(126), SITE(135831), t207260, uint32_t(2)); }); });
}
(void)({ const Value t207263 = P15_92186; ({ const Value t207264[] = {({ const Value t207265[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4003, undefined, t207265, uint32_t(5)); }), TX(1456)}; invoke(t207263, NM(201), SITE(135832), t207264, uint32_t(2)); }); });
(void)({ const Value t207266 = P15_92186; ({ const Value t207267[] = {({ const Value t207268[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx2_4003, undefined, t207268, uint32_t(4)); }), TX(2594)}; invoke(t207266, NM(126), SITE(135833), t207267, uint32_t(2)); }); });
return undefined;
}
// function 124575
Value w15629(const Call& c) { (void)c;     Value v_92202 = c[0]; 
return Value((std::fabs(num(get(v_92202, NM(7), SITE(135849)))) > 0.01));
}
// draw 126436
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92670 = c[0]; 
(void)({ const Value t211141 = P15_92670; ({ const Value t211142[] = {({ const Value t211143[] = {TX(10128)}; call(G.s_4134, undefined, t211143, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t211141, NM(201), SITE(137187), t211142, uint32_t(2)); }); });
(void)({ const Value t211144 = P15_92670; ({ const Value t211145[] = {({ const Value t211146[] = {TX(10128)}; call(G.s_4134, undefined, t211146, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t211144, NM(265), SITE(137188), t211145, uint32_t(4)); }); });
(void)({ const Value t211147 = P15_92670; ({ const Value t211148[] = {({ const Value t211149[] = {TX(10129)}; call(G.s_4134, undefined, t211149, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t211147, NM(203), SITE(137189), t211148, uint32_t(4)); }); });
(void)({ const Value t211150 = P15_92670; ({ const Value t211151[] = {TX(10130), Value(0.4), TX(242), Value(0.7)}; invoke(t211150, NM(569), SITE(137190), t211151, uint32_t(4)); }); });
(void)({ const Value t211152 = P15_92670; ({ const Value t211153[] = {TX(10131), Value(0.4), TX(242), Value(0.7)}; invoke(t211152, NM(203), SITE(137191), t211153, uint32_t(4)); }); });
(void)({ const Value t211154 = P15_92670; ({ const Value t211155[] = {({ const Value t211156[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4137, undefined, t211156, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211154, NM(201), SITE(137192), t211155, uint32_t(2)); }); });
(void)({ const Value t211157 = P15_92670; ({ const Value t211158[] = {({ const Value t211159[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4137, undefined, t211159, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t211157, NM(203), SITE(137193), t211158, uint32_t(4)); }); });
(void)({ const Value t211160 = P15_92670; ({ const Value t211161[] = {({ const Value t211162[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4137, undefined, t211162, uint32_t(3)); }), TX(242)}; invoke(t211160, NM(201), SITE(137194), t211161, uint32_t(2)); }); });
(void)({ const Value t211163 = P15_92670; ({ const Value t211164[] = {({ const Value t211165[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4137, undefined, t211165, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t211163, NM(265), SITE(137195), t211164, uint32_t(4)); }); });
{ double q2_92672 = 0.0;
for (; (q2_92672 < 6.0); (q2_92672 = (q2_92672 + 1.0))) {
{
double a2_92673 = ((((q2_92672 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t211167 = P15_92670; ({ const Value t211168[] = {({ const Value t211169[] = {Value((std::cos(a2_92673) * 4.5)), Value((std::sin(a2_92673) * 4.5)), Value(0.36)}; call(G.ring4_4137, undefined, t211169, uint32_t(3)); }), TX(2632), Value(0.8)}; invoke(t211167, NM(201), SITE(137196), t211168, uint32_t(3)); }); });
}
} }
Value R4_92671 = ({ const Value t211170[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4137, undefined, t211170, uint32_t(3)); });
(void)({ const Value t211171 = P15_92670; ({ const Value t211172[] = {R4_92671, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t211171, NM(203), SITE(137197), t211172, uint32_t(4)); }); });
(void)({ const Value t211173 = P15_92670; ({ const Value t211174[] = {({ const Value t211175[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4137, undefined, t211175, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t211173, NM(203), SITE(137198), t211174, uint32_t(4)); }); });
(void)({ const Value t211176 = P15_92670; ({ const Value t211177[] = {({ const Value t211178[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4137, undefined, t211178, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t211176, NM(203), SITE(137199), t211177, uint32_t(4)); }); });
return undefined;
}
// draw 126690
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92737 = c[0]; 
Value R4_92738 = ({ const Value t211649[] = {TX(10222)}; call(G.m_4135, undefined, t211649, uint32_t(1)); });
(void)({ const Value t211650 = P15_92737; ({ const Value t211651[] = {R4_92738, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t211650, NM(203), SITE(137359), t211651, uint32_t(4)); }); });
(void)({ const Value t211652 = P15_92737; ({ const Value t211653[] = {R4_92738, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t211652, NM(203), SITE(137360), t211653, uint32_t(4)); }); });
(void)({ const Value t211654 = P15_92737; ({ const Value t211655[] = {({ const Value t211656[] = {TX(10223)}; call(G.s_4134, undefined, t211656, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211654, NM(203), SITE(137361), t211655, uint32_t(4)); }); });
(void)({ const Value t211657 = P15_92737; ({ const Value t211658[] = {({ const Value t211659[] = {TX(10224)}; call(G.s_4134, undefined, t211659, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211657, NM(203), SITE(137362), t211658, uint32_t(4)); }); });
(void)({ const Value t211660 = P15_92737; ({ const Value t211661[] = {({ const Value t211662[] = {TX(10225)}; call(G.s_4134, undefined, t211662, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t211660, NM(203), SITE(137363), t211661, uint32_t(4)); }); });
(void)({ const Value t211663 = P15_92737; ({ const Value t211664[] = {({ const Value t211665[] = {TX(10226)}; call(G.s_4134, undefined, t211665, uint32_t(1)); }), TX(242)}; invoke(t211663, NM(201), SITE(137364), t211664, uint32_t(2)); }); });
(void)({ const Value t211666 = P15_92737; ({ const Value t211667[] = {({ const Value t211668[] = {TX(10227)}; call(G.s_4134, undefined, t211668, uint32_t(1)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t211666, NM(569), SITE(137365), t211667, uint32_t(4)); }); });
(void)({ const Value t211669 = P15_92737; ({ const Value t211670[] = {({ const Value t211671[] = {TX(10228)}; call(G.s_4134, undefined, t211671, uint32_t(1)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t211669, NM(569), SITE(137366), t211670, uint32_t(4)); }); });
Value F6_92739 = ({ const Value t211672[] = {TX(10229)}; call(G.s_4134, undefined, t211672, uint32_t(1)); });
(void)({ const Value t211673 = P15_92737; ({ const Value t211674[] = {F6_92739, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211673, NM(201), SITE(137367), t211674, uint32_t(2)); }); });
(void)({ const Value t211675 = P15_92737; ({ const Value t211676[] = {F6_92739, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(242), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t211675, NM(265), SITE(137368), t211676, uint32_t(4)); }); });
(void)({ const Value t211677 = P15_92737; ({ const Value t211678[] = {F6_92739, Value(0.3), TX(242), Value(0.8)}; invoke(t211677, NM(203), SITE(137369), t211678, uint32_t(4)); }); });
(void)({ const Value t211679 = P15_92737; ({ const Value t211680[] = {({ const Value t211681[] = {TX(10230)}; call(G.s_4134, undefined, t211681, uint32_t(1)); }), TX(242)}; invoke(t211679, NM(126), SITE(137370), t211680, uint32_t(2)); }); });
(void)({ const Value t211682 = P15_92737; ({ const Value t211683[] = {({ const Value t211684[] = {TX(10231)}; call(G.s_4134, undefined, t211684, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t211682, NM(569), SITE(137371), t211683, uint32_t(4)); }); });
(void)({ const Value t211685 = P15_92737; ({ const Value t211686[] = {({ const Value t211687[] = {TX(10232)}; call(G.s_4134, undefined, t211687, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211685, NM(126), SITE(137372), t211686, uint32_t(2)); }); });
(void)({ const Value t211688 = P15_92737; ({ const Value t211689[] = {({ const Value t211690[] = {TX(10232)}; call(G.s_4134, undefined, t211690, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t211688, NM(569), SITE(137373), t211689, uint32_t(4)); }); });
Value A3_92740 = ({ const Value t211691[] = {TX(10233)}; call(G.m_4135, undefined, t211691, uint32_t(1)); });
(void)({ const Value t211692 = P15_92737; ({ const Value t211693[] = {A3_92740, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t211692, NM(201), SITE(137374), t211693, uint32_t(2)); }); });
(void)({ const Value t211694 = P15_92737; ({ const Value t211695[] = {A3_92740, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t211694, NM(265), SITE(137375), t211695, uint32_t(4)); }); });
(void)({ const Value t211696 = P15_92737; ({ const Value t211697[] = {A3_92740, Value(0.35), TX(242), Value(0.8)}; invoke(t211696, NM(203), SITE(137376), t211697, uint32_t(4)); }); });
(void)({ const Value t211698 = P15_92737; ({ const Value t211699[] = {({ const Value t211700[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4137, undefined, t211700, uint32_t(3)); }), TX(242)}; invoke(t211698, NM(201), SITE(137377), t211699, uint32_t(2)); }); });
(void)({ const Value t211701 = P15_92737; ({ const Value t211702[] = {({ const Value t211703[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4137, undefined, t211703, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t211701, NM(201), SITE(137378), t211702, uint32_t(2)); }); });
(void)({ const Value t211704 = P15_92737; ({ const Value t211705[] = {({ const Value t211706[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4137, undefined, t211706, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t211704, NM(201), SITE(137379), t211705, uint32_t(2)); }); });
(void)({ const Value t211707 = P15_92737; ({ const Value t211708[] = {({ const Value t211709[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4137, undefined, t211709, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t211707, NM(203), SITE(137380), t211708, uint32_t(4)); }); });
(void)({ const Value t211710 = P15_92737; ({ const Value t211711[] = {({ const Value t211712[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4137, undefined, t211712, uint32_t(3)); }), TX(242)}; invoke(t211710, NM(201), SITE(137381), t211711, uint32_t(2)); }); });
(void)({ const Value t211713 = P15_92737; ({ const Value t211714[] = {({ const Value t211715[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4137, undefined, t211715, uint32_t(3)); }), Value(0.25), TX(2632), Value(0.7)}; invoke(t211713, NM(203), SITE(137382), t211714, uint32_t(4)); }); });
(void)({ const Value t211716 = P15_92737; ({ const Value t211717[] = {({ const Value t211718[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4137, undefined, t211718, uint32_t(3)); }), TX(242)}; invoke(t211716, NM(201), SITE(137383), t211717, uint32_t(2)); }); });
(void)({ const Value t211719 = P15_92737; ({ const Value t211720[] = {({ const Value t211721[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4137, undefined, t211721, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t211719, NM(203), SITE(137384), t211720, uint32_t(4)); }); });
(void)({ const Value t211722 = P15_92737; ({ const Value t211723[] = {TX(10234), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t211722, NM(203), SITE(137385), t211723, uint32_t(4)); }); });
(void)({ const Value t211724 = P15_92737; ({ const Value t211725[] = {({ const Value t211726[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_4138, undefined, t211726, uint32_t(5)); }), TX(242)}; invoke(t211724, NM(201), SITE(137386), t211725, uint32_t(2)); }); });
(void)({ const Value t211727 = P15_92737; ({ const Value t211728[] = {TX(10235), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t211727, NM(203), SITE(137387), t211728, uint32_t(4)); }); });
return undefined;
}
// dress7 126795
Value w15721(const Call& c) { (void)c;     Value P15_92832 = c[0]; Value col_92833 = c[1]; Value f3_92834 = c[2]; 
if (!truthy(col_92833)) {
return call(f3_92834, undefined, nullptr, uint32_t(0));
}
Value k_92835 = get(P15_92832, NM(163), SITE(137413));
(void)({ const Value t211850 = ({ Obj* t211849 = object(6); copyInto(t211849, k_92835); t211849->put(NM(6), col_92833); t211849->put(NM(158), f15722(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_92833)); t211849->put(NM(223), f15722(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_92833)); t211849->put(NM(241), f15722(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_92833)); t211849->put(NM(268), f15722(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_92833)); Value{t211849}; }); set(P15_92832, NM(163), t211850, SITE(137414)); t211850; });
(void)call(f3_92834, undefined, nullptr, uint32_t(0));
(void)({ const Value t211851 = k_92835; set(P15_92832, NM(163), t211851, SITE(137415)); t211851; });
return undefined;
}
// function 126797
Value w15723(const Call& c) { (void)c;   const Value b_92837 = c.fn->held_()[0]; const double t_92838 = num(c.fn->held_()[1]);  Value q2_92839 = c[0]; Value i_92840 = c[1]; 
return add(q2_92839, Value(((num(element(b_92837, i_92840)) - num(q2_92839)) * t_92838)));
}
// rear 128285
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93148 = c[0]; 
Value st4_93149 = ({ const Value t214993[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_4164, undefined, t214993, uint32_t(4)); });
(void)({ const Value t214994 = P15_93148; ({ const Value t214995[] = {st4_93149, TX(1523)}; invoke(t214994, NM(126), SITE(138462), t214995, uint32_t(2)); }); });
(void)({ const Value t214996 = P15_93148; ({ const Value t214997[] = {({ const Value t214998[] = {TX(10855)}; call(G.shut_4161, undefined, t214998, uint32_t(1)); }), TX(1523)}; invoke(t214996, NM(126), SITE(138463), t214997, uint32_t(2)); }); });
(void)({ const Value t214999[] = {P15_93148, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_4183, undefined, t214999, uint32_t(5)); });
(void)({ const Value t215000 = P15_93148; ({ const Value t215001[] = {({ const Value t215002[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov3_4163, undefined, t215002, uint32_t(4)); }), TX(242)}; invoke(t215000, NM(126), SITE(138464), t215001, uint32_t(2)); }); });
(void)({ const Value t215003 = P15_93148; ({ const Value t215004[] = {({ const Value t215005[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov3_4163, undefined, t215005, uint32_t(4)); }), Value(0.8), TX(2615), Value(0.9)}; invoke(t215003, NM(569), SITE(138465), t215004, uint32_t(4)); }); });
(void)({ const Value t215006 = P15_93148; ({ const Value t215007[] = {TX(10856), Value(1.8), TX(1523), Value(1.0)}; invoke(t215006, NM(569), SITE(138466), t215007, uint32_t(4)); }); });
(void)({ const Value t215008 = P15_93148; ({ const Value t215009[] = {TX(10857), Value(1.8), TX(1523), Value(1.0)}; invoke(t215008, NM(569), SITE(138467), t215009, uint32_t(4)); }); });
(void)({ const Value t215010 = P15_93148; ({ const Value t215011[] = {({ const Value t215012[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4164, undefined, t215012, uint32_t(5)); }), TX(1523)}; invoke(t215010, NM(126), SITE(138468), t215011, uint32_t(2)); }); });
(void)({ const Value t215013 = P15_93148; ({ const Value t215014[] = {({ const Value t215015[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_4164, undefined, t215015, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t215013, NM(1869), SITE(138469), t215014, uint32_t(4)); }); });
(void)({ const Value t215016 = P15_93148; ({ const Value t215017[] = {({ const Value t215018[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4164, undefined, t215018, uint32_t(5)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t215016, NM(569), SITE(138470), t215017, uint32_t(4)); }); });
(void)({ const Value t215019 = P15_93148; ({ const Value t215020[] = {({ const Value t215021[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_4164, undefined, t215021, uint32_t(4)); }), TX(242)}; invoke(t215019, NM(201), SITE(138471), t215020, uint32_t(2)); }); });
(void)({ const Value t215022 = P15_93148; ({ const Value t215023[] = {({ const Value t215024[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_4164, undefined, t215024, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215022, NM(201), SITE(138472), t215023, uint32_t(2)); }); });
(void)({ const Value t215025 = P15_93148; ({ const Value t215026[] = {({ const Value t215027[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4163, undefined, t215027, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t215025, NM(265), SITE(138473), t215026, uint32_t(4)); }); });
(void)({ const Value t215028 = P15_93148; ({ const Value t215029[] = {({ const Value t215030[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov3_4163, undefined, t215030, uint32_t(3)); }), Value(0.6), TX(242), Value(0.8)}; invoke(t215028, NM(203), SITE(138474), t215029, uint32_t(4)); }); });
(void)({ const Value t215031 = P15_93148; ({ const Value t215032[] = {({ const Value t215033[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov3_4163, undefined, t215033, uint32_t(3)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t215031, NM(203), SITE(138475), t215032, uint32_t(4)); }); });
(void)({ const Value t215034 = P15_93148; ({ const Value t215035[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t215034, NM(582), SITE(138476), t215035, uint32_t(3)); }); });
(void)({ const Value t215036 = P15_93148; ({ const Value t215037[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t215036, NM(582), SITE(138477), t215037, uint32_t(3)); }); });
Value b_93150 = ({ const Value t215038[] = {G.E15_4206}; call(G.half2_4159, undefined, t215038, uint32_t(1)); });
(void)({ const Value t215039 = P15_93148; ({ const Value t215040[] = {b_93150}; invoke(t215039, NM(201), SITE(138478), t215040, uint32_t(1)); }); });
(void)({ const Value t215041 = P15_93148; ({ const Value t215042[] = {b_93150, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1857), Value(0.65)}), listed({Value(0.12), TX(1857), Value(0.2)}), listed({Value(0.5), TX(1544), Value(0.0)}), listed({Value(0.85), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.75)})})}; invoke(t215041, NM(265), SITE(138479), t215042, uint32_t(4)); }); });
(void)({ const Value t215043 = P15_93148; ({ const Value t215044[] = {b_93150, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1857), Value(0.72)}), listed({Value(0.05), TX(1857), Value(0.3)}), listed({Value(0.11), TX(1857), Value(0.0)}), listed({Value(0.89), TX(1857), Value(0.0)}), listed({Value(0.95), TX(1857), Value(0.3)}), listed({Value(1.0), TX(1857), Value(0.72)})})}; invoke(t215043, NM(1868), SITE(138480), t215044, uint32_t(4)); }); });
(void)({ const Value t215045 = P15_93148; ({ const Value t215046[] = {b_93150, Value(0.9), TX(2589), Value(0.75)}; invoke(t215045, NM(203), SITE(138481), t215046, uint32_t(4)); }); });
(void)({ const Value t215047 = P15_93148; ({ const Value t215048[] = {({ const Value t215049[] = {TX(10858)}; call(G.arch2_4160, undefined, t215049, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t215047, NM(203), SITE(138482), t215048, uint32_t(4)); }); });
(void)({ const Value t215050 = P15_93148; ({ const Value t215051[] = {({ const Value t215052[] = {TX(10859)}; call(G.run4_4162, undefined, t215052, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.45)}; invoke(t215050, NM(569), SITE(138483), t215051, uint32_t(4)); }); });
{ double x_93153 = 6.0;
for (; (x_93153 < 102.0); (void)(x_93153 = (x_93153 + 9.6))) {
(void)({ const Value t215054 = P15_93148; ({ const Value t215055[] = {glue({TX(260), ({ const Value t215056[] = {Value(x_93153)}; call(G.R_4155, undefined, t215056, uint32_t(1)); }), TX(10860)}), Value(1.0), TX(2589), Value(0.4)}; invoke(t215054, NM(569), SITE(138484), t215055, uint32_t(4)); }); });
} }
Value d_93151 = ({ const Value t215057[] = {TX(10861)}; call(G.half2_4159, undefined, t215057, uint32_t(1)); });
(void)({ const Value t215058 = P15_93148; ({ const Value t215059[] = {d_93151, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215058, NM(201), SITE(138485), t215059, uint32_t(2)); }); });
(void)({ const Value t215060 = P15_93148; ({ const Value t215061[] = {d_93151, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215060, NM(265), SITE(138486), t215061, uint32_t(4)); }); });
(void)({ const Value t215062 = P15_93148; ({ const Value t215063[] = {({ const Value t215064[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4164, undefined, t215064, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t215062, NM(201), SITE(138487), t215063, uint32_t(2)); }); });
(void)({ const Value t215065 = P15_93148; ({ const Value t215066[] = {({ const Value t215067[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4164, undefined, t215067, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215065, NM(265), SITE(138488), t215066, uint32_t(4)); }); });
(void)({ const Value t215068 = P15_93148; ({ const Value t215069[] = {({ const Value t215070[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4164, undefined, t215070, uint32_t(5)); }), Value(0.6), TX(242), Value(0.7)}; invoke(t215068, NM(203), SITE(138489), t215069, uint32_t(4)); }); });
(void)({ const Value t215071 = P15_93148; ({ const Value t215072[] = {TX(10862), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t215071, NM(569), SITE(138490), t215072, uint32_t(4)); }); });
Value f3_93152 = ({ const Value t215073[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_4164, undefined, t215073, uint32_t(5)); });
(void)({ const Value t215074 = P15_93148; ({ const Value t215075[] = {f3_93152, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215074, NM(126), SITE(138491), t215075, uint32_t(2)); }); });
(void)({ const Value t215076 = P15_93148; ({ const Value t215077[] = {f3_93152, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t215076, NM(1869), SITE(138492), t215077, uint32_t(4)); }); });
(void)({ const Value t215078 = P15_93148; ({ const Value t215079[] = {f3_93152, Value(0.6), TX(242), Value(0.8)}; invoke(t215078, NM(569), SITE(138493), t215079, uint32_t(4)); }); });
(void)({ const Value t215080 = P15_93148; ({ const Value t215081[] = {({ const Value t215082[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4164, undefined, t215082, uint32_t(5)); }), TX(2615)}; invoke(t215080, NM(126), SITE(138494), t215081, uint32_t(2)); }); });
(void)({ const Value t215083 = P15_93148; ({ const Value t215084[] = {({ const Value t215085[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4164, undefined, t215085, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215083, NM(1869), SITE(138495), t215084, uint32_t(4)); }); });
(void)({ const Value t215086 = P15_93148; ({ const Value t215087[] = {({ const Value t215088[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_4164, undefined, t215088, uint32_t(5)); }), TX(242)}; invoke(t215086, NM(126), SITE(138496), t215087, uint32_t(2)); }); });
(void)({ const Value t215089 = P15_93148; ({ const Value t215090[] = {TX(2608), ({ const Value t215091[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov3_4163, undefined, t215091, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t215089, NM(286), SITE(138497), t215090, uint32_t(3)); }); });
(void)({ const Value t215092 = P15_93148; ({ const Value t215093[] = {TX(1946), ({ const Value t215094[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4163, undefined, t215094, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215092, NM(286), SITE(138498), t215093, uint32_t(3)); }); });
(void)({ const Value t215095[] = {P15_93148, ({ const Value t215096[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov3_4163, undefined, t215096, uint32_t(3)); })}; call(G.redTurn_4181, undefined, t215095, uint32_t(2)); });
(void)({ const Value t215097 = P15_93148; ({ const Value t215098[] = {TX(47), ({ const Value t215099[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov3_4163, undefined, t215099, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t215097, NM(286), SITE(138499), t215098, uint32_t(3)); }); });
(void)({ const Value t215100 = P15_93148; ({ const Value t215101[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t215100, NM(614), SITE(138500), t215101, uint32_t(4)); }); });
return undefined;
}
// rear 130049
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93545 = c[0]; 
Value D10_93546 = ({ const Value t218091[] = {G.B35_4230}; call(G.sym_4210, undefined, t218091, uint32_t(1)); });
(void)({ const Value t218092 = P15_93545; ({ const Value t218093[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t218092, NM(582), SITE(139598), t218093, uint32_t(3)); }); });
(void)({ const Value t218094[] = {P15_93545, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4216, undefined, t218094, uint32_t(4)); });
(void)({ const Value t218095 = P15_93545; ({ const Value t218096[] = {({ const Value t218097[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_4213, undefined, t218097, uint32_t(5)); }), TX(2615)}; invoke(t218095, NM(201), SITE(139599), t218096, uint32_t(2)); }); });
(void)({ const Value t218098 = P15_93545; ({ const Value t218099[] = {({ const Value t218100[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_4213, undefined, t218100, uint32_t(5)); }), TX(242)}; invoke(t218098, NM(201), SITE(139600), t218099, uint32_t(2)); }); });
(void)({ const Value t218101 = P15_93545; ({ const Value t218102[] = {D10_93546}; invoke(t218101, NM(201), SITE(139601), t218102, uint32_t(1)); }); });
(void)({ const Value t218103[] = {P15_93545, D10_93546, Value(84.7), Value(27.0), Value(137.5)}; call(G.round12_4214, undefined, t218103, uint32_t(5)); });
(void)({ const Value t218104[] = {P15_93545, D10_93546, Value(55.0), Value(60.0), Value(64.4), TX(1456), Value(0.55)}; call(G.band6_4215, undefined, t218104, uint32_t(7)); });
(void)({ const Value t218105[] = {P15_93545, D10_93546, Value(33.0), Value(41.0), Value(55.0), TX(1517), Value(0.32)}; call(G.band6_4215, undefined, t218105, uint32_t(7)); });
(void)({ const Value t218106[] = {P15_93545, D10_93546, Value(27.0), Value(32.0), Value(36.0), TX(1456), Value(0.22)}; call(G.band6_4215, undefined, t218106, uint32_t(7)); });
Value W9_93547 = TX(11449);
(void)({ const Value t218107[] = {P15_93545, W9_93547, TX(11450), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_4217, undefined, t218107, uint32_t(6)); });
(void)({ const Value t218108 = P15_93545; ({ const Value t218109[] = {W9_93547, Value(0.45), TX(2589), Value(0.7)}; invoke(t218108, NM(203), SITE(139602), t218109, uint32_t(4)); }); });
(void)({ const Value t218110 = P15_93545; ({ const Value t218111[] = {({ const Value t218112[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4212, undefined, t218112, uint32_t(4)); }), TX(242)}; invoke(t218110, NM(201), SITE(139603), t218111, uint32_t(2)); }); });
(void)({ const Value t218113 = P15_93545; ({ const Value t218114[] = {TX(11451), Value(1.2), TX(242), Value(1.0)}; invoke(t218113, NM(203), SITE(139604), t218114, uint32_t(4)); }); });
(void)({ const Value t218115 = P15_93545; ({ const Value t218116[] = {TX(11452), Value(0.8), TX(242), Value(1.0)}; invoke(t218115, NM(203), SITE(139605), t218116, uint32_t(4)); }); });
Value S37_93548 = TX(11453);
(void)({ const Value t218117 = P15_93545; ({ const Value t218118[] = {S37_93548}; invoke(t218117, NM(201), SITE(139606), t218118, uint32_t(1)); }); });
(void)({ const Value t218119 = P15_93545; ({ const Value t218120[] = {S37_93548, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(0.4), TX(1517), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t218119, NM(265), SITE(139607), t218120, uint32_t(4)); }); });
(void)({ const Value t218121 = P15_93545; ({ const Value t218122[] = {TX(11454), Value(0.5), TX(2589), Value(0.85)}; invoke(t218121, NM(203), SITE(139608), t218122, uint32_t(4)); }); });
(void)({ const Value t218123 = P15_93545; ({ const Value t218124[] = {TX(1522), TX(11455), TX(9000)}; invoke(t218123, NM(286), SITE(139609), t218124, uint32_t(3)); }); });
(void)({ const Value t218125 = P15_93545; ({ const Value t218126[] = {TX(11456), Value(0.55), TX(2589), Value(0.85)}; invoke(t218125, NM(569), SITE(139610), t218126, uint32_t(4)); }); });
(void)({ const Value t218127 = P15_93545; ({ const Value t218128[] = {TX(11457), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t218127, NM(1869), SITE(139611), t218128, uint32_t(4)); }); });
Value H6_93549 = TX(11458);
(void)({ const Value t218129 = P15_93545; ({ const Value t218130[] = {H6_93549, TX(2594)}; invoke(t218129, NM(201), SITE(139612), t218130, uint32_t(2)); }); });
(void)({ const Value t218131 = P15_93545; ({ const Value t218132[] = {H6_93549, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2616), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.85)})})}; invoke(t218131, NM(265), SITE(139613), t218132, uint32_t(4)); }); });
(void)({ const Value t218133 = P15_93545; ({ const Value t218134[] = {H6_93549, Value(0.5), TX(2589), Value(0.7)}; invoke(t218133, NM(203), SITE(139614), t218134, uint32_t(4)); }); });
(void)({ const Value t218135 = P15_93545; ({ const Value t218136[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t218135, NM(614), SITE(139615), t218136, uint32_t(4)); }); });
(void)({ const Value t218137 = P15_93545; ({ const Value t218138[] = {({ const Value t218139[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_4213, undefined, t218139, uint32_t(5)); }), TX(242)}; invoke(t218137, NM(201), SITE(139616), t218138, uint32_t(2)); }); });
Value L3_93550 = TX(11459);
(void)({ const Value t218140 = P15_93545; ({ const Value t218141[] = {L3_93550, TX(242)}; invoke(t218140, NM(126), SITE(139617), t218141, uint32_t(2)); }); });
(void)({ const Value t218142 = P15_93545; ({ const Value t218143[] = {TX(47), TX(11460), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218142, NM(286), SITE(139618), t218143, uint32_t(3)); }); });
(void)({ const Value t218144 = P15_93545; ({ const Value t218145[] = {TX(1946), TX(11461), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t218144, NM(286), SITE(139619), t218145, uint32_t(3)); }); });
(void)({ const Value t218146 = P15_93545; ({ const Value t218147[] = {TX(2608), TX(11462), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t218146, NM(286), SITE(139620), t218147, uint32_t(3)); }); });
for (Walk t218148(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t218148.next();) { Value y_93552 = t218148.now();
(void)({ const Value t218149 = P15_93545; ({ const Value t218150[] = {glue({TX(11463), y_93552, TX(241), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_93552) - 74.0)), 1.6) * 0.072)))), TX(1), y_93552}), Value(0.25), TX(9000), Value(0.55)}; invoke(t218149, NM(569), SITE(139621), t218150, uint32_t(4)); }); });
}
(void)({ const Value t218151 = P15_93545; ({ const Value t218152[] = {L3_93550, Value(0.45), TX(2589), Value(0.8)}; invoke(t218151, NM(569), SITE(139622), t218152, uint32_t(4)); }); });
(void)({ const Value t218153 = P15_93545; ({ const Value t218154[] = {TX(11464), Value(0.5), TX(2589), Value(0.7)}; invoke(t218153, NM(569), SITE(139623), t218154, uint32_t(4)); }); });
Value K_93551 = TX(11465);
(void)({ const Value t218155 = P15_93545; ({ const Value t218156[] = {K_93551, TX(2594)}; invoke(t218155, NM(126), SITE(139624), t218156, uint32_t(2)); }); });
(void)({ const Value t218157 = P15_93545; ({ const Value t218158[] = {K_93551, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218157, NM(1869), SITE(139625), t218158, uint32_t(4)); }); });
(void)({ const Value t218159 = P15_93545; ({ const Value t218160[] = {K_93551, Value(0.4), TX(2589), Value(0.7)}; invoke(t218159, NM(569), SITE(139626), t218160, uint32_t(4)); }); });
return undefined;
}
// rear 130194
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93571 = c[0]; 
Value D10_93572 = ({ const Value t218314[] = {G.B22_4232}; call(G.sym_4210, undefined, t218314, uint32_t(1)); }); Value R4_93573 = ({ const Value t218315[] = {TX(11507)}; call(G.sym_4210, undefined, t218315, uint32_t(1)); });
(void)({ const Value t218316 = P15_93571; ({ const Value t218317[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t218316, NM(582), SITE(139689), t218317, uint32_t(3)); }); });
(void)({ const Value t218318[] = {P15_93571, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4216, undefined, t218318, uint32_t(4)); });
(void)({ const Value t218319 = P15_93571; ({ const Value t218320[] = {TX(11508), TX(2615)}; invoke(t218319, NM(201), SITE(139690), t218320, uint32_t(2)); }); });
(void)({ const Value t218321 = P15_93571; ({ const Value t218322[] = {({ const Value t218323[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4212, undefined, t218323, uint32_t(4)); }), TX(242)}; invoke(t218321, NM(201), SITE(139691), t218322, uint32_t(2)); }); });
(void)({ const Value t218324 = P15_93571; ({ const Value t218325[] = {D10_93572}; invoke(t218324, NM(201), SITE(139692), t218325, uint32_t(1)); }); });
(void)({ const Value t218326[] = {P15_93571, D10_93572, Value(86.0), Value(36.0), Value(182.0)}; call(G.round12_4214, undefined, t218326, uint32_t(5)); });
(void)({ const Value t218327[] = {P15_93571, D10_93572, Value(90.0), Value(112.0), Value(125.0), TX(1456), Value(0.22)}; call(G.band6_4215, undefined, t218327, uint32_t(7)); });
(void)({ const Value t218328 = P15_93571; ({ const Value t218329[] = {R4_93573, TX(2645)}; invoke(t218328, NM(201), SITE(139693), t218329, uint32_t(2)); }); });
(void)({ const Value t218330 = P15_93571; ({ const Value t218331[] = {R4_93573, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t218330, NM(265), SITE(139694), t218331, uint32_t(4)); }); });
(void)({ const Value t218332 = P15_93571; ({ const Value t218333[] = {({ const Value t218334[] = {TX(11509)}; call(G.sym_4210, undefined, t218334, uint32_t(1)); })}; invoke(t218332, NM(201), SITE(139695), t218333, uint32_t(1)); }); });
(void)({ const Value t218335 = P15_93571; ({ const Value t218336[] = {({ const Value t218337[] = {TX(11509)}; call(G.sym_4210, undefined, t218337, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t218335, NM(265), SITE(139696), t218336, uint32_t(4)); }); });
Value m3_93574 = ({ const Value t218338[] = {TX(11510)}; call(G.sym_4210, undefined, t218338, uint32_t(1)); });
(void)({ const Value t218339 = P15_93571; ({ const Value t218340[] = {m3_93574, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1517), Value(0.7)}), listed({Value(0.25), TX(1517), Value(0.1)}), listed({Value(0.7), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t218339, NM(265), SITE(139697), t218340, uint32_t(4)); }); });
(void)({ const Value t218341 = P15_93571; ({ const Value t218342[] = {TX(11511), Value(0.45), TX(2589), Value(0.55)}; invoke(t218341, NM(203), SITE(139698), t218342, uint32_t(4)); }); });
(void)({ const Value t218343 = P15_93571; ({ const Value t218344[] = {TX(11512), Value(0.55), TX(2589), Value(0.85)}; invoke(t218343, NM(569), SITE(139699), t218344, uint32_t(4)); }); });
Value W9_93575 = TX(11513);
(void)({ const Value t218345[] = {P15_93571, W9_93575, TX(11514), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_4217, undefined, t218345, uint32_t(6)); });
(void)({ const Value t218346 = P15_93571; ({ const Value t218347[] = {W9_93575, Value(0.5), TX(2589), Value(0.7)}; invoke(t218346, NM(203), SITE(139700), t218347, uint32_t(4)); }); });
(void)({ const Value t218348 = P15_93571; ({ const Value t218349[] = {({ const Value t218350[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4213, undefined, t218350, uint32_t(5)); }), TX(1523)}; invoke(t218348, NM(201), SITE(139701), t218349, uint32_t(2)); }); });
(void)({ const Value t218351 = P15_93571; ({ const Value t218352[] = {({ const Value t218353[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_4213, undefined, t218353, uint32_t(5)); }), TX(2616), Value(0.8)}; invoke(t218351, NM(201), SITE(139702), t218352, uint32_t(3)); }); });
(void)({ const Value t218354 = P15_93571; ({ const Value t218355[] = {({ const Value t218356[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4213, undefined, t218356, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t218354, NM(203), SITE(139703), t218355, uint32_t(4)); }); });
(void)({ const Value t218357 = P15_93571; ({ const Value t218358[] = {TX(11515), Value(0.5), TX(2589), Value(0.8)}; invoke(t218357, NM(569), SITE(139704), t218358, uint32_t(4)); }); });
Value N8_93576 = ({ const Value t218359[] = {TX(11516)}; call(G.sym_4210, undefined, t218359, uint32_t(1)); });
(void)({ const Value t218360 = P15_93571; ({ const Value t218361[] = {N8_93576, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.6), TX(1517), Value(0.15)}), listed({Value(0.88), TX(1857), Value(0.55)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t218360, NM(265), SITE(139705), t218361, uint32_t(4)); }); });
(void)({ const Value t218362 = P15_93571; ({ const Value t218363[] = {TX(11517), Value(0.4), TX(1517), Value(0.7)}; invoke(t218362, NM(203), SITE(139706), t218363, uint32_t(4)); }); });
(void)({ const Value t218364 = P15_93571; ({ const Value t218365[] = {TX(11518), Value(0.5), TX(1456), Value(0.35)}; invoke(t218364, NM(203), SITE(139707), t218365, uint32_t(4)); }); });
(void)({ const Value t218366 = P15_93571; ({ const Value t218367[] = {({ const Value t218368[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_4213, undefined, t218368, uint32_t(5)); }), TX(2616)}; invoke(t218366, NM(201), SITE(139708), t218367, uint32_t(2)); }); });
(void)({ const Value t218369 = P15_93571; ({ const Value t218370[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t218369, NM(614), SITE(139709), t218370, uint32_t(4)); }); });
Value T5_93577 = TX(11519); Value t_93578 = TX(11520);
(void)({ const Value t218371 = P15_93571; ({ const Value t218372[] = {T5_93577, TX(2632)}; invoke(t218371, NM(126), SITE(139710), t218372, uint32_t(2)); }); });
(void)({ const Value t218373 = P15_93571; ({ const Value t218374[] = {T5_93577, Value(0.35), TX(2589), Value(0.7)}; invoke(t218373, NM(569), SITE(139711), t218374, uint32_t(4)); }); });
(void)({ const Value t218375 = P15_93571; ({ const Value t218376[] = {TX(47), t_93578, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218375, NM(286), SITE(139712), t218376, uint32_t(3)); }); });
(void)({ const Value t218377 = P15_93571; ({ const Value t218378[] = {TX(1946), TX(11521), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t218377, NM(286), SITE(139713), t218378, uint32_t(3)); }); });
{ double x_93581 = 59.0;
for (; (x_93581 < 67.6); (void)(x_93581 = (x_93581 + 1.3))) {
(void)({ const Value t218380 = P15_93571; ({ const Value t218381[] = {glue({TX(260), Value(x_93581), TX(11522), Value(x_93581), TX(1), Value((77.8 - (Jpow(std::fabs((x_93581 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(9000), Value(0.7)}; invoke(t218380, NM(569), SITE(139714), t218381, uint32_t(4)); }); });
} }
Value V4_93579 = ({ const Value t218382[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_4213, undefined, t218382, uint32_t(5)); });
(void)({ const Value t218383 = P15_93571; ({ const Value t218384[] = {V4_93579, TX(2632)}; invoke(t218383, NM(126), SITE(139715), t218384, uint32_t(2)); }); });
(void)({ const Value t218385 = P15_93571; ({ const Value t218386[] = {V4_93579, Value(0.35), TX(2589), Value(0.7)}; invoke(t218385, NM(569), SITE(139716), t218386, uint32_t(4)); }); });
(void)({ const Value t218387 = P15_93571; ({ const Value t218388[] = {TX(2608), ({ const Value t218389[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_4213, undefined, t218389, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t218387, NM(286), SITE(139717), t218388, uint32_t(3)); }); });
{ double x_93582 = 59.6;
for (; (x_93582 < 67.0); (void)(x_93582 = (x_93582 + 1.2))) {
(void)({ const Value t218391 = P15_93571; ({ const Value t218392[] = {glue({TX(260), Value(x_93582), TX(11523)}), Value(0.25), TX(2616), Value(0.6)}; invoke(t218391, NM(569), SITE(139718), t218392, uint32_t(4)); }); });
} }
Value K_93580 = ({ const Value t218393[] = {TX(11524)}; call(G.sym_4210, undefined, t218393, uint32_t(1)); });
(void)({ const Value t218394 = P15_93571; ({ const Value t218395[] = {K_93580, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218394, NM(201), SITE(139719), t218395, uint32_t(2)); }); });
(void)({ const Value t218396 = P15_93571; ({ const Value t218397[] = {K_93580, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2589), Value(0.6)}), listed({Value(0.25), TX(2589), Value(0.22)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.66), TX(263), Value(0.5)}), listed({Value(0.8), TX(2589), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218396, NM(265), SITE(139720), t218397, uint32_t(4)); }); });
(void)({ const Value t218398 = P15_93571; ({ const Value t218399[] = {K_93580, Value(0.4), TX(2589), Value(0.7)}; invoke(t218398, NM(203), SITE(139721), t218399, uint32_t(4)); }); });
return undefined;
}
// dash 135357
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94904 = c[0]; 
(void)({ const Value t227594 = P15_94904; ({ const Value t227595[] = {({ const Value t227596[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4164, undefined, t227596, uint32_t(5)); }), TX(242)}; invoke(t227594, NM(201), SITE(143188), t227595, uint32_t(2)); }); });
(void)({ const Value t227597 = P15_94904; ({ const Value t227598[] = {({ const Value t227599[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4164, undefined, t227599, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227597, NM(265), SITE(143189), t227598, uint32_t(4)); }); });
(void)({ const Value t227600 = P15_94904; ({ const Value t227601[] = {({ const Value t227602[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_4164, undefined, t227602, uint32_t(4)); }), TX(242)}; invoke(t227600, NM(201), SITE(143190), t227601, uint32_t(2)); }); });
Value d_94905 = ({ const Value t227603[] = {TX(13320)}; call(G.shut_4161, undefined, t227603, uint32_t(1)); });
(void)({ const Value t227604 = P15_94904; ({ const Value t227605[] = {d_94905, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t227604, NM(201), SITE(143191), t227605, uint32_t(2)); }); });
(void)({ const Value t227606 = P15_94904; ({ const Value t227607[] = {d_94905, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227606, NM(265), SITE(143192), t227607, uint32_t(4)); }); });
(void)({ const Value t227608 = P15_94904; ({ const Value t227609[] = {({ const Value t227610[] = {TX(13321)}; call(G.shut_4161, undefined, t227610, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t227608, NM(265), SITE(143193), t227609, uint32_t(4)); }); });
(void)({ const Value t227611 = P15_94904; ({ const Value t227612[] = {({ const Value t227613[] = {TX(13322)}; call(G.run4_4162, undefined, t227613, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t227611, NM(203), SITE(143194), t227612, uint32_t(4)); }); });
(void)({ const Value t227614 = P15_94904; ({ const Value t227615[] = {({ const Value t227616[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_4164, undefined, t227616, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227614, NM(201), SITE(143195), t227615, uint32_t(3)); }); });
(void)({ const Value t227617 = P15_94904; ({ const Value t227618[] = {({ const Value t227619[] = {TX(13323)}; call(G.shut_4161, undefined, t227619, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227617, NM(201), SITE(143196), t227618, uint32_t(2)); }); });
(void)({ const Value t227620 = P15_94904; ({ const Value t227621[] = {({ const Value t227622[] = {TX(13324)}; call(G.shut_4161, undefined, t227622, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t227620, NM(265), SITE(143197), t227621, uint32_t(4)); }); });
(void)({ const Value t227623 = P15_94904; ({ const Value t227624[] = {({ const Value t227625[] = {TX(13325)}; call(G.run4_4162, undefined, t227625, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t227623, NM(203), SITE(143198), t227624, uint32_t(4)); }); });
for (Walk t227626(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t227626.next();) { const Value t227627 = listOf(t227626.now()); Value x_94907 = element(t227627, 0.0); Value k_94908 = element(t227627, 1.0);
{
(void)({ const Value t227628 = P15_94904; ({ const Value t227629[] = {({ const Value t227630[] = {Value((num(x_94907) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_4164, undefined, t227630, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t227628, NM(265), SITE(143199), t227629, uint32_t(4)); }); });
for (Walk t227631(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t227631.next();) { Value y_94909 = t227631.now();
(void)({ const Value t227632 = P15_94904; ({ const Value t227633[] = {({ const Value t227634[] = {Value((num(x_94907) - 3.2)), Value((num(y_94909) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_4164, undefined, t227634, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227632, NM(201), SITE(143200), t227633, uint32_t(3)); }); });
}
(void)({ k_94908; undefined; });
}
}
Value c2_94906 = ({ const Value t227635[] = {TX(13326)}; call(G.shut_4161, undefined, t227635, uint32_t(1)); });
(void)({ const Value t227636 = P15_94904; ({ const Value t227637[] = {c2_94906, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227636, NM(201), SITE(143201), t227637, uint32_t(2)); }); });
(void)({ const Value t227638 = P15_94904; ({ const Value t227639[] = {c2_94906, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t227638, NM(265), SITE(143202), t227639, uint32_t(4)); }); });
if (truthy(get(P15_94904, NM(569), SITE(143203)))) { (void)({ const Value t227640 = P15_94904; ({ const Value t227641[] = {({ const Value t227642[] = {TX(13327)}; call(G.run4_4162, undefined, t227642, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227640, NM(203), SITE(143204), t227641, uint32_t(4)); }); });
 }
(void)({ const Value t227643[] = {P15_94904, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4172, undefined, t227643, uint32_t(7)); });
(void)({ const Value t227644[] = {P15_94904, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4172, undefined, t227644, uint32_t(7)); });
(void)({ const Value t227645 = P15_94904; ({ const Value t227646[] = {({ const Value t227647[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_4164, undefined, t227647, uint32_t(5)); }), TX(242)}; invoke(t227645, NM(201), SITE(143205), t227646, uint32_t(2)); }); });
(void)({ const Value t227648 = P15_94904; ({ const Value t227649[] = {({ const Value t227650[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_4164, undefined, t227650, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t227648, NM(201), SITE(143206), t227649, uint32_t(3)); }); });
(void)({ const Value t227651 = P15_94904; ({ const Value t227652[] = {({ const Value t227653[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_4164, undefined, t227653, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227651, NM(201), SITE(143207), t227652, uint32_t(2)); }); });
{ double k_94910 = 0.0;
for (; (k_94910 < 6.0); (k_94910 = (k_94910 + 1.0))) {
(void)({ const Value t227655 = P15_94904; ({ const Value t227656[] = {({ const Value t227657[] = {Value((45.4 + (k_94910 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_4164, undefined, t227657, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t227655, NM(201), SITE(143208), t227656, uint32_t(2)); }); });
} }
(void)({ const Value t227658 = P15_94904; ({ const Value t227659[] = {({ const Value t227660[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_4164, undefined, t227660, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t227658, NM(201), SITE(143209), t227659, uint32_t(3)); }); });
(void)({ const Value t227661 = P15_94904; ({ const Value t227662[] = {({ const Value t227663[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov3_4163, undefined, t227663, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227661, NM(201), SITE(143210), t227662, uint32_t(2)); }); });
(void)({ const Value t227664 = P15_94904; ({ const Value t227665[] = {({ const Value t227666[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_4164, undefined, t227666, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227664, NM(201), SITE(143211), t227665, uint32_t(2)); }); });
(void)({ const Value t227667 = P15_94904; ({ const Value t227668[] = {({ const Value t227669[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_4164, undefined, t227669, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t227667, NM(201), SITE(143212), t227668, uint32_t(3)); }); });
for (Walk t227670(listed({Value(46.8), Value(65.8)})); t227670.next();) { Value x_94911 = t227670.now();
{
(void)({ const Value t227671 = P15_94904; ({ const Value t227672[] = {({ const Value t227673[] = {x_94911, Value((-52.2)), Value(1.7)}; call(G.ov3_4163, undefined, t227673, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t227671, NM(201), SITE(143213), t227672, uint32_t(2)); }); });
(void)({ const Value t227674 = P15_94904; ({ const Value t227675[] = {({ const Value t227676[] = {x_94911, Value((-52.2)), Value(0.8)}; call(G.ov3_4163, undefined, t227676, uint32_t(3)); }), TX(242)}; invoke(t227674, NM(201), SITE(143214), t227675, uint32_t(2)); }); });
}
}
(void)({ const Value t227677 = P15_94904; ({ const Value t227678[] = {({ const Value t227679[] = {TX(13328)}; call(G.shut_4161, undefined, t227679, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t227677, NM(265), SITE(143215), t227678, uint32_t(4)); }); });
(void)({ const Value t227680 = P15_94904; ({ const Value t227681[] = {TX(13329), Value(1.4), TX(2615), Value(1.0)}; invoke(t227680, NM(203), SITE(143216), t227681, uint32_t(4)); }); });
(void)({ const Value t227682 = P15_94904; ({ const Value t227683[] = {({ const Value t227684[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov3_4163, undefined, t227684, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t227682, NM(265), SITE(143217), t227683, uint32_t(4)); }); });
return undefined;
}
// draw 136288
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95313 = c[0]; Value L3_95314 = c[1]; Value X_95315 = c[2]; 
const Value t229278 = listOf(({ const Value t229277[] = {P15_95313, L3_95314, X_95315, made(SHAPE(2152), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4333, undefined, t229277, uint32_t(4)); })); Value x_95316 = element(t229278, 0.0); Value y_95317 = element(t229278, 1.0);
(void)({ const Value t229279[] = {P15_95313, glue({TX(2612), ({ const Value t229280[] = {Value((num(y_95317) * 0.18))}; call(G.N5_4329, undefined, t229280, uint32_t(1)); }), TX(2610), ({ const Value t229281[] = {Value((num(x_95316) * 0.62))}; call(G.N5_4329, undefined, t229281, uint32_t(1)); }), TX(1), ({ const Value t229282[] = {Value((num(y_95317) * 0.18))}; call(G.N5_4329, undefined, t229282, uint32_t(1)); }), TX(231), ({ const Value t229283[] = {Value((num(x_95316) * 0.56))}; call(G.N5_4329, undefined, t229283, uint32_t(1)); }), TX(1), ({ const Value t229284[] = {Value((num(y_95317) * 0.9))}; call(G.N5_4329, undefined, t229284, uint32_t(1)); }), TX(2640), ({ const Value t229285[] = {Value((num(y_95317) * 0.94))}; call(G.N5_4329, undefined, t229285, uint32_t(1)); }), TX(2610), ({ const Value t229286[] = {Value(((-num(x_95316)) * 0.56))}; call(G.N5_4329, undefined, t229286, uint32_t(1)); }), TX(1), ({ const Value t229287[] = {Value((num(y_95317) * 0.9))}; call(G.N5_4329, undefined, t229287, uint32_t(1)); }), TX(231), ({ const Value t229288[] = {Value(((-num(x_95316)) * 0.62))}; call(G.N5_4329, undefined, t229288, uint32_t(1)); }), TX(1), ({ const Value t229289[] = {Value((num(y_95317) * 0.18))}; call(G.N5_4329, undefined, t229289, uint32_t(1)); }), TX(2640), ({ const Value t229290[] = {Value((num(y_95317) * 0.18))}; call(G.N5_4329, undefined, t229290, uint32_t(1)); }), TX(262)}), Value(0.0), y_95317, Value(0.15)}; call(G.raise_4336, undefined, t229279, uint32_t(5)); });
(void)({ const Value t229291[] = {P15_95313, Value(0.0), Value(0.0), Value((num(y_95317) * 0.14)), Value((num(y_95317) * 0.96)), Value(5.0), Value((num(x_95316) * 0.5)), made(SHAPE(2160), {Value(26.0), Value(34.0)})}; call(G.wing2_4331, undefined, t229291, uint32_t(8)); });
(void)({ const Value t229292[] = {P15_95313, Value((num(x_95316) * 1.42)), Value((num(x_95316) * 1.4)), Value(0.0), add(L3_95314, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2148), {Value(4.0)})}; call(G.wing2_4331, undefined, t229292, uint32_t(8)); });
if (!truthy(get(get(P15_95313, NM(142), SITE(143748)), NM(408), SITE(143749)))) {
(void)({ const Value t229293[] = {P15_95313, glue({TX(2612), ({ const Value t229294[] = {Value((num(y_95317) * 0.18))}; call(G.N5_4329, undefined, t229294, uint32_t(1)); }), TX(2610), ({ const Value t229295[] = {Value((num(x_95316) * 0.62))}; call(G.N5_4329, undefined, t229295, uint32_t(1)); }), TX(1), ({ const Value t229296[] = {Value((num(y_95317) * 0.18))}; call(G.N5_4329, undefined, t229296, uint32_t(1)); }), TX(231), ({ const Value t229297[] = {Value((num(x_95316) * 0.56))}; call(G.N5_4329, undefined, t229297, uint32_t(1)); }), TX(1), ({ const Value t229298[] = {Value((num(y_95317) * 0.9))}; call(G.N5_4329, undefined, t229298, uint32_t(1)); }), TX(2640), ({ const Value t229299[] = {Value((num(y_95317) * 0.94))}; call(G.N5_4329, undefined, t229299, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4335, undefined, t229293, uint32_t(4)); });
}

(void)({ const Value t229300 = P15_95313; ({ const Value t229301[] = {f16135(0.0, 8.0, L3_95314), TX(242), Value(0.9)}; invoke(t229300, NM(201), SITE(143750), t229301, uint32_t(3)); }); });
(void)({ const Value t229302 = P15_95313; ({ const Value t229303[] = {f16135(21.0, 8.0, L3_95314), TX(242), Value(0.9)}; invoke(t229302, NM(126), SITE(143751), t229303, uint32_t(3)); }); });
(void)({ const Value t229304 = P15_95313; ({ const Value t229305[] = {f16135(0.0, 8.0, L3_95314), Value(0.7), TX(1523), Value(0.8)}; invoke(t229304, NM(203), SITE(143752), t229305, uint32_t(4)); }); });
(void)({ const Value t229306 = P15_95313; ({ const Value t229307[] = {f16135(21.0, 8.0, L3_95314), Value(0.7), TX(1523), Value(0.8)}; invoke(t229306, NM(569), SITE(143753), t229307, uint32_t(4)); }); });
(void)({ const Value t229308[] = {P15_95313, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2164), {Value(1.2), Value(1.6)})}; call(G.hole3_4337, undefined, t229308, uint32_t(3)); });
(void)({ const Value t229309 = P15_95313; ({ const Value t229310[] = {TX(13543), Value(0.8), TX(2615), Value(1.0)}; invoke(t229309, NM(569), SITE(143754), t229310, uint32_t(4)); }); });
return undefined;
}
// turn6 136767
Value f16220(double a3_95690, Value b2_95691, Value z_95692, Value d_95683, double C6_95684, double S37_95685) { 
return listed({Value((num(d_95683) * ((26.0 + (a3_95690 * C6_95684)) + (num(b2_95691) * S37_95685)))), Value(((101.0 - (a3_95690 * S37_95685)) + (num(b2_95691) * C6_95684))), z_95692});
}
// function 137598
Value w16320(const Call& c) { (void)c;     Value a2_96023 = c[0]; Value b_96024 = c[1]; 
return Value(({ Value t230976 = (truthy(get(b_96024, NM(152), SITE(144874))) ? Value(({ Value t230974 = get(b_96024, NM(1174), SITE(144871)); (num(t230974) * Jmin(400.0, num(add(get(b_96024, NM(1882), SITE(144872)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_96024, NM(1882), SITE(144873)))); (num(t230976) - num((truthy(get(a2_96023, NM(152), SITE(144878))) ? Value(({ Value t230975 = get(a2_96023, NM(1174), SITE(144875)); (num(t230975) * Jmin(400.0, num(add(get(a2_96023, NM(1882), SITE(144876)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_96023, NM(1882), SITE(144877)))))); }));
}
// function 137697
Value w16329(const Call& c) { (void)c;   const Value k_96085 = c.fn->held_()[0];  Value v_96086 = c[0]; 
return Value(Jmin(255.0, (num(v_96086) * num(k_96085))));
}
// function 137741
Value w16337(const Call& c) { (void)c;   const double len2_96149 = num(c.fn->held_()[0]);  Value v_96171 = c[0]; 
return Value((num(v_96171) / len2_96149));
}
// black 138899
Value w16418(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_96740 = c[0]; Value over22_96741 = c[1]; Value v_96742 = c[2]; Value heat_96743 = c[3]; Value tar5_96744 = c[4]; 
double l_96745 = (less(v_96742, Value(1.2), 1) ? ({ double t232627 = Jpow(num(({ const Value t232625[] = {Value(((num(lock2_96740) - 0.3) / 0.6))}; call(G.clamp14_4443, undefined, t232625, uint32_t(1)); })), 1.7); (t232627 * (0.6 + (0.4 * num(({ const Value t232626[] = {Value((num(v_96742) / 22.0))}; call(G.clamp14_4443, undefined, t232626, uint32_t(1)); }))))); }) : 0.0); Value w_96746 = (less(over22_96741, Value(1.2), 1) ? ({ const Value t232628[] = {Value((0.28 + ((0.75 * num(({ const Value t232629[] = {Value((num(over22_96741) / 14.0))}; call(G.clamp14_4443, undefined, t232629, uint32_t(1)); }))) * num(heat_96743))))}; call(G.clamp14_4443, undefined, t232628, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_96745, num(w_96746)) * num(tar5_96744)));
}
// place 139209
Value w16432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96812 = c[0]; Value K_96813 = c[1]; Value s2_96814 = c[2]; Value own9_96815 = c[3]; 
Value w_96816 = get(A3_96812, NM(4), SITE(146437)); Value t_96817 = get(A3_96812, NM(1468), SITE(146438)); Value l_96818 = get(self, NM(203), SITE(146439));
(void)({ const double t232874 = 0.0; set(l_96818, NM(55), Value(t232874), SITE(146440)); t232874; });
Value land2_96819 = get(get(w_96816, NM(79), SITE(146441)), NM(50), SITE(146442)); Value H6_96820 = Value(function(w16433, "H6", 1, {w_96816}, 2));
Value rolls_96821 = Value(function(w16434, "rolls", 1, {self}, 2));
for (Walk t232875(get(get(self, NM(561), SITE(146443)), NM(203), SITE(146444))); t232875.next();) { Value o_96827 = t232875.now();
{
double d_96828 = (num(get(o_96827, NM(78), SITE(146445))) - num(s2_96814));
if (((d_96828 < (-14.0)) || (d_96828 > 1500.0))) {
continue;
}
(void)({ const Value t232876[] = {o_96827}; call(rolls_96821, undefined, t232876, uint32_t(1)); });
const Value t232878 = listOf(({ const Value t232877[] = {o_96827, land2_96819}; call(G.keyOf_4478, undefined, t232877, uint32_t(2)); })); Value key7_96829 = element(t232878, 0.0); Value spec2_96830 = element(t232878, 1.0);
Value parts4_96831 = ({ const Value t232879 = get(A3_96812, NM(1731), SITE(146446)); ({ const Value t232880[] = {key7_96829, spec2_96830}; invoke(t232879, NM(970), SITE(146447), t232880, uint32_t(2)); }); });
if (!truthy(parts4_96831)) {
continue;
}
Value aside6_96832 = ({ double t232887 = (-(num(({ const Value t232881 = w_96816; ({ const Value t232882[] = {get(o_96827, NM(78), SITE(146448)), get(o_96827, NM(54), SITE(146449)), get(o_96827, NM(144), SITE(146450))}; invoke(t232881, NM(138), SITE(146451), t232882, uint32_t(3)); }); })) - 30.0)); add(Value(t232887), ({ const Value t232886 = ({ Value t232884; t232884 = get(({ const Value t232885 = get(o_96827, NM(1475), SITE(146452)); if (t232885.none()) goto L232883; get(t232885, NM(253), SITE(146453)); }), NM(114), SITE(146454)); L232883: t232884; }); truthy(t232886) ? t232886 : Value(0.0); })); }); Value bad_96833 = ({ Value t232889; t232889 = ({ const Value t232890 = get(o_96827, NM(1475), SITE(146455)); if (t232890.none()) goto L232888; get(t232890, NM(253), SITE(146456)); }); L232888: t232889; }); Value own__96834 = ({ const Value t232892 = o_96827; Value t232891 = get(t232892, NM(3400), SITE(146457)); if (!truthy(t232891)) { t232891 = Value(object()); set(t232892, NM(3400), t232891, SITE(146458)); } t232891; }); Value st4_96835 = ({ const Value t232893[] = {o_96827, Value(function(w16435, "", 0, {o_96827, H6_96820}, 2))}; call(G.sure_4477, undefined, t232893, uint32_t(2)); });
if (!truthy(st4_96835)) {
continue;
}
if (({ Value t232894 = get(own__96834, NM(153), SITE(146459)); !equal(t232894, get(self, NM(153), SITE(146460))); })) {
{
(void)({ const Value t232895 = get(self, NM(153), SITE(146461)); set(own__96834, NM(153), t232895, SITE(146462)); t232895; });
(void)({ Value t232911 = get(o_96827, NM(78), SITE(146463)); Value t232912 = get(o_96827, NM(144), SITE(146464)); double t232913 = (0.28 * num(get(element(parts4_96831, 0.0), NM(59), SITE(146465)))); Value t232914 = get(self, NM(2479), SITE(146466)); double t232915 = ({ double t232900 = ({ double t232899 = Jpow(num(({ const Value t232896 = get(o_96827, NM(187), SITE(146467)); truthy(t232896) ? t232896 : Value(0.0); })), 2.0); (t232899 * num(get(({ const Value t232897 = t_96817; ({ const Value t232898[] = {get(o_96827, NM(78), SITE(146468)), Value(object())}; invoke(t232897, NM(54), SITE(146469), t232898, uint32_t(2)); }); }), NM(163), SITE(146470)))); }); (t232900 * num(get(o_96827, NM(144), SITE(146471)))); }); Value t232916 = ({ const Value t232901 = get(o_96827, NM(125), SITE(146472)); truthy(t232901) ? t232901 : Value(0.0); }); Value t232917 = (truthy(get(o_96827, NM(1429), SITE(146477))) ? ({ const Value t232902 = G.BIKES2_4473; ({ const Value t232903[] = {get(o_96827, NM(163), SITE(146473))}; invoke(t232902, NM(58), SITE(146474), t232903, uint32_t(1)); }); }) : ({ const Value t232904 = G.TWO_4474; ({ const Value t232905[] = {get(o_96827, NM(163), SITE(146475))}; invoke(t232904, NM(58), SITE(146476), t232905, uint32_t(1)); }); })); Value t232918 = element(parts4_96831, 1.0); f564(own__96834, t232911, aside6_96832, t232912, t232913, t232914, t232915, t232916, t232917, t232918, (truthy((truthy(get(o_96827, NM(1429), SITE(146483))) ? ({ const Value t232907 = G.BIKES2_4473; ({ const Value t232908[] = {get(o_96827, NM(163), SITE(146479))}; invoke(t232907, NM(58), SITE(146480), t232908, uint32_t(1)); }); }) : ({ const Value t232909 = G.TWO_4474; ({ const Value t232910[] = {get(o_96827, NM(163), SITE(146481))}; invoke(t232909, NM(58), SITE(146482), t232910, uint32_t(1)); }); }))) ? ({ const Value t232906 = get(o_96827, NM(557), SITE(146478)); truthy(t232906) ? t232906 : Value(0.0); }) : null)); });
if (truthy(get(o_96827, NM(2825), SITE(146484)))) {
{
if (truthy(get(own__96834, NM(464), SITE(146485)))) {
(void)({ const Value t232919 = get(own__96834, NM(464), SITE(146486)); const Value t232921 = get(t232919, NM(558), SITE(146487)); const Value t232922 = add(t232921, Value(({ double t232923 = (0.8 * num(get(o_96827, NM(2825), SITE(146488)))); (t232923 * num(get(o_96827, NM(144), SITE(146489)))); }))); set(t232919, NM(558), t232922, SITE(146490)); t232922; });
} else {
(void)({ const Value t232924 = own__96834; const Value t232926 = get(t232924, NM(564), SITE(146491)); const Value t232927 = add(t232926, Value(({ double t232928 = (0.09 * num(get(o_96827, NM(2825), SITE(146492)))); (t232928 * num(get(o_96827, NM(144), SITE(146493)))); }))); set(t232924, NM(564), t232927, SITE(146494)); t232927; });
}
(void)({ const double t232929 = 0.0; set(o_96827, NM(2825), Value(t232929), SITE(146495)); t232929; });
}
}
Value g_96836 = get(o_96827, NM(652), SITE(146496));
if (truthy(({ const Value t232931 = g_96836; !truthy(t232931) ? t232931 : Value(({ Value t232930 = get(g_96836, NM(54), SITE(146497)); equal(t232930, get(get(self, NM(561), SITE(146498)), NM(153), SITE(146499))); })); }))) {
{
(void)({ const Value t232932 = get(g_96836, NM(646), SITE(146500)); set(own__96834, NM(646), t232932, SITE(146501)); t232932; });
(void)({ const Value t232933 = get(g_96836, NM(647), SITE(146502)); set(own__96834, NM(647), t232933, SITE(146503)); t232933; });
(void)({ const Value t232934 = get(g_96836, NM(577), SITE(146504)); set(own__96834, NM(577), t232934, SITE(146505)); t232934; });
}
}
}
}
(void)({ const Value t232935 = parts4_96831; ({ const Value t232936[] = {Value(function(w16436, "", 2, {st4_96835, o_96827, t_96817, aside6_96832, own__96834, l_96818, s2_96814, bad_96833}, 2))}; invoke(t232935, NM(21), SITE(146506), t232936, uint32_t(1)); }); });
}
}
Value G17_96822 = (truthy(({ const bool t232938 = ({ Value t232937 = get(get(self, NM(561), SITE(146509)), NM(203), SITE(146510)); equal(t232937, ({ 0.0; undefined; })); }); t232938 ? Value(t232938) : get(w_96816, NM(122), SITE(146511)); })) ? null : get(get(K_96813, NM(79), SITE(146507)), NM(1435), SITE(146508))); Value here3_96823 = ({ const Value t232943 = G17_96822; !truthy(t232943) ? t232943 : ({ const Value t232941 = ({ const Value t232939 = w_96816; ({ const Value t232940[] = {Value((num(s2_96814) - 260.0)), add(s2_96814, Value(900.0))}; invoke(t232939, NM(75), SITE(146512), t232940, uint32_t(2)); }); }); ({ const Value t232942[] = {Value(function(w16437, "", 1, {}, 2))}; invoke(t232941, NM(53), SITE(146513), t232942, uint32_t(1)); }); }); });
if (truthy(here3_96823)) {
for (Walk t232944(here3_96823); t232944.next();) { Value i_96845 = t232944.now();
for (Walk t232945(({ Arr* t232946 = array(2); spread(t232946, f4245(w_96816, i_96845)); spread(t232946, (equal(get(G17_96822, NM(140), SITE(146515)), i_96845) ? get(G17_96822, NM(203), SITE(146514)) : Value(array()))); Value{t232946}; })); t232945.next();) { Value o_96846 = t232945.now();
{
double d_96847 = (num(get(o_96846, NM(78), SITE(146516))) - num(s2_96814));
if (((d_96847 < (-14.0)) || (d_96847 > 900.0))) {
continue;
}
(void)({ const Value t232947[] = {o_96846}; call(rolls_96821, undefined, t232947, uint32_t(1)); });
const Value t232951 = listOf(({ const Value t232949 = o_96846; Value t232948 = get(t232949, NM(3395), SITE(146517)); if (!truthy(t232948)) { t232948 = ({ const Value t232950[] = {o_96846, land2_96819}; call(G.specOf_4366, undefined, t232950, uint32_t(2)); }); set(t232949, NM(3395), t232948, SITE(146518)); } t232948; })); Value key7_96848 = element(t232951, 0.0); Value spec2_96849 = element(t232951, 1.0); Value parts4_96850 = ({ const Value t232952 = get(A3_96812, NM(1731), SITE(146519)); ({ const Value t232953[] = {key7_96848, spec2_96849}; invoke(t232952, NM(970), SITE(146520), t232953, uint32_t(2)); }); });
if (!truthy(parts4_96850)) {
continue;
}
bool still12_96851 = ((less(get(o_96846, NM(892), SITE(146521)), Value(20.0), 1) && equal(get(o_96846, NM(152), SITE(146522)), Value(99.0))) && !truthy(get(o_96846, NM(2901), SITE(146523)))); Value st4_96852 = ({ const Value t232954[] = {o_96846, Value(function(w16438, "", 0, {o_96846, H6_96820}, 2))}; call(G.sure_4477, undefined, t232954, uint32_t(2)); }); Value lie2_96853 = (still12_96851 ? Value(0.0) : ({ const Value t232955[] = {Value(({ Value t232956 = get(o_96846, NM(78), SITE(146524)); (num(t232956) - num(get(i_96845, NM(78), SITE(146525)))); })), get(o_96846, NM(892), SITE(146526))}; call(G.slope_1230, undefined, t232955, uint32_t(2)); }));
if (truthy(st4_96852)) {
(void)({ const Value t232957 = parts4_96850; ({ const Value t232958[] = {Value(function(w16439, "", 2, {st4_96852, Value(still12_96851), o_96846, t_96817, i_96845, l_96818, s2_96814, H6_96820, lie2_96853, w_96816}, 2))}; invoke(t232957, NM(21), SITE(146527), t232958, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_96816, NM(122), SITE(146528)))) {
(void)({ const Value t232959 = self; ({ const Value t232960[] = {A3_96812, K_96813, s2_96814, H6_96820}; invoke(t232959, NM(1396), SITE(146529), t232960, uint32_t(4)); }); });
}
(void)({ const Value t232961 = l_96818; ({ const Value t232962[] = {Value(function(w16440, "", 2, {}, 2))}; invoke(t232961, NM(68), SITE(146530), t232962, uint32_t(1)); }); });
if (truthy(own9_96815)) {
{
Value W9_96862 = get(own9_96815, NM(1475), SITE(146531)); Value b_96863 = ({ Value t232964; t232964 = ({ const Value t232965 = W9_96862; if (t232965.none()) goto L232963; get(t232965, NM(253), SITE(146532)); }); L232963: t232964; }); Value gone2_96864 = (truthy(({ const Value t232974 = ({ const Value t232973 = ({ const Value t232972 = W9_96862; !truthy(t232972) ? t232972 : ({ Value t232970; t232970 = ({ const Value t232971 = get(W9_96862, NM(538), SITE(146537)); if (t232971.none()) goto L232969; get(t232971, NM(2058), SITE(146538)); }); L232969: t232970; }); }); !truthy(t232973) ? t232973 : get(get(W9_96862, NM(538), SITE(146539)), NM(1692), SITE(146540)); }); !truthy(t232974) ? t232974 : Value(equal(get(get(W9_96862, NM(159), SITE(146541)), NM(57), SITE(146542)), TX(1327))); })) ? ({ const Value t232966 = get(A3_96812, NM(1731), SITE(146533)); ({ const Value t232967[] = {add(get(own9_96815, NM(213), SITE(146534)), TX(1496)), ({ Obj* t232968 = object(2); copyInto(t232968, get(own9_96815, NM(2284), SITE(146535))); t232968->put(NM(583), Value(true)); Value{t232968}; })}; invoke(t232966, NM(970), SITE(146536), t232967, uint32_t(2)); }); }) : null); Value left_96865 = (truthy(({ const Value t232981 = get(own9_96815, NM(1483), SITE(146547)); !truthy(t232981) ? t232981 : ({ const Value t232980 = get(({ Value t232978 = G.ART_1559; element(t232978, get(get(own9_96815, NM(2284), SITE(146548)), NM(1429), SITE(146549))); }), NM(398), SITE(146550)); truthy(t232980) ? t232980 : get(({ Value t232979 = G.ART_1559; element(t232979, get(get(own9_96815, NM(2284), SITE(146551)), NM(1429), SITE(146552))); }), NM(1132), SITE(146553)); }); })) ? ({ const Value t232975 = get(A3_96812, NM(1731), SITE(146543)); ({ const Value t232976[] = {add(get(own9_96815, NM(213), SITE(146544)), TX(1496)), ({ Obj* t232977 = object(2); copyInto(t232977, get(own9_96815, NM(2284), SITE(146545))); t232977->put(NM(583), Value(true)); Value{t232977}; })}; invoke(t232975, NM(970), SITE(146546), t232976, uint32_t(2)); }); }) : null); Value parts4_96866 = ({ const Value t232985 = ({ const Value t232982 = gone2_96864; truthy(t232982) ? t232982 : left_96865; }); truthy(t232985) ? t232985 : ({ const Value t232983 = get(A3_96812, NM(1731), SITE(146554)); ({ const Value t232984[] = {get(own9_96815, NM(213), SITE(146555)), get(own9_96815, NM(2284), SITE(146556))}; invoke(t232983, NM(970), SITE(146557), t232984, uint32_t(2)); }); }); });
if (truthy(({ const Value t232987 = ({ const Value t232986 = W9_96862; !truthy(t232986) ? t232986 : Value(equal(get(get(W9_96862, NM(159), SITE(146558)), NM(57), SITE(146559)), TX(1327))); }); !truthy(t232987) ? t232987 : get(own9_96815, NM(2673), SITE(146560)); }))) {
(void)({ const Value t232988 = get(A3_96812, NM(1731), SITE(146561)); ({ const Value t232989[] = {add(get(own9_96815, NM(213), SITE(146562)), TX(1496)), ({ Obj* t232990 = object(2); copyInto(t232990, get(own9_96815, NM(2284), SITE(146563))); t232990->put(NM(583), Value(true)); Value{t232990}; })}; invoke(t232988, NM(970), SITE(146564), t232989, uint32_t(2)); }); });
}
Value at15_96867 = ({ const Value t232991 = t_96817; ({ const Value t232992[] = {s2_96814, Value(object())}; invoke(t232991, NM(54), SITE(146565), t232992, uint32_t(2)); }); }); double g_96868 = std::atan((({ Value t232993 = f16433(add(s2_96814, Value(1.5)), w_96816); (num(t232993) - num(f16433(Value((num(s2_96814) - 1.5)), w_96816))); }) / 3.0));
(void)({ const Value t233046 = ({ const Value t233045 = parts4_96866; !truthy(t233045) ? t233045 : made(SHAPE(2217), {null, element(parts4_96866, 0.0), Value(0.0), ({ Value t232995; t232995 = ({ const Value t232996 = W9_96862; if (t232996.none()) goto L232994; ({ const Value t232997[] = {element(parts4_96866, 0.0)}; invoke(t232996, NM(3401), SITE(146566), t232997, uint32_t(1)); }); }); L232994: t232995; }), ({ Value t233004 = get(at15_96867, NM(7), SITE(146567)); add(t233004, Value(({ double t233003 = std::cos(num(get(at15_96867, NM(125), SITE(146568)))); (t233003 * num(({ Value t233002 = get(self, NM(114), SITE(146569)); add(t233002, ({ const Value t233001 = ({ Value t232999; t232999 = ({ const Value t233000 = b_96863; if (t233000.none()) goto L232998; get(t233000, NM(114), SITE(146570)); }); L232998: t232999; }); truthy(t233001) ? t233001 : Value(0.0); })); }))); }))); }), ({ Value t233012 = ({ Value t233011 = ({ Value t233006 = get(at15_96867, NM(8), SITE(146571)); add(t233006, ({ const Value t233005 = get(own9_96815, NM(679), SITE(146572)); truthy(t233005) ? t233005 : Value(0.0); })); }); add(t233011, ({ const Value t233010 = ({ Value t233008; t233008 = ({ const Value t233009 = b_96863; if (t233009.none()) goto L233007; get(t233009, NM(679), SITE(146573)); }); L233007: t233008; }); truthy(t233010) ? t233010 : Value(0.0); })); }); add(t233012, get(self, NM(3397), SITE(146574))); }), ({ Value t233019 = get(at15_96867, NM(138), SITE(146575)); add(t233019, Value(({ double t233018 = std::sin(num(get(at15_96867, NM(125), SITE(146576)))); (t233018 * num(({ Value t233017 = get(self, NM(114), SITE(146577)); add(t233017, ({ const Value t233016 = ({ Value t233014; t233014 = ({ const Value t233015 = b_96863; if (t233015.none()) goto L233013; get(t233015, NM(114), SITE(146578)); }); L233013: t233014; }); truthy(t233016) ? t233016 : Value(0.0); })); }))); }))); }), ({ Value t233027 = ({ Value t233022 = ({ Value t233020 = get(at15_96867, NM(125), SITE(146579)); add(t233020, get(self, NM(390), SITE(146580))); }); add(t233022, ({ const Value t233021 = get(own9_96815, NM(2070), SITE(146581)); truthy(t233021) ? t233021 : Value(0.0); })); }); add(t233027, ({ const Value t233026 = ({ Value t233024; t233024 = ({ const Value t233025 = b_96863; if (t233025.none()) goto L233023; get(t233025, NM(646), SITE(146582)); }); L233023: t233024; }); truthy(t233026) ? t233026 : Value(0.0); })); }), ({ Value t233034 = ({ Value t233029 = add(Value(g_96868), get(self, NM(648), SITE(146583))); add(t233029, ({ const Value t233028 = get(own9_96815, NM(189), SITE(146584)); truthy(t233028) ? t233028 : Value(0.0); })); }); add(t233034, ({ const Value t233033 = ({ Value t233031; t233031 = ({ const Value t233032 = b_96863; if (t233032.none()) goto L233030; get(t233032, NM(189), SITE(146585)); }); L233030: t233031; }); truthy(t233033) ? t233033 : Value(0.0); })); }), ({ Value t233042 = ({ Value t233037 = ({ Value t233035 = get(self, NM(564), SITE(146586)); add(t233035, get(self, NM(3396), SITE(146587))); }); add(t233037, ({ const Value t233036 = get(own9_96815, NM(564), SITE(146588)); truthy(t233036) ? t233036 : Value(0.0); })); }); add(t233042, ({ const Value t233041 = ({ Value t233039; t233039 = ({ const Value t233040 = b_96863; if (t233040.none()) goto L233038; get(t233040, NM(564), SITE(146589)); }); L233038: t233039; }); truthy(t233041) ? t233041 : Value(0.0); })); }), ({ const Value t233043 = get(own9_96815, NM(578), SITE(146590)); truthy(t233043) ? t233043 : Value(0.0); }), Value(!!truthy(get(own9_96815, NM(576), SITE(146591)))), ({ const Value t233044 = get(own9_96815, NM(224), SITE(146592)); truthy(t233044) ? t233044 : Value(0.0); })}); }); set(self, NM(886), t233046, SITE(146593)); t233046; });
}
} else {
(void)({ const Value t233047 = null; set(self, NM(886), t233047, SITE(146594)); t233047; });
}
(void)({ const Value t233048 = get(A3_96812, NM(1731), SITE(146595)); invoke(t233048, NM(2295), SITE(146596), nullptr, uint32_t(0)); });
return undefined;
}
// function 140859
Value w16591(const Call& c) { (void)c;     Value a2_97747 = c[0]; Value b_97748 = c[1]; 
return Value(({ Value t235544 = get(get(element(b_97748, 1.0), NM(142), SITE(148824)), NM(3470), SITE(148825)); (num(t235544) - num(get(get(element(a2_97747, 1.0), NM(142), SITE(148826)), NM(3470), SITE(148827)))); }));
}
// door 141568
Value w16671(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98161 = c[0]; 
Value L3_98162 = TX(13699);
(void)({ const Value t236597 = D10_98161; ({ const Value t236598[] = {L3_98162, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t236597, NM(201), SITE(149371), t236598, uint32_t(2)); }); });
(void)({ const Value t236599 = D10_98161; ({ const Value t236600[] = {L3_98162, listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t236599, NM(265), SITE(149372), t236600, uint32_t(2)); }); });
(void)({ const Value t236601 = D10_98161; ({ const Value t236602[] = {TX(13700), Value(0.5), TX(242), Value(0.8)}; invoke(t236601, NM(203), SITE(149373), t236602, uint32_t(4)); }); });
(void)({ const Value t236603 = D10_98161; ({ const Value t236604[] = {TX(13701), Value(0.45), TX(242), Value(0.7)}; invoke(t236603, NM(203), SITE(149374), t236604, uint32_t(4)); }); });
Value I2_98163 = TX(13702);
(void)({ const Value t236605 = D10_98161; ({ const Value t236606[] = {I2_98163, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t236605, NM(201), SITE(149375), t236606, uint32_t(2)); }); });
(void)({ const Value t236607 = D10_98161; ({ const Value t236608[] = {I2_98163, listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t236607, NM(265), SITE(149376), t236608, uint32_t(2)); }); });
(void)({ const Value t236609 = D10_98161; ({ const Value t236610[] = {I2_98163, Value(0.4), TX(242), Value(0.7)}; invoke(t236609, NM(48), SITE(149377), t236610, uint32_t(4)); }); });
(void)({ const Value t236611[] = {D10_98161, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4542, undefined, t236611, uint32_t(4)); });
(void)({ const Value t236612 = D10_98161; ({ const Value t236613[] = {({ const Value t236614 = D10_98161; ({ const Value t236615[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236614, NM(15), SITE(149378), t236615, uint32_t(3)); }); }), TX(242)}; invoke(t236612, NM(201), SITE(149379), t236613, uint32_t(2)); }); });
(void)({ const Value t236616 = D10_98161; ({ const Value t236617[] = {({ const Value t236618 = D10_98161; ({ const Value t236619[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236618, NM(15), SITE(149380), t236619, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.8)}; invoke(t236616, NM(48), SITE(149381), t236617, uint32_t(4)); }); });
(void)({ const Value t236620 = D10_98161; ({ const Value t236621[] = {TX(13703), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t236620, NM(201), SITE(149382), t236621, uint32_t(4)); }); });
(void)({ const Value t236622 = D10_98161; ({ const Value t236623[] = {TX(13704), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t236622, NM(203), SITE(149383), t236623, uint32_t(5)); }); });
(void)({ const Value t236624[] = {D10_98161, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4541, undefined, t236624, uint32_t(5)); });
return undefined;
}
// function 141727
Value w16679(const Call& c) { (void)c;   const Value r_98186 = c.fn->held_()[0];  Value q2_98187 = c[0]; Value i_98188 = c[1]; 
return listed({({ Value t236786 = element(r_98186, 0.0); add(t236786, Value((4.0 * std::cos((num(i_98188) * 0.628))))); }), ({ Value t236787 = element(r_98186, 1.0); add(t236787, Value((4.0 * std::sin((num(i_98188) * 0.628))))); })});
}
// function 142919
Value w16773(const Call& c) { (void)c;      
return Value(0.755);
}
// function 143710
Value w16837(const Call& c) { Globals& G = *now_; (void)c;   const Value i_98833 = c.fn->held_()[0]; const Value x_98834 = c.fn->held_()[1];   
Value l_98835 = ({ const Value t239027 = get(({ const Value t239026[] = {i_98833}; call(G.panes2_1561, undefined, t239026, uint32_t(1)); }), NM(112), SITE(150999)); ({ const Value t239028[] = {Value(function(w16838, "", 2, {}, 2))}; invoke(t239027, NM(16), SITE(151000), t239028, uint32_t(1)); }); }); Value at15_98836 = add(x_98834, Value(0.1)); Value w_98837 = ({ const Value t239035 = element(({ const Value t239031 = ({ const Value t239029 = l_98835; ({ const Value t239030[] = {Value(function(w16840, "", 1, {at15_98836}, 2))}; invoke(t239029, NM(53), SITE(151001), t239030, uint32_t(1)); }); }); ({ const Value t239032[] = {Value(function(w16841, "", 2, {}, 2))}; invoke(t239031, NM(68), SITE(151002), t239032, uint32_t(1)); }); }), 0.0); truthy(t239035) ? t239035 : element(({ const Value t239033 = l_98835; ({ const Value t239034[] = {Value(function(w16842, "", 2, {at15_98836}, 2))}; invoke(t239033, NM(68), SITE(151003), t239034, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t239036 = array(2); spread(t239036, ({ const Value t239037 = w_98837; ({ const Value t239038[] = {Value(0.0), Value(4.0)}; invoke(t239037, NM(231), SITE(151004), t239038, uint32_t(2)); }); })); t239036->push(({ const Value t239040 = ({ const Value t239039[] = {i_98833}; call(G.panes2_1561, undefined, t239039, uint32_t(1)); }); ({ const Value t239041[] = {element(w_98837, 4.0)}; invoke(t239040, NM(643), SITE(151005), t239041, uint32_t(1)); }); })); Value{t239036}; });
}
// function 145904
Value w16982(const Call& c) { (void)c;   const Value lh_99733 = c.fn->held_()[0];  Value p_99742 = c[0]; 
return Value(less(element(p_99742, 1.0), lh_99733, 3));
}
// function 147298
Value w17098(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100520 = c[0]; Value k_100521 = c[1]; 
return Value(((num(n3_100520) * num(element(G.LAMPS_321, k_100521))) * 1.18));
}
// h 148321
Value w17199(const Call& c) { (void)c;     Value s2_100930 = c[0]; 
return ({ const Value t245369 = Value(toStr(s2_100930)); ({ const Value t245370[] = {regex(TX(14017), "g"), Value(function(w17200, "", 1, {}, 2))}; invoke(t245369, NM(1570), SITE(156574), t245370, uint32_t(2)); }); });
}
// function 149964
Value w17397(const Call& c) { Globals& G = *now_; (void)c;     Value e_101482 = c[0]; 
return Value(({ double t247653 = ({ double t247651 = ({ Value t247648 = ({ Value t247646 = ({ const Value t247643[] = {e_101482, TX(2105), TX(6630)}; call(G.at13_4799, undefined, t247643, uint32_t(3)); }); add(t247646, Value(({ double t247645 = (0.4 * num(({ const Value t247644[] = {e_101482, TX(6700), TX(6697)}; call(G.at13_4799, undefined, t247644, uint32_t(3)); }))); (t247645 * num(get(e_101482, NM(1654), SITE(158751)))); }))); }); (num(t247648) * num(({ Value t247647 = get(e_101482, NM(351), SITE(158752)); add(t247647, Value((0.7 * num(get(e_101482, NM(3763), SITE(158753)))))); }))); }); (t247651 * num(({ const Value t247649 = e_101482; ({ const Value t247650[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t247649, NM(421), SITE(158754), t247650, uint32_t(3)); }); }))); }); (t247653 * num(({ const Value t247652[] = {get(e_101482, NM(134), SITE(158755)), Value(9.0), Value(14.0)}; call(G.up3_4797, undefined, t247652, uint32_t(3)); }))); }));
}
// function 149993
Value w17425(const Call& c) { Globals& G = *now_; (void)c;     Value e_101510 = c[0]; 
return Value((({ Value t247880 = ({ const Value t247878[] = {e_101510, TX(39), TX(1994), TX(2010), TX(14202), TX(61), TX(1997)}; call(G.at13_4799, undefined, t247878, uint32_t(7)); }); (num(t247880) * num(({ Value t247879 = get(e_101510, NM(292), SITE(158864)); add(t247879, get(e_101510, NM(3763), SITE(158865))); }))); }) * 0.8));
}
// function 150034
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value e_101548 = c[0]; 
return Value((({ Value t248118 = ({ const Value t248114[] = {e_101548, TX(14214)}; call(G.at13_4799, undefined, t248114, uint32_t(2)); }); (num(t248118) * num(({ Value t248117 = ({ Value t248116 = ({ Value t248115 = get(e_101548, NM(3763), SITE(158974)); add(t248115, Value((0.8 * num(get(e_101548, NM(351), SITE(158975)))))); }); add(t248116, Value((0.5 * num(get(e_101548, NM(3762), SITE(158976)))))); }); add(t248117, Value((0.25 * num(get(e_101548, NM(292), SITE(158977)))))); }))); }) * 0.8));
}
// function 150099
Value w17522(const Call& c) { Globals& G = *now_; (void)c;     Value e_101607 = c[0]; 
return Value((({ Value t248584 = ({ Value t248580 = ({ const Value t248576 = e_101607; ({ const Value t248577[] = {TX(61)}; invoke(t248576, NM(54), SITE(159183), t248577, uint32_t(1)); }); }); add(t248580, Value((0.4 * num(({ const Value t248578 = e_101607; ({ const Value t248579[] = {Value(500.0)}; invoke(t248578, NM(217), SITE(159184), t248579, uint32_t(1)); }); }))))); }); (num(t248584) * num(({ Value t248583 = ({ const Value t248581[] = {e_101607, Value(6.5), Value(9.2)}; call(G.hours_4800, undefined, t248581, uint32_t(3)); }); add(t248583, ({ const Value t248582[] = {e_101607, Value(18.0), Value(20.6)}; call(G.hours_4800, undefined, t248582, uint32_t(3)); })); }))); }) * 0.5));
}
// function 150122
Value w17544(const Call& c) { Globals& G = *now_; (void)c;     Value e_101629 = c[0]; 
return Value(({ double t248750 = ({ double t248747 = ({ Value t248745 = ({ Value t248744 = ({ const Value t248741[] = {e_101629, TX(131), TX(6703), TX(188)}; call(G.at13_4799, undefined, t248741, uint32_t(4)); }); add(t248744, ({ const Value t248742 = e_101629; ({ const Value t248743[] = {TX(6581), Value(3000.0)}; invoke(t248742, NM(2267), SITE(159257), t248743, uint32_t(2)); }); })); }); (num(t248745) * (equal(get(e_101629, NM(1978), SITE(159258)), Value(6.0)) ? 1.0 : 0.0)); }); (t248747 * num(({ const Value t248746[] = {e_101629, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4800, undefined, t248746, uint32_t(4)); }))); }); (t248750 * (1.0 - num(({ const Value t248748 = e_101629; ({ const Value t248749[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t248748, NM(421), SITE(159259), t248749, uint32_t(3)); }); })))); }));
}
// function 150343
Value w17700(const Call& c) { (void)c;     Value e_101793 = c[0]; 
return Value(({ double t249644 = ({ double t249642 = (0.15 + (0.8 * num(({ const Value t249638 = e_101793; ({ const Value t249639[] = {Value(1500.0)}; invoke(t249638, NM(217), SITE(159736), t249639, uint32_t(1)); }); })))); (t249642 * num(({ const Value t249640 = e_101793; ({ const Value t249641[] = {TX(214), TX(61), TX(3416)}; invoke(t249640, NM(54), SITE(159737), t249641, uint32_t(3)); }); }))); }); (t249644 * ({ double t249643 = (0.5 + (0.6 * num(get(e_101793, NM(3763), SITE(159738))))); (t249643 + (0.3 * num(get(e_101793, NM(351), SITE(159739))))); })); }));
}
// function 150349
Value w17705(const Call& c) { (void)c;     Value e_101798 = c[0]; 
return Value((({ Value t249679 = ({ const Value t249675 = e_101798; ({ const Value t249676[] = {TX(233)}; invoke(t249675, NM(54), SITE(159759), t249676, uint32_t(1)); }); }); (num(t249679) * num(({ const Value t249677 = e_101798; ({ const Value t249678[] = {Value((-3.0)), Value(1.0)}; invoke(t249677, NM(404), SITE(159760), t249678, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150676
Value w17784(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_101964 = c.fn->held_()[0];  Value k2_101975 = c[0]; 
return listed({({ Value t250595 = ({ const Value t250593[] = {k2_101975}; call(old3_101964, undefined, t250593, uint32_t(1)); }); add(t250595, Value((20.0 * num(({ const Value t250594 = self; invoke(t250594, NM(1305), SITE(160506), nullptr, uint32_t(0)); }))))); }), k2_101975});
}
// function 150676
Value w17785(const Call& c) { (void)c;     Value p_101976 = c[0]; Value q2_101977 = c[1]; 
return Value(({ Value t250596 = element(q2_101977, 0.0); (num(t250596) - num(element(p_101976, 0.0))); }));
}
// function 152058
Value w17934(const Call& c) { (void)c;   Box* r_102575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_102610 = c[0]; Value n3_102611 = c[1]; 
double y_102612 = 0.0;
{ double i_102613 = 0.0;
for (; less(Value(i_102613), n3_102611, 0); (i_102613 = (i_102613 + 1.0))) {
(void)({ double t252770 = i_102613; ({ const double t252769 = (y_102612 = ({ double t252768 = y_102612; (t252768 + (0.32 * ({ double t252767 = f17929(r_102575); (t252767 - y_102612); }))); })); put(x_102610, Value(t252770), Value(t252769)); t252769; }); });
} }
return undefined;
}
// function 152236
Value w17949(const Call& c) { (void)c;   const Value m3_102665 = c.fn->held_()[0];  Value k_102671 = c[0]; 
return element(m3_102665, k_102671);
}
// function 152754
Value w18068(const Call& c) { (void)c;     Value a2_103001 = c[0]; Value b_103002 = c[1]; 
return add(a2_103001, b_103002);
}
// PY 154230
double f18189(Value H7_103635, Value z_103636, Box* yh_103595, double up6_103611, double f3_103607, double dz_103608) { 
return ({ Value t256033 = yh_103595->v; (num(t256033) - ({ double t256032 = ((num(H7_103635) - up6_103611) * f3_103607); (t256032 / num(add(z_103636, Value(dz_103608)))); })); });
}
Value w18189(const Call& c) { (void)c; Box* yh_103595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_103611 = num(c.fn->held_()[1]); const double f3_103607 = num(c.fn->held_()[2]); const double dz_103608 = num(c.fn->held_()[3]); return Value(f18189(c[0], c[1], yh_103595, up6_103611, f3_103607, dz_103608)); }
// tar 154285
Value w18194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_103663 = c[0]; Value as_103664 = c[1]; Value need3_103665 = c[2]; Value snow2_103666 = c[3]; Value soil_103667 = c[4]; 
Value h4_103668 = get(self, NM(150), SITE(165383)); Value own9_103669 = ({ Value t256056; t256056 = ({ const Value t256057 = get(K_103663, NM(1810), SITE(165384)); if (t256057.none()) goto L256055; get(t256057, NM(1468), SITE(165385)); }); L256055: t256056; }); double gy_103670 = ({ double t256059 = ({ double t256058 = (num(element(as_103664, 0.0)) * 0.3); (t256058 + (num(element(as_103664, 1.0)) * 0.59)); }); (t256059 + (num(element(as_103664, 2.0)) * 0.11)); }); bool race_103671 = !equal(get(self, NM(1206), SITE(165386)), Value(false));
if (race_103671) {
{
(void)(as_103664 = ({ const Value t256060 = self; ({ const Value t256061[] = {({ const Value t256062 = own9_103669; truthy(t256062) ? t256062 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256060, NM(3875), SITE(165387), t256061, uint32_t(1)); }); }));
(void)({ const Value t256067 = ({ const Value t256063[] = {get(K_103663, NM(36), SITE(165388)), ({ const Value t256064 = self; ({ const Value t256065[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t256064, NM(3875), SITE(165389), t256065, uint32_t(1)); }); }), ({ const Value t256066[] = {get(get(K_103663, NM(191), SITE(165390)), NM(223), SITE(165391)), Value(0.15), Value(0.7)}; call(G.ease_258, undefined, t256066, uint32_t(3)); })}; call(G.mixc2_1876, undefined, t256063, uint32_t(3)); }); set(K_103663, NM(36), t256067, SITE(165392)); t256067; });
}
}
if (((race_103671 && less(get(h4_103668, NM(2983), SITE(165393)), Value(0.0), 1)) && less(get(get(K_103663, NM(191), SITE(165394)), NM(223), SITE(165395)), Value(0.15), 1))) {
{
Value w_103672 = ({ const Value t256068 = self; ({ const Value t256069[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t256068, NM(3875), SITE(165396), t256069, uint32_t(1)); }); });
(void)(snow2_103666 = ({ const Value t256070 = snow2_103666; ({ const Value t256071[] = {Value(function(w18195, "", 2, {w_103672}, 2))}; invoke(t256070, NM(16), SITE(165397), t256071, uint32_t(1)); }); }));
}
}
(void)({ const Value t256076 = ({ const Value t256072[] = {(race_103671 ? as_103664 : ({ const Value t256073[] = {({ const Value t256074[] = {as_103664, listed({Value(gy_103670), Value(gy_103670), Value((gy_103670 * 1.03))}), Value(0.6)}; call(G.mixc2_1876, undefined, t256074, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_103665)))}; call(G.mixc2_1876, undefined, t256073, uint32_t(3)); })), snow2_103666, Value((0.8 * num(({ const Value t256075[] = {get(h4_103668, NM(2983), SITE(165398)), Value(0.0), Value(0.8)}; call(G.ease_258, undefined, t256075, uint32_t(3)); }))))}; call(G.mixc2_1876, undefined, t256072, uint32_t(3)); }); set(self, NM(1338), t256076, SITE(165399)); t256076; });
(void)({ const Value t256079 = ({ const Value t256077[] = {({ const Value t256078[] = {get(self, NM(1338), SITE(165400)), G.WHITE32_4889, Value((0.1 + (0.06 * num(get(get(K_103663, NM(191), SITE(165401)), NM(292), SITE(165402))))))}; call(G.mixc2_1876, undefined, t256078, uint32_t(3)); }), Value(0.8)}; call(G.css2_1875, undefined, t256077, uint32_t(2)); }); set(self, NM(995), t256079, SITE(165403)); t256079; });
(void)({ const Value t256082 = ({ const Value t256080[] = {({ const Value t256081[] = {soil_103667, G.WHITE32_4889, Value(0.08)}; call(G.mixc2_1876, undefined, t256081, uint32_t(3)); }), Value(0.8)}; call(G.css2_1875, undefined, t256080, uint32_t(2)); }); set(self, NM(3876), t256082, SITE(165404)); t256082; });
return undefined;
}
// constructor 154933
Value w18279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104207 = c[0]; 
(void)({ const Value t257113 = world_104207; set(self, NM(4), t257113, SITE(166270)); t257113; });
(void)({ const double t257114 = 0.0; set(self, NM(892), Value(t257114), SITE(166271)); t257114; });
(void)({ const double t257115 = 0.0; set(self, NM(118), Value(t257115), SITE(166272)); t257115; });
(void)({ const double t257116 = 0.0; set(self, NM(568), Value(t257116), SITE(166273)); t257116; });
(void)({ const double t257117 = 0.0; set(self, NM(650), Value(t257117), SITE(166274)); t257117; });
(void)({ const double t257118 = 0.0; set(self, NM(1323), Value(t257118), SITE(166275)); t257118; });
(void)({ const Value t257119 = construct(G.Aside_1247, nullptr, uint32_t(0)); set(self, NM(2306), t257119, SITE(166276)); t257119; });
(void)({ const bool t257120 = false; set(self, NM(457), Value(t257120), SITE(166277)); t257120; });
(void)({ const bool t257121 = false; set(self, NM(1223), Value(t257121), SITE(166278)); t257121; });
(void)({ const bool t257122 = false; set(self, NM(390), Value(t257122), SITE(166279)); t257122; });
(void)({ const bool t257123 = false; set(self, NM(1236), Value(t257123), SITE(166280)); t257123; });
(void)({ const bool t257124 = false; set(self, NM(2947), Value(t257124), SITE(166281)); t257124; });
(void)({ const Value t257125 = null; set(self, NM(525), t257125, SITE(166282)); t257125; });
(void)({ const double t257126 = 0.0; set(self, NM(152), Value(t257126), SITE(166283)); t257126; });
(void)({ const Value t257127 = null; set(self, NM(1307), t257127, SITE(166284)); t257127; });
(void)({ const Value t257128 = null; set(self, NM(54), t257128, SITE(166285)); t257128; });
(void)({ const double t257129 = 0.0; set(self, NM(1419), Value(t257129), SITE(166286)); t257129; });
(void)({ const Value t257130 = made(SHAPE(2470), {TX(237), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(467), t257130, SITE(166287)); t257130; });
return self;
}
// function 154962
Value w18286(const Call& c) { (void)c;     Value p_104240 = c[0]; Value q2_104241 = c[1]; 
return Value(({ Value t257307 = get(p_104240, NM(78), SITE(166487)); (num(t257307) - num(get(q2_104241, NM(78), SITE(166488)))); }));
}
// none 158593
Value w18599(const Call& c) { (void)c;     Value x_105498 = c[0]; 
(void)({ const double t261197 = 1.0; set(get(x_105498, NM(201), SITE(170622)), NM(644), Value(t261197), SITE(170623)); t261197; });
return TX(14655);
}
// only 158912
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value x_105584 = c[0]; 
return ({ const Value t261242 = ({ const Value t261241[] = {x_105584}; call(G.know_5006, undefined, t261241, uint32_t(1)); }); !truthy(t261242) ? t261242 : Value(equal(get(get(x_105584, NM(247), SITE(170705)), NM(3977), SITE(170706)), TX(2540))); });
}
// lines 159102
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value x_105639 = c[0]; 
return ({ Arr* t261282 = array(14); t261282->push(listed({TX(2), TX(15275)})); t261282->push(listed({TX(2968), TX(15276), TX(2467)})); t261282->push(listed({TX(14823), TX(15277), TX(14826)})); t261282->push(listed({TX(2538), TX(15278), TX(5064)})); t261282->push(listed({TX(14823), TX(15279), TX(15243)})); spread(t261282, (truthy(({ const Value t261283[] = {x_105639}; call(G.told2_5003, undefined, t261283, uint32_t(1)); })) ? listed({listed({TX(2), TX(15280), TX(15281)}), listed({TX(3043), TX(15282), TX(15283)})}) : Value(array()))); t261282->push(listed({TX(2), TX(15284), TX(14870)})); t261282->push(listed({TX(2859), TX(15285), TX(14867)})); t261282->push(listed({TX(2), TX(15286)})); t261282->push(listed({TX(1493), TX(2860)})); t261282->push(listed({TX(2), TX(15287)})); t261282->push(listed({TX(14823), TX(15288), TX(15289)})); t261282->push(listed({TX(2538), TX(15290), TX(14832)})); t261282->push(listed({TX(14823), TX(15291), TX(14826)})); Value{t261282}; });
}
// over20 160050
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value i_105903 = c[0]; Value dist_105904 = c[1]; Value ground5_105905 = c[2]; 
return (truthy(({ const Value t261608 = ({ const Value t261604 = ground5_105905; !truthy(t261604) ? t261604 : Value(!equal(ground5_105905, TX(3761))); }); !truthy(t261608) ? t261608 : ({ Value t261606; t261606 = ({ const Value t261607 = element(G.T4_5044, i_105903); if (t261607.none()) goto L261605; get(t261607, NM(1023), SITE(171120)); }); L261605: t261606; }); })) ? ({ const Value t261602[] = {get(element(G.T4_5044, i_105903), NM(1023), SITE(171119)), (equal(ground5_105905, TX(14379)) ? TX(39) : ground5_105905), element(G.METRES_5127, dist_105904), made(SHAPE(2541), {(less(i_105903, Value(0.0), 0) ? ({ const Value t261603[] = {i_105903}; call(G.bodyOf_118, undefined, t261603, uint32_t(1)); }) : i_105903), Value(equal(ground5_105905, TX(14379)))})}; call(G.longer_7253, undefined, t261602, uint32_t(4)); }) : Value(1.0));
}
// ok 160632
Value w19075(const Call& c) { (void)c;     Value s2_106108 = c[0]; 
return ({ const bool t261994 = less(get(s2_106108, NM(1963), SITE(171395)), Value(300.0), 1); !t261994 ? Value(t261994) : lengthOf(get(s2_106108, NM(1427), SITE(171396)), SITE(171397)); });
}
// title 160632
Value w19076(const Call& c) { (void)c;      
return TX(15671);
}
// text 160637
Value w19095(const Call& c) { (void)c;      
return TX(15683);
}
// part 161077
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106289 = c[0]; Value id_106290 = c[1]; Value k_106291 = c[2]; 
(void)({ const Value t262599[] = {s2_106289}; call(G.free2_5216, undefined, t262599, uint32_t(1)); });
(void)({ const Value t262600[] = {Value(!truthy(({ Value t262602; t262602 = ({ const Value t262604 = ({ const Value t262603[] = {s2_106289, id_106290}; call(G.own8_5143, undefined, t262603, uint32_t(2)); }); if (t262604.none()) goto L262601; get(t262604, NM(2006), SITE(171856)); }); L262601: t262602; }))), TX(15781)}; call(G.need2_5215, undefined, t262600, uint32_t(2)); });
Value c2_106292 = ({ const Value t262605[] = {s2_106289, id_106290}; call(G.own8_5143, undefined, t262605, uint32_t(2)); }); Value p_106293 = ({ const Value t262606 = element(G.PARTS2_5220, k_106291); ({ const Value t262607[] = {({ Value t262609; t262609 = ({ const Value t262610 = c2_106292; if (t262610.none()) goto L262608; get(t262610, NM(140), SITE(171857)); }); L262608: t262609; })}; invoke(t262606, NM(507), SITE(171858), t262607, uint32_t(1)); }); });
(void)({ const Value t262611[] = {({ const Value t262615 = ({ const Value t262612 = c2_106292; !truthy(t262612) ? t262612 : Value(!truthy(element(get(c2_106292, NM(574), SITE(171859)), k_106291))); }); !truthy(t262615) ? t262615 : ({ const Value t262613 = element(G.PARTS2_5220, k_106291); ({ const Value t262614[] = {get(c2_106292, NM(140), SITE(171860))}; invoke(t262613, NM(2820), SITE(171861), t262614, uint32_t(1)); }); }); }), TX(15767)}; call(G.need2_5215, undefined, t262611, uint32_t(2)); });
(void)({ const Value t262616[] = {s2_106289, p_106293}; call(G.cash_5218, undefined, t262616, uint32_t(2)); });
(void)f5333(s2_106289, Value((-num(p_106293))), TX(3002));
(void)({ const double t262617 = 1.0; put(get(c2_106292, NM(574), SITE(171862)), k_106291, Value(t262617)); t262617; });
if (equal(k_106291, TX(4594))) {
(void)({ const double t262618 = 5.0; set(c2_106292, NM(720), Value(t262618), SITE(171863)); t262618; });
}
return undefined;
}
// function 161575
Value w19244(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106454 = c.fn->held_()[0];  const Value t263296 = listOf(c[0]); Value k_106455 = element(t263296, 0.0); Value v_106456 = element(t263296, 1.0); 
return (equal(k_106455, TX(3684)) ? glue({TX(15933), get(f5414(s2_106454), NM(2100), SITE(172396)), TX(2747), ({ const Value t263297[] = {({ const Value t263298[] = {s2_106454}; call(G.shiftPay_5141, undefined, t263298, uint32_t(1)); })}; call(G.money_5028, undefined, t263297, uint32_t(1)); })}) : glue({({ const Value t263299[] = {k_106455}; call(G.cap3_5102, undefined, t263299, uint32_t(1)); }), TX(231), ({ const Value t263300[] = {v_106456}; call(G.plus_5107, undefined, t263300, uint32_t(1)); })}));
}
// dials 162560
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106537 = c[0]; Value c2_106538 = c[1]; 
Value l_106539 = ({ const Value t263459[] = {c2_106538}; call(G.tuneLimits_5254, undefined, t263459, uint32_t(1)); }); Value o_106540 = Value(array());
for (Walk t263460(listed({listed({TX(4594), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(5018)}), listed({TX(4982), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5141)})})); t263460.next();) { const Value t263461 = listOf(t263460.now()); Value k_106541 = element(t263461, 0.0); Value list5_106542 = element(t263461, 1.0); Value name_106543 = element(t263461, 2.0);
if (({ Value t263462 = element(element(l_106539, k_106541), 1.0); less(t263462, Value((equal(k_106541, TX(4594)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t263463(list5_106542); t263463.next();) { Value v_106544 = t263463.now();
if (!equal(({ const Value t263467 = ({ Value t263465; t263465 = ({ const Value t263466 = get(c2_106538, NM(199), SITE(172539)); if (t263466.none()) goto L263464; element(t263466, k_106541); }); L263464: t263465; }); !t263467.none() ? t263467 : Value((equal(k_106541, TX(4594)) ? 0.0 : 1.0)); }), v_106544)) {
(void)({ const Value t263468 = o_106540; ({ const Value t263469[] = {({ const Value t263470[] = {glue({name_106543, TX(231), ((equal(k_106541, TX(4594)) && !truthy(v_106544)) ? TX(3317) : add(Value(Jround((num(v_106544) * 100.0))), TX(4892)))}), listed({TX(2815), get(c2_106538, NM(50), SITE(172540)), k_106541, v_106544}), made(SHAPE(753), {(equal(k_106541, TX(4594)) ? (less(v_106544, Value(0.2), 1) ? TX(15951) : (truthy(v_106544) ? TX(15952) : TX(2))) : (less(v_106544, Value(1.1), 1) ? TX(15953) : TX(2)))})}; call(G.ch_5285, undefined, t263470, uint32_t(3)); })}; invoke(t263468, NM(2), SITE(172541), t263469, uint32_t(1)); }); });
}
}
}
}
}
return o_106540;
}
// function 162835
Value w19401(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value p_106777 = c[0]; 
return ({ const bool t264599 = !truthy(element(get(c2_106734, NM(574), SITE(173700)), p_106777)); !t264599 ? Value(t264599) : ({ const Value t264597 = element(G.PARTS2_5220, p_106777); ({ const Value t264598[] = {get(c2_106734, NM(140), SITE(173701))}; invoke(t264597, NM(2820), SITE(173702), t264598, uint32_t(1)); }); }); });
}
// function 162842
Value w19407(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value x_106784 = c[0]; 
return ({ const Value t264618[] = {get(element(G.GEAR_5144, x_106784), NM(65), SITE(173724)), listed({TX(2714), x_106784, get(c2_106734, NM(50), SITE(173725))}), made(SHAPE(2611), {get(element(G.GEAR_5144, x_106784), NM(507), SITE(173726)), glue({TX(16055), get(element(G.GEAR_5144, x_106784), NM(2131), SITE(173727)), TX(2884)})})}; call(G.ch_5285, undefined, t264618, uint32_t(3)); });
}
// function 162881
Value w19430(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106820 = c.fn->held_()[0];  Value h4_106831 = c[0]; Value k2_106832 = c[1]; 
return listed({({ const Value t264791[] = {({ const Value t264792[] = {get(h4_106831, NM(140), SITE(173923))}; call(G.carName_5045, undefined, t264792, uint32_t(1)); }), listed({TX(3372), k2_106832, Value(0.0)}), made(SHAPE(756), {get(h4_106831, NM(292), SITE(173924)), glue({TX(3722), ({ const Value t264793[] = {Value((num(element(get(({ Value t264794 = G.T4_5044; element(t264794, get(h4_106831, NM(140), SITE(173925))); }), NM(1935), SITE(173926)), 2.0)) * 1.012))}; call(G.sec5_5030, undefined, t264793, uint32_t(1)); }), TX(16364), ({ const Value t264795[] = {get(h4_106831, NM(2104), SITE(173927))}; call(G.money_5028, undefined, t264795, uint32_t(1)); }), TX(2884), (less(get(({ Value t264796 = G.CARS4_5039; element(t264796, get(h4_106831, NM(140), SITE(173928))); }), NM(2092), SITE(173929)), Value(60000.0), 1) ? TX(16365) : TX(2))}), ((({ Value t264800 = get(get(s2_106820, NM(2003), SITE(173934)), NM(4004), SITE(173935)); less(t264800, ({ const Value t264799[] = {s2_106820}; call(G.stamp2_5142, undefined, t264799, uint32_t(1)); }), 1); }) && less(get(({ Value t264801 = G.CARS4_5039; element(t264801, get(h4_106831, NM(140), SITE(173936))); }), NM(2092), SITE(173937)), Value(20000.0), 3)) ? TX(15876) : ((less(get(({ Value t264797 = G.CARS4_5039; element(t264797, get(h4_106831, NM(140), SITE(173930))); }), NM(2092), SITE(173931)), Value(60000.0), 1) && ({ Value t264798 = get(s2_106820, NM(1963), SITE(173932)); less(t264798, add(get(h4_106831, NM(292), SITE(173933)), Value(2500.0)), 0); })) ? TX(16366) : TX(2)))})}; call(G.ch_5285, undefined, t264791, uint32_t(3)); }), ({ const Value t264802[] = {glue({({ const Value t264803[] = {get(h4_106831, NM(140), SITE(173938))}; call(G.carName_5045, undefined, t264803, uint32_t(1)); }), TX(16367)}), listed({TX(3372), k2_106832, Value(1.0)}), made(SHAPE(756), {({ Value t264805 = get(h4_106831, NM(292), SITE(173939)); add(t264805, ({ const Value t264804[] = {Value((num(get(h4_106831, NM(292), SITE(173940))) * 0.45))}; call(G.round52_5029, undefined, t264804, uint32_t(1)); })); }), glue({TX(16368), ({ const Value t264806[] = {({ const Value t264807[] = {Value((num(get(h4_106831, NM(2104), SITE(173941))) * 0.3))}; call(G.round52_5029, undefined, t264807, uint32_t(1)); })}; call(G.money_5028, undefined, t264806, uint32_t(1)); }), TX(2884)}), ((({ Value t264811 = get(get(s2_106820, NM(2003), SITE(173946)), NM(4004), SITE(173947)); less(t264811, ({ const Value t264810[] = {s2_106820}; call(G.stamp2_5142, undefined, t264810, uint32_t(1)); }), 1); }) && less(get(({ Value t264812 = G.CARS4_5039; element(t264812, get(h4_106831, NM(140), SITE(173948))); }), NM(2092), SITE(173949)), Value(20000.0), 3)) ? TX(15876) : ((less(get(({ Value t264808 = G.CARS4_5039; element(t264808, get(h4_106831, NM(140), SITE(173942))); }), NM(2092), SITE(173943)), Value(60000.0), 1) && ({ Value t264809 = get(s2_106820, NM(1963), SITE(173944)); less(t264809, Value(((num(get(h4_106831, NM(292), SITE(173945))) * 1.45) + 2500.0)), 0); })) ? TX(16366) : TX(2)))})}; call(G.ch_5285, undefined, t264802, uint32_t(3)); })});
}
// rival 163213
Value w19509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265347 = get(self, NM(3625), SITE(174574)); needObject(t265347); Value S37_107000 = get(t265347, NM(645), SITE(174575)); Value cars6_107001 = get(t265347, NM(1427), SITE(174576)); Value track3_107002 = get(t265347, NM(1468), SITE(174577)); Value describe2_107003 = get(t265347, NM(3654), SITE(174578)); Value run9_107004 = get(get(S37_107000, NM(1847), SITE(174579)), NM(361), SITE(174580)); Value t_107005 = ({ Value t265349; t265349 = ({ const Value t265350 = run9_107004; if (t265350.none()) goto L265348; get(t265350, NM(2059), SITE(174581)); }); L265348: t265349; });
if (!truthy(t_107005)) {
return null;
}
Value c2_107006 = element(cars6_107001, get(t_107005, NM(140), SITE(174582))); Value tr_107007 = ({ const Value t265351[] = {get(t_107005, NM(140), SITE(174583))}; call(track3_107002, undefined, t265351, uint32_t(1)); }); Value car3_107008 = ({ Obj* t265352 = object(1); copyInto(t265352, ({ const Value t265353[] = {get(t_107005, NM(140), SITE(174584)), TX(39)}; call(describe2_107003, undefined, t265353, uint32_t(2)); })); Value{t265352}; }); Value g_107009 = f5123(get(c2_107006, NM(1023), SITE(174585)), MISSING); Value end_107010 = ({ Value t265354 = get(tr_107007, NM(1763), SITE(174586)); add(t265354, get(tr_107007, NM(1937), SITE(174587))); }); Value go4_107011 = ({ const Value t265355 = g_107009; ({ const Value t265356[] = {Value(function(w19510, "", 1, {}, 2))}; invoke(t265355, NM(470), SITE(174588), t265356, uint32_t(1)); }); }); double t0_107012 = (less(go4_107011, Value(0.0), 1) ? ((num(go4_107011) - ({ double t265358 = (num(element(g_107009, go4_107011)) - 0.305); (t265358 / Jmax(0.000001, ({ Value t265357 = element(g_107009, go4_107011); (num(t265357) - num(element(g_107009, (num(go4_107011) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_107013 = (num(({ const Value t265359[] = {g_107009, get(tr_107007, NM(1763), SITE(174589))}; call(G.crossing_4774, undefined, t265359, uint32_t(2)); })) - t0_107012); Value et_107014 = ({ const Value t265361 = ({ const Value t265360 = get(t_107005, NM(2128), SITE(174590)); !t265360.none() ? t265360 : get(t_107005, NM(2130), SITE(174591)); }); !t265361.none() ? t265361 : Value(base10_107013); }); double k_107015 = (base10_107013 / num(et_107014)); Value pos_107016 = Value(array());
{ double n3_107023 = 0.0;
for (; (n3_107023 < 1800.0); (n3_107023 = (n3_107023 + 1.0))) {
{
Value p_107024 = ({ const Value t265363[] = {g_107009, Value((Jmax(0.0, (t0_107012 + (({ double t265364 = (n3_107023 / 10.0); (t265364 - num(get(t_107005, NM(1505), SITE(174592)))); }) * k_107015))) * 10.0))}; call(G.along2_4772, undefined, t265363, uint32_t(2)); });
(void)({ const Value t265365 = pos_107016; ({ const Value t265366[] = {p_107024}; invoke(t265365, NM(2), SITE(174593), t265366, uint32_t(1)); }); });
if (less(p_107024, (looseEqual(get(t_107005, NM(2128), SITE(174596)), null) ? Value((num(get(tr_107007, NM(1763), SITE(174594))) * 0.4)) : get(tr_107007, NM(1763), SITE(174595))), 3)) {
break;
}
}
} }
Value all6_107017 = (looseEqual(get(t_107005, NM(2128), SITE(174599)), null) ? f5128(pos_107016, Value((num(get(tr_107007, NM(1763), SITE(174597))) * 0.4)), end_107010) : f5128(pos_107016, get(tr_107007, NM(1763), SITE(174598)), end_107010)); Value own9_107018 = ({ Obj* t265367 = object(3); copyInto(t265367, car3_107008); t265367->put(NM(1939), get(get(c2_107006, NM(1206), SITE(174600)), NM(1939), SITE(174601))); t265367->put(NM(2375), get(c2_107006, NM(2375), SITE(174602))); Value{t265367}; }); Value v_107019 = ({ Value t265368 = get(own9_107018, NM(2375), SITE(174603)); Value t265369 = get(c2_107006, NM(2412), SITE(174604)); f5130(own9_107018, t265368, t265369, all6_107017, get(tr_107007, NM(1763), SITE(174605))); }); Value d_107020 = ({ const Value t265370 = self; ({ const Value t265371[] = {run9_107004}; invoke(t265370, NM(894), SITE(174606), t265371, uint32_t(1)); }); }); Value x_107021 = (looseEqual(get(t_107005, NM(2128), SITE(174608)), null) ? null : add(({ const Value t265372[] = {all6_107017, get(tr_107007, NM(1763), SITE(174607))}; call(G.crossing_4774, undefined, t265372, uint32_t(2)); }), d_107020));
return made(SHAPE(2638), {get(t_107005, NM(65), SITE(174609)), all6_107017, get(t_107005, NM(140), SITE(174610)), d_107020, x_107021, (looseEqual(get(t_107005, NM(2128), SITE(174612)), null) ? Value((num(get(tr_107007, NM(1763), SITE(174611))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2639), {get(t_107005, NM(140), SITE(174613)), ({ Value t265375 = get(own9_107018, NM(1938), SITE(174614)); add(t265375, Value(({ Value t265374 = get(c2_107006, NM(2412), SITE(174615)); (num(t265374) * ({ Value t265373 = get(own9_107018, NM(1919), SITE(174616)); (num(t265373) - num(get(own9_107018, NM(1938), SITE(174617)))); })); }))); }), all6_107017, get(v_107019, NM(0), SITE(174618)), get(v_107019, NM(1940), SITE(174619)), d_107020})});
}
// function 163910
Value w19574(const Call& c) { Globals& G = *now_; (void)c;   const double L3_107134 = num(c.fn->held_()[0]); const Value c2_107132 = c.fn->held_()[1];  Value p2_107138 = c[0]; 
(void)({ const Value t265667 = p2_107138; ({ const Value t265668[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107134))})}), TX(3794), Value(0.014)}; invoke(t265667, NM(203), SITE(174994), t265668, uint32_t(3)); }); });
(void)({ const Value t265669 = p2_107138; ({ const Value t265670[] = {Value(0.0), Value(((-L3_107134) - 0.12)), G.lamp3_1804}; invoke(t265669, NM(457), SITE(174995), t265670, uint32_t(3)); }); });
if (!equal(get(get(c2_107132, NM(78), SITE(174996)), NM(1581), SITE(174997)), Value(false))) {
(void)({ const Value t265671 = p2_107138; ({ const Value t265672[] = {Value(0.0), Value(((-L3_107134) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t265671, NM(239), SITE(174998), t265672, uint32_t(5)); }); });
}
return undefined;
}
// ALWAYS 164519
Value w19657(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5435;
}
// function 165306
Value w19753(const Call& c) { (void)c;     Value c2_107582 = c[0]; 
return ({ const Value t266819 = get(get(c2_107582, NM(677), SITE(175897)), NM(287), SITE(175898)); ({ const Value t266820[] = {Value(function(w19754, "", 2, {c2_107582}, 2))}; invoke(t266819, NM(21), SITE(175899), t266820, uint32_t(1)); }); });
}
// function 165395
Value w19782(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_107645 = c.fn->held_()[0]; const Value t_107647 = c.fn->held_()[1]; const Value pull2_107648 = c.fn->held_()[2]; const Value side7_107649 = c.fn->held_()[3];  Value p2_107651 = c[0]; 
(void)({ const Value t266970 = p2_107651; ({ const Value t266971[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3924)}; invoke(t266970, NM(142), SITE(176042), t266971, uint32_t(4)); }); });
(void)({ const Value t266972 = p2_107651; ({ const Value t266973[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4061)}; invoke(t266972, NM(142), SITE(176043), t266973, uint32_t(4)); }); });
double L3_107652 = (G.BEAM2_5383 - num(hook_107645));
(void)({ const Value t266974[] = {p2_107651, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_107652 - 0.06))))})}; call(G.chain_1771, undefined, t266974, uint32_t(3)); });
(void)({ const Value t266975 = p2_107651; ({ const Value t266976[] = {Value(0.0), Value((-L3_107652)), Value(0.035), Value((-2.4)), Value(1.6), TX(7140), Value(0.018)}; invoke(t266975, NM(195), SITE(176044), t266976, uint32_t(7)); }); });
double H6_107653 = (G.BEAM2_5383 - 1.02); double j_107654 = Jmod(((num(t_107647) * 1.2) * num(pull2_107648)), 0.09);
for (Walk t266977((truthy(pull2_107648) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t266977.next();) { Value q2_107655 = t266977.now();
{ double n3_107656 = 0.0;
for (; (n3_107656 < std::floor(((H6_107653 - 0.25) / 0.045))); (n3_107656 = (n3_107656 + 1.0))) {
(void)({ const Value t266979 = p2_107651; ({ const Value t266980[] = {Value((num(side7_107649) * num(q2_107655))), Value(({ double t266981 = ((-0.24) - (n3_107656 * 0.045)); (t266981 - Jmod((less(q2_107655, Value(0.1), 1) ? j_107654 : (0.045 - j_107654)), 0.045)); })), Value(0.011), Value(0.0), TX(7236), Value(0.005)}; invoke(t266979, NM(142), SITE(176045), t266980, uint32_t(6)); }); });
} }
}
(void)({ const Value t266982 = p2_107651; ({ const Value t266983[] = {Value((num(side7_107649) * 0.1)), Value(((-H6_107653) + 0.01)), Value(0.03), Value(M_PI), G.TAU72_5369, TX(7236), Value(0.008)}; invoke(t266982, NM(195), SITE(176046), t266983, uint32_t(7)); }); });
return undefined;
}
// function 166535
Value w19973(const Call& c) { (void)c;     Value p2_108032 = c[0]; 
for (Walk t268052(listed({Value((-0.2)), Value(0.22)})); t268052.next();) { Value a2_108033 = t268052.now();
(void)({ const Value t268053 = p2_108032; ({ const Value t268054[] = {a2_108033, Value(0.08), Value(0.08), TX(287)}; invoke(t268053, NM(142), SITE(176841), t268054, uint32_t(4)); }); });
}
(void)({ const Value t268055 = p2_108032; ({ const Value t268056[] = {TX(16762), TX(3990)}; invoke(t268055, NM(247), SITE(176842), t268056, uint32_t(2)); }); });
(void)({ const Value t268057 = p2_108032; ({ const Value t268058[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4062)}; invoke(t268057, NM(157), SITE(176843), t268058, uint32_t(5)); }); });
(void)({ const Value t268059 = p2_108032; ({ const Value t268060[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(287)}; invoke(t268059, NM(157), SITE(176844), t268060, uint32_t(5)); }); });
{ double n3_108034 = 0.0;
for (; (n3_108034 < 4.0); (n3_108034 = (n3_108034 + 1.0))) {
(void)({ const Value t268062 = p2_108032; ({ const Value t268063[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_108034 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_108034 * 0.03)))})}), TX(16747), Value(0.008)}; invoke(t268062, NM(203), SITE(176845), t268063, uint32_t(3)); }); });
} }
(void)({ const Value t268064 = p2_108032; ({ const Value t268065[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1790), Value(0.022)}; invoke(t268064, NM(284), SITE(176846), t268065, uint32_t(3)); }); });
(void)({ const Value t268066 = p2_108032; ({ const Value t268067[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(287)}; invoke(t268066, NM(142), SITE(176847), t268067, uint32_t(4)); }); });
return undefined;
}
// key 167561
Value w20108(const Call& c) { (void)c;     Value s2_108360 = c[0]; 
return ({ const Value t269044 = listed({TX(4534), Value(Jround(num(get(s2_108360, NM(132), SITE(177510)))))}); invoke(t269044, NM(17), SITE(177511), nullptr, uint32_t(0)); });
}
// function 168422
Value w20211(const Call& c) { Globals& G = *now_; (void)c;   const Value col_108643 = c.fn->held_()[0]; const Value q2_108642 = c.fn->held_()[1]; const Value down5_108644 = c.fn->held_()[2];  Value x_108645 = c[0]; Value V4_108646 = c[1]; Value X_108647 = c[2]; 
Value k_108648 = get(V4_108646, NM(163), SITE(177878)); Value c2_108649 = ({ const Value t269664[] = {col_108643}; call(G.rgb10_5562, undefined, t269664, uint32_t(1)); }); Value gx_108650 = ({ const Value t269665[] = {Value(({ Value t269666 = get(q2_108642, NM(7), SITE(177879)); (num(t269666) - G.GAP4_5560); }))}; call(X_108647, undefined, t269665, uint32_t(1)); }); double y_108651 = ({ Value t269667 = get(V4_108646, NM(8), SITE(177880)); (num(t269667) - (num(get(q2_108642, NM(8), SITE(177881))) * num(k_108648))); }); Value tx_108652 = ({ const Value t269668[] = {get(q2_108642, NM(7), SITE(177882))}; call(X_108647, undefined, t269668, uint32_t(1)); }); double h4_108653 = ((G.FAN_5561 / 2.0) * num(k_108648)); Value g_108654 = ({ const Value t269669 = x_108645; ({ const Value t269670[] = {gx_108650, Value(0.0), tx_108652, Value(0.0)}; invoke(t269669, NM(294), SITE(177883), t269670, uint32_t(4)); }); });
(void)({ const Value t269671 = g_108654; ({ const Value t269672[] = {Value(0.0), f20212(0.9, c2_108649)}; invoke(t269671, NM(45), SITE(177884), t269672, uint32_t(2)); }); });
(void)({ const Value t269673 = g_108654; ({ const Value t269674[] = {Value(0.25), f20212(0.42, c2_108649)}; invoke(t269673, NM(45), SITE(177885), t269674, uint32_t(2)); }); });
(void)({ const Value t269675 = g_108654; ({ const Value t269676[] = {Value(1.0), f20212(0.1, c2_108649)}; invoke(t269675, NM(45), SITE(177886), t269676, uint32_t(2)); }); });
(void)({ const Value t269677 = g_108654; set(x_108645, NM(27), t269677, SITE(177887)); t269677; });
(void)({ const Value t269678 = x_108645; invoke(t269678, NM(179), SITE(177888), nullptr, uint32_t(0)); });
(void)({ const Value t269679 = x_108645; ({ const Value t269680[] = {gx_108650, Value((y_108651 - (0.008 * num(k_108648))))}; invoke(t269679, NM(186), SITE(177889), t269680, uint32_t(2)); }); });
(void)({ const Value t269681 = x_108645; ({ const Value t269682[] = {tx_108652, Value((y_108651 - h4_108653))}; invoke(t269681, NM(185), SITE(177890), t269682, uint32_t(2)); }); });
(void)({ const Value t269683 = x_108645; ({ const Value t269684[] = {add(tx_108652, Value((0.035 * num(k_108648)))), Value(y_108651), tx_108652, Value((y_108651 + h4_108653))}; invoke(t269683, NM(242), SITE(177891), t269684, uint32_t(4)); }); });
(void)({ const Value t269685 = x_108645; ({ const Value t269686[] = {gx_108650, Value((y_108651 + (0.008 * num(k_108648))))}; invoke(t269685, NM(185), SITE(177892), t269686, uint32_t(2)); }); });
(void)({ const Value t269687 = x_108645; invoke(t269687, NM(184), SITE(177893), nullptr, uint32_t(0)); });
(void)({ const Value t269688 = x_108645; invoke(t269688, NM(181), SITE(177894), nullptr, uint32_t(0)); });
{ double n3_108657 = 0.0;
for (; (n3_108657 < 7.0); (n3_108657 = (n3_108657 + 1.0))) {
{
Value u_108658 = ({ Value t269690 = get(q2_108642, NM(152), SITE(177895)); f61(t269690, 1.5, n3_108657, Value(7.0), undefined); }); double r_108659 = ((0.06 + (0.2 * num(u_108658))) * num(k_108648)); double s2_108660 = std::sin((n3_108657 * 2.7));
(void)({ Value t269691 = add(tx_108652, Value((((0.02 - (num(u_108658) * 0.34)) + (0.1 * s2_108660)) * num(k_108648)))); double t269692 = (y_108651 + (((s2_108660 * 0.16) + (truthy(down5_108644) ? (num(u_108658) * num(add(get(q2_108642, NM(8), SITE(177896)), Value(0.1)))) : ((-num(u_108658)) * 0.18))) * num(k_108648))); f1852(x_108645, t269691, Value(t269692), Value(r_108659), Value(r_108659), c2_108649, Value((0.24 * (1.0 - num(u_108658))))); });
}
} }
return undefined;
}
// function 169351
Value w20259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108775 = c[0]; 
const Value t269858 = c2_108775; needObject(t269858); Value P15_108776 = get(t269858, NM(677), SITE(178024)); Value w_108777 = ({ const Value t269859[] = {TX(2967), get(P15_108776, NM(475), SITE(178025))}; construct(G.Way2_5353, t269859, uint32_t(2)); });
(void)({ const Value t269864 = ({ const Value t269862 = ({ const Value t269860 = w_108777; ({ const Value t269861[] = {Value(1.0)}; invoke(t269860, NM(688), SITE(178026), t269861, uint32_t(1)); }); }); ({ const Value t269863[] = {TX(1031), Value(1.4)}; invoke(t269862, NM(962), SITE(178027), t269863, uint32_t(2)); }); }); ({ const Value t269865[] = {Value((num(get(P15_108776, NM(157), SITE(178028))) - 0.28))}; invoke(t269864, NM(958), SITE(178029), t269865, uint32_t(1)); }); });
Value t1_108778 = get(w_108777, NM(152), SITE(178030));
(void)({ const Value t269870 = ({ const Value t269868 = ({ const Value t269866 = w_108777; ({ const Value t269867[] = {Value(1.0)}; invoke(t269866, NM(688), SITE(178031), t269867, uint32_t(1)); }); }); ({ const Value t269869[] = {TX(856), Value(1.2)}; invoke(t269868, NM(962), SITE(178032), t269869, uint32_t(2)); }); }); ({ const Value t269871[] = {TX(16945), Value(0.9)}; invoke(t269870, NM(962), SITE(178033), t269871, uint32_t(2)); }); });
double hit2_108779 = (num(get(w_108777, NM(152), SITE(178034))) - 0.3);
(void)({ const Value t269878 = ({ const Value t269876 = ({ const Value t269874 = ({ const Value t269872 = w_108777; ({ const Value t269873[] = {TX(856), Value(2.0)}; invoke(t269872, NM(962), SITE(178035), t269873, uint32_t(2)); }); }); ({ const Value t269875[] = {TX(884), Value(1.2), made(SHAPE(927), {made(SHAPE(2660), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t269874, NM(962), SITE(178036), t269875, uint32_t(3)); }); }); ({ const Value t269877[] = {get(P15_108776, NM(475), SITE(178037))}; invoke(t269876, NM(958), SITE(178038), t269877, uint32_t(1)); }); }); invoke(t269878, NM(76), SITE(178039), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108777, NM(152), SITE(178040)), listed({listed({Value((num(t1_108778) - 0.6)), TX(2967), TX(16946)}), listed({Value((hit2_108779 + 0.8)), TX(2967), TX(16947)})}), listed({listed({Value(hit2_108779), TX(4018), Value((-3.0)), Value(0.8)}), listed({Value((hit2_108779 + 0.02)), TX(16948), Value(0.0), Value(0.8)})}), Value(function(w20260, "at", 1, {w_108777, Value(hit2_108779)}, 0))});
}
// far7 169414
Value f20281(Value t_108840, Value a2_108834, double v_108835) { 
return add(a2_108834, Value(({ double t270001 = ((v_108835 * 1.9) * num(t_108840)); (t270001 * (1.0 - Jmin(0.12, (num(t_108840) * 0.02)))); })));
}
// function 169565
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108973 = c[0]; 
const Value t270365 = c2_108973; needObject(t270365); Value P15_108974 = get(t270365, NM(677), SITE(178433)); Value g_108975 = ({ const Value t270366[] = {get(c2_108973, NM(950), SITE(178434)), Value((num(get(P15_108974, NM(12), SITE(178435))) - 0.5))}; construct(G.Way2_5353, t270366, uint32_t(2)); }); Value h4_108976 = ({ const Value t270367[] = {TX(2969), get(P15_108974, NM(475), SITE(178436))}; construct(G.Way2_5353, t270367, uint32_t(2)); }); Value a2_108977 = get(P15_108974, NM(4066), SITE(178437));
(void)({ const Value t270370 = ({ const Value t270368 = g_108975; ({ const Value t270369[] = {a2_108977, Value(1.35)}; invoke(t270368, NM(958), SITE(178438), t270369, uint32_t(2)); }); }); ({ const Value t270371[] = {Value(1.0)}; invoke(t270370, NM(688), SITE(178439), t270371, uint32_t(1)); }); });
Value t0_108978 = get(g_108975, NM(152), SITE(178440));
(void)({ const Value t270380 = ({ const Value t270378 = ({ const Value t270376 = ({ const Value t270374 = ({ const Value t270372 = g_108975; ({ const Value t270373[] = {TX(67), Value(3.0)}; invoke(t270372, NM(962), SITE(178441), t270373, uint32_t(2)); }); }); ({ const Value t270375[] = {TX(1031), Value(0.8)}; invoke(t270374, NM(962), SITE(178442), t270375, uint32_t(2)); }); }); ({ const Value t270377[] = {TX(842), Value(3.0)}; invoke(t270376, NM(962), SITE(178443), t270377, uint32_t(2)); }); }); ({ const Value t270379[] = {Value((num(get(P15_108974, NM(12), SITE(178444))) - 0.5)), Value(1.35)}; invoke(t270378, NM(958), SITE(178445), t270379, uint32_t(2)); }); }); ({ const Value t270381[] = {Value(1.0)}; invoke(t270380, NM(76), SITE(178446), t270381, uint32_t(1)); }); });
(void)({ const Value t270390 = ({ const Value t270388 = ({ const Value t270386 = ({ const Value t270384 = ({ const Value t270382 = h4_108976; ({ const Value t270383[] = {Value((num(t0_108978) - 0.3))}; invoke(t270382, NM(975), SITE(178447), t270383, uint32_t(1)); }); }); ({ const Value t270385[] = {Value((-1.0))}; invoke(t270384, NM(688), SITE(178448), t270385, uint32_t(1)); }); }); ({ const Value t270387[] = {TX(1045), Value(3.0)}; invoke(t270386, NM(962), SITE(178449), t270387, uint32_t(2)); }); }); ({ const Value t270389[] = {TX(1025), Value(4.2), made(SHAPE(122), {TX(4393), TX(516)})}; invoke(t270388, NM(962), SITE(178450), t270389, uint32_t(3)); }); }); invoke(t270390, NM(76), SITE(178451), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {({ const Value t270391[] = {g_108975, h4_108976}; call(G.long2_5600, undefined, t270391, uint32_t(2)); }), listed({listed({add(t0_108978, Value(0.2)), TX(3397), TX(16950)}), listed({add(t0_108978, Value(3.2)), TX(2969), TX(16975)})}), Value(array()), Value(function(w20329, "at", 1, {h4_108976, g_108975}, 2))});
}
// readable 170407
Value w20451(const Call& c) { (void)c;     Value x_109296 = c[0]; 
Value f3_109297 = get(x_109296, NM(33), SITE(179307));
(void)({ const Value t271332 = Value(function(w20452, "", 4, {x_109296, f3_109297}, 2)); set(x_109296, NM(33), t271332, SITE(179308)); t271332; });
return Value(function(w20453, "", 0, {x_109296}, 2));
}
// layer 170793
Value f20514(Value n3_109483, Value a2_109462, Value live3_109472, Value run9_109451, bool marta_109461, Value c2_109473) { 
if (!truthy(get(a2_109462, NM(2065), SITE(180301)))) {
{
for (Keys t272319(live3_109472); t272319.next();) { Value id_109484 = t272319.now();
if ((equal(element(element(live3_109472, id_109484), 0.0), n3_109483) && !truthy(({ const Value t272321 = ({ const Value t272320 = run9_109451; !truthy(t272320) ? t272320 : Value(marta_109461); }); !truthy(t272321) ? t272321 : Value(equal(id_109484, TX(17018))); })))) {
(void)({ const Value t272322 = element(live3_109472, id_109484); const Value t272323 = element(t272322, Value(1.0)); ({ const Value t272324[] = {c2_109473}; call(t272323, t272322, t272324, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 170971
Value w20541(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109580 = num(c.fn->held_()[0]);  Value p2_109582 = c[0]; 
return ({ const Value t272467 = p2_109582; ({ const Value t272468[] = {Value(0.0), Value(0.02), Value(function(w20542, "", 1, {Value(w_109580), self}, 2)), Value(0.13)}; invoke(t272467, NM(457), SITE(180480), t272468, uint32_t(4)); }); });
}
// box10 173105
Value f20867(Value a2_110630, Value b_110631, Value c3_110632, Value d_110633, Value col_110634, Value x_110612) { Globals& G = *now_; 
(void)({ const Value t275269 = col_110634; set(x_110612, NM(27), t275269, SITE(182644)); t275269; });
(void)({ const Value t275270 = x_110612; ({ const Value t275271[] = {a2_110630, b_110631, c3_110632, d_110633}; invoke(t275270, NM(46), SITE(182645), t275271, uint32_t(4)); }); });
(void)({ const Value t275272 = G.INK18_5764; set(x_110612, NM(178), t275272, SITE(182646)); t275272; });
(void)({ const double t275273 = 1.0; set(x_110612, NM(182), Value(t275273), SITE(182647)); t275273; });
(void)({ const Value t275274 = x_110612; ({ const Value t275275[] = {a2_110630, b_110631, c3_110632, d_110633}; invoke(t275274, NM(388), SITE(182648), t275275, uint32_t(4)); }); });
return undefined;
}
// outside 173250
Value w20872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110678 = c[0]; Value V4_110679 = c[1]; Value t_110680 = c[2]; 
const Value t275431 = self; needObject(t275431); Value x_110681 = get(t275431, NM(7), SITE(182801)); Value L3_110682 = get(t275431, NM(191), SITE(182802)); Value d_110683 = get(t275431, NM(247), SITE(182803)); Value q2_110684 = element(G.PLACES7_5759, id_110678); Value b_110685 = ({ const Value t275432 = self; ({ const Value t275433[] = {id_110678}; invoke(t275432, NM(4116), SITE(182804), t275433, uint32_t(1)); }); }); Value ran3_110686 = (equal(id_110678, TX(3097)) ? get(self, NM(2212), SITE(182805)) : Value(0.0)); Value c2_110687 = made(SHAPE(2793), {t_110680, get(self, NM(561), SITE(182806)), get(L3_110682, NM(187), SITE(182807)), get(self, NM(478), SITE(182808)), d_110683, ({ const bool t275434 = equal(id_110678, get(self, NM(131), SITE(182809))); !t275434 ? Value(t275434) : get(self, NM(4107), SITE(182810)); }), ({ const bool t275435 = (equal(id_110678, TX(3097)) && less(t_110680, Value(G.START4_5736), 1)); !t275435 ? Value(t275435) : get(self, NM(361), SITE(182811)); }), ran3_110686, ((equal(id_110678, TX(3097)) && less(t_110680, Value(G.START4_5736), 1)) ? get(self, NM(4108), SITE(182812)) : null)});
(void)({ const Value t275437 = ({ const Value t275436 = get(c2_110687, NM(361), SITE(182813)); !truthy(t275436) ? t275436 : Value(less(ran3_110686, Value(0.8), 1)); }); set(c2_110687, NM(131), t275437, SITE(182814)); t275437; });
if (equal(id_110678, TX(3097))) {
{
(void)({ const Value t275438 = get(self, NM(970), SITE(182815)); set(c2_110687, NM(970), t275438, SITE(182816)); t275438; });
}
}
if (equal(id_110678, get(self, NM(131), SITE(182817)))) {
(void)({ const Value t275439 = t_110680; set(self, NM(4110), t275439, SITE(182818)); t275439; });
}
Value cam_110688 = ({ const Value t275440 = q2_110684; ({ const Value t275441[] = {c2_110687}; invoke(t275440, NM(1376), SITE(182819), t275441, uint32_t(1)); }); }); double k_110689 = ({ double t275444 = ({ Value t275442 = get(L3_110682, NM(4115), SITE(182820)); (num(t275442) * num(get(cam_110688, NM(138), SITE(182821)))); }); (t275444 * num(({ const Value t275443[] = {get(L3_110682, NM(362), SITE(182822)), Value(1.0), get(get(self, NM(1376), SITE(182823)), NM(568), SITE(182824))}; call(G.mix35_5766, undefined, t275443, uint32_t(3)); }))); }); double X02_110690 = ({ Value t275446 = ({ Value t275445 = get(V4_110679, NM(7), SITE(182825)); add(t275445, Value((num(get(V4_110679, NM(4), SITE(182826))) / 2.0))); }); (num(t275446) - (num(get(cam_110688, NM(7), SITE(182827))) * k_110689)); }); double Y02_110691 = ({ Value t275450 = ({ Value t275447 = get(V4_110679, NM(8), SITE(182828)); add(t275447, get(V4_110679, NM(202), SITE(182829))); }); (num(t275450) - ({ Value t275449 = (truthy(get(self, NM(478), SITE(182834))) ? get(L3_110682, NM(1717), SITE(182830)) : ({ const Value t275448[] = {Value(1.0), get(L3_110682, NM(1717), SITE(182831)), get(get(self, NM(1376), SITE(182832)), NM(568), SITE(182833))}; call(G.mix35_5766, undefined, t275448, uint32_t(3)); })); (num(t275449) * num(get(L3_110682, NM(4115), SITE(182835)))); })); }); double vis_110692 = (num(get(V4_110679, NM(4), SITE(182836))) / k_110689);
(void)({ const Value t275451 = add(get(cam_110688, NM(7), SITE(182837)), Value((vis_110692 / 2.0))); set(c2_110687, NM(207), t275451, SITE(182838)); t275451; });
Value p_110693 = ({ const Value t275452[] = {x_110681, Value(k_110689)}; construct(G.Pen5_5762, t275452, uint32_t(2)); });
(void)({ const Value t275453 = TX(17119); set(x_110681, NM(27), t275453, SITE(182839)); t275453; });
(void)({ const Value t275454 = x_110681; ({ const Value t275455[] = {get(V4_110679, NM(7), SITE(182840)), get(V4_110679, NM(8), SITE(182841)), get(V4_110679, NM(4), SITE(182842)), get(V4_110679, NM(202), SITE(182843))}; invoke(t275454, NM(46), SITE(182844), t275455, uint32_t(4)); }); });
(void)({ const Value t275456 = x_110681; ({ const Value t275457[] = {get(b_110685, NM(159), SITE(182845)), Value((X02_110690 + (num(element(get(b_110685, NM(126), SITE(182846)), 0.0)) * k_110689))), Value((Y02_110691 - (num(get(b_110685, NM(668), SITE(182847))) * k_110689))), Value((({ Value t275458 = element(get(b_110685, NM(126), SITE(182848)), 1.0); (num(t275458) - num(element(get(b_110685, NM(126), SITE(182849)), 0.0))); }) * k_110689)), Value((({ Value t275459 = get(b_110685, NM(668), SITE(182850)); (num(t275459) - num(get(b_110685, NM(1095), SITE(182851)))); }) * k_110689))}; invoke(t275456, NM(47), SITE(182852), t275457, uint32_t(5)); }); });
(void)({ const Value t275460 = p_110693; ({ const Value t275461[] = {Value(X02_110690), Value(Y02_110691), Value(function(w20873, "", 1, {q2_110684, c2_110687}, 2))}; invoke(t275460, NM(54), SITE(182853), t275461, uint32_t(3)); }); });
if (truthy(get(c2_110687, NM(970), SITE(182854)))) {
(void)({ const Value t275462 = get(c2_110687, NM(970), SITE(182855)); set(self, NM(970), t275462, SITE(182856)); t275462; });
}
double n3_110694 = 6.0; double W9_110695 = (std::ceil((num(get(V4_110679, NM(4), SITE(182857))) / n3_110694)) + 3.0); double H6_110696 = (std::ceil((num(get(V4_110679, NM(202), SITE(182858))) / n3_110694)) + 3.0); Value m3_110697 = ({ const Value t275464 = self; Value t275463 = get(t275464, NM(223), SITE(182859)); if (!truthy(t275463)) { t275463 = ({ const Value t275465 = self; ({ const Value t275466[] = {Value(8.0), Value(8.0)}; invoke(t275465, NM(1532), SITE(182861), t275466, uint32_t(2)); }); }); set(t275464, NM(223), t275463, SITE(182860)); } t275463; });
if ((less(get(m3_110697, NM(29), SITE(182862)), Value(W9_110695), 0) || less(get(m3_110697, NM(42), SITE(182863)), Value(H6_110696), 0))) {
{
(void)({ const double t275467 = (W9_110695 + 8.0); set(m3_110697, NM(29), Value(t275467), SITE(182864)); t275467; });
(void)({ const double t275468 = (H6_110696 + 8.0); set(m3_110697, NM(42), Value(t275468), SITE(182865)); t275468; });
}
}
Value y_110698 = ({ const Value t275469 = m3_110697; ({ const Value t275470[] = {TX(20)}; invoke(t275469, NM(43), SITE(182866), t275470, uint32_t(1)); }); });
(void)({ const Value t275471 = TX(110); set(y_110698, NM(237), t275471, SITE(182867)); t275471; });
(void)({ const double t275472 = 1.0; set(y_110698, NM(30), Value(t275472), SITE(182868)); t275472; });
(void)({ const Value t275473 = glue({TX(2489), G.NIGHT4_5714, TX(22)}); set(y_110698, NM(27), t275473, SITE(182869)); t275473; });
(void)({ const Value t275474 = y_110698; ({ const Value t275475[] = {Value(0.0), Value(0.0), Value(W9_110695), Value(H6_110696)}; invoke(t275474, NM(46), SITE(182870), t275475, uint32_t(4)); }); });
(void)({ const Value t275476 = TX(386); set(y_110698, NM(237), t275476, SITE(182871)); t275476; });
for (Walk t275477(({ const Value t275479 = q2_110684; ({ const Value t275480[] = {c2_110687}; invoke(t275479, NM(287), SITE(182872), t275480, uint32_t(1)); }); })); t275477.next();) { const Value t275478 = listOf(t275477.now()); Value a2_110702 = element(t275478, 0.0); Value e_110703 = element(t275478, 1.0); Value rx_110704 = element(t275478, 2.0); Value ry_110705 = element(t275478, 3.0); Value col_110706 = element(t275478, 4.0); Value al_110707 = element(t275478, 5.0);
{ Value i_110708 = al_110707;
for (; less(i_110708, Value(0.005), 1); (void)(i_110708 = Value((num(i_110708) - 1.0)))) {
(void)({ double t275484 = ((({ double t275482 = (X02_110690 + (num(a2_110702) * k_110689)); (t275482 - num(get(V4_110679, NM(7), SITE(182873)))); }) / n3_110694) + 1.0); double t275485 = ((({ double t275483 = (Y02_110691 - (num(e_110703) * k_110689)); (t275483 - num(get(V4_110679, NM(8), SITE(182874)))); }) / n3_110694) + 1.0); double t275486 = ((num(rx_110704) * k_110689) / n3_110694); double t275487 = ((num(ry_110705) * k_110689) / n3_110694); f1852(y_110698, Value(t275484), Value(t275485), Value(t275486), Value(t275487), col_110706, Value(Jmin(1.0, num(i_110708)))); });
} }
}
(void)({ const Value t275488 = TX(1957); set(x_110681, NM(237), t275488, SITE(182875)); t275488; });
(void)({ const Value t275489 = x_110681; ({ const Value t275490[] = {m3_110697, Value(0.0), Value(0.0), Value(W9_110695), Value(H6_110696), Value((num(get(V4_110679, NM(7), SITE(182876))) - n3_110694)), Value((num(get(V4_110679, NM(8), SITE(182877))) - n3_110694)), Value((W9_110695 * n3_110694)), Value((H6_110696 * n3_110694))}; invoke(t275489, NM(47), SITE(182878), t275490, uint32_t(9)); }); });
(void)({ const Value t275491 = TX(110); set(x_110681, NM(237), t275491, SITE(182879)); t275491; });
(void)({ const Value t275492 = p_110693; ({ const Value t275493[] = {Value(X02_110690), Value(Y02_110691), Value(function(w20874, "", 1, {q2_110684, c2_110687}, 2))}; invoke(t275492, NM(54), SITE(182880), t275493, uint32_t(3)); }); });
Value T5_110699 = get(self, NM(561), SITE(182881)); double many4_110700 = Jmin(150.0, (({ Value t275494 = get(V4_110679, NM(4), SITE(182882)); (num(t275494) * num(get(V4_110679, NM(202), SITE(182883)))); }) / 1500.0));
(void)({ const Value t275495 = TX(757); set(x_110681, NM(177), t275495, SITE(182884)); t275495; });
for (Walk t275496(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t275496.next();) { const Value t275497 = listOf(t275496.now()); Value near13_110710 = element(t275497, 0.0); Value a2_110711 = element(t275497, 1.0);
{
(void)({ const Value t275498 = glue({TX(17344), a2_110711, TX(22)}); set(x_110681, NM(178), t275498, SITE(182885)); t275498; });
(void)({ const double t275499 = (truthy(near13_110710) ? 1.1 : 0.8); set(x_110681, NM(182), Value(t275499), SITE(182886)); t275499; });
(void)({ const Value t275500 = x_110681; invoke(t275500, NM(179), SITE(182887), nullptr, uint32_t(0)); });
{ double j_110712 = 0.0;
for (; (j_110712 < (many4_110700 / 2.0)); (j_110712 = (j_110712 + 1.0))) {
{
const Value t275504 = listOf(({ double t275502 = (truthy(near13_110710) ? 1.15 : 0.8); double t275503 = j_110712; f62(T5_110699, Value(t275502), Value(t275503), add(Value(21.0), near13_110710)); })); Value u_110713 = element(t275504, 0.0); Value r_110714 = element(t275504, 1.0); double g_110715 = ({ double t275506 = (truthy(near13_110710) ? 26.0 : 15.0); (t275506 * (0.7 + (0.6 * num(({ const Value t275505[] = {Value(2.0)}; call(r_110714, undefined, t275505, uint32_t(1)); }))))); }); double X_110716 = ({ Value t275510 = ({ Value t275509 = get(V4_110679, NM(7), SITE(182888)); add(t275509, Value(({ double t275508 = ((num(({ const Value t275507[] = {Value(1.0)}; call(r_110714, undefined, t275507, uint32_t(1)); })) * 1.1) - 0.02); (t275508 * num(get(V4_110679, NM(4), SITE(182889)))); }))); }); (num(t275510) - (num(u_110713) * 9.0)); }); double Y_110717 = (num(({ Value t275511 = get(V4_110679, NM(8), SITE(182890)); add(t275511, Value((num(u_110713) * num(add(get(V4_110679, NM(202), SITE(182891)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t275512 = x_110681; ({ const Value t275513[] = {Value(X_110716), Value(Y_110717)}; invoke(t275512, NM(186), SITE(182892), t275513, uint32_t(2)); }); });
(void)({ const Value t275514 = x_110681; ({ const Value t275515[] = {Value((X_110716 + (g_110715 * 0.09))), Value((Y_110717 - g_110715))}; invoke(t275514, NM(185), SITE(182893), t275515, uint32_t(2)); }); });
}
} }
(void)({ const Value t275516 = x_110681; invoke(t275516, NM(183), SITE(182894), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275517 = TX(17345); set(x_110681, NM(178), t275517, SITE(182895)); t275517; });
(void)({ const double t275518 = 0.8; set(x_110681, NM(182), Value(t275518), SITE(182896)); t275518; });
{ double j_110718 = 0.0;
for (; ({ double t275520 = j_110718; (t275520 < (truthy(get(self, NM(478), SITE(182897))) ? 26.0 : 16.0)); }); (j_110718 = (j_110718 + 1.0))) {
{
const Value t275521 = listOf(f62(T5_110699, Value(1.5), Value(j_110718), Value(60.0))); Value u_110719 = element(t275521, 0.0); Value r_110720 = element(t275521, 1.0);
(void)({ const double t275522 = (0.8 * (1.0 - num(u_110719))); set(x_110681, NM(30), Value(t275522), SITE(182898)); t275522; });
(void)({ const Value t275523 = x_110681; invoke(t275523, NM(179), SITE(182899), nullptr, uint32_t(0)); });
double Y_110721 = (Y02_110691 + ({ double t275526 = (0.25 + ({ Value t275525 = ({ const Value t275524[] = {Value(2.0)}; call(r_110720, undefined, t275524, uint32_t(1)); }); (num(t275525) * (num(get(L3_110682, NM(1717), SITE(182900))) - 0.3)); })); (t275526 * num(get(L3_110682, NM(4115), SITE(182901)))); })); double z_110722 = (0.5 + (((Y_110721 - Y02_110691) / num(get(L3_110682, NM(4115), SITE(182902)))) * 0.5));
(void)({ const Value t275527 = x_110681; ({ const Value t275528[] = {({ Value t275531 = get(V4_110679, NM(7), SITE(182903)); add(t275531, Value(({ Value t275530 = ({ const Value t275529[] = {Value(1.0)}; call(r_110720, undefined, t275529, uint32_t(1)); }); (num(t275530) * num(get(V4_110679, NM(4), SITE(182904)))); }))); }), Value(Y_110721), Value(((1.0 + (7.0 * num(u_110719))) * z_110722)), Value(((0.4 + (2.0 * num(u_110719))) * z_110722)), Value(0.0), Value(0.0), G.TAU83_5763}; invoke(t275527, NM(180), SITE(182905), t275528, uint32_t(7)); }); });
(void)({ const Value t275532 = x_110681; invoke(t275532, NM(183), SITE(182906), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t275533 = 1.0; set(x_110681, NM(30), Value(t275533), SITE(182907)); t275533; });
return undefined;
}
// wob 173331
Value f20877(double v_110753, Value V4_110723, Value r_110748, Box* j_110746, double s2_110726) { 
return ({ Value t275611 = ({ Value t275607 = get(V4_110723, NM(7), SITE(182974)); add(t275607, Value(({ Value t275606 = ({ const Value t275605[] = {Value(1.0)}; call(r_110748, undefined, t275605, uint32_t(1)); }); (num(t275606) * num(get(V4_110723, NM(4), SITE(182975)))); }))); }); add(t275611, Value((({ double t275610 = (2.6 * std::sin(({ double t275608 = ((v_110753 * num(get(V4_110723, NM(202), SITE(182976)))) * 0.021); (t275608 + (num(j_110746->v) * 2.0)); }))); (t275610 + (1.1 * std::sin(num(({ double t275609 = ((v_110753 * num(get(V4_110723, NM(202), SITE(182977)))) * 0.057); add(Value(t275609), j_110746->v); }))))); }) * s2_110726))); });
}
// function 174426
Value w21039(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_111402 = c.fn->held_()[0]; const Value live3_111405 = c.fn->held_()[1]; const Value t_111403 = c.fn->held_()[2]; const Value arm3_111406 = c.fn->held_()[3];  Value p2_111407 = c[0]; 
for (Walk t277141(get(P15_111402, NM(495), SITE(184018))); t277141.next();) { const Value t277142 = listOf(t277141.now()); Value at15_111408 = element(t277142, 0.0); Value n3_111409 = element(t277142, 1.0);
(void)({ const Value t277143 = self; ({ const Value t277144[] = {p2_111407, n3_111409, (truthy(live3_111405) ? ({ const Value t277145[] = {Value(((num(t_111403) - num(at15_111408)) / 0.39))}; call(G.clamp51_5816, undefined, t277145, uint32_t(1)); }) : Value(1.0))}; invoke(t277143, NM(495), SITE(184019), t277144, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_111402, NM(2355), SITE(184020)), null) && less(t_111403, get(P15_111402, NM(2355), SITE(184021)), 3))) {
{
double u_111410 = (num(t_111403) - num(get(P15_111402, NM(2355), SITE(184022))));
(void)({ const Value t277146 = self; ({ const Value t277147[] = {p2_111407, element(G.NAIL_5824, 0.0), add(element(G.NAIL_5824, 1.0), Value(0.004)), Value((truthy(live3_111405) ? ((0.3 * std::exp(((-2.2) * u_111410))) * std::sin((u_111410 * 7.5))) : 0.0))}; invoke(t277146, NM(878), SITE(184023), t277147, uint32_t(4)); }); });
(void)({ const Value t277148 = p2_111407; ({ const Value t277149[] = {element(G.NAIL_5824, 0.0), add(element(G.NAIL_5824, 1.0), Value(0.002)), Value(0.0045), TX(7158), G.INK20_5815, Value(0.0012)}; invoke(t277148, NM(142), SITE(184024), t277149, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t277150 = get(get(self, NM(247), SITE(184025)), NM(3230), SITE(184026)); !truthy(t277150) ? t277150 : Value((!truthy(live3_111405) || less(t_111403, get(P15_111402, NM(199), SITE(184027)), 3))); }))) {
(void)({ const Value t277151 = self; ({ const Value t277152[] = {p2_111407, element(G.CUP_5826, 0.0), Value(0.0), (truthy(({ const Value t277155 = live3_111405; !truthy(t277155) ? t277155 : Value(!looseEqual(get(P15_111402, NM(1242), SITE(184030)), null)); })) ? ({ const Value t277153 = self; ({ const Value t277154[] = {Value((num(t_111403) - num(get(P15_111402, NM(1242), SITE(184028)))))}; invoke(t277153, NM(288), SITE(184029), t277154, uint32_t(1)); }); }) : Value(0.0))}; invoke(t277151, NM(718), SITE(184031), t277152, uint32_t(4)); }); });
}
if (truthy(live3_111405)) {
{ double n3_111411 = 0.0;
for (; (n3_111411 < 4.0); (n3_111411 = (n3_111411 + 1.0))) {
{
Value u_111412 = f61(t_111403, 0.22, n3_111411, Value(4.0), undefined);
(void)({ const Value t277157 = p2_111407; ({ const Value t277158[] = {Value((0.655 + (0.008 * std::sin(({ double t277159 = (num(u_111412) * 5.0); (t277159 + n3_111411); }))))), Value((0.1 + (0.07 * num(u_111412)))), Value((0.008 + (0.016 * num(u_111412)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t277161 = (0.16 * std::sin((num(u_111412) * M_PI))); (t277161 * (1.0 - num(({ const Value t277160[] = {t_111403, Value((num(get(P15_111402, NM(76), SITE(184032))) - 1.4)), Value((num(get(P15_111402, NM(76), SITE(184033))) - 0.1))}; call(G.st3_5794, undefined, t277160, uint32_t(3)); })))); }))}; invoke(t277157, NM(239), SITE(184034), t277158, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_111406)) {
{
if (equal(get(arm3_111406, NM(529), SITE(184035)), TX(717))) {
(void)({ const Value t277162 = self; ({ const Value t277163[] = {p2_111407, Value((num(get(arm3_111406, NM(7), SITE(184036))) - 0.04)), Value(({ Value t277164 = get(arm3_111406, NM(8), SITE(184037)); (num(t277164) - num(element(G.CUP_5826, 1.0))); })), Value(0.0)}; invoke(t277162, NM(718), SITE(184038), t277163, uint32_t(4)); }); });
}
if (equal(get(arm3_111406, NM(529), SITE(184039)), TX(4709))) {
(void)({ const Value t277165 = self; ({ const Value t277166[] = {p2_111407, Value((num(get(arm3_111406, NM(7), SITE(184040))) - 0.004)), Value((num(get(arm3_111406, NM(8), SITE(184041))) - 0.012)), Value((0.12 * std::sin((num(t_111403) * 6.0))))}; invoke(t277165, NM(878), SITE(184042), t277166, uint32_t(4)); }); });
}
if (equal(get(arm3_111406, NM(529), SITE(184043)), TX(4708))) {
(void)({ const Value t277167 = p2_111407; ({ const Value t277168[] = {get(arm3_111406, NM(7), SITE(184044)), get(arm3_111406, NM(8), SITE(184045)), Value(function(w21040, "", 1, {}, 2)), Value(0.95)}; invoke(t277167, NM(457), SITE(184046), t277168, uint32_t(4)); }); });
}
(void)({ const Value t277169 = self; ({ const Value t277170[] = {p2_111407, (equal(get(arm3_111406, NM(529), SITE(184049)), TX(4708)) ? ({ Obj* t277171 = object(3); copyInto(t277171, arm3_111406); t277171->put(NM(7), add(get(arm3_111406, NM(7), SITE(184047)), Value(0.022))); t277171->put(NM(8), add(get(arm3_111406, NM(8), SITE(184048)), Value(0.036))); Value{t277171}; }) : arm3_111406)}; invoke(t277169, NM(218), SITE(184050), t277170, uint32_t(2)); }); });
}
}
return undefined;
}
// live 175094
Value w21141(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111762 = c.fn->held_()[0];  Value p_111769 = c[0]; Value t_111770 = c[1]; 
return ({ const Value t277979 = p_111769; ({ const Value t277980[] = {({ const Value t277981[] = {Value(0.72), Value(0.56), ({ const Value t277982[] = {t_111770, Value(1.15), Value(2.1)}; call(G.st3_5794, undefined, t277982, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277981, uint32_t(3)); }), Value(0.045), Value(function(w21142, "", 1, {q2_111762}, 2)), Value(0.05)}; invoke(t277979, NM(457), SITE(184373), t277980, uint32_t(4)); }); });
}
// function 175586
Value w21221(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111981 = c[0]; 
return ({ const Value t278661[] = {p2_111981, made(SHAPE(921), {TX(3912)})}; call(G.mug_1780, undefined, t278661, uint32_t(2)); });
}
// eleven 175756
Value f21251(Value p2_112054, double W9_112042, double H6_112043) { Globals& G = *now_; 
return ({ const Value t278873[] = {p2_112054, Value(W9_112042), Value(H6_112043), Value(11.0), Value(function(w21252, "", 1, {Value(H6_112043)}, 2))}; call(G.page3_5870, undefined, t278873, uint32_t(5)); });
}
Value w21251(const Call& c) { (void)c; const double W9_112042 = num(c.fn->held_()[0]); const double H6_112043 = num(c.fn->held_()[1]); return Value(f21251(c[0], W9_112042, H6_112043)); }
// function 175758
Value w21253(const Call& c) { Globals& G = *now_; (void)c;     Value p4_112056 = c[0]; 
(void)({ const Value t278903 = p4_112056; ({ const Value t278904[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17778), G.INK21_5837, Value(0.0025)}; invoke(t278903, NM(246), SITE(184719), t278904, uint32_t(7)); }); });
for (Walk t278905(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t278905.next();) { Value y_112057 = t278905.now();
(void)({ const Value t278906 = p4_112056; ({ const Value t278907[] = {Value(0.0), Value((num(y_112057) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17779), Value(0.002)}; invoke(t278906, NM(195), SITE(184720), t278907, uint32_t(7)); }); });
}
(void)({ const Value t278908 = p4_112056; ({ const Value t278909[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17780), Value(0.006)}; invoke(t278908, NM(203), SITE(184721), t278909, uint32_t(3)); }); });
return undefined;
}
// shows3 175815
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value k_112069 = c[0]; 
return Value((equal(k_112069, TX(2846)) || !!truthy(element(G.SHOW2_5873, k_112069))));
}
// function 176272
Value w21303(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112264 = c.fn->held_()[0];  Value p2_112265 = c[0]; 
(void)({ const Value t279267 = p2_112265; ({ const Value t279268[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17155)}; invoke(t279267, NM(157), SITE(184969), t279268, uint32_t(5)); }); });
(void)({ const Value t279269[] = {p2_112265, Value((-1.1)), Value(2.2), Value(2.7), TX(17832), Value(0.22)}; call(G.planks3_5868, undefined, t279269, uint32_t(6)); });
(void)({ const Value t279270 = p2_112265; ({ const Value t279271[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17546)}; invoke(t279270, NM(157), SITE(184970), t279271, uint32_t(5)); }); });
(void)({ const Value t279272 = p2_112265; ({ const Value t279273[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_112264, NM(224), SITE(184971))) ? TX(4198) : TX(17833))}; invoke(t279272, NM(157), SITE(184972), t279273, uint32_t(5)); }); });
for (Walk t279274(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t279274.next();) { Value x_112266 = t279274.now();
(void)({ const Value t279275 = p2_112265; ({ const Value t279276[] = {Value((num(x_112266) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17834), Value(0.0)}; invoke(t279275, NM(157), SITE(184973), t279276, uint32_t(6)); }); });
}
(void)({ const Value t279277 = p2_112265; ({ const Value t279278[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4557)}; invoke(t279277, NM(253), SITE(184974), t279278, uint32_t(2)); }); });
(void)({ const Value t279279 = p2_112265; ({ const Value t279280[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1730)}; invoke(t279279, NM(157), SITE(184975), t279280, uint32_t(5)); }); });
(void)({ const Value t279281 = p2_112265; ({ const Value t279282[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1763)}; invoke(t279281, NM(157), SITE(184976), t279282, uint32_t(5)); }); });
if (!truthy(get(o_112264, NM(304), SITE(184977)))) {
{
(void)({ Arr* t279283 = array(5); t279283->push(p2_112265); t279283->push(Value(0.0)); t279283->push(Value(2.32)); t279283->push(Value(0.29)); spread(t279283, ({ const Value t279284 = get(o_112264, NM(153), SITE(184978)); truthy(t279284) ? t279284 : listed({Value(10.0), Value(0.0)}); })); const Value t279283r = call(G.clockface_5911, undefined, t279283->a, uint32_t(t279283->n)); keep(t279283); t279283r; });
}
}
(void)({ const Value t279285 = p2_112265; ({ const Value t279286[] = {TX(4234), Value(0.0), Value(2.78), Value(0.2), TX(17835)}; invoke(t279285, NM(152), SITE(184979), t279286, uint32_t(5)); }); });
return undefined;
}
// hole4 176298
Value w21308(const Call& c) { (void)c;     Value p_112288 = c[0]; Value a2_112289 = c[1]; Value b_112290 = c[2]; Value fresh4_112291 = c[3]; 
(void)({ const Value t279304 = p_112288; ({ const Value t279305[] = {a2_112289, b_112290, Value(0.05), Value(0.022), (truthy(fresh4_112291) ? TX(311) : TX(17839))}; invoke(t279304, NM(246), SITE(184984), t279305, uint32_t(5)); }); });
if (!truthy(fresh4_112291)) {
(void)({ const Value t279306 = p_112288; ({ const Value t279307[] = {a2_112289, b_112290, Value(0.034), Value(0.013), TX(17840), Value(0.0)}; invoke(t279306, NM(246), SITE(184985), t279307, uint32_t(6)); }); });
} else {
(void)({ const Value t279308 = p_112288; ({ const Value t279309[] = {a2_112289, add(b_112290, Value(0.012)), Value(0.02), TX(1754)}; invoke(t279308, NM(142), SITE(184986), t279309, uint32_t(4)); }); });
}
return undefined;
}
// towerin 176808
Value w21399(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5931;
}
// live 176850
Value w21408(const Call& c) { Globals& G = *now_; (void)c;     Value p_112547 = c[0]; Value t_112548 = c[1]; Value q2_112549 = c[2]; 
(void)({ const Value t280111 = q2_112549; ({ const Value t280112[] = {p_112547, t_112548, TX(3248), Value(3.35), made(SHAPE(2870), {Value((-1.0)), TX(882), TX(67)})}; invoke(t280111, NM(2053), SITE(185368), t280112, uint32_t(5)); }); });
(void)({ const Value t280113 = q2_112549; ({ const Value t280114[] = {p_112547, t_112548, TX(2538), Value(1.35), made(SHAPE(578), {TX(856)})}; invoke(t280113, NM(2053), SITE(185369), t280114, uint32_t(5)); }); });
{ double i_112550 = 0.0;
for (; (i_112550 < 6.0); (i_112550 = (i_112550 + 1.0))) {
{
double u_112551 = Jmod(num(({ double t280117 = (num(t_112548) * 0.7); add(Value(t280117), ({ const Value t280116[] = {Value(i_112550), Value(3.0)}; call(G.hash_259, undefined, t280116, uint32_t(2)); })); })), 1.0);
(void)({ const Value t280118 = p_112547; ({ const Value t280119[] = {Value((2.84 + (0.1 * (num(({ const Value t280120[] = {Value(i_112550), Value(1.0)}; call(G.hash_259, undefined, t280120, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_112551))), Value(0.014), Value(0.014), glue({TX(17989), Value((0.8 * (1.0 - u_112551))), TX(22)}), Value(0.0)}; invoke(t280118, NM(157), SITE(185370), t280119, uint32_t(6)); }); });
}
} }
return undefined;
}
// over 177277
Value w21477(const Call& c) { (void)c;     Value p_112713 = c[0]; 
for (Walk t280681(listed({Value(4.4), Value(6.6)})); t280681.next();) { Value a2_112714 = t280681.now();
(void)({ const Value t280682 = p_112713; ({ const Value t280683[] = {add(a2_112714, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t280682, NM(239), SITE(185605), t280683, uint32_t(5)); }); });
}
(void)({ const Value t280684 = p_112713; ({ const Value t280685[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t280684, NM(239), SITE(185606), t280685, uint32_t(5)); }); });
return undefined;
}
// teonear 177996
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113168 = c[0]; 
return ({ const Value t281768[] = {Value(1.7), Value(0.0), Value(function(w21621, "", 3, {}, 2)), made(SHAPE(2912), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4482), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18054), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w21622, "live", 3, {}, 2)), Value(function(w21624, "over", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281768, uint32_t(4)); });
}
// live 178154
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value p_113268 = c[0]; Value t_113269 = c[1]; Value q3_113270 = c[2]; 
double y_113271 = ((num(get(q3_113270, NM(220), SITE(186222))) / 2.0) - 0.14);
(void)({ const Value t282014 = p_113268; ({ const Value t282015[] = {Value(0.42), Value((y_113271 + 0.01)), Value(0.17), Value(0.03), TX(18302), Value(0.0)}; invoke(t282014, NM(246), SITE(186223), t282015, uint32_t(6)); }); });
(void)({ const Value t282016[] = {p_113268, Value(0.4), Value(y_113271), TX(4154), Value(2.2)}; call(G.MUG_5952, undefined, t282016, uint32_t(5)); });
Value u_113272 = ({ const Value t282017[] = {q3_113270, t_113269, Value(0.4), Value(0.7)}; call(G.since_5940, undefined, t282017, uint32_t(4)); });
(void)({ const Value t282018 = p_113268; ({ const Value t282019[] = {Value(0.42), Value(((y_113271 + 0.36) - (0.13 * num(u_113272)))), Value(function(w21653, "", 1, {u_113272}, 2)), Value(0.5)}; invoke(t282018, NM(457), SITE(186224), t282019, uint32_t(4)); }); });
if (less(u_113272, Value(1.0), 3)) {
{ double i_113274 = 0.0;
for (; (i_113274 < 3.0); (i_113274 = (i_113274 + 1.0))) {
(void)({ const Value t282021 = p_113268; ({ const Value t282022[] = {Value(0.4), Value((y_113271 + 0.215)), Value((0.02 + (0.02 * i_113274))), Value(0.2), Value(2.9), TX(18303), Value(0.002)}; invoke(t282021, NM(195), SITE(186225), t282022, uint32_t(7)); }); });
} }
}
for (Walk t282023(listed({Value(0.62), Value(0.67)})); t282023.next();) { Value a2_113275 = t282023.now();
(void)({ const Value t282024 = p_113268; ({ const Value t282025[] = {a2_113275, Value(y_113271), Value(0.04), Value(0.04), TX(18304), G.INK22_5892, Value(0.004), Value(0.002)}; invoke(t282024, NM(157), SITE(186226), t282025, uint32_t(8)); }); });
}
(void)({ const Value t282026[] = {p_113268, t_113269, Value(0.4), Value((y_113271 + 0.24)), Value(5.0)}; call(G.steam3_5855, undefined, t282026, uint32_t(5)); });
return undefined;
}
// at15 178443
Value w21707(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113442 = c.fn->held_()[0];  Value f3_113444 = c[0]; 
return ({ const Value t282449 = p_113442; ({ const Value t282450[] = {Value(0.0), get(self, NM(256), SITE(186538)), f3_113444}; invoke(t282449, NM(54), SITE(186539), t282450, uint32_t(3)); }); });
}
// function 179026
Value w21793(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113582 = c[0]; 
return Value(({ Value t283249 = get(c2_113582, NM(50), SITE(187398)); equal(t283249, get(self, NM(131), SITE(187399))); }));
}
// function 179273
Value w21867(const Call& c) { (void)c;     Value c2_113750 = c[0]; 
return get(c2_113750, NM(2038), SITE(188142));
}
// steps 179324
Value w21886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_113790 = c[0]; 
Value c2_113791 = ({ const Value t284004 = ({ Value t284001; t284001 = ({ const Value t284002 = get(self, NM(3625), SITE(188210)); const Value t284003 = get(t284002, NM(4112), SITE(188211)); if (t284003.none()) goto L284000; call(t284003, t284002, nullptr, uint32_t(0)); }); L284000: t284001; }); truthy(t284004) ? t284004 : Value(object()); }); Value it_113792 = ({ const Value t284005[] = {get(get(r_113790, NM(970), SITE(188212)), NM(140), SITE(188213))}; call(G.ride5_5054, undefined, t284005, uint32_t(1)); }); bool foot8_113793 = equal(get(c2_113791, NM(112), SITE(188214)), Value(2.0)); Value keys4_113794 = get(c2_113791, NM(468), SITE(188215)); Value k_113795 = (truthy(keys4_113794) ? Value(function(w21887, "", 1, {keys4_113794}, 2)) : Value(function(w21888, "", 0, {}, 2))); bool pro2_113796 = equal(get(r_113790, NM(290), SITE(188216)), TX(3418)); bool shift_113797 = less(get(c2_113791, NM(112), SITE(188217)), Value(0.0), 1); Value live3_113798 = ({ Value t284007; t284007 = get(({ const Value t284009 = ({ Value t284008 = G.LEVELS3_4388; element(t284008, get(r_113790, NM(448), SITE(188218))); }); if (t284009.none()) goto L284006; get(t284009, NM(199), SITE(188219)); }), NM(832), SITE(188220)); L284006: t284007; }); Value l_113799 = ({ Arr* t284010 = array(6); spread(t284010, (truthy(live3_113798) ? listed({listed({TX(4652), glue({TX(18530), (equal(get(c2_113791, NM(112), SITE(188221)), Value(2.0)) ? glue({TX(18531), ({ const Value t284011[] = {TX(884)}; call(k_113795, undefined, t284011, uint32_t(1)); }), TX(18532)}) : TX(2))})})}) : Value(array()))); t284010->push(listed({TX(14182), glue({TX(18533), ({ const Value t284012[] = {TX(14182)}; call(k_113795, undefined, t284012, uint32_t(1)); }), TX(18534)})})); spread(t284010, (truthy(get(c2_113791, NM(49), SITE(188223))) ? listed({listed({TX(1888), glue({TX(18535), (foot8_113793 ? glue({TX(18536), ({ const Value t284013[] = {TX(884)}; call(k_113795, undefined, t284013, uint32_t(1)); }), TX(18537)}) : glue({TX(18538), ({ const Value t284014[] = {TX(4894)}; call(k_113795, undefined, t284014, uint32_t(1)); }), TX(18539)})), (equal(get(c2_113791, NM(1487), SITE(188222)), Value(2.0)) ? glue({TX(18540), it_113792, TX(18541)}) : glue({TX(18542), (equal(it_113792, TX(1327)) ? TX(8973) : TX(6795)), TX(2884)}))})})}) : Value(array()))); t284010->push(listed({TX(47), glue({TX(18543), ({ const Value t284015[] = {TX(4972)}; call(k_113795, undefined, t284015, uint32_t(1)); }), TX(18544), ({ const Value t284016[] = {TX(4894)}; call(k_113795, undefined, t284016, uint32_t(1)); }), TX(18545), it_113792, TX(231), (truthy(get(c2_113791, NM(49), SITE(188224))) ? TX(18546) : TX(18547)), TX(18548), (foot8_113793 ? (truthy(get(c2_113791, NM(49), SITE(188225))) ? TX(18549) : glue({TX(18550), ({ const Value t284017[] = {TX(884)}; call(k_113795, undefined, t284017, uint32_t(1)); }), TX(18551)})) : TX(2))})})); t284010->push(listed({TX(14170), glue({TX(18552), (pro2_113796 ? TX(18553) : TX(18554)), TX(18555), (foot8_113793 ? glue({TX(18556)}) : TX(2))})})); t284010->push(listed({TX(2534), glue({(shift_113797 ? glue({TX(18557), ({ const Value t284018[] = {TX(884)}; call(k_113795, undefined, t284018, uint32_t(1)); }), TX(18558), (foot8_113793 ? TX(18559) : TX(2)), TX(2845)}) : TX(2)), TX(18560), (!truthy(({ const Value t284019[] = {get(r_113790, NM(448), SITE(188226))}; call(G.stopsFor_4391, undefined, t284019, uint32_t(1)); })) ? TX(2) : glue({TX(18561), it_113792, TX(18562)})), TX(2884)})})); Value{t284010}; });
return glue({TX(18563), ({ const Value t284022 = ({ const Value t284020 = l_113799; ({ const Value t284021[] = {Value(function(w21889, "", 1, {keys4_113794, c2_113791, Value(shift_113797), self}, 2))}; invoke(t284020, NM(16), SITE(188227), t284021, uint32_t(1)); }); }); ({ const Value t284023[] = {TX(2)}; invoke(t284022, NM(17), SITE(188228), t284023, uint32_t(1)); }); }), TX(2778)});
}
// function 180715
Value w22075(const Call& c) { (void)c;     Value c3_114109 = c[0]; 
return Value(equal(get(c3_114109, NM(163), SITE(189504)), TX(5206)));
}
// function 180775
Value w22082(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6138 = Value(0.0));
(void)({ const Value t285384[] = {Value(true)}; call(G.crank6_6152, undefined, t285384, uint32_t(1)); });
return undefined;
}
// function 180985
Value w22137(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114144 = c.fn->held_()[0];   
return ({ const Value t285574[] = {e_114144}; call(G.atLine_6178, undefined, t285574, uint32_t(1)); });
}
// dn 181146
Value f22154(Value e_114165) { Globals& G = *now_; 
if (!equal(get(G.S36_6008, NM(347), SITE(189851)), TX(2870))) {
return ({ const Value t285674 = G.host3_5989; ({ const Value t285675[] = {TX(18776)}; invoke(t285674, NM(2386), SITE(189852), t285675, uint32_t(1)); }); });
}
(void)({ Value t285677; t285677 = ({ const Value t285678 = e_114165; if (t285678.none()) goto L285676; const Value t285679 = get(t285678, NM(2423), SITE(189853)); if (t285679.none()) goto L285676; call(t285679, t285678, nullptr, uint32_t(0)); }); L285676: t285677; });
(void)f6425();
return undefined;
}
// function 181233
Value w22160(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285688 = get(G.S36_6008, NM(970), SITE(189861)); !truthy(t285688) ? t285688 : f6413(); });
}
// long4 181288
Value w22171(const Call& c) { (void)c;     Value o_114173 = c[0]; 
return Value(less(lengthOf(o_114173, SITE(189896)), Value(5.0), 1));
}
// function 181311
Value w22192(const Call& c) { (void)c;     Value n3_114212 = c[0]; Value v_114213 = c[1]; 
return listed({v_114213, n3_114212});
}
// function 181682
Value w22280(const Call& c) { (void)c;     Value e_114330 = c[0]; 
if (equal(get(get(e_114330, NM(3647), SITE(190584)), NM(50), SITE(190585)), TX(19179))) {
(void)({ const Value t286494 = TX(2); set(get(e_114330, NM(3647), SITE(190586)), NM(4175), t286494, SITE(190587)); t286494; });
}
return undefined;
}
// send 181814
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     Value k_114338 = c[0]; Value v_114339 = c[1]; 
return ({ const Value t286519 = G.host3_5989; ({ const Value t286520[] = {k_114338, v_114339}; invoke(t286519, NM(2386), SITE(190631), t286520, uint32_t(2)); }); });
}
// open 181914
Value w22326(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114360 = c[0]; 
if (!truthy(get(G.S36_6008, NM(2405), SITE(190696)))) {
return Value(false);
}
(void)({ const Value t286581 = G.host3_5989; ({ const Value t286582[] = {f6222(TX(2931), ({ const Value t286586 = ({ Value t286584; t286584 = ({ const Value t286585 = get(G.host3_5989, NM(2068), SITE(190697)); if (t286585.none()) goto L286583; get(t286585, NM(3843), SITE(190698)); }); L286583: t286584; }); truthy(t286586) ? t286586 : Value(48000.0); }), undefined)}; invoke(t286581, NM(585), SITE(190699), t286582, uint32_t(1)); }); });
if (truthy(({ const Value t286587 = G.runs4_6267; ({ const Value t286588[] = {car3_114360, null, Value(true)}; invoke(t286587, NM(2045), SITE(190700), t286588, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t286589 = G.host3_5989; ({ const Value t286590[] = {null}; invoke(t286589, NM(585), SITE(190701), t286590, uint32_t(1)); }); });
return Value(false);
}
// spoken 182162
Value w22402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114401 = c[0]; 
for (Walk t286817(G.KEYS3_6287); t286817.next();) { const Value t286818 = listOf(t286817.now()); Value q2_114402 = element(t286818, 0.0); Value a2_114403 = element(t286818, 1.0); Value w_114404 = element(t286818, 2.0); Value t286819 = element(t286818, 3.0); if (t286819.undef()) t286819 = TX(2); Value z_114405 = t286819;
if (truthy(({ const Value t286820 = q2_114402; ({ const Value t286821[] = {s2_114401}; invoke(t286820, NM(230), SITE(190863), t286821, uint32_t(1)); }); }))) {
{
Value n3_114406 = ({ const Value t286822 = G.pad2_6284; ({ const Value t286823[] = {element(({ const Value t286824[] = {element(get(G.pad2_6284, NM(16), SITE(190864)), a2_114403)}; call(G.codes_4975, undefined, t286824, uint32_t(1)); }), 0.0)}; invoke(t286822, NM(65), SITE(190865), t286823, uint32_t(1)); }); });
return (truthy(n3_114406) ? ({ const Value t286825 = s2_114401; ({ const Value t286826[] = {q2_114402, add(add(w_114404, n3_114406), z_114405)}; invoke(t286825, NM(1570), SITE(190866), t286826, uint32_t(2)); }); }) : s2_114401);
}
}
}
return s2_114401;
}
// go3 183009
Value w22433(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6320 = false);
if ((!truthy(G.m2_6318) || ({ Value t286989 = G.open10_6319; less(t286989, Value(G.MOST19_6323), 1); }))) {
return undefined;
}
Value more7_114453 = Value(false);
{ try {
(void)(more7_114453 = ({ const Value t286991 = G.m2_6318; ({ const Value t286992[] = {Value(12.0), Value(4.0)}; invoke(t286991, NM(423), SITE(191086), t286992, uint32_t(2)); }); }));
}
 catch (Thrown& t286990) { (void)t286990; Value e_114454 = t286990.v;
(void)({ const Value t286993[] = {listed({listed({TX(13565), ({ Value t286997 = add(get(e_114454, NM(2665), SITE(191088)), TX(231)); add(t286997, ({ const Value t286995 = ({ const Value t286994 = get(e_114454, NM(1526), SITE(191089)); truthy(t286994) ? t286994 : TX(2); }); ({ const Value t286996[] = {Value(0.0), Value(500.0)}; invoke(t286995, NM(231), SITE(191090), t286996, uint32_t(2)); }); })); })})})}; call(global(NM(2653), SITE(191087)), undefined, t286993, uint32_t(1)); });
} }
(void)call(G.send_6325, undefined, nullptr, uint32_t(0));
if (truthy(more7_114453)) {
(void)call(G.wake5_6327, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f29, "tunnelwall.js:20 fittings"},
{(const void*)f41, "townfolk.js:37 put7"},
{(const void*)f50, "townfolk.js:56 dressed"},
{(const void*)f116, "mould.js:30 go4"},
{(const void*)w130, "mould.js:37 ellipse"},
{(const void*)w136, "mould.js:44 function"},
{(const void*)f191, "waterface.js:25 ruffle"},
{(const void*)f238, "germanydom.js:35 r"},
{(const void*)f405, "road.js:31 near13"},
{(const void*)f406, "road.js:32 next3"},
{(const void*)w507, "loads.js:58 function"},
{(const void*)f526, "roadfine.js:79 tubes"},
{(const void*)w606, "figure.js:164 function"},
{(const void*)w667, "figure.js:211 club"},
{(const void*)w739, "fauna.js:193 function"},
{(const void*)f758, "fauna.js:275 tint4"},
{(const void*)f835, "stationroom.js:73 F6"},
{(const void*)w891, "roadstop.js:34 function"},
{(const void*)f930, "restplace.js:26 run9"},
{(const void*)g981, "stationlocal.js:53 function"}, {(const void*)w981, "stationlocal.js:53 function"},
{(const void*)w1004, "stationlocal.js:62 function"},
{(const void*)g1079, "stationlocal.js:113 function"}, {(const void*)w1079, "stationlocal.js:113 function"},
{(const void*)w1092, "stationlocal.js:123 function"},
{(const void*)w1230, "stationwild.js:33 function"},
{(const void*)w1301, "stationwild.js:61 function"},
{(const void*)w1318, "stationwild.js:64 function"},
{(const void*)w1361, "stationrest.js:58 function"},
{(const void*)w1375, "stationrest.js:63 function"},
{(const void*)w1376, "stationrest.js:63 function"},
{(const void*)g1414, "stationmoonrest.js:18 function"}, {(const void*)w1414, "stationmoonrest.js:18 function"},
{(const void*)g1467, "stationplays.js:44 wash"}, {(const void*)w1467, "stationplays.js:44 wash"},
{(const void*)w1507, "stationmoon.js:25 function"},
{(const void*)w1687, "carart.js:1236 lineTo"},
{(const void*)f1696, "carart.js:1243 f3"},
{(const void*)w1719, "carart.js:1301 function"},
{(const void*)w1780, "carart.js:1468 function"},
{(const void*)f1861, "shopwrecks.js:14 star"}, {(const void*)w1861, "shopwrecks.js:14 star"},
{(const void*)f2109, "roadview.js:377 lean_"},
{(const void*)f2241, "roadview.js:593 animal"}, {(const void*)w2241, "roadview.js:593 animal"},
{(const void*)f2294, "roadview.js:696 base10"},
{(const void*)w2337, "roadview.js:789 function"},
{(const void*)f2340, "roadview.js:806 verge5"},
{(const void*)f2490, "roadview.js:880 near13"},
{(const void*)w2522, "alpsland.js:76 r"},
{(const void*)w2605, "nevadaland.js:46 function"},
{(const void*)f2614, "nevadaland.js:57 rounds"},
{(const void*)f2650, "nevadaland.js:131 r"}, {(const void*)w2650, "nevadaland.js:131 r"},
{(const void*)w2743, "africahouses.js:26 function"},
{(const void*)w2761, "africalittles.js:104 function"},
{(const void*)f2850, "asiaview.js:93 path4"},
{(const void*)f2856, "asiaview.js:104 tint4"},
{(const void*)f2861, "asiaview.js:117 r"}, {(const void*)w2861, "asiaview.js:117 r"},
{(const void*)w3020, "africaplaces.js:113 X"},
{(const void*)w3056, "floridaview.js:217 function"},
{(const void*)f3073, "floridaview.js:323 r"},
{(const void*)f3122, "floridaplaces.js:122 p"},
{(const void*)f3135, "floridacity.js:38 lobby"},
{(const void*)w3164, "moonlock.js:80 function"},
{(const void*)w3236, "mooncity.js:100 function"},
{(const void*)w3373, "mooncity.js:247 mixc"},
{(const void*)f3428, "moonlockview.js:93 strip5"},
{(const void*)w3447, "moonlockview.js:127 function"},
{(const void*)f3587, "japantokyo.js:82 yc"},
{(const void*)f3759, "japanplaces.js:9 r"},
{(const void*)w3868, "gorge.js:73 function"},
{(const void*)w3881, "bridges.js:10 function"},
{(const void*)w3946, "earth.js:74 function"},
{(const void*)w3977, "earth.js:88 function"},
{(const void*)w4031, "steam.js:7 function"},
{(const void*)w4060, "portal.js:37 function"},
{(const void*)w4262, "form3.js:39 function"},
{(const void*)w4273, "form3.js:69 function"},
{(const void*)w4280, "form3.js:84 function"},
{(const void*)w4489, "storypeople.js:37 function"},
{(const void*)f4512, "meet.js:47 indoors"},
{(const void*)f4533, "meet.js:18 face5"},
{(const void*)w4757, "solid.js:50 topH"},
{(const void*)w4783, "solid.js:68 function"},
{(const void*)w4798, "solid.js:76 f3"},
{(const void*)w4942, "traffic.js:381 function"},
{(const void*)w4992, "moonview.js:28 function"},
{(const void*)f5184, "builder.js:101 door4"}, {(const void*)w5184, "builder.js:101 door4"},
{(const void*)f5223, "builder.js:17 chance"},
{(const void*)f5281, "story.js:452 fall2"},
{(const void*)w5581, "shopcal.js:15 function"},
{(const void*)w5598, "shoprudy.js:25 function"},
{(const void*)w5599, "shoprudy.js:25 function"},
{(const void*)w5664, "shopmarta.js:19 function"},
{(const void*)w5684, "shopunder.js:26 at"},
{(const void*)w5834, "shophome.js:17 function"},
{(const void*)w5930, "shopshed.js:130 function"},
{(const void*)w6027, "shopshed.js:254 function"},
{(const void*)f6125, "shopacts.js:34 brakes"}, {(const void*)w6125, "shopacts.js:34 brakes"},
{(const void*)w6148, "shopacts.js:56 function"},
{(const void*)w6237, "shopdeal.js:26 function"},
{(const void*)w6279, "shopbig.js:12 function"},
{(const void*)w6332, "tin.js:23 go4"},
{(const void*)f6366, "main.js:48 describe"}, {(const void*)w6366, "main.js:48 describe"},
{(const void*)w6367, "main.js:50 function"},
{(const void*)w6623, "draw.js:282 function"},
{(const void*)w6768, "dials2.js:245 back"},
{(const void*)w6973, "dials.js:196 back"},
{(const void*)w7012, "dials.js:307 major"},
{(const void*)w7040, "dials.js:370 live"},
{(const void*)w7073, "dials.js:410 back"},
{(const void*)w7086, "dials.js:421 cell"},
{(const void*)w7120, "dials.js:458 P"},
{(const void*)w7313, "report.js:9 constructor"},
{(const void*)w7351, "report.js:47 function"},
{(const void*)w7486, "townfolk.js:14 glowOf2"},
{(const void*)w7519, "many.js:27 townAt"},
{(const void*)w7543, "form.js:18 solid"},
{(const void*)w7597, "waterface.js:29 still3"},
{(const void*)w7763, "pumproofs.js:30 thick"},
{(const void*)w7806, "germanystation.js:34 roof"},
{(const void*)w7898, "alpsview.js:79 function"},
{(const void*)w7917, "alpsview.js:109 cap"},
{(const void*)w8042, "germanysights.js:150 function"},
{(const void*)w8083, "germanyland.js:45 stacks"},
{(const void*)w8109, "germanyland.js:70 function"},
{(const void*)w8172, "germanylittles.js:10 bed"},
{(const void*)w8174, "germanylittles.js:12 inside3"},
{(const void*)w8207, "germanylittles.js:76 snackstand"},
{(const void*)w8230, "germanylittles.js:111 breakdown"},
{(const void*)w8283, "roadlean.js:13 at2"},
{(const void*)w8386, "roadhorn.js:68 function"},
{(const void*)w8414, "roadfast.js:31 function"},
{(const void*)w8489, "roadknown.js:11 pay"},
{(const void*)w8570, "roadhand.js:67 late"},
{(const void*)w8590, "roadhand.js:149 S_"},
{(const void*)w8802, "figure.js:132 pump"},
{(const void*)w8813, "fauna.js:10 function"},
{(const void*)w8881, "roadside.js:31 wet"},
{(const void*)w8897, "roadside.js:61 rails"},
{(const void*)w8997, "stationkinds.js:47 function"},
{(const void*)w9004, "stationkinds.js:64 kiosk"},
{(const void*)w9031, "roadstop.js:48 tint"},
{(const void*)w9052, "roadstop.js:113 step"},
{(const void*)w9133, "stationlocal.js:36 function"},
{(const void*)w9159, "stationrest.js:37 truck"},
{(const void*)w9233, "stationplays.js:112 function"},
{(const void*)w9321, "stationlife.js:105 function"},
{(const void*)w9327, "stationlife.js:106 back"},
{(const void*)w9370, "stationlife.js:160 function"},
{(const void*)w9422, "stationlife.js:219 function"},
{(const void*)w9436, "stationlife.js:233 clothes"},
{(const void*)w9509, "stationlife.js:267 flag"},
{(const void*)w9570, "carlines.js:66 function"},
{(const void*)w9592, "paint.js:72 hills"},
{(const void*)w9652, "carart.js:1294 knobs"},
{(const void*)w9667, "carart.js:1322 mix5"},
{(const void*)w9678, "carart.js:1331 function"},
{(const void*)w9766, "shopthings.js:1 pizza"},
{(const void*)w9800, "roadage.js:53 function"},
{(const void*)w9845, "roadage.js:113 function"},
{(const void*)w9978, "clouds.js:146 work"},
{(const void*)w10068, "wild.js:77 h"},
{(const void*)w10084, "wild.js:95 function"},
{(const void*)w10134, "weatherview.js:59 puff"},
{(const void*)w10149, "weatherview.js:83 function"},
{(const void*)f10169, "weatherview.js:146 wide4"},
{(const void*)w10179, "weatherview.js:181 grit"},
{(const void*)w10395, "light.js:21 tintOf"},
{(const void*)w10582, "alpsvillage.js:5 function"},
{(const void*)w10803, "nevadaview.js:9 near5"},
{(const void*)w10983, "nevadaland.js:23 function"},
{(const void*)w11132, "nevadasights.js:49 hoodoos"},
{(const void*)w11154, "nevadasights.js:73 stripmall"},
{(const void*)w11223, "nevadasights.js:153 function"},
{(const void*)w11277, "nevadalittles.js:51 campfire"},
{(const void*)w11282, "nevadalittles.js:60 petroglyphs"},
{(const void*)w11404, "nevadacity.js:14 ring"},
{(const void*)w11416, "nevadacity.js:51 function"},
{(const void*)w11495, "africaplants.js:20 palm3"},
{(const void*)w11514, "africaplants.js:32 marula"},
{(const void*)w11678, "africaview.js:30 waterhole"},
{(const void*)w11712, "africaview.js:58 market"},
{(const void*)w11714, "africaview.js:58 function"},
{(const void*)w11791, "africamarket.js:10 tomatoes"},
{(const void*)w11796, "africamarket.js:13 greens"},
{(const void*)w11834, "africamarket.js:41 function"},
{(const void*)w11884, "asiaview.js:40 frond"},
{(const void*)w11928, "asiaview.js:193 hat2"},
{(const void*)w11938, "asiaview.js:211 street2"},
{(const void*)w11973, "asiaview.js:297 function"},
{(const void*)w11991, "asiaview.js:321 hammocks"},
{(const void*)w12018, "asiaview.js:364 tiger"},
{(const void*)w12068, "asiaplaces.js:147 floatvillage"},
{(const void*)w12092, "asiaplaces.js:181 rainbow"},
{(const void*)w12108, "asiaplaces.js:199 teakhall"},
{(const void*)w12203, "africaplaces.js:140 hotsprings"},
{(const void*)w12294, "africa.js:12 roll2"},
{(const void*)w12332, "africa.js:117 dry"},
{(const void*)w12492, "floridaview.js:24 baldcypress"},
{(const void*)w12647, "floridaview.js:284 cranes"},
{(const void*)w12698, "floridaplaces.js:45 share5"},
{(const void*)w12729, "floridaplaces.js:167 function"},
{(const void*)w12785, "floridaplaces.js:224 function"},
{(const void*)w12824, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12956, "moonlock.js:19 spot2"},
{(const void*)w13139, "moontown.js:135 pickItem"},
{(const void*)w13165, "mooncity.js:16 may"},
{(const void*)w13213, "mooncity.js:242 may"},
{(const void*)w13214, "mooncity.js:244 function"},
{(const void*)w13261, "moonlockview.js:118 F"},
{(const void*)w13273, "moonlockview.js:125 function"},
{(const void*)w13363, "dreamview.js:109 solar"},
{(const void*)w13486, "japankit.js:96 twigs"},
{(const void*)w13602, "japanplaces.js:20 shinkansen"},
{(const void*)w13656, "japanplaces.js:74 function"},
{(const void*)w13687, "japanroad.js:13 posts"},
{(const void*)w13698, "japanlittles.js:25 walkers3"},
{(const void*)w13769, "japanlittles.js:103 manju"},
{(const void*)w13789, "japanlittles.js:123 catsharbour"},
{(const void*)w13821, "japancars.js:6 P29"},
{(const void*)w13847, "japan.js:4 night8"},
{(const void*)w13948, "stamps.js:44 function"},
{(const void*)w13987, "bridges.js:8 at9"},
{(const void*)w13996, "earth.js:20 pines"},
{(const void*)f14026, "roofs.js:37 b"},
{(const void*)f14035, "roofs.js:57 g2"},
{(const void*)w14103, "rails.js:57 draw"},
{(const void*)f14112, "rails.js:74 pt"},
{(const void*)w14313, "alive.js:13 r"},
{(const void*)w14420, "moon.js:65 ARC"},
{(const void*)w14422, "moon.js:66 MOUTH"},
{(const void*)w14481, "moon.js:114 function"},
{(const void*)w14525, "moon.js:150 height"},
{(const void*)w14533, "moon.js:152 function"},
{(const void*)w14563, "moon.js:158 function"},
{(const void*)w14726, "lineup.js:5 ease6"},
{(const void*)w14757, "storypeople.js:5 dim11"},
{(const void*)w14809, "scene.js:32 with"},
{(const void*)f14931, "scene.js:197 G17"},
{(const void*)f14933, "scene.js:199 pt"},
{(const void*)w14953, "scene.js:218 function"},
{(const void*)w14959, "scene.js:222 function"},
{(const void*)f15035, "scene.js:291 X_"},
{(const void*)w15048, "scene.js:312 hang"},
{(const void*)w15049, "scene.js:313 function"},
{(const void*)f15170, "sky.js:65 map"},
{(const void*)w15182, "pen.js:14 function"},
{(const void*)w15253, "traffic.js:62 slats"},
{(const void*)w15326, "traffic.js:222 lid"},
{(const void*)w15414, "traffic.js:358 back"},
{(const void*)w15449, "traffic.js:426 back"},
{(const void*)w15459, "traffic.js:437 nose"},
{(const void*)w15480, "traffic.js:472 back"},
{(const void*)w15510, "traffic.js:516 face"},
{(const void*)w15515, "traffic.js:535 leg"},
{(const void*)w15620, "traffic.js:678 nose"},
{(const void*)w15629, "eight.js:13 function"},
{(const void*)w15691, "eight.js:649 draw"},
{(const void*)w15697, "v12.js:88 draw"},
{(const void*)w15721, "young.js:22 dress7"},
{(const void*)w15723, "young.js:22 function"},
{(const void*)w15784, "young.js:543 rear"},
{(const void*)w15857, "street.js:325 rear"},
{(const void*)w15862, "street.js:376 rear"},
{(const void*)w16066, "cars2.js:429 dash"},
{(const void*)w16134, "hoods.js:64 draw"},
{(const void*)f16220, "out.js:45 turn6"},
{(const void*)w16320, "herd.js:23 function"},
{(const void*)w16329, "moonview.js:5 function"},
{(const void*)w16337, "moonview.js:18 function"},
{(const void*)w16418, "rubber.js:26 black"},
{(const void*)w16432, "others.js:36 place"},
{(const void*)w16591, "view.js:156 function"},
{(const void*)w16671, "street.js:29 door"},
{(const void*)w16679, "eight.js:8 function"},
{(const void*)w16773, "cab.js:56 function"},
{(const void*)w16837, "scene.js:89 function"},
{(const void*)w16982, "scene.js:608 function"},
{(const void*)w17098, "ride.js:67 function"},
{(const void*)w17199, "garage.js:13 h"},
{(const void*)w17397, "surroundlife.js:30 function"},
{(const void*)w17425, "surroundlife.js:59 function"},
{(const void*)w17463, "surroundlife.js:99 function"},
{(const void*)w17522, "surroundlife.js:162 function"},
{(const void*)w17544, "surroundlife.js:185 function"},
{(const void*)w17700, "surround.js:138 function"},
{(const void*)w17705, "surround.js:144 function"},
{(const void*)w17784, "surround.js:231 function"},
{(const void*)w17785, "surround.js:231 function"},
{(const void*)w17934, "station.js:227 function"},
{(const void*)w17949, "radio.js:34 function"},
{(const void*)w18068, "announcer.js:117 function"},
{(const void*)f18189, "venue.js:76 PY"}, {(const void*)w18189, "venue.js:76 PY"},
{(const void*)w18194, "venue.js:92 tar"},
{(const void*)w18279, "roaddock.js:21 constructor"},
{(const void*)w18286, "roaddock.js:26 function"},
{(const void*)w18599, "story.js:41 none"},
{(const void*)w18693, "story.js:228 only"},
{(const void*)w18758, "story.js:327 lines"},
{(const void*)w18945, "career.js:234 over20"},
{(const void*)w19075, "career.js:491 ok"},
{(const void*)w19076, "career.js:491 title"},
{(const void*)w19095, "career.js:496 text"},
{(const void*)w19180, "career.js:579 part"},
{(const void*)w19244, "career.js:647 function"},
{(const void*)w19285, "career.js:890 dials"},
{(const void*)w19401, "career.js:1020 function"},
{(const void*)w19407, "career.js:1023 function"},
{(const void*)w19430, "career.js:1043 function"},
{(const void*)w19509, "careerrun.js:88 rival"},
{(const void*)w19574, "shoprudy.js:72 function"},
{(const void*)w19657, "shopollie.js:1 ALWAYS"},
{(const void*)w19753, "shopollie.js:103 function"},
{(const void*)w19782, "shopollie.js:116 function"},
{(const void*)w19973, "shophome.js:39 function"},
{(const void*)w20108, "shopshed.js:55 key"},
{(const void*)w20211, "shoppaint.js:22 function"},
{(const void*)w20259, "shoplife.js:22 function"},
{(const void*)f20281, "shoplife.js:28 far7"},
{(const void*)w20328, "shoplife.js:42 function"},
{(const void*)w20451, "shop.js:14 readable"},
{(const void*)f20514, "shop.js:83 layer"},
{(const void*)w20541, "shop.js:107 function"},
{(const void*)f20867, "firstevening.js:105 box10"},
{(const void*)w20872, "firstevening.js:126 outside"},
{(const void*)f20877, "firstevening.js:140 wob"},
{(const void*)w21039, "lastweek.js:82 function"},
{(const void*)w21141, "weekcard.js:120 live"},
{(const void*)w21221, "weekcard.js:175 function"},
{(const void*)f21251, "weekcard.js:191 eleven"}, {(const void*)w21251, "weekcard.js:191 eleven"},
{(const void*)w21253, "weekcard.js:191 function"},
{(const void*)w21259, "weekcard.js:197 shows3"},
{(const void*)w21303, "storyart.js:36 function"},
{(const void*)w21308, "storyart.js:39 hole4"},
{(const void*)w21399, "storyart.js:105 towerin"},
{(const void*)w21408, "storyart.js:110 live"},
{(const void*)w21477, "storyart.js:141 over"},
{(const void*)w21620, "storyart.js:209 teonear"},
{(const void*)w21652, "storyart.js:219 live"},
{(const void*)w21707, "storyart.js:267 at15"},
{(const void*)w21793, "careerview.js:112 function"},
{(const void*)w21867, "careerview.js:197 function"},
{(const void*)w21886, "careerview.js:216 steps"},
{(const void*)w22075, "main.js:271 function"},
{(const void*)w22082, "main.js:281 function"},
{(const void*)w22137, "main.js:305 function"},
{(const void*)f22154, "main.js:329 dn"},
{(const void*)w22160, "main.js:339 function"},
{(const void*)w22171, "main.js:357 long4"},
{(const void*)w22192, "main.js:370 function"},
{(const void*)w22280, "main.js:446 function"},
{(const void*)w22295, "main.js:469 send"},
{(const void*)w22326, "main.js:483 open"},
{(const void*)w22402, "main.js:518 spoken"},
{(const void*)w22433, "makerwork.js:4 go3"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
