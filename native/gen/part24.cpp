#include "game.hpp"
// umbrella 8459
Value w95(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value S37_6525 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
return ({ Value t996 = listed({listed({x_6528, Value((num(y_6529) - 0.06))}), listed({add(element(S37_6525, 0.0), Value(0.04)), add(element(S37_6525, 1.0), Value(0.8))})}); f63(t996, 0.025, ({ const Value t995[] = {TX(103)}; call(tint4_6520, undefined, t995, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// mic 8552
Value w123(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
(void)({ Value t1094 = listed({listed({x_6528, Value((num(y_6529) - 0.06))}), listed({add(x_6528, Value(0.02)), add(y_6529, Value(0.05))})}); f63(t1094, 0.03, ({ const Value t1093[] = {TX(46)}; call(tint4_6520, undefined, t1093, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1095[] = {add(x_6528, Value(0.02)), add(y_6529, Value(0.08)), Value(0.035), ({ const Value t1096[] = {TX(103)}; call(tint4_6520, undefined, t1096, uint32_t(1)); })}; call(disc_6524, undefined, t1095, uint32_t(4)); });
return undefined;
}
// dressed 9091
Value f178(Value land_6766, Value n3_6767, Value q2_6768) { Globals& G = *now_; if (missing(q2_6768)) q2_6768 = Value(object()); 
Value P14_6769 = ({ const Value t1637 = get(land_6766, NM(315), SITE(935)); truthy(t1637) ? t1637 : Value(object()); }); bool hot3_6772 = less(({ const Value t1638 = get(q2_6768, NM(294), SITE(936)); !t1638.none() ? t1638 : Value(15.0); }), Value(21.0), 1); bool cold3_6773 = less(({ const Value t1639 = get(q2_6768, NM(294), SITE(937)); !t1639.none() ? t1639 : Value(15.0); }), Value(8.0), 0); bool she_6774 = (Jmod(num(n3_6767), 2.0) == 1.0); bool kid3_6775 = (Jmod(num(n3_6767), 8.0) == 7.0); bool old2_6776 = (Jmod(num(n3_6767), 8.0) == 4.0);
Value o_6777 = made(SHAPE(13), {f180((kid3_6775 ? G.BRIGHT_300 : ({ const Value t1640 = get(P14_6769, NM(317), SITE(938)); truthy(t1640) ? t1640 : G.TOP_296; })), 1.0, n3_6767, land_6766), f180(({ const Value t1641 = get(P14_6769, NM(115), SITE(939)); truthy(t1641) ? t1641 : G.LEGS2_297; }), 2.0, n3_6767, land_6766), (old2_6776 ? TX(219) : f180(({ const Value t1642 = get(P14_6769, NM(167), SITE(940)); truthy(t1642) ? t1642 : G.HAIR_298; }), 3.0, n3_6767, land_6766)), f180(({ const Value t1643 = get(P14_6769, NM(118), SITE(941)); truthy(t1643) ? t1643 : G.SKIN2_299; }), 4.0, n3_6767, land_6766), f180(listed({TX(50), TX(220), TX(221)}), 5.0, n3_6767, land_6766), Value((kid3_6775 ? 0.66 : ((she_6774 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f179(6.0, n3_6767, land_6766))))))), Value(she_6774)});
if (she_6774) {
{
(void)({ const double t1644 = 1.0; put(o_6777, (less(f179(7.0, n3_6767, land_6766), Value(0.4), 0) ? TX(222) : (less(f179(7.0, n3_6767, land_6766), Value(0.7), 0) ? TX(223) : TX(224))), Value(t1644)); t1644; });
if ((({ Value t1645 = f179(8.0, n3_6767, land_6766); less(t1645, Value((equal(get(land_6766, NM(1), SITE(942)), TX(225)) ? 0.75 : 0.4)), 0); }) && !kid3_6775)) {
{
(void)({ const double t1646 = (0.6 + (0.35 * num(f179(9.0, n3_6767, land_6766)))); set(o_6777, NM(144), Value(t1646), SITE(943)); t1646; });
(void)({ const Value t1647 = ((equal(get(land_6766, NM(1), SITE(945)), TX(225)) || hot3_6772) ? f180(G.BRIGHT_300, 10.0, n3_6767, land_6766) : get(o_6777, NM(115), SITE(944))); set(o_6777, NM(115), t1647, SITE(946)); t1647; });
}
}
}
} else {
if ((less(f179(7.0, n3_6767, land_6766), Value(0.2), 0) && !kid3_6775)) {
(void)({ const double t1648 = 1.0; set(o_6777, NM(175), Value(t1648), SITE(947)); t1648; });
}
}
if ((hot3_6772 && !old2_6776)) {
{
(void)({ const double t1649 = 1.0; set(o_6777, NM(165), Value(t1649), SITE(948)); t1649; });
if ((!truthy(get(o_6777, NM(144), SITE(949))) && less(f179(11.0, n3_6767, land_6766), Value(0.45), 0))) {
(void)({ const double t1650 = 1.0; set(o_6777, NM(135), Value(t1650), SITE(950)); t1650; });
}
}
}
if (cold3_6773) {
{
(void)({ const double t1651 = 0.25; set(o_6777, NM(134), Value(t1651), SITE(951)); t1651; });
if (less(f179(12.0, n3_6767, land_6766), Value(0.6), 0)) {
{
(void)({ const double t1652 = 3.0; set(o_6777, NM(183), Value(t1652), SITE(952)); t1652; });
(void)({ const Value t1653 = f180(G.BRIGHT_300, 13.0, n3_6767, land_6766); set(o_6777, NM(168), t1653, SITE(953)); t1653; });
}
}
}
} else {
if (less(f179(12.0, n3_6767, land_6766), Value(0.22), 0)) {
{
(void)({ const double t1654 = ((equal(get(land_6766, NM(1), SITE(954)), TX(226)) && less(f179(14.0, n3_6767, land_6766), Value(0.5), 0)) ? 6.0 : (less(f179(14.0, n3_6767, land_6766), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6777, NM(183), Value(t1654), SITE(955)); t1654; });
(void)({ const Value t1655 = (equal(get(o_6777, NM(183), SITE(956)), Value(6.0)) ? TX(227) : f180(G.BRIGHT_300, 13.0, n3_6767, land_6766)); set(o_6777, NM(168), t1655, SITE(957)); t1655; });
}
}
}
if ((less(f179(15.0, n3_6767, land_6766), Value(0.3), 0) && !kid3_6775)) {
{
(void)({ const double t1656 = 1.0; set(o_6777, NM(156), Value(t1656), SITE(958)); t1656; });
(void)({ const Value t1657 = f180(G.TOP_296, 16.0, n3_6767, land_6766); set(o_6777, NM(269), t1657, SITE(959)); t1657; });
}
}
if (less(f179(17.0, n3_6767, land_6766), Value(0.22), 0)) {
{
(void)({ const Value t1658 = f180(G.TOP_296, 18.0, n3_6767, land_6766); set(o_6777, NM(137), t1658, SITE(960)); t1658; });
(void)({ const Value t1659 = TX(228); set(o_6777, NM(10), t1659, SITE(961)); t1659; });
}
}
if ((less(({ const Value t1660 = get(q2_6768, NM(293), SITE(962)); truthy(t1660) ? t1660 : Value(0.0); }), Value(0.25), 1) && less(f179(19.0, n3_6767, land_6766), Value(0.62), 0))) {
{
(void)({ const double t1661 = 1.0; set(o_6777, NM(212), Value(t1661), SITE(963)); t1661; });
(void)({ const Value t1662 = TX(54); set(o_6777, NM(10), t1662, SITE(964)); t1662; });
(void)({ const Value t1663 = f180(listed({TX(55), TX(46), TX(229), TX(230), TX(231)}), 20.0, n3_6767, land_6766); set(o_6777, NM(159), t1663, SITE(965)); t1663; });
}
}
return o_6777;
}
// hull 9509
Value f205(Value p_6970) { 
(void)({ const Value t1910 = p_6970; ({ const Value t1911[] = {Value(function(w206, "", 2, {}, 2))}; invoke(t1910, NM(21), SITE(1191), t1911, uint32_t(1)); }); });

return ({ Arr* t1912 = array(2); spread(t1912, f208(p_6970)); spread(t1912, f208(({ const Value t1914 = ({ Arr* t1913 = array(1); spread(t1913, p_6970); Value{t1913}; }); invoke(t1914, NM(160), SITE(1192), nullptr, uint32_t(0)); }))); Value{t1912}; });
}
// y 11183
double f304(double a2_7904, Value T4_7883, Value X_7889, Value d_7899, Value m3_7888) { 
return ({ Value t3543 = element(({ const Value t3541 = T4_7883; ({ const Value t3542[] = {add(X_7889, Value(a2_7904))}; invoke(t3541, NM(6), SITE(2150), t3542, uint32_t(1)); }); }), 1.0); (num(t3543) - ((num(d_7899) * 0.3) * num(m3_7888))); });
}
// function 11713
Value w318(const Call& c) { (void)c;     Value q2_8009 = c[0]; 
return Value(less(element(q2_8009, 1.0), Value(10.0), 0));
}
// strip4 14008
Value f351(double z1_8292, double h1_8293, double z2_8294, double h22_8295, Value col_8296, Value line8_8297, Value c2_8273, double n3_8285, Value XS_8284, Value PX_8278, Value PY_8279, Value css11_8274, Value K_8270, Value world_8277) { if (missing(line8_8297)) line8_8297 = Value(true); 
(void)({ const Value t4456 = c2_8273; invoke(t4456, NM(148), SITE(2737), nullptr, uint32_t(0)); });
{ double i_8298 = 0.0;
for (; (i_8298 <= n3_8285); (i_8298 = (i_8298 + 1.0))) {
{
Value X_8299 = element(XS_8284, i_8298);
(void)({ const Value t4458 = c2_8273; ({ const Value t4459[] = {({ const Value t4460[] = {X_8299, Value(z1_8292)}; call(PX_8278, undefined, t4460, uint32_t(2)); }), ({ const Value t4461[] = {add(f350(X_8299, world_8277), Value(h1_8293)), Value(z1_8292)}; call(PY_8279, undefined, t4461, uint32_t(2)); })}; invoke(t4458, NM(62), SITE(2738), t4459, uint32_t(2)); }); });
}
} }
{ double i_8300 = n3_8285;
for (; (i_8300 >= 0.0); (i_8300 = (i_8300 - 1.0))) {
{
Value X_8301 = element(XS_8284, i_8300);
(void)({ const Value t4463 = c2_8273; ({ const Value t4464[] = {({ const Value t4465[] = {X_8301, Value(z2_8294)}; call(PX_8278, undefined, t4465, uint32_t(2)); }), ({ const Value t4466[] = {add(f350(X_8301, world_8277), Value(h22_8295)), Value(z2_8294)}; call(PY_8279, undefined, t4466, uint32_t(2)); })}; invoke(t4463, NM(62), SITE(2739), t4464, uint32_t(2)); }); });
}
} }
(void)({ const Value t4467 = c2_8273; invoke(t4467, NM(158), SITE(2740), nullptr, uint32_t(0)); });
(void)({ const Value t4469 = ({ const Value t4468[] = {col_8296}; call(css11_8274, undefined, t4468, uint32_t(1)); }); set(c2_8273, NM(49), t4469, SITE(2741)); t4469; });
(void)({ const Value t4470 = c2_8273; invoke(t4470, NM(74), SITE(2742), nullptr, uint32_t(0)); });
if (truthy(line8_8297)) {
{
(void)({ const Value t4471 = get(K_8270, NM(365), SITE(2743)); set(c2_8273, NM(146), t4471, SITE(2744)); t4471; });
(void)({ const double t4472 = 0.9; set(c2_8273, NM(147), Value(t4472), SITE(2745)); t4472; });
(void)({ const Value t4473 = c2_8273; invoke(t4473, NM(150), SITE(2746), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// level_ 17964
double f393(Value a2_8692, Value b_8693, Box* REG_8544) { 
return (truthy(({ const Value t5463 = f443(a2_8692, TX(326), REG_8544); truthy(t5463) ? t5463 : f443(b_8693, TX(326), REG_8544); })) ? 0.0 : 0.012);
}
// function 18139
Value w412(const Call& c) { (void)c;   Box* top2_8622 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8807 = c[0]; 
return Value(({ Value t5596 = get(q2_8807, NM(0), SITE(3420)); less(t5596, top2_8622->v, 0); }));
}
// again3 18168
Value f418(Value what_8828, Value x2_8829, Value put__8660) { 
return ({ const Value t5604 = put__8660; ({ const Value t5605[] = {Value(function(w419, "", 1, {what_8828, x2_8829}, 2))}; invoke(t5604, NM(8), SITE(3428), t5605, uint32_t(1)); }); });
}
// mirrorAt 25969
Value f689(Value w_10816, Value l_10817, Value X_10818, Value z_10819, Value moon3_10820) { Globals& G = *now_; 
double n3_10821 = 0.0;
while ((({ double t11210 = n3_10821; (t11210 < (num(lengthOf(G.RIGHTS_823, SITE(7208))) - 1.0)); }) && less(({ Value t11211 = G.RIGHTS_823; element(t11211, (n3_10821 + 1.0)); }), z_10819, 2))) {
(n3_10821 = (n3_10821 + 1.0));
}
double a2_10822 = f688(w_10816, l_10817, X_10818, ({ Value t11212 = G.RIGHTS_823; element(t11212, n3_10821); }), moon3_10820);
return ((({ double t11220 = (n3_10821 + 1.0); less(Value(t11220), lengthOf(G.RIGHTS_823, SITE(7209)), 0); }) && less(z_10819, add(({ Value t11221 = G.RIGHTS_823; element(t11221, n3_10821); }), Value(0.01)), 1)) ? ({ const Value t11213[] = {Value(a2_10822), Value(f688(w_10816, l_10817, X_10818, ({ Value t11214 = G.RIGHTS_823; element(t11214, (n3_10821 + 1.0)); }), moon3_10820)), Value(({ double t11219 = (num(z_10819) - num(({ Value t11215 = G.RIGHTS_823; element(t11215, n3_10821); }))); (t11219 / ({ Value t11218 = ({ Value t11216 = G.RIGHTS_823; element(t11216, (n3_10821 + 1.0)); }); (num(t11218) - num(({ Value t11217 = G.RIGHTS_823; element(t11217, n3_10821); }))); })); }))}; call(G.mix_25, undefined, t11213, uint32_t(3)); }) : Value(a2_10822));
}
// restBack 27739
Value f776(Value K_11350, Value i_11351) { Globals& G = *now_; 
const Value t12480 = K_11350; needObject(t12480); Value c2_11352 = get(t12480, NM(127), SITE(8046)); Value world_11353 = get(t12480, NM(308), SITE(8047)); Value css11_11354 = get(t12480, NM(359), SITE(8048)); Value mixc12_11355 = get(t12480, NM(360), SITE(8049)); Value L2_11356 = get(t12480, NM(97), SITE(8050)); Value PX_11357 = get(t12480, NM(419), SITE(8051)); Value PY_11358 = get(t12480, NM(420), SITE(8052)); Value X02_11359 = get(t12480, NM(306), SITE(8053)); Value X12_11360 = get(t12480, NM(307), SITE(8054)); Value white2_11361 = get(t12480, NM(445), SITE(8055)); double a2_11362 = Jmax((({ Value t12481 = get(i_11351, NM(283), SITE(8056)); (num(t12481) - num(get(G.STOP_570, NM(320), SITE(8057)))); }) - 30.0), num(X02_11359)); double b_11363 = Jmin(num(add(({ Value t12482 = get(i_11351, NM(283), SITE(8058)); add(t12482, get(G.STOP_570, NM(320), SITE(8059))); }), Value(30.0))), num(X12_11360));
if ((b_11363 <= a2_11362)) {
return undefined;
}
Value XS_11364 = ({ const Value t12483 = K_11350; ({ const Value t12484[] = {Value(a2_11362), Value(b_11363), Value(3.0)}; invoke(t12483, NM(482), SITE(8060), t12484, uint32_t(3)); }); }); double n3_11365 = (num(lengthOf(XS_11364, SITE(8061))) - 1.0);
Value near11_11366 = Value(function(w777, "near11", 1, {i_11351}, 2)); Value far6_11367 = Value(function(w778, "far6", 1, {i_11351}, 2));
(void)f690(K_11350, i_11351, XS_11364);
Value tar5_11370 = ({ const Value t12485[] = {({ const Value t12486 = L2_11356; ({ const Value t12487[] = {({ const Value t12491 = ({ Value t12489; t12489 = ({ const Value t12490 = get(get(world_11353, NM(287), SITE(8062)), NM(635), SITE(8063)); if (t12490.none()) goto L12488; get(t12490, NM(479), SITE(8064)); }); L12488: t12489; }); truthy(t12491) ? t12491 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12486, NM(393), SITE(8065), t12487, uint32_t(1)); }); }), get(L2_11356, NM(92), SITE(8066)), Value(0.08)}; call(mixc12_11355, undefined, t12485, uint32_t(3)); });
(void)({ const Value t12492 = c2_11352; invoke(t12492, NM(148), SITE(8067), nullptr, uint32_t(0)); });
(void)f780(near11_11366, undefined, n3_11365, XS_11364, c2_11352, PX_11357, PY_11358, world_11353);
(void)f780(far6_11367, Value(true), n3_11365, XS_11364, c2_11352, PX_11357, PY_11358, world_11353);
(void)({ const Value t12493 = c2_11352; invoke(t12493, NM(158), SITE(8068), nullptr, uint32_t(0)); });
(void)({ const Value t12498 = ({ const Value t12494[] = {(less(white2_11361, Value(0.3), 1) ? ({ const Value t12495[] = {tar5_11370, ({ const Value t12496 = L2_11356; ({ const Value t12497[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12496, NM(393), SITE(8069), t12497, uint32_t(1)); }); }), Value((0.25 * num(white2_11361)))}; call(mixc12_11355, undefined, t12495, uint32_t(3)); }) : tar5_11370)}; call(css11_11354, undefined, t12494, uint32_t(1)); }); set(c2_11352, NM(49), t12498, SITE(8070)); t12498; });
(void)({ const Value t12499[] = {Value(function(w781, "", 0, {c2_11352}, 2))}; call(G.plain_236, undefined, t12499, uint32_t(1)); });
if (less(get(get(K_11350, NM(309), SITE(8071)), NM(603), SITE(8072)), Value(0.05), 1)) {
{
(void)({ const Value t12502 = ({ const Value t12500[] = {({ const Value t12501[] = {get(L2_11356, NM(399), SITE(8073)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11355, undefined, t12501, uint32_t(3)); }), Value((0.24 * num(get(get(K_11350, NM(309), SITE(8074)), NM(603), SITE(8075)))))}; call(css11_11354, undefined, t12500, uint32_t(2)); }); set(c2_11352, NM(49), t12502, SITE(8076)); t12502; });
(void)({ const Value t12503 = c2_11352; invoke(t12503, NM(74), SITE(8077), nullptr, uint32_t(0)); });
}
}
Value mark_11371 = ({ const Value t12504[] = {get(L2_11356, NM(92), SITE(8078)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11355, undefined, t12504, uint32_t(3)); }); Value P14_11372 = ({ const Value t12505[] = {K_11350}; call(G.paintOf_930, undefined, t12505, uint32_t(1)); }); Value slab2_11373 = Value(function(w782, "slab2", 5, {X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353}, 2));

(void)f784(Value(function(w785, "", 1, {near11_11366, i_11351}, 2)), 0.7, 1.4, c2_11352, n3_11365, XS_11364, css11_11354, mark_11371, PX_11357, PY_11358, world_11353);
Value own8_11375 = ({ const Value t12506[] = {world_11353, i_11351}; call(G.lookOf2_927, undefined, t12506, uint32_t(2)); }); Value lawn_11376 = (equal(get(own8_11375, NM(863), SITE(8087)), Value(false)) ? null : (truthy(get(own8_11375, NM(863), SITE(8086))) ? ({ const Value t12507[] = {get(own8_11375, NM(863), SITE(8079))}; call(P14_11372, undefined, t12507, uint32_t(1)); }) : (truthy(get(K_11350, NM(479), SITE(8085))) ? ({ const Value t12508[] = {get(K_11350, NM(479), SITE(8080)), ({ const Value t12509 = L2_11356; ({ const Value t12510[] = {({ const Value t12511 = get(get(get(K_11350, NM(287), SITE(8081)), NM(850), SITE(8082)), NM(864), SITE(8083)); truthy(t12511) ? t12511 : listed({Value(96.0), Value(118.0), Value(72.0)}); })}; invoke(t12509, NM(393), SITE(8084), t12510, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_11361) * 1.4)))))}; call(mixc12_11355, undefined, t12508, uint32_t(3)); }) : null)));
if (truthy(lawn_11376)) {
(void)({ double t12512 = (num(get(i_11351, NM(283), SITE(8088))) - 40.0); Value t12513 = add(get(i_11351, NM(283), SITE(8089)), Value(40.0)); f782(Value(t12512), t12513, Value((G.KERB2_929 + 0.1)), Value(27.9), lawn_11376, Value(0.85), X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
}
(void)({ double t12516 = (num(get(i_11351, NM(283), SITE(8090))) - 22.0); Value t12517 = add(get(i_11351, NM(283), SITE(8091)), Value(16.0)); double t12518 = G.KERB2_929; double t12519 = (G.KERB2_929 + 0.95); f782(Value(t12516), t12517, Value(t12518), Value(t12519), ({ const Value t12514[] = {({ const Value t12515[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_11361) * 0.6))}; call(G.mix32_931, undefined, t12515, uint32_t(3)); })}; call(P14_11372, undefined, t12514, uint32_t(1)); }), undefined, X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
(void)({ double t12524 = (num(({ Value t12520 = get(i_11351, NM(283), SITE(8092)); add(t12520, get(G.WC_921, NM(80), SITE(8093))); })) - 0.4); Value t12525 = add(({ Value t12521 = get(i_11351, NM(283), SITE(8094)); add(t12521, get(G.WC_921, NM(343), SITE(8095))); }), Value(0.4)); double t12526 = G.KERB2_929; Value t12527 = add(get(G.WC_921, NM(298), SITE(8096)), Value(0.1)); f782(Value(t12524), t12525, Value(t12526), t12527, ({ const Value t12522[] = {({ const Value t12523[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_11361) * 0.6))}; call(G.mix32_931, undefined, t12523, uint32_t(3)); })}; call(P14_11372, undefined, t12522, uint32_t(1)); }), undefined, X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
for (Walk t12528(G.TABLES_918); t12528.next();) { Value x_11398 = t12528.now();
(void)({ double t12531 = (num(add(get(i_11351, NM(283), SITE(8097)), x_11398)) - 1.9); Value t12532 = add(add(get(i_11351, NM(283), SITE(8098)), x_11398), Value(1.9)); double t12533 = (G.TZ_920 - 0.75); double t12534 = (G.TZ_920 + 0.75); f782(Value(t12531), t12532, Value(t12533), Value(t12534), ({ const Value t12529[] = {({ const Value t12530[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_11361) * 0.7))}; call(G.mix32_931, undefined, t12530, uint32_t(3)); })}; call(P14_11372, undefined, t12529, uint32_t(1)); }), Value(0.8), X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
}
(void)({ double t12536 = (num(get(i_11351, NM(283), SITE(8099))) - 40.0); Value t12537 = add(get(i_11351, NM(283), SITE(8100)), Value(40.0)); double t12538 = (G.KERB2_929 - 0.14); double t12539 = G.KERB2_929; f782(Value(t12536), t12537, Value(t12538), Value(t12539), ({ const Value t12535[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_11372, undefined, t12535, uint32_t(1)); }), undefined, X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
{ double q2_11399 = (-3.0);
for (; (q2_11399 <= 3.0); (q2_11399 = (q2_11399 + 1.0))) {
{
Value X_11400 = ({ Value t12541 = get(i_11351, NM(283), SITE(8101)); add(t12541, Value((q2_11399 * 6.6))); });
(void)({ double t12542 = (num(X_11400) - 0.06); f782(Value(t12542), add(X_11400, Value(0.06)), Value(14.5), Value(17.2), mark_11371, Value(0.5), X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
(void)({ double t12543 = (num(X_11400) - 0.06); f782(Value(t12543), add(X_11400, Value(0.06)), Value(19.8), Value(22.1), mark_11371, Value(0.4), X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353); });
}
} }
(void)({ Value t12544 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f742(K_11350, i_11351, slab2_11373, mark_11371, t12544, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L2_11356, NM(79), SITE(8102)), Value(0.01), 1)) {
for (Walk t12545(G.LAMPS_922); t12545.next();) { Value x_11401 = t12545.now();
{
const Value t12546 = listOf(f779(add(get(i_11351, NM(283), SITE(8103)), x_11401), Value(24.2), PX_11357, PY_11358, world_11353)); Value X_11402 = element(t12546, 0.0); Value Y_11403 = element(t12546, 1.0); double m3_11404 = ({ Value t12547 = get(K_11350, NM(101), SITE(8104)); (num(t12547) / num(add(Value(24.2), get(K_11350, NM(409), SITE(8105))))); }); Value g_11405 = ({ const Value t12548 = c2_11352; ({ const Value t12549[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t12548, NM(282), SITE(8106), t12549, uint32_t(6)); }); });
(void)({ const Value t12550 = g_11405; ({ const Value t12551[] = {Value(0.0), ({ const Value t12552[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L2_11356, NM(79), SITE(8107)))))}; call(css11_11354, undefined, t12552, uint32_t(2)); })}; invoke(t12550, NM(68), SITE(8108), t12551, uint32_t(2)); }); });
(void)({ const Value t12553 = g_11405; ({ const Value t12554[] = {Value(1.0), ({ const Value t12555[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11354, undefined, t12555, uint32_t(2)); })}; invoke(t12553, NM(68), SITE(8109), t12554, uint32_t(2)); }); });
(void)({ const Value t12556 = c2_11352; invoke(t12556, NM(54), SITE(8110), nullptr, uint32_t(0)); });
(void)({ const Value t12557 = c2_11352; ({ const Value t12558[] = {X_11402, Y_11403}; invoke(t12557, NM(120), SITE(8111), t12558, uint32_t(2)); }); });
(void)({ const Value t12559 = c2_11352; ({ const Value t12560[] = {Value((7.5 * m3_11404)), Value((1.9 * m3_11404))}; invoke(t12559, NM(122), SITE(8112), t12560, uint32_t(2)); }); });
(void)({ const Value t12561 = g_11405; set(c2_11352, NM(49), t12561, SITE(8113)); t12561; });
(void)({ const Value t12562 = c2_11352; ({ const Value t12563[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t12562, NM(73), SITE(8114), t12563, uint32_t(4)); }); });
(void)({ const Value t12564 = c2_11352; invoke(t12564, NM(61), SITE(8115), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w776(const Call& c) { (void)c;  return Value(f776(c[0], c[1])); }
// restFront 27811
Value f786(Value K_11406, Value i_11407) { Globals& G = *now_; 
const Value t12604 = K_11406; needObject(t12604); Value c2_11408 = get(t12604, NM(127), SITE(8133)); Value world_11409 = get(t12604, NM(308), SITE(8134)); Value css11_11410 = get(t12604, NM(359), SITE(8135)); Value mixc12_11411 = get(t12604, NM(360), SITE(8136)); Value L2_11412 = get(t12604, NM(97), SITE(8137)); Value dz_11413 = get(t12604, NM(409), SITE(8138)); Value line8_11414 = get(t12604, NM(92), SITE(8139)); Value ink_11415 = ({ const Value t12605[] = {({ const Value t12606[] = {line8_11414, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11411, undefined, t12606, uint32_t(3)); }), Value(0.9)}; call(css11_11410, undefined, t12605, uint32_t(2)); }); Value box10_11416 = f745(K_11406, i_11407, ink_11415); Value out7_11417 = Value(array()); Value look7_11418 = ({ Obj* t12607 = object(3); copyInto(t12607, ({ const Value t12608[] = {world_11409, i_11407}; call(G.lookOf2_927, undefined, t12608, uint32_t(2)); })); t12607->put(NM(370), get(K_11406, NM(445), SITE(8140))); t12607->put(NM(865), ({ const Value t12609[] = {get(L2_11412, NM(287), SITE(8141)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12610 = (0.2 + (0.16 * num(get(L2_11412, NM(436), SITE(8142))))); (t12610 + (0.64 * num(get(L2_11412, NM(389), SITE(8143))))); }))}; call(mixc12_11411, undefined, t12609, uint32_t(3)); })); Value{t12607}; }); Value P14_11419 = ({ const Value t12611[] = {K_11406}; call(G.paintOf_930, undefined, t12611, uint32_t(1)); }); Value r_11420 = Value(function(w787, "r", 1, {i_11407}, 2)); Value n3_11421 = get(L2_11412, NM(79), SITE(8144));
Value warm14_11424 = Value(function(w794, "warm14", 0, {css11_11410, n3_11421}, 2));
(void)({ Value t12612 = get(G.WC_921, NM(298), SITE(8145)); double t12613 = (num(get(G.WC_921, NM(80), SITE(8146))) - 1.0); Value t12614 = add(get(G.WC_921, NM(343), SITE(8147)), Value(1.0)); f790(TX(673), t12612, t12613, t12614, 8.0, Value(function(w795, "", 2, {look7_11418, P14_11419, warm14_11424, i_11407}, 2)), 3.2, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415); });
(void)({ const Value t12615 = G.TABLES_918; ({ const Value t12616[] = {Value(function(w796, "", 2, {look7_11418, P14_11419, r_11420, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415}, 2))}; invoke(t12615, NM(12), SITE(8148), t12616, uint32_t(1)); }); });
(void)({ const Value t12617 = G.LAMPS_922; ({ const Value t12618[] = {Value(function(w800, "", 2, {P14_11419, css11_11410, mixc12_11411, n3_11421, c2_11408, look7_11418, K_11406, box10_11416, out7_11417}, 2))}; invoke(t12617, NM(12), SITE(8149), t12618, uint32_t(1)); }); });
(void)({ double t12619 = (G.BIN_923 - 0.4); double t12620 = (G.BIN_923 + 1.2); f788(24.5, t12619, Value(t12620), Value(function(w802, "", 1, {P14_11419}, 2)), box10_11416, out7_11417, c2_11408); });
(void)({ double t12621 = (G.BOARD_924 - 1.4); double t12622 = (G.BOARD_924 + 1.4); f790(TX(674), Value(25.4), t12621, Value(t12622), 4.0, Value(function(w803, "", 2, {look7_11418, P14_11419, r_11420}, 2)), MISSING, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415); });
(void)({ double t12623 = (G.SCOPE_925 - 0.6); double t12624 = (G.SCOPE_925 + 0.6); f788(27.4, t12623, Value(t12624), Value(function(w804, "", 1, {P14_11419}, 2)), box10_11416, out7_11417, c2_11408); });
if (truthy(get(look7_11418, NM(866), SITE(8150)))) {
(void)f788(26.6, (-24.5), Value((-17.0)), Value(function(w805, "", 1, {K_11406, P14_11419, r_11420}, 2)), box10_11416, out7_11417, c2_11408);
}
if (truthy(get(look7_11418, NM(668), SITE(8151)))) {
(void)f788(26.6, (-25.0), Value((-16.8)), Value(function(w806, "", 1, {look7_11418, K_11406, P14_11419, r_11420}, 2)), box10_11416, out7_11417, c2_11408);
}
if (truthy(get(look7_11418, NM(867), SITE(8152)))) {
(void)f788(27.6, (-16.0), Value(6.0), Value(function(w807, "", 1, {P14_11419}, 2)), box10_11416, out7_11417, c2_11408);
}
Value kinds3_11425 = (truthy(get(look7_11418, NM(868), SITE(8160))) ? ({ const Value t12625 = get(look7_11418, NM(868), SITE(8153)); ({ const Value t12626[] = {Value(function(w808, "", 1, {K_11406}, 2))}; invoke(t12625, NM(4), SITE(8154), t12626, uint32_t(1)); }); }) : (truthy(({ Value t12632; t12632 = ({ const Value t12634 = ({ Value t12633 = get(K_11406, NM(487), SITE(8157)); element(t12633, get(K_11406, NM(488), SITE(8158))); }); if (t12634.none()) goto L12631; get(t12634, NM(869), SITE(8159)); }); L12631: t12632; })) ? ({ const Value t12629 = ({ const Value t12627 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12628[] = {Value(function(w809, "", 2, {K_11406, r_11420, i_11407}, 2))}; invoke(t12627, NM(41), SITE(8155), t12628, uint32_t(1)); }); }); ({ const Value t12630[] = {Value(function(w810, "", 1, {K_11406}, 2))}; invoke(t12629, NM(4), SITE(8156), t12630, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds3_11425, SITE(8161)))) {
(void)({ const Value t12635 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12636[] = {Value(function(w811, "", 2, {r_11420, look7_11418, kinds3_11425, i_11407, box10_11416, out7_11417, c2_11408, K_11406, ink_11415}, 2))}; invoke(t12635, NM(12), SITE(8162), t12636, uint32_t(1)); }); });
}
return out7_11417;
}
// function 28697
Value w909(const Call& c) { (void)c;   const Value S37_11779 = c.fn->held_()[0];  Value b_11785 = c[0]; 
return ({ const Value t14192 = b_11785; ({ const Value t14193[] = {({ const Value t14194 = S37_11779; ({ const Value t14195[] = {TX(802), TX(985), TX(635)}; invoke(t14194, NM(896), SITE(9040), t14195, uint32_t(3)); }); }), Value(7.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t14192, NM(899), SITE(9041), t14193, uint32_t(3)); }); });
}
// function 28784
Value w918(const Call& c) { (void)c;     Value S37_11802 = c[0]; 
return ({ Obj* t14352 = object(5); copyInto(t14352, ({ const Value t14353 = S37_11802; ({ const Value t14354[] = {TX(729)}; invoke(t14353, NM(886), SITE(9156), t14354, uint32_t(1)); }); })); t14352->put(NM(135), Value(1.0)); t14352->put(NM(165), Value(1.0)); t14352->put(NM(169), Value((truthy(({ const Value t14355 = S37_11802; ({ const Value t14356[] = {Value(0.5)}; invoke(t14355, NM(702), SITE(9157), t14356, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14352->put(NM(167), TX(1013)); Value{t14352}; });
}
// function 28785
static Sleeper g919(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11803 = c[0]; 
Value s2_11804 = ({ const Value t14357 = S37_11803; ({ const Value t14358[] = {TX(35), TX(32)}; invoke(t14357, NM(896), SITE(9158), t14358, uint32_t(2)); }); }); Value a2_11805 = ({ const Value t14359 = S37_11803; ({ const Value t14360[] = {TX(729), s2_11804}; invoke(t14359, NM(897), SITE(9159), t14360, uint32_t(2)); }); }); Value b_11806 = ({ const Value t14361 = S37_11803; ({ const Value t14362[] = {TX(1014), get(a2_11805, NM(0), SITE(9160)), Value((num(get(S37_11803, NM(298), SITE(9161))) - 0.02))}; invoke(t14361, NM(904), SITE(9162), t14362, uint32_t(3)); }); }); double d_11807 = (equal(s2_11804, TX(35)) ? 1.0 : (-1.0));
(void)({ const Value t14364 = ({ const Value t14363 = TX(1015); set(a2_11805, NM(574), t14363, SITE(9163)); t14363; }); set(a2_11805, NM(94), t14364, SITE(9164)); t14364; });
(void)({ const double t14365 = 0.12; set(a2_11805, NM(104), Value(t14365), SITE(9165)); t14365; });
(void)({ const Value t14366 = S37_11803; ({ const Value t14367[] = {TX(1015), Value((-20.0)), a2_11805}; invoke(t14366, NM(879), SITE(9166), t14367, uint32_t(3)); }); });
Value roll4_11808 = Value(function(w920, "roll4", 1, {a2_11805, Value(d_11807), S37_11803, b_11806}, 0));
(void)(co_await Each{({ const Value t14368[] = {get(S37_11803, NM(0), SITE(9167))}; call(roll4_11808, undefined, t14368, uint32_t(1)); })});
double t_11809 = 0.0;
Value good_11810 = ({ const Value t14369 = S37_11803; ({ const Value t14370[] = {Value(0.65)}; invoke(t14369, NM(702), SITE(9168), t14370, uint32_t(1)); }); });
while ((t_11809 < 1.0)) {
{
(void)(t_11809 = ({ double t14371 = t_11809; (t14371 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14372 = a2_11805; const Value t14374 = get(t14372, NM(0), SITE(9169)); const Value t14375 = add(t14374, Value((d_11807 * 0.035))); set(t14372, NM(0), t14375, SITE(9170)); t14375; });
(void)({ const Value t14376 = get(a2_11805, NM(0), SITE(9171)); set(b_11806, NM(0), t14376, SITE(9172)); t14376; });
(void)({ const double t14378 = (0.12 + ({ double t14377 = (2.2 * t_11809); (t14377 * (1.0 - t_11809)); })); set(a2_11805, NM(104), Value(t14378), SITE(9173)); t14378; });
(void)({ const double t14380 = Jmax(0.0, ({ double t14379 = (1.9 * t_11809); (t14379 * (1.0 - t_11809)); })); set(b_11806, NM(104), Value(t14380), SITE(9174)); t14380; });
}
}
(void)({ const double t14381 = 0.0; set(b_11806, NM(104), Value(t14381), SITE(9175)); t14381; });
(void)({ const double t14382 = 0.12; set(a2_11805, NM(104), Value(t14382), SITE(9176)); t14382; });
if (!truthy(good_11810)) {
{
(void)({ const double t14383 = 0.0; set(a2_11805, NM(104), Value(t14383), SITE(9177)); t14383; });
(void)({ const double t14384 = 0.0; set(a2_11805, NM(574), Value(t14384), SITE(9178)); t14384; });
(void)({ const Value t14385 = S37_11803; ({ const Value t14386[] = {TX(978), Value((-14.0)), a2_11805}; invoke(t14385, NM(879), SITE(9179), t14386, uint32_t(3)); }); });
(void)({ const Value t14387 = b_11806; const Value t14389 = get(t14387, NM(0), SITE(9180)); const Value t14390 = add(t14389, Value((d_11807 * 1.5))); set(t14387, NM(0), t14390, SITE(9181)); t14390; });
(void)(co_await Each{({ const Value t14391 = a2_11805; ({ const Value t14392[] = {TX(1016), Value(2.2)}; invoke(t14391, NM(899), SITE(9182), t14392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14393 = a2_11805; ({ const Value t14394[] = {TX(697), Value(2.0)}; invoke(t14393, NM(899), SITE(9183), t14394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14395 = a2_11805; ({ const Value t14396[] = {get(b_11806, NM(0), SITE(9184)), get(S37_11803, NM(298), SITE(9185))}; invoke(t14395, NM(895), SITE(9186), t14396, uint32_t(2)); }); })});
(void)({ const double t14397 = 0.12; set(a2_11805, NM(104), Value(t14397), SITE(9187)); t14397; });
(void)({ const Value t14399 = ({ const Value t14398 = TX(1015); set(a2_11805, NM(574), t14398, SITE(9188)); t14398; }); set(a2_11805, NM(94), t14399, SITE(9189)); t14399; });
}
} else {
if (truthy(({ const Value t14400 = S37_11803; ({ const Value t14401[] = {Value(0.4)}; invoke(t14400, NM(702), SITE(9190), t14401, uint32_t(1)); }); }))) {
(void)({ const Value t14402 = S37_11803; ({ const Value t14403[] = {TX(802), Value((-22.0)), a2_11805}; invoke(t14402, NM(879), SITE(9191), t14403, uint32_t(3)); }); });
}
}
(void)({ const Value t14404 = S37_11803; ({ const Value t14405[] = {TX(1015), Value((-20.0)), a2_11805}; invoke(t14404, NM(879), SITE(9192), t14405, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14406[] = {((d_11807 > 0.0) ? add(element(get(S37_11803, NM(433), SITE(9193)), 1.0), Value(2.0)) : Value((num(element(get(S37_11803, NM(433), SITE(9194)), 0.0)) - 2.0)))}; call(roll4_11808, undefined, t14406, uint32_t(1)); })});
co_return undefined;
}
Value w919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 29472
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12042 = c[0]; Value c2_12043 = c[1]; Value r_12044 = c[2]; 
(void)(co_await Each{({ const Value t15827 = c2_12043; ({ const Value t15828[] = {Value(({ Value t15829 = get(r_12044, NM(0), SITE(10163)); (num(t15829) - (num(get(r_12044, NM(121), SITE(10164))) * 0.55)); })), get(r_12044, NM(298), SITE(10165)), made(SHAPE(181), {Value(true)})}; invoke(t15827, NM(895), SITE(10166), t15828, uint32_t(3)); }); })});
(void)({ const double t15831 = (({ Value t15830 = get(r_12044, NM(0), SITE(10167)); less(t15830, get(c2_12043, NM(0), SITE(10168)), 1); }) ? 1.0 : (-1.0)); set(c2_12043, NM(121), Value(t15831), SITE(10169)); t15831; });
(void)({ const Value t15832 = get(c2_12043, NM(121), SITE(10170)); set(r_12044, NM(121), t15832, SITE(10171)); t15832; });
(void)({ const Value t15833 = S37_12042; ({ const Value t15834[] = {TX(1074), Value((-16.0)), r_12044}; invoke(t15833, NM(879), SITE(10172), t15834, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15835 = S37_12042; ({ const Value t15836[] = {({ const Value t15837 = c2_12043; ({ const Value t15838[] = {TX(1075), Value(3.0)}; invoke(t15837, NM(899), SITE(10173), t15838, uint32_t(2)); }); }), ({ const Value t15839 = r_12044; ({ const Value t15840[] = {TX(1076), Value(3.0)}; invoke(t15839, NM(899), SITE(10174), t15840, uint32_t(2)); }); })}; invoke(t15835, NM(396), SITE(10175), t15836, uint32_t(2)); }); })});
(void)({ const Value t15842 = ({ const Value t15841 = TX(1076); set(r_12044, NM(94), t15841, SITE(10176)); t15841; }); set(r_12044, NM(574), t15842, SITE(10177)); t15842; });
(void)({ const double t15843 = 0.0; set(r_12044, NM(181), Value(t15843), SITE(10178)); t15843; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30938
static Sleeper g1199(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12432 = c[0]; 
Value a2_12433 = ({ const Value t18866 = S37_12432; ({ const Value t18867[] = {TX(695), ({ const Value t18868 = S37_12432; ({ const Value t18869[] = {TX(35), TX(32)}; invoke(t18868, NM(896), SITE(12217), t18869, uint32_t(2)); }); })}; invoke(t18866, NM(897), SITE(12218), t18867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18870 = a2_12433; ({ const Value t18871[] = {({ Value t18874 = get(G.WC_921, NM(835), SITE(12219)); add(t18874, Value((num(({ const Value t18872 = S37_12432; ({ const Value t18873[] = {Value((-1.0)), Value(1.0)}; invoke(t18872, NM(896), SITE(12220), t18873, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_961, NM(454), SITE(12221)), made(SHAPE(181), {({ const Value t18875 = S37_12432; ({ const Value t18876[] = {Value(0.4)}; invoke(t18875, NM(702), SITE(12222), t18876, uint32_t(1)); }); })})}; invoke(t18870, NM(895), SITE(12223), t18871, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18877[] = {S37_12432, a2_12433}; call(G.toilet_5333, undefined, t18877, uint32_t(2)); })});
if (truthy(({ const Value t18878 = S37_12432; ({ const Value t18879[] = {Value(0.4)}; invoke(t18878, NM(702), SITE(12224), t18879, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18880 = a2_12433; ({ const Value t18881[] = {TX(741), Value(3.0)}; invoke(t18880, NM(899), SITE(12225), t18881, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t18882 = a2_12433; invoke(t18882, NM(901), SITE(12226), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1199(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1199(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31342
static Sleeper g1249(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12570 = c[0]; 
Value T4_12571 = ({ const Value t19782 = get(S37_12570, NM(848), SITE(12821)); ({ const Value t19783[] = {S37_12570, get(S37_12570, NM(0), SITE(12822))}; invoke(t19782, NM(935), SITE(12823), t19783, uint32_t(2)); }); });
if (!truthy(T4_12571)) {
co_return undefined;
}
double z_12572 = (G.TZ_920 - 0.05); Value o_12573 = ({ const Value t19784 = S37_12570; ({ const Value t19785[] = {({ const Value t19786 = S37_12570; ({ const Value t19787[] = {TX(16), TX(684), TX(732)}; invoke(t19786, NM(896), SITE(12824), t19787, uint32_t(3)); }); }), TX(35)}; invoke(t19784, NM(897), SITE(12825), t19785, uint32_t(2)); }); }); Value g_12574 = ({ const Value t19788 = S37_12570; ({ const Value t19789[] = {TX(707), null, made(SHAPE(196), {add(get(o_12573, NM(0), SITE(12826)), Value(2.4)), Value(z_12572), Value(1.0)})}; invoke(t19788, NM(898), SITE(12827), t19789, uint32_t(3)); }); });
(void)({ const Value t19790 = S37_12570; ({ const Value t19791[] = {TX(707), Value((-18.0)), g_12574}; invoke(t19790, NM(879), SITE(12828), t19791, uint32_t(3)); }); });
(void)({ const Value t19792 = S37_12570; ({ const Value t19793[] = {({ const Value t19794 = o_12573; ({ const Value t19795[] = {Value((num(get(T4_12571, NM(0), SITE(12829))) - 3.4)), Value(z_12572), made(SHAPE(171), {Value(0.75)})}; invoke(t19794, NM(895), SITE(12830), t19795, uint32_t(3)); }); })}; invoke(t19792, NM(86), SITE(12831), t19793, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19796 = g_12574; ({ const Value t19797[] = {Value((num(get(T4_12571, NM(0), SITE(12832))) - 1.75)), Value(z_12572), made(SHAPE(171), {Value(0.95)})}; invoke(t19796, NM(895), SITE(12833), t19797, uint32_t(3)); }); })});
(void)({ const double t19798 = 1.0; set(g_12574, NM(494), Value(t19798), SITE(12834)); t19798; });
(void)(co_await Each{({ const Value t19799 = S37_12570; ({ const Value t19800[] = {Value(1.6)}; invoke(t19799, NM(831), SITE(12835), t19800, uint32_t(1)); }); })});
(void)({ const Value t19801 = ({ 0.0; undefined; }); set(g_12574, NM(494), t19801, SITE(12836)); t19801; });
(void)(co_await Each{({ const Value t19802[] = {S37_12570, g_12574, Value((num(get(T4_12571, NM(0), SITE(12837))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5325, undefined, t19802, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19803 = S37_12570; ({ const Value t19804[] = {Value(1.2)}; invoke(t19803, NM(831), SITE(12838), t19804, uint32_t(1)); }); })});
(void)({ const double t19805 = 1.0; set(g_12574, NM(494), Value(t19805), SITE(12839)); t19805; });
(void)({ const Value t19806 = S37_12570; ({ const Value t19807[] = {TX(707), Value((-14.0)), g_12574}; invoke(t19806, NM(879), SITE(12840), t19807, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19808 = S37_12570; ({ const Value t19809[] = {({ const Value t19810 = S37_12570; ({ const Value t19811[] = {Value(2.5), Value(4.0)}; invoke(t19810, NM(304), SITE(12841), t19811, uint32_t(2)); }); })}; invoke(t19808, NM(831), SITE(12842), t19809, uint32_t(1)); }); })});
(void)({ const Value t19812 = ({ 0.0; undefined; }); set(g_12574, NM(494), t19812, SITE(12843)); t19812; });
Value b_12575 = ({ const Value t19813 = S37_12570; ({ const Value t19814[] = {TX(695), TX(32)}; invoke(t19813, NM(897), SITE(12844), t19814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19815 = b_12575; ({ const Value t19816[] = {add(get(T4_12571, NM(0), SITE(12845)), Value(2.7)), Value(z_12572)}; invoke(t19815, NM(895), SITE(12846), t19816, uint32_t(2)); }); })});
(void)({ const double t19817 = (-1.0); set(b_12575, NM(121), Value(t19817), SITE(12847)); t19817; });
(void)(co_await Each{({ const Value t19818 = S37_12570; ({ const Value t19819[] = {({ const Value t19820 = b_12575; ({ const Value t19821[] = {TX(635), ({ const Value t19822 = S37_12570; ({ const Value t19823[] = {Value(4.0), Value(7.0)}; invoke(t19822, NM(304), SITE(12848), t19823, uint32_t(2)); }); }), made(SHAPE(94), {TX(216)})}; invoke(t19820, NM(899), SITE(12849), t19821, uint32_t(3)); }); }), ({ const Value t19824 = Value(function(w1250, "", 0, {S37_12570, g_12574}, 0)); call(t19824, undefined, nullptr, uint32_t(0)); })}; invoke(t19818, NM(396), SITE(12850), t19819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19825 = o_12573; ({ const Value t19826[] = {TX(746), Value(1.6), made(SHAPE(173), {Value(1.0)})}; invoke(t19825, NM(899), SITE(12851), t19826, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19827 = S37_12570; ({ const Value t19828[] = {({ const Value t19829 = S37_12570; ({ const Value t19830[] = {Value(2.0), Value(5.0)}; invoke(t19829, NM(304), SITE(12852), t19830, uint32_t(2)); }); })}; invoke(t19827, NM(831), SITE(12853), t19828, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19831 = o_12573; ({ const Value t19832[] = {TX(970), Value(1.6), made(SHAPE(173), {Value(1.0)})}; invoke(t19831, NM(899), SITE(12854), t19832, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19833 = o_12573; ({ const Value t19834[] = {TX(803), Value(1.5)}; invoke(t19833, NM(899), SITE(12855), t19834, uint32_t(2)); }); })});
(void)({ const double t19835 = (-1.0); set(g_12574, NM(121), Value(t19835), SITE(12856)); t19835; });
(void)(co_await Each{({ const Value t19836 = S37_12570; ({ const Value t19837[] = {Value(0.6)}; invoke(t19836, NM(831), SITE(12857), t19837, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19838[] = {S37_12570, g_12574, Value((num(get(T4_12571, NM(0), SITE(12858))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5325, undefined, t19838, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19839 = S37_12570; ({ const Value t19840[] = {Value(0.5)}; invoke(t19839, NM(831), SITE(12859), t19840, uint32_t(1)); }); })});
(void)({ const Value t19841 = S37_12570; ({ const Value t19842[] = {({ const Value t19843 = b_12575; ({ const Value t19844[] = {Value(1.0)}; invoke(t19843, NM(901), SITE(12860), t19844, uint32_t(1)); }); })}; invoke(t19841, NM(86), SITE(12861), t19842, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19845 = S37_12570; ({ const Value t19846[] = {({ const Value t19847 = o_12573; ({ const Value t19848[] = {Value((-1.0)), made(SHAPE(171), {Value(0.9)})}; invoke(t19847, NM(901), SITE(12862), t19848, uint32_t(2)); }); }), ({ const Value t19849 = Value(function(w1251, "", 0, {S37_12570, g_12574}, 0)); call(t19849, undefined, nullptr, uint32_t(0)); })}; invoke(t19845, NM(396), SITE(12863), t19846, uint32_t(2)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33250
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12875 = c[0]; 
const Value t21640 = listOf(({ const Value t21639[] = {S37_12875, TX(684), Value(2.0)}; call(G.group4_972, undefined, t21639, uint32_t(3)); })); Value a2_12876 = element(t21640, 0.0); Value b_12877 = element(t21640, 1.0); Value t_12878 = ({ const Value t21641 = S37_12875; ({ const Value t21642[] = {TX(1337), Value((num(get(S37_12875, NM(0), SITE(13993))) - 1.8)), get(S37_12875, NM(298), SITE(13994))}; invoke(t21641, NM(904), SITE(13995), t21642, uint32_t(3)); }); });
(void)({ const bool t21643 = true; set(t_12878, NM(928), Value(t21643), SITE(13996)); t21643; });
(void)(co_await Each{({ const Value t21644 = a2_12876; ({ const Value t21645[] = {Value((num(get(S37_12875, NM(0), SITE(13997))) - 2.2)), get(S37_12875, NM(298), SITE(13998)), G.slow2_971}; invoke(t21644, NM(895), SITE(13999), t21645, uint32_t(3)); }); })});
(void)({ const bool t21646 = false; set(t_12878, NM(928), Value(t21646), SITE(14000)); t21646; });
(void)({ const double t21647 = 1.0; set(a2_12876, NM(121), Value(t21647), SITE(14001)); t21647; });
(void)({ const Value t21648 = TX(945); set(b_12877, NM(10), t21648, SITE(14002)); t21648; });
(void)({ const Value t21649 = S37_12875; ({ const Value t21650[] = {({ const Value t21651 = b_12877; ({ const Value t21652[] = {add(get(S37_12875, NM(0), SITE(14003)), Value(2.4)), get(S37_12875, NM(298), SITE(14004)), G.slow2_971}; invoke(t21651, NM(895), SITE(14005), t21652, uint32_t(3)); }); })}; invoke(t21649, NM(86), SITE(14006), t21650, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21653 = a2_12876; ({ const Value t21654[] = {TX(318), Value(5.0)}; invoke(t21653, NM(899), SITE(14007), t21654, uint32_t(2)); }); })});
(void)({ const double t21655 = (-1.0); set(b_12877, NM(121), Value(t21655), SITE(14008)); t21655; });
{ double i_12879 = 0.0;
for (; ({ double t21659 = i_12879; less(Value(t21659), ({ const Value t21657 = S37_12875; ({ const Value t21658[] = {Value(2.0), Value(3.0)}; invoke(t21657, NM(896), SITE(14009), t21658, uint32_t(2)); }); }), 0); }); (i_12879 = (i_12879 + 1.0))) {
{
(void)(co_await Each{({ const Value t21660 = S37_12875; ({ const Value t21661[] = {({ const Value t21662 = a2_12876; ({ const Value t21663[] = {TX(971), ({ const Value t21664 = S37_12875; ({ const Value t21665[] = {Value(3.0), Value(5.0)}; invoke(t21664, NM(304), SITE(14010), t21665, uint32_t(2)); }); })}; invoke(t21662, NM(899), SITE(14011), t21663, uint32_t(2)); }); }), ({ const Value t21666 = b_12877; ({ const Value t21667[] = {TX(930), Value(4.0), made(SHAPE(94), {TX(945)})}; invoke(t21666, NM(899), SITE(14012), t21667, uint32_t(3)); }); })}; invoke(t21660, NM(396), SITE(14013), t21661, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21668 = a2_12876; ({ const Value t21669[] = {({ const Value t21670 = S37_12875; ({ const Value t21671[] = {TX(970), TX(484)}; invoke(t21670, NM(896), SITE(14014), t21671, uint32_t(2)); }); }), Value(1.4)}; invoke(t21668, NM(899), SITE(14015), t21669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21672 = b_12877; ({ const Value t21673[] = {({ Value t21676 = get(b_12877, NM(0), SITE(14016)); add(t21676, ({ const Value t21674 = S37_12875; ({ const Value t21675[] = {Value((-0.5)), Value(0.6)}; invoke(t21674, NM(304), SITE(14017), t21675, uint32_t(2)); }); })); }), get(S37_12875, NM(298), SITE(14018)), G.slow2_971}; invoke(t21672, NM(895), SITE(14019), t21673, uint32_t(3)); }); })});
(void)({ const double t21677 = (-1.0); set(b_12877, NM(121), Value(t21677), SITE(14020)); t21677; });
}
} }
(void)(co_await Each{({ const Value t21678 = a2_12876; ({ const Value t21679[] = {TX(931), Value(4.0), made(SHAPE(94), {TX(704)})}; invoke(t21678, NM(899), SITE(14021), t21679, uint32_t(3)); }); })});
(void)({ const bool t21680 = true; set(t_12878, NM(905), Value(t21680), SITE(14022)); t21680; });
(void)(co_await Each{({ const Value t21681 = S37_12875; ({ const Value t21682[] = {({ const Value t21683 = a2_12876; ({ const Value t21684[] = {Value(1.0), G.slow2_971}; invoke(t21683, NM(901), SITE(14023), t21684, uint32_t(2)); }); }), ({ const Value t21685 = b_12877; ({ const Value t21686[] = {Value(1.0), G.slow2_971}; invoke(t21685, NM(901), SITE(14024), t21686, uint32_t(2)); }); })}; invoke(t21681, NM(396), SITE(14025), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 33746
Value f1411(Value L2_13100, Value a2_13101, Value x_13102, Value z_13103, Value sit2_13104) { Globals& G = *now_; if (missing(sit2_13104)) sit2_13104 = Value(false); 
const Value t22639 = listOf(({ const Value t22638 = f1397(a2_13101); truthy(t22638) ? t22638 : listed({Value(0.2), Value(0.15)}); })); Value w_13105 = element(t22639, 0.0); Value d_13106 = element(t22639, 1.0);
Value first3_13108 = f1412(x_13102, z_13103, L2_13100, a2_13101, sit2_13104, w_13105, d_13106);
if (!truthy(first3_13108)) {
return listed({x_13102, z_13103});
}
if ((equal(get(first3_13108, NM(18), SITE(14670)), TX(1346)) && !truthy(get(a2_13101, NM(923), SITE(14671))))) {
return listed({x_13102, z_13103});
}
Value P14_13109 = get(L2_13100, NM(906), SITE(14672)); double top2_13110 = (equal(get(P14_13109, NM(9), SITE(14673)), TX(18)) ? 27.8 : 24.2); double away3_13111 = ({ const double t22640 = Jsign((num(get(a2_13101, NM(0), SITE(14674))) - num(x_13102))); truthy(t22640) ? t22640 : 1.0; });
if (equal(get(first3_13108, NM(18), SITE(14675)), TX(673))) {
return f1411(L2_13100, a2_13101, x_13102, Value(24.45), sit2_13104);
}
for (Walk t22641(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22641.next();) { Value r_13115 = t22641.now();
for (Walk t22642(listed({listed({Value(away3_13111), Value(0.0)}), listed({Value((-away3_13111)), Value(0.0)}), listed({Value((away3_13111 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13111) * 0.7)), Value((-0.45))}), listed({Value((away3_13111 * 0.7)), Value(0.4)}), listed({Value(((-away3_13111) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22642.next();) { const Value t22643 = listOf(t22642.now()); Value u_13116 = element(t22643, 0.0); Value v_13117 = element(t22643, 1.0);
{
Value X_13118 = add(x_13102, Value((num(u_13116) * num(r_13115)))); Value Z5_13119 = add(z_13103, Value((num(v_13117) * num(r_13115))));
if ((less(Z5_13119, ({ const Value t22644[] = {Value(top2_13110), z_13103}; call(G.max7_980, undefined, t22644, uint32_t(2)); }), 1) || less(Z5_13119, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1412(X_13118, Z5_13119, L2_13100, a2_13101, sit2_13104, w_13105, d_13106)) && !truthy(({ const Value t22645 = L2_13100; ({ const Value t22646[] = {X_13118, Z5_13119, X_13118, add(Z5_13119, Value(9.0))}; invoke(t22645, NM(918), SITE(14676), t22646, uint32_t(4)); }); }))) && !truthy(({ const Value t22647 = L2_13100; ({ const Value t22648[] = {X_13118, Z5_13119}; invoke(t22647, NM(958), SITE(14677), t22648, uint32_t(2)); }); }))) && !truthy(({ const Value t22649[] = {L2_13100, X_13118, Z5_13119}; call(G.ours_993, undefined, t22649, uint32_t(3)); })))) {
return listed({X_13118, Z5_13119});
}
}
}
}
return listed({x_13102, z_13103});
}
// clear 33805
bool f1414(Value px3_13158, Value pz_13159, double t_13160, Value near11_13135, Value a2_13121) { Globals& G = *now_; 
for (Walk t22752(near11_13135); t22752.next();) { Value n3_13161 = t22752.now();
{
if (truthy(element(n3_13161, 6.0))) {
{
double ex_13165 = ({ Value t22754 = ({ const Value t22753[] = {Value((num(px3_13158) - num(element(n3_13161, 0.0))))}; call(G.abs6_978, undefined, t22753, uint32_t(1)); }); (num(t22754) - num(element(n3_13161, 2.0))); }); double ez_13166 = ({ Value t22756 = ({ const Value t22755[] = {Value((num(pz_13159) - num(element(n3_13161, 1.0))))}; call(G.abs6_978, undefined, t22755, uint32_t(1)); }); (num(t22756) - num(element(n3_13161, 3.0))); });
if (((ex_13165 < 0.0) && (ez_13166 < 0.0))) {
{
if ((equal(element(n3_13161, 6.0), Value(2.0)) && ({ Value t22765 = ({ const Value t22757[] = {Value(ex_13165), Value(ez_13166)}; call(G.max7_980, undefined, t22757, uint32_t(2)); }); less(t22765, Value((num(({ const Value t22758[] = {Value(({ Value t22761 = ({ const Value t22759[] = {Value(({ Value t22760 = get(a2_13121, NM(0), SITE(14761)); (num(t22760) - num(element(n3_13161, 0.0))); }))}; call(G.abs6_978, undefined, t22759, uint32_t(1)); }); (num(t22761) - num(element(n3_13161, 2.0))); })), Value(({ Value t22764 = ({ const Value t22762[] = {Value(({ Value t22763 = get(a2_13121, NM(298), SITE(14762)); (num(t22763) - num(element(n3_13161, 1.0))); }))}; call(G.abs6_978, undefined, t22762, uint32_t(1)); }); (num(t22764) - num(element(n3_13161, 3.0))); }))}; call(G.max7_980, undefined, t22758, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13162 = ({ Value t22768 = element(n3_13161, 0.0); add(t22768, Value((truthy(element(n3_13161, 5.0)) ? ({ Value t22767 = element(element(n3_13161, 5.0), 0.0); (num(t22767) * num(({ const Value t22766[] = {Value(t_13160), Value(0.8)}; call(G.min7_979, undefined, t22766, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13163 = ({ Value t22771 = element(n3_13161, 1.0); add(t22771, Value((truthy(element(n3_13161, 5.0)) ? ({ Value t22770 = element(element(n3_13161, 5.0), 1.0); (num(t22770) * num(({ const Value t22769[] = {Value(t_13160), Value(0.8)}; call(G.min7_979, undefined, t22769, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13164 = ({ const Value t22772[] = {px3_13158, pz_13159, null, ox_13162, oz_13163, element(n3_13161, 2.0), element(n3_13161, 3.0)}; call(G.deep_991, undefined, t22772, uint32_t(7)); });
if ((less(q2_13164, Value(1.0), 0) && !(less(element(n3_13161, 4.0), Value(1.0), 0) && less(q2_13164, Value((num(element(n3_13161, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// wall4 38443
Value f1489(double dx_13808, double dy_13809, Value f3_13810, double v_13811, Value c2_13783, Value A3_13785, Value q2_13784) { if (missing(v_13811)) v_13811 = 1.0; 
(void)({ const Value t24268 = c2_13783; invoke(t24268, NM(54), SITE(15925), nullptr, uint32_t(0)); });
(void)({ const double t24269 = (num(A3_13785) * v_13811); set(c2_13783, NM(72), Value(t24269), SITE(15926)); t24269; });
(void)({ const Value t24270 = c2_13783; ({ const Value t24271[] = {Value(dx_13808), Value(dy_13809)}; invoke(t24270, NM(120), SITE(15927), t24271, uint32_t(2)); }); });
(void)({ const Value t24272 = f3_13810; set(c2_13783, NM(49), t24272, SITE(15928)); t24272; });
(void)({ const Value t24273 = c2_13783; ({ const Value t24274[] = {get(q2_13784, NM(133), SITE(15929)), TX(346)}; invoke(t24273, NM(74), SITE(15930), t24274, uint32_t(2)); }); });
(void)({ const Value t24275 = c2_13783; invoke(t24275, NM(61), SITE(15931), nullptr, uint32_t(0)); });
return undefined;
}
// function 41458
Value w1554(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14272 = c.fn->held_()[0];  Value q2_14288 = c[0]; 
Value P14_14289 = construct(G.Points_1059, nullptr, uint32_t(0));
(void)f1505(P14_14289, get(q2_14288, NM(371), SITE(16503)), ax2_14272, undefined);
Value n3_14290 = ({ const Value t25173 = get(P14_14289, NM(396), SITE(16504)); invoke(t25173, NM(106), SITE(16505), nullptr, uint32_t(0)); }); Value X_14291 = ({ const Value t25174 = n3_14290; ({ const Value t25175[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t25174, NM(41), SITE(16506), t25175, uint32_t(1)); }); }); Value Y_14292 = ({ const Value t25176 = n3_14290; ({ const Value t25177[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t25176, NM(41), SITE(16507), t25177, uint32_t(1)); }); }); Value b_14293 = listed({({ const Value t25178 = global(NM(39), SITE(16508)); ({ Arr* t25179 = array(1); spread(t25179, X_14291); const Value t25179r = invoke(t25178, NM(411), SITE(16509), t25179->a, uint32_t(t25179->n)); keep(t25179); t25179r; }); }), ({ const Value t25180 = global(NM(39), SITE(16510)); ({ Arr* t25181 = array(1); spread(t25181, Y_14292); const Value t25181r = invoke(t25180, NM(411), SITE(16511), t25181->a, uint32_t(t25181->n)); keep(t25181); t25181r; }); }), ({ const Value t25182 = global(NM(39), SITE(16512)); ({ Arr* t25183 = array(1); spread(t25183, X_14291); const Value t25183r = invoke(t25182, NM(412), SITE(16513), t25183->a, uint32_t(t25183->n)); keep(t25183); t25183r; }); }), ({ const Value t25184 = global(NM(39), SITE(16514)); ({ Arr* t25185 = array(1); spread(t25185, Y_14292); const Value t25185r = invoke(t25184, NM(412), SITE(16515), t25185->a, uint32_t(t25185->n)); keep(t25185); t25185r; }); })}); Value p_14294 = f1549(get(q2_14288, NM(371), SITE(16516)), ax2_14272); Value o_14295 = ({ const Value t25186[] = {p_14294}; construct(global(NM(485), SITE(16517)), t25186, uint32_t(1)); });
(void)({ const Value t25187 = o_14295; ({ const Value t25188[] = {Value((num(element(b_14293, 0.0)) - 60.0)), Value((num(element(b_14293, 1.0)) - 60.0)), Value((({ Value t25189 = element(b_14293, 2.0); (num(t25189) - num(element(b_14293, 0.0))); }) + 120.0)), Value((({ Value t25190 = element(b_14293, 3.0); (num(t25190) - num(element(b_14293, 1.0))); }) + 120.0))}; invoke(t25187, NM(391), SITE(16518), t25188, uint32_t(4)); }); });
return ({ Obj* t25191 = object(4); copyInto(t25191, q2_14288); t25191->put(NM(702), p_14294); t25191->put(NM(133), o_14295); t25191->put(NM(343), b_14293); Value{t25191}; });
}
// function 42265
Value w1610(const Call& c) { (void)c;   const Value A3_14609 = c.fn->held_()[0]; const Value B8_14610 = c.fn->held_()[1]; const Value base9_14357 = c.fn->held_()[2]; const Value ctx_14329 = c.fn->held_()[3]; const Value line8_14598 = c.fn->held_()[4]; const Value tone3_14347 = c.fn->held_()[5]; const double u_14355 = num(c.fn->held_()[6]);   
(void)f1606(A3_14609, B8_14610, ctx_14329);
(void)({ const Value t26402 = base9_14357; set(ctx_14329, NM(72), t26402, SITE(17513)); t26402; });
(void)({ const Value t26403 = f1607(listed({TX(1555), TX(1556), TX(1557), TX(1558)}), A3_14609, ctx_14329, tone3_14347); set(ctx_14329, NM(49), t26403, SITE(17514)); t26403; });
(void)({ const Value t26404 = ctx_14329; ({ const Value t26405[] = {TX(346)}; invoke(t26404, NM(74), SITE(17515), t26405, uint32_t(1)); }); });
(void)f1570(Value(0.6), Value(0.8), u_14355, ctx_14329, base9_14357);
(void)({ const Value t26406 = line8_14598; set(ctx_14329, NM(146), t26406, SITE(17516)); t26406; });
(void)({ const Value t26407 = ctx_14329; invoke(t26407, NM(150), SITE(17517), nullptr, uint32_t(0)); });
return undefined;
}
// function 44082
Value w1705(const Call& c) { (void)c;   const Value z_15300 = c.fn->held_()[0]; const Value w_15301 = c.fn->held_()[1]; const Value noise3_15273 = c.fn->held_()[2]; const Value sd_15277 = c.fn->held_()[3];  Value X_15303 = c[0]; 
return Value(({ double t27778 = (num(z_15300) - num(w_15301)); (t27778 + (0.16 * num(({ const Value t27777[] = {sd_15277, Value((1746.0 + double(i32(num(z_15300)) | i32(0.0)))), Value((num(X_15303) / 23.0))}; call(noise3_15273, undefined, t27777, uint32_t(3)); })))); }));
}
// rays 45261
Value f1792(Value K_16006, Value H5_16007) { Globals& G = *now_; 
const Value t28768 = K_16006; needObject(t28768); Value c2_16008 = get(t28768, NM(127), SITE(18848)); Value L2_16009 = get(t28768, NM(97), SITE(18849)); Value box10_16010 = get(t28768, NM(259), SITE(18850)); Value right_16011 = get(t28768, NM(422), SITE(18851)); Value yh_16012 = get(t28768, NM(705), SITE(18852)); Value f3_16013 = get(t28768, NM(101), SITE(18853)); Value here3_16014 = get(t28768, NM(309), SITE(18854)); Value world_16015 = get(t28768, NM(308), SITE(18855)); Value st4_16016 = get(t28768, NM(310), SITE(18856)); Value s2_16017 = get(t28768, NM(283), SITE(18857)); Value a2_16018 = ({ Value t28770; t28770 = ({ const Value t28771 = get(H5_16007, NM(96), SITE(18858)); if (t28771.none()) goto L28769; get(t28771, NM(80), SITE(18859)); }); L28769: t28770; });
(void)({ const Value t28772 = null; set(H5_16007, NM(990), t28772, SITE(18860)); t28772; });
if ((!truthy(a2_16018) || !truthy(call(G.DOM7_1254, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_16019 = ({ const Value t28773[] = {({ Value t28775 = ({ Value t28774 = get(a2_16018, NM(1160), SITE(18861)); add(t28774, get(a2_16018, NM(671), SITE(18862))); }); add(t28775, Value((0.6 * num(get(a2_16018, NM(1161), SITE(18863)))))); })}; call(G.clamp_24, undefined, t28773, uint32_t(1)); }); Value cl_16020 = get(here3_16014, NM(333), SITE(18864)); Value el2_16021 = get(L2_16009, NM(435), SITE(18865));
double on13_16022 = ({ double t28796 = ({ double t28793 = ({ double t28790 = ({ double t28788 = ({ double t28787 = ({ double t28785 = ({ double t28783 = ({ double t28782 = ({ Value t28778 = ({ const Value t28776[] = {cl_16020, Value(0.28), Value(0.55)}; call(G.ease_27, undefined, t28776, uint32_t(3)); }); (num(t28778) * (1.0 - num(({ const Value t28777[] = {cl_16020, Value(0.9), Value(1.0)}; call(G.ease_27, undefined, t28777, uint32_t(3)); })))); }); (t28782 * num(({ const Value t28779[] = {({ const Value t28780[] = {get(world_16015, NM(296), SITE(18866)), Value(881.0), Value(({ double t28781 = (num(get(st4_16016, NM(89), SITE(18867))) * 0.8); (t28781 + (num(s2_16017) / 40000.0)); }))}; call(G.noise_29, undefined, t28780, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_27, undefined, t28779, uint32_t(3)); }))); }); Jmax(t28783, (num(lid6_16019) * 0.95)); }); (t28785 * num(({ const Value t28784[] = {el2_16021, Value((-0.6)), Value(3.0)}; call(G.ease_27, undefined, t28784, uint32_t(3)); }))); }); (t28787 * (1.0 - num(({ const Value t28786[] = {el2_16021, Value(34.0), Value(52.0)}; call(G.ease_27, undefined, t28786, uint32_t(3)); })))); }); (t28788 * (1.0 - num(get(L2_16009, NM(1162), SITE(18868))))); }); (t28790 * (1.0 - (0.75 * num(({ const Value t28789 = get(here3_16014, NM(293), SITE(18869)); truthy(t28789) ? t28789 : Value(0.0); }))))); }); (t28793 * (1.0 - num(({ const Value t28791[] = {({ const Value t28792 = get(here3_16014, NM(337), SITE(18870)); truthy(t28792) ? t28792 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_27, undefined, t28791, uint32_t(3)); })))); }); (t28796 * (truthy(get(({ const Value t28795 = ({ Value t28794 = get(get(world_16015, NM(287), SITE(18871)), NM(507), SITE(18872)); element(t28794, get(here3_16014, NM(491), SITE(18873))); }); truthy(t28795) ? t28795 : Value(object()); }), NM(594), SITE(18874))) ? 0.6 : 1.0)); });
if (((on13_16022 < 0.02) || ((num(yh_16012) - num(get(box10_16010, NM(33), SITE(18875)))) < 20.0))) {
return undefined;
}
Value P14_16023 = ({ const Value t28797[] = {K_16006}; call(G.place2_1253, undefined, t28797, uint32_t(1)); });
if (less(get(P14_16023, NM(346), SITE(18876)), Value(0.0), 2)) {
return undefined;
}
double w_16024 = (num(right_16011) - num(get(box10_16010, NM(0), SITE(18877)))); double h4_16025 = (num(yh_16012) - num(get(box10_16010, NM(33), SITE(18878)))); double kx2_16026 = (G.GW_1245 / w_16024); double ky2_16027 = (G.GH_1246 / h4_16025); Value q2_16028 = ({ const Value t28799 = H5_16007; Value t28798 = get(t28799, NM(1163), SITE(18879)); if (!truthy(t28798)) { t28798 = made(SHAPE(310), {({ const Value t28800[] = {Value(({ double t28801 = G.GW_1245; (t28801 * G.GH_1246); }))}; construct(global(NM(624), SITE(18881)), t28800, uint32_t(1)); }), ({ const Value t28802[] = {Value(({ double t28803 = G.GW_1245; (t28803 * G.GH_1246); }))}; construct(global(NM(624), SITE(18882)), t28802, uint32_t(1)); }), ({ const Value t28804[] = {Value(({ double t28805 = G.GW_1245; (t28805 * G.GH_1246); }))}; construct(global(NM(624), SITE(18883)), t28804, uint32_t(1)); }), ({ const Value t28806[] = {Value(({ double t28807 = G.GW_1245; (t28807 * G.GH_1246); }))}; construct(global(NM(624), SITE(18884)), t28806, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28799, NM(1163), t28798, SITE(18880)); } t28798; });
if (!truthy(get(q2_16028, NM(188), SITE(18885)))) {
{
(void)({ const Value t28808 = ({ double t28812 = G.GW_1245; f1790(Value(t28812), Value(G.GH_1246), undefined, undefined); }); const Value t28809 = t28808; needObject(t28809); ({ const Value t28810 = get(t28809, NM(188), SITE(18886)); set(q2_16028, NM(188), t28810, SITE(18887)); t28810; }); ({ const Value t28811 = get(t28809, NM(362), SITE(18888)); set(q2_16028, NM(362), t28811, SITE(18889)); t28811; }); t28808; });
(void)({ const Value t28818 = ({ Value t28814; t28814 = ({ const Value t28815 = get(q2_16028, NM(362), SITE(18890)); const Value t28816 = get(t28815, NM(723), SITE(18891)); if (t28816.none()) goto L28813; ({ const Value t28817[] = {Value(G.GW_1245), Value(G.GH_1246)}; call(t28816, t28815, t28817, uint32_t(2)); }); }); L28813: t28814; }); set(q2_16028, NM(1164), t28818, SITE(18892)); t28818; });
(void)({ const Value t28819 = ({ double t28823 = G.PW_1247; f1790(Value(t28823), Value(G.PH_1248), undefined, undefined); }); const Value t28820 = t28819; needObject(t28820); ({ const Value t28821 = get(t28820, NM(188), SITE(18893)); set(q2_16028, NM(575), t28821, SITE(18894)); t28821; }); ({ const Value t28822 = get(t28820, NM(362), SITE(18895)); set(q2_16028, NM(1165), t28822, SITE(18896)); t28822; }); t28819; });
(void)({ const Value t28829 = ({ Value t28825; t28825 = ({ const Value t28826 = get(q2_16028, NM(1165), SITE(18897)); const Value t28827 = get(t28826, NM(723), SITE(18898)); if (t28827.none()) goto L28824; ({ const Value t28828[] = {Value(G.PW_1247), Value(G.PH_1248)}; call(t28827, t28826, t28828, uint32_t(2)); }); }); L28824: t28825; }); set(q2_16028, NM(1166), t28829, SITE(18899)); t28829; });
}
}
if (!truthy(({ Value t28831; t28831 = ({ const Value t28832 = get(q2_16028, NM(1164), SITE(18900)); if (t28832.none()) goto L28830; get(t28832, NM(724), SITE(18901)); }); L28830: t28831; }))) {
return undefined;
}
if (truthy(({ const bool t28835 = ({ double t28834 = ({ Value t28833 = get(H5_16007, NM(304), SITE(18902)); (num(t28833) - num(get(q2_16028, NM(304), SITE(18903)))); }); (t28834 >= G.EVERY3_1250); }); t28835 ? Value(t28835) : get(get(H5_16007, NM(1167), SITE(18904)), NM(925), SITE(18905)); }))) {
{
double dt_16030 = ({ Value t28836 = get(K_16006, NM(90), SITE(18906)); (num(t28836) - num(get(q2_16028, NM(90), SITE(18907)))); }); Value whole2_16031 = ({ const bool t28837 = (!((dt_16030 >= 0.0) && (dt_16030 < 4.0)) || (std::fabs((num(s2_16017) - num(get(q2_16028, NM(283), SITE(18908))))) > ((60.0 * dt_16030) + 200.0))); t28837 ? Value(t28837) : get(get(H5_16007, NM(1167), SITE(18909)), NM(925), SITE(18910)); }); double flow2_16032 = (truthy(whole2_16031) ? 1.0 : (1.0 - std::exp(((-dt_16030) / G.CALM2_1251))));
(void)({ const Value t28838 = get(K_16006, NM(90), SITE(18911)); set(q2_16028, NM(90), t28838, SITE(18912)); t28838; });
(void)({ const Value t28839 = s2_16017; set(q2_16028, NM(283), t28839, SITE(18913)); t28839; });
(void)({ const Value t28840 = listed({get(P14_16023, NM(300), SITE(18914)), get(P14_16023, NM(367), SITE(18915)), Value(h4_16025)}); set(q2_16028, NM(388), t28840, SITE(18916)); t28840; });
(void)({ const Value t28841 = get(H5_16007, NM(304), SITE(18917)); set(q2_16028, NM(304), t28841, SITE(18918)); t28841; });
const Value t28842 = q2_16028; needObject(t28842); Value T4_16033 = get(t28842, NM(807), SITE(18919)); Value B8_16034 = get(t28842, NM(775), SITE(18920)); Value R3_16035 = get(t28842, NM(96), SITE(18921)); Value S37_16036 = get(t28842, NM(131), SITE(18922));
(void)({ const Value t28843 = T4_16033; ({ const Value t28844[] = {Value(1.0)}; invoke(t28843, NM(74), SITE(18923), t28844, uint32_t(1)); }); });
for (Walk t28845(get(H5_16007, NM(1102), SITE(18924))); t28845.next();) { const Value t28846 = listOf(t28845.now()); Value e_16054 = element(t28846, 0.0); Value x_16055 = element(t28846, 1.0); Value y_16056 = element(t28846, 2.0); Value W6_16057 = element(t28846, 3.0); Value t_16058 = element(t28846, 4.0); Value al_16059 = element(t28846, 5.0);
{
Value m3_16060 = get(e_16054, NM(80), SITE(18925));
if (!truthy(m3_16060)) {
continue;
}
double i0_16061 = Jmax(0.0, std::ceil((((num(x_16055) - num(get(box10_16010, NM(0), SITE(18926)))) * kx2_16026) - 0.5))); double i1_16062 = ({ double t28848 = (G.GW_1245 - 1.0); Jmin(t28848, std::floor(((({ Value t28847 = add(x_16055, W6_16057); (num(t28847) - num(get(box10_16010, NM(0), SITE(18927)))); }) * kx2_16026) - 0.5))); }); double j0_16063 = Jmax(0.0, std::ceil((((num(y_16056) - num(get(box10_16010, NM(33), SITE(18928)))) * ky2_16027) - 0.5))); double j1_16064 = ({ double t28850 = (G.GH_1246 - 1.0); Jmin(t28850, std::floor(((({ Value t28849 = add(y_16056, t_16058); (num(t28849) - num(get(box10_16010, NM(33), SITE(18929)))); }) * ky2_16027) - 0.5))); }); double ax2_16065 = ((num(get(e_16054, NM(712), SITE(18930))) / num(W6_16057)) / kx2_16026); double ay2_16066 = ((num(get(e_16054, NM(1168), SITE(18931))) / num(t_16058)) / ky2_16027); double bx2_16067 = ((({ double t28851 = (num(add(get(box10_16010, NM(0), SITE(18932)), Value((0.5 / kx2_16026)))) - num(x_16055)); (t28851 * num(get(e_16054, NM(712), SITE(18933)))); }) / num(W6_16057)) - 0.5); double by2_16068 = ((({ double t28852 = (num(add(get(box10_16010, NM(33), SITE(18934)), Value((0.5 / ky2_16027)))) - num(y_16056)); (t28852 * num(get(e_16054, NM(1168), SITE(18935)))); }) / num(t_16058)) - 0.5); Value cw_16069 = get(e_16054, NM(712), SITE(18936)); double xe_16070 = (num(cw_16069) - 1.0); double ye_16071 = (num(get(e_16054, NM(1168), SITE(18937))) - 1.0);
{ double j_16072 = j0_16063;
for (; (j_16072 <= j1_16064); (j_16072 = (j_16072 + 1.0))) {
{
Value y__16073 = ({ const Value t28854[] = {Value((by2_16068 + (j_16072 * ay2_16066))), Value(0.0), Value(ye_16071)}; call(G.clamp_24, undefined, t28854, uint32_t(3)); }); double v_16074 = double(i32(num(y__16073)) | i32(0.0)); double fy2_16075 = (num(y__16073) - v_16074); double o_16076 = (v_16074 * num(cw_16069)); double o2_16077 = (Jmin(ye_16071, (v_16074 + 1.0)) * num(cw_16069));
{ double i_16078 = i0_16061;
for (; (i_16078 <= i1_16062); (i_16078 = (i_16078 + 1.0))) {
{
Value x__16079 = ({ const Value t28856[] = {Value((bx2_16067 + (i_16078 * ax2_16065))), Value(0.0), Value(xe_16070)}; call(G.clamp_24, undefined, t28856, uint32_t(3)); }); double u_16080 = double(i32(num(x__16079)) | i32(0.0)); double u2_16081 = Jmin(xe_16070, (u_16080 + 1.0)); double fx2_16082 = (num(x__16079) - u_16080); Value a3_16083 = element(m3_16060, ((o_16076 + u_16080) * 4.0)); Value b_16084 = element(m3_16060, ((o2_16077 + u_16080) * 4.0));
(void)({ const Value t28857 = T4_16033; const Value t28858 = Value(({ double t28862 = ({ double t28861 = j_16072; (t28861 * G.GW_1245); }); (t28862 + i_16078); })); const Value t28859 = element(t28857, t28858); const double t28860 = (num(t28859) * ({ double t28863 = (1.0 - (((num(add(a3_16083, Value(((num(element(m3_16060, ((o_16076 + u2_16081) * 4.0))) - num(a3_16083)) * fx2_16082)))) * (1.0 - fy2_16075)) / 255.0) * num(al_16059))); (t28863 - (((num(add(b_16084, Value(((num(element(m3_16060, ((o2_16077 + u2_16081) * 4.0))) - num(b_16084)) * fx2_16082)))) * fy2_16075) / 255.0) * num(al_16059))); })); put(t28857, t28858, Value(t28860)); t28860; });
}
} }
}
} }
}
}
Value Q_16037 = ({ const Value t28865 = q2_16028; Value t28864 = get(t28865, NM(1129), SITE(18938)); if (!truthy(t28864)) { t28864 = ({ const Value t28866[] = {Value(({ double t28867 = (G.GW_1245 + 1.0); (t28867 * (G.GH_1246 + 1.0)); }))}; construct(global(NM(624), SITE(18940)), t28866, uint32_t(1)); }); set(t28865, NM(1129), t28864, SITE(18939)); } t28864; }); double r__16038 = 11.0;
{ double j_16092 = 0.0;
for (; ({ double t28869 = j_16092; (t28869 < G.GH_1246); }); (j_16092 = (j_16092 + 1.0))) {
{
Value sum5_16093 = Value(0.0);
{ double i_16094 = 0.0;
for (; ({ double t28871 = i_16094; (t28871 < G.GW_1245); }); (i_16094 = (i_16094 + 1.0))) {
{
(void)(sum5_16093 = ({ Value t28874 = sum5_16093; add(t28874, element(T4_16033, ({ double t28873 = ({ double t28872 = j_16092; (t28872 * G.GW_1245); }); (t28873 + i_16094); }))); }));
(void)({ double t28881 = (({ double t28879 = ({ double t28878 = (j_16092 + 1.0); (t28878 * (G.GW_1245 + 1.0)); }); (t28879 + i_16094); }) + 1.0); ({ const Value t28880 = ({ Value t28877 = element(Q_16037, (({ double t28876 = ({ double t28875 = j_16092; (t28875 * (G.GW_1245 + 1.0)); }); (t28876 + i_16094); }) + 1.0)); add(t28877, sum5_16093); }); put(Q_16037, Value(t28881), t28880); t28880; }); });
}
} }
}
} }
double sx_16040 = (({ Value t28882 = get(P14_16023, NM(300), SITE(18941)); (num(t28882) - num(get(box10_16010, NM(0), SITE(18942)))); }) * kx2_16026); double sy_16041 = (({ Value t28883 = get(P14_16023, NM(367), SITE(18943)); (num(t28883) - num(get(box10_16010, NM(33), SITE(18944)))); }) * ky2_16027); double edge5_16042 = ({ double t28884 = G.GH_1246; (t28884 * (1.0 - Jmin(0.6, ((num(f3_16013) * 0.085) / h4_16025)))); }); double wide3_16043 = (G.GW_1245 * 0.42);
{ double j_16095 = 0.0;
for (; ({ double t28886 = j_16095; (t28886 < G.GH_1246); }); (j_16095 = (j_16095 + 1.0))) {
{ double i_16096 = 0.0;
for (; ({ double t28888 = i_16096; (t28888 < G.GW_1245); }); (i_16096 = (i_16096 + 1.0))) {
{
double d_16097 = (({ double t28889 = (i_16096 - sx_16040); Jhypot(t28889, ((j_16095 - sy_16041) * 1.2)); }) / wide3_16043);
(void)({ double t28905 = ({ double t28903 = ({ double t28902 = j_16095; (t28902 * G.GW_1245); }); (t28903 + i_16096); }); ({ const double t28904 = ((j_16095 > edge5_16042) ? 0.0 : (({ double t28901 = ({ Value t28898 = ({ const Value t28890[] = {element(T4_16033, ({ double t28892 = ({ double t28891 = j_16095; (t28891 * G.GW_1245); }); (t28892 + i_16096); })), Value(0.12), Value(0.42)}; call(G.ease_27, undefined, t28890, uint32_t(3)); }); (num(t28898) * num(({ const Value t28893[] = {Value(({ Value t28897 = element(T4_16033, ({ double t28895 = ({ double t28894 = j_16095; (t28894 * G.GW_1245); }); (t28895 + i_16096); })); (num(t28897) - ({ double t28896 = i_16096; f1793(t28896, j_16095, r__16038, Q_16037); })); })), Value(0.02), Value(0.2)}; call(G.ease_27, undefined, t28893, uint32_t(3)); }))); }); (t28901 * num(({ const Value t28899[] = {Value((1.0 - ({ double t28900 = i_16096; f1793(t28900, j_16095, r__16038, Q_16037); }))), Value(0.22), Value(0.55)}; call(G.ease_27, undefined, t28899, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16097) * d_16097) * 0.55)))))); put(B8_16034, Value(t28905), Value(t28904)); t28904; }); });
}
} }
} }
{ double n3_16098 = 0.0;
for (; (n3_16098 < 3.0); (n3_16098 = (n3_16098 + 1.0))) {
{
{ double j_16099 = 0.0;
for (; ({ double t28908 = j_16099; (t28908 < G.GH_1246); }); (j_16099 = (j_16099 + 1.0))) {
{
double o_16100 = ({ double t28909 = j_16099; (t28909 * G.GW_1245); });
Value a3_16101 = element(B8_16034, o_16100); Value b_16102 = a3_16101;
{ double i_16103 = 0.0;
for (; ({ double t28911 = i_16103; (t28911 < G.GW_1245); }); (i_16103 = (i_16103 + 1.0))) {
{
Value e_16104 = element(B8_16034, (o_16100 + (({ double t28912 = i_16103; (t28912 < (G.GW_1245 - 1.0)); }) ? (i_16103 + 1.0) : i_16103)));
(void)({ double t28915 = (o_16100 + i_16103); ({ const double t28914 = (num(add(({ Value t28913 = a3_16101; add(t28913, Value((2.0 * num(b_16102)))); }), e_16104)) / 4.0); put(B8_16034, Value(t28915), Value(t28914)); t28914; }); });
(void)(a3_16101 = b_16102);
(void)(b_16102 = e_16104);
}
} }
}
} }
{ double i_16105 = 0.0;
for (; ({ double t28917 = i_16105; (t28917 < G.GW_1245); }); (i_16105 = (i_16105 + 1.0))) {
{
Value a3_16106 = element(B8_16034, i_16105); Value b_16107 = a3_16106;
{ double j_16108 = 0.0;
for (; ({ double t28919 = j_16108; (t28919 < G.GH_1246); }); (j_16108 = (j_16108 + 1.0))) {
{
double o_16109 = ({ double t28921 = ({ double t28920 = j_16108; (t28920 * G.GW_1245); }); (t28921 + i_16105); }); Value e_16110 = element(B8_16034, (({ double t28922 = j_16108; (t28922 < (G.GH_1246 - 1.0)); }) ? (o_16109 + G.GW_1245) : o_16109));
(void)({ const double t28924 = (num(add(({ Value t28923 = a3_16106; add(t28923, Value((2.0 * num(b_16107)))); }), e_16110)) / 4.0); put(B8_16034, Value(o_16109), Value(t28924)); t28924; });
(void)(a3_16106 = b_16107);
(void)(b_16107 = e_16110);
}
} }
}
} }
}
} }
Value bent2_16044 = get(get(K_16006, NM(310), SITE(18945)), NM(40), SITE(18946)); Value sunAz_16045 = get(P14_16023, NM(285), SITE(18947)); double mid6_16046 = (({ Value t28925 = add(get(box10_16010, NM(0), SITE(18948)), Value((w_16024 / 2.0))); (num(t28925) - num(get(box10_16010, NM(0), SITE(18949)))); }) * kx2_16026); double hor_16047 = ((num(yh_16012) - num(get(box10_16010, NM(33), SITE(18950)))) * ky2_16027); double su_16048 = std::tan(num(({ const Value t28926[] = {get(get(get(K_16006, NM(432), SITE(18951)), NM(388), SITE(18952)), NM(435), SITE(18953)), Value((-0.1)), Value(1.3)}; call(G.clamp_24, undefined, t28926, uint32_t(3)); })));
Value most_16049 = Value(0.0);
{ double j_16111 = 0.0;
for (; ({ double t28928 = j_16111; (t28928 < G.GH_1246); }); (j_16111 = (j_16111 + 1.0))) {
{
double sum5_16112 = 0.0;
Value high__16113 = ({ const Value t28929[] = {Value((j_16111 - sy_16041)), Value((-6.0)), Value(9.0)}; call(G.ease_27, undefined, t28929, uint32_t(3)); });
{ double i_16114 = 0.0;
for (; ({ double t28931 = i_16114; (t28931 < G.GW_1245); }); (i_16114 = (i_16114 + 1.0))) {
{
double dx_16115 = (sx_16040 - i_16114); double dy_16116 = (sy_16041 - j_16111);
double len_16117 = ({ const double t28933 = ({ double t28932 = dx_16115; Jhypot(t28932, dy_16116); }); truthy(t28933) ? t28933 : 1.0; }); double clear__16118 = (num(({ const Value t28934[] = {Value(len_16117), Value(7.0), Value(30.0)}; call(G.ease_27, undefined, t28934, uint32_t(3)); })) * num(high__16113)); double go4_16119 = Jmin(len_16117, (G.GH_1246 * 0.95));
double v_16120 = 0.0;
if ((clear__16118 > 0.002)) {
{
(void)(dx_16115 = ({ double t28935 = dx_16115; (t28935 * ((go4_16119 / len_16117) / G.STEPS_1249)); }));
(void)(dy_16116 = ({ double t28936 = dy_16116; (t28936 * ((go4_16119 / len_16117) / G.STEPS_1249)); }));
double at11_16121 = ({ double t28939 = (Jmod(({ double t28937 = (i_16114 * 5.0); (t28937 + (j_16111 * 3.0)); }), 8.0) / 8.0); (t28939 * num(({ const Value t28938[] = {Value(len_16117), Value(14.0), Value(40.0)}; call(G.ease_27, undefined, t28938, uint32_t(3)); }))); });
double g_16122 = 1.0; double n3_16123 = 0.0; double U2_16124 = 0.0; double V3_16125 = 0.0; double dU_16126 = 0.0; double dV_16127 = 0.0; bool curve6_16128 = false;
if (truthy(bent2_16044)) {
{
double az_16129 = ((((i_16114 - mid6_16046) / kx2_16026) / num(f3_16013)) - num(sunAz_16045));
if ((std::fabs(az_16129) < 1.3)) {
{
(void)(curve6_16128 = true);
(void)(U2_16124 = std::tan(az_16129));
(void)(V3_16125 = ((((hor_16047 - j_16111) / ky2_16027) / num(f3_16013)) / std::cos(az_16129)));
(void)(dU_16126 = ({ double t28940 = (((-U2_16124) * go4_16119) / len_16117); (t28940 / G.STEPS_1249); }));
(void)(dV_16127 = ({ double t28941 = (((su_16048 - V3_16125) * go4_16119) / len_16117); (t28941 / G.STEPS_1249); }));
}
}
}
}
{ double k_16130 = 1.0;
for (; ({ double t28943 = k_16130; (t28943 <= G.STEPS_1249); }); (k_16130 = (k_16130 + 1.0))) {
{
Value X_16131 = undefined; Value Y_16132 = undefined;
if (curve6_16128) {
{
double e_16140 = ((k_16130 + at11_16121) - 1.0); double u_16141 = ({ double t28944 = U2_16124; (t28944 + (dU_16126 * e_16140)); }); double z_16142 = std::atan(u_16141);
(void)(X_16131 = Value((mid6_16046 + ((num(add(Value(z_16142), sunAz_16045)) * num(f3_16013)) * kx2_16026))));
(void)(Y_16132 = Value((hor_16047 - (((({ double t28945 = V3_16125; (t28945 + (dV_16127 * e_16140)); }) * std::cos(z_16142)) * num(f3_16013)) * ky2_16027))));
}
} else {
{
(void)(X_16131 = Value(({ double t28947 = i_16114; (t28947 + ({ double t28946 = dx_16115; (t28946 * (k_16130 + at11_16121)); })); })));
(void)(Y_16132 = Value(({ double t28949 = j_16111; (t28949 + ({ double t28948 = dy_16116; (t28948 * (k_16130 + at11_16121)); })); })));
}
}
(void)(X_16131 = (less(X_16131, Value(0.0), 0) ? Value(0.0) : (({ Value t28950 = X_16131; less(t28950, Value((G.GW_1245 - 1.0)), 1); }) ? Value((G.GW_1245 - 1.0)) : X_16131)));
(void)(Y_16132 = (less(Y_16132, Value(0.0), 0) ? Value(0.0) : (({ Value t28951 = Y_16132; less(t28951, Value((G.GH_1246 - 1.0)), 1); }) ? Value((G.GH_1246 - 1.0)) : Y_16132)));
double a3_16133 = double(i32(num(X_16131)) | i32(0.0)); double b_16134 = double(i32(num(Y_16132)) | i32(0.0)); double p_16135 = (num(X_16131) - a3_16133); double r_16136 = (num(Y_16132) - b_16134); double o_16137 = ((b_16134 * G.GW_1245) + a3_16133); double a1_16138 = ((a3_16133 < (G.GW_1245 - 1.0)) ? 1.0 : 0.0); double b1_16139 = ((b_16134 < (G.GH_1246 - 1.0)) ? G.GW_1245 : 0.0);
(void)(v_16120 = ({ double t28956 = v_16120; (t28956 + ({ double t28955 = ({ double t28954 = (({ double t28952 = (num(element(B8_16034, o_16137)) * (1.0 - p_16135)); (t28952 + (num(element(B8_16034, (o_16137 + a1_16138))) * p_16135)); }) * (1.0 - r_16136)); (t28954 + (({ double t28953 = (num(element(B8_16034, (o_16137 + b1_16139))) * (1.0 - p_16135)); (t28953 + (num(element(B8_16034, ((o_16137 + b1_16139) + a1_16138))) * p_16135)); }) * r_16136)); }); (t28955 * g_16122); })); }));
(void)(n3_16123 = ({ double t28957 = n3_16123; (t28957 + g_16122); }));
(void)(g_16122 = (g_16122 * 0.965));
}
} }
(void)(v_16120 = ({ double t28958 = v_16120; (t28958 * (clear__16118 / n3_16123)); }));
}
}
(void)({ double t28962 = ({ double t28960 = ({ double t28959 = j_16111; (t28959 * G.GW_1245); }); (t28960 + i_16114); }); ({ const double t28961 = v_16120; put(R3_16035, Value(t28962), Value(t28961)); t28961; }); });
(void)(sum5_16112 = ({ double t28963 = sum5_16112; (t28963 + v_16120); }));
}
} }
(void)(sum5_16112 = ({ double t28964 = sum5_16112; (t28964 / G.GW_1245); }));
{ double i_16143 = 0.0;
for (; ({ double t28966 = i_16143; (t28966 < G.GW_1245); }); (i_16143 = (i_16143 + 1.0))) {
{
double v_16144 = ({ double t28973 = ({ double t28971 = ({ double t28970 = j_16111; (t28970 * G.GW_1245); }); (t28971 + i_16143); }); ({ const double t28972 = Jmax(0.0, ({ Value t28969 = element(R3_16035, ({ double t28968 = ({ double t28967 = j_16111; (t28967 * G.GW_1245); }); (t28968 + i_16143); })); (num(t28969) - (0.72 * sum5_16112)); })); put(R3_16035, Value(t28973), Value(t28972)); t28972; }); });
if (less(Value(v_16144), most_16049, 1)) {
(void)(most_16049 = Value(v_16144));
}
}
} }
}
} }
{ double j_16145 = 0.0;
for (; ({ double t28975 = j_16145; (t28975 < G.GH_1246); }); (j_16145 = (j_16145 + 1.0))) {
{
Value a3_16146 = element(R3_16035, ({ double t28976 = j_16145; (t28976 * G.GW_1245); })); Value b_16147 = a3_16146;
{ double i_16148 = 0.0;
for (; ({ double t28978 = i_16148; (t28978 < G.GW_1245); }); (i_16148 = (i_16148 + 1.0))) {
{
Value e_16149 = element(R3_16035, ({ double t28981 = ({ double t28979 = j_16145; (t28979 * G.GW_1245); }); (t28981 + ({ double t28980 = (G.GW_1245 - 1.0); Jmin(t28980, (i_16148 + 1.0)); })); })); double v_16150 = (num(add(({ Value t28982 = a3_16146; add(t28982, Value((2.0 * num(b_16147)))); }), e_16149)) / 4.0);
(void)(a3_16146 = b_16147);
(void)(b_16147 = e_16149);
(void)({ const double t28985 = v_16150; put(R3_16035, Value(({ double t28984 = ({ double t28983 = j_16145; (t28983 * G.GW_1245); }); (t28984 + i_16148); })), Value(t28985)); t28985; });
}
} }
}
} }
{ double j_16151 = 1.0;
for (; ({ double t28987 = j_16151; (t28987 < G.GH_1246); }); (j_16151 = (j_16151 + 1.0))) {
{ double i_16152 = 0.0;
for (; ({ double t28989 = i_16152; (t28989 < G.GW_1245); }); (i_16152 = (i_16152 + 1.0))) {
(void)({ double t28998 = ({ double t28996 = ({ double t28995 = j_16151; (t28995 * G.GW_1245); }); (t28996 + i_16152); }); ({ const double t28997 = ({ double t28994 = (0.6 * num(element(R3_16035, ({ double t28991 = ({ double t28990 = j_16151; (t28990 * G.GW_1245); }); (t28991 + i_16152); })))); (t28994 + (0.4 * num(element(R3_16035, ({ double t28993 = ({ double t28992 = (j_16151 - 1.0); (t28992 * G.GW_1245); }); (t28993 + i_16152); }))))); }); put(R3_16035, Value(t28998), Value(t28997)); t28997; }); });
} }
} }
{ double i_16153 = 0.0;
for (; ({ double t29000 = i_16153; less(Value(t29000), lengthOf(R3_16035, SITE(18954)), 0); }); (i_16153 = (i_16153 + 1.0))) {
(void)({ const Value t29001 = S37_16036; const Value t29002 = Value(i_16153); const Value t29003 = element(t29001, t29002); const Value t29004 = add(t29003, Value((({ Value t29005 = element(R3_16035, i_16153); (num(t29005) - num(element(S37_16036, i_16153))); }) * flow2_16032))); put(t29001, t29002, t29004); t29004; });
} }
(void)(most_16049 = ({ const Value t29006 = q2_16028; const Value t29008 = get(t29006, NM(938), SITE(18955)); const Value t29009 = add(t29008, Value(({ double t29011 = ({ Value t29010 = most_16049; (num(t29010) - num(get(q2_16028, NM(938), SITE(18956)))); }); (t29011 * (truthy(whole2_16031) ? 1.0 : (flow2_16032 * 0.5))); }))); set(t29006, NM(938), t29009, SITE(18957)); t29009; }));
double gain2_16050 = (1.0 / Jmax(0.1, num(most_16049))); Value C3_16051 = ({ const Value t29012 = K_16006; ({ const Value t29013[] = {get(L2_16009, NM(130), SITE(18958)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29014[] = {el2_16021, Value(5.0), Value(22.0)}; call(G.ease_27, undefined, t29014, uint32_t(3)); })))))}; invoke(t29012, NM(360), SITE(18959), t29013, uint32_t(3)); }); }); Value D9_16052 = get(get(q2_16028, NM(1164), SITE(18960)), NM(724), SITE(18961));
{ double j_16154 = 0.0;
for (; ({ double t29016 = j_16154; (t29016 < G.GH_1246); }); (j_16154 = (j_16154 + 1.0))) {
{
double t_16155 = ({ double t29018 = ({ double t29017 = G.GH_1246; (t29017 - j_16154); }); (t29018 / G.GH_1246); }); double fall2_16156 = ({ Value t29022 = ({ const Value t29019[] = {Value(({ double t29020 = j_16154; (t29020 / G.GH_1246); })), Value(0.05), Value(0.42)}; call(G.ease_27, undefined, t29019, uint32_t(3)); }); (num(t29022) * (0.62 + (0.38 * num(({ const Value t29021[] = {Value(t_16155), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t29021, uint32_t(3)); }))))); });
{ double i_16157 = 0.0;
for (; ({ double t29024 = i_16157; (t29024 < G.GW_1245); }); (i_16157 = (i_16157 + 1.0))) {
{
double o_16158 = (({ double t29026 = ({ double t29025 = j_16154; (t29025 * G.GW_1245); }); (t29026 + i_16157); }) * 4.0); double an2_16159 = ({ double t29027 = ((i_16157 - sx_16040) / kx2_16026); std::atan2(t29027, (Jmax(0.001, (j_16154 - sy_16041)) / ky2_16027)); }); double r_16160 = ({ double t29028 = (i_16157 - sx_16040); Jhypot(t29028, (j_16154 - sy_16041)); }); double th_16161 = (0.55 + (0.9 * num(({ const Value t29029[] = {Value(({ double t29036 = ({ double t29032 = (0.6 * num(({ const Value t29030[] = {Value(r_16160), Value(10.0), Value(26.0)}; call(G.ease_27, undefined, t29030, uint32_t(3)); }))); (t29032 * num(({ const Value t29031[] = {get(world_16015, NM(296), SITE(18962)), Value(882.0), Value(((an2_16159 * 7.0) + (num(get(K_16006, NM(90), SITE(18963))) * 0.008)))}; call(G.noise_29, undefined, t29031, uint32_t(3)); }))); }); (t29036 + ({ double t29035 = (0.4 * num(({ const Value t29033[] = {Value(r_16160), Value(30.0), Value(70.0)}; call(G.ease_27, undefined, t29033, uint32_t(3)); }))); (t29035 * num(({ const Value t29034[] = {get(world_16015, NM(296), SITE(18964)), Value(883.0), Value(((an2_16159 * 15.0) - (num(get(K_16006, NM(90), SITE(18965))) * 0.006)))}; call(G.noise_29, undefined, t29034, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_27, undefined, t29029, uint32_t(3)); })))); Value v_16162 = ({ const Value t29037[] = {Value(((num(({ const Value t29038[] = {Value(Jpow((num(element(S37_16036, ({ double t29040 = ({ double t29039 = j_16154; (t29039 * G.GW_1245); }); (t29040 + i_16157); }))) * gain2_16050), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_27, undefined, t29038, uint32_t(3)); })) * fall2_16156) * th_16161))}; call(G.clamp_24, undefined, t29037, uint32_t(1)); });
(void)({ const Value t29041 = element(C3_16051, 0.0); put(D9_16052, Value(o_16158), t29041); t29041; });
(void)({ const Value t29042 = element(C3_16051, 1.0); put(D9_16052, Value((o_16158 + 1.0)), t29042); t29042; });
(void)({ const Value t29043 = element(C3_16051, 2.0); put(D9_16052, Value((o_16158 + 2.0)), t29043); t29043; });
(void)({ const double t29044 = (255.0 * num(v_16162)); put(D9_16052, Value((o_16158 + 3.0)), Value(t29044)); t29044; });
}
} }
}
} }
(void)({ const Value t29045 = ({ double t29049 = G.GW_1245; double t29050 = G.GH_1246; Value t29051 = get(q2_16028, NM(188), SITE(18970)); f1790(Value(t29049), Value(t29050), t29051, get(q2_16028, NM(362), SITE(18971))); }); const Value t29046 = t29045; needObject(t29046); ({ const Value t29047 = get(t29046, NM(188), SITE(18966)); set(q2_16028, NM(188), t29047, SITE(18967)); t29047; }); ({ const Value t29048 = get(t29046, NM(362), SITE(18968)); set(q2_16028, NM(362), t29048, SITE(18969)); t29048; }); t29045; });
(void)({ const Value t29052 = get(q2_16028, NM(362), SITE(18972)); ({ const Value t29053[] = {get(q2_16028, NM(1164), SITE(18973)), Value(0.0), Value(0.0)}; invoke(t29052, NM(725), SITE(18974), t29053, uint32_t(3)); }); });
Value E2_16053 = get(get(q2_16028, NM(1166), SITE(18975)), NM(724), SITE(18976));
{ double j_16163 = 0.0;
for (; ({ double t29055 = j_16163; (t29055 < G.PH_1248); }); (j_16163 = (j_16163 + 1.0))) {
{
double y_16164 = ({ double t29056 = j_16163; (t29056 / G.PH_1248); }); double bell5_16165 = ({ Value t29059 = ({ const Value t29057[] = {Value(y_16164), Value(0.0), Value(0.16)}; call(G.ease_27, undefined, t29057, uint32_t(3)); }); (num(t29059) * (1.0 - num(({ const Value t29058[] = {Value(y_16164), Value(0.25), Value(1.0)}; call(G.ease_27, undefined, t29058, uint32_t(3)); })))); });
{ double i_16166 = 0.0;
for (; ({ double t29061 = i_16166; (t29061 < G.PW_1247); }); (i_16166 = (i_16166 + 1.0))) {
{
double v_16167 = 0.0;
{ double e_16170 = (-2.0);
for (; (e_16170 < 3.0); (e_16170 = (e_16170 + 1.0))) {
(void)(v_16167 = ({ double t29067 = v_16167; (t29067 + (num(element(S37_16036, ({ double t29066 = ({ double t29063 = (G.GH_1246 - 2.0); (t29063 * G.GW_1245); }); add(Value(t29066), ({ const Value t29064[] = {Value(({ double t29065 = i_16166; (t29065 + e_16170); })), Value(0.0), Value((G.GW_1245 - 1.0))}; call(G.clamp_24, undefined, t29064, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16168 = (({ double t29069 = ({ double t29068 = j_16163; (t29068 * G.PW_1247); }); (t29069 + i_16166); }) * 4.0); Value tear_16169 = ({ const Value t29070[] = {Value((0.62 + (1.5 * num(({ const Value t29071[] = {get(world_16015, NM(296), SITE(18977)), Value((890.0 + j_16163)), Value(({ double t29072 = (i_16166 / 9.0); (t29072 + (num(get(K_16006, NM(90), SITE(18978))) * 0.12)); }))}; call(G.noise_29, undefined, t29071, uint32_t(3)); })))))}; call(G.clamp_24, undefined, t29070, uint32_t(1)); });
(void)({ const Value t29074 = ({ const Value t29073[] = {element(C3_16051, 0.0), Value(255.0), Value(0.5)}; call(G.mix_25, undefined, t29073, uint32_t(3)); }); put(E2_16053, Value(o_16168), t29074); t29074; });
(void)({ const Value t29076 = ({ const Value t29075[] = {element(C3_16051, 1.0), Value(255.0), Value(0.5)}; call(G.mix_25, undefined, t29075, uint32_t(3)); }); put(E2_16053, Value((o_16168 + 1.0)), t29076); t29076; });
(void)({ const Value t29078 = ({ const Value t29077[] = {element(C3_16051, 2.0), Value(255.0), Value(0.5)}; call(G.mix_25, undefined, t29077, uint32_t(3)); }); put(E2_16053, Value((o_16168 + 2.0)), t29078); t29078; });
(void)({ const double t29080 = (((255.0 * num(({ const Value t29079[] = {Value((v_16167 * gain2_16050)), Value(0.06), Value(0.9)}; call(G.ease_27, undefined, t29079, uint32_t(3)); }))) * bell5_16165) * num(tear_16169)); put(E2_16053, Value((o_16168 + 3.0)), Value(t29080)); t29080; });
}
} }
}
} }
(void)({ const Value t29081 = ({ double t29085 = G.PW_1247; double t29086 = G.PH_1248; Value t29087 = get(q2_16028, NM(575), SITE(18983)); f1790(Value(t29085), Value(t29086), t29087, get(q2_16028, NM(1165), SITE(18984))); }); const Value t29082 = t29081; needObject(t29082); ({ const Value t29083 = get(t29082, NM(188), SITE(18979)); set(q2_16028, NM(575), t29083, SITE(18980)); t29083; }); ({ const Value t29084 = get(t29082, NM(362), SITE(18981)); set(q2_16028, NM(1165), t29084, SITE(18982)); t29084; }); t29081; });
(void)({ const Value t29088 = get(q2_16028, NM(1165), SITE(18985)); ({ const Value t29089[] = {get(q2_16028, NM(1166), SITE(18986)), Value(0.0), Value(0.0)}; invoke(t29088, NM(725), SITE(18987), t29089, uint32_t(3)); }); });
}
}
double A3_16029 = (on13_16022 * num(get(P14_16023, NM(346), SITE(18988))));
(void)({ const Value t29090 = c2_16008; invoke(t29090, NM(54), SITE(18989), nullptr, uint32_t(0)); });
(void)({ const Value t29091 = TX(1530); set(c2_16008, NM(65), t29091, SITE(18990)); t29091; });
(void)({ const Value t29093 = ({ const Value t29092[] = {Value((0.62 * A3_16029))}; call(G.clamp_24, undefined, t29092, uint32_t(1)); }); set(c2_16008, NM(72), t29093, SITE(18991)); t29093; });
(void)({ const bool t29094 = true; set(c2_16008, NM(1169), Value(t29094), SITE(18992)); t29094; });
(void)({ const Value t29095 = c2_16008; ({ const Value t29096[] = {get(q2_16028, NM(188), SITE(18993)), get(box10_16010, NM(0), SITE(18994)), get(box10_16010, NM(33), SITE(18995)), Value(w_16024), Value(h4_16025)}; invoke(t29095, NM(329), SITE(18996), t29096, uint32_t(5)); }); });
(void)({ const Value t29097 = c2_16008; invoke(t29097, NM(61), SITE(18997), nullptr, uint32_t(0)); });
(void)({ const Value t29098 = made(SHAPE(311), {get(q2_16028, NM(575), SITE(18998)), Value(A3_16029)}); set(H5_16007, NM(990), t29098, SITE(18999)); t29098; });
return undefined;
}
// still11 46030
double f1803(Value X_16308, Value z_16309, Value kind3_16310, Value calm2_16292, Value stay_16282) { Globals& G = *now_; 
double k_16311 = 1.0;
for (Walk t29473(calm2_16292); t29473.next();) { const Value t29474 = listOf(t29473.now()); Value x_16312 = element(t29474, 0.0); Value half5_16313 = element(t29474, 1.0); Value Z5_16314 = element(t29474, 2.0); Value on13_16315 = element(t29474, 3.0);
(void)(k_16311 = ({ double t29479 = k_16311; (t29479 * (1.0 - ({ double t29478 = ({ double t29476 = (num(on13_16315) * ((equal(kind3_16310, TX(1625)) && !truthy(({ const Value t29475 = stay_16282; !truthy(t29475) ? t29475 : Value(less(z_16309, Value((num(Z5_16314) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29476 * std::exp((-Jpow(((num(X_16308) - num(x_16312)) / num(half5_16313)), 4.0)))); }); (t29478 * num((truthy(stay_16282) ? Value(1.0) : ({ const Value t29477[] = {z_16309, Value((num(Z5_16314) * 0.22)), Value((num(Z5_16314) * 0.42))}; call(G.ease_27, undefined, t29477, uint32_t(3)); })))); }))); }));
}
return k_16311;
}
// function 48814
Value w1843(const Call& c) { (void)c;     Value x_16758 = c[0]; 
return x_16758;
}
// forest 51095
Value w1915(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17169 = c.fn->held_()[0]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17319 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B8_17320 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17249 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17170 = c.fn->held_()[17]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_17692 = c[0]; Value z_17693 = c[1]; Value i0_17694 = c[2]; Value N8_17695 = c[3]; Value x02_17696 = c[4]; const Value t32827 = listOf(c[5]); Value lo_17697 = element(t32827, 0.0); Value hi_17698 = element(t32827, 1.0); Value col_17699 = element(t32827, 2.0); 
bool any2_17700 = false;
Value T5_17701 = Value(array()); Value U2_17702 = Value(array());
{ double i_17703 = 0.0;
for (; less(Value(i_17703), N8_17695, 0); (i_17703 = (i_17703 + 1.0))) {
{
Value j_17704 = add(i0_17694, Value(i_17703)); Value q2_17705 = ({ const Value t32829[] = {get(world_17169, NM(296), SITE(21329)), add(Value(760.0), n3_17692), Value((num(j_17704) / 9.0))}; call(G.noise_29, undefined, t32829, uint32_t(3)); }); Value g_17706 = ({ const Value t32830[] = {get(world_17169, NM(296), SITE(21330)), add(Value(770.0), n3_17692), Value((num(j_17704) / 23.0))}; call(G.noise_29, undefined, t32830, uint32_t(3)); }); double top2_17707 = f2105(({ Value t32832 = add(hi_17698, Value((110.0 * num(q2_17705)))); add(t32832, Value((34.0 * (num(({ const Value t32831[] = {get(world_17169, NM(296), SITE(21331)), Value(772.0), j_17704, n3_17692}; call(G.hash_28, undefined, t32831, uint32_t(4)); })) - 0.5)))); }), z_17693, yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ double t32835 = i_17703; ({ const double t32834 = ({ Value t32833 = element(Y_17319->v, i_17703); Jmax(num(t32833), Jmin(top2_17707, num(element(B8_17320->v, i_17703)))); }); put(T5_17701, Value(t32835), Value(t32834)); t32834; }); });
(void)({ double t32848 = i_17703; ({ const double t32847 = ({ Value t32846 = element(T5_17701, i_17703); Jmax(num(t32846), num(({ Value t32845 = element(T5_17701, i_17703); add(t32845, Value(({ double t32844 = ({ double t32842 = ({ double t32841 = f2105(Value(({ Value t32840 = ({ Value t32838 = add(lo_17697, Value((46.0 * num(({ const Value t32836[] = {get(world_17169, NM(296), SITE(21332)), add(Value(774.0), n3_17692), Value((num(j_17704) / 5.3))}; call(G.noise_29, undefined, t32836, uint32_t(3)); }))))); add(t32838, Value((22.0 * (num(({ const Value t32837[] = {get(world_17169, NM(296), SITE(21333)), Value(775.0), j_17704, n3_17692}; call(G.hash_28, undefined, t32837, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t32840), num(({ Value t32839 = add(f1916((((num(j_17704) * G.STEP7_1404) * num(z_17693)) / num(f3_17188->v)), world_17169), Value(14.0)); add(t32839, Value((60.0 * num(g_17706)))); }))); })), z_17693, yh_17196, H0_17193, f3_17188, dz_17180); Jmin(t32841, num(element(B8_17320->v, i_17703))); }); (t32842 - num(element(T5_17701, i_17703))); }); (t32844 * (1.0 - num(({ const Value t32843[] = {g_17706, Value(0.1), Value(0.55)}; call(G.ease_27, undefined, t32843, uint32_t(3)); })))); }))); }))); }); put(U2_17702, Value(t32848), Value(t32847)); t32847; }); });
if (({ Value t32849 = element(U2_17702, i_17703); less(t32849, add(element(T5_17701, i_17703), Value(1.0)), 1); })) {
(void)(any2_17700 = true);
}
}
} }
if (!any2_17700) {
return undefined;
}
(void)({ const Value t32850 = c2_17167->v; invoke(t32850, NM(148), SITE(21334), nullptr, uint32_t(0)); });
{ double i_17708 = 0.0;
for (; less(Value(i_17708), N8_17695, 0); (i_17708 = (i_17708 + 1.0))) {
{
Value x_17709 = add(x02_17696, Value(({ double t32852 = i_17708; (t32852 * num(SP_17262->v)); }))); double t_17710 = (({ Value t32853 = element(U2_17702, i_17708); less(t32853, add(element(T5_17701, i_17708), Value(1.5)), 1); }) ? (truthy(double(i32(i_17708) & i32(1.0))) ? 1.6 : 0.0) : 0.0);
if (truthy(i_17708)) { (void)({ const Value t32854 = c2_17167->v; ({ const Value t32855[] = {x_17709, Value((num(element(T5_17701, i_17708)) - t_17710))}; invoke(t32854, NM(62), SITE(21335), t32855, uint32_t(2)); }); });
 } else { (void)({ const Value t32856 = c2_17167->v; ({ const Value t32857[] = {x_17709, element(T5_17701, i_17708)}; invoke(t32856, NM(149), SITE(21336), t32857, uint32_t(2)); }); });
 }
}
} }
{ double i_17711 = (num(N8_17695) - 1.0);
for (; (i_17711 >= 0.0); (i_17711 = (i_17711 - 1.0))) {
(void)({ const Value t32859 = c2_17167->v; ({ const Value t32860[] = {add(x02_17696, Value(({ double t32861 = i_17711; (t32861 * num(SP_17262->v)); }))), element(U2_17702, i_17711)}; invoke(t32859, NM(62), SITE(21337), t32860, uint32_t(2)); }); });
} }
(void)({ const Value t32862 = c2_17167->v; invoke(t32862, NM(158), SITE(21338), nullptr, uint32_t(0)); });
(void)({ Value t32867 = c2_17167->v; ({ const Value t32866 = ({ const Value t32863[] = {f2124(z_17693, f2120(({ const Value t32864 = L2_17220->v; ({ const Value t32865[] = {col_17699}; invoke(t32864, NM(393), SITE(21339), t32865, uint32_t(1)); }); }), Value(0.5), snowy7_17249, white2_17214), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), Value(0.9)}; call(G.css_1335, undefined, t32863, uint32_t(2)); }); set(t32867, NM(49), t32866, SITE(21340)); t32866; }); });
(void)({ const Value t32868 = c2_17167->v; invoke(t32868, NM(74), SITE(21341), nullptr, uint32_t(0)); });
return undefined;
}
// little 52292
Value f1993(Value q2_18322, Box* rests_17171, Box* f3_17188, Box* dz_17180, Box* PX_17199, Box* PY_17200, Value world_17169, Box* land_17185, Box* line8_17256, Box* airy2_17258, Box* tone3_17260, Box* L2_17220, Box* c2_17167, Box* SOFT7_17223, Box* herd_17365, Box* time_17182, Box* here3_17191, Box* dust2_17366, Box* veh_17405, Box* turn4_17184, Box* white2_17214, Box* blinkOn_17367, Box* folk3_17361, Box* looks_17360, Box* RG_17181, Box* v_17177, Box* s2_17190, Box* frost_17250, Box* LEAFS2_17245, Box* stroll2_17362, Value st4_17170, Box* keep4_17271, Box* big3_17264, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value box10_17168, Box* right_17198, Box* vel_17176, Box* k_17187, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* lives_17357, Box* animal_17363, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267, Box* WX_17221, Box* note2_17265, Box* gone__17183, Box* snowy7_17249, Box* carX_17194, Box* mo_17174, Box* need3_17228, Box* facing_17207, Box* w_17172) { 
(void)(rests_17171->v = ({ const Value t34718 = get(q2_18322, NM(1360), SITE(22383)); truthy(t34718) ? t34718 : Value(0.0); }));
{ Finally fin_34719([&] {
(void)(rests_17171->v = Value(0.0));
});
{
(void)f1994(q2_18322, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, note2_17265, rests_17171, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172);
}
}
return undefined;
}
// folk3 52447
Value f2003(Value X_18410, Value z_18411, Value o_18412, Box* note2_17265, Box* c2_17167, Box* PX_17199, Value box10_17168, Box* right_17198, Box* WX_17221, Box* f3_17188, Box* dz_17180, Box* PY_17200, Value world_17169, Box* land_17185, Box* tone3_17260, Box* L2_17220, Box* line8_17256, Box* airy2_17258, Box* time_17182, Box* carX_17194, Box* s2_17190, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
if (truthy(note2_17265->v)) {
return ({ ({ const Value t34957 = note2_17265->v; ({ const Value t34958[] = {listed({TX(1698), X_18410, z_18411, o_18412, get(c2_17167->v, NM(72), SITE(22536))})}; invoke(t34957, NM(5), SITE(22537), t34958, uint32_t(1)); }); }); undefined; });
}
Value x_18413 = f2104(X_18410, z_18411, carX_17194, s2_17190, f3_17188, dz_17180);
if ((less(x_18413, Value((num(get(box10_17168, NM(0), SITE(22538))) - 25.0)), 0) || less(x_18413, add(right_17198->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t34961 = WX_17221->v; !truthy(t34961) ? t34961 : Value(!truthy((o_18412 = ({ const Value t34959 = WX_17221->v; ({ const Value t34960[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), X_18410, o_18412}; invoke(t34959, NM(1423), SITE(22539), t34960, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18414 = (num(f3_17188->v) / num(add(z_18411, dz_17180->v))); double y_18415 = ({ double t34966 = f2105((less(z_18411, Value(52.0), 0) ? ({ const Value t34962 = world_17169; ({ const Value t34963[] = {X_18410}; invoke(t34962, NM(481), SITE(22540), t34963, uint32_t(1)); }); }) : ({ const Value t34964 = land_17185->v; ({ const Value t34965[] = {X_18410, z_18411}; invoke(t34964, NM(6), SITE(22541), t34965, uint32_t(2)); }); })), z_18411, yh_17196, H0_17193, f3_17188, dz_17180); (t34966 + (less(z_18411, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17220->v, NM(388), SITE(22542)), Value(0.05), 1)) {
{
(void)({ Value t34969 = c2_17167->v; ({ const Value t34968 = ({ const Value t34967[] = {G.BLACK6_1412, Value((0.28 * num(get(L2_17220->v, NM(388), SITE(22543)))))}; call(G.css_1335, undefined, t34967, uint32_t(2)); }); set(t34969, NM(49), t34968, SITE(22544)); t34968; }); });
(void)({ const Value t34970 = c2_17167->v; invoke(t34970, NM(148), SITE(22545), nullptr, uint32_t(0)); });
(void)({ const Value t34971 = c2_17167->v; ({ const Value t34972[] = {x_18413, Value(y_18415), Value((0.35 * m3_18414)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU31_1398)}; invoke(t34971, NM(170), SITE(22546), t34972, uint32_t(7)); }); });
(void)({ const Value t34973 = c2_17167->v; invoke(t34973, NM(74), SITE(22547), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34974 = get(o_18412, NM(649), SITE(22548)); !truthy(t34974) ? t34974 : Value((m3_18414 > 3.0)); }))) {
{
Value T5_18418 = ({ const Value t34976 = ({ Value t34975 = G.SEAT3_1439; element(t34975, get(o_18412, NM(649), SITE(22549))); }); truthy(t34976) ? t34976 : get(G.SEAT3_1439, NM(260), SITE(22550)); }); Value k2_18419 = ({ const Value t34977 = get(o_18412, NM(88), SITE(22551)); truthy(t34977) ? t34977 : Value(1.0); });
(void)({ Value t34983 = c2_17167->v; ({ const Value t34982 = ({ const Value t34978[] = {({ const Value t34979[] = {f2124(z_18411, ({ const Value t34980 = L2_17220->v; ({ const Value t34981[] = {element(T5_18418, 0.0)}; invoke(t34980, NM(393), SITE(22552), t34981, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(22553)), Value((0.3 * num(get(L2_17220->v, NM(79), SITE(22554)))))}; call(G.mixc_1336, undefined, t34979, uint32_t(3)); })}; call(G.css_1335, undefined, t34978, uint32_t(1)); }); set(t34983, NM(49), t34982, SITE(22555)); t34982; }); });
(void)({ Value t34986 = c2_17167->v; ({ const Value t34985 = ({ const Value t34984[] = {line8_17256->v, Value((0.6 * (1.0 - f2122(z_18411, st4_17170, here3_17191))))}; call(G.css_1335, undefined, t34984, uint32_t(2)); }); set(t34986, NM(146), t34985, SITE(22556)); t34985; }); });
(void)({ const double t34987 = 0.8; set(c2_17167->v, NM(147), Value(t34987), SITE(22557)); t34987; });
(void)({ const Value t34988 = c2_17167->v; invoke(t34988, NM(148), SITE(22558), nullptr, uint32_t(0)); });
(void)({ const Value t34989 = c2_17167->v; ({ const Value t34990[] = {Value((num(x_18413) - ((num(element(T5_18418, 1.0)) * num(k2_18419)) * m3_18414))), Value((y_18415 - ((0.41 * num(k2_18419)) * m3_18414))), Value((((num(element(T5_18418, 1.0)) * 2.0) * num(k2_18419)) * m3_18414)), Value(((0.41 * num(k2_18419)) * m3_18414))}; invoke(t34989, NM(391), SITE(22559), t34990, uint32_t(4)); }); });
(void)({ const Value t34991 = c2_17167->v; invoke(t34991, NM(74), SITE(22560), nullptr, uint32_t(0)); });
(void)({ const Value t34992 = c2_17167->v; invoke(t34992, NM(150), SITE(22561), nullptr, uint32_t(0)); });
if (truthy(element(T5_18418, 2.0))) {
{
(void)({ const Value t34993 = c2_17167->v; invoke(t34993, NM(148), SITE(22562), nullptr, uint32_t(0)); });
(void)({ const Value t34994 = c2_17167->v; ({ const Value t34995[] = {Value((num(x_18413) - ((num(element(T5_18418, 1.0)) * num(k2_18419)) * m3_18414))), Value((y_18415 - ((0.2 * num(k2_18419)) * m3_18414)))}; invoke(t34994, NM(149), SITE(22563), t34995, uint32_t(2)); }); });
(void)({ const Value t34996 = c2_17167->v; ({ const Value t34997[] = {add(x_18413, Value(((num(element(T5_18418, 1.0)) * num(k2_18419)) * m3_18414))), Value((y_18415 - ((0.2 * num(k2_18419)) * m3_18414)))}; invoke(t34996, NM(62), SITE(22564), t34997, uint32_t(2)); }); });
(void)({ const Value t34998 = c2_17167->v; invoke(t34998, NM(150), SITE(22565), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t35006 = c2_17167->v; f686(t35006, x_18413, Value(y_18415), Value(m3_18414), ({ Obj* t34999 = object(10); copyInto(t34999, o_18412); t34999->put(NM(824), ({ const Value t35000[] = {o_18412}; call(G.own2_808, undefined, t35000, uint32_t(1)); })); t34999->put(NM(90), time_17182->v); t34999->put(NM(116), f2004(({ const Value t35001 = get(o_18412, NM(116), SITE(22566)); truthy(t35001) ? t35001 : element(G.SHIRTS_1455, 0.0); }), tone3_17260, z_18411, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34999->put(NM(115), f2004(({ const Value t35002 = get(o_18412, NM(115), SITE(22567)); truthy(t35002) ? t35002 : element(G.TROUSERS_1456, 0.0); }), tone3_17260, z_18411, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34999->put(NM(167), f2004(get(o_18412, NM(167), SITE(22568)), tone3_17260, z_18411, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34999->put(NM(168), f2004(get(o_18412, NM(168), SITE(22569)), tone3_17260, z_18411, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34999->put(NM(118), f2004(({ const Value t35003 = get(o_18412, NM(118), SITE(22570)); truthy(t35003) ? t35003 : TX(49); }), tone3_17260, z_18411, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34999->put(NM(137), f2004(({ const Value t35004 = get(o_18412, NM(137), SITE(22571)); truthy(t35004) ? t35004 : TX(975); }), tone3_17260, z_18411, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34999->put(NM(92), ({ const Value t35005[] = {line8_17256->v, Value((0.7 * (1.0 - f2122(z_18411, st4_17170, here3_17191))))}; call(G.css_1335, undefined, t35005, uint32_t(2)); })); Value{t34999}; })); });
(void)({ Value t35008; t35008 = ({ const Value t35009 = WX_17221->v; if (t35009.none()) goto L35007; ({ const Value t35010[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), x_18413, Value(y_18415), Value(m3_18414), o_18412}; invoke(t35009, NM(1424), SITE(22572), t35010, uint32_t(5)); }); }); L35007: t35008; });
return undefined;
}
Value w2003(const Call& c) { (void)c; Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17168 = c.fn->held_()[3]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17169 = c.fn->held_()[9]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17170 = c.fn->held_()[25]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2003(c[0], c[1], c[2], note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, time_17182, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); }
// function 50666
Value w2153(const Call& c) { (void)c;   Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19310 = c[0]; 
return Value((less(Value((num(get(i_19310, NM(283), SITE(23816))) - 420.0)), X12_17296->v, 0) && less(add(get(i_19310, NM(283), SITE(23817)), Value(420.0)), X02_17295->v, 1)));
}
// function 56641
Value w2361(const Call& c) { (void)c;     Value q2_20750 = c[0]; 
return ({ const Value t39553 = get(q2_20750, NM(1495), SITE(25231)); truthy(t39553) ? t39553 : Value(0.0); });
}
// h4 58994
Value f2391(double q2_21093, Value sd_21061, Box* i_21074, Value n3_21042) { Globals& G = *now_; 
return ({ const Value t40352[] = {sd_21061, Value((3400.0 + q2_21093)), i_21074->v, n3_21042}; call(G.hash_28, undefined, t40352, uint32_t(4)); });
}
// wood4 59125
Value f2405(double e_21223, Value W__21200, Value world_21190) { 
Value v_21224 = ({ const Value t40663 = W__21200; ({ const Value t40664[] = {Value(e_21223)}; invoke(t40663, NM(325), SITE(25864), t40664, uint32_t(1)); }); });
if (({ Value t40665 = v_21224; equal(t40665, ({ 0.0; undefined; })); })) {
(void)({ const Value t40666 = W__21200; ({ const Value t40667[] = {Value(e_21223), (v_21224 = ({ const Value t40668 = world_21190; ({ const Value t40669[] = {Value((e_21223 * 160.0)), Value(function(w2406, "", 1, {}, 2))}; invoke(t40668, NM(424), SITE(25865), t40669, uint32_t(2)); }); }))}; invoke(t40666, NM(328), SITE(25866), t40667, uint32_t(2)); }); });
}
return v_21224;
}
// function 59862
Value w2475(const Call& c) { (void)c;     Value v_21745 = c[0]; 
return Value((num(v_21745) * 0.86));
}
// oldshop_ 59866
Value f2476(Value K_21746, Value P14_21747, Value a2_21748, Value w_21749, Value s2_21750, Value X_21751) { Globals& G = *now_; 
const Value t41794 = K_21746; needObject(t41794); Value L2_21752 = get(t41794, NM(97), SITE(26467)); Value f3_21753 = ({ const Value t41795[] = {K_21746}; call(G.near6_1563, undefined, t41795, uint32_t(1)); }); bool two6_21755 = less(f2477(1.0, s2_21750), Value(0.75), 0); double y_21756 = (two6_21755 ? 5.6 : 3.1); Value wood4_21757 = ({ const Value t41796[] = {({ Value t41797 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t41797, double(i32((num(f2477(2.0, s2_21750)) * 3.0)) | i32(0.0))); })}; call(f3_21753, undefined, t41796, uint32_t(1)); }); Value tile_21758 = ({ const Value t41798[] = {({ Value t41799 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t41799, double(i32((num(f2477(3.0, s2_21750)) * 3.0)) | i32(0.0))); })}; call(f3_21753, undefined, t41798, uint32_t(1)); });
(void)({ const Value t41800 = P14_21747; ({ const Value t41801[] = {add(a2_21748, Value(0.2)), Value(0.0), Value((num(w_21749) - 0.4)), Value(y_21756), ({ const Value t41802[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_21753, undefined, t41802, uint32_t(1)); })}; invoke(t41800, NM(259), SITE(26468), t41801, uint32_t(5)); }); });
(void)({ const Value t41803 = P14_21747; ({ const Value t41804[] = {add(a2_21748, Value(0.2)), Value(0.0), Value((num(w_21749) - 0.4)), Value(0.5), wood4_21757}; invoke(t41803, NM(259), SITE(26469), t41804, uint32_t(5)); }); });
(void)({ Value t41805 = add(a2_21748, Value(0.3)); double t41806 = (num(w_21749) - 0.6); f2446(K_21746, P14_21747, t41805, t41806, 2.9, s2_21750, X_21751, made(SHAPE(139), {Value((num(f2477(4.0, s2_21750)) * 0.8))})); });
if (two6_21755) {
{
(void)({ const Value t41807 = P14_21747; ({ const Value t41808[] = {listed({listed({Value((num(a2_21748) - 0.2)), Value(2.95)}), listed({add(a2_21748, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_21748, w_21749)) - 0.3)), Value(3.6)}), listed({add(add(a2_21748, w_21749), Value(0.2)), Value(2.95)})}), tile_21758}; invoke(t41807, NM(129), SITE(26470), t41808, uint32_t(2)); }); });
(void)({ const Value t41809 = P14_21747; ({ const Value t41810[] = {add(a2_21748, Value(0.8)), Value(4.0), Value((num(w_21749) - 1.6)), Value(1.2), ({ const Value t41811 = K_21746; ({ const Value t41812[] = {({ const Value t41813 = K_21746; ({ const Value t41814[] = {({ const Value t41815 = L2_21752; ({ const Value t41816[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t41815, NM(393), SITE(26471), t41816, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t41817[] = {K_21746, f2477(5.0, s2_21750), Value(0.3)}; call(G.windows2_1653, undefined, t41817, uint32_t(3)); }))))}; invoke(t41813, NM(360), SITE(26472), t41814, uint32_t(3)); }); })}; invoke(t41811, NM(359), SITE(26473), t41812, uint32_t(1)); }); })}; invoke(t41809, NM(259), SITE(26474), t41810, uint32_t(5)); }); });
(void)({ const Value t41818 = P14_21747; ({ const Value t41819[] = {({ Arr* t41820 = array(1); spread(t41820, ({ const Value t41821 = global(NM(319), SITE(26475)); ({ const Value t41822[] = {made(SHAPE(14), {Value(Jmax(4.0, double(i32((num(w_21749) * 1.6)) | i32(0.0))))}), Value(function(w2478, "", 3, {a2_21748, w_21749}, 2))}; invoke(t41821, NM(320), SITE(26476), t41822, uint32_t(2)); }); })); Value{t41820}; }), wood4_21757, Value(1.0)}; invoke(t41818, NM(372), SITE(26477), t41819, uint32_t(3)); }); });
}
}
(void)({ const Value t41823[] = {K_21746, P14_21747, add(a2_21748, Value((num(w_21749) / 2.0))), Value((num(w_21749) - 0.4)), Value(y_21756), Value((two6_21755 ? 2.0 : 1.9)), tile_21758, made(SHAPE(429), {(less(f2477(6.0, s2_21750), Value(0.4), 0) ? TX(297) : TX(292)), Value(0.7), Value(0.5)})}; call(G.roof_1661, undefined, t41823, uint32_t(8)); });
return undefined;
}
Value w2476(const Call& c) { (void)c;  return Value(f2476(c[0], c[1], c[2], c[3], c[4], c[5])); }
// zn 60069
double f2496(Value X_21886, double Zn_21848, double H5_21850, Value a0_21873, Value b0_21874) { Globals& G = *now_; 
return (Zn_21848 + (5.5 * (1.0 - num(({ const Value t42247[] = {Value(f2495(X_21886, H5_21850, a0_21873, b0_21874)), Value(1.0), Value(9.0)}; call(G.ease_27, undefined, t42247, uint32_t(3)); })))));
}
Value w2496(const Call& c) { (void)c; const double Zn_21848 = num(c.fn->held_()[0]); const double H5_21850 = num(c.fn->held_()[1]); const Value a0_21873 = c.fn->held_()[2]; const Value b0_21874 = c.fn->held_()[3]; return Value(f2496(c[0], Zn_21848, H5_21850, a0_21873, b0_21874)); }
// ok2 60162
bool f2509(Value X_21962, Value K_21940) { Globals& G = *now_; 
return equal(({ Value t42468; t42468 = ({ const Value t42470 = ({ const Value t42469[] = {K_21940, X_21962}; call(G.lookAt_1709, undefined, t42469, uint32_t(2)); }); if (t42470.none()) goto L42467; get(t42470, NM(494), SITE(26749)); }); L42467: t42468; }), TX(1784));
}
// function 60410
Value w2525(const Call& c) { (void)c;     Value q3_22126 = c[0]; 
return Value(((equal(get(q3_22126, NM(494), SITE(26952)), TX(1785)) || equal(get(q3_22126, NM(494), SITE(26953)), TX(1784))) ? 1.0 : 0.0));
}
// visit3 60866
Value f2550(Value s2_22275, Value v_22276, Value len_22277, bool own8_22278, Value o_22279, Box* A3_22233, Value n3_22242, Value q2_22239, Value held6_22245, Value eager_22243, Value mine4_22244, Value under9_22247, Value asks_22246, Box* S37_22240) { Globals& G = *now_; 
double h4_22280 = (num(len_22277) / 2.0); double u2_22281 = std::fabs(num(v_22276)); Value far6_22282 = (own8_22278 ? ({ const Value t43343[] = {Value(u2_22281), Value(({ Value t43345 = get(A3_22233->v, NM(80), SITE(27374)); (num(t43345) * Jsign(num(({ const Value t43344 = v_22276; truthy(t43344) ? t43344 : Value(1.0); })))); }))}; call(G.reach2_1776, undefined, t43343, uint32_t(2)); }) : Value((((u2_22281 * 2.3) + ((u2_22281 * u2_22281) / 16.0)) + 17.0)));
{ double k_22283 = 0.0;
for (; less(Value(k_22283), n3_22242, 0); (k_22283 = (k_22283 + 1.0))) {
{
double d_22284 = (num(({ Value t43347 = get(q2_22239, NM(1530), SITE(27375)); element(t43347, k_22283); })) - num(s2_22275)); bool slow4_22285 = (u2_22281 < 0.7); Value dirs_22286 = (own8_22278 ? (slow4_22285 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_22276)))})) : listed({get(o_22279, NM(121), SITE(27376))}));
if ((std::fabs(d_22284) < (h4_22280 + ((own8_22278 || ((d_22284 * num(get(o_22279, NM(121), SITE(27377)))) < 0.0)) ? 1.6 : 0.3)))) {
{
(void)({ const double t43348 = 1.0; put(held6_22245, Value(k_22283), Value(t43348)); t43348; });
(void)({ const double t43349 = 0.0; put(eager_22243, Value(k_22283), Value(t43349)); t43349; });
if (own8_22278) {
(void)({ const double t43350 = 1.0; put(mine4_22244, Value(k_22283), Value(t43350)); t43350; });
} else {
(void)({ const Value t43351 = element(under9_22247, k_22283); ({ const Value t43352[] = {o_22279}; invoke(t43351, NM(573), SITE(27378), t43352, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t43353(dirs_22286); t43353.next();) { Value g_22288 = t43353.now();
{
double x_22289 = ((d_22284 * num(g_22288)) - h4_22280);
if (((x_22289 > 0.0) && less(Value(x_22289), (slow4_22285 ? Value((own8_22278 ? 9.0 : 22.0)) : far6_22282), 0))) {
{
double t_22290 = (own8_22278 ? (x_22289 / Jmax((u2_22281 + (Jmax(0.0, num(get(A3_22233->v, NM(80), SITE(27379)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_22281 * u2_22281) + (5.0 * x_22289))) - u2_22281) / 2.5));
if (own8_22278) {
{
(void)({ const double t43354 = 1.0; put(mine4_22244, Value(k_22283), Value(t43354)); t43354; });
(void)({ double t43356 = k_22283; ({ const double t43355 = Jmin(num(element(eager_22243, k_22283)), t_22290); put(eager_22243, Value(t43356), Value(t43355)); t43355; }); });
}
} else {
(void)({ const Value t43357 = asks_22246; ({ const Value t43358[] = {listed({Value(t_22290), Value(k_22283), o_22279})}; invoke(t43357, NM(5), SITE(27380), t43358, uint32_t(1)); }); });
}
}
}
}
}
double past_22287 = (std::fabs(d_22284) - h4_22280);
if (((own8_22278 && less(({ Value t43359 = get(S37_22240->v, NM(133), SITE(27381)); element(t43359, k_22283); }), Value(0.5), 1)) && ((past_22287 < 2.6) || ((u2_22281 < 2.0) && (past_22287 < 5.0))))) {
{
(void)({ const double t43360 = 1.0; put(mine4_22244, Value(k_22283), Value(t43360)); t43360; });
(void)({ double t43362 = k_22283; ({ const double t43361 = Jmin(num(element(eager_22243, k_22283)), 2.0); put(eager_22243, Value(t43362), Value(t43361)); t43361; }); });
}
}
}
} }
return undefined;
}
// r 65890
Value w2853(const Call& c) { Globals& G = *now_; (void)c;   const Value o_24332 = c.fn->held_()[0];  Value n3_24355 = c[0]; Value q2_24356 = c[1]; 
return ({ const Value t47830[] = {({ const Value t47831 = get(o_24332, NM(1), SITE(30280)); truthy(t47831) ? t47831 : Value(5.0); }), q2_24356, n3_24355}; call(G.hash_28, undefined, t47830, uint32_t(3)); });
}
// function 69210
Value w3022(const Call& c) { (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_25335 = c[0]; Value y_25336 = c[1]; Value b2_25337 = c[2]; 
return listed({Value((num(b2_25337) - num(B8_25073->v))), Value((num(y_25336) * 1.3))});
}
// function 69652
Value w3089(const Call& c) { (void)c;   const Value t_25726 = c.fn->held_()[0];  Value v_25738 = c[0]; Value k_25739 = c[1]; 
return Value(({ double t50592 = (num(v_25738) * 0.55); (t50592 + (num(element(get(t_25726, NM(867), SITE(32469)), k_25739)) * 0.25)); }));
}
// at 70227
Value w3131(const Call& c) { (void)c; Value self = c.self;  const Value w_25932 = c.fn->held_()[0]; const Value height_25938 = c.fn->held_()[1]; const Value a0_25936 = c.fn->held_()[2]; const Value H0_25935 = c.fn->held_()[3]; const Value m3_25933 = c.fn->held_()[4];  Value s2_25948 = c[0]; Value t_25949 = c[1]; 
Value q2_25950 = ({ Obj* t50849 = object(13); copyInto(t50849, ({ const Value t50850 = w_25932; ({ const Value t50851[] = {s2_25948, t_25949}; invoke(t50850, NM(6), SITE(32613), t50851, uint32_t(2)); }); })); t50849->put(NM(481), f3121(s2_25948, H0_25935, w_25932, m3_25933)); t50849->put(NM(506), Value(0.0)); t50849->put(NM(553), Value(0.0)); t50849->put(NM(596), Value(0.0)); t50849->put(NM(526), a0_25936); t50849->put(NM(527), TX(313)); t50849->put(NM(598), TX(6)); t50849->put(NM(20), TX(15)); t50849->put(NM(19), Value(0.1)); t50849->put(NM(569), null); t50849->put(NM(600), null); t50849->put(NM(290), null); Value{t50849}; });
if (truthy(({ const Value t50852 = global(NM(2), SITE(32614)); ({ const Value t50853[] = {self, TX(1970)}; invoke(t50852, NM(1608), SITE(32615), t50853, uint32_t(2)); }); }))) {
(void)({ const Value t50854 = self; ({ const Value t50855[] = {q2_25950, s2_25948, t_25949}; invoke(t50854, NM(605), SITE(32616), t50855, uint32_t(3)); }); });
}
return q2_25950;
}
// own8 70251
bool f3139(Value X_26002, double a2_25956, Value b_25957) { 
return (less(X_26002, Value(a2_25956), 3) && less(X_26002, b_25957, 0));
}
// moonFolk 71903
Value f3167(Value w_26245, Value a2_26246, Value b_26247, Value time_26248, Value hour_26249) { Globals& G = *now_; 
Value out7_26250 = Value(array()); Value T4_26251 = ({ const Value t51372 = get(({ const Value t51368 = w_26245; ({ const Value t51369[] = {Value((num(add(a2_26246, b_26247)) / 2.0))}; invoke(t51368, NM(289), SITE(32880), t51369, uint32_t(1)); }); }), NM(1116), SITE(32881)); truthy(t51372) ? t51372 : get(({ const Value t51370 = w_26245; ({ const Value t51371[] = {b_26247}; invoke(t51370, NM(289), SITE(32882), t51371, uint32_t(1)); }); }), NM(1116), SITE(32883)); }); double day17_26252 = (0.25 + ({ double t51375 = (0.75 * num(({ const Value t51373[] = {hour_26249, Value(5.5), Value(8.5)}; call(G.ease_27, undefined, t51373, uint32_t(3)); }))); (t51375 * (1.0 - num(({ const Value t51374[] = {hour_26249, Value(20.0), Value(24.0)}; call(G.ease_27, undefined, t51374, uint32_t(3)); })))); })); Value places2_26253 = ({ Arr* t51376 = array(2); spread(t51376, ({ const Value t51379 = ({ const Value t51377 = (truthy(T4_26251) ? get(T4_26251, NM(1356), SITE(32884)) : Value(array())); ({ const Value t51378[] = {Value(function(w3168, "", 1, {b_26247, a2_26246}, 2))}; invoke(t51377, NM(4), SITE(32885), t51378, uint32_t(1)); }); }); ({ const Value t51380[] = {Value(function(w3169, "", 1, {w_26245}, 2))}; invoke(t51379, NM(41), SITE(32886), t51380, uint32_t(1)); }); })); spread(t51376, ({ const Value t51382 = ({ const Value t51381[] = {w_26245, a2_26246, b_26247}; call(G.domesNear_1795, undefined, t51381, uint32_t(3)); }); ({ const Value t51383[] = {Value(function(w3170, "", 1, {w_26245}, 2))}; invoke(t51382, NM(41), SITE(32887), t51383, uint32_t(1)); }); })); Value{t51376}; });
for (Walk t51384(places2_26253); t51384.next();) { const Value t51385 = listOf(t51384.now()); Value x_26257 = element(t51385, 0.0); Value y_26258 = element(t51385, 1.0); Value many4_26259 = element(t51385, 2.0); Value tram2_26260 = element(t51385, 3.0);
{ Box* f3_26261 = box(Value((std::floor((Jmax(num(a2_26246), num(x_26257)) / 60.0)) - 1.0)));
for (bool t51386 = false;; t51386 = true) { if (t51386) { f3_26261 = box(f3_26261->v); (f3_26261->v = Value((num(f3_26261->v) + 1.0)));
 } if (!((num(f3_26261->v) * 60.0) < (Jmin(num(b_26247), num(y_26258)) + 60.0))) break;
for (Walk t51387(listed({Value((-1.0)), Value(1.0)})); t51387.next();) { Value side7_26262 = t51387.now();
{
double e_26263 = (less(side7_26262, Value(0.0), 1) ? 40.0 : 0.0); double n3_26264 = std::floor(num(({ double t51391 = ({ double t51389 = (num(many4_26259) * day17_26252); (t51389 * (0.4 + (1.2 * num(({ const Value t51388[] = {get(w_26245, NM(296), SITE(32888)), Value((7840.0 + e_26263)), f3_26261->v}; call(G.hash_28, undefined, t51388, uint32_t(3)); }))))); }); add(Value(t51391), ({ const Value t51390[] = {get(w_26245, NM(296), SITE(32889)), Value((7841.0 + e_26263)), f3_26261->v}; call(G.hash_28, undefined, t51390, uint32_t(3)); })); })));
{ Box* j_26265 = box(Value(0.0));
for (bool t51392 = false;; t51392 = true) { if (t51392) { j_26265 = box(j_26265->v); (j_26265->v = Value((num(j_26265->v) + 1.0)));
 } if (!less(j_26265->v, Value(n3_26264), 0)) break;
{
double L2_26267 = (40.0 + (90.0 * Jpow(num(f3171(0.0, w_26245, e_26263, f3_26261, j_26265)), 2.0))); double x02_26268 = (({ double t51393 = (num(f3_26261->v) * 60.0); (t51393 + (60.0 * num(f3171(1.0, w_26245, e_26263, f3_26261, j_26265)))); }) - (L2_26267 / 2.0)); double x12_26269 = (x02_26268 + L2_26267);
if (truthy(({ const Value t51401 = ({ const bool t51395 = (((less(Value(x02_26268), x_26257, 0) || less(Value(x12_26269), y_26258, 1)) || less(Value(x12_26269), a2_26246, 0)) || less(Value(x02_26268), b_26247, 1)); t51395 ? Value(t51395) : lengthOf(({ const Value t51394[] = {w_26245, Value((x02_26268 - 4.0)), Value((x12_26269 + 4.0))}; call(G.locksNear_1768, undefined, t51394, uint32_t(3)); }), SITE(32890)); }); truthy(t51401) ? t51401 : ({ const bool t51400 = less(side7_26262, Value(0.0), 1); !t51400 ? Value(t51400) : ({ const Value t51398 = ({ const Value t51396 = w_26245; ({ const Value t51397[] = {Value((x02_26268 - 200.0)), Value((x12_26269 + 200.0))}; invoke(t51396, NM(303), SITE(32891), t51397, uint32_t(2)); }); }); ({ const Value t51399[] = {Value(function(w3172, "", 1, {Value(x02_26268), Value(x12_26269), Value(L2_26267)}, 2))}; invoke(t51398, NM(8), SITE(32892), t51399, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_26270 = std::floor((num(f3171(2.0, w_26245, e_26263, f3_26261, j_26265)) * 16.0)); bool kid3_26271 = (Jmod(n1_26270, 8.0) == 7.0); Value v_26272 = (kid3_26271 ? Value(1.1) : ({ const Value t51402[] = {Value(1.0), Value(1.5), f3171(3.0, w_26245, e_26263, f3_26261, j_26265)}; call(G.mix_25, undefined, t51402, uint32_t(3)); })); double u_26273 = Jmod(({ double t51403 = ((num(time_26248) * num(v_26272)) / L2_26267); (t51403 + (num(f3171(4.0, w_26245, e_26263, f3_26261, j_26265)) * 2.0)); }), 2.0); double dir_26274 = ((u_26273 < 1.0) ? 1.0 : (-1.0)); double X_26275 = (x02_26268 + (L2_26267 * ((u_26273 < 1.0) ? u_26273 : (2.0 - u_26273)))); Value m3_26276 = f3171(5.0, w_26245, e_26263, f3_26261, j_26265); double z_26277 = (truthy(({ const Value t51404 = tram2_26260; !truthy(t51404) ? t51404 : Value(less(side7_26262, Value(0.0), 0)); })) ? (less(m3_26276, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_26276))) : (50.4 + (4.0 * (num(m3_26276) - 0.7)))) : (41.0 + (9.5 * num(m3_26276)))); double id_26278 = num(({ Value t51406 = ({ double t51405 = (num(f3_26261->v) * 16.0); add(Value(t51405), j_26265->v); }); add(t51406, Value((less(side7_26262, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_26275), a2_26246, 0) || less(Value(X_26275), b_26247, 1))) {
continue;
}
double walk4_26280 = ((((Jmod(u_26273, 1.0) * L2_26267) / (0.72 * (kid3_26271 ? 0.66 : 1.0))) * M_PI) + (num(f3171(6.0, w_26245, e_26263, f3_26261, j_26265)) * 6.0));
(void)f3173(X_26275, z_26277, made(SHAPE(513), {Value(n1_26270), Value(walk4_26280), TX(218)}), side7_26262, w_26245, out7_26250, id_26278, dir_26274);
if (less(f3171(7.0, w_26245, e_26263, f3_26261, j_26265), Value(0.72), 1)) {
(void)f3173((X_26275 - (dir_26274 * 0.2)), (z_26277 + 0.75), made(SHAPE(514), {Value(Jmod((n1_26270 + 5.0), 16.0)), Value((walk4_26280 + 1.1)), TX(218), Value((id_26278 + 0.5))}), side7_26262, w_26245, out7_26250, id_26278, dir_26274);
}
}
} }
}
}
} }
}
return out7_26250;
}
// function 73716
Value w3187(const Call& c) { (void)c;     Value p_26354 = c[0]; 
return element(p_26354, 0.0);
}
// function 77376
Value w3279(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26948 = c.fn->held_()[0]; const Value x02_26940 = c.fn->held_()[1]; const Value SP_26942 = c.fn->held_()[2]; const Value Y_26943 = c.fn->held_()[3]; const Value K_26936 = c.fn->held_()[4]; const Value bands_26945 = c.fn->held_()[5]; const Value z_26937 = c.fn->held_()[6]; const double wave_26947 = num(c.fn->held_()[7]); const double m3_26952 = num(c.fn->held_()[8]); const Value sd_26950 = c.fn->held_()[9]; const Value i0_26938 = c.fn->held_()[10]; const Value dx_26941 = c.fn->held_()[11]; const Value css11_26949 = c.fn->held_()[12]; const double al_26946 = num(c.fn->held_()[13]);  Value a2_26954 = c[0]; Value b_26955 = c[1]; 
(void)({ const Value t52851 = c2_26948; invoke(t52851, NM(54), SITE(33777), nullptr, uint32_t(0)); });
(void)({ const Value t52852 = c2_26948; invoke(t52852, NM(148), SITE(33778), nullptr, uint32_t(0)); });
(void)({ const Value t52853 = c2_26948; ({ const Value t52854[] = {add(x02_26940, Value((num(a2_26954) * num(SP_26942)))), element(Y_26943, a2_26954)}; invoke(t52853, NM(149), SITE(33779), t52854, uint32_t(2)); }); });
{ Value i_26956 = add(a2_26954, Value(1.0));
for (; less(i_26956, b_26955, 2); (i_26956 = Value((num(i_26956) + 1.0)))) {
(void)({ const Value t52856 = c2_26948; ({ const Value t52857[] = {add(x02_26940, Value((num(i_26956) * num(SP_26942)))), element(Y_26943, i_26956)}; invoke(t52856, NM(62), SITE(33780), t52857, uint32_t(2)); }); });
} }
(void)({ const Value t52858 = c2_26948; ({ const Value t52859[] = {add(x02_26940, Value((num(b_26955) * num(SP_26942)))), add(get(K_26936, NM(417), SITE(33781)), Value(4.0))}; invoke(t52858, NM(62), SITE(33782), t52859, uint32_t(2)); }); });
(void)({ const Value t52860 = c2_26948; ({ const Value t52861[] = {add(x02_26940, Value((num(a2_26954) * num(SP_26942)))), add(get(K_26936, NM(417), SITE(33783)), Value(4.0))}; invoke(t52860, NM(62), SITE(33784), t52861, uint32_t(2)); }); });
(void)({ const Value t52862 = c2_26948; invoke(t52862, NM(158), SITE(33785), nullptr, uint32_t(0)); });
(void)({ const Value t52863 = c2_26948; invoke(t52863, NM(414), SITE(33786), nullptr, uint32_t(0)); });
for (Walk t52864(bands_26945); t52864.next();) { const Value t52865 = listOf(t52864.now()); Value h0_26957 = element(t52865, 0.0); Value h1_26958 = element(t52865, 1.0); Value q2_26959 = element(t52865, 2.0); Value key7_26960 = element(t52865, 3.0);
{
Value y02_26961 = ({ const Value t52866 = K_26936; ({ const Value t52867[] = {h0_26957, z_26937}; invoke(t52866, NM(420), SITE(33787), t52867, uint32_t(2)); }); }); Value y12_26962 = ({ const Value t52868 = K_26936; ({ const Value t52869[] = {h1_26958, z_26937}; invoke(t52868, NM(420), SITE(33788), t52869, uint32_t(2)); }); });
if (((((num(y02_26961) - num(y12_26962)) < 0.5) || less(y12_26962, get(K_26936, NM(417), SITE(33789)), 1)) || less(y02_26961, Value((num(get(K_26936, NM(705), SITE(33790))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t52870 = c2_26948; invoke(t52870, NM(148), SITE(33791), nullptr, uint32_t(0)); });
double st4_26963 = 3.0;
{ Value i_26964 = a2_26954;
for (; ({ Value t52872 = i_26964; less(t52872, add(b_26955, Value(st4_26963)), 2); }); (void)(i_26964 = add(i_26964, Value(st4_26963)))) {
{
double e_26965 = Jmin(num(i_26964), num(b_26955));
(void)({ const Value t52873 = c2_26948; ({ const Value t52874[] = {add(x02_26940, Value((e_26965 * num(SP_26942)))), add(y12_26962, Value((((wave_26947 * m3_26952) * 3.0) * num(({ const Value t52875[] = {sd_26950, add(Value(1780.0), key7_26960), Value(({ double t52876 = (num(add(i0_26938, Value(e_26965))) * num(dx_26941)); (t52876 / ((num(z_26937) * 0.1) + 20.0)); }))}; call(G.noise_29, undefined, t52875, uint32_t(3)); })))))}; invoke(t52873, NM(62), SITE(33792), t52874, uint32_t(2)); }); });
}
} }
{ Value i_26966 = b_26955;
for (; ({ Value t52878 = i_26966; less(t52878, Value((num(a2_26954) - st4_26963)), 3); }); (void)(i_26966 = Value((num(i_26966) - st4_26963)))) {
{
double e_26967 = Jmax(num(i_26966), num(a2_26954));
(void)({ const Value t52879 = c2_26948; ({ const Value t52880[] = {add(x02_26940, Value((e_26967 * num(SP_26942)))), add(y02_26961, Value((((wave_26947 * m3_26952) * 3.0) * num(({ const Value t52881[] = {sd_26950, add(Value(1781.0), key7_26960), Value(({ double t52882 = (num(add(i0_26938, Value(e_26967))) * num(dx_26941)); (t52882 / ((num(z_26937) * 0.1) + 20.0)); }))}; call(G.noise_29, undefined, t52881, uint32_t(3)); })))))}; invoke(t52879, NM(62), SITE(33793), t52880, uint32_t(2)); }); });
}
} }
(void)({ const Value t52883 = c2_26948; invoke(t52883, NM(158), SITE(33794), nullptr, uint32_t(0)); });
(void)({ const Value t52891 = ({ const Value t52884[] = {({ const Value t52885 = K_26936; ({ const Value t52886[] = {z_26937, ({ const Value t52887 = K_26936; ({ const Value t52888[] = {({ const Value t52889 = get(K_26936, NM(97), SITE(33795)); ({ const Value t52890[] = {q2_26959}; invoke(t52889, NM(393), SITE(33796), t52890, uint32_t(1)); }); }), Value(0.8)}; invoke(t52887, NM(405), SITE(33797), t52888, uint32_t(2)); }); })}; invoke(t52885, NM(408), SITE(33798), t52886, uint32_t(2)); }); }), Value(al_26946)}; call(css11_26949, undefined, t52884, uint32_t(2)); }); set(c2_26948, NM(49), t52891, SITE(33799)); t52891; });
(void)({ const Value t52892 = c2_26948; invoke(t52892, NM(74), SITE(33800), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52893 = c2_26948; invoke(t52893, NM(61), SITE(33801), nullptr, uint32_t(0)); });
return undefined;
}
// X 80473
Value f3369(Value l_27612, Value x_27606, double d_27608, double y_27607) { 
return ({ const Value t54189 = l_27612; ({ const Value t54190[] = {Value(function(w3370, "", 1, {x_27606, Value(d_27608), Value(y_27607)}, 2))}; invoke(t54189, NM(41), SITE(34581), t54190, uint32_t(1)); }); });
}
// rondavel 83291
Value w3407(const Call& c) { Globals& G = *now_; (void)c;     Value K_27823 = c[0]; Value P14_27824 = c[1]; Value mat5_27825 = c[2]; Value s2_27826 = c[3]; Value t54688 = c[4]; if (t54688.undef()) t54688 = Value(object()); const Value t54689 = t54688; needObject(t54689); Value t54690 = get(t54689, NM(0), SITE(34926)); if (t54690.undef()) t54690 = Value(0.0); Value x_27827 = t54690; Value t54691 = get(t54689, NM(313), SITE(34927)); if (t54691.undef()) t54691 = Value(2.3); Value r_27828 = t54691; Value t54692 = get(t54689, NM(103), SITE(34928)); if (t54692.undef()) t54692 = Value(1.9); Value h4_27829 = t54692; Value t54693 = get(t54689, NM(454), SITE(34929)); if (t54693.undef()) t54693 = ({ Value t54695 = G.CLAY2_2622; element(t54695, double(i32((num(({ const Value t54694[] = {s2_27826, Value(1.0)}; call(G.hash_28, undefined, t54694, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_27830 = t54693; Value t54696 = get(t54689, NM(1658), SITE(34930)); if (t54696.undef()) t54696 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_27831 = t54696; Value t54697 = get(t54689, NM(351), SITE(34931)); if (t54697.undef()) t54697 = Value(0.0); Value lit6_27832 = t54697; 
Value H5_27834 = add(h4_27829, Value((num(r_27828) * (0.95 + (0.2 * num(f3408(2.0, s2_27826))))))); double e_27835 = (num(r_27828) * 1.24); double y_27836 = (num(h4_27829) - 0.16); Value rim4_27837 = Value(array()); Value sun_27838 = ({ const Value t54698 = get(get(K_27823, NM(97), SITE(34932)), NM(1659), SITE(34933)); truthy(t54698) ? t54698 : Value(1.0); }); Value band5_27839 = f3408(3.0, s2_27826);
(void)({ const Value t54699 = P14_27824; ({ const Value t54700[] = {listed({listed({Value((num(x_27827) - num(r_27828))), Value(0.0)}), listed({Value((num(x_27827) - num(r_27828))), h4_27829}), listed({add(x_27827, r_27828), h4_27829}), listed({add(x_27827, r_27828), Value(0.0)})}), ({ const Value t54701[] = {wall4_27830}; call(mat5_27825, undefined, t54701, uint32_t(1)); })}; invoke(t54699, NM(129), SITE(34934), t54700, uint32_t(2)); }); });
(void)({ const Value t54702 = P14_27824; ({ const Value t54703[] = {listed({listed({add(x_27827, Value((num(r_27828) * 0.3))), Value(0.0)}), listed({add(x_27827, Value((num(r_27828) * 0.3))), h4_27829}), listed({add(x_27827, r_27828), h4_27829}), listed({add(x_27827, r_27828), Value(0.0)})}), ({ const Value t54704 = K_27823; ({ const Value t54705[] = {G.BLACK14_2620, Value(0.13)}; invoke(t54704, NM(359), SITE(34935), t54705, uint32_t(2)); }); }), Value(false)}; invoke(t54702, NM(129), SITE(34936), t54703, uint32_t(3)); }); });
if (truthy(({ const Value t54706[] = {P14_27824}; call(G.all3_2625, undefined, t54706, uint32_t(1)); }))) {
{
if (less(band5_27839, Value(0.3), 0)) {
{
(void)({ const Value t54707 = P14_27824; ({ const Value t54708[] = {Value((num(x_27827) - num(r_27828))), Value(0.0), Value((num(r_27828) * 2.0)), Value(0.5), ({ const Value t54709[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_27825, undefined, t54709, uint32_t(1)); }), Value(false)}; invoke(t54707, NM(259), SITE(34937), t54708, uint32_t(6)); }); });
}
} else {
if (less(band5_27839, Value(0.52), 0)) {
{
Value l_27841 = Value(array());
{ double i_27842 = 0.0;
for (; (i_27842 <= 10.0); (i_27842 = (i_27842 + 1.0))) {
(void)({ const Value t54711 = l_27841; ({ const Value t54712[] = {listed({Value(({ double t54714 = (num(x_27827) - num(r_27828)); (t54714 + (({ double t54713 = (num(r_27828) * 2.0); (t54713 * i_27842); }) / 10.0)); })), Value((truthy(double(i32(i_27842) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t54711, NM(5), SITE(34938), t54712, uint32_t(1)); }); });
} }
(void)({ const Value t54715 = P14_27824; ({ const Value t54716[] = {listed({l_27841}), ({ const Value t54717[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_27825, undefined, t54717, uint32_t(1)); }), Value(1.4)}; invoke(t54715, NM(372), SITE(34939), t54716, uint32_t(3)); }); });
(void)({ const Value t54718 = P14_27824; ({ const Value t54719[] = {Value((num(x_27827) - num(r_27828))), Value(0.0), Value((num(r_27828) * 2.0)), Value(0.4), ({ const Value t54720[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_27825, undefined, t54720, uint32_t(1)); }), Value(false)}; invoke(t54718, NM(259), SITE(34940), t54719, uint32_t(6)); }); });
}
} else {
if (less(band5_27839, Value(0.66), 0)) {
(void)({ const Value t54721 = P14_27824; ({ const Value t54722[] = {Value((num(x_27827) - num(r_27828))), Value((num(h4_27829) * 0.55)), Value((num(r_27828) * 2.0)), Value((num(h4_27829) * 0.45)), ({ const Value t54723[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_27825, undefined, t54723, uint32_t(1)); }), Value(false)}; invoke(t54721, NM(259), SITE(34941), t54722, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t54724[] = {K_27823, P14_27824, Value((num(x_27827) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_27829) - 0.14))), ({ const Value t54725[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_27825, undefined, t54725, uint32_t(1)); }), add(s2_27826, Value(4.0)), lit6_27832, ({ const Value t54726[] = {P14_27824}; call(G.all3_2625, undefined, t54726, uint32_t(1)); })}; call(G.window2_2616, undefined, t54724, uint32_t(10)); });
if (truthy(({ const Value t54727[] = {P14_27824}; call(G.all3_2625, undefined, t54727, uint32_t(1)); }))) {
(void)({ const Value t54728[] = {K_27823, P14_27824, add(x_27827, Value((num(r_27828) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t54729[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_27825, undefined, t54729, uint32_t(1)); }), add(s2_27826, Value(4.0)), lit6_27832}; call(G.window2_2616, undefined, t54728, uint32_t(9)); });
}
{ double i_27843 = 0.0;
for (; (i_27843 <= 12.0); (i_27843 = (i_27843 + 1.0))) {
(void)({ const Value t54731 = rim4_27837; ({ const Value t54732[] = {listed({Value(({ Value t54733 = add(x_27827, Value(e_27835)); (num(t54733) - (((2.0 * e_27835) * i_27843) / 12.0)); })), Value(({ double t54735 = (y_27836 - (truthy(double(i32(i_27843) & i32(1.0))) ? 0.16 : 0.0)); (t54735 - (0.1 * num(({ const Value t54734[] = {s2_27826, Value((20.0 + i_27843))}; call(G.hash_28, undefined, t54734, uint32_t(2)); })))); }))})}; invoke(t54731, NM(5), SITE(34942), t54732, uint32_t(1)); }); });
} }
(void)({ const Value t54736 = P14_27824; ({ const Value t54737[] = {({ Arr* t54738 = array(7); t54738->push(listed({Value((num(x_27827) - e_27835)), Value(y_27836)})); t54738->push(listed({Value((num(x_27827) - (e_27835 * 0.52))), Value((y_27836 + ((num(H5_27834) - num(h4_27829)) * 0.52)))})); t54738->push(listed({Value((num(x_27827) - 0.16)), H5_27834})); t54738->push(listed({x_27827, add(H5_27834, Value(0.26))})); t54738->push(listed({add(x_27827, Value(0.16)), H5_27834})); t54738->push(listed({add(x_27827, Value((e_27835 * 0.52))), Value((y_27836 + ((num(H5_27834) - num(h4_27829)) * 0.52)))})); spread(t54738, rim4_27837); Value{t54738}; }), ({ const Value t54739[] = {thatch_27831}; call(mat5_27825, undefined, t54739, uint32_t(1)); })}; invoke(t54736, NM(129), SITE(34943), t54737, uint32_t(2)); }); });
(void)({ const Value t54740 = P14_27824; ({ const Value t54741[] = {listed({listed({add(x_27827, Value((0.1 * num(sun_27838)))), H5_27834}), listed({add(x_27827, Value(0.16)), H5_27834}), listed({add(x_27827, Value((e_27835 * 0.52))), Value((y_27836 + ((num(H5_27834) - num(h4_27829)) * 0.52)))}), listed({add(x_27827, Value(e_27835)), Value(y_27836)}), listed({add(x_27827, Value((e_27835 * 0.3))), Value((y_27836 - 0.1))})}), ({ const Value t54742 = K_27823; ({ const Value t54743[] = {G.BLACK14_2620, Value(0.16)}; invoke(t54742, NM(359), SITE(34944), t54743, uint32_t(2)); }); }), Value(false)}; invoke(t54740, NM(129), SITE(34945), t54741, uint32_t(3)); }); });
if (truthy(({ const Value t54744[] = {P14_27824}; call(G.all3_2625, undefined, t54744, uint32_t(1)); }))) {
(void)({ const Value t54745 = P14_27824; ({ const Value t54746[] = {({ const Value t54747 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t54748[] = {Value(function(w3409, "", 1, {x_27827, H5_27834, Value(e_27835), Value(y_27836), h4_27829}, 2))}; invoke(t54747, NM(41), SITE(34946), t54748, uint32_t(1)); }); }), ({ const Value t54749 = K_27823; ({ const Value t54750[] = {G.BLACK14_2620, Value(0.16)}; invoke(t54749, NM(359), SITE(34947), t54750, uint32_t(2)); }); }), Value(0.7)}; invoke(t54745, NM(372), SITE(34948), t54746, uint32_t(3)); }); });
}
return undefined;
}
// bazaar 85953
Value f3493(Value K_28517, Value P14_28518, Value r_28519, Value mat5_28520, Value i_28521, Value W6_28522, Value X_28523, Value kind3_28524) { Globals& G = *now_; if (missing(kind3_28524)) kind3_28524 = TX(2084); 
const Value t56060 = K_28517; needObject(t56060); Value L2_28525 = get(t56060, NM(97), SITE(35807)); Value w_28526 = add(W6_28522, Value(0.03)); Value u_28527 = ({ const Value t56061[] = {Value(1.0)}; call(r_28519, undefined, t56061, uint32_t(1)); }); Value l_28528 = element(G.TRADE_2695, kind3_28524); Value q2_28529 = ({ Value t56063 = G.STRONG_2621; element(t56063, double(i32((num(({ const Value t56062[] = {Value(2.0)}; call(r_28519, undefined, t56062, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_28530 = ({ Value t56067 = G.STRONG_2621; element(t56067, Jmod(({ double t56066 = (double(i32((num(({ const Value t56064[] = {Value(2.0)}; call(r_28519, undefined, t56064, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t56066 + double(i32((num(({ const Value t56065[] = {Value(3.0)}; call(r_28519, undefined, t56065, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_28531 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_28532 = less(get(P14_28518, NM(361), SITE(35808)), Value(4.0), 1); Value name_28534 = element(l_28528, ({ double t56068 = double(i32((num(i_28521) * 3.0)) & i32(1048575.0)); Jmod(t56068, num(lengthOf(l_28528, SITE(35809)))); }));
(void)({ const Value t56069 = P14_28518; ({ const Value t56070[] = {Value(0.0), Value(0.0), w_28526, Value(0.16), ({ const Value t56071[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_28520, undefined, t56071, uint32_t(1)); })}; invoke(t56069, NM(259), SITE(35810), t56070, uint32_t(5)); }); });
if (less(u_28527, Value(0.4), 0)) {
{
double H5_28551 = (6.8 + (0.5 * num(({ const Value t56072[] = {Value(4.0)}; call(r_28519, undefined, t56072, uint32_t(1)); })))); double n3_28552 = 2.0;
(void)({ const Value t56073 = P14_28518; ({ const Value t56074[] = {Value(0.0), Value(0.1), w_28526, Value(H5_28551), ({ const Value t56075[] = {q2_28529}; call(mat5_28520, undefined, t56075, uint32_t(1)); })}; invoke(t56073, NM(259), SITE(35811), t56074, uint32_t(5)); }); });
(void)({ const Value t56076 = P14_28518; ({ const Value t56077[] = {Value(0.0), Value(0.1), w_28526, Value(0.9), ({ const Value t56078[] = {q22_28530}; call(mat5_28520, undefined, t56078, uint32_t(1)); }), Value(false)}; invoke(t56076, NM(259), SITE(35812), t56077, uint32_t(6)); }); });
{ double e_28553 = 0.0;
for (; (e_28553 < n3_28552); (e_28553 = (e_28553 + 1.0))) {
(void)({ double t56080 = ((num(w_28526) * (e_28553 + 0.16)) / n3_28552); double t56081 = ((num(w_28526) / n3_28552) * 0.7); f3496(t56080, t56081, 2.4, e_28553, P14_28518, K_28517, L2_28525, r_28519, big3_28532, mat5_28520, q22_28530, i_28521); });
} }
(void)({ const Value t56082 = P14_28518; ({ const Value t56083[] = {Value((-0.4)), Value(3.05), add(w_28526, Value(0.8)), Value(0.28), ({ const Value t56084[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_28520, undefined, t56084, uint32_t(1)); })}; invoke(t56082, NM(259), SITE(35813), t56083, uint32_t(5)); }); });
(void)({ const Value t56085 = P14_28518; ({ const Value t56086[] = {({ const Value t56087 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t56088[] = {Value(function(w3499, "", 1, {w_28526}, 2))}; invoke(t56087, NM(41), SITE(35814), t56088, uint32_t(1)); }); }), ({ const Value t56089[] = {pale2_28531}; call(mat5_28520, undefined, t56089, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_28518, NM(361), SITE(35815))))))}; invoke(t56085, NM(372), SITE(35816), t56086, uint32_t(3)); }); });
(void)({ const Value t56090 = P14_28518; ({ const Value t56091[] = {Value(0.2), Value(3.42), Value((num(w_28526) - 0.4)), Value(0.92), ({ const Value t56092[] = {pale2_28531}; call(mat5_28520, undefined, t56092, uint32_t(1)); })}; invoke(t56090, NM(259), SITE(35817), t56091, uint32_t(5)); }); });
(void)({ double t56093 = (num(w_28526) / 2.0); f3495(name_28534, t56093, 3.62, 0.62, pale2_28531, (num(w_28526) * 0.9), P14_28518, K_28517, L2_28525); });
if (big3_28532) {
(void)({ const Value t56094 = P14_28518; ({ const Value t56095[] = {({ Arr* t56096 = array(2); t56096->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_28526, Value(0.3)), Value(4.5)})})); spread(t56096, ({ const Value t56097 = global(NM(319), SITE(35818)); ({ const Value t56098[] = {made(SHAPE(14), {Value(16.0)}), Value(function(w3500, "", 2, {w_28526}, 2))}; invoke(t56097, NM(320), SITE(35819), t56098, uint32_t(2)); }); })); Value{t56096}; }), ({ const Value t56099 = K_28517; ({ const Value t56100[] = {({ const Value t56101 = L2_28525; ({ const Value t56102[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t56101, NM(393), SITE(35820), t56102, uint32_t(1)); }); }), Value(0.55)}; invoke(t56099, NM(359), SITE(35821), t56100, uint32_t(2)); }); }), Value(0.9)}; invoke(t56094, NM(372), SITE(35822), t56095, uint32_t(3)); }); });
}
{ double e_28557 = 0.0;
for (; (e_28557 < 3.0); (e_28557 = (e_28557 + 1.0))) {
{
double a2_28558 = (num(w_28526) * (0.1 + (0.3 * e_28557)));
(void)({ const Value t56104 = P14_28518; ({ const Value t56105[] = {Value(a2_28558), Value(4.75), Value(1.1), Value(1.25), ({ const Value t56106[] = {K_28517, ({ const Value t56107[] = {Value((12.0 + e_28557))}; call(r_28519, undefined, t56107, uint32_t(1)); })}; call(G.pane3_2368, undefined, t56106, uint32_t(2)); })}; invoke(t56104, NM(259), SITE(35823), t56105, uint32_t(5)); }); });
if (big3_28532) {
(void)({ const Value t56108 = P14_28518; ({ const Value t56109[] = {listed({listed({listed({Value((a2_28558 + 0.55)), Value(4.75)}), listed({Value((a2_28558 + 0.55)), Value(6.0)})})}), ({ const Value t56110[] = {pale2_28531}; call(mat5_28520, undefined, t56110, uint32_t(1)); }), Value(0.9)}; invoke(t56108, NM(372), SITE(35824), t56109, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t56111 = P14_28518; ({ const Value t56112[] = {listed({listed({Value((-0.2)), Value(H5_28551)}), listed({Value((-0.2)), Value((H5_28551 + 0.5))}), listed({Value((num(w_28526) * 0.3)), Value((H5_28551 + 0.5))}), listed({Value((num(w_28526) * 0.35)), Value((H5_28551 + 1.1))}), listed({Value((num(w_28526) * 0.65)), Value((H5_28551 + 1.1))}), listed({Value((num(w_28526) * 0.7)), Value((H5_28551 + 0.5))}), listed({add(w_28526, Value(0.2)), Value((H5_28551 + 0.5))}), listed({add(w_28526, Value(0.2)), Value(H5_28551)})}), ({ const Value t56113[] = {q22_28530}; call(mat5_28520, undefined, t56113, uint32_t(1)); })}; invoke(t56111, NM(129), SITE(35825), t56112, uint32_t(2)); }); });
if (big3_28532) {
(void)({ const Value t56114 = P14_28518; ({ const Value t56115[] = {glue({Value((1950.0 + double(i32((num(({ const Value t56116[] = {Value(6.0)}; call(r_28519, undefined, t56116, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_28526) / 2.0)), Value((H5_28551 + 0.4)), Value(0.5), ({ const Value t56117 = K_28517; ({ const Value t56118[] = {(f3494(q22_28530) ? G.WHITE23_2670 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t56117, NM(359), SITE(35826), t56118, uint32_t(2)); }); })}; invoke(t56114, NM(60), SITE(35827), t56115, uint32_t(5)); }); });
}
}
} else {
if (less(u_28527, Value(0.72), 0)) {
{
double H5_28559 = 4.3;
(void)({ const Value t56119 = P14_28518; ({ const Value t56120[] = {Value(0.0), Value(0.1), w_28526, Value(H5_28559), ({ const Value t56121[] = {q2_28529}; call(mat5_28520, undefined, t56121, uint32_t(1)); })}; invoke(t56119, NM(259), SITE(35828), t56120, uint32_t(5)); }); });
{ double e_28560 = 0.0;
for (; (e_28560 < 2.0); (e_28560 = (e_28560 + 1.0))) {
{
(void)({ double t56123 = ((num(w_28526) * (e_28560 + 0.16)) / 2.0); double t56124 = ((num(w_28526) / 2.0) * 0.68); f3496(t56123, t56124, 2.2, e_28560, P14_28518, K_28517, L2_28525, r_28519, big3_28532, mat5_28520, q22_28530, i_28521); });
}
} }
(void)({ const Value t56125 = P14_28518; ({ const Value t56126[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_28526, Value(3.3)}), listed({add(w_28526, Value(0.5)), Value(2.7)})}), ({ const Value t56127[] = {({ Value t56129 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t56129, double(i32((num(({ const Value t56128[] = {Value(5.0)}; call(r_28519, undefined, t56128, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28520, undefined, t56127, uint32_t(1)); })}; invoke(t56125, NM(129), SITE(35829), t56126, uint32_t(2)); }); });
if (big3_28532) {
(void)({ const Value t56130 = P14_28518; ({ const Value t56131[] = {({ const Value t56132 = global(NM(319), SITE(35830)); ({ const Value t56133[] = {made(SHAPE(14), {Value(18.0)}), Value(function(w3501, "", 2, {w_28526}, 2))}; invoke(t56132, NM(320), SITE(35831), t56133, uint32_t(2)); }); }), ({ const Value t56134 = K_28517; ({ const Value t56135[] = {G.BLACK15_2671, Value(0.14)}; invoke(t56134, NM(359), SITE(35832), t56135, uint32_t(2)); }); }), Value(0.7)}; invoke(t56130, NM(372), SITE(35833), t56131, uint32_t(3)); }); });
}
(void)({ const Value t56136 = P14_28518; ({ const Value t56137[] = {({ const Value t56138 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t56139[] = {Value(function(w3502, "", 1, {w_28526}, 2))}; invoke(t56138, NM(41), SITE(35834), t56139, uint32_t(1)); }); }), ({ const Value t56140[] = {mat5_28520}; call(G.S_wood_2696, undefined, t56140, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_28518, NM(361), SITE(35835))))))}; invoke(t56136, NM(372), SITE(35836), t56137, uint32_t(3)); }); });
(void)({ const Value t56141 = P14_28518; ({ const Value t56142[] = {Value((-0.1)), Value(3.3), add(w_28526, Value(0.2)), Value(1.4), ({ const Value t56143[] = {q22_28530}; call(mat5_28520, undefined, t56143, uint32_t(1)); })}; invoke(t56141, NM(259), SITE(35837), t56142, uint32_t(5)); }); });
(void)({ double t56144 = (num(w_28526) / 2.0); f3495(name_28534, t56144, 3.62, 0.8, q22_28530, (num(w_28526) * 0.92), P14_28518, K_28517, L2_28525); });
}
} else {
if (less(u_28527, Value(0.86), 0)) {
{
double H5_28564 = 3.4;
(void)({ const Value t56145 = P14_28518; ({ const Value t56146[] = {Value(0.0), Value(0.1), w_28526, Value(H5_28564), ({ const Value t56147[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_28520, undefined, t56147, uint32_t(1)); })}; invoke(t56145, NM(259), SITE(35838), t56146, uint32_t(5)); }); });
(void)({ double t56148 = (num(w_28526) * 0.1); f3496(t56148, (num(w_28526) * 0.34), 2.3, 0.0, P14_28518, K_28517, L2_28525, r_28519, big3_28532, mat5_28520, q22_28530, i_28521); });
(void)({ double t56149 = (num(w_28526) * 0.56); f3496(t56149, (num(w_28526) * 0.34), 2.3, 1.0, P14_28518, K_28517, L2_28525, r_28519, big3_28532, mat5_28520, q22_28530, i_28521); });
(void)({ const Value t56150 = P14_28518; ({ const Value t56151[] = {Value((-0.2)), Value(H5_28564), add(w_28526, Value(0.4)), Value(0.3), ({ const Value t56152[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_28520, undefined, t56152, uint32_t(1)); })}; invoke(t56150, NM(259), SITE(35839), t56151, uint32_t(5)); }); });
(void)({ const Value t56153 = P14_28518; ({ const Value t56154[] = {({ const Value t56155 = global(NM(319), SITE(35840)); ({ const Value t56156[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w3503, "", 2, {w_28526, Value(H5_28564)}, 2))}; invoke(t56155, NM(320), SITE(35841), t56156, uint32_t(2)); }); }), ({ const Value t56157[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_28520, undefined, t56157, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_28518, NM(361), SITE(35842))))))}; invoke(t56153, NM(372), SITE(35843), t56154, uint32_t(3)); }); });
if (big3_28532) {
(void)({ const Value t56158 = P14_28518; ({ const Value t56159[] = {({ const Value t56160 = global(NM(319), SITE(35844)); ({ const Value t56161[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w3504, "", 2, {w_28526, Value(H5_28564)}, 2))}; invoke(t56160, NM(320), SITE(35845), t56161, uint32_t(2)); }); }), ({ const Value t56162 = K_28517; ({ const Value t56163[] = {({ const Value t56164 = L2_28525; ({ const Value t56165[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t56164, NM(393), SITE(35846), t56165, uint32_t(1)); }); }), Value(0.7)}; invoke(t56162, NM(359), SITE(35847), t56163, uint32_t(2)); }); }), Value(0.8)}; invoke(t56158, NM(372), SITE(35848), t56159, uint32_t(3)); }); });
}
{ double e_28569 = 0.0;
for (; (e_28569 < 3.0); (e_28569 = (e_28569 + 1.0))) {
(void)({ const Value t56167 = P14_28518; ({ const Value t56168[] = {Value(({ double t56169 = (num(w_28526) * 0.08); (t56169 + (e_28569 * 1.3)); })), Value((H5_28564 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_28569))), ({ const Value t56170[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_28520, undefined, t56170, uint32_t(1)); })}; invoke(t56167, NM(259), SITE(35849), t56168, uint32_t(5)); }); });
} }
(void)({ const Value t56171 = P14_28518; ({ const Value t56172[] = {Value((num(w_28526) * 0.2)), Value(2.7), Value((num(w_28526) * 0.6)), Value(0.6), ({ const Value t56173[] = {pale2_28531}; call(mat5_28520, undefined, t56173, uint32_t(1)); })}; invoke(t56171, NM(259), SITE(35850), t56172, uint32_t(5)); }); });
(void)({ double t56174 = (num(w_28526) / 2.0); f3495(name_28534, t56174, 2.84, 0.42, pale2_28531, (num(w_28526) * 0.56), P14_28518, K_28517, L2_28525); });
}
} else {
{
(void)({ Value t56179 = (less(({ const Value t56175[] = {Value(7.0)}; call(r_28519, undefined, t56175, uint32_t(1)); }), Value(0.5), 0) ? TX(2083) : TX(2082)); Value t56180 = add(X_28523, Value((num(w_28526) / 2.0))); double t56181 = (7.0 + (2.4 * num(({ const Value t56176[] = {Value(8.0)}; call(r_28519, undefined, t56176, uint32_t(1)); })))); Value t56182 = ({ 0.0; undefined; }); f3420(K_28517, t56179, t56180, Value(60.4), Value(t56181), i_28521, mat5_28520, t56182, ({ const Value t56177 = P14_28518; ({ const Value t56178[] = {Value(0.0)}; invoke(t56177, NM(367), SITE(35851), t56178, uint32_t(1)); }); })); });
(void)({ const Value t56183[] = {K_28517, ({ const Value t56184[] = {K_28517, i_28521, Value((-2.0))}; call(G.day10_2613, undefined, t56184, uint32_t(3)); }), Value(function(w3505, "", 0, {K_28517, X_28523, i_28521}, 2))}; call(G.show_2615, undefined, t56183, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3493(const Call& c) { (void)c;  return Value(f3493(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 85987
Value w3501(const Call& c) { (void)c;   const Value w_28526 = c.fn->held_()[0];  Value __28561 = c[0]; Value e_28562 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_28526, Value(0.8))) * num(e_28562)) / 17.0))), Value(2.72)}), listed({Value(((num(w_28526) * num(e_28562)) / 17.0)), Value(3.28)})});
}
// function 88170
Value w3591(const Call& c) { (void)c;   const Value w_29337 = c.fn->held_()[0];  Value __29354 = c[0]; Value e_29355 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29355) * (num(w_29337) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29355) * (num(w_29337) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 93326
Value w3642(const Call& c) { (void)c;   const Value c2_29880 = c.fn->held_()[0]; const Value P14_29872 = c.fn->held_()[1]; const Value a2_29873 = c.fn->held_()[2]; const Value h4_29874 = c.fn->held_()[3];  const Value t58884 = listOf(c[0]); Value x_29882 = element(t58884, 0.0); Value y_29883 = element(t58884, 1.0); Value i_29884 = c[1]; 
return ({ const Value t58885 = c2_29880; const Value t58886 = element(t58885, (truthy(i_29884) ? TX(56) : TX(57))); ({ const Value t58887[] = {({ const Value t58888 = P14_29872; ({ const Value t58889[] = {add(a2_29873, Value((num(x_29882) * num(h4_29874))))}; invoke(t58888, NM(300), SITE(37421), t58889, uint32_t(1)); }); }), ({ const Value t58890 = P14_29872; ({ const Value t58891[] = {Value((num(y_29883) * num(h4_29874)))}; invoke(t58890, NM(367), SITE(37422), t58891, uint32_t(1)); }); })}; call(t58886, t58885, t58887, uint32_t(2)); }); });
}
// dress3 93983
Value f3646(Value K_29902, Value o_29903, Value z_29904, Value H5_29905) { Globals& G = *now_; 
if ((f3216(K_29902, o_29903, z_29904, H5_29905) || !truthy(({ const Value t58960 = G.DRESSED2_2919; ({ const Value t58961[] = {get(o_29903, NM(88), SITE(37461))}; invoke(t58960, NM(10), SITE(37462), t58961, uint32_t(1)); }); })))) {
return undefined;
}
const Value t58962 = K_29902; needObject(t58962); Value L2_29906 = get(t58962, NM(97), SITE(37463)); double id_29907 = std::fabs(num(({ const Value t58963 = get(o_29903, NM(1), SITE(37464)); truthy(t58963) ? t58963 : Value(0.0); })));
if (equal(get(o_29903, NM(88), SITE(37465)), TX(2140))) {
(void)f3647(1.0, Value(function(w3650, "", 3, {Value(id_29907)}, 2)), K_29902, o_29903, z_29904, H5_29905);
} else {
if (equal(get(o_29903, NM(88), SITE(37466)), TX(2141))) {
(void)f3647(1.0, Value(function(w3651, "", 3, {}, 2)), K_29902, o_29903, z_29904, H5_29905);
} else {
(void)f3647(0.0, Value(function(w3652, "", 3, {o_29903, Value(id_29907), L2_29906, z_29904, K_29902}, 2)), K_29902, o_29903, z_29904, H5_29905);
}
}
return undefined;
}
Value w3646(const Call& c) { (void)c;  return Value(f3646(c[0], c[1], c[2], c[3])); }
// r 94048
Value f3660(double n3_29981, Value world_29963, Box* i_29975) { Globals& G = *now_; 
return ({ const Value t59055[] = {get(world_29963, NM(296), SITE(37554)), Value((2360.0 + n3_29981)), i_29975->v}; call(G.hash_28, undefined, t59055, uint32_t(3)); });
}
// function 102842
Value w3839(const Call& c) { (void)c;     Value q2_31505 = c[0]; 
return Value(less(q2_31505, Value(0.0), 3));
}
// function 102906
Value w3860(const Call& c) { (void)c;   const Value z_31608 = c.fn->held_()[0]; const double d_31609 = num(c.fn->held_()[1]); Box* y_31614 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_31522 = c.fn->held_()[3]; const Value high4_31521 = c.fn->held_()[4]; const Value S37_31520 = c.fn->held_()[5];  Value e_31615 = c[0]; 
return Value(({ Value t63440 = f3846(add(z_31608, Value(((d_31609 * num(e_31615)) * 0.6))), A3_31522); f3845(t63440, f3847(y_31614->v, A3_31522), high4_31521, S37_31520); }));
}
// function 103190
Value w3914(const Call& c) { (void)c;   const Value c2_31855 = c.fn->held_()[0]; const double x_31896 = num(c.fn->held_()[1]); const double tw_31852 = num(c.fn->held_()[2]); const double kE_31854 = num(c.fn->held_()[3]); const double y_31897 = num(c.fn->held_()[4]); const double th_31853 = num(c.fn->held_()[5]);  const Value t64256 = listOf(c[0]); Value a2_31909 = element(t64256, 0.0); Value b_31910 = element(t64256, 1.0); Value i_31911 = c[1]; 
return ({ const Value t64257 = c2_31855; const Value t64258 = element(t64257, (truthy(i_31911) ? TX(56) : TX(57))); ({ const Value t64259[] = {Value(f3911(a2_31909, x_31896, tw_31852, kE_31854)), Value(f3912(b_31910, y_31897, th_31853, kE_31854))}; call(t64258, t64257, t64259, uint32_t(2)); }); });
}
// W6 103360
Value f3937(Value y_32086, Value E2_31837) { Globals& G = *now_; 
Value s2_32087 = get(E2_31837, NM(1696), SITE(40148));
if (less(y_32086, element(element(s2_32087, 0.0), 1.0), 2)) {
return element(element(s2_32087, 0.0), 0.0);
}
{ double i_32088 = 1.0;
for (; ({ double t64338 = i_32088; less(Value(t64338), lengthOf(s2_32087, SITE(40149)), 0); }); (i_32088 = (i_32088 + 1.0))) {
if (less(y_32086, element(element(s2_32087, i_32088), 1.0), 2)) {
return ({ const Value t64339[] = {element(element(s2_32087, (i_32088 - 1.0)), 0.0), element(element(s2_32087, i_32088), 0.0), Value(({ double t64341 = (num(y_32086) - num(element(element(s2_32087, (i_32088 - 1.0)), 1.0))); (t64341 / Jmax(0.01, ({ Value t64340 = element(element(s2_32087, i_32088), 1.0); (num(t64340) - num(element(element(s2_32087, (i_32088 - 1.0)), 1.0))); }))); }))}; call(G.mix_25, undefined, t64339, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w3937(const Call& c) { (void)c; const Value E2_31837 = c.fn->held_()[0]; return Value(f3937(c[0], E2_31837)); }
// function 103516
Value w3980(const Call& c) { (void)c;      
return null;
}
// function 103548
Value w3988(const Call& c) { (void)c;   const Value q2_32264 = c.fn->held_()[0]; const Value ring5_32063 = c.fn->held_()[1];  const Value t64583 = listOf(c[0]); Value a2_32271 = element(t64583, 0.0); Value b_32272 = element(t64583, 1.0); 
return ({ const Value t64584[] = {element(element(ring5_32063, a2_32271), b_32272)}; call(q2_32264, undefined, t64584, uint32_t(1)); });
}
// function 103564
Value w3992(const Call& c) { (void)c;   const Value a2_32293 = c.fn->held_()[0];  Value q2_32301 = c[0]; 
return Value(std::fabs(({ Value t64615 = element(q2_32301, 1.0); (num(t64615) - num(get(a2_32293, NM(313), SITE(40252)))); })));
}
// function 103940
Value w4059(const Call& c) { (void)c;   const Value q2_32669 = c.fn->held_()[0]; const Value P14_32678 = c.fn->held_()[1];   
return ({ Value t64908; t64908 = ({ const Value t64909 = q2_32669; const Value t64910 = get(t64909, NM(1704), SITE(40389)); if (t64910.none()) goto L64907; ({ const Value t64911[] = {P14_32678}; call(t64910, t64909, t64911, uint32_t(1)); }); }); L64907: t64908; });
}
// d 108794
double f4111(Value a2_32928, Value b_32929) { 
return ({ const double t65882 = ({ double t65881 = ({ Value t65879 = get(b_32929, NM(0), SITE(40796)); (num(t65879) - num(get(a2_32928, NM(0), SITE(40797)))); }); Jhypot(t65881, ({ Value t65880 = get(b_32929, NM(33), SITE(40798)); (num(t65880) - num(get(a2_32928, NM(33), SITE(40799)))); })); }); truthy(t65882) ? t65882 : 0.000001; });
}
// starSide 126998
Value f4149(Value p_33212, Value s2_33213) { Globals& G = *now_; if (missing(s2_33213)) s2_33213 = Value(object()); 
Value hot3_33214 = ({ const Value t66483 = get(s2_33213, NM(1735), SITE(41165)); truthy(t66483) ? t66483 : Value(0.0); });
(void)({ const Value t66484 = p_33212; ({ const Value t66485[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(2446), G.INK6_3767, Value(0.06)}; invoke(t66484, NM(313), SITE(41166), t66485, uint32_t(7)); }); });
(void)({ const Value t66486 = p_33212; ({ const Value t66487[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(2403), G.INK6_3767, Value(0.02)}; invoke(t66486, NM(313), SITE(41167), t66487, uint32_t(7)); }); });
(void)({ const Value t66488 = p_33212; ({ const Value t66489[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(2437), Value(0.075)}; invoke(t66488, NM(381), SITE(41168), t66489, uint32_t(3)); }); });
for (Walk t66490(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t66490.next();) { Value a2_33229 = t66490.now();
if ((less(a2_33229, Value(8.0), 0) || equal(a2_33229, Value(8.0)))) {
(void)f4150(((num(a2_33229) * num(G.TAU59_3766)) / 9.0), p_33212, hot3_33214, s2_33213);
}
}
for (Walk t66491(listed({Value(4.0), Value(3.0)})); t66491.next();) { Value a2_33230 = t66491.now();
(void)f4150(((num(a2_33230) * num(G.TAU59_3766)) / 9.0), p_33212, hot3_33214, s2_33213);
}
for (Walk t66492(listed({Value(2.0)})); t66492.next();) { Value a2_33231 = t66492.now();
(void)f4150(((num(a2_33231) * num(G.TAU59_3766)) / 9.0), p_33212, hot3_33214, s2_33213);
}
(void)({ const Value t66493 = p_33212; ({ const Value t66494[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t66495 = p_33212; ({ const Value t66496[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(2430)}), listed({Value(0.6), TX(2424)}), listed({Value(1.0), TX(2393)})}; invoke(t66495, NM(362), SITE(41169), t66496, uint32_t(7)); }); })}; invoke(t66493, NM(702), SITE(41170), t66494, uint32_t(2)); }); });
(void)({ const Value t66497 = p_33212; ({ const Value t66498[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK6_3767, Value(0.006)}; invoke(t66497, NM(330), SITE(41171), t66498, uint32_t(3)); }); });
(void)({ const Value t66499 = p_33212; ({ const Value t66500[] = {Value(0.46), Value(0.0), Value(function(w4152, "", 1, {}, 2)), Value((-0.12))}; invoke(t66499, NM(546), SITE(41172), t66500, uint32_t(4)); }); });
if (!equal(get(s2_33213, NM(1577), SITE(41173)), Value(0.0))) {
{
(void)({ const Value t66501 = p_33212; ({ const Value t66502[] = {Value((-0.02)), Value((-0.54)), Value(function(w4153, "", 1, {hot3_33214}, 2))}; invoke(t66501, NM(546), SITE(41174), t66502, uint32_t(3)); }); });
if (less(hot3_33214, Value(0.5), 0)) {
(void)({ const Value t66503 = p_33212; ({ const Value t66504[] = {Value(0.1), Value((-0.4)), Value(function(w4154, "", 1, {}, 2)), Value((-0.75))}; invoke(t66503, NM(546), SITE(41175), t66504, uint32_t(4)); }); });
} else {
(void)({ const Value t66505 = p_33212; ({ const Value t66506[] = {Value(0.1), Value((-0.4)), Value(function(w4155, "", 1, {}, 2)), Value(0.0)}; invoke(t66505, NM(546), SITE(41176), t66506, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w4149(const Call& c) { (void)c;  return Value(f4149(c[0], c[1])); }
// function 130696
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33441 = c.fn->held_()[0]; const Value s2_33444 = c.fn->held_()[1]; const double y02_33446 = num(c.fn->held_()[2]);  const Value t67109 = listOf(c[0]); Value X_33460 = element(t67109, 0.0); Value Y_33461 = element(t67109, 1.0); Value i_33462 = c[1]; 
return listed({Value(({ double t67113 = ({ double t67110 = (num(X_33460) * 0.98); (t67110 + (num(mid6_33441) * 0.02)); }); (t67113 + ((num(({ const Value t67111[] = {Value(({ double t67112 = (num(i_33462) * 3.0); (t67112 + (num(element(s2_33444, 4.0)) * 40.0)); }))}; call(G.rand_3888, undefined, t67111, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t67114[] = {Value(y02_33446), Y_33461, Value((0.45 + (0.22 * num(({ const Value t67115[] = {Value(({ double t67116 = (num(i_33462) * 5.0); (t67116 + (num(element(s2_33444, 3.0)) * 30.0)); }))}; call(G.rand_3888, undefined, t67115, uint32_t(1)); })))))}; call(G.mix14_3883, undefined, t67114, uint32_t(3)); })});
}
// function 140030
Value w4404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34371 = c.fn->held_()[0];  Value i2_34380 = c[0]; 
return Value((((equal(get(element(G.CARS3_4135, i2_34380), NM(9), SITE(43279)), TX(2311)) && less(get(element(G.CARS3_4135, i2_34380), NM(1878), SITE(43280)), Value(15000.0), 1)) && ({ Value t69189 = get(element(G.CARS3_4135, i2_34380), NM(1838), SITE(43281)); less(t69189, add(({ const Value t69188[] = {s2_34371}; call(G.tier_4264, undefined, t69188, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t69190 = get(s2_34371, NM(1371), SITE(43282)); ({ const Value t69191[] = {Value(function(w4405, "", 1, {i2_34380}, 2))}; invoke(t69190, NM(8), SITE(43283), t69191, uint32_t(1)); }); }))));
}
// atThePump 140038
Value f4408(Value s2_34384, Value car3_34385) { Globals& G = *now_; 
Value now3_34386 = ({ const Value t69195[] = {s2_34384}; call(G.stamp2_4217, undefined, t69195, uint32_t(1)); }); Value about2_34387 = ({ const Value t69198 = ({ const Value t69196 = global(NM(2), SITE(43289)); ({ const Value t69197[] = {G.RIVALS_4178}; invoke(t69196, NM(557), SITE(43290), t69197, uint32_t(1)); }); }); ({ const Value t69199[] = {Value(function(w4409, "", 1, {s2_34384, now3_34386}, 2))}; invoke(t69198, NM(4), SITE(43291), t69199, uint32_t(1)); }); }); Value l_34388 = Value(array());
if ((((!truthy(get(car3_34385, NM(1842), SITE(43292))) && !truthy(get(s2_34384, NM(1888), SITE(43293)))) && !truthy(get(s2_34384, NM(1889), SITE(43294)))) && less(get(s2_34384, NM(1849), SITE(43295)), Value(0.0), 1))) {
{
Value id_34392 = ({ const Value t69200[] = {s2_34384, ({ const Value t69201 = about2_34387; ({ const Value t69202[] = {Value(function(w4410, "", 1, {s2_34384, now3_34386, car3_34385}, 2))}; invoke(t69201, NM(4), SITE(43296), t69202, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69200, uint32_t(2)); });
if (truthy(id_34392)) {
(void)({ const Value t69203 = l_34388; ({ const Value t69204[] = {made(SHAPE(681), {TX(2812), id_34392, f4442(s2_34384, id_34392, car3_34385)})}; invoke(t69203, NM(5), SITE(43297), t69204, uint32_t(1)); }); });
}
}
}
{
Value id_34395 = ({ const Value t69205[] = {s2_34384, ({ const Value t69206 = about2_34387; ({ const Value t69207[] = {Value(function(w4412, "", 1, {s2_34384}, 2))}; invoke(t69206, NM(4), SITE(43298), t69207, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69205, uint32_t(2)); });
if (truthy(id_34395)) {
(void)({ const Value t69208 = l_34388; ({ const Value t69209[] = {made(SHAPE(682), {TX(2813), id_34395})}; invoke(t69208, NM(5), SITE(43299), t69209, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_34384, NM(527), SITE(43300)), SITE(43301)), Value(2.0), 0)) {
{
Value j_34397 = f4402(s2_34384, undefined);
if (truthy(j_34397)) {
(void)({ const Value t69210 = l_34388; ({ const Value t69211[] = {made(SHAPE(683), {TX(2814), j_34397})}; invoke(t69210, NM(5), SITE(43302), t69211, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_34384, NM(1600), SITE(43303)), SITE(43304)), Value(7.0), 0)) {
{
Value i_34398 = ({ const Value t69212[] = {s2_34384, ({ const Value t69217 = ({ const Value t69215 = ({ const Value t69213 = global(NM(2), SITE(43305)); ({ const Value t69214[] = {G.CARS3_4135}; invoke(t69213, NM(557), SITE(43306), t69214, uint32_t(1)); }); }); ({ const Value t69216[] = {global(NM(1021), SITE(43307))}; invoke(t69215, NM(41), SITE(43308), t69216, uint32_t(1)); }); }); ({ const Value t69218[] = {Value(function(w4413, "", 1, {s2_34384}, 2))}; invoke(t69217, NM(4), SITE(43309), t69218, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69212, uint32_t(2)); }); Value c2_34399 = f4429(s2_34384, i_34398, undefined);
(void)({ const Value t69221 = ({ const Value t69219[] = {Value(({ double t69220 = (f4383(get(c2_34399, NM(907), SITE(43310))) * 0.97); Jmax(t69220, (num(get(c2_34399, NM(631), SITE(43311))) * 0.9)); }))}; call(G.round52_4125, undefined, t69219, uint32_t(1)); }); set(c2_34399, NM(631), t69221, SITE(43312)); t69221; });
(void)({ const Value t69222 = TX(2815); set(c2_34399, NM(1909), t69222, SITE(43313)); t69222; });
(void)({ const Value t69223 = TX(2816); set(c2_34399, NM(320), t69223, SITE(43314)); t69223; });
(void)({ const Value t69224 = add(now3_34386, Value(1.0)); set(c2_34399, NM(846), t69224, SITE(43315)); t69224; });
(void)({ const Value t69225 = l_34388; ({ const Value t69226[] = {made(SHAPE(684), {TX(2817), c2_34399})}; invoke(t69225, NM(5), SITE(43316), t69226, uint32_t(1)); }); });
}
}
if (less(({ const Value t69227 = get(car3_34385, NM(1863), SITE(43317)); truthy(t69227) ? t69227 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t69228 = l_34388; ({ const Value t69229[] = {made(SHAPE(139), {TX(2818)})}; invoke(t69228, NM(5), SITE(43318), t69229, uint32_t(1)); }); });
}
if (truthy(({ const Value t69234 = ({ const Value t69232 = ({ const Value t69230[] = {car3_34385}; call(G.hornOf_4231, undefined, t69230, uint32_t(1)); }); !truthy(t69232) ? t69232 : Value(less(get(({ const Value t69231[] = {get(car3_34385, NM(763), SITE(43319))}; call(G.hornAt_4230, undefined, t69231, uint32_t(1)); }), NM(593), SITE(43320)), Value(60.0), 3)); }); !truthy(t69234) ? t69234 : Value(!truthy(({ Value t69233 = get(s2_34384, NM(1815), SITE(43321)); element(t69233, add(TX(452), get(s2_34384, NM(510), SITE(43322)))); }))); }))) {
(void)({ const Value t69235 = l_34388; ({ const Value t69236[] = {made(SHAPE(139), {TX(2819)}), made(SHAPE(139), {TX(2819)})}; invoke(t69235, NM(5), SITE(43323), t69236, uint32_t(2)); }); });
}
Value q2_34389 = ({ const Value t69237[] = {s2_34384, l_34388}; call(G.pick4_4129, undefined, t69237, uint32_t(2)); });
if (!truthy(q2_34389)) {
return undefined;
}
Value r_34390 = ({ Value t69238 = G.RIVALS_4178; element(t69238, get(q2_34389, NM(1), SITE(43324))); });
(void)({ const Value t69254 = ({ Obj* t69239 = object(6); copyInto(t69239, q2_34389); t69239->put(NM(1), ({ const Value t69240 = get(q2_34389, NM(1), SITE(43325)); truthy(t69240) ? t69240 : null; })); t69239->put(NM(1829), ({ Value t69244 = made(SHAPE(685), {glue({({ Value t69242; t69242 = ({ const Value t69243 = r_34390; if (t69243.none()) goto L69241; get(t69243, NM(304), SITE(43326)); }); L69241: t69242; }), TX(2820)}), TX(2821), TX(2822), TX(2823), TX(2824), TX(2825)}); element(t69244, get(q2_34389, NM(88), SITE(43327))); })); t69239->put(NM(60), ({ const Value t69245 = made(SHAPE(685), {Value(function(w4414, "prace", 0, {r_34390, q2_34389}, 2)), Value(function(w4415, "ptip", 0, {r_34390}, 2)), Value(function(w4416, "pjob", 0, {q2_34389}, 2)), Value(function(w4417, "pcar", 0, {q2_34389}, 2)), Value(function(w4418, "phood", 0, {}, 2)), Value(function(w4419, "phorn", 0, {car3_34385}, 2))}); const Value t69246 = element(t69245, get(q2_34389, NM(88), SITE(43328))); call(t69246, t69245, nullptr, uint32_t(0)); })); t69239->put(NM(80), ({ Value t69252 = made(SHAPE(685), {listed({TX(2826), TX(2827)}), listed({TX(2828), glue({TX(2829), ({ Value t69248; t69248 = element(({ const Value t69250 = ({ const Value t69249 = r_34390; if (t69249.none()) goto L69247; get(t69249, NM(304), SITE(43329)); }); ({ const Value t69251[] = {TX(335)}; invoke(t69250, NM(45), SITE(43330), t69251, uint32_t(1)); }); }), 0.0); L69247: t69248; }), TX(2830)})}), listed({TX(2831), TX(2832)}), listed({TX(2833), TX(2834)}), listed({TX(2835), TX(2836)}), listed({TX(2837), TX(2838)})}); element(t69252, get(q2_34389, NM(88), SITE(43331))); })); t69239->put(NM(343), ({ Value t69253 = made(SHAPE(685), {listed({TX(2839), TX(2840)}), listed({TX(2841), TX(2840)}), listed({TX(2842), TX(2840)}), listed({TX(2843), TX(2840)}), listed({TX(2843), TX(2844)}), listed({TX(2845), TX(2840)})}); element(t69253, get(q2_34389, NM(88), SITE(43332))); })); Value{t69239}; }); set(s2_34384, NM(745), t69254, SITE(43333)); t69254; });
return undefined;
}
// callBefore 141548
Value f4503(Value s2_34703) { Globals& G = *now_; 
Value e_34704 = get(s2_34703, NM(1899), SITE(44435));
if ((!truthy(e_34704) || !equal(get(e_34704, NM(1622), SITE(44436)), TX(526)))) {
return null;
}
Value race_34705 = ({ const bool t70401 = equal(get(e_34704, NM(997), SITE(44437)), TX(2795)); !t70401 ? Value(t70401) : get(e_34704, NM(1967), SITE(44438)); });
if (!truthy(get(get(s2_34703, NM(1802), SITE(44439)), NM(1431), SITE(44440)))) {
return TX(3070);
}
if (!truthy(race_34705)) {
return null;
}
if ((less(get(e_34704, NM(939), SITE(44441)), Value(1.0), 1) && ({ Value t70402 = get(e_34704, NM(40), SITE(44442)); equal(t70402, get(e_34704, NM(939), SITE(44443))); }))) {
return TX(3071);
}
Value m3_34706 = ({ Value t70403 = get(s2_34703, NM(1841), SITE(44444)); element(t70403, get(e_34704, NM(1967), SITE(44445))); });
if (truthy(({ const bool t70406 = equal(get(e_34704, NM(9), SITE(44446)), TX(3020)); t70406 ? Value(t70406) : ({ const Value t70405 = m3_34706; !truthy(t70405) ? t70405 : Value(less(({ Value t70404 = get(m3_34706, NM(32), SITE(44447)); add(t70404, get(m3_34706, NM(330), SITE(44448))); }), Value(1.0), 1)); }); }))) {
return TX(3072);
}
if (((equal(get(e_34704, NM(9), SITE(44449)), TX(543)) && equal(get(e_34704, NM(40), SITE(44450)), Value(1.0))) && !truthy(get(e_34704, NM(1986), SITE(44451))))) {
{
Value l_34707 = ({ const Value t70407 = global(NM(2), SITE(44452)); ({ const Value t70408[] = {G.CLASSES_4161}; invoke(t70407, NM(557), SITE(44453), t70408, uint32_t(1)); }); }); Value k_34708 = ({ const Value t70409 = l_34707; ({ const Value t70410[] = {get(e_34704, NM(1925), SITE(44454))}; invoke(t70409, NM(471), SITE(44455), t70410, uint32_t(1)); }); }); Value was_34709 = ({ const Value t70411 = l_34707; ({ const Value t70412[] = {({ const Value t70413 = get(get(s2_34703, NM(1815), SITE(44456)), NM(1987), SITE(44457)); !t70413.none() ? t70413 : get(e_34704, NM(1925), SITE(44458)); })}; invoke(t70411, NM(471), SITE(44459), t70412, uint32_t(1)); }); });
if (less(k_34708, ({ const Value t70414 = get(get(s2_34703, NM(1815), SITE(44460)), NM(1988), SITE(44461)); !t70414.none() ? t70414 : k_34708; }), 1)) {
return TX(638);
}
if (less(k_34708, was_34709, 0)) {
return TX(3073);
}
}
}
return null;
}
// memory 141813
Value f4516(Value s2_34781, Value id_34782, Value won_34783, Value car3_34784, Value e_34785) { Globals& G = *now_; 
Value m3_34786 = element(get(s2_34781, NM(1841), SITE(44857)), id_34782);
if (truthy(won_34783)) {
{
({ const Value t70751 = m3_34786; const Value t70753 = get(t70751, NM(330), SITE(44858)); const double t70754 = (num(t70753) + 1.0); set(t70751, NM(330), Value(t70754), SITE(44859)); t70754; });
(void)({ const Value t70755 = (less(get(m3_34786, NM(100), SITE(44861)), Value(0.0), 1) ? add(get(m3_34786, NM(100), SITE(44860)), Value(1.0)) : Value(1.0)); set(m3_34786, NM(100), t70755, SITE(44862)); t70755; });
(void)({ const double t70756 = Jmin(5.0, num(add(get(m3_34786, NM(1909), SITE(44863)), Value(1.0)))); set(m3_34786, NM(1909), Value(t70756), SITE(44864)); t70756; });
}
} else {
{
({ const Value t70757 = m3_34786; const Value t70759 = get(t70757, NM(32), SITE(44865)); const double t70760 = (num(t70759) + 1.0); set(t70757, NM(32), Value(t70760), SITE(44866)); t70760; });
(void)({ const double t70761 = (less(get(m3_34786, NM(100), SITE(44868)), Value(0.0), 0) ? (num(get(m3_34786, NM(100), SITE(44867))) - 1.0) : (-1.0)); set(m3_34786, NM(100), Value(t70761), SITE(44869)); t70761; });
(void)({ const double t70763 = Jmax(0.0, ({ Value t70762 = get(m3_34786, NM(1909), SITE(44870)); (num(t70762) - (less(get(m3_34786, NM(100), SITE(44871)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_34786, NM(1909), Value(t70763), SITE(44872)); t70763; });
}
}
if (truthy(({ const Value t70765 = ({ const Value t70764 = get(get(e_34785, NM(1968), SITE(44873)), NM(1919), SITE(44874)); !truthy(t70764) ? t70764 : Value(!truthy(get(e_34785, NM(1976), SITE(44875)))); }); !truthy(t70765) ? t70765 : element(G.RIVALS_4178, id_34782); }))) {
(void)({ const Value t70772 = ({ const Value t70766[] = {Value(({ double t70771 = ({ Value t70768 = get(get(e_34785, NM(1968), SITE(44876)), NM(1919), SITE(44877)); (num(t70768) * num(element(get(({ Value t70767 = G.T3_4140; element(t70767, get(element(G.RIVALS_4178, id_34782), NM(302), SITE(44878))); }), NM(1774), SITE(44879)), 0.0))); }); (t70771 / num(({ Value t70770 = get(({ Value t70769 = G.T3_4140; element(t70769, get(element(G.RIVALS_4178, id_34782), NM(302), SITE(44880))); }), NM(1774), SITE(44881)); element(t70770, get(e_34785, NM(1308), SITE(44882))); }))); }))}; call(G.r2_4121, undefined, t70766, uint32_t(1)); }); set(m3_34786, NM(1102), t70772, SITE(44883)); t70772; });
}
Value t_34787 = get(({ const Value t70773 = get(e_34785, NM(1802), SITE(44884)); ({ const Value t70774[] = {Value((-1.0))}; invoke(t70773, NM(6), SITE(44885), t70774, uint32_t(1)); }); }), NM(1919), SITE(44886));
if (truthy(({ const Value t70775 = t_34787; !truthy(t70775) ? t70775 : Value(equal(get(e_34785, NM(1308), SITE(44887)), Value(0.0))); }))) {
(void)({ Value t70783 = get(s2_34781, NM(440), SITE(44894)); Value t70784 = get(car3_34784, NM(302), SITE(44895)); ({ const double t70782 = ({ Value t70781 = ({ const Value t70777 = ({ Value t70776 = get(s2_34781, NM(440), SITE(44888)); element(t70776, get(car3_34784, NM(302), SITE(44889))); }); !t70777.none() ? t70777 : Value(99.0); }); Jmin(num(t70781), ({ double t70780 = (num(t_34787) / num(element(get(({ Value t70778 = G.T3_4140; element(t70778, get(car3_34784, NM(302), SITE(44890))); }), NM(1774), SITE(44891)), 0.0))); (t70780 * num(element(get(({ Value t70779 = G.T3_4140; element(t70779, get(car3_34784, NM(302), SITE(44892))); }), NM(1774), SITE(44893)), 2.0))); })); }); put(t70783, t70784, Value(t70782)); t70782; }); });
}
return undefined;
}
// function 142248
Value w4580(const Call& c) { (void)c;     Value x_34965 = c[0]; 
return element(x_34965, 1.0);
}
// function 143189
Value w4634(const Call& c) { (void)c;   const Value u_35200 = c.fn->held_()[0]; const Value v_35201 = c.fn->held_()[1]; const Value n3_35203 = c.fn->held_()[2]; const Value s2_35150 = c.fn->held_()[3];  Value p3_35204 = c[0]; 
(void)({ const Value t72140 = p3_35204; ({ const Value t72141[] = {Value(0.0), Value(0.0), u_35200, v_35201, TX(3539)}; invoke(t72140, NM(313), SITE(46050), t72141, uint32_t(5)); }); });
(void)({ const Value t72142 = p3_35204; ({ const Value t72143[] = {Value(0.01), Value(0.014), Value((num(u_35200) - 0.02)), Value((num(v_35201) - 0.024)), element(listed({TX(3540), TX(3541), TX(3413)}), n3_35203), Value(0.0)}; invoke(t72142, NM(313), SITE(46051), t72143, uint32_t(6)); }); });
(void)({ const Value t72144 = p3_35204; ({ const Value t72145[] = {((equal(n3_35203, Value(0.0)) && !looseEqual(get(s2_35150, NM(2033), SITE(46053)), null)) ? get(s2_35150, NM(2033), SITE(46052)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_35203)), Value(0.05), Value(0.03), Value((truthy(n3_35203) ? 0.024 : 0.032)), made(SHAPE(739), {Value(1.0), Value(0.0)})}; invoke(t72144, NM(907), SITE(46054), t72145, uint32_t(5)); }); });
if ((!truthy(n3_35203) && !looseEqual(get(s2_35150, NM(2033), SITE(46055)), null))) {
{
(void)({ const Value t72146 = p3_35204; ({ const Value t72147[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3542), Value(0.016)}; invoke(t72146, NM(330), SITE(46056), t72147, uint32_t(3)); }); });
(void)({ const Value t72148 = p3_35204; ({ const Value t72149[] = {Value(0.035), Value(0.088), Value(0.011), TX(3543), Value(0.0)}; invoke(t72148, NM(133), SITE(46057), t72149, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143682
Value w4674(const Call& c) { (void)c;     Value q2_35303 = c[0]; 
return Value((num(element(({ const Value t72385 = q2_35303; ({ const Value t72386[] = {TX(25)}; invoke(t72385, NM(45), SITE(46209), t72386, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// bury 144493
Value f4743(Value m3_35591, double y_35592, Value f3_35593, double rot_35594, double sc_35595, Value p_35557, Value X_35552, Value g_35553, Value k_35551) { if (missing(rot_35594)) rot_35594 = 0.0; if (missing(sc_35595)) sc_35595 = 1.0; 
return ({ const Value t72962 = p_35557; ({ const Value t72963[] = {({ const Value t72964[] = {m3_35591}; call(X_35552, undefined, t72964, uint32_t(1)); }), add(g_35553, Value((y_35592 * num(k_35551)))), Value(function(w4744, "", 1, {f3_35593, Value(rot_35594), Value(sc_35595)}, 2))}; invoke(t72962, NM(6), SITE(46565), t72963, uint32_t(3)); }); });
}
// function 145449
Value w4833(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value D9_35835 = c.fn->held_()[1];  Value p2_35899 = c[0]; 
(void)({ const Value t73773 = p2_35899; ({ const Value t73774[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3832)}; invoke(t73773, NM(313), SITE(47002), t73774, uint32_t(5)); }); });
for (Walk t73775(listed({Value(0.5), Value(2.2)})); t73775.next();) { Value a2_35900 = t73775.now();
(void)({ const Value t73776 = p2_35899; ({ const Value t73777[] = {a2_35900, Value(2.7), Value(0.07), TX(3691)}; invoke(t73776, NM(133), SITE(47003), t73777, uint32_t(4)); }); });
}
(void)({ const Value t73778 = p2_35899; ({ const Value t73779[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t73780[] = {get(D9_35835, NM(835), SITE(47004))}; call(dim6_35837, undefined, t73780, uint32_t(1)); })}; invoke(t73778, NM(313), SITE(47005), t73779, uint32_t(5)); }); });
{ double a2_35901 = 0.0;
for (; (a2_35901 < 2.7); (void)(a2_35901 = (a2_35901 + 0.27))) {
(void)({ const Value t73782 = p2_35899; ({ const Value t73783[] = {listed({listed({Value(a2_35901), Value(0.0)}), listed({Value(a2_35901), Value(2.66)})}), TX(3476), Value(0.012)}; invoke(t73782, NM(330), SITE(47006), t73783, uint32_t(3)); }); });
} }
for (Walk t73784(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t73784.next();) { const Value t73785 = listOf(t73784.now()); Value a2_35902 = element(t73785, 0.0); Value b_35903 = element(t73785, 1.0); Value c2_35904 = element(t73785, 2.0); Value e_35905 = element(t73785, 3.0);
(void)({ const Value t73786 = p2_35899; ({ const Value t73787[] = {listed({listed({a2_35902, b_35903}), listed({c2_35904, e_35905})}), ({ const Value t73788[] = {get(D9_35835, NM(1034), SITE(47007))}; call(dim6_35837, undefined, t73788, uint32_t(1)); }), Value(0.1)}; invoke(t73786, NM(330), SITE(47008), t73787, uint32_t(3)); }); });
}
for (Walk t73789(listed({Value(0.06), Value(1.33), Value(2.6)})); t73789.next();) { Value y_35906 = t73789.now();
(void)({ const Value t73790 = p2_35899; ({ const Value t73791[] = {listed({listed({Value(0.04), y_35906}), listed({Value(2.66), y_35906})}), ({ const Value t73792[] = {get(D9_35835, NM(1034), SITE(47009))}; call(dim6_35837, undefined, t73792, uint32_t(1)); }), Value(0.1)}; invoke(t73790, NM(330), SITE(47010), t73791, uint32_t(3)); }); });
}
return undefined;
}
// function 146330
Value w4909(const Call& c) { (void)c;     Value p2_36098 = c[0]; 
return ({ const Value t74583 = p2_36098; ({ const Value t74584[] = {Value(0.0), Value(0.0), Value(function(w4910, "", 1, {}, 2)), Value((-0.02))}; invoke(t74583, NM(546), SITE(47397), t74584, uint32_t(4)); }); });
}
// function 146554
Value w4918(const Call& c) { (void)c;   const Value p2_36124 = c.fn->held_()[0];  const Value t74648 = listOf(c[0]); Value a2_36125 = element(t74648, 0.0); Value b_36126 = element(t74648, 1.0); Value h4_36127 = element(t74648, 2.0); 
(void)({ const Value t74649 = p2_36124; ({ const Value t74650[] = {Value((num(b_36126) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_36125, Value(0.0)}; invoke(t74649, NM(313), SITE(47454), t74650, uint32_t(6)); }); });
(void)({ const Value t74651 = p2_36124; ({ const Value t74652[] = {b_36126, Value(0.15), Value(0.022), TX(3983), Value(0.0)}; invoke(t74651, NM(133), SITE(47455), t74652, uint32_t(5)); }); });
(void)({ const Value t74653 = p2_36124; ({ const Value t74654[] = {Value((num(b_36126) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_36127, Value(0.0)}; invoke(t74653, NM(313), SITE(47456), t74654, uint32_t(6)); }); });
return undefined;
}
// function 147364
Value w4957(const Call& c) { (void)c;   const Value u_36237 = c.fn->held_()[0]; const Value t_36236 = c.fn->held_()[1];  Value p2_36243 = c[0]; 
return f4939(p2_36243, Value(0.74), Value(1.06), u_36237, 1.02, 0.95, t_36236);
}
// at 147373
Value w4960(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36248 = c.fn->held_()[0]; const Value r_36247 = c.fn->held_()[1]; const Value y_36249 = c.fn->held_()[2]; const Value X_36245 = c.fn->held_()[3]; const double y02_36246 = num(c.fn->held_()[4]);  Value t_36251 = c[0]; 
Value u_36252 = ({ const Value t75028[] = {t_36251, Value(2.8), Value(4.0)}; call(G.S19_4556, undefined, t75028, uint32_t(3)); }); Value M6_36253 = listed({({ const Value t75029 = z_36248; ({ const Value t75030[] = {t_36251}; invoke(t75029, NM(6), SITE(47620), t75030, uint32_t(1)); }); }), ({ const Value t75031 = r_36247; ({ const Value t75032[] = {t_36251}; invoke(t75031, NM(6), SITE(47621), t75032, uint32_t(1)); }); }), ({ const Value t75033 = y_36249; ({ const Value t75034[] = {t_36251}; invoke(t75033, NM(6), SITE(47622), t75034, uint32_t(1)); }); })});
if (truthy(({ const Value t75035[] = {t_36251, Value(2.7), Value(4.0)}; call(G.on6_4557, undefined, t75035, uint32_t(3)); }))) {
(void)({ Value t75038 = element(M6_36253, 1.0); Value t75039 = ({ const Value t75036[] = {add(X_36245, Value(0.7)), add(X_36245, Value(0.98)), u_36252}; call(G.mix24_4551, undefined, t75036, uint32_t(3)); }); Value t75040 = ({ const Value t75037[] = {Value(1.1), Value(0.95), u_36252}; call(G.mix24_4551, undefined, t75037, uint32_t(3)); }); f4698(t75038, t75039, t75040, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75041[] = {t_36251, Value(4.0), Value(13.1)}; call(G.on6_4557, undefined, t75041, uint32_t(3)); }))) {
(void)({ Value t75042 = element(M6_36253, 1.0); Value t75043 = add(X_36245, Value(1.0)); f4698(t75042, t75043, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36251, Value(13.2), 1)) {
(void)({ const Value t75044 = TX(999); set(element(M6_36253, 2.0), NM(94), t75044, SITE(47623)); t75044; });
}
return made(SHAPE(796), {Value(1.0), M6_36253, listed({Value(function(w4961, "", 1, {X_36245, Value(y02_36246)}, 2))}), listed({Value(function(w4963, "", 1, {t_36251, X_36245, u_36252}, 2))})});
}
// at 147533
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_36326 = num(c.fn->held_()[0]); const Value X_36325 = c.fn->held_()[1]; const Value G14_36324 = c.fn->held_()[2]; const Value d_36322 = c.fn->held_()[3]; const double x02_36327 = num(c.fn->held_()[4]);  Value t_36331 = c[0]; 
Value run9_36332 = ({ const Value t75226[] = {t_36331, Value(0.6), Value(dead2_36326)}; call(G.on6_4557, undefined, t75226, uint32_t(3)); }); double u_36333 = (truthy(run9_36332) ? 1.0 : 0.0); Value bad_36334 = ({ const Value t75227[] = {t_36331, Value((dead2_36326 - 1.4)), Value(dead2_36326)}; call(G.on6_4557, undefined, t75227, uint32_t(3)); }); double hop2_36335 = Jmax(0.0, (1.0 - (std::fabs((num(t_36331) - dead2_36326)) * 7.0))); Value y_36336 = ({ Value t75228 = listed({listed({Value(0.0), add(X_36325, Value(0.1)), TX(773)}), listed({Value((dead2_36326 + 0.5)), add(X_36325, Value(0.1)), TX(208)}), listed({Value(11.0), add(X_36325, Value(0.1)), TX(999)})}); f4697(t_36331, TX(2701), t75228, made(SHAPE(173), {Value((-1.0))})); }); Value z_36337 = ({ Value t75229 = listed({listed({Value(0.0), add(X_36325, Value(0.85)), TX(802)}), listed({Value(3.4), add(X_36325, Value(0.85)), TX(827)}), listed({Value((dead2_36326 - 0.5)), add(X_36325, Value(0.85)), TX(208)}), listed({Value((dead2_36326 + 0.7)), add(X_36325, Value(0.85)), TX(937)}), listed({Value(11.0), add(X_36325, Value(0.85)), TX(803)})}); f4697(t_36331, TX(2615), t75229, made(SHAPE(173), {Value((-1.0))})); });
return made(SHAPE(805), {made(SHAPE(806), {({ const Value t75230[] = {t_36331, Value(6.0), Value(6.8)}; call(G.S19_4556, undefined, t75230, uint32_t(3)); }), run9_36332, Value(({ double t75231 = (u_36333 * (truthy(bad_36334) ? 0.018 : 0.006)); (t75231 * std::sin((num(t_36331) * (truthy(bad_36334) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_36335))}), listed({z_36337, y_36336}), made(SHAPE(807), {Value(({ Value t75234 = ({ const Value t75232[] = {t_36331, Value(1.6), Value(3.0)}; call(G.S19_4556, undefined, t75232, uint32_t(3)); }); (num(t75234) * (1.0 - num(({ const Value t75233[] = {t_36331, Value(11.0), Value(12.5)}; call(G.S19_4556, undefined, t75233, uint32_t(3)); })))); }))}), Value(function(w4991, "fx", 2, {t_36331, Value(dead2_36326), G14_36324, d_36322, bad_36334}, 2)), listed({Value(function(w4992, "", 1, {t_36331, Value(x02_36327)}, 2))})});
}
// stops 147570
Value f5000(Value c2_36372, Value d_36373) { 
const Value t75281 = c2_36372; needObject(t75281); Value P14_36374 = get(t75281, NM(99), SITE(47782)); Value G14_36375 = get(t75281, NM(540), SITE(47783)); bool v_36376 = equal(get(d_36373, NM(88), SITE(47784)), TX(4091)); double dead2_36378 = 1.6; Value X_36379 = (v_36376 ? add(get(G14_36375, NM(646), SITE(47785)), Value(0.35)) : add(get(G14_36375, NM(127), SITE(47786)), Value(0.1))); double len_36380 = 11.5;
return made(SHAPE(812), {Value(len_36380), listed({Value(0.6)}), Value((v_36376 ? dead2_36378 : (len_36380 - 0.2))), (v_36376 ? listed({Value(7.0)}) : Value(array())), Value(function(w5003, "view", 1, {Value(v_36376), G14_36375, P14_36374}, 2)), (v_36376 ? Value(array()) : listed({listed({Value(7.6), TX(4050), TX(4119)})})), ({ Arr* t75282 = array(3); t75282->push(listed({Value(dead2_36378), TX(1417), Value(5.0), Value(0.3)})); spread(t75282, (v_36376 ? Value(array()) : listed({listed({Value((dead2_36378 - 0.05)), TX(4116), Value(6.0), Value(0.4), Value((dead2_36378 + 0.9))}), listed({Value((dead2_36378 + 0.9)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((dead2_36378 + 0.91)), TX(3647), Value(2.0), Value(0.5)})}))); t75282->push(listed({Value(4.5), TX(1138)})); Value{t75282}; }), Value(function(w5004, "at", 1, {G14_36375, Value(v_36376), X_36379, P14_36374, Value(dead2_36378), d_36373}, 0))});
}
Value w5000(const Call& c) { (void)c;  return Value(f5000(c[0], c[1])); }
// function 147705
Value w5049(const Call& c) { (void)c;   const Value P14_36515 = c.fn->held_()[0];  Value m3_36532 = c[0]; 
return ({ const Value t75513 = ({ const Value t75511 = m3_36532; !truthy(t75511) ? t75511 : Value(({ Value t75510 = get(m3_36532, NM(0), SITE(47968)); less(t75510, Value((num(get(P14_36515, NM(37), SITE(47969))) - 0.5)), 1); })); }); !truthy(t75513) ? t75513 : Value(({ Value t75512 = get(m3_36532, NM(0), SITE(47970)); less(t75512, add(get(P14_36515, NM(422), SITE(47971)), Value(0.4)), 0); })); });
}
// function 147870
Value w5105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36678 = c[0]; 
return ({ const Value t75793 = p2_36678; ({ const Value t75794[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4167), G.INK14_4555, Value(0.005)}; invoke(t75793, NM(702), SITE(48156), t75794, uint32_t(4)); }); });
}
// talk2 149480
Value f5251(Value ctx_37313, Value st4_37314, Value id_37315) { Globals& G = *now_; 
Value q2_37316 = get(st4_37314, NM(1904), SITE(48792));
(void)({ const Value t76890[] = {G.soon_4664}; call(global(NM(1227), SITE(48793)), undefined, t76890, uint32_t(1)); });
if ((!truthy(q2_37316) || !truthy(ctx_37313))) {
return undefined;
}
(void)({ const Value t76891 = G.voice2_4662; ({ const Value t76892[] = {ctx_37313, get(st4_37314, NM(534), SITE(48794))}; invoke(t76891, NM(673), SITE(48795), t76892, uint32_t(2)); }); });
Value now3_37317 = call(G.clock3_4665, undefined, nullptr, uint32_t(0)); double rest5_37318 = (num(G.until_4663) - num(now3_37317)); double first3_37319 = Jmax(0.0, (-num(get(q2_37316, NM(89), SITE(48796)))));
if ((((rest5_37318 <= 0.0) || (rest5_37318 > 1.6)) || !truthy(get(get(G.voice2_4662, NM(84), SITE(48797)), NM(326), SITE(48798))))) {
(void)({ const Value t76893 = G.voice2_4662; invoke(t76893, NM(921), SITE(48799), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t76894 = ((rest5_37318 > first3_37319) && (rest5_37318 <= 1.6)); !t76894 ? Value(t76894) : get(get(G.voice2_4662, NM(84), SITE(48800)), NM(326), SITE(48801)); }))) {
{
(void)({ const double t76895 = Jmin(num(get(q2_37316, NM(89), SITE(48802))), ((-rest5_37318) - 0.12)); set(q2_37316, NM(89), Value(t76895), SITE(48803)); t76895; });
(void)(G.soon_4664 = ({ const Value t76896[] = {Value(function(w5253, "", 0, {st4_37314, q2_37316, id_37315}, 2)), Value(((rest5_37318 + 0.12) * 1000.0))}; call(global(NM(1008), SITE(48804)), undefined, t76896, uint32_t(2)); }));
}
} else {
(void)f5252(first3_37319, id_37315, st4_37314, q2_37316);
}
return undefined;
}
// function 150769
Value w5260(const Call& c) { (void)c;     Value m4_37363 = c[0]; 
return listed({Value((num(element(m4_37363, 1.0)) / 100.0)), Value((num(element(m4_37363, 2.0)) / 100.0))});
}
// function 151115
Value w5321(const Call& c) { (void)c;   Box* n3_37607 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_37610 = c[0]; 
return ({ const Value t77425 = p2_37610; ({ const Value t77426[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t77427 = listed({TX(3783), TX(3820), TX(4314), TX(2505), TX(3852)}); element(t77427, Jmod(num(n3_37607->v), 5.0)); }), Value(0.0)}; invoke(t77425, NM(313), SITE(49239), t77426, uint32_t(6)); }); });
}
// function 151132
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37623 = c.fn->held_()[0]; const Value d_37622 = c.fn->held_()[1]; const Value t_37631 = c.fn->held_()[2]; const double A3_37627 = num(c.fn->held_()[3]);  Value p_37634 = c[0]; 
return ({ const Value t77446[] = {p_37634, get(P14_37623, NM(127), SITE(49256)), Value(1.3), d_37622, ({ const Value t77447[] = {t_37631, Value((A3_37627 + 0.5)), Value((A3_37627 + 2.6))}; call(G.S35_4726, undefined, t77447, uint32_t(3)); })}; call(G.page2_4735, undefined, t77446, uint32_t(5)); });
}
// function 151168
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37640 = c.fn->held_()[0]; const Value t_37650 = c.fn->held_()[1];  Value p_37657 = c[0]; 
Value x02_37659 = add(element(get(P14_37640, NM(559), SITE(49271)), 0.0), Value(0.1)); Value x12_37660 = get(P14_37640, NM(2079), SITE(49272));
for (Walk t77468(listed({listed({x02_37659, add(get(P14_37640, NM(127), SITE(49273)), Value(0.3))}), listed({add(get(P14_37640, NM(127), SITE(49274)), Value(0.3)), x12_37660})})); t77468.next();) { const Value t77469 = listOf(t77468.now()); Value f3_37662 = element(t77469, 0.0); Value g_37663 = element(t77469, 1.0);
{
Value q2_37664 = null;
{ double n3_37665 = 0.0;
for (; (n3_37665 <= 14.0); (n3_37665 = (n3_37665 + 1.0))) {
{
Value s2_37666 = listed({({ const Value t77471[] = {f3_37662, g_37663, Value((n3_37665 / 14.0))}; call(G.mix30_4723, undefined, t77471, uint32_t(3)); }), Value(f5335((n3_37665 / 14.0)))});
if (truthy(q2_37664)) {
(void)({ const Value t77472 = p_37657; ({ const Value t77473[] = {listed({q2_37664, s2_37666}), TX(349), Value(0.012)}; invoke(t77472, NM(330), SITE(49275), t77473, uint32_t(3)); }); });
}
(void)(q2_37664 = s2_37666);
if (truthy(Jmod(n3_37665, 2.0))) {
{
(void)({ const Value t77474 = p_37657; ({ const Value t77475[] = {element(s2_37666, 0.0), Value((num(element(s2_37666, 1.0)) - 0.05)), Value(0.035), ({ Value t77476 = listed({TX(4320), TX(4321), TX(4322), TX(4323)}); element(t77476, Jmod(double(i32(n3_37665) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t77474, NM(133), SITE(49276), t77475, uint32_t(5)); }); });
(void)({ const Value t77477 = p_37657; ({ const Value t77478[] = {element(s2_37666, 0.0), Value((num(element(s2_37666, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t77479 = (num(t_37650) * 3.0); (t77479 + n3_37665); })))))}; invoke(t77477, NM(78), SITE(49277), t77478, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// applyCar 156088
Value f5365(Value load_37785) { Globals& G = *now_; if (missing(load_37785)) load_37785 = Value(true); 
(void)call(G.mineNow_4970, undefined, nullptr, uint32_t(0));
if (truthy(load_37785)) {
(void)f5419();
}
Value car3_37786 = ({ Value t77764 = G.S36_4958; ({ const Value t77763 = ({ Value t77762 = get(G.S36_4958, NM(302), SITE(49521)); f5362(t77762, get(G.S36_4958, NM(997), SITE(49522))); }); set(t77764, NM(907), t77763, SITE(49523)); t77763; }); });
if (!truthy(get(G.S36_4958, NM(2158), SITE(49524)))) {
(void)({ const Value t77765 = G.store4_3928; ({ const Value t77766[] = {TX(2311), get(G.S36_4958, NM(302), SITE(49525))}; invoke(t77765, NM(328), SITE(49526), t77766, uint32_t(2)); }); });
}
(void)({ const Value t77767 = G.U_106; ({ const Value t77768[] = {get(get(G.S36_4958, NM(1012), SITE(49527)), NM(839), SITE(49528)), ({ Value t77769 = G.cars5_4936; element(t77769, get(G.S36_4958, NM(302), SITE(49529))); })}; invoke(t77767, NM(328), SITE(49530), t77768, uint32_t(2)); }); });
(void)({ Value t77771 = G.mini_4946; ({ const Value t77770 = call(G.sideWant_5074, undefined, nullptr, uint32_t(0)); set(t77771, NM(2169), t77770, SITE(49531)); t77770; }); });
for (Walk t77772(listed({G.tach_4944, G.mini_4946, G.chan_4945, G.traces_4947, G.cyl_4948})); t77772.next();) { Value g_37787 = t77772.now();
(void)({ const Value t77773 = g_37787; ({ const Value t77774[] = {car3_37786, get(get(car3_37786, NM(1983), SITE(49532)), NM(2160), SITE(49533))}; invoke(t77773, NM(2170), SITE(49534), t77774, uint32_t(2)); }); });
}
(void)({ Value t77776 = G.chan_4945; ({ const Value t77775 = (truthy(get(get(G.mini_4946, NM(283), SITE(49536)), NM(32), SITE(49537))) ? get(G.mini_4946, NM(557), SITE(49535)) : null); set(t77776, NM(2171), t77775, SITE(49538)); t77775; }); });
(void)({ const Value t77777 = G.curve5_4949; ({ const Value t77778[] = {car3_37786, get(car3_37786, NM(1812), SITE(49539)), get(car3_37786, NM(2167), SITE(49540))}; invoke(t77777, NM(328), SITE(49541), t77778, uint32_t(3)); }); });
(void)({ const Value t77779 = G.strip3_4950; ({ const Value t77780[] = {get(G.S36_4958, NM(302), SITE(49542)), car3_37786, get(car3_37786, NM(1413), SITE(49543))}; invoke(t77779, NM(2170), SITE(49544), t77780, uint32_t(3)); }); });
(void)({ const Value t77781 = G.stage_4951; ({ const Value t77782[] = {get(G.S36_4958, NM(302), SITE(49545)), car3_37786}; invoke(t77781, NM(2170), SITE(49546), t77782, uint32_t(2)); }); });
(void)({ Value t77785 = ({ const Value t77783[] = {TX(4345)}; call(G.__4931, undefined, t77783, uint32_t(1)); }); ({ const Value t77784 = get(car3_37786, NM(18), SITE(49547)); set(t77785, NM(2172), t77784, SITE(49548)); t77784; }); });
(void)({ Value t77790 = ({ const Value t77788[] = {TX(4346)}; call(G.__4931, undefined, t77788, uint32_t(1)); }); ({ const Value t77789 = (truthy(({ const Value t77787 = get(G.S36_4958, NM(2158), SITE(49551)); !truthy(t77787) ? t77787 : Value(!truthy(get(get(G.S36_4958, NM(2158), SITE(49552)), NM(1855), SITE(49553)))); })) ? ({ const Value t77786 = G.runs3_5127; invoke(t77786, NM(1829), SITE(49549), nullptr, uint32_t(0)); }) : get(car3_37786, NM(2173), SITE(49550))); set(t77790, NM(2172), t77789, SITE(49554)); t77789; }); });
(void)({ const Value t77791 = get(G.body2_4932, NM(43), SITE(49555)); ({ const Value t77792[] = {TX(4347), Value(!!truthy(get(G.S36_4958, NM(2158), SITE(49556))))}; invoke(t77791, NM(44), SITE(49557), t77792, uint32_t(2)); }); });
(void)({ const Value t77793 = get(G.body2_4932, NM(43), SITE(49558)); ({ const Value t77794[] = {TX(4348), Value(!truthy(get(get(G.S36_4958, NM(1012), SITE(49559)), NM(18), SITE(49560))))}; invoke(t77793, NM(44), SITE(49561), t77794, uint32_t(2)); }); });
if (({ Value t77795 = G.wasCar_5076; !equal(t77795, get(G.S36_4958, NM(302), SITE(49562))); })) {
{
if (less(G.wasCar_5076, Value(0.0), 3)) {
(void)call(G.showName_5077, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5076 = get(G.S36_4958, NM(302), SITE(49563)));
}
}
if (truthy(load_37785)) {
(void)f5367(car3_37786);
} else {
{
(void)({ const Value t77796 = G.host3_4939; ({ const Value t77797[] = {TX(2863), made(SHAPE(943), {get(get(car3_37786, NM(1983), SITE(49564)), NM(265), SITE(49565)), get(get(car3_37786, NM(1983), SITE(49566)), NM(64), SITE(49567))})}; invoke(t77796, NM(2174), SITE(49568), t77797, uint32_t(2)); }); });
(void)({ const Value t77798 = G.host3_4939; ({ const Value t77799[] = {TX(4349), made(SHAPE(944), {get(car3_37786, NM(1983), SITE(49569)), get(car3_37786, NM(2159), SITE(49570))})}; invoke(t77798, NM(2174), SITE(49571), t77799, uint32_t(2)); }); });
}
}
(void)f5373();
(void)f5381();
(void)f5411();
return undefined;
}
Value w5365(const Call& c) { (void)c;  return Value(f5365(c[0])); }
// function 30
Value w5452(const Call& c) { (void)c;     Value p_38032 = c[0]; Value q2_38033 = c[1]; 
return Value((num(p_38032) - num(q2_38033)));
}
// function 87
Value w5463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38046 = c[0]; 
return ({ const Value t79389 = self; ({ const Value t79390[] = {TX(4625), ({ const Value t79394 = ({ Value t79392; t79392 = ({ const Value t79393 = get(e_38046, NM(2315), SITE(51371)); if (t79393.none()) goto L79391; get(t79393, NM(1466), SITE(51372)); }); L79391: t79392; }); truthy(t79394) ? t79394 : glue({get(e_38046, NM(2311), SITE(51373)), TX(335), get(e_38046, NM(2316), SITE(51374)), TX(255), get(e_38046, NM(2317), SITE(51375))}); })}; invoke(t79389, NM(2314), SITE(51376), t79390, uint32_t(2)); }); });
}
// learn 291
Value w5494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_38117 = c[0]; 
Value f3_38118 = get(self, NM(572), SITE(51658));
(void)({ const Value t79678 = f3_38118; ({ const Value t79679[] = {d_38117}; invoke(t79678, NM(5), SITE(51659), t79679, uint32_t(1)); }); });
if (less(lengthOf(f3_38118, SITE(51660)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_38119 = ({ const Value t79681 = ({ const Value t79680 = f3_38118; invoke(t79680, NM(358), SITE(51661), nullptr, uint32_t(0)); }); ({ const Value t79682[] = {Value(function(w5495, "", 2, {}, 2))}; invoke(t79681, NM(21), SITE(51662), t79682, uint32_t(1)); }); });
if (({ Value t79683 = lengthOf(f3_38118, SITE(51663)); less(t79683, Value(G.N_13), 1); })) {
(void)({ const Value t79684 = f3_38118; invoke(t79684, NM(369), SITE(51664), nullptr, uint32_t(0)); });
}
return element(l_38119, 1.0);
}
// trailOf 889
Value w5554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38395 = c[0]; Value o_38396 = c[1]; Value x_38397 = c[2]; Value y_38398 = c[3]; Value m3_38399 = c[4]; Value lit6_38400 = c[5]; 
if (((less(get(o_38396, NM(11), SITE(52128)), Value(8.0), 1) && less(get(o_38396, NM(321), SITE(52129)), Value(14.0), 1)) && less(get(get(K_38395, NM(309), SITE(52130)), NM(603), SITE(52131)), Value(0.3), 0))) {
(void)({ const Value t80282 = self; ({ const Value t80283[] = {K_38395, Value(({ Value t80285 = get(o_38396, NM(283), SITE(52132)); (num(t80285) - (({ Value t80284 = get(o_38396, NM(121), SITE(52133)); (num(t80284) * num(get(o_38396, NM(11), SITE(52134)))); }) * 0.5)); })), Value(({ Value t80286 = get(o_38396, NM(321), SITE(52135)); (num(t80286) * num(get(o_38396, NM(121), SITE(52136)))); })), Value(5.0), Value(({ double t80287 = (num(get(K_38395, NM(101), SITE(52137))) / num(m3_38399)); (t80287 - num(get(K_38395, NM(409), SITE(52138)))); })), Value(0.5)}; invoke(t80282, NM(2367), SITE(52139), t80283, uint32_t(6)); }); });
}
const Value t80288 = K_38395; needObject(t80288); Value c2_38401 = get(t80288, NM(127), SITE(52140)); Value css11_38402 = get(t80288, NM(359), SITE(52141)); Value L2_38403 = get(t80288, NM(97), SITE(52142));
if (((!truthy(lit6_38400) || !truthy(get(self, NM(1435), SITE(52143)))) || less(get(L2_38403, NM(79), SITE(52144)), Value(0.25), 0))) {
return undefined;
}
double rel_38404 = ({ Value t80290 = get(K_38395, NM(1381), SITE(52145)); (num(t80290) - ({ Value t80289 = get(o_38396, NM(121), SITE(52146)); (num(t80289) * num(get(o_38396, NM(321), SITE(52147)))); })); }); Value l_38405 = ({ const Value t80291[] = {Value(((rel_38404 * num(get(self, NM(1435), SITE(52148)))) * num(m3_38399))), Value((-170.0)), Value(170.0)}; call(G.clamp_24, undefined, t80291, uint32_t(3)); });
if ((std::fabs(num(l_38405)) < 5.0)) {
return undefined;
}
double a2_38406 = ({ double t80293 = Jmin(0.75, num(get(L2_38403, NM(79), SITE(52149)))); (t80293 * num(({ const Value t80292[] = {Value((std::fabs(num(l_38405)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_24, undefined, t80292, uint32_t(3)); }))); });
for (Walk t80294((less(get(o_38396, NM(121), SITE(52153)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_38395, NM(1303), SITE(52150)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_38395, NM(1301), SITE(52151)), Value(2.0)}), listed({Value((-0.49)), get(K_38395, NM(1303), SITE(52152)), Value(1.4)})}))); t80294.next();) { const Value t80295 = listOf(t80294.now()); Value e_38407 = element(t80295, 0.0); Value col_38408 = element(t80295, 1.0); Value w_38409 = element(t80295, 2.0);
(void)({ const Value t80296 = self; ({ const Value t80297[] = {c2_38401, css11_38402, add(x_38397, Value((({ double t80298 = (num(get(o_38396, NM(121), SITE(52154))) * num(e_38407)); (t80298 * num(get(o_38396, NM(11), SITE(52155)))); }) * num(m3_38399)))), Value((num(y_38398) - (0.72 * num(m3_38399)))), l_38405, col_38408, Value((a2_38406 * (less(e_38407, Value(0.0), 1) ? 0.8 : 1.0))), w_38409}; invoke(t80296, NM(92), SITE(52156), t80297, uint32_t(8)); }); });
}
return undefined;
}
// passOn 1369
Value w5589(const Call& c) { (void)c;     Value F6_38685 = c[0]; 
for (Walk t80877(listed({TX(4418), TX(4419), TX(4420), TX(4421), TX(4120), TX(4652)})); t80877.next();) { Value k_38686 = t80877.now();
(void)({ const Value t80878 = get(F6_38685, NM(726), SITE(52655)); ({ const Value t80879[] = {k_38686, Value(function(w5590, "", 1, {F6_38685, k_38686}, 2))}; invoke(t80878, NM(2215), SITE(52656), t80879, uint32_t(2)); }); });
}
return undefined;
}
// flank 1670
Value w5627(const Call& c) { Globals& G = *now_; (void)c;     Value w_38826 = c[0]; 
return (truthy(get(G.HUD_139, NM(1476), SITE(53001))) ? Value(0.0) : (truthy(get(G.upright_135, NM(2223), SITE(53000))) ? ({ const Value t81213[] = {Value((num(w_38826) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_116, undefined, t81213, uint32_t(3)); }) : (truthy(({ const Value t81215 = get(G.low_136, NM(2223), SITE(52999)); !truthy(t81215) ? t81215 : call(G.there_138, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t81214[] = {Value((num(w_38826) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_116, undefined, t81214, uint32_t(3)); }) : Value(0.0))));
}
// at11 1703
Value f5640(Value i_38858, Value row7_38852, Value cw_38853, Value h4_38850, double ch2_38854, double L2_38851, Value w_38849, double y02_38855) { 
return (truthy(row7_38852) ? listed({Value((num(i_38858) * num(add(cw_38853, Value(14.0))))), Value((num(h4_38850) - ch2_38854))}) : listed({Value((less(i_38858, Value(L2_38851), 0) ? 0.0 : (num(w_38849) - num(cw_38853)))), Value((y02_38855 + (num((less(i_38858, Value(L2_38851), 0) ? i_38858 : Value((num(i_38858) - L2_38851)))) * ch2_38854)))}));
}
// back 2170
Value w5708(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39113 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value figured_39129 = c.fn->held_()[3]; const Value LEAN0_39120 = c.fn->held_()[4];  Value p_39222 = c[0]; Value S37_39223 = c[1]; Value D9_39224 = c[2]; 
Value I2_39225 = get(self, NM(2427), SITE(53603)); Value dim6_39226 = TX(4833);
(void)({ const Value t81975 = p_39222; ({ const Value t81976[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4834), TX(4835), Value(1.4)}; invoke(t81975, NM(402), SITE(53604), t81976, uint32_t(5)); }); });
(void)({ const Value t81977 = p_39222; ({ const Value t81978[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4787), TX(4836)}; invoke(t81977, NM(259), SITE(53605), t81978, uint32_t(7)); }); });
(void)({ const Value t81979 = p_39222; ({ const Value t81980[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4787), TX(4836)}; invoke(t81979, NM(259), SITE(53606), t81980, uint32_t(7)); }); });
for (Walk t81981(listed({Value((-90.0)), Value(90.0)})); t81981.next();) { Value x_39227 = t81981.now();
{
(void)({ const Value t81982 = p_39222; ({ const Value t81983[] = {x_39227, Value((-14.0)), Value(65.0), TX(4837)}; invoke(t81982, NM(130), SITE(53607), t81983, uint32_t(4)); }); });
(void)({ const Value t81984 = p_39222; ({ const Value t81985[] = {x_39227, Value((-14.0)), Value(63.6), TX(4838), TX(4839)}; invoke(t81984, NM(196), SITE(53608), t81985, uint32_t(5)); }); });
(void)({ const Value t81986 = p_39222; ({ const Value t81987[] = {x_39227, Value((-14.0)), Value(55.0), Value(14.0), TX(4840)}; invoke(t81986, NM(450), SITE(53609), t81987, uint32_t(5)); }); });
}
}
(void)({ const Value t81988 = p_39222; ({ const Value t81989[] = {S37_39223, Value(61.0), made(SHAPE(1029), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_39225, I2_39225, I2_39225}), TX(4841)})}; invoke(t81988, NM(2430), SITE(53610), t81989, uint32_t(3)); }); });
(void)({ const Value t81990 = p_39222; ({ const Value t81991[] = {S37_39223, get(S37_39223, NM(278), SITE(53611)), get(S37_39223, NM(412), SITE(53612)), Value(58.0), Value(5.4), TX(4842)}; invoke(t81990, NM(878), SITE(53613), t81991, uint32_t(6)); }); });
(void)({ const Value t81992 = p_39222; ({ const Value t81993[] = {S37_39223, Value(42.0), Value(13.0), I2_39225, made(SHAPE(1021), {DIN3_39113, I2_39225})}; invoke(t81992, NM(2431), SITE(53614), t81993, uint32_t(5)); }); });
(void)({ const Value t81994 = p_39222; ({ const Value t81995[] = {add(TX(4843), get(S37_39223, NM(2432), SITE(53615))), Value(90.0), Value((-33.0)), Value(7.6), dim6_39226}; invoke(t81994, NM(696), SITE(53616), t81995, uint32_t(5)); }); });
(void)({ double t81996 = f5692(D9_39224); f5698(p_39222, (-90.0), (-14.0), 66.0, t81996, made(SHAPE(1030), {I2_39225, Value((-126.0)), Value(126.0)}), figured_39129, LEAN0_39120, U2_39112); });
(void)({ const Value t81997 = p_39222; ({ const Value t81998[] = {get(U2_39112, NM(304), SITE(53617)), Value((-90.0)), Value((-33.0)), Value(8.0), dim6_39226}; invoke(t81997, NM(696), SITE(53618), t81998, uint32_t(5)); }); });
for (Walk t81999(({ const Value t82001 = listed({Value((-48.0)), Value(14.0)}); invoke(t82001, NM(3), SITE(53619), nullptr, uint32_t(0)); })); t81999.next();) { const Value t82000 = listOf(t81999.now()); Value i_39228 = element(t82000, 0.0); Value y_39229 = element(t82000, 1.0);
{
(void)({ const Value t82002 = p_39222; ({ const Value t82003[] = {Value(0.0), y_39229, Value(25.0), TX(4837)}; invoke(t82002, NM(130), SITE(53620), t82003, uint32_t(4)); }); });
(void)({ const Value t82004 = p_39222; ({ const Value t82005[] = {Value(0.0), y_39229, Value(23.8), TX(4838), TX(4839)}; invoke(t82004, NM(196), SITE(53621), t82005, uint32_t(5)); }); });
{ double k_39230 = 0.0;
for (; (k_39230 <= 4.0); (k_39230 = (k_39230 + 1.0))) {
{
Value w_39231 = ({ const Value t82007[] = {Value(((-60.0) + (k_39230 * 30.0)))}; call(clk2_39101, undefined, t82007, uint32_t(1)); }); double c2_39232 = std::cos(num(w_39231)); double s2_39233 = std::sin(num(w_39231));
(void)({ const Value t82008 = p_39222; ({ const Value t82009[] = {((truthy(i_39228) ? (k_39230 == 4.0) : (k_39230 == 0.0)) ? TX(4841) : I2_39225), Value((truthy(Jmod(k_39230, 2.0)) ? 1.1 : 2.0)), Value((c2_39232 * 20.5)), add(y_39229, Value((s2_39233 * 20.5))), Value((c2_39232 * 15.0)), add(y_39229, Value((s2_39233 * 15.0)))}; invoke(t82008, NM(92), SITE(53622), t82009, uint32_t(6)); }); });
}
} }
(void)({ const Value t82010 = p_39222; ({ const Value t82011[] = {(truthy(i_39228) ? TX(4754) : TX(4751)), Value(0.0), add(y_39229, Value(14.0)), Value(7.0), dim6_39226, made(SHAPE(98), {Value(5.4)})}; invoke(t82010, NM(696), SITE(53623), t82011, uint32_t(6)); }); });
}
}
{ double i_39234 = 0.0;
for (; (i_39234 < 7.0); (i_39234 = (i_39234 + 1.0))) {
(void)({ const Value t82013 = p_39222; ({ const Value t82014[] = {Value(((-146.0) + (i_39234 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4844), TX(4845), Value(0.8)}; invoke(t82013, NM(259), SITE(53624), t82014, uint32_t(8)); }); });
} }
(void)({ const Value t82015 = p_39222; ({ const Value t82016[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4844), TX(4845), Value(0.8)}; invoke(t82015, NM(259), SITE(53625), t82016, uint32_t(8)); }); });
return undefined;
}
// function 2233
Value w5712(const Call& c) { (void)c;   const Value p_39244 = c.fn->held_()[0]; const Value names6_39246 = c.fn->held_()[1];  const Value t82077 = listOf(c[0]); Value x_39247 = element(t82077, 0.0); Value y_39248 = element(t82077, 1.0); Value i_39249 = c[1]; 
(void)({ const Value t82078 = p_39244; ({ const Value t82079[] = {x_39247, y_39248, Value(22.5), TX(4812)}; invoke(t82078, NM(130), SITE(53661), t82079, uint32_t(4)); }); });
(void)({ const Value t82080 = p_39244; ({ const Value t82081[] = {x_39247, y_39248, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1031), {Value(4.0), element(names6_39246, i_39249), TX(4871), Value(1.3), TX(4859), Value(6.8), Value(0.56)})}; invoke(t82080, NM(1148), SITE(53662), t82081, uint32_t(6)); }); });
return undefined;
}
// function 2876
Value w5757(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39555 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_39560 = c.fn->held_()[3]; const Value hub2_39561 = c.fn->held_()[4];  Value f3_39562 = c[0]; Value i_39563 = c[1]; 
const Value t83009 = listOf(element(get(self, NM(1129), SITE(54201)), i_39563)); Value X_39564 = element(t83009, 0.0); Value y_39565 = element(t83009, 1.0);
(void)({ const Value t83010 = p_39555; ({ const Value t83011[] = {X_39564, add(y_39565, Value(4.0)), ({ const Value t83012[] = {Value(((-60.0) + (120.0 * num(({ const Value t83013[] = {f3_39562, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83013, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83012, uint32_t(1)); }), TX(4797), Value(23.0), Value(2.6), N8_39560, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83010, NM(657), SITE(54202), t83011, uint32_t(9)); }); });
(void)({ const Value t83014 = p_39555; ({ const Value t83015[] = {X_39564, add(y_39565, Value(4.0)), Value(5.4), hub2_39561}; invoke(t83014, NM(130), SITE(54203), t83015, uint32_t(4)); }); });
return undefined;
}
// arc2 3961
Value f5857(Value f3_40265, Value t_40266, Value c2_40267, Value p_40255, Value S37_40256) { 
{ Value r_40268 = f3_40265;
for (; ({ Value t84709 = r_40268; less(t84709, Value((num(t_40266) - 1.0)), 0); }); (void)(r_40268 = add(r_40268, Value(500.0)))) {
(void)({ const Value t84710 = p_40255; ({ const Value t84711[] = {S37_40256, add(r_40268, Value(25.0)), Value(Jmin(num(add(r_40268, Value(475.0))), num(t_40266))), Value(60.5), Value(3.6), c2_40267}; invoke(t84710, NM(878), SITE(55170), t84711, uint32_t(6)); }); });
} }
return undefined;
}
// line 4857
Value w5893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40550 = c[0]; Value w_40551 = c[1]; Value q2_40552 = restArgs(c, 2); 
Value x_40553 = get(self, NM(0), SITE(55459));
(void)({ const Value t85167 = c2_40550; set(x_40553, NM(146), t85167, SITE(55460)); t85167; });
(void)({ const Value t85168 = w_40551; set(x_40553, NM(147), t85168, SITE(55461)); t85168; });
(void)({ const Value t85169 = x_40553; invoke(t85169, NM(148), SITE(55462), nullptr, uint32_t(0)); });
(void)({ const Value t85170 = x_40553; ({ const Value t85171[] = {element(q2_40552, 0.0), element(q2_40552, 1.0)}; invoke(t85170, NM(149), SITE(55463), t85171, uint32_t(2)); }); });
{ double i_40554 = 2.0;
for (; ({ double t85173 = i_40554; less(Value(t85173), lengthOf(q2_40552, SITE(55464)), 0); }); (void)(i_40554 = (i_40554 + 2.0))) {
(void)({ const Value t85174 = x_40553; ({ const Value t85175[] = {element(q2_40552, i_40554), element(q2_40552, (i_40554 + 1.0))}; invoke(t85174, NM(62), SITE(55465), t85175, uint32_t(2)); }); });
} }
(void)({ const Value t85176 = x_40553; invoke(t85176, NM(150), SITE(55466), nullptr, uint32_t(0)); });
return undefined;
}
// function 6341
Value w6023(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41264 = c.fn->held_()[0]; const Value S37_41262 = c.fn->held_()[1]; const Value p_41261 = c.fn->held_()[2];  Value i_41266 = c[0]; Value f3_41267 = c[1]; 
if (truthy(({ const Value t87350 = v_41264; ({ const Value t87351[] = {Value((num(f3_41267) * num(get(S37_41262, NM(412), SITE(56849)))))}; invoke(t87350, NM(351), SITE(56850), t87351, uint32_t(1)); }); }))) {
(void)({ const Value t87352 = self; ({ const Value t87353[] = {p_41261, f3_41267, (({ double t87354 = (num(f3_41267) * num(get(S37_41262, NM(412), SITE(56851)))); less(Value(t87354), get(S37_41262, NM(278), SITE(56852)), 3); }) ? TX(5461) : TX(5517))}; invoke(t87352, NM(1546), SITE(56853), t87353, uint32_t(3)); }); });
}
return undefined;
}
// function 6345
Value w6024(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_41265 = num(c.fn->held_()[0]); const Value p_41261 = c.fn->held_()[1];  Value i_41268 = c[0]; Value f3_41269 = c[1]; 
if (less(f3_41269, Value(k_41265), 2)) {
(void)({ const Value t87355 = self; ({ const Value t87356[] = {p_41261, f3_41269, TX(5769)}; invoke(t87355, NM(565), SITE(56854), t87356, uint32_t(3)); }); });
}
return undefined;
}
// function 6584
Value w6051(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41376 = c.fn->held_()[0]; const Value S37_41374 = c.fn->held_()[1]; const Value p_41373 = c.fn->held_()[2];  Value i_41384 = c[0]; Value f3_41385 = c[1]; 
if (truthy(({ const Value t87713 = v_41376; ({ const Value t87714[] = {Value((num(f3_41385) * num(get(S37_41374, NM(412), SITE(57080)))))}; invoke(t87713, NM(351), SITE(57081), t87714, uint32_t(1)); }); }))) {
(void)({ const Value t87715 = self; ({ const Value t87716[] = {p_41373, Value((-1.0)), f3_41385, (({ double t87717 = (num(f3_41385) * num(get(S37_41374, NM(412), SITE(57082)))); less(Value(t87717), get(S37_41374, NM(278), SITE(57083)), 3); }) ? TX(4827) : TX(5827))}; invoke(t87715, NM(1546), SITE(57084), t87716, uint32_t(4)); }); });
}
return undefined;
}
// cell 6624
Value w6057(const Call& c) { (void)c; Value self = c.self;    Value p_41399 = c[0]; Value f3_41400 = c[1]; Value c2_41401 = c[2]; 
(void)({ const Value t87752 = p_41399; ({ const Value t87753[] = {Value((num(({ const Value t87754 = self; ({ const Value t87755[] = {f3_41400}; invoke(t87754, NM(300), SITE(57106), t87755, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t87756 = self; ({ const Value t87757[] = {f3_41400}; invoke(t87756, NM(807), SITE(57107), t87757, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_41400)))), c2_41401}; invoke(t87752, NM(391), SITE(57108), t87753, uint32_t(5)); }); });
return undefined;
}
// lim 7677
Value w6152(const Call& c) { (void)c;     Value x_41809 = c[0]; Value t88812 = c[1]; if (t88812.undef()) t88812 = Value(0.0); Value a2_41810 = t88812; Value t88813 = c[2]; if (t88813.undef()) t88813 = Value(1.0); Value b_41811 = t88813; 
return (less(x_41809, a2_41810, 0) ? a2_41810 : (less(x_41809, b_41811, 1) ? b_41811 : x_41809));
}
// ease2 7679
Value w6154(const Call& c) { Globals& G = *now_; (void)c;     Value x_41815 = c[0]; Value a2_41816 = c[1]; Value b_41817 = c[2]; 
Value u_41818 = ({ const Value t88814[] = {Value(({ double t88815 = (num(x_41815) - num(a2_41816)); (t88815 / (num(b_41817) - num(a2_41816))); }))}; call(G.lim_246, undefined, t88814, uint32_t(1)); });
return Value(({ double t88816 = (num(u_41818) * num(u_41818)); (t88816 * (3.0 - (2.0 * num(u_41818)))); }));
}
// catch 7848
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value t_41934 = c[0]; 
return made(SHAPE(1131), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t89008[] = {Value((num(t_41934) * 3.0))}; call(G.sin_238, undefined, t89008, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// downdog 7855
Value w6251(const Call& c) { (void)c;      
return made(SHAPE(1111), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// function 9425
Value w6327(const Call& c) { (void)c;   const Value n3_42092 = c.fn->held_()[0];  Value _2_42093 = c[0]; Value j_42094 = c[1]; 
return Value((less(n3_42092, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_42094, Value(0.5)))) / num(n3_42092)) - 1.0))) / (M_PI / 2.0))));
}
// draw 11402
Value w6446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42793 = c[0]; Value r_42794 = c[1]; Value s2_42795 = c[2]; 
(void)({ const Value t90809 = P14_42793; ({ const Value t90810[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_394}; invoke(t90809, NM(259), SITE(59135), t90810, uint32_t(5)); }); });
(void)({ const Value t90811 = P14_42793; ({ const Value t90812[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t90811, NM(259), SITE(59136), t90812, uint32_t(5)); }); });
(void)({ const Value t90813 = P14_42793; ({ const Value t90814[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t90815 = P14_42793; ({ const Value t90816[] = {G.COPPER_397}; invoke(t90815, NM(375), SITE(59137), t90816, uint32_t(1)); }); })}; invoke(t90813, NM(129), SITE(59138), t90814, uint32_t(2)); }); });
(void)({ const Value t90817[] = {P14_42793, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_42795, Value(0.3)}; call(G.win_402, undefined, t90817, uint32_t(9)); });
(void)({ const Value t90818[] = {P14_42793, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_42795, Value(1.0)), Value(0.3)}; call(G.win_402, undefined, t90818, uint32_t(9)); });
(void)({ const Value t90819 = P14_42793; ({ const Value t90820[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_394}; invoke(t90819, NM(259), SITE(59139), t90820, uint32_t(5)); }); });
(void)({ const Value t90821[] = {P14_42793, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_42795, Value(2.0)), Value(0.3)}; call(G.win_402, undefined, t90821, uint32_t(9)); });
(void)({ const Value t90822 = P14_42793; ({ const Value t90823[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t90822, NM(259), SITE(59140), t90823, uint32_t(5)); }); });
Value l_42796 = Value(array());
{ double e_42797 = 0.0;
for (; (e_42797 <= 12.0); (e_42797 = (e_42797 + 1.0))) {
{
double t_42798 = (M_PI * (1.0 - (e_42797 / 12.0)));
(void)({ const Value t90825 = l_42796; ({ const Value t90826[] = {listed({Value((23.0 + (11.0 * std::cos(t_42798)))), Value((29.6 + (13.0 * std::sin(t_42798))))})}; invoke(t90825, NM(5), SITE(59141), t90826, uint32_t(1)); }); });
}
} }
(void)({ const Value t90827 = P14_42793; ({ const Value t90828[] = {l_42796, ({ const Value t90829 = P14_42793; ({ const Value t90830[] = {G.COPPER_397}; invoke(t90829, NM(375), SITE(59142), t90830, uint32_t(1)); }); })}; invoke(t90827, NM(129), SITE(59143), t90828, uint32_t(2)); }); });
for (Walk t90831(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t90831.next();) { Value a2_42799 = t90831.now();
(void)({ const Value t90832 = P14_42793; ({ const Value t90833[] = {listed({listed({listed({Value((23.0 + (num(a2_42799) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_42799) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t90832, NM(372), SITE(59144), t90833, uint32_t(3)); }); });
}
(void)({ const Value t90834 = P14_42793; ({ const Value t90835[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_394}; invoke(t90834, NM(259), SITE(59145), t90835, uint32_t(5)); }); });
(void)({ const Value t90836[] = {P14_42793, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_42795, Value(0.4)}; call(G.win_402, undefined, t90836, uint32_t(9)); });
(void)({ const Value t90837[] = {P14_42793, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_397, Value(0.3)}; call(G.tri_401, undefined, t90837, uint32_t(7)); });
(void)({ const Value t90838[] = {P14_42793, Value(23.0), Value(51.0)}; call(G.cross_403, undefined, t90838, uint32_t(3)); });
(void)({ const Value t90839 = P14_42793; ({ const Value t90840[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_394}; invoke(t90839, NM(259), SITE(59146), t90840, uint32_t(5)); }); });
(void)({ const Value t90841 = P14_42793; ({ const Value t90842[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_394}; invoke(t90841, NM(129), SITE(59147), t90842, uint32_t(2)); }); });
for (Walk t90843(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t90843.next();) { Value a2_42800 = t90843.now();
(void)({ const Value t90844 = P14_42793; ({ const Value t90845[] = {a2_42800, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t90844, NM(259), SITE(59148), t90845, uint32_t(5)); }); });
}
(void)({ const Value t90846 = P14_42793; ({ const Value t90847[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90846, NM(259), SITE(59149), t90847, uint32_t(5)); }); });
(void)({ const Value t90848[] = {P14_42793, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_42795, Value(3.0)), Value(0.3)}; call(G.win_402, undefined, t90848, uint32_t(9)); });
return undefined;
}
// mat5 11567
Value f6461(Value q2_42870, Value a2_42871, Value css11_42865, Value mixc12_42866, Value K_42863, Value z_42864, Value L2_42867, double dark4_42868) { if (missing(a2_42871)) a2_42871 = Value(1.0); 
return ({ const Value t91026[] = {({ const Value t91027[] = {({ const Value t91028 = K_42863; ({ const Value t91029[] = {z_42864, ({ const Value t91030 = L2_42867; ({ const Value t91031[] = {q2_42870}; invoke(t91030, NM(393), SITE(59240), t91031, uint32_t(1)); }); })}; invoke(t91028, NM(408), SITE(59241), t91029, uint32_t(2)); }); }), get(L2_42867, NM(287), SITE(59242)), Value(dark4_42868)}; call(mixc12_42866, undefined, t91027, uint32_t(3)); }), a2_42871}; call(css11_42865, undefined, t91026, uint32_t(2)); });
}
Value w6461(const Call& c) { (void)c; const Value css11_42865 = c.fn->held_()[0]; const Value mixc12_42866 = c.fn->held_()[1]; const Value K_42863 = c.fn->held_()[2]; const Value z_42864 = c.fn->held_()[3]; const Value L2_42867 = c.fn->held_()[4]; const double dark4_42868 = num(c.fn->held_()[5]); return Value(f6461(c[0], c[1], css11_42865, mixc12_42866, K_42863, z_42864, L2_42867, dark4_42868)); }
// species 12213
Value w6514(const Call& c) { (void)c;     Value r_43213 = c[0]; 
return (less(r_43213, Value(0.8), 0) ? listed({TX(51), Value(7.0), Value(13.0)}) : listed({TX(236), Value(1.5), Value(3.0)}));
}
// at11 12526
double f6529(double a2_43276, Value T4_43268) { 
return (num(get(T4_43268, NM(33), SITE(59890))) - (0.0 * a2_43276));
}
// stadel 13294
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value K_43672 = c[0]; Value q2_43673 = c[1]; Value T4_43674 = c[2]; 
Value w_43675 = ({ const Value t93115[] = {K_43672, get(T4_43674, NM(0), SITE(60692)), get(T4_43674, NM(33), SITE(60693)), get(T4_43674, NM(361), SITE(60694)), get(q2_43673, NM(302), SITE(60695)), Value(function(w6591, "", 1, {T4_43674}, 2))}; call(G.hut_462, undefined, t93115, uint32_t(6)); });
(void)({ const Value t93116 = T4_43674; ({ const Value t93117[] = {({ Value t93119 = get(T4_43674, NM(0), SITE(60696)); add(t93119, Value(({ double t93118 = (num(w_43675) / 2.0); (t93118 * num(get(T4_43674, NM(361), SITE(60697)))); }))); }), get(T4_43674, NM(33), SITE(60698)), Value((num(w_43675) * 0.55))}; invoke(t93116, NM(82), SITE(60699), t93117, uint32_t(3)); }); });
return undefined;
}
// function 15689
Value w6752(const Call& c) { (void)c;   const Value K_45018 = c.fn->held_()[0]; const Value mat5_45024 = c.fn->held_()[1]; const Value css11_45020 = c.fn->held_()[2]; const Value mixc12_45021 = c.fn->held_()[3]; const Value z_45019 = c.fn->held_()[4]; const Value L2_45022 = c.fn->held_()[5]; const double dark4_45023 = num(c.fn->held_()[6]);  Value q2_45027 = c[0]; 
return (less(get(K_45018, NM(445), SITE(63381)), Value(0.3), 1) ? f6751(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_45020, mixc12_45021, K_45018, z_45019, L2_45022, dark4_45023) : ({ const Value t97261[] = {({ const Value t97262[] = {({ const Value t97263 = K_45018; ({ const Value t97264[] = {z_45019, ({ const Value t97265 = L2_45022; ({ const Value t97266[] = {q2_45027}; invoke(t97265, NM(493), SITE(63378), t97266, uint32_t(1)); }); })}; invoke(t97263, NM(408), SITE(63379), t97264, uint32_t(2)); }); }), get(L2_45022, NM(287), SITE(63380)), Value(dark4_45023)}; call(mixc12_45021, undefined, t97262, uint32_t(3)); })}; call(css11_45020, undefined, t97261, uint32_t(1)); }));
}
// function 15696
Value w6754(const Call& c) { (void)c;   const Value l_45029 = c.fn->held_()[0]; const Value T4_45030 = c.fn->held_()[1];  Value p_45034 = c[0]; 
return listed({listed({Value(({ double t97289 = ({ Value t97288 = get(p_45034, NM(0), SITE(63403)); (num(t97288) - num(get(element(l_45029, 0.0), NM(0), SITE(63404)))); }); (t97289 / num(get(T4_45030, NM(361), SITE(63405)))); })), Value((-0.2))}), listed({Value(({ double t97291 = ({ Value t97290 = get(p_45034, NM(0), SITE(63406)); (num(t97290) - num(get(element(l_45029, 0.0), NM(0), SITE(63407)))); }); (t97291 / num(get(T4_45030, NM(361), SITE(63408)))); })), Value(1.0)})});
}
// pickers 16830
Value w6839(const Call& c) { Globals& G = *now_; (void)c;     Value K_45351 = c[0]; Value q2_45352 = c[1]; Value T4_45353 = c[2]; 
Value P14_45354 = f228(K_45351, T4_45353, undefined); Value doy_45355 = ({ const Value t97919[] = {K_45351}; call(G.doyOf_348, undefined, t97919, uint32_t(1)); }); bool on13_45356 = (less(doy_45355, Value(236.0), 1) && less(doy_45355, Value(300.0), 0));
{ double e_45357 = 0.0;
for (; (e_45357 < 3.0); (e_45357 = (e_45357 + 1.0))) {
{
(void)({ const Value t97921 = P14_45354; ({ const Value t97922[] = {Value((3.0 + (e_45357 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t97921, NM(259), SITE(63824), t97922, uint32_t(5)); }); });
if (on13_45356) {
(void)({ const Value t97923[] = {({ Obj* t97924 = object(2); copyInto(t97924, P14_45354); t97924->put(NM(130), Value(function(w6840, "disc", 5, {P14_45354}, 2))); Value{t97924}; }), Value((3.1 + (e_45357 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_548, undefined, t97923, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t97925[] = {K_45351}; call(G.out_539, undefined, t97925, uint32_t(1)); }))) {
return undefined;
}
if (on13_45356) {
{
for (Walk t97926(listed({Value((-3.0)), Value(0.0)})); t97926.next();) { Value a2_45363 = t97926.now();
(void)({ const Value t97927 = P14_45354; ({ const Value t97928[] = {listed({listed({listed({a2_45363, Value(0.0)}), listed({add(a2_45363, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45363, Value(1.4)), Value(0.0)}), listed({add(a2_45363, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45363, Value(0.2)), Value(1.0)}), listed({add(a2_45363, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_45363, Value(0.45)), Value(2.0)}), listed({add(a2_45363, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t97927, NM(372), SITE(63825), t97928, uint32_t(3)); }); });
}
(void)({ const Value t97929[] = {K_45351, q2_45352, Value(1.4), made(SHAPE(1215), {TX(640), TX(228), Value(1.0)})}; call(G.one2_541, undefined, t97929, uint32_t(4)); });
(void)({ const Value t97930[] = {K_45351, q2_45352, Value((-1.4)), made(SHAPE(1212), {TX(970), Value((-1.0)), Value(2.0), TX(6097)}), Value(1.0)}; call(G.one2_541, undefined, t97930, uint32_t(5)); });
(void)({ const Value t97931[] = {K_45351, q2_45352, Value(2.6), made(SHAPE(7), {TX(640), Value(1.0)}), Value(2.0)}; call(G.one2_541, undefined, t97931, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97932[] = {K_45351, q2_45352, Value(0.0), made(SHAPE(1215), {TX(640), TX(945), Value(1.0)})}; call(G.one2_541, undefined, t97932, uint32_t(4)); });
}
}
(void)({ const Value t97933 = K_45351; ({ const Value t97934[] = {made(SHAPE(534), {TX(1680), add(get(q2_45352, NM(283), SITE(63826)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6098), Value(0.0), Value(1.0), Value(true)}), get(q2_45352, NM(298), SITE(63827)), get(T4_45353, NM(1415), SITE(63828))}; invoke(t97933, NM(1450), SITE(63829), t97934, uint32_t(3)); }); });
return undefined;
}
// maytree 16879
Value w6843(const Call& c) { Globals& G = *now_; (void)c;     Value K_45378 = c[0]; Value q2_45379 = c[1]; Value T4_45380 = c[2]; 
Value P14_45381 = f228(K_45378, T4_45380, undefined); double h4_45382 = 17.0;
{ double e_45383 = 0.0;
for (; (e_45383 < 17.0); (e_45383 = (e_45383 + 1.0))) {
(void)({ const Value t97982 = P14_45381; ({ const Value t97983[] = {listed({listed({listed({Value(0.0), Value(((e_45383 * h4_45382) / 17.0))}), listed({Value(0.0), Value((((e_45383 + 1.0) * h4_45382) / 17.0))})})}), (truthy(double(i32(e_45383) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_45380, NM(361), SITE(63856))))))}; invoke(t97982, NM(372), SITE(63857), t97983, uint32_t(3)); }); });
} }
for (Walk t97984(listed({listed({Value((h4_45382 - 1.4)), Value(0.9)}), listed({Value((h4_45382 - 3.4)), Value(1.3)})})); t97984.next();) { const Value t97985 = listOf(t97984.now()); Value b_45384 = element(t97985, 0.0); Value r_45385 = element(t97985, 1.0);
{
(void)({ const Value t97986 = get(P14_45381, NM(127), SITE(63858)); invoke(t97986, NM(148), SITE(63859), nullptr, uint32_t(0)); });
(void)({ const Value t97987 = get(P14_45381, NM(127), SITE(63860)); ({ const Value t97988[] = {({ const Value t97989 = P14_45381; ({ const Value t97990[] = {Value(0.0)}; invoke(t97989, NM(300), SITE(63861), t97990, uint32_t(1)); }); }), ({ const Value t97991 = P14_45381; ({ const Value t97992[] = {b_45384}; invoke(t97991, NM(367), SITE(63862), t97992, uint32_t(1)); }); }), Value((num(r_45385) * num(get(T4_45380, NM(361), SITE(63863))))), Value((0.3 * num(get(T4_45380, NM(361), SITE(63864))))), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t97987, NM(170), SITE(63865), t97988, uint32_t(7)); }); });
(void)({ Value t97996 = get(P14_45381, NM(127), SITE(63867)); ({ const Value t97995 = ({ const Value t97993 = T4_45380; ({ const Value t97994[] = {listed({Value(70.0), Value(108.0), Value(60.0)})}; invoke(t97993, NM(74), SITE(63866), t97994, uint32_t(1)); }); }); set(t97996, NM(146), t97995, SITE(63868)); t97995; }); });
(void)({ Value t97998 = get(P14_45381, NM(127), SITE(63870)); ({ const double t97997 = Jmax(1.4, (0.26 * num(get(T4_45380, NM(361), SITE(63869))))); set(t97998, NM(147), Value(t97997), SITE(63871)); t97997; }); });
(void)({ const Value t97999 = get(P14_45381, NM(127), SITE(63872)); invoke(t97999, NM(150), SITE(63873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98000 = P14_45381; ({ const Value t98001[] = {Value(0.0), Value((h4_45382 - 0.4)), Value(2.4), TX(246), Value(1.0)}; invoke(t98000, NM(387), SITE(63874), t98001, uint32_t(5)); }); });
{ double e_45386 = 0.0;
for (; (e_45386 < 5.0); (e_45386 = (e_45386 + 1.0))) {
for (Walk t98003(listed({Value((-1.0)), Value(1.0)})); t98003.next();) { Value d_45387 = t98003.now();
{
(void)({ const Value t98004 = P14_45381; ({ const Value t98005[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_45386 * 1.7)))}), listed({Value((num(d_45387) * 1.5)), Value((4.6 + (e_45386 * 1.7)))})})}), get(P14_45381, NM(365), SITE(63875)), Value(0.8)}; invoke(t98004, NM(372), SITE(63876), t98005, uint32_t(3)); }); });
(void)({ const Value t98006 = P14_45381; ({ const Value t98007[] = {Value((less(d_45387, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_45386 * 1.7))), Value(0.85), Value(0.9), ({ Value t98009 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t98009, Jmod(({ double t98008 = (e_45386 * 2.0); (t98008 + (less(d_45387, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t98006, NM(259), SITE(63877), t98007, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// tail 20499
Value w7050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_46248 = c[0]; Value half5_46249 = c[1]; Value rel_46250 = c[2]; 
return Value((num(add(add(gap3_46248, Value((2.0 * num(half5_46249)))), Value(3.0))) / Jmax(1.0, num(rel_46250))));
}
// grow 24927
Value w7226(const Call& c) { (void)c;     Value l_47432 = c[0]; Value k_47433 = c[1]; Value x_47434 = c[2]; Value y_47435 = c[3]; 
return ({ const Value t103551 = l_47432; ({ const Value t103552[] = {Value(function(w7227, "", 1, {x_47434, k_47433, y_47435}, 2))}; invoke(t103551, NM(41), SITE(69267), t103552, uint32_t(1)); }); });
}
// railOff 25957
Value w7254(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47532 = c[0]; Value side7_47533 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t103739[] = {q2_47532, side7_47533}; call(G.paved_819, undefined, t103739, uint32_t(2)); })))));
}
// constructor 25989
Value w7259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47544 = c[0]; Value land_47545 = c[1]; 
(void)({ const Value t103753 = w_47544; set(self, NM(32), t103753, SITE(69390)); t103753; });
(void)({ const Value t103754 = land_47545; set(self, NM(287), t103754, SITE(69391)); t103754; });
(void)({ const bool t103755 = (equal(get(get(w_47544, NM(287), SITE(69392)), NM(1), SITE(69393)), TX(210)) && !truthy(get(w_47544, NM(288), SITE(69394)))); set(self, NM(436), Value(t103755), SITE(69395)); t103755; });
(void)({ const Value t103756 = listed({construct(global(NM(511), SITE(69396)), nullptr, uint32_t(0)), construct(global(NM(511), SITE(69397)), nullptr, uint32_t(0))}); set(self, NM(96), t103756, SITE(69398)); t103756; });
(void)({ const Value t103757 = listed({construct(global(NM(511), SITE(69399)), nullptr, uint32_t(0)), construct(global(NM(511), SITE(69400)), nullptr, uint32_t(0)), construct(global(NM(511), SITE(69401)), nullptr, uint32_t(0)), construct(global(NM(511), SITE(69402)), nullptr, uint32_t(0))}); set(self, NM(775), t103757, SITE(69403)); t103757; });
(void)({ const Value t103758 = (truthy(get(self, NM(436), SITE(69405))) ? construct(global(NM(161), SITE(69404)), nullptr, uint32_t(0)) : G.WHEELS_824); set(self, NM(1412), t103758, SITE(69406)); t103758; });
return self;
}
// kerb 26099
Value w7278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47651 = c[0]; Value side7_47652 = c[1]; 
Value w_47653 = get(self, NM(32), SITE(69518)); Value c2_47654 = ({ const Value t103935 = w_47653; ({ const Value t103936[] = {X_47651}; invoke(t103935, NM(289), SITE(69519), t103936, uint32_t(1)); }); });
if (truthy(({ const Value t103940 = ({ const Value t103939 = ({ const Value t103938 = ({ const Value t103937 = get(w_47653, NM(288), SITE(69520)); truthy(t103937) ? t103937 : get(self, NM(436), SITE(69521)); }); truthy(t103938) ? t103938 : Value(!truthy(get(get(c2_47654, NM(96), SITE(69522)), NM(290), SITE(69523)))); }); truthy(t103939) ? t103939 : Value(((num(X_47651) - num(get(c2_47654, NM(467), SITE(69524)))) < 420.0)); }); truthy(t103940) ? t103940 : Value(((num(get(c2_47654, NM(85), SITE(69525))) - num(X_47651)) < 420.0)); }))) {
return Value(false);
}
Value q2_47655 = ({ const Value t103941 = w_47653; ({ const Value t103942[] = {X_47651}; invoke(t103941, NM(305), SITE(69526), t103942, uint32_t(1)); }); });
if (less(get(q2_47655, NM(619), SITE(69527)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t103943(({ const Value t103944 = w_47653; ({ const Value t103945[] = {Value((num(X_47651) - 300.0)), add(X_47651, Value(300.0))}; invoke(t103944, NM(303), SITE(69528), t103945, uint32_t(2)); }); })); t103943.next();) { Value i_47656 = t103943.now();
if (((((equal(get(i_47656, NM(9), SITE(69529)), TX(334)) && (std::fabs((num(get(i_47656, NM(283), SITE(69530))) - num(X_47651))) < 55.0)) || ((equal(get(i_47656, NM(9), SITE(69531)), TX(17)) || equal(get(i_47656, NM(9), SITE(69532)), TX(18))) && ({ double t103946 = std::fabs((num(get(i_47656, NM(283), SITE(69533))) - num(X_47651))); less(Value(t103946), add(get(G.STOP_570, NM(320), SITE(69534)), Value(45.0)), 0); }))) || (((equal(get(i_47656, NM(9), SITE(69535)), TX(211)) || equal(get(i_47656, NM(9), SITE(69536)), TX(212))) && less(X_47651, Value((num(get(i_47656, NM(283), SITE(69537))) - 40.0)), 1)) && less(X_47651, add(get(i_47656, NM(85), SITE(69538)), Value(40.0)), 0))) || (((equal(get(i_47656, NM(9), SITE(69539)), TX(311)) && less(get(i_47656, NM(298), SITE(69540)), Value(62.0), 0)) && less(side7_47652, Value(0.0), 0)) && (std::fabs((num(get(i_47656, NM(283), SITE(69541))) - num(X_47651))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 27391
Value w7390(const Call& c) { (void)c;     Value g_48011 = c[0]; 
return get(g_48011, NM(259), SITE(70452));
}
// function 27570
Value w7417(const Call& c) { (void)c;   const Value t_48141 = c.fn->held_()[0];  Value e_48142 = c[0]; 
return Value(({ Value t105688 = get(e_48142, NM(259), SITE(71058)); f693(t105688, get(t_48141, NM(259), SITE(71059)), Value(0.05), Value(0.05)); }));
}
// who 34176
Value w7632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t109015 = c[0]; if (t109015.undef()) t109015 = TX(695); Value kind3_48809 = t109015; Value t109016 = c[1]; if (t109016.undef()) t109016 = Value(object()); Value o_48810 = t109016; 
Value N8_48811 = get(self, NM(916), SITE(73554)); Value P14_48812 = ({ Obj* t109017 = object(2); copyInto(t109017, G.CLOTH_1005); copyInto(t109017, get(get(get(get(self, NM(848), SITE(73555)), NM(32), SITE(73556)), NM(287), SITE(73557)), NM(315), SITE(73558))); Value{t109017}; }); Value L2_48813 = get(N8_48811, NM(287), SITE(73559)); Value q2_48814 = Value(function(w7633, "q2", 1, {self}, 2)); bool warm14_48815 = less(get(N8_48811, NM(294), SITE(73560)), Value(21.0), 1); bool cold3_48816 = less(get(N8_48811, NM(294), SITE(73561)), Value(8.0), 0);
if (equal(kind3_48809, TX(695))) {
(void)(kind3_48809 = ({ const Value t109018 = self; ({ const Value t109019[] = {TX(684), TX(684), TX(897), TX(897), TX(16), TX(683), TX(729)}; invoke(t109018, NM(896), SITE(73562), t109019, uint32_t(7)); }); }));
}
Value she_48817 = ({ const Value t109023 = ({ const Value t109022 = ({ const Value t109020 = regex(TX(6251), ""); ({ const Value t109021[] = {kind3_48809}; invoke(t109020, NM(357), SITE(73563), t109021, uint32_t(1)); }); }); !truthy(t109022) ? t109022 : Value(!equal(kind3_48809, TX(690))); }); !truthy(t109023) ? t109023 : Value(!equal(kind3_48809, TX(770))); }); Value old2_48818 = ({ const Value t109024 = kind3_48809; ({ const Value t109025[] = {TX(16)}; invoke(t109024, NM(468), SITE(73564), t109025, uint32_t(1)); }); }); bool kid3_48819 = ((equal(kind3_48809, TX(955)) || equal(kind3_48809, TX(732))) || equal(kind3_48809, TX(1132)));
Value a2_48820 = made(SHAPE(1311), {({ const Value t109026[] = {(truthy(({ const bool t109031 = kid3_48819; t109031 ? Value(t109031) : ({ const bool t109030 = equal(L2_48813, TX(10)); !t109030 ? Value(t109030) : ({ const Value t109028 = self; ({ const Value t109029[] = {Value(0.5)}; invoke(t109028, NM(702), SITE(73567), t109029, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1006 : ({ const Value t109027 = get(P14_48812, NM(317), SITE(73565)); truthy(t109027) ? t109027 : get(G.CLOTH_1005, NM(317), SITE(73566)); }))}; call(q2_48814, undefined, t109026, uint32_t(1)); }), ({ const Value t109032[] = {({ const Value t109033 = get(P14_48812, NM(115), SITE(73568)); truthy(t109033) ? t109033 : get(G.CLOTH_1005, NM(115), SITE(73569)); })}; call(q2_48814, undefined, t109032, uint32_t(1)); }), (truthy(old2_48818) ? ({ const Value t109034 = self; ({ const Value t109035[] = {TX(219), TX(6252), TX(6253)}; invoke(t109034, NM(896), SITE(73570), t109035, uint32_t(3)); }); }) : ({ const Value t109036[] = {({ const Value t109037 = get(P14_48812, NM(167), SITE(73571)); truthy(t109037) ? t109037 : get(G.CLOTH_1005, NM(167), SITE(73572)); })}; call(q2_48814, undefined, t109036, uint32_t(1)); })), ({ const Value t109038[] = {({ const Value t109039 = get(P14_48812, NM(118), SITE(73573)); truthy(t109039) ? t109039 : get(G.CLOTH_1005, NM(118), SITE(73574)); })}; call(q2_48814, undefined, t109038, uint32_t(1)); }), ({ const Value t109040 = self; ({ const Value t109041[] = {TX(50), TX(220), TX(221)}; invoke(t109040, NM(896), SITE(73575), t109041, uint32_t(3)); }); })});
if ((warm14_48815 && !truthy(old2_48818))) {
{
(void)({ const double t109042 = 1.0; set(a2_48820, NM(165), Value(t109042), SITE(73576)); t109042; });
if (truthy(({ const Value t109043 = self; ({ const Value t109044[] = {Value((equal(L2_48813, TX(10)) ? 0.75 : ((equal(L2_48813, TX(12)) || equal(L2_48813, TX(19))) ? 0.45 : 0.3)))}; invoke(t109043, NM(702), SITE(73577), t109044, uint32_t(1)); }); }))) {
(void)({ const double t109045 = 1.0; set(a2_48820, NM(135), Value(t109045), SITE(73578)); t109045; });
}
}
}
if (cold3_48816) {
{
if (truthy(({ const Value t109046 = self; ({ const Value t109047[] = {Value(0.6)}; invoke(t109046, NM(702), SITE(73579), t109047, uint32_t(1)); }); }))) {
{
(void)({ const double t109048 = 3.0; set(a2_48820, NM(183), Value(t109048), SITE(73580)); t109048; });
(void)({ const Value t109050 = ({ const Value t109049[] = {G.BRIGHT2_1006}; call(q2_48814, undefined, t109049, uint32_t(1)); }); set(a2_48820, NM(168), t109050, SITE(73581)); t109050; });
}
}
(void)({ const double t109051 = 0.25; set(a2_48820, NM(134), Value(t109051), SITE(73582)); t109051; });
}
}
if (truthy(she_48817)) {
{
(void)({ const double t109054 = 1.0; put(a2_48820, ({ const Value t109052 = self; ({ const Value t109053[] = {TX(222), TX(294), TX(224), TX(222)}; invoke(t109052, NM(896), SITE(73583), t109053, uint32_t(4)); }); }), Value(t109054)); t109054; });
if (truthy(({ const Value t109055 = self; ({ const Value t109056[] = {Value((equal(L2_48813, TX(225)) ? 0.7 : 0.35))}; invoke(t109055, NM(702), SITE(73584), t109056, uint32_t(1)); }); }))) {
{
(void)({ const Value t109059 = ({ const Value t109057 = self; ({ const Value t109058[] = {Value(0.55), Value(1.05)}; invoke(t109057, NM(304), SITE(73585), t109058, uint32_t(2)); }); }); set(a2_48820, NM(144), t109059, SITE(73586)); t109059; });
(void)({ const double t109060 = 0.0; set(a2_48820, NM(135), Value(t109060), SITE(73587)); t109060; });
(void)({ const Value t109063 = ({ const Value t109061[] = {((equal(L2_48813, TX(225)) || warm14_48815) ? G.BRIGHT2_1006 : ({ const Value t109062 = get(P14_48812, NM(115), SITE(73588)); truthy(t109062) ? t109062 : get(G.CLOTH_1005, NM(115), SITE(73589)); }))}; call(q2_48814, undefined, t109061, uint32_t(1)); }); set(a2_48820, NM(115), t109063, SITE(73590)); t109063; });
}
}
}
} else {
{
if (truthy(({ const Value t109067 = ({ const Value t109066 = ({ const Value t109064 = self; ({ const Value t109065[] = {Value(0.22)}; invoke(t109064, NM(702), SITE(73591), t109065, uint32_t(1)); }); }); !truthy(t109066) ? t109066 : Value(!kid3_48819); }); !truthy(t109067) ? t109067 : Value(!equal(kind3_48809, TX(729))); }))) {
(void)({ const double t109068 = 1.0; set(a2_48820, NM(175), Value(t109068), SITE(73592)); t109068; });
}
if (truthy(({ const Value t109071 = ({ const Value t109069 = self; ({ const Value t109070[] = {Value((truthy(old2_48818) ? 0.5 : 0.12))}; invoke(t109069, NM(702), SITE(73593), t109070, uint32_t(1)); }); }); !truthy(t109071) ? t109071 : Value(!kid3_48819); }))) {
(void)({ const double t109072 = 1.0; set(a2_48820, NM(174), Value(t109072), SITE(73594)); t109072; });
}
if (truthy(({ const Value t109075 = ({ const Value t109073 = self; ({ const Value t109074[] = {Value(0.18)}; invoke(t109073, NM(702), SITE(73595), t109074, uint32_t(1)); }); }); !truthy(t109075) ? t109075 : Value(!kid3_48819); }))) {
(void)({ const Value t109078 = ({ const Value t109076 = self; ({ const Value t109077[] = {Value(0.4), Value(1.0)}; invoke(t109076, NM(304), SITE(73596), t109077, uint32_t(2)); }); }); set(a2_48820, NM(134), t109078, SITE(73597)); t109078; });
}
}
}
if (kid3_48819) {
(void)({ const Value t109081 = (equal(kind3_48809, TX(1132)) ? Value(0.5) : ({ const Value t109079 = self; ({ const Value t109080[] = {Value(0.6), Value(0.76)}; invoke(t109079, NM(304), SITE(73598), t109080, uint32_t(2)); }); })); set(a2_48820, NM(88), t109081, SITE(73599)); t109081; });
} else {
if (equal(kind3_48809, TX(729))) {
(void)({ const double t109082 = 0.93; set(a2_48820, NM(88), Value(t109082), SITE(73600)); t109082; });
} else {
(void)({ const double t109086 = ({ double t109085 = (truthy(she_48817) ? 0.94 : 1.0); (t109085 * num(({ const Value t109083 = self; ({ const Value t109084[] = {Value(0.96), Value(1.05)}; invoke(t109083, NM(304), SITE(73601), t109084, uint32_t(2)); }); }))); }); set(a2_48820, NM(88), Value(t109086), SITE(73602)); t109086; });
}
}
if (truthy(old2_48818)) {
{
(void)({ const double t109087 = 0.8; set(a2_48820, NM(637), Value(t109087), SITE(73603)); t109087; });
if (truthy(({ const Value t109088 = self; ({ const Value t109089[] = {Value(0.35)}; invoke(t109088, NM(702), SITE(73604), t109089, uint32_t(1)); }); }))) {
(void)({ const Value t109090 = TX(6214); set(a2_48820, NM(10), t109090, SITE(73605)); t109090; });
}
}
}
if (truthy(({ const bool t109093 = !truthy(get(a2_48820, NM(183), SITE(73606))); !t109093 ? Value(t109093) : ({ const Value t109091 = self; ({ const Value t109092[] = {Value((warm14_48815 ? 0.3 : 0.14))}; invoke(t109091, NM(702), SITE(73607), t109092, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t109103 = (truthy(({ const bool t109102 = equal(L2_48813, TX(11)); !t109102 ? Value(t109102) : ({ const Value t109100 = self; ({ const Value t109101[] = {Value(0.5)}; invoke(t109100, NM(702), SITE(73610), t109101, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t109099 = equal(L2_48813, TX(226)); !t109099 ? Value(t109099) : ({ const Value t109097 = self; ({ const Value t109098[] = {Value(0.5)}; invoke(t109097, NM(702), SITE(73609), t109098, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t109096 = equal(L2_48813, TX(225)); !t109096 ? Value(t109096) : she_48817; })) ? Value(8.0) : ({ const Value t109094 = self; ({ const Value t109095[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t109094, NM(896), SITE(73608), t109095, uint32_t(3)); }); })))); set(a2_48820, NM(183), t109103, SITE(73611)); t109103; });
(void)({ const Value t109107 = (equal(get(a2_48820, NM(183), SITE(73614)), Value(6.0)) ? TX(227) : (equal(get(a2_48820, NM(183), SITE(73613)), Value(5.0)) ? ({ const Value t109104 = self; ({ const Value t109105[] = {TX(1028), TX(6254), TX(166)}; invoke(t109104, NM(896), SITE(73612), t109105, uint32_t(3)); }); }) : ({ const Value t109106[] = {G.BRIGHT2_1006}; call(q2_48814, undefined, t109106, uint32_t(1)); }))); set(a2_48820, NM(168), t109107, SITE(73615)); t109107; });
}
}
if (truthy(({ const bool t109110 = (less(get(N8_48811, NM(294), SITE(73616)), Value(17.0), 1) && !truthy(get(N8_48811, NM(79), SITE(73617)))); !t109110 ? Value(t109110) : ({ const Value t109108 = self; ({ const Value t109109[] = {Value(((equal(L2_48813, TX(10)) || equal(L2_48813, TX(11))) ? 0.4 : 0.12))}; invoke(t109108, NM(702), SITE(73618), t109109, uint32_t(1)); }); }); }))) {
(void)({ const double t109111 = 1.0; set(a2_48820, NM(176), Value(t109111), SITE(73619)); t109111; });
}
Value J4_48821 = ({ Value t109132 = made(SHAPE(1312), {made(SHAPE(1313), {TX(1344), Value(4.0), TX(1953), Value(1.0), ({ const Value t109112 = self; ({ const Value t109113[] = {Value(0.0), Value(0.5)}; invoke(t109112, NM(896), SITE(73620), t109113, uint32_t(2)); }); })}), made(SHAPE(1314), {TX(6255), Value(1.0), TX(6256), (truthy(({ const Value t109114 = self; ({ const Value t109115[] = {Value(0.4)}; invoke(t109114, NM(702), SITE(73621), t109115, uint32_t(1)); }); })) ? TX(1241) : Value(0.0)), Value(1.0)}), made(SHAPE(1315), {TX(232), TX(232), Value(8.0), TX(6257)}), made(SHAPE(1316), {TX(55), TX(55), Value(1.0), TX(6258), Value(1.02)}), made(SHAPE(1317), {({ const Value t109116 = self; ({ const Value t109117[] = {Value(0.5), Value(1.0)}; invoke(t109116, NM(304), SITE(73622), t109117, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t109118 = self; ({ const Value t109119[] = {Value(0.4)}; invoke(t109118, NM(702), SITE(73623), t109119, uint32_t(1)); }); })) ? TX(6259) : Value(0.0)), Value((truthy(({ const Value t109120 = self; ({ const Value t109121[] = {Value(0.6)}; invoke(t109120, NM(702), SITE(73624), t109121, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1318), {TX(580), TX(6260), ({ const Value t109122 = self; ({ const Value t109123[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t109122, NM(896), SITE(73625), t109123, uint32_t(3)); }); }), ({ const Value t109124 = self; ({ const Value t109125[] = {Value(0.0), Value(0.6)}; invoke(t109124, NM(896), SITE(73626), t109125, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t109126 = self; ({ const Value t109127[] = {Value(0.3)}; invoke(t109126, NM(702), SITE(73627), t109127, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1319), {TX(1764), TX(1764), TX(722), Value(0.0), Value(0.0), TX(4801)}), made(SHAPE(1320), {Value(5.0), ({ const Value t109128 = self; ({ const Value t109129[] = {TX(1028), TX(6254)}; invoke(t109128, NM(896), SITE(73628), t109129, uint32_t(2)); }); }), TX(162), TX(6236), TX(143), Value(0.0), Value(1.03)}), made(SHAPE(1321), {Value(1.0), TX(1154), TX(6261), Value(0.0), Value(0.0), Value(0.0), ({ const Value t109130 = self; ({ const Value t109131[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t109130, NM(896), SITE(73629), t109131, uint32_t(3)); }); })})}); element(t109132, kind3_48809); });
return ({ Obj* t109133 = object(5); t109133->put(NM(9), kind3_48809); t109133->put(NM(316), she_48817); copyInto(t109133, a2_48820); copyInto(t109133, J4_48821); copyInto(t109133, o_48810); Value{t109133}; });
}
// function 34307
Value w7650(const Call& c) { (void)c;   const Value g_48873 = c.fn->held_()[0];   
return Value(less(get(g_48873, NM(89), SITE(73734)), Value(0.0), 3));
}
// constructor 34448
Value w7672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48932 = c[0]; Value guests2_48933 = c[1]; Value t109464 = c[2]; if (t109464.undef()) t109464 = Value(object()); const Value t109465 = t109464; needObject(t109465); Value t109466 = get(t109465, NM(1283), SITE(73913)); if (t109466.undef()) t109466 = get(global(NM(39), SITE(73914)), NM(1283), SITE(73915)); Value random_48934 = t109466; 
(void)({ const Value t109467 = w_48932; set(self, NM(32), t109467, SITE(73916)); t109467; });
(void)({ const Value t109468 = guests2_48933; set(self, NM(1378), t109468, SITE(73917)); t109468; });
(void)({ const Value t109469 = random_48934; set(self, NM(1282), t109469, SITE(73918)); t109469; });
(void)({ const Value t109470 = Value(array()); set(self, NM(2644), t109470, SITE(73919)); t109470; });
(void)({ const Value t109471 = Value(array()); set(self, NM(37), t109471, SITE(73920)); t109471; });
(void)({ const Value t109472 = Value(array()); set(self, NM(901), t109472, SITE(73921)); t109472; });
(void)({ const Value t109473 = construct(global(NM(161), SITE(73922)), nullptr, uint32_t(0)); set(self, NM(2642), t109473, SITE(73923)); t109473; });
(void)({ const double t109474 = 0.0; set(self, NM(2629), Value(t109474), SITE(73924)); t109474; });
(void)({ const double t109475 = 0.0; set(self, NM(89), Value(t109475), SITE(73925)); t109475; });
(void)({ const Value t109476 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(433), t109476, SITE(73926)); t109476; });
(void)({ const Value t109477 = made(SHAPE(1327), {Value(18.0), TX(12)}); set(self, NM(916), t109477, SITE(73927)); t109477; });
(void)({ const Value t109478 = Value(function(w7673, "", 0, {self}, 2)); set(guests2_48933, NM(312), t109478, SITE(73928)); t109478; });
(void)({ const Value t109479 = Value(function(w7676, "", 4, {guests2_48933, self}, 2)); set(guests2_48933, NM(2096), t109479, SITE(73929)); t109479; });
(void)({ const Value t109480 = Value(object()); set(self, NM(1784), t109480, SITE(73930)); t109480; });
(void)({ const Value t109481 = null; set(self, NM(609), t109481, SITE(73931)); t109481; });
(void)({ const Value t109482 = null; set(self, NM(1802), t109482, SITE(73932)); t109482; });
return self;
}
// home 34558
Value w7683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(271), SITE(74108)))) {
(void)({ const bool t109636 = true; set(get(self, NM(271), SITE(74109)), NM(107), Value(t109636), SITE(74110)); t109636; });
}
return undefined;
}
// parasol 35117
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value K_49436 = c[0]; Value a2_49437 = c[1]; Value x_49438 = c[2]; Value y_49439 = c[3]; Value m3_49440 = c[4]; Value t_49441 = c[5]; Value line8_49442 = c[6]; 
Value P14_49443 = ({ const Value t110546[] = {K_49436, a2_49437, x_49438, y_49439, m3_49440, line8_49442}; call(G.pen2_1020, undefined, t110546, uint32_t(6)); });
(void)({ const Value t110547 = P14_49443; ({ const Value t110548[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t110549[] = {TX(6306)}; call(t_49441, undefined, t110549, uint32_t(1)); })}; invoke(t110547, NM(92), SITE(74826), t110548, uint32_t(2)); }); });
(void)({ const Value t110550 = P14_49443; ({ const Value t110551[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t110552[] = {({ const Value t110553 = get(a2_49437, NM(159), SITE(74827)); truthy(t110553) ? t110553 : TX(849); })}; call(t_49441, undefined, t110552, uint32_t(1)); })}; invoke(t110550, NM(402), SITE(74828), t110551, uint32_t(2)); }); });
return undefined;
}
// trolley 35235
Value w7820(const Call& c) { Globals& G = *now_; (void)c;     Value K_49623 = c[0]; Value a2_49624 = c[1]; Value x_49625 = c[2]; Value y_49626 = c[3]; Value m3_49627 = c[4]; Value t_49628 = c[5]; Value line8_49629 = c[6]; 
Value P14_49630 = ({ const Value t110777[] = {K_49623, a2_49624, x_49625, y_49626, m3_49627, line8_49629}; call(G.pen2_1020, undefined, t110777, uint32_t(6)); });
(void)({ const Value t110778 = P14_49630; ({ const Value t110779[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t110780[] = {TX(128)}; call(t_49628, undefined, t110780, uint32_t(1)); }), Value(0.035)}; invoke(t110778, NM(92), SITE(74930), t110779, uint32_t(3)); }); });
(void)({ const Value t110781 = P14_49630; ({ const Value t110782[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_49624, NM(1631), SITE(74931))) ? ({ const Value t110783[] = {TX(164)}; call(t_49628, undefined, t110783, uint32_t(1)); }) : null)}; invoke(t110781, NM(402), SITE(74932), t110782, uint32_t(2)); }); });
(void)({ const Value t110784[] = {P14_49630, t_49628, Value((-0.32)), Value(0.08)}; call(G.wheel2_1021, undefined, t110784, uint32_t(4)); });
(void)({ const Value t110785[] = {P14_49630, t_49628, Value(0.32), Value(0.08)}; call(G.wheel2_1021, undefined, t110785, uint32_t(4)); });
return undefined;
}
// mower 35349
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value K_49729 = c[0]; Value a2_49730 = c[1]; Value x_49731 = c[2]; Value y_49732 = c[3]; Value m3_49733 = c[4]; Value t_49734 = c[5]; Value line8_49735 = c[6]; 
Value P14_49736 = ({ const Value t110968[] = {K_49729, a2_49730, x_49731, y_49732, m3_49733, line8_49735}; call(G.pen2_1020, undefined, t110968, uint32_t(6)); });
(void)({ const Value t110969 = P14_49736; ({ const Value t110970[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t110971[] = {TX(840)}; call(t_49734, undefined, t110971, uint32_t(1)); })}; invoke(t110969, NM(259), SITE(75052), t110970, uint32_t(5)); }); });
(void)({ const Value t110972[] = {P14_49736, t_49734, Value((-0.26)), Value(0.11)}; call(G.wheel2_1021, undefined, t110972, uint32_t(4)); });
(void)({ const Value t110973[] = {P14_49736, t_49734, Value(0.26), Value(0.11)}; call(G.wheel2_1021, undefined, t110973, uint32_t(4)); });
(void)({ const Value t110974 = P14_49736; ({ const Value t110975[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t110976[] = {TX(103)}; call(t_49734, undefined, t110976, uint32_t(1)); }), Value(0.035)}; invoke(t110974, NM(92), SITE(75053), t110975, uint32_t(3)); }); });
return undefined;
}
// function 35461
Value w7845(const Call& c) { (void)c;     Value q2_49812 = c[0]; Value r_49813 = c[1]; 
return add(q2_49812, element(r_49813, 1.0));
}
// moveTo 36879
Value w7899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50083 = c[0]; Value y_50084 = c[1]; 
(void)({ const Value t112026 = listed({listed({x_50083, y_50084})}); set(self, NM(659), t112026, SITE(75949)); t112026; });
(void)({ const Value t112027 = get(self, NM(396), SITE(75950)); ({ const Value t112028[] = {get(self, NM(659), SITE(75951))}; invoke(t112027, NM(5), SITE(75952), t112028, uint32_t(1)); }); });
return undefined;
}
// arc 36902
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50108 = c[0]; Value y_50109 = c[1]; Value r_50110 = c[2]; Value s2_50111 = c[3]; Value e_50112 = c[4]; Value back4_50113 = c[5]; 
double d_50114 = (num(e_50112) - num(s2_50111));
if (truthy(back4_50113)) {
{
while ((d_50114 > 0.0)) {
(void)(d_50114 = (d_50114 - (2.0 * M_PI)));
}
}
} else {
while ((d_50114 < 0.0)) {
(void)(d_50114 = (d_50114 + (2.0 * M_PI)));
}
}
double n3_50115 = Jmax(6.0, std::ceil(((std::fabs(d_50114) * num(r_50110)) / 2.0)));
{ double k_50116 = 0.0;
for (; (k_50116 <= n3_50115); (k_50116 = (k_50116 + 1.0))) {
{
Value p_50117 = listed({add(x_50108, Value((num(r_50110) * std::cos(num(add(s2_50111, Value((({ double t112053 = d_50114; (t112053 * k_50116); }) / n3_50115)))))))), add(y_50109, Value((num(r_50110) * std::sin(num(add(s2_50111, Value((({ double t112054 = d_50114; (t112054 * k_50116); }) / n3_50115))))))))});
if (!truthy(get(self, NM(659), SITE(75966)))) {
(void)({ const Value t112055 = self; ({ Arr* t112056 = array(1); spread(t112056, p_50117); const Value t112056r = invoke(t112055, NM(149), SITE(75967), t112056->a, uint32_t(t112056->n)); keep(t112056); t112056r; }); });
} else {
(void)({ const Value t112057 = get(self, NM(659), SITE(75968)); ({ const Value t112058[] = {p_50117}; invoke(t112057, NM(5), SITE(75969), t112058, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// cloudy 38132
Value w7920(const Call& c) { (void)c;     Value x_50174 = c[0]; Value w_50175 = c[1]; Value h4_50176 = c[2]; Value r_50177 = c[3]; Value cols_50178 = c[4]; Value n3_50179 = c[5]; Value s2_50180 = c[6]; 
{ double i_50181 = 0.0;
for (; less(Value(i_50181), n3_50179, 0); (i_50181 = (i_50181 + 1.0))) {
{
double X_50182 = (num(call(r_50177, undefined, nullptr, uint32_t(0))) * num(w_50175)); double Y_50183 = (num(call(r_50177, undefined, nullptr, uint32_t(0))) * num(h4_50176)); double R3_50184 = (num(add(s2_50180, Value((num(call(r_50177, undefined, nullptr, uint32_t(0))) * num(s2_50180))))) * num(h4_50176)); Value g_50185 = ({ const Value t112168 = x_50174; ({ const Value t112169[] = {Value(X_50182), Value(Y_50183), Value(0.0), Value(X_50182), Value(Y_50183), Value(R3_50184)}; invoke(t112168, NM(282), SITE(76013), t112169, uint32_t(6)); }); }); Value c2_50186 = element(cols_50178, ({ double t112170 = i_50181; Jmod(t112170, num(lengthOf(cols_50178, SITE(76014)))); }));
(void)({ const Value t112171 = g_50185; ({ const Value t112172[] = {Value(0.0), add(c2_50186, TX(6350))}; invoke(t112171, NM(68), SITE(76015), t112172, uint32_t(2)); }); });
(void)({ const Value t112173 = g_50185; ({ const Value t112174[] = {Value(1.0), add(c2_50186, TX(188))}; invoke(t112173, NM(68), SITE(76016), t112174, uint32_t(2)); }); });
(void)({ const Value t112175 = g_50185; set(x_50174, NM(49), t112175, SITE(76017)); t112175; });
(void)({ const Value t112176 = x_50174; ({ const Value t112177[] = {Value((X_50182 - R3_50184)), Value((Y_50183 - R3_50184)), Value((2.0 * R3_50184)), Value((2.0 * R3_50184))}; invoke(t112176, NM(73), SITE(76018), t112177, uint32_t(4)); }); });
}
} }
return undefined;
}
// arc 41347
Value w7970(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_50395 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50396 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50391 = c.fn->held_()[2]; const Value B8_50393 = c.fn->held_()[3]; const Value P14_50394 = c.fn->held_()[4];  Value x_50422 = c[0]; Value y_50423 = c[1]; Value r_50424 = c[2]; Value a3_50425 = c[3]; Value b2_50426 = c[4]; Value cc_50427 = c[5]; 
double d_50428 = (num(b2_50426) - num(a3_50425));
if (truthy(({ const Value t112642 = cc_50427; !truthy(t112642) ? t112642 : Value((d_50428 > 0.0)); }))) {
(void)(d_50428 = ({ double t112643 = d_50428; (t112643 - G.TAU22_1114); }));
}
if ((!truthy(cc_50427) && (d_50428 < 0.0))) {
(void)(d_50428 = ({ double t112644 = d_50428; (t112644 + G.TAU22_1114); }));
}
{ double i_50429 = 0.0;
for (; (i_50429 <= 8.0); (i_50429 = (i_50429 + 1.0))) {
(void)({ Value t112650 = ({ Value t112647 = add(x_50422, ox_50395->v); add(t112647, Value((num(r_50424) * std::cos(num(add(a3_50425, Value((({ double t112646 = d_50428; (t112646 * i_50429); }) / 8.0)))))))); }); f7965(t112650, ({ Value t112649 = add(y_50423, oy_50396->v); add(t112649, Value((num(r_50424) * std::sin(num(add(a3_50425, Value((({ double t112648 = d_50428; (t112648 * i_50429); }) / 8.0)))))))); }), B8_50393, P14_50394); });
} }
(void)({ const Value t112651 = p_50391; ({ const Value t112652[] = {add(x_50422, ox_50395->v), add(y_50423, oy_50396->v), r_50424, a3_50425, b2_50426, cc_50427}; invoke(t112651, NM(162), SITE(76234), t112652, uint32_t(6)); }); });
return undefined;
}
// function 41360
Value w7971(const Call& c) { (void)c;   const Value U2_50401 = c.fn->held_()[0];  Value v_50431 = c[0]; 
return Value(({ double t112655 = ({ Value t112653 = element(v_50431, 0.0); (num(t112653) * num(element(U2_50401, 0.0))); }); (t112655 + ({ Value t112654 = element(v_50431, 1.0); (num(t112654) * num(element(U2_50401, 1.0))); })); }));
}
// cs 45064
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51696 = c[0]; Value ph_51697 = c[1]; Value r_51698 = c[2]; 
Value a2_51699 = ({ const Value t114727[] = {Value((-0.7)), Value(0.7)}; call(r_51698, undefined, t114727, uint32_t(2)); }); double ca_51700 = std::cos(num(a2_51699)); double sa_51701 = std::sin(num(a2_51699)); Value s0_51702 = ({ const Value t114728[] = {s2_51696, Value(7.0)}; call(G.hash_28, undefined, t114728, uint32_t(2)); }); Value s1_51703 = ({ const Value t114729[] = {s2_51696, Value(8.0)}; call(G.hash_28, undefined, t114729, uint32_t(2)); });
return Value(function(w8188, "", 3, {s0_51702, Value(ca_51700), Value(sa_51701), s1_51703, ph_51697}, 2));
}
// relight 45788
static Sleeper g8219(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t115057(({ Arr* t115058 = array(1); spread(t115058, ({ const Value t115059 = get(self, NM(555), SITE(77319)); invoke(t115059, NM(1122), SITE(77320), nullptr, uint32_t(0)); })); Value{t115058}; })); t115057.next();) { Value q2_51853 = t115057.now();
{
if ((((!truthy(get(q2_51853, NM(80), SITE(77321))) || !truthy(get(q2_51853, NM(188), SITE(77322)))) || ({ Value t115060 = get(q2_51853, NM(2675), SITE(77323)); !equal(t115060, get(self, NM(304), SITE(77324))); })) || !truthy(get(q2_51853, NM(77), SITE(77325))))) {
continue;
}
(void)({ const Value t115061 = made(SHAPE(1408), {q2_51853, Value(0.0)}); set(self, NM(2668), t115061, SITE(77326)); t115061; });
(void)({ const Value t115062 = self; ({ const Value t115063[] = {q2_51853}; invoke(t115062, NM(365), SITE(77327), t115063, uint32_t(1)); }); });
Value h4_51854 = get(self, NM(1584), SITE(77328)); Value now3_51855 = ({ Arr* t115064 = array(6); spread(t115064, ({ const Value t115065 = get(self, NM(2671), SITE(77329)); ({ const Value t115066[] = {Value(function(w8220, "", 2, {}, 2))}; invoke(t115065, NM(4), SITE(77330), t115066, uint32_t(1)); }); })); t115064->push(Value((90.0 * num(get(h4_51854, NM(1156), SITE(77331)))))); t115064->push(Value((90.0 * num(get(h4_51854, NM(1157), SITE(77332)))))); t115064->push(Value((90.0 * num(get(h4_51854, NM(1158), SITE(77333)))))); t115064->push(Value((200.0 * num(get(h4_51854, NM(720), SITE(77334)))))); t115064->push(Value((200.0 * num(get(h4_51854, NM(1159), SITE(77335)))))); Value{t115064}; });
if (truthy(({ const Value t115071 = ({ const Value t115068 = get(q2_51853, NM(2677), SITE(77336)); !truthy(t115068) ? t115068 : Value(({ Value t115067 = get(get(q2_51853, NM(2677), SITE(77337)), NM(424), SITE(77338)); equal(t115067, get(q2_51853, NM(80), SITE(77339))); })); }); !truthy(t115071) ? t115071 : ({ const Value t115069 = now3_51855; ({ const Value t115070[] = {Value(function(w8221, "", 2, {q2_51853}, 2))}; invoke(t115069, NM(426), SITE(77340), t115070, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t115072 = null; set(self, NM(2668), t115072, SITE(77341)); t115072; });
continue;
}
}
(void)({ const Value t115073 = now3_51855; set(q2_51853, NM(2677), t115073, SITE(77342)); t115073; });
(void)({ const Value t115074 = get(q2_51853, NM(80), SITE(77343)); set(now3_51855, NM(424), t115074, SITE(77344)); t115074; });
Value img_51856 = ({ const Value t115075 = self; ({ const Value t115076[] = {q2_51853}; invoke(t115075, NM(213), SITE(77345), t115076, uint32_t(1)); }); });
if (truthy(img_51856)) {
{
(void)({ const Value t115077[] = {get(q2_51853, NM(80), SITE(77346)), get(q2_51853, NM(343), SITE(77347)), Value(0.0), get(img_51856, NM(724), SITE(77348)), get(self, NM(2671), SITE(77349)), get(self, NM(1584), SITE(77350)), Value(0.0), Value(({ Value t115078 = get(q2_51853, NM(712), SITE(77351)); (num(t115078) * num(get(q2_51853, NM(1168), SITE(77352)))); }))}; call(G.tint3_5409, undefined, t115077, uint32_t(8)); });
(void)({ const Value t115079 = self; ({ const Value t115080[] = {q2_51853, made(SHAPE(1409), {q2_51853, img_51856, get(get(self, NM(2668), SITE(77353)), NM(304), SITE(77354)), Value(0.0)})}; invoke(t115079, NM(1012), SITE(77355), t115080, uint32_t(2)); }); });
}
}
(void)({ const Value t115081 = null; set(self, NM(2668), t115081, SITE(77356)); t115081; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// awning 46822
Value w8272(const Call& c) { (void)c;     Value c2_52124 = c[0]; Value r_52125 = c[1]; Value h4_52126 = c[2]; 
(void)({ const Value t116088 = c2_52124; invoke(t116088, NM(148), SITE(78347), nullptr, uint32_t(0)); });
(void)({ const Value t116089 = c2_52124; ({ const Value t116090[] = {Value((-num(r_52125))), Value(0.0)}; invoke(t116089, NM(149), SITE(78348), t116090, uint32_t(2)); }); });
(void)({ const Value t116091 = c2_52124; ({ const Value t116092[] = {Value(((-num(r_52125)) * 0.8)), h4_52126, Value(0.0), h4_52126}; invoke(t116091, NM(157), SITE(78349), t116092, uint32_t(4)); }); });
(void)({ const Value t116093 = c2_52124; ({ const Value t116094[] = {Value((num(r_52125) * 0.8)), h4_52126, r_52125, Value(0.0)}; invoke(t116093, NM(157), SITE(78350), t116094, uint32_t(4)); }); });
{ double i_52127 = 3.0;
for (; (i_52127 >= 0.0); (i_52127 = (i_52127 - 1.0))) {
{
double x_52128 = ({ double t116096 = (-num(r_52125)); (t116096 + ((i_52127 * num(r_52125)) / 2.0)); });
(void)({ const Value t116097 = c2_52124; ({ const Value t116098[] = {Value((x_52128 + (num(r_52125) / 4.0))), Value((num(h4_52126) * 0.22)), Value(x_52128), Value(0.0)}; invoke(t116097, NM(157), SITE(78351), t116098, uint32_t(4)); }); });
}
} }
(void)({ const Value t116099 = c2_52124; invoke(t116099, NM(158), SITE(78352), nullptr, uint32_t(0)); });
return undefined;
}
// street 49107
Value w8438(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53522 = c[0]; Value r_53523 = c[1]; 
return ({ const Value t119203[] = {({ const Value t119204[] = {get(L2_53522, NM(465), SITE(80789)), r_53523, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1371, undefined, t119204, uint32_t(5)); })}; call(G.stutter_1373, undefined, t119203, uint32_t(1)); });
}
// begin 49291
Value w8457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_53580 = c[0]; Value sig_53581 = c[1]; 
if (!equal(d_53580, get(self, NM(285), SITE(80880)))) {
(void)({ const Value t119344 = self; invoke(t119344, NM(327), SITE(80881), nullptr, uint32_t(0)); });
}
(void)({ const Value t119345 = d_53580; set(self, NM(285), t119345, SITE(80882)); t119345; });
(void)({ const Value t119346 = sig_53581; set(self, NM(2742), t119346, SITE(80883)); t119346; });
({ const Value t119347 = self; const Value t119349 = get(t119347, NM(304), SITE(80884)); const double t119350 = (num(t119349) + 1.0); set(t119347, NM(304), Value(t119350), SITE(80885)); t119350; });
(void)({ const double t119351 = 320000.0; set(self, NM(37), Value(t119351), SITE(80886)); t119351; });
(void)({ const double t119353 = ({ const double t119352 = 0.0; set(self, NM(440), Value(t119352), SITE(80887)); t119352; }); set(self, NM(20), Value(t119353), SITE(80888)); t119353; });
if ((Jmod(num(get(self, NM(304), SITE(80889))), 40.0) == 0.0)) {
{
for (Walk t119354(get(self, NM(361), SITE(80890))); t119354.next();) { const Value t119355 = listOf(t119354.now()); Value k_53582 = element(t119355, 0.0); Value e_53583 = element(t119355, 1.0);
if (({ double t119358 = ({ Value t119356 = get(self, NM(304), SITE(80891)); (num(t119356) - num(get(e_53583, NM(2675), SITE(80892)))); }); (t119358 > (({ Value t119357 = get(self, NM(2741), SITE(80893)); less(t119357, Value((G.MOST7_1392 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t119359 = self; ({ const Value t119360[] = {k_53582, e_53583}; invoke(t119359, NM(890), SITE(80894), t119360, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1914), SITE(80895)), NM(326), SITE(80896)), Value(4000.0), 1)) {
(void)({ const Value t119361 = get(self, NM(1914), SITE(80897)); invoke(t119361, NM(327), SITE(80898), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 54308
Value w8540(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at11_54006 = c.fn->held_()[0]; const Value c3_54044 = c.fn->held_()[1]; const Value k2_54050 = c.fn->held_()[2]; const Value k22_54051 = c.fn->held_()[3]; const Value ox2_54048 = c.fn->held_()[4]; const Value oy2_54049 = c.fn->held_()[5]; const Value see3_54052 = c.fn->held_()[6]; Box* leaf4_54017 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_54016 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_54015 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_54007 = c.fn->held_()[10]; const Value m4_54047 = c.fn->held_()[11]; Box* notes_54014 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_54055 = c[0]; 
(void)({ const Value t120324 = self; ({ const Value t120325[] = {Value(false)}; invoke(t120324, NM(414), SITE(81565), t120325, uint32_t(1)); }); });
Value x_54056 = ({ const Value t120326 = K_54055; ({ const Value t120327[] = {get(at11_54006, NM(283), SITE(81566)), get(at11_54006, NM(298), SITE(81567))}; invoke(t120326, NM(419), SITE(81568), t120327, uint32_t(2)); }); }); Value y_54057 = ({ const Value t120328 = K_54055; ({ const Value t120329[] = {get(at11_54006, NM(349), SITE(81569)), get(at11_54006, NM(298), SITE(81570))}; invoke(t120328, NM(420), SITE(81571), t120329, uint32_t(2)); }); });
(void)({ const Value t120330 = c3_54044; ({ const Value t120331[] = {k2_54050, Value(0.0), Value(0.0), k22_54051, Value(((num(ox2_54048) - num(x_54056)) * num(k2_54050))), Value(((num(oy2_54049) - num(y_54057)) * num(k22_54051)))}; invoke(t120330, NM(1017), SITE(81572), t120331, uint32_t(6)); }); });
(void)({ const Value t120332 = c3_54044; invoke(t120332, NM(148), SITE(81573), nullptr, uint32_t(0)); });
if (truthy(see3_54052)) {
{
(void)(leaf4_54017->v = ({ const Value t120333 = get(K_54055, NM(97), SITE(81574)); ({ const Value t120334[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t120333, NM(393), SITE(81575), t120334, uint32_t(1)); }); }));
(void)(hue2_54016->v = Value(function(w8541, "hue2", 1, {K_54055, at11_54006}, 2)));
(void)(tone3_54015->v = made(SHAPE(1442), {Value(less(get(get(K_54055, NM(97), SITE(81576)), NM(79), SITE(81577)), Value(0.3), 1)), ({ const Value t120335[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_54016->v, undefined, t120335, uint32_t(1)); }), ({ const Value t120336[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_54016->v, undefined, t120336, uint32_t(1)); }), ({ const Value t120337[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_54016->v, undefined, t120337, uint32_t(1)); }), ({ const Value t120338[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_54016->v, undefined, t120338, uint32_t(1)); }), ({ const Value t120340 = get(K_54055, NM(479), SITE(81578)); truthy(t120340) ? t120340 : ({ const Value t120339[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_54016->v, undefined, t120339, uint32_t(1)); }); }), (less(get(K_54055, NM(445), SITE(81584)), Value(0.4), 1) ? ({ const Value t120341 = K_54055; ({ const Value t120342[] = {get(get(K_54055, NM(97), SITE(81579)), NM(287), SITE(81580)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_54055, NM(97), SITE(81581)), NM(389), SITE(81582))))))}; invoke(t120341, NM(360), SITE(81583), t120342, uint32_t(3)); }); }) : null)}));
if (truthy(get(at11_54006, NM(1763), SITE(81585)))) {
(void)({ const Value t120343[] = {K_54055}; call(draw4_54007, undefined, t120343, uint32_t(1)); });
} else {
(void)(notes_54014->v = ({ Value t120344 = Value(function(w8542, "", 0, {draw4_54007, K_54055}, 2)); Value t120345 = Value(function(w8543, "", 1, {k2_54050, ox2_54048, m4_54047}, 2)); f2225(t120344, t120345, Value(function(w8544, "", 1, {oy2_54049, k22_54051, m4_54047}, 2)), c3_54044); }));
}
}
} else {
(void)({ const Value t120346[] = {K_54055}; call(draw4_54007, undefined, t120346, uint32_t(1)); });
}
return Value(1.0);
}
// at 55134
Value w8613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_54370 = c[0]; Value X_54371 = c[1]; Value t121036 = c[2]; if (t121036.undef()) t121036 = TX(2001); Value what_54372 = t121036; 
Value u_54373 = ({ const Value t121037[] = {({ double t121039 = ({ double t121038 = (num(X_54371) - num(get(l_54370, NM(283), SITE(82201)))); (t121038 / G.GAP2_1508); }); add(Value(t121039), get(l_54370, NM(304), SITE(82202))); }), Value(0.0), Value((num(lengthOf(get(l_54370, NM(349), SITE(82203)), SITE(82204))) - 1.001))}; call(G.clamp_24, undefined, t121037, uint32_t(3)); }); double i_54374 = std::floor(num(u_54373));
return ({ const Value t121040[] = {element(element(l_54370, what_54372), i_54374), element(element(l_54370, what_54372), (i_54374 + 1.0)), Value((num(u_54373) - i_54374))}; call(G.mix_25, undefined, t121040, uint32_t(3)); });
}
// neonText 55896
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value K_54796 = c[0]; Value P14_54797 = c[1]; Value t_54798 = c[2]; Value a2_54799 = c[3]; Value b_54800 = c[4]; Value h4_54801 = c[5]; Value col_54802 = c[6]; Value t121558 = c[7]; if (t121558.undef()) t121558 = Value(1.0); Value on13_54803 = t121558; Value t121559 = c[8]; if (t121559.undef()) t121559 = TX(34); Value al_54804 = t121559; 
double n3_54805 = (num(get(get(K_54796, NM(97), SITE(82543)), NM(79), SITE(82544))) * num(on13_54803)); const Value t121560 = K_54796; needObject(t121560); Value c2_54806 = get(t121560, NM(127), SITE(82545));
if (((num(h4_54801) * num(get(P14_54797, NM(361), SITE(82546)))) < 3.4)) {
return undefined;
}
(void)({ const Value t121563 = ({ const Value t121561 = K_54796; ({ const Value t121562[] = {Value((num(h4_54801) * num(get(P14_54797, NM(361), SITE(82547))))), Value(700.0)}; invoke(t121561, NM(407), SITE(82548), t121562, uint32_t(2)); }); }); set(c2_54806, NM(48), t121563, SITE(82549)); t121563; });
(void)({ const Value t121564 = al_54804; set(c2_54806, NM(52), t121564, SITE(82550)); t121564; });
Value q2_54807 = ({ const Value t121565[] = {Value(n3_54805), Value(0.02), Value(0.4)}; call(G.ease_27, undefined, t121565, uint32_t(3)); });
if ((n3_54805 > 0.02)) {
{
(void)({ const Value t121568 = ({ const Value t121566 = K_54796; ({ const Value t121567[] = {col_54802, Value((0.3 * n3_54805))}; invoke(t121566, NM(359), SITE(82551), t121567, uint32_t(2)); }); }); set(c2_54806, NM(146), t121568, SITE(82552)); t121568; });
(void)({ const double t121569 = 3.0; set(c2_54806, NM(147), Value(t121569), SITE(82553)); t121569; });
(void)({ const Value t121570 = c2_54806; ({ const Value t121571[] = {t_54798, ({ const Value t121572 = P14_54797; ({ const Value t121573[] = {a2_54799}; invoke(t121572, NM(300), SITE(82554), t121573, uint32_t(1)); }); }), ({ const Value t121574 = P14_54797; ({ const Value t121575[] = {b_54800}; invoke(t121574, NM(367), SITE(82555), t121575, uint32_t(1)); }); })}; invoke(t121570, NM(281), SITE(82556), t121571, uint32_t(3)); }); });
}
}
(void)({ const Value t121588 = ({ const Value t121576 = K_54796; ({ const Value t121577[] = {({ const Value t121578 = K_54796; ({ const Value t121579[] = {({ const Value t121580 = K_54796; ({ const Value t121581[] = {({ const Value t121582 = get(K_54796, NM(97), SITE(82557)); ({ const Value t121583[] = {({ const Value t121584 = K_54796; ({ const Value t121585[] = {col_54802, G.WHITE11_1556, Value(0.3)}; invoke(t121584, NM(360), SITE(82558), t121585, uint32_t(3)); }); })}; invoke(t121582, NM(393), SITE(82559), t121583, uint32_t(1)); }); }), get(get(K_54796, NM(97), SITE(82560)), NM(287), SITE(82561)), Value(0.15)}; invoke(t121580, NM(360), SITE(82562), t121581, uint32_t(3)); }); }), ({ const Value t121586 = K_54796; ({ const Value t121587[] = {col_54802, G.WHITE11_1556, Value(0.45)}; invoke(t121586, NM(360), SITE(82563), t121587, uint32_t(3)); }); }), q2_54807}; invoke(t121578, NM(360), SITE(82564), t121579, uint32_t(3)); }); }), Value((1.0 - ((num(q2_54807) * 0.7) * (1.0 - n3_54805))))}; invoke(t121576, NM(359), SITE(82565), t121577, uint32_t(2)); }); }); set(c2_54806, NM(49), t121588, SITE(82566)); t121588; });
(void)({ const Value t121589 = c2_54806; ({ const Value t121590[] = {t_54798, ({ const Value t121591 = P14_54797; ({ const Value t121592[] = {a2_54799}; invoke(t121591, NM(300), SITE(82567), t121592, uint32_t(1)); }); }), ({ const Value t121593 = P14_54797; ({ const Value t121594[] = {b_54800}; invoke(t121593, NM(367), SITE(82568), t121594, uint32_t(1)); }); })}; invoke(t121589, NM(53), SITE(82569), t121590, uint32_t(3)); }); });
(void)({ const Value t121595 = TX(35); set(c2_54806, NM(52), t121595, SITE(82570)); t121595; });
(void)({ const double t121596 = 1.0; set(c2_54806, NM(147), Value(t121596), SITE(82571)); t121596; });
return undefined;
}
// sunSide 55912
Value w8684(const Call& c) { (void)c;     Value K_54808 = c[0]; 
return Value(((std::sin(({ Value t121599 = get(get(get(K_54808, NM(432), SITE(82572)), NM(388), SITE(82573)), NM(438), SITE(82574)); (num(t121599) - (num(({ const Value t121597 = get(K_54808, NM(308), SITE(82575)); ({ const Value t121598[] = {get(K_54808, NM(283), SITE(82576))}; invoke(t121597, NM(526), SITE(82577), t121598, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// mirrorOf 56802
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value K_55036 = c[0]; Value x_55037 = c[1]; Value y_55038 = c[2]; Value w_55039 = c[3]; Value h4_55040 = c[4]; Value t121979 = c[5]; if (t121979.undef()) t121979 = Value(0.3); Value a2_55041 = t121979; 
const Value t121980 = K_55036; needObject(t121980); Value c2_55042 = get(t121980, NM(127), SITE(82744)); double r_55043 = (num(w_55039) / 2.0);
(void)(h4_55040 = Value(Jmax(1.0, num(h4_55040))));
(void)({ const Value t121985 = ({ const Value t121981 = K_55036; ({ const Value t121982[] = {({ const Value t121983 = K_55036; ({ const Value t121984[] = {get(get(K_55036, NM(97), SITE(82745)), NM(287), SITE(82746)), G.BLACK7_1558, Value(0.2)}; invoke(t121983, NM(360), SITE(82747), t121984, uint32_t(3)); }); }), a2_55041}; invoke(t121981, NM(359), SITE(82748), t121982, uint32_t(2)); }); }); set(c2_55042, NM(49), t121985, SITE(82749)); t121985; });
(void)({ const Value t121986 = c2_55042; invoke(t121986, NM(148), SITE(82750), nullptr, uint32_t(0)); });
(void)({ const Value t121987 = c2_55042; ({ const Value t121988[] = {Value((num(x_55037) - r_55043)), y_55038}; invoke(t121987, NM(149), SITE(82751), t121988, uint32_t(2)); }); });
(void)({ const Value t121989 = c2_55042; ({ const Value t121990[] = {Value((num(x_55037) - (r_55043 * 0.94))), add(y_55038, Value((num(h4_55040) * 0.9))), Value((num(x_55037) - (r_55043 * 0.62))), add(y_55038, h4_55040)}; invoke(t121989, NM(157), SITE(82752), t121990, uint32_t(4)); }); });
(void)({ const Value t121991 = c2_55042; ({ const Value t121992[] = {add(x_55037, Value((r_55043 * 0.62))), add(y_55038, h4_55040)}; invoke(t121991, NM(62), SITE(82753), t121992, uint32_t(2)); }); });
(void)({ const Value t121993 = c2_55042; ({ const Value t121994[] = {add(x_55037, Value((r_55043 * 0.94))), add(y_55038, Value((num(h4_55040) * 0.9))), add(x_55037, Value(r_55043)), y_55038}; invoke(t121993, NM(157), SITE(82754), t121994, uint32_t(4)); }); });
(void)({ const Value t121995 = c2_55042; invoke(t121995, NM(158), SITE(82755), nullptr, uint32_t(0)); });
(void)({ const Value t121996 = c2_55042; invoke(t121996, NM(74), SITE(82756), nullptr, uint32_t(0)); });
return undefined;
}
// skyscrapers 57391
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_55466 = c[0]; Value i_55467 = c[1]; Value T4_55468 = c[2]; 
const Value t123399 = T4_55468; needObject(t123399); Value r_55469 = get(t123399, NM(313), SITE(83661)); const Value t123400 = K_55466; needObject(t123400); Value c2_55470 = get(t123400, NM(127), SITE(83662)); Value css11_55471 = get(t123400, NM(359), SITE(83663)); Value L2_55472 = get(t123400, NM(97), SITE(83664)); double m3_55473 = Jmax(num(get(T4_55468, NM(361), SITE(83665))), 0.3); Value P14_55474 = ({ const Value t123401[] = {K_55466, get(T4_55468, NM(300), SITE(83666)), add(get(T4_55468, NM(33), SITE(83667)), Value(2.0)), Value(m3_55473), get(T4_55468, NM(92), SITE(83668))}; call(G.pen3_1566, undefined, t123401, uint32_t(5)); }); Value l_55475 = Value(array());
(void)({ const double t123402 = 0.8; set(c2_55470, NM(147), Value(t123402), SITE(83669)); t123402; });
{ double j_55476 = 0.0;
for (; (j_55476 < 13.0); (j_55476 = (j_55476 + 1.0))) {
{
double a2_55477 = ({ double t123405 = ((j_55476 - 6.5) * 24.0); (t123405 + (12.0 * num(({ const Value t123404[] = {Value(1.0), Value(j_55476)}; call(r_55469, undefined, t123404, uint32_t(2)); })))); }); double mid6_55478 = (1.0 - (std::fabs((j_55476 - 6.0)) / 7.0)); double h4_55479 = ({ double t123408 = (18.0 + (30.0 * num(({ const Value t123406[] = {Value(2.0), Value(j_55476)}; call(r_55469, undefined, t123406, uint32_t(2)); })))); (t123408 + ((120.0 * mid6_55478) * num(({ const Value t123407[] = {Value(3.0), Value(j_55476)}; call(r_55469, undefined, t123407, uint32_t(2)); })))); }); double w_55480 = (13.0 + (9.0 * num(({ const Value t123409[] = {Value(4.0), Value(j_55476)}; call(r_55469, undefined, t123409, uint32_t(2)); })))); Value q2_55481 = ({ const Value t123410 = T4_55468; ({ const Value t123411[] = {({ Value t123413 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t123413, double(i32((num(({ const Value t123412[] = {Value(5.0), Value(j_55476)}; call(r_55469, undefined, t123412, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t123410, NM(366), SITE(83670), t123411, uint32_t(1)); }); });
(void)({ const Value t123414 = P14_55474; ({ const Value t123415[] = {Value(a2_55477), Value(0.0), Value(w_55480), Value(h4_55479), q2_55481}; invoke(t123414, NM(259), SITE(83671), t123415, uint32_t(5)); }); });
if (less(({ const Value t123416[] = {Value(6.0), Value(j_55476)}; call(r_55469, undefined, t123416, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t123417 = P14_55474; ({ const Value t123418[] = {Value((a2_55477 + (w_55480 * 0.14))), Value(h4_55479), Value((w_55480 * 0.72)), Value(5.0), q2_55481}; invoke(t123417, NM(259), SITE(83672), t123418, uint32_t(5)); }); });
(void)({ const Value t123419 = P14_55474; ({ const Value t123420[] = {Value((a2_55477 + (w_55480 * 0.3))), Value((h4_55479 + 5.0)), Value((w_55480 * 0.4)), Value(4.0), q2_55481}; invoke(t123419, NM(259), SITE(83673), t123420, uint32_t(5)); }); });
}
}
if ((h4_55479 > 80.0)) {
{
(void)({ const Value t123421 = P14_55474; ({ const Value t123422[] = {listed({listed({listed({Value((a2_55477 + (w_55480 / 2.0))), Value((less(({ const Value t123423[] = {Value(6.0), Value(j_55476)}; call(r_55469, undefined, t123423, uint32_t(2)); }), Value(0.35), 0) ? (h4_55479 + 9.0) : h4_55479))}), listed({Value((a2_55477 + (w_55480 / 2.0))), Value((h4_55479 + 16.0))})})})}; invoke(t123421, NM(372), SITE(83674), t123422, uint32_t(1)); }); });
if (truthy(get(T4_55468, NM(278), SITE(83675)))) { (void)({ const Value t123424 = l_55475; ({ const Value t123425[] = {listed({Value((a2_55477 + (w_55480 / 2.0))), Value((h4_55479 + 16.0))})}; invoke(t123424, NM(5), SITE(83676), t123425, uint32_t(1)); }); });
 }
}
}
double rows2_55482 = Jmin(9.0, double(i32(((h4_55479 * m3_55473) / 5.0)) | i32(0.0))); double cols_55483 = Jmin(4.0, double(i32(((w_55480 * m3_55473) / 3.0)) | i32(0.0)));
if (less(get(L2_55472, NM(79), SITE(83677)), Value(0.01), 1)) {
{
(void)({ const Value t123427 = ({ const Value t123426[] = {G.WARM7_1557, Value((0.8 * num(get(L2_55472, NM(79), SITE(83678)))))}; call(css11_55471, undefined, t123426, uint32_t(2)); }); set(c2_55470, NM(49), t123427, SITE(83679)); t123427; });
{ double e_55484 = 0.0;
for (; (e_55484 < rows2_55482); (e_55484 = (e_55484 + 1.0))) {
{ double k_55485 = 0.0;
for (; (k_55485 < cols_55483); (k_55485 = (k_55485 + 1.0))) {
if (less(({ const Value t123430[] = {({ Value t123431 = get(i_55467, NM(296), SITE(83680)); add(t123431, Value(j_55476)); }), Value(e_55484), Value(k_55485)}; call(G.hash_28, undefined, t123430, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t123432 = c2_55470; ({ const Value t123433[] = {({ const Value t123434 = P14_55474; ({ const Value t123435[] = {Value((a2_55477 + ((w_55480 * (k_55485 + 0.4)) / cols_55483)))}; invoke(t123434, NM(300), SITE(83681), t123435, uint32_t(1)); }); }), ({ const Value t123436 = P14_55474; ({ const Value t123437[] = {Value(((h4_55479 * (e_55484 + 0.7)) / rows2_55482))}; invoke(t123436, NM(367), SITE(83682), t123437, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t123432, NM(73), SITE(83683), t123433, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t123438[] = {Value(7.0), Value(j_55476)}; call(r_55469, undefined, t123438, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t123443 = ({ const Value t123439[] = {({ Value t123442 = G.NEON2_1561; element(t123442, ({ Value t123441 = G.COLS2_1562; element(t123441, Jmod(({ double t123440 = j_55476; (t123440 + std::floor((num(get(K_55466, NM(90), SITE(83684))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_55472, NM(79), SITE(83685)))))}; call(css11_55471, undefined, t123439, uint32_t(2)); }); set(c2_55470, NM(49), t123443, SITE(83686)); t123443; });
(void)({ const Value t123444 = c2_55470; ({ const Value t123445[] = {({ const Value t123446 = P14_55474; ({ const Value t123447[] = {Value(a2_55477)}; invoke(t123446, NM(300), SITE(83687), t123447, uint32_t(1)); }); }), ({ const Value t123448 = P14_55474; ({ const Value t123449[] = {Value(h4_55479)}; invoke(t123448, NM(367), SITE(83688), t123449, uint32_t(1)); }); }), Value((w_55480 * m3_55473)), Value(1.5)}; invoke(t123444, NM(73), SITE(83689), t123445, uint32_t(4)); }); });
(void)({ const Value t123450 = c2_55470; ({ const Value t123451[] = {({ const Value t123452 = P14_55474; ({ const Value t123453[] = {Value(a2_55477)}; invoke(t123452, NM(300), SITE(83690), t123453, uint32_t(1)); }); }), ({ const Value t123454 = P14_55474; ({ const Value t123455[] = {Value(h4_55479)}; invoke(t123454, NM(367), SITE(83691), t123455, uint32_t(1)); }); }), Value(1.2), Value(((h4_55479 * m3_55473) * 0.7))}; invoke(t123450, NM(73), SITE(83692), t123451, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_55473 > 0.5)) {
{
Value n3_55486 = ({ const Value t123456[] = {Value(double(i32((h4_55479 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_24, undefined, t123456, uint32_t(3)); });
(void)({ const Value t123457 = P14_55474; ({ const Value t123458[] = {({ const Value t123459 = global(NM(319), SITE(83693)); ({ const Value t123460[] = {made(SHAPE(14), {Value((num(n3_55486) - 1.0))}), Value(function(w8770, "", 2, {Value(a2_55477), Value(w_55480), Value(h4_55479), n3_55486}, 2))}; invoke(t123459, NM(320), SITE(83694), t123460, uint32_t(2)); }); }), ({ const Value t123461[] = {G.BLACK7_1558, Value(0.14)}; call(css11_55471, undefined, t123461, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_55473)))}; invoke(t123457, NM(372), SITE(83695), t123458, uint32_t(3)); }); });
(void)({ const Value t123462 = P14_55474; ({ const Value t123463[] = {Value((a2_55477 + (w_55480 * 0.62))), Value(0.0), Value((w_55480 * 0.38)), Value(h4_55479), ({ const Value t123464[] = {G.BLACK7_1558, Value(0.09)}; call(css11_55471, undefined, t123464, uint32_t(2)); }), Value(false)}; invoke(t123462, NM(259), SITE(83696), t123463, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t123465(l_55475); t123465.next();) { const Value t123466 = listOf(t123465.now()); Value a2_55489 = element(t123466, 0.0); Value b_55490 = element(t123466, 1.0);
{
(void)({ const Value t123468 = ({ const Value t123467[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_55472, NM(79), SITE(83697))}; call(css11_55471, undefined, t123467, uint32_t(2)); }); set(c2_55470, NM(49), t123468, SITE(83698)); t123468; });
(void)({ const Value t123469 = c2_55470; ({ const Value t123470[] = {Value((num(({ const Value t123471 = P14_55474; ({ const Value t123472[] = {a2_55489}; invoke(t123471, NM(300), SITE(83699), t123472, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t123473 = P14_55474; ({ const Value t123474[] = {b_55490}; invoke(t123473, NM(367), SITE(83700), t123474, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t123469, NM(73), SITE(83701), t123470, uint32_t(4)); }); });
}
}
return undefined;
}
// ducks 57742
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_55739 = c[0]; Value q2_55740 = c[1]; Value T4_55741 = c[2]; 
double n3_55742 = 22.0; double u_55743 = (Jmod(({ double t124170 = (num(get(K_55739, NM(90), SITE(84167))) * 0.35); (t124170 + (30.0 * num(({ const Value t124168 = T4_55741; ({ const Value t124169[] = {Value(2.0)}; invoke(t124168, NM(313), SITE(84168), t124169, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_55744 = (less(({ const Value t124171 = T4_55741; ({ const Value t124172[] = {Value(1.0)}; invoke(t124171, NM(313), SITE(84169), t124172, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_55745 = add(get(q2_55740, NM(283), SITE(84170)), Value((dir_55744 * (u_55743 - 7.0)))); const Value t124174 = listOf(({ const Value t124173[] = {K_55739, X_55745, get(q2_55740, NM(298), SITE(84171))}; call(G.foot3_1608, undefined, t124173, uint32_t(3)); })); Value x_55746 = element(t124174, 0.0); Value y_55747 = element(t124174, 1.0); Value m3_55748 = element(t124174, 2.0);
{ double j_55749 = 0.0;
for (; (j_55749 < n3_55742); (j_55749 = (j_55749 + 1.0))) {
(void)({ const Value t124176 = K_55739; ({ const Value t124177[] = {TX(1041), ({ Value t124180 = get(q2_55740, NM(283), SITE(84172)); add(t124180, Value((dir_55744 * (u_55743 + ((num(({ const Value t124178 = T4_55741; ({ const Value t124179[] = {Value((3.0 + j_55749))}; invoke(t124178, NM(313), SITE(84173), t124179, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t124182 = get(q2_55740, NM(298), SITE(84174)); (num(t124182) - (1.6 * num(({ const Value t124181[] = {get(q2_55740, NM(302), SITE(84175)), Value(j_55749), Value(7.0)}; call(G.hash_28, undefined, t124181, uint32_t(3)); })))); })), made(SHAPE(1465), {Value(dir_55744), Value(({ double t124183 = (num(get(K_55739, NM(90), SITE(84176))) * 7.0); (t124183 + (j_55749 * 1.7)); })), (truthy(Jmod(j_55749, 4.0)) ? TX(6509) : TX(6510))})}; invoke(t124176, NM(923), SITE(84177), t124177, uint32_t(4)); }); });
} }
(void)({ const Value t124184[] = {K_55739, X_55745, get(q2_55740, NM(298), SITE(84178)), get(q2_55740, NM(302), SITE(84179)), made(SHAPE(1466), {Value((num(get(K_55739, NM(90), SITE(84180))) * 2.6)), Value(dir_55744), Value(0.85)})}; call(G.farmer_1609, undefined, t124184, uint32_t(5)); });
(void)({ const Value t124186 = ({ const Value t124185[] = {K_55739, x_55746, y_55747, m3_55748, get(T4_55741, NM(365), SITE(84181)), Value(dir_55744)}; call(G.pen3_1566, undefined, t124185, uint32_t(6)); }); ({ const Value t124187[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_55739, NM(90), SITE(84182))) * 2.0)))))})})}), get(T4_55741, NM(365), SITE(84183)), Value(1.0)}; invoke(t124186, NM(372), SITE(84184), t124187, uint32_t(3)); }); });
return undefined;
}
// function 58838
Value w8918(const Call& c) { (void)c;   const Value c2_56423 = c.fn->held_()[0]; const Value at11_56426 = c.fn->held_()[1];  Value p_56432 = c[0]; Value i_56433 = c[1]; 
return ({ const Value t125722 = c2_56423; const Value t125723 = element(t125722, (truthy(i_56433) ? TX(56) : TX(57))); ({ Arr* t125724 = array(1); spread(t125724, ({ const Value t125725[] = {p_56432}; call(at11_56426, undefined, t125725, uint32_t(1)); })); const Value t125724r = call(t125723, t125722, t125724->a, uint32_t(t125724->n)); keep(t125724); t125724r; }); });
}
// mod2 59276
Value w8929(const Call& c) { (void)c;     Value a2_56498 = c[0]; Value n3_56499 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_56498), num(n3_56499))), n3_56499)), num(n3_56499)));
}
// r 61494
Value f9095(double q3_57248, Value sd_57240, Box* i_57243) { Globals& G = *now_; 
return ({ const Value t127050[] = {sd_57240, Value((6.0 + q3_57248)), i_57243->v}; call(G.hash_28, undefined, t127050, uint32_t(3)); });
}
// nameAt 61716
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value l_57421 = c[0]; Value n3_57422 = c[1]; 
double b_57423 = std::floor((num(n3_57422) / 22.0)); double p_57424 = (num(n3_57422) - (b_57423 * 22.0)); double u_57425 = ((p_57424 < 11.0) ? 0.0 : 1.0); double at11_57426 = (1.0 + std::floor((10.0 * num(({ const Value t127371[] = {Value(7910.0), Value(b_57423), Value(u_57425)}; call(G.hash_28, undefined, t127371, uint32_t(3)); }))))); double off3_57427 = std::floor((11.0 * num(({ const Value t127372[] = {Value(7911.0), Value(b_57423), Value(u_57425)}; call(G.hash_28, undefined, t127372, uint32_t(3)); }))));
return element(l_57421, ((u_57425 * 11.0) + Jmod((((p_57424 - (u_57425 * 11.0)) * at11_57426) + off3_57427), 11.0)));
}
// man4 61866
Value f9135(Value x_57532, Value y_57533, double a2_57534, Value B8_57520, Value F6_57530) { if (missing(a2_57534)) a2_57534 = 0.0; 
(void)({ const Value t127652 = B8_57520; ({ const Value t127653[] = {x_57532, add(y_57533, Value(1.5)), Value(0.14), F6_57530}; invoke(t127652, NM(130), SITE(86201), t127653, uint32_t(4)); }); });
(void)({ const Value t127654 = B8_57520; ({ const Value t127655[] = {listed({listed({x_57532, add(y_57533, Value(1.35))}), listed({add(x_57532, Value((a2_57534 * 0.2))), add(y_57533, Value(0.7))})}), F6_57530, Value(0.26)}; invoke(t127654, NM(92), SITE(86202), t127655, uint32_t(3)); }); });
(void)({ const Value t127656 = B8_57520; ({ const Value t127657[] = {listed({listed({add(x_57532, Value((a2_57534 * 0.2))), add(y_57533, Value(0.7))}), listed({Value((num(x_57532) - 0.2)), y_57533})}), F6_57530, Value(0.13)}; invoke(t127656, NM(92), SITE(86203), t127657, uint32_t(3)); }); });
(void)({ const Value t127658 = B8_57520; ({ const Value t127659[] = {listed({listed({add(x_57532, Value((a2_57534 * 0.2))), add(y_57533, Value(0.7))}), listed({add(x_57532, Value(0.25)), add(y_57533, Value(0.05))})}), F6_57530, Value(0.13)}; invoke(t127658, NM(92), SITE(86204), t127659, uint32_t(3)); }); });
(void)({ const Value t127660 = B8_57520; ({ const Value t127661[] = {listed({listed({x_57532, add(y_57533, Value(1.25))}), listed({add(x_57532, Value(0.45)), add(add(y_57533, Value(1.5)), Value((a2_57534 * 0.2)))})}), F6_57530, Value(0.1)}; invoke(t127660, NM(92), SITE(86205), t127661, uint32_t(3)); }); });
return undefined;
}
// ground 62548
Value w9221(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57845 = c.fn->held_()[0]; const Value h4_57846 = c.fn->held_()[1];  Value X_57850 = c[0]; 
return Value((num(({ const Value t128405 = w_57845; ({ const Value t128406[] = {({ const Value t128407[] = {X_57850, get(h4_57846, NM(80), SITE(86672)), get(h4_57846, NM(343), SITE(86673))}; call(G.clamp_24, undefined, t128407, uint32_t(3)); })}; invoke(t128405, NM(481), SITE(86674), t128406, uint32_t(1)); }); })) - 0.3));
}
// choose 62561
Value w9232(const Call& c) { (void)c;     Value l_57865 = c[0]; Value r_57866 = c[1]; 
double q2_57867 = (num(r_57866) * num(({ const Value t128420 = l_57865; ({ const Value t128421[] = {Value(function(w9233, "", 2, {}, 2)), Value(0.0)}; invoke(t128420, NM(613), SITE(86694), t128421, uint32_t(2)); }); })));
for (Walk t128422(l_57865); t128422.next();) { Value e_57870 = t128422.now();
if (((q2_57867 = ({ double t128423 = q2_57867; (t128423 - num(element(e_57870, 1.0))); })) < 0.0)) {
return element(e_57870, 0.0);
}
}
return element(element(l_57865, 0.0), 0.0);
}
// add3 65899
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value name_58522 = c[0]; Value q2_58523 = c[1]; Value can5_58524 = c[2]; 
for (Walk t130157(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t130157.next();) { Value k_58525 = t130157.now();
if (equal(Value(kindOf(element(q2_58523, k_58525))), TX(40))) {
(void)({ const Value t130159 = ({ const Value t130158[] = {element(q2_58523, k_58525)}; call(G.P23_1909, undefined, t130158, uint32_t(1)); }); put(q2_58523, k_58525, t130159); t130159; });
}
}
(void)({ const Value t130161 = G.CARS_617; const Value t130162 = name_58522; Value t130160 = element(t130161, t130162); if (!truthy(t130160)) { t130160 = q2_58523; put(t130161, t130162, t130160); } t130160; });
(void)({ const Value t130164 = G.CAN_649; const Value t130165 = name_58522; Value t130163 = element(t130164, t130165); if (!truthy(t130163)) { t130163 = can5_58524; put(t130164, t130165, t130163); } t130163; });
return undefined;
}
// leave 67493
Value w9511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_59190 = c[0]; 
for (Walk t131797(({ const Value t131798 = get(out7_59190, NM(2290), SITE(88776)); truthy(t131798) ? t131798 : Value(array()); })); t131797.next();) { Value A3_59191 = t131797.now();
if (!truthy(({ const Value t131799 = A3_59191; const Value t131801 = get(t131799, NM(2824), SITE(88777)); const double t131802 = (num(t131801) - 1.0); set(t131799, NM(2824), Value(t131802), SITE(88778)); t131802; }))) {
{
(void)({ const Value t131803 = A3_59191; invoke(t131803, NM(890), SITE(88779), nullptr, uint32_t(0)); });
(void)({ const Value t131804 = get(self, NM(2290), SITE(88780)); ({ const Value t131805[] = {get(A3_59191, NM(1), SITE(88781))}; invoke(t131804, NM(611), SITE(88782), t131805, uint32_t(1)); }); });
}
}
}
(void)({ const Value t131806 = null; set(out7_59190, NM(2290), t131806, SITE(88783)); t131806; });
return undefined;
}
// function 67634
Value w9564(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_59360 = c.fn->held_()[0]; const Value F6_59365 = c.fn->held_()[1]; const Value s2_59389 = c.fn->held_()[2]; const Value side7_59386 = c.fn->held_()[3];  Value v_59390 = c[0]; 
return ({ const Value t132250 = self; ({ const Value t132251[] = {h4_59360, ({ const Value t132252[] = {s2_59389}; call(F6_59365, undefined, t132252, uint32_t(1)); }), Value((num(side7_59386) * num(({ const Value t132253 = v_59390; truthy(t132253) ? t132253 : Value(0.01); }))))}; invoke(t132250, NM(375), SITE(89003), t132251, uint32_t(3)); }); });
}
// function 67773
Value w9593(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_59526 = c.fn->held_()[0]; const Value S110_59527 = c.fn->held_()[1]; const Value F6_59519 = c.fn->held_()[2]; const Value r0_59534 = c.fn->held_()[3]; const Value L2_59518 = c.fn->held_()[4]; const Value pt_59520 = c.fn->held_()[5]; const double l0_59533 = num(c.fn->held_()[6]); const double H5_59530 = num(c.fn->held_()[7]); const Value fine_59524 = c.fn->held_()[8]; const Value sc_59517 = c.fn->held_()[9]; const Value at11_59535 = c.fn->held_()[10]; const bool glass3_59532 = truthy(c.fn->held_()[11]); const Value q2_59516 = c.fn->held_()[12];  Value g_59579 = c[0]; Value n3_59580 = c[1]; 
if ((less(g_59579, S03_59526, 0) || less(g_59579, S110_59527, 3))) {
return undefined;
}
Value f3_59581 = ({ const Value t132377[] = {Value((num(g_59579) - 0.6))}; call(F6_59519, undefined, t132377, uint32_t(1)); }); Value e_59582 = ({ const Value t132378[] = {add(g_59579, Value(0.6))}; call(F6_59519, undefined, t132378, uint32_t(1)); }); double jl_59583 = (-7.7); Value jr_59584 = add(get(f3_59581, NM(1484), SITE(89066)), Value(0.7)); double G14_59585 = 5.6; Value c2_59586 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_59587 = f9580(f3_59581);
for (Walk t132379(listed({listed({f3_59581, Value(1.0)}), listed({e_59582, Value(0.94)})})); t132379.next();) { const Value t132380 = listOf(t132379.now()); Value p_59589 = element(t132380, 0.0); Value s2_59590 = element(t132380, 1.0);
{

(void)f9594(Value(l0_59533), Value(jl_59583), 0.0, H5_59530, c2_59586, L2_59518, pt_59520, p_59589, s2_59590);
(void)f9594(jr_59584, rr2_59587, 0.0, H5_59530, c2_59586, L2_59518, pt_59520, p_59589, s2_59590);
(void)f9594(Value(jl_59583), jr_59584, G14_59585, H5_59530, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_59518, pt_59520, p_59589, s2_59590);
}
}
for (Walk t132381(listed({listed({Value(jl_59583), Value(0.0), Value(jl_59583), Value(G14_59585), Value(0.7)}), listed({jr_59584, Value(0.0), jr_59584, Value(G14_59585), Value(0.62)}), listed({Value(jl_59583), Value(G14_59585), jr_59584, Value(G14_59585), Value(0.42)})})); t132381.next();) { const Value t132382 = listOf(t132381.now()); Value x02_59597 = element(t132382, 0.0); Value y02_59598 = element(t132382, 1.0); Value x12_59599 = element(t132382, 2.0); Value y12_59600 = element(t132382, 3.0); Value s2_59601 = element(t132382, 4.0);
(void)({ const Value t132383 = L2_59518; ({ const Value t132384[] = {({ const Value t132385[] = {f3_59581, x02_59597, y02_59598}; call(pt_59520, undefined, t132385, uint32_t(3)); }), ({ const Value t132386[] = {e_59582, x02_59597, y02_59598}; call(pt_59520, undefined, t132386, uint32_t(3)); }), ({ const Value t132387[] = {e_59582, x12_59599, y12_59600}; call(pt_59520, undefined, t132387, uint32_t(3)); }), ({ const Value t132388[] = {f3_59581, x12_59599, y12_59600}; call(pt_59520, undefined, t132388, uint32_t(3)); }), ({ const Value t132389[] = {c2_59586, s2_59601}; call(G.dim3_2061, undefined, t132389, uint32_t(2)); }), Value(18.0)}; invoke(t132383, NM(1481), SITE(89067), t132384, uint32_t(6)); }); });
}

(void)f9595((-0.9), 0.9, jl_59583, jr_59584, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_59519, g_59579, L2_59518, pt_59520);
(void)f9595((-0.33), 0.33, jl_59583, jr_59584, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_59519, g_59579, L2_59518, pt_59520);
if (truthy(fine_59524)) {
{
{ double x_59610 = jl_59583;
for (; ({ double t132391 = x_59610; (t132391 < (num(jr_59584) - 0.3)); }); (void)(x_59610 = (x_59610 + 1.2))) {
{
(void)({ double t132392 = x_59610; double t132393 = Jmin(num(jr_59584), (x_59610 + 0.6)); f9595((-0.9), (-0.5), t132392, Value(t132393), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_59519, g_59579, L2_59518, pt_59520); });
(void)({ double t132394 = Jmin(num(jr_59584), (x_59610 + 0.6)); double t132395 = Jmin(num(jr_59584), (x_59610 + 1.2)); f9595(0.5, 0.9, t132394, Value(t132395), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_59519, g_59579, L2_59518, pt_59520); });
}
} }
}
}
(void)({ const Value t132396 = sc_59517; ({ const Value t132397[] = {L2_59518, ({ const Value t132398[] = {Value((num(g_59579) - 0.98))}; call(F6_59519, undefined, t132398, uint32_t(1)); }), at11_59535, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t132396, NM(858), SITE(89068), t132397, uint32_t(10)); }); });
(void)({ const Value t132399 = sc_59517; ({ const Value t132400[] = {L2_59518, ({ const Value t132401[] = {Value((num(g_59579) - 0.9))}; call(F6_59519, undefined, t132401, uint32_t(1)); }), at11_59535, Value((num(jr_59584) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t132399, NM(858), SITE(89069), t132400, uint32_t(10)); }); });
if (glass3_59532) {
{
double h1_59611 = 9.9; double lo_59612 = (-8.85); Value ro_59613 = add(get(f3_59581, NM(1484), SITE(89070)), Value(1.85)); Value p_59614 = ({ const Value t132402[] = {Value((num(g_59579) - 1.5))}; call(F6_59519, undefined, t132402, uint32_t(1)); }); Value r_59615 = ({ const Value t132403[] = {add(g_59579, Value(1.5))}; call(F6_59519, undefined, t132403, uint32_t(1)); }); Value W6_59616 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t132404(listed({p_59614, r_59615})); t132404.next();) { Value m3_59621 = t132404.now();
{
(void)({ Value t132405 = listed({m3_59621, Value(lo_59612), Value(7.6)}); f9596(t132405, listed({m3_59621, ro_59613}), W6_59616, L2_59518, pt_59520, h1_59611); });
(void)({ const Value t132406 = L2_59518; ({ const Value t132407[] = {({ const Value t132408[] = {m3_59621, Value(lo_59612), Value((-1.6))}; call(pt_59520, undefined, t132408, uint32_t(3)); }), ({ const Value t132409[] = {m3_59621, Value((lo_59612 + 0.32)), Value((-1.6))}; call(pt_59520, undefined, t132409, uint32_t(3)); }), ({ const Value t132410[] = {m3_59621, Value((lo_59612 + 0.32)), Value(7.7)}; call(pt_59520, undefined, t132410, uint32_t(3)); }), ({ const Value t132411[] = {m3_59621, Value(lo_59612), Value(7.7)}; call(pt_59520, undefined, t132411, uint32_t(3)); }), W6_59616, Value(3.0)}; invoke(t132406, NM(1481), SITE(89071), t132407, uint32_t(6)); }); });
(void)({ const Value t132412 = L2_59518; ({ const Value t132413[] = {({ const Value t132414[] = {m3_59621, Value((num(ro_59613) - 0.32)), Value((-1.6))}; call(pt_59520, undefined, t132414, uint32_t(3)); }), ({ const Value t132415[] = {m3_59621, ro_59613, Value((-1.6))}; call(pt_59520, undefined, t132415, uint32_t(3)); }), ({ const Value t132416[] = {m3_59621, ro_59613, Value(7.7)}; call(pt_59520, undefined, t132416, uint32_t(3)); }), ({ const Value t132417[] = {m3_59621, Value((num(ro_59613) - 0.32)), Value(7.7)}; call(pt_59520, undefined, t132417, uint32_t(3)); }), W6_59616, Value(3.0)}; invoke(t132412, NM(1481), SITE(89072), t132413, uint32_t(6)); }); });
}
}
(void)({ Value t132419 = listed({p_59614, Value(lo_59612), Value((-1.6))}); Value t132420 = listed({r_59615, Value(lo_59612)}); f9596(t132419, t132420, ({ const Value t132418[] = {W6_59616, Value(0.84)}; call(G.dim3_2061, undefined, t132418, uint32_t(2)); }), L2_59518, pt_59520, h1_59611); });
(void)({ Value t132422 = listed({p_59614, ro_59613, Value((-1.6))}); Value t132423 = listed({r_59615, ro_59613}); f9596(t132422, t132423, ({ const Value t132421[] = {W6_59616, Value(0.74)}; call(G.dim3_2061, undefined, t132421, uint32_t(2)); }), L2_59518, pt_59520, h1_59611); });
(void)({ const Value t132424 = L2_59518; ({ const Value t132425[] = {({ const Value t132426[] = {p_59614, Value(lo_59612), Value(h1_59611)}; call(pt_59520, undefined, t132426, uint32_t(3)); }), ({ const Value t132427[] = {p_59614, ro_59613, Value(h1_59611)}; call(pt_59520, undefined, t132427, uint32_t(3)); }), ({ const Value t132428[] = {r_59615, ro_59613, Value(h1_59611)}; call(pt_59520, undefined, t132428, uint32_t(3)); }), ({ const Value t132429[] = {r_59615, Value(lo_59612), Value(h1_59611)}; call(pt_59520, undefined, t132429, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t132424, NM(1481), SITE(89073), t132425, uint32_t(6)); }); });
for (Walk t132430(listed({p_59614, r_59615})); t132430.next();) { Value m3_59622 = t132430.now();
{
Value m22_59623 = ({ const Value t132431[] = {({ Value t132432 = get(m3_59622, NM(283), SITE(89074)); add(t132432, Value((equal(m3_59622, p_59614) ? (-0.03) : 0.03))); })}; call(F6_59519, undefined, t132431, uint32_t(1)); });
(void)({ const Value t132433 = L2_59518; ({ const Value t132434[] = {({ const Value t132435[] = {m22_59623, Value(lo_59612), Value(7.95)}; call(pt_59520, undefined, t132435, uint32_t(3)); }), ({ const Value t132436[] = {m22_59623, ro_59613, Value(7.95)}; call(pt_59520, undefined, t132436, uint32_t(3)); }), ({ const Value t132437[] = {m22_59623, ro_59613, Value(8.25)}; call(pt_59520, undefined, t132437, uint32_t(3)); }), ({ const Value t132438[] = {m22_59623, Value(lo_59612), Value(8.25)}; call(pt_59520, undefined, t132438, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t132433, NM(1481), SITE(89075), t132434, uint32_t(6)); }); });
}
}
if ((({ Value t132439 = get(q2_59516, NM(301), SITE(89076)); equal(t132439, Value((truthy(n3_59580) ? (-1.0) : 1.0))); }) && (equal(n3_59580, Value(0.0)) || equal(n3_59580, Value((num(lengthOf(get(q2_59516, NM(1530), SITE(89077)), SITE(89078))) - 1.0)))))) {
{
Value s2_59624 = (truthy(n3_59580) ? r_59615 : p_59614);
(void)({ const Value t132440 = sc_59517; ({ const Value t132441[] = {L2_59518, s2_59624, at11_59535, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_59611), Value(3.0)}; invoke(t132440, NM(858), SITE(89079), t132441, uint32_t(10)); }); });
(void)({ const Value t132442 = sc_59517; ({ const Value t132443[] = {L2_59518, s2_59624, at11_59535, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_59611), Value(3.0)}; invoke(t132442, NM(858), SITE(89080), t132443, uint32_t(10)); }); });
(void)({ const Value t132444 = L2_59518; ({ const Value t132445[] = {({ const Value t132446[] = {s2_59624, Value((-5.8)), Value(10.2)}; call(pt_59520, undefined, t132446, uint32_t(3)); }), ({ const Value t132447[] = {s2_59624, Value(0.6), Value(10.2)}; call(pt_59520, undefined, t132447, uint32_t(3)); }), ({ const Value t132448[] = {s2_59624, Value(0.6), Value(11.25)}; call(pt_59520, undefined, t132448, uint32_t(3)); }), ({ const Value t132449[] = {s2_59624, Value((-5.8)), Value(11.25)}; call(pt_59520, undefined, t132449, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t132444, NM(1481), SITE(89081), t132445, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 69488
Value w9801(const Call& c) { (void)c;     Value s2_60589 = c[0]; 
return Value((less(get(s2_60589, NM(32), SITE(90206)), Value(1.6), 1) && less(get(s2_60589, NM(103), SITE(90207)), Value(1.4), 1)));
}
// function 71636
Value w10026(const Call& c) { (void)c;   const Value r0_61710 = c.fn->held_()[0];   
return r0_61710;
}
// marble 73521
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_62985 = c[0]; Value i_62986 = c[1]; Value T4_62987 = c[2]; 
Value g_62988 = ({ const Value t139226 = K_62985; ({ const Value t139227[] = {Value(0.5), get(T4_62987, NM(361), SITE(94554))}; invoke(t139226, NM(492), SITE(94555), t139227, uint32_t(2)); }); }); Value P14_62989 = f228(K_62985, T4_62987, made(SHAPE(1196), {g_62988, Value((less(({ const Value t139228 = T4_62987; ({ const Value t139229[] = {Value(1.0)}; invoke(t139228, NM(313), SITE(94556), t139229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_62990 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__62991 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_62992 = 0.0;
for (; (e_62992 <= 26.0); (e_62992 = (e_62992 + 1.0))) {
{
double u_62993 = (e_62992 / 26.0);
(void)({ const Value t139231 = hill__62991; ({ const Value t139232[] = {listed({Value(((-116.0) + (236.0 * u_62993))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_62993)))), 0.8)) + (14.0 * num(({ const Value t139233[] = {get(i_62986, NM(296), SITE(94557)), Value(6.0), Value((u_62993 * 7.0))}; call(G.noise_29, undefined, t139233, uint32_t(3)); })))) - 4.0))})}; invoke(t139231, NM(5), SITE(94558), t139232, uint32_t(1)); }); });
}
} }
(void)({ const Value t139234 = hill__62991; ({ const Value t139235[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t139234, NM(5), SITE(94559), t139235, uint32_t(1)); }); });
(void)({ const Value t139236 = P14_62989; ({ const Value t139237[] = {hill__62991, ({ const Value t139238[] = {K_62985, get(i_62986, NM(298), SITE(94560)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__464, undefined, t139238, uint32_t(4)); })}; invoke(t139236, NM(129), SITE(94561), t139237, uint32_t(2)); }); });
{ double e_62994 = 0.0;
for (; (e_62994 < 16.0); (e_62994 = (e_62994 + 1.0))) {
{
double a2_62995 = (less(({ const Value t139244 = T4_62987; ({ const Value t139245[] = {Value(20.0), Value(e_62994)}; invoke(t139244, NM(313), SITE(94564), t139245, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t139240 = T4_62987; ({ const Value t139241[] = {Value(21.0), Value(e_62994)}; invoke(t139240, NM(313), SITE(94562), t139241, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t139242 = T4_62987; ({ const Value t139243[] = {Value(21.0), Value(e_62994)}; invoke(t139242, NM(313), SITE(94563), t139243, uint32_t(2)); }); })))));
(void)({ const Value t139246 = P14_62989; ({ const Value t139247[] = {Value(a2_62995), Value(((-4.0) + ((26.0 * num(({ const Value t139248 = T4_62987; ({ const Value t139249[] = {Value(22.0), Value(e_62994)}; invoke(t139248, NM(313), SITE(94565), t139249, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_62995) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t139250 = T4_62987; ({ const Value t139251[] = {Value(23.0), Value(e_62994)}; invoke(t139250, NM(313), SITE(94566), t139251, uint32_t(2)); }); }))))), TX(246), Value(e_62994)}; invoke(t139246, NM(387), SITE(94567), t139247, uint32_t(5)); }); });
}
} }
{ Box* e_62996 = box(Value(0.0));
for (bool t139252 = false;; t139252 = true) { if (t139252) { e_62996 = box(e_62996->v); (e_62996->v = Value((num(e_62996->v) + 1.0)));
 } if (!less(e_62996->v, Value(6.0), 0)) break;
{
double a2_62997 = ({ double t139255 = ((-62.0) + (num(e_62996->v) * 9.0)); (t139255 + (6.0 * num(({ const Value t139253 = T4_62987; ({ const Value t139254[] = {Value(1.0), e_62996->v}; invoke(t139253, NM(313), SITE(94568), t139254, uint32_t(2)); }); })))); }); double W6_62998 = (128.0 - (num(e_62996->v) * 15.0));
(void)({ const Value t139256 = P14_62989; ({ const Value t139257[] = {Value(a2_62997), Value(((num(e_62996->v) * 13.0) - 4.0)), Value(W6_62998), Value(13.4), (truthy(double(i32(num(e_62996->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_62990)}; invoke(t139256, NM(259), SITE(94569), t139257, uint32_t(5)); }); });
(void)({ const Value t139258 = P14_62989; ({ const Value t139259[] = {({ const Value t139260 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139261[] = {Value(function(w10187, "", 1, {Value(a2_62997), Value(W6_62998), Value(reinterpret_cast<uint64_t>(e_62996), 0)}, 2))}; invoke(t139260, NM(41), SITE(94570), t139261, uint32_t(1)); }); }), ({ const Value t139262 = K_62985; ({ const Value t139263[] = {G.BLACK2_341, Value(0.18)}; invoke(t139262, NM(359), SITE(94571), t139263, uint32_t(2)); }); }), Value(0.7)}; invoke(t139258, NM(372), SITE(94572), t139259, uint32_t(3)); }); });
}
} }
(void)({ const Value t139264 = P14_62989; ({ const Value t139265[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_62989, NM(361), SITE(94573))))))}; invoke(t139264, NM(372), SITE(94574), t139265, uint32_t(3)); }); });
(void)({ const Value t139266 = P14_62989; ({ const Value t139267[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_62990}; invoke(t139266, NM(259), SITE(94575), t139267, uint32_t(5)); }); });
{ double e_63000 = 0.0;
for (; (e_63000 < 5.0); (e_63000 = (e_63000 + 1.0))) {
(void)({ const Value t139269 = P14_62989; ({ const Value t139270[] = {Value(((-104.0) + (e_63000 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t139271 = T4_62987; ({ const Value t139272[] = {Value(3.0), Value(e_63000)}; invoke(t139271, NM(313), SITE(94576), t139272, uint32_t(2)); }); }))))), w_62990}; invoke(t139269, NM(259), SITE(94577), t139270, uint32_t(5)); }); });
} }
return undefined;
}
// p 73840
Value f10233(double u_63184, Value K_63171, Value i_63172, double d_63174) { 
return listed({({ const Value t139806 = K_63171; ({ const Value t139807[] = {f10231(u_63184, i_63172, d_63174), Value(f10230(u_63184))}; invoke(t139806, NM(419), SITE(94921), t139807, uint32_t(2)); }); }), ({ const Value t139808 = K_63171; ({ const Value t139809[] = {f10232(u_63184, K_63171, i_63172, d_63174), Value(f10230(u_63184))}; invoke(t139808, NM(420), SITE(94922), t139809, uint32_t(2)); }); })});
}
// cowfight 74846
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value K_63676 = c[0]; Value q2_63677 = c[1]; Value T4_63678 = c[2]; 
if (!truthy(({ const Value t140710[] = {K_63676}; call(G.out3_2338, undefined, t140710, uint32_t(1)); }))) {
return undefined;
}
Value P14_63679 = f228(K_63676, T4_63678, undefined); double u_63680 = (0.5 * std::sin((num(get(K_63676, NM(90), SITE(95494))) * 0.5)));
(void)({ const Value t140711 = K_63676; ({ const Value t140712[] = {TX(465), Value(((num(get(q2_63677, NM(283), SITE(95495))) - 1.2) + u_63680)), get(q2_63677, NM(298), SITE(95496)), made(SHAPE(385), {Value(1.0), Value((num(get(K_63676, NM(90), SITE(95497))) * 0.8)), TX(6846), get(K_63676, NM(90), SITE(95498))})}; invoke(t140711, NM(923), SITE(95499), t140712, uint32_t(4)); }); });
(void)({ const Value t140713 = K_63676; ({ const Value t140714[] = {TX(465), add(add(get(q2_63677, NM(283), SITE(95500)), Value(1.9)), Value(u_63680)), get(q2_63677, NM(298), SITE(95501)), made(SHAPE(385), {Value((-1.0)), Value((num(get(K_63676, NM(90), SITE(95502))) * 0.8)), TX(6847), get(K_63676, NM(90), SITE(95503))})}; invoke(t140713, NM(923), SITE(95504), t140714, uint32_t(4)); }); });
(void)({ const Value t140715 = P14_63679; ({ const Value t140716[] = {({ Arr* t140717 = array(3); t140717->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t140717->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t140717, ({ const Value t140718 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t140719[] = {Value(function(w10350, "", 1, {}, 2))}; invoke(t140718, NM(41), SITE(95505), t140719, uint32_t(1)); }); })); Value{t140717}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t140715, NM(372), SITE(95506), t140716, uint32_t(3)); }); });
{ double e_63682 = 0.0;
for (; (e_63682 < 10.0); (e_63682 = (e_63682 + 1.0))) {
(void)({ const Value t140721[] = {K_63676, q2_63677, Value(((e_63682 < 5.0) ? ((-10.4) + (e_63682 * 1.1)) : (1.0 + (e_63682 * 1.05)))), made(SHAPE(1624), {Value(((e_63682 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_63682, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6848)}), Value(e_63682)}; call(G.one3_2341, undefined, t140721, uint32_t(5)); });
} }
return undefined;
}
// function 75248
Value w10388(const Call& c) { (void)c;     Value e_63837 = c[0]; 
return Value(less(get(get(e_63837, NM(309), SITE(95699)), NM(481), SITE(95700)), Value(1700.0), 0));
}
// many2 75548
Value w10417(const Call& c) { (void)c;     Value l_63966 = c[0]; 
return ({ const Value t141358 = global(NM(2), SITE(95901)); ({ const Value t141359[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(465), {l_63966})}; invoke(t141358, NM(542), SITE(95902), t141359, uint32_t(2)); }); });
}
// giant 76490
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64335 = c[0]; Value i_64336 = c[1]; Value T4_64337 = c[2]; 
const Value t142459 = T4_64337; needObject(t142459); Value r_64338 = get(t142459, NM(313), SITE(96510)); Value P14_64339 = ({ const Value t142460[] = {K_64335, get(T4_64337, NM(300), SITE(96511)), add(get(T4_64337, NM(33), SITE(96512)), Value(1.0)), Value((num(get(T4_64337, NM(361), SITE(96513))) * 1.02)), get(T4_64337, NM(92), SITE(96514))}; call(G.pen5_2369, undefined, t142460, uint32_t(5)); }); Value mat5_64340 = ({ const Value t142461[] = {K_64335}; call(G.near8_2367, undefined, t142461, uint32_t(1)); }); const Value t142462 = K_64335; needObject(t142462); Value c2_64341 = get(t142462, NM(127), SITE(96515)); Value sh2_64342 = ({ const Value t142463[] = {({ Value t142465 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t142465, double(i32((num(({ const Value t142464[] = {Value(1.0)}; call(r_64338, undefined, t142464, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_64340, undefined, t142463, uint32_t(1)); }); Value jean_64343 = ({ const Value t142466[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_64340, undefined, t142466, uint32_t(1)); }); Value skin2_64344 = ({ const Value t142467[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_64340, undefined, t142467, uint32_t(1)); }); Value tan_64345 = ({ const Value t142468[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_64340, undefined, t142468, uint32_t(1)); });
(void)({ const double t142469 = 1.0; set(c2_64341, NM(147), Value(t142469), SITE(96516)); t142469; });
(void)({ const Value t142470 = P14_64339; ({ const Value t142471[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t142472[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_64340, undefined, t142472, uint32_t(1)); })}; invoke(t142470, NM(259), SITE(96517), t142471, uint32_t(5)); }); });
(void)({ const Value t142473 = P14_64339; ({ const Value t142474[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_64343}; invoke(t142473, NM(129), SITE(96518), t142474, uint32_t(2)); }); });
(void)({ const Value t142475 = P14_64339; ({ const Value t142476[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh2_64342}; invoke(t142475, NM(129), SITE(96519), t142476, uint32_t(2)); }); });
(void)({ const Value t142477 = P14_64339; ({ const Value t142478[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t142479[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_64340, undefined, t142479, uint32_t(1)); })}; invoke(t142477, NM(259), SITE(96520), t142478, uint32_t(5)); }); });
(void)({ const Value t142480 = P14_64339; ({ const Value t142481[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh2_64342, Value(Jmax(2.0, (0.62 * num(get(T4_64337, NM(361), SITE(96521))))))}; invoke(t142480, NM(372), SITE(96522), t142481, uint32_t(3)); }); });
(void)({ const Value t142482 = P14_64339; ({ const Value t142483[] = {Value(0.0), Value(7.5), Value(0.68), skin2_64344, Value(true)}; invoke(t142482, NM(130), SITE(96523), t142483, uint32_t(5)); }); });
(void)({ const Value t142484 = P14_64339; ({ const Value t142485[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_64345}; invoke(t142484, NM(129), SITE(96524), t142485, uint32_t(2)); }); });
if (less(({ const Value t142486[] = {Value(2.0)}; call(r_64338, undefined, t142486, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t142487 = P14_64339; ({ const Value t142488[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t142489[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_64340, undefined, t142489, uint32_t(1)); }), Value(true)}; invoke(t142487, NM(130), SITE(96525), t142488, uint32_t(5)); }); });
(void)({ const Value t142490 = P14_64339; ({ const Value t142491[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t142492[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_64340, undefined, t142492, uint32_t(1)); }), Value(true)}; invoke(t142490, NM(130), SITE(96526), t142491, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t142493 = P14_64339; ({ const Value t142494[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t142495[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_64340, undefined, t142495, uint32_t(1)); })}; invoke(t142493, NM(129), SITE(96527), t142494, uint32_t(2)); }); });
(void)({ const Value t142496 = P14_64339; ({ const Value t142497[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t142498[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_64340, undefined, t142498, uint32_t(1)); })}; invoke(t142496, NM(129), SITE(96528), t142497, uint32_t(2)); }); });
}
}
if (less(get(T4_64337, NM(361), SITE(96529)), Value(4.0), 1)) {
{
(void)({ const Value t142499 = P14_64339; ({ const Value t142500[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t142501 = K_64335; ({ const Value t142502[] = {G.BLACK13_2364, Value(0.7)}; invoke(t142501, NM(359), SITE(96530), t142502, uint32_t(2)); }); }), Value(1.0)}; invoke(t142499, NM(372), SITE(96531), t142500, uint32_t(3)); }); });
}
}
(void)({ const Value t142503 = P14_64339; ({ const Value t142504[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t142505[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_64340, undefined, t142505, uint32_t(1)); })}; invoke(t142503, NM(259), SITE(96532), t142504, uint32_t(5)); }); });
(void)({ const Value t142506 = P14_64339; ({ const Value t142507[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t142508[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_64340, undefined, t142508, uint32_t(1)); })}; invoke(t142506, NM(129), SITE(96533), t142507, uint32_t(2)); }); });
(void)({ const Value t142509 = P14_64339; ({ const Value t142510[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t142511 = K_64335; ({ const Value t142512[] = {({ const Value t142513 = K_64335; ({ const Value t142514[] = {({ const Value t142515 = get(K_64335, NM(97), SITE(96534)); ({ const Value t142516[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t142515, NM(393), SITE(96535), t142516, uint32_t(1)); }); }), G.WARM13_2363, Value((0.8 * num(get(get(K_64335, NM(97), SITE(96536)), NM(79), SITE(96537)))))}; invoke(t142513, NM(360), SITE(96538), t142514, uint32_t(3)); }); })}; invoke(t142511, NM(359), SITE(96539), t142512, uint32_t(1)); }); })}; invoke(t142509, NM(259), SITE(96540), t142510, uint32_t(5)); }); });
(void)({ const Value t142517 = P14_64339; ({ const Value t142518[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t142519[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_64340, undefined, t142519, uint32_t(1)); })}; invoke(t142517, NM(259), SITE(96541), t142518, uint32_t(5)); }); });
(void)({ const Value t142520 = P14_64339; ({ const Value t142521[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t142522[] = {K_64335, Value(0.1)}; call(G.pane3_2368, undefined, t142522, uint32_t(2)); })}; invoke(t142520, NM(259), SITE(96542), t142521, uint32_t(5)); }); });
(void)({ const Value t142523[] = {K_64335, P14_64339, (less(({ const Value t142524[] = {Value(2.0)}; call(r_64338, undefined, t142524, uint32_t(1)); }), Value(0.5), 0) ? TX(6895) : TX(6896)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON3_2366, NM(873), SITE(96543)), ({ const Value t142525[] = {K_64335, get(i_64336, NM(296), SITE(96544))}; call(G.flick_2373, undefined, t142525, uint32_t(2)); })}; call(G.neonText2_2372, undefined, t142523, uint32_t(8)); });
(void)({ const Value t142526[] = {K_64335, Value((1.0 - num(({ const Value t142527[] = {K_64335, ({ const Value t142528[] = {Value(63.0)}; call(r_64338, undefined, t142528, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2400, undefined, t142527, uint32_t(4)); })))), Value(function(w10476, "", 0, {K_64335, i_64336}, 2))}; call(G.shown_2401, undefined, t142526, uint32_t(3)); });
return undefined;
}
// typeOf 77871
Value w10619(const Call& c) { (void)c;     Value K_65037 = c[0]; Value t_65038 = c[1]; 
return get(({ const Value t144153 = get(K_65037, NM(308), SITE(97611)); ({ const Value t144154[] = {Value((num(({ Value t144155 = get(t_65038, NM(283), SITE(97612)); add(t144155, get(t_65038, NM(85), SITE(97613))); })) / 2.0))}; invoke(t144153, NM(289), SITE(97614), t144154, uint32_t(1)); }); }), NM(291), SITE(97615));
}
// night2 78084
Value w10634(const Call& c) { (void)c;     Value e_65081 = c[0]; 
return Value(less(get(e_65081, NM(79), SITE(97672)), Value(0.75), 1));
}
// function 78092
Value w10643(const Call& c) { (void)c;   const Value k_65098 = c.fn->held_()[0];  Value q2_65099 = c[0]; 
return ({ const Value t144255 = k_65098; ({ const Value t144256[] = {element(q2_65099, 0.0)}; invoke(t144255, NM(401), SITE(97709), t144256, uint32_t(1)); }); });
}
// species 78197
Value w10647(const Call& c) { (void)c;     Value r_65103 = c[0]; 
return (less(r_65103, Value(0.4), 0) ? listed({TX(7185), Value(2.2), Value(5.0)}) : (less(r_65103, Value(0.66), 0) ? listed({TX(1711), Value(0.4), Value(1.1)}) : (less(r_65103, Value(0.8), 0) ? listed({TX(7186), Value(7.0), Value(13.0)}) : listed({TX(251), Value(0.7), Value(3.0)}))));
}
// function 79364
Value w10723(const Call& c) { (void)c;     const Value t145030 = listOf(c[0]); Value a2_65461 = element(t145030, 0.0); Value b_65462 = element(t145030, 1.0); 
return listed({a2_65461, Value((num(b_65462) - 0.8))});
}
// sheepwagon 79878
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_65738 = c[0]; Value i_65739 = c[1]; Value T4_65740 = c[2]; 
Value P14_65741 = ({ const Value t145903[] = {K_65738, T4_65740}; call(G.kit3_2511, undefined, t145903, uint32_t(2)); });
(void)({ const Value t145904 = P14_65741; ({ const Value t145905[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t145904, NM(259), SITE(98687), t145905, uint32_t(5)); }); });
(void)({ const Value t145906 = P14_65741; ({ const Value t145907[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t145906, NM(129), SITE(98688), t145907, uint32_t(2)); }); });
(void)({ const Value t145908 = P14_65741; ({ const Value t145909[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t145908, NM(372), SITE(98689), t145909, uint32_t(3)); }); });
(void)({ const Value t145910 = P14_65741; ({ const Value t145911[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_65739, NM(296), SITE(98690)), made(SHAPE(435), {Value(1.0)})}; invoke(t145910, NM(380), SITE(98691), t145911, uint32_t(10)); }); });
for (Walk t145912(listed({Value((-1.6)), Value(1.6)})); t145912.next();) { Value a2_65742 = t145912.now();
{
(void)({ const Value t145913 = P14_65741; ({ const Value t145914[] = {a2_65742, Value(0.6), Value(0.6), null}; invoke(t145913, NM(130), SITE(98692), t145914, uint32_t(4)); }); });
(void)({ const Value t145915 = P14_65741; ({ const Value t145916[] = {({ const Value t145917 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t145918[] = {Value(function(w10766, "", 1, {a2_65742}, 2))}; invoke(t145917, NM(41), SITE(98693), t145918, uint32_t(1)); }); }), get(P14_65741, NM(365), SITE(98694)), Value(0.9)}; invoke(t145915, NM(372), SITE(98695), t145916, uint32_t(3)); }); });
}
}
(void)({ const Value t145919 = P14_65741; ({ const Value t145920[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_65741, NM(365), SITE(98696))}; invoke(t145919, NM(259), SITE(98697), t145920, uint32_t(5)); }); });
if (less(get(get(K_65738, NM(309), SITE(98698)), NM(294), SITE(98699)), Value(14.0), 0)) {
(void)({ const Value t145921 = P14_65741; ({ const Value t145922[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t145921, NM(386), SITE(98700), t145922, uint32_t(7)); }); });
}
(void)({ const Value t145923 = K_65738; ({ const Value t145924[] = {({ Obj* t145925 = object(4); copyInto(t145925, i_65739); t145925->put(NM(283), add(get(i_65739, NM(283), SITE(98701)), Value(22.0))); t145925->put(NM(302), get(i_65739, NM(296), SITE(98702))); t145925->put(NM(313), get(T4_65740, NM(313), SITE(98703))); Value{t145925}; }), TX(1248), made(SHAPE(1174), {Value(14.0), Value(22.0)})}; invoke(t145923, NM(1427), SITE(98704), t145924, uint32_t(3)); }); });
if (truthy(({ const Value t145926[] = {K_65738}; call(G.day6_2512, undefined, t145926, uint32_t(1)); }))) {
{
(void)({ const Value t145927 = K_65738; ({ const Value t145928[] = {Value((num(get(i_65739, NM(283), SITE(98705))) - 5.0)), get(i_65739, NM(298), SITE(98706)), ({ Obj* t145929 = object(4); copyInto(t145929, ({ const Value t145930 = K_65738; ({ const Value t145931[] = {get(i_65739, NM(296), SITE(98707))}; invoke(t145930, NM(466), SITE(98708), t145931, uint32_t(1)); }); })); t145929->put(NM(10), TX(945)); t145929->put(NM(183), Value(2.0)); t145929->put(NM(121), Value(1.0)); Value{t145929}; })}; invoke(t145927, NM(312), SITE(98709), t145928, uint32_t(3)); }); });
(void)({ const Value t145932 = K_65738; ({ const Value t145933[] = {TX(527), Value((num(get(i_65739, NM(283), SITE(98710))) - 3.6)), get(i_65739, NM(298), SITE(98711)), made(SHAPE(1457), {Value(1.0), TX(7245), Value((num(get(K_65738, NM(90), SITE(98712))) * 5.0))})}; invoke(t145932, NM(923), SITE(98713), t145933, uint32_t(4)); }); });
}
}
return undefined;
}
// function 80805
Value w10871(const Call& c) { (void)c;   const Value K_66349 = c.fn->held_()[0]; const Value q2_66350 = c.fn->held_()[1];  Value X_66356 = c[0]; 
return ({ const Value t147500 = get(K_66349, NM(287), SITE(99688)); ({ const Value t147501[] = {X_66356, get(q2_66350, NM(298), SITE(99689))}; invoke(t147500, NM(6), SITE(99690), t147501, uint32_t(2)); }); });
}
// cattleherd 81592
Value w10959(const Call& c) { (void)c;     Value K_66846 = c[0]; Value q2_66847 = c[1]; 
(void)({ const Value t148699 = K_66846; ({ const Value t148700[] = {q2_66847, TX(6028), made(SHAPE(1154), {Value(10.0), Value(26.0), listed({listed({TX(990)}), listed({TX(7339)}), listed({TX(7340), TX(6917)}), listed({TX(7294)})})})}; invoke(t148699, NM(1427), SITE(100407), t148700, uint32_t(3)); }); });
return undefined;
}
// function 82007
Value w11003(const Call& c) { (void)c;     const Value t149451 = listOf(c[0]); Value a2_67118 = element(t149451, 0.0); Value b_67119 = element(t149451, 1.0); 
return listed({Value((-num(a2_67118))), b_67119});
}
// function 82076
Value w11010(const Call& c) { (void)c;   const double W6_67150 = num(c.fn->held_()[0]); const double u_67164 = num(c.fn->held_()[1]); const double vx_67152 = num(c.fn->held_()[2]); const double vy_67153 = num(c.fn->held_()[3]);  Value v_67165 = c[0]; 
double a2_67166 = (M_PI * (1.0 - num(v_67165)));
return f11007((std::cos(a2_67166) * W6_67150), (15.0 + (std::sin(a2_67166) * 12.0)), Value(u_67164), vx_67152, vy_67153);
}
// function 84321
Value w11265(const Call& c) { (void)c;   const Value T4_68372 = c.fn->held_()[0]; const Value K_68370 = c.fn->held_()[1]; const Value i_68371 = c.fn->held_()[2];   
return f11263(listed({listed({TX(7416), Value((-20.0)), Value(1.0)}), listed({TX(7416), Value((-15.0)), Value(1.0)}), listed({TX(1052), Value(20.0), Value((-1.0))}), listed({TX(1108), Value(32.0), Value((-1.0))})}), T4_68372, K_68370, i_68371);
}
// function 84671
Value w11303(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68582 = c.fn->held_()[0]; const Value T4_68584 = c.fn->held_()[1]; const double W6_68590 = num(c.fn->held_()[2]); const Value m3_68589 = c.fn->held_()[3]; const Value PY_68587 = c.fn->held_()[4]; const Value i_68583 = c.fn->held_()[5];   
{ double j_68600 = 0.0;
for (; (j_68600 < 7.0); (j_68600 = (j_68600 + 1.0))) {
{
double a2_68601 = ((-0.6) + (j_68600 * 0.2));
Value P14_68602 = ({ const Value t153011[] = {K_68582, ({ Value t153012 = get(T4_68584, NM(300), SITE(103066)); add(t153012, Value(((a2_68601 * W6_68590) * num(m3_68589)))); }), Value(({ Value t153018 = ({ const Value t153013[] = {({ const Value t153014 = get(K_68582, NM(287), SITE(103067)); ({ const Value t153015[] = {add(get(i_68583, NM(283), SITE(103068)), Value((a2_68601 * W6_68590))), get(i_68583, NM(298), SITE(103069))}; invoke(t153014, NM(6), SITE(103070), t153015, uint32_t(2)); }); }), get(i_68583, NM(298), SITE(103071))}; call(PY_68587, undefined, t153013, uint32_t(2)); }); (num(t153018) - (((13.0 * (1.0 - (a2_68601 * a2_68601))) * (0.35 + (0.4 * num(({ const Value t153016 = T4_68584; ({ const Value t153017[] = {Value(j_68600)}; invoke(t153016, NM(313), SITE(103072), t153017, uint32_t(1)); }); }))))) * num(m3_68589))); })), Value(Jmax(num(m3_68589), 2.0)), get(T4_68584, NM(92), SITE(103073))}; call(G.pen5_2369, undefined, t153011, uint32_t(5)); });
(void)({ const Value t153019 = P14_68602; ({ const Value t153020[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t153021 = T4_68584; ({ const Value t153022[] = {({ Value t153024 = G.STRONG_2621; element(t153024, Jmod(num(({ double t153023 = (j_68600 * 2.0); add(Value(t153023), get(i_68583, NM(296), SITE(103074))); })), 9.0)); })}; invoke(t153021, NM(366), SITE(103075), t153022, uint32_t(1)); }); }), Value(false)}; invoke(t153019, NM(259), SITE(103076), t153020, uint32_t(6)); }); });
(void)({ const Value t153025 = P14_68602; ({ const Value t153026[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t153027 = T4_68584; ({ const Value t153028[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t153027, NM(366), SITE(103077), t153028, uint32_t(1)); }); })}; invoke(t153025, NM(130), SITE(103078), t153026, uint32_t(4)); }); });
(void)({ const Value t153029 = P14_68602; ({ const Value t153030[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t153031 = T4_68584; ({ const Value t153032[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t153031, NM(366), SITE(103079), t153032, uint32_t(1)); }); }), Value(false)}; invoke(t153029, NM(259), SITE(103080), t153030, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 84886
Value w11321(const Call& c) { (void)c;     Value a2_68736 = c[0]; 
return listed({listed({a2_68736, Value(0.4)}), listed({add(a2_68736, Value(0.4)), Value(4.6)})});
}
// function 85674
Value w11389(const Call& c) { (void)c;   const Value P14_68969 = c.fn->held_()[0]; const Value mat5_68970 = c.fn->held_()[1];   
{ double e_68979 = 0.0;
for (; (e_68979 < 3.0); (e_68979 = (e_68979 + 1.0))) {
{
double x_68980 = (1.5 + (e_68979 * 0.62)); double h4_68981 = 1.05;
(void)({ const Value t154108 = P14_68969; ({ const Value t154109[] = {listed({listed({Value((x_68980 - 0.24)), Value(0.0)}), listed({Value((x_68980 - 0.3)), Value(0.6)}), listed({Value((x_68980 - 0.2)), Value(h4_68981)}), listed({Value((x_68980 + 0.2)), Value(h4_68981)}), listed({Value((x_68980 + 0.3)), Value(0.6)}), listed({Value((x_68980 + 0.24)), Value(0.0)})}), ({ const Value t154110[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_68970, undefined, t154110, uint32_t(1)); })}; invoke(t154108, NM(129), SITE(103740), t154109, uint32_t(2)); }); });
(void)({ const Value t154111 = P14_68969; ({ const Value t154112[] = {listed({listed({Value((x_68980 - 0.22)), Value((h4_68981 - 0.04))}), listed({Value((x_68980 - 0.1)), Value((h4_68981 + 0.2))}), listed({Value((x_68980 + 0.12)), Value((h4_68981 + 0.2))}), listed({Value((x_68980 + 0.22)), Value((h4_68981 - 0.04))})}), ({ const Value t154113[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_68970, undefined, t154113, uint32_t(1)); })}; invoke(t154111, NM(129), SITE(103741), t154112, uint32_t(2)); }); });
}
} }
return undefined;
}
// groves2 86151
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value X_69210 = c[0]; Value z_69211 = c[1]; Value base9_69212 = c[2]; Value k_69213 = c[3]; Value sd_69214 = c[4]; 
double n3_69215 = ({ double t154764 = (num(({ const Value t154762[] = {sd_69214, k_69213, Value((num(X_69210) / ((num(z_69211) * 0.42) + 200.0)))}; call(G.noise_29, undefined, t154762, uint32_t(3)); })) * 0.65); (t154764 + (num(({ const Value t154763[] = {sd_69214, add(k_69213, Value(40.0)), Value((num(X_69210) / ((num(z_69211) * 0.15) + 60.0)))}; call(G.noise_29, undefined, t154763, uint32_t(3)); })) * 0.35)); }); double off3_69216 = Jmax(0.0, (num(z_69211) - 46.0)); double r_69217 = (1.06 - Jhypot(num(({ const Value t154765[] = {sd_69214, add(k_69213, Value(100.0)), Value((num(X_69210) / ((num(z_69211) * 0.3) + 420.0)))}; call(G.noise_29, undefined, t154765, uint32_t(3)); })), 0.18));
return Value(({ double t154766 = ((num(base9_69212) - 0.6) + ((Jmin(off3_69216, 1500.0) * 0.045) * (0.3 + n3_69215))); (t154766 + (less(z_69211, Value(2500.0), 0) ? 0.0 : ((((less(z_69211, Value(9000.0), 0) ? 130.0 : 460.0) * r_69217) * r_69217) + (60.0 * n3_69215)))); }));
}
// function 87237
Value w11505(const Call& c) { (void)c;   const double a2_69618 = num(c.fn->held_()[0]); const double w2_69619 = num(c.fn->held_()[1]); const double y2_69620 = num(c.fn->held_()[2]);  Value __69623 = c[0]; Value e_69624 = c[1]; 
return listed({Value(((a2_69618 - w2_69619) + ((num(e_69624) * w2_69619) / 12.0))), Value((y2_69620 - (truthy(double(i32(num(e_69624)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// cloth2 88976
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value K_70641 = c[0]; Value X_70642 = c[1]; Value z_70643 = c[2]; Value dir_70644 = c[3]; Value l_70645 = c[4]; Value col_70646 = c[5]; Value ink_70647 = c[6]; 
const Value t159072 = listOf(({ const Value t159071[] = {K_70641, X_70642, z_70643}; call(G.foot3_1608, undefined, t159071, uint32_t(3)); })); Value x_70648 = element(t159072, 0.0); Value y_70649 = element(t159072, 1.0); Value m3_70650 = element(t159072, 2.0); Value P14_70651 = ({ const Value t159073[] = {K_70641, x_70648, y_70649, m3_70650, ({ const Value t159074 = ink_70647; truthy(t159074) ? t159074 : get(K_70641, NM(365), SITE(106637)); }), dir_70644}; call(G.pen3_1566, undefined, t159073, uint32_t(6)); });
(void)({ const double t159075 = 0.8; set(get(K_70641, NM(127), SITE(106638)), NM(147), Value(t159075), SITE(106639)); t159075; });
(void)({ const Value t159076 = P14_70651; ({ const Value t159077[] = {l_70645, ({ const Value t159078 = K_70641; ({ const Value t159079[] = {({ const Value t159080 = K_70641; ({ const Value t159081[] = {({ const Value t159082 = K_70641; ({ const Value t159083[] = {z_70643, ({ const Value t159084 = get(K_70641, NM(97), SITE(106640)); ({ const Value t159085[] = {col_70646}; invoke(t159084, NM(393), SITE(106641), t159085, uint32_t(1)); }); })}; invoke(t159082, NM(408), SITE(106642), t159083, uint32_t(2)); }); }), get(get(K_70641, NM(97), SITE(106643)), NM(287), SITE(106644)), Value((0.3 * num(get(get(K_70641, NM(97), SITE(106645)), NM(79), SITE(106646)))))}; invoke(t159080, NM(360), SITE(106647), t159081, uint32_t(3)); }); })}; invoke(t159078, NM(359), SITE(106648), t159079, uint32_t(1)); }); })}; invoke(t159076, NM(129), SITE(106649), t159077, uint32_t(2)); }); });
return P14_70651;
}
// pounding 89139
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_70763 = c[0]; Value q2_70764 = c[1]; Value T4_70765 = c[2]; 
Value P14_70766 = ({ const Value t159350[] = {K_70763, get(T4_70765, NM(0), SITE(106842)), get(T4_70765, NM(33), SITE(106843)), get(T4_70765, NM(361), SITE(106844)), get(T4_70765, NM(365), SITE(106845))}; call(G.pen3_1566, undefined, t159350, uint32_t(5)); }); Value f3_70767 = get(T4_70765, NM(74), SITE(106846)); double w_70768 = (num(get(K_70763, NM(90), SITE(106847))) * 4.4);
(void)({ const Value t159351 = P14_70766; ({ const Value t159352[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t159353[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_70767, undefined, t159353, uint32_t(1)); })}; invoke(t159351, NM(129), SITE(106848), t159352, uint32_t(2)); }); });
for (Walk t159354(listed({Value((-1.0)), Value(1.0)})); t159354.next();) { Value d_70769 = t159354.now();
{
double u_70770 = ((std::sin((w_70768 + (less(d_70769, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t159355 = K_70763; ({ const Value t159356[] = {({ Value t159357 = get(q2_70764, NM(283), SITE(106849)); add(t159357, Value((num(d_70769) * 0.8))); }), get(q2_70764, NM(298), SITE(106850)), ({ Obj* t159358 = object(3); copyInto(t159358, ({ const Value t159359 = K_70763; ({ const Value t159360[] = {add(get(q2_70764, NM(302), SITE(106851)), d_70769)}; invoke(t159359, NM(466), SITE(106852), t159360, uint32_t(1)); }); })); t159358->put(NM(94), TX(640)); t159358->put(NM(121), Value((-num(d_70769)))); Value{t159358}; })}; invoke(t159355, NM(312), SITE(106853), t159356, uint32_t(3)); }); });
(void)({ const Value t159361 = P14_70766; ({ const Value t159362[] = {listed({listed({listed({Value((num(d_70769) * 0.1)), Value((0.5 + (0.5 * u_70770)))}), listed({Value((num(d_70769) * 0.26)), Value((1.9 + (0.5 * u_70770)))})})}), ({ const Value t159363[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_70767, undefined, t159363, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_70765, NM(361), SITE(106854))))))}; invoke(t159361, NM(372), SITE(106855), t159362, uint32_t(3)); }); });
Value c0_70771 = ({ const Value t159364[] = {({ Value t159365 = G.STRONG_2621; element(t159365, Jmod(double(i32(num(add(add(get(q2_70764, NM(302), SITE(106856)), d_70769), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_70767, undefined, t159364, uint32_t(1)); });
(void)({ const Value t159366 = P14_70766; ({ const Value t159367[] = {listed({listed({Value(((num(d_70769) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_70769) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_70769) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_70769) * 0.8) + 0.2)), Value(1.0)})}), c0_70771}; invoke(t159366, NM(129), SITE(106857), t159367, uint32_t(2)); }); });
}
}
(void)({ const Value t159368 = P14_70766; ({ const Value t159369[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t159370[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_70767, undefined, t159370, uint32_t(1)); })}; invoke(t159368, NM(129), SITE(106858), t159369, uint32_t(2)); }); });
{ double e_70772 = 0.0;
for (; (e_70772 < 3.0); (e_70772 = (e_70772 + 1.0))) {
(void)({ const Value t159372 = K_70763; ({ const Value t159373[] = {TX(1039), ({ Value t159374 = add(get(q2_70764, NM(283), SITE(106859)), Value(2.0)); add(t159374, Value((e_70772 * 0.7))); }), Value((num(get(q2_70764, NM(298), SITE(106860))) - 0.2)), made(SHAPE(1806), {Value((truthy(double(i32(e_70772) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t159375 = get(K_70763, NM(90), SITE(106861)); add(t159375, Value(e_70772)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t159376 = listed({TX(7534), TX(7535), TX(7435)}); element(t159376, e_70772); })})}; invoke(t159372, NM(923), SITE(106862), t159373, uint32_t(4)); }); });
} }
return undefined;
}
// dry 90451
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value d_71022 = c[0]; 
return Value(((0.3 * num(({ const Value t159751[] = {d_71022}; call(G.green3_2776, undefined, t159751, uint32_t(1)); }))) - 0.08));
}
// function 90797
Value w11778(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71135 = c.fn->held_()[0];   
return ({ const Value t160161[] = {S37_71135, Value(2.6), Value(1.0), made(SHAPE(7), {TX(216), Value((-1.0))})}; call(G.sit_2809, undefined, t160161, uint32_t(4)); });
}
// each2 90806
Value w11784(const Call& c) { (void)c;     Value K_71150 = c[0]; Value z_71151 = c[1]; Value G14_71152 = c[2]; Value f3_71153 = c[3]; 
double m3_71154 = ({ Value t160176 = get(K_71150, NM(101), SITE(107311)); (num(t160176) / num(add(z_71151, get(K_71150, NM(409), SITE(107312))))); }); Value x02_71155 = ({ const Value t160177 = K_71150; ({ const Value t160178[] = {get(K_71150, NM(283), SITE(107313)), z_71151}; invoke(t160177, NM(419), SITE(107314), t160178, uint32_t(2)); }); }); double a2_71156 = (std::floor((({ Value t160179 = get(K_71150, NM(283), SITE(107315)); (num(t160179) - (((num(x02_71155) - num(get(get(K_71150, NM(259), SITE(107316)), NM(0), SITE(107317)))) + 60.0) / m3_71154)); }) / num(G14_71152))) - 1.0); double b_71157 = std::ceil((num(({ Value t160180 = get(K_71150, NM(283), SITE(107318)); add(t160180, Value((((num(get(K_71150, NM(422), SITE(107319))) - num(x02_71155)) + 60.0) / m3_71154))); })) / num(G14_71152)));
(void)({ const double t160181 = 0.9; set(get(K_71150, NM(127), SITE(107320)), NM(147), Value(t160181), SITE(107321)); t160181; });
{ double i_71158 = a2_71156;
for (; (i_71158 <= b_71157); (i_71158 = (i_71158 + 1.0))) {
(void)({ const Value t160183[] = {Value(i_71158), Value((i_71158 * num(G14_71152))), Value(m3_71154)}; call(f3_71153, undefined, t160183, uint32_t(3)); });
} }
return undefined;
}
// begin2 91938
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value K_71421 = c[0]; Value i_71422 = c[1]; Value T4_71423 = c[2]; 
(void)({ const double t160700 = 0.9; set(get(K_71421, NM(127), SITE(107588)), NM(147), Value(t160700), SITE(107589)); t160700; });
return ({ const Value t160701[] = {K_71421, get(T4_71423, NM(300), SITE(107590)), add(get(T4_71423, NM(33), SITE(107591)), Value(1.0)), get(T4_71423, NM(361), SITE(107592)), get(T4_71423, NM(92), SITE(107593))}; call(G.pen3_1566, undefined, t160701, uint32_t(5)); });
}
// function 92802
Value w11929(const Call& c) { (void)c;     Value x_71845 = c[0]; 
return listed({listed({x_71845, Value(5.4)}), listed({x_71845, Value(9.0)})});
}
// kayaks 93663
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K_72437 = c[0]; Value q2_72438 = c[1]; Value T4_72439 = c[2]; 
{ double j_72440 = 0.0;
for (; (j_72440 < 2.0); (j_72440 = (j_72440 + 1.0))) {
{
Value z_72441 = ({ Value t163693 = get(q2_72438, NM(298), SITE(109378)); add(t163693, Value((j_72440 * 9.0))); }); double m3_72442 = ({ Value t163694 = get(K_72437, NM(101), SITE(109379)); (num(t163694) / num(add(z_72441, get(K_72437, NM(409), SITE(109380))))); }); Value X_72443 = ({ Value t163700 = get(q2_72438, NM(283), SITE(109381)); add(t163700, element(({ const Value t163695[] = {Value(({ Value t163699 = ({ Value t163698 = get(K_72437, NM(90), SITE(109382)); add(t163698, Value((num(({ const Value t163696 = T4_72439; ({ const Value t163697[] = {Value(1.0)}; invoke(t163696, NM(313), SITE(109383), t163697, uint32_t(1)); }); })) * 60.0))); }); (num(t163699) - (j_72440 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn2_2904, undefined, t163695, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163701 = get(K_72437, NM(287), SITE(109384)); ({ const Value t163702[] = {X_72443, z_72441}; invoke(t163701, NM(6), SITE(109385), t163702, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72444 = ({ const Value t163703[] = {K_72437, ({ const Value t163704 = K_72437; ({ const Value t163705[] = {X_72443, z_72441}; invoke(t163704, NM(419), SITE(109386), t163705, uint32_t(2)); }); }), ({ const Value t163706 = K_72437; ({ const Value t163707[] = {Value(0.0), z_72441}; invoke(t163706, NM(420), SITE(109387), t163707, uint32_t(2)); }); }), Value(m3_72442), get(T4_72439, NM(365), SITE(109388))}; call(G.pen3_1566, undefined, t163703, uint32_t(5)); }); double s2_72445 = std::sin(({ double t163708 = (num(get(K_72437, NM(90), SITE(109389))) * 2.2); (t163708 + j_72440); }));
(void)({ const Value t163709 = P14_72444; ({ const Value t163710[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163711 = T4_72439; ({ const Value t163712[] = {(truthy(j_72440) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163711, NM(74), SITE(109390), t163712, uint32_t(1)); }); })}; invoke(t163709, NM(596), SITE(109391), t163710, uint32_t(2)); }); });
(void)({ const Value t163713 = P14_72444; ({ const Value t163714[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163715 = T4_72439; ({ const Value t163716[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163715, NM(74), SITE(109392), t163716, uint32_t(1)); }); }), Value(false)}; invoke(t163713, NM(259), SITE(109393), t163714, uint32_t(6)); }); });
(void)({ const Value t163717 = P14_72444; ({ const Value t163718[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163719 = T4_72439; ({ const Value t163720[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163719, NM(74), SITE(109394), t163720, uint32_t(1)); }); }), Value(false)}; invoke(t163717, NM(130), SITE(109395), t163718, uint32_t(5)); }); });
(void)({ const Value t163721 = P14_72444; ({ const Value t163722[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72445)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72445)))})})}), get(T4_72439, NM(365), SITE(109396)), Value(1.2)}; invoke(t163721, NM(372), SITE(109397), t163722, uint32_t(3)); }); });
}
} }
return undefined;
}
// fireflies 93906
Value w12036(const Call& c) { Globals& G = *now_; (void)c;     Value K_72635 = c[0]; Value q2_72636 = c[1]; Value T4_72637 = c[2]; 
const Value t164309 = K_72635; needObject(t164309); Value c2_72638 = get(t164309, NM(127), SITE(109803)); Value css11_72639 = get(t164309, NM(359), SITE(109804)); Value L2_72640 = get(t164309, NM(97), SITE(109805)); Value time_72641 = get(t164309, NM(90), SITE(109806));
if (less(get(get(K_72635, NM(309), SITE(109807)), NM(293), SITE(109808)), Value(0.3), 1)) {
return undefined;
}
{ double j_72642 = 0.0;
for (; (j_72642 < 20.0); (j_72642 = (j_72642 + 1.0))) {
{
double p_72643 = ({ double t164315 = Jpow(Jmax(0.0, std::sin(({ double t164313 = (num(time_72641) * (0.7 + (0.5 * num(({ const Value t164311 = T4_72637; ({ const Value t164312[] = {Value(j_72642)}; invoke(t164311, NM(313), SITE(109809), t164312, uint32_t(1)); }); }))))); (t164313 + (j_72642 * 2.4)); }))), 6.0); (t164315 * num(({ const Value t164314[] = {get(L2_72640, NM(79), SITE(109810)), Value(0.6), Value(0.95)}; call(G.ease_27, undefined, t164314, uint32_t(3)); }))); });
if ((p_72643 < 0.03)) {
continue;
}
Value X_72644 = ({ Value t164320 = ({ Value t164318 = get(q2_72636, NM(283), SITE(109811)); add(t164318, Value(((num(({ const Value t164316 = T4_72637; ({ const Value t164317[] = {Value((20.0 + j_72642))}; invoke(t164316, NM(313), SITE(109812), t164317, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t164320, Value((0.8 * std::sin(({ double t164319 = (num(time_72641) * 0.5); (t164319 + j_72642); }))))); }); double z_72645 = ({ Value t164323 = get(q2_72636, NM(298), SITE(109813)); (num(t164323) - (5.0 * num(({ const Value t164321 = T4_72637; ({ const Value t164322[] = {Value((40.0 + j_72642))}; invoke(t164321, NM(313), SITE(109814), t164322, uint32_t(1)); }); })))); }); double m3_72646 = ({ Value t164324 = get(K_72635, NM(101), SITE(109815)); (num(t164324) / num(add(Value(z_72645), get(K_72635, NM(409), SITE(109816))))); }); Value x_72647 = ({ const Value t164325 = K_72635; ({ const Value t164326[] = {X_72644, Value(z_72645)}; invoke(t164325, NM(419), SITE(109817), t164326, uint32_t(2)); }); }); Value y_72648 = ({ const Value t164327 = K_72635; ({ const Value t164328[] = {({ Value t164333 = add(({ const Value t164329 = get(K_72635, NM(287), SITE(109818)); ({ const Value t164330[] = {X_72644, Value(z_72645)}; invoke(t164329, NM(6), SITE(109819), t164330, uint32_t(2)); }); }), Value(0.5)); add(t164333, Value((2.0 * num(({ const Value t164331 = T4_72637; ({ const Value t164332[] = {Value((60.0 + j_72642))}; invoke(t164331, NM(313), SITE(109820), t164332, uint32_t(1)); }); }))))); }), Value(z_72645)}; invoke(t164327, NM(420), SITE(109821), t164328, uint32_t(2)); }); });
(void)({ const Value t164334[] = {K_72635, x_72647, y_72648, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72643))}; call(G.glow_1567, undefined, t164334, uint32_t(6)); });
(void)({ const Value t164336 = ({ const Value t164335[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72643)}; call(css11_72639, undefined, t164335, uint32_t(2)); }); set(c2_72638, NM(49), t164336, SITE(109822)); t164336; });
(void)({ const Value t164337 = c2_72638; ({ const Value t164338[] = {Value((num(x_72647) - 0.8)), Value((num(y_72648) - 0.8)), Value(1.6), Value(1.6)}; invoke(t164337, NM(73), SITE(109823), t164338, uint32_t(4)); }); });
(void)({ m3_72646; undefined; });
}
} }
return undefined;
}
// function 94172
Value w12047(const Call& c) { (void)c;   const Value g_72695 = c.fn->held_()[0];   
return call(g_72695, undefined, nullptr, uint32_t(0));
}
// springpool 95553
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_73268 = c[0]; Value i_73269 = c[1]; Value T4_73270 = c[2]; 
const Value t166143 = K_73268; needObject(t166143); Value c2_73271 = get(t166143, NM(127), SITE(110813)); Value L2_73272 = get(t166143, NM(97), SITE(110814)); Value css11_73273 = get(t166143, NM(359), SITE(110815)); Value mixc12_73274 = get(t166143, NM(360), SITE(110816)); const Value t166144 = T4_73270; needObject(t166144); Value r_73275 = get(t166144, NM(313), SITE(110817)); Value X_73276 = get(i_73269, NM(283), SITE(110818)); double zf_73277 = 122.0; double zn_73278 = 58.0; Value sd_73279 = get(get(K_73268, NM(308), SITE(110819)), NM(296), SITE(110820)); Value H5_73280 = ({ const Value t166145[] = {K_73268, X_73276}; call(G.levOf_2964, undefined, t166145, uint32_t(2)); }); Value at11_73281 = Value(function(w12138, "at11", 2, {K_73268, X_73276, H5_73280}, 2));
Value y02_73284 = element(({ const Value t166146[] = {Value(0.0), Value(zf_73277)}; call(at11_73281, undefined, t166146, uint32_t(2)); }), 1.0); Value y12_73285 = element(({ const Value t166147[] = {Value(0.0), Value(zn_73278)}; call(at11_73281, undefined, t166147, uint32_t(2)); }), 1.0); Value sky2_73286 = (truthy(get(L2_73272, NM(432), SITE(110824))) ? ({ const Value t166148[] = {get(L2_73272, NM(399), SITE(110821)), get(L2_73272, NM(38), SITE(110822)), Value(0.3)}; call(mixc12_73274, undefined, t166148, uint32_t(3)); }) : get(L2_73272, NM(399), SITE(110823)));
(void)f12140(1.06, c2_73271, at11_73281, sd_73279, i_73269, zn_73278, zf_73277);
(void)({ const Value t166151 = ({ const Value t166149 = T4_73270; ({ const Value t166150[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t166149, NM(366), SITE(110825), t166150, uint32_t(1)); }); }); set(c2_73271, NM(49), t166151, SITE(110826)); t166151; });
(void)({ const Value t166152 = c2_73271; invoke(t166152, NM(74), SITE(110827), nullptr, uint32_t(0)); });
(void)f12140(1.0, c2_73271, at11_73281, sd_73279, i_73269, zn_73278, zf_73277);
Value g_73287 = ({ const Value t166153 = c2_73271; ({ const Value t166154[] = {Value(0.0), y02_73284, Value(0.0), y12_73285}; invoke(t166153, NM(66), SITE(110828), t166154, uint32_t(4)); }); });
(void)({ const Value t166155 = g_73287; ({ const Value t166156[] = {Value(0.0), ({ const Value t166157[] = {({ const Value t166158[] = {({ const Value t166159[] = {({ const Value t166160 = L2_73272; ({ const Value t166161[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t166160, NM(393), SITE(110829), t166161, uint32_t(1)); }); }), sky2_73286, Value(0.22)}; call(mixc12_73274, undefined, t166159, uint32_t(3)); }), get(L2_73272, NM(287), SITE(110830)), Value(0.12)}; call(mixc12_73274, undefined, t166158, uint32_t(3)); })}; call(css11_73273, undefined, t166157, uint32_t(1)); })}; invoke(t166155, NM(68), SITE(110831), t166156, uint32_t(2)); }); });
(void)({ const Value t166162 = g_73287; ({ const Value t166163[] = {Value(1.0), ({ const Value t166164[] = {({ const Value t166165[] = {({ const Value t166166 = L2_73272; ({ const Value t166167[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t166166, NM(393), SITE(110832), t166167, uint32_t(1)); }); }), sky2_73286, Value(0.14)}; call(mixc12_73274, undefined, t166165, uint32_t(3)); })}; call(css11_73273, undefined, t166164, uint32_t(1)); })}; invoke(t166162, NM(68), SITE(110833), t166163, uint32_t(2)); }); });
(void)({ const Value t166168 = g_73287; set(c2_73271, NM(49), t166168, SITE(110834)); t166168; });
(void)({ const Value t166169 = c2_73271; invoke(t166169, NM(74), SITE(110835), nullptr, uint32_t(0)); });
const Value t166171 = listOf(({ const Value t166170[] = {Value(4.0), Value(88.0)}; call(at11_73281, undefined, t166170, uint32_t(2)); })); Value cx_73288 = element(t166171, 0.0); Value cy_73289 = element(t166171, 1.0); double m3_73290 = ({ Value t166172 = get(K_73268, NM(101), SITE(110836)); (num(t166172) / num(add(Value(88.0), get(K_73268, NM(409), SITE(110837))))); });
for (Walk t166173(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t166173.next();) { const Value t166174 = listOf(t166173.now()); Value k_73300 = element(t166174, 0.0); Value q2_73301 = element(t166174, 1.0); Value a2_73302 = element(t166174, 2.0);
{
(void)({ const Value t166175 = c2_73271; invoke(t166175, NM(148), SITE(110838), nullptr, uint32_t(0)); });
(void)({ const Value t166176 = c2_73271; ({ const Value t166177[] = {cx_73288, cy_73289, Value(((25.0 * num(k_73300)) * m3_73290)), Value(((({ double t166178 = ((4.6 * num(k_73300)) * m3_73290); (t166178 * (num(y12_73285) - num(y02_73284))); }) / (30.0 * m3_73290)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t166176, NM(170), SITE(110839), t166177, uint32_t(7)); }); });
(void)({ const Value t166183 = ({ const Value t166179[] = {({ const Value t166180[] = {({ const Value t166181 = L2_73272; ({ const Value t166182[] = {q2_73301}; invoke(t166181, NM(393), SITE(110840), t166182, uint32_t(1)); }); }), get(L2_73272, NM(287), SITE(110841)), Value(0.1)}; call(mixc12_73274, undefined, t166180, uint32_t(3)); }), a2_73302}; call(css11_73273, undefined, t166179, uint32_t(2)); }); set(c2_73271, NM(49), t166183, SITE(110842)); t166183; });
(void)({ const Value t166184 = c2_73271; invoke(t166184, NM(74), SITE(110843), nullptr, uint32_t(0)); });
}
}
{ double e_73303 = 0.0;
for (; (e_73303 < 7.0); (e_73303 = (e_73303 + 1.0))) {
{
const Value t166190 = listOf(({ const Value t166186[] = {Value(((num(({ const Value t166187[] = {Value(e_73303)}; call(r_73275, undefined, t166187, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t166188[] = {Value((zn_73278 + 12.0)), Value((zf_73277 - 16.0)), ({ const Value t166189[] = {Value((e_73303 + 10.0))}; call(r_73275, undefined, t166189, uint32_t(1)); })}; call(G.mix_25, undefined, t166188, uint32_t(3)); })}; call(at11_73281, undefined, t166186, uint32_t(2)); })); Value px3_73304 = element(t166190, 0.0); Value py2_73305 = element(t166190, 1.0);
(void)({ const Value t166193 = ({ const Value t166191[] = {({ const Value t166192[] = {get(L2_73272, NM(92), SITE(110844)), G.WHITE27_2927, Value((0.5 * num(get(L2_73272, NM(389), SITE(110845)))))}; call(mixc12_73274, undefined, t166192, uint32_t(3)); }), Value(((0.3 * num(get(L2_73272, NM(389), SITE(110846)))) + 0.05))}; call(css11_73273, undefined, t166191, uint32_t(2)); }); set(c2_73271, NM(49), t166193, SITE(110847)); t166193; });
(void)({ const Value t166194 = c2_73271; ({ const Value t166195[] = {add(px3_73304, Value((2.0 * std::sin(({ double t166196 = (num(get(K_73268, NM(90), SITE(110848))) * 0.7); (t166196 + e_73303); }))))), py2_73305, Value((9.0 + (9.0 * num(({ const Value t166197[] = {Value((e_73303 + 20.0))}; call(r_73275, undefined, t166197, uint32_t(1)); }))))), Value(0.9)}; invoke(t166194, NM(73), SITE(110849), t166195, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t166200 = (less(({ const Value t166198[] = {K_73268}; call(G.doyOf2_2938, undefined, t166198, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t166199[] = {K_73268}; call(G.doyOf2_2938, undefined, t166199, uint32_t(1)); }), Value(320.0), 1)); t166200 ? Value(t166200) : Value(double(i32(num(get(i_73269, NM(296), SITE(110850)))) & i32(1.0))); }))) {
{ double e_73306 = 0.0;
for (; (e_73306 < 3.0); (e_73306 = (e_73306 + 1.0))) {
{
double z_73307 = (74.0 + (e_73306 * 13.0)); const Value t166205 = listOf(({ const Value t166202[] = {({ Value t166204 = get(K_73268, NM(90), SITE(110851)); add(t166204, Value((num(({ const Value t166203[] = {Value((30.0 + e_73306))}; call(r_73275, undefined, t166203, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn2_2904, undefined, t166202, uint32_t(3)); })); Value u_73308 = element(t166205, 0.0); Value dir_73309 = element(t166205, 1.0); const Value t166207 = listOf(({ const Value t166206[] = {add(Value(((-8.0) + (e_73306 * 11.0))), u_73308), Value(z_73307)}; call(at11_73281, undefined, t166206, uint32_t(2)); })); Value x_73310 = element(t166207, 0.0); Value y_73311 = element(t166207, 1.0);
(void)({ double t166209 = ({ Value t166208 = get(K_73268, NM(101), SITE(110852)); (num(t166208) / num(add(Value(z_73307), get(K_73268, NM(409), SITE(110853))))); }); f3718(K_73268, x_73310, y_73311, t166209, dir_73309, (1.0 - (0.28 * double((e_73306 == 2.0)))), T4_73270); });
}
} }
}
Value P14_73291 = ({ Arr* t166210 = array(4); t166210->push(K_73268); spread(t166210, ({ const Value t166211[] = {Value(26.0), Value(70.0)}; call(at11_73281, undefined, t166211, uint32_t(2)); })); t166210->push(Value(({ Value t166212 = get(K_73268, NM(101), SITE(110854)); (num(t166212) / num(add(Value(70.0), get(K_73268, NM(409), SITE(110855))))); }))); t166210->push(get(T4_73270, NM(92), SITE(110856))); const Value t166210r = call(G.pen3_1566, undefined, t166210->a, uint32_t(t166210->n)); keep(t166210); t166210r; });
(void)({ const Value t166213 = P14_73291; ({ const Value t166214[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t166215 = T4_73270; ({ const Value t166216[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t166215, NM(366), SITE(110857), t166216, uint32_t(1)); }); })}; invoke(t166213, NM(259), SITE(110858), t166214, uint32_t(5)); }); });
(void)({ const Value t166217 = P14_73291; ({ const Value t166218[] = {({ Arr* t166219 = array(5); t166219->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t166219->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t166219->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t166219, ({ const Value t166220[] = {P14_73291, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2975, undefined, t166220, uint32_t(6)); })); t166219->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t166219}; }), ({ const Value t166221 = T4_73270; ({ const Value t166222[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t166221, NM(366), SITE(110859), t166222, uint32_t(1)); }); }), Value(1.2)}; invoke(t166217, NM(372), SITE(110860), t166218, uint32_t(3)); }); });
if (truthy(({ const Value t166223[] = {K_73268}; call(G.day13_2940, undefined, t166223, uint32_t(1)); }))) {
{
{ double e_73312 = 0.0;
for (; (e_73312 < 4.0); (e_73312 = (e_73312 + 1.0))) {
(void)({ const Value t166225[] = {K_73268, P14_73291, Value(((-4.0) + (e_73312 * 2.7))), Value(0.7), ({ const Value t166226 = T4_73270; ({ const Value t166227[] = {({ Value t166229 = G.SHADE_2867; element(t166229, Jmod(num(({ double t166228 = e_73312; add(Value(t166228), get(i_73269, NM(296), SITE(110861))); })), 6.0)); })}; invoke(t166226, NM(366), SITE(110862), t166227, uint32_t(1)); }); }), ({ const Value t166230 = T4_73270; ({ const Value t166231[] = {({ Value t166232 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t166232, double(i32(e_73312) & i32(1.0))); })}; invoke(t166230, NM(366), SITE(110863), t166231, uint32_t(1)); }); }), Value(double(i32(e_73312) & i32(1.0)))}; call(G.body_2945, undefined, t166225, uint32_t(7)); });
} }
{ double e_73313 = 0.0;
for (; (e_73313 < 5.0); (e_73313 = (e_73313 + 1.0))) {
{
double z_73314 = (68.0 + (e_73313 * 8.0)); const Value t166237 = listOf(({ const Value t166234[] = {Value(({ double t166236 = ((-28.0) + (e_73313 * 9.0)); (t166236 + (2.0 * std::sin(({ double t166235 = (num(get(K_73268, NM(90), SITE(110864))) * 0.3); (t166235 + e_73313); })))); })), Value(z_73314)}; call(at11_73281, undefined, t166234, uint32_t(2)); })); Value x_73315 = element(t166237, 0.0); Value y_73316 = element(t166237, 1.0); double q2_73317 = ({ Value t166238 = get(K_73268, NM(101), SITE(110865)); (num(t166238) / num(add(Value(z_73314), get(K_73268, NM(409), SITE(110866))))); });
(void)({ const Value t166241 = ({ const Value t166239 = T4_73270; ({ const Value t166240[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t166239, NM(366), SITE(110867), t166240, uint32_t(1)); }); }); set(c2_73271, NM(49), t166241, SITE(110868)); t166241; });
(void)({ const Value t166242 = c2_73271; invoke(t166242, NM(148), SITE(110869), nullptr, uint32_t(0)); });
(void)({ const Value t166243 = c2_73271; ({ const Value t166244[] = {x_73315, Value((num(y_73316) - (0.2 * q2_73317))), Value((0.17 * q2_73317)), Value(0.0), Value(G.TAU53_2926)}; invoke(t166243, NM(162), SITE(110870), t166244, uint32_t(5)); }); });
(void)({ const Value t166245 = c2_73271; invoke(t166245, NM(74), SITE(110871), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73313) & i32(1.0)))) {
{
(void)({ const Value t166249 = ({ const Value t166246 = T4_73270; ({ const Value t166247[] = {({ Value t166248 = G.SHADE_2867; element(t166248, Jmod(e_73313, 6.0)); })}; invoke(t166246, NM(366), SITE(110872), t166247, uint32_t(1)); }); }); set(c2_73271, NM(49), t166249, SITE(110873)); t166249; });
(void)({ const Value t166250 = c2_73271; invoke(t166250, NM(148), SITE(110874), nullptr, uint32_t(0)); });
(void)({ const Value t166251 = c2_73271; ({ const Value t166252[] = {add(x_73315, Value((0.8 * q2_73317))), y_73316, Value((0.62 * q2_73317)), Value((0.16 * q2_73317)), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t166251, NM(170), SITE(110875), t166252, uint32_t(7)); }); });
(void)({ const Value t166253 = c2_73271; invoke(t166253, NM(74), SITE(110876), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// regions8 96780
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value base9_74079 = c[0]; Value deco_74080 = c[1]; 
return made(SHAPE(1835), {({ Obj* t168611 = object(42); copyInto(t168611, base9_74079); t168611->put(NM(18), TX(7796)); t168611->put(NM(1395), listed({Value(150.0), Value(140.0), Value(126.0)})); t168611->put(NM(537), Value(5.4)); t168611->put(NM(24), Value(4000.0)); t168611->put(NM(590), Value(0.4)); t168611->put(NM(512), listed({Value(360.0), Value(480.0)})); t168611->put(NM(591), Value(0.3)); t168611->put(NM(412), Value(3.0)); t168611->put(NM(530), Value(60.0)); t168611->put(NM(531), Value(28.0)); t168611->put(NM(313), listed({Value(900.0), Value(3400.0)})); t168611->put(NM(552), Value(0.75)); t168611->put(NM(556), Value(5.0)); t168611->put(NM(398), Value(3.0)); t168611->put(NM(527), listed({TX(253)})); t168611->put(NM(290), Value(true)); t168611->put(NM(14), Value(2.2)); t168611->put(NM(595), Value(9.0)); t168611->put(NM(688), TX(290)); t168611->put(NM(580), Value(false)); t168611->put(NM(572), listed({Value(900.0), Value(1300.0)})); t168611->put(NM(575), Value(true)); t168611->put(NM(2968), Value(true)); t168611->put(NM(536), made(SHAPE(961), {Value(0.0)})); t168611->put(NM(538), Value(4.0)); t168611->put(NM(577), Value(false)); t168611->put(NM(578), Value(true)); t168611->put(NM(1725), G.city_2991); t168611->put(NM(564), Value(array())); t168611->put(NM(1118), Value(0.0)); t168611->put(NM(2795), Value(1.0)); t168611->put(NM(570), listed({listed({TX(7797), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7798), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7799), Value(1900.0), Value(4200.0)}), listed({TX(7800), Value(330.0), Value(520.0)}), listed({TX(6549), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7801), Value(420.0), Value(800.0)}), listed({TX(7802), Value(380.0), Value(700.0)})})); t168611->put(NM(479), listed({Value(156.0), Value(150.0), Value(118.0)})); t168611->put(NM(1355), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168611->put(NM(287), listed({Value(0.002), Value(8.0)})); t168611->put(NM(868), Value(0.0)); t168611->put(NM(1394), Value(0.0)); t168611->put(NM(869), get(deco_74080, NM(869), SITE(112163))); t168611->put(NM(605), listed({listed({TX(6000), Value(5.0)}), listed({TX(7803), Value(3.0)}), listed({TX(6324), Value(0.8)}), listed({TX(6001), Value(1.0)}), listed({TX(6992), Value(0.5)})})); t168611->put(NM(1148), listed({listed({TX(7804), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3007}), listed({TX(829), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3007}), listed({TX(7805), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3007}), listed({TX(7806), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12271, "", 1, {}, 2))}), listed({TX(7807), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3006}), listed({TX(7808), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7809), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7810), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3006}), listed({TX(7811), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168611->put(NM(1411), listed({listed({TX(7812), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7813), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168611}; })});
}
// species 97081
Value w12295(const Call& c) { (void)c;     Value r_74140 = c[0]; 
return (less(r_74140, Value(0.4), 0) ? listed({TX(2139), Value(9.0), Value(15.0)}) : (less(r_74140, Value(0.62), 0) ? listed({TX(7818), Value(13.0), Value(22.0)}) : (less(r_74140, Value(0.9), 0) ? listed({TX(2145), Value(6.0), Value(11.0)}) : listed({TX(7814), Value(1.0), Value(2.0)}))));
}
// flat6 97741
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value X_74232 = c[0]; Value z_74233 = c[1]; Value base9_74234 = c[2]; Value k_74235 = c[3]; Value sd_74236 = c[4]; 
Value n3_74237 = ({ const Value t168782[] = {sd_74236, k_74235, X_74232, Value(((num(z_74233) * 0.42) + 230.0)), Value(((num(z_74233) * 0.15) + 70.0)), Value(((num(z_74233) * 0.05) + 22.0))}; call(G.N33_3026, undefined, t168782, uint32_t(6)); });
return Value(({ double t168789 = ({ double t168785 = ({ double t168784 = (num(base9_74234) - 0.3); (t168784 - (2.5 * num(({ const Value t168783[] = {z_74233, Value(70.0), Value(200.0)}; call(G.ease_27, undefined, t168783, uint32_t(3)); })))); }); (t168785 + ((Jmin(num(z_74233), 1600.0) * 0.006) * num(n3_74237))); }); (t168789 + (less(z_74233, Value(3000.0), 1) ? ({ double t168788 = (num(z_74233) * 0.05); (t168788 * num(({ const Value t168786[] = {({ const Value t168787[] = {n3_74237, Value((-0.3)), Value(0.7)}; call(G.ease_27, undefined, t168787, uint32_t(3)); })}; call(G.S12_3027, undefined, t168786, uint32_t(1)); }))); }) : 0.0)); }));
}
// manju 100731
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75661 = c[0]; Value q2_75662 = c[1]; Value T4_75663 = c[2]; 
Value P14_75664 = ({ const Value t172745[] = {K_75661, T4_75663}; call(G.at7_3092, undefined, t172745, uint32_t(2)); }); Value f3_75665 = ({ const Value t172746[] = {K_75661}; call(G.near6_1563, undefined, t172746, uint32_t(1)); });
(void)({ const Value t172747 = T4_75663; ({ const Value t172748[] = {get(T4_75663, NM(0), SITE(114376)), get(T4_75663, NM(33), SITE(114377)), Value(1.7)}; invoke(t172747, NM(82), SITE(114378), t172748, uint32_t(3)); }); });
(void)({ const Value t172749[] = {K_75661, P14_75664, Value(2.6), TX(7975), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_75662, NM(302), SITE(114379))}; call(G.stand3_3099, undefined, t172749, uint32_t(7)); });
{ double e_75666 = 0.0;
for (; (e_75666 < 3.0); (e_75666 = (e_75666 + 1.0))) {
(void)({ const Value t172751 = P14_75664; ({ const Value t172752[] = {Value((-0.9)), Value((0.86 + (e_75666 * 0.26))), Value(0.9), Value(0.24), ({ const Value t172753[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_75665, undefined, t172753, uint32_t(1)); })}; invoke(t172751, NM(259), SITE(114380), t172752, uint32_t(5)); }); });
} }
(void)({ const Value t172754[] = {K_75661, P14_75664, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_75662, NM(302), SITE(114381))}; call(G.steam_1701, undefined, t172754, uint32_t(8)); });
(void)({ const Value t172755 = K_75661; ({ const Value t172756[] = {add(get(q2_75662, NM(283), SITE(114382)), Value(0.7)), add(get(q2_75662, NM(298), SITE(114383)), Value(0.3)), ({ Obj* t172757 = object(4); copyInto(t172757, ({ const Value t172758 = K_75661; ({ const Value t172759[] = {get(q2_75662, NM(302), SITE(114384))}; invoke(t172758, NM(466), SITE(114385), t172759, uint32_t(1)); }); })); t172757->put(NM(116), TX(7941)); t172757->put(NM(183), Value(1.0)); t172757->put(NM(168), TX(2183)); Value{t172757}; })}; invoke(t172755, NM(312), SITE(114386), t172756, uint32_t(3)); }); });
if (less(({ const Value t172760 = T4_75663; ({ const Value t172761[] = {Value(1.0)}; invoke(t172760, NM(313), SITE(114387), t172761, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t172762 = (num(get(q2_75662, NM(283), SITE(114388))) - 1.9); double t172763 = (num(get(q2_75662, NM(298), SITE(114389))) - 0.2); Value t172764 = add(get(q2_75662, NM(302), SITE(114390)), Value(3.0)); f3817(K_75661, Value(t172762), Value(t172763), t172764, made(SHAPE(1854), {Value(1.0)})); });
}
return undefined;
}
// stopsign 101144
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_75974 = c[0]; Value q2_75975 = c[1]; Value T4_75976 = c[2]; 
Value P14_75977 = ({ const Value t173620[] = {K_75974, T4_75976}; call(G.at7_3092, undefined, t173620, uint32_t(2)); }); Value f3_75978 = ({ const Value t173621[] = {K_75974}; call(G.near6_1563, undefined, t173621, uint32_t(1)); });
(void)({ const Value t173622[] = {K_75974, P14_75977, Value(0.0), Value(2.7)}; call(G.mast3_3101, undefined, t173622, uint32_t(4)); });
(void)({ const Value t173623 = P14_75977; ({ const Value t173624[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t173625[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_75978, undefined, t173625, uint32_t(1)); })}; invoke(t173623, NM(129), SITE(114879), t173624, uint32_t(2)); }); });
(void)({ const Value t173626 = P14_75977; ({ const Value t173627[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t173628[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_75978, undefined, t173628, uint32_t(1)); }), Value(1.0)}; invoke(t173626, NM(372), SITE(114880), t173627, uint32_t(3)); }); });
(void)({ const Value t173629 = P14_75977; ({ const Value t173630[] = {TX(8004), Value(0.0), Value(2.62), Value(0.19), ({ const Value t173631[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_75978, undefined, t173631, uint32_t(1)); })}; invoke(t173629, NM(60), SITE(114881), t173630, uint32_t(5)); }); });
if (less(({ const Value t173632 = T4_75976; ({ const Value t173633[] = {Value(1.0)}; invoke(t173632, NM(313), SITE(114882), t173633, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173634[] = {K_75974, P14_75977, Value(0.0), Value(1.5), Value(0.36), Value(function(w12597, "", 0, {P14_75977, f3_75978}, 2))}; call(G.diamond_3102, undefined, t173634, uint32_t(6)); });
}
return undefined;
}
// function 105842
Value w12910(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76968 = c.fn->held_()[0];   
(void)({ const Value t177002[] = {P14_76968, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3215, undefined, t177002, uint32_t(5)); });
(void)f4042(P14_76968, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// back 106057
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77013 = c[0]; 
(void)f4076(P14_77013, 121.0, 122.0, 392.0, made(SHAPE(1874), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t177139[] = {P14_77013, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3282, undefined, t177139, uint32_t(4)); });
(void)f4077(P14_77013, 118.0, undefined);
(void)({ const Value t177140[] = {P14_77013, Value(128.0)}; call(G.sheets_3281, undefined, t177140, uint32_t(2)); });
(void)({ const Value t177141[] = {P14_77013, Value(118.0), Value(393.4)}; call(G.tops_3283, undefined, t177141, uint32_t(3)); });
return undefined;
}
// front 107592
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77320 = c[0]; 
Value c2_77321 = ({ const Value t178792[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3204, undefined, t178792, uint32_t(5)); });
(void)({ const Value t178793 = P14_77320; ({ const Value t178794[] = {c2_77321, TX(2349)}; invoke(t178793, NM(343), SITE(116940), t178794, uint32_t(2)); }); });
(void)({ const Value t178795 = P14_77320; ({ const Value t178796[] = {c2_77321, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(1.0), TX(1435), Value(0.15)})})}; invoke(t178795, NM(1711), SITE(116941), t178796, uint32_t(4)); }); });
(void)({ const Value t178797[] = {P14_77320, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3306}; call(G.arm_3309, undefined, t178797, uint32_t(5)); });
(void)({ const Value t178798[] = {P14_77320, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3306}; call(G.leg_3308, undefined, t178798, uint32_t(5)); });
(void)({ const Value t178799[] = {P14_77320, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3306}; call(G.trunk2_3310, undefined, t178799, uint32_t(6)); });
(void)({ const Value t178800 = P14_77320; ({ const Value t178801[] = {TX(8272), Value(0.8), TX(1435), Value(0.7)}; invoke(t178800, NM(330), SITE(116942), t178801, uint32_t(4)); }); });
(void)({ const Value t178802 = P14_77320; ({ const Value t178803[] = {({ const Value t178804[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3205, undefined, t178804, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t178802, NM(343), SITE(116943), t178803, uint32_t(2)); }); });
(void)({ const Value t178805 = P14_77320; ({ const Value t178806[] = {({ const Value t178807[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3205, undefined, t178807, uint32_t(4)); }), Value(1.0), TX(1435), Value(0.7)}; invoke(t178805, NM(1710), SITE(116944), t178806, uint32_t(4)); }); });
(void)({ const Value t178808[] = {P14_77320, Value(33.0), Value(13.0)}; call(G.tyre_3305, undefined, t178808, uint32_t(3)); });
(void)({ const Value t178809 = P14_77320; ({ const Value t178810[] = {TX(8273), Value(4.8), TX(2317), Value(1.0)}; invoke(t178809, NM(1710), SITE(116945), t178810, uint32_t(4)); }); });
(void)({ const Value t178811 = P14_77320; ({ const Value t178812[] = {TX(8274), Value(1.2), TX(1435), Value(0.4)}; invoke(t178811, NM(1710), SITE(116946), t178812, uint32_t(4)); }); });
(void)({ const Value t178813 = P14_77320; ({ const Value t178814[] = {({ const Value t178815[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3204, undefined, t178815, uint32_t(5)); }), TX(2336)}; invoke(t178813, NM(343), SITE(116947), t178814, uint32_t(2)); }); });
(void)({ const Value t178816 = P14_77320; ({ const Value t178817[] = {({ const Value t178818[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3204, undefined, t178818, uint32_t(5)); }), TX(2304)}; invoke(t178816, NM(343), SITE(116948), t178817, uint32_t(2)); }); });
(void)({ const Value t178819 = P14_77320; ({ const Value t178820[] = {TX(8275), TX(1457)}; invoke(t178819, NM(101), SITE(116949), t178820, uint32_t(2)); }); });
(void)({ const Value t178821[] = {P14_77320, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3314, undefined, t178821, uint32_t(4)); });
Value f3_77322 = ({ const Value t178822[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3203, undefined, t178822, uint32_t(6)); });
(void)({ const Value t178823 = P14_77320; ({ const Value t178824[] = {f3_77322, TX(1457)}; invoke(t178823, NM(101), SITE(116950), t178824, uint32_t(2)); }); });
(void)({ const Value t178825 = P14_77320; ({ const Value t178826[] = {f3_77322, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t178825, NM(362), SITE(116951), t178826, uint32_t(4)); }); });
(void)({ const Value t178827 = P14_77320; ({ const Value t178828[] = {f3_77322, Value(0.6), TX(2299), Value(0.7)}; invoke(t178827, NM(330), SITE(116952), t178828, uint32_t(4)); }); });
(void)({ const Value t178829 = P14_77320; ({ const Value t178830[] = {({ const Value t178831[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t178831, uint32_t(7)); }), G.SKY3_3214, Value(0.55)}; invoke(t178829, NM(101), SITE(116953), t178830, uint32_t(3)); }); });
(void)({ const Value t178832 = P14_77320; ({ const Value t178833[] = {({ const Value t178834[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t178834, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t178832, NM(362), SITE(116954), t178833, uint32_t(4)); }); });
(void)({ const Value t178835 = P14_77320; ({ const Value t178836[] = {({ const Value t178837[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t178837, uint32_t(7)); }), Value(0.8), TX(2304), Value(0.9)}; invoke(t178835, NM(330), SITE(116955), t178836, uint32_t(4)); }); });
(void)({ const Value t178838 = P14_77320; ({ const Value t178839[] = {({ const Value t178840[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3205, undefined, t178840, uint32_t(4)); }), TX(1435)}; invoke(t178838, NM(101), SITE(116956), t178839, uint32_t(2)); }); });
(void)({ const Value t178841 = P14_77320; ({ const Value t178842[] = {TX(318), ({ const Value t178843[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3203, undefined, t178843, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t178841, NM(383), SITE(116957), t178842, uint32_t(3)); }); });
(void)({ const Value t178844 = P14_77320; ({ const Value t178845[] = {TX(1738), ({ const Value t178846[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3203, undefined, t178846, uint32_t(4)); })}; invoke(t178844, NM(383), SITE(116958), t178845, uint32_t(2)); }); });
Value g_77323 = ({ const Value t178847[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3204, undefined, t178847, uint32_t(5)); });
(void)({ const Value t178848 = P14_77320; ({ const Value t178849[] = {g_77323, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t178848, NM(343), SITE(116959), t178849, uint32_t(2)); }); });
(void)({ const Value t178850 = P14_77320; ({ const Value t178851[] = {g_77323, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t178850, NM(1711), SITE(116960), t178851, uint32_t(4)); }); });
(void)({ const Value t178852[] = {P14_77320, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3311, undefined, t178852, uint32_t(4)); });
return undefined;
}
// function 111028
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78130 = c[0]; 
return ({ const Value t184742[] = {({ const Value t184743[] = {s2_78130}; call(G.list_3355, undefined, t184743, uint32_t(1)); }), Value(true)}; call(G.curve2_3356, undefined, t184742, uint32_t(2)); });
}
// CHROME 111152
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78268 = c[0]; Value x_78269 = c[1]; Value y_78270 = c[2]; Value w_78271 = c[3]; Value h4_78272 = c[4]; 
(void)({ const Value t184962 = P14_78268; ({ const Value t184963[] = {({ const Value t184964[] = {x_78269, y_78270, w_78271, h4_78272}; call(G.box5_3363, undefined, t184964, uint32_t(4)); }), x_78269, add(x_78269, w_78271), G.SHINE_3382}; invoke(t184962, NM(1709), SITE(119034), t184963, uint32_t(4)); }); });
(void)({ const Value t184965 = P14_78268; ({ const Value t184966[] = {({ const Value t184967[] = {Value(((-num(x_78269)) - num(w_78271))), y_78270, w_78271, h4_78272}; call(G.box5_3363, undefined, t184967, uint32_t(4)); }), Value(((-num(x_78269)) - num(w_78271))), Value((-num(x_78269))), G.SHINE_3382}; invoke(t184965, NM(1709), SITE(119035), t184966, uint32_t(4)); }); });
return undefined;
}
// front 111504
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78347 = c[0]; 
(void)({ const Value t185684 = P14_78347; ({ const Value t185685[] = {({ const Value t185686[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3363, undefined, t185686, uint32_t(4)); }), TX(1435)}; invoke(t185684, NM(101), SITE(119276), t185685, uint32_t(2)); }); });
(void)({ const Value t185687 = P14_78347; ({ const Value t185688[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t185687, NM(650), SITE(119277), t185688, uint32_t(3)); }); });
(void)({ const Value t185689[] = {P14_78347, ({ const Value t185690[] = {G.E53f_3391}; call(G.half2_3358, undefined, t185690, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3365, undefined, t185689, uint32_t(6)); });
(void)({ const Value t185691[] = {P14_78347, ({ const Value t185692[] = {TX(9430)}; call(G.half2_3358, undefined, t185692, uint32_t(1)); }), ({ const Value t185693[] = {TX(9431)}; call(G.half2_3358, undefined, t185693, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3367, undefined, t185691, uint32_t(5)); });
(void)({ const Value t185694 = P14_78347; ({ const Value t185695[] = {({ const Value t185696[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box5_3363, undefined, t185696, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t185694, NM(101), SITE(119278), t185695, uint32_t(3)); }); });
(void)({ const Value t185697 = P14_78347; ({ const Value t185698[] = {({ const Value t185699[] = {TX(9432)}; call(G.run4_3361, undefined, t185699, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.95)}; invoke(t185697, NM(330), SITE(119279), t185698, uint32_t(4)); }); });
(void)({ const Value t185700 = P14_78347; ({ const Value t185701[] = {({ const Value t185702[] = {TX(9433)}; call(G.run4_3361, undefined, t185702, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.95)}; invoke(t185700, NM(330), SITE(119280), t185701, uint32_t(4)); }); });
(void)({ const Value t185703 = P14_78347; ({ const Value t185704[] = {({ const Value t185705[] = {TX(9434)}; call(G.half2_3358, undefined, t185705, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.46)}), listed({Value(0.55), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t185703, NM(362), SITE(119281), t185704, uint32_t(4)); }); });
(void)({ const Value t185706 = P14_78347; ({ const Value t185707[] = {({ const Value t185708[] = {TX(9435)}; call(G.run4_3361, undefined, t185708, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185706, NM(1710), SITE(119282), t185707, uint32_t(4)); }); });
(void)({ const Value t185709 = P14_78347; ({ const Value t185710[] = {({ const Value t185711[] = {TX(9436)}; call(G.half2_3358, undefined, t185711, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.26)})})}; invoke(t185709, NM(362), SITE(119283), t185710, uint32_t(4)); }); });
(void)({ const Value t185712 = P14_78347; ({ const Value t185713[] = {({ const Value t185714[] = {TX(9437)}; call(G.run4_3361, undefined, t185714, uint32_t(1)); }), Value(0.55), TX(1427), Value(0.75)}; invoke(t185712, NM(1710), SITE(119284), t185713, uint32_t(4)); }); });
(void)({ const Value t185715 = P14_78347; ({ const Value t185716[] = {({ const Value t185717[] = {TX(9438)}; call(G.run4_3361, undefined, t185717, uint32_t(1)); }), Value(0.35), TX(1368), Value(0.6)}; invoke(t185715, NM(1710), SITE(119285), t185716, uint32_t(4)); }); });
for (Walk t185718(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t185718.next();) { const Value t185719 = listOf(t185718.now()); Value y_78352 = element(t185719, 0.0); Value w_78353 = element(t185719, 1.0);
{
(void)({ const Value t185720 = P14_78347; ({ const Value t185721[] = {glue({TX(2295), Value((-num(w_78353))), TX(25), y_78352, TX(8446), w_78353}), Value(0.6), TX(1435), Value(0.85)}; invoke(t185720, NM(330), SITE(119286), t185721, uint32_t(4)); }); });
(void)({ const Value t185722 = P14_78347; ({ const Value t185723[] = {glue({TX(2295), Value((-num(w_78353))), TX(25), Value((num(y_78352) - 0.45)), TX(8446), w_78353}), Value(0.25), TX(1368), Value(0.7)}; invoke(t185722, NM(330), SITE(119287), t185723, uint32_t(4)); }); });
}
}
for (Walk t185724(listed({Value(79.6), Value(80.8), Value(81.9)})); t185724.next();) { Value y_78354 = t185724.now();
(void)({ const Value t185725 = P14_78347; ({ const Value t185726[] = {glue({TX(9439), y_78354, TX(9440)}), Value(0.55), TX(1435), Value(0.8)}; invoke(t185725, NM(1710), SITE(119288), t185726, uint32_t(4)); }); });
}
Value F6_78348 = ({ const Value t185727[] = {TX(9441)}; call(G.half2_3358, undefined, t185727, uint32_t(1)); });
(void)({ const Value t185728 = P14_78347; ({ const Value t185729[] = {F6_78348, TX(1435)}; invoke(t185728, NM(101), SITE(119289), t185729, uint32_t(2)); }); });
(void)({ const Value t185730 = P14_78347; ({ const Value t185731[] = {F6_78348, Value(0.4), TX(2299), Value(0.8)}; invoke(t185730, NM(330), SITE(119290), t185731, uint32_t(4)); }); });
(void)({ const Value t185732 = P14_78347; ({ const Value t185733[] = {({ const Value t185734[] = {TX(9442)}; call(G.half2_3358, undefined, t185734, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t185732, NM(362), SITE(119291), t185733, uint32_t(4)); }); });
for (Walk t185735(listed({listed({Value(66.8), TX(318)}), listed({Value(52.4), TX(8019)})})); t185735.next();) { const Value t185736 = listOf(t185735.now()); Value x_78355 = element(t185736, 0.0); Value k_78356 = element(t185736, 1.0);
{
(void)({ const Value t185737 = P14_78347; ({ const Value t185738[] = {({ const Value t185739[] = {x_78355, Value(64.6), Value(7.0)}; call(G.ov2_3362, undefined, t185739, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t185737, NM(343), SITE(119292), t185738, uint32_t(2)); }); });
(void)({ const Value t185740 = P14_78347; ({ const Value t185741[] = {({ const Value t185742[] = {x_78355, Value(64.6), Value(6.4)}; call(G.ov2_3362, undefined, t185742, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t185740, NM(343), SITE(119293), t185741, uint32_t(2)); }); });
if (equal(k_78356, TX(318))) { (void)({ const Value t185743 = P14_78347; ({ const Value t185744[] = {TX(318), ({ const Value t185745[] = {x_78355, Value(64.6), Value(5.9)}; call(G.ov2_3362, undefined, t185745, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t185743, NM(383), SITE(119294), t185744, uint32_t(3)); }); });
 } else { (void)({ const Value t185746 = P14_78347; ({ const Value t185747[] = {({ const Value t185748[] = {x_78355, Value(64.6), Value(5.9)}; call(G.ov2_3362, undefined, t185748, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t185746, NM(343), SITE(119295), t185747, uint32_t(2)); }); });
 }
(void)({ const Value t185749 = P14_78347; ({ const Value t185750[] = {({ const Value t185751[] = {x_78355, Value(64.6), Value(5.9)}; call(G.ov2_3362, undefined, t185751, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(0.5), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.38)})})}; invoke(t185749, NM(1711), SITE(119296), t185750, uint32_t(4)); }); });
if (equal(k_78356, TX(318))) {
{
(void)({ const Value t185752 = P14_78347; ({ const Value t185753[] = {({ const Value t185754[] = {x_78355, Value(64.6), Value(2.9)}; call(G.ov2_3362, undefined, t185754, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t185752, NM(343), SITE(119297), t185753, uint32_t(3)); }); });
(void)({ const Value t185755 = P14_78347; ({ const Value t185756[] = {({ const Value t185757[] = {x_78355, Value(64.6), Value(2.9)}; call(G.ov2_3362, undefined, t185757, uint32_t(3)); }), Value(0.4), TX(1578), Value(0.4)}; invoke(t185755, NM(1710), SITE(119298), t185756, uint32_t(4)); }); });
(void)({ const Value t185758 = P14_78347; ({ const Value t185759[] = {({ const Value t185760[] = {Value((num(x_78355) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3362, undefined, t185760, uint32_t(3)); }), TX(1578), Value(0.6)}; invoke(t185758, NM(343), SITE(119299), t185759, uint32_t(3)); }); });
}
} else {
for (Walk t185761(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t185761.next();) { Value q2_78357 = t185761.now();
(void)({ const Value t185762 = P14_78347; ({ const Value t185763[] = {glue({TX(2295), ({ const Value t185764[] = {add(x_78355, q2_78357)}; call(G.R_3354, undefined, t185764, uint32_t(1)); }), TX(25), ({ const Value t185765[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_78357) * num(q2_78357))))))}; call(G.R_3354, undefined, t185765, uint32_t(1)); }), TX(8790), ({ const Value t185766[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_78357) * num(q2_78357))))))}; call(G.R_3354, undefined, t185766, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.35)}; invoke(t185762, NM(1710), SITE(119300), t185763, uint32_t(4)); }); });
}
}
(void)({ const Value t185767 = P14_78347; ({ const Value t185768[] = {({ const Value t185769[] = {x_78355, Value(64.6), Value(6.2)}; call(G.ov2_3362, undefined, t185769, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t185767, NM(1710), SITE(119301), t185768, uint32_t(4)); }); });
}
}
Value G14_78349 = ({ const Value t185770[] = {TX(9443)}; call(G.half2_3358, undefined, t185770, uint32_t(1)); });
(void)({ const Value t185771 = P14_78347; ({ const Value t185772[] = {G14_78349, TX(1434)}; invoke(t185771, NM(101), SITE(119302), t185772, uint32_t(2)); }); });
(void)({ const Value t185773 = P14_78347; ({ const Value t185774[] = {G14_78349, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1578), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.6)})})}; invoke(t185773, NM(362), SITE(119303), t185774, uint32_t(4)); }); });
(void)({ const Value t185775 = P14_78347; ({ const Value t185776[] = {G14_78349, Value(0.4), TX(1435), Value(0.8)}; invoke(t185775, NM(330), SITE(119304), t185776, uint32_t(4)); }); });
Value I2_78350 = ({ const Value t185777[] = {TX(9444)}; call(G.shut_3360, undefined, t185777, uint32_t(1)); });
(void)({ const Value t185778 = P14_78347; ({ const Value t185779[] = {I2_78350, TX(1435)}; invoke(t185778, NM(343), SITE(119305), t185779, uint32_t(2)); }); });
{ double x_78358 = 4.4;
for (; (x_78358 < 41.0); (void)(x_78358 = (x_78358 + 1.9))) {
(void)({ const Value t185781 = P14_78347; ({ const Value t185782[] = {glue({TX(2295), ({ const Value t185783[] = {Value(x_78358)}; call(G.R_3354, undefined, t185783, uint32_t(1)); }), TX(9445), Value(((x_78358 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t185781, NM(1710), SITE(119306), t185782, uint32_t(4)); }); });
} }
(void)({ const Value t185784 = P14_78347; ({ const Value t185785[] = {I2_78350, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t185784, NM(1710), SITE(119307), t185785, uint32_t(4)); }); });
(void)({ const Value t185786 = P14_78347; ({ const Value t185787[] = {({ const Value t185788[] = {TX(9446)}; call(G.half2_3358, undefined, t185788, uint32_t(1)); }), TX(2336)}; invoke(t185786, NM(101), SITE(119308), t185787, uint32_t(2)); }); });
(void)({ const Value t185789 = P14_78347; ({ const Value t185790[] = {({ const Value t185791[] = {TX(9447)}; call(G.half2_3358, undefined, t185791, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t185789, NM(101), SITE(119309), t185790, uint32_t(2)); }); });
Value B8_78351 = ({ const Value t185792[] = {TX(9448)}; call(G.half2_3358, undefined, t185792, uint32_t(1)); });
(void)({ const Value t185793 = P14_78347; ({ const Value t185794[] = {B8_78351}; invoke(t185793, NM(101), SITE(119310), t185794, uint32_t(1)); }); });
(void)({ const Value t185795 = P14_78347; ({ const Value t185796[] = {B8_78351, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.56), TX(1427), Value(0.32)}), listed({Value(0.62), TX(1427), Value(0.12)}), listed({Value(0.85), TX(1368), Value(0.06)}), listed({Value(0.87), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.62)})})}; invoke(t185795, NM(362), SITE(119311), t185796, uint32_t(4)); }); });
(void)({ const Value t185797 = P14_78347; ({ const Value t185798[] = {({ const Value t185799[] = {TX(9449)}; call(G.arch_3359, undefined, t185799, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t185797, NM(330), SITE(119312), t185798, uint32_t(4)); }); });
(void)({ const Value t185800 = P14_78347; ({ const Value t185801[] = {({ const Value t185802[] = {TX(9450)}; call(G.run4_3361, undefined, t185802, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t185800, NM(1710), SITE(119313), t185801, uint32_t(4)); }); });
(void)({ const Value t185803 = P14_78347; ({ const Value t185804[] = {({ const Value t185805[] = {TX(9451)}; call(G.run4_3361, undefined, t185805, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185803, NM(1710), SITE(119314), t185804, uint32_t(4)); }); });
(void)({ const Value t185806 = P14_78347; ({ const Value t185807[] = {({ const Value t185808[] = {TX(9452)}; call(G.half2_3358, undefined, t185808, uint32_t(1)); }), TX(1435)}; invoke(t185806, NM(101), SITE(119315), t185807, uint32_t(2)); }); });
(void)({ const Value t185809 = P14_78347; ({ const Value t185810[] = {({ const Value t185811[] = {TX(9453)}; call(G.shut_3360, undefined, t185811, uint32_t(1)); }), TX(1435)}; invoke(t185809, NM(343), SITE(119316), t185810, uint32_t(2)); }); });
{ double x_78359 = 45.0;
for (; (x_78359 < 63.0); (void)(x_78359 = (x_78359 + 1.6))) {
(void)({ const Value t185813 = P14_78347; ({ const Value t185814[] = {glue({TX(2295), ({ const Value t185815[] = {Value(x_78359)}; call(G.R_3354, undefined, t185815, uint32_t(1)); }), TX(9454)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t185813, NM(1710), SITE(119317), t185814, uint32_t(4)); }); });
} }
for (Walk t185816(listed({Value(44.4), Value(46.0), Value(47.6)})); t185816.next();) { Value y_78360 = t185816.now();
(void)({ const Value t185817 = P14_78347; ({ const Value t185818[] = {glue({TX(9455), y_78360, TX(9456)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t185817, NM(1710), SITE(119318), t185818, uint32_t(4)); }); });
}
(void)({ const Value t185819 = P14_78347; ({ const Value t185820[] = {({ const Value t185821[] = {TX(9452)}; call(G.half2_3358, undefined, t185821, uint32_t(1)); }), Value(0.35), TX(1368), Value(0.4)}; invoke(t185819, NM(330), SITE(119319), t185820, uint32_t(4)); }); });
(void)({ const Value t185822 = P14_78347; ({ const Value t185823[] = {TX(1738), ({ const Value t185824[] = {TX(9457)}; call(G.shut_3360, undefined, t185824, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t185822, NM(383), SITE(119320), t185823, uint32_t(3)); }); });
for (Walk t185825(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t185825.next();) { Value x_78361 = t185825.now();
(void)({ const Value t185826 = P14_78347; ({ const Value t185827[] = {glue({TX(2295), x_78361, TX(9458)}), Value(0.22), TX(1435), Value(0.3)}; invoke(t185826, NM(1710), SITE(119321), t185827, uint32_t(4)); }); });
}
(void)({ const Value t185828 = P14_78347; ({ const Value t185829[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t185828, NM(676), SITE(119322), t185829, uint32_t(4)); }); });
(void)({ const Value t185830 = P14_78347; ({ const Value t185831[] = {({ const Value t185832[] = {TX(9459)}; call(G.half2_3358, undefined, t185832, uint32_t(1)); }), TX(1435)}; invoke(t185830, NM(101), SITE(119323), t185831, uint32_t(2)); }); });
for (Walk t185833(listed({Value(29.4), Value(32.6)})); t185833.next();) { Value y_78362 = t185833.now();
{
(void)({ const Value t185834 = P14_78347; ({ const Value t185835[] = {glue({TX(9460), y_78362, TX(9461)}), Value(1.1), TX(1427)}; invoke(t185834, NM(330), SITE(119324), t185835, uint32_t(3)); }); });
(void)({ const Value t185836 = P14_78347; ({ const Value t185837[] = {glue({TX(9460), add(y_78362, Value(0.3)), TX(9461)}), Value(0.4), TX(1368), Value(0.6)}; invoke(t185836, NM(330), SITE(119325), t185837, uint32_t(4)); }); });
}
}
for (Walk t185838(listed({Value(9.6), Value(28.8)})); t185838.next();) { Value x_78363 = t185838.now();
(void)({ const Value t185839 = P14_78347; ({ const Value t185840[] = {glue({TX(2295), x_78363, TX(9462)}), Value(1.1), TX(1427)}; invoke(t185839, NM(1710), SITE(119326), t185840, uint32_t(3)); }); });
}
(void)({ const Value t185841 = P14_78347; ({ const Value t185842[] = {({ const Value t185843[] = {TX(9463)}; call(G.shut_3360, undefined, t185843, uint32_t(1)); }), TX(1435)}; invoke(t185841, NM(343), SITE(119327), t185842, uint32_t(2)); }); });
(void)({ const Value t185844 = P14_78347; ({ const Value t185845[] = {({ const Value t185846[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3363, undefined, t185846, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t185844, NM(343), SITE(119328), t185845, uint32_t(2)); }); });
(void)({ const Value t185847 = P14_78347; ({ const Value t185848[] = {({ const Value t185849[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3363, undefined, t185849, uint32_t(5)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t185847, NM(1710), SITE(119329), t185848, uint32_t(4)); }); });
(void)({ const Value t185850 = P14_78347; ({ const Value t185851[] = {TX(9464), Value(0.25), TX(2304), Value(0.6)}; invoke(t185850, NM(1710), SITE(119330), t185851, uint32_t(4)); }); });
(void)({ const Value t185852 = P14_78347; ({ const Value t185853[] = {({ const Value t185854[] = {TX(9465)}; call(G.run4_3361, undefined, t185854, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185852, NM(1710), SITE(119331), t185853, uint32_t(4)); }); });
(void)({ const Value t185855 = P14_78347; ({ const Value t185856[] = {({ const Value t185857[] = {TX(9466)}; call(G.run4_3361, undefined, t185857, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185855, NM(1710), SITE(119332), t185856, uint32_t(4)); }); });
(void)({ const Value t185858 = P14_78347; ({ const Value t185859[] = {({ const Value t185860[] = {TX(9467)}; call(G.shut_3360, undefined, t185860, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t185858, NM(1711), SITE(119333), t185859, uint32_t(4)); }); });
return undefined;
}
// rear 112269
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78467 = c[0]; 
(void)({ const Value t187331 = P14_78467; ({ const Value t187332[] = {({ const Value t187333[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box5_3363, undefined, t187333, uint32_t(4)); }), TX(1435)}; invoke(t187331, NM(101), SITE(119812), t187332, uint32_t(2)); }); });
(void)({ const Value t187334 = P14_78467; ({ const Value t187335[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t187334, NM(650), SITE(119813), t187335, uint32_t(3)); }); });
(void)({ const Value t187336 = P14_78467; ({ const Value t187337[] = {({ const Value t187338[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box5_3363, undefined, t187338, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t187336, NM(362), SITE(119814), t187337, uint32_t(4)); }); });
(void)({ const Value t187339 = P14_78467; ({ const Value t187340[] = {({ const Value t187341[] = {G.E60r_3401}; call(G.half2_3358, undefined, t187341, uint32_t(1)); })}; invoke(t187339, NM(101), SITE(119815), t187340, uint32_t(1)); }); });
(void)({ const Value t187342 = P14_78467; ({ const Value t187343[] = {({ const Value t187344[] = {G.E60r_3401}; call(G.half2_3358, undefined, t187344, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(1.0), TX(1648), Value(0.1)})})}; invoke(t187342, NM(362), SITE(119816), t187343, uint32_t(4)); }); });
(void)({ const Value t187345[] = {P14_78467, get(get(P14_78467, NM(133), SITE(119817)), NM(1034), SITE(119818)), Value(function(w13285, "", 0, {P14_78467}, 2))}; call(G.dress5_3368, undefined, t187345, uint32_t(3)); });
(void)({ const Value t187346 = P14_78467; ({ const Value t187347[] = {({ const Value t187348[] = {TX(9765)}; call(G.half2_3358, undefined, t187348, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t187346, NM(362), SITE(119819), t187347, uint32_t(4)); }); });
(void)({ const Value t187349 = P14_78467; ({ const Value t187350[] = {({ const Value t187351[] = {TX(9766)}; call(G.arch_3359, undefined, t187351, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t187349, NM(330), SITE(119820), t187350, uint32_t(4)); }); });
(void)({ const Value t187352 = P14_78467; ({ const Value t187353[] = {({ const Value t187354[] = {TX(9767)}; call(G.half2_3358, undefined, t187354, uint32_t(1)); }), TX(1435), Value(0.6)}; invoke(t187352, NM(101), SITE(119821), t187353, uint32_t(3)); }); });
(void)({ const Value t187355 = P14_78467; ({ const Value t187356[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t187355, NM(676), SITE(119822), t187356, uint32_t(4)); }); });
(void)({ const Value t187357 = P14_78467; ({ const Value t187358[] = {({ const Value t187359[] = {TX(9768)}; call(G.shut_3360, undefined, t187359, uint32_t(1)); }), TX(1435)}; invoke(t187357, NM(101), SITE(119823), t187358, uint32_t(2)); }); });
(void)({ const Value t187360 = P14_78467; ({ const Value t187361[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t187360, NM(257), SITE(119824), t187361, uint32_t(5)); }); });
(void)({ const Value t187362 = P14_78467; ({ const Value t187363[] = {({ const Value t187364[] = {TX(9769)}; call(G.shut_3360, undefined, t187364, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t187362, NM(343), SITE(119825), t187363, uint32_t(2)); }); });
(void)({ const Value t187365 = P14_78467; ({ const Value t187366[] = {({ const Value t187367[] = {TX(9770)}; call(G.run4_3361, undefined, t187367, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t187365, NM(1710), SITE(119826), t187366, uint32_t(4)); }); });
return undefined;
}
// function 112275
Value w13285(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78467 = c.fn->held_()[0];   
Value b_78468 = ({ const Value t187368[] = {G.U60r_3402}; call(G.half2_3358, undefined, t187368, uint32_t(1)); });
(void)({ const Value t187369[] = {P14_78467, b_78468, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3365, undefined, t187369, uint32_t(6)); });
(void)({ const Value t187370[] = {P14_78467, ({ const Value t187371[] = {TX(9771)}; call(G.half2_3358, undefined, t187371, uint32_t(1)); }), ({ const Value t187372[] = {TX(9772)}; call(G.half2_3358, undefined, t187372, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3367, undefined, t187370, uint32_t(5)); });
(void)({ const Value t187373 = P14_78467; ({ const Value t187374[] = {({ const Value t187375[] = {TX(9773)}; call(G.shut_3360, undefined, t187375, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t187373, NM(343), SITE(119827), t187374, uint32_t(3)); }); });
for (Walk t187376(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t187376.next();) { Value y_78469 = t187376.now();
(void)({ const Value t187377 = P14_78467; ({ const Value t187378[] = {({ const Value t187379[] = {glue({TX(8634), add(y_78469, Value(0.4)), TX(335), Value((66.0 - ((num(y_78469) - 93.0) * 0.6))), TX(25), y_78469})}; call(G.arch_3359, undefined, t187379, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t187377, NM(330), SITE(119828), t187378, uint32_t(4)); }); });
}
(void)({ const Value t187380 = P14_78467; ({ const Value t187381[] = {({ const Value t187382[] = {TX(9774)}; call(G.half2_3358, undefined, t187382, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.28)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t187380, NM(362), SITE(119829), t187381, uint32_t(4)); }); });
(void)({ const Value t187383 = P14_78467; ({ const Value t187384[] = {({ const Value t187385[] = {TX(9775)}; call(G.arch_3359, undefined, t187385, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t187383, NM(330), SITE(119830), t187384, uint32_t(4)); }); });
(void)({ const Value t187386 = P14_78467; ({ const Value t187387[] = {({ const Value t187388[] = {TX(9776)}; call(G.run4_3361, undefined, t187388, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t187386, NM(1710), SITE(119831), t187387, uint32_t(4)); }); });
(void)({ const Value t187389 = P14_78467; ({ const Value t187390[] = {({ const Value t187391[] = {TX(9777)}; call(G.half2_3358, undefined, t187391, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1427), Value(0.32)}), listed({Value(0.8), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t187389, NM(362), SITE(119832), t187390, uint32_t(4)); }); });
(void)({ const Value t187392 = P14_78467; ({ const Value t187393[] = {({ const Value t187394[] = {TX(9778)}; call(G.shut_3360, undefined, t187394, uint32_t(1)); }), TX(1435)}; invoke(t187392, NM(343), SITE(119833), t187393, uint32_t(2)); }); });
(void)({ const Value t187395 = P14_78467; ({ const Value t187396[] = {({ const Value t187397[] = {TX(9779)}; call(G.shut_3360, undefined, t187397, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t187395, NM(343), SITE(119834), t187396, uint32_t(2)); }); });
(void)({ const Value t187398 = P14_78467; ({ const Value t187399[] = {TX(23), ({ const Value t187400[] = {TX(9780)}; call(G.shut_3360, undefined, t187400, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t187398, NM(383), SITE(119835), t187399, uint32_t(3)); }); });
(void)({ const Value t187401 = P14_78467; ({ const Value t187402[] = {TX(1738), ({ const Value t187403[] = {TX(9781)}; call(G.shut_3360, undefined, t187403, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t187401, NM(383), SITE(119836), t187402, uint32_t(3)); }); });
(void)({ const Value t187404 = P14_78467; ({ const Value t187405[] = {TX(2329), ({ const Value t187406[] = {TX(9782)}; call(G.shut_3360, undefined, t187406, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t187404, NM(383), SITE(119837), t187405, uint32_t(3)); }); });
for (Walk t187407(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t187407.next();) { Value y_78470 = t187407.now();
(void)({ const Value t187408 = P14_78467; ({ const Value t187409[] = {glue({TX(9783), y_78470, TX(9784)}), Value(0.22), TX(1435), Value(0.45)}; invoke(t187408, NM(1710), SITE(119838), t187409, uint32_t(4)); }); });
}
(void)({ const Value t187410 = P14_78467; ({ const Value t187411[] = {({ const Value t187412[] = {TX(9785)}; call(G.shut_3360, undefined, t187412, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t187410, NM(1711), SITE(119839), t187411, uint32_t(4)); }); });
(void)({ const Value t187413 = P14_78467; ({ const Value t187414[] = {({ const Value t187415[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3362, undefined, t187415, uint32_t(3)); }), TX(1435), Value(0.6)}; invoke(t187413, NM(101), SITE(119840), t187414, uint32_t(3)); }); });
(void)({ const Value t187416 = P14_78467; ({ const Value t187417[] = {({ const Value t187418[] = {TX(9786)}; call(G.arch_3359, undefined, t187418, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t187416, NM(330), SITE(119841), t187417, uint32_t(4)); }); });
(void)({ const Value t187419 = P14_78467; ({ const Value t187420[] = {({ const Value t187421[] = {TX(9787)}; call(G.half2_3358, undefined, t187421, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1427), Value(0.25)}), listed({Value(0.5), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t187419, NM(362), SITE(119842), t187420, uint32_t(4)); }); });
(void)({ const Value t187422 = P14_78467; ({ const Value t187423[] = {({ const Value t187424[] = {TX(9788)}; call(G.arch_3359, undefined, t187424, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t187422, NM(330), SITE(119843), t187423, uint32_t(4)); }); });
(void)({ const Value t187425 = P14_78467; ({ const Value t187426[] = {({ const Value t187427[] = {TX(9789)}; call(G.arch_3359, undefined, t187427, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.45)}; invoke(t187425, NM(330), SITE(119844), t187426, uint32_t(4)); }); });
return undefined;
}
// dash 112730
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78534 = c[0]; 
(void)({ const Value t188335[] = {P14_78534, Value(1.0), Value((-48.0)), Value((-56.0)), Value(104.0), Value(112.0), TX(2304)}; call(G.pillars_3374, undefined, t188335, uint32_t(7)); });
(void)({ const Value t188336 = P14_78534; ({ const Value t188337[] = {({ const Value t188338[] = {TX(9940)}; call(G.shut_3360, undefined, t188338, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188336, NM(101), SITE(120149), t188337, uint32_t(2)); }); });
(void)({ const Value t188339 = P14_78534; ({ const Value t188340[] = {TX(9941), Value(0.4), TX(2318), Value(0.5)}; invoke(t188339, NM(330), SITE(120150), t188340, uint32_t(4)); }); });
(void)({ const Value t188341 = P14_78534; ({ const Value t188342[] = {({ const Value t188343[] = {TX(9942)}; call(G.shut_3360, undefined, t188343, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t188341, NM(362), SITE(120151), t188342, uint32_t(4)); }); });

(void)f13301(({ const Value t188344[] = {TX(9943)}; call(G.shut_3360, undefined, t188344, uint32_t(1)); }), (-46.0), (-16.0), P14_78534);
(void)f13301(({ const Value t188345[] = {TX(9944)}; call(G.shut_3360, undefined, t188345, uint32_t(1)); }), (-60.0), (-23.0), P14_78534);
for (Walk t188346(listed({listed({TX(9945), Value(0.0)}), listed({TX(9946), Value(0.0)}), listed({TX(9947), Value(0.0)}), listed({TX(9948), Value(0.0)}), listed({TX(9949), Value(0.0)})})); t188346.next();) { const Value t188347 = listOf(t188346.now()); Value d_78540 = element(t188347, 0.0); Value y_78541 = element(t188347, 1.0);
(void)({ const Value t188348 = P14_78534; ({ const Value t188349[] = {d_78540, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t188348, NM(330), SITE(120152), t188349, uint32_t(4)); }); });
}

(void)f13302(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_78534);
(void)f13302(Value(12.6), (-27.2), 10.2, Value(200.0), P14_78534);
(void)f13302(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_78534);
(void)f13302(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_78534);
(void)f13302(Value(27.0), (-22.8), 3.8, Value(110.0), P14_78534);
(void)f13302(Value(27.0), (-31.6), 3.8, Value(70.0), P14_78534);
for (Walk t188350(listed({Value(42.4), Value(52.0), Value(61.6)})); t188350.next();) { Value x_78546 = t188350.now();
(void)f13302(x_78546, (-31.0), 4.4, undefined, P14_78534);
}
{ double x_78547 = 40.0;
for (; (x_78547 < 68.0); (void)(x_78547 = (x_78547 + 4.0))) {
{
(void)({ const Value t188352 = P14_78534; ({ const Value t188353[] = {glue({TX(2295), Value(x_78547), TX(9950)}), Value(1.2), TX(1434), Value(1.0)}; invoke(t188352, NM(330), SITE(120153), t188353, uint32_t(4)); }); });
(void)({ const Value t188354 = P14_78534; ({ const Value t188355[] = {({ const Value t188356[] = {Value(x_78547), Value((-46.4)), Value(1.0)}; call(G.ov2_3362, undefined, t188356, uint32_t(3)); }), TX(1434)}; invoke(t188354, NM(101), SITE(120154), t188355, uint32_t(2)); }); });
}
} }
(void)({ const Value t188357 = P14_78534; ({ const Value t188358[] = {({ const Value t188359[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3362, undefined, t188359, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t188357, NM(101), SITE(120155), t188358, uint32_t(2)); }); });
(void)({ const Value t188360 = P14_78534; ({ const Value t188361[] = {({ const Value t188362[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3362, undefined, t188362, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t188360, NM(101), SITE(120156), t188361, uint32_t(2)); }); });
(void)({ const Value t188363[] = {P14_78534, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3371, undefined, t188363, uint32_t(7)); });
(void)({ const Value t188364[] = {P14_78534, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3371, undefined, t188364, uint32_t(7)); });
return undefined;
}
// dash 113205
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78625 = c[0]; 
(void)({ const Value t189206 = P14_78625; ({ const Value t189207[] = {({ const Value t189208[] = {TX(10106)}; call(G.run4_3361, undefined, t189208, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t189206, NM(1710), SITE(120433), t189207, uint32_t(4)); }); });
Value m3_78626 = ({ const Value t189209[] = {TX(10107)}; call(G.half2_3358, undefined, t189209, uint32_t(1)); });
(void)({ const Value t189210 = P14_78625; ({ const Value t189211[] = {m3_78626}; invoke(t189210, NM(101), SITE(120434), t189211, uint32_t(1)); }); });
(void)({ const Value t189212 = P14_78625; ({ const Value t189213[] = {m3_78626, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t189212, NM(362), SITE(120435), t189213, uint32_t(4)); }); });
(void)({ const Value t189214 = P14_78625; ({ const Value t189215[] = {m3_78626, Value(0.45), TX(2299), Value(0.7)}; invoke(t189214, NM(330), SITE(120436), t189215, uint32_t(4)); }); });
Value h4_78627 = ({ const Value t189216[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box5_3363, undefined, t189216, uint32_t(5)); });
(void)({ const Value t189217 = P14_78625; ({ const Value t189218[] = {h4_78627, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t189217, NM(101), SITE(120437), t189218, uint32_t(2)); }); });
(void)({ const Value t189219 = P14_78625; ({ const Value t189220[] = {h4_78627, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.8), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t189219, NM(362), SITE(120438), t189220, uint32_t(4)); }); });
(void)({ const Value t189221 = P14_78625; ({ const Value t189222[] = {h4_78627, Value(0.4), TX(1435), Value(0.8)}; invoke(t189221, NM(330), SITE(120439), t189222, uint32_t(4)); }); });
for (Walk t189223(listed({Value((-7.4)), Value(7.4)})); t189223.next();) { Value x_78630 = t189223.now();
(void)({ const Value t189224 = P14_78625; ({ const Value t189225[] = {({ const Value t189226[] = {x_78630, Value((-36.6)), Value(0.8)}; call(G.ov2_3362, undefined, t189226, uint32_t(3)); }), TX(2317)}; invoke(t189224, NM(101), SITE(120440), t189225, uint32_t(2)); }); });
}
Value y_78628 = ({ const Value t189227[] = {TX(10108)}; call(G.half2_3358, undefined, t189227, uint32_t(1)); });
(void)({ const Value t189228 = P14_78625; ({ const Value t189229[] = {y_78628, TX(2317)}; invoke(t189228, NM(101), SITE(120441), t189229, uint32_t(2)); }); });
(void)({ const Value t189230 = P14_78625; ({ const Value t189231[] = {y_78628, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t189230, NM(362), SITE(120442), t189231, uint32_t(4)); }); });
(void)({ const Value t189232 = P14_78625; ({ const Value t189233[] = {y_78628, Value(0.4), TX(1435), Value(0.7)}; invoke(t189232, NM(330), SITE(120443), t189233, uint32_t(4)); }); });
(void)({ const Value t189234 = P14_78625; ({ const Value t189235[] = {({ const Value t189236[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3362, undefined, t189236, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t189234, NM(343), SITE(120444), t189235, uint32_t(2)); }); });
(void)({ const Value t189237 = P14_78625; ({ const Value t189238[] = {({ const Value t189239[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3362, undefined, t189239, uint32_t(3)); }), TX(2336)}; invoke(t189237, NM(343), SITE(120445), t189238, uint32_t(2)); }); });
Value t_78629 = ({ const Value t189240[] = {TX(10109)}; call(G.half2_3358, undefined, t189240, uint32_t(1)); });
(void)({ const Value t189241 = P14_78625; ({ const Value t189242[] = {t_78629}; invoke(t189241, NM(101), SITE(120446), t189242, uint32_t(1)); }); });
(void)({ const Value t189243 = P14_78625; ({ const Value t189244[] = {t_78629, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.6), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t189243, NM(362), SITE(120447), t189244, uint32_t(4)); }); });
(void)({ const Value t189245 = P14_78625; ({ const Value t189246[] = {t_78629, Value(0.45), TX(2299), Value(0.7)}; invoke(t189245, NM(330), SITE(120448), t189246, uint32_t(4)); }); });
return undefined;
}
// draw 114449
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78923 = c[0]; 
Value o_78924 = ({ const Value t191260[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t191260, uint32_t(3)); });
(void)({ const Value t191261 = P14_78923; ({ const Value t191262[] = {o_78924, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t191261, NM(330), SITE(121235), t191262, uint32_t(4)); }); });
(void)({ const Value t191263 = P14_78923; ({ const Value t191264[] = {({ const Value t191265[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3412, undefined, t191265, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t191263, NM(330), SITE(121236), t191264, uint32_t(4)); }); });
Value H5_78925 = TX(10543);
(void)({ const Value t191266 = P14_78923; ({ const Value t191267[] = {H5_78925, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t191266, NM(101), SITE(121237), t191267, uint32_t(2)); }); });
(void)({ const Value t191268 = P14_78923; ({ const Value t191269[] = {H5_78925, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t191268, NM(362), SITE(121238), t191269, uint32_t(4)); }); });
(void)({ const Value t191270 = P14_78923; ({ const Value t191271[] = {H5_78925, Value(0.4), TX(1435), Value(0.7)}; invoke(t191270, NM(330), SITE(121239), t191271, uint32_t(4)); }); });
(void)({ const Value t191272 = P14_78923; ({ const Value t191273[] = {TX(10544), TX(1435), Value(0.8)}; invoke(t191272, NM(101), SITE(121240), t191273, uint32_t(3)); }); });
(void)({ const Value t191274 = P14_78923; ({ const Value t191275[] = {TX(10545), Value(0.4), TX(1435), Value(0.6)}; invoke(t191274, NM(1710), SITE(121241), t191275, uint32_t(4)); }); });
(void)({ const Value t191276 = P14_78923; ({ const Value t191277[] = {({ const Value t191278[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3412, undefined, t191278, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t191276, NM(101), SITE(121242), t191277, uint32_t(2)); }); });
(void)({ const Value t191279 = P14_78923; ({ const Value t191280[] = {({ const Value t191281[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3412, undefined, t191281, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t191279, NM(330), SITE(121243), t191280, uint32_t(4)); }); });
return undefined;
}
// front 114663
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78965 = c[0]; 
Value D9_78966 = ({ const Value t191631[] = {G.F11_3435}; call(G.sym_3410, undefined, t191631, uint32_t(1)); }); Value up6_78967 = ({ const Value t191636 = ({ const Value t191632 = get(get(P14_78965, NM(133), SITE(121379)), NM(592), SITE(121380)); truthy(t191632) ? t191632 : Value(equal(get(get(P14_78965, NM(133), SITE(121381)), NM(351), SITE(121382)), TX(8020))); }); truthy(t191636) ? t191636 : Value(less(({ Value t191634; t191634 = ({ const Value t191635 = get(get(P14_78965, NM(133), SITE(121383)), NM(351), SITE(121384)); if (t191635.none()) goto L191633; get(t191635, NM(565), SITE(121385)); }); L191633: t191634; }), Value(0.0), 1)); });
(void)({ const Value t191637 = P14_78965; ({ const Value t191638[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t191637, NM(650), SITE(121386), t191638, uint32_t(3)); }); });
(void)({ const Value t191639 = P14_78965; ({ const Value t191640[] = {D9_78966}; invoke(t191639, NM(101), SITE(121387), t191640, uint32_t(1)); }); });
(void)({ const Value t191641[] = {P14_78965, D9_78966, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3414, undefined, t191641, uint32_t(5)); });
Value W6_78968 = TX(10620);
(void)({ const Value t191642[] = {P14_78965, W6_78968, TX(10621), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3417, undefined, t191642, uint32_t(6)); });
(void)({ const Value t191643 = P14_78965; ({ const Value t191644[] = {({ const Value t191645[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box6_3413, undefined, t191645, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t191643, NM(101), SITE(121388), t191644, uint32_t(3)); }); });
(void)({ const Value t191646 = P14_78965; ({ const Value t191647[] = {TX(10622), Value(0.9), TX(1435), Value(1.0)}; invoke(t191646, NM(330), SITE(121389), t191647, uint32_t(4)); }); });
(void)({ const Value t191648 = P14_78965; ({ const Value t191649[] = {TX(10623), Value(0.9), TX(1435), Value(1.0)}; invoke(t191648, NM(330), SITE(121390), t191649, uint32_t(4)); }); });
Value N8_78969 = TX(10624);
(void)({ const Value t191650 = P14_78965; ({ const Value t191651[] = {N8_78969, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1368), Value(0.55)}), listed({Value(0.4), TX(1368), Value(0.28)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; invoke(t191650, NM(362), SITE(121391), t191651, uint32_t(4)); }); });
(void)({ const Value t191652 = P14_78965; ({ const Value t191653[] = {TX(10625), Value(0.5), TX(2299), Value(0.8)}; invoke(t191652, NM(1710), SITE(121392), t191653, uint32_t(4)); }); });
(void)({ const Value t191654 = P14_78965; ({ const Value t191655[] = {TX(10626), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t191654, NM(1711), SITE(121393), t191655, uint32_t(4)); }); });
(void)({ const Value t191656 = P14_78965; ({ const Value t191657[] = {TX(10627), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1457), Value(0.6)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t191656, NM(362), SITE(121394), t191657, uint32_t(4)); }); });
(void)({ const Value t191658 = P14_78965; ({ const Value t191659[] = {TX(10628), TX(1435)}; invoke(t191658, NM(101), SITE(121395), t191659, uint32_t(2)); }); });
(void)({ const Value t191660 = P14_78965; ({ const Value t191661[] = {TX(10629), Value(0.4), TX(2299), Value(0.6)}; invoke(t191660, NM(330), SITE(121396), t191661, uint32_t(4)); }); });
(void)({ const Value t191662 = P14_78965; ({ const Value t191663[] = {TX(10630), Value(0.55), TX(2299), Value(0.85)}; invoke(t191662, NM(330), SITE(121397), t191663, uint32_t(4)); }); });
(void)({ const Value t191664 = P14_78965; ({ const Value t191665[] = {TX(10631), Value(0.45), TX(2299), Value(0.8)}; invoke(t191664, NM(1710), SITE(121398), t191665, uint32_t(4)); }); });
if (truthy(up6_78967)) {
{
(void)({ const Value t191666 = P14_78965; ({ const Value t191667[] = {TX(10632), TX(1435)}; invoke(t191666, NM(343), SITE(121399), t191667, uint32_t(2)); }); });
(void)({ const Value t191668 = P14_78965; ({ const Value t191669[] = {TX(10633)}; invoke(t191668, NM(343), SITE(121400), t191669, uint32_t(1)); }); });
(void)({ const Value t191670 = P14_78965; ({ const Value t191671[] = {({ const Value t191672[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box6_3413, undefined, t191672, uint32_t(5)); }), TX(2336)}; invoke(t191670, NM(343), SITE(121401), t191671, uint32_t(2)); }); });
(void)({ const Value t191673 = P14_78965; ({ const Value t191674[] = {TX(318), ({ const Value t191675[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box6_3413, undefined, t191675, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t191673, NM(383), SITE(121402), t191674, uint32_t(3)); }); });
{ double x_78973 = 50.6;
for (; (x_78973 < 67.0); (void)(x_78973 = (x_78973 + 1.9))) {
(void)({ const Value t191677 = P14_78965; ({ const Value t191678[] = {glue({TX(2295), Value(x_78973), TX(10634)}), Value(0.22), TX(2318), Value(0.5)}; invoke(t191677, NM(1710), SITE(121403), t191678, uint32_t(4)); }); });
} }
}
}
Value L2_78970 = TX(10635);
(void)({ const Value t191679 = P14_78965; ({ const Value t191680[] = {L2_78970, TX(1435)}; invoke(t191679, NM(343), SITE(121404), t191680, uint32_t(2)); }); });
(void)({ const Value t191681 = P14_78965; ({ const Value t191682[] = {TX(8019), TX(10636), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t191681, NM(383), SITE(121405), t191682, uint32_t(3)); }); });
for (Walk t191683(listed({Value(52.8), Value(53.9)})); t191683.next();) { Value y_78974 = t191683.now();
(void)({ const Value t191684 = P14_78965; ({ const Value t191685[] = {glue({TX(10637), add(y_78974, Value(0.4)), TX(10638), Value((num(y_78974) - 0.1))}), Value(0.25), TX(2318), Value(0.7)}; invoke(t191684, NM(1710), SITE(121406), t191685, uint32_t(4)); }); });
}
Value S37_78971 = TX(10639);
(void)({ const Value t191686 = P14_78965; ({ const Value t191687[] = {S37_78971, TX(2304)}; invoke(t191686, NM(101), SITE(121407), t191687, uint32_t(2)); }); });
(void)({ const Value t191688 = P14_78965; ({ const Value t191689[] = {S37_78971, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t191688, NM(362), SITE(121408), t191689, uint32_t(4)); }); });
(void)({ const Value t191690 = P14_78965; ({ const Value t191691[] = {TX(10640), Value(0.5), TX(1435), Value(0.8)}; invoke(t191690, NM(330), SITE(121409), t191691, uint32_t(4)); }); });
(void)({ const Value t191692 = P14_78965; ({ const Value t191693[] = {TX(10641), Value(0.5), TX(1435), Value(0.8)}; invoke(t191692, NM(330), SITE(121410), t191693, uint32_t(4)); }); });
(void)({ const Value t191694 = P14_78965; ({ const Value t191695[] = {S37_78971, Value(0.4), TX(2299), Value(0.7)}; invoke(t191694, NM(330), SITE(121411), t191695, uint32_t(4)); }); });
(void)({ const Value t191696 = P14_78965; ({ const Value t191697[] = {TX(1738), ({ const Value t191698[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box6_3413, undefined, t191698, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t191696, NM(383), SITE(121412), t191697, uint32_t(3)); }); });
{ double x_78975 = 48.0;
for (; (x_78975 < 66.0); (void)(x_78975 = (x_78975 + 2.0))) {
(void)({ const Value t191700 = P14_78965; ({ const Value t191701[] = {glue({TX(2295), Value(x_78975), TX(10642)}), Value(0.22), TX(2299), Value(0.28)}; invoke(t191700, NM(1710), SITE(121413), t191701, uint32_t(4)); }); });
} }
(void)({ const Value t191702 = P14_78965; ({ const Value t191703[] = {TX(10643), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.45)})})}; invoke(t191702, NM(1711), SITE(121414), t191703, uint32_t(4)); }); });
Value M6_78972 = TX(10644);
(void)({ const Value t191704 = P14_78965; ({ const Value t191705[] = {M6_78972, TX(1435)}; invoke(t191704, NM(101), SITE(121415), t191705, uint32_t(2)); }); });
for (Walk t191706(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t191706.next();) { Value x_78976 = t191706.now();
(void)({ const Value t191707 = P14_78965; ({ const Value t191708[] = {glue({TX(2295), x_78976, TX(10645)}), Value(0.8), TX(2304), Value(1.0)}; invoke(t191707, NM(330), SITE(121416), t191708, uint32_t(4)); }); });
}
(void)({ const Value t191709 = P14_78965; ({ const Value t191710[] = {TX(10646), TX(1457)}; invoke(t191709, NM(101), SITE(121417), t191710, uint32_t(2)); }); });
(void)({ const Value t191711 = P14_78965; ({ const Value t191712[] = {TX(10646), TX(1427), Value(0.55)}; invoke(t191711, NM(101), SITE(121418), t191712, uint32_t(3)); }); });
(void)({ const Value t191713 = P14_78965; ({ const Value t191714[] = {M6_78972, Value(0.45), TX(2299), Value(0.7)}; invoke(t191713, NM(330), SITE(121419), t191714, uint32_t(4)); }); });
(void)({ const Value t191715 = P14_78965; ({ const Value t191716[] = {TX(10647), TX(1435)}; invoke(t191715, NM(343), SITE(121420), t191716, uint32_t(2)); }); });
(void)({ const Value t191717 = P14_78965; ({ const Value t191718[] = {({ const Value t191719[] = {TX(10648)}; call(G.sym_3410, undefined, t191719, uint32_t(1)); }), TX(1435)}; invoke(t191717, NM(101), SITE(121421), t191718, uint32_t(2)); }); });
(void)({ const Value t191720 = P14_78965; ({ const Value t191721[] = {({ const Value t191722[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box6_3413, undefined, t191722, uint32_t(5)); }), TX(1435)}; invoke(t191720, NM(101), SITE(121422), t191721, uint32_t(2)); }); });
(void)({ const Value t191723 = P14_78965; ({ const Value t191724[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t191723, NM(676), SITE(121423), t191724, uint32_t(4)); }); });
return undefined;
}
// p 115082
Value f13419(Value q2_79191, Value t_79192, Value x_79182, Value y_79183) { 
return glue({({ const Value t192369 = add(x_79182, Value((std::cos(((num(t_79192) * M_PI) / 180.0)) * num(q2_79191)))); ({ const Value t192370[] = {Value(2.0)}; invoke(t192369, NM(81), SITE(121681), t192370, uint32_t(1)); }); }), TX(25), ({ const Value t192371 = add(y_79183, Value((std::sin(((num(t_79192) * M_PI) / 180.0)) * num(q2_79191)))); ({ const Value t192372[] = {Value(2.0)}; invoke(t192371, NM(81), SITE(121682), t192372, uint32_t(1)); }); })});
}
// draw 116755
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79522 = c[0]; 
Value s2_79523 = TX(11329);
(void)({ const Value t195272 = P14_79522; ({ const Value t195273[] = {s2_79523, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t195272, NM(343), SITE(122797), t195273, uint32_t(2)); }); });
(void)({ const Value t195274 = P14_79522; ({ const Value t195275[] = {s2_79523, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t195274, NM(1711), SITE(122798), t195275, uint32_t(4)); }); });
(void)({ const Value t195276 = P14_79522; ({ const Value t195277[] = {s2_79523, Value(0.35), TX(1435), Value(0.8)}; invoke(t195276, NM(1710), SITE(122799), t195277, uint32_t(4)); }); });
for (Walk t195278(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t195278.next();) { Value y_79526 = t195278.now();
(void)({ const Value t195279 = P14_79522; ({ const Value t195280[] = {({ const Value t195281[] = {Value(11.0), y_79526, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3444, undefined, t195281, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t195279, NM(101), SITE(122800), t195280, uint32_t(2)); }); });
}
Value l_79524 = TX(11330);
(void)({ const Value t195282 = P14_79522; ({ const Value t195283[] = {l_79524, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t195282, NM(101), SITE(122801), t195283, uint32_t(2)); }); });
(void)({ const Value t195284 = P14_79522; ({ const Value t195285[] = {l_79524, Value(0.4), TX(1435), Value(0.8)}; invoke(t195284, NM(330), SITE(122802), t195285, uint32_t(4)); }); });
(void)({ const Value t195286[] = {P14_79522, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3455, undefined, t195286, uint32_t(5)); });
Value b_79525 = TX(11331);
(void)({ const Value t195287 = P14_79522; ({ const Value t195288[] = {b_79525, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t195287, NM(101), SITE(122803), t195288, uint32_t(2)); }); });
(void)({ const Value t195289 = P14_79522; ({ const Value t195290[] = {b_79525, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t195289, NM(362), SITE(122804), t195290, uint32_t(4)); }); });
(void)({ const Value t195291 = P14_79522; ({ const Value t195292[] = {b_79525, Value(0.45), TX(1435), Value(0.85)}; invoke(t195291, NM(330), SITE(122805), t195292, uint32_t(4)); }); });
(void)({ const Value t195293 = P14_79522; ({ const Value t195294[] = {({ const Value t195295[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3445, undefined, t195295, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t195293, NM(330), SITE(122806), t195294, uint32_t(4)); }); });
return undefined;
}
// draw 118353
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79999 = c[0]; 
for (Walk t198058(listed({Value((-1.0)), Value(1.0)})); t198058.next();) { Value s2_80002 = t198058.now();
{
Value d_80003 = glue({TX(2295), Value((num(s2_80002) * 9.6)), TX(11891), Value((num(s2_80002) * 13.4)), TX(11892), Value((num(s2_80002) * 14.4)), TX(11893), Value((num(s2_80002) * 11.6)), TX(11894)});
(void)({ const Value t198059 = P14_79999; ({ const Value t198060[] = {d_80003, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t198059, NM(101), SITE(123891), t198060, uint32_t(2)); }); });
(void)({ const Value t198061 = P14_79999; ({ const Value t198062[] = {d_80003, Value(0.3), TX(2299), Value(0.8)}; invoke(t198061, NM(330), SITE(123892), t198062, uint32_t(4)); }); });
}
}
Value R3_80000 = TX(11895);
(void)({ const Value t198063 = P14_79999; ({ const Value t198064[] = {R3_80000, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t198063, NM(330), SITE(123893), t198064, uint32_t(4)); }); });
{
Value c2_80004 = get(P14_79999, NM(127), SITE(123894));
(void)({ const Value t198065 = c2_80004; invoke(t198065, NM(54), SITE(123895), nullptr, uint32_t(0)); });
(void)({ Value t198067; t198067 = ({ const Value t198068 = c2_80004; const Value t198069 = get(t198068, NM(1101), SITE(123896)); if (t198069.none()) goto L198066; ({ const Value t198070[] = {listed({Value(0.55), Value(0.55)})}; call(t198069, t198068, t198070, uint32_t(1)); }); }); L198066: t198067; });
(void)({ const Value t198071 = P14_79999; ({ const Value t198072[] = {R3_80000, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t198071, NM(330), SITE(123897), t198072, uint32_t(4)); }); });
(void)({ const Value t198073 = c2_80004; invoke(t198073, NM(61), SITE(123898), nullptr, uint32_t(0)); });
}
(void)({ const Value t198074 = P14_79999; ({ const Value t198075[] = {TX(11896), Value(0.5), TX(1578), Value(0.5)}; invoke(t198074, NM(330), SITE(123899), t198075, uint32_t(4)); }); });
for (Walk t198076(listed({Value((-1.0)), Value(1.0)})); t198076.next();) { Value s2_80005 = t198076.now();
{
Value G14_80007 = glue({TX(2295), f13530(listed({listed({Value(11.0), Value(11.0)})}), s2_80005), TX(2312), f13530(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_80005), TX(2312), f13530(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_80005), TX(2296), f13530(listed({listed({Value(12.6), Value((-7.4))})}), s2_80005), TX(2312), f13530(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_80005), TX(2312), f13530(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_80005), TX(2312), f13530(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_80005), TX(2297)});
(void)({ const Value t198077 = P14_79999; ({ const Value t198078[] = {G14_80007, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t198077, NM(101), SITE(123900), t198078, uint32_t(2)); }); });
(void)({ const Value t198079 = P14_79999; ({ const Value t198080[] = {G14_80007, Value(({ double t198081 = (num(s2_80005) * 8.0); Jmin(t198081, (num(s2_80005) * 18.5)); })), Value(({ double t198082 = (num(s2_80005) * 8.0); Jmax(t198082, (num(s2_80005) * 18.5)); })), (less(s2_80005, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1578), Value(0.08)}), listed({Value(1.0), TX(1435), Value(0.4)})}) : listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.4), TX(1578), Value(0.08)}), listed({Value(1.0), TX(1435), Value(0.3)})}))}; invoke(t198079, NM(1709), SITE(123901), t198080, uint32_t(4)); }); });
(void)({ const Value t198083 = P14_79999; ({ const Value t198084[] = {G14_80007, Value(0.3), TX(1435), Value(0.7)}; invoke(t198083, NM(330), SITE(123902), t198084, uint32_t(4)); }); });
}
}
Value F6_80001 = TX(11897);
(void)({ const Value t198085 = P14_79999; ({ const Value t198086[] = {F6_80001, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t198085, NM(362), SITE(123903), t198086, uint32_t(4)); }); });
(void)({ const Value t198087 = P14_79999; ({ const Value t198088[] = {F6_80001, Value(0.3), TX(2299), Value(0.7)}; invoke(t198087, NM(330), SITE(123904), t198088, uint32_t(4)); }); });
(void)({ const Value t198089 = P14_79999; ({ const Value t198090[] = {({ const Value t198091[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box6_3413, undefined, t198091, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t198089, NM(101), SITE(123905), t198090, uint32_t(2)); }); });
(void)({ const Value t198092 = P14_79999; ({ const Value t198093[] = {({ const Value t198094[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3412, undefined, t198094, uint32_t(3)); }), TX(1435)}; invoke(t198092, NM(101), SITE(123906), t198093, uint32_t(2)); }); });
(void)({ const Value t198095 = P14_79999; ({ const Value t198096[] = {({ const Value t198097[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3412, undefined, t198097, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t198095, NM(101), SITE(123907), t198096, uint32_t(2)); }); });
(void)({ const Value t198098 = P14_79999; ({ const Value t198099[] = {({ const Value t198100[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3412, undefined, t198100, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t198098, NM(362), SITE(123908), t198099, uint32_t(4)); }); });
(void)({ const Value t198101 = P14_79999; ({ const Value t198102[] = {({ const Value t198103[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3412, undefined, t198103, uint32_t(4)); }), TX(1434)}; invoke(t198101, NM(101), SITE(123909), t198102, uint32_t(2)); }); });
(void)({ const Value t198104 = P14_79999; ({ const Value t198105[] = {({ const Value t198106[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3412, undefined, t198106, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t198104, NM(101), SITE(123910), t198105, uint32_t(2)); }); });
for (Walk t198107(listed({Value((-8.9)), Value(8.9)})); t198107.next();) { Value x_80011 = t198107.now();
{
(void)({ const Value t198108 = P14_79999; ({ const Value t198109[] = {({ const Value t198110[] = {x_80011, Value(0.9), Value(1.45)}; call(G.ell_3412, undefined, t198110, uint32_t(3)); }), TX(1435)}; invoke(t198108, NM(101), SITE(123911), t198109, uint32_t(2)); }); });
(void)({ const Value t198111 = P14_79999; ({ const Value t198112[] = {({ const Value t198113[] = {x_80011, Value(0.9), Value(1.45)}; call(G.ell_3412, undefined, t198113, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t198111, NM(330), SITE(123912), t198112, uint32_t(4)); }); });
}
}
return undefined;
}
// at 121035
Value w13690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80902 = c[0]; 
if (truthy(({ const Value t202931 = get(q2_80902, NM(2769), SITE(125475)); !truthy(t202931) ? t202931 : Value(({ Value t202930 = element(get(q2_80902, NM(2769), SITE(125476)), 0.0); !equal(t202930, get(self, NM(2330), SITE(125477))); })); }))) {
{
(void)({ const Value t202932 = element(get(q2_80902, NM(2769), SITE(125478)), 0.0); set(self, NM(2330), t202932, SITE(125479)); t202932; });
(void)({ const Value t202933 = get(self, NM(1413), SITE(125480)); ({ const Value t202934[] = {element(get(q2_80902, NM(2769), SITE(125481)), 1.0)}; invoke(t202933, NM(2769), SITE(125482), t202934, uint32_t(1)); }); });
(void)({ Value t202936; t202936 = ({ const Value t202937 = get(self, NM(2108), SITE(125483)); if (t202937.none()) goto L202935; invoke(t202937, NM(890), SITE(125484), nullptr, uint32_t(0)); }); L202935: t202936; });
(void)({ const Value t202938 = null; set(self, NM(2108), t202938, SITE(125485)); t202938; });
(void)({ const Value t202939 = construct(global(NM(511), SITE(125486)), nullptr, uint32_t(0)); set(self, NM(2287), t202939, SITE(125487)); t202939; });
}
}
(void)({ const Value t202940 = q2_80902; set(self, NM(659), t202940, SITE(125488)); t202940; });
if (truthy(({ const Value t202941 = get(q2_80902, NM(309), SITE(125489)); !truthy(t202941) ? t202941 : Value(!truthy(get(self, NM(1123), SITE(125490)))); }))) {
(void)({ const Value t202942 = self; ({ const Value t202943[] = {q2_80902}; invoke(t202942, NM(605), SITE(125491), t202943, uint32_t(1)); }); });
}
return undefined;
}
// sure 121597
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value o_81096 = c[0]; Value f3_81097 = c[1]; 
{ try {
return call(f3_81097, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t203669) { (void)t203669; Value e_81098 = t203669.v;
Value k_81099 = glue({get(o_81096, NM(88), SITE(126263))});
if (!truthy(({ const Value t203670 = G.told_3570; ({ const Value t203671[] = {k_81099}; invoke(t203670, NM(10), SITE(126264), t203671, uint32_t(1)); }); }))) {
{
(void)({ const Value t203672 = G.told_3570; ({ const Value t203673[] = {k_81099}; invoke(t203672, NM(573), SITE(126265), t203673, uint32_t(1)); }); });
(void)({ const Value t203674 = global(NM(2151), SITE(126266)); ({ const Value t203675[] = {TX(12634), k_81099, get(e_81098, NM(2311), SITE(126267))}; invoke(t203674, NM(58), SITE(126268), t203675, uint32_t(3)); }); });
}
}
return null;
} }
}
// tone 122431
Value w13825(const Call& c) { (void)c;     Value q2_81627 = c[0]; 
return q2_81627;
}
// all6 122457
Value f13832(Value edge5_81642, Value gl_81636, Value O2_81633, Value lit6_81632) { 
for (Walk t205407(edge5_81642); t205407.next();) { Value q2_81654 = t205407.now();
{
(void)({ const Value t205408 = gl_81636; ({ const Value t205409[] = {TX(1981), ({ const Value t205410[] = {q2_81654}; call(O2_81633, undefined, t205410, uint32_t(1)); })}; invoke(t205408, NM(328), SITE(127821), t205409, uint32_t(2)); }); });
for (Walk t205411(get(q2_81654, NM(555), SITE(127822))); t205411.next();) { Value i_81655 = t205411.now();
if (truthy(({ Value t205413; t205413 = ({ const Value t205414 = i_81655; if (t205414.none()) goto L205412; get(t205414, NM(559), SITE(127823)); }); L205412: t205413; }))) {
(void)f13828(i_81655, gl_81636, lit6_81632);
}
}
}
}
return undefined;
}
// function 123226
Value w13914(const Call& c) { (void)c;     Value c2_82073 = c[0]; 
return Value(({ Value t206234 = get(c2_82073, NM(0), SITE(128574)); (num(t206234) - num(f13913(c2_82073))); }));
}
// function 123553
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     const Value t206764 = listOf(c[0]); Value v_82319 = element(t206764, 0.0); 
return listed({v_82319, Value(toStr(Value((Jround((num(({ const Value t206765 = G.U_106; ({ const Value t206766[] = {TX(4661), v_82319}; invoke(t206765, NM(424), SITE(129072), t206766, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// mix9 123735
Value w13964(const Call& c) { (void)c;     Value a2_82410 = c[0]; Value b_82411 = c[1]; Value t_82412 = c[2]; 
return add(a2_82410, Value(((num(b_82411) - num(a2_82410)) * num(t_82412))));
}
// before 124838
Value w14074(const Call& c) { (void)c;     Value D9_82836 = c[0]; Value P14_82837 = c[1]; Value isFar_82838 = c[2]; 
Value p_82839 = (truthy(isFar_82838) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t208579 = P14_82837; ({ const Value t208580[] = {({ const Value t208581 = D9_82836; ({ const Value t208582[] = {p_82839, Value(false)}; invoke(t208581, NM(702), SITE(130121), t208582, uint32_t(2)); }); }), Value(1.7), TX(1427), Value(1.0)}; invoke(t208579, NM(330), SITE(130122), t208580, uint32_t(4)); }); });
(void)({ const Value t208583 = P14_82837; ({ const Value t208584[] = {({ const Value t208585 = D9_82836; ({ const Value t208586[] = {({ const Value t208587 = p_82839; ({ const Value t208588[] = {Value(function(w14075, "", 1, {}, 2))}; invoke(t208587, NM(41), SITE(130123), t208588, uint32_t(1)); }); }), Value(false)}; invoke(t208585, NM(702), SITE(130124), t208586, uint32_t(2)); }); }), Value(0.5), TX(1435), Value(0.9)}; invoke(t208583, NM(330), SITE(130125), t208584, uint32_t(4)); }); });
if (!truthy(isFar_82838)) {
{
(void)({ const Value t208589 = P14_82837; ({ const Value t208590[] = {({ const Value t208591 = D9_82836; ({ const Value t208592[] = {TX(12897)}; invoke(t208591, NM(702), SITE(130126), t208592, uint32_t(1)); }); }), TX(1435)}; invoke(t208589, NM(101), SITE(130127), t208590, uint32_t(2)); }); });
}
}
return undefined;
}
// packed 125981
Value w14167(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_3786;
}
// jacket 126747
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value p_83453 = c[0]; 
(void)({ const Value t210564 = p_83453; ({ const Value t210565[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL6_3703}; invoke(t210564, NM(133), SITE(131391), t210565, uint32_t(4)); }); });
(void)({ const Value t210566 = p_83453; ({ const Value t210567[] = {TX(13095), ({ const Value t210568 = p_83453; ({ const Value t210569[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(13096)}), listed({Value(0.5), TX(13097)}), listed({Value(1.0), TX(13098)})}; invoke(t210568, NM(362), SITE(131392), t210569, uint32_t(7)); }); })}; invoke(t210566, NM(285), SITE(131393), t210567, uint32_t(2)); }); });
(void)({ const Value t210570 = p_83453; ({ const Value t210571[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(13099), Value(0.012)}; invoke(t210570, NM(330), SITE(131394), t210571, uint32_t(3)); }); });
(void)({ const Value t210572 = p_83453; ({ const Value t210573[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(201)}; invoke(t210572, NM(313), SITE(131395), t210573, uint32_t(5)); }); });
(void)({ const Value t210574 = p_83453; ({ const Value t210575[] = {TX(13100), Value((-0.1)), Value(0.508), Value(0.034), TX(3534)}; invoke(t210574, NM(89), SITE(131396), t210575, uint32_t(5)); }); });
(void)({ const Value t210576 = p_83453; ({ const Value t210577[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210576, NM(330), SITE(131397), t210577, uint32_t(3)); }); });
(void)({ const Value t210578 = p_83453; ({ const Value t210579[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210578, NM(330), SITE(131398), t210579, uint32_t(3)); }); });
return undefined;
}
// crossed 127687
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value o_83859 = c[0]; Value u_83860 = c[1]; 
(void)({ const Value t211412[] = {o_83859, Value(G.STAND2_3823), Value((-3.0)), Value(8.0), TX(952), TX(952)}; call(G.pose2_3839, undefined, t211412, uint32_t(6)); });
(void)({ const Value t211413 = o_83859; const Value t211414 = Value(2.0); const Value t211415 = element(t211413, t211414); const Value t211416 = add(t211415, Value(({ double t211417 = (std::sin((num(u_83860) * 3.0)) * 2.0); (t211417 * G.D5_3799); }))); put(t211413, t211414, t211416); t211416; });
return undefined;
}
// sit 127815
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value o_83917 = c[0]; Value u_83918 = c[1]; 
(void)({ const Value t211569[] = {o_83917, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t211570 = (9.0 * std::sin((num(u_83918) * 3.4))); (t211570 * ((less(u_83918, Value(0.5), 1) && less(u_83918, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13229), TX(13229)}; call(G.pose2_3839, undefined, t211569, uint32_t(6)); });
(void)({ const double t211571 = 0.62; put(o_83917, Value(3.0), Value(t211571)); t211571; });
(void)({ const double t211572 = G.AN_3819; put(o_83917, Value(4.0), Value(t211572)); t211572; });
(void)({ const double t211573 = (34.0 * G.D5_3799); put(o_83917, Value(5.0), Value(t211573)); t211573; });
(void)({ const double t211574 = 0.44; put(o_83917, Value(6.0), Value(t211574)); t211574; });
(void)({ const double t211575 = G.AN_3819; put(o_83917, Value(7.0), Value(t211575)); t211575; });
(void)({ const double t211576 = (6.0 * G.D5_3799); put(o_83917, Value(8.0), Value(t211576)); t211576; });
return undefined;
}
// rgb6 127828
Value w14443(const Call& c) { (void)c;     Value h4_83919 = c[0]; 
return ({ const Value t211577 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t211578[] = {Value(function(w14444, "", 1, {h4_83919}, 2))}; invoke(t211577, NM(41), SITE(131883), t211578, uint32_t(1)); }); });
}
// walk2 128301
Value w14457(const Call& c) { (void)c;     Value x_83991 = c[0]; Value o_83992 = c[1]; 
return ({ Obj* t211801 = object(3); t211801->put(NM(895), TX(218)); t211801->put(NM(0), x_83991); copyInto(t211801, o_83992); Value{t211801}; });
}
// function 128692
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84192 = c[0]; 
(void)({ const double t212448 = (270.0 * G.D5_3799); set(s2_84192, NM(117), Value(t212448), SITE(132648)); t212448; });
return undefined;
}
// tidy 131758
Value f14740(Value side7_85707) { 
for (Keys t217047(side7_85707); t217047.next();) { Value d_85724 = t217047.now();
{
(void)({ const Value t217048 = element(side7_85707, d_85724); invoke(t217048, NM(2240), SITE(136921), nullptr, uint32_t(0)); });
(void)eraseAt(side7_85707, d_85724);
}
}
return undefined;
}
// fresh 132219
Value w14792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217524 = made(SHAPE(2061), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(89), SITE(137455)), get(self, NM(89), SITE(137456))}); set(self, NM(916), t217524, SITE(137457)); t217524; });
(void)({ const double t217525 = G.READY_3945; set(self, NM(2360), Value(t217525), SITE(137458)); t217525; });
return undefined;
}
// function 133247
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value e_86225 = c[0]; 
return Value((({ double t219276 = ({ double t219274 = ({ Value t219271 = ({ const Value t219269[] = {e_86225, TX(1982), TX(6756)}; call(G.at9_3969, undefined, t219269, uint32_t(3)); }); (num(t219271) * num(({ Value t219270 = get(e_86225, NM(437), SITE(138999)); add(t219270, Value((0.4 * num(get(e_86225, NM(3414), SITE(139000)))))); }))); }); (t219274 * num(({ const Value t219272 = e_86225; ({ const Value t219273[] = {Value(112.0), Value(240.0)}; invoke(t219272, NM(510), SITE(139001), t219273, uint32_t(2)); }); }))); }); (t219276 * num(({ const Value t219275[] = {get(e_86225, NM(294), SITE(139002)), Value(10.0), Value(15.0)}; call(G.up3_3967, undefined, t219275, uint32_t(3)); }))); }) * 1.3));
}
// function 133264
Value w14944(const Call& c) { (void)c;     Value e_86241 = c[0]; 
return Value(({ double t219399 = (({ double t219398 = ({ Value t219395 = ({ const Value t219391 = e_86241; ({ const Value t219392[] = {TX(1711), TX(253), TX(329), TX(13493)}; invoke(t219391, NM(6), SITE(139062), t219392, uint32_t(4)); }); }); (num(t219395) * num(({ const Value t219393 = e_86241; ({ const Value t219394[] = {Value((-1.0)), Value(4.0)}; invoke(t219393, NM(493), SITE(139063), t219394, uint32_t(2)); }); }))); }); (t219398 * num(({ const Value t219396 = e_86241; ({ const Value t219397[] = {Value(275.0), Value(112.0)}; invoke(t219396, NM(510), SITE(139064), t219397, uint32_t(2)); }); }))); }) * 0.8); (t219399 * double(less(get(e_86241, NM(103), SITE(139065)), Value(1900.0), 0))); }));
}
// function 133338
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value e_86309 = c[0]; 
return Value((({ double t219832 = ({ Value t219829 = ({ const Value t219826[] = {e_86309, TX(13523), TX(314), TX(13524), TX(2111), TX(13525)}; call(G.at9_3969, undefined, t219826, uint32_t(6)); }); (num(t219829) * num(({ Value t219828 = ({ Value t219827 = get(e_86309, NM(3414), SITE(139275)); add(t219827, get(e_86309, NM(437), SITE(139276))); }); add(t219828, Value((0.2 * num(get(e_86309, NM(389), SITE(139277)))))); }))); }); (t219832 * num(({ const Value t219830 = e_86309; ({ const Value t219831[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t219830, NM(510), SITE(139278), t219831, uint32_t(3)); }); }))); }) * 1.1));
}
// function 133575
Value w15183(const Call& c) { (void)c;     Value e_86488 = c[0]; 
return Value((({ double t220936 = ({ Value t220933 = ({ const Value t220929 = e_86488; ({ const Value t220930[] = {TX(236), TX(320), TX(2013), TX(1735)}; invoke(t220929, NM(6), SITE(139798), t220930, uint32_t(4)); }); }); (num(t220933) * num(add(({ const Value t220931 = e_86488; ({ const Value t220932[] = {Value((-6.0)), Value(0.0)}; invoke(t220931, NM(493), SITE(139799), t220932, uint32_t(2)); }); }), Value(0.3)))); }); (t220936 * num(({ const Value t220934 = e_86488; ({ const Value t220935[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t220934, NM(510), SITE(139800), t220935, uint32_t(3)); }); }))); }) * 1.2));
}
// function 134262
Value w15343(const Call& c) { (void)c;   const Value i_86873 = c.fn->held_()[0]; const Value T4_86874 = c.fn->held_()[1];  Value q3_86888 = c[0]; 
return Value(((equal(get(q3_86888, NM(286), SITE(141267)), TX(13584)) && ({ double t222702 = std::fabs(({ Value t222701 = get(q3_86888, NM(283), SITE(141268)); (num(t222701) - num(get(i_86873, NM(283), SITE(141269)))); })); (t222702 < (num(get(T4_86874, NM(322), SITE(141270))) / 2.0)); })) && ({ Value t222703 = get(q3_86888, NM(298), SITE(141271)); less(t222703, Value((num(get(i_86873, NM(298), SITE(141272))) - 60.0)), 1); })));
}
// set 134379
Value w15358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222767 = c[0]; if (t222767.undef()) t222767 = Value(object()); const Value t222768 = t222767; needObject(t222768); Value music_86913 = get(t222768, NM(2190), SITE(141327)); Value world_86914 = get(t222768, NM(308), SITE(141328)); Value mic_86915 = get(t222768, NM(239), SITE(141329)); Value volume_86916 = get(t222768, NM(2188), SITE(141330)); 
if (!looseEqual(music_86913, null)) {
(void)({ const Value t222770 = ({ const Value t222769[] = {Value(num(music_86913)), Value(0.0), Value(2.0)}; call(G.lim5_4001, undefined, t222769, uint32_t(3)); }); set(self, NM(2190), t222770, SITE(141331)); t222770; });
}
if (!looseEqual(world_86914, null)) {
(void)({ const Value t222772 = ({ const Value t222771[] = {Value(num(world_86914)), Value(0.0), Value(1.6)}; call(G.lim5_4001, undefined, t222771, uint32_t(3)); }); set(self, NM(308), t222772, SITE(141332)); t222772; });
}
if (!looseEqual(volume_86916, null)) {
(void)({ const Value t222774 = ({ const Value t222773[] = {Value(num(volume_86916)), Value(0.0), Value(1.6)}; call(G.lim5_4001, undefined, t222773, uint32_t(3)); }); set(self, NM(2188), t222774, SITE(141333)); t222774; });
}
if (!looseEqual(mic_86915, null)) {
(void)({ const double t222775 = double(i32(num(mic_86915)) | i32(0.0)); set(self, NM(239), Value(t222775), SITE(141334)); t222775; });
}
if (!truthy(get(self, NM(2190), SITE(141335)))) {
(void)({ const Value t222776 = self; ({ const Value t222777[] = {Value(0.2)}; invoke(t222776, NM(3463), SITE(141336), t222777, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(308), SITE(141337)))) {
{
for (Walk t222778(({ Arr* t222779 = array(1); spread(t222779, get(self, NM(1331), SITE(141338))); Value{t222779}; })); t222778.next();) { Value v_86917 = t222778.now();
(void)({ const Value t222780 = self; ({ const Value t222781[] = {v_86917, Value(0.15)}; invoke(t222780, NM(890), SITE(141339), t222781, uint32_t(2)); }); });
}
(void)({ const Value t222782 = Value(array()); set(self, NM(560), t222782, SITE(141340)); t222782; });
}
}
return undefined;
}
// function 134741
Value w15390(const Call& c) { (void)c;   const Value H5_87053 = c.fn->held_()[0];  Value k2_87066 = c[0]; 
return element(element(H5_87053, k2_87066), 0.0);
}
// live 134905
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223635 = ({ const Value t223634 = self; invoke(t223634, NM(3379), SITE(142135), nullptr, uint32_t(0)); }); !truthy(t223635) ? t223635 : Value((equal(get(get(get(self, NM(103), SITE(142136)), NM(3374), SITE(142137)), NM(633), SITE(142138)), TX(13484)) || !!truthy(get(get(self, NM(103), SITE(142139)), NM(3477), SITE(142140))))); });
}
// shape 134996
Value w15425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_87155 = ({ Value t223740 = G.HORN_4009; element(t223740, ({ const Value t223739 = get(self, NM(287), SITE(142276)); truthy(t223739) ? t223739 : TX(12); })); }); double n3_87156 = 1025.0; Value w_87157 = ({ const Value t223741[] = {Value(n3_87156)}; construct(global(NM(624), SITE(142277)), t223741, uint32_t(1)); });
(void)({ const Value t223742 = get(self, NM(287), SITE(142278)); set(self, NM(3478), t223742, SITE(142279)); t223742; });
{ double i_87158 = 0.0;
for (; (i_87158 < n3_87156); (i_87158 = (i_87158 + 1.0))) {
{
double x_87159 = (((i_87158 / (n3_87156 - 1.0)) * 2.0) - 1.0);
(void)({ double t223746 = i_87158; ({ const double t223745 = ({ double t223744 = std::tanh((num(get(h4_87155, NM(1962), SITE(142280))) * (x_87159 + ((0.12 * x_87159) * x_87159)))); (t223744 / std::tanh(num(get(h4_87155, NM(1962), SITE(142281))))); }); put(w_87157, Value(t223746), Value(t223745)); t223745; }); });
}
} }
(void)({ const Value t223747 = w_87157; set(get(self, NM(1135), SITE(142282)), NM(596), t223747, SITE(142283)); t223747; });
(void)({ Value t223749 = get(get(self, NM(3483), SITE(142285)), NM(3395), SITE(142286)); ({ const Value t223748 = get(h4_87155, NM(1032), SITE(142284)); set(t223749, NM(610), t223748, SITE(142287)); t223748; }); });
(void)({ Value t223751 = get(get(self, NM(3484), SITE(142289)), NM(3395), SITE(142290)); ({ const double t223750 = (num(get(h4_87155, NM(1032), SITE(142288))) * 0.8); set(t223751, NM(610), Value(t223750), SITE(142291)); t223750; }); });
(void)({ Value t223753 = get(get(self, NM(3479), SITE(142293)), NM(3395), SITE(142294)); ({ const double t223752 = (num(get(h4_87155, NM(1032), SITE(142292))) * 1.3); set(t223753, NM(610), Value(t223752), SITE(142295)); t223752; }); });
(void)({ Value t223755 = get(get(self, NM(3486), SITE(142297)), NM(3395), SITE(142298)); ({ const Value t223754 = element(get(h4_87155, NM(658), SITE(142296)), 0.0); set(t223755, NM(610), t223754, SITE(142299)); t223754; }); });
(void)({ Value t223757 = get(get(self, NM(3486), SITE(142301)), NM(720), SITE(142302)); ({ const Value t223756 = element(get(h4_87155, NM(658), SITE(142300)), 1.0); set(t223757, NM(610), t223756, SITE(142303)); t223756; }); });
(void)({ Value t223759 = get(get(self, NM(3487), SITE(142305)), NM(3395), SITE(142306)); ({ const Value t223758 = get(h4_87155, NM(717), SITE(142304)); set(t223759, NM(610), t223758, SITE(142307)); t223758; }); });
(void)({ Value t223761 = get(get(self, NM(3488), SITE(142309)), NM(3395), SITE(142310)); ({ const double t223760 = (num(get(h4_87155, NM(717), SITE(142308))) * 1.15); set(t223761, NM(610), Value(t223760), SITE(142311)); t223760; }); });
(void)({ Value t223763 = get(get(self, NM(3428), SITE(142313)), NM(720), SITE(142314)); ({ const double t223762 = (num(get(h4_87155, NM(3428), SITE(142312))) * 2.0); set(t223763, NM(610), Value(t223762), SITE(142315)); t223762; }); });
return undefined;
}
// wide 135231
Value w15441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87262 = c[0]; Value buf2_87263 = c[1]; const Value t224105 = listOf(c[2]); Value i_87264 = element(t224105, 0.0); Value o_87265 = element(t224105, 1.0); Value dr_87266 = c[3]; 
Value c2_87267 = get(self, NM(3374), SITE(142634)); Value g_87268 = ({ const Value t224106 = c2_87267; invoke(t224106, NM(3393), SITE(142635), nullptr, uint32_t(0)); }); Value f3_87269 = ({ const Value t224107 = c2_87267; invoke(t224107, NM(3394), SITE(142636), nullptr, uint32_t(0)); }); Value f22_87270 = ({ const Value t224108 = c2_87267; invoke(t224108, NM(3394), SITE(142637), nullptr, uint32_t(0)); }); double L2_87271 = (num(o_87265) - num(i_87264)); Value S37_87272 = Value(array()); Value a2_87273 = add(i_87264, Value((num(({ const Value t224109 = self; invoke(t224109, NM(1282), SITE(142638), nullptr, uint32_t(0)); })) * L2_87271)));
(void)({ const double t224110 = 0.0; set(get(g_87268, NM(720), SITE(142639)), NM(610), Value(t224110), SITE(142640)); t224110; });
(void)({ const Value t224112 = ({ const Value t224111 = TX(13482); set(f22_87270, NM(291), t224111, SITE(142641)); t224111; }); set(f3_87269, NM(291), t224112, SITE(142642)); t224112; });
(void)({ Value t224115 = get(f3_87269, NM(1129), SITE(142645)); ({ const double t224114 = ({ const double t224113 = (-6.02); set(get(f22_87270, NM(1129), SITE(142643)), NM(610), Value(t224113), SITE(142644)); t224113; }); set(t224115, NM(610), Value(t224114), SITE(142646)); t224114; }); });
(void)({ Value t224118 = get(f3_87269, NM(3395), SITE(142649)); ({ const double t224117 = ({ const double t224116 = 16000.0; set(get(f22_87270, NM(3395), SITE(142647)), NM(610), Value(t224116), SITE(142648)); t224116; }); set(t224118, NM(610), Value(t224117), SITE(142650)); t224117; }); });
(void)({ const Value t224119 = f3_87269; ({ const Value t224120[] = {f22_87270}; invoke(t224119, NM(3385), SITE(142651), t224120, uint32_t(1)); }); });
(void)({ const Value t224121 = f22_87270; ({ const Value t224122[] = {g_87268}; invoke(t224121, NM(3385), SITE(142652), t224122, uint32_t(1)); }); });
Value n3_87274 = ({ const Value t224127 = dr_87266; !truthy(t224127) ? t224127 : ({ Value t224124; t224124 = ({ const Value t224125 = c2_87267; const Value t224126 = get(t224125, NM(3403), SITE(142653)); if (t224126.none()) goto L224123; call(t224126, t224125, nullptr, uint32_t(0)); }); L224123: t224124; }); });
if (truthy(n3_87274)) {
{
(void)({ const Value t224128 = g_87268; ({ const Value t224129[] = {n3_87274}; invoke(t224128, NM(3385), SITE(142654), t224129, uint32_t(1)); }); });
(void)({ const Value t224130 = n3_87274; ({ const Value t224131[] = {get(self, NM(2012), SITE(142655))}; invoke(t224130, NM(3385), SITE(142656), t224131, uint32_t(1)); }); });
}
} else {
(void)({ const Value t224132 = g_87268; ({ const Value t224133[] = {get(self, NM(2012), SITE(142657))}; invoke(t224132, NM(3385), SITE(142658), t224133, uint32_t(1)); }); });
}
Box* h4_87275 = box(null);
if (equal(({ Value t224135; t224135 = ({ const Value t224136 = dr_87266; if (t224136.none()) goto L224134; get(t224136, NM(88), SITE(142659)); }); L224134: t224135; }), TX(3491))) {
{
(void)(h4_87275->v = ({ const Value t224137 = c2_87267; invoke(t224137, NM(3394), SITE(142660), nullptr, uint32_t(0)); }));
(void)({ const Value t224138 = TX(13606); set(h4_87275->v, NM(291), t224138, SITE(142661)); t224138; });
(void)({ const double t224139 = 1250.0; set(get(h4_87275->v, NM(3395), SITE(142662)), NM(610), Value(t224139), SITE(142663)); t224139; });
(void)({ const double t224140 = 0.9; set(get(h4_87275->v, NM(1129), SITE(142664)), NM(610), Value(t224140), SITE(142665)); t224140; });
(void)({ const Value t224141 = h4_87275->v; ({ const Value t224142[] = {f3_87269}; invoke(t224141, NM(3385), SITE(142666), t224142, uint32_t(1)); }); });
}
}
for (Walk t224143((truthy(dr_87266) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t224143.next();) { Value side7_87276 = t224143.now();
{
Value s2_87277 = ({ const Value t224144 = c2_87267; invoke(t224144, NM(3398), SITE(142667), nullptr, uint32_t(0)); });
(void)({ const Value t224145 = buf2_87263; set(s2_87277, NM(1479), t224145, SITE(142668)); t224145; });
(void)({ const bool t224146 = true; set(s2_87277, NM(914), Value(t224146), SITE(142669)); t224146; });
(void)({ const Value t224147 = i_87264; set(s2_87277, NM(3407), t224147, SITE(142670)); t224147; });
(void)({ const Value t224148 = o_87265; set(s2_87277, NM(3408), t224148, SITE(142671)); t224148; });
(void)({ Value t224154 = get(s2_87277, NM(3399), SITE(142677)); ({ const Value t224153 = (truthy(dr_87266) ? get(dr_87266, NM(1535), SITE(142672)) : Value(({ double t224152 = (1.0 + (num(side7_87276) * 0.02)); (t224152 * num((equal(get(b_87262, NM(88), SITE(142676)), TX(828)) ? Value(1.0) : ({ const Value t224150 = b_87262; Value t224149 = get(t224150, NM(1983), SITE(142673)); if (t224149.none()) { t224149 = Value((0.94 + (0.12 * num(({ const Value t224151 = self; invoke(t224151, NM(1282), SITE(142675), nullptr, uint32_t(0)); }))))); set(t224150, NM(1983), t224149, SITE(142674)); } t224149; })))); }))); set(t224154, NM(610), t224153, SITE(142678)); t224153; }); });
if (truthy(({ const Value t224155 = dr_87266; truthy(t224155) ? t224155 : Value(!truthy(get(c2_87267, NM(3403), SITE(142679)))); }))) {
(void)({ const Value t224156 = s2_87277; ({ const Value t224157[] = {({ const Value t224158 = h4_87275->v; truthy(t224158) ? t224158 : f3_87269; })}; invoke(t224156, NM(3385), SITE(142680), t224157, uint32_t(1)); }); });
} else {
{
Value p_87278 = ({ const Value t224159 = c2_87267; invoke(t224159, NM(3403), SITE(142681), nullptr, uint32_t(0)); });
(void)({ const Value t224160 = side7_87276; set(get(p_87278, NM(255), SITE(142682)), NM(610), t224160, SITE(142683)); t224160; });
Value w_87279 = ({ const Value t224161 = c2_87267; invoke(t224161, NM(3393), SITE(142684), nullptr, uint32_t(0)); });
(void)({ const double t224162 = 0.7; set(get(w_87279, NM(720), SITE(142685)), NM(610), Value(t224162), SITE(142686)); t224162; });
(void)({ const Value t224163 = s2_87277; ({ const Value t224164[] = {p_87278}; invoke(t224163, NM(3385), SITE(142687), t224164, uint32_t(1)); }); });
(void)({ const Value t224165 = p_87278; ({ const Value t224166[] = {w_87279}; invoke(t224165, NM(3385), SITE(142688), t224166, uint32_t(1)); }); });
(void)({ const Value t224167 = w_87279; ({ const Value t224168[] = {f3_87269}; invoke(t224167, NM(3385), SITE(142689), t224168, uint32_t(1)); }); });
(void)({ const Value t224171 = ({ const Value t224170 = b_87262; Value t224169 = get(t224170, NM(1392), SITE(142690)); if (!truthy(t224169)) { t224169 = Value(array()); set(t224170, NM(1392), t224169, SITE(142691)); } t224169; }); ({ const Value t224172[] = {w_87279}; invoke(t224171, NM(5), SITE(142692), t224172, uint32_t(1)); }); });
}
}
(void)({ const Value t224173 = s2_87277; ({ const Value t224174[] = {Value(0.0), add(i_87264, Value(Jmod(({ double t224175 = (num(a2_87273) - num(i_87264)); (t224175 + (less(side7_87276, Value(0.0), 1) ? (L2_87271 * 0.47) : 0.0)); }), L2_87271)))}; invoke(t224173, NM(909), SITE(142693), t224174, uint32_t(2)); }); });
(void)({ const Value t224176 = S37_87272; ({ const Value t224177[] = {s2_87277}; invoke(t224176, NM(5), SITE(142694), t224177, uint32_t(1)); }); });
}
}
(void)({ const Value t224178 = made(SHAPE(236), {Value(function(w15442, "stop", 1, {S37_87272}, 2))}); set(b_87262, NM(823), t224178, SITE(142695)); t224178; });
(void)({ Value t224180 = element(S37_87272, 0.0); ({ const Value t224179 = Value(function(w15444, "", 0, {g_87268, f3_87269, f22_87270, n3_87274, Value(reinterpret_cast<uint64_t>(h4_87275), 0)}, 2)); set(t224180, NM(3405), t224179, SITE(142696)); t224179; }); });
(void)({ const Value t224181 = g_87268; set(b_87262, NM(720), t224181, SITE(142697)); t224181; });
(void)({ const Value t224182 = made(SHAPE(2143), {f3_87269, f22_87270, n3_87274, element(S37_87272, 0.0)}); set(b_87262, NM(3495), t224182, SITE(142698)); t224182; });
return undefined;
}
// step 137670
Value w15669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227451 = c[0]; needObject(t227451); Value v_88442 = get(t227451, NM(321), SITE(145626)); Value dt_88443 = get(t227451, NM(2272), SITE(145627)); Value red_88444 = get(t227451, NM(278), SITE(145628)); Value t227452 = get(t227451, NM(1751), SITE(145629)); if (t227452.undef()) t227452 = Value(0.0); Value gas_88445 = t227452; Value t227453 = get(t227451, NM(335), SITE(145630)); if (t227453.undef()) t227453 = Value(0.0); Value foot7_88446 = t227453; Value t227454 = get(t227451, NM(2275), SITE(145631)); if (t227454.undef()) t227454 = Value(0.0); Value cruise_88447 = t227454; Value t227455 = get(t227451, NM(259), SITE(145632)); if (t227455.undef()) t227455 = Value(0.0); Value box10_88448 = t227455; Value t227456 = get(t227451, NM(57), SITE(145633)); if (t227456.undef()) t227456 = Value(1.0); Value gear_88449 = t227456; Value t227457 = get(t227451, NM(28), SITE(145634)); if (t227457.undef()) t227457 = Value(2000.0); Value rpm_88450 = t227457; Value t227458 = get(t227451, NM(1748), SITE(145635)); if (t227458.undef()) t227458 = Value(800.0); Value idle5_88451 = t227458; Value t227459 = get(t227451, NM(1749), SITE(145636)); if (t227459.undef()) t227459 = Value(6000.0); Value redline_88452 = t227459; Value t227460 = get(t227451, NM(2248), SITE(145637)); if (t227460.undef()) t227460 = Value(0.0); Value shifting_88453 = t227460; 
if (!less(dt_88443, Value(0.0), 1)) {
return (truthy(get(self, NM(84), SITE(145639))) ? get(self, NM(901), SITE(145638)) : null);
}
(void)({ const Value t227461 = self; const Value t227463 = get(t227461, NM(831), SITE(145640)); const Value t227464 = add(t227463, dt_88443); set(t227461, NM(831), t227464, SITE(145641)); t227464; });
(void)({ const Value t227465 = self; const Value t227467 = get(t227465, NM(89), SITE(145642)); const Value t227468 = add(t227467, dt_88443); set(t227465, NM(89), t227468, SITE(145643)); t227468; });
if (equal(get(self, NM(1213), SITE(145644)), null)) {
(void)({ const Value t227469 = v_88442; set(self, NM(1213), t227469, SITE(145645)); t227469; });
}
if (less(get(self, NM(831), SITE(145646)), Value(0.2), 1)) {
{
(void)({ const Value t227470 = self; const Value t227472 = get(t227470, NM(2378), SITE(145647)); const Value t227473 = add(t227472, Value((({ Value t227476 = ({ const Value t227474[] = {Value(({ double t227475 = (num(get(self, NM(1213), SITE(145648))) - num(v_88442)); (t227475 / num(get(self, NM(831), SITE(145649)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp23_4073, undefined, t227474, uint32_t(3)); }); (num(t227476) - num(get(self, NM(2378), SITE(145650)))); }) * 0.6))); set(t227470, NM(2378), t227473, SITE(145651)); t227473; });
(void)({ const Value t227477 = v_88442; set(self, NM(1213), t227477, SITE(145652)); t227477; });
(void)({ const double t227478 = 0.0; set(self, NM(831), Value(t227478), SITE(145653)); t227478; });
}
}
if (((((!truthy(red_88444) || less(gas_88445, Value(0.05), 1)) || less(cruise_88447, Value(0.0), 1)) || less(v_88442, Value((-0.2)), 0)) || (less(foot7_88446, Value(0.05), 1) && !truthy(get(self, NM(84), SITE(145654)))))) {
{
(void)({ const bool t227479 = false; set(self, NM(84), Value(t227479), SITE(145655)); t227479; });
(void)({ const double t227480 = 0.0; set(self, NM(343), Value(t227480), SITE(145656)); t227480; });
return null;
}
}
double dv2_88454 = Jmax(0.0, (num(v_88442) - num(get(red_88444, NM(321), SITE(145657))))); double need3_88455 = ((dv2_88454 * dv2_88454) / (2.0 * Jmax(0.4, num(get(red_88444, NM(285), SITE(145658))))));
if (!truthy(get(self, NM(84), SITE(145659)))) {
{
if (((((need3_88455 < 1.0) || (need3_88455 > 5.0)) || less(get(red_88444, NM(285), SITE(145660)), Value(1.0), 0)) || less(v_88442, Value(1.0), 0))) {
return null;
}
(void)({ const bool t227481 = true; set(self, NM(84), Value(t227481), SITE(145661)); t227481; });
(void)({ const double t227482 = 0.0; set(self, NM(343), Value(t227482), SITE(145662)); t227482; });
}
}
if (less(v_88442, Value(0.15), 0)) {
(void)({ const double t227483 = 0.35; set(self, NM(343), Value(t227483), SITE(145663)); t227483; });
} else {
{
double want_88457 = Jmin(4.5, ((less(get(red_88444, NM(285), SITE(145664)), Value(1.5), 0) && less(v_88442, Value(2.0), 0)) ? 1.6 : need3_88455));
(void)({ const Value t227487 = ({ const Value t227484[] = {({ Value t227486 = get(self, NM(343), SITE(145665)); add(t227486, Value((num(({ const Value t227485[] = {Value(((want_88457 - num(get(self, NM(2378), SITE(145666)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp23_4073, undefined, t227485, uint32_t(3)); })) * num(dt_88443)))); }), Value(0.0), Value(0.7)}; call(G.clamp23_4073, undefined, t227484, uint32_t(3)); }); set(self, NM(343), t227487, SITE(145667)); t227487; });
}
}
Value act5_88456 = Value(array());
if (truthy(({ const Value t227492 = ({ const Value t227490 = ({ const Value t227489 = ({ const Value t227488 = box10_88448; !truthy(t227488) ? t227488 : Value(less(gear_88449, Value(1.0), 1)); }); !truthy(t227489) ? t227489 : Value(!truthy(shifting_88453)); }); !truthy(t227490) ? t227490 : Value(less(get(self, NM(89), SITE(145668)), Value(0.45), 1)); }); !truthy(t227492) ? t227492 : Value(less(rpm_88450, Value(({ double t227491 = (num(idle5_88451) * 1.7); Jmax(t227491, (num(redline_88452) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227493 = 0.0; set(self, NM(89), Value(t227493), SITE(145669)); t227493; });
(void)({ const Value t227494 = act5_88456; ({ const Value t227495[] = {TX(2544)}; invoke(t227494, NM(5), SITE(145670), t227495, uint32_t(1)); }); });
}
}
return ({ const Value t227496 = made(SHAPE(2185), {get(self, NM(343), SITE(145671)), Value(0.0), Value(true), act5_88456}); set(self, NM(901), t227496, SITE(145672)); t227496; });
}
// dealer 139975
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89121 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t229440[] = {car3_89121}; call(G.told2_4240, undefined, t229440, uint32_t(1)); })))));
}
// b 140363
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value r_89198 = c[0]; 
return listed({add(TX(13847), ({ const Value t229595[] = {r_89198}; call(G.him_4185, undefined, t229595, uint32_t(1)); })), TX(13848)});
}
// title 140378
Value w16018(const Call& c) { (void)c;      
return TX(13874);
}
// ok 140379
Value w16022(const Call& c) { (void)c;     Value s2_89224 = c[0]; 
return Value(less(get(s2_89224, NM(861), SITE(147958)), Value(900.0), 1));
}
// show2 140423
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89228 = c[0]; Value place7_89229 = c[1]; Value i_89230 = c[2]; Value what_89231 = c[3]; Value parts3_89232 = c[4]; Value hours2_89233 = c[5]; Value t229654 = c[6]; if (t229654.undef()) t229654 = null; Value botched_89234 = t229654; 
(void)({ const Value t229656 = made(SHAPE(2237), {place7_89229, i_89230, what_89231, parts3_89232, Value(Jround(num(({ const Value t229655[] = {Value((3.0 + (num(hours2_89233) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp28_4120, undefined, t229655, uint32_t(3)); })))), botched_89234}); set(s2_89228, NM(1012), t229656, SITE(147969)); t229656; });
return undefined;
}
// function 140561
Value w16055(const Call& c) { (void)c;   const Value l_89272 = c.fn->held_()[0];  Value x_89282 = c[0]; 
return Value(!equal(x_89282, l_89272));
}
// trial 141186
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89481 = c[0]; 
Value e_89482 = get(s2_89481, NM(1899), SITE(148749));
(void)({ const Value t230723[] = {({ const Value t230725 = ({ const Value t230724 = e_89482; !truthy(t230724) ? t230724 : Value(equal(get(e_89482, NM(1622), SITE(148750)), TX(3061))); }); !truthy(t230725) ? t230725 : Value(less(get(e_89482, NM(1958), SITE(148751)), Value(0.0), 1)); }), TX(14069)}; call(G.need2_4281, undefined, t230723, uint32_t(2)); });
(void)({ const Value t230726 = TX(3081); set(e_89482, NM(997), t230726, SITE(148752)); t230726; });
(void)({ const Value t230727 = TX(526); set(e_89482, NM(1622), t230727, SITE(148753)); t230727; });
return undefined;
}
// function 142305
Value w16187(const Call& c) { (void)c;   const Value s2_89625 = c.fn->held_()[0];  Value k_89631 = c[0]; 
return made(SHAPE(2253), {k_89631, f4466(s2_89625, k_89631)});
}
// slip 142390
Value w16233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89733 = c[0]; 
Value p_89734 = get(s2_89733, NM(1900), SITE(149619));
if (truthy(get(p_89734, NM(527), SITE(149620)))) {
return made(SHAPE(2280), {TX(2568), get(p_89734, NM(18), SITE(149621)), ({ const Value t231523 = ({ const Value t231521 = ({ Arr* t231517 = array(2); t231517->push(({ Value t231519; t231519 = ({ const Value t231520 = get(p_89734, NM(1947), SITE(149622)); if (t231520.none()) goto L231518; get(t231520, NM(89), SITE(149623)); }); L231518: t231519; })); spread(t231517, get(p_89734, NM(372), SITE(149624))); Value{t231517}; }); ({ const Value t231522[] = {global(NM(615), SITE(149625))}; invoke(t231521, NM(4), SITE(149626), t231522, uint32_t(1)); }); }); ({ const Value t231524[] = {TX(335)}; invoke(t231523, NM(42), SITE(149627), t231524, uint32_t(1)); }); }), (looseEqual(get(p_89734, NM(1863), SITE(149630)), null) ? null : made(SHAPE(2281), {get(p_89734, NM(1863), SITE(149628)), get(p_89734, NM(1946), SITE(149629))})), ({ Arr* t231525 = array(4); t231525->push(listed({TX(14302), ({ const Value t231526[] = {get(p_89734, NM(449), SITE(149631))}; call(G.kms_4331, undefined, t231526, uint32_t(1)); })})); t231525->push(listed({TX(14303), ({ const Value t231527[] = {get(p_89734, NM(1212), SITE(149632))}; call(G.kms_4331, undefined, t231527, uint32_t(1)); })})); spread(t231525, ({ const Value t231529 = ({ const Value t231528 = get(p_89734, NM(1914), SITE(149633)); truthy(t231528) ? t231528 : Value(array()); }); ({ const Value t231530[] = {Value(function(w16234, "", 1, {}, 2))}; invoke(t231529, NM(41), SITE(149634), t231530, uint32_t(1)); }); })); spread(t231525, (truthy(({ const Value t231533 = get(p_89734, NM(1822), SITE(149638)); !truthy(t231533) ? t231533 : Value(!looseEqual(get(p_89734, NM(1863), SITE(149639)), null)); })) ? listed({listed({TX(14297), ({ const Value t231531[] = {get(p_89734, NM(1822), SITE(149635))}; call(G.kms_4331, undefined, t231531, uint32_t(1)); })}), listed({TX(14304), (truthy(get(p_89734, NM(1099), SITE(149637))) ? add(TX(4406), ({ const Value t231532[] = {get(p_89734, NM(1099), SITE(149636))}; call(G.money_4124, undefined, t231532, uint32_t(1)); })) : TX(14305))})}) : Value(array()))); Value{t231525}; }), get(p_89734, NM(1231), SITE(149640)), ({ const Value t231534 = G.ROADDO_4244; ({ const Value t231535[] = {Value(function(w16235, "", 1, {p_89734}, 2))}; invoke(t231534, NM(41), SITE(149641), t231535, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(26), TX(26), listed({({ const Value t231536[] = {(truthy(get(p_89734, NM(1949), SITE(149642))) ? TX(14306) : TX(14307)), listed({TX(1957)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4333, undefined, t231536, uint32_t(3)); })})})})});
}
return made(SHAPE(2282), {TX(2568), (truthy(get(p_89734, NM(1989), SITE(149644))) ? TX(14308) : get(p_89734, NM(18), SITE(149643))), ({ const Value t231540 = ({ const Value t231538 = ({ Arr* t231537 = array(2); t231537->push(get(p_89734, NM(1994), SITE(149645))); spread(t231537, get(p_89734, NM(1948), SITE(149646))); Value{t231537}; }); ({ const Value t231539[] = {global(NM(615), SITE(149647))}; invoke(t231538, NM(4), SITE(149648), t231539, uint32_t(1)); }); }); ({ const Value t231541[] = {TX(335)}; invoke(t231540, NM(42), SITE(149649), t231541, uint32_t(1)); }); }), ({ Arr* t231542 = array(2); spread(t231542, ({ const Value t231544 = ({ const Value t231543 = get(p_89734, NM(1914), SITE(149650)); truthy(t231543) ? t231543 : Value(array()); }); ({ const Value t231545[] = {Value(function(w16236, "", 1, {}, 2))}; invoke(t231544, NM(41), SITE(149651), t231545, uint32_t(1)); }); })); spread(t231542, (less(({ Value t231551; t231551 = ({ const Value t231552 = get(p_89734, NM(1914), SITE(149654)); if (t231552.none()) goto L231550; lengthOf(t231552, SITE(149655)); }); L231550: t231551; }), Value(1.0), 1) ? listed({listed({TX(14309), ({ const Value t231546[] = {({ const Value t231547[] = {({ const Value t231548 = get(p_89734, NM(1914), SITE(149652)); ({ const Value t231549[] = {Value(function(w16237, "", 1, {}, 2))}; invoke(t231548, NM(41), SITE(149653), t231549, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t231547, uint32_t(1)); })}; call(G.plus_4193, undefined, t231546, uint32_t(1)); })})}) : Value(array()))); Value{t231542}; }), get(p_89734, NM(1802), SITE(149656)), listed({made(SHAPE(634), {TX(26), ({ const Value t231558 = ({ Value t231554; t231554 = ({ const Value t231557 = ({ const Value t231555 = get(s2_89733, NM(1901), SITE(149657)); ({ const Value t231556[] = {Value((-1.0))}; invoke(t231555, NM(6), SITE(149658), t231556, uint32_t(1)); }); }); if (t231557.none()) goto L231553; get(t231557, NM(89), SITE(149659)); }); L231553: t231554; }); truthy(t231558) ? t231558 : TX(26); }), listed({({ const Value t231559[] = {TX(14307), listed({TX(1957)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4333, undefined, t231559, uint32_t(3)); })})})})});
}
// function 142410
Value w16255(const Call& c) { (void)c;     Value x_89775 = c[0]; 
return get(x_89775, NM(1763), SITE(149923));
}
// function 142462
Value w16301(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89849 = c.fn->held_()[0];  const Value t232093 = listOf(c[0]); Value id_89850 = element(t232093, 0.0); Value r_89851 = element(t232093, 1.0); 
Value m3_89852 = element(get(s2_89849, NM(1841), SITE(150210)), id_89850);
return made(SHAPE(2305), {TX(4339), get(r_89851, NM(304), SITE(150211)), get(r_89851, NM(304), SITE(150212)), ({ const Value t232094[] = {get(r_89851, NM(302), SITE(150213))}; call(G.carName_4141, undefined, t232094, uint32_t(1)); }), glue({get(r_89851, NM(92), SITE(150214)), TX(335), (truthy(({ Value t232095 = get(m3_89852, NM(32), SITE(150218)); add(t232095, get(m3_89852, NM(330), SITE(150219))); })) ? glue({TX(14160), get(m3_89852, NM(330), SITE(150215)), TX(2677), (equal(get(r_89851, NM(3593), SITE(150216)), TX(1360)) ? TX(13804) : TX(13805)), TX(335), get(m3_89852, NM(32), SITE(150217)), TX(2621)}) : TX(14468)), (({ Value t232097 = get(m3_89852, NM(901), SITE(150220)); less(t232097, ({ const Value t232096[] = {s2_89849}; call(G.stamp2_4217, undefined, t232096, uint32_t(1)); }), 1); }) ? TX(14469) : TX(26)), (less(get(m3_89852, NM(1909), SITE(150221)), Value(3.0), 3) ? glue({TX(335), ({ const Value t232098[] = {({ const Value t232099[] = {r_89851}; call(G.he_4186, undefined, t232099, uint32_t(1)); })}; call(G.cap2_4188, undefined, t232098, uint32_t(1)); }), TX(2852), ({ const Value t232100[] = {r_89851}; call(G.his_4187, undefined, t232100, uint32_t(1)); }), TX(14470)}) : TX(26)), (truthy(get(m3_89852, NM(1912), SITE(150222))) ? glue({TX(335), ({ const Value t232101[] = {({ const Value t232102[] = {r_89851}; call(G.he_4186, undefined, t232102, uint32_t(1)); })}; call(G.cap2_4188, undefined, t232101, uint32_t(1)); }), TX(2883)}) : TX(26))}), get(r_89851, NM(302), SITE(150223)), Value(array())});
}
// run 142504
Value w16326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t232200; t232200 = ({ const Value t232201 = get(get(get(self, NM(3282), SITE(150310)), NM(131), SITE(150311)), NM(2158), SITE(150312)); if (t232201.none()) goto L232199; get(t232201, NM(100), SITE(150313)); }); L232199: t232200; });
}
// count 142663
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89952 = c[0]; Value t_89953 = c[1]; 
if (truthy(({ const bool t232434 = (({ Value t232427 = ({ const Value t232426 = global(NM(1006), SITE(150618)); invoke(t232426, NM(916), SITE(150619), nullptr, uint32_t(0)); }); (num(t232427) - num(get(get(get(self, NM(3282), SITE(150620)), NM(131), SITE(150621)), NM(2182), SITE(150622)))); }) < 1200.0); t232434 ? Value(t232434) : ({ const Value t232433 = ({ const Value t232429 = get(r_89952, NM(527), SITE(150623)); !truthy(t232429) ? t232429 : Value(({ Value t232428 = get(r_89952, NM(3638), SITE(150624)); equal(t232428, ({ 0.0; undefined; })); })); }); !truthy(t232433) ? t232433 : Value((std::fabs(({ Value t232432 = get(t_89953, NM(2243), SITE(150625)); (num(t232432) - num(({ const Value t232430 = self; ({ const Value t232431[] = {r_89952}; invoke(t232430, NM(556), SITE(150626), t232431, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_89954 = (({ Value t232436 = get(r_89952, NM(3638), SITE(150629)); equal(t232436, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t232435 = get(t_89953, NM(2243), SITE(150627)); (num(t232435) - num(get(r_89952, NM(3638), SITE(150628)))); }));
if ((d_89954 < 0.0)) {
(void)({ const Value t232437 = r_89952; const Value t232439 = get(t232437, NM(1937), SITE(150630)); const double t232440 = (num(t232439) - d_89954); set(t232437, NM(1937), Value(t232440), SITE(150631)); t232440; });
} else {
(void)({ const Value t232441 = r_89952; const Value t232443 = get(t232441, NM(1936), SITE(150632)); const Value t232444 = add(t232443, Value(d_89954)); set(t232441, NM(1936), t232444, SITE(150633)); t232444; });
}
(void)({ const Value t232445 = get(t_89953, NM(2243), SITE(150634)); set(r_89952, NM(3638), t232445, SITE(150635)); t232445; });
return undefined;
}
// function 143371
Value w16406(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90080 = c.fn->held_()[0];  Value p_90081 = c[0]; 
(void)({ const Value t232744[] = {p_90081, ({ Obj* t232745 = object(4); t232745->put(NM(89), get(c2_90080, NM(89), SITE(151042))); t232745->put(NM(3137), ({ const Value t232746 = get(get(c2_90080, NM(283), SITE(151043)), NM(3137), SITE(151044)); !t232746.none() ? t232746 : Value(0.75); })); t232745->put(NM(829), get(get(c2_90080, NM(283), SITE(151045)), NM(3648), SITE(151046))); copyInto(t232745, ({ const Value t232747 = get(get(c2_90080, NM(283), SITE(151047)), NM(2158), SITE(151048)); truthy(t232747) ? t232747 : Value(object()); })); Value{t232745}; })}; call(G.television_3742, undefined, t232744, uint32_t(2)); });
if (!truthy(get(get(c2_90080, NM(283), SITE(151049)), NM(3648), SITE(151050)))) {
(void)({ const Value t232748 = p_90081; ({ const Value t232749[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t232750 = (0.05 * std::sin((num(get(c2_90080, NM(89), SITE(151051))) * 9.0))); (t232750 * std::sin((num(get(c2_90080, NM(89), SITE(151052))) * 5.3))); })))}; invoke(t232748, NM(78), SITE(151053), t232749, uint32_t(5)); }); });
}
return undefined;
}
// function 143396
Value w16416(const Call& c) { (void)c;   const Value c2_90094 = c.fn->held_()[0];  Value p_90095 = c[0]; 
return ({ const Value t232777 = p_90095; ({ const Value t232778[] = {Value(0.0), Value(0.0), Value(function(w16417, "", 1, {c2_90094}, 2)), Value(0.0), Value(0.9)}; invoke(t232777, NM(546), SITE(151076), t232778, uint32_t(5)); }); });
}
// function 143877
Value w16478(const Call& c) { (void)c;     Value c2_90287 = c[0]; 
if (truthy(get(get(c2_90287, NM(283), SITE(151597)), NM(3659), SITE(151598)))) {
return undefined;
}
double g_90288 = ({ Value t233302 = get(get(c2_90287, NM(2067), SITE(151599)), NM(33), SITE(151600)); (num(t233302) - (0.13 * num(get(get(c2_90287, NM(2067), SITE(151601)), NM(88), SITE(151602))))); }); Value a2_90289 = add(get(get(get(get(c2_90287, NM(99), SITE(151603)), NM(6), SITE(151604)), NM(95), SITE(151605)), NM(0), SITE(151606)), Value(0.1)); double L2_90290 = Jmax(1.2, (num(add(get(get(c2_90287, NM(99), SITE(151607)), NM(313), SITE(151608)), Value(0.2))) - num(a2_90289))); double v_90291 = 0.22; double T22_90292 = (((2.0 * L2_90290) / v_90291) + 6.0); double u_90293 = Jmod(num(get(c2_90287, NM(89), SITE(151609))), T22_90292); double d1_90294 = (L2_90290 / v_90291); double dir_90295 = ((u_90293 < (d1_90294 + 3.0)) ? 1.0 : (-1.0)); Value X_90296 = ((u_90293 < d1_90294) ? add(a2_90289, Value((u_90293 * v_90291))) : ((u_90293 < (d1_90294 + 3.0)) ? add(a2_90289, Value(L2_90290)) : ((u_90293 < ((2.0 * d1_90294) + 3.0)) ? Value((num(add(a2_90289, Value(L2_90290))) - (((u_90293 - d1_90294) - 3.0) * v_90291))) : a2_90289)));
(void)({ const Value t233303 = get(c2_90287, NM(702), SITE(151610)); ({ const Value t233304[] = {({ const Value t233305 = c2_90287; ({ const Value t233306[] = {X_90296}; invoke(t233305, NM(300), SITE(151611), t233306, uint32_t(1)); }); }), Value(g_90288), Value(function(w16479, "", 1, {c2_90287, Value(dir_90295)}, 2))}; invoke(t233303, NM(6), SITE(151612), t233304, uint32_t(3)); }); });
(void)({ const Value t233307 = X_90296; set(get(c2_90287, NM(283), SITE(151613)), NM(3660), t233307, SITE(151614)); t233307; });
return undefined;
}
// soles 144101
Value w16549(const Call& c) { (void)c;     Value x_90383 = c[0]; Value t_90384 = c[1]; Value t233443 = c[2]; if (t233443.undef()) t233443 = Value(0.0); Value pull2_90385 = t233443; 
return Value(function(w16550, "", 1, {x_90383, pull2_90385}, 2));
}
// hand5 144795
Value f16601(double u_90551, double l_90552, double w_90553, Value p_90546) { Globals& G = *now_; 
return ({ const Value t233956 = p_90546; ({ const Value t233957[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_90551 * num(G.TAU68_4413))) * l_90552))), Value((0.51 + (std::cos((u_90551 * num(G.TAU68_4413))) * l_90552)))})}), G.INK11_4417, Value(w_90553)}; invoke(t233956, NM(330), SITE(152031), t233957, uint32_t(3)); }); });
}
// key4 144923
Value w16635(const Call& c) { (void)c;     Value s2_90646 = c[0]; 
return ({ const Value t234136 = listed({get(s2_90646, NM(136), SITE(152193)), get(s2_90646, NM(2848), SITE(152194)), get(s2_90646, NM(2063), SITE(152195)), get(s2_90646, NM(567), SITE(152196)), get(s2_90646, NM(1937), SITE(152197)), get(s2_90646, NM(2064), SITE(152198)), get(s2_90646, NM(1718), SITE(152199))}); invoke(t234136, NM(42), SITE(152200), nullptr, uint32_t(0)); });
}
// function 145184
Value w16687(const Call& c) { (void)c;   const Value P14_90768 = c.fn->held_()[0]; const Value t_90771 = c.fn->held_()[1];  Value p_90772 = c[0]; 
return ({ const Value t234461 = p_90772; ({ const Value t234462[] = {add(get(P14_90768, NM(562), SITE(152440)), Value(0.36)), Value(1.5), Value(function(w16688, "", 1, {t_90771}, 2))}; invoke(t234461, NM(546), SITE(152441), t234462, uint32_t(3)); }); });
}
// state 145262
Value w16728(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4541;
}
// machine 145860
Value w16799(const Call& c) { (void)c;     Value p_90935 = c[0]; Value t_90936 = c[1]; Value t234888 = c[2]; if (t234888.undef()) t234888 = Value(object()); Value s2_90937 = t234888; 
double j_90938 = (truthy(get(s2_90937, NM(1537), SITE(152814))) ? (std::sin((num(t_90936) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t234889 = p_90935; ({ const Value t234890[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t234889, NM(82), SITE(152815), t234890, uint32_t(3)); }); });
(void)({ const Value t234891 = p_90935; ({ const Value t234892[] = {add(({ const Value t234893 = get(s2_90937, NM(3675), SITE(152816)); truthy(t234893) ? t234893 : Value(0.0); }), Value(j_90938)), Value(0.0), Value(function(w16800, "", 1, {t_90936, s2_90937}, 2))}; invoke(t234891, NM(546), SITE(152817), t234892, uint32_t(3)); }); });
return undefined;
}
// function 146407
Value w16837(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91044 = c.fn->held_()[0];  Value p_91045 = c[0]; 
return ({ const Value t235293[] = {p_91045, Value(0.92), Value(0.72), get(c2_91044, NM(283), SITE(153028)), get(c2_91044, NM(89), SITE(153029))}; call(G.outside4_4536, undefined, t235293, uint32_t(5)); });
}
// function 146641
Value w16881(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91144 = c.fn->held_()[0]; const Value run9_91146 = c.fn->held_()[1];  Value p2_91149 = c[0]; 
(void)({ const Value t235565[] = {p2_91149, t_91144, run9_91146}; call(G.mowed_4534, undefined, t235565, uint32_t(3)); });
if (truthy(run9_91146)) {
{ double n3_91150 = 0.0;
for (; (n3_91150 < 3.0); (n3_91150 = (n3_91150 + 1.0))) {
{
Value u_91151 = f22(t_91144, 1.2, n3_91150, Value(3.0), undefined);
(void)({ const Value t235567 = p2_91149; ({ const Value t235568[] = {Value((0.2 + (num(u_91151) * 0.3))), Value((0.4 + (num(u_91151) * 0.4))), Value((0.05 + (num(u_91151) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_91151))))}; invoke(t235567, NM(78), SITE(153284), t235568, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 147293
Value w17002(const Call& c) { (void)c;   const double top2_91475 = num(c.fn->held_()[0]);  Value q2_91485 = c[0]; 
return Value(less(element(q2_91485, 1.0), Value((top2_91475 - 0.06)), 1));
}
// function 149164
Value w17209(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150567
Value w17418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t239761 = get(self, NM(474), SITE(156736)); ({ const Value t239760 = Value(object()); set(t239761, NM(3708), t239760, SITE(156737)); t239760; }); });
return undefined;
}
// function 151842
Value w17617(const Call& c) { (void)c;   const double g_93235 = num(c.fn->held_()[0]);  Value v_93236 = c[0]; 
return Value((num(v_93236) * g_93235));
}
// wheel5 151989
Value f17647(Value a2_93339, Value two6_93340, Value p_93333, Value roll4_93336) { Globals& G = *now_; 
(void)({ const Value t241538 = p_93333; ({ const Value t241539[] = {a2_93339, get(G.TRUCK2_4798, NM(313), SITE(157979)), get(G.TRUCK2_4798, NM(313), SITE(157980)), TX(15356)}; invoke(t241538, NM(133), SITE(157981), t241539, uint32_t(4)); }); });
(void)({ const Value t241540 = p_93333; ({ const Value t241541[] = {a2_93339, get(G.TRUCK2_4798, NM(313), SITE(157982)), Value(0.26), TX(15357)}; invoke(t241540, NM(133), SITE(157983), t241541, uint32_t(4)); }); });
(void)({ const Value t241542 = p_93333; ({ const Value t241543[] = {a2_93339, get(G.TRUCK2_4798, NM(313), SITE(157984)), Value((truthy(two6_93340) ? 0.17 : 0.21)), (truthy(two6_93340) ? TX(5142) : TX(4190))}; invoke(t241542, NM(133), SITE(157985), t241543, uint32_t(4)); }); });
(void)({ const Value t241544 = p_93333; ({ const Value t241545[] = {a2_93339, get(G.TRUCK2_4798, NM(313), SITE(157986)), Value(0.06), TX(2404)}; invoke(t241544, NM(133), SITE(157987), t241545, uint32_t(4)); }); });
{ double i_93341 = 0.0;
for (; (i_93341 < 6.0); (i_93341 = (i_93341 + 1.0))) {
{
double e_93342 = (({ double t241547 = (i_93341 / 6.0); (t241547 * num(G.TAU78_4749)); }) - num(roll4_93336));
(void)({ const Value t241548 = p_93333; ({ const Value t241549[] = {add(a2_93339, Value((std::cos(e_93342) * 0.215))), add(get(G.TRUCK2_4798, NM(313), SITE(157988)), Value((std::sin(e_93342) * 0.215))), Value(0.018), TX(15242), Value(0.0)}; invoke(t241548, NM(133), SITE(157989), t241549, uint32_t(5)); }); });
}
} }
return undefined;
}
// count 153378
Value w17816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_94051 = c[0]; 
Value v_94052 = (truthy(get(self, NM(900), SITE(159569))) ? element(({ const Value t243445[] = {get(get(self, NM(99), SITE(159564)), NM(633), SITE(159565)), get(self, NM(89), SITE(159566))}; call(G.last_4851, undefined, t243445, uint32_t(2)); }), 1.0) : get(get(self, NM(285), SITE(159567)), NM(916), SITE(159568)));
if (truthy(({ const Value t243447 = ({ const Value t243446 = fresh4_94051; truthy(t243446) ? t243446 : Value(!equal(v_94052, get(self, NM(2201), SITE(159570)))); }); truthy(t243447) ? t243447 : Value(!truthy(get(self, NM(900), SITE(159571)))); }))) {
(void)({ Value t243449; t243449 = ({ const Value t243450 = get(self, NM(3282), SITE(159572)); const Value t243451 = get(t243450, NM(2147), SITE(159573)); if (t243451.none()) goto L243448; ({ const Value t243452[] = {({ const Value t243453 = v_94052; set(self, NM(2201), t243453, SITE(159574)); t243453; })}; call(t243451, t243450, t243452, uint32_t(1)); }); }); L243448: t243449; });
}
return undefined;
}
// function 153906
Value w17886(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94365 = c[0]; 
(void)({ const Value t244263 = p3_94365; ({ const Value t244264[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15619), G.INK20_4856, Value(0.001), Value(0.0014)}; invoke(t244263, NM(313), SITE(160122), t244264, uint32_t(8)); }); });
(void)({ const Value t244265 = p3_94365; ({ const Value t244266[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15467), G.INK20_4856, Value(0.0012)}; invoke(t244265, NM(702), SITE(160123), t244266, uint32_t(4)); }); });
(void)({ const Value t244267 = p3_94365; ({ const Value t244268[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15620), Value(0.0)}; invoke(t244267, NM(702), SITE(160124), t244268, uint32_t(3)); }); });
return undefined;
}
// back 154552
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value p_94714 = c[0]; Value w_94715 = c[1]; Value h4_94716 = c[2]; 
(void)({ const Value t245068[] = {p_94714, Value((-0.1)), add(w_94715, Value(0.2)), h4_94716, TX(15744)}; call(G.block5_4900, undefined, t245068, uint32_t(5)); });
(void)({ const Value t245069 = p_94714; ({ const Value t245070[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15745), G.INK21_4878}; invoke(t245069, NM(313), SITE(160446), t245070, uint32_t(6)); }); });
(void)({ const Value t245071 = p_94714; ({ const Value t245072[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3820), G.INK21_4878}; invoke(t245071, NM(313), SITE(160447), t245072, uint32_t(6)); }); });
(void)({ const Value t245073 = p_94714; ({ const Value t245074[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(2428)}; invoke(t245073, NM(313), SITE(160448), t245074, uint32_t(5)); }); });
(void)({ const Value t245075 = p_94714; ({ const Value t245076[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15746), G.INK21_4878, Value(0.02)}; invoke(t245075, NM(313), SITE(160449), t245076, uint32_t(7)); }); });
for (Walk t245077(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t245077.next();) { const Value t245078 = listOf(t245077.now()); Value a2_94717 = element(t245078, 0.0); Value y_94718 = element(t245078, 1.0);
{
(void)({ const Value t245079 = p_94714; ({ const Value t245080[] = {a2_94717, y_94718, Value(0.38), Value(0.27), TX(15747), G.INK21_4878, Value(0.01)}; invoke(t245079, NM(313), SITE(160450), t245080, uint32_t(7)); }); });
(void)({ const Value t245081 = p_94714; ({ const Value t245082[] = {add(a2_94717, Value(0.04)), add(y_94718, Value(0.05)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245081, NM(313), SITE(160451), t245082, uint32_t(6)); }); });
(void)({ const Value t245083 = p_94714; ({ const Value t245084[] = {add(a2_94717, Value(0.04)), add(y_94718, Value(0.15)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245083, NM(313), SITE(160452), t245084, uint32_t(6)); }); });
}
}
(void)({ const Value t245085[] = {p_94714, w_94715, TX(15748)}; call(G.tarmac2_4899, undefined, t245085, uint32_t(3)); });
{ double i_94719 = 0.0;
for (; (i_94719 < 26.0); (i_94719 = (i_94719 + 1.0))) {
{
double a2_94720 = (num(({ const Value t245087[] = {Value(9.0), Value(i_94719)}; call(G.hash_28, undefined, t245087, uint32_t(2)); })) * num(w_94715));
(void)({ const Value t245088 = p_94714; ({ const Value t245089[] = {listed({listed({Value(a2_94720), Value(G.BACK5_4882)}), listed({Value((a2_94720 + (0.04 * (num(({ const Value t245090[] = {Value(8.0), Value(i_94719)}; call(G.hash_28, undefined, t245090, uint32_t(2)); })) - 0.5)))), Value(({ double t245092 = (G.BACK5_4882 + 0.08); (t245092 + (0.1 * num(({ const Value t245091[] = {Value(7.0), Value(i_94719)}; call(G.hash_28, undefined, t245091, uint32_t(2)); })))); }))})}), TX(15749), Value(0.014)}; invoke(t245088, NM(330), SITE(160453), t245089, uint32_t(3)); }); });
}
} }
return undefined;
}
// car3 154716
Value f18012(Value q2_94776, Value p_94777, double a2_94779) { Globals& G = *now_; 
return ({ const Value t245256 = get(q2_94776, NM(1606), SITE(160530)); truthy(t245256) ? t245256 : ({ const Value t245255[] = {p_94777, get(q2_94776, NM(824), SITE(160531)), Value(a2_94779)}; call(G.auto_4892, undefined, t245255, uint32_t(3)); }); });
}
// function 154859
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94842 = c[0]; 
(void)({ const Value t245458 = p2_94842; ({ const Value t245459[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15747), G.INK21_4878, Value(0.01)}; invoke(t245458, NM(313), SITE(160598), t245459, uint32_t(7)); }); });
(void)({ const Value t245460 = p2_94842; ({ const Value t245461[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3822), Value(0.0)}; invoke(t245460, NM(313), SITE(160599), t245461, uint32_t(6)); }); });
return undefined;
}
// perGal 155325
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value t_95070 = c[0]; 
return (equal(element(get(get(G.U_106, NM(659), SITE(160938)), NM(2189), SITE(160939)), 1.0), TX(15893)) ? ({ const Value t246105 = t_95070; ({ const Value t246106[] = {regex(TX(15892), "g"), Value(function(w18128, "", 2, {}, 2))}; invoke(t246105, NM(1653), SITE(160937), t246106, uint32_t(2)); }); }) : t_95070);
}
// function 155572
Value w18163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_95122 = c[0]; 
return Value(({ Value t246497 = get(l2_95122, NM(1), SITE(161329)); equal(t246497, Value(num(element(get(self, NM(6), SITE(161330)), 1.0)))); }));
}
// function 155748
Value w18184(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95161 = c.fn->held_()[0];  Value c2_95172 = c[0]; 
return ({ const Value t246699 = get(e_95161, NM(60), SITE(161600)); ({ const Value t246700[] = {({ const Value t246701[] = {get(c2_95172, NM(302), SITE(161601))}; call(G.ours2_4144, undefined, t246701, uint32_t(1)); })}; invoke(t246699, NM(401), SITE(161602), t246700, uint32_t(1)); }); });
}
// function 157090
Value w18435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
if (!equal(get(G.S36_4958, NM(433), SITE(163046)), TX(2607))) {
(void)f18432(e_95545);
}
return undefined;
}
// function 157222
Value w18463(const Call& c) { (void)c;   const Value fr_95577 = c.fn->held_()[0]; const Value m3_95576 = c.fn->held_()[1];  const Value t248309 = listOf(c[0]); Value g_95578 = element(t248309, 0.0); Value ks_95579 = element(t248309, 1.0); 
Value q2_95580 = ({ const Value t248312 = ({ const Value t248310 = ks_95579; ({ const Value t248311[] = {Value(function(w18464, "", 1, {fr_95577, m3_95576}, 2))}; invoke(t248310, NM(41), SITE(163178), t248311, uint32_t(1)); }); }); ({ const Value t248313[] = {TX(26)}; invoke(t248312, NM(42), SITE(163179), t248313, uint32_t(1)); }); });
return ({ const Value t248314 = q2_95580; !truthy(t248314) ? t248314 : glue({TX(4381), g_95578, TX(14538), q2_95580}); });
}
// function 157247
Value w18480(const Call& c) { (void)c;   const Value sd_95600 = c.fn->held_()[0];  const Value t248441 = listOf(c[0]); Value k_95604 = element(t248441, 0.0); Value n3_95605 = element(t248441, 1.0); 
return glue({TX(16444), k_95604, TX(4448), (truthy(({ const Value t248442 = sd_95600; ({ const Value t248443[] = {k_95604}; invoke(t248442, NM(401), SITE(163333), t248443, uint32_t(1)); }); })) ? TX(1957) : TX(26)), TX(13395), ({ const Value t248444 = sd_95600; ({ const Value t248445[] = {k_95604}; invoke(t248444, NM(401), SITE(163334), t248445, uint32_t(1)); }); }), TX(4409), n3_95605, TX(4396)});
}
// race 157295
Value w18504(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248575[] = {made(SHAPE(2558), {Value(2.0), TX(4356), Value(1.0), Value(0.0)})}; call(G.put4_5108, undefined, t248575, uint32_t(1)); });
(void)({ const double t248576 = 0.0; set(G.strip3_4950, NM(276), Value(t248576), SITE(163445)); t248576; });
(void)f5373();
(void)f5365(undefined);
return undefined;
}
// worth2 157350
Value w18530(const Call& c) { (void)c;     Value i_95660 = c[0]; 
return Value((!equal(get(get(i_95660, NM(2224), SITE(163532)), NM(283), SITE(163533)), TX(755)) ? num(get(i_95660, NM(610), SITE(163528))) : (less(get(i_95660, NM(610), SITE(163531)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t248669 = Value(Jpow(2.0, num(get(i_95660, NM(610), SITE(163529))))); ({ const Value t248670[] = {Value(3.0)}; invoke(t248669, NM(81), SITE(163530), t248670, uint32_t(1)); }); })))));
}
// function 157918
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5033, undefined, nullptr, uint32_t(0));
}
// function 157919
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249140[] = {Value(false)}; call(G.horn2_5020, undefined, t249140, uint32_t(1)); });
}
// function 158606
Value w18677(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249323 = get(G.S36_4958, NM(2198), SITE(164119)); !truthy(t249323) ? t249323 : ({ const Value t249322 = G.host3_4939; invoke(t249322, NM(1438), SITE(164120), nullptr, uint32_t(0)); }); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w95, "figure.js:196 umbrella"},
{(const void*)w123, "figure.js:197 mic"},
{(const void*)f178, "townfolk.js:53 dressed"},
{(const void*)f205, "shadows.js:40 hull"},
{(const void*)f304, "germanyview.js:120 y"},
{(const void*)w318, "germanydom.js:26 function"},
{(const void*)f351, "alpsview.js:179 strip4"},
{(const void*)f393, "road.js:71 level_"},
{(const void*)w412, "road.js:129 function"},
{(const void*)f418, "road.js:138 again3"},
{(const void*)f689, "roadside.js:19 mirrorAt"},
{(const void*)f776, "restplace.js:18 restBack"}, {(const void*)w776, "restplace.js:18 restBack"},
{(const void*)f786, "restplace.js:33 restFront"},
{(const void*)w909, "stationlocal.js:94 function"},
{(const void*)w918, "stationlocal.js:107 function"},
{(const void*)g919, "stationlocal.js:108 function"}, {(const void*)w919, "stationlocal.js:108 function"},
{(const void*)g1031, "stationwild.js:11 cuff"}, {(const void*)w1031, "stationwild.js:11 cuff"},
{(const void*)g1199, "stationrest.js:52 function"}, {(const void*)w1199, "stationrest.js:52 function"},
{(const void*)g1249, "stationrest.js:73 function"}, {(const void*)w1249, "stationrest.js:73 function"},
{(const void*)g1330, "stationmoon.js:15 function"}, {(const void*)w1330, "stationmoon.js:15 function"},
{(const void*)f1411, "stationway.js:42 beside2"},
{(const void*)f1414, "stationway.js:56 clear"},
{(const void*)f1489, "carvents.js:51 wall4"},
{(const void*)w1554, "carart.js:1296 function"},
{(const void*)w1610, "carart.js:1412 function"},
{(const void*)w1705, "roadpaint.js:48 function"},
{(const void*)f1792, "skylight.js:15 rays"},
{(const void*)f1803, "clouds.js:191 still11"},
{(const void*)w1843, "light.js:56 function"},
{(const void*)w1915, "roadview.js:324 forest"},
{(const void*)f1993, "roadview.js:464 little"},
{(const void*)f2003, "roadview.js:485 folk3"}, {(const void*)w2003, "roadview.js:485 folk3"},
{(const void*)w2153, "roadview.js:252 function"},
{(const void*)w2361, "asiaview.js:167 function"},
{(const void*)f2391, "japankit.js:143 h4"},
{(const void*)f2405, "japankit.js:168 wood4"},
{(const void*)w2475, "japantokyo.js:138 function"},
{(const void*)f2476, "japantokyo.js:141 oldshop_"}, {(const void*)w2476, "japantokyo.js:141 oldshop_"},
{(const void*)f2496, "japantokyo.js:173 zn"}, {(const void*)w2496, "japantokyo.js:173 zn"},
{(const void*)f2509, "japantokyo.js:189 ok2"},
{(const void*)w2525, "japantokyo.js:214 function"},
{(const void*)f2550, "moonlock.js:43 visit3"},
{(const void*)w2853, "dreamview.js:56 r"},
{(const void*)w3022, "form3.js:116 function"},
{(const void*)w3089, "houses.js:38 function"},
{(const void*)w3131, "meet.js:10 at"},
{(const void*)f3139, "meet.js:16 own8"},
{(const void*)f3167, "moonview.js:27 moonFolk"},
{(const void*)w3187, "alpsvillage.js:34 function"},
{(const void*)w3279, "nevadaland.js:41 function"},
{(const void*)f3369, "nevadasights.js:168 X"},
{(const void*)w3407, "africahouses.js:15 rondavel"},
{(const void*)f3493, "africamarket.js:63 bazaar"}, {(const void*)w3493, "africamarket.js:63 bazaar"},
{(const void*)w3501, "africamarket.js:67 function"},
{(const void*)w3591, "africaplaces.js:86 function"},
{(const void*)w3642, "floridaview.js:214 function"},
{(const void*)f3646, "floridaview.js:301 dress3"}, {(const void*)w3646, "floridaview.js:301 dress3"},
{(const void*)f3660, "floridaview.js:320 r"},
{(const void*)w3839, "skin.js:15 function"},
{(const void*)w3860, "skin.js:24 function"},
{(const void*)w3914, "solid.js:34 function"},
{(const void*)f3937, "solid.js:57 W6"}, {(const void*)w3937, "solid.js:57 W6"},
{(const void*)w3980, "solid.js:72 function"},
{(const void*)w3988, "solid.js:76 function"},
{(const void*)w3992, "solid.js:82 function"},
{(const void*)w4059, "traffic.js:51 function"},
{(const void*)f4111, "eight.js:6 d"},
{(const void*)f4149, "shopwrecks.js:34 starSide"}, {(const void*)w4149, "shopwrecks.js:34 starSide"},
{(const void*)w4176, "crash.js:130 function"},
{(const void*)w4404, "career.js:328 function"},
{(const void*)f4408, "career.js:333 atThePump"},
{(const void*)f4503, "career.js:684 callBefore"},
{(const void*)f4516, "career.js:734 memory"},
{(const void*)w4580, "career.js:845 function"},
{(const void*)w4634, "shoprudy.js:33 function"},
{(const void*)w4674, "shopcar.js:48 function"},
{(const void*)f4743, "shopollie.js:62 bury"},
{(const void*)w4833, "shopdrive.js:39 function"},
{(const void*)w4909, "shophome.js:69 function"},
{(const void*)w4918, "shophome.js:109 function"},
{(const void*)w4957, "shopshed.js:130 function"},
{(const void*)w4960, "shopshed.js:136 at"},
{(const void*)w4990, "shopshed.js:184 at"},
{(const void*)f5000, "shopshed.js:197 stops"}, {(const void*)w5000, "shopshed.js:197 stops"},
{(const void*)w5049, "shopshed.js:254 function"},
{(const void*)w5105, "shopshed.js:296 function"},
{(const void*)f5251, "shopvoice.js:76 talk2"},
{(const void*)w5260, "shopdeal.js:26 function"},
{(const void*)w5321, "shopbig.js:34 function"},
{(const void*)w5328, "shopbig.js:43 function"},
{(const void*)w5334, "shopbig.js:54 function"},
{(const void*)f5365, "main.js:52 applyCar"}, {(const void*)w5365, "main.js:52 applyCar"},
{(const void*)w5452, "report.js:7 function"},
{(const void*)w5463, "report.js:17 function"},
{(const void*)w5494, "beat.js:8 learn"},
{(const void*)w5554, "motion.js:97 trailOf"},
{(const void*)w5589, "draw.js:38 passOn"},
{(const void*)w5627, "draw.js:149 flank"},
{(const void*)f5640, "draw.js:161 at11"},
{(const void*)w5708, "dials2.js:35 back"},
{(const void*)w5712, "dials2.js:49 function"},
{(const void*)w5757, "dials2.js:175 function"},
{(const void*)f5857, "dials2.js:412 arc2"},
{(const void*)w5893, "dials.js:63 line"},
{(const void*)w6023, "dials.js:336 function"},
{(const void*)w6024, "dials.js:336 function"},
{(const void*)w6051, "dials.js:369 function"},
{(const void*)w6057, "dials.js:374 cell"},
{(const void*)w6152, "figure.js:5 lim"},
{(const void*)w6154, "figure.js:5 ease2"},
{(const void*)w6247, "figure.js:101 catch"},
{(const void*)w6251, "figure.js:105 downdog"},
{(const void*)w6327, "shadows.js:10 function"},
{(const void*)w6446, "germanchurches.js:29 draw"},
{(const void*)f6461, "germanydom.js:6 mat5"}, {(const void*)w6461, "germanydom.js:6 mat5"},
{(const void*)w6514, "germanydom.js:105 species"},
{(const void*)f6529, "alpsview.js:37 at11"},
{(const void*)w6590, "alpsview.js:130 stadel"},
{(const void*)w6752, "germanyland.js:52 function"},
{(const void*)w6754, "germanyland.js:54 function"},
{(const void*)w6839, "germanylittles.js:41 pickers"},
{(const void*)w6843, "germanylittles.js:48 maytree"},
{(const void*)w7050, "roadclose.js:16 tail"},
{(const void*)w7226, "wildkin.js:25 grow"},
{(const void*)w7254, "roadside.js:14 railOff"},
{(const void*)w7259, "roadside.js:28 constructor"},
{(const void*)w7278, "roadside.js:64 kerb"},
{(const void*)w7390, "roadstop.js:119 function"},
{(const void*)w7417, "roadstop.js:162 function"},
{(const void*)w7632, "stationlife.js:75 who"},
{(const void*)w7650, "stationlife.js:104 function"},
{(const void*)w7672, "stationlife.js:124 constructor"},
{(const void*)w7683, "stationlife.js:140 home"},
{(const void*)w7796, "stationlife.js:255 parasol"},
{(const void*)w7820, "stationlife.js:257 trolley"},
{(const void*)w7832, "stationlife.js:260 mower"},
{(const void*)w7845, "roadsky.js:42 function"},
{(const void*)w7899, "carlines.js:69 moveTo"},
{(const void*)w7904, "carlines.js:71 arc"},
{(const void*)w7920, "paint.js:73 cloudy"},
{(const void*)w7970, "carart.js:1268 arc"},
{(const void*)w7971, "carart.js:1270 function"},
{(const void*)w8187, "cloudpaint.js:178 cs"},
{(const void*)g8219, "clouds.js:143 relight"}, {(const void*)w8219, "clouds.js:143 relight"},
{(const void*)w8272, "wild.js:24 awning"},
{(const void*)w8438, "light.js:145 street"},
{(const void*)w8457, "stills.js:16 begin"},
{(const void*)w8540, "stamps.js:23 function"},
{(const void*)w8613, "rails.js:23 at"},
{(const void*)w8683, "asiaview.js:20 neonText"},
{(const void*)w8684, "asiaview.js:21 sunSide"},
{(const void*)w8730, "asiaview.js:197 mirrorOf"},
{(const void*)w8769, "asiaview.js:288 skyscrapers"},
{(const void*)w8799, "asiaview.js:332 ducks"},
{(const void*)w8918, "japankit.js:116 function"},
{(const void*)w8929, "japantokyo.js:7 mod2"},
{(const void*)f9095, "moonstamp.js:64 r"},
{(const void*)w9124, "moontown.js:19 nameAt"},
{(const void*)f9135, "moontown.js:42 man4"},
{(const void*)w9221, "mooncity.js:15 ground"},
{(const void*)w9232, "mooncity.js:24 choose"},
{(const void*)w9376, "dreamview.js:61 add3"},
{(const void*)w9511, "moon.js:40 leave"},
{(const void*)w9564, "moon.js:79 function"},
{(const void*)w9593, "moon.js:104 function"},
{(const void*)w9801, "houses.js:8 function"},
{(const void*)w10026, "scene.js:213 function"},
{(const void*)w10186, "alpssights.js:102 marble"},
{(const void*)f10233, "alpsvillage.js:67 p"},
{(const void*)w10349, "alpslittles.js:49 cowfight"},
{(const void*)w10388, "alps.js:45 function"},
{(const void*)w10417, "nevadaview.js:24 many2"},
{(const void*)w10475, "nevadaview.js:219 giant"},
{(const void*)w10619, "nevadaland.js:140 typeOf"},
{(const void*)w10634, "nevadaregions.js:6 night2"},
{(const void*)w10643, "nevadaregions.js:8 function"},
{(const void*)w10647, "nevadaregions.js:22 species"},
{(const void*)w10723, "nevadasights.js:51 function"},
{(const void*)w10765, "nevadasights.js:104 sheepwagon"},
{(const void*)w10871, "nevadalittles.js:63 function"},
{(const void*)w10959, "nevadalittles.js:169 cattleherd"},
{(const void*)w11003, "nevadacity.js:51 function"},
{(const void*)w11010, "nevadacity.js:65 function"},
{(const void*)w11265, "africaview.js:29 function"},
{(const void*)w11303, "africaview.js:61 function"},
{(const void*)w11321, "africaview.js:78 function"},
{(const void*)w11389, "africamarket.js:21 function"},
{(const void*)w11455, "asiaplaces.js:30 groves2"},
{(const void*)w11505, "asiaplaces.js:199 function"},
{(const void*)w11641, "africaplaces.js:191 cloth2"},
{(const void*)w11661, "africaplaces.js:217 pounding"},
{(const void*)w11737, "africa.js:169 dry"},
{(const void*)w11778, "asiabazaar.js:35 function"},
{(const void*)w11784, "asiabazaar.js:41 each2"},
{(const void*)w11864, "floridaview.js:12 begin2"},
{(const void*)w11929, "floridaview.js:164 function"},
{(const void*)w12005, "floridaview.js:252 kayaks"},
{(const void*)w12036, "floridaview.js:289 fireflies"},
{(const void*)w12047, "floridaview.js:347 function"},
{(const void*)w12137, "floridaplaces.js:197 springpool"},
{(const void*)w12270, "floridacity.js:58 regions8"},
{(const void*)w12295, "florida.js:50 species"},
{(const void*)w12342, "dream.js:15 flat6"},
{(const void*)w12547, "japanlittles.js:103 manju"},
{(const void*)w12596, "japanlittles.js:152 stopsign"},
{(const void*)w12910, "traffic.js:316 function"},
{(const void*)w12924, "traffic.js:353 back"},
{(const void*)w13039, "traffic.js:553 front"},
{(const void*)w13221, "young.js:13 function"},
{(const void*)w13249, "young.js:44 CHROME"},
{(const void*)w13260, "young.js:166 front"},
{(const void*)w13284, "young.js:443 rear"},
{(const void*)w13285, "young.js:445 function"},
{(const void*)w13300, "young.js:590 dash"},
{(const void*)w13318, "young.js:719 dash"},
{(const void*)w13374, "street.js:367 draw"},
{(const void*)w13381, "street.js:445 front"},
{(const void*)f13419, "icons.js:42 p"},
{(const void*)w13474, "icons.js:719 draw"},
{(const void*)w13529, "cars3.js:456 draw"},
{(const void*)w13690, "maker.js:20 at"},
{(const void*)w13737, "others.js:21 sure"},
{(const void*)w13825, "view.js:75 tone"},
{(const void*)f13832, "view.js:83 all6"},
{(const void*)w13914, "clocks.js:210 function"},
{(const void*)w13952, "clocks.js:286 function"},
{(const void*)w13964, "room.js:9 mix9"},
{(const void*)w14074, "icons.js:40 before"},
{(const void*)w14167, "shopwrecks.js:1 packed"},
{(const void*)w14307, "shopthings.js:116 jacket"},
{(const void*)w14422, "scene.js:133 crossed"},
{(const void*)w14442, "scene.js:153 sit"},
{(const void*)w14443, "scene.js:156 rgb6"},
{(const void*)w14457, "scene.js:250 walk2"},
{(const void*)w14497, "scene.js:374 function"},
{(const void*)f14740, "garage.js:37 tidy"},
{(const void*)w14792, "crowd.js:39 fresh"},
{(const void*)w14928, "surroundlife.js:40 function"},
{(const void*)w14944, "surroundlife.js:57 function"},
{(const void*)w15012, "surroundlife.js:129 function"},
{(const void*)w15183, "surround.js:98 function"},
{(const void*)w15343, "surround.js:293 function"},
{(const void*)w15358, "station.js:40 set"},
{(const void*)w15390, "station.js:126 function"},
{(const void*)w15420, "station.js:159 live"},
{(const void*)w15425, "station.js:169 shape"},
{(const void*)w15441, "station.js:210 wide"},
{(const void*)w15669, "roadaid.js:38 step"},
{(const void*)w15921, "career.js:295 dealer"},
{(const void*)w15975, "career.js:450 b"},
{(const void*)w16018, "career.js:462 title"},
{(const void*)w16022, "career.js:463 ok"},
{(const void*)w16032, "career.js:491 show2"},
{(const void*)w16055, "career.js:516 function"},
{(const void*)w16115, "career.js:583 trial"},
{(const void*)w16187, "career.js:873 function"},
{(const void*)w16233, "career.js:915 slip"},
{(const void*)w16255, "career.js:920 function"},
{(const void*)w16301, "career.js:949 function"},
{(const void*)w16326, "careerrun.js:19 run"},
{(const void*)w16348, "careerrun.js:64 count"},
{(const void*)w16406, "shoprudy.js:66 function"},
{(const void*)w16416, "shoprudy.js:70 function"},
{(const void*)w16478, "shopmarta.js:41 function"},
{(const void*)w16549, "shopunder.js:23 soles"},
{(const void*)f16601, "shopollie.js:102 hand5"},
{(const void*)w16635, "shopollie.js:120 key4"},
{(const void*)w16687, "shopollie.js:184 function"},
{(const void*)w16728, "shophome.js:1 state"},
{(const void*)w16799, "shophome.js:25 machine"},
{(const void*)w16837, "shophome.js:88 function"},
{(const void*)w16881, "shophome.js:130 function"},
{(const void*)w17002, "shopshed.js:101 function"},
{(const void*)w17209, "shoplife.js:55 function"},
{(const void*)w17418, "shopview.js:18 function"},
{(const void*)w17617, "firstplaces.js:94 function"},
{(const void*)f17647, "firstplaces.js:135 wheel5"},
{(const void*)w17816, "tin.js:72 count"},
{(const void*)w17886, "lastweek.js:87 function"},
{(const void*)w17987, "weekcard.js:115 back"},
{(const void*)f18012, "weekcard.js:131 car3"},
{(const void*)w18038, "weekcard.js:145 function"},
{(const void*)w18127, "careerview.js:13 perGal"},
{(const void*)w18163, "careerview.js:106 function"},
{(const void*)w18184, "careerview.js:138 function"},
{(const void*)w18435, "main.js:260 function"},
{(const void*)w18463, "main.js:297 function"},
{(const void*)w18480, "main.js:306 function"},
{(const void*)w18504, "main.js:332 race"},
{(const void*)w18530, "main.js:348 worth2"},
{(const void*)w18626, "main.js:429 function"},
{(const void*)w18629, "main.js:429 function"},
{(const void*)w18677, "main.js:567 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
